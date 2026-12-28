# 02 — Mirai ChaCha20 (`wowowcow[.]dns[.]army`) — Guida alla lettura

> **In parole semplici:** Un bot IoT ARM7 compilato con `Clang 18` / `zig-bootstrap` che cifra le stringhe con RC4+LFSR (`0xd800a4`), parla con il C2 in ChaCha20, lancia 14 tipi di attacchi DDoS e installa persistenza su Linux (`v5`).

## 🧭 Da quale file iniziare? (Ordine consigliato)

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [REPORT_ARM7_WOWOWCOW.md](REPORT_ARM7_WOWOWCOW.md) | 🟢 Facile | Spiegazione completa in italiano (`v1` → `v5`), IoC e tabella vettori DDoS |
| **2** | [modules/01_string_decrypt_rc4_lfsr.c](modules/01_string_decrypt_rc4_lfsr.c) | 🟢 Facile (`253` righe) | **Solo** la funzione di decifratura stringhe RC4 + LFSR `0xd800a4` (pulita, zero rumore `musl`) |
| **3** | [modules/02_ddos_vectors.c](modules/02_ddos_vectors.c) | 🟡 Medio | I 6 moduli flood principali (ICMP, TCP SYN/ACK, VSE, UDP reflection) |
| **4** | [modules/03_scanner_and_killer.c](modules/03_scanner_and_killer.c) | 🟡 Medio | Scanner Telnet (162 password) + killer di processi/malware concorrenti |
| **5** | [modules/04_v5_persistence_and_evasion.c](modules/04_v5_persistence_and_evasion.c) | 🟡 Medio | Persistenza aggiunta in `v5` (`cron`, `systemd`, `supervisord`, `watchdog`) |

## 📂 Dump completi Ghidra (`decompiled/`)
*(File integrali da ~30.000 righe ciascuno, includono anche le librerie statiche `musl` — aprili solo se vuoi fare diff completo tra versioni):*
- [`decompiled/01_stager_arm/`](decompiled/01_stager_arm/) & [`02_stager_x86/`](decompiled/02_stager_x86/) — Piccoli stager HTTP iniziali
- [`decompiled/03_wowowcow_v1_b741717c/`](decompiled/03_wowowcow_v1_b741717c/) — **v1** (`275 KB`, prima cattura)
- [`decompiled/04_wowowcow_v2_420a0da3/`](decompiled/04_wowowcow_v2_420a0da3/) — **v2** (`278 KB`, +CPU fingerprinting & `/var/.` self-exclusion)
- [`decompiled/05_wowowcow_v5_b17fb91f/`](decompiled/05_wowowcow_v5_b17fb91f/) — **v5** (`311 KB`, +persistenza completa `cron`/`systemd`/`supervisord`)
