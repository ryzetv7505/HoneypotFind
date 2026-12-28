# 49 — Redis: XMRig miner with relay on port 443

Static analysis only (2026-12-19): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `66857e715df0cec6_redis_s_802259487.sh` | 498 B | `66857e715df0cec60beab4d1d08105b3d83d3fb7d9ca2a6117e76571bf7cde2f` |
| `951918811ba3b77a_redis_xm64` | 4424456 B | `951918811ba3b77adf2053499b7cc443725bbef88452cd40457e0476513cd41d` |

## How it works

The script uses the placeholder `/tmp/xmrelay_802259487.started` to run only once, kills an old `xm64`, downloads it from `hxxp://198[.]44[.]5[.]198/xm64` if missing and starts it against `198[.]44[.]5[.]198:443` with `--threads=8 --randomx-mode=fast --donate-level=1`, logging to `/tmp/xm.log`.

`xm64` is **XMRig 6.27.0** (x86-64, static-pie, stripped).

## IOC

- `198[.]44[.]5[.]198` (download and pool/relay on 443)
- XMR wallet: `82qGcHrT9J4SPRwYpyzfmNRwp1XRzQMXPctm9Bd8m1eSV25D1KUYmuc7evuFCSL8ZUN95w4mdkYbbBh6A652pdNu6joarpC`
- Worker `lx802259487`; `/tmp/xm64`, `/tmp/xm.log`.

## Limitations

It was not verified whether the binary is identical to an official release.
