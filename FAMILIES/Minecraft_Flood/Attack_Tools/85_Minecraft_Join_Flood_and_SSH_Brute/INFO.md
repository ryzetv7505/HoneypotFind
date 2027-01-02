# 85 - Tools against Minecraft servers: join flood and SSH brute force (Tavix hosting)

Static analysis only (2027-01-02). No sample was executed and no server was contacted.

`mcsh.sh` (two versions, args `<host> <port> <seconds>`): opens 32 kept-alive `nc` connections and for the whole duration sends Minecraft handshake packets (`\362\005` + host + port + state 2) followed by a login with a random nick `p<epoch><pid>`: a join flood against a game server (for port 22 it only sends empty bytes). `sshbrute_bot.sh`: tries `root` and `admin` with 21 passwords (including `tavix` and `myarena`) via `dbclient` or `ssh` with `SSH_ASKPASS`, printing `FOUND user:pass`. Saved HTML pages (a `tavix.su` panel and `/bins` listings) are targets and attacker resources, not malware, and are not published.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `2b514fa2bec21c6c_telnet_mcsh.sh` | 688 B | `2b514fa2bec21c6cc774bc231e12554592977885a865cdfbc10e5131bc05e15c` |
| `a330677e6ff28ae3_telnet_mcsh.sh` | 567 B | `a330677e6ff28ae38e5fefeb4c9e8f2cc8fc1193905d7eeadc96325d1976289a` |
| `75b55b4f35cf3f84_telnet_sshbrute_bot.sh` | 971 B | `75b55b4f35cf3f8455f926d1a953bbd0596db780e0e676c80253debc22be21ca` |

## IOCs (defanged)

- Context: `tavix[.]su` (Minecraft hosting panel) is a victim or target, not to be blocklisted
- Markers: nick `p<epoch><pid>`, `/tmp/.apb` (SSH_ASKPASS helper)

## Limits

Binaries are not published. Attacker secrets are redacted.
