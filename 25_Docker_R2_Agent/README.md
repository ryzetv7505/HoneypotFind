# 25 — Docker API → script `sh-v1.txt` → agente Rust `td` (tunnel/pool) — Guida alla lettura

> **In parole semplici:** un attaccante trova l'API di Docker esposta, crea un container privilegiato che scarica uno script, e lo script installa un agente scritto in Rust che resta attivo tramite cron.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Catena di attacco, campioni con hash, analisi e limiti |
| **2** | [script/sh-v1_difangato.sh](script/sh-v1_difangato.sh) | 🟢 Facile | Lo script scaricato dal container (indirizzi difangati) |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
