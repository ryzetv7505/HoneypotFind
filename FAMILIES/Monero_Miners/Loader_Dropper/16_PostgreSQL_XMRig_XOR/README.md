# 16 — PostgreSQL → XMRig obfuscated with XOR — Reading guide

> **In plain words:** The attacker gets into an exposed PostgreSQL, uses `COPY ... PROGRAM` to run commands, installs a crontab and has XMRig (the official Monero miner) downloaded, disguised with a 4-byte XOR.
>
> **Update Dec 8:** a second session, fully recorded, shows the complete version of the tool: `watch.sh` watchdog, wallet and pool, six persistence mechanisms and root escalation with PwnKit (CVE-2021-4034).

## 🧭 Where to start

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Hashes, verdict, attack chain, IoCs, limitations and mitigations |
| **2** | [modules/01_recon.sh](modules/01_recon.sh) | 🟢 Easy | Hardware reconnaissance (fragment) |
| **3** | [modules/02_runner.sh](modules/02_runner.sh) | 🟢 Easy | Launch script and download URL (fragment) |
| **4** | [modules/03_config_fragment.md](modules/03_config_fragment.md) | 🟢 Easy | Miner config (fragment) |
| **5** | [modules/04_crontab.sh](modules/04_crontab.sh) | 🟢 Easy | Persistence |
| **6** | [modules/05_sql_chain.md](modules/05_sql_chain.md) | 🟡 Medium | The SQL queries in order, step by step |
| **7** | [modules/06_session_2026-12-08.md](modules/06_session_2026-12-08.md) | 🟡 Medium | Full Dec 8 session, step by step |
| **8** | [modules/07_watch.sh](modules/07_watch.sh) | 🟡 Medium | Full watchdog: download, decoding, telemetry |
| **9** | [modules/08_full_config.md](modules/08_full_config.md) | 🟢 Easy | Full config with pool and wallet |
| **10** | [modules/09_persistence.md](modules/09_persistence.md) | 🟢 Easy | Crontab, systemd, shell profiles and how to hunt for them |
| **11** | [modules/10_pwnkit.md](modules/10_pwnkit.md) | 🔴 Advanced | Reverse engineering of the PwnKit exploit (ELF and source) |

- XOR decoding: section 9 of [INFO.md](INFO.md).
- Dedicated YARA rules: [`../yara/postgresql_xmrig_xor.yar`](../../../../yara/postgresql_xmrig_xor.yar).
