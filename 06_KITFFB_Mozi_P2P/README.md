# 06 — Mozi P2P (`KITFFB`) — Guida alla lettura

> **In parole semplici:** Botnet peer-to-peer decentralizzata: invece di usare un solo server C2 centrale, i dispositivi infetti comunicano tra loro tramite la rete **BitTorrent DHT**.

## 🧭 Da quale file iniziare?

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Come funziona Mozi P2P, nodi DHT estratti e IoC |
| **2** | [decompiled/kitffb_arm_12013662.c](decompiled/kitffb_arm_12013662.c) | 🟡 Medio | **`Mozi.a` (ARM)** — il file più leggibile per studiare il codice |
| **3** | [decompiled/kitffb_mips_4293c1d8.c](decompiled/kitffb_mips_4293c1d8.c) | 🔴 Avanzato | **`Mozi.m` (MIPS Big-Endian)** decompresso da UPX |

> Gli altri file in `decompiled/` (`kitffb_f6c97b1e.c`, `kitffb_mips_86e2c731.c`, `kitffb_mips_b5cf68c7.c`) sono varianti MIPS Little/Big-Endian della stessa botnet catturate da nodi diversi.
