# 40 — MIPS: bot with aggressive persistence and two Mozi-like UPX ELFs

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `e8ceced0ca28d68f_telnet_mips` | 169,592 B | `e8ceced0ca28d68f4062d0c0e263ab1ad38b8a1898b156d72a4cfb1261a78d1b` |
| `2e4506802aedea2e_telnet_bin.sh` | 132,876 B | `2e4506802aedea2e6d53910dfb296323be6620ac08c4b799a879eace5923a7b6` |
| `c672798dca67f796_telnet_i` | 132,860 B | `c672798dca67f796972b42ad0c89e25d589d2e70eb41892d26adbb6a79f63887` |

## `telnet_mips` (169,592 B)

Stripped static MIPS BE ELF. Embedded address `102[.]135[.]110[.]39`. It installs itself in `/var/tmp/<name>` and `/usr/lib/<name>` and makes the file immutable with `chattr +i`. Multiple persistence mechanisms: user crontab, `/etc/cron.d/<name>`, `/etc/crontab`, `/etc/rc.local`, scripts in `/etc/init.d/`, a "System Service" systemd unit (`Restart=on-failure`), lines in `/root/.bashrc`, `.profile`, `.bash_profile`. Aggressive cleanup: it deletes hidden files/folders in `/tmp`, `/var/tmp`, `/dev/shm` (except `.e`, `.eclipse`, `.box`, `.u.*`) and tries to write 0 to `/proc/sys/kernel/pid_max` (the kernel rejects such low values: the real effect is not verified). It downloads the next stage to `/tmp/.e` with `wget`/`curl` and executes it.

## `telnet_bin.sh` and `telnet_i` (132.876 and 132,860 B)

Static MIPS BE ELFs **packed with UPX 3.95**, with the `p_info` header zeroed (as in Mozi): `upx -d` fails with "p_info corrupted". I unpacked them with `script/upx_nrv2b_mips.py` (NRV2B method, 3 blocks): the result is two MIPS ELFs of ~351 KB (not published: binaries).

**They are Mozi (P2P botnet over DHT)**, confirmed by the unpacked content: bootstrap `dht.transmissionbt.com:6881`, DHT messages `ping`/`find_node`/`announce_peer`, requests `GET /Mozi.a|m|…`, exploits with `wget …/Mozi.a` against routers (Netgear `setup.cgi`, JAWS `/shell?cd+/tmp…`, `board.cgi`, `/language/Swedish…`), Huawei command `cfgtool … acsMozi`, persistence `/etc/init.d/S95baby.sh`. The two files differ by 36,368 bytes (two builds).

## IOC

- `102[.]135[.]110[.]39`; files `/tmp/.e`, `/var/tmp/<name>`, `/etc/cron.d/<name>`.
- Mozi: `dht[.]transmissionbt[.]com:6881`, `/etc/init.d/S95baby.sh`, string `acsMozi`.

## Limitations

The persistence file names of `telnet_mips` are decided at runtime; for the two Mozi samples the network is P2P (no fixed C2).

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: Ghidra WARNING comments and, where indicated, library functions were removed.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `mips_bot_persistente.c` | 443 KB | full Ghidra export |
| `mips_bot_persistente.function_index.tsv` | 13 KB | address, lines, name |
| `mozi_mips_bin_unpacked.c` | 681 KB | full Ghidra export |
| `mozi_mips_bin_unpacked.function_index.tsv` | 12 KB | address, lines, name |
| `mozi_mips_i_unpacked.c` | 681 KB | full Ghidra export |
| `mozi_mips_i_unpacked.function_index.tsv` | 12 KB | address, lines, name |

`telnet_mips` is stripped; the two Mozi samples were unpacked with `upx_nrv2b_mips.py` and then decompiled (Ghidra does not resolve the MIPS strings).
