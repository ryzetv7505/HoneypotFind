# 40 — MIPS: bot con persistenza aggressiva e due ELF UPX tipo Mozi

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `e8ceced0ca28d68f_telnet_mips` | 169.592 B | `e8ceced0ca28d68f4062d0c0e263ab1ad38b8a1898b156d72a4cfb1261a78d1b` |
| `2e4506802aedea2e_telnet_bin.sh` | 132.876 B | `2e4506802aedea2e6d53910dfb296323be6620ac08c4b799a879eace5923a7b6` |
| `c672798dca67f796_telnet_i` | 132.860 B | `c672798dca67f796972b42ad0c89e25d589d2e70eb41892d26adbb6a79f63887` |

## `telnet_mips` (169.592 B)

ELF MIPS BE statico strippato. Indirizzo incorporato `102[.]135[.]110[.]39`. Si installa in `/var/tmp/<nome>` e `/usr/lib/<nome>` e rende il file immodificabile con `chattr +i`. Persistenza multipla: crontab utente, `/etc/cron.d/<nome>`, `/etc/crontab`, `/etc/rc.local`, script in `/etc/init.d/`, unità systemd "System Service" (`Restart=on-failure`), righe in `/root/.bashrc`, `.profile`, `.bash_profile`. Pulizia aggressiva: cancella i file/cartelle nascosti in `/tmp`, `/var/tmp`, `/dev/shm` (esclusi `.e`, `.eclipse`, `.box`, `.u.*`) e tenta di scrivere 0 in `/proc/sys/kernel/pid_max` (il kernel rifiuta valori così bassi: l'effetto reale non è verificato). Scarica il passo successivo in `/tmp/.e` con `wget`/`curl` e lo esegue.

## `telnet_bin.sh` e `telnet_i` (132.876 e 132.860 B)

ELF MIPS BE statici **impacchettati con UPX 3.95**, senza sezioni. Tracce visibili: `/proc/self/exe`, `>/tmp/gm`, `User-Agent:`. La stringa `>/tmp/gm` compare anche nel campione Mozi della cartella `06_KITFFB_Mozi_P2P`: **probabile Mozi**, non confermato perché il contenuto non è stato spacchettato (strumento `upx` non disponibile).

## IOC

- `102[.]135[.]110[.]39`; file `/tmp/.e`, `/var/tmp/<nome>`, `/etc/cron.d/<nome>`.

## Limiti

Nome dei file di persistenza deciso a runtime; UPX non rimosso; nessun C2 decodificato per i due Mozi.
