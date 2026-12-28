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

## Aggiornamento 2026-12-15: tre nuove copie della pagina `tinu[.]be/psg2`

Altri tre download dello stesso link, tutti da utenti PostgreSQL con il messaggio di riscatto già descritto sopra:

| File | SHA-256 | Dimensione | Data (UTC) | Sorgente |
|---|---|---|---|---|
| `f0c58247d7ab1b3a_postgresql_psg2` | `f0c58247d7ab1b3a61723151fdd8cf4a85a635c16df92428500977a03fdcc2c5` | 34068 B | 2026-12-14 18:48 | `64.89.163[.]134` |
| `8b17cb261e5822a9_postgresql_psg2` | `8b17cb261e5822a946e4e90c5db0623e5af8eccd91daa834452a18816e267366` | 34073 B | 2026-12-15 01:15 | `45.156.87[.]119` |
| `aea2958f93c78e0d_postgresql_psg2` | `aea2958f93c78e0de9b51b78e0c70580294ad898fe5243ff6971e80ca454f931` | 34068 B | 2026-12-15 14:04 | `64.89.163[.]137` |

Le tre pagine differiscono dalle precedenti solo per la serializzazione dell'HTML (virgolette dell'attributo `name` del campo `content`, in un caso scritto con l'entità `&#x63;`). Il testo cifrato nel campo nascosto `content` e il resto della pagina sono gli stessi, quindi cambia l'hash ma non il contenuto. La pagina non è decifrabile senza il frammento di chiave dell'URL, assente nei messaggi.
