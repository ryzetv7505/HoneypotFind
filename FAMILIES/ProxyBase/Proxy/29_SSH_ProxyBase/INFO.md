# 29 — SSH → client ProxyBase (proxyjacking)

Captured on 2026-12-11 from source `104.28.205[.]117`. The binaries are not in the repository.

## Command
In `/tmp`, architecture selection, download of `proxybase-cli-v0.1.60` from the GitHub releases page `proxybasehq/proxybase-cli`, saved as `.pb`; then `PROXYBASE_DIR=/tmp/.pbd` and `MASTER_MNEMONIC=...`.
The mnemonic phrase is a secret of the attacker's wallet: **omitted** and not used. The rest of the command is not recorded by the sensor.

## Binaries
Rust ELF for x86-64 and ARM64; endpoint `api.proxybase[.]xyz`. The software is a public product used abusively (proxyjacking): its hash should not be treated as malware in itself. It was not compared with the hash of the official release.

## Samples
| File | Bytes | SHA-256 |
|---|---:|---|
| `ssh_proxybase-cli-aarch64-unknown-linux-gnu` | 6802176 | `72d589cede792e18e7959ddf25af4365851059df44e708d0784af37d6600d5b2` |
| `ssh_proxybase-cli-x86_64-unknown-linux-gnu` | 7643928 | `b3fe36f8444d8b9e25979da76b8f08f4efebfee2c91e81e4299182f0760711c0` |

## Detection
IOCs in `ioc_feeds/`. Look for `/tmp/.pbd` and the `.pb` process.

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: Ghidra WARNING comments removed and, where indicated, library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `proxybase_x64.c.xz` | 2,734 KB | full Ghidra export |
| `proxybase_x64.function_index.tsv` | 179 KB | address, lines, name |
| `proxybase_x64.main_functions.c` | 2,216 KB | selection of main functions |

Dynamic Rust client (`proxybase-cli`) for which the full export (compressed) and the index exist; the automatic selection (240 functions) is based on network/process strings and may be incomplete.
