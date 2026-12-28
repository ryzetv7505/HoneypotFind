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

### Cattura del 2026-12-08 20:42 UTC (sorgente `201.103.151[.]187`)

File scritti sul bersaglio via `COPY ... TO PROGRAM 'base64 -d > ...'` e ricostruiti dal sensore.

| File sul bersaglio | Tipo | Byte | SHA-256 | Analisi |
|---|---|---|---|---|
| `/tmp/.x/config.json` | config XMRig | 1174 | `95f5df410163b693ce1109bd47bacdf9d0e88b43e171f98eeb33e6f6cc711136` | [08_config_completa.md](modules/08_config_completa.md) |
| `/tmp/.x/watch.sh` | guardiano del miner | 3633 | non pubblicato: contiene l'identificativo del sensore | [07_watch.sh](modules/07_watch.sh) |
| `/tmp/.x/km.service` | unità systemd di sistema | 202 | `bec7c9a853ad40d30b140064537c839d57432b2a8fcc272ce0635cb538a2f006` | [09_persistenza.md](modules/09_persistenza.md) |
| `/tmp/.x/kw.service` | unità systemd utente | 160 | `e67d30bd2dfb446eb8ace3a1cf9ecbf195a2c2f2269a8a92b48189cc695c33c1` | [09_persistenza.md](modules/09_persistenza.md) |
| `/tmp/.pk` | PwnKit, ELF x86-64 | 18040 | `44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879` | [10_pwnkit.md](modules/10_pwnkit.md) |
| `/tmp/.pks` | PwnKit, sorgente da compilare | 1225 | `115b910a67aa7f94f3eebbc0981dc4d60058c705cd0462608566c4a75eeaaa88` | [10_pwnkit.md](modules/10_pwnkit.md) |

Il payload `hxxp://k.vietnam852[.]com:88/look/xmrig.bin`, scaricato dal sensore alle 20:53:59 UTC, è **già in chiaro** e ha lo SHA-256 `b20f39fc…` del file decodificato sopra: stesso XMRig 6.26.0, senza XOR.

