# 30 — Agente C2 `angel` (Rust ARMv7) — Guida alla lettura

> **In parole semplici:** un attaccante Telnet scarica tre versioni (`small`, `medium`, `full`) di un agente di comando e controllo scritto in Rust, con il file di configurazione che gli indica il server. Più grande è la build, più moduli ha: scansione, diffusione via SSH, attacchi DoS, miner, proxy e cancellazione delle tracce.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medio | Catena di attacco, campioni con hash, analisi, rilevamento e limiti |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
