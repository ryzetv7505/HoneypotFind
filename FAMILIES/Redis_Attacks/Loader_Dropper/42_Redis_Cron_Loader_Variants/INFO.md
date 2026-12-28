# 42 — Redis: cron that downloads a binary via '/dev/tcp' (variants) and Lua probe

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `30639a7f11723252_redis_x.sh` | 999 B | `30639a7f1172325215bc4c47b9f65a6f1af22038be3d960904b51a428f5b55be` |
| `418e67dabce8a7d7_redis_x.sh` | 640 B | `418e67dabce8a7d7f0d3a0dc02476086f02bc9739954bfcc88ba5dcf73721fe7` |
| `ab314e835d4a3327_redis_eval.lua` | 57 B | `ab314e835d4a33272351bab25793ea3983437dab42348823da7568db7c3ce3ec` |
| `b2c88b19699e3d22_redis_xmrig-6.22.2-linux-static-x64.tar.gz` | 3,509,741 B | `b2c88b19699e3d22c4db0d589f155bb89efbd646ecf9ad182ad126763723f4b7` |

## `redis_x.sh` (two variants)

An "every minute" cron line: if the randomly named process is not running, it opens `/dev/tcp/<IP>/<port>`, sends `GET /linux`, saves the response to `/tmp/<name>`, makes it executable and starts it with **a long Base64 argument** (592 and 322 bytes: encrypted configuration, not decrypted). It belongs to the family already archived in `23_Redis_Cron_XMRig_Linux` (the YARA rule `Redis_Cron_DevTcp_GetLinux` matches 22 files there). It is the same scheme already described in `ioc_feeds/2026-12-09_redis_cron_rust_worm.txt`.

| Variant | C2 | File name |
|---|---|---|
| `30639a7f…` | `8[.]134[.]178[.]145:7968` (new) | `YTOIvpORj4` |
| `418e67da…` | `8[.]218[.]26[.]127:60127` (already known) | `6lHj0p8bIw` |

## `redis_eval.lua` (57 B)

`return tostring(rawget and 0 or (os and os.execute~=nil))`: checks whether `os.execute` is reachable from the Redis Lua sandbox. **Fingerprinting probe**, no payload.

## XMRig 6.22.2

Static x64 tarball signed by the official buildbot (dated 2024-11-03). The binary has SHA-256 `b0e1ae6d…848d`, identical to the one declared in the internal `SHA256SUMS`, with the default `config.json` (`donate-level` 1, placeholder wallet): **no modification detected**. It is legitimate software used by the attacker, not malware in itself.

## IOC

- `8[.]134[.]178[.]145:7968` (new), `8[.]218[.]26[.]127:60127`; request `GET /linux`; cron line with `/dev/tcp/`.

## Limitations

The Base64 argument is encrypted; the downloaded binary was not captured.

## Update 2026-12-22: new variant with server `124[.]156[.]219[.]53:6550`
Static analysis only (2026-12-22): no sample was executed and no server was contacted.

| File | Size | SHA-256 |
|---|---:|---|
| `0a71fcb42ddfe44b_redis_x.sh` | 1008 B | `0a71fcb42ddfe44b07c45d95557a98a1ac846fa88a2bcf2d51e72d2b5aadd5dd` |

Same cron line as described above (literal `\n` + `* * * * *`): if the process `6j36TlY32k` does not exist, it opens `/dev/tcp/124[.]156[.]219[.]53/6550`, sends `GET /linux`, saves to `/tmp/6j36TlY32k`, runs `chmod +x` and starts it with an encoded argument of ~800 characters (not decoded and not reported). The server `124[.]156[.]219[.]53` is new to the archive; the `/linux` file was not captured. Normalized line in `decompiled/redis_x_124-156-219-53_normalized_line.txt`.

IOC: `124[.]156[.]219[.]53:6550`; file `/tmp/6j36TlY32k`.

## Update 2026-12-24: new variant with server `8[.]218[.]196[.]96:8175`
Static analysis only (2026-12-24): no sample was executed and no server was contacted.

| File | Size | SHA-256 |
|---|---:|---|
| `4aafb35f349fc6e3_redis_x.sh` | 1014 B | `4aafb35f349fc6e3d87a833e668fac4866a0a44080876f8b330e55a8ff6483e6` |

Same cron line as already described: if the process `6yU1rpxOEB` does not exist, it opens `/dev/tcp/8[.]218[.]196[.]96/8175`, sends `GET /linux`, saves to `/tmp/6yU1rpxOEB`, runs `chmod +x` and starts it with an encoded argument (not decoded, not reported). `8[.]218[.]196[.]96` is new; the `8[.]218[.]x[.]x` block already has two other servers of this family in the archive. The `/linux` file was not captured.

IOC: `8[.]218[.]196[.]96:8175`; file `/tmp/6yU1rpxOEB`.
