# 06 — Mozi P2P / `KITFFB` (ARM + MIPS UPX)

## What it is (in plain words)
It is the **Mozi** peer-to-peer botnet (`Mozi.a` for ARM and UPX-compressed `Mozi.m` for MIPS), captured right after fixing `wget` with no arguments, `hexdump` and `cat /bin/ls|head -n 1` on `iot.js`. Infected nodes spread using the BitTorrent DHT network instead of a single central C2 server.

## Key data
- **Observed sources (`2026-12-04`)**:
  - `153.117.13.135` → `http://112.248.163.35:60928/i` (`kitffb_mips_4293c1d8.elf`)
  - `139.135.60.188` → `http://115.197.203.98:58475/i` (`kitffb_arm_12013662.elf`)
  - `175.107.0.72` → `http://196.190.0.118:58891/i` (`kitffb_arm_12013662.elf`)
- **Extracted DHT bootstrap nodes**: `130.239.18.159:6881`, `212.129.33.59:6881`
- **Static indicators**: `Mozi.a` / `Mozi.m`, `ConnectionRequestPassword "acsMozi"`, internal scanner on `5555` (ADB) and `1900` (UPnP), persistence `/etc/rc.local`.

## Quarantined files (`chmod 400`, never execute)
- `kitffb_arm_12013662.elf` (`307,960 B`, ELF ARM EABI4) — SHA-256: `12013662c71da69de977c04cd7021f13a70cf7bed4ca6c82acbc100464d4b0ef`
- `kitffb_mips_4293c1d8.elf` (`135,784 B`, ELF MIPS-I Big-Endian, UPX packed) — SHA-256: `4293c1d8574dc87c58360d6bac3daa182f64f7785c9d41da5e0741d2b1817fc7`

## New MIPS captures (`2026-12-04`)
- `kitffb_mips_86e2c731.elf` (`307,960 B`, ELF MIPS-I Big-Endian) from `175.107.0.72` (`http://222.141.141.137:47800/i`) — SHA-256: `86e2c73119d5cb59e7a4e5fecc55a7539695c4cad0212c1a026fa6578b79176d`
- `kitffb_f6c97b1e.elf` (`137,480 B`, ELF MIPS-I Little-Endian) from `153.117.13.135` (`http://113.236.116.44:43802/i`) — SHA-256: `f6c97b1e2ed02578ca1066c8235ba4f991e645f89012406c639dbccc6582eec8`
- `kitffb_mips_b5cf68c7.elf` (`135,472 B`, ELF MIPS-I Big-Endian) from `160.30.105.168` (`http://62.212.36.9:58772/i`, `AS34797` Kutaisi, Georgia) — SHA-256: `b5cf68c7cb5bb2d21d60bf6654926f61566d95bfd7c9f9e182d032f1da5b4605`
