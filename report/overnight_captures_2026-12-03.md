# AEGIS // SENTINEL — Report Catture 24h (`2026-12-03`)

> [!IMPORTANT]
> Nelle ultime 24 ore il sensore `<IP-SENSORE>` ha raggiunto **55.1% di deploy rate globale**, **36.9% di deploy rate Telnet** (superando il target del 30%), **2 sessioni RTSP complete**, **12 attori APT-like (>=3 servizi)** e **60 sample quarantena** (**7 hash unici**).

---

## 1. KPI 24h (`aegis-digest`)

| Metrica | Valore |
|---|---|
| **Eventi totali (24h)** | `49,784` (`478` IP unici, `382` nuovi) |
| **Deploy rate globale** | **`55.1%`** (`38 / 69`) |
| **Telnet deploy rate** | **`36.9%`** (`24 / 65`, `105` IP unici, `9,405` eventi) |
| **Samples catturati (quarantena)** | **`60`** (`7` hash unici — `58` ELF ARM, `1` ELF x86, `1` Script) |
| **RTSP sessions completate** | **`2`** (`20` IP su porta `554`) |
| **APT-like (multi-service >=3)** | **`12`** |
| **Docker API** | `273` conn, `17` container creati, `2` image pull |
| **Decoy access** | `48` (`/.env`, `/.bash_history`, `/.aws/credentials`, `/etc/config/wireless`, `jenkins:/credentials.json`) |

---

## 2. Archivio Locale Samples (`/home/dev/HoneypotFind/samples/`, tutti `chmod 400`)

| # | Famiglia / Tipo | File locale | Dim. | Drop (24h) | C2 / Payload Server estratto | SHA-256 (prime 16 cifre + VT) |
|---|---|---|---|---|---|---|
| 1 | **std000 HTTP/2 DDoS** (`ELF ARMv7l`) | [std000.armv7l.elf](file:///home/dev/HoneypotFind/samples/2026-12-03_77.239.124.124_std000-ddos-armv7l_bf634d47/std000.armv7l.elf) | `312.5 KB` | `16` (`77.239.124.124`) | `77.239.124.124:8085` | [`bf634d4722e7cad7...`](https://www.virustotal.com/gui/file/bf634d4722e7cad7f44fa190bd05d66d63e5843b841f9680b00aee765df3addc) |
| 2 | **std000 HTTP/2 DDoS** (`ELF ARMv4l`) | [std000.armv4l.elf](file:///home/dev/HoneypotFind/samples/2026-12-03_77.239.124.124_std000-ddos-armv4l_caa0f447/std000.armv4l.elf) | `226.4 KB` | `16` (`77.239.124.124`) | `77.239.124.124:8085` | [`caa0f4477d284204...`](https://www.virustotal.com/gui/file/caa0f4477d284204428f83f7b355fca41409f4f528f240c832636dc73d82ad02) |
| 3 | **Deathstar 11-arch dropper** (`POSIX sh`) | [smhfatty.sh](file:///home/dev/HoneypotFind/samples/2026-12-03_108.165.95.36_deathstar-dropper-sh_cc7c9476/smhfatty.sh) | `4.2 KB` | `1` (`108.165.95.36`) | `5.175.221.19:9982` | [`cc7c94765271c324...`](https://www.virustotal.com/gui/file/cc7c94765271c3243104cdf0531dab6e51ebbd28ad0e8f3be306caa563353a68) |
| 4 | **Mirai HTTP Stager** (`ELF ARM EABI5`) | [stager_arm.elf](file:///home/dev/HoneypotFind/samples/2026-12-03_195.178.110.204_mirai-http-stager-arm_d44a31fd/stager_arm.elf) | `856 B` | `6` (`195.178.110.204`) | `82.39.155.169:80` (`GET /armv7l`) | [`d44a31fd775f06f1...`](https://www.virustotal.com/gui/file/d44a31fd775f06f1de1fdb3e384df4e31cc3d69ccf45134411d428b5c1cb48e7) |
| 5 | **Mirai HTTP Stager** (`ELF Intel i386`) | [stager_x86.elf](file:///home/dev/HoneypotFind/samples/2026-12-03_195.178.110.204_mirai-http-stager-x86_c4283306/stager_x86.elf) | `912 B` | `1` (`195.178.110.204`) | `82.39.155.169:80` (`GET /i586`) | [`c4283306a7b20aa6...`](https://www.virustotal.com/gui/file/c4283306a7b20aa6a32ba39c8246653aac5f4ff0fb536ec9471c35f277ee8b00) |
| 6 | **Mirai `dlr` Echo-Loader** (`ELF ARM`) | [captured_d.elf](file:///home/dev/HoneypotFind/samples/2026-12-02_183.109.238.204_mirai-arm-stager_4174a452/captured_d.elf) | `1,300 B` | `19` (`8` IP diversi) | `101.53.134.34:2345` | [`4174a452a465c410...`](https://www.virustotal.com/gui/file/4174a452a465c4104c895d326cc6b2f31f3706b6ba5272c4baea2063802624f6) |
| 7 | **Mirai `dlr` troncato** (`ELF ARM`) | [stager_trunc_arm.elf](file:///home/dev/HoneypotFind/samples/2026-12-03_175.196.131.202_mirai-dlr-trunc-arm_671cb11d/stager_trunc_arm.elf) | `768 B` | `1` (`175.196.131.202`) | porta `2345` (stessa famiglia #6) | [`671cb11dc90d4cd4...`](https://www.virustotal.com/gui/file/671cb11dc90d4cd4001ee466980a86d60f82ca1af8b8b4174864c427441241e2) |

---

## 3. Crypto Miner & Container Escape (Docker / SSH)

- **XMRig Crypto Miner (Docker API `:2375`)**:
  - **Sorgente**: `176.65.144.5` (`2` deploy alle `07:18 UTC` e `08:12 UTC`)
  - **Immagine**: `metal3d/xmrig:latest`
  - **Pool**: `gulf.moneroocean.stream:10001`
  - **Monero Wallet**: `45zFhGRUgZNWPMMv7e6CLC6iZi9EmuauXd1nTGB4AXd1iZLc1NFLP44gk6agwoHR8piM1gULZvE7CeUopwzZpjNCRo4iaL5` (`--rig-id <IP-SENSORE>`)
- **Docker Privileged Container Escape (`chroot /mnt/`)**:
  - `111.53.59.190` (`23:00 UTC`), `39.107.104.228` (`14:15 UTC`), `220.181.1.163` (`15:35 UTC`) su immagine `alpine`; `205.147.17.12` e `31.77.170.73` (`Binds: ["/:/host"], Privileged: true`).
- **SSH SCP Drop**:
  - `61.83.12.166` (`02:12 UTC`) ha eseguito `scp -t /tmp/0Btd8XV1` (registrato in `downloads.jsonl`, hash `b33b30c3cc7e`).

---

## 4. Watch-list C2 aggiornata

Aggiornata sia sul sensore (`/var/lib/aegis/c2_watch.json`, `aegis-iot` + `aegis-sensor` riavviati e `active`) sia in locale (`7` entry totali):
- [c2_watch.jsonl](file:///home/dev/HoneypotFind/c2_watch.jsonl)
- [c2_watch.json](file:///home/dev/HoneypotFind/c2_watch.json)
