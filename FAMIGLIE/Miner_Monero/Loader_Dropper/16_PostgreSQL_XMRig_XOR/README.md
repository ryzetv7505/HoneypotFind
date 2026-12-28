# 16 — PostgreSQL → XMRig offuscato con XOR — Guida alla lettura

> **In parole semplici:** L'attaccante entra in un PostgreSQL esposto, usa `COPY ... PROGRAM` per eseguire comandi, installa un crontab e fa scaricare XMRig (miner Monero ufficiale) mascherato con uno XOR a 4 byte.
>
> **Aggiornamento 8/12:** una seconda sessione, registrata per intero, mostra la versione completa dello strumento: guardiano `watch.sh`, wallet e pool, sei meccanismi di persistenza ed escalation a root con PwnKit (CVE-2021-4034).

## 🧭 Da quale file iniziare?

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Hash, verdetto, catena d'attacco, IoC, limiti e mitigazioni |
| **2** | [modules/01_recon.sh](modules/01_recon.sh) | 🟢 Facile | Ricognizione dell'hardware (frammento) |
| **3** | [modules/02_runner.sh](modules/02_runner.sh) | 🟢 Facile | Script di avvio e URL di download (frammento) |
| **4** | [modules/03_config_fragment.md](modules/03_config_fragment.md) | 🟢 Facile | Config del miner (frammento) |
| **5** | [modules/04_crontab.sh](modules/04_crontab.sh) | 🟢 Facile | Persistenza |
| **6** | [modules/05_catena_sql.md](modules/05_catena_sql.md) | 🟡 Medio | Le query SQL in ordine, fase per fase |
| **7** | [modules/06_sessione_2026-12-08.md](modules/06_sessione_2026-12-08.md) | 🟡 Medio | Sessione completa dell'8/12, fase per fase |
| **8** | [modules/07_watch.sh](modules/07_watch.sh) | 🟡 Medio | Guardiano completo: download, decodifica, telemetria |
| **9** | [modules/08_config_completa.md](modules/08_config_completa.md) | 🟢 Facile | Config completa con pool e wallet |
| **10** | [modules/09_persistenza.md](modules/09_persistenza.md) | 🟢 Facile | Crontab, systemd, profili shell e come cercarli |
| **11** | [modules/10_pwnkit.md](modules/10_pwnkit.md) | 🔴 Avanzato | Reverse engineering dell'exploit PwnKit (ELF e sorgente) |

- Decodifica dello XOR: sezione 9 di [INFO.md](INFO.md).
- Regole YARA dedicate: [`../yara/postgresql_xmrig_xor.yar`](../../../../yara/postgresql_xmrig_xor.yar).