PwnKit (ELF): SHA-1 `869e68253bb602144b3750c277eda1ed0b08534a`, MD5 `a63eb43c6c694570f4aca391b8111439`, [VirusTotal](https://www.virustotal.com/gui/file/44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879).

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

### Seconda sessione (8/12/2026, sorgente `201.103.151[.]187`)

Stesso strumento, versione più completa: questa volta il sensore ha registrato i comandi interi.

| Ora (UTC) | Evento |
|---|---|
| `20:40:32` | Prima ondata: 20 connessioni come `postgres`, `admin`, `pgsql`, `test`, solo `SET statement_timeout` |
| `20:42:23` | Seconda ondata: verifica di `COPY PROGRAM`, `pg_read_file`, large object e `COPY TO` file |
| `20:42:26` | Ricognizione: CPU, RAM, HugePages, cgroup, miner concorrenti, test di uscita verso `15.235.234[.]220:443` |
| `20:42:30` | Scrittura di `/tmp/.x/config.json` e `/tmp/.x/watch.sh`, avvio del guardiano |
| `20:42:36` | Persistenza: crontab, systemd di sistema e utente, profili shell |
| `20:42:51` | 140 controlli del miner (`MINER_ALIVE`) |
| `20:43:44` | Terza ondata: escalation a root con PwnKit, ELF precompilato e sorgente compilato sul posto |
| `20:43:56` | Ultima query |

Dettaglio in [modules/06_sessione_2026-12-08.md](modules/06_sessione_2026-12-08.md).

**Cosa cambia rispetto al 7/12**

- **Cartella e nome:** cartella `/tmp/.x`; miner chiamato `[kworker]` per sembrare un thread del kernel.
- **Guardiano:** `watch.sh` riscarica e riavvia il miner ogni 30 secondi e manda la telemetria a `pg.vietnam852[.]com:88/count/xmr.php` (identificativo della vittima, hashrate, share accettate, pool).
- **Download:** `xmrig.bin` arriva in chiaro; come alternative restano HTTP con `wget` e FTP con credenziali `123:123`.
- **Pool e wallet:** ora noti, vedi [08_config_completa.md](modules/08_config_completa.md).
- **Persistenza:** sei meccanismi invece del solo crontab.
- **Escalation:** PwnKit (CVE-2021-4034) per installare il servizio systemd come root.

## 4. Profilo dello strumento (inferenze)

- **Probabile origine Windows.** I nomi dei file temporanei (`/tmp/_sh_pg<SENSOR>_<T>_<n>`) contengono un contatore in millisecondi. Tutti i 18 valori distinti osservati cadono sulla griglia di `15,625 ms`, la risoluzione tipica del timer di sistema di Windows (`GetTickCount64`).
- **Uptime della macchina:** se il contatore parte dall'avvio, circa 50 giorni.
- **Suffisso `<n>`:** costante per comando (`8467` per `nproc`, `6334` per `uname`); probabilmente derivato dal testo del comando.
- **Concorrenza:** più connessioni parallele con due metodi di esecuzione ridondanti.

Sono deduzioni dalla telemetria: lo strumento non è stato recuperato.

**Aggiornamento dell'8/12.**
- **Stesso strumento:** i suffissi coincidono (`8467` per `nproc`, `6334` per `uname -m`).
- **Ipotesi Windows indebolita:** sulla griglia di 15,625 ms cadono solo 15 contatori su 76. Il contatore parte da circa 21,1 milioni di ms, cioè circa 5,9 ore di uptime. La griglia osservata il 7/12 non basta più a indicare il sistema operativo.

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
| Sorgente dell'attacco (8/12) | `201.103.151[.]187` | Uninet S.A. de C.V., `AS8151`, MX |
| Telemetria dei bot | `pg.vietnam852[.]com:88/count/xmr.php` → `177.104.169[.]18` (stesso server) | EVEO S.A., `AS53107`, BR |
| Test di uscita | `15.235.234[.]220:443` (solo connessione TCP) | OVH Hosting, CA |
| Pool (servizi pubblici abusati) | `xmr-ru.kryptex[.]network:7029`, `xmr-hk.kryptex[.]network:7029`, `xmr-us-east1.nanopool[.]org:10300` | — |

Il nome del dominio non indica la posizione del server.

## 7. IoC

| Tipo | Valore |
|---|---|
| URL | `hxxp://k.vietnam852[.]com:88/look/xmrig.x` |
| URL | `hxxp://k.vietnam852[.]com:88/look/xmrig.bin`, `fxp://123:123@k.vietnam852[.]com/look/xmrig.bin` |
| URL (telemetria) | `hxxp://pg.vietnam852[.]com:88/count/xmr.php?data=` |
| IP sorgente (8/12) | `201.103.151[.]187` |
| Wallet Monero | `4Ao7AGamzR4cs4E4uK5tcFF9TR6ouXMY4LAi64jHGYQZRWYCupQ7coBGzE7BtcHBWvQFreNEMg1s9iws7ejgwZtB1gQ55Uq` (worker `PG1028PL`) |
| SHA-256 (PwnKit ELF) | `44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879` |
| SHA-256 (PwnKit sorgente) | `115b910a67aa7f94f3eebbc0981dc4d60058c705cd0462608566c4a75eeaaa88` |
| File (8/12) | `/tmp/.x/[kworker]`, `/tmp/.x/watch.sh`, `/tmp/.x/config.json`, `/tmp/.x/xmr.log`, `/tmp/.x/watch.log`, `/tmp/.pk`, `/tmp/.pks`, `/tmp/.pke/`, `/tmp/.pwsh` (SUID) |
| Persistenza (8/12) | `/etc/systemd/system/[kworker].service`, `~/.config/systemd/user/kw.service`, crontab `*/5` con `watch.sh`, `~/.profile`, `~/.bash_profile`, `~/.bashrc` |
| Rete locale | API XMRig su `127.0.0.1:18001` |
| IP sorgente | `62.84.182[.]254` |
| SHA-256 (wrapper) | `a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5` |
| Chiave XOR | `Jv42` |
| File | `/tmp/xmrig_pg*`, `/tmp/.xc_pg*`, `/tmp/.xo_pg*`, `/tmp/.xr_pg*`, `/tmp/xmr.log` |
| Persistenza | `/var/spool/cron/crontabs/postgres` |
| MITRE ATT&CK | T1190, T1059.004, T1053.003, T1027, T1105, T1496, T1543.002, T1546.004, T1036.004, T1068, T1082, T1016 |

## 8. Limiti dell'analisi

- Script di avvio, config e ricognizione del 7/12 sono **troncati**: il sensore all'epoca registrava solo i primi 400 caratteri e non esistono altre copie. La sessione dell'8/12 colma le lacune: pool, wallet, download alternativi e decodifica sono documentati. Non è dimostrato che la config del 7/12 usasse lo stesso wallet.
- L'esito reale dei comandi su un sistema vero non è osservabile: il sensore risponde con risultati vuoti.
- Durante la sessione dell'8/12 il sensore ha scambiato l'URL di telemetria per un download e ha inviato richieste al contatore; il server ha risposto `400`. Il comportamento è stato corretto.
- La chiave XOR è confermata dalla corrispondenza esatta con la release ufficiale.

## 9. Decodifica del wrapper

Non eseguire il file ottenuto.

```python
import sys
KEY = b'Jv42'
data = open(sys.argv[1], 'rb').read()
open(sys.argv[2], 'wb').write(bytes(c ^ KEY[i % 4] for i, c in enumerate(data)))
```

Regola in [`../yara/postgresql_xmrig_xor.yar`](../../../../yara/postgresql_xmrig_xor.yar).

## 10. Mitigazioni

- Non esporre PostgreSQL su Internet; niente autenticazione `trust` e password robuste.
- Nessun ruolo applicativo con `SUPERUSER` o `pg_execute_server_program`.
- Monitorare `COPY ... PROGRAM` e il crontab dell'utente `postgres`.

## Decompilazione

Esportazione Ghidra di XMRig decodificato in `decompiled/` (completa compressa `.c.xz` e indice delle funzioni).
