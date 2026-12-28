# 37 — IoTBot: botnet with a web panel (ARM client in C + POSIX script)

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `2a226c21f5a42dbe_telnet_arm_legacy` | 58,564 B | `2a226c21f5a42dbe05c61b9f10fb403e584aab07d4b7bae36d61d54c9b7361d6` |
| `960e540f711718bc_telnet_arm_legacy` | 79,064 B | `960e540f711718bceb69691015a6effc93f3b5859f925fc9ffb431b9a87876b3` |
| `ccabc76cf59e6732_telnet_script.sh` | 2,472 B | `ccabc76cf59e6732478f7e3059ab288904c3738fa20e7b1f9c92e0c42006ef4e` |
| `de2f256064a0af79_telnet_speedtest.bin` | 65,536 B | `de2f256064a0af797747c2b97505dc0b9f3df0de4f489eac731c23ae9ca9cc31` |
| `8a39d2abd3999ab7_telnet_speedtest.bin` | 262,144 B | `8a39d2abd3999ab73c34db2476849cddf303ce389b35826850f9a700589b4a90` |
| `bb9f8df61474d25e_telnet_speedtest.bin` | 4,194,304 B | `bb9f8df61474d25e71fa00722318cd387396ca1736605e1248821cc0de3d3af8` |

## `arm_legacy` ARM client (two variants)

Static stripped ELF ARM EABI5 (GCC 11.2.1). Panel/C2: `2[.]26[.]252[.]218`. JSON messages: `hello` (id, token, `"version":"legacy-v2"`), `pong` (uptime), `result` (attack outcome, bytes and seconds), incoming `attack`. Methods seen: `http` (`GET /?r=<n>` requests with a browser User-Agent) and `speedtest` (User-Agent `iotbot-speedtest`, downloads `/bins/speedtest.bin`).

Persistence (log message "persisted to /etc/.nbd + init.d + crontab"): copy in `/etc/.nbd`, script `/etc/init.d/S99nbd`, crontab line `@reboot /etc/.nbd`. Instance lock in `/tmp/.nbd.lock`, identifier saved in `/etc/.nbd.id` (32 hexadecimal characters).

Difference between the two: `960e…` (79,064 B) additionally contains the `device` message (`ip`, `port`, `proto`, `"source":"scanner"`, `login_ok`): **it includes a scanner module that reports the devices it finds**; `2a22…` (58,564 B) does not.

## POSIX script `script.sh`

Implant for restricted shells: polls `GET <panel>/bot/poll?id=<id>&token=<token>` every 15 s; if the response is `attack <id> <method> <target> <port> <duration>` it runs `wget` in a loop (http/https) or `nc -u` / `ping -i 0.001` (udp, a2s, discord, raknet) until the deadline, then `GET /bot/report?...&status=done`. The token is in the sample (64 hexadecimal characters) and is **not reproduced here**. It refuses to start without a 32-hexadecimal-character identifier (file `/etc/.nbd.id`).

Named methods (udp, a2s, discord, raknet): attacks against game servers.

## `speedtest.bin` ×3

Files of 64 KiB, 256 KiB and 4 MiB **entirely zero-filled**: payload for the bandwidth test (`/bins/speedtest.bin`), not code.

## IOC

- Panel/C2: `2[.]26[.]252[.]218` (HTTP).
- Files: `/etc/.nbd`, `/etc/.nbd.id`, `/etc/init.d/S99nbd`, `/tmp/.nbd.lock`.
- User-Agent: `iotbot-speedtest`.

## Limitations

Port and format of the binary C2 channel ("c2 inbound disconnect stage=header") not reconstructed; nothing was executed.

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: Ghidra WARNING comments removed and, where indicated, the library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `iotbot_arm_legacy_2a22.c` | 310 KB | full Ghidra export |
| `iotbot_arm_legacy_2a22.function_index.tsv` | 6 KB | address, lines, name |
| `iotbot_arm_legacy_960e.c` | 413 KB | full Ghidra export |
| `iotbot_arm_legacy_960e.function_index.tsv` | 7 KB | address, lines, name |

