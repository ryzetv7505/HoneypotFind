# 16 — PostgreSQL → XMRig offuscato con XOR

> **Nota difensiva:** Solo analisi statica e telemetria passiva. I binari originali sono conservati in quarantena (`chmod 0400`) nell'archivio locale e non sono distribuiti nel repository pubblico.

---

## 1. Identificativi dei campioni

### `xmrig.x (come scaricato)`

| Campo | Valore |
|---|---|
| **Dimensione** | `8,350,992` byte |
| **Formato** | `Dati XOR, chiave ripetuta "Jv42"` |
| **Prima cattura (UTC)** | `2026-12-08 12:57:05` |
| **SHA-256** | `a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5` |
| **SHA-1** | `0f13e6e989bf545a271636325cf1b3dc810f25fd` |
| **MD5** | `828c2b61f809a8f9e26bdde2b4cc0c40` |
| **VirusTotal** | https://www.virustotal.com/gui/file/a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5 |

### `xmrig (decodificato)`

| Campo | Valore |
|---|---|
| **Dimensione** | `8,350,992` byte |
| **Formato** | `ELF 64-bit LSB, x86-64, statico` |
| **Prima cattura (UTC)** | `2026-12-08 12:57:05` |
| **SHA-256** | `b20f39fc00d242e706b6c30367ad811c676e0575050a4ec2f30104b696944b49` |
| **SHA-1** | `c9bb4fc8eadaad35e50de087e3bbd5969cb2df2f` |
| **MD5** | `e1b3e738928012a07dfce8659b3ff31d` |
| **VirusTotal** | https://www.virustotal.com/gui/file/b20f39fc00d242e706b6c30367ad811c676e0575050a4ec2f30104b696944b49 |

## 2. Verdetto

Il file decodificato ha lo **stesso SHA-256** di `xmrig` nell'archivio ufficiale `xmrig-6.26.0-linux-static-x64.tar.gz` (release GitHub `xmrig/xmrig` v6.26.0). È un miner Monero legittimo, **non modificato**, usato abusivamente. L'hash del file decodificato da solo non è quindi un indicatore di compromissione di questa campagna: lo sono il wrapper, il dominio, i percorsi e la catena SQL.

## 3. Catena d'attacco (7/12/2026, sorgente `62.84.182[.]254`)

| Ora (UTC) | Evento |
|---|---|
| `21:27:43–44` | Prima ondata: 9 connessioni come `postgres`, solo `SET statement_timeout=180000` |
| `21:28:30` | Seconda ondata: 9 connessioni, `SELECT version()` e verifica dei privilegi |
| `21:28:30–31` | Ricognizione hardware e ricerca di miner concorrenti |
| `21:28:31` | Scrittura di config, script di avvio e crontab |

La seconda ondata dura circa 1,2 secondi. Le connessioni ripetono le stesse operazioni in parallelo. Il sensore rispondeva alla ricognizione con risultati vuoti e l'attaccante ha scritto comunque i file: la scrittura non dipende dall'esito della ricognizione.

Query complete in [modules/05_catena_sql.md](modules/05_catena_sql.md).

Il sensore non ha scaricato il file durante la sessione: è stato recuperato il giorno dopo dall'URL presente nello script.

## 4. Profilo dello strumento (inferenze)

- **Probabile origine Windows.** I nomi dei file temporanei (`/tmp/_sh_pg<SENSOR>_<T>_<n>`) contengono un contatore in millisecondi. Tutti i 18 valori distinti osservati cadono sulla griglia di `15,625 ms`, la risoluzione tipica del timer di sistema di Windows (`GetTickCount64`).
- **Uptime della macchina:** se il contatore parte dall'avvio, circa 50 giorni.
- **Suffisso `<n>`:** costante per comando (`8467` per `nproc`, `6334` per `uname`); probabilmente derivato dal testo del comando.
- **Concorrenza:** più connessioni parallele con due metodi di esecuzione ridondanti.

Sono deduzioni dalla telemetria: lo strumento non è stato recuperato.

## 5. Analisi del wrapper

- **Schema:** XOR con chiave ripetuta di 4 byte, `Jv42`, su tutto il file. Nessuna intestazione aggiunta né compressione.
- **Come si ricava:** i primi 4 byte di un ELF sono noti (`7F 45 4C 46`); lo XOR con `35 33 78 74` restituisce la chiave.
- **Segnale evidente:** ogni sequenza di zeri allineata mostra la chiave in chiaro: `120.827` blocchi di 4 byte su `2.087.748`.
- **Effetto:** il file non ha il magic ELF e il suo hash non coincide con quello di XMRig, quindi sfugge ai controlli basati su queste due cose. L'entropia passa da `6,44` (decodificato) a `7,18` bit per byte.

## 6. Infrastruttura

| Ruolo | Indicatore | Rete (whois) |
|---|---|---|
| Sorgente dell'attacco | `62.84.182[.]254` | Contabo GmbH, `AS51167`, DE |
| Staging | `k.vietnam852[.]com:88` → `177.104.169[.]18` (risoluzione dell'8/12) | EVEO S.A., `AS53107`, BR |

Il nome del dominio non indica la posizione del server.

## 7. IoC

| Tipo | Valore |
|---|---|
| URL | `hxxp://k.vietnam852[.]com:88/look/xmrig.x` |
| IP sorgente | `62.84.182[.]254` |
| SHA-256 (wrapper) | `a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5` |
| Chiave XOR | `Jv42` |
| File | `/tmp/xmrig_pg*`, `/tmp/.xc_pg*`, `/tmp/.xo_pg*`, `/tmp/.xr_pg*`, `/tmp/xmr.log` |
| Persistenza | `/var/spool/cron/crontabs/postgres` |
| MITRE ATT&CK | T1190, T1059.004, T1053.003, T1027, T1105, T1496 |

## 8. Limiti dell'analisi

- Script di avvio, config e ricognizione sono **troncati**: il sensore all'epoca registrava solo i primi 400 caratteri e non esistono altre copie. Pool, wallet, l'alternativa di download e il modo in cui lo script rimuove lo XOR non sono noti.
- La chiave XOR è confermata dalla corrispondenza esatta con la release ufficiale.

## 9. Decodifica del wrapper

Non eseguire il file ottenuto.

```python
import sys
KEY = b'Jv42'
data = open(sys.argv[1], 'rb').read()
open(sys.argv[2], 'wb').write(bytes(c ^ KEY[i % 4] for i, c in enumerate(data)))
```

Regola in [`../yara/postgresql_xmrig_xor.yar`](../yara/postgresql_xmrig_xor.yar).

## 10. Mitigazioni

- Non esporre PostgreSQL su Internet; niente autenticazione `trust` e password robuste.
- Nessun ruolo applicativo con `SUPERUSER` o `pg_execute_server_program`.
- Monitorare `COPY ... PROGRAM` e il crontab dell'utente `postgres`.
