# 22 — Richiesta di riscatto via PostgreSQL (cattura del 2026-12-08)

## 1. Cattura

`176.65.132[.]39` si collega alla porta `5432` dell'honeypot il `2026-12-08` tra le `23:33:33` e le `23:33:49 UTC` con l'utente `postgres`, senza password (24 eventi in 16 secondi, su più connessioni). Sequenza delle query:

| # | Query | Scopo |
|---|---|---|
| 1 | `SELECT datname FROM pg_database;` | elenca i database |
| 2 | `SELECT pg_terminate_backend(pg_stat_activity.pid) FROM pg_stat_activity WHERE pg_stat_activity.datname <> 'postgres' AND pid <> pg_backend_pid();` | chiude le connessioni degli altri utenti |
| 3 | `SELECT datname FROM pg_database WHERE datname NOT IN ('template0','template1');` | elenca i database da colpire |
| 4 | `SELECT datname FROM pg_database WHERE datname='readme_to_recover';` e `CREATE DATABASE readme_to_recover TEMPLATE template0;` | crea il database del messaggio se manca |
| 5 | `CREATE TABLE readme (text_field VARCHAR(255));` e due `INSERT INTO readme …` | scrive il messaggio |
| 6 | `CHECKPOINT;` e `VACUUM FULL;` | forza la scrittura su disco |

Non c'è nessuna `DROP`, `DELETE` o `COPY ... TO` nella sequenza osservata: contro un database reale il testo minaccia la cancellazione ma la sequenza vista non la esegue.

## 2. Il messaggio

Due righe nella tabella `readme`:

> All your data was backed up by us. You must pay 0.0105 bitcoin to `bc1qfd3xlyjtwjjzzk25d4nkatczx2hs03nsldx0fh` or in 48 hours, your data will be publicly disclosed and deleted. (for more information visit `hxxps://tinu[.]be/psg2`) After payment send mail to `ak+3gei9@onionmail[.]org` and we will provide a link for you to download your data. Your DATAID is: `3GEI9`.

Il link `tinu[.]be/psg2` (`34065` byte, SHA-256 `b03d15d5641c4bb4e89ed4a479d9480bf02c42b510c4c3644efbd2e91b45c6d8`) restituisce la pagina del servizio di appunti `paste.sh`. Contiene un testo cifrato (modulo nascosto `content`, formato OpenSSL `Salted__`, versione `v3`). La chiave di `paste.sh` sta nel frammento `#…` dell'indirizzo, che il browser non invia al server: il link del messaggio non la riporta, quindi il contenuto non è stato decifrato. La pagina in sé non è malware.

## 3. Rilevamento

| Dove | Cosa cercare |
|---|---|
| Log di PostgreSQL | `CREATE DATABASE readme_to_recover`, `CREATE TABLE readme (text_field VARCHAR(255))` |
| Rete | connessioni a `5432/tcp` dall'esterno con utente `postgres` e nessuna password |
| Difesa | non esporre `5432`; `pg_hba.conf` con autenticazione `scram-sha-256`, mai `trust` |

## 4. Indicatori

| Tipo | Valore | Ruolo |
|---|---|---|
| IPv4 | `176.65.132[.]39` | sorgente |
| Bitcoin | `bc1qfd3xlyjtwjjzzk25d4nkatczx2hs03nsldx0fh` | indirizzo del riscatto (0.0105 BTC) |
| Email | `ak+3gei9@onionmail[.]org` | contatto |
| Dominio | `tinu[.]be` | link del messaggio |
| ID | `3GEI9` | identificativo della vittima |

## 5. Limiti

- Una sola sessione di 16 secondi; nessuna fase successiva (esfiltrazione, cancellazione) osservata.
- Il testo dell'appunto cifrato non è leggibile senza la chiave, che non compare nel messaggio.

## Aggiornamento 2026-12-12
Altre 4 catture della stessa pagina `paste.sh` (contenuto cifrato, non decifrato), da `64.89.163[.]82`, `.133`, `.134` e `45.156.87[.]10` tra il 10 e il 12 dicembre:
- `1675b09df3e34aa2025eb760d0c0965ff45670a85c72ed9353cd84e1440afae4`
- `390695693a586e3dabf62fe5d9aa3846ff09343ee6fd4180d09b534aa526b389`
- `51a7670906764b982f0ecfae94c23143207b001b40f12199f3f3394a75beec53`
- `ab955589ebc78c261f45099b5f9320d883f3781e6f814508a0967eb99fd77491`
