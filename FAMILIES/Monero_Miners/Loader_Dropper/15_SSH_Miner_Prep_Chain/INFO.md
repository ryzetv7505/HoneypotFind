# 15 — SSH Miner Preparation Chain

> **Defensive note:** Static analysis and passive telemetry only. The original ELF binaries are kept in quarantine (`chmod 0400`) in the local archive and are not distributed in the public repository.

---

## 1. Sample identifiers

### `hw (x86-64)`

| Field | Value |
|---|---|
| **Size** | `512` bytes |
| **Format** | `ELF 64-bit LSB, x86-64, static, stripped` |
| **First capture (UTC)** | `2026-12-08 08:57:09` |
| **SHA-256** | `e374a7ad447d2cf791ecae122894a51ba723901ea132e7fa16cd47c44e4a1769` |
| **SHA-1** | `3f38da1cd2f10ec0cd4fbcceb90b0c886b4f5558` |
| **MD5** | `2e8607a5d2c62e00167bba86659f5230` |
| **VirusTotal** | https://www.virustotal.com/gui/file/e374a7ad447d2cf791ecae122894a51ba723901ea132e7fa16cd47c44e4a1769 |

### `hw (i386)`

| Field | Value |
|---|---|
| **Size** | `348` bytes |
| **Format** | `ELF 32-bit LSB, i386, static, stripped` |
| **First capture (UTC)** | `2026-12-08 08:57:16` |
| **SHA-256** | `f74a8b06db4f8f48f4a19ea5c01bade2a0dfb9290c4ed04a3f1a3eaa298a843d` |
| **SHA-1** | `ee385d35bdcaa0395ee8293c5992ba7bc957182e` |
| **MD5** | `adc19c0daa1716ab7a4d3b043415cde7` |
| **VirusTotal** | https://www.virustotal.com/gui/file/f74a8b06db4f8f48f4a19ea5c01bade2a0dfb9290c4ed04a3f1a3eaa298a843d |

### `knrm`

| Field | Value |
|---|---|
| **Size** | `116,816` bytes |
| **Format** | `ELF 64-bit LSB, x86-64, static, stripped` |
| **First capture (UTC)** | `2026-12-08 09:41:45` |
| **SHA-256** | `a8c6ea842d9bd64debb5a46cf7c44aea403855e4f3ac534d73e678061fecefbf` |
| **SHA-1** | `17a9e1b3c364f47aa3bfac06d707ecde957c8890` |
| **MD5** | `b41bbe7e4914c93605d01f327a2bd24b` |
| **VirusTotal** | https://www.virustotal.com/gui/file/a8c6ea842d9bd64debb5a46cf7c44aea403855e4f3ac534d73e678061fecefbf |

### `removeMalware1`

| Field | Value |
|---|---|
| **Size** | `6,313` bytes |
| **Format** | `Bourne-Again shell script` |
| **First capture (UTC)** | `2026-12-08 09:41:48` |
| **SHA-256** | `f3250fec129279430098555102b3ceba7d0ce4ccd67ddf307f505047f62f431d` |
| **SHA-1** | `ee959ead0878f37beb5929c3ca488a613a076a24` |
| **MD5** | `d6cb31256601f83a9a14b1d4c937c3ee` |
| **VirusTotal** | https://www.virustotal.com/gui/file/f3250fec129279430098555102b3ceba7d0ce4ccd67ddf307f505047f62f431d |

### `chooseServer1`

| Field | Value |
|---|---|
| **Size** | `46,560` bytes |
| **Format** | `ELF 64-bit LSB, x86-64, static, stripped` |
| **First capture (UTC)** | `2026-12-08 09:42:14` |
| **SHA-256** | `5c96cf20bbbd50841b58a8d1f7942fc8e36b117057f4c4ab7667dbcd05a51970` |
| **SHA-1** | `9a50b7e8f57372cc7fe8af32ce04d0fb74d46fe3` |
| **MD5** | `18de77429fe4c27e755655bc60067ec2` |
| **VirusTotal** | https://www.virustotal.com/gui/file/5c96cf20bbbd50841b58a8d1f7942fc8e36b117057f4c4ab7667dbcd05a51970 |

