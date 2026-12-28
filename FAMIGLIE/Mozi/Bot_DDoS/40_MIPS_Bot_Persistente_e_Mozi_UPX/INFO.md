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

ELF MIPS BE statici **impacchettati con UPX 3.95**, con l'intestazione `p_info` azzerata (come in Mozi): `upx -d` fallisce con "p_info corrupted". Li ho spacchettati con `script/upx_nrv2b_mips.py` (metodo NRV2B, 3 blocchi): ne escono due ELF MIPS di ~351 KB (non pubblicati: binari).

**Sono Mozi (botnet P2P su DHT)**, confermato dal contenuto spacchettato: bootstrap `dht.transmissionbt.com:6881`, messaggi DHT `ping`/`find_node`/`announce_peer`, richieste `GET /Mozi.a|m|…`, exploit con `wget …/Mozi.a` verso router (Netgear `setup.cgi`, JAWS `/shell?cd+/tmp…`, `board.cgi`, `/language/Swedish…`), comando Huawei `cfgtool … acsMozi`, persistenza `/etc/init.d/S95baby.sh`. I due file differiscono per 36.368 byte (due build).

## IOC

- `102[.]135[.]110[.]39`; file `/tmp/.e`, `/var/tmp/<nome>`, `/etc/cron.d/<nome>`.
- Mozi: `dht[.]transmissionbt[.]com:6881`, `/etc/init.d/S95baby.sh`, stringa `acsMozi`.

## Limiti

Nome dei file di persistenza di `telnet_mips` deciso a runtime; per i due Mozi la rete è P2P (nessun C2 fisso).

## Decompilazione

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), poi `clean_c.py`: tolti i commenti WARNING di Ghidra e, dove indicato, le funzioni di libreria.

| File in `decompiled/` | Dimensione | Cosa contiene |
|---|---:|---|
| `mips_bot_persistente.c` | 443 KB | esportazione completa Ghidra |
| `mips_bot_persistente.indice_funzioni.tsv` | 13 KB | indirizzo, righe, nome |
| `mozi_mips_bin_unpacked.c` | 681 KB | esportazione completa Ghidra |
| `mozi_mips_bin_unpacked.indice_funzioni.tsv` | 12 KB | indirizzo, righe, nome |
| `mozi_mips_i_unpacked.c` | 681 KB | esportazione completa Ghidra |
| `mozi_mips_i_unpacked.indice_funzioni.tsv` | 12 KB | indirizzo, righe, nome |

`telnet_mips` è strippato; i due Mozi sono stati spacchettati con `upx_nrv2b_mips.py` e poi decompilati (le stringhe MIPS non sono risolte da Ghidra).
