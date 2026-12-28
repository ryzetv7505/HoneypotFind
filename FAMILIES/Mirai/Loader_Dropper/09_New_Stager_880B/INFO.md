# 09 — Mirai Echo-Loader Stager (`880 B` ARM — C2 `167.99.0.202:3333`)

## What it is (in plain words)
It is a new mini ARM ELF stager of only `880 bytes` sent via Telnet with inline hex `echo -ne` to `/tmp/.d` (without `wget`/`curl`). It is a more compact variant of the `01_Mirai_Echo_Loader` loader, pointing to a completely different C2 server on DigitalOcean.

## Key data
- **C2 server extracted from the ARM code**: **`167.99.0.202:3333`** (`AS14061 DigitalOcean, LLC`, North Bergen, US)
  - Instructions `0x0104..0x0110`: `mov r1, #0x63 (99)`, `mov r2, #0x00 (0)`, `mov r3, #0xca (202)`, `mov r0, #0xa7 (167)` + `pack_ip` routine (`0x00c0..0x00dc`)
  - Port in the literal pool `0x01a4`: `0x050d` (network byte order) → **`3333`**
  - Architecture beacon (`0x0100`): `0x04` (**ARMv7l**)
- **Source node**: `85.130.237.235` (`AS6810 Bezeq`, Tel Aviv, Israel) — `2026-12-04 11:27:08 UTC`
- **SHA-256**: `85bbba6f995c6fd8c469ec89c263680d824e8427312029d4ce830cd82c9e5368`

## Quarantined files (`chmod 400`, never execute)
- `stager_85bbba6f.elf` (`880 B`, ELF 32-bit LSB ARM EABI4, static, stripped)
