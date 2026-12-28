# 17 — Perl IRC bot (`wei`) — Reading guide

> **In plain words:** a Perl script downloaded over SSH and run directly in memory. It connects to an IRC server and obeys whoever uses the nickname `w`: shell commands, DDoS attacks, scans, proxy.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Overview, IOCs, infection chain, code flaws, detection, ATT&CK |
| **2** | [modules/01_configuration.md](modules/01_configuration.md) · [`.pl`](modules/01_configuration.pl) | 🟢 Easy | Configuration and disguise |
| **3** | [modules/02_control.md](modules/02_control.md) · [`.pl`](modules/02_control.pl) | 🟡 Medium | How the bot recognizes its master and routes commands |
| **4** | [modules/03_commands.md](modules/03_commands.md) · [`.pl`](modules/03_commands.pl) | 🟡 Medium | Command list |

The full script is **not published**: it is a ready-to-use bot. The hash allows correlation. The `.pl` files are non-executable excerpts.
