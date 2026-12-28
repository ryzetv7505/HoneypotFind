# 63 — ARM bot "ak" with multiple respawn (musl, server `64[.]89[.]160[.]222`)

Static analysis only (2026-12-28): no sample was executed and no server was contacted. Captured on 2026-12-26/28 on the ADB port (sensor name `adb_.k`).

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `c28ec67cae75a5c8_adb_.k` | 107744 B | `c28ec67cae75a5c8fece83a54bcd723ae09c9628e4c1a5bab76c449814649cac` |

## What it is

Static ARM EABI5 ELF (107,744 B), compiled with GCC 11.2.1 against musl (same toolchain as the IoTBot client in folder 37, but without its strings). The server `64[.]89[.]160[.]222` is written in cleartext alongside the string `armv7l` (declared architecture); it is in the same `/24` as the Qkuys server (`64[.]89[.]163[.]173`, folder 08/02).

## Persistence and control (from strings)

- Version marker `ak-respawn-v1` / `ak-rwn-v1`; per-instance files `.<name>.pid`, `.lock`, `.hb`, `.wd`, `.respawn` (also `/tmp/.kworkerd.respawn`, a "kworkerd"-flavored name).
- `.ak_<pid>` copies in writable directories (`/data/local/tmp`, `/var/tmp`, `/dev/shm`, `/tmp`), with a write to `.profile`.
- Cron every minute (`crontab -l | grep -vF …; echo '* * * * * <bot>' | crontab -`, also in `/etc/cron.d` and `/etc/crontabs`), starts `crond` if absent, **systemd user** unit `ak.service` (`~/.config/systemd/user`, `systemctl --user enable/start`), file `/tmp/cb`.
- `noexec` check on mount points before choosing the directory.

## What we do not know

The protocol toward the server, the accepted commands and the bot's function (DDoS, proxy or other) are **not verified**: no attack names appear in cleartext in the binary. It should be considered a generic agent with aggressive persistence.

## Decompilation

| File | Contents |
|---|---|
| `decompiled/ak_bot_full.c.xz` | 339 functions (including musl), `xz -9e` |
| `decompiled/ak_bot.function_index.tsv` | address, lines, name |

## IOCs

| Type | Value |
|---|---|
| IP | `64[.]89[.]160[.]222` |
| Files | `ak.service`, `.ak_<pid>`, `/tmp/.kworkerd.respawn`, `/tmp/cb` |
| String | `ak-respawn-v1` |
