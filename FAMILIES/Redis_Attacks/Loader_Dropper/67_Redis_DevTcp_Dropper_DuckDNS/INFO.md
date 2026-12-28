# 67 — Redis: `/dev/tcp` cron dropper + `system()` module (DuckDNS)

Static analysis only (2026-12-28). No sample was executed and no server was contacted.

## Samples (captured 2026-12-28)

| File | Type | SHA-256 |
|---|---|---|
| `a900a73a4204b8ca_redis_linux` | static x86-64 ELF, 3.1 MB, packed (entropy 7.95) | `a900a73a4204b8ca8c02dd98e6ff0aa126a7a1646e4daca31c8f347813412f5b` |
| `b4c14ab8f3d99f14_redis_x.sh` | shell (cron line), 1016 B | `b4c14ab8f3d99f1450a9c6bb83becbd567ac6484c68fe363fdd53d52a46e8d60` |
| `cff3a2dc79e9bb16_redis_mod.so` | Redis module, x86-64 ELF, 15.5 KB | `cff3a2dc79e9bb161a54ab4180af344be29a1e84500f1024400220d60d8a7161` |

## Behaviour

1. **Cron via Redis (`redis_x.sh`)**: a per-minute cron line. If the process `HKx1fT807n` is not running, it opens `/dev/tcp/<C2>/60105` (pure bash, no curl/wget), sends `GET /linux`, stores the reply in `/tmp/HKx1fT807n`, makes it executable and starts it with a long base64 argument (probably an encrypted config or key; not decoded and not published).
2. **Module (`redis_mod.so`)**: `RedisModule_OnLoad` calls `system()` with a fallback chain (`wget` → `curl` → `busybox wget` → `/dev/tcp` → `python3 urllib`) that downloads `/r.sh` from a DuckDNS host to `/tmp/.l` and runs it with the argument `redis`, in the background. Nothing else.
3. **ELF `redis_linux`**: most likely the `GET /linux` payload. No section headers, one loadable segment with `FileSz` far smaller than `MemSz`, entropy about 7.95 over the whole file: custom packer. Cleartext fragments (`RUST_B…`, `Authent…`, `Hygon`) fit CPU-vendor detection, common in miners. The miner link is a **hypothesis**, not verified.

## IOCs (defanged)

- C2/staging IPv4: `220[.]180[.]99[.]71`, port `60105` (`GET /linux`)
- Staging domain: `elwqelwqele[.]duckdns[.]org` (`/r.sh`)
- Paths: `/tmp/HKx1fT807n`, `/tmp/.l`

## Limits

- The main ELF was not unpacked: config and pool not recovered.
- The remote `r.sh` was not fetched.
- C2 liveness not verified; the IP is in a residential range and may be a compromised device.
