# 60 — Bot Go ARM multi-vettore (DDoS + miner) con servizio `systemd-update`

Analisi solo statica (2026-12-28): nessun campione eseguito, nessun server contattato. Cattura del 2026-12-26 sulla porta ADB (nome sensore `adb_.x`; omonimo ma diverso dal `adb_.x` della cartella 35).

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `7c350b26d5fc92fb_adb_.x` | 5963960 B | `7c350b26d5fc92fbb77f5eb66ff02b8f1643dcecdae1b7e81187cc2a09406e12` |

## Cos'è

ELF ARM EABI5 a 32 bit, statico, strippato, scritto in **Go 1.25.0** (5,96 MB, quasi tutto runtime e librerie standard). Il pacchetto applicativo `main` ha pochi simboli recuperabili dalla tabella `gopclntab`: `main.main` (+17 chiusure), `main.startAttack`, `main.methodAllowed`, `main.resolveDomain`, `main.getBinName`, `main.lock`/`unlock`, tipo `main.floodEntry`.

## Funzionamento (dalle stringhe)

- **Server**: `130[.]12[.]183[.]210` in chiaro nel binario (porta non determinata).
- **Persistenza**: script SysV incorporato (`start`/`stop`/`restart`, `killall systemd-update`) installato come `/usr/lib/systemd/systemd-update` o `/lib/systemd/systemd-update`, con `/etc/profile.d/system-update.sh`, riga cron `*/10 * * * *` e `@reboot`; uso di `systemctl` e directory `/dev/shm`, `/var/tmp`.
- **Metodi di attacco** (nomi nelle stringhe): `udp-pps`, `tcp-stomp`, `discord`, `minecraft`, `fortnite`, `cache-bp`, `syslog`, `creeper`, `ipv6-icmp`, `http`; HTTP con Referer finti (`https://l.facebook.com/l.php?u=`, `https://www.baidu.com/s?wd=`), User-Agent browser e `sec-ch-ua` Android/Windows/Linux/macOS, cookie finti (`PHPSESSID`, `csrftoken`, `__cf_bm`, `AMP_TOKEN`); elenco di nomi di servizi famosi (`netflix`, `twitter`, `shopify`, `dropbox`, `spotify`, `mongodb`, `grafana`, `jenkins`, …) usato presumibilmente per generare host/percorsi plausibili.
- **Miner**: le stringhe `xmrig-arm`, `/tmp/.upd`, `--donate-level`, `stratum+tcp://` indicano che può avviare un XMRig; supporto `socks5`.
- Nomi di strumenti (`/bin/curl`, `/bin/wget`, `/bin/tftp`, `/bin/sftp`, `/bin/ftp`, `/bin/scp`, `/bin/nc`, `/usr/bin/socat`, `/usr/bin/rsync`) e controlli su `/proc/self/exe`, `/proc/1/ns/pid`, `/proc/<pid>/environ`, `kthreadd`: ricerca di strumenti di download e mimetizzazione/verifica del contesto del processo (uso esatto non verificato).

## Decompilazione

Ghidra non riconosce le funzioni Go di questa build (convenzione di chiamata Go + stack growth), quindi il decompilato non è utile (147 righe senza stringhe). Sono forniti i nomi di funzione recuperati dalla `gopclntab`:

| File | Contenuto |
|---|---|
| `decompiled/go_main_funzioni.tsv` | le 30 funzioni del pacchetto `main` con indirizzo |
| `decompiled/go_tutte_le_funzioni.tsv.xz` | tutte le 6286 funzioni (runtime incluso) |
| `script/gopclntab_names.py` | script che le estrae |

## IOC

| Tipo | Valore |
|---|---|
| IP | `130[.]12[.]183[.]210` |
| File | `/usr/lib/systemd/systemd-update`, `/lib/systemd/systemd-update`, `/etc/profile.d/system-update.sh`, `/tmp/.upd` |

## Limiti

Protocollo di comando, porta e formato dei comandi non verificati; il ruolo dell'IP (C2 o altro) è dedotto dal fatto che è l'unico indirizzo applicativo nel binario.
