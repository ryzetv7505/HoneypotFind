# 04 — Botnet `STD000` (DDoS HTTP/2 + Monero RandomX) — Guida alla lettura

> **In parole semplici:** Botnet "tutto-in-uno" (DDoS HTTP/2 + mining Monero + scanner Telnet) ricompilata 4 volte (`v1` → `v4`) in due giorni dallo stesso operatore (`77.239.124[.]124`).

## 🧭 Da quale file iniziare?

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Panoramica completa, chiave ChaCha20-Poly1305 e lista file di persistenza |
| **2** | [ANALISI_V1_V4.md](ANALISI_V1_V4.md) | 🟢 Facile | Confronto tra le 4 versioni (`v1` → `v4`) |
| **3** | [decompiled/std000_armv7l.c](decompiled/std000_armv7l.c) | 🔴 Avanzato | Codice decompilato **v1 ARMv7l** (versione base di riferimento) |
| **4** | [decompiled/std000_armv7l_v4_4b19e300.c](decompiled/std000_armv7l_v4_4b19e300.c) | 🔴 Avanzato | Codice decompilato **v4 ARMv7l** (ultima ricompilazione catturata) |

> **Nota sui file `decompiled/`:** ogni coppia contiene la build `armv4l` (router vecchi) e `armv7l` (dispositivi più recenti) per ciascuna versione (`v1`, `v2`, `v3`, `v4`). Per studiare il malware basta aprire **solo `armv7l`**.
