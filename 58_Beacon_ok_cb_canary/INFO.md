# 58 — Beacon minimi `ok` / `cb` / `canary`

Analisi solo statica (2026-12-22): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `11147e162aa1e688_docker_canary` | 9 B | `11147e162aa1e68833cfe4795e1759aeff23162dd867d4baa4dc54576f47ff94` |
| `2689367b205c16ce_http_cb` | 2 B | `2689367b205c16ce32ed4200942b8b8b1e262dfc70d9bc9fbc77c49699a4f1df` |
| `a12b7cb43c9d9134_docker_cb` | 3 B | `a12b7cb43c9d9134b5bb1b35e9096b66775d9e92e7611d1cc92b02edd6782a87` |

## Contenuto

| File | Contenuto |
|---|---|
| `…_docker_canary` | `canary-ok` (9 B, senza a capo) |
| `…_http_cb` | `ok` (2 B) |
| `…_docker_cb` | `OK` + a capo (3 B) |

Il nome originale del primo file sul sensore conteneva l'indirizzo del sensore: è stato rinominato `docker_canary` nell'archivio e **non va pubblicato con il nome originale**.

## Valutazione

Sono marcatori di presenza, non malware: una richiesta arriva sul servizio e deposita una parola. Chi li ha inviati non è determinato: possono essere sonde di terzi per capire se il servizio salva i file oppure prove di funzionamento. Nessuna conclusione.

## IOC

Nessuno.

## Limiti

Nessun contesto di rete associato all'hash (solo il contenuto).

## Aggiornamento 2026-12-26: `ssh_payload.bin`

| File | Dimensione | SHA-256 |
|---|---:|---|
| `a3468cca4c13371f_ssh_payload.bin` | 7 B | `a3468cca4c13371fa24c5114736d95374ece872870b80a2ce635283c0859674b` |

File di 7 byte ASCII (`3473444`, senza a capo): un numero scritto sul canale SSH; nessun codice. Trattato come segnale di prova come gli altri beacon della cartella.

## Aggiornamento 2026-12-28: `ssh_payload.bin` e `ssh_config.php`

| File | Dimensione | SHA-256 |
|---|---:|---|
| `601f1e1fec697c97_ssh_payload.bin` | 7 B | `601f1e1fec697c979f48f5c72bc8d28fa98f0a792b311ebfdc308400cfdac925` |
| `a3468cca4c13371f_ssh_payload.bin` | 7 B | `a3468cca4c13371fa24c5114736d95374ece872870b80a2ce635283c0859674b` |
| `27ea5aadd9849837_ssh_config.php` | 19094 B | `27ea5aadd98498377add8509c0fd704cf8a9636ddc471be97c7e8b7b99554123` |

`ssh_payload.bin` (7 B, ASCII `3473350`) è un altro numero scritto sul canale SSH, come quello del 2026-12-26. `ssh_config.php` (19.094 B) è la pagina HTML di login di **IssabelPBX** (centralino VoIP): contenuto legittimo recuperato dall'attaccante (o servito al sensore), senza codice ostile; indica scansione di centralini Issabel/FreePBX.
