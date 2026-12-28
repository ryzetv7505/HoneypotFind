# STD000 / `pkgd` family

Reference sheet on identity, evolution, campaign, detection and response. v5 technical details in [ANALYSIS_V5_PKGD.md](ANALYSIS_V5_PKGD.md), indicators in [IOC.md](IOC.md), techniques in [ATTACK.md](ATTACK.md).

## 1. Identity

ARM ELF bot (v7l and v4l), static and stripped, combining DDoS, command execution, a RandomX miner and a Telnet scanner. `std000` is the file name in the v1–v4 builds, `pkgd` in v5.

**It does not appear to be Kaiten/Tsunami.** Kaiten is an IRC-controlled bot; none of the ten builds contains IRC commands (`NICK`, `JOIN`, `PRIVMSG`, `NOTICE`), neither in cleartext nor among the decrypted strings. STD000 uses its own encrypted binary protocol over `443/tcp`. No attribution to a known family has been made.

## 2. Evolution

| | v1 | v2 | v3 | v4 | v5 |
|---|---|---|---|---|---|
| File name | `std000` | `std000` | `std000` | `std000` | `pkgd` |
| Launch tag | `TelnetV2` | `TelnetV2` | `TelnetV2` | `TelnetV2` | `TelnetAxisV2` |
| C2 | `swissnet711911[.]top` | same | same | same | `ordercatgo.duckdns[.]org` |
| Comandi `0x01`–`0x21` | yes | yes | yes | yes | yes |
| Shell interattiva (`0x22`, `0x24`–`0x26`) | no | no | no | no | **yes** |
| Public DNS resolvers | 32-bit values | 32-bit values | 32-bit values | 32-bit values | strings |

Common to all builds (decrypted strings, ARMv7l): Stratum miner, HTTP self-update, persistence via crontab and DVR/IPCam scripts, hardware watchdog handling, reboot blocking, rejection of Debian/Ubuntu banners in the scanner, mimicking name `[kworker/`, `.wdt` marker files.

The command table shows which opcodes have associated code, not that the behavior is identical across builds.

## 3. Campaign timeline

A single attacker IP, `77.239.124[.]124`. Times are UTC, from the honeypot logs.

| Build | SHA-256 ARMv7l / ARMv4l (first 16) | First download | Last download | Downloads per architecture |
|---|---|---|---|---|
| v1 | `bf634d4722e7cad7` / `caa0f4477d284204` | 12-03 13:58 | 12-03 15:03 | 16 |
| v2 | `86e5786d3e832d38` / `1f0170fc94157aa9` | 12-03 16:55 | 12-03 23:24 | 48 |
| v3 | `3aa8bcc14f4150fe` / `736bca84f2343121` | 12-04 02:33 | 12-04 13:18 | 60 |
| v4 | `4b19e300398b4537` / `6e660c8c7b1c7435` | 12-04 14:47 | 12-04 14:49 | 4 |
| v5 | `425eadfede74358f` / `1d8d80accf29bcde` | 12-08 15:07 | 12-08 15:07 | 1 |

- `12-02`: first two logins, no payload recorded.
- `12-05` – `12-07`: no activity from this IP.
- `12-08`: returns with `pkgd` and a new C2.

For v2 earlier sheets give `18:56`; the first download in the logs is at `16:55`. For v5 the count is of files downloaded by the sensor: launches on the same day were repeated several times.

**Credentials used** by the attacker (successful logins): `root`/`root` (25), `telnetadmin`/`telnetadmin` (4), `root`/empty (2), `hikvision`/`hikvision` (1). This is not the scanner's full list, which was not recovered.

## 4. Detection

**Files.** [`../yara/std000_pkgd.yar`](../../../../yara/std000_pkgd.yar):

| Rule | Relies on | Stops working if |
|---|---|---|
| `STD000_family_string_cipher` | the two string-cipher constants, ARM ELF | the author changes the constants or the cipher, or packs the file |
| `STD000_pkgd_v5` | encrypted C2 blob, or two cleartext strings | both C2 and strings change, or the file is packed |

Test of `2026-12-08` (YARA 4.5): 10 of 10 STD000 samples matched by the family rule, 2 of 2 by the v5 rule; no match on the other files in the archive (382 in total) or on 2431 Linux system files. The system files tested are mostly x86: false positives on other ARM firmware were not measured. Repeatable tests: `bash yara/tests/run.sh`.

**Network.**
- Connections to the domains and IPs in [IOC.md](IOC.md).
- From an IoT device: DNS-over-TLS (`853/tcp`) followed by non-TLS traffic on `443/tcp`.
- `pkgd.*` / `std000.*` downloads over HTTP on port `8085`.

**Host.**
- `.wdt` files in `/dev`, `/tmp`, `/var/tmp`, `/data/local/tmp`, `/mnt/mtd`.
- `.olprobe` and `.ol.log` files left behind by the installation.
- `*/10 * * * *` or `::respawn:` lines pointing to unknown executables.

## 5. Response

Guidance derived from static analysis, **not tested on an infected device**.

1. Isolate the device and block the indicators.
2. Do not rely on `reboot`: the bot obstructs it. Cut power only after removing the persistence, otherwise it returns at boot.
3. Check the persistence paths listed in the v5 analysis. On DVRs and cameras, prefer restoring the firmware.
4. Disable Telnet and change the factory-default credentials **before** reconnecting the device.
