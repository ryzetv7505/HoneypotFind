# 22 — Ransom demand via PostgreSQL (captured 2026-12-08)

## 1. Capture

`176.65.132[.]39` connects to the honeypot's port `5432` on `2026-12-08` between `23:33:33` and `23:33:49 UTC` as user `postgres`, without a password (24 events in 16 seconds, across several connections). Query sequence:

| # | Query | Purpose |
|---|---|---|
| 1 | `SELECT datname FROM pg_database;` | lists the databases |
| 2 | `SELECT pg_terminate_backend(pg_stat_activity.pid) FROM pg_stat_activity WHERE pg_stat_activity.datname <> 'postgres' AND pid <> pg_backend_pid();` | terminates other users' connections |
| 3 | `SELECT datname FROM pg_database WHERE datname NOT IN ('template0','template1');` | lists the databases to target |
| 4 | `SELECT datname FROM pg_database WHERE datname='readme_to_recover';` e `CREATE DATABASE readme_to_recover TEMPLATE template0;` | creates the message database if missing |
| 5 | `CREATE TABLE readme (text_field VARCHAR(255));` e due `INSERT INTO readme …` | writes the message |
| 6 | `CHECKPOINT;` e `VACUUM FULL;` | forces the write to disk |

There is no `DROP`, `DELETE` or `COPY ... TO` in the observed sequence: against a real database the text threatens deletion, but the observed sequence does not carry it out.

## 2. The message

Two rows in the `readme` table:

> All your data was backed up by us. You must pay 0.0105 bitcoin to `bc1qfd3xlyjtwjjzzk25d4nkatczx2hs03nsldx0fh` or in 48 hours, your data will be publicly disclosed and deleted. (for more information visit `hxxps://tinu[.]be/psg2`) After payment send mail to `ak+3gei9@onionmail[.]org` and we will provide a link for you to download your data. Your DATAID is: `3GEI9`.

Il link `tinu[.]be/psg2` (`34065` byte, SHA-256 `b03d15d5641c4bb4e89ed4a479d9480bf02c42b510c4c3644efbd2e91b45c6d8`) returns the page of the `paste.sh` paste service. It contains ciphertext (hidden form field `content`, OpenSSL `Salted__` format, version `v3`). The `paste.sh` key lives in the `#…` fragment of the address, which the browser does not send to the server: the link in the message does not include it, so the content was not decrypted. The page itself is not malware.

## 3. Detection

| Where | What to look for |
|---|---|
| PostgreSQL logs | `CREATE DATABASE readme_to_recover`, `CREATE TABLE readme (text_field VARCHAR(255))` |
| Network | connections to `5432/tcp` from outside with user `postgres` and no password |
| Defense | do not expose `5432`; `pg_hba.conf` with `scram-sha-256` authentication, never `trust` |

## 4. Indicators

| Type | Value | Role |
|---|---|---|
| IPv4 | `176.65.132[.]39` | source |
| Bitcoin | `bc1qfd3xlyjtwjjzzk25d4nkatczx2hs03nsldx0fh` | ransom address (0.0105 BTC) |
| Email | `ak+3gei9@onionmail[.]org` | contact |
| Domain | `tinu[.]be` | link in the message |
| ID | `3GEI9` | victim identifier |

## 5. Limitations

- A single 16-second session; no later stage (exfiltration, deletion) observed.
- The text of the encrypted paste cannot be read without the key, which does not appear in the message.

## Update 2026-12-12
4 more captures of the same `paste.sh` page (encrypted content, not decrypted), from `64.89.163[.]82`, `.133`, `.134` and `45.156.87[.]10` between 10 and 12 December:
- `1675b09df3e34aa2025eb760d0c0965ff45670a85c72ed9353cd84e1440afae4`
- `390695693a586e3dabf62fe5d9aa3846ff09343ee6fd4180d09b534aa526b389`
- `51a7670906764b982f0ecfae94c23143207b001b40f12199f3f3394a75beec53`
- `ab955589ebc78c261f45099b5f9320d883f3781e6f814508a0967eb99fd77491`

## Update 2026-12-15: three new copies of the `tinu[.]be/psg2` page

Three more downloads of the same link, all from PostgreSQL users with the ransom message described above:

| File | SHA-256 | Size | Date (UTC) | Source |
|---|---|---|---|---|
| `f0c58247d7ab1b3a_postgresql_psg2` | `f0c58247d7ab1b3a61723151fdd8cf4a85a635c16df92428500977a03fdcc2c5` | 34068 B | 2026-12-14 18:48 | `64.89.163[.]134` |
| `8b17cb261e5822a9_postgresql_psg2` | `8b17cb261e5822a946e4e90c5db0623e5af8eccd91daa834452a18816e267366` | 34073 B | 2026-12-15 01:15 | `45.156.87[.]119` |
| `aea2958f93c78e0d_postgresql_psg2` | `aea2958f93c78e0de9b51b78e0c70580294ad898fe5243ff6971e80ca454f931` | 34068 B | 2026-12-15 14:04 | `64.89.163[.]137` |

The three pages differ from the earlier ones only in HTML serialization (quotes around the `name` attribute of the `content` field, in one case written with the entity `&#x63;`). The ciphertext in the hidden `content` field and the rest of the page are the same, so the hash changes but the content does not. The page cannot be decrypted without the URL key fragment, which is absent from the messages.
