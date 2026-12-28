# Comandi

| Gruppo | Comandi | Note |
|---|---|---|
| DDoS | `@udp`, `@udpflood`, `@tcpflood`, `@httpflood`, `@sqlflood`, `@syn`, `@install-syn` | `@udp` e `@install-syn` difettosi; `@sqlflood` invia HTTP sulla porta 3306 |
| Flood IRC | `@msgflood`, `@ctcpflood`, `@noticeflood`, `@channelflood`, `@maxiflood`, `@dunixflood` | |
| Ricognizione | `@portscan`, `@nmap`, `@sys`, `@unixme` | `@unixme` suggerisce exploit locali per kernel 2.4 e 2.6 |
| Scanner web | `@multiscan`, `@autoscan`, `@sql`, `@sql2` | cercano bersagli tramite motori di ricerca |
| Accesso | shell, `@shhcon <ip> <porta>`, `!eval`, `!raw` | `@shhcon` apre una reverse shell |
| Abuso | `@socks5`, `@sendmail` | proxy sulla porta 8787; invio di posta |
| Distruttivi | `@Cleandabitch`, `@no` | cancellano i log dell'intero sistema e `/tmp` |
