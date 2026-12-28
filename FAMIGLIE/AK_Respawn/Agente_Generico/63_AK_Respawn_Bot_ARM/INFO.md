# 63 — Bot ARM "ak" con respawn multiplo (musl, server `64[.]89[.]160[.]222`)

Analisi solo statica (2026-12-28): nessun campione eseguito, nessun server contattato. Cattura del 2026-12-26/28 sulla porta ADB (nome sensore `adb_.k`).

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `c28ec67cae75a5c8_adb_.k` | 107744 B | `c28ec67cae75a5c8fece83a54bcd723ae09c9628e4c1a5bab76c449814649cac` |

## Cos'è

ELF ARM EABI5 statico (107.744 B), compilato con GCC 11.2.1 contro musl (stessa toolchain del client IoTBot della cartella 37, ma senza le sue stringhe). Il server `64[.]89[.]160[.]222` è scritto in chiaro con la stringa `armv7l` (architettura dichiarata); è nello stesso `/24` del server di Qkuys (`64[.]89[.]163[.]173`, cartella 08/02).

## Persistenza e controllo (dalle stringhe)

- Marcatore di versione `ak-respawn-v1` / `ak-rwn-v1`; per ogni istanza file `.<nome>.pid`, `.lock`, `.hb`, `.wd`, `.respawn` (anche `/tmp/.kworkerd.respawn`, nome di sapore "kworkerd").
- Copie `.ak_<pid>` in directory scrivibili (`/data/local/tmp`, `/var/tmp`, `/dev/shm`, `/tmp`), con scrittura in `.profile`.
- Cron ogni minuto (`crontab -l | grep -vF …; echo '* * * * * <bot>' | crontab -`, anche in `/etc/cron.d` e `/etc/crontabs`), avvio di `crond` se assente, unit **systemd utente** `ak.service` (`~/.config/systemd/user`, `systemctl --user enable/start`), file `/tmp/cb`.
- Controllo `noexec` sui punti di montaggio prima di scegliere la directory.

## Cosa non sappiamo

Protocollo verso il server, comandi accettati e funzione del bot (DDoS, proxy o altro) **non verificati**: nel binario non compaiono nomi di attacco in chiaro. Va considerato un agente generico con persistenza aggressiva.

## Decompilazione

| File | Contenuto |
|---|---|
| `decompiled/ak_bot_completo.c.xz` | 339 funzioni (con musl), `xz -9e` |
| `decompiled/ak_bot.indice_funzioni.tsv` | indirizzo, righe, nome |

## IOC

| Tipo | Valore |
|---|---|
| IP | `64[.]89[.]160[.]222` |
| File | `ak.service`, `.ak_<pid>`, `/tmp/.kworkerd.respawn`, `/tmp/cb` |
| Stringa | `ak-respawn-v1` |
