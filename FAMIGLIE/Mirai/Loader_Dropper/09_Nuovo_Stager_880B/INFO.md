# 09 — Mirai Echo-Loader Stager (`880 B` ARM — C2 `167.99.0.202:3333`)

## Cos'è (in parole semplici)
È un nuovo mini-stager ELF ARM da soli `880 byte` inviato via Telnet con `echo -ne` inline hex in `/tmp/.d` (senza `wget`/`curl`). È una variante più compatta del loader `01_Mirai_Echo_Loader`, che punta a un server C2 completamente diverso su DigitalOcean.

## Dati principali
- **Server C2 estratto dal codice ARM**: **`167.99.0.202:3333`** (`AS14061 DigitalOcean, LLC`, North Bergen, US)
  - Istruzioni `0x0104..0x0110`: `mov r1, #0x63 (99)`, `mov r2, #0x00 (0)`, `mov r3, #0xca (202)`, `mov r0, #0xa7 (167)` + routine `pack_ip` (`0x00c0..0x00dc`)
  - Porta nel literal pool `0x01a4`: `0x050d` (network byte order) → **`3333`**
  - Beacon architettura (`0x0100`): `0x04` (**ARMv7l**)
- **Nodo sorgente**: `85.130.237.235` (`AS6810 Bezeq`, Tel Aviv, Israele) — `2026-12-04 11:27:08 UTC`
- **SHA-256**: `85bbba6f995c6fd8c469ec89c263680d824e8427312029d4ce830cd82c9e5368`

## File in quarantena (`chmod 400`, mai eseguire)
- `stager_85bbba6f.elf` (`880 B`, ELF 32-bit LSB ARM EABI4, static, stripped)
