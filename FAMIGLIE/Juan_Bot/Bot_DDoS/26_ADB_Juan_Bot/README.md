# 26 — ADB → `juan.apk` e bot `qv3` (DDoS, miner, killer) — Guida alla lettura

> **In parole semplici:** via ADB arrivano un'app Android con molti permessi e due binari ARM; il bot lancia attacchi DDoS, mina Monero, uccide i concorrenti e si rende persistente.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Catena di attacco, campioni con hash, analisi e limiti |
| **2** | [decompiled/qv3_bot_armv7l_estratto.c](decompiled/qv3_bot_armv7l_estratto.c) | 🔴 Avanzato | Funzioni del bot nativo (Ghidra) |
| **3** | [decompiled/apk/](decompiled/apk/MainActivity.java) | 🟡 Medio | Java ricostruito con jadx e `AndroidManifest.xml` |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
