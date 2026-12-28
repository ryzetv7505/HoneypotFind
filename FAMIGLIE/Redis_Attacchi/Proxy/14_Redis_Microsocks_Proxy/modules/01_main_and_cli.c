/*
 * 14_Redis_Microsocks_Proxy — Modulo 01: main(), CLI parsing e loop thread
 *
 * Ricostruzione fedele dal disassemblato x86-64 (non strippato) di:
 *   f3a9f3c62cf1fb37_redis_microsocks.elf (SHA-256: f3a9f3c62cf1fb3756996f6aa02aec4a83b31e84a11ff28987db912d527fc7a0)
 *   Compilatore: GCC 11.4.0 (Ubuntu 22.04.3), linkato staticamente con GNU libc
 *
 * Funzioni coperte:
 *   - zero_arg() @ 0x4024f0 (0x22 B)
 *   - main()     @ 0x401880 (0x59a B)
 *
 * Nota forense:
 *   Nessuna modifica rispetto a rofl0r/microsocks (v1.0.5+ con opzione -t timeout).
 *   La porta 23448/tcp viene passata dal cronjob Redis (-p 23448) senza -u/-P,
 *   trasformando l'host compromesso in un proxy SOCKS5 aperto (no-auth).
 */

#include <arpa/inet.h>
#include <errno.h>
#include <pthread.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

/* Strutture e prototipi definiti nei moduli 02 e 03 */
struct server;
struct client;
struct sblist;
union sockaddr_union;

extern int server_setup(struct server *server, const char *listenip, unsigned short port);
extern int server_waitclient(struct server *server, struct client *client);
extern int resolve_sa(const char *host, unsigned short port, union sockaddr_union *res);
extern void *clientthread(void *data);
extern struct sblist *sblist_new(size_t itemsize, size_t blockitems);
extern int sblist_add(struct sblist *l, void *item);

/* Variabili globali in .bss / .data */
static const char *auth_user = NULL;
static const char *auth_pass = NULL;
static struct sblist *auth_ips = NULL;
static pthread_rwlock_t auth_ips_lock = PTHREAD_RWLOCK_INITIALIZER;
static int quiet = 0;
static int poll_timeout = 0; /* -t timeout (secondi, default 0 = infinito) */

/*
 * zero_arg @ 0x4024f0 (34 byte)
 * Sovrascrive con '\0' gli argomenti sensibili (-u / -P) in argv[]
 * per evitare che compaiano in /proc/<pid>/cmdline o ps aux.
 */
static void zero_arg(char *s) {
    size_t i, l = strlen(s);
    for (i = 0; i < l; i++) {
        s[i] = 0;
    }
}

/*
 * usage() — stringhe verificate in .rodata @ 0x4d00f0..0x4d04af
 */
static int usage(void) {
    dprintf(2,
        "MicroSocks SOCKS5 Server\n"
        "------------------------\n"
        "usage: microsocks -1 -q -t timeout -i listenip -p port -u user -P pass -b bindaddr -w ips\n"
        "all arguments are optional.\n"
        "by default listenip is 0.0.0.0 and port 1080.\n\n"
        "-q disables logging.\n"
        "-b specifies which ip outgoing connections are bound to\n"
        "-t timeout is specified in seconds, default 0.\n"
        "   if timeout is set to 0, block until the OS signals activity.\n"
        "-w allows to specify a comma-separated whitelist of ip addresses,\n"
        "   that may use the proxy without user/pass authentication.\n"
        "   e.g. -w 127.0.0.1,192.168.1.1,::1 or just -w 10.0.0.1\n"
        "   to allow access ONLY to those ips, choose impossible to guess user/pw combo.\n"
        "-1 activates auth_once mode: once a specific ip address\n"
        "   authed successfully with user/pass, it is added to a whitelist\n"
        "   and may use the proxy without auth.\n"
    );
    return 1;
}

/*
 * main @ 0x401880 (1,434 byte)
 * Optstring verificata in .rodata @ 0x4d0040: ":1qb:t:i:p:u:P:w:"
 */
int main(int argc, char **argv) {
    int ch;
    const char *listenip = "0.0.0.0"; /* .rodata @ 0x4d001b */
    unsigned port = 1080;
    int auth_once = 0;

    while ((ch = getopt(argc, argv, ":1qb:t:i:p:u:P:w:")) != -1) {
        switch (ch) {
            case 'w':
                /* Parse lista IP separati da virgola -> resolve_sa() -> sblist_add(auth_ips) */
                if (!auth_ips) auth_ips = sblist_new(16, 8);
                break;
            case '1':
                auth_once = 1;
                if (!auth_ips) auth_ips = sblist_new(16, 8);
                break;
            case 'q':
                quiet = 1;
                break;
            case 't':
                poll_timeout = (int)strtol(optarg, NULL, 10) * 1000;
                break;
            case 'b':
                /* resolve_sa(optarg, 0, &bind_addr) — bind sorgente connessioni in uscita */
                break;
            case 'u':
                auth_user = strdup(optarg);
                zero_arg(optarg);
                break;
            case 'P':
                auth_pass = strdup(optarg);
                zero_arg(optarg);
                break;
            case 'i':
                listenip = optarg;
                break;
            case 'p':
                port = (unsigned)strtol(optarg, NULL, 10);
                break;
            case ':':
                dprintf(2, "error: option -%c requires an operand\n", optopt);
                return usage();
            case '?':
                return usage();
        }
    }

    /* Controlli di coerenza argomenti (.rodata @ 0x4d0500 e 0x4d0558) */
    if ((auth_user && !auth_pass) || (!auth_user && auth_pass)) {
        dprintf(2, "error: user and pass must be used together\n");
        return 1;
    }
    if ((auth_ips || auth_once) && !auth_pass) {
        dprintf(2, "error: -1/-w options must be used together with user/pass\n");
        return 1;
    }

    signal(SIGPIPE, SIG_IGN);

    /*
     * Avvio server TCP su listenip:port (nell'attacco Redis: 0.0.0.0:23448)
     * e creazione di un pthread (stack 64 KiB) per ogni client accettato.
     */
    struct server *s = NULL;
    if (server_setup(s, listenip, (unsigned short)port)) {
        perror("server_setup"); /* .rodata @ 0x4d0052 */
        return 1;
    }

    for (;;) {
        struct client *c = NULL;
        if (server_waitclient(s, c)) {
            dprintf(2, "failed to accept connection\n"); /* .rodata @ 0x4d005f */
            usleep(1000 * 1000);
            continue;
        }
        pthread_attr_t attr;
        pthread_t tid;
        pthread_attr_init(&attr);
        pthread_attr_setstacksize(&attr, 64 * 1024);
        if (pthread_create(&tid, &attr, clientthread, c) != 0) {
            dprintf(2, "pthread_create failed. OOM?\n"); /* .rodata @ 0x4d007c */
        }
        pthread_attr_destroy(&attr);
    }
}
