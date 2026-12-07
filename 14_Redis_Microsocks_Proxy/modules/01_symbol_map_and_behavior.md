# Mappa Funzioni Applicative (`sockssrv.c` / `microsocks`)

> Separazione del codice applicativo (`18` funzioni, `~6 KB`) dal rumore di GNU libc statica (`~1.19 MB`) estratto da `f3a9f3c62cf1fb37_redis_microsocks.elf`. Disassemblato completo delle sole funzioni utente in [`../decompiled/microsocks_user_code.asm`](../decompiled/microsocks_user_code.asm).

| Indirizzo | Simbolo | Ruolo |
|-----------|---------|-------|
| `0x401880` | `main` | Parsing argomenti `getopt(":1qb:t:i:p:u:P:w:")`, validazione `-u`/`-P` e `-1`/`-w`, inizializzazione `server_setup()`, loop `server_waitclient()` + `pthread_create(clientthread)` |
| `0x401f50` | `resolve` | Wrapper `getaddrinfo()` per risoluzione DNS/IP target |
| `0x401ff0` | `resolve_sa` | Risoluzione indirizzo e popolamento `union sockaddr_union` |
| `0x4020d0` | `bindtoip` | Binding opzionale dell'interfaccia di uscita (`-b bindaddr`) |
| `0x402100` | `server_waitclient` | `accept()` bloccante sul socket di ascolto SOCKS5 |
| `0x402160` | `server_setup` | Creazione socket TCP, `SO_REUSEADDR`, `bind()` (`0.0.0.0:1080` default o `-p <port>`), `listen()` |
| `0x4022f0` | `is_in_authed_list` | Controllo IP nella whitelist (`-w` o `-1` auth-once) protetta da `pthread_rwlock` |
| `0x402390` | `copyloop` | Relay bidirezionale TCP basato su `poll()` con timeout configurabile (`-t`) |
| `0x4024f0` | `zero_arg` | Azzeramento in memoria di `-u`/`-P` in `argv` per nascondere le credenziali da `ps` |
| `0x402520` | `handshake` | Macchina a stati RFC 1928 (SOCKS5): negoziazione metodo auth (`0x00` no-auth / `0x02` user+pass), parsing `ATYP` (IPv4/Domain/IPv6), `connect()` verso il target |
| `0x402c80` | `clientthread` | Entry-point `pthread` per ogni connessione: esegue `handshake()` e poi `copyloop()` |
| `0x402cd0`–`0x402fa0` | `sblist_*` (`10` fn) | Lista dinamica generica (`sblist_new`, `init`, `free_items`, `free`, `item_from_index`, `get`, `set`, `grow_if_needed`, `add`, `delete`) usata per la whitelist IP |

### Verdetto Forense
- **0 funzioni aggiuntive** rispetto a `rofl0r/microsocks` upstream.
- **0 stringhe/IP/porte hardcoded** in `.rodata` (`0x4d0000`–`0x4d0594`).
- L'operatore sfrutta un binario open-source legittimo compilato staticamente per trasformare host Redis esposti in nodi **proxy SOCKS5 aperti** su `23448/tcp`.
