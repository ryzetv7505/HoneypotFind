# 83 - Akuma: new ADB/DVR loaders and ARM bots (servers 104.233.0.10 and 104.233.0.23)

Static analysis only (2027-01-02). No sample was executed and no server was contacted.

Five loader scripts for ADB/DVR: `c.sh` and `w.sh` in two flavours (curl and busybox wget) fetch `akuma.<arch>` from `104.233.0.10:24381/bins/` (19 architectures) or `p<arch>` from `104.233.0.23/bins/` (12 architectures) and run them with the argument `android`. `d.sh` ("akuma dvr payload") detects the architecture from the ELF header (including MIPS n32), downloads the binary from the new server `104.233.0.23` and starts it detached as `systemd-network-helper`. Three static ARM files (`.d` x2, about 1.3 KB probes, and `arm7`, 97 KB) are the served binaries; `arm7` matches the Fodcha-style rule.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `1f4fc674b201f3fa_adb_c.sh` | 847 B | `1f4fc674b201f3faafbc5a8d23171bd17fdfcda01f55624b7b869f42cf540863` |
| `a10ea9cabd36534e_adb_w.sh` | 2010 B | `a10ea9cabd36534ed1e139097e3cdbe579a058fccd51188e64e48ef0a10b027c` |
| `b23aed8eedec9943_adb_c.sh` | 1850 B | `b23aed8eedec9943889eb1ada303e4a4714db38c135765f963d5fc3163a7536f` |
| `c29d63ebe67269a5_adb_w.sh` | 943 B | `c29d63ebe67269a5fdefa96bd34968f5a4d4295a260b04f07e0416d9d26e94d0` |
| `dd36d1b2a8357b4e_adb_d.sh` | 6261 B | `dd36d1b2a8357b4e6fbee2621c04f2d9f6438ce960638652ffe04a11b9de8c9c` |
| `714036031a10504c_adb_arm7` | 97288 B | `714036031a10504cb535c9d37a33280282a4fe3b30288a2d33c27a5d484be49e` |
| `76a99362b25be76e_.d` | 1300 B | `76a99362b25be76e211a6b57fc85ac59e3ea08a5fbe1ad7df877cd452f6d3620` |
| `e1b0b6bb53146273_.d` | 1300 B | `e1b0b6bb53146273c6817726f8490fa6de8540b09ca77d0be187f2e89e337d13` |

## IOCs (defanged)

- Servers: `104[.]233[.]0[.]10:24381`, `104[.]233[.]0[.]23` (path `/bins/`)
- Process name: `systemd-network-helper`

## Limits

Binaries are not published. Attacker secrets are redacted.

## Decompilation (2027-01-02)
See `decompiled/DECOMPILATION.md`. The ARM7 bot uses ChaCha20 for server messages (Fodcha lineage); the 1.3 KB `.d` files are syscall-only probes.
