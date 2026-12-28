# 07 — `.web29c` Multi-Vector DDoS & Bot Killer (ARM)

## What it is (in plain words)
It is a complete ARM binary (`341.2 KB`) captured on `2026-12-04` from the same `/24` block (`AS198364 Banatsync SRL`, Paris) as `std000`. It contains multi-protocol DDoS attack modules and a "bot killer" that scans `/proc` to terminate any competing botnets on the same device.

## Key data
- **C2 server extracted from the binary**: **`77.239.124.166`** (same `/24` as `77.239.124.124`)
- **SHA-256**: `4cad28af61589365856dac156dc178423e7fbc56383cafa07c33670e0a008a94`
- **Extracted capabilities (static analysis)**:
  - **HTTP/2** DDoS (`PRI * HTTP/2.0`), **HTTP POST** (`httppost`), **SSDP/UPnP** (`239.255.255.250:1900`, `M-SEARCH`), **SIP** (`:5060`).
  - **Process killer**: inspects `/proc/%d/comm`, `/proc/%d/stat`, `/proc/net/tcp`, `/proc/net/tcp6`.
  - Auto-updater: `http://%s/fw.%s`.

## Quarantined file (`chmod 400`, never execute)
- `web29c_4cad28af.elf` (`341,212 B`, ELF 32-bit ARM EABI4, static, stripped)

## Update 2026-12-21: extracted configuration
Static analysis only: no sample was executed and no server was contacted.

**Cleartext strings.** At `0x4da2c`, between the names `FW_CNC_HOSTS` and `FW_RESPAWN`, the binary contains the list `77[.]239[.]124[.]166,firmwareota[.]duckdns[.]org`: the second C2 was not previously documented.

**Mirai-style table**, encrypted with a 1-byte XOR, key `0x3a` (the trailing NUL is not encrypted):

| Offset | Decrypted string |
|---|---|
| `0x4fa28` | `boats[.]dogmuncher[.]xyz` |
| `0x4fa64` | `TSource Engine Query` |
| `0x4fa7c` | `/proc/` |
| `0x4fa84` | `/exe` |
| `0x4fa8c` | `/fd` |
| `0x4fa90` | `45[.]156[.]87[.]102` |

**Limitation:** the role of `boats[.]dogmuncher[.]xyz` and `45[.]156[.]87[.]102` is not verified (C2, loader or leftover from another build).
