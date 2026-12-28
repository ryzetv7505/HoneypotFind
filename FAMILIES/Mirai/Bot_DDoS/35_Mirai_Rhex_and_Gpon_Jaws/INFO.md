# 35 — Mirai: 'rhex' variant and variant with GPON/Huawei/JAWS scanner

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `20d727c9249dfbaa_adb_sdxkzX_UXA229x.arm7` | 148,570 B | `20d727c9249dfbaaff8944fd20b79a1541d1db3a54ac04413f5fa90f1c173a22` |
| `b17f3e2d85ea2fbc_adb_.x` | 201,149 B | `b17f3e2d85ea2fbc8d50f20d5e2f381e22ed54937baae4f2aac18149fc30c7ef` |

## Family

Both are 32-bit ARM ELFs, static, **not stripped** and with debug info: function and file names remain (`attack.c`, `killer.c`, `table.c`, `scanner`). The string table follows the Mirai scheme (`table_init`, `table_key`, `table_lock_val`, `table_unlock_val`, `table_retrieve_val`).

## `sdxkzX_UXA229x.arm7` (148,570 B)

- Registered attack methods: `udpplain`, `udpvse`, `udpstr`, `udprape`, `std`, `hexmas`, `synrhex`, `ackrhex`, `finrhex`, `pshrhex`, `rstrhex`, `urgrhex`, `nforhex`, `ovhrhex`, `killallrhex`. These are the typical names of a Mirai modification for DDoS with single-TCP-flag packets.
- `duck_killer` and `killer_init`: kill other processes (competition on the device).
- `main_verify_cnc`, `resolve_cnc_addr`: the C2 is in the encrypted table. The XOR byte (`table_key` = `0xdeadbefe`, byte 0x33) did not produce readable strings: **the C2 was not recovered**.

## `.x` (201,149 B)

- Dedicated scanners: `gpon443_scanner` (POST `/GponForm/diag_Form?style/`, CVE-2018-10561/10562), `huaweiscanner` (POST `/ctrlt/DeviceUpgrade_1`, CVE-2017-17215) and `jaws_scanner` (GET `/shell?cd+/tmp;rm+-rf+*;wget+<IP>/jaws;sh+/tmp/jaws`, DVRs with a JAWS web server).
- Loader in the table (XOR 0x04, `table_key` = `0xdeaddaad`): `130[.]12[.]183[.]210`. The same Huawei and GPON exploits are already described in `31_Hiroshima_Mirai_UPX`, but with a different loader: this IP is **new** in the archive.
- Default Mirai credentials in the table: `root`, `admin`, `telnetadmin`, `12345`, `123456`, `xc3511`, `vizxv`, `telecomadmin`, `ROOT500`, `anko`, `juantech`, `password`, `7ujMko0vizxv`, `7ujMko0admin`, `system`, `12341234`; shell commands `shell`, `enable`, `system`, `linuxshell`, `/bin/busybox UNSTABLE`.
- Attacks: `tcp_syn`, `tcp_ack`, `tcp_stomp`, `tcp_bypass`, `udp_generic`, `udp_plain`, `udp_custom`, `udp_dns`, `udp_vse`, `udp_stdhex`, `gre_ip`, `gre_eth`, `app_http`. List of browser User-Agents.
- Watchdog: opens `/dev/watchdog` and similar to prevent a reboot.

## IOC

- Loader: `130[.]12[.]183[.]210` (new).
- HTTP paths/strings of the scanners above.

## Limitations

C2 of both samples not decoded; no execution, no emulator used.

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: removed Ghidra's WARNING comments and, where indicated, library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `mirai_gpon_jaws_x.c` | 297 KB | full Ghidra export |
| `mirai_gpon_jaws_x.function_index.tsv` | 2 KB | address, lines, name |
| `mirai_gpon_jaws_x.main_functions.c` | 216 KB | selection of main functions |
| `mirai_rhex_sdxkzX_arm7.c` | 146 KB | full Ghidra export |
| `mirai_rhex_sdxkzX_arm7.function_index.tsv` | 2 KB | address, lines, name |
| `mirai_rhex_sdxkzX_arm7.main_functions.c` | 110 KB | selection of main functions |

Mirai ARM with symbols (not stripped); libc functions were discarded. `*.principali.c` contains the attack, scanner, killer and table functions.
