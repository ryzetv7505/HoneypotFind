# 75 - Mirai variant MOTH (Jaws / GPON / ZTE self-replication)

Static analysis only (2026-12-31). No sample was executed and no server was contacted.

ARMv7 Mirai bot, static, not stripped, string table XORed with `0x12`. It spreads with HTTP exploits (Boa `formPing`, `login.cgi`, `ping.cgi`, `/shell?`, ThinkPHP, ZTE/Huawei/GPON) that make the victim fetch `MOTH.<arch>` and the script `0x83911d24Fx.sh` from the loader. Table strings: `MothOnline`, `/bin/busybox MOTH`, `TSource Engine Query`, `dvrHelper`; source names `gpon80/443/8080.c`, `huawei.c`.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `6b12f2149c501523_http_MOTH.arm7` | 244185 B | `6b12f2149c5015230b4252fb757ca928243709cb0e205781a4467b401a12d9e3` |

## IOCs (defanged)

- Loader: `143[.]20[.]185[.]225` (`/Moth/MOTH.<arch>`, `/0x83911d24Fx.sh`)
- Another address found in the binary, not verified: `188[.]166[.]2[.]226`
- Not listed as malicious: `purenetworks[.]com` (legitimate site used inside an exploit URL)

## Limits

Binaries are not published. Attacker secrets are redacted.

## Update 2027-01-02

New sample: `d1136eb4d7adfeec_http_MOTH.arm7` (`d1136eb4d7adfeec06ebee87d3802fd0b69f3524e37d70ea5cb1fbb5ababb878`, 261406 B).
