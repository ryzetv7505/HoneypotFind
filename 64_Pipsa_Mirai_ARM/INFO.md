# 64 — "pipsa": client DDoS Mirai ARM con persistenza `cron.d`

Analisi solo statica (2026-12-28): nessun campione eseguito, nessun server contattato. Catture HTTP del 2026-12-26/28.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `a91df163f42cf240_http_pipsa_arm` | 141932 B | `a91df163f42cf2405d78156aab73de1137deef2d4e51c6a2b58a0cdf9337ef72` |
| `ae5df00ef238b089_http_pipsa_arm7` | 193565 B | `ae5df00ef238b089dfa1723d989422b79da2c387eb21c9295918d1d28be1a66b` |

## Cos'è

Due ELF ARM statici derivati da Mirai (ma **senza scanner**: solo client DDoS, killer di concorrenti e anti-debug). `pipsa_arm7` (193.565 B, EABI4) **conserva i simboli**: file `attack.c`, `attack_ovhunconf.c`, `attack_tcp.c`, `attack_udp.c`, `killer.c`, `table.c`; `pipsa_arm` (141.932 B) è la stessa famiglia strippata.

## Funzionamento

- **Attacchi** (dai simboli): `udp_stdhex`, `udp_vse` (con query Source Engine `SNQUERY…`), `nudp`, `tcp_syn`, `tcp_ack`, `tcp_sack2`, `tcpstream`, `ovh_unconf`, `gre_ip`, `wraflood`; payload SSDP `M-SEARCH * HTTP/1.1 … "ssdp:discover"` verso `255.255.255.255:1900`, User-Agent `Google Chrome/60.0.3112.90 Windows`.
- **Killer**: elimina processi concorrenti per `/proc/<pid>/exe` e per `maps` (`(exe) Killed process`, `(maps) Killed Process`).
- **Persistenza**: copie `/tmp/httpd`, `/dev/shm/httpd`, `/tmp/.x`, `/dev/shm/.x` e file `/etc/cron.d/pipsa` e `/etc/cron.d/httpd`; ripulisce il crontab da righe con `pipsa`, `httpd` e `/sizza` (`sizza` è anche un nome visto nel dropper perfctl, cartella 18).
- **C2**: `resolve_cnc_addr` risolve l'indirizzo tramite resolver (`1.1.1.1`); la tabella delle stringhe è cifrata con una chiave di 32 byte (`table_key`), diversa dallo schema Mirai a 4 byte, e **non è stata decifrata**: C2 non recuperato.

## Decompilazione

| File | Contenuto |
|---|---|
| `decompiled/pipsa_arm7_completo.c.xz` | 410 funzioni (`xz -9e`) |
| `decompiled/pipsa_arm7_principali.c` | 42 funzioni principali (attacchi, killer, tabella) |
| `decompiled/pipsa_arm_completo.c.xz` | 523 funzioni della build strippata |
| `decompiled/*.indice_funzioni.tsv` | indirizzo, righe, nome |

## IOC

| Tipo | Valore |
|---|---|
| File | `/etc/cron.d/pipsa`, `/etc/cron.d/httpd`, `/tmp/httpd`, `/dev/shm/httpd`, `/tmp/.x` |
| Stringhe | `pipsa`, `SNQUERY: 127.0.0.1:AAAAAA:xsvr`, `Google Chrome/60.0.3112.90 Windows` |

## Limiti

C2 e tabella di configurazione non decifrati; nessuna esecuzione.
