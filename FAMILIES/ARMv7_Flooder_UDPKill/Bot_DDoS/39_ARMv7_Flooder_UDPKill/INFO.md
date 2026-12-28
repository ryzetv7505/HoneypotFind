# 39 — ARMv7 flooder with game and HTTP-bypass methods

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `ea00cf205b768de1_adb_botarmv7` | 77,856 B | `ea00cf205b768de1f683118e7025a3bb531e2e1655d356272de7684ee43723c0` |

## Sample

ARM hard-float ELF (Debian GCC 14.2.0), **dynamic** (glibc 2.34, libcurl): not a minimal "IoT" bot. Embedded address `162[.]35[.]39[.]68`.

Methods (`method_*`): `tcp`, `udp`, `syn`, `flood`, `hex`, `stdhex`, `mix`, `pps`, `udppps`, `udpbypass`, `udpfrag`, `udpgame`, `udpkill`, `udpquery`, `vse`, `ovhtcp`, `ovhudp`, `ovhpps`, `fivem`, `mcpe`, `raknet`. The HTTP code sets browser headers (Chrome 129-131, `sec-ch-ua`) and checks `cf-mitigated`: it is meant to get past Cloudflare protections. Sources `flood.c`, `udpkill.c`.

## IOCs

- `162[.]35[.]39[.]68`.

## Limitations

C2 protocol not reconstructed; strings/symbols analysis only.

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: Ghidra's WARNING comments removed and, where indicated, library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `flooder_armv7.c` | 116 KB | full Ghidra export |
| `flooder_armv7.function_index.tsv` | 5 KB | address, lines, name |
| `flooder_armv7.main_functions.c` | 30 KB | selection of main functions |

Dynamic ELF (PIE) with symbols from `flood.c`/`udpkill.c`; the attack-method selection is in `*.principali.c`.
