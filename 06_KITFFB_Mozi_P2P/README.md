# 06 — Mozi P2P (`KITFFB`) — Guida alla lettura

> **In parole semplici:** Botnet peer-to-peer decentralizzata: invece di usare un solo server C2 centrale, i dispositivi infetti comunicano tra loro tramite la rete **BitTorrent DHT**.

## 🧭 Da quale file iniziare?

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Come funziona Mozi P2P, nodi DHT estratti e IoC |
| **2** | [decompiled/Mozi_a_ARM/kitffb_arm_12013662.c](decompiled/Mozi_a_ARM/kitffb_arm_12013662.c) | 🟡 Medio | **`Mozi.a` (ARM)** — il file più leggibile per studiare il codice |
| **3** | [decompiled/Mozi_m_MIPS_BigEndian/kitffb_mips_4293c1d8.c](decompiled/Mozi_m_MIPS_BigEndian/kitffb_mips_4293c1d8.c) | 🔴 Avanzato | **`Mozi.m` (MIPS Big-Endian)** decompresso da UPX |

> I campioni in `decompiled/` sono separati per architettura: [`Mozi_a_ARM/`](decompiled/Mozi_a_ARM/), [`Mozi_m_MIPS_BigEndian/`](decompiled/Mozi_m_MIPS_BigEndian/) e [`Mozi_m_MIPS_LittleEndian/`](decompiled/Mozi_m_MIPS_LittleEndian/).
