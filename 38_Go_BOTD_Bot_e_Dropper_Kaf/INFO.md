# 38 — Bot Go 'BOTD' (ARM) con dropper shell 'kaf'

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `4af392d44c165624_telnet_bot_arm7` | 5.046.424 B | `4af392d44c165624bdae50226f8b597a13991f008c5ce300438fe73f89933f10` |
| `c47c6b12bd486b73_telnet_bot_arm7.u` | 1.995.720 B | `c47c6b12bd486b73d79a22751dfc115a5d0fa0d075f52507879ad6e234394def` |
| `e9e2f75b257d6d67_telnet_bot_arm7.gz` | 2.070.908 B | `e9e2f75b257d6d671184e29efe05de0e38973aa69f58a92e6313723410f2a808` |
| `0a91c0ecf6845836_http_kaf.sh` | 907 B | `0a91c0ecf6845836906b1a6e9fcb17e153ff4502b92483dd1c5f18dc6759bbab` |
| `13fec756737924f6_http_kaf.sh` | 943 B | `13fec756737924f6b2c0d42127ea1ae6c22d7482dd5ee762d71045c1c48e7f6c` |

## Dropper `kaf.sh` (due versioni)

Sceglie `bot_<arch>` da `uname -m` (arm5, arm7, arm64, amd64, 386, mips, mipsel) e scarica `<arch>.u` da `196[.]251[.]102[.]78`, provando le porte `80 8080 443 2052 2082 44443 31337 54321 12345 9001 9002` con `wget` e `busybox wget`; se fallisce prova `tftp`. Salva in `/tmp/.x$$.u` (v. 907 B) o `/tmp/x.u` (v. 943 B), esegue `chmod +x` e avvia in background.
La versione da 907 B **verifica la dimensione attesa** per architettura (es. arm7 = 1.995.720 B, amd64 = 2.204.172 B): il file `c47c6b12…` ha esattamente quella dimensione. La versione da 943 B accetta qualsiasi file di almeno 400.000 B.

## Bot Go (`4af392d4…`, 5.046.424 B)

Go 1.22.5, `-ldflags="-s -w"`, modulo `command-line-arguments`. Funzioni `main.*`: `register`, `poll`, `submit`, `getBotID`, `acquireLock`, `killOldInstances`, `persist`, `stateDir`, `launchAttack` e quattro flood: `tcpFlood`, `udpFlood`, `httpFlood`, `dnsFlood`. Campi JSON `target`, `method`, `duration`. C2 incorporato: `hxxps://196[.]251[.]102[.]78:443/api` (percorsi `/task/` e `/submit/`). Il percorso di stato contiene `_BOTD`. Il file `.gz` contiene lo stesso binario (nome interno `nb_arm7`); `.u` è la forma impacchettata con UPX 3.96 (non spacchettata: strumento non disponibile).

## IOC

- C2/staging: `196[.]251[.]102[.]78` (443 e le porte elencate sopra).
- File: `/tmp/.x<pid>.u`, `/tmp/x.u`, nome stato `_BOTD`.

## Limiti

Meccanismo esatto di `persist` e formato dei task non ricostruiti (nessun disassemblaggio completo); `.u` non spacchettato.
