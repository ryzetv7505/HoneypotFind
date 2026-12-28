# 20 — Client ARM con XMRig 6.27.0 incorporato (Telnet) — Guida alla lettura

> **In parole semplici:** un attaccante entra via Telnet in un router con le credenziali predefinite dell'operatore, scarica un programma ARM e lo avvia. Il programma contiene un miner Monero (XMRig 6.27.0, nascosto con XOR) e una configurazione con indirizzo del server, pool e portafoglio in fondo al file.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🔴 Avanzato | Cattura, struttura del file, configurazione, miner incorporato, comportamento, rilevamento, limiti |
| **2** | [config_LDCFG1.txt](config_LDCFG1.txt) | 🟡 Medio | Configurazione in coda al file, decodificata, con dump esadecimale |
| **3** | [decompiled/](decompiled/client_decompresso_ricostruito.c) · [stringhe/](stringhe/client_decompresso_stringhe.txt) | 🔴 Avanzato | Sorgente C (Ghidra, 237 funzioni) dell'immagine decompressa ricostruita con l'emulazione dello stub UPX |

Il binario **non è pubblicato**: l'hash in [INFO.md](INFO.md) permette la correlazione.
