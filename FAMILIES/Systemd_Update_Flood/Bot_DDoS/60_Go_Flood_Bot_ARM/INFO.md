# 60 — Multi-vector Go ARM bot (DDoS + miner) with a `systemd-update` service

Static analysis only (2026-12-28): no sample was executed and no server was contacted. Captured on 2026-12-26 on the ADB port (sensor name `adb_.x`; same name as, but different from, the `adb_.x` in folder 35).

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `7c350b26d5fc92fb_adb_.x` | 5963960 B | `7c350b26d5fc92fbb77f5eb66ff02b8f1643dcecdae1b7e81187cc2a09406e12` |

## What it is

32-bit static, stripped ELF ARM EABI5, written in **Go 1.25.0** (5.96 MB, almost all runtime and standard libraries). The application package `main` has few symbols recoverable from the `gopclntab` table: `main.main` (+17 closures), `main.startAttack`, `main.methodAllowed`, `main.resolveDomain`, `main.getBinName`, `main.lock`/`unlock`, type `main.floodEntry`.

## How it works (from the strings)

- **Server**: `130[.]12[.]183[.]210` in cleartext in the binary (port not determined).
- **Persistence**: embedded SysV script (`start`/`stop`/`restart`, `killall systemd-update`) installed as `/usr/lib/systemd/systemd-update` or `/lib/systemd/systemd-update`, with `/etc/profile.d/system-update.sh`, a `*/10 * * * *` cron line and `@reboot`; use of `systemctl` and the `/dev/shm`, `/var/tmp` directories.
- **Attack methods** (names in the strings): `udp-pps`, `tcp-stomp`, `discord`, `minecraft`, `fortnite`, `cache-bp`, `syslog`, `creeper`, `ipv6-icmp`, `http`; HTTP with fake Referers (`https://l.facebook.com/l.php?u=`, `https://www.baidu.com/s?wd=`), browser User-Agents and `sec-ch-ua` for Android/Windows/Linux/macOS, fake cookies (`PHPSESSID`, `csrftoken`, `__cf_bm`, `AMP_TOKEN`); list of well-known service names (`netflix`, `twitter`, `shopify`, `dropbox`, `spotify`, `mongodb`, `grafana`, `jenkins`, …) presumably used to generate plausible hosts/paths.
- **Miner**: the strings `xmrig-arm`, `/tmp/.upd`, `--donate-level`, `stratum+tcp://` indicate it can start an XMRig; `socks5` support.
- Tool names (`/bin/curl`, `/bin/wget`, `/bin/tftp`, `/bin/sftp`, `/bin/ftp`, `/bin/scp`, `/bin/nc`, `/usr/bin/socat`, `/usr/bin/rsync`) and checks on `/proc/self/exe`, `/proc/1/ns/pid`, `/proc/<pid>/environ`, `kthreadd`: search for download tools and camouflage/verification of the process context (exact use not verified).

## Decompilation

Ghidra does not recognize the Go functions of this build (Go calling convention + stack growth), so the decompiled output is not useful (147 lines without strings). Function names recovered from the `gopclntab` are provided:

| File | Contents |
|---|---|
| `decompiled/go_main_functions.tsv` | the 30 functions of the `main` package with addresses |
| `decompiled/go_all_functions.tsv.xz` | all 6286 functions (runtime included) |
| `script/gopclntab_names.py` | script that extracts them |

## IOC

| Type | Value |
|---|---|
| IP | `130[.]12[.]183[.]210` |
| File | `/usr/lib/systemd/systemd-update`, `/lib/systemd/systemd-update`, `/etc/profile.d/system-update.sh`, `/tmp/.upd` |

## Limitations

Command protocol, port and command format not verified; the role of the IP (C2 or other) is inferred from it being the only application address in the binary.

## Update 2026-12-28: rewrite in Zig with the same server

| File | Size | SHA-256 |
|---|---:|---|
| `99a994817be0de23_adb_.x` | 111520 B | `99a994817be0de23ad107af885ed53ea1e6ccbe8ef099c52465e545b83040492` |

Second sample with the same name (`adb_.x`, 111,520 B): static ELF ARM EABI5 **compiled with Zig/clang 18.1.6** (same toolchain as the Qkuys builds), same cleartext address `130[.]12[.]183[.]210` and same attack names (`udp-pps`, `tcp-stomp`, `tcp-bypass`, `udp-bypass`) and disguise names (`systemd-update`, `/lib/systemd/systemd-journald`, `systemd-udevd`, `systemd-timesyncd`, `/etc/profile.d/systemd.sh`, `/dev/shm/.systemd`, `/var/tmp/.systemd`, unit `/etc/systemd/system/%s.service`). It uses `curl` (`/data/local/tmp/curl`, `/usr/bin/curl`, `/usr/local/bin/curl`) to download. So the same operator rewrote the Go bot in Zig, much smaller (111 KB versus 5.9 MB).

Decompiled: `decompiled/zig_bot_arm_full.c.xz` (208 functions), `zig_bot_arm_main_functions.c` (9) and index.
