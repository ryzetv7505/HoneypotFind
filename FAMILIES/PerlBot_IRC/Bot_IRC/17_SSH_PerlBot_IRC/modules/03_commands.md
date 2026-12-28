# Commands

| Group | Commands | Notes |
|---|---|---|
| DDoS | `@udp`, `@udpflood`, `@tcpflood`, `@httpflood`, `@sqlflood`, `@syn`, `@install-syn` | `@udp` and `@install-syn` are broken; `@sqlflood` sends HTTP to port 3306 |
| IRC floods | `@msgflood`, `@ctcpflood`, `@noticeflood`, `@channelflood`, `@maxiflood`, `@dunixflood` | |
| Reconnaissance | `@portscan`, `@nmap`, `@sys`, `@unixme` | `@unixme` suggests local exploits for kernels 2.4 and 2.6 |
| Web scanners | `@multiscan`, `@autoscan`, `@sql`, `@sql2` | look for targets via search engines |
| Access | shell, `@shhcon <ip> <porta>`, `!eval`, `!raw` | `@shhcon` opens a reverse shell |
| Abuse | `@socks5`, `@sendmail` | proxy on port 8787; sending mail |
| Destructive | `@Cleandabitch`, `@no` | wipe the whole system's logs and `/tmp` |
