# 17 — Bot IRC in Perl (`wei`) — Guida alla lettura

> **In parole semplici:** uno script Perl scaricato via SSH ed eseguito direttamente in memoria. Si collega a un server IRC e obbedisce a chi usa il nickname `w`: comandi di shell, attacchi DDoS, scansioni, proxy.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Panoramica, IOC, catena d'infezione, difetti, rilevamento, ATT&CK |
| **2** | [modules/01_configurazione.md](modules/01_configurazione.md) · [`.pl`](modules/01_configurazione.pl) | 🟢 Facile | Configurazione e mimetizzazione |
| **3** | [modules/02_controllo.md](modules/02_controllo.md) · [`.pl`](modules/02_controllo.pl) | 🟡 Medio | Come il bot riconosce il padrone e instrada i comandi |
| **4** | [modules/03_comandi.md](modules/03_comandi.md) · [`.pl`](modules/03_comandi.pl) | 🟡 Medio | Elenco dei comandi |

Lo script completo **non è pubblicato**: è un bot pronto all'uso. L'hash permette la correlazione. I file `.pl` sono estratti non eseguibili.
