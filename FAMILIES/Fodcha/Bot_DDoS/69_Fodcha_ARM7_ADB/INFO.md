# 69 - Fodcha-style DDoS bot, ARM7 (ADB)

Static analysis only (2026-12-29). No sample was executed and no server was contacted.

## Sample

| File | Type | SHA-256 |
|---|---|---|
| `4b2c70adb82d55b9_adb_arm7` | ELF ARM 32-bit EABI5, static, stripped, 99 KB | `4b2c70adb82d55b9aaefd050425203828aebf8abe6e0f8e51ea804a3864d59e6` |

## What the strings show

- ChaCha constant (stored split, only `2-byte k` is contiguous) and the markers `fodcha1`, `fodcha1b`, `fodcha1x`: the code is derived from Fodcha, a Mirai-descendant DDoS botnet.
- Process names `dropbear`, `systemd`, `supervisord`, `runsv`, `s6-supervise` in cleartext: typical of a list of processes to protect or mimic.
- Everything else is obfuscated; the usual Mirai table (C2, attack names) is not readable.

## Limits

C2 and attack table were not recovered. A Ghidra pass on the table-decode routine is the next step. The attribution to Fodcha is based on three marker strings plus the ChaCha constant, so treat it as probable, not certain.
