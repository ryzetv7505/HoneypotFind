# 18 — perfctl dropper via PostgreSQL

Capture `2026-12-08 19:28 UTC` (script) and `19:39 UTC` (binary), PostgreSQL honeypot (`5432/tcp`). Static analysis only: **nothing was executed**, and there was no connection to the address hidden in the script or to the Tor network.

## Key data

| | |
|---|---|
| File | `sh` script, 4631 bytes, 114 lines, delivered as base64 inside `COPY ... FROM PROGRAM` |
| SHA-256 | `d5e229bed52a31897591fa479613bfca3de4fccb572db8cefdab6b8e912365cd` |
| Family | **perfctl** (solid attribution, see below) |
| Payload server | `hxxp://74.207.235[.]70/promocioni4.php` (Linode / Akamai, US) |
| Hidden address | `169.58.53[.]74:40208` (AS51167 Contabo, DE), written to `/tmp/.xdiag/int/xppi` |
| Attacker | `154.16.112[.]232` (HostForWeb / IPXO, US) |
| Binary | `/tmp/httpd`, 11155383 bytes, MD5 `088fcfc676ea316276a653dc5867a607`, SHA-256 `dcf8083121c9a15ea4f0f724d3f6d968ea8de7644021afa4bc07d22bc838c438` |
| Unpacked binary | 20473440 bytes, SHA-256 `58c09d9eaa2ce48bfdb7625359634fce00410405379ab4edd4264eeeb07d12ef` |
| C2 | **10 `.onion` addresses** via Tor (ports `443`/`80`) and **4 direct C2s**: `38.87.219[.]14:48504`, `103.245.231[.]81:51845`, `209.141.59[.]180:15633`, `46.182.223[.]25:29582` |
| All indicators | [IOC.md](IOC.md) |

## Infection chain

1. `08:51` and `10:03`: the same IP logs in as `postgres` without a password and tries the same chain. At `10:03` the query arrives truncated and yields no sample.
2. `19:28`: `GRANT pg_execute_server_program TO postgres`, `SELECT version()` (reply `x86_64`), then a throwaway table (`_<32 hex>`) filled with `COPY ... FROM PROGRAM 'env e5a268f2ed486f16a51ffb43329ca019=1 echo <base64> ...'` and dropped immediately.
3. The decoded script is the dropper: see [modules/02_dropper.sh](modules/02_dropper.sh).

Query details in [modules/01_sql_chain.md](modules/01_sql_chain.md).

## Behavior

- **x86_64 only**: on other architectures it exits immediately.
- **Kills competitors** if not root: `kdevtmpfsi`, `kinsing`, `pg_mem`, `kthreaddk`, `postgres-system` and other known miners. It pauses (`kill -STOP`) processes launched from `/tmp/init` and `/tmp/mysql`, and kills those whose executable was deleted or lives in `/tmp/systemd`, `/tmp/postgresql`, `rediserver`. It spares its own files (`.perf.c`, `.b.bpn`, `.i.ipr`, …).
- **Prepares `/tmp`**: remounts it `exec` if it is `noexec`, and removes the immutable attributes from `/tmp`, crontab and `/etc/ld.so.preload`.
- **Writes the hidden address**: a second base64 payload, run with `EFF=53 YIC=74 FCM=169 GOC=58`, reassembles `169.58.53[.]74:40208` and saves it to `/tmp/.xdiag/int/xppi`. The role of this address is not verified.
- **Avoids double installation**: exits if the process in `/tmp/.xdiag/p` is alive, if a connection exists on ports `44870`/`63582`, or if `/tmp/.xdiag/ver` contains `az-v4.3`. A lock `/tmp/.install.pid34` lasts 5 minutes.
- **Downloads the binary** to `/tmp/httpd` with three methods in sequence: `curl`, `wget`, and finally hand-written HTTP over `/dev/tcp`. All three use the User-Agent **`curl/7.74.9`**.
- **Checks size and MD5**, then starts it as `httpd` with `KRI=kr` in the environment and `/tmp` at the head of `PATH`. It leaves a copy with a random 14-letter name in `/dev/shm` or `/tmp`, which it reuses on the next infection.

## User-Agent-conditioned delivery (confirmed)

At `19:29:00` the honeypot followed the URL presenting itself as `curl/7.81.0` and received `HTTP 200` with a **1-byte** body (`1`), the SHA-256 `6b86b273…` of the string `1`.

At `19:39:55` the same request, with the script's User-Agent **`curl/7.74.9`**, returned the real binary: size and MD5 match exactly what the script checks. The server delivers the malware only to clients that present themselves as the dropper, as Aqua Nautilus had documented for perfctl. Anyone analyzing with their own tools receives `1`.

## Main binary

In short, with details in the modules:

- **[Structure and encryption](modules/03_binary_and_encryption.md)**: UPX with a tampered signature (`3D F2 B7 9B`), Go 1.19 obfuscated with garble, embedded **Tor 0.4.9.15**. The author's strings are encrypted with single-byte XOR, with a different key for each string; we decrypted 2506 of them ([list](modules/decoded_strings.txt)).
- **[C2 configuration](modules/04_c2_config.md)**: 10 `.onion` C2s, 4 direct IP:port C2s, an onion service of its own on the victim, local SOCKS proxy `127.0.0.1:63582`. If Tor is blocked it falls back to an obfs4 bridge or to about 430 public proxies.
- **[Capabilities](modules/05_capabilities.md)**: remote shell, proxy and port forwarding, file transfer and screenshots; root exploits (PwnKit CVE-2021-4034, sudo `--chroot` CVE-2025-32463 and two unidentified ones) with a SUID shell `/bin/wizlmsh`; rootkit via `/etc/ld.so.preload` (`libgcwrap.so`); forged system tools; 140 fake process names; persistence via cron and shell profiles; mining with competitor killing.