---

## 2. Attack telemetry and timeline (`2026-12-08`, SSH)

- **SSH sources (`scan_source`)**: `192.42.116[.]57` (canary only) and `192.42.116[.]106` (full chain). Same `/24`, same client `SSH-2.0-OpenSSH_10.6`, same first canary. The range appears to host Tor exit nodes (not verified): do not use these addresses for attribution and apply an expiry to blocks.
- **Access**: `root:root`, upload with `scp -t`.

### Observed sequence (`192.42.116[.]106`)

1. `top -bn1`
2. Upload and execution of the canary in `/bin/<26 random characters>`, then `rm -f`.
3. Upload of `knrm` to the same path and of `removeMalware1` to a second random path.
4. `/bin/<knrm>`, then `$SHELL /bin/<script> <knrm name>` (both repeated twice). The argument excludes `knrm` from the script's deletions.
5. `chattr -i -a`, `rm -f`, `rmdir` on `/bin/dhpcd`, upload of `chooseServer1` as `/bin/dhpcd`, execution.

No miner was uploaded in the observed session.

## 3. `hw`: execution canary
Writes `Hello, world!\n` and exits with `0` (`syscall` in the x86-64 build, `int 0x80` in the i386 one). Listings in [`disasm/`](disasm).

## 4. `knrm`: compiled cleaner
- Removes the ext2 immutable/append attributes and deletes fixed lists of 83 files and 46 directories belonging to other malware, plus known names in home directories.
- Kills processes whose binary was deleted; kills **and deletes** static binaries outside the whitelist; kills `perl` masquerading as a system daemon.
- Kills processes outside the whitelist with average CPU usage above `30%`.
- `main()` runs 300 passes and spares its own ancestor processes.
- The whitelist includes `dhpcd`, the name under which `chooseServer1` is later uploaded.
- Among the deleted directories are also security and monitoring tools: `/opt/bitdefender-security-tools`, `/usr/local/qcloud/{monitor,tat_agent,YunJing}`.

## 5. `removeMalware1`: bash cleaner
- Restores `ps` (`mv /usr/bin/ips /usr/bin/ps`), removes cron entries, files and processes of competing miners, neutralizes `aliyun[.]one` in `/etc/hosts`.
- Deletes **every static binary** in the `PATH` outside a long exclusion list (which includes `/bin/dhpcd`), then tries to reinstall `procps`, `iproute`, `lsof`, `net-tools`.
- Prints the remaining processes and cron entries, presumably so the operator can review them.

## 6. `chooseServer1`: pool selection
- Tries in order `pool[.]supportxmr[.]com`, `141[.]94[.]96[.]195`, `141[.]94[.]96[.]71`, `141[.]94[.]96[.]144`, port `80`.
- Sends a stratum `login` imitating `XMRig/5.4.0`, wallet `48edfHu7V9Z84YzzMa6fUueoELZ9ZRXq9VetWzYGzKt52XU5xvqgzYnDK9URnRoJMk1j8nLwEVsaSWJ4fhdUyZijBGUicoD`.
- Accepts the response only if it contains `"jsonrpc":`, `"id":1`, `"status":"OK"`, `"algo":"rx/0"`; prints the first valid `host:port`, otherwise `127.0.0.1:4444`.
- It does not mine. Hypothesis: the output is used to configure the next stage, and the local fallback presupposes a tunnel.

## 7. MITRE ATT&CK
`T1110.001`, `T1078.001`, `T1105`, `T1082`, `T1057`, `T1222.002`, `T1562.001`, `T1070.004`, `T1036.005`, `T1489`, `T1496`

## 8. Detection and mitigations
Rules in [`../yara/ssh_miner_prep_chain.yar`](../../../../yara/ssh_miner_prep_chain.yar).

- Disable password-based `root` login in SSH.
- Alert on new files in `/bin` created via `scp` and on `/bin/dhpcd`.
- Block traffic to mining pools if not expected.
