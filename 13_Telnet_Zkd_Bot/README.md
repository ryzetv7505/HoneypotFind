# 13 — Mirai-MRX v3 (`.zkd`) — Guida alla lettura

> **In parole semplici:** Un bot Mirai ARM7 compilato **senza strip** (quindi con tutti i nomi reali delle funzioni!) che usa un protocollo cifrato custom (`MRX3` su `204.10.161[.]68:8443`) e 11 attacchi DDoS. Perfetto per imparare come funziona Mirai dall'interno!

## 🧭 Da quale file iniziare? (Moduli puliti, senza `glibc`)

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Riassunto completo, IoC e struttura del protocollo `MRX3` |
| **2** | [modules/01_main_and_c2.c](modules/01_main_and_c2.c) | 🟢 Facile | `main()`, connessione al C2 (`resolve_cnc_addr`), invio frame e anti-GDB |
| **3** | [modules/02_crypto_mrx3.c](modules/02_crypto_mrx3.c) | 🟢 Facile | Handshake `MRX3` (`0x3358524d`) + cifrario stream Xorshift128 (`mrx_crypt`) |
| **4** | [modules/03_string_obfuscation.c](modules/03_string_obfuscation.c) | 🟢 Facile | Tabella stringhe XOR (`table_init`, `toggle_obf`) |
| **5** | [modules/04_ddos_attacks.c](modules/04_ddos_attacks.c) | 🟡 Medio | Tutti gli 11 vettori DDoS (`attack_app_http`, `cfnull`, `tcp_syn/ack/stomp`, `udp_*`, `gre_*`) |
| **6** | [modules/05_scanner_and_killer.c](modules/05_scanner_and_killer.c) | 🟡 Medio | Brute-force Telnet (`scanner_init`) e killer processi (`killer_init`) |

## 📂 Dump completo Ghidra (`decompiled/`)
- [`decompiled/1e8f80b3d7392e35_zkd_arm7.c`](decompiled/1e8f80b3d7392e35_zkd_arm7.c) — 🔴 Avanzato (`87.443` righe, include l'intera `glibc` statica; per leggere solo il malware usa i 5 file in `modules/`).
