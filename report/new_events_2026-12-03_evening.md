# New Events & Forensic Analysis — 2026-12-03 (Evening, 17:30–19:10 UTC)

> [!IMPORTANT]
> Samples in quarantine on the sensor rose from **60 (7 unique hashes)** to **111 (9 unique hashes)**, the **Telnet deploy rate** rose to **39.7%**, **APT-like** actors rose to **13**, and the automatic **`C2_REUSED`** rule on `c2_watch.json` fired live on `77.239.124.124`.

---

## 1. New `std000` recompilation (`77.239.124.124`, `AS198364 Banatsync SRL`, Paris)
At **18:56 UTC** the operator dropped (via HTTP `:8085` + TFTP UDP) two new builds archived in quarantine (`chmod 400`) in `04_STD000_DDoS_and_Miner/`:
- `std000_armv7l_v2_86e5786d.elf` (`312,500 B`) — SHA-256: `86e5786d3e832d38c41694800a1ea5f9f555e0790c11828c9d64347c89a9da7e`
- `std000_armv4l_v2_1f0170fc.elf` (`226,444 B`) — SHA-256: `1f0170fc94157aa937b388dce51642bf1fca52ef30f2ca29bba3d78255b643c3`

### Static diff outcome, v1 vs v2
- **Same size on disk** (`312,500 B` and `226,444 B`), but the `LOAD` segment (`R E`) grew by exactly **`+0x108` (`+264` bytes)** (`0x4b1ec` → `0x4b2f4`), shifting `.ARM.exidx` from `0x4b1e4` to `0x4b2ec`.
- **The encrypted C2 blob at `0x46ef4` is byte-for-byte identical** between v1 and v2: same C2, same campaign, binary recompiled with extra data.
- The **`[AEGIS] C2_REUSED | 77.239.124.124`** alert fired twice (`18:18:59 UTC` and `18:56:29 UTC`).

---

## 2. Verification of the `shell.js` fix (`find` + `ls /proc`): `77.239.124.79` (same `/24` as `std000`!)
At **17:31–17:32 UTC**, a Go SSH bot (`77.239.124.79`, same `/24` `AS198364 Banatsync SRL`) ran exactly the two anti-honeypot checks that you had fixed:
1. `if command -v find >/dev/null 2>&1; then find / -maxdepth 4 -xdev -type f | wc -l; else echo FIND_MISSING; fi` → **passed (`1572`)**
2. `ls /proc | wc -l` → **passed (`207`)**

The bot **did not abort** and went on with more than 12 deep checks (`/proc/uptime`, `/proc/net/tcp`, `nproc`, `/proc/cpuinfo`, `/proc/version`, `ls /proc | grep -E '^[0-9]+$' | wc -l`, `/etc/passwd`, `/proc/net/dev`, `~/.bash_history`).

---

## 3. Two new Mirai Echo-Loader nodes (`101.53.134.34:2345`, canary `HISILICON`)
- **`163.0.30.66`** (`Guangzhou, CN`, `AS17816 China Unicom`, `18:59 UTC`): 43 Telnet events, `/root/.d` drop (`768 B`, `671cb11d...`, truncated variant of the same family).
- **`119.199.176.30`** (`Jinju, KR`, `AS4766 Korea Telecom`, `19:06 UTC`): 53 Telnet events, canary `HISILICON`, write probes on `/var/.f`, `/var/tmp/.f`, `/var/run/.f`.

---

## 4. Other notable actors (18:45–19:00 UTC)
- **`205.147.17.12`** (`Oslo, NO`, **`AS208172 Proton AG` / ProtonVPN**, `18:49 UTC`): in 9 seconds it created, started, ran `/exec` on and removed (`DELETE ?force=true`) **4 containers** on the Docker API `:2375` — an automated escape-verification harness behind a VPN.
- **`148.163.81.207`** (`Phoenix, US`, `AS53755 Input Output Flood LLC`, `18:57 UTC`): SSH worker held by AEGIS for **126 minutes** (`WORKER_HELD`); it ran a full audit (20 commands: `ps aux`, `netstat -tulpn`, `mount`, `env`, `ip addr`, `/tmp` write test, `cat /etc/passwd`, `cat /etc/shadow`).
- **`77.90.185.243`** (`16:40 UTC`): multi-service actor (`docker` + `http` + `https`, `GET /.env`), bringing **APT-like** actors to **13**.
