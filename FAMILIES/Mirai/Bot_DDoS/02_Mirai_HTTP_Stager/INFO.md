# 02 — Mirai HTTP Stager (ARM + x86)

## What it is (in plain words)
Another **mini downloader program** (under `1 KB`), delivered over Telnet in hexadecimal from the IP `195.178.110.204` (`AS48090`, Amsterdam). Unlike #01, this one downloads the final malware using a simple **HTTP/1.0** request.

## Key data
- **C2 server / extracted payload**: `82.39.155.169:80`
- **Source IP (dropper)**: `195.178.110.204` (`7` drops in total: `6` ARM + `1` x86)
- **SHA-256 (`stager_arm.elf`, 856 B)**: `d44a31fd775f06f1de1fdb3e384df4e31cc3d69ccf45134411d428b5c1cb48e7`
  - VirusTotal: https://www.virustotal.com/gui/file/d44a31fd775f06f1de1fdb3e384df4e31cc3d69ccf45134411d428b5c1cb48e7
- **SHA-256 (`stager_x86.elf`, 912 B)**: `c4283306a7b20aa6a32ba39c8246653aac5f4ff0fb536ec9471c35f277ee8b00`
  - VirusTotal: https://www.virustotal.com/gui/file/c4283306a7b20aa6a32ba39c8246653aac5f4ff0fb536ec9471c35f277ee8b00

## What it does step by step (from static analysis of `.text` + `.rodata`)
Both versions (ARM and Intel x86) do exactly the same thing through direct syscalls:
1. They load the IP `82.39.155.169` (ARM: `0x198`, bytes `52 27 9b a9`; x86: `0x804818f`, push `0xa9, 0x9b, 0x27, 0x52`) and the port `80` (`0x0050`).
2. They connect over TCP to `82.39.155.169:80`.
3. They send the HTTP request stored in `.rodata`:
   - ARM version: `GET /armv7l HTTP/1.0\r\n\r\n`
   - x86 version: `GET /i586 HTTP/1.0\r\n\r\n`
4. They discard the HTTP headers (up to `\r\n\r\n`) and copy the file body to `stdout`.

## Files in this folder
- `stager_arm.elf` — ARM EABI5 version (`856` bytes, `chmod 400`).
- `stager_x86.elf` — Intel 80386 version (`912` bytes, `chmod 400`).
- `b741717cf459434a_arm7.elf` — full custom Mirai bot (`275,860` bytes, `chmod 400`, C2 `wowowcow.dns.army:29527` / `77.239.124.166`, captured `2026-12-05T19:26:18Z`). See [REPORT_ARM7_WOWOWCOW.md](REPORT_ARM7_WOWOWCOW.md) and `decompiled/b741717cf459434a_arm7.c`.
- `420a0da33d0530df_arm7.elf` — v2 rebuild of the same bot (`278,400` bytes, `chmod 400`, captured `2026-12-05T20:27 UTC`, `libbird.so`, CPU affinity + `/var/.` killer exclusion). See section 7 in [REPORT_ARM7_WOWOWCOW.md](REPORT_ARM7_WOWOWCOW.md) and `decompiled/420a0da33d0530df_arm7.c`.

## YouTube line in the loader sessions (update `2026-12-08`)
Between one `echo -en` block and the next, the loader at `195.178.110[.]204` sends the line:

```
hxxps://youtu[.]be/3gOHvDP_vCs?sexybot
```

- Logged `197` times from `2026-12-03` to `2026-12-08`.
- It is not a download and is not part of the ELF: the `echo` blocks alone rebuild the `856` bytes of `stager_arm.elf` (same SHA-256, rebuilt on `2026-12-08 21:16 UTC`).
- It is a useful signature to recognize the loader in Telnet logs. `youtu.be` is a legitimate service: it should **not** be blocklisted.
- On `2026-12-08` the sensor tried to download `/armv7l` and `/i586` from `82.39.155[.]169`: timeout.

## Update 2026-12-22: five `.d` stagers for other architectures and a new YouTube page
Static analysis only (2026-12-22): no sample was executed and no server was contacted.

