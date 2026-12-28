# 62 — Mirai "vcimanagement" (ARM) and HTTP attack fragment

Static analysis only (2026-12-28): no sample was executed and no server was contacted. Captures from 2026-12-26 on the Telnet port.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `8c78d4b6834c76c0_telnet_vcimanagement.arm7` | 115764 B | `8c78d4b6834c76c0cba592b9f8bcdb2751466727073780715066e9d3d8214cd7` |
| `b162c6e6d251bdfa_telnet_bin.sh` | 12288 B | `b162c6e6d251bdfa02f4adbe4fd21cc3678f16a07a678fee15ae69a2649bbb0e` |

## `vcimanagement.arm7`

Static ARM EABI5 ELF (115,764 B), derived from Mirai with a string table obfuscated with XOR `0x54`. From the decoded table:

- **Telnet scanner** with a list of default credentials (`root`, `admin`, `default`, `support`, `user`, `12345`, `vizxv`, `xc3511`, `888888`, `juantech`, `klv123`, `hi3518`, `ikwb`, `dreambox`, `realtek`, `hunt5759`, …), `enable`/`shell`/`system` prompts, `JOSHO` marker to verify BusyBox (`/bin/busybox JOSHO` → `JOSHO: applet not found`), string `Infected By Cult`.
- **Attacks**: HTTP flood with browser User-Agents, recognizes the `dosarrest` and `cloudflare-nginx` protections; `Source Engine Query` query; DNS flood (`/etc/resolv.conf`); killing of rivals via `/proc/*/exe`, `/proc/net/tcp`, `/bin/busybox kill -9`.
- **Persistence**: cron line every 10 minutes in `/etc/cron.d/kworkd`, `/var/spool/cron/crontabs/root`, `/etc/crontabs/root`, init script (`# Provides: %s`), copies in `/dev/shm` and `/var/tmp`; access to `/dev/watchdog` and `/dev/misc/watchdog`.
- **Cleartext address**: `129[.]80[.]117[.]189` (in the unencrypted binary; role not verified, plausibly the command or reporting server).

## `telnet_bin.sh` (not a script)

Despite the name, it is a static ARM EABI4 ELF of 12,288 B, a **fragment** (calls point to addresses outside the file: `func_0x000…`) with no strings. The code is the handler of a Mirai-style HTTP flood: it reads numbered options (domain `8`, port `7`, connections `0x18`, plus three strings `0x14`–`0x16`), converts string `0x14` (HTTP method) to uppercase, allocates up to 256 connections and for each one picks at random among five entries of a table (probably User-Agents). Probably a truncated transfer or an isolated attack module.

## Decompilation

| File | Contents |
|---|---|
| `decompiled/vcimanagement_full.c.xz` | 299 functions (`xz -9e`) |
| `decompiled/vcimanagement.function_index.tsv` | address, lines, name |
| `decompiled/telnet_bin_frammento.c` | the 9 functions of the fragment |

## IOC

| Type | Value |
|---|---|
| IP | `129[.]80[.]117[.]189` |
| File | `/etc/cron.d/kworkd` |
| Strings (after XOR `0x54`) | `Infected By Cult`, `JOSHO` |

## Limitations

Configuration table (C2 port/domain) not fully decoded; role of the IP to be confirmed; no execution.
