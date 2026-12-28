# Capacità del binario

Ricavate dalle stringhe decifrate e dalla posizione nel codice, **senza esecuzione**. Gli indirizzi tra parentesi rimandano a [stringhe_decifrate.txt](stringhe_decifrate.txt).

## Comandi dal C2

| Comando | Cosa fa (dal testo dei messaggi) |
|---|---|
| `!reverse_proxy`, `!proxy` | proxy inverso e proxy attraverso la vittima (`We dont have any internet to share`) |
| `!port_fwd`, `!delete_portfwd` | inoltro di porte |
| `!get_root` | prova gli exploit locali (`Got root!`, `LPE exploit failed`) |
| `!persistence` | installa la persistenza |
| `!clean_log` | cancella le tracce in `utmp`, `btmp`, `auth.log`, `secure` |
| `!utils` | scarica `utils.zip` e lo aggiunge al `PATH` |
| `#put` | caricamento file con ripresa e verifica SHA-256 |
| file | `cd`, copia, sposta, cancella, `mkdir`, scarica, carica |
| shell | terminale interattivo (PTY) |
| rete | `ip addr`, `ip route`, `ip neigh` |
| `screenshot` | cattura dello schermo tramite un server `Xorg` |
| `killsshd`, avvio `sshd` | gestione di un SSH proprio |

## Escalation dei privilegi

| Etichetta nel codice | Tecnica | Indizi |
|---|---|---|
| `elev: pwk` | **PwnKit**, CVE-2021-4034 (`pkexec`) | `GCONV_PATH=.`, `/tmp/policyd`, `pwnkit` |
| `susde` | **sudo `--chroot`**, CVE-2025-32463 | `sudo -R`, `Sudo.*1.9.1[4-6]`, `nsswitch.conf` falso con `libnss_/susde1354.so.2` |
| `sudo` | `sudo` senza password | `sudo -S -l` cerca `NOPASSWD` |
| `DF`, `CF1` | due exploit locali **non identificati** | `/tmp/fssu` reso SUID, `echo 3 > /proc/sys/vm/drop_caches`, `/tmp/.vcpy` |

Dopo ogni riuscita installa **`/bin/wizlmsh`**, una shell SUID root (`chmod 4755`) con la data copiata da `/bin/sh` (`touch -acmr`).

## Rootkit e occultamento

- **Librerie in `/etc/ld.so.preload`**: `/lib/libgcwrap.so`, `/lib/libpprocps.so`, `/lib/libfsnldev.so` (anche in `/dev/shm`). Nascondono processi e file elencati in `/dev/shm/.dmesg/pds` e `/dev/shm/.dmesg/ino`.
- **Strumenti di sistema falsificati**: `top`, `htop`, `ps`, `lsof`, `strace`, `ldd`, `crontab`, installati in `~/.local/bin` e messi in testa al `PATH`.
- **Funzioni shell** in `.bashrc`, `.profile`, `.zshrc`, `/etc/profile`: ridefiniscono `ls`, `ps`, `rm`, `ping`, `sudo` per rilanciare il malware.
- **Hook di `initramfs`** modificati per nascondere `~/.local/bin`.
- **Nomi di processo falsi**: 140, tra thread del kernel (`[kworker/0:1-events]`, `[scsi_eh_1]`) e servizi (`postgres: autovacuum launcher`, `nginx: master process nginx`, `php-fpm: pool www`, `/usr/sbin/cupsd -l`).
- **Si ferma davanti agli strumenti di analisi**: `tcpdump`, `wireshark`, `dumpcap`, `rkhunter`, `chkrootkit`, `unhide`, `kunai`, `sysmon`, `procmon`, `radare2`, `ghidra`. Alcuni nomi sono scritti al contrario (`ardihg`, `retnuhkr`).
- **Disattiva `apparmor` e `auditd`**; sposta i core dump in `/etc/coredumps`.
- **Riconosce i container** (`/.dockerinit`, `/proc/1/cgroup`).

## Persistenza

- Cron: `/etc/cron.d/perfclean`, `/etc/cron.hourly/perfclean`, `/etc/cron.daily`, crontab utente (`*/3`, `11 * * * *`), `~/.config/cron/`.
- Profili shell e `/etc/bash_profile`.
- Copie di sé in `/bin/.gsmpr`, `/lib/.gsmpr`, `/var/tmp/.gsmpr`, `/tmp/.gsmpr`.
- Riavvia i servizi principali (`cron`, `nginx`, `apache2`, `sshd`, `mysql`, `postfix`, …) perché carichino il rootkit.
- Rende utilizzabile la shell di account di sistema (`nologin` → `/bin/sh`).

## Mining

- Avvia un componente chiamato `pc` (variabili d'ambiente `AAPCRK=c1cH3IVckE39`, `XPMPCI`, `XPMPWS`, `XVEIL`). Il **wallet non è nel binario**: arriva dal C2.
- Elimina i miner concorrenti: cerca `nicehash`, `supportxmr`, `nanopool`, `hashvault`, `moneroocean`, `c3pool`, `stratum` nelle connessioni attive (`conn %s - CPU %.2f PID %d`) e termina `kinsing`, `kdevtmpfsi` e simili.
- Si sospende (`lc wait timeout, resuming`) mentre un utente usa `top`, `htop`, `lsof` e gli altri strumenti già citati.

## Corrispondenze con perfctl

Coincidono con i report pubblici su perfctl: `/tmp/.perf.c`, `/tmp/.xdiag`, nomi `perfctl` / `perfcc` / `perfclean`, Tor, UPX, rootkit tramite `ld.so.preload`, mining con proxyjacking, sospensione all'arrivo di un utente. Insieme alle stringhe decifrate, l'attribuzione è ora **solida**.
