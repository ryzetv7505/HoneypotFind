# AEGIS // SENTINEL — 24h Capture Report (`2026-12-03`)

> [!IMPORTANT]
> Over the last 24 hours the sensor `<IP-SENSORE>` reached a **55.1% global deploy rate**, a **36.9% Telnet deploy rate** (exceeding the 30% target), **2 complete RTSP sessions**, **12 APT-like actors (>=3 services)** and **60 quarantined samples** (**7 unique hashes**).

---

## 1. 24h KPIs (`aegis-digest`)

| Metric | Value |
|---|---|
| **Total events (24h)** | `49,784` (`478` unique IPs, `382` new) |
| **Global deploy rate** | **`55.1%`** (`38 / 69`) |
| **Telnet deploy rate** | **`36.9%`** (`24 / 65`, `105` unique IPs, `9,405` events) |
| **Samples captured (quarantine)** | **`60`** (`7` unique hashes — `58` ELF ARM, `1` ELF x86, `1` Script) |
| **RTSP sessions completed** | **`2`** (`20` IPs on port `554`) |
| **APT-like (multi-service >=3)** | **`12`** |
| **Docker API** | `273` connections, `17` containers created, `2` image pulls |
| **Decoy access** | `48` (`/.env`, `/.bash_history`, `/.aws/credentials`, `/etc/config/wireless`, `jenkins:/credentials.json`) |

---

## 2. Local Samples Archive (`samples/`, all `chmod 400`)

| # | Family / Type | Local file | Size | Drops (24h) | Extracted C2 / Payload Server | SHA-256 (first 16 digits + VT) |
|---|---|---|---|---|---|---|
| 1 | **std000 HTTP/2 DDoS** (`ELF ARMv7l`) | `std000.armv7l.elf` | `312.5 KB` | `16` (`77.239.124.124`) | `77.239.124.124:8085` | [`bf634d4722e7cad7...`](https://www.virustotal.com/gui/file/bf634d4722e7cad7f44fa190bd05d66d63e5843b841f9680b00aee765df3addc) |
| 2 | **std000 HTTP/2 DDoS** (`ELF ARMv4l`) | `std000.armv4l.elf` | `226.4 KB` | `16` (`77.239.124.124`) | `77.239.124.124:8085` | [`caa0f4477d284204...`](https://www.virustotal.com/gui/file/caa0f4477d284204428f83f7b355fca41409f4f528f240c832636dc73d82ad02) |
| 3 | **Deathstar 11-arch dropper** (`POSIX sh`) | `smhfatty.sh` | `4.2 KB` | `1` (`108.165.95.36`) | `5.175.221.19:9982` | [`cc7c94765271c324...`](https://www.virustotal.com/gui/file/cc7c94765271c3243104cdf0531dab6e51ebbd28ad0e8f3be306caa563353a68) |
| 4 | **Mirai HTTP Stager** (`ELF ARM EABI5`) | `stager_arm.elf` | `856 B` | `6` (`195.178.110.204`) | `82.39.155.169:80` (`GET /armv7l`) | [`d44a31fd775f06f1...`](https://www.virustotal.com/gui/file/d44a31fd775f06f1de1fdb3e384df4e31cc3d69ccf45134411d428b5c1cb48e7) |
| 5 | **Mirai HTTP Stager** (`ELF Intel i386`) | `stager_x86.elf` | `912 B` | `1` (`195.178.110.204`) | `82.39.155.169:80` (`GET /i586`) | [`c4283306a7b20aa6...`](https://www.virustotal.com/gui/file/c4283306a7b20aa6a32ba39c8246653aac5f4ff0fb536ec9471c35f277ee8b00) |
| 6 | **Mirai `dlr` Echo-Loader** (`ELF ARM`) | `captured_d.elf` | `1,300 B` | `19` (`8` distinct IPs) | `101.53.134.34:2345` | [`4174a452a465c410...`](https://www.virustotal.com/gui/file/4174a452a465c4104c895d326cc6b2f31f3706b6ba5272c4baea2063802624f6) |
| 7 | **Mirai `dlr` truncated** (`ELF ARM`) | `stager_trunc_arm.elf` | `768 B` | `1` (`175.196.131.202`) | port `2345` (same family as #6) | [`671cb11dc90d4cd4...`](https://www.virustotal.com/gui/file/671cb11dc90d4cd4001ee466980a86d60f82ca1af8b8b4174864c427441241e2) |

---

## 3. Crypto Miner & Container Escape (Docker / SSH)

- **XMRig Crypto Miner (Docker API `:2375`)**:
  - **Source**: `176.65.144.5` (`2` deploys at `07:18 UTC` and `08:12 UTC`)
  - **Image**: `metal3d/xmrig:latest`
  - **Pool**: `gulf.moneroocean.stream:10001`
  - **Monero Wallet**: `45zFhGRUgZNWPMMv7e6CLC6iZi9EmuauXd1nTGB4AXd1iZLc1NFLP44gk6agwoHR8piM1gULZvE7CeUopwzZpjNCRo4iaL5` (`--rig-id <IP-SENSORE>`)
- **Docker Privileged Container Escape (`chroot /mnt/`)**:
  - `111.53.59.190` (`23:00 UTC`), `39.107.104.228` (`14:15 UTC`), `220.181.1.163` (`15:35 UTC`) on the `alpine` image; `205.147.17.12` and `31.77.170.73` (`Binds: ["/:/host"], Privileged: true`).
- **SSH SCP Drop**:
  - `61.83.12.166` (`02:12 UTC`) ran `scp -t /tmp/0Btd8XV1` (logged in `downloads.jsonl`, hash `b33b30c3cc7e`).

---

## 4. Updated C2 Watch-list

Updated both on the sensor (`/var/lib/aegis/c2_watch.json`, `aegis-iot` + `aegis-sensor` restarted and `active`) and locally (`7` entries in total):
- [c2_watch.jsonl](../ioc_feeds/c2_watch.jsonl)
- [c2_watch.json](../ioc_feeds/c2_watch.json)
