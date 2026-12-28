# STD000 v5 (`pkgd`): static analysis and reverse engineering

Capture: `2026-12-08 15:07 UTC`, Telnet honeypot. Static analysis only (Ghidra 11.4.3 and decoding scripts): **no sample was executed** and no connection was opened to the operator's infrastructure (DNS resolutions only).

## 1. Summary

| | |
|---|---|
| Family | STD000, fifth build: now called `pkgd` |
| Functions | DDoS, remote shell, self-update, RandomX miner, Telnet scanner |
| **C2 v5** | `ordercatgo.duckdns[.]org:443/tcp` → `196.251.69[.]197` |
| **C2 v1–v4** (decrypted now) | `swissnet711911[.]top` → `195.178.110[.]90` |
| Payload server | `hxxp://77.239.124[.]124:8085/pkgd.<arch>` |
| DNS resolution | DNS-over-TLS (`853/tcp`) to `9.9.9.9`, `1.1.1.1`, `8.8.8.8`, `8.8.4.4` |
| Campaign tag | `TelnetAxisV2` |

Port 443 is not HTTPS: a custom encrypted protocol runs over TCP.

## 2. Samples

| File | Architecture | Bytes | SHA-256 |
|---|---|---|---|
| `pkgd_armv7l_v5_425eadfe.elf` | ARMv7l | 321024 | `425eadfede74358f4b404cedb70edb8f4b601a1c3d4f9d47f3d67e302139a5ba` |
| `pkgd_armv4l_v5_1d8d80ac.elf` | ARMv4l | 234988 | `1d8d80accf29bcdeebfa93cb0aece6a4f6196c22dcbad473c292d9b3d9245d5e` |

Static PIE ELFs, stripped. The code analysis is on the ARMv7l build; on ARMv4l it was verified that the C2 blob is identical (file offset `0x3481c`).

Why it is STD000: same payload server, same 32-byte key, same string cipher (constants `0x85ebca6b`, `0x846ca68b`, `0x5b144177`), same C2 blob format.

## 3. Observed infection chain

1. `15:07:16` Telnet login `telnetadmin` / `telnetadmin` from `77.239.124[.]124`.
2. Reconnaissance: `uname -a`, `ps`, `cat /proc/cpuinfo`.
3. Search for a writable directory: creates `.olprobe` in many paths (`/tmp`, `/dev`, `/mnt/mtd`, `/data`, `/home/hik`, `/home/app`, `/cache`, `/mnt/udisk`…), with `echo "_dNN…__"` markers to separate the responses.
4. `wget -O <dir>/pkgd.armv7l …`, `chmod 777`, then:
   `cd <dir>; (./pkgd.armv7l TelnetAxisV2 > <dir>/.ol.log 2>&1; echo RC:$? >> <dir>/.ol.log) &`
5. Check: reads `.ol.log` and runs `cat /proc/[0-9]*/comm` several times.
6. If the process is not found, it deletes the file and retries with ARMv4l and with other directories (`/tmp`, `/var/tmp`, `/dev/shm`, …).

**Anti-sandbox:** without an argument the program prints `No instructions given.` and exits. The argument is copied and then zeroed in memory, so it does not appear in `ps`.

## 4. Encryption

### 4.1 Main cipher
- 32-byte key built byte by byte in the code (`0x1b87c`):
  `c96f232928ba85a927ac2416fea8cb10a92ed27da148ee52a5dee17152c696e5`
- **ChaCha20 variant** (`0x1b978`): standard constants and round count, but the quarter-rounds mix words from different columns. Standard libraries cannot decrypt it.
- 16-byte Poly1305-style tag (`0x1c678`). The standard construction does not reproduce it: **not reconstructed**.
- For the C2 domain: zero nonce, zero counter.

| Build | Blob (`u16 length` + ciphertext + tag) | Domain |
|---|---|---|
| v5 | `001654d4139cb49100f2219d0665238c0c68853b8e40e59674722e85a96fa0a883fb3b7aee39211f` | `ordercatgo.duckdns[.]org` |
| v1–v4 | `001248d11e8ab59c04f271c3193867de4978843897bd2c5e1fac85473617edb7df2205b9` | `swissnet711911[.]top` |

### 4.2 Strings
For byte `i`, with `s = seed + i·0x85ebca6b`:

```
x  = s + 0x5b144177
t2 = (x + (x >> 13)) * 0x846ca68b
t  = (s + (s >> 13)) * 0x846ca68b
k  = (t2 + (t2 >> 17)) & 7
p  = ror8(c, k) - (t + (t >> 17))        (mod 256)
```

Each block has its own seed and contains several strings separated by null bytes. Result in [`modules/v5/decoded_strings.txt`](modules/v5/decoded_strings.txt); tool in [`modules/v5/decrypt_pkgd.c`](modules/v5/decrypt_pkgd.c).

## 5. C2 protocol

**Connection:** TCP 443. The domain is resolved via DNS-over-TLS and re-resolved periodically (60-second interval).

**Encrypted packet (both directions):** `u16 BE length` · `12-byte nonce` · `ciphertext` · `16-byte tag`. The nonce comes from `/dev/urandom`, with a linear generator as fallback. The key is fixed and the same for everyone: **captured traffic from any bot can be decrypted**.

**Bot's first message:** format `%s %s %d %ld %ld %d %s`:
architecture (`armv7l`) · tag (`TelnetAxisV2`) · root (0/1) · RAM in MB · a second value in MB (from `statfs`, disk space) · number of CPUs · CPU model.

**Command from the server:** `opcode (1)` · `u16` · `IPv4 (4)` · `u16` · `u16` · `u16` · `u16 option count` (max 19, 3 bytes each: id + value) · `u16 length` + data (max 4096) · `u16 length` + extra (max 256).

