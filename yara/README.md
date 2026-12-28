# YARA Detection Rules

| File | Famiglie coperte |
|---|---|
| [mirai_chacha20_wowowcow.yar](mirai_chacha20_wowowcow.yar) | `Mirai_Custom_ChaCha20_Wowowcow_ARM7` (`Clang 18` / `zig-bootstrap` / `expand 32-byte k`) |
| [mirai_mrx3_and_beekeeper.yar](mirai_mrx3_and_beekeeper.yar) | `Mirai_MRX3_ARM7_Zkd` (`.zkd`) + `Beekeeper_ADB_XMRig_Stage1` (`.bk`) |
| [android_adb_malware.yar](android_adb_malware.yar) | `Hagaseca`, `UFO Miner`, `Qkuys`, `And_Most` |
| [shell_droppers.yar](shell_droppers.yar) | `Shell_Dropper_Kla_15Arch`, dropper multi-architettura |
| [ssh_miner_prep_chain.yar](ssh_miner_prep_chain.yar) | Canary `Hello, world!`, killer ELF e script, probe del pool XMR |
| [angel_hiroshima_redis.yar](angel_hiroshima_redis.yar) | Agente `angel` (30), Mirai `.hiroshima` impacchettato e spacchettato (31), Mirai ARM7 non stripped (32), cron Redis `apache` (33), `redis_linux` UPX NRV2E e spacchettato, `x.sh` miner, `agent.sh` (`dbus-kworker`) |
| [tests/run.sh](tests/run.sh) | Compila tutte le regole e prova quelle STD000 su file sintetici |
| [perfctl_dropper.yar](perfctl_dropper.yar) | perfctl: dropper shell (`/tmp/.xdiag`, `curl/7.74.9`), binario con UPX alterato (`3D F2 B7 9B`), binario decompresso (Go + Tor) |
| [perlbot_irc_wei.yar](perlbot_irc_wei.yar) | Bot IRC in Perl, variante `wei` |
| [std000_pkgd.yar](std000_pkgd.yar) | Famiglia STD000 (cifrario stringhe) e build `pkgd` |
| [postgresql_xmrig_xor.yar](postgresql_xmrig_xor.yar) | Wrapper XOR `Jv42` e script dropper XMRig via PostgreSQL |
| [poseidon_spider_rupy_ldcfg.yar](poseidon_spider_rupy_ldcfg.yar) | Bot Poseidon, agente `spider`, client ARM `LDCFG1` (compresso e decompresso), bot `rupy` |
| [redis_cron_rust_worm.yar](redis_cron_rust_worm.yar) | Riga cron `/dev/tcp` via Redis, modulo Redis `system.exec`/reverse shell, worm Rust decompresso |
| [flutter_downloader.yar](flutter_downloader.yar) | Script `dl.sh` "Flutter Botnet" e script che uccide processi con `exe` cancellato |
| [docker_td_agent.yar](docker_td_agent.yar) | Script `sh-v1` e agente Rust `td` |
| [juan_qv3_bot.yar](juan_qv3_bot.yar) | Bot ARM `qv3` |
| [adb_tv_worm.yar](adb_tv_worm.yar) | Propagatore ADB `log` |
| [redis_lua_miner.yar](redis_lua_miner.yar) | Script e propagatore Redis (CVE-2022-0543) |
| [new_families_2026-12-18.yar](new_families_2026-12-18.yar) | 13 regole per le cartelle 35–43: Mirai GPON/rhex, `trinity`, IoTBot, Go `BOTD` + `kaf.sh`, flooder ARMv7, bot MIPS, installatori Docker/XMRig, agente `rzr`, cron Redis, worm SSH Raspberry |
| [new_families_2026-12-19.yar](new_families_2026-12-19.yar) | Cartelle 45–49: Mirai SORA/ThinkPHP, BillGates, client DDoS Go, installatore `kill2w5`, APK `tvservice`, loader `kworkerd`, launcher XMRig |
| [new_families_2026-12-21.yar](new_families_2026-12-21.yar) | Cartelle 50–55: Mirai `S`, bot `wj0s`, loader SORA, loader akuma, agente Go GF, modulo Redis |
| [new_families_2026-12-22.yar](new_families_2026-12-22.yar) | Cartelle 56–58 e varianti: bot YBot/YokaiNet, stub e payload `kworkerd`, sonde Redis `hui`, riga cron `/dev/tcp`, stager `GET /<arch>` |
| [new_families_2026-12-26.yar](new_families_2026-12-26.yar) | Cartelle 59–62 e varianti: dropper e bot Cerberus, bot Go `systemd-update`, installatore Qkuys v3 e bot Zig `--guard`, sonde Redis `rstrike`, Mirai `vcimanagement`, `execprobe` IoTBot, installatore `kworkerd` |
| [new_families_2026-12-28.yar](new_families_2026-12-28.yar) | Cartelle 63–66 e varianti: bot `ak`, client Mirai `pipsa`, miner `rx-miner` e relativo `toml`, relay Go, bot Zig `systemd-update`, modulo Redis `system.exec` |

```bash
yara -r yara/ /path/to/samples/
```
