# 44 — PostgreSQL: pagine HTML di paste.sh con blob CryptoJS

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `6e43759ca95a933e_postgresql_psg2` | 34.067 B | `6e43759ca95a933e69bf88818197d68b6468abfb5778c4afd5addf2b7d7bc4e3` |
| `951a7d94b8e5e803_postgresql_psg2` | 34.068 B | `951a7d94b8e5e8035b9bbf6a84ce019bee166c8297b56f8544f470166615c985` |
| `ff29299e14d2a415_postgresql_psg2` | 34.072 B | `ff29299e14d2a415c38ef68d5387ce2764c769fce54833cdd35d40e52327de8d` |

## Contenuto

Tre HTML (34.067-34.072 B) identici tranne piccole differenze di codifica (ad esempio `&#x63;ontent` al posto di `content`): sono copie della pagina `paste.sh` ("encrypted pastebin", progetto open source `dgl/paste.sh`). Dentro c'è un campo nascosto con un blob **CryptoJS** (`U2FsdGVkX1…`, formato OpenSSL "Salted__", AES con chiave da password). La chiave è nel frammento dell'URL (dopo `#`), che non viaggia mai al server: **non è nel campione e il testo non è decifrabile**.

Ipotesi non verificata: la pagina è il passo successivo di una catena (script incollato su paste.sh). Nel campione non c'è nulla che lo provi.

Non è chiaro perché le tre copie differiscano nelle entità HTML.

## IOC

Hash nella tabella sopra; host `paste[.]sh`.

## Limiti

Payload cifrato non recuperabile; la pagina non contiene altro codice malevolo (solo script CryptoJS con hash di integrità).

## Variante 2026-12-21

Quarta copia di una pagina **paste.sh** (`<title>paste.sh · encrypted pastebin</title>`) catturata dal servizio PostgreSQL:

| File | Dimensione | SHA-256 |
|---|---:|---|
| `8e91aa90f764a637_postgresql_psg2` | 34066 B | `8e91aa90f764a6371f2a3d0b77de572339b444124cdcde14215232d0466144d6` |

Stesso schema delle altre: la pagina non contiene codice malevolo e il testo incollato è cifrato (non recuperabile). Segnala che l'attaccante continua a pubblicare lo script su paste.sh.
