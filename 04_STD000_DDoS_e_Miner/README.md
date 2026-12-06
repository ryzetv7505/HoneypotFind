# 04 — Botnet `STD000` (DDoS HTTP/2 + Monero RandomX) — Guida alla lettura

> **In parole semplici:** Botnet "tutto-in-uno" ricompilata 4 volte (`v1` → `v4`) in due giorni dallo stesso operatore (`77.239.124[.]124`).

## 🧭 Codice pulito vs Dump Ghidra grezzo

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Panoramica completa, chiave ChaCha20-Poly1305 e lista file di persistenza |
| **2** | [ANALISI_V1_V4.md](ANALISI_V1_V4.md) | 🟢 Facile | Confronto tra le 4 versioni (`v1` → `v4`) |
| **3** | [modules/std000_v4_core.c](modules/std000_v4_core.c) | 🟡 Medio | **Solo codice malware (`v4`, `82` funzioni)** — rimosso tutto il rumore `libc`/RandomX |

## 📂 Dump completi Ghidra (`decompiled/v1..v4`)
*(Contengono anche `libc` statica — oltre `46.000` righe per file):*
- [`decompiled/v1/`](decompiled/v1/) · [`decompiled/v2/`](decompiled/v2/) · [`decompiled/v3/`](decompiled/v3/) · [`decompiled/v4/`](decompiled/v4/) (`armv4l` e `armv7l`).
