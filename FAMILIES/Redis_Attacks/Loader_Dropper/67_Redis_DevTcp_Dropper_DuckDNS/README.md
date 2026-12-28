# 67 — Redis: `/dev/tcp` cron dropper + `system()` module (DuckDNS) — Reading guide

> **In plain words:** two ways to make an exposed Redis download and run a program: a cron line that needs only bash, and a module that calls `system()`.

| | |
|---|---|
| **Vector** | Redis (CONFIG SET dir/cron, MODULE LOAD) |
| **Captured** | 2026-12-28 (sensor) |
| **Samples** | 3 files (not published; hashes in [INFO.md](INFO.md)) |
| **Main document** | [INFO.md](INFO.md) |

- [script/](script/): cron line (base64 argument redacted).
- [decompiled/](decompiled/): disassembly of `RedisModule_OnLoad`.
- YARA: [`yara/redis_devtcp_duckdns.yar`](../../../../yara/redis_devtcp_duckdns.yar)
