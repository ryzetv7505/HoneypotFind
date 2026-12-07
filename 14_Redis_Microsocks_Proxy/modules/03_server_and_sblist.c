/*
 * 14_Redis_Microsocks_Proxy — Modulo 03: Network Helpers e sblist
 *
 * Funzioni coperte dal disassemblato x86-64:
 *   - resolve()                @ 0x401f50 (0x9b B)
 *   - resolve_sa()             @ 0x401ff0 (0xd6 B)
 *   - bindtoip()               @ 0x4020d0 (0x2a B)
 *   - server_waitclient()      @ 0x402100 (0x59 B)
 *   - server_setup()           @ 0x402160 (0x18f B)
 *   - sblist_new()             @ 0x402cd0 (0x5f B)
 *   - sblist_init()            @ 0x402d30 (0x3b B)
 *   - sblist_free_items()      @ 0x402d70 (0x39 B)
 *   - sblist_free()            @ 0x402db0 (0x29 B)
 *   - sblist_item_from_index() @ 0x402de0 (0x10 B)
 *   - sblist_get()             @ 0x402df0 (0x18 B)
 *   - sblist_set()             @ 0x402e10 (0x34 B)
 *   - sblist_grow_if_needed()  @ 0x402e50 (0x65 B)
 *   - sblist_add()             @ 0x402ec0 (0x7b B)
 *   - sblist_delete()          @ 0x402f40 (0x60 B)
 */

#include <netdb.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>

/*
 * resolve @ 0x401f50 (155 byte)
 * Risolve host:port via getaddrinfo() con hints SOCK_STREAM e AI_PASSIVE opzionale.
 */
int resolve(const char *host, unsigned short port, struct addrinfo **addr) {
    struct addrinfo hints;
    char port_buf[8];
    memset(&hints, 0, sizeof(hints));
    hints.ai_family = AF_UNSPEC;
    hints.ai_socktype = SOCK_STREAM;
    hints.ai_flags = AI_PASSIVE;
    snprintf(port_buf, sizeof(port_buf), "%u", port);
    return getaddrinfo(host, port_buf, &hints, addr);
}

/*
 * server_setup @ 0x402160 (399 byte)
 * Crea il listener TCP IPv4/IPv6 su listenip:port con SO_REUSEADDR e SOMAXCONN.
 */
int server_setup(int *listenfd_out, const char *listenip, unsigned short port) {
    struct addrinfo *ainfo = NULL, *p;
    if (resolve(listenip, port, &ainfo)) return -1;

    int fd = -1;
    for (p = ainfo; p; p = p->ai_next) {
        fd = socket(p->ai_family, p->ai_socktype, p->ai_protocol);
        if (fd == -1) continue;
        int yes = 1;
        setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &yes, sizeof(yes));
        if (bind(fd, p->ai_addr, p->ai_addrlen) == 0 && listen(fd, SOMAXCONN) == 0) {
            break;
        }
        close(fd);
        fd = -1;
    }
    freeaddrinfo(ainfo);
    if (fd == -1) return -2;
    *listenfd_out = fd;
    return 0;
}

/*
 * sblist_* @ 0x402cd0..0x402f40
 * Implementazione standard di lista dinamica contigua (rofl0r/libulz sblist)
 * usata esclusivamente per la whitelist IP (-w / -1).
 */
typedef struct {
    size_t itemsize;
    size_t blockitems;
    size_t count;
    size_t capa;
    char *items;
} sblist;

void sblist_init(sblist *l, size_t itemsize, size_t blockitems) {
    l->itemsize = itemsize;
    l->blockitems = blockitems ? blockitems : 1;
    l->count = 0;
    l->capa = 0;
    l->items = NULL;
}

sblist *sblist_new(size_t itemsize, size_t blockitems) {
    sblist *ret = malloc(sizeof(sblist));
    if (ret) sblist_init(ret, itemsize, blockitems);
    return ret;
}
