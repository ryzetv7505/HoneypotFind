# 30 — `angel` C2 agent (Rust ARMv7) — Reading guide

> **In plain words:** a Telnet attacker downloads three versions (`small`, `medium`, `full`) of a command-and-control agent written in Rust, together with the configuration file that tells it which server to use. The bigger the build, the more modules it has: scanning, SSH spreading, DoS attacks, miner, proxy and trace deletion.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medium | Attack chain, samples with hashes, analysis, detection and limitations |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