Stripped ARM clients with PIC code: Ghidra does not resolve the strings (they appear as `DAT_… + offset`), so the full export and the function index are provided. The meaning of the functions has to be worked out by cross-referencing with the strings in the local derivatives (not published).

## Variant of 2026-12-19

`f60d29aadd0e69d1_telnet_arm_legacy` (79,064 B, SHA-256 `f60d29aadd0e69d1182b6fd959d3f721a356c15fce421bcd75c385774b7a78f9`): same size, same panel `2[.]26[.]252[.]218` and same `/etc/.nbd` paths as the `960e…` build, but a different hash (recompiled build or different parameters). Decompiled in `decompiled/iotbot_arm_legacy_f60d.c`.

## Update 2026-12-22: two more builds of the `arm_legacy` client
Static analysis only (2026-12-22): no sample was executed and no server was contacted.

| File | Size | SHA-256 |
|---|---:|---|
| `e08568c6c15eba0d_telnet_arm_legacy` | 79064 B | `e08568c6c15eba0d64d20ff483f4a1f53b708efb8fea52c75f71d7efe73eaf87` |
| `f68eaa8d76e3fffd_telnet_arm_legacy` | 83160 B | `f68eaa8d76e3fffd7f0d87fc6dbc46ab89fc4494546a47b9f0b9db0fee7373e6` |

Both are static, stripped ARM EABI5 like the previous ones and still contain the panel/C2 `2[.]26[.]252[.]218`.

- `e08568c6…` (79,064 B): same size as `960e540f…` but different content (recompilation).
- `f68eaa8d…` (83,160 B): compared with `f60d29aa…` (79,064 B) it **no longer** contains the message `c2 inbound disconnect stage=header reason=heartbeat-limit …` and adds the attack method `"method":"udpbypass"`. The other strings match, so it is the evolution of the same client.

They were not decompiled: the differences were derived by comparing strings.

## Update 2026-12-24: recompilation of the `arm_legacy` client
Static analysis only (2026-12-24): no sample was executed and no server was contacted.

| File | Size | SHA-256 |
|---|---:|---|
| `692856bc78882fad_telnet_arm_legacy` | 83160 B | `692856bc78882fadde9d961e3c8c0e84a290fb62935b9fc8b6b5f2d052792376` |

Static stripped ARM EABI5, 83,160 B like `f68eaa8d…`, same panel `2[.]26[.]252[.]218`, same methods (`http`, `speedtest`, `udpbypass`) and same `hello` message (`"version":"legacy-v2"`). By string comparison only one line changes: the missing-identity message goes from `canonical identity unavailable; startup aborted` to `canonical identity unavailable; retrying in 5s`. The client no longer stops but retries every 5 seconds. Not decompiled.

## Update 2026-12-26: `execprobe` probe (ARM)

Static analysis only (2026-12-28): no sample was executed.

| File | Size | SHA-256 |
|---|---:|---|
| `3df9a67227359ed7_telnet_execprobe_arm_legacy` | 22476 B | `3df9a67227359ed79dd84af71e30955a295608f123fc684cf734bc4e0b7d6ba7` |

Static PIE ARM ELF (22,476 B), compiled with GCC 11.2.1 against musl (`arm-linux-musleabi`), source `execprobe.c`. `main` only prints `IOTBOT_EXEC_OK` and exits: it serves to check that the target really executes downloaded ARM binaries (purpose inferred from the name and the message; the channel through which the attacker reads the response is not visible). No network address. Decompiled in `decompiled/execprobe_arm_legacy_full.c` (68 functions, almost all startup/musl libc; the only application function is `main`).

IOC: string `IOTBOT_EXEC_OK`; source name `execprobe.c`.
