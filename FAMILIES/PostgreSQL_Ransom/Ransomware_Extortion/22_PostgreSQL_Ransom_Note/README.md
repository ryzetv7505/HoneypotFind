# 22 — Ransom demand on PostgreSQL (`readme_to_recover`) — Reading guide

> **In plain words:** someone logs into a PostgreSQL server without a password, lists the databases, terminates their connections and leaves a `readme_to_recover` database with a message demanding bitcoin. The honeypot holds no real data to lose: this entry is here to help recognize the attack.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | SQL sequence, message, indicators, detection, limitations |
| **2** | [psg2_b03d15d5.html](psg2_b03d15d5.html) | 🟢 Easy | Captured `paste.sh` page (contains the encrypted note) |
