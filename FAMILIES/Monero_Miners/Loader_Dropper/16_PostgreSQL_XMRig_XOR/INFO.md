# 16 — PostgreSQL → XMRig obfuscated with XOR

> **Defensive note:** Static analysis and passive telemetry only. The original binaries are kept in quarantine (`chmod 0400`) in the local archive and are not distributed in the public repository.

---

## 1. Sample identifiers

### `xmrig.x (as downloaded)`

| Field | Value |
|---|---|
| **Size** | `8,350,992` bytes |
| **Format** | `XOR data, repeated key "Jv42"` |
| **First capture (UTC)** | `2026-12-08 12:57:05` |
| **SHA-256** | `a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5` |
| **SHA-1** | `0f13e6e989bf545a271636325cf1b3dc810f25fd` |
| **MD5** | `828c2b61f809a8f9e26bdde2b4cc0c40` |
| **VirusTotal** | https://www.virustotal.com/gui/file/a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5 |

### `xmrig (decoded)`

| Field | Value |
|---|---|
| **Size** | `8,350,992` bytes |
| **Format** | `ELF 64-bit LSB, x86-64, static` |
| **First capture (UTC)** | `2026-12-08 12:57:05` |
| **SHA-256** | `b20f39fc00d242e706b6c30367ad811c676e0575050a4ec2f30104b696944b49` |
| **SHA-1** | `c9bb4fc8eadaad35e50de087e3bbd5969cb2df2f` |
| **MD5** | `e1b3e738928012a07dfce8659b3ff31d` |
| **VirusTotal** | https://www.virustotal.com/gui/file/b20f39fc00d242e706b6c30367ad811c676e0575050a4ec2f30104b696944b49 |

### Capture of 2026-12-08 20:42 UTC (source `201.103.151[.]187`)

Files written on the target via `COPY ... TO PROGRAM 'base64 -d > ...'` and reconstructed by the sensor.

| File on target | Type | Bytes | SHA-256 | Analysis |
|---|---|---|---|---|
| `/tmp/.x/config.json` | XMRig config | 1174 | `95f5df410163b693ce1109bd47bacdf9d0e88b43e171f98eeb33e6f6cc711136` | [08_full_config.md](modules/08_full_config.md) |
| `/tmp/.x/watch.sh` | miner watchdog | 3633 | not published: contains the sensor identifier | [07_watch.sh](modules/07_watch.sh) |
| `/tmp/.x/km.service` | system-level systemd unit | 202 | `bec7c9a853ad40d30b140064537c839d57432b2a8fcc272ce0635cb538a2f006` | [09_persistence.md](modules/09_persistence.md) |
| `/tmp/.x/kw.service` | user-level systemd unit | 160 | `e67d30bd2dfb446eb8ace3a1cf9ecbf195a2c2f2269a8a92b48189cc695c33c1` | [09_persistence.md](modules/09_persistence.md) |
| `/tmp/.pk` | PwnKit, ELF x86-64 | 18040 | `44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879` | [10_pwnkit.md](modules/10_pwnkit.md) |
| `/tmp/.pks` | PwnKit, source to compile | 1225 | `115b910a67aa7f94f3eebbc0981dc4d60058c705cd0462608566c4a75eeaaa88` | [10_pwnkit.md](modules/10_pwnkit.md) |

The payload `hxxp://k.vietnam852[.]com:88/look/xmrig.bin`, downloaded by the sensor at 20:53:59 UTC, is **already in cleartext** and has SHA-256 `b20f39fc…`, the same as the decoded file above: same XMRig 6.26.0, without XOR.

