# 06 — Mozi P2P (`KITFFB`) — Guida alla lettura

> **In parole semplici:** Botnet peer-to-peer decentralizzata: i dispositivi infetti comunicano tramite rete **BitTorrent DHT** invece di usare un server C2 centrale.

## 🧭 Codice pulito vs Dump Ghidra grezzo

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Come funziona Mozi P2P, nodi DHT estratti e IoC |
| **2** | [modules/mozi_a_core.c](modules/mozi_a_core.c) | 🟡 Medio | **Solo codice `Mozi.a` ARM (`155` funzioni)** — rimosso tutto il rumore `uClibc` |
| **3** | [decompiled/Mozi_m_MIPS_BigEndian/kitffb_mips_4293c1d8.c](decompiled/Mozi_m_MIPS_BigEndian/kitffb_mips_4293c1d8.c) | 🔴 Avanzato | `Mozi.m` (MIPS Big-Endian) decompresso da UPX |

## 📂 Dump completi Ghidra (`decompiled/`)
- [`Mozi_a_ARM/`](decompiled/Mozi_a_ARM/) (include `uClibc` completo) · [`Mozi_m_MIPS_BigEndian/`](decompiled/Mozi_m_MIPS_BigEndian/) · [`Mozi_m_MIPS_LittleEndian/`](decompiled/Mozi_m_MIPS_LittleEndian/)
