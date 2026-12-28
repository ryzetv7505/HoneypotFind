# 28 — Redis `EVAL` (CVE-2022-0543) → `sh` → spreader `e1` and miner `miad64` — Reading guide

> **In plain words:** an attacker escapes the Redis Lua sandbox, downloads a script that installs a miner and a program that looks for other Redis instances to infect.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Attack chain, samples with hashes, analysis and limitations |
| **2** | [script/sh_defanged.sh](script/sh_defanged.sh) | 🟢 Easy | The installation script (private key omitted) |
| **3** | [decompiled/e1_spreader_estratto.c](decompiled/e1_spreader_estratto.c) | 🔴 Advanced | Spreader functions (Ghidra) |
| **4** | [script/upx_nrv2e_lzma.py](script/upx_nrv2e_lzma.py) | 🔴 Advanced | UPX unpacker used for `miad64` |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
