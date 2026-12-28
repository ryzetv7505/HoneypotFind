# Redis_Attacks

Categories and folders of this family (`FAMILIES/Redis_Attacks/<category>/<folder>`).


## Exploit_Probe

- [55_Redis_Module_and_PoC_Zipmap](Exploit_Probe/55_Redis_Module_and_PoC_Zipmap/) — a module loaded inside Redis that downloads and runs a program, and a small test file meant to crash Redis.
- [57_Redis_Probes_Hui](Exploit_Probe/57_Redis_Probes_Hui/) — 52 probe files with deliberately malformed data for Redis and two small response/counter files.
- [61_Redis_Rstrike_SSHKey](Exploit_Probe/61_Redis_Rstrike_SSHKey/) — scripts and Lua for open Redis that add the attacker's SSH key to root and leave a marker in Redis to prove the attack worked.

## Loader_Dropper

- [23_Redis_Cron_XMRig_Linux](Loader_Dropper/23_Redis_Cron_XMRig_Linux/) — an attacker turns the exposed Redis into a replica of theirs (`SLAVEOF`) and makes it load a module with the `system.exec` command. With that it downloads from a…
- [33_Redis_RedisRaider](Loader_Dropper/33_Redis_RedisRaider/) — an attacker uses exposed Redis to write a cron file that downloads and runs, every minute, a program disguised as a PNG image. The sequence matches RedisRaider, but…
- [42_Redis_Cron_Loader_Variants](Loader_Dropper/42_Redis_Cron_Loader_Variants/) — commands sent to an open Redis that insert a cron line to download and run a program from an attacker's server; plus a Lua check and an official XMRig.
- [67_Redis_DevTcp_Dropper_DuckDNS](Loader_Dropper/67_Redis_DevTcp_Dropper_DuckDNS/) — a cron line that downloads with bash `/dev/tcp` (no curl/wget) a packed ELF, plus a Redis module that calls `system()` to fetch `r.sh` from a DuckDNS host.

## Miner

- [28_Redis_Lua_Miner](Miner/28_Redis_Lua_Miner/) — an attacker escapes the Redis Lua sandbox, downloads a script that installs a miner and a program that looks for other Redis instances to infect.
- [49_Redis_XMRig_Relay](Miner/49_Redis_XMRig_Relay/) — a script makes the victim download a cryptocurrency miner that uses the victim's processor.

## Proxy

- [14_Redis_Microsocks_Proxy](Proxy/14_Redis_Microsocks_Proxy/) — An attacker exploits Redis exposed on `:6379` to write persistence cron jobs (`/etc/cron.d/a4hunt`, `/var/spool/cron/root`) and download a **non-stripped** static…
