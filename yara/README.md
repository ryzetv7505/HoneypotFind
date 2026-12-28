# YARA Detection Rules

| File | Families covered |
|---|---|
| [mirai_chacha20_wowowcow.yar](mirai_chacha20_wowowcow.yar) | `Mirai_Custom_ChaCha20_Wowowcow_ARM7` (`Clang 18` / `zig-bootstrap` / `expand 32-byte k`) |
| [mirai_mrx3_and_beekeeper.yar](mirai_mrx3_and_beekeeper.yar) | `Mirai_MRX3_ARM7_Zkd` (`.zkd`) + `Beekeeper_ADB_XMRig_Stage1` (`.bk`) |
| [android_adb_malware.yar](android_adb_malware.yar) | `Hagaseca`, `UFO Miner`, `Qkuys`, `And_Most` |
| [shell_droppers.yar](shell_droppers.yar) | `Shell_Dropper_Kla_15Arch`, multi-architecture dropper |
| [ssh_miner_prep_chain.yar](ssh_miner_prep_chain.yar) | `Hello, world!` canary, ELF and script killers, XMR pool probe |
| [angel_hiroshima_redis.yar](angel_hiroshima_redis.yar) | `angel` agent (30), packed and unpacked Mirai `.hiroshima` (31), unstripped Mirai ARM7 (32), Redis `apache` cron (33), `redis_linux` UPX NRV2E packed and unpacked, `x.sh` miner, `agent.sh` (`dbus-kworker`) |
| [tests/run.sh](tests/run.sh) | Compiles all rules and tests the STD000 ones against synthetic files |
| [perfctl_dropper.yar](perfctl_dropper.yar) | perfctl: shell dropper (`/tmp/.xdiag`, `curl/7.74.9`), binary with tampered UPX (`3D F2 B7 9B`), unpacked binary (Go + Tor) |
| [perlbot_irc_wei.yar](perlbot_irc_wei.yar) | Perl IRC bot, `wei` variant |
| [std000_pkgd.yar](std000_pkgd.yar) | STD000 family (string cipher) and `pkgd` build |
| [postgresql_xmrig_xor.yar](postgresql_xmrig_xor.yar) | `Jv42` XOR wrapper and XMRig dropper script via PostgreSQL |
| [poseidon_spider_rupy_ldcfg.yar](poseidon_spider_rupy_ldcfg.yar) | Poseidon bot, `spider` agent, `LDCFG1` ARM client (packed and unpacked), `rupy` bot |
| [redis_cron_rust_worm.yar](redis_cron_rust_worm.yar) | `/dev/tcp` cron line via Redis, Redis `system.exec`/reverse shell module, unpacked Rust worm |
| [flutter_downloader.yar](flutter_downloader.yar) | "Flutter Botnet" `dl.sh` script and script that kills processes with a deleted `exe` |
| [docker_td_agent.yar](docker_td_agent.yar) | `sh-v1` script and `td` Rust agent |
| [juan_qv3_bot.yar](juan_qv3_bot.yar) | `qv3` ARM bot |
| [adb_tv_worm.yar](adb_tv_worm.yar) | `log` ADB spreader |
| [redis_lua_miner.yar](redis_lua_miner.yar) | Redis script and spreader (CVE-2022-0543) |
| [new_families_2026-12-18.yar](new_families_2026-12-18.yar) | 13 rules for folders 35–43: Mirai GPON/rhex, `trinity`, IoTBot, Go `BOTD` + `kaf.sh`, ARMv7 flooder, MIPS bot, Docker/XMRig installers, `rzr` agent, Redis cron, Raspberry SSH worm |
| [new_families_2026-12-19.yar](new_families_2026-12-19.yar) | Folders 45–49: Mirai SORA/ThinkPHP, BillGates, Go DDoS client, `kill2w5` installer, `tvservice` APK, `kworkerd` loader, XMRig launcher |
| [new_families_2026-12-21.yar](new_families_2026-12-21.yar) | Folders 50–55: Mirai `S`, `wj0s` bot, SORA loader, akuma loader, Go GF agent, Redis module |
| [new_families_2026-12-22.yar](new_families_2026-12-22.yar) | Folders 56–58 and variants: YBot/YokaiNet bot, `kworkerd` stub and payload, Redis `hui` probes, `/dev/tcp` cron line, `GET /<arch>` stager |
| [new_families_2026-12-26.yar](new_families_2026-12-26.yar) | Folders 59–62 and variants: Cerberus dropper and bot, `systemd-update` Go bot, Qkuys v3 installer and `--guard` Zig bot, Redis `rstrike` probes, Mirai `vcimanagement`, IoTBot `execprobe`, `kworkerd` installer |
| [new_families_2026-12-28.yar](new_families_2026-12-28.yar) | Folders 63–66 and variants: `ak` bot, `pipsa` Mirai client, `rx-miner` miner and its `toml`, Go relay, `systemd-update` Zig bot, Redis `system.exec` module |

```bash
yara -r yara/ /path/to/samples/
```
