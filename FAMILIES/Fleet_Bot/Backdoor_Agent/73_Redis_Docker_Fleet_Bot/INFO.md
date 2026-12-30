# 73 - Redis/Docker "fleet bot" (30-second beacon)

Static analysis only (2026-12-30). No sample was executed and no server was contacted.

## Samples

| File | Type | SHA-256 |
|---|---|---|
| `81cff0a99d9bb3fa_redis_bot.sh` | shell, 1.3 KB (curl, POST) | `81cff0a99d9bb3fac4778d4511f725d3f3188f2cc4d8535c0e5d1b267659875e` |
| `de02b89f30d558ed_docker_bot2.sh` | shell, 956 B (wget/curl/busybox, GET) | `de02b89f30d558ed2ca73e8ec51b7e85d8626ce645b782f6686ce276d8732a74` |
| `aa280b94943238f9_docker_payload.bin` | 8 bytes: `"PONG\n"` | `aa280b94943238f9c3917e8ee2e25c143f43ce49af75fcd70f59c38eedca2393` |

## Behaviour

Both bots build an ID from the hostname, the user id and a random hash, then loop every 30 seconds: they call the C2 at `/b/<ID>` (POST JSON in the Redis version, GET with query string in the Docker version) and read a `cmd` field. Supported commands: `exec <shell>` (output sent back, last 16 KB), `flood <shell>` and `kill`. The Redis version uses `flock` so that a per-minute cron line starts only one copy. The header says it is served from `/payload/bot.sh` on the C2 and is the "Redis/Docker worm" payload. The 8-byte file is a test reply.

## IOCs (defanged)

- C2: `91[.]219[.]236[.]113:8443` (`/payload/bot.sh`, `/b/<ID>`)
- Lock file: `/tmp/.redis_bot.lock`

## Liveness (reported by the sensor owner)

On 2026-12-30 the owner opened the C2 root URL through Tor, once, by hand: the server answered with the JSON `{"ok": false}`. So the server was up and speaks JSON; nothing else was requested and no bot traffic was imitated.

## Limits

How the bots get onto the host (the worm side) was not captured. Server not contacted, so the real commands are unknown.
