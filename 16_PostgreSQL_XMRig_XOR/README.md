# 16 — PostgreSQL → XMRig offuscato con XOR — Guida alla lettura

> **In parole semplici:** L'attaccante entra in un PostgreSQL esposto, usa `COPY ... PROGRAM` per eseguire comandi, installa un crontab e fa scaricare XMRig (miner Monero ufficiale) mascherato con uno XOR a 4 byte.

## 🧭 Da quale file iniziare?

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Hash, verdetto, catena d'attacco, IoC, limiti e mitigazioni |
| **2** | [modules/01_recon.sh](modules/01_recon.sh) | 🟢 Facile | Ricognizione dell'hardware (frammento) |
| **3** | [modules/02_runner.sh](modules/02_runner.sh) | 🟢 Facile | Script di avvio e URL di download (frammento) |
| **4** | [modules/03_config_fragment.md](modules/03_config_fragment.md) | 🟢 Facile | Config del miner (frammento) |
| **5** | [modules/04_crontab.sh](modules/04_crontab.sh) | 🟢 Facile | Persistenza |
| **6** | [modules/05_catena_sql.md](modules/05_catena_sql.md) | 🟡 Medio | Le query SQL in ordine, fase per fase |

- Decodifica dello XOR: sezione 9 di [INFO.md](INFO.md).
- Regole YARA dedicate: [`../yara/postgresql_xmrig_xor.yar`](../yara/postgresql_xmrig_xor.yar).
