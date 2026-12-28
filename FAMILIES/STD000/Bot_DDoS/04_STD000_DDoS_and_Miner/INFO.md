# 04 — `std000` botnet (HTTP/2 DDoS + RandomX miner + Telnet scanner)

## What it is (in plain words)
It is the **most complete and sophisticated** sample captured so far (`312 KB` for ARMv7l and `226 KB` for ARMv4l). It is not a simple downloader: it is a **complete all-in-one botnet** that simultaneously does:
1. **DDoS attacks** over HTTP/1.1, HTTP/2 (`PRI * HTTP/2.0`) and TLS 1.3, posing as real Chrome/Firefox.
2. Built-in **Monero (RandomX) mining** (Stratum JSON-RPC protocol `login`/`submit`).
3. **Automatic Telnet scanning** to infect other devices (this is exactly the program that tested `uname -m`, `cat /proc` and `>` on our honeypot!).
4. **Aggressive persistence**: tries to install itself at boot and to block the device from rebooting (`watchdog`, `reboot`, `halt`, `poweroff`).

## Key data
- **Payload server**: `77.239.124.124:8085` (`32` drops in total: `16` ARMv7l + `16` ARMv4l)
- **Encrypted C2 configuration**:
  - Offset `.rodata` `0x46ef4` (`36` bytes: header `00 12` = `18` bytes of ciphertext + `16` bytes Poly1305 tag)
  - Decryption function: `0xc854` (custom ChaCha20-Poly1305 at `0xb358` + `0xc058`)
  - 32-byte key reconstructed from `0xb25c`: `c96f232928ba85a927ac2416fea8cb10a92ed27da148ee52a5dee17152c696e5`
- **Decrypted persistence strings** (custom SplitMix32 cipher `0x85ebca6b`/`0x846ca68b`):
  - `/etc/inittab`, `/etc/init.d/rcS`, `/etc/rc.local`, `/mnt/mtd/devlp_script`, `/usr/etc/load_modules.sh`, `/etc/ppp/ip-up`, udev rules `99-*.rules`, `/mnt/mtd/Config/user.lua`
- **SHA-256 (`std000_armv7l.elf`, 312.5 KB)**: `bf634d4722e7cad7f44fa190bd05d66d63e5843b841f9680b00aee765df3addc`
  - VirusTotal: https://www.virustotal.com/gui/file/bf634d4722e7cad7f44fa190bd05d66d63e5843b841f9680b00aee765df3addc
- **SHA-256 (`std000_armv4l.elf`, 226.4 KB)**: `caa0f4477d284204428f83f7b355fca41409f4f528f240c832636dc73d82ad02`
  - VirusTotal: https://www.virustotal.com/gui/file/caa0f4477d284204428f83f7b355fca41409f4f528f240c832636dc73d82ad02

## Files in this folder
- `std000_armv7l.elf` — ARMv7l static-PIE ELF executable (`312.5 KB`, `chmod 400`).
- `std000_armv4l.elf` — ARMv4l static-PIE ELF executable (`226.4 KB`, `chmod 400`).

## Update v2 (`2026-12-03 18:56 UTC`)
The operator (`77.239.124.124`, `AS198364 Banatsync SRL`, Paris) recompiled both binaries:
- `std000_armv7l_v2_86e5786d.elf` (`312,500 B`, `chmod 400`) — SHA-256: `86e5786d3e832d38c41694800a1ea5f9f555e0790c11828c9d64347c89a9da7e`
- `std000_armv4l_v2_1f0170fc.elf` (`226,444 B`, `chmod 400`) — SHA-256: `1f0170fc94157aa937b388dce51642bf1fca52ef30f2ca29bba3d78255b643c3`
- **Static diff v1 vs v2**: `LOAD` segment grew by `+0x108` (`+264` bytes), **encrypted C2 blob at `0x46ef4` byte-for-byte identical** (same C2).

## Update v3 (`2026-12-04`)
Third recompilation captured from `77.239.124.124`:
- `std000_armv7l_v3_3aa8bcc1.elf` (`312,500 B`, `chmod 400`) — SHA-256: `3aa8bcc14f4150fe502a243a15630b80769dd646750cb75946d2b9e0bac6a3a1`
- `std000_armv4l_v3_736bca84.elf` (`226,444 B`, `chmod 400`) — SHA-256: `736bca84f2343121e8ad3ab7dec870900de72f57666f08da776234f0266ec16f`

## Update v4 (`2026-12-04 14:49 UTC`)
Fourth recompilation captured live from `77.239.124.124` (`LOAD` segment grew by `+360 B` on ARMv7l and `+536 B` on ARMv4l; encrypted C2 blob identical to v1–v3, moved to `0x47284` on ARMv7l and `0x32bd8` on ARMv4l — see [ANALYSIS_V1_V4.md](ANALYSIS_V1_V4.md)):
- `std000_armv7l_v4_4b19e300.elf` (`312,500 B`, `chmod 400`) — SHA-256: `4b19e300398b453757ae1048e98c03456ffa12f6509b92a262994c24153c5f51`
- `std000_armv4l_v4_6e660c8c.elf` (`226,444 B`, `chmod 400`) — SHA-256: `6e660c8c7b1c7435821477800d420ec587494702ea0ffb162e36a76889a8fee1`

## Update v5 `pkgd` (`2026-12-08 15:07 UTC`)
Same payload server, new name and **new C2**. Details in [ANALYSIS_V5_PKGD.md](ANALYSIS_V5_PKGD.md).
- `pkgd_armv7l_v5_425eadfe.elf` (`321,024 B`, `chmod 400`) — SHA-256: `425eadfede74358f4b404cedb70edb8f4b601a1c3d4f9d47f3d67e302139a5ba`
- `pkgd_armv4l_v5_1d8d80ac.elf` (`234,988 B`, `chmod 400`) — SHA-256: `1d8d80accf29bcdeebfa93cb0aece6a4f6196c22dcbad473c292d9b3d9245d5e`
- **C2 v5**: `ordercatgo.duckdns[.]org:443`
- **C2 v1–v4** (decrypted on `2026-12-08`): `swissnet711911[.]top`

## Update 2026-12-15: recompiled `pkgd` build (v6)

The payload server `77.239.124[.]124:8085` served `pkgd.armv7l` and `pkgd.armv4l` again via Telnet (`root` login) on 2026-12-13 at 16:11 and 16:12 UTC, and once more on 2026-12-14 at 17:03 and 17:04 UTC. The hashes differ from v5 (`425eadfe…`, `1d8d80ac…`) and the files are smaller.

| File | SHA-256 | Size (v5) |
|---|---|---|
| `8f92320aba2f5db0_telnet_pkgd.armv7l` | `8f92320aba2f5db0c0950aa227504a1718b0d6d61337d6df43ddd99512713c3c` | 304632 B (321024 B) |
| `67f2bf232631af27_telnet_pkgd.armv4l` | `67f2bf232631af2752c54c3c5e5de3b0e0cf013689d5381878978dce46f6110b` | 214508 B (234988 B) |

- The C2 blob decrypts with `decrypt_pkgd c2` (same key as v5) and still yields `ordercatgo[.]duckdns[.]org`: offset `0x45498` in armv7l, `0x30504` in armv4l.
- The YARA rules `STD000_family_string_cipher` and `STD000_pkgd_v5` match both files.
- **Limitation:** the code of the new build was not re-examined; all that is known is that it is a recompilation with the same cipher, same key and same C2. The size differences are unexplained.
