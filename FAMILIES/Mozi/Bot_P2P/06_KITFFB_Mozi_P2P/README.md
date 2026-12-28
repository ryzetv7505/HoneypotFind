# 06 — Mozi P2P (`KITFFB`) — Reading guide

> **In plain words:** Decentralized peer-to-peer botnet: infected devices communicate over the **BitTorrent DHT** network instead of using a central C2 server.

## 🧭 Clean code vs raw Ghidra dump

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | How Mozi P2P works, extracted DHT nodes and IoCs |
| **2** | [modules/mozi_a_core.c](modules/mozi_a_core.c) | 🟡 Medium | **`Mozi.a` ARM code only (`155` functions)** — all `uClibc` noise removed |
| **3** | [decompiled/Mozi_m_MIPS_BigEndian/kitffb_mips_4293c1d8.c](decompiled/Mozi_m_MIPS_BigEndian/kitffb_mips_4293c1d8.c) | 🔴 Advanced | `Mozi.m` (MIPS Big-Endian) unpacked from UPX |

## 📂 Full Ghidra dumps (`decompiled/`)
- [`Mozi_a_ARM/`](decompiled/Mozi_a_ARM/) (includes full `uClibc`) · [`Mozi_m_MIPS_BigEndian/`](decompiled/Mozi_m_MIPS_BigEndian/) · [`Mozi_m_MIPS_LittleEndian/`](decompiled/Mozi_m_MIPS_LittleEndian/)
