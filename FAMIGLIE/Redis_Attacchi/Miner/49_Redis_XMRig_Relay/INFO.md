# 49 — Redis: miner XMRig con relay sulla porta 443

Analisi solo statica (2026-12-19): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `66857e715df0cec6_redis_s_802259487.sh` | 498 B | `66857e715df0cec60beab4d1d08105b3d83d3fb7d9ca2a6117e76571bf7cde2f` |
| `951918811ba3b77a_redis_xm64` | 4424456 B | `951918811ba3b77adf2053499b7cc443725bbef88452cd40457e0476513cd41d` |

## Funzionamento

Lo script usa il segnaposto `/tmp/xmrelay_802259487.started` per partire una volta sola, chiude un vecchio `xm64`, lo scarica da `hxxp://198[.]44[.]5[.]198/xm64` se manca e lo avvia contro `198[.]44[.]5[.]198:443` con `--threads=8 --randomx-mode=fast --donate-level=1`, log in `/tmp/xm.log`.

`xm64` è **XMRig 6.27.0** (x86-64, static-pie, strippato).

## IOC

- `198[.]44[.]5[.]198` (download e pool/relay sulla 443)
- Wallet XMR: `82qGcHrT9J4SPRwYpyzfmNRwp1XRzQMXPctm9Bd8m1eSV25D1KUYmuc7evuFCSL8ZUN95w4mdkYbbBh6A652pdNu6joarpC`
- Worker `lx802259487`; `/tmp/xm64`, `/tmp/xm.log`.

## Limiti

Non è stato verificato se il binario sia identico a una release ufficiale.
