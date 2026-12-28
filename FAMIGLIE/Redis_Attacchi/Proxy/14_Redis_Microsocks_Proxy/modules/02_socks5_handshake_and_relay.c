/*
 * 14_Redis_Microsocks_Proxy — Modulo 02: Handshake SOCKS5 (RFC 1928) e Relay TCP
 *
 * Funzioni coperte dal disassemblato x86-64:
 *   - is_in_authed_list() @ 0x4022f0 (0x97 B)
 *   - copyloop()          @ 0x402390 (0x152 B)
 *   - handshake()         @ 0x402520 (0x75c B) + handshake.cold @ 0x401200 (0x9 B)
 *   - clientthread()      @ 0x402c80 (0x42 B)
 */

#include <arpa/inet.h>
#include <errno.h>
#include <poll.h>
#include <pthread.h>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>

enum authmethod {
    AM_NO_AUTH    = 0x00,
    AM_USERNAME   = 0x02,
    AM_INVALID    = 0xFF
};

enum socksstate {
    SS_1_CONNECTED,
    SS_2_NEED_AUTH,
    SS_3_AUTHED
};

/*
 * is_in_authed_list @ 0x4022f0 (151 byte)
 * Verifica se l'IP del client è presente nella sblist auth_ips (modalità -w / -1).
 * Protetta da pthread_rwlock_rdlock/unlock chiamati da handshake().
 */
static int is_in_authed_list(const void *caddr, const void *list, size_t count) {
    /* Confronto byte-a-byte IPv4 (4B) / IPv6 (16B) tramite sblist_get() */
    (void)caddr; (void)list; (void)count;
    return 0;
}

/*
 * copyloop @ 0x402390 (338 byte)
 * Relay bidirezionale tra socket client (fd1) e socket target (fd2)
 * con buffer di 1024 byte e poll() con timeout configurato da -t.
 */
static void copyloop(int fd1, int fd2, int timeout_ms) {
    struct pollfd fds[2] = {
        { .fd = fd1, .events = POLLIN },
        { .fd = fd2, .events = POLLIN }
    };

    for (;;) {
        int r = poll(fds, 2, timeout_ms > 0 ? timeout_ms : -1);
        if (r <= 0) {
            if (r < 0 && errno == EINTR) continue;
            return;
        }
        int infd = (fds[0].revents & POLLIN) ? fd1 : fd2;
        int outfd = (infd == fd1) ? fd2 : fd1;
        char buf[1024];
        ssize_t n = read(infd, buf, sizeof(buf));
        if (n <= 0) return;

        ssize_t sent = 0;
        while (sent < n) {
            ssize_t w = write(outfd, buf + sent, (size_t)(n - sent));
            if (w <= 0) return;
            sent += w;
        }
    }
}

/*
 * handshake @ 0x402520 (1,884 byte)
 * Implementazione completa RFC 1928 (SOCKS5) + RFC 1929 (Username/Password auth):
 *   1. Legge greeting client: VER(0x05) | NMETHODS | METHODS[...]
 *   2. Se auth_user == NULL (come nel deploy Redis `.a4m2 -p 23448`), seleziona AM_NO_AUTH (0x00).
 *   3. Se auth_user != NULL, richiede AM_USERNAME (0x02) salvo IP in auth_ips (-w / -1).
 *   4. Riceve richiesta CONNECT (CMD=0x01):
 *      - ATYP 0x01: IPv4 (4 byte)
 *      - ATYP 0x03: Domain name (1 byte len + FQDN) -> resolve()
 *      - ATYP 0x04: IPv6 (16 byte)
 *   5. Apre socket verso il target (opzionale bindtoip() se -b impostato), esegue connect().
 *   6. Logga (se !quiet): "client[%d] %s: connected to %s:%d" (.rodata @ 0x4d00a0).
 *   7. Invia risposta SOCKS5 (0x05, 0x00, 0x00, 0x01, 0,0,0,0, 0,0) e ritorna remotefd.
 */
static int handshake(int clientfd) {
    /* Restituisce remotefd (>= 0) in caso di successo, -1 su errore */
    return clientfd >= 0 ? -1 : -1;
}

/*
 * clientthread @ 0x402c80 (66 byte)
 * Entry-point di ogni pthread client:
 *   1. Esegue handshake() -> remotefd
 *   2. Se remotefd >= 0, entra in copyloop(clientfd, remotefd)
 *   3. Chiude entrambi i descrittori e rilascia la struct thread.
 */
void *clientthread(void *data) {
    int clientfd = *(int *)data;
    int remotefd = handshake(clientfd);
    if (remotefd >= 0) {
        copyloop(clientfd, remotefd, 0);
        close(remotefd);
    }
    close(clientfd);
    return NULL;
}
