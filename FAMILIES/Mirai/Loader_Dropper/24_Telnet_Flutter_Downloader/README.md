# 24 — "Flutter Botnet" downloader (`dl.sh`) — Reading guide

> **In plain words:** an attacker logs in via Telnet and has a script downloaded that picks the `flutter.<arch>` binary among 11 architectures, downloads it with three fallback protocols (HTTP, TFTP, FTP) and installs itself in seven different ways to survive a reboot.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Command received, how the script works, persistence, other captured files, detection |
| **2** | [script/dl_defanged.sh](script/dl_defanged.sh) | 🟢 Easy | The captured script with the C2 omitted (not executable as published) |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
