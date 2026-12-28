# 30 — `angel` C2 agent (Rust, ARMv7): three builds and two configuration files

Captured on 2026-12-14 between 13:38 and 13:48 UTC from the server `31.76.240[.]150:443` (folder `/dl/<random id>/`), downloaded twice (13:38 and 13:48) by a `root` Telnet login. Static analysis only: no sample was executed and no connection was made to `31.76.240[.]150`.

## 1. Summary

| | |
|---|---|
| Family | command-and-control agent called `angel` (name in the `agent.conf` files and in the string `angel-stream`); does not match any known published family |
| Platform | ELF ARM 32-bit EABI5, static, no symbols; written in Rust (panic messages and Rust standard library) |
| C2 | `hxxp://31.76.240[.]150:747` (from `agent.conf`); paths `/api/beacon`, `/api/result`, `/api/drop` |
| Builds | `small` (254872 B), `medium` (299960 B), `full` (349184 B), with the same base functions and additional modules |
| Functions | encrypted beacon, command execution, scanning, SSH spreading, DoS attacks, miner, proxy/relay, trace deletion, self-update |

## 2. Samples

| File | SHA-256 | Size |
|---|---|---|
| `8cdb5acacbe61c11_telnet_agent-full-armv7` | `8cdb5acacbe61c11c9c5f21f7d4aa49cc29bc82d01bfdf21e98394fb5e2b0247` | 349184 B |
| `cc0fce48ce04605f_telnet_agent-medium-armv7` | `cc0fce48ce04605fb93315464b02a65b716ac1ce2dda3d4da005aa37aaedd755` | 299960 B |
| `d6c7f92c894cb08d_telnet_agent-small-armv7` | `d6c7f92c894cb08d3df66d5c935f2d04c035424766f3091fdf89e19f6ac7bd9a` | 254872 B |
| `375eac7589ff50d0_telnet_agent.conf` | `375eac7589ff50d01586db17e998006308a5f500601b064f966f87d93b7c2535` | 439 B |
| `e935c28429b9c774_telnet_agent.conf` | `e935c28429b9c7741afe64c5b669f62f4f9cf76dd5e1d1415777fab5fc4f7a86` | 439 B |

There are two `agent.conf` files, one for each attempt (`agent_id` `agent-5da67e1e` and `agent-8c563dc8`). The only differences are `agent_id` and `agent_key`. They also contain a symmetric key (`encryption_key`, identical in both files) and the server's Ed25519 public key (`7b9ccbdd31baff22e6a990c5dad1892825578bfe2ce3246216f66f07f1fcc79d`, useful as an IOC). `agent_key` and `encryption_key` are operator secrets: they are **not reproduced here**.

## 3. Observed chain

1. `root` Telnet login on the sensor;
2. download of `agent.conf` from `hxxp://31.76.240[.]150:443/dl/<id>/agent.conf`;
3. download of the three builds `agent-full-armv7`, `agent-medium-armv7`, `agent-small-armv7` from the same folder (the sequence repeated at 13:48 with a second `agent.conf`).

The three builds are downloaded back to back, a few seconds apart. The sensor did not record any execution.

## 4. What the binaries contain

List taken from the strings and module names; **functions not decompiled**.

| Function | `small` | `medium` | `full` |
|---|:-:|:-:|:-:|
| HTTP beacon, `cmd_executor` commands, files (`file_ops`), modules (`mod.load`, `mod.exec`), `net.scan`, `portscan`, `net_diag` | yes | yes | yes |
| SSH spreading (`ssh -o BatchMode=yes -o StrictHostKeyChecking=accept-new …`, sends itself over stdin, starts it with `setsid` or `nohup`) | yes | yes | yes |
| Checks for rootkits, containers (`docker`, `kubepods`), VMs (`qemu`, `vbox`), watchdog | yes | yes | yes |
| DoS attacks: `http_post`, `slowloris`, `tls_flood`, `cache_bust`, `apache_killer`, `ping_of_death`, `hashdos`, `wp_pingback`, `black_nurse` (plus `udp_frag`, `tcp_conn`, `h2_reset`, `http_get`) | no | yes | yes |
| Miner with the `DGB-SHA256` algorithm (DigiByte), endpoints `/api/mine/share` and `/api/mine/job` | no | yes | yes |
| Trace deletion (`wtmp`, `lastlog`, `btmp`, shell histories, `HISTSIZE=0`), list of SUID binaries, `iptables-save` | no | yes | yes |
| UPnP discovery with `M-SEARCH` | no | yes | yes |
| In-memory loading of an ELF (`memfd`, `PT_DYNAMIC` relocations) | partial | yes | yes |
| Proxy (`/api/proxy/sync`), relay between agents (`/api/relay/register`, `X-Relay-Auth` header), `angel-stream` streaming channel on `/api/stream` | no | no | yes |
| Self-update (payload `<sha256> <url>`, hash check, size limit) | no | no | yes |

**Protocol:** the beacon body is signed with Ed25519 (`beacon body signature invalid` if verification fails), commands are encrypted with the `encryption_key` and protected against replay (`replay detected`). A handshake with forward secrecy exists (`[PFS] handshake rejected …`). Requests use rotating browser User-Agents (Chrome, Firefox, Safari, Googlebot, `curl/8.7.1`, `python-requests/2.32.0`).

## 5. Detection

- YARA: [`yara/angel_hiroshima_redis.yar`](../../../../yara/angel_hiroshima_redis.yar), rules `Angel_C2_Agent_Rust` and `Angel_Agent_Conf`. Tested on the three builds and the two configuration files.
- Network: HTTP connections to `31.76.240[.]150` (ports 747 and 443), paths `/api/beacon`, `/api/result`, `/api/drop`, `/dl/<32 hexadecimal characters>/`.
- IOCs in `ioc_feeds/2026-12-15_angel_hiroshima_redis.txt`.

## 6. Limitations

No decompilation: the functions are inferred from the strings and command names, so the table shows what the binary *contains*, not that the behavior was verified. The purpose of the `DGB-SHA256` miner and the pool were not determined. The server's keys were not used.

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: Ghidra WARNING comments removed and, where indicated, the library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `angel_full_armv7.c` | 1,518 KB | full Ghidra export |
| `angel_full_armv7.function_index.tsv` | 22 KB | address, lines, name |
| `angel_medium_armv7.c` | 1,272 KB | full Ghidra export |
| `angel_medium_armv7.function_index.tsv` | 18 KB | address, lines, name |
| `angel_small_armv7.c` | 1,078 KB | full Ghidra export |
| `angel_small_armv7.function_index.tsv` | 16 KB | address, lines, name |

Static stripped Rust agents (three builds: small, medium, full): names are not recovered and the author's code is mixed with the standard library's.
