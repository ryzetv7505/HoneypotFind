# 42 — Redis: cron che scarica un binario con '/dev/tcp' (varianti) e probe Lua

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `30639a7f11723252_redis_x.sh` | 999 B | `30639a7f1172325215bc4c47b9f65a6f1af22038be3d960904b51a428f5b55be` |
| `418e67dabce8a7d7_redis_x.sh` | 640 B | `418e67dabce8a7d7f0d3a0dc02476086f02bc9739954bfcc88ba5dcf73721fe7` |
| `ab314e835d4a3327_redis_eval.lua` | 57 B | `ab314e835d4a33272351bab25793ea3983437dab42348823da7568db7c3ce3ec` |
| `b2c88b19699e3d22_redis_xmrig-6.22.2-linux-static-x64.tar.gz` | 3.509.741 B | `b2c88b19699e3d22c4db0d589f155bb89efbd646ecf9ad182ad126763723f4b7` |

## `redis_x.sh` (due varianti)

Una riga di cron "ogni minuto": se il processo con nome casuale non è in esecuzione, apre `/dev/tcp/<IP>/<porta>`, invia `GET /linux`, salva la risposta in `/tmp/<nome>`, la rende eseguibile e la avvia con **un lungo argomento Base64** (592 e 322 byte: configurazione cifrata, non decifrata). Appartiene alla famiglia già archiviata in `23_Redis_Cron_XMRig_Linux` (la regola YARA `Redis_Cron_DevTcp_GetLinux` trova 22 file lì). È lo stesso schema già descritto in `ioc_feeds/2026-12-09_redis_cron_rust_worm.txt`.

| Variante | C2 | Nome del file |
|---|---|---|
| `30639a7f…` | `8[.]134[.]178[.]145:7968` (nuovo) | `YTOIvpORj4` |
| `418e67da…` | `8[.]218[.]26[.]127:60127` (già noto) | `6lHj0p8bIw` |

## `redis_eval.lua` (57 B)

`return tostring(rawget and 0 or (os and os.execute~=nil))`: controlla se `os.execute` è raggiungibile dal sandbox Lua di Redis. **Probe di fingerprint**, nessun payload.

## XMRig 6.22.2

Tarball statico x64 firmato dal buildbot ufficiale (data 2024-11-03). Il binario ha SHA-256 `b0e1ae6d…848d`, identico a quello dichiarato nel `SHA256SUMS` interno, con `config.json` di default (`donate-level` 1, wallet segnaposto): **nessuna modifica rilevata**. È software legittimo usato dall'attaccante, non malware in sé.

## IOC

- `8[.]134[.]178[.]145:7968` (nuovo), `8[.]218[.]26[.]127:60127`; richiesta `GET /linux`; riga cron con `/dev/tcp/`.

## Limiti

L'argomento Base64 è cifrato; il binario scaricato non è stato catturato.

## Aggiornamento 2026-12-22: nuova variante con server `124[.]156[.]219[.]53:6550`
Analisi solo statica (2026-12-22): nessun campione eseguito, nessun server contattato.

| File | Dimensione | SHA-256 |
|---|---:|---|
| `0a71fcb42ddfe44b_redis_x.sh` | 1008 B | `0a71fcb42ddfe44b07c45d95557a98a1ac846fa88a2bcf2d51e72d2b5aadd5dd` |

Stessa riga cron già descritta sopra (`\n` letterali + `* * * * *`): se il processo `6j36TlY32k` non esiste, apre `/dev/tcp/124[.]156[.]219[.]53/6550`, invia `GET /linux`, salva in `/tmp/6j36TlY32k`, `chmod +x` e lo avvia con un argomento codificato di ~800 caratteri (non decodificato e non riportato). Il server `124[.]156[.]219[.]53` è nuovo per l'archivio; il file `/linux` non è stato catturato. Riga normalizzata in `decompiled/redis_x_124-156-219-53_riga_normalizzata.txt`.

IOC: `124[.]156[.]219[.]53:6550`; file `/tmp/6j36TlY32k`.

## Aggiornamento 2026-12-24: nuova variante con server `8[.]218[.]196[.]96:8175`
Analisi solo statica (2026-12-24): nessun campione eseguito, nessun server contattato.

| File | Dimensione | SHA-256 |
|---|---:|---|
| `4aafb35f349fc6e3_redis_x.sh` | 1014 B | `4aafb35f349fc6e3d87a833e668fac4866a0a44080876f8b330e55a8ff6483e6` |

Stessa riga cron già descritta: se il processo `6yU1rpxOEB` non esiste, apre `/dev/tcp/8[.]218[.]196[.]96/8175`, invia `GET /linux`, salva in `/tmp/6yU1rpxOEB`, `chmod +x` e lo avvia con un argomento codificato (non decodificato, non riportato). `8[.]218[.]196[.]96` è nuovo; il blocco `8[.]218[.]x[.]x` ha già altri due server di questa famiglia nell'archivio. Il file `/linux` non è stato catturato.

IOC: `8[.]218[.]196[.]96:8175`; file `/tmp/6yU1rpxOEB`.
