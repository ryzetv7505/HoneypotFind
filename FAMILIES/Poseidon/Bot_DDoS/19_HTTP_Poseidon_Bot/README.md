# 19 — DDoS bot `Poseidon` via Hikvision (CVE-2021-36260) — Reading guide

> **In plain words:** an attacker exploits an IP camera (HTTP request `PUT /SDK/webLanguage`) to make it download a small C bot. The bot connects to its server with an encrypted protocol (ChaCha20 with a modified constant plus a second layer) and launches DDoS attacks, many aimed at game servers.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medium | Capture, script, seven binaries, C2 protocol, attack methods, persistence, detection, limitations |
| **2** | [p_b51215d1.sh](p_b51215d1.sh) | 🟢 Easy | The script downloaded after the exploit (defanged address, not executable) |
| **3** | [decompiled/](decompiled/bot_x86_64_7c1e5f20.c) · [strings/](strings/bot_x86_64_strings.txt) | 🔴 Advanced | C source reconstructed with Ghidra 11.4.3 (254 functions) and strings of the `x86_64` binary |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
