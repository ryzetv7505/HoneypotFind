# 21 — Agente `spider` via ADB (14 architetture) — Reading guide

> **In plain words:** whoever controls an Android/Linux device with the ADB port (`5555`) open makes it download a program called `spider`, in one version for each of the 14 architectures. It contains a miner (RandomX and KawPoW), DDoS attack generators and a module for spreading to other routers.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🔴 Advanced | Capture, installer script, table of the 14 binaries, modules, detection, limitations |
| **2** | [adb_spider_installer.sh](adb_spider_installer.sh) | 🟢 Easy | Script executed via ADB (defanged, not executable) |
| **3** | [decompiled/](decompiled/spider_x86_64_dffaa3b6.c) · [strings/](strings/spider_x86_64_strings.txt) | 🔴 Advanced | C source (Ghidra, 1868 functions) and strings of the `x86_64` build |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
