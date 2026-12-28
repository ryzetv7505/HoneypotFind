# 36 — ADB: 'trinity' (spreader) and related payloads (APKs, encrypted blobs)

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `63946c28efa91980_adb_trinity` | 239,388 B | `63946c28efa919809c03be75a3937c4be80589a9df79cd1be72037d493b70857` |
| `a1b6223a3ecb37b9_adb_endat` | 334,816 B | `a1b6223a3ecb37b9f7e4a52909a08d9fd8f8f80aee46466127ea0f078c7f5437` |
| `0542f7553bf2d9b3_adb_probe_sensor.pr` | 131,072 B | `0542f7553bf2d9b3fe91b20558984f26c7e1c876e737a2689595b759b04e2ed5` |
| `5a73972a40f2c888_adb_youtube_tv_armeabi-v7a.apk` | 23,283,439 B | `5a73972a40f2c8888963d832861ddda29ca251f72f8a31db34e941087cd97f1a` |
| `121337afd2bede59_adb_gms_tv_armeabi-v7a.apk` | 47,988,979 B | `121337afd2bede59d6f91edac7e32af3542de7b60aba3f895e45fcd013aca4a6` |

## `trinity` (239,388 B)

Static ARM ELF (GCC 4.8, jemalloc), stripped. It drives the `adb` binary with format strings: `adb connect %s`, `adb -s %s:5555 push|install|shell`, `pm path`, `am start -n`, `chmod 0755`, `ps | grep`, `su -c`. It uses these paths on the target: `/data/local/tmp/{trinity,endat,m7m,xig,rtsh.sh,ufo.apk,nohup,lock0.txt}` and records `uid=%d` in `/data/local/tmp/scan.txt`. It also contains the command `rm -rf /data/local/tmp/*` (cleanup). It builds IPv4 addresses with `%d.%d.%d.%d`; how it obtains its targets has not been reconstructed.

Role: **ADB spreader** that turns an infected device into a scanner of others.

## `endat` (334,816 B) e `probe.bin` (131,072 B)

Both have no recognizable structure: all 256 byte values present, entropy 7.998–7.999 bits/byte. They are encrypted or compressed data. The name `endat` matches `/data/local/tmp/endat` in `trinity`, so it is most likely one of its payloads. `probe.bin` is a sample received on the ADB port with no other context. **Contents not decrypted.**

## The two APKs

| | `youtube_tv_armeabi-v7a.apk` | `gms_tv_armeabi-v7a.apk` |
|---|---|---|
| Package | `com.google.android.youtube.tv` 5.23.300 (523300320) | Google Play Services components |
| Signature | **absent** (no `CERT.*`) | AOSP "Android" test certificate (2008), MD5withRSA |
| Libraries | `libcobalt.so`, `libcronet`, `libelements.so`, etc. | not examined in detail |

Checks performed: permissions, hosts contained in the DEX/libraries/HTML, imports and strings of the minor `.so` files. **No code foreign to YouTube/Google emerged** (no non-Google hosts, no embedded commands or payloads). They are therefore apparently legitimate apps that are **re-signed or unsigned**, used as lure/"cargo" in an ADB delivery; the only sign of tampering is the signature. A byte-for-byte comparison with the official releases was not possible (no access to the reference).

## IOC

SHA-256 of the five files in the table above. Paths on the device: `/data/local/tmp/trinity`, `endat`, `m7m`, `xig`, `rtsh.sh`, `ufo.apk`, `lock0.txt`, `scan.txt`.

## Limitations

`endat`/`probe.bin` not decrypted; APKs not compared with the originals; `m7m`, `xig`, `rtsh.sh`, `ufo.apk` referenced by `trinity` but **not captured**.

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: Ghidra WARNING comments removed and, where indicated, library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `adb_trinity.c` | 1,315 KB | full Ghidra export |
| `adb_trinity.function_index.tsv` | 16 KB | address, lines, name |
| `gms_tv/` | folder | selected classes and `AndroidManifest.xml` |
| `youtube_tv/` | folder | selected classes and `AndroidManifest.xml` |

`trinity` is stripped (PIC code): Ghidra does not resolve the strings, so the full export and the function index are provided but not an automatic selection. For the APKs only the classes that use `exec`, `ProcessBuilder`, `DexClassLoader`, `su` or `/data/local/tmp` are included (5 for YouTube TV, 10 for GMS) plus the manifest: all the others are Google code (8,384 and 62,911 files decompiled with jadx, not kept). The flagged classes are legitimate uses (Perfetto tracing, library lookup, DroidGuard).
