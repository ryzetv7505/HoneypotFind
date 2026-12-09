# 21 — Agente `spider` via ADB (14 architetture) — Guida alla lettura

> **In parole semplici:** chi controlla un dispositivo Android/Linux con la porta ADB (`5555`) aperta gli fa scaricare un programma chiamato `spider`, in una versione per ciascuna delle 14 architetture. Dentro ci sono un miner (RandomX e KawPoW), generatori di attacchi DDoS e un modulo per diffondersi ad altri router.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🔴 Avanzato | Cattura, script di installazione, tabella dei 14 binari, moduli, rilevamento, limiti |
| **2** | [adb_spider_installer.sh](adb_spider_installer.sh) | 🟢 Facile | Script eseguito via ADB (defanged, non eseguibile) |
| **3** | [decompiled/](decompiled/spider_x86_64_dffaa3b6.c) · [stringhe/](stringhe/spider_x86_64_stringhe.txt) | 🔴 Avanzato | Sorgente C (Ghidra, 1868 funzioni) e stringhe della build `x86_64` |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
