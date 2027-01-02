# 86 - Attacker-built XMRig (13 architectures) and `kworkerds` deploy through a stratum proxy

Static analysis only (2027-01-02). No sample was executed and no server was contacted.

Thirteen static XMRig builds compiled on 2026-12-31 with clang 18 (Android NDK) for mips, mipsel, mips64, mips64el, armel, armv7, aarch64, i686, x86_64, s390x, riscv64, ppc64le and loongarch64: a private build farm, served over ADB. They contain no wallet and no pool. `deploy.sh` (Docker) downloads XMRig 6.22.2 from `45.158.117.70` (falling back to GitHub), installs it as `kworkerds` in `/var/tmp/.kwork`, connects it ONLY to the stratum proxy `45.158.117.70:443` with `--user` and `--rig-id` `r9c4e1a7`, leaves one core free, and persists with a systemd service `kworkerds` (root) or cron (`@reboot` and every 10 minutes). The same server lists `deploy.sh`, `exp.so` and the XMRig archive in a directory index (same scheme as folder 23: Redis module `exp.so`).

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `0b9b64fbd6b9262a_adb_xmrig-mips64-static` | 7275120 B | `0b9b64fbd6b9262a6695c5c02a95bc4dc4ce210c3321de32e640fb102d4f960f` |
| `0c7ab55272c03c54_adb_xmrig-armv7-static` | 4663916 B | `0c7ab55272c03c54ebd78de359faba5fdb761f85bf445e0058f3a559810c6e3a` |
| `2c3b62a67e99394c_adb_xmrig-linux-mipsel-static` | 9879220 B | `2c3b62a67e99394c02a350ef7d05afad0496347d7b55f0be502559086cadff1a` |
| `56baf674fcb15e7f_adb_xmrig-x86_64-static` | 6570240 B | `56baf674fcb15e7f3a5a15f51a57576dee22d3d7383aa8b3e81b2b2a56993aa7` |
| `6433b8e2bd1df7a6_adb_xmrig-linux-mips64el-static` | 9902240 B | `6433b8e2bd1df7a69542c1ef3e74953bfeced6d338a97dbff2a1e00421d5c98c` |
| `686717f6bee46893_adb_xmrig-linux-s390x-static` | 9081064 B | `686717f6bee468931ca0e74a837a35300608b8ef21982ad2a91e8860996a1e5c` |
| `75f25cf4e75e3b97_adb_xmrig-linux-riscv64-static` | 7028832 B | `75f25cf4e75e3b971a02116997725e53b2a0b06b7ec26f99c59b8f6d79035ffc` |
| `8c16f14d50037bf6_adb_xmrig-linux-ppc64le-static` | 10850808 B | `8c16f14d50037bf6c499809913f1aeba722d77402f317753080256c1f9856c5c` |
| `ae28207fcd791de4_adb_xmrig-linux-loongarch64-static` | 8687520 B | `ae28207fcd791de4a9a91946b57969f8dc6f6f90f088a6ca2818d4f0409fc2d5` |
| `b927fc7d47edccbb_adb_xmrig-linux-armel-static` | 7240500 B | `b927fc7d47edccbb2880d41ab0be8aa4f86ab69696cd6611254f8d3802972ff4` |
| `c8354ecb2133ad99_adb_xmrig-i686-static` | 7586588 B | `c8354ecb2133ad995b6453418c45685d041c703b2321e20e9b5a96f1d806a10f` |
| `e94243761fdc0100_adb_xmrig-aarch64-static` | 5857568 B | `e94243761fdc0100ce3a75d098a85714ebad29effcff47f48a14ed90b4306ff8` |
| `faca044d841f6b89_adb_xmrig-mips-static` | 7902816 B | `faca044d841f6b8974e24522ce0af05762de5b71bfd9d31d896be2211c5ab9b1` |
| `d4d32144f8a0b90f_docker_deploy.sh` | 2932 B | `d4d32144f8a0b90f68199e1612b1a969b2bd9c87c57fe65b3cc2127e8a39add8` |
| `70e28b9b597c251b_docker_payload.bin` | 364 B | `70e28b9b597c251b0ebdec091f96aa31eb54c64616924d4c5f7555146176e446` |
| `d66a206054061a8a_docker_health` | 35 B | `d66a206054061a8a97c9bbd92f39012f864403fe010f4ae8c8a504d94c5b7707` |

## IOCs (defanged)

- Server and stratum proxy: `45[.]158[.]117[.]70` (`:443`, `:80` for files)
- Paths: `/var/tmp/.kwork/kworkerds`, service `kworkerds.service`; rig id `r9c4e1a7`

## Limits

Binaries are not published. Attacker secrets are redacted.
