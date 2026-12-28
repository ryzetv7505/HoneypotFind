# 26 — ADB → `juan.apk` and `qv3` bot (DDoS, miner, killer) — Reading guide

> **In plain words:** over ADB come an Android app with many permissions and two ARM binaries; the bot launches DDoS attacks, mines Monero, kills competitors and makes itself persistent.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Attack chain, samples with hashes, analysis and limitations |
| **2** | [decompiled/qv3_bot_armv7l_estratto.c](decompiled/qv3_bot_armv7l_estratto.c) | 🔴 Advanced | Native bot functions (Ghidra) |
| **3** | [decompiled/apk/](decompiled/apk/MainActivity.java) | 🟡 Medium | Java reconstructed with jadx and `AndroidManifest.xml` |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
