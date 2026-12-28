# 15 — SSH Miner Preparation Chain — Guida alla lettura

> **In parole semplici:** Dopo un login SSH con `root:root`, l'attaccante controlla che l'host esegua davvero i binari, elimina il malware concorrente e cerca un pool Monero raggiungibile (`pool[.]supportxmr[.]com:80`). Il miner vero e proprio non è stato caricato.

## 🧭 Da quale file iniziare? (Pseudo-C ricostruito e commentato, senza `libc`)

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Scheda forense completa: hash, timeline SSH, comportamento, IoC e mitigazioni |
| **2** | [modules/01_removeMalware1.sh](modules/01_removeMalware1.sh) | 🟢 Facile | Ripulitore bash originale (**non eseguire**: cancella file di sistema) |
| **3** | [modules/02_pool_probe.c](modules/02_pool_probe.c) | 🟢 Facile | Login stratum, verifica della risposta e scelta del pool (`chooseServer1`) |
| **4** | [modules/03_killer_main_and_processes.c](modules/03_killer_main_and_processes.c) | 🟡 Medio | `main()` di `knrm`, 300 passate, criteri di kill dei processi |
| **5** | [modules/04_killer_files_and_whitelist.c](modules/04_killer_files_and_whitelist.c) | 🟡 Medio | Rimozione attributi immutable, controllo ELF statico, whitelist e cancellazioni |

## 📂 Dump completo e disassemblato (`decompiled/`, `disasm/`)
- [`decompiled/a8c6ea842d9bd64d_knrm_x64.c`](decompiled/a8c6ea842d9bd64d_knrm_x64.c) — 🔴 Avanzato (dump Ghidra completo, include la `libc` statica).
- [`decompiled/5c96cf20bbbd5084_chooseServer1_x64.c`](decompiled/5c96cf20bbbd5084_chooseServer1_x64.c) — 🔴 Avanzato (dump Ghidra completo).
- [`disasm/e374a7ad447d2cf7_hw.asm`](disasm/e374a7ad447d2cf7_hw.asm), [`disasm/f74a8b06db4f8f48_hw.asm`](disasm/f74a8b06db4f8f48_hw.asm) — 🟢 Facile (canary completo, poche istruzioni).
- Regole YARA dedicate: [`../yara/ssh_miner_prep_chain.yar`](../../../../yara/ssh_miner_prep_chain.yar).
