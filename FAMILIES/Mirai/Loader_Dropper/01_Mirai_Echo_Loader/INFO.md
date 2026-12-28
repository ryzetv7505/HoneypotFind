# 01 — Mirai Echo-Loader (`dlr` ARMv7l)

## What it is (in plain words)
It is a **mini downloader program** (only `1.3 KB`) of the Mirai family. Instead of using `wget` or `curl`, the bot that connected via Telnet wrote the bytes of the file one by one using 21 hexadecimal `echo` commands.

## Key data
- **Extracted C2 server**: `101.53.134.34:2345` (`AS132420 E2E NETWORKS`, Delhi, India)
- **Drops observed (24h)**: `20` drops from `9` different IPs (`183.109.238.204`, `222.103.221.194`, `180.140.108.18`, `175.202.194.168`, `121.169.106.30`, `111.119.174.28`, `211.227.11.6`, `213.89.11.54`, `220.82.215.158`, `175.196.131.202`)
- **Canary used**: `HISILICON`
- **SHA-256 (`stager_arm.elf`)**: `4174a452a465c4104c895d326cc6b2f31f3706b6ba5272c4baea2063802624f6`
  - VirusTotal: https://www.virustotal.com/gui/file/4174a452a465c4104c895d326cc6b2f31f3706b6ba5272c4baea2063802624f6

## What it does step by step (from static analysis of `.text` + `.data`)
The `.elf` file is built without source (`.c`), but contains only `736` bytes of ARM machine code (direct system calls, no libraries):
1. It reads the IP `101.53.134.34` from the `.data` section (offset `0x3b0`: `65 35 86 22`) and the port `2345` from the literal pool (`0x8284`: `09 29`).
2. It opens a TCP connection (`socket` → `connect`) to `101.53.134.34:2345`.
3. It sends a single byte `0x04` (architecture code **ARMv7l**).
4. It reads the actual malware from the server in `128`-byte blocks and prints it to `stdout` (the script saves it with `./.d > .f`).
5. It closes the socket and exits (`exit(5)`).

## Files in this folder
- `stager_arm.elf` — full ARM ELF binary (`1,300` bytes, `chmod 400`).
- `stager_arm_troncato.elf` — copy truncated to `768` bytes from `175.196.131.202` (`chmod 400`).
- `stager_arm_troncato_a78d87b8.elf` — copy truncated to `832` bytes (`0x340`, before `.data` `0x3b0`) from `14.46.100.121` (`2026-12-05T21:55:23Z`, `chmod 400`, SHA-256 `a78d87b88e30387e120696853813db90b22f3e668cf8f84b7be151a9e4dec1ed`, pseudo-C `decompiled/stager_arm_truncated_a78d87b8.c`).
- `telnet_session.jsonl` — full log of all 106 commands of the captured session.