## 6. Commands

| Opcode | Action | Confidence |
|---|---|---|
| `0x01` | ping: replies `P` + root flag | high |
| `0x02` | no operation | high |
| `0x03` | stops all attacks | high |
| `0x04` | restarts itself (reinstalls persistence and relaunches) | medium |
| `0x05` | sets an IPv4 address used by the attack engines | medium |
| `0x10` | UDP flood (datagram sockets) | high |
| `0x11` | raw-packet flood, 28-byte headers (UDP or ICMP) | medium |
| `0x12` | flood over TLS connections | medium |
| `0x13` | raw-packet TCP flood (40-byte headers) | high |
| `0x14` | second raw-packet flood, 28-byte headers | medium |
| `0x15`–`0x16` | application-layer floods; `0x16` resolves a hostname | medium |
| `0x17` | TCP flood with `TCP_NODELAY` | medium |
| `0x18`, `0x1d` | starts a multi-threaded engine toward an IP and port | low |
| `0x1e` | stops that engine | medium |
| `0x19` | runs a shell command | high |
| `0x1a` | update from an `http://` URL | high |
| `0x1f` | **starts the miner** | high |
| `0x21` | stops the miner | high |
| `0x22` | opens an interactive shell (`/dev/ptmx`) | high |
| `0x24` | sends input to the shell (`Ctrl-C`, `Ctrl-\` become signals) | high |
| `0x25` | closes the shell | high |
| `0x26` | sends a signal to the shell | medium |

## 7. Miner

- Built-in RandomX, Stratum JSON-RPC protocol (`login` / `submit`, fields `job_id`, `blob`, `target`, `seed_hash`).
- **Pool and wallet are not in the binary**: they arrive from the C2 with command `0x1f` (IP, port, login up to 127 characters; default password `x`).
- Starts only with **more than about 400 MB of free memory**; threads = CPUs × percentage (default 50%, maximum 64). On most cameras it stays off.

## 8. Persistence and defense

- **Startup:** `/etc/inittab` (`::respawn:`), `/etc/profile.d`, `/etc/cron.d`, `/etc/crontab` (`*/10 * * * *`), `/etc/periodic/15min`, `/etc/rc*.d` (`S99…`), `/etc/network/if-up.d`, `/etc/ppp/ip-up.d`, `/etc/hotplug.d/{block,usb,tty}`, `/etc/udev/rules.d` (`99-*.rules`), `/etc/mdev.conf`, `.bashrc`.
- **DVR- and camera-specific:** `/mnt/mtd/ipc_start.sh`, `/mnt/mtd/Config/Scripts/start.sh`, `/mnt/mtdblock/auto.sh`, `/mnt/mtd/Config/user.lua` (`os.execute`), `/etc/init.d/S90app`.
- **Survival:** `oom_score_adj`, `.wdt` files in `/dev`, `/tmp`, `/var/tmp`, `/data/local/tmp`, `/mnt/mtd`; name mimicking `[kworker/`.
- **Hardware watchdog:** handles `/dev/watchdog*` and `/dev/wdt*`, looks for `watchdogd`, `wdtd`, `wdtctl`.
- **Reboot blocking:** targets `reboot`, `shutdown`, `poweroff`, `halt` (also in `/system/bin`, Android) and processes such as `svc.micom`, `dvrdvs`, `upgrade`.
- **Competing processes:** checks `wget`, `curl`, `tftp`, `ftpget`, `sh`, `ash`, `busybox`.
- **Network performance:** modifies `somaxconn`, `ip_local_port_range`, `tcp_tw_reuse`, `file-max`, `nr_open`.

## 9. Telnet scanner

Recognizes prompts (`login:`, `password`, `$`, `#`, `>`) and errors. **Discards real servers and Linux honeypots**: looks for Debian and Ubuntu banners (`comes with absolutely no warranty`, `-bash:`), which an embedded device does not show. The credential list was **not recovered**.

## 10. IOC

| Type | Indicator | Role |
|---|---|---|
| domain | `ordercatgo.duckdns[.]org` | C2 v5 |
| IPv4 | `196.251.69[.]197` | C2 v5 (AS219509, PrivateSector LLC) |
| domain | `swissnet711911[.]top` | C2 v1–v4 |
| IPv4 | `195.178.110[.]90` | C2 v1–v4 (AS48090, Techoff SRV Limited) |
| IPv4 | `77.239.124[.]124` | payload `:8085` and Telnet attacker (AS198364) |

Resolutions as of `2026-12-08`: they may change.

**Network detection:** an IoT device that opens DNS-over-TLS connections (`853/tcp`) and then speaks non-TLS on `443/tcp`. File rule: [`../yara/std000_pkgd.yar`](../../../../yara/std000_pkgd.yar).

## 11. Correlations (hints, not proof)

- `195.178.110[.]90` is in the same /24 as `195.178.110[.]204`, source of the `02_Mirai_HTTP_Stager` campaign.
- `77.239.124[.]124` is in the same /24 as `77.239.124[.]166`, C2 of the Wowowcow campaign.

## 12. Limitations

- Cipher tag not reconstructed.
- Function of medium- and low-confidence opcodes still to be confirmed.
- Scanner credential list not recovered; some string blocks may be missing.
- No complete functional comparison between v4 and v5.
- ARMv4l build not decompiled function by function (the raw dump is in `decompiled/v5/`).

## 13. Cleaned-up code (`modules/v5/`)

Malware functions only, with no libraries or decompiler warnings, with names assigned during analysis: `01_encryption.c`, `02_c2_protocol.c`, `03_commands.c`, `04_attacks.c`, `05_shell_and_update.c`, `06_persistence_watchdog.c`, `07_miner_and_scanner.c`. It is pseudocode: it does not compile.
