# 14 — Redis `a4hunt` / `.a4m2` (`microsocks` Proxyjacking) — Guida alla lettura

> **In parole semplici:** Un attaccante sfrutta Redis esposto su `:6379` per scrivere cronjob di persistenza (`/etc/cron.d/a4hunt`, `/var/spool/cron/root`) e scaricare una build statica x86-64 **non strippata** di `microsocks` da un'istanza AWS EC2 (`54.86.87[.]30:8899`), avviandolo come **proxy SOCKS5 aperto** sulla porta `23448/tcp` (mascherato come `.a4m2`).

## 🧭 Da quale file iniziare? (Moduli puliti, senza `glibc`)

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Scheda forense completa: hash, timeline Redis (2 ondate), mappa 22 simboli, stringhe `.rodata`, IoC e mitigazioni |
| **2** | [modules/01_main_and_cli.c](modules/01_main_and_cli.c) | 🟢 Facile | `main()` (`0x401880`), parsing CLI `:1qb:t:i:p:u:P:w:`, `zero_arg()` e loop `pthread_create` |
| **3** | [modules/02_socks5_handshake_and_relay.c](modules/02_socks5_handshake_and_relay.c) | 🟢 Facile | Macchina a stati SOCKS5 RFC 1928 (`handshake`), relay TCP `poll()` (`copyloop`) e whitelist IP |
| **4** | [modules/03_server_and_sblist.c](modules/03_server_and_sblist.c) | 🟢 Facile | Helper di rete (`server_setup`, `resolve`, `bindtoip`) e struttura `sblist_*` |
| **5** | [modules/04_wave3_stager.sh](modules/04_wave3_stager.sh) | 🟢 Facile | Stager dinamico Ondata 3 servito da `/d?p=23448` (`17:02Z`, `523 B`, defangato) |
| **6** | [modules/05_wave4_stager.sh](modules/05_wave4_stager.sh) | 🟢 Facile | Stager dinamico Ondata 4 servito da `/d?p=23448` (`18:51Z`, `1,006 B`, PIDfile + check size, defangato) |

## 📂 Disassemblato completo applicativo (`disasm/`)
- [`disasm/microsocks_user_code.asm`](disasm/microsocks_user_code.asm) — 🟡 Medio (`1.497` righe, disassemblato Intel x86-64 delle sole 18 funzioni utente `0x401880`–`0x402fa0`, già depurato dagli `1,19 MB` di `glibc` statica).
- Regola YARA dedicata: [`../yara/redis_a4hunt_microsocks.yar`](../../../../yara/redis_a4hunt_microsocks.yar).
