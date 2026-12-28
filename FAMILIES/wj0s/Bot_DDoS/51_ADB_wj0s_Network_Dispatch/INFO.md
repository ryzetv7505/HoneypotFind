# 51 — Multi-architecture bot "wj0s" with encrypted C2 and "network-dispatch" persistence

Static analysis only (2026-12-21): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `632d82c32e1c2831_adb_wj0s.arm` | 1053764 B | `632d82c32e1c2831bbeb8fae970180ea704e8f790cf026caa2f5d2c9161d6c46` |
| `2abe75342be195fc_adb_wj0s.arm64` | 1188440 B | `2abe75342be195fc6133d7dade60e19b685fba88a1e8b6d85af75718ac08d122` |
| `ac655753de5720b8_adb_wj0s.arm7` | 792124 B | `ac655753de5720b871e9d8f6cda529d7fb953ebc26cd53304081affcec2f1b31` |
| `2b196e7e1b715aa6_adb_wj0s.mips` | 538584 B | `2b196e7e1b715aa67bfc22999fc5c617555d495fcaa2239ce46862c2a539d756` |
| `45f0f88130215a73_adb_wj0s.mipsel` | 463356 B | `45f0f88130215a73a4f712d823af72339c167e13debaa1675e811109a84c5d22` |
| `021ac3a37b93ea84_adb_wj0s.x86` | 1348752 B | `021ac3a37b93ea846c0d7033ab12ba104199c1f3cb6c9f44bdca1941270eb171` |
| `650db6f3fd965aea_adb_wj0s.x86_64` | 1388040 B | `650db6f3fd965aea5326e72d78af26ca23e6c26357d69e19c2f740568a06f622` |
| `217963b2244460bb_adb_a.sh` | 421 B | `217963b2244460bb91bf0855c91d5c31cae99b7b7051d4dfc8bd42196cf6f932` |
| `b28c0934bd936873_adb_payload.bin` | 212001 B | `b28c0934bd93687328875aff8a4ce10ddeaa6e1b8f6dee6850cba2a330fddf2c` |

## Launch

`a.sh` enters via ADB: it picks `/data/local/tmp` (or `/tmp`, `/dev/shm`, `/sdcard`), tries for each architecture `wj0s.{arm7,arm64,arm,x86_64,x86,mips,mipsel}` with `wget`, `busybox wget`, `curl` or `toybox wget` from `hxxp://217[.]216[.]234[.]216:9999`, saves them as `w`, runs `chmod 777` and executes them with the argument `android`.

## `wj0s.*` binaries

Seven static builds (the big-endian MIPS one keeps symbols and debug_info: the basis for the function names).

- **Obfuscated C2:** `get_cnc_domain` decodes 15 bytes with a congruential generator; reconstructed offline: **`217[.]216[.]234[.]216`**, the same server that serves the binaries.
- **Decoy elements:** the executables contain fake domains used for noise traffic (`fake_dns_lookups`, `fake_http_beacon`, `fake_irc`, `fake_c2_frame`, `decoys_burn`): `cdn-edge-updates[.]hostcloud-eu[.]net`, `api-relay-3[.]metrics-collector[.]io`, `sync[.]softwaremirror[.]workers[.]dev`. **They are not the C2** and should not be blocklisted as such.
- **C2 encryption:** ChaCha20-Poly1305 with a Curve25519 exchange (`crypto_send_packet_session`, `curve25519_donna`-like).
- **Attacks:** `udpflood`, `udpplain`, `udpbypass`, `dns`, `tcpflood`, `tcpstorm`, `tcpbypass`, `icmp`, `greip`, `httpskill`, `httpspost`, `httpsbypass`; HTTP/2 (HPACK, `h2_worker_thread`) and its own TLS 1.2/1.3 stack (AES-GCM, ChaCha, HKDF), with random User-Agent and headers.
- **Rival killing:** `killer_*`, `locker_purge_rival_services`, `rival_killer_init`, `ntk_*` (hostile process monitoring, inotify, `chattr`), blocking of occupied ports (`bind_hold`, `evict_udp_port_holders`).
- **Masquerading:** `stealth_init`, `hide_argv`, `hide_prctl_with_name`, `ntk_fake_kthread` (fake kernel thread).
- **Persistence (`nd_persist_install`, `persist_*`):** the **`network-dispatch`** service replicated in dozens of places: `systemd`, `cron.{d,hourly,daily,weekly,monthly}`, `rc2.d/K99network-dispatch`, `dhclient`/`connman`/`dhcpcd` hooks, `apt.conf.d/99-net`, `dnf` plugin, `bash.bashrc`, `fish`, `gdm`, `pam.d/sshd`, `dinit`, `s6`/`anopa`/`cont-init.d`, and on Android the Magisk modules `/data/adb/{modules/dispatch,post-fs-data.d,service.d,zygisk.d}`; uses `chattr` to make the files immutable.

## `payload.bin` (212,001 B)

It is not an executable: it is an HTML error page ("This site has determined a security issue with your request"), saved from a third-party site (`kidmondo[.]com`). Probably a response downloaded in place of the payload; it contains no malicious code.

## IOCs

`217[.]216[.]234[.]216` (C2 and staging, port 9999 for files); service name `network-dispatch`; file `K99network-dispatch`; Magisk paths `…/modules/dispatch`.

## Limitations

C2 port not determined; command format not reconstructed. The non-MIPS builds are stripped: the names are those of the MIPS build.
