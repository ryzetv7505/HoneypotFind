# Binary capabilities

Derived from the decrypted strings and their position in the code, **without execution**. The addresses in parentheses refer to [decoded_strings.txt](decoded_strings.txt).

## Commands from the C2

| Command | What it does (from the message text) |
|---|---|
| `!reverse_proxy`, `!proxy` | reverse proxy and proxy through the victim (`We dont have any internet to share`) |
| `!port_fwd`, `!delete_portfwd` | port forwarding |
| `!get_root` | tries the local exploits (`Got root!`, `LPE exploit failed`) |
| `!persistence` | installs persistence |
| `!clean_log` | wipes traces in `utmp`, `btmp`, `auth.log`, `secure` |
| `!utils` | downloads `utils.zip` and adds it to `PATH` |
| `#put` | file upload with resume and SHA-256 verification |
| files | `cd`, copy, move, delete, `mkdir`, download, upload |
| shell | interactive terminal (PTY) |
| network | `ip addr`, `ip route`, `ip neigh` |
| `screenshot` | screen capture via an `Xorg` server |
| `killsshd`, `sshd` start | management of its own SSH |

## Privilege escalation

| Label in the code | Technique | Clues |
|---|---|---|
| `elev: pwk` | **PwnKit**, CVE-2021-4034 (`pkexec`) | `GCONV_PATH=.`, `/tmp/policyd`, `pwnkit` |
| `susde` | **sudo `--chroot`**, CVE-2025-32463 | `sudo -R`, `Sudo.*1.9.1[4-6]`, fake `nsswitch.conf` with `libnss_/susde1354.so.2` |
| `sudo` | passwordless `sudo` | `sudo -S -l` looks for `NOPASSWD` |
| `DF`, `CF1` | two **unidentified** local exploits | `/tmp/fssu` made SUID, `echo 3 > /proc/sys/vm/drop_caches`, `/tmp/.vcpy` |

After each success it installs **`/bin/wizlmsh`**, a SUID root shell (`chmod 4755`) with its timestamp copied from `/bin/sh` (`touch -acmr`).

## Rootkit and concealment

- **Libraries in `/etc/ld.so.preload`**: `/lib/libgcwrap.so`, `/lib/libpprocps.so`, `/lib/libfsnldev.so` (also in `/dev/shm`). They hide the processes and files listed in `/dev/shm/.dmesg/pds` and `/dev/shm/.dmesg/ino`.
- **Forged system tools**: `top`, `htop`, `ps`, `lsof`, `strace`, `ldd`, `crontab`, installed in `~/.local/bin` and placed at the head of `PATH`.
- **Shell functions** in `.bashrc`, `.profile`, `.zshrc`, `/etc/profile`: they redefine `ls`, `ps`, `rm`, `ping`, `sudo` to relaunch the malware.
- **`initramfs` hooks** modified to hide `~/.local/bin`.
- **Fake process names**: 140, among kernel threads (`[kworker/0:1-events]`, `[scsi_eh_1]`) and services (`postgres: autovacuum launcher`, `nginx: master process nginx`, `php-fpm: pool www`, `/usr/sbin/cupsd -l`).
- **Stops in front of analysis tools**: `tcpdump`, `wireshark`, `dumpcap`, `rkhunter`, `chkrootkit`, `unhide`, `kunai`, `sysmon`, `procmon`, `radare2`, `ghidra`. Some names are written backwards (`ardihg`, `retnuhkr`).
- **Disables `apparmor` and `auditd`**; moves core dumps to `/etc/coredumps`.
- **Detects containers** (`/.dockerinit`, `/proc/1/cgroup`).

## Persistence

- Cron: `/etc/cron.d/perfclean`, `/etc/cron.hourly/perfclean`, `/etc/cron.daily`, user crontab (`*/3`, `11 * * * *`), `~/.config/cron/`.
- Shell profiles and `/etc/bash_profile`.
- Copies of itself in `/bin/.gsmpr`, `/lib/.gsmpr`, `/var/tmp/.gsmpr`, `/tmp/.gsmpr`.
- Restarts the main services (`cron`, `nginx`, `apache2`, `sshd`, `mysql`, `postfix`, …) so that they load the rootkit.
- Makes system accounts' shells usable (`nologin` → `/bin/sh`).

## Mining

- Starts a component called `pc` (environment variables `AAPCRK=c1cH3IVckE39`, `XPMPCI`, `XPMPWS`, `XVEIL`). The **wallet is not in the binary**: it comes from the C2.
- Kills competing miners: looks for `nicehash`, `supportxmr`, `nanopool`, `hashvault`, `moneroocean`, `c3pool`, `stratum` in active connections (`conn %s - CPU %.2f PID %d`) and terminates `kinsing`, `kdevtmpfsi` and similar.
- Suspends itself (`lc wait timeout, resuming`) while a user runs `top`, `htop`, `lsof` and the other tools already mentioned.

## Matches with perfctl

These match the public reports on perfctl: `/tmp/.perf.c`, `/tmp/.xdiag`, names `perfctl` / `perfcc` / `perfclean`, Tor, UPX, rootkit via `ld.so.preload`, mining with proxyjacking, suspension when a user arrives. Together with the decrypted strings, the attribution is now **solid**.
