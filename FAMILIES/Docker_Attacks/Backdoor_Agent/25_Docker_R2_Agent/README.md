# 25 — Docker API → script `sh-v1.txt` → Rust agent `td` (tunnel/pool) — Reading guide

> **In plain words:** an attacker finds an exposed Docker API, creates a privileged container that downloads a script, and the script installs a Rust agent that stays active through cron.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Attack chain, samples with hashes, analysis and limitations |
| **2** | [script/sh-v1_defanged.sh](script/sh-v1_defanged.sh) | 🟢 Easy | The script downloaded by the container (addresses defanged) |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
