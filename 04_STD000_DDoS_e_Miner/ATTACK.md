# STD000 / `pkgd`: mappatura MITRE ATT&CK

ATT&CK Enterprise **20.1**; ogni ID è stato controllato sul dataset ufficiale (nessuno revocato o deprecato). `osservato` = visto nei log dell'honeypot; `codice` = ricavato dall'analisi statica, non osservato in esecuzione.

Livello per ATT&CK Navigator: [attack_layer.json](attack_layer.json).

| Tattica | Tecnica | Nome | Evidenza | Fonte |
|---|---|---|---|---|
| Initial Access | `T1078.001` | Default Accounts | login Telnet con credenziali di fabbrica | osservato |
| Execution | `T1059.004` | Unix Shell | comandi in shell; opcode `0x19`, shell interattiva in v5 | osservato, codice |
| Execution / Persistence | `T1053.003` | Cron | `/etc/cron.d`, `/etc/crontab`, `*/10 * * * *` | codice |
| Persistence | `T1037.004` | RC Scripts | `/etc/rc*.d`, `rcS`, `S99*`, script di avvio DVR | codice |
| Persistence | `T1546.004` | Unix Shell Configuration Modification | `.bashrc`, `/etc/profile.d` | codice |
| Persistence | `T1546.017` | Udev Rules | `99-*.rules` in `/etc/udev/rules.d` | codice |
| Defense Impairment | `T1222.002` | Linux and Mac Permissions | `chmod 777` sul payload | osservato |
| Stealth | `T1027.013` | Encrypted/Encoded File | C2 e stringhe cifrati | codice |
| Stealth | `T1140` | Deobfuscate/Decode Files or Information | decifratura a runtime | codice |
| Stealth | `T1036.005` | Match Legitimate Resource Name or Location | nome che imita `[kworker/` | codice |
| Stealth | `T1070.004` | File Deletion | cancellazione di payload e log | osservato |
| Stealth | `T1480` | Execution Guardrails | esce senza l'argomento di campagna | codice, osservato |
| Discovery | `T1082` | System Information Discovery | `uname -a`, `/proc/cpuinfo`, dati del primo messaggio al C2 | osservato, codice |
| Discovery | `T1057` | Process Discovery | `ps`, `/proc/[0-9]*/comm` | osservato |
| Discovery | `T1083` | File and Directory Discovery | ricerca di una cartella scrivibile | osservato |
| Discovery | `T1046` | Network Service Discovery | scanner Telnet | codice |
| Command and Control | `T1105` | Ingress Tool Transfer | `wget` del payload; opcode `0x1a` | osservato, codice |
| Command and Control | `T1071.004` | DNS | risoluzione del C2 via DNS-over-TLS | codice |
| Command and Control | `T1568` | Dynamic Resolution | C2 v5 su DNS dinamico (DuckDNS) | codice |
| Command and Control | `T1095` | Non-Application Layer Protocol | protocollo binario su TCP `443` | codice |
| Command and Control | `T1573.001` | Symmetric Cryptography | variante di ChaCha20 con chiave fissa | codice |
| Impact | `T1498.001` | Direct Network Flood | flood UDP, TCP e a pacchetti grezzi | codice |
| Impact | `T1499.002` | Service Exhaustion Flood | flood su connessioni TCP/TLS | codice |
| Impact | `T1496.001` | Compute Hijacking | miner RandomX (opcode `0x1f`) | codice |
| Impact | `T1489` | Service Stop | ostacolo a `reboot`, `shutdown` e servizi del dispositivo | codice |
