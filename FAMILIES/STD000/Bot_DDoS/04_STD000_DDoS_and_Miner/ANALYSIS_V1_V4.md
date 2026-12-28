# Comparative Static Analysis of `std000` (`v1 → v4`, 25 hours)

The operator of `77.239.124.124:8085` (`AS198364 Banatsync SRL`, Paris) recompiled and redistributed **`std000` 4 times in 25 hours** (both `armv7l` and `armv4l`). All 8 binaries are kept in quarantine (`chmod 400`, never executed).

---

## 1. Code evolution (`ARMv7l` — `312,500 B` on disk)

| Build | Capture (UTC) | SHA-256 (first 16) | `LOAD (R E)` segment | Code delta | C2 blob offset | C2 blob identical? |
|---|---|---|---|---|---|---|
| **v1** | `2026-12-03 13:58` | `bf634d4722e7cad7` | `0x4b1ec` (`307,692 B`) | — | `0x046ef4` | Baseline |
| **v2** | `2026-12-03 18:56` | `86e5786d3e832d38` | `0x4b2f4` (`307,956 B`) | **`+264 B` (`+0x108`)** | `0x046ef4` | **Yes (100%)** |
| **v3** | `2026-12-04 02:33` | `3aa8bcc14f4150fe` | `0x4b51c` (`308,508 B`) | **`+552 B` (`+0x228`)** | `0x04711c` (`+0x228`) | **Yes (100%)** |
| **v4** | `2026-12-04 14:49` | `4b19e300398b4537` | `0x4b684` (`308,868 B`) | **`+360 B` (`+0x168`)** | `0x047284` (`+0x168`) | **Yes (100%)** |

## 2. Code evolution (`ARMv4l` — `226,444 B` on disk)

| Build | Capture (UTC) | SHA-256 (first 16) | `LOAD (R E)` segment | Code delta | C2 blob offset | C2 blob identical? |
|---|---|---|---|---|---|---|
| **v1** | `2026-12-03 13:58` | `caa0f4477d284204` | `0x36024` (`221,220 B`) | — | `0x0327c8` | **Yes (100%)** |
| **v2** | `2026-12-03 18:56` | `1f0170fc94157aa9` | `0x3612c` (`221,484 B`) | **`+264 B` (`+0x108`)** | `0x0327c8` | **Yes (100%)** |
| **v3** | `2026-12-04 02:33` | `736bca84f2343121` | `0x36324` (`221,988 B`) | **`+504 B` (`+0x1f8`)** | `0x0329c0` (`+0x1f8`) | **Yes (100%)** |
| **v4** | `2026-12-04 14:49` | `6e660c8c7b1c7435` | `0x3653c` (`222,524 B`) | **`+536 B` (`+0x218`)** | `0x032bd8` (`+0x218`) | **Yes (100%)** |

---

## 3. Forensic conclusions on v4
1. **Continuous active development**: the author is adding new code every 6–12 hours (**`+1,176 B`** on ARMv7l and **`+1,304 B`** on ARMv4l over 25 hours). The total file size on disk stays identical (`312,500 B` / `226,444 B`) only because the ELF segment alignment (`0x10000`) absorbs the growth in the zero padding between `LOAD 0` and `LOAD 1`.
2. **Same C2 across all 8 binaries**: the `36`-byte ChaCha20-Poly1305 encrypted blob (`001248d11e8ab59c04f271c3193867de4978843897bd2c5e1fac85473617edb7df2205b9`) is **byte-for-byte identical** in v1, v2, v3 and v4 on both architectures — it has simply moved forward in `.rodata` because of the new code inserted before it (`0x46ef4` → `0x4711c` → **`0x47284`** on ARMv7l; `0x327c8` → `0x329c0` → **`0x32bd8`** on ARMv4l).
3. **Same core capabilities**: HTTP/2 + TLS 1.3 DDoS, RandomX XMR miner, Telnet scanner (`wget`/`curl`/`tftp`/`ftpget`), watchdog killer (`watc`/`wdt`) and persistence (`/etc/rc.*`).

> **Update 2026-12-08:** the v1–v4 blob has been decrypted: C2 `swissnet711911[.]top`. See [ANALYSIS_V5_PKGD.md](ANALYSIS_V5_PKGD.md).
