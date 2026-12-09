# 22 — Richiesta di riscatto su PostgreSQL (`readme_to_recover`) — Guida alla lettura

> **In parole semplici:** qualcuno entra in un PostgreSQL senza password, elenca i database, ne chiude le connessioni e lascia un database `readme_to_recover` con un messaggio che chiede bitcoin. Sull'honeypot non c'è nessun dato reale da perdere: serve a riconoscere l'attacco.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Sequenza SQL, messaggio, indicatori, rilevamento, limiti |
| **2** | [psg2_b03d15d5.html](psg2_b03d15d5.html) | 🟢 Facile | Pagina `paste.sh` catturata (contiene l'appunto cifrato) |
