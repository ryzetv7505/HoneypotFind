# 28 — Redis `EVAL` (CVE-2022-0543) → `sh` → spreader `e1` e miner `miad64` — Guida alla lettura

> **In parole semplici:** un attaccante esce dalla sandbox Lua di Redis, scarica uno script che installa un miner e un programma che cerca altri Redis da infettare.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Catena di attacco, campioni con hash, analisi e limiti |
| **2** | [script/sh_difangato.sh](script/sh_difangato.sh) | 🟢 Facile | Lo script di installazione (chiave privata omessa) |
| **3** | [decompiled/e1_spreader_estratto.c](decompiled/e1_spreader_estratto.c) | 🔴 Avanzato | Funzioni del propagatore (Ghidra) |
| **4** | [script/upx_nrv2e_lzma.py](script/upx_nrv2e_lzma.py) | 🔴 Avanzato | Decompressore UPX usato per `miad64` |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