**Limitations:** everything comes from static analysis, without execution. We did not extract the encrypted auxiliary binaries (exploits, rootkit, forged tools), nor reconstruct the C2 protocol or the wallet, which comes from the C2. No address was contacted. The Ghidra dump is not published: with this obfuscation it would be just noise.

## Attribution to perfctl

These match the public reports on perfctl: the `/tmp/.xdiag` folder, the `/tmp/.perf.c` folder, the `httpd` binary in `/tmp`, the name `perfctl` in `pkill`, the User-Agent-conditioned delivery and the list of competing miners killed. The decrypted binary adds Tor, UPX, a rootkit via `ld.so.preload`, the names `perfcc` and `perfclean`, suspension while a user is active, and the killing of competing miners. The attribution is **solid**. At 11 MB it is larger than the roughly 9 MB reported in 2024 and includes Tor 0.4.9.15, so it is a more recent version.

## Code flaws

- In the `/dev/tcp` downloader the port is read **after** stripping the port from the host and ends up in `POST` instead of `PORT`: it only works on port 80.
- `ls -la /tmp|grep -q -F .xdiag|grep -q 'drwxr-xr-x'`: the first `grep -q` prints nothing, so the second always fails and the `chmod 755` runs anyway.
- `ls -l $tf|grep -q $asz` checks the size as a substring of the line.

## Detection

- [`../yara/perfctl_dropper.yar`](../../../../yara/perfctl_dropper.yar) rules: the script, the packed binary (UPX signature `3D F2 B7 9B`) and the unpacked one.
- A process that is not Tor but contains Tor (traffic to Tor relays from an `httpd` in `/tmp`).
- Folders `/tmp/.xdiag` and `/tmp/.perf.c`, files `/tmp/.xdiag/int/xppi`, `/tmp/.xdiag/p`, `/tmp/.xdiag/ver`, `/tmp/.install.pid*`.
- `httpd` process with its executable in `/tmp` or `/dev/shm`; environment variable `KRI=kr`.
- HTTP requests with the exact User-Agent `curl/7.74.9`.
- PostgreSQL: `GRANT pg_execute_server_program`, `_<32 hex>` tables created and dropped within a second, `COPY ... FROM PROGRAM` with `base64 -d`.

## Mitigation

- Do not expose PostgreSQL to the internet; never use `trust` or an empty password for `postgres`.
- Revoke `pg_execute_server_program` from application roles.
- `noexec` on `/tmp` and `/dev/shm` (the script attempts a `remount`, which only succeeds as root).

## MITRE ATT&CK (20.1)

| Technique | Name | Evidence | Source |
|---|---|---|---|
| `T1190` | Exploit Public-Facing Application | PostgreSQL exposed without a password | observed |
| `T1059.004` | Unix Shell | `COPY ... FROM PROGRAM` + `sh` | observed |
| `T1027` | Obfuscated Files or Information | script and address in base64, IP split into variables | observed |
| `T1140` | Deobfuscate/Decode Files or Information | `base64 -d` | observed |
| `T1105` | Ingress Tool Transfer | `curl`/`wget`/`/dev/tcp` | code |
| `T1489` | Service Stop | killing competing miners | code |
| `T1222.002` | Linux File and Directory Permissions Modification | `chattr -ia`, `chmod` | code |
| `T1027.002` | Software Packing | UPX with a tampered signature | static analysis |
| `T1090.003` | Multi-hop Proxy | embedded Tor, onion service | static analysis |
| `T1068` | Exploitation for Privilege Escalation | PwnKit, sudo `--chroot` | decrypted strings |
| `T1574.006` | Dynamic Linker Hijacking | `/etc/ld.so.preload` | decrypted strings |
| `T1053.003` | Cron | `perfclean`, user crontab | decrypted strings |
| `T1546.004` | Unix Shell Configuration Modification | `.bashrc`, `.profile`, `/etc/profile` | decrypted strings |
| `T1548.001` | Setuid and Setgid | `/bin/wizlmsh` SUID | decrypted strings |
| `T1562.001` | Disable or Modify Tools | `apparmor`, `auditd` disabled | decrypted strings |
| `T1070.002` | Clear Linux or Mac System Logs | `utmp`, `btmp`, `auth.log`, `secure` | decrypted strings |
| `T1496` | Resource Hijacking | mining, killing competitors | decrypted strings |
| `T1036.005` | Match Legitimate Resource Name or Location | binary named `httpd` | code |
| `T1082` | System Information Discovery | `uname -m`, `SELECT version()` | observed |

## Sources

- Aqua Nautilus, *perfctl: A Stealthy Malware Targeting Millions of Linux Servers* (October 2024).
- SANS ISC, *From Perfctl to InfoStealer* (9 October 2024).

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: Ghidra WARNING comments removed and, where indicated, library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `promocioni4_unpacked.c.xz` | 3,041 KB | full Ghidra export |
| `promocioni4_unpacked.function_index.tsv` | 389 KB | address, lines, name |

Go binary **obfuscated with garble** (even the standard library names are random): the author's code cannot be separated out. Full compressed export (`.c.xz`) plus function index.