PwnKit (ELF): SHA-1 `869e68253bb602144b3750c277eda1ed0b08534a`, MD5 `a63eb43c6c694570f4aca391b8111439`, [VirusTotal](https://www.virustotal.com/gui/file/44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879).

## 2. Verdict

The decoded file has the **same SHA-256** as `xmrig` in the official archive `xmrig-6.26.0-linux-static-x64.tar.gz` (GitHub release `xmrig/xmrig` v6.26.0). It is a legitimate, **unmodified** Monero miner, abused. The hash of the decoded file alone is therefore not an indicator of compromise for this campaign: the wrapper, the domain, the paths and the SQL chain are.

## 3. Attack chain (2026-12-07, source `62.84.182[.]254`)

| Time (UTC) | Event |
|---|---|
| `21:27:43–44` | First wave: 9 connections as `postgres`, only `SET statement_timeout=180000` |
| `21:28:30` | Second wave: 9 connections, `SELECT version()` and privilege check |
| `21:28:30–31` | Hardware reconnaissance and search for competing miners |
| `21:28:31` | Writing of config, launch script and crontab |

The second wave lasts about 1.2 seconds. The connections repeat the same operations in parallel. The sensor answered the reconnaissance with empty results and the attacker wrote the files anyway: the write does not depend on the outcome of the reconnaissance.

Full queries in [modules/05_sql_chain.md](modules/05_sql_chain.md).

The sensor did not download the file during the session: it was retrieved the next day from the URL found in the script.

### Second session (2026-12-08, source `201.103.151[.]187`)

Same tool, more complete version: this time the sensor recorded the full commands.

| Time (UTC) | Event |
|---|---|
| `20:40:32` | First wave: 20 connections as `postgres`, `admin`, `pgsql`, `test`, only `SET statement_timeout` |
| `20:42:23` | Second wave: checks for `COPY PROGRAM`, `pg_read_file`, large objects and `COPY TO` file |
| `20:42:26` | Reconnaissance: CPU, RAM, HugePages, cgroup, competing miners, egress test to `15.235.234[.]220:443` |
| `20:42:30` | Writing of `/tmp/.x/config.json` and `/tmp/.x/watch.sh`, watchdog started |
| `20:42:36` | Persistence: crontab, system-level and user-level systemd, shell profiles |
| `20:42:51` | 140 miner checks (`MINER_ALIVE`) |
| `20:43:44` | Third wave: root escalation with PwnKit, precompiled ELF and source compiled in place |
| `20:43:56` | Last query |

Details in [modules/06_session_2026-12-08.md](modules/06_session_2026-12-08.md).

**What changed compared to Dec 7**

- **Folder and name:** folder `/tmp/.x`; miner named `[kworker]` to look like a kernel thread.
- **Watchdog:** `watch.sh` re-downloads and restarts the miner every 30 seconds and sends telemetry to `pg.vietnam852[.]com:88/count/xmr.php` (victim identifier, hashrate, accepted shares, pool).
- **Download:** `xmrig.bin` arrives in cleartext; HTTP with `wget` and FTP with credentials `123:123` remain as fallbacks.
- **Pool and wallet:** now known, see [08_full_config.md](modules/08_full_config.md).
- **Persistence:** six mechanisms instead of the crontab alone.
- **Escalation:** PwnKit (CVE-2021-4034) to install the systemd service as root.

## 4. Tool profile (inferences)

- **Probably Windows-based.** The temporary file names (`/tmp/_sh_pg<SENSOR>_<T>_<n>`) contain a counter in milliseconds. All 18 distinct values observed fall on the `15.625 ms` grid, the typical Windows system timer resolution (`GetTickCount64`).
- **Machine uptime:** if the counter starts at boot, about 50 days.
- **Suffix `<n>`:** constant per command (`8467` for `nproc`, `6334` for `uname`); probably derived from the command text.
- **Concurrency:** multiple parallel connections with two redundant execution methods.

These are deductions from the telemetry: the tool was not recovered.

**Update of Dec 8.**
- **Same tool:** the suffixes match (`8467` for `nproc`, `6334` for `uname -m`).
- **Windows hypothesis weakened:** only 15 counters out of 76 fall on the 15.625 ms grid. The counter starts at about 21.1 million ms, i.e. about 5.9 hours of uptime. The grid observed on Dec 7 is no longer enough to indicate the operating system.

## 5. Wrapper analysis

- **Scheme:** XOR with a repeated 4-byte key, `Jv42`, over the whole file. No header added and no compression.
- **How to derive it:** the first 4 bytes of an ELF are known (`7F 45 4C 46`); XORing with `35 33 78 74` returns the key.
- **Obvious tell:** every aligned run of zeros shows the key in cleartext: `120,827` 4-byte blocks out of `2,087,748`.
- **Effect:** the file has no ELF magic and its hash does not match that of XMRig, so it evades checks based on those two things. Entropy goes from `6.44` (decoded) to `7.18` bits per byte.

## 6. Infrastructure

| Role | Indicator | Network (whois) |
|---|---|---|
| Attack source | `62.84.182[.]254` | Contabo GmbH, `AS51167`, DE |
| Staging | `k.vietnam852[.]com:88` → `177.104.169[.]18` (resolution of Dec 8) | EVEO S.A., `AS53107`, BR |
| Attack source (Dec 8) | `201.103.151[.]187` | Uninet S.A. de C.V., `AS8151`, MX |
| Bot telemetry | `pg.vietnam852[.]com:88/count/xmr.php` → `177.104.169[.]18` (same server) | EVEO S.A., `AS53107`, BR |
| Egress test | `15.235.234[.]220:443` (TCP connection only) | OVH Hosting, CA |
| Pools (abused public services) | `xmr-ru.kryptex[.]network:7029`, `xmr-hk.kryptex[.]network:7029`, `xmr-us-east1.nanopool[.]org:10300` | — |

The domain name does not indicate the server's location.

## 7. IoCs

| Type | Value |
|---|---|
| URL | `hxxp://k.vietnam852[.]com:88/look/xmrig.x` |
| URL | `hxxp://k.vietnam852[.]com:88/look/xmrig.bin`, `fxp://123:123@k.vietnam852[.]com/look/xmrig.bin` |
| URL (telemetry) | `hxxp://pg.vietnam852[.]com:88/count/xmr.php?data=` |
| Source IP (Dec 8) | `201.103.151[.]187` |
| Monero wallet | `4Ao7AGamzR4cs4E4uK5tcFF9TR6ouXMY4LAi64jHGYQZRWYCupQ7coBGzE7BtcHBWvQFreNEMg1s9iws7ejgwZtB1gQ55Uq` (worker `PG1028PL`) |
| SHA-256 (PwnKit ELF) | `44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879` |
| SHA-256 (PwnKit source) | `115b910a67aa7f94f3eebbc0981dc4d60058c705cd0462608566c4a75eeaaa88` |
| Files (Dec 8) | `/tmp/.x/[kworker]`, `/tmp/.x/watch.sh`, `/tmp/.x/config.json`, `/tmp/.x/xmr.log`, `/tmp/.x/watch.log`, `/tmp/.pk`, `/tmp/.pks`, `/tmp/.pke/`, `/tmp/.pwsh` (SUID) |
| Persistence (Dec 8) | `/etc/systemd/system/[kworker].service`, `~/.config/systemd/user/kw.service`, crontab `*/5` with `watch.sh`, `~/.profile`, `~/.bash_profile`, `~/.bashrc` |
| Local network | XMRig API on `127.0.0.1:18001` |
| Source IP | `62.84.182[.]254` |
| SHA-256 (wrapper) | `a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5` |
| XOR key | `Jv42` |
| Files | `/tmp/xmrig_pg*`, `/tmp/.xc_pg*`, `/tmp/.xo_pg*`, `/tmp/.xr_pg*`, `/tmp/xmr.log` |
| Persistence | `/var/spool/cron/crontabs/postgres` |
| MITRE ATT&CK | T1190, T1059.004, T1053.003, T1027, T1105, T1496, T1543.002, T1546.004, T1036.004, T1068, T1082, T1016 |

## 8. Limitations of the analysis

- The Dec 7 launch script, config and reconnaissance are **truncated**: at the time the sensor recorded only the first 400 characters and no other copies exist. The Dec 8 session fills the gaps: pool, wallet, alternative downloads and decoding are documented. It is not proven that the Dec 7 config used the same wallet.
- The real outcome of the commands on a real system is not observable: the sensor answers with empty results.
- During the Dec 8 session the sensor mistook the telemetry URL for a download and sent requests to the counter; the server replied `400`. The behavior has been fixed.
- The XOR key is confirmed by the exact match with the official release.

## 9. Wrapper decoding

Do not run the resulting file.

```python
import sys
KEY = b'Jv42'
data = open(sys.argv[1], 'rb').read()
open(sys.argv[2], 'wb').write(bytes(c ^ KEY[i % 4] for i, c in enumerate(data)))
```

Rule in [`../yara/postgresql_xmrig_xor.yar`](../../../../yara/postgresql_xmrig_xor.yar).

## 10. Mitigations

- Do not expose PostgreSQL to the Internet; no `trust` authentication and use strong passwords.
- No application role with `SUPERUSER` or `pg_execute_server_program`.
- Monitor `COPY ... PROGRAM` and the `postgres` user's crontab.

## Decompilation

Ghidra export of the decoded XMRig in `decompiled/` (full compressed `.c.xz` and function index).
