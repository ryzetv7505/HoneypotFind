# 18 — perfctl dropper via PostgreSQL — Reading guide

> **In plain words:** the attacker gets into a passwordless PostgreSQL and makes it run a script. The script kills competing miners and downloads the perfctl malware, but the server only delivers it to clients presenting the exact User-Agent `curl/7.74.9`. The honeypot used a different User-Agent and received only `1`; with the right one it obtained the binary: an obfuscated Go program that embeds a complete Tor client.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Overview, IOCs, User-Agent-conditioned delivery, binary analysis, detection, ATT&CK |
| **2** | [modules/01_sql_chain.md](modules/01_sql_chain.md) | 🟢 Easy | The SQL queries of the three attempts |
| **3** | [modules/02_dropper.sh](modules/02_dropper.sh) | 🟡 Medium | The script, reformatted and commented, with the base64 payloads decoded |
| **4** | [IOC.md](IOC.md) | 🟢 Easy | All indicators: to block and NOT to block |
| **5** | [modules/04_c2_config.md](modules/04_c2_config.md) | 🟡 Medium | Onion and direct C2s, Tor, fallback bridges and proxies |
| **6** | [modules/05_capabilities.md](modules/05_capabilities.md) | 🟡 Medium | Commands, exploits, rootkit, persistence, mining |
| **7** | [modules/03_binary_and_encryption.md](modules/03_binary_and_encryption.md) · [strings](modules/decoded_strings.txt) | 🔴 Advanced | Tampered UPX, garble, string encryption and how it was broken |

The perfctl binary (`/tmp/httpd`, 11 MB) is **not published**, like all binaries: the hashes allow correlation. The script is published with defanged addresses and is not executable.
