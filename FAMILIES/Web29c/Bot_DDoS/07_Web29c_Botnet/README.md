# 07 — Web29c Botnet (`4cad28af`) — Reading guide

> **In plain words:** Full ARM DDoS bot with multi-protocol attack modules and a "bot killer" that removes competing botnets; shares infrastructure with STD000.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | HTTP/IoT campaign overview |
| **2** | [modules/web29c_core.c](modules/web29c_core.c) | 🟡 Medium | **Malware code only (`105` functions)** — all `uClibc` noise removed |
| **3** | [decompiled/web29c_4cad28af.c](decompiled/web29c_4cad28af.c) | 🔴 Advanced | Full Ghidra dump (`52,876` lines, includes static `uClibc`) |
