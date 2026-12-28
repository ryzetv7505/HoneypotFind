# 64 — "pipsa": Mirai ARM DDoS client with `cron.d` persistence

Static analysis only (2026-12-28): no sample was executed and no server was contacted. HTTP captures from 2026-12-26/28.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `a91df163f42cf240_http_pipsa_arm` | 141932 B | `a91df163f42cf2405d78156aab73de1137deef2d4e51c6a2b58a0cdf9337ef72` |
| `ae5df00ef238b089_http_pipsa_arm7` | 193565 B | `ae5df00ef238b089dfa1723d989422b79da2c387eb21c9295918d1d28be1a66b` |

## What it is

Two static ARM ELFs derived from Mirai (but **without a scanner**: DDoS client, competitor killer and anti-debug only). `pipsa_arm7` (193,565 B, EABI4) **keeps its symbols**: files `attack.c`, `attack_ovhunconf.c`, `attack_tcp.c`, `attack_udp.c`, `killer.c`, `table.c`; `pipsa_arm` (141,932 B) is the same family, stripped.

## How it works

- **Attacks** (from the symbols): `udp_stdhex`, `udp_vse` (with Source Engine query `SNQUERY…`), `nudp`, `tcp_syn`, `tcp_ack`, `tcp_sack2`, `tcpstream`, `ovh_unconf`, `gre_ip`, `wraflood`; SSDP payload `M-SEARCH * HTTP/1.1 … "ssdp:discover"` to `255.255.255.255:1900`, User-Agent `Google Chrome/60.0.3112.90 Windows`.
- **Killer**: kills competing processes via `/proc/<pid>/exe` and `maps` (`(exe) Killed process`, `(maps) Killed Process`).
- **Persistence**: copies `/tmp/httpd`, `/dev/shm/httpd`, `/tmp/.x`, `/dev/shm/.x` and files `/etc/cron.d/pipsa` and `/etc/cron.d/httpd`; cleans the crontab of lines containing `pipsa`, `httpd` and `/sizza` (`sizza` is also a name seen in the perfctl dropper, folder 18).
- **C2**: `resolve_cnc_addr` resolves the address through a resolver (`1.1.1.1`); the string table is encrypted with a 32-byte key (`table_key`), different from the 4-byte Mirai scheme, and **was not decrypted**: C2 not recovered.

## Decompilation

| File | Contents |
|---|---|
| `decompiled/pipsa_arm7_full.c.xz` | 410 functions (`xz -9e`) |
| `decompiled/pipsa_arm7_main_functions.c` | 42 main functions (attacks, killer, table) |
| `decompiled/pipsa_arm_full.c.xz` | 523 functions of the stripped build |
| `decompiled/*.indice_funzioni.tsv` | address, lines, name |

## IOC

| Type | Value |
|---|---|
| File | `/etc/cron.d/pipsa`, `/etc/cron.d/httpd`, `/tmp/httpd`, `/dev/shm/httpd`, `/tmp/.x` |
| Strings | `pipsa`, `SNQUERY: 127.0.0.1:AAAAAA:xsvr`, `Google Chrome/60.0.3112.90 Windows` |

## Limitations

C2 and configuration table not decrypted; no execution.
