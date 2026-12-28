# 06 — Mozi P2P / `KITFFB` (ARM + MIPS UPX)

## Cos'è (in parole semplici)
È la botnet peer-to-peer **Mozi** (`Mozi.a` per ARM e `Mozi.m` compresso UPX per MIPS), catturata subito dopo aver corretto `wget` senza argomenti, `hexdump` e `cat /bin/ls|head -n 1` su `iot.js`. I nodi infetti si propagano usando la rete BitTorrent DHT invece di un singolo server C2 centrale.

## Dati principali
- **Sorgenti osservate (`2026-12-04`)**:
  - `153.117.13.135` → `http://112.248.163.35:60928/i` (`kitffb_mips_4293c1d8.elf`)
  - `139.135.60.188` → `http://115.197.203.98:58475/i` (`kitffb_arm_12013662.elf`)
  - `175.107.0.72` → `http://196.190.0.118:58891/i` (`kitffb_arm_12013662.elf`)
- **Nodi DHT bootstrap estratti**: `130.239.18.159:6881`, `212.129.33.59:6881`
- **Indicatori statici**: `Mozi.a` / `Mozi.m`, `ConnectionRequestPassword "acsMozi"`, scanner interno su `5555` (ADB) e `1900` (UPnP), persistenza `/etc/rc.local`.

## File in quarantena (`chmod 400`, mai eseguire)
- `kitffb_arm_12013662.elf` (`307,960 B`, ELF ARM EABI4) — SHA-256: `12013662c71da69de977c04cd7021f13a70cf7bed4ca6c82acbc100464d4b0ef`
- `kitffb_mips_4293c1d8.elf` (`135,784 B`, ELF MIPS-I Big-Endian, UPX packed) — SHA-256: `4293c1d8574dc87c58360d6bac3daa182f64f7785c9d41da5e0741d2b1817fc7`

## Nuove catture MIPS (`2026-12-04`)
- `kitffb_mips_86e2c731.elf` (`307,960 B`, ELF MIPS-I Big-Endian) da `175.107.0.72` (`http://222.141.141.137:47800/i`) — SHA-256: `86e2c73119d5cb59e7a4e5fecc55a7539695c4cad0212c1a026fa6578b79176d`
- `kitffb_f6c97b1e.elf` (`137,480 B`, ELF MIPS-I Little-Endian) da `153.117.13.135` (`http://113.236.116.44:43802/i`) — SHA-256: `f6c97b1e2ed02578ca1066c8235ba4f991e645f89012406c639dbccc6582eec8`
- `kitffb_mips_b5cf68c7.elf` (`135,472 B`, ELF MIPS-I Big-Endian) da `160.30.105.168` (`http://62.212.36.9:58772/i`, `AS34797` Kutaisi, Georgia) — SHA-256: `b5cf68c7cb5bb2d21d60bf6654926f61566d95bfd7c9f9e182d032f1da5b4605`
