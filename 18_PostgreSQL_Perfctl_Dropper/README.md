# 18 — Dropper perfctl via PostgreSQL — Guida alla lettura

> **In parole semplici:** l'attaccante entra in un PostgreSQL senza password e gli fa eseguire uno script. Lo script elimina i miner concorrenti e scarica il malware perfctl, ma il server lo consegna solo a chi si presenta con lo User-Agent esatto `curl/7.74.9`. L'honeypot usava un altro User-Agent e ha ricevuto solo `1`; con quello giusto ha ottenuto il binario: un programma Go offuscato che contiene un client Tor completo.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Panoramica, IOC, consegna condizionata dallo User-Agent, analisi del binario, rilevamento, ATT&CK |
| **2** | [modules/01_catena_sql.md](modules/01_catena_sql.md) | 🟢 Facile | Le query SQL dei tre tentativi |
| **3** | [modules/02_dropper.sh](modules/02_dropper.sh) | 🟡 Medio | Lo script, riformattato e commentato, con i base64 decodificati |
| **4** | [IOC.md](IOC.md) | 🟢 Facile | Tutti gli indicatori: da bloccare e da NON bloccare |
| **5** | [modules/04_configurazione_c2.md](modules/04_configurazione_c2.md) | 🟡 Medio | C2 onion e diretti, Tor, bridge e proxy di riserva |
| **6** | [modules/05_capacita.md](modules/05_capacita.md) | 🟡 Medio | Comandi, exploit, rootkit, persistenza, mining |
| **7** | [modules/03_binario_e_cifratura.md](modules/03_binario_e_cifratura.md) · [stringhe](modules/stringhe_decifrate.txt) | 🔴 Avanzato | UPX alterato, garble, cifratura delle stringhe e come è stata rotta |

Il binario perfctl (`/tmp/httpd`, 11 MB) **non è pubblicato**, come tutti i binari: gli hash permettono la correlazione. Lo script è pubblicato con indirizzi defanged e non è eseguibile.
