<div align="center">

# 🛡️ AEGIS // SENTINEL — Threat Intelligence & Malware Archive

![Platform](https://img.shields.io/badge/Sensor-AEGIS%20%2F%2F%20SENTINEL-0f172a?style=for-the-badge&logo=shield&logoColor=38bdf8)
[![Static RE](https://img.shields.io/badge/RE-Ghidra%2011.4.3%20%7C%20jadx%201.5.7-ef4444?style=for-the-badge)](https://ghidra-sre.org/)
[![Policy](https://img.shields.io/badge/Binaries-Excluded%20(Safe)-6366f1?style=for-the-badge)](#disclaimer)
[![License: MIT](https://img.shields.io/badge/License-MIT-f59e0b?style=for-the-badge)](LICENSE)

**Forensic reports, Indicators of Compromise (IOCs), and statically decompiled source code** from **AEGIS // SENTINEL**, curated by **Astrodevx (`ryzetv7505`)**.

</div>

> [!WARNING]
> **Disclaimer (Defensive Research & Educational Use Only)**  
> Compiled executable binaries (`.elf`, `.apk`, `.jar`, `.bin`) are intentionally excluded via `.gitignore`. All materials are published strictly for **defensive threat intelligence, malware analysis, and educational research**.

---

## 📊 At a glance

| | |
|---|---|
| **Malware families / campaign folders** | 44 families · 72 campaign folders (browse: [`FAMIGLIE/`](FAMIGLIE/README.md)) |
| **Distinct samples captured** | 415 SHA-256 (honeypot: Telnet, SSH, ADB, Redis, Docker, PostgreSQL, HTTP) |
| **YARA rules** | 101 rules in [`yara/`](yara) (tested against every sample) |
| **IOC feeds** | 121 IPs · 36 domains · 415 hashes — [CSV](ioc_feeds/ioc_classified.csv), [TXT](ioc_feeds), [**STIX 2.1**](ioc_feeds/ioc_stix21.json) |
| **Decompiled sources** | Ghidra / jadx pseudo-C and Java for each family (`decompiled/`), no binaries |
| **Update cadence** | New captures analysed and published within days; see [`ioc_feeds/`](ioc_feeds) for dated snapshots |

**Use it:** pull [`ioc_feeds/ioc_stix21.json`](ioc_feeds/ioc_stix21.json) into your TIP/SIEM (regenerate with `python3 tools/build_stix.py`), or load [`yara/`](yara) into your scanner. ⭐ Star / watch the repo and use *Releases* to get notified of new batches. Corrections and extra context are welcome via issues.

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

> **Browse by family:** every campaign folder is grouped by family and malware category under [`FAMIGLIE/`](FAMIGLIE) — see the [family index](FAMIGLIE/README.md).

> **🧭 New to malware analysis?** Open any family folder below to see its beginner guide (`README.md`) with difficulty badges (`🟢 Easy` / `🟡 Medium` / `🔴 Advanced`). For large C botnets ([`02_Mirai_HTTP_Stager/modules/`](FAMIGLIE/Mirai/Bot_DDoS/02_Mirai_HTTP_Stager/modules) and [`13_Telnet_Zkd_Bot/modules/`](FAMIGLIE/Mirai/Bot_DDoS/13_Telnet_Zkd_Bot/modules)), key routines (`C2`, `Crypto`, `DDoS`, `Scanner`, `Persistence`) are pre-split into clean readable `.c` files without `libc` noise.

| Directory | Family / Campaign | Vector / Protocol | Artifacts Included |
|---|---|---|---|
| [`FAMIGLIE/Mirai/Loader_Dropper/01_Mirai_Echo_Loader/`](FAMIGLIE/Mirai/Loader_Dropper/01_Mirai_Echo_Loader) | **Mirai Echo Loader** | Telnet inline hex ELF | Reports, session logs, decompiled `.c` |
| [`FAMIGLIE/Mirai/Bot_DDoS/02_Mirai_HTTP_Stager/`](FAMIGLIE/Mirai/Bot_DDoS/02_Mirai_HTTP_Stager) | **Mirai HTTP Stager & ChaCha20 Bot (`wowowcow.dns.army`)** | Telnet / HTTP `:8080` | `stager_arm.c`, `stager_x86.c`, `b741717cf459434a_arm7.c`, `b17fb91f18f121fb_arm7.c` (`v1`–`v5`), [REPORT](FAMIGLIE/Mirai/Bot_DDoS/02_Mirai_HTTP_Stager/REPORT_ARM7_WOWOWCOW.md) |
| [`FAMIGLIE/Deathstar/Loader_Dropper/03_Deathstar_Dropper/`](FAMIGLIE/Deathstar/Loader_Dropper/03_Deathstar_Dropper) | **Deathstar Dropper** (`smhfatty.sh`) | Multi-arch shell | Shell dropper & analysis |
| [`FAMIGLIE/STD000/Bot_DDoS/04_STD000_DDoS_e_Miner/`](FAMIGLIE/STD000/Bot_DDoS/04_STD000_DDoS_e_Miner) | **STD000 DDoS & Miner** (`v1`–`v5` `pkgd`) | IoT / Telnet | Reports & decompiled `.c` |
| [`FAMIGLIE/Miner_Monero/Loader_Dropper/05_Docker_CryptoMiner_XMRig/`](FAMIGLIE/Miner_Monero/Loader_Dropper/05_Docker_CryptoMiner_XMRig) | **XMRig Cryptominer** | Docker API `:2375` | Container abuse forensics |
| [`FAMIGLIE/Mozi/Bot_P2P/06_KITFFB_Mozi_P2P/`](FAMIGLIE/Mozi/Bot_P2P/06_KITFFB_Mozi_P2P) | **Mozi P2P** (`Mozi.a` / `Mozi.m`) | IoT + DHT bootstrap | ARM/MIPS decompiled `.c` & DHT IOCs |
| [`FAMIGLIE/Web29c/Bot_DDoS/07_Web29c_Botnet/`](FAMIGLIE/Web29c/Bot_DDoS/07_Web29c_Botnet) | **Web29c Botnet** | IoT / HTTP | Reports & decompiled `.c` |
| [`FAMIGLIE/_Panoramiche/08_ADB_Android_Malware/`](FAMIGLIE/_Panoramiche/08_ADB_Android_Malware) (split by family in `FAMIGLIE/`) | **Android ADB Botnets & Trojans** | ADB `:5555` | `Hagaseca` (Stage 1+2 Java), `Qkuys` 28-arch, `Most`, `Scrcpy`, `UFO Miner`, `Beekeeper` (`BEEWAVE1` + XMRig) |
| [`FAMIGLIE/Mirai/Loader_Dropper/09_Nuovo_Stager_880B/`](FAMIGLIE/Mirai/Loader_Dropper/09_Nuovo_Stager_880B) | **880B ELF Stager** | Telnet | Decompiled `.c` & analysis |
| [`FAMIGLIE/Attacchi_Docker_HTTP_SSH/Riepilogo_Dropper/10_Docker_Escape_e_HTTP_Droppers/`](FAMIGLIE/Attacchi_Docker_HTTP_SSH/Riepilogo_Dropper/10_Docker_Escape_e_HTTP_Droppers) | **Docker Escape & HTTP Droppers** | Docker API `:2375` | Payloads & forensics |
| [`FAMIGLIE/Nezha/Backdoor_Agente/11_SSH_Nezha_Agent_C2/`](FAMIGLIE/Nezha/Backdoor_Agente/11_SSH_Nezha_Agent_C2) | **Nezha-rs Agent** (`agent2.sh`) | SSH | C2 telemetry & scripts |
| [`FAMIGLIE/Mirai/Loader_Dropper/12_Telnet_Kla_Dropper/`](FAMIGLIE/Mirai/Loader_Dropper/12_Telnet_Kla_Dropper) | **Kla 15-Arch Dropper** (`kla.sh`) | Telnet / HTTP | Shell dropper & IOCs (`85.121.148.131`) |
| [`FAMIGLIE/Mirai/Bot_DDoS/13_Telnet_Zkd_Bot/`](FAMIGLIE/Mirai/Bot_DDoS/13_Telnet_Zkd_Bot) | **Mirai-MRX v3 Bot** (`.zkd`, `MRX3` C2) | Telnet / HTTP | Unstripped ARM7 decompiled `.c`, `MRX3` crypto & IOCs (`204.10.161.68:8443`) |
| [`FAMIGLIE/Redis_Attacchi/Proxy/14_Redis_Microsocks_Proxy/`](FAMIGLIE/Redis_Attacchi/Proxy/14_Redis_Microsocks_Proxy) | **Redis `a4hunt` / `.a4m2` (`microsocks`)** | Redis `:6379` | Static x86-64 ELF (`1.2 MB`, unstripped), 18-fn disassembly, SOCKS5 `:23448` proxyjacking (`54.86.87.30:8899`) |
| [`FAMIGLIE/Miner_Monero/Loader_Dropper/15_SSH_Miner_Prep_Chain/`](FAMIGLIE/Miner_Monero/Loader_Dropper/15_SSH_Miner_Prep_Chain) | **SSH Miner Preparation Chain** | SSH `scp` | Canary disassembly, killer & pool-probe decompiled `.c`, shell script, XMR wallet |
| [`FAMIGLIE/Miner_Monero/Loader_Dropper/16_PostgreSQL_XMRig_XOR/`](FAMIGLIE/Miner_Monero/Loader_Dropper/16_PostgreSQL_XMRig_XOR) | **PostgreSQL → XMRig (XOR)** | PostgreSQL `:5432` | SQL attack chain, full `watch.sh` runner, wallet & pools, 6 persistence paths, PwnKit (CVE-2021-4034) RE, XOR wrapper analysis (stock XMRig 6.26.0) |
| [`FAMIGLIE/PerlBot_IRC/Bot_IRC/17_SSH_PerlBot_IRC/`](FAMIGLIE/PerlBot_IRC/Bot_IRC/17_SSH_PerlBot_IRC) | **Perl IRC bot** (`wei`) | SSH `:22` | Static analysis, command list, IOC, YARA (full script not published) |
| [`FAMIGLIE/Perfctl/Loader_Dropper/18_PostgreSQL_Perfctl_Dropper/`](FAMIGLIE/Perfctl/Loader_Dropper/18_PostgreSQL_Perfctl_Dropper) | **perfctl dropper** | PostgreSQL `:5432` | SQL chain, annotated dropper, User-Agent-gated delivery (confirmed), unpacked Go + embedded Tor binary, 2506 decrypted strings, 10 onion + 4 direct C2, YARA |
| [`FAMIGLIE/Poseidon/Bot_DDoS/19_HTTP_Poseidon_Bot/`](FAMIGLIE/Poseidon/Bot_DDoS/19_HTTP_Poseidon_Bot) | **Poseidon DDoS bot** (7 builds) | HTTP (Hikvision CVE-2021-36260) | ChaCha20 C2 with a modified constant, 14 attack methods (many for game servers), persistence, detection notes |
| [`FAMIGLIE/Miner_Monero/Loader_Dropper/20_Telnet_UPX_XMRig_Dropper/`](FAMIGLIE/Miner_Monero/Loader_Dropper/20_Telnet_UPX_XMRig_Dropper) | **ARM client with embedded XMRig 6.27.0** | Telnet `:23` | UPX unpacked by emulation, `LDCFG1` config trailer (server, pool, wallet), XOR `0xA7` miner blob |
| [`FAMIGLIE/Spider/Bot_DDoS/21_ADB_Spider_Botnet/`](FAMIGLIE/Spider/Bot_DDoS/21_ADB_Spider_Botnet) | **`spider` agent** (14 architectures) | ADB `:5555` | Installer script, miner (RandomX/KawPoW), DDoS and spreading modules |
| [`FAMIGLIE/PostgreSQL_Ransom/Ransomware_Estorsione/22_PostgreSQL_Ransom_Note/`](FAMIGLIE/PostgreSQL_Ransom/Ransomware_Estorsione/22_PostgreSQL_Ransom_Note) | **`readme_to_recover` ransom note** | PostgreSQL `:5432` | SQL sequence, message, wallet and contact |
| [`FAMIGLIE/Redis_Attacchi/Loader_Dropper/23_Redis_Cron_XMRig_Linux/`](FAMIGLIE/Redis_Attacchi/Loader_Dropper/23_Redis_Cron_XMRig_Linux) | **Redis `SLAVEOF` → `exp.so` → `/dev/tcp` cron → Rust worm + XMRig** | Redis `:6379`, SSH | Module decompiled `.c`, UPX unpack script, YARA, IOCs |
| [`FAMIGLIE/Mirai/Loader_Dropper/24_Telnet_Flutter_Downloader/`](FAMIGLIE/Mirai/Loader_Dropper/24_Telnet_Flutter_Downloader) | **"Flutter Botnet" downloader** (`dl.sh`, 11 arch, 7 persistence methods) | Telnet | Defanged script, YARA, IOCs (`heybich.duckdns[.]org`) |
| [`FAMIGLIE/Docker_Attacchi/Backdoor_Agente/25_Docker_R2_Agent/`](FAMIGLIE/Docker_Attacchi/Backdoor_Agente/25_Docker_R2_Agent) | **Docker API → `sh-v1.txt` → Rust agent** | Docker `:2375` | Docs, code, YARA, IOCs |
| [`FAMIGLIE/Juan_Bot/Bot_DDoS/26_ADB_Juan_Bot/`](FAMIGLIE/Juan_Bot/Bot_DDoS/26_ADB_Juan_Bot) | **`juan.apk` + `qv3` bot** (DDoS, miner, killer) | ADB `:5555` | Docs, code, YARA, IOCs |
| [`FAMIGLIE/TV_Worm/Worm_Android/27_ADB_TV_Worm/`](FAMIGLIE/TV_Worm/Worm_Android/27_ADB_TV_Worm) | **`tv.apk` (CoinHive) + ADB worm** | ADB `adb push` | Docs, code, YARA, IOCs |
| [`FAMIGLIE/Redis_Attacchi/Miner/28_Redis_Lua_Miner/`](FAMIGLIE/Redis_Attacchi/Miner/28_Redis_Lua_Miner) | **Lua sandbox escape → spreader + miner** | Redis `:6379` | Docs, code, YARA, IOCs |
| [`FAMIGLIE/ProxyBase/Proxy/29_SSH_ProxyBase/`](FAMIGLIE/ProxyBase/Proxy/29_SSH_ProxyBase) | **ProxyBase proxyjacking** | SSH | Docs, code, YARA, IOCs |
| [`FAMIGLIE/Angel_C2/Backdoor_Agente/30_Angel_C2_Agent/`](FAMIGLIE/Angel_C2/Backdoor_Agente/30_Angel_C2_Agent) | **`angel` C2 agent** (Rust ARMv7, 3 builds + `agent.conf`) | Telnet → HTTP | Docs, YARA, IOCs |
| [`FAMIGLIE/Mirai/Bot_DDoS/31_Hiroshima_Mirai_UPX/`](FAMIGLIE/Mirai/Bot_DDoS/31_Hiroshima_Mirai_UPX) | **Mirai/Satori `.hiroshima`** (UPX LZMA, HG532/GPON/jaws exploits) | Telnet → HTTP | Docs, UPX unpack script, YARA, IOCs |
| [`FAMIGLIE/Mirai/Bot_DDoS/32_Mirai_ARM7_Unstripped/`](FAMIGLIE/Mirai/Bot_DDoS/32_Mirai_ARM7_Unstripped) | **Mirai ARM7 with symbols** (`stdhex`, `mixamp`, Minecraft) | Telnet → HTTP | Docs, YARA, IOCs |
| [`FAMIGLIE/Redis_Attacchi/Loader_Dropper/33_Redis_RedisRaider/`](FAMIGLIE/Redis_Attacchi/Loader_Dropper/33_Redis_RedisRaider) | **Redis cron `apache` → `/tmp/mysql`** (RedisRaider-like) | Redis `:6379` | Docs, YARA, IOCs |
| [`FAMIGLIE/Mirai/Bot_DDoS/35_Mirai_Rhex_e_Gpon_Jaws/`](FAMIGLIE/Mirai/Bot_DDoS/35_Mirai_Rhex_e_Gpon_Jaws) | **Mirai `rhex` + scanner GPON/Huawei/JAWS (ARM)** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/Trinity/Worm_Scanner/36_ADB_Trinity_Spreader_e_APK/`](FAMIGLIE/Trinity/Worm_Scanner/36_ADB_Trinity_Spreader_e_APK) | **ADB `trinity` spreader + encrypted blobs + 2 APKs** | ADB `:5555` | Docs, YARA, IOCs |
| [`FAMIGLIE/IoTBot/Bot_DDoS/37_IoTBot_Panel_C2/`](FAMIGLIE/IoTBot/Bot_DDoS/37_IoTBot_Panel_C2) | **IoTBot (ARM C client + POSIX script, web panel)** | Telnet | Docs, YARA, IOCs |
| [`FAMIGLIE/Go_BOTD/Bot_DDoS/38_Go_BOTD_Bot_e_Dropper_Kaf/`](FAMIGLIE/Go_BOTD/Bot_DDoS/38_Go_BOTD_Bot_e_Dropper_Kaf) | **Go `BOTD` DDoS bot + `kaf.sh` dropper** | HTTP / Telnet | Docs, YARA, IOCs |
| [`FAMIGLIE/ARMv7_Flooder_UDPKill/Bot_DDoS/39_ARMv7_Flooder_UDPKill/`](FAMIGLIE/ARMv7_Flooder_UDPKill/Bot_DDoS/39_ARMv7_Flooder_UDPKill) | **ARMv7 flooder (game methods, HTTP bypass)** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/Mozi/Bot_DDoS/40_MIPS_Bot_Persistente_e_Mozi_UPX/`](FAMIGLIE/Mozi/Bot_DDoS/40_MIPS_Bot_Persistente_e_Mozi_UPX) | **Persistent MIPS bot + two Mozi-like UPX ELFs** | Telnet | Docs, YARA, IOCs |
| [`FAMIGLIE/Docker_Attacchi/Miner/41_Docker_XMRig_Worm_e_RZR_Agent/`](FAMIGLIE/Docker_Attacchi/Miner/41_Docker_XMRig_Worm_e_RZR_Agent) | **Docker XMRig installers/worm (2375) + `rzr` agent (ntfy.sh)** | Docker API `:2375` | Docs, YARA, IOCs |
| [`FAMIGLIE/Redis_Attacchi/Loader_Dropper/42_Redis_Cron_Loader_Varianti/`](FAMIGLIE/Redis_Attacchi/Loader_Dropper/42_Redis_Cron_Loader_Varianti) | **Redis cron `/dev/tcp` `GET /linux` variants + Lua probe** | Redis `:6379` | Docs, YARA, IOCs |
| [`FAMIGLIE/Pi_Bash_IRC/Bot_IRC/43_SSH_Pi_Bash_IRC_Bot/`](FAMIGLIE/Pi_Bash_IRC/Bot_IRC/43_SSH_Pi_Bash_IRC_Bot) | **SSH bash worm for Raspberry Pi + signed IRC bot** | SSH | Docs, YARA, IOCs |
| [`FAMIGLIE/PasteSh/Dati_Cifrati/44_PasteSh_Pagine_Cifrate/`](FAMIGLIE/PasteSh/Dati_Cifrati/44_PasteSh_Pagine_Cifrate) | **PostgreSQL: paste.sh pages with CryptoJS blob** | PostgreSQL `:5432` | Docs, YARA, IOCs |
| [`FAMIGLIE/Mirai/Bot_DDoS/45_Mirai_SORA_Phantom_ThinkPHP/`](FAMIGLIE/Mirai/Bot_DDoS/45_Mirai_SORA_Phantom_ThinkPHP) | **Mirai `SORA` (phantom) + ThinkPHP RCE scanner** | Telnet | Docs, YARA, IOCs |
| [`FAMIGLIE/BillGates/Bot_DDoS/46_SSH_BillGates_e_Client_DDoS_Go/`](FAMIGLIE/BillGates/Bot_DDoS/46_SSH_BillGates_e_Client_DDoS_Go) | **BillGates + Go installer + Go DDoS client (SOCKS5)** | SSH | Docs, YARA, IOCs |
| [`FAMIGLIE/TVService/Trojan_Android/47_ADB_TVService_APK/`](FAMIGLIE/TVService/Trojan_Android/47_ADB_TVService_APK) | **Android `com.tvservice.app` TV-box implant** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/Kworkerd/Bot_DDoS/48_HTTP_Kworkerd_Loader/`](FAMIGLIE/Kworkerd/Bot_DDoS/48_HTTP_Kworkerd_Loader) | **Multi-arch `kworkerd` loader** | HTTP | Docs, YARA, IOCs |
| [`FAMIGLIE/Redis_Attacchi/Miner/49_Redis_XMRig_Relay/`](FAMIGLIE/Redis_Attacchi/Miner/49_Redis_XMRig_Relay) | **Redis XMRig launcher + relay on 443** | Redis | Docs, YARA, IOCs |
| [`FAMIGLIE/Mirai/Bot_DDoS/50_Mirai_Operatore_2-26-145-136/`](FAMIGLIE/Mirai/Bot_DDoS/50_Mirai_Operatore_2-26-145-136) | **Mirai `S` multi-arch bot + cron watchdog installer** | HTTP | Docs, YARA, IOCs |
| [`FAMIGLIE/wj0s/Bot_DDoS/51_ADB_wj0s_Network_Dispatch/`](FAMIGLIE/wj0s/Bot_DDoS/51_ADB_wj0s_Network_Dispatch) | **`wj0s` bot: encrypted C2, `network-dispatch` persistence** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/Mirai/Loader_Dropper/52_Docker_SORA_Loader/`](FAMIGLIE/Mirai/Loader_Dropper/52_Docker_SORA_Loader) | **Docker `SORA` in-memory downloader** | Docker | Docs, YARA, IOCs |
| [`FAMIGLIE/Akuma/Loader_Dropper/53_ADB_Akuma_Loader/`](FAMIGLIE/Akuma/Loader_Dropper/53_ADB_Akuma_Loader) | **`akuma` Android/Linux loader** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/GF_GoFlood/Bot_DDoS/54_SSH_GF_Agent_GoFlood/`](FAMIGLIE/GF_GoFlood/Bot_DDoS/54_SSH_GF_Agent_GoFlood) | **Go `GF` DDoS agent (goflood-node) with mTLS credentials** | SSH | Docs, YARA, IOCs |
| [`FAMIGLIE/Redis_Attacchi/Exploit_Sonda/55_Redis_Modulo_e_PoC_Zipmap/`](FAMIGLIE/Redis_Attacchi/Exploit_Sonda/55_Redis_Modulo_e_PoC_Zipmap) | **Redis downloader module + malformed zipmap** | Redis | Docs, YARA, IOCs |
| [`FAMIGLIE/YBot_YokaiNet/Bot_DDoS/56_YBot_YokaiNet_ARM/`](FAMIGLIE/YBot_YokaiNet/Bot_DDoS/56_YBot_YokaiNet_ARM) | **YBot / YokaiNet ARM bot: multi-exploit scanner, rival killer** | HTTP / UPnP | Docs, YARA, IOCs |
| [`FAMIGLIE/Redis_Attacchi/Exploit_Sonda/57_Redis_Sonde_Hui/`](FAMIGLIE/Redis_Attacchi/Exploit_Sonda/57_Redis_Sonde_Hui) | **Redis malformed-data probes (`redis_hui_*`, 52 files)** | Redis | Docs, YARA |
| [`FAMIGLIE/Beacon_Esche/Esca_Beacon/58_Beacon_ok_cb_canary/`](FAMIGLIE/Beacon_Esche/Esca_Beacon/58_Beacon_ok_cb_canary) | **Tiny `ok` / `cb` / `canary` beacons** | HTTP / Docker | Docs |
| [`FAMIGLIE/Cerberus/Bot_DDoS/59_Cerberus_Bot_ADB/`](FAMIGLIE/Cerberus/Bot_DDoS/59_Cerberus_Bot_ADB) | **Cerberus: multi-arch DDoS bot with Android/Linux dropper (14 attack types, Cloudflare bypass)** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/Systemd_Update_Flood/Bot_DDoS/60_Go_Flood_Bot_ARM/`](FAMIGLIE/Systemd_Update_Flood/Bot_DDoS/60_Go_Flood_Bot_ARM) | **Go ARM bot posing as `systemd-update` (DDoS + miner launcher)** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/Redis_Attacchi/Exploit_Sonda/61_Redis_Rstrike_SSHKey/`](FAMIGLIE/Redis_Attacchi/Exploit_Sonda/61_Redis_Rstrike_SSHKey) | **Redis `rstrike` probe: SSH key implant + proof marker (cron and Lua variants)** | Redis | Docs, YARA, IOCs |
| [`FAMIGLIE/Mirai/Bot_DDoS/62_Mirai_Cult_VCI/`](FAMIGLIE/Mirai/Bot_DDoS/62_Mirai_Cult_VCI) | **Mirai `vcimanagement` ARM variant and HTTP-flood fragment** | Telnet | Docs, YARA, IOCs |
| [`FAMIGLIE/AK_Respawn/Agente_Generico/63_AK_Respawn_Bot_ARM/`](FAMIGLIE/AK_Respawn/Agente_Generico/63_AK_Respawn_Bot_ARM) | **ARM `ak` bot with multi-method respawn (cron, user systemd, `.profile`)** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/Mirai/Bot_DDoS/64_Pipsa_Mirai_ARM/`](FAMIGLIE/Mirai/Bot_DDoS/64_Pipsa_Mirai_ARM) | **`pipsa` Mirai-derived ARM DDoS client (`cron.d` persistence)** | HTTP | Docs, YARA, IOCs |
| [`FAMIGLIE/Miner_Monero/Miner/65_RX_Miner_Rust_TVBox/`](FAMIGLIE/Miner_Monero/Miner/65_RX_Miner_Rust_TVBox) | **`rx-miner`: custom Rust RandomX miner for Android TV boxes** | ADB | Docs, YARA, IOCs |
| [`FAMIGLIE/Proxy_Go_Relay/Proxy/66_Go_Proxy_Relay/`](FAMIGLIE/Proxy_Go_Relay/Proxy/66_Go_Proxy_Relay) | **Go ARM relay/proxy with built-in DNS client** | ADB | Docs, YARA |
| [`report/`](report) | **Daily Capture Summaries** | Multi-service | Chronological threat logs |

---

## 🔍 IOC Feeds & Detection

- [`yara/`](yara) — YARA rules for captured malware families (`Mirai ChaCha20`, `Mirai-MRX3`, `Beekeeper ADB`, `Hagaseca`, `UFO Miner`, `kla.sh`)
- [`ioc_feeds/ioc_ips.txt`](ioc_feeds/ioc_ips.txt) — Cumulative IPv4 blocklist (`87` IPs; see `ioc_classified.csv` for role separation)
- [`ioc_feeds/ioc_classified.csv`](ioc_feeds/ioc_classified.csv) — Role-tagged IOCs (`c2`, `staging`, `scan_source`, `mining_pool`) with first-seen UTC timestamps
- [`ioc_feeds/2026-12-08_postgresql_xmrig.txt`](ioc_feeds/2026-12-08_postgresql_xmrig.txt) — Timestamped snapshot for the `2026-12-08` PostgreSQL miner (diff-friendly)
- [`ioc_feeds/2026-12-08_std000_pkgd.txt`](ioc_feeds/2026-12-08_std000_pkgd.txt) — Timestamped snapshot for the `2026-12-08` STD000 `pkgd` build (diff-friendly)
- [`ioc_feeds/2026-12-09_poseidon_spider_rupy_ldcfg.txt`](ioc_feeds/2026-12-09_poseidon_spider_rupy_ldcfg.txt) — Timestamped snapshot for `2026-12-09` (Poseidon, LDCFG1 client, spider, rupy, PostgreSQL ransom note)
- [`ioc_feeds/2026-12-12_docker_adb_redis_ssh.txt`](ioc_feeds/2026-12-12_docker_adb_redis_ssh.txt) — Timestamped snapshot for `2026-12-10/12`
- [`ioc_feeds/2026-12-09_redis_cron_rust_worm.txt`](ioc_feeds/2026-12-09_redis_cron_rust_worm.txt) — Timestamped snapshot for `2026-12-09` Redis cron / Rust worm / XMRig
- [`ioc_feeds/2026-12-08_adb_qkuys_bot.txt`](ioc_feeds/2026-12-08_adb_qkuys_bot.txt) — Timestamped snapshot for the `2026-12-08` ADB `7.5Pro` bot (diff-friendly)
- [`ioc_feeds/2026-12-08_perfctl_postgresql.txt`](ioc_feeds/2026-12-08_perfctl_postgresql.txt) — Timestamped snapshot for the `2026-12-08` perfctl dropper (diff-friendly)
- [`ioc_feeds/2026-12-08_perlbot_irc.txt`](ioc_feeds/2026-12-08_perlbot_irc.txt) — Timestamped snapshot for the `2026-12-08` Perl IRC bot (diff-friendly)
- [`ioc_feeds/2026-12-08_ssh_miner_prep.txt`](ioc_feeds/2026-12-08_ssh_miner_prep.txt) — Timestamped snapshot for `2026-12-08` captures (diff-friendly)
- [`ioc_feeds/2026-12-06_mirai-mrx3_beekeeper_wowowcow.txt`](ioc_feeds/2026-12-06_mirai-mrx3_beekeeper_wowowcow.txt) — Timestamped snapshot for `2026-12-06` captures (diff-friendly)
- [`ioc_feeds/ioc_domains.txt`](ioc_feeds/ioc_domains.txt) — Plaintext C2 & staging domains (`24` domains)
- [`ioc_feeds/ioc_sha256.txt`](ioc_feeds/ioc_sha256.txt) — Captured payload SHA-256 hashes (`85` hashes)
- [`ioc_feeds/c2_watch.json`](ioc_feeds/c2_watch.json) — Structured C2 & staging infrastructure watchlist
- [`ioc_feeds/c2_watch.jsonl`](ioc_feeds/c2_watch.jsonl) — Append-only IOC event stream
- [`LEGGIMI.md`](LEGGIMI.md) — Italian archive overview

---

## 📑 Sample Provenance & Correlation

> Machine-readable dataset manifest: [`provenance/manifest.json`](provenance/manifest.json) (JSON schema for SIEM/SOAR ingestion).  
> Original executable binaries are excluded via `.gitignore`, but every capture is published with its capture timestamp, exposed decoy service, threat role (`c2` vs `scan_source`), and original **SHA-256** hash for external correlation (VirusTotal / MalwareBazaar).

| Capture Date (UTC) | Campaign / Family | Service / Vector | Source / Infrastructure (Role) | Original Sample SHA-256 |
|---|---|---|---|---|
| `2026-12-18 19:45` | **Mirai `.x`** (GPON/Huawei/JAWS, ARM) | ADB (`5555/tcp`) | `130.12.183[.]210` (`loader`) | `b17f3e2d85ea2fbc8d50f20d5e2f381e22ed54937baae4f2aac18149fc30c7ef` |
| `2026-12-18 17:41` | **ARMv7 flooder** (`method_fivem/mcpe/raknet`) | ADB (`5555/tcp`) | `162.35.39[.]68` (`c2`) | `ea00cf205b768de1f683118e7025a3bb531e2e1655d356272de7684ee43723c0` |
| `2026-12-18 15:25` | **ADB `trinity`** (diffusore) | ADB (`5555/tcp`) | — | `63946c28efa919809c03be75a3937c4be80589a9df79cd1be72037d493b70857` |
| `2026-12-18 14:19` | **Docker XMRig + worm 2375** (`V6tm4`) | Docker API (`2375/tcp`) | `paste[.]rs/pkoKL` (`staging`) | `bb0cc24fabb73d393c4364a88fc10639406ab4feb2f5e7ee8691e12508465a0c` |
| `2026-12-18 11:37` | **IoTBot** (`arm_legacy`) | Telnet (`23/tcp`) | `2.26.252[.]218` (`c2`) | `960e540f711718bceb69691015a6effc93f3b5859f925fc9ffb431b9a87876b3` |
| `2026-12-17 18:57` | **Go `BOTD` bot** (ARM) | Telnet (`23/tcp`) | `196.251.102[.]78` (`c2`, `staging`) | `4af392d44c165624bdae50226f8b597a13991f008c5ce300438fe73f89933f10` |
| `2026-12-15 12:29` | **Redis `x.sh` XMRig** (`xc_<host>`, telemetria `r1/r2/r3`) | Redis (`6379/tcp`) | `93.152.220[.]44:8123` (`staging`) / pool `103.7.55[.]233:443` | `40ced4e48305b798a55a5eb440f2308713f665828032dfd33ac7b7e1cbd4164f` |
| `2026-12-14 22:52` | **Mirai ARM7 non stripped** (`stdhex`, `mixamp`) | Telnet (`23/tcp`) | `180.93.63[.]2:80` (`staging`) | `cef2362df38c68f27aaff24271ed5fcc444795971d1b06fbfbc183a61cf6e1a1` |
| `2026-12-14 19:21` | **Mirai/Satori `.hiroshima`** (UPX, `.arm7`) | Telnet (`23/tcp`) | `31.56.52[.]66:80` (`staging`) | `7e20938d263354d4d638d3be795edecd292abd9e38637e7d3a468bc0c20ac4ab` |
| `2026-12-14 13:38` | **`angel` C2 agent** (`full`, ARMv7) | Telnet (`23/tcp`) | `31.76.240[.]150:747` (`c2`), `:443` (`staging`) | `8cdb5acacbe61c11c9c5f21f7d4aa49cc29bc82d01bfdf21e98394fb5e2b0247` |
| `2026-12-13 19:18` | **Redis cron `GET /linux`** + `redis_linux` (Rust, UPX NRV2E, 8,6 MB) | Redis (`6379/tcp`) | `43.167.209[.]26:9091` (`staging`) | `a505de0af54408dcde2f869608398a409908543a43fad15397a342b2200f8a52` |
| `2026-12-13 17:00` | **Docker `agent.sh`** (`dbus-kworker`) | Docker API (`2375/tcp`) | `94.183.208[.]26:9000` (`c2`), `:443` (`staging`) | `84386bd86eff2f456a6fb82fe8194d27ab82c8327d4314ed634d23d97137f4b1` |
| `2026-12-13 16:11` | **STD000 `pkgd` v6** (`armv7l`) | Telnet / HTTP (`8085/tcp`) | `77.239.124[.]124` (`staging`) | `8f92320aba2f5db0c0950aa227504a1718b0d6d61337d6df43ddd99512713c3c` |
| `2026-12-12 11:34` | **Redis cron `apache` → `/tmp/mysql`** (RedisRaider-like) | Redis (`6379/tcp`) | `119.45.248[.]246` (`scan_source`) / `a[.]hbweb[.]icu:8080` (`staging`) | `beaed1fe5a4c3a6089cc4a4a02e87ebcfd7b0ffe4338cbf1302e9184ba82f1c5` |
| `2026-12-09 09:19` | **`spider` agent** (14 builds) | ADB (`5555/tcp`) | `45.198.224[.]34:48180` (`staging`) / `104.43.15[.]41` (`scan_source`) | `dffaa3b6fc301eee556a645fedc16e37be496abaaae197ebfd0558956c9b12a6` |
| `2026-12-09 09:14` | **`rupy` bot** | ADB (`5555/tcp`) | `77.239.124[.]172:8732` (`c2`, `staging`) / `77.239.124[.]18` (`scan_source`) | `a49e3a7b94323e418260fb6f93fa0cffc4689ab7c928fc9d8f70f42a20f9d8a0` |
| `2026-12-09 04:31` | **Poseidon DDoS bot** (7 builds, Hikvision CVE-2021-36260) | HTTP | `2.26.252[.]209` (`c2` `5558/6969/7898`, `staging` `8000`, `scan_source`) | `7c1e5f20180a736bcf269bb32e39f5a6c6dee8b870e440de3bb8be019eafe413` |
| `2026-12-09 03:42` | **ARM client with XMRig 6.27.0** (`LDCFG1`) | Telnet (`23/tcp`) | `154.219.116[.]232` (`scan_source`, `staging` `80`, pool `8889`) | `2a051d1dd88ba3857581fe4b4e461fe8107104328bbc3305e544e1ad69b798f4` |
| `2026-12-08 23:33` | **PostgreSQL ransom note** (`readme_to_recover`) | PostgreSQL (`5432/tcp`) | `176.65.132[.]39` (`scan_source`) | `b03d15d5641c4bb4e89ed4a479d9480bf02c42b510c4c3644efbd2e91b45c6d8` |
| `2026-12-08 20:42` | **Qkuys `7.5Pro` DDoS bot** (`install.sh`, 16 builds) | ADB (`5555/tcp`) | `45.207.157[.]28:9999` (`c2`), `:80` (`staging`) / `45.39.198[.]74` (`scan_source`) | `a83af1cd22836e54134314e0a22c344e033e49a60c45abf432a0a91a97729ff2` |
| `2026-12-08 20:42` | **PostgreSQL XMRig** (`watch.sh`, `[kworker]`, PwnKit) | PostgreSQL (`5432/tcp`) | `k.vietnam852[.]com:88`, `pg.vietnam852[.]com:88` (`staging`, telemetry) / `201.103.151[.]187` (`scan_source`) | `44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879` |
| `2026-12-08 19:28` | **perfctl dropper** (`promocioni4.php`) | PostgreSQL (`5432/tcp`) | `74.207.235[.]70` (`staging`) / 10 `.onion` + `38.87.219[.]14:48504`, `103.245.231[.]81:51845`, `209.141.59[.]180:15633`, `46.182.223[.]25:29582` (`c2`) / `169.58.53[.]74:40208` (unverified) / `154.16.112[.]232` (`scan_source`) | `d5e229bed52a31897591fa479613bfca3de4fccb572db8cefdab6b8e912365cd` |
| `2026-12-08 15:53` | **Perl IRC bot** (`wei`) | SSH (`22/tcp`) | `210.143.111[.]146:3303` (`c2`) / `139.59.105[.]251` (`staging`) | `707773343261488cb5b754d9831bb24f183cbc11753a7cadac520ea41577ffb5` |
| `2026-12-08 15:07` | **STD000 `v5` `pkgd`** (`armv7l`) | Telnet / HTTP (`8085/tcp`) | `ordercatgo.duckdns[.]org:443` (`c2`) / `77.239.124[.]124` (`staging`) | `425eadfede74358f4b404cedb70edb8f4b601a1c3d4f9d47f3d67e302139a5ba` |
| `2026-12-08 12:57` | **PostgreSQL XMRig** (`xmrig.x`, XOR) | PostgreSQL (`5432/tcp`) | `k.vietnam852[.]com:88` (`staging`) / `62.84.182[.]254` (`scan_source`) | `a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5` |
| `2026-12-08 09:42` | **SSH Miner Prep** (`chooseServer1`) | SSH (`scp`) | `192.42.116[.]106` (`scan_source`) | `5c96cf20bbbd50841b58a8d1f7942fc8e36b117057f4c4ab7667dbcd05a51970` |
| `2026-12-08 09:41` | **SSH Miner Prep** (`removeMalware1`) | SSH (`scp`) | `192.42.116[.]106` (`scan_source`) | `f3250fec129279430098555102b3ceba7d0ce4ccd67ddf307f505047f62f431d` |
| `2026-12-08 09:41` | **SSH Miner Prep** (`knrm`) | SSH (`scp`) | `192.42.116[.]106` (`scan_source`) | `a8c6ea842d9bd64debb5a46cf7c44aea403855e4f3ac534d73e678061fecefbf` |
| `2026-12-08 08:57` | **SSH Miner Prep** (`hw` i386) | SSH (`scp`) | `192.42.116[.]57` (`scan_source`) | `f74a8b06db4f8f48f4a19ea5c01bade2a0dfb9290c4ed04a3f1a3eaa298a843d` |
| `2026-12-08 08:57` | **SSH Miner Prep** (`hw` x86-64) | SSH (`scp`) | `192.42.116[.]57` (`scan_source`) | `e374a7ad447d2cf791ecae122894a51ba723901ea132e7fa16cd47c44e4a1769` |
| `2026-12-06 03:08` | **Beekeeper Stage-1** (`.bk`) | Android ADB (`5555/tcp`) | `93.115.172[.]195` (`c2 \| scan_source`) | `5ce0ecba24c121691fbfc0821bdafb2b6d24f54ea121b0801e3f23e0a909b789` |
| `2026-12-06 03:08` | **Beekeeper XMRig ARM32** (`.bkx`) | Android ADB (`5555/tcp`) | `45.32.65[.]138:3333` (`mining_pool`) | `1517ce40463359b9c9503b5aa58c45821a0fcd047e19eb5a38e794d8d4444b1f` |
| `2026-12-06 02:07` | **Wowowcow Mirai ARM7 `v5`** | Telnet / HTTP (`8080/tcp`) | `77.239.124[.]166` / `wowowcow[.]dns[.]army` (`c2 \| staging`) | `b17fb91f18f121fb218af7f4f6014b1d5e6d6f0ac0781c4269615c7179195919` |
| `2026-12-06 00:42` | **Mirai-MRX v3** (`.zkd`) | Telnet / HTTP | `204.10.161[.]68:8443` (`c2 \| staging`) | `1e8f80b3d7392e3565f40f3bc92503b106cb11a60f6f26d921b4d46ac50c0d04` |
| `2026-12-06 00:19` | **Wowowcow Mirai ARM7 `v4`** | Telnet / HTTP (`8080/tcp`) | `77.239.124[.]166` (`c2 \| staging`) | `9f425d4a808c6bc791e6bf65d7a6bb9209f489919434abb7b6cf919fe429af1e` |
| `2026-12-05 22:29` | **Wowowcow Mirai ARM7 `v3`** | Telnet / HTTP (`8080/tcp`) | `77.239.124[.]166` (`c2 \| staging`) | `07186f4abeacea51df35cea5a621049a1cfdf0e0a718ecdc946103ca5db75698` |
| `2026-12-05 20:42` | **Kla 15-Arch Dropper** (`kla.sh`) | Telnet / HTTP | `85.121.148[.]131` (`staging \| scan_source`) | `e822f5ecc9c6ca5e8bce8a3d97cfbddd65fe4ed05488e27f9390903163364524` |
| `2026-12-05 20:27` | **Wowowcow Mirai ARM7 `v2`** | Telnet / HTTP (`8080/tcp`) | `77.239.124[.]166` (`c2 \| staging`) | `420a0da33d0530dfe4d5d027b66ceedc6bd2dac0e755fb789a96fa4be27f584b` |
| `2026-12-05 19:26` | **Wowowcow Mirai ARM7 `v1`** | Telnet / HTTP (`8080/tcp`) | `77.239.124[.]166` (`c2 \| staging`) | `b741717cf459434a4eda585e196036d01d118ca44ac9979d1767e9a9c7cd5842` |
| `2026-12-04 14:48` | **STD000 `v4`** (`armv7l`) | Telnet / HTTP (`8085/tcp`) | `77.239.124[.]124` (`c2 \| staging`) | `4b19e300398b453757ae1048e98c03456ffa12f6509b92a262994c24153c5f51` |
| `2026-12-04 00:46` | **Mozi P2P (`Mozi.a` ARM)** | Telnet / DHT (`6881/udp`) | `130.239.18[.]159:6881` (`dht_bootstrap`) | `12013662c71da69de977c04cd7021f13a70cf7bed4ca6c82acbc100464d4b0ef` |
| `2026-12-03 13:58` | **STD000 `v1`** (`armv7l`) | Telnet / HTTP (`8085/tcp`) | `77.239.124[.]124` (`c2 \| staging`) | `bf634d4722e7cad7f44fa190bd05d66d63e5843b841f9680b00aee765df3addc` |
| `2026-12-03 02:59` | **Deathstar** (`smhfatty.sh`) | Telnet / HTTP | `5.175.221[.]19:9982` (`c2 \| staging`) | `cc7c94765271c3243104cdf0531dab6e51ebbd28ad0e8f3be306caa563353a68` |

---

## ⚖️ Methodology, Production Usage & Governance

- **Scope & Limitations ([SCOPE.md](SCOPE.md)):** Supplemental static threat-intel dataset — **not** an enterprise SLA feed, **not** third-party validated, and **not** a replacement for commercial/CERT feeds.
- **Static-Only Analysis:** Findings are produced via static reverse engineering (`Ghidra 11.4.3`, `jadx 1.5.7`, `readelf`, `strings`) without executing captured payloads.
- **Production SIEM Notice:** Always apply TTL expiration and allowlist checks to `scan_source` IPs (many are compromised consumer routers).
- **Governance:** [LICENSE](LICENSE) (MIT) · [CONTRIBUTING.md](CONTRIBUTING.md) · [SECURITY.md](SECURITY.md)
