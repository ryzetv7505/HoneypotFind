# 27 — ADB push → `tv.apk` (CoinHive) and ADB worm `log`

Captured on 2026-12-12 from source `66.183.103[.]46`. The binaries are not in the repository.

## Files
- `tv.apk` (package `com.google.home.tv`, deceptive name): a `WebView` opens `assets/run.html`, which loads `coinhive.min.js` (4 threads, throttle 0.8) and goes to the background; boot receiver. CoinHive shut down in 2019, so the miner no longer produces anything.
- `log` (ARM ELF, obfuscated with opaque predicates): the strings show an ADB propagator (`adb -s %s:5555 shell ...`, `pm install`, `am start`, `rm -rf /data/local/tmp/*`) and the files `bdat`, `lk.txt`, `m7m`, `rig`, `rtsh.sh` in `/data/local/tmp`.
- `bdat` (334 752 bytes): encrypted container, **decrypted** (see below).
- `nohup` (ARM ELF): the `nohup` utility ("Usage: %s [-n] program args..."), not malicious in itself.

## `bdat` decrypted (2026-12-12)
Method: `log` run in an ARM emulator with fake system calls (`emula_arm.py`), so without touching the system or the network.
1. `log` skips the first 128 bytes of `bdat` (random string) and copies the rest to `/sdcard/33`.
2. It decrypts it to `/sdcard/44`: a **7z archive** (SHA-256 `4c01f4f46db82b14138c5f9b6a562e63858d4d022249abc7441bea24bbc0b295`), without a password, with files dated 2018. The encryption algorithm was not re-implemented: the decryption is performed by the emulated sample's own code.
3. It extracts `tv.apk` (identical to the captured one), `rtsh.sh` and `rig`, makes them executable, deletes `/sdcard/33` and `44`, and runs `rtsh.sh`.

### `rtsh.sh` (SHA-256 `fc0981f8a2721e00f003979ef4cfe1c2fd71cb3eab7ad63eeeff4738af54f778`)
Removes `Test.apk`, `com.example.test`, `1.bin`, `7.bin`, `ak.bin`, `ip.dat` (previous or competing infections); remounts `/system` read-write; saves `ddexe` and `debuggerd` as `*_real` and replaces them with scripts that launch `/data/local/tmp/log` on every run (persistence with SELinux context `system_file`); then deletes itself.

### `rig` (SHA-256 `aa85b6b8bcd3d90c2221bd6431733463d5660bf6ef3d4f0d8a9c08c07288aaed`)
Static ARM ELF: **XMRig 2.6.3** (cryptonight). Embedded configuration, in cleartext:
- wallet `44XT4KvmobTQfeWa6PCQF5RDosr2MLWm43AsaE3o5iNRXXTfDbYk2VPHTVedTQHZyfXNzMn8YYF2466d3FSDT7gJS8gdHAr`
- pools `139.99.9[.]133:5555` and `78.46.89[.]102:7777`
- log in `/data/local/tmp/xig.log`
(The other Monero address present, `48edfHu7…`, is XMRig's standard donation address.)

## Limitations
The decompiled `log` remains obfuscated at code level (opaque predicates); its behavior, however, is reconstructed from the emulated execution trace, not just from the strings.

## Samples
| File | Bytes | SHA-256 |
|---|---:|---|
| `adb_log` | 235292 | `608ee011537005f368c9731f4c4dee6a247b620cde52908ed0678df28c617971` |
| `adb_tv.apk` | 46582 | `7a48c93c5cb63a09505a009260d1cca8203285e0c1c6ff5b0df9cbb470820865` |
| `adb_bdat` | 334752 | `d4e8c642ac8485d2ac316f16b5ed2285c93734c62a3e1bc2852a49f3737053c5` |
| `adb_nohup` | 153208 | `d7188b8c575367e10ea8b36ec7cca067ef6ce6d26ffa8c74b3faa0b14ebb8ff0` |

## Detection
YARA rules in `yara/adb_tv_worm.yar`; IOCs in `ioc_feeds/`.
