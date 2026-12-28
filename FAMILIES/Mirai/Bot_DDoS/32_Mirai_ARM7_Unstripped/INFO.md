# 32 — Mirai ARM7 not stripped with `stdhex`, `mixamp` and Minecraft attacks (`180.93.63[.]2`)

Downloaded several times (at least on 2026-12-14 22:52 UTC, 12-15 05:43 and 12-15 12:25) from `hxxp://180.93.63[.]2:80/arm7` with Telnet login (`admin`, then `root`). A single hash. Static analysis only.

## 1. Summary

| | |
|---|---|
| Family | Mirai (derived from the leaked source), with added attacks |
| Platform | 32-bit ARM ELF EABI4, static, **not stripped**, with debug information; Aboriginal Linux toolchain (GCC 4.2.1, uClibc) |
| Server | `180.93.63[.]2:80` (path `/arm7`) |
| C2 | not determined: the encrypted string table was not decoded |

## 2. Sample

| File | SHA-256 | Size |
|---|---|---|
| `cef2362df38c68f2_telnet_arm7` | `cef2362df38c68f27aaff24271ed5fcc444795971d1b06fbfbc183a61cf6e1a1` | 155596 B |

## 3. What it contains

Symbols and source file names present in the binary (`attack.c`, `attack_tcp.c`, `attack_udp.c`, `attack_app.c`, `attack_amp.c`, `attack_mc.c`, `resolv.c`, `checksum.c`…):

- **TCP attacks:** `syn`, `ack`, `stomp`, `null`, `syndata`, `sack2`, `legit`;
- **UDP attacks:** `plain`, `nudp`, `stdhex`;
- **Application-layer and amplification:** `attack_browser` (HTTP flood with Chrome, Firefox, Safari, Android and iPhone User-Agents and `sec-ch-ua` headers), `attack_mc` (Minecraft), `attack_mixamp` (mixed amplification), `attack_amp`; `GET %s?_=%u` requests to Google, Bing, DuckDuckGo, Facebook, Twitter, Reddit as cover traffic;
- **Network:** `resolve_cnc_addr`, DNS resolution (`resolv.c`), UPnP/SSDP discovery (`M-SEARCH` to `239.255.255.250`), `/proc/net/tcp`;
- path `/api/v1/status`.

These are standard Mirai functions plus attacks added by the operator; the name `stdhex` indicates the hexadecimal UDP flood inherited from older bots (Gafgyt and similar). It is not STD000 (folder 04): the STD000 string cipher is not present.

## 4. Limitations

- The encrypted string table (C2 domain, scanner credentials) was **not decrypted**: the standard Mirai key `0xdeadbeef` (XOR `0x22`) does not produce readable text.
- No decompilation was performed. The binary keeps its symbols, so it is a good candidate for later study.

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: removed Ghidra's WARNING comments and, where indicated, library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `mirai_arm7_unstripped.c` | 141 KB | full Ghidra export |
| `mirai_arm7_unstripped.function_index.tsv` | 2 KB | address, lines, name |
| `mirai_arm7_unstripped.main_functions.c` | 101 KB | selection of main functions |

Mirai ARM7 with symbols; libc functions were discarded.
