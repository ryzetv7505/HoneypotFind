# 13 — Mirai-MRX v3 (`.zkd`) — Reading guide

> **In plain words:** A Mirai ARM7 bot compiled **without stripping** (so with all the real function names!) that uses a custom encrypted protocol (`MRX3` on `204.10.161[.]68:8443`) and 11 DDoS attacks. Perfect for learning how Mirai works from the inside!

## 🧭 Where to start (clean modules, without `glibc`)

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Full summary, IoCs and structure of the `MRX3` protocol |
| **2** | [modules/01_main_and_c2.c](modules/01_main_and_c2.c) | 🟢 Easy | `main()`, C2 connection (`resolve_cnc_addr`), frame sending and anti-GDB |
| **3** | [modules/02_crypto_mrx3.c](modules/02_crypto_mrx3.c) | 🟢 Easy | `MRX3` handshake (`0x3358524d`) + Xorshift128 stream cipher (`mrx_crypt`) |
| **4** | [modules/03_string_obfuscation.c](modules/03_string_obfuscation.c) | 🟢 Easy | XOR string table (`table_init`, `toggle_obf`) |
| **5** | [modules/04_ddos_attacks.c](modules/04_ddos_attacks.c) | 🟡 Medium | All 11 DDoS vectors (`attack_app_http`, `cfnull`, `tcp_syn/ack/stomp`, `udp_*`, `gre_*`) |
| **6** | [modules/05_scanner_and_killer.c](modules/05_scanner_and_killer.c) | 🟡 Medium | Telnet brute-force (`scanner_init`) and process killer (`killer_init`) |

## 📂 Full Ghidra dump (`decompiled/`)
- [`decompiled/1e8f80b3d7392e35_zkd_arm7.c`](decompiled/1e8f80b3d7392e35_zkd_arm7.c) — 🔴 Advanced (`87,443` lines, includes the entire static `glibc`; to read only the malware use the 5 files in `modules/`).
