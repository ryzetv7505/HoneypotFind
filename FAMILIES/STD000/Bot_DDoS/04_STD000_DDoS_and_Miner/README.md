# 04 — Botnet `STD000` (DDoS HTTP/2 + Monero RandomX) — Reading guide

> **In plain words:** All-in-one botnet that reached its fifth build (`v1` → `v5`, now `pkgd`) in five days from the same operator (`77.239.124[.]124`).

## 🧭 Clean code vs raw Ghidra dump

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Full overview, ChaCha20-Poly1305 key and list of persistence files |
| **2** | [ANALYSIS_V1_V4.md](ANALYSIS_V1_V4.md) | 🟢 Easy | Comparison of the 4 versions (`v1` → `v4`) |
| **Family** | [FAMILY.md](FAMILY.md) | 🟢 Easy | Identity, `v1`–`v5` evolution, timeline, detection and response |
| **ATT&CK** | [ATTACK.md](ATTACK.md) | 🟡 Medium | MITRE ATT&CK 20.1 mapping and Navigator layer |
| **IOC** | [IOC.md](IOC.md) | 🟢 Easy | C2 domains and IPs for all builds |
| **v5** | [ANALYSIS_V5_PKGD.md](ANALYSIS_V5_PKGD.md) | 🟢 Easy | **`pkgd` build**: C2, protocol, commands, persistence |
| **v5** | [modules/v5/](modules/v5/) | 🟡 Medium | Cleaned-up code by topic, decrypted strings, decryptor |
| **3** | [modules/std000_v4_core.c](modules/std000_v4_core.c) | 🟡 Medium | **Malware code only (`v4`, `82` functions)** — all `libc`/RandomX noise removed |

## 📂 Full Ghidra dumps (`decompiled/v1..v4`)
*(They also contain static `libc` — over `46,000` lines per file):*
- [`decompiled/v1/`](decompiled/v1/) · [`decompiled/v2/`](decompiled/v2/) · [`decompiled/v3/`](decompiled/v3/) · [`decompiled/v4/`](decompiled/v4/) (`armv4l` e `armv7l`).
