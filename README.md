<div align="center">

# 🛡️ AEGIS // SENTINEL — Threat Intelligence & Malware Archive

[![Platform](https://img.shields.io/badge/Sensor-AEGIS%20%2F%2F%20SENTINEL-0f172a?style=for-the-badge&logo=shield&logoColor=38bdf8)](https://honeypot.astrodevx.xyz/)
[![SOC Dashboard](https://img.shields.io/badge/SOC%20Dashboard-Live-10b981?style=for-the-badge&logo=cloudflare&logoColor=white)](https://honeypot.astrodevx.xyz/)
[![Static RE](https://img.shields.io/badge/RE-Ghidra%2011.4.3%20%7C%20jadx%201.5.7-ef4444?style=for-the-badge)](https://ghidra-sre.org/)
[![Policy](https://img.shields.io/badge/Binaries-Excluded%20(Safe)-6366f1?style=for-the-badge)](#disclaimer)
[![License: MIT](https://img.shields.io/badge/License-MIT-f59e0b?style=for-the-badge)](LICENSE)

**Forensic reports, Indicators of Compromise (IOCs), and statically decompiled source code** from **AEGIS // SENTINEL**, curated by **Astrodevx (`ryzetv7505`)**.

</div>

> [!WARNING]
> **Disclaimer (Defensive Research & Educational Use Only)**  
> Compiled executable binaries (`.elf`, `.apk`, `.jar`, `.bin`) are intentionally excluded via `.gitignore`. All materials are published strictly for **defensive threat intelligence, malware analysis, and educational research**.

---

## 🧭 Analysis Workflow

```mermaid
flowchart LR
    A["Captured Payloads"] -->|"Static Triage"| B["Quarantine Vault"]
    B -->|"UPX + Ghidra (ELF)"| C["Decompiled Pseudo-C (.c)"]
    B -->|"jadx (APK / JAR)"| D["Decompiled Java (.java)"]
    C & D --> E["Public IOCs & Reports"]
```

---

## 📂 Captured Malware Families

> **🧭 New to malware analysis?** Open any family folder below to see its beginner guide (`README.md`) with difficulty badges (`🟢 Easy` / `🟡 Medium` / `🔴 Advanced`). For large C botnets ([`02_Mirai_HTTP_Stager/modules/`](02_Mirai_HTTP_Stager/modules) and [`13_Telnet_Zkd_Bot/modules/`](13_Telnet_Zkd_Bot/modules)), key routines (`C2`, `Crypto`, `DDoS`, `Scanner`, `Persistence`) are pre-split into clean readable `.c` files without `libc` noise.

| Directory | Family / Campaign | Vector / Protocol | Artifacts Included |
|---|---|---|---|
| [`01_Mirai_Echo_Loader/`](01_Mirai_Echo_Loader) | **Mirai Echo Loader** | Telnet inline hex ELF | Reports, session logs, decompiled `.c` |
| [`02_Mirai_HTTP_Stager/`](02_Mirai_HTTP_Stager) | **Mirai HTTP Stager & ChaCha20 Bot (`wowowcow.dns.army`)** | Telnet / HTTP `:8080` | `stager_arm.c`, `stager_x86.c`, `b741717cf459434a_arm7.c`, `b17fb91f18f121fb_arm7.c` (`v1`–`v5`), [REPORT](02_Mirai_HTTP_Stager/REPORT_ARM7_WOWOWCOW.md) |
| [`03_Deathstar_Dropper/`](03_Deathstar_Dropper) | **Deathstar Dropper** (`smhfatty.sh`) | Multi-arch shell | Shell dropper & analysis |
| [`04_STD000_DDoS_e_Miner/`](04_STD000_DDoS_e_Miner) | **STD000 DDoS & Miner** (`v1`–`v4`) | IoT / Telnet | Reports & decompiled `.c` |
| [`05_Docker_CryptoMiner_XMRig/`](05_Docker_CryptoMiner_XMRig) | **XMRig Cryptominer** | Docker API `:2375` | Container abuse forensics |
| [`06_KITFFB_Mozi_P2P/`](06_KITFFB_Mozi_P2P) | **Mozi P2P** (`Mozi.a` / `Mozi.m`) | IoT + DHT bootstrap | ARM/MIPS decompiled `.c` & DHT IOCs |
| [`07_Web29c_Botnet/`](07_Web29c_Botnet) | **Web29c Botnet** | IoT / HTTP | Reports & decompiled `.c` |
| [`08_ADB_Android_Malware/`](08_ADB_Android_Malware) | **Android ADB Botnets & Trojans** | ADB `:5555` | `Hagaseca` (Stage 1+2 Java), `Qkuys` 28-arch, `Most`, `Scrcpy`, `UFO Miner`, `Beekeeper` (`BEEWAVE1` + XMRig) |
| [`09_Nuovo_Stager_880B/`](09_Nuovo_Stager_880B) | **880B ELF Stager** | Telnet | Decompiled `.c` & analysis |
| [`10_Docker_Escape_e_HTTP_Droppers/`](10_Docker_Escape_e_HTTP_Droppers) | **Docker Escape & HTTP Droppers** | Docker API `:2375` | Payloads & forensics |
| [`11_SSH_Nezha_Agent_C2/`](11_SSH_Nezha_Agent_C2) | **Nezha-rs Agent** (`agent2.sh`) | SSH | C2 telemetry & scripts |
| [`12_Telnet_Kla_Dropper/`](12_Telnet_Kla_Dropper) | **Kla 15-Arch Dropper** (`kla.sh`) | Telnet / HTTP | Shell dropper & IOCs (`85.121.148.131`) |
| [`13_Telnet_Zkd_Bot/`](13_Telnet_Zkd_Bot) | **Mirai-MRX v3 Bot** (`.zkd`, `MRX3` C2) | Telnet / HTTP | Unstripped ARM7 decompiled `.c`, `MRX3` crypto & IOCs (`204.10.161.68:8443`) |
| [`report/`](report) | **Daily Capture Summaries** | Multi-service | Chronological threat logs |

---

## 🔍 IOC Feeds & Detection

- [`yara/`](yara) — YARA rules for captured malware families (`Mirai ChaCha20`, `Mirai-MRX3`, `Beekeeper ADB`, `Hagaseca`, `UFO Miner`, `kla.sh`)
- [`ioc_feeds/ioc_ips.txt`](ioc_feeds/ioc_ips.txt) — Plaintext C2 & staging IPv4 blocklist (`20` IPs)
- [`ioc_feeds/ioc_domains.txt`](ioc_feeds/ioc_domains.txt) — Plaintext C2 & staging domains (`3` domains)
- [`ioc_feeds/ioc_sha256.txt`](ioc_feeds/ioc_sha256.txt) — Captured payload SHA-256 hashes (`23` hashes)
- [`c2_watch.json`](c2_watch.json) — Structured C2 & staging infrastructure watchlist
- [`c2_watch.jsonl`](c2_watch.jsonl) — Append-only IOC event stream
- [`LEGGIMI.md`](LEGGIMI.md) — Italian archive overview

---

## ⚖️ Methodology, Production Usage & License

- **Static-Only Analysis:** Findings are produced via static reverse engineering (`Ghidra 11.4.3`, `jadx 1.5.7`, `readelf`, `strings`) without executing captured payloads. Reports should be treated as **threat-intelligence enrichment** alongside vendor feeds, not as a sole source of truth.
- **Production SIEM Notice:** IoC feeds (`ioc_ips.txt`) include live botnet staging/scanner IPs that may belong to compromised consumer routers or rotating ISP leases. Always apply TTL expiration and allowlist checks before automated firewall blocking.
- **License:** Released under the [MIT License](LICENSE) — free to reuse, integrate into SIEM/SOAR pipelines, and adapt in commercial or defensive workflows.
