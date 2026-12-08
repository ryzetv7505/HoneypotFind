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

## 3. Catena d'attacco (7/12/2026, 21:28 UTC, sorgente `62.84.182[.]254`)

1. Connessioni multiple a PostgreSQL come `postgres`.
2. Verifica privilegi: `current_setting('is_superuser')`, `pg_has_role(... 'pg_execute_server_program' ...)`, `has_function_privilege(... 'pg_read_file(text)' ...)`, `lo_from_bytea`, `COPY ... TO '/tmp/_cap.f'`.
3. Ricognizione con `COPY ... FROM PROGRAM` / `TO PROGRAM` + `pg_read_file` (CPU, memoria, huge pages, architettura) e ricerca di miner già attivi: processi `ccd`, `pg_wal`, `xmrigMiner`, `xmrig`.
4. Scrittura di config e script in base64 tramite tabella temporanea `_wf` e `COPY ... TO PROGRAM 'base64 -d > ...'`.
5. Persistenza: crontab dell'utente `postgres`, ogni minuto.
6. Lo script scarica `xmrig.x` da `hxxp://k.vietnam852[.]com:88/look/xmrig.x`.

Il sensore non ha scaricato il file durante la sessione: è stato recuperato il giorno dopo dall'URL presente nello script.

## 4. IoC

| Tipo | Valore |
|---|---|
| URL | `hxxp://k.vietnam852[.]com:88/look/xmrig.x` |
| IP sorgente | `62.84.182[.]254` |
| SHA-256 (wrapper) | `a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5` |
| Chiave XOR | `Jv42` |
| File | `/tmp/xmrig_pg*`, `/tmp/.xc_pg*`, `/tmp/.xo_pg*`, `/tmp/.xr_pg*`, `/tmp/xmr.log` |
| Persistenza | `/var/spool/cron/crontabs/postgres` |
| MITRE ATT&CK | T1190, T1059.004, T1053.003, T1027, T1105, T1496 |

## 5. Limiti dell'analisi

- Script di avvio, config e ricognizione sono **troncati**: il sensore all'epoca registrava solo i primi 400 caratteri. Pool, wallet e come lo script rimuove lo XOR non sono noti.
- La chiave XOR è stata ricavata dalla struttura nota dell'intestazione ELF e confermata dalla corrispondenza esatta con la release ufficiale.

## 6. Decodifica del wrapper

Non eseguire il file ottenuto.

```python
import sys
KEY = b'Jv42'
data = open(sys.argv[1], 'rb').read()
open(sys.argv[2], 'wb').write(bytes(c ^ KEY[i % 4] for i, c in enumerate(data)))
```

Regola in [`../yara/postgresql_xmrig_xor.yar`](../yara/postgresql_xmrig_xor.yar).

## 7. Mitigazioni

- Non esporre PostgreSQL su Internet; niente autenticazione `trust` e password robuste.
- Nessun ruolo applicativo con `SUPERUSER` o `pg_execute_server_program`.
- Monitorare `COPY ... PROGRAM` e il crontab dell'utente `postgres`.
