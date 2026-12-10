# 24 — Downloader "Flutter Botnet" (`dl.sh`) — Guida alla lettura

> **In parole semplici:** un attaccante entra via Telnet e fa scaricare uno script che sceglie il binario `flutter.<arch>` tra 11 architetture, lo scarica con tre protocolli di riserva (HTTP, TFTP, FTP) e si installa in sette modi diversi per sopravvivere al riavvio.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Comando ricevuto, funzionamento dello script, persistenza, altri file catturati, rilevamento |
| **2** | [script/dl_difangato.sh](script/dl_difangato.sh) | 🟢 Facile | Lo script catturato con il C2 omesso (non eseguibile come pubblicato) |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
