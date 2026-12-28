# 04 — Botnet `std000` (DDoS HTTP/2 + Miner RandomX + Scanner Telnet)

## Cos'è (in parole semplici)
È il sample **più completo e sofisticato** catturato finora (`312 KB` per ARMv7l e `226 KB` per ARMv4l). Non è un semplice scaricatore: è una **botnet completa tutto-in-uno** che fa contemporaneamente:
1. **Attacchi DDoS** HTTP/1.1, HTTP/2 (`PRI * HTTP/2.0`) e TLS 1.3 fingendo di essere Chrome/Firefox reali.
2. **Mining di Monero (RandomX)** integrato (protocollo Stratum JSON-RPC `login`/`submit`).
3. **Scansione automatica Telnet** per infettare altri dispositivi (è esattamente il programma che ha testato `uname -m`, `cat /proc` e `>` sul nostro honeypot!).
4. **Persistenza aggressiva**: prova a installarsi all'avvio e a bloccare il riavvio del dispositivo (`watchdog`, `reboot`, `halt`, `poweroff`).

## Dati principali
- **Server Payload**: `77.239.124.124:8085` (`32` drop totali: `16` ARMv7l + `16` ARMv4l)
- **Configurazione C2 cifrata**:
  - Offset `.rodata` `0x46ef4` (`36` byte: header `00 12` = `18` byte di ciphertext + `16` byte tag Poly1305)
  - Funzione decifratura: `0xc854` (ChaCha20-Poly1305 custom in `0xb358` + `0xc058`)
  - Chiave 32-byte ricostruita da `0xb25c`: `c96f232928ba85a927ac2416fea8cb10a92ed27da148ee52a5dee17152c696e5`
- **Stringhe di persistenza decifrate** (cifrario custom SplitMix32 `0x85ebca6b`/`0x846ca68b`):
  - `/etc/inittab`, `/etc/init.d/rcS`, `/etc/rc.local`, `/mnt/mtd/devlp_script`, `/usr/etc/load_modules.sh`, `/etc/ppp/ip-up`, regole udev `99-*.rules`, `/mnt/mtd/Config/user.lua`
- **SHA-256 (`std000_armv7l.elf`, 312.5 KB)**: `bf634d4722e7cad7f44fa190bd05d66d63e5843b841f9680b00aee765df3addc`
  - VirusTotal: https://www.virustotal.com/gui/file/bf634d4722e7cad7f44fa190bd05d66d63e5843b841f9680b00aee765df3addc
- **SHA-256 (`std000_armv4l.elf`, 226.4 KB)**: `caa0f4477d284204428f83f7b355fca41409f4f528f240c832636dc73d82ad02`
  - VirusTotal: https://www.virustotal.com/gui/file/caa0f4477d284204428f83f7b355fca41409f4f528f240c832636dc73d82ad02

## File in questa cartella
- `std000_armv7l.elf` — eseguibile ELF ARMv7l static-PIE (`312.5 KB`, `chmod 400`).
- `std000_armv4l.elf` — eseguibile ELF ARMv4l static-PIE (`226.4 KB`, `chmod 400`).

## Aggiornamento v2 (`2026-12-03 18:56 UTC`)
L'operatore (`77.239.124.124`, `AS198364 Banatsync SRL`, Parigi) ha ricompilato entrambi i binari:
- `std000_armv7l_v2_86e5786d.elf` (`312,500 B`, `chmod 400`) — SHA-256: `86e5786d3e832d38c41694800a1ea5f9f555e0790c11828c9d64347c89a9da7e`
- `std000_armv4l_v2_1f0170fc.elf` (`226,444 B`, `chmod 400`) — SHA-256: `1f0170fc94157aa937b388dce51642bf1fca52ef30f2ca29bba3d78255b643c3`
- **Diff statico v1 vs v2**: segmento `LOAD` cresciuto di `+0x108` (`+264` byte), **blob C2 cifrato a `0x46ef4` identico byte per byte** (stesso C2).

