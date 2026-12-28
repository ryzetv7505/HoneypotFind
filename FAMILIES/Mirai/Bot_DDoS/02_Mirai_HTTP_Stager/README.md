# 02 — Mirai ChaCha20 (`wowowcow[.]dns[.]army`) — Reading guide

> **In plain words:** An ARM7 IoT bot compiled with `Clang 18` / `zig-bootstrap` that encrypts its strings with RC4+LFSR (`0xd800a4`), talks to the C2 over ChaCha20, launches 14 types of DDoS attacks and installs persistence on Linux (`v5`).

## 🧭 Where to start (recommended order)

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [REPORT_ARM7_WOWOWCOW.md](REPORT_ARM7_WOWOWCOW.md) | 🟢 Easy | Full explanation (`v1` → `v5`), IoCs and DDoS vector table |
| **2** | [modules/01_string_decrypt_rc4_lfsr.c](modules/01_string_decrypt_rc4_lfsr.c) | 🟢 Easy (`253` lines) | **Only** the RC4 + LFSR `0xd800a4` string decryption function (clean, zero `musl` noise) |
| **3** | [modules/02_ddos_vectors.c](modules/02_ddos_vectors.c) | 🟡 Medium | The 6 main flood modules (ICMP, TCP SYN/ACK, VSE, UDP reflection) |
| **4** | [modules/03_scanner_and_killer.c](modules/03_scanner_and_killer.c) | 🟡 Medium | Telnet scanner (162 passwords) + killer of competing processes/malware |
| **5** | [modules/04_v5_persistence_and_evasion.c](modules/04_v5_persistence_and_evasion.c) | 🟡 Medium | Persistence added in `v5` (`cron`, `systemd`, `supervisord`, `watchdog`) |

## 📂 Full Ghidra dumps (`decompiled/`)
*(Full files of ~30,000 lines each, which also include the static `musl` libraries — open them only if you want a complete diff between versions):*
- [`decompiled/01_stager_arm/`](decompiled/01_stager_arm/) & [`02_stager_x86/`](decompiled/02_stager_x86/) — Small initial HTTP stagers
- [`decompiled/03_wowowcow_v1_b741717c/`](decompiled/03_wowowcow_v1_b741717c/) — **v1** (`275 KB`, first capture)
- [`decompiled/04_wowowcow_v2_420a0da3/`](decompiled/04_wowowcow_v2_420a0da3/) — **v2** (`278 KB`, +CPU fingerprinting & `/var/.` self-exclusion)
- [`decompiled/05_wowowcow_v5_b17fb91f/`](decompiled/05_wowowcow_v5_b17fb91f/) — **v5** (`311 KB`, +full `cron`/`systemd`/`supervisord` persistence)
