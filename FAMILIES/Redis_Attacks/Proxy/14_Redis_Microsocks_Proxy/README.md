# 14 — Redis `a4hunt` / `.a4m2` (`microsocks` Proxyjacking) — Reading guide

> **In plain words:** An attacker exploits Redis exposed on `:6379` to write persistence cron jobs (`/etc/cron.d/a4hunt`, `/var/spool/cron/root`) and download a **non-stripped** static x86-64 build of `microsocks` from an AWS EC2 instance (`54.86.87[.]30:8899`), launching it as an **open SOCKS5 proxy** on port `23448/tcp` (disguised as `.a4m2`).

## 🧭 Where to start (clean modules, without `glibc`)

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Full forensic overview: hashes, Redis timeline (2 waves), 22-symbol map, `.rodata` strings, IoCs and mitigations |
| **2** | [modules/01_main_and_cli.c](modules/01_main_and_cli.c) | 🟢 Easy | `main()` (`0x401880`), CLI parsing `:1qb:t:i:p:u:P:w:`, `zero_arg()` and the `pthread_create` loop |
| **3** | [modules/02_socks5_handshake_and_relay.c](modules/02_socks5_handshake_and_relay.c) | 🟢 Easy | SOCKS5 RFC 1928 state machine (`handshake`), `poll()` TCP relay (`copyloop`) and IP whitelist |
| **4** | [modules/03_server_and_sblist.c](modules/03_server_and_sblist.c) | 🟢 Easy | Network helpers (`server_setup`, `resolve`, `bindtoip`) and the `sblist_*` structure |
| **5** | [modules/04_wave3_stager.sh](modules/04_wave3_stager.sh) | 🟢 Easy | Dynamic wave 3 stager served from `/d?p=23448` (`17:02Z`, `523 B`, defanged) |
| **6** | [modules/05_wave4_stager.sh](modules/05_wave4_stager.sh) | 🟢 Easy | Dynamic wave 4 stager served from `/d?p=23448` (`18:51Z`, `1,006 B`, PIDfile + size check, defanged) |

## 📂 Full application disassembly (`disasm/`)
- [`disasm/microsocks_user_code.asm`](disasm/microsocks_user_code.asm) — 🟡 Medium (`1,497` lines, Intel x86-64 disassembly of the 18 user functions only, `0x401880`–`0x402fa0`, already stripped of the `1.19 MB` of static `glibc`).
- Dedicated YARA rule: [`../yara/redis_a4hunt_microsocks.yar`](../../../../yara/redis_a4hunt_microsocks.yar).
