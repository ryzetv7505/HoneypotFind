# 59 — Cerberus: multi-architecture DDoS bot with Android/Linux dropper

Static analysis only (2026-12-28): no sample was executed and no server was contacted. Captured on 2026-12-26 on the ADB port (sensor name `adb_*`).

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `07cbe7b2991fe650_adb_i` | 5985380 B | `07cbe7b2991fe650fe1ed98d81f97a72ccd16a31424277c08be76b7877230e6c` |
| `08b240a2c84a3553_adb_b` | 4807356 B | `08b240a2c84a35537988a0eab07b44b1b418606cf1145f94c50441e32b54c768` |
| `218c20817e5eab4a_adb_g` | 4807356 B | `218c20817e5eab4a2d904e018fab665ab43d651f69faa17c4e27bfc99936b420` |
| `2319d1b23ee54595_adb_f` | 7001420 B | `2319d1b23ee545959b1c93ed5870010384b9f653c68a01136dfcc9db3e72dda5` |
| `24b89561b65bce22_adb_d` | 6401344 B | `24b89561b65bce22834ee5884bd300f62377feed81d6e767dcf852167eacb179` |
| `321fea296c7d9722_adb_j` | 5948408 B | `321fea296c7d9722cff04bd7a9b8ff4c04cc0c867a32a19b23e56c3eb90311a5` |
| `63c1c5fdab3eed79_adb_s` | 6718 B | `63c1c5fdab3eed7909f9f5d7318d95909b3404b55c3e0a28ed9d758f1cf71885` |
| `a0e2fe1015109085_adb_e` | 7096080 B | `a0e2fe1015109085b642a6f0a19d325d76318c50d42839f7745d0e7b6a0b64db` |
| `e283317eb17b0a01_adb_a` | 4807356 B | `e283317eb17b0a01419e9066a196a6fb7ea982b377bf7bee3d30be009dbbcf1c` |
| `eb87bf22e25b162e_adb_c` | 6401280 B | `eb87bf22e25b162ee0e6a4096c15b237fc4e387c23a83390cbc39b6a35b89fda` |

`adb_s` is the dropper (`sh` script); the nine builds are selected by the dropper with a letter: `a` ARMv7/v8l, `b` ARMv5/v4, `c` MIPS little endian, `d` MIPS big endian, `e` x86-64, `f` x86, `g` ARMv6, `i` PowerPC, `j` AArch64 (letter `h` is foreseen in the script but was not captured).

## Dropper `adb_s` ("CERBERUS universal dropper")

- Looks for a writable directory among `/data/local/traces`, `/data/local/tmp`, `/data/local`, `/tmp`, `/var/tmp`, `/dev/shm`, `/cache`, `/` and works there.
- Picks the build from `uname -m` (table above) and downloads it from `http://199[.]245[.]176[.]224/<letter>` with up to 80 attempts, download resume (`-c`) and a fallback chain `wget` → `busybox wget` → `curl` → `toybox wget`.
- Verifies the file against the MD5 and size **embedded in the script**. Checked: the MD5s of the nine captured builds all match the table.
- Installs the bot as `.bestbot` in several directories (`/data/local/traces`, `/data/local/tmp`, `/tmp`, `/var/tmp`, …) and as `/system/bin/.ghl`; starts a watchdog `.cerberus_wd.sh` (+ `.start`) that on every cycle kills processes whose executable is in `/tmp`, and those named `akuma`, `kinsing`, `kdevtmpfsi` (competitors).
- Persistence: `/data/adb/service.d/cerberus.sh` (Magisk), lines in `/data/local/userinit.sh`, `/etc/init.d/S99cerberus` and `/etc/rc.local`, which after 20 s re-download and execute `http://199[.]245[.]176[.]224/s` (this same dropper).
- Environment variable `CERBERUS_FOREGROUND` to run the bot in the foreground.

## Binaries

32/64-bit ELF, **static and stripped** (4.8–7.1 MB), with glibc and **OpenSSL linked in** (includes QUIC and `X25519MLKEM768`, consistent with OpenSSL ≥ 3.5). For this reason the library makes up almost all of the code; the application code sits at the start of `.text` (ARM: from `0x104f8`).

