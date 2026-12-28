# 15 — SSH Miner Preparation Chain — Reading guide

> **In plain words:** After an SSH login with `root:root`, the attacker checks that the host actually runs binaries, removes competing malware and looks for a reachable Monero pool (`pool[.]supportxmr[.]com:80`). The actual miner was not uploaded.

## 🧭 Where to start (Reconstructed and commented pseudo-C, without `libc`)

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Full forensic overview: hashes, SSH timeline, behavior, IoCs and mitigations |
| **2** | [modules/01_removeMalware1.sh](modules/01_removeMalware1.sh) | 🟢 Easy | Original bash cleaner (**do not run**: it deletes system files) |
| **3** | [modules/02_pool_probe.c](modules/02_pool_probe.c) | 🟢 Easy | Stratum login, response check and pool selection (`chooseServer1`) |
| **4** | [modules/03_killer_main_and_processes.c](modules/03_killer_main_and_processes.c) | 🟡 Medium | `main()` of `knrm`, 300 passes, process-kill criteria |
| **5** | [modules/04_killer_files_and_whitelist.c](modules/04_killer_files_and_whitelist.c) | 🟡 Medium | Immutable attribute removal, static ELF check, whitelist and deletions |

## 📂 Full dump and disassembly (`decompiled/`, `disasm/`)
- [`decompiled/a8c6ea842d9bd64d_knrm_x64.c`](decompiled/a8c6ea842d9bd64d_knrm_x64.c) — 🔴 Advanced (full Ghidra dump, includes the static `libc`).
- [`decompiled/5c96cf20bbbd5084_chooseServer1_x64.c`](decompiled/5c96cf20bbbd5084_chooseServer1_x64.c) — 🔴 Advanced (full Ghidra dump).
- [`disasm/e374a7ad447d2cf7_hw.asm`](disasm/e374a7ad447d2cf7_hw.asm), [`disasm/f74a8b06db4f8f48_hw.asm`](disasm/f74a8b06db4f8f48_hw.asm) — 🟢 Easy (complete canary, few instructions).
- Dedicated YARA rules: [`../yara/ssh_miner_prep_chain.yar`](../../../../yara/ssh_miner_prep_chain.yar).
