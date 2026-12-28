# 53 — ADB: "akuma" loader for Android and Linux

Static analysis only (2026-12-21): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `6ad46cf47e607149_adb_adb.sh` | 6728 B | `6ad46cf47e607149a5fd96c0eb5907e1783927b47067afebeddaf1db22204374` |
| `f890691f110f5e22_adb_bins` | 1125 B | `f890691f110f5e2296233a767fe0ada6df88ba5b1e9fa467957661d0a6ea786e` |

## `adb.sh` (6,728 B)

Script for `adb shell` (`sh adb.sh` or via stdin). It sets `PATH`, `HOME=/data/local/tmp`, ignores `HUP`, picks a writable folder (`/data/local/tmp`, `/data/local`, `/data`, `/tmp`, `/var/tmp`, `/dev/shm`), reads the ABI with `getprop ro.product.cpu.abi` and `uname -m` and picks the file `akuma.<arch>` from `hxxp://176[.]97[.]212[.]100:24381/bins`. It tries several candidates per architecture, accepts only ELF files of at least 300,000 bytes and, if `wget`/`curl` are missing, downloads with `toybox nc`, `nc` or bash's `/dev/tcp`.

## `bins` (1,125 B)

Server index (`Directory listing for /bins/`): `akuma.{arc,arm,arm5,arm6,arm64,arm7,i486,i586,i686,m68k,mips,mps64,mpsl,ppc,riscv32,riscv64,sh4,spc,x64}` (19 architectures).

## IOC

`176[.]97[.]212[.]100:24381`; files `akuma.*`; path `/data/local/tmp`.

## Limitations

The `akuma.*` binaries were **not captured**: their function remains unknown.
