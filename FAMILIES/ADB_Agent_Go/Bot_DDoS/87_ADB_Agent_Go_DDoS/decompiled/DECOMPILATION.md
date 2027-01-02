# Decompilation of `.adb_agent` (Ghidra 11.4.3)

Go 1.2x, ARM EABI5 32-bit, static, 2.5 MB. Ghidra does not recover Go symbols, so the names were rebuilt from the pclntab with `gopcln.py` (5164 functions, 31 in `main.*`) and decompiled with `DecompileAddrs.java`. Output: `adb_agent_main_ghidra.c`.

## Lifecycle (`main.main`, `main.runOnce`)
1. `main.lockInstance`: file lock at `/data/local/tmp/.adb_agent.lock` (Android) or `/tmp/.adb_agent.lock`. If the lock is already held, the process exits.
2. `main.memTotalMB` reads total RAM and `main.computeThreads` picks the attack thread count from RAM thresholds (4096, 6144, 8192, 12288 MB): more memory, more threads.
3. Infinite loop: `runOnce` connects to the C2, logs `[*] reconnect in %v` and retries with a growing delay.
4. **C2**: environment variable `C2_ADDR`. **If unset, a hardcoded fallback in the binary is used: `156.229.165.178:9001`** (new IOC, not in earlier feeds).
5. Line-based text protocol: sends `PING <id>` (`getDeviceID` uses `/proc/sys/kernel/random/boot_id`) and receives `ATTACK <method> <host:port> <seconds> ...`. `handleAttack` needs at least 4 fields; an invalid duration falls back to 60 s.

## Methods (`main.handleAttack`)
| Command | Function | Notes |
|---|---|---|
| `CC` | `attackCC` | HTTP flood (layer 7). The binary holds 4 Android `User-Agent` strings (TV Box, Pixel 7, SM-G991B, Redmi Note 10) and the headers `X-Forwarded-For`, `Accept-Language`, `Referer`; their exact use is not reconstructed. |
| `SYN` | `attackSYN`, `buildSYN`, `tcpChecksum` | hand-built raw SYN packets with TCP checksum. |
| `UDP` | `attackUDP` | UDP flood. |
| `TCP` | `attackTCP` | TCP flood. |

The method is compared byte by byte (`CC`, `SYN`, `UDP`, `TCP`). Whoever controls the C2 address commands the bot.

## Limits
Go-on-ARM decompilation is noisy (stack-split prologue, register ABI). The flows above are backed by strings and byte comparisons, but I did not reconstruct every field of the SYN packets. The C2 was never contacted.