## Aggiornamento v3 (`2026-12-04`)
Terza ricompilazione catturata da `77.239.124.124`:
- `std000_armv7l_v3_3aa8bcc1.elf` (`312,500 B`, `chmod 400`) — SHA-256: `3aa8bcc14f4150fe502a243a15630b80769dd646750cb75946d2b9e0bac6a3a1`
- `std000_armv4l_v3_736bca84.elf` (`226,444 B`, `chmod 400`) — SHA-256: `736bca84f2343121e8ad3ab7dec870900de72f57666f08da776234f0266ec16f`

## Aggiornamento v4 (`2026-12-04 14:49 UTC`)
Quarta ricompilazione catturata dal vivo da `77.239.124.124` (segmento `LOAD` cresciuto di `+360 B` su ARMv7l e `+536 B` su ARMv4l; blob C2 cifrato identico a v1–v3, spostato a `0x47284` su ARMv7l e `0x32bd8` su ARMv4l — vedi [ANALISI_V1_V4.md](ANALISI_V1_V4.md)):
- `std000_armv7l_v4_4b19e300.elf` (`312,500 B`, `chmod 400`) — SHA-256: `4b19e300398b453757ae1048e98c03456ffa12f6509b92a262994c24153c5f51`
- `std000_armv4l_v4_6e660c8c.elf` (`226,444 B`, `chmod 400`) — SHA-256: `6e660c8c7b1c7435821477800d420ec587494702ea0ffb162e36a76889a8fee1`

## Aggiornamento v5 `pkgd` (`2026-12-08 15:07 UTC`)
Stesso server payload, nuovo nome e **nuovo C2**. Dettagli in [ANALISI_V5_PKGD.md](ANALISI_V5_PKGD.md).
- `pkgd_armv7l_v5_425eadfe.elf` (`321,024 B`, `chmod 400`) — SHA-256: `425eadfede74358f4b404cedb70edb8f4b601a1c3d4f9d47f3d67e302139a5ba`
- `pkgd_armv4l_v5_1d8d80ac.elf` (`234,988 B`, `chmod 400`) — SHA-256: `1d8d80accf29bcdeebfa93cb0aece6a4f6196c22dcbad473c292d9b3d9245d5e`
- **C2 v5**: `ordercatgo.duckdns[.]org:443`
- **C2 v1–v4** (decifrato il `2026-12-08`): `swissnet711911[.]top`

## Aggiornamento 2026-12-15: build `pkgd` ricompilata (v6)

Il server payload `77.239.124[.]124:8085` ha servito di nuovo `pkgd.armv7l` e `pkgd.armv4l` via Telnet (login `root`) il 2026-12-13 16:11 e 16:12 UTC, e ancora il 2026-12-14 17:03 e 17:04 UTC. Gli hash sono diversi dalla v5 (`425eadfe…`, `1d8d80ac…`) e i file sono più piccoli.

| File | SHA-256 | Dimensione (v5) |
|---|---|---|
| `8f92320aba2f5db0_telnet_pkgd.armv7l` | `8f92320aba2f5db0c0950aa227504a1718b0d6d61337d6df43ddd99512713c3c` | 304632 B (321024 B) |
| `67f2bf232631af27_telnet_pkgd.armv4l` | `67f2bf232631af2752c54c3c5e5de3b0e0cf013689d5381878978dce46f6110b` | 214508 B (234988 B) |

- Il blob C2 si decifra con `decifra_pkgd c2` (stessa chiave della v5) e dà ancora `ordercatgo[.]duckdns[.]org`: offset `0x45498` nella armv7l, `0x30504` nella armv4l.
- Le regole YARA `STD000_family_string_cipher` e `STD000_pkgd_v5` riconoscono entrambi i file.
- **Limite:** il codice della nuova build non è stato riesaminato; si sa solo che è una ricompilazione con stesso cifrario, stessa chiave e stesso C2. Le differenze di dimensione non sono spiegate.
