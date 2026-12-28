# IOC Feeds & Watchlists

| File | Formato | Uso consigliato |
|---|---|---|
| [ioc_classified.csv](ioc_classified.csv) | CSV | **Consigliato per SIEM/SOAR:** separa `c2`, `staging`, `scan_source`, `mining_pool`, `egress_check`; `unverified` = trovato nel binario, ruolo non verificato (non usare per il blocco) |
| [2026-12-28_nuovi_sample.txt](2026-12-28_nuovi_sample.txt) | TXT (datato) | Qkuys bot169 (08/02), bot ak (63), pipsa (64), rx-miner (65), proxy Go (66), bot Zig (60), `exp.so` (23) e altri (`2026-12-28`) |
| [2026-12-26_nuovi_sample.txt](2026-12-26_nuovi_sample.txt) | TXT (datato) | Cerberus (59), bot Go (60), Redis rstrike (61), Mirai Cult (62), Qkuys v3 e varianti 02/37/41/48/50/58 (`2026-12-26`) |
| [2026-12-24_nuovi_sample.txt](2026-12-24_nuovi_sample.txt) | TXT (datato) | Client IoTBot (37) e riga cron Redis (42) (`2026-12-24`) |
| [2026-12-23_nuovi_sample.txt](2026-12-23_nuovi_sample.txt) | TXT (datato) | Agente Rust TD (25) e installatori Mirai (50) (`2026-12-23`) |
| [2026-12-22_nuovi_sample_56-58_e_varianti.txt](2026-12-22_nuovi_sample_56-58_e_varianti.txt) | TXT (datato) | Snapshot cartelle 56–58 e varianti 02/37/42/48/50 (`2026-12-22`) |
| [2026-12-21_nuovi_sample_50-55.txt](2026-12-21_nuovi_sample_50-55.txt) | TXT (datato) | Snapshot cartelle 50–55 e varianti 44/47/48 (`2026-12-21`) |
| [2026-12-19_nuovi_sample_45-49.txt](2026-12-19_nuovi_sample_45-49.txt) | TXT (datato) | Snapshot cartelle 45–49 e varianti 25/37 (`2026-12-19`) |
| [2026-12-18_nuovi_sample_35-44.txt](2026-12-18_nuovi_sample_35-44.txt) | TXT (datato) | Snapshot cartelle 35–44 (`2026-12-17/18`): hash, IP, wallet; servizi legittimi usati come canale indicati come tali |
| [2026-12-15_angel_hiroshima_redis.txt](2026-12-15_angel_hiroshima_redis.txt) | TXT (datato) | Snapshot agente `angel`, Mirai Hiroshima, Mirai ARM7, RedisRaider-like, aggiornamenti 04/11/22/23/25 (`2026-12-15`) |
| [2026-12-09_poseidon_spider_rupy_ldcfg.txt](2026-12-09_poseidon_spider_rupy_ldcfg.txt) | TXT (datato) | Snapshot Poseidon, client Telnet XMRig, spider, rupy, riscatto PostgreSQL (`2026-12-09`) |
| [2026-12-08_adb_qkuys_bot.txt](2026-12-08_adb_qkuys_bot.txt) | TXT (datato) | Snapshot bot ADB `7.5Pro` (`2026-12-08`) |
| [2026-12-08_perfctl_postgresql.txt](2026-12-08_perfctl_postgresql.txt) | TXT (datato) | Snapshot dropper perfctl via PostgreSQL (`2026-12-08`) |
| [2026-12-08_perlbot_irc.txt](2026-12-08_perlbot_irc.txt) | TXT (datato) | Snapshot bot IRC Perl (`2026-12-08`) |
| [2026-12-08_std000_pkgd.txt](2026-12-08_std000_pkgd.txt) | TXT (datato) | Snapshot STD000 `pkgd` (`2026-12-08`) |
| [2026-12-08_postgresql_xmrig.txt](2026-12-08_postgresql_xmrig.txt) | TXT (datato) | Snapshot PostgreSQL XMRig (`2026-12-08`) |
| [2026-12-08_ssh_miner_prep.txt](2026-12-08_ssh_miner_prep.txt) | TXT (datato) | Snapshot giornaliero SSH miner prep (`2026-12-08`) |
| [2026-12-07_redis_docker_mozi.txt](2026-12-07_redis_docker_mozi.txt) | TXT (datato) | Snapshot giornaliero Redis / Docker / Mozi (`2026-12-07`) |
| [2026-12-06_mirai-mrx3_beekeeper_wowowcow.txt](2026-12-06_mirai-mrx3_beekeeper_wowowcow.txt) | TXT (datato) | Snapshot giornaliero per diff rapidi |
| [ioc_ips.txt](ioc_ips.txt) | TXT (`121` IP) | Blocklist cumulativa IPv4 (applicare TTL sugli scanner) |
| [ioc_domains.txt](ioc_domains.txt) | TXT (`36` domini) | Domini C2 / staging (anche `.onion`) |
| [ioc_stix21.json](ioc_stix21.json) | STIX 2.1 | Bundle STIX 2.1 degli indicatori (generato da `tools/build_stix.py`) |
| [ioc_sha256.txt](ioc_sha256.txt) | TXT (`415` hash) | Tutti gli SHA-256 dei campioni archiviati |
| [c2_watch.json](c2_watch.json) / [c2_watch.jsonl](c2_watch.jsonl) | JSON / JSONL | Watchlist strutturata ed eventi append-only |
