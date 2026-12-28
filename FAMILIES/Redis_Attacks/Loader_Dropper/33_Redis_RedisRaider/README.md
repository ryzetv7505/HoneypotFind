# 33 — Redis cron `apache` → `/tmp/mysql` (RedisRaider?) — Reading guide

> **In plain words:** an attacker uses exposed Redis to write a cron file that downloads and runs, every minute, a program disguised as a PNG image. The sequence matches RedisRaider, but the program was not captured.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medium | Attack chain, samples with hashes, analysis, detection and limitations |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