Identification: `CerberusNet/1.0` and `CerberusNet/2.0` as User-Agent, `CERBERUS-NET-CERBERUS-NET-…` as padding, bot identifier derived from `/etc/machine-id`, `/proc/sys/kernel/random/boot_id`, `serial` in `/proc/cpuinfo` and the MAC addresses in `/sys/class/net/*/address`.

### Attack commands (text tokens in the binary)

| Command | What it does (from strings) |
|---|---|
| `tcpsocket`, `tcpflags` (incl. `xmas`), `tcpdata` | connection, flag and data TCP floods |
| `icmp` | ICMP flood |
| `http` | GET with rotating User-Agent (Chrome/Firefox/Safari/Android, `curl/8.7.1`), headers `X-Forwarded-For`, `X-Real-IP`, `CF-Connecting-IP`, etc. with random IPs |
| `slowloris`, `tls` | connection exhaustion and TLS handshake |
| `dns`, `dnsamp`, `ntp`, `ntpamp` | direct queries and amplification using an embedded list of public resolvers (`8.8.8.8`, `1.1.1.1`, `9.9.9.9`, `208.67.222.222`, …) and time servers (`time.google` `216.239.35.x`, NIST `129.6.15.28/29`, `132.163.96/97.1`, Cloudflare `162.159.200.1/123`) as reflectors |
| `ipfrag` | IP fragmentation |
| `minecraft` | fake handshake/login (`join`, `login`) against game servers |
| `cfbypass` | HTTPS/HTTP-2 flood with a Chrome 137 Android fingerprint, recognizes Cloudflare challenge pages (`just a moment`, `attention required`, `challenge-platform`, `cf-mitigated`, cookies `cf_clearance`/`__cf_bm`) with modes `normal`, `full`, `aggressive`, `stealth` |

The resolver and time-server addresses are legitimate services used as reflectors and should **not** be blocked as IOCs.

## Command and control

**Not recovered.** The C2 address does not appear in cleartext in the binary (probably encrypted or derived elsewhere). The only confirmed server is the distribution server `199[.]245[.]176[.]224` (HTTP, port 80), from which both the builds and the dropper are downloaded.

## Relationships

The dropper names `akuma` and `kinsing`/`kdevtmpfsi` as rivals: the same competition scenario as [53_ADB_Akuma_Loader](../../../Akuma/Loader_Dropper/53_ADB_Akuma_Loader/). Its arch-selector and watchdog structure is similar to other ADB droppers in folder [08](../../../_Overviews/08_ADB_Android_Malware/), but the code (C with static OpenSSL) differs from the Qkuys bot (Zig, folder `08/02`).

## Decompilation

| File | Contents |
|---|---|
| `decompiled/cerberus_arm_functions_app.c` | 95 ARM functions (build `a`) that reference the strings `Cerberus`/`.bestbot` and their direct callees (Ghidra 11.4.3) |
| `decompiled/cerberus_arm.function_index.tsv` | address, lines, name |
| `decompiled/cerberus_arm_app_0x10000-0x1c000.c` | all functions in the ARM application area (`0x10000`–`0x1c000`) |
| `decompiled/cerberus_arm_app.function_index.tsv` | address, lines, name |

Limitation: on ARM the strings are loaded via PC-relative literals that Ghidra does not resolve (`DAT_…`), so the command names are read from the binary's strings and not from the decompiled code; the rest is OpenSSL/glibc library code, not decompiled.

## IOCs

| Type | Value |
|---|---|
| Distribution server | `199[.]245[.]176[.]224` (port 80; paths `/a`…`/j`, `/s`) |
| User-Agent | `CerberusNet/1.0`, `CerberusNet/2.0` |
| Files | `.bestbot`, `.ghl` (`/system/bin`), `.cx`, `.cerberus_wd.sh`, `/data/adb/service.d/cerberus.sh`, `/etc/init.d/S99cerberus` |
| Variable | `CERBERUS_FOREGROUND` |

## Limitations

C2 and command protocol not verified; nothing was executed; build `h` not captured.
