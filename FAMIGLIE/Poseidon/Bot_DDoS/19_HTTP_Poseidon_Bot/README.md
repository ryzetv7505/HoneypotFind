# 19 — Bot DDoS `Poseidon` via Hikvision (CVE-2021-36260) — Guida alla lettura

> **In parole semplici:** un attaccante sfrutta una telecamera IP (richiesta HTTP `PUT /SDK/webLanguage`) per far scaricare un piccolo bot in C. Il bot si collega al suo server con un protocollo cifrato (ChaCha20 con costante modificata più un secondo strato) e lancia attacchi DDoS, molti dedicati a server di gioco.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medio | Cattura, script, sette binari, protocollo C2, metodi di attacco, persistenza, rilevamento, limiti |
| **2** | [p_b51215d1.sh](p_b51215d1.sh) | 🟢 Facile | Lo script scaricato dopo l'exploit (indirizzo defanged, non eseguibile) |
| **3** | [decompiled/](decompiled/bot_x86_64_7c1e5f20.c) · [stringhe/](stringhe/bot_x86_64_stringhe.txt) | 🔴 Avanzato | Sorgente C ricostruito con Ghidra 11.4.3 (254 funzioni) e stringhe del binario `x86_64` |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
