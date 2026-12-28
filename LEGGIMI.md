# Archivio Catture Honeypot (`AEGIS // SENTINEL`)

Questa cartella raccoglie tutte le botnet e i crypto miner catturati dal sensore `<IP-SENSORE>`, divisi per famiglia e pronti da consultare.

> [!CAUTION]
> Tutti i file `.elf` e `.sh` sono salvati con permessi **`400` (sola lettura)** in quarantena: **non eseguirli mai**. Servono solo per analisi statica (`file`, `sha256sum`, `readelf`, VirusTotal).

## Struttura delle cartelle

> **Sfoglia per famiglia:** le cartelle sono raggruppate per famiglia e categoria in [`FAMIGLIE/`](FAMIGLIE) — vedi l'[indice](FAMIGLIE/README.md).

| Cartella | Cos'è (in parole semplici) | Server C2 / Pool |
|---|---|---|
| `FAMIGLIE/Mirai/Loader_Dropper/01_Mirai_Echo_Loader/` | Mini-scaricatore Mirai inviato via Telnet in esadecimale (1.3 KB) | `101.53.134.34:2345` |
| `FAMIGLIE/Mirai/Bot_DDoS/02_Mirai_HTTP_Stager/` | Mini-scaricatore HTTP (versione ARM e x86) | `82.39.155.169:80` |
| `FAMIGLIE/Deathstar/Loader_Dropper/03_Deathstar_Dropper/` | Script bash (`smhfatty.sh`) che scarica 11 versioni del malware | `5.175.221.19:9982` |
| `FAMIGLIE/STD000/Bot_DDoS/04_STD000_DDoS_e_Miner/` | Botnet completa (312 KB): attacchi DDoS HTTP/2 + miner Monero + scanner Telnet | Payload: `77.239.124.124:8085` (C2 v5: `ordercatgo.duckdns.org:443`) |
| `FAMIGLIE/Miner_Monero/Loader_Dropper/05_Docker_CryptoMiner_XMRig/` | Tentativo di avviare un miner Monero via Docker API (`:2375`) | `gulf.moneroocean.stream:10001` |
| `FAMIGLIE/Mozi/Bot_P2P/06_KITFFB_Mozi_P2P/` | Botnet P2P **Mozi** (`Mozi.a` ARM `308 KB` + `Mozi.m` MIPS UPX `135 KB`) | Rete DHT (`112.248.163.35:60928`, `115.197.203.98:58475`, `196.190.0.118:58891`) |
| `FAMIGLIE/Web29c/Bot_DDoS/07_Web29c_Botnet/` | Botnet ARM DDoS multi-vettore (HTTP/2, SSDP, SIP) + bot killer (`341 KB`) | `77.239.124.166` (stesso `/24` di `std000`) |
| `FAMIGLIE/Hagaseca/Trojan_Android/01_Hagaseca_Trojan/` | **Trojan Android `Hagaseca`** (`com.hagaseca.thost9`, `.hg_apk`, `adb push` su `:5555`) | Stage-2 DEX cifrato XOR `0xA5`+GZIP (`31.208.175.13`) |
| `FAMIGLIE/Mirai/Loader_Dropper/09_Nuovo_Stager_880B/` | Mini-stager ARM echo-loader da `880 B` (variante DigitalOcean) | `167.99.0.202:3333` (`AS14061`) |
| `FAMIGLIE/Attacchi_Docker_HTTP_SSH/Riepilogo_Dropper/10_Docker_Escape_e_HTTP_Droppers/` | Tutti i deploy su **Docker `:2375`** (`chroot /mnt/`, `vurl()`, cron base64), **HTTP/S** (`SpaceDown`, `Mozi`) e **SSH** (`scp`) | `31.56.209.34`, `111.53.59.190`, `39.107.104.228`, `220.181.1.163` |
| `FAMIGLIE/Nezha/Backdoor_Agente/11_SSH_Nezha_Agent_C2/` | Deploy **SSH** dell'agent Rust `nezha-rs` con C2, `NZ_CLIENT_SECRET` e `TG_BOT_TOKEN` estratti | `dash-server.132546.xyz:8007` (`66.187.5.175`) |
| `FAMIGLIE/Mirai/Loader_Dropper/12_Telnet_Kla_Dropper/` | Script **Telnet** `kla.sh` che prova a scaricare il bot per 15 architetture | `85.121.148.131` |
| `FAMIGLIE/Mirai/Bot_DDoS/13_Telnet_Zkd_Bot/` | Bot **Mirai-MRX v3** ARM7 non strippato (`.zkd`), protocollo cifrato `MRX3` | `204.10.161.68:8443` |
| `FAMIGLIE/Redis_Attacchi/Proxy/14_Redis_Microsocks_Proxy/` | Cron via **Redis** che installa `microsocks` come proxy SOCKS5 aperto (`:23448`) | `54.86.87.30:8899` |
| `FAMIGLIE/Miner_Monero/Loader_Dropper/15_SSH_Miner_Prep_Chain/` | Catena **SSH**: canary, due ripulitori di malware concorrente e scelta del pool Monero | `pool.supportxmr.com:80` |
| `FAMIGLIE/Miner_Monero/Loader_Dropper/16_PostgreSQL_XMRig_XOR/` | Attacco a **PostgreSQL** (`COPY ... PROGRAM`) che installa XMRig (XOR o in chiaro) come `[kworker]`, con sei persistenze ed escalation PwnKit | `k.vietnam852.com:88`, `pg.vietnam852.com:88` (telemetria) |
| `FAMIGLIE/PerlBot_IRC/Bot_IRC/17_SSH_PerlBot_IRC/` | **Bot IRC in Perl** arrivato via SSH: DDoS, shell remota, scansioni | C2 IRC: `210.143.111.146:3303` |
| `FAMIGLIE/Perfctl/Loader_Dropper/18_PostgreSQL_Perfctl_Dropper/` | Dropper **perfctl** via **PostgreSQL**: binario Go con Tor incorporato, consegnato solo allo User-Agent `curl/7.74.9` | 10 C2 `.onion`, `38.87.219.14:48504` e altri 3 C2 diretti |
| `FAMIGLIE/Poseidon/Bot_DDoS/19_HTTP_Poseidon_Bot/` | **Bot DDoS Poseidon** via Hikvision (CVE-2021-36260): C2 cifrato con ChaCha20 a costante modificata, 14 metodi di attacco | `2.26.252.209` (porte `5558`, `6969`, `7898`) |
| `FAMIGLIE/Miner_Monero/Loader_Dropper/20_Telnet_UPX_XMRig_Dropper/` | Client **ARM** con **XMRig 6.27.0** incorporato (UPX, XOR `0xA7`) e configurazione `LDCFG1` in coda al file | `154.219.116.232` (`80`, `8889`) |
| `FAMIGLIE/Spider/Bot_DDoS/21_ADB_Spider_Botnet/` | Agente **`spider`** via **ADB** per 14 architetture: miner, DDoS e diffusione | `45.198.224.34:48180` |
| `FAMIGLIE/PostgreSQL_Ransom/Ransomware_Estorsione/22_PostgreSQL_Ransom_Note/` | Richiesta di riscatto su **PostgreSQL** (`readme_to_recover`, 0.0105 BTC) | `176.65.132.39` |
| `FAMIGLIE/Redis_Attacchi/Loader_Dropper/23_Redis_Cron_XMRig_Linux/` | **Redis** `SLAVEOF` → modulo `exp.so` (`system.exec`) → cron con `/dev/tcp` → **worm Rust** (UPX, brute force SSH) e miner XMRig `sysd` | C2 `8.218.74[.]162:60123` (+5) |
| `FAMIGLIE/Mirai/Loader_Dropper/24_Telnet_Flutter_Downloader/` | Downloader **"Flutter Botnet"** (`dl.sh`): `flutter.<arch>` su 11 architetture, persistenza con 7 meccanismi | C2 `heybich.duckdns[.]org` |
| `FAMIGLIE/Docker_Attacchi/Backdoor_Agente/25_Docker_R2_Agent/` | Docker API: script da `r2.dev` e **agente Rust** persistente via cron | `149.104.111[.]81` |
| `FAMIGLIE/Juan_Bot/Bot_DDoS/26_ADB_Juan_Bot/` | **`juan.apk` e bot `qv3`** via ADB: DDoS, miner, killer | C2 `64.89.163[.]224:38491` |
| `FAMIGLIE/TV_Worm/Worm_Android/27_ADB_TV_Worm/` | App `tv.apk` con **CoinHive** e **worm ADB** `log` con dati cifrati | `66.183.103[.]46` |
| `FAMIGLIE/Redis_Attacchi/Miner/28_Redis_Lua_Miner/` | **Redis `EVAL`** (CVE-2022-0543): propagatore `e1` e miner `miad64` | `45.146.91[.]110` |
| `FAMIGLIE/ProxyBase/Proxy/29_SSH_ProxyBase/` | **Proxyjacking** via SSH con il client `proxybase-cli` | `104.28.205[.]117` |
| `FAMIGLIE/Angel_C2/Backdoor_Agente/30_Angel_C2_Agent/` | Agente C2 **`angel`** in Rust (3 build `small`/`medium`/`full` + `agent.conf`) | `31.76.240[.]150:747` |
| `FAMIGLIE/Mirai/Bot_DDoS/31_Hiroshima_Mirai_UPX/` | Mirai/Satori **`.hiroshima`**, UPX LZMA, exploit Huawei/GPON/jaws | `31.56.52[.]66` |
| `FAMIGLIE/Mirai/Bot_DDoS/32_Mirai_ARM7_Unstripped/` | **Mirai ARM7** con simboli (`stdhex`, `mixamp`, Minecraft) | `180.93.63[.]2` |
| `FAMIGLIE/Redis_Attacchi/Loader_Dropper/33_Redis_RedisRaider/` | **Redis** cron `apache` → `/tmp/mysql` (compatibile con RedisRaider) | `a[.]hbweb[.]icu:8080` |
| `FAMIGLIE/Mirai/Bot_DDoS/35_Mirai_Rhex_e_Gpon_Jaws/` | **Mirai ARM: `rhex` e scanner GPON/Huawei/JAWS** | `130.12.183[.]210` |
| `FAMIGLIE/Trinity/Worm_Scanner/36_ADB_Trinity_Spreader_e_APK/` | **ADB `trinity` (diffusore), blob cifrati, APK** | — |
| `FAMIGLIE/IoTBot/Bot_DDoS/37_IoTBot_Panel_C2/` | **IoTBot: client ARM e pannello C2** | `2.26.252[.]218` |
| `FAMIGLIE/Go_BOTD/Bot_DDoS/38_Go_BOTD_Bot_e_Dropper_Kaf/` | **Bot Go `BOTD` + dropper `kaf.sh`** | `196.251.102[.]78` |
| `FAMIGLIE/ARMv7_Flooder_UDPKill/Bot_DDoS/39_ARMv7_Flooder_UDPKill/` | **Flooder ARMv7 (FiveM, MCPE, RakNet, bypass HTTP)** | `162.35.39[.]68` |
| `FAMIGLIE/Mozi/Bot_DDoS/40_MIPS_Bot_Persistente_e_Mozi_UPX/` | **Bot MIPS persistente + due ELF UPX tipo Mozi** | `102.135.110[.]39` |
| `FAMIGLIE/Docker_Attacchi/Miner/41_Docker_XMRig_Worm_e_RZR_Agent/` | **Docker: installatori XMRig/worm 2375 e agente `rzr` (ntfy.sh)** | wallet XMR, `paste[.]rs`, `ntfy[.]sh` |
| `FAMIGLIE/Redis_Attacchi/Loader_Dropper/42_Redis_Cron_Loader_Varianti/` | **Redis: cron `/dev/tcp` `GET /linux` (varianti), probe Lua** | `8.134.178[.]145:7968` |
| `FAMIGLIE/Pi_Bash_IRC/Bot_IRC/43_SSH_Pi_Bash_IRC_Bot/` | **SSH: worm bash per Raspberry Pi con bot IRC firmato** | `#biret` (Undernet) |
| `FAMIGLIE/PasteSh/Dati_Cifrati/44_PasteSh_Pagine_Cifrate/` | **PostgreSQL: pagine paste.sh con blob CryptoJS** | `paste[.]sh` |
| `FAMIGLIE/Mirai/Bot_DDoS/45_Mirai_SORA_Phantom_ThinkPHP/` | **Mirai "SORA" (phantom) con scanner ThinkPHP** | `64.118.145[.]54` |
| `FAMIGLIE/BillGates/Bot_DDoS/46_SSH_BillGates_e_Client_DDoS_Go/` | **BillGates, installatore Go e client DDoS "GGGG"** | — |
| `FAMIGLIE/TVService/Trojan_Android/47_ADB_TVService_APK/` | **App Android `com.tvservice.app` con payload nativi** | — |
| `FAMIGLIE/Kworkerd/Bot_DDoS/48_HTTP_Kworkerd_Loader/` | **Loader `kworkerd` multi-architettura** | `torrents.st.narxz.dpdns[.]org:43963` |
| `FAMIGLIE/Redis_Attacchi/Miner/49_Redis_XMRig_Relay/` | **Redis: XMRig con relay sulla 443** | `198.44.5[.]198` |
| `FAMIGLIE/Mirai/Bot_DDoS/50_Mirai_Operatore_2-26-145-136/` | **Mirai "S" multi-architettura con installatore e watchdog cron** | `2[.]26[.]145[.]136` |
| `FAMIGLIE/wj0s/Bot_DDoS/51_ADB_wj0s_Network_Dispatch/` | **Bot "wj0s" con C2 cifrato e persistenza "network-dispatch"** | `217[.]216[.]234[.]216` |
| `FAMIGLIE/Mirai/Loader_Dropper/52_Docker_SORA_Loader/` | **Downloader "SORA" (Docker)** | `104[.]105[.]201[.]89` |
| `FAMIGLIE/Akuma/Loader_Dropper/53_ADB_Akuma_Loader/` | **Loader "akuma" per Android e Linux** | `176[.]97[.]212[.]100:24381` |
| `FAMIGLIE/GF_GoFlood/Bot_DDoS/54_SSH_GF_Agent_GoFlood/` | **Agente DDoS Go "GF" (goflood-node) con credenziali mTLS** | — |
| `FAMIGLIE/Redis_Attacchi/Exploit_Sonda/55_Redis_Modulo_e_PoC_Zipmap/` | **Redis: modulo scaricatore e zipmap malformata** | `94.183.208[.]26` |
| `FAMIGLIE/YBot_YokaiNet/Bot_DDoS/56_YBot_YokaiNet_ARM/` | **Bot ARM "YBot/YokaiNet": scanner multi-exploit e killer** | `net[.]zongkun[.]cc` |
| `FAMIGLIE/Redis_Attacchi/Exploit_Sonda/57_Redis_Sonde_Hui/` | **Redis: 52 sonde con dati anomali (`redis_hui_*`)** | — |
| `FAMIGLIE/Beacon_Esche/Esca_Beacon/58_Beacon_ok_cb_canary/` | **Beacon minimi `ok` / `cb` / `canary`** | — |
| `FAMIGLIE/Cerberus/Bot_DDoS/59_Cerberus_Bot_ADB/` | **Cerberus: bot DDoS multi-architettura con dropper Android/Linux** | `199.245.176[.]224` |
| `FAMIGLIE/Systemd_Update_Flood/Bot_DDoS/60_Go_Flood_Bot_ARM/` | **Bot Go ARM che finge `systemd-update` (DDoS + miner)** | `130.12.183[.]210` |
| `FAMIGLIE/Redis_Attacchi/Exploit_Sonda/61_Redis_Rstrike_SSHKey/` | **Redis "rstrike": chiave SSH dell'attaccante e marcatore di prova** | — |
| `FAMIGLIE/Mirai/Bot_DDoS/62_Mirai_Cult_VCI/` | **Mirai "vcimanagement" ARM e frammento di flood HTTP** | `129.80.117[.]189` |
| `FAMIGLIE/AK_Respawn/Agente_Generico/63_AK_Respawn_Bot_ARM/` | **Bot ARM "ak" con respawn multiplo** | `64.89.160[.]222` |
| `FAMIGLIE/Mirai/Bot_DDoS/64_Pipsa_Mirai_ARM/` | **Client DDoS Mirai ARM "pipsa"** | — |
| `FAMIGLIE/Miner_Monero/Miner/65_RX_Miner_Rust_TVBox/` | **`rx-miner`: miner RandomX in Rust per TV box** | — |
| `FAMIGLIE/Proxy_Go_Relay/Proxy/66_Go_Proxy_Relay/` | **Relay/proxy Go ARM** | — |
| `report/` | Report completi delle giornate di cattura | — |

## Altri file principali
- `c2_watch.jsonl` / `c2_watch.json` — elenco aggiornato di tutti i server C2 da monitorare (sincronizzato anche sul sensore).
- Dentro **ogni cartella numerata** trovi un file `INFO.md` che spiega in modo semplice cos'è, cosa fa passo-passo e quali dati sono stati estratti.

## Nota sul codice sorgente (`src`)
- Gli script come `smhfatty.sh` sono già testo leggibile in chiaro.
- I file `.elf` sono **programmi già compilati in linguaggio macchina e privi di simboli (`stripped`)**: il codice sorgente originale `.c` non esiste dentro un ELF. In ogni `INFO.md` trovi però lo **schema completo del comportamento** ricavato tramite analisi statica.
