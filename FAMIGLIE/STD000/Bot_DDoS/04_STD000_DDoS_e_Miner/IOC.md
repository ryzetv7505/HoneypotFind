# STD000 / pkgd: domini e IP

Indicatori estratti dai campioni (analisi statica) e dai log dell'honeypot. Risoluzioni al `2026-12-08`.

## Da bloccare

| Indicatore | Porta | Ruolo | Come è stato ottenuto |
|---|---|---|---|
| `ordercatgo.duckdns[.]org` | `443/tcp` | C2 v5 `pkgd` | decifrato dal campione |
| `196.251.69[.]197` | `443/tcp` | C2 v5 | risoluzione DNS |
| `swissnet711911[.]top` | | C2 v1–v4 | decifrato (blob dei campioni v1–v4) |
| `195.178.110[.]90` | | C2 v1–v4 | risoluzione DNS |
| `77.239.124[.]124` | `8085/tcp` | server payload e unico attaccante Telnet | log dell'honeypot |

Nei log l'attività di `77.239.124[.]124` va dal `2026-12-02` al `2026-12-08`; nessun altro IP esterno ha distribuito questi file.

Tag passato al lancio: `TelnetV2` (build `std000`), `TelnetAxisV2` (build `pkgd`).

## Presenti nel campione ma da NON bloccare

`9.9.9.9`, `1.1.1.1`, `8.8.8.8`, `8.8.4.4`: risolutori DNS pubblici legittimi, usati da `pkgd` via DNS-over-TLS (`853/tcp`). `127.0.0.1` è locale. Le sequenze `120.0.0.0` e `125.0.0.0` sono numeri di versione negli User-Agent, non indirizzi.
