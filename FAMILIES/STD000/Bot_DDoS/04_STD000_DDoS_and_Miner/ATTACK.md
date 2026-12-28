# STD000 / `pkgd`: MITRE ATT&CK mapping

ATT&CK Enterprise **20.1**; every ID was checked against the official dataset (none revoked or deprecated). `observed` = seen in the honeypot logs; `code` = derived from static analysis, not observed at runtime.

Layer for ATT&CK Navigator: [attack_layer.json](attack_layer.json).

| Tactic | Technique | Name | Evidence | Source |
|---|---|---|---|---|
| Initial Access | `T1078.001` | Default Accounts | Telnet login with factory-default credentials | observed |
| Execution | `T1059.004` | Unix Shell | shell commands; opcode `0x19`, interactive shell in v5 | observed, code |
| Execution / Persistence | `T1053.003` | Cron | `/etc/cron.d`, `/etc/crontab`, `*/10 * * * *` | code |
| Persistence | `T1037.004` | RC Scripts | `/etc/rc*.d`, `rcS`, `S99*`, DVR startup scripts | code |
| Persistence | `T1546.004` | Unix Shell Configuration Modification | `.bashrc`, `/etc/profile.d` | code |
| Persistence | `T1546.017` | Udev Rules | `99-*.rules` in `/etc/udev/rules.d` | code |
| Defense Impairment | `T1222.002` | Linux and Mac Permissions | `chmod 777` on the payload | observed |
| Stealth | `T1027.013` | Encrypted/Encoded File | encrypted C2 and strings | code |
| Stealth | `T1140` | Deobfuscate/Decode Files or Information | runtime decryption | code |
| Stealth | `T1036.005` | Match Legitimate Resource Name or Location | name mimicking `[kworker/` | code |
| Stealth | `T1070.004` | File Deletion | deletion of payloads and logs | observed |
| Stealth | `T1480` | Execution Guardrails | exits without the campaign argument | code, observed |
| Discovery | `T1082` | System Information Discovery | `uname -a`, `/proc/cpuinfo`, data in the first message to the C2 | observed, code |
| Discovery | `T1057` | Process Discovery | `ps`, `/proc/[0-9]*/comm` | observed |
| Discovery | `T1083` | File and Directory Discovery | search for a writable directory | observed |
| Discovery | `T1046` | Network Service Discovery | Telnet scanner | code |
| Command and Control | `T1105` | Ingress Tool Transfer | `wget` of the payload; opcode `0x1a` | observed, code |
| Command and Control | `T1071.004` | DNS | C2 resolution via DNS-over-TLS | code |
| Command and Control | `T1568` | Dynamic Resolution | v5 C2 on dynamic DNS (DuckDNS) | code |
| Command and Control | `T1095` | Non-Application Layer Protocol | binary protocol over TCP `443` | code |
| Command and Control | `T1573.001` | Symmetric Cryptography | ChaCha20 variant with a fixed key | code |
| Impact | `T1498.001` | Direct Network Flood | UDP, TCP and raw-packet floods | code |
| Impact | `T1499.002` | Service Exhaustion Flood | flood over TCP/TLS connections | code |
| Impact | `T1496.001` | Compute Hijacking | RandomX miner (opcode `0x1f`) | code |
| Impact | `T1489` | Service Stop | obstruction of `reboot`, `shutdown` and device services | code |