| File | Size | SHA-256 |
|---|---:|---|
| `243e2c9fad71045d_.d` | 1584 B | `243e2c9fad71045dd0bcc48493fe019f5ac2d07fdde8b38e6706aaa2a229d4b2` |
| `4b5c4977328a0702_.d` | 1048 B | `4b5c4977328a070240fb8173604538b4d93ea44d7a9a12fc23b3daba5d2669eb` |
| `867d2a032befc38e_.d` | 1632 B | `867d2a032befc38edd8f38a67635011c586d4a21eacf29fe0ce9bc17edbee028` |
| `b28ba2fa2db4bd3d_.d` | 1044 B | `b28ba2fa2db4bd3dd1743568144e92b229b6dde9ab23e82086ac9d79ae2d2235` |
| `c7ec2097970b5198_.d` | 1144 B | `c7ec2097970b5198fdcfaea3f81e7736e1136d95f0281c36c5055bf560493d25` |
| `17e488f31a76465d_telnet_3gOHvDP_vCs` | 1357137 B | `17e488f31a76465d2f0d3d181f5f5df7b75187aa93944f03711d09cdf24b926f` |

**`.d` stagers** (about 1 KB, file named `.d` on the sensor): minimal ELFs for MIPS big endian (`243e2c9f…`), PowerPC (`4b5c4977…`), MIPS little endian (`867d2a03…`), SPARC (`b28ba2fa…`) and ARM EABI4 (`c7ec2097…`). They all do the same thing: open a TCP connection to `82[.]39[.]155[.]169:80` (address recovered from the constants `82, 39, 155, 169` in the decompiled code), send `GET /<architecture> HTTP/1.0` (`/mips`, `/powerpc`, `/mipsel`, `/sparc`, `/armv5l`), skip the headers up to `\r\n\r\n` and write the body to standard output. They are the rare-architecture version of the stager already described above (`stager_arm.elf`, `stager_x86.elf`), with the same server `82[.]39[.]155[.]169`. The file downloaded from the server was not captured. Decompiled in `decompiled/stub_d_*.c`.

**`telnet_3gOHvDP_vCs`** (1,357,137 B): once again the YouTube HTML page (language `it-IT`, title ` - YouTube`) already seen in the other three copies: not malware.

## Update 2026-12-26: three more YouTube pages and a W3C schema file

| File | Size | SHA-256 |
|---|---:|---|
| `0ba094872473adf8_telnet_3gOHvDP_vCs` | 1350313 B | `0ba094872473adf8366275114d61c933a5f5f103bd05feac6856487c8b641d17` |
| `69cf8571f8f0be2d_telnet_3gOHvDP_vCs` | 1353758 B | `69cf8571f8f0be2d0be98f706d4c28718a4a100a4216fcbab011d6e8398a6e7b` |
| `70ac1a591ff5e399_telnet_3gOHvDP_vCs` | 1353550 B | `70ac1a591ff5e39950aa56d07d7f4552c1cd738d9eae68f43204e3a4603d5d9a` |
| `9c66f88b79ad60d6_http_envelope` | 6249 B | `9c66f88b79ad60d6d5b63839bbb709b0cdfd591898c35ac187c3c272c47b52ae` |

The three new `*_telnet_3gOHvDP_vCs` files are YouTube HTML pages (1.350.313, 1.353.758 and 1,353,550 B, `lang="it-IT"`), identical in nature to the previous ones: they are not malware but YouTube's response to the path requested by the loader (bot network noise). `http_envelope` (6,249 B) is the public XML schema **SOAP 1.1 Envelope** from the W3C (`http://schemas.xmlsoap.org/soap/envelope/`): a public file served in response to a request from the bot; no hostile content.

## Update 2026-12-28: another YouTube page

| File | Size | SHA-256 |
|---|---:|---|
| `2011684b0a06c0cb_telnet_3gOHvDP_vCs` | 1354767 B | `2011684b0a06c0cb0ac89da5f967af234d469866c82d54095a139cb332425ba2` |

New copy of the YouTube HTML page (1,354,767 B), same nature as the previous ones: site response, not malware.
