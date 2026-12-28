# 50 — Multi-architecture Mirai "S" with installer and cron watchdog

Static analysis only (2026-12-21): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `ee568d094e54cab5_http_.Sarm` | 632956 B | `ee568d094e54cab5c7cb3556c1d7be9c7b394958234487a2807fa5eb4441b998` |
| `bf5ed028dc349159_http_.Sarm64` | 787392 B | `bf5ed028dc349159851f3331537dca6bbc8e2968b5e3a64428a085f0b4d8b6a9` |
| `fbf570e36d7e7ccb_http_.Sarmhf` | 500396 B | `fbf570e36d7e7ccb7dfea3fb5e472ed3288827abf3259c0d63a9611bb3d6f7f0` |
| `216073b37d99b4c6_http_.Smips` | 673196 B | `216073b37d99b4c6cd3d30aae3f893de9dd1a5a22f091075b2a3f0402ed7a8b8` |
| `3218916d96983915_http_.Smipsel` | 674976 B | `3218916d9698391590c4fa5bcdce9f008fd4e775d5508f2936eaabb51803a499` |
| `12446f4447a0ed55_http_.Sppc` | 790504 B | `12446f4447a0ed55a40c304a50ae81cd49d621f95908acce72e4a3a5ea743173` |
| `5c5ed8280b042e4d_http_.Sx86` | 790988 B | `5c5ed8280b042e4dce98f23161a88aa655d41d8dc7020074d85f9647ff78e0ef` |
| `6378c681f725451e_http_.Sx86_64` | 809112 B | `6378c681f725451ebc00b8c2a73f4de489db3a3f2bb38ec4829be3d5f747f7c1` |
| `cb195faf0c2feba3_http_x` | 54488 B | `cb195faf0c2feba3a8eb883c0b9d7373d11844049c6e614b592a7bc8bd6abe01` |
| `46719b086d52de1a_http_mv` | 1481 B | `46719b086d52de1a0ab71e1c9390327890bda147dc86346e42bdda46cbb4ecf3` |
| `51f4ba8c5a6a4d2c_http_mv` | 1475 B | `51f4ba8c5a6a4d2c8324f70e5f1907d78b2d808e84208d3cc856db7471bba71a` |
| `71c58904e17ed3f6_http_xid` | 1482 B | `71c58904e17ed3f65462e2eff614d8ecc2d3f1da7b15b2762bda7139e27b95cc` |
| `98d2f9b6f2908305_http_z` | 165 B | `98d2f9b6f290830522cb3dad2d555aa6bc54ff3f000adcfdd87a6a030c5c914e` |
| `cb56e99a4f2c629e_http_nomp` | 2514 B | `cb56e99a4f2c629e08c1f3a87a76ee72c452fa7912c44aee3dc2d605ffb6abfd` |

## Infection chain

The scripts (`mv`, `xid`, `nomp`, `z`) download `.S<arch>` from `hxxp://2[.]26[.]145[.]136/m/` according to `uname -m` (x86_64, x86, arm64, armhf/arm, mips, mipsel, ppc), save it as `.m` in a writable folder (`/tmp`, `/var/tmp`, `/dev/shm`, `/run`, `/mnt`, `/home`) and launch it with `setsid`/`nohup`. The comment in the scripts says: *"Installateur bot Mirai (CNC port 118, bots 57899)"*.

- **Persistence:** a cron line every minute that re-downloads `/mv` and runs it (`crontab` and, if writable, `/etc/crontabs/root`, `/etc/crontab`, `/var/spool/cron/…`). The more recent versions (`xid`, `nomp`) save an installation identifier (`/tmp/.mid`, `ID=9701224`) and a PID (`.mp`), choose the folder by trying to run a test script, derive the architecture from `/proc/cpuinfo` if `uname` is missing, and declare `: force reinstall`.
- **`z`:** short variant that downloads `/ex/w_<arch>` and `/m/.Sx86_64`, starts `mxSx86_64` and calls `/ex/done`.

## `.S*` binaries (8 architectures)

Not stripped. Reconstructed configuration table (single-key XOR `0x04`):

| Entry | Value |
|---|---|
| C2 | `2[.]26[.]145[.]136` |
| Strings | `TSource Engine Query`, paths `/dev/watchdog*`, `/proc/`, `/exe`, `/fd` |

Functions (original names): attacks `attack_tcp_syn`, `attack_tcp_ack`, `attack_tcppsh`, `attack_tcpsack`, `attack_tcpstream`, `attack_udp_plain`, `attack_udprand`, `attack_udphex`, `attack_udp_vse`, `attack_udp_openvpn`, `attack_udp_custom`, `attack_gre_ip`, `attack_wraflood`, `attack_handshake`; defense and control `anti_gdb_entry`, `defend_binary`, `ensure_single_instance`, `huawei_kill`, `nvr_scanner_kill`, `killer_kill_by_port`, `ioctl_keepalive`. There is no Telnet scanner: the bot is for attacks only.

## `x` (54,488 B)

Static stripped x86-64; same table (C2 `2[.]26[.]145[.]136`, `TSource Engine Query`, watchdog) and the strings `/var/Sofia` (path of XiongMai DVRs) and `Hello, World!`. It looks like an older/reduced build of the bot.

## Loader in the PowerPC build (update 2026-12-21)

Only `.Sppc` (`12446f4447a0ed55`) contains, in cleartext, two exploits that download from another server, `147[.]28[.]134[.]21`:

- **Huawei HG532** (`0x7bef7`, `POST /ctrlt/DeviceUpgrade_1`): downloads `/.Smips` to `/tmp/.slax` and launches it with the argument `huawei`;
- **NVR** (`0x7c236`, `GET /upgrade_handle.php?cmd=…`, port 5000): downloads `/.Sarm7` and launches it with the argument `nvr`.

The other builds do not contain this address. For this build, the "attacks only" conclusion given above therefore does not hold: it includes spreading code, but it is not verified that it is ever called.

## IOC

`2[.]26[.]145[.]136` (HTTP staging, C2); `147[.]28[.]134[.]21` (exploit loader, `.Sppc` only); files `.m`, `.mp`, `.mid`, `/tmp/.mid`; cron `…/mv`. The same `2.26.0.0/16` block hosts the IoTBot panel in folder 37 (`2[.]26[.]252[.]218`): an observation, not proof of a link.

## Limitations

C2 port and protocol not verified in the binary (port 118 comes from the script comment). The 8 builds are decompiled in `decompiled/`.

## Update 2026-12-22: reduced `.S*` builds and new versions of the installers
Static analysis only (2026-12-22): no sample was executed and no server was contacted.

| File | Size | SHA-256 |
|---|---:|---|
| `02706688aa868fd0_http_.Smipsel` | 88524 B | `02706688aa868fd0507e49b7adca2e6f2516d08c739b2188257062e540565e84` |
| `06866aa6a423b81f_http_.Sarmhf` | 62608 B | `06866aa6a423b81f8a8d2dad9042d622b91105c1d47c94b00f15291cf40124d7` |
| `2236c893c7294964_http_.Sarm` | 62604 B | `2236c893c72949649d159775e20c86a541c15a913b348f993aae7d788aa5b2b8` |
| `3ea1af79d6b7e7bc_http_.Sarm64` | 58616 B | `3ea1af79d6b7e7bc6efc70b09b7770cbd974740627b60e14b21461871a222bd7` |
| `a70da7ed71a7c583_http_.Sx86_64` | 66864 B | `a70da7ed71a7c58363ccd80a94b8a594aa578780d8874373b942f895fec83dd6` |
| `f8c982bc9db31be0_http_.Smips` | 88460 B | `f8c982bc9db31be0a597bc9fced68be0a6680498700f8602ff3813ed6b3d736f` |
| `0b304cc3338bf5fb_http_mv` | 3268 B | `0b304cc3338bf5fbfbb62cad3a31890d8cffa757bc668a13ebf9e6d7fe4e8fa3` |
| `ad6b9905dee86004_http_mv` | 2557 B | `ad6b9905dee86004babf419c60ad1b3c2826fb23a88b527053af0026c0ea50a2` |
| `210c31b27795cc33_http_nomp` | 3384 B | `210c31b27795cc33ec6f712808d03bf2d4d1da77b327c4e291aa521338dc11f3` |
| `dd29e3796cb27f1d_http_nomp` | 3384 B | `dd29e3796cb27f1d795504a179aeb2873c35c9b6b226621b9e4cf8ffd0138f6e` |
| `597b8083ceaa0c32_http_multi` | 616 B | `597b8083ceaa0c329ce4aa7c00b526e3fe0f4ea46f6ea057eabde604304c39e7` |

**Reduced `.S*` builds (6 files, 58–88 KB).** The earlier versions weighed 500–800 KB. These are much smaller stripped ELFs (ARM, ARM64, armhf, MIPS big and little endian, x86-64), with the same encrypted table (XOR `0x04`): decoded from the whole file it yields `2[.]26[.]145[.]136` and `TSource Engine Query` in all six. The cleartext strings show the same vectors as the larger build: Huawei SOAP (`/ctrlt/DeviceUpgrade_1`, `wget -g 2[.]26[.]145[.]136 -l /tmp/.slax -r /.Shw`) and `upgrade_handle.php` for NVRs (`/.Snvr`), with the `/var/Sofia` folder (XiongMai DVRs). They were not decompiled.

**Scripts.**

| Script | Main difference |
|---|---|
| `http_multi` (616 B) | minimal script: picks `.Sx86_64`, `.Sx86`, `.Sarm64`, `.Sarmhf`, `.Sarm`, `.Smipsel`, `.Smips` or `.Sppc` from `uname -m`, downloads `…/m/<file>?h=9701224` to `/tmp/.m` with `wget`, `busybox wget` or `curl` and launches it with the argument `m9701224` |
| `http_mv` (3.268 and 2,557 B) | installer with cron watchdog: looks for a writable folder (`/tmp`, `/var/tmp`, `/dev/shm`, `/run`, `/mnt`, `/home`), saves the ID in `.mid`, exits if a `/var/Sofia*` process is already active (unless `FORCE`) and registers itself in crontab; the 3,268 B version adds CPU detection from `/proc/cpuinfo` and more architectures |
| `http_nomp` (3,384 B, two copies with different IDs) | same logic with `FORCE=1` set in the script: it **kills** processes named `/var/Sofia*` and reinstalls instead of exiting; IDs `89728880631696` and `89728880623696` (the copies differ only in the ID) |

The distribution server is always `2[.]26[.]145[.]136`. No new IOCs.

## Update 2026-12-23: installers with auto-update (`V=20261222-l7c`)
Static analysis only (2026-12-23): no sample was executed and no server was contacted.

| File | Size | SHA-256 |
|---|---:|---|
| `40c06fbd303e78b5_http_nomp` | 4140 B | `40c06fbd303e78b5ce9b2e98d5c6328adf3e2ed841e0dbda31f10ac54980ea70` |
| `c0815eed9515df97_http_mv` | 4024 B | `c0815eed9515df9720375fbf9853ce2c386f458346f4b59c60198f915f69e312` |

`http_mv` (4,024 B) and `http_nomp` (4,140 B, ID `89728880631696`) add, compared with the previous versions: version number `V=20261222-l7c` saved in `.bv`; ID read from many folders (`/tmp`, `/var/tmp`, `/dev/shm`, `/run`, `/var/run`, `/mnt`, `/home`) and rewritten to `.mid` in five of them; **auto-update**: if `.bv` does not match `V` it sets `FORCE=1`, **kills the `/var/Sofia*` processes** and reinstalls. The comment now says «+ auto-update». Same server `2[.]26[.]145[.]136`, no new IOCs.

## Update 2026-12-26: `selfweb2` installer and loader with campaign ID

Static analysis only (2026-12-28): no sample was executed.

| File | Size | SHA-256 |
|---|---:|---|
| `dac6d8634498b3ba_http_a` | 4959 B | `dac6d8634498b3bacbc87463d7b6b8a72057f7bde782f4bf9d30fad0db93ef4b` |
| `f5dd4de3278cd928_http_inst` | 1145 B | `f5dd4de3278cd928aa70402250fac7580dc9864aad2cb950b6445d21bea2964a` |

- **`http_a`** (4,959 B): new version of the Mirai installer with `V=20261222-selfweb2` (the previous `http_mv`/`http_nomp` were `V=20261222-l7c`): same scheme (`/hb` heartbeat every 60 s, writable directory with an execution test, download of `/m/<arch>?h=<ID>`, `* * * * *` cron that re-runs `/mv`, check that `/var/Sofia*` or `/home/.hkd*` is not already running), with an optional bot ID read from `.mid`.
- **`http_inst`** (1,145 B): short loader for the campaign ID `89728880623696`: `hb` heartbeat, call to `/mv/89728880623696/a`, then downloads and runs in `/tmp` the nine builds `.Smipsel`, `.Smips`, `.Sarm`, `.Sarmhf`, `.Sarm64`, `.Sx86_64`, `.Sx86`, `.Ssh4`, `.Sppc` (`/m/<name>?h=89728880623696`, argument `m89728880623696`) and finally `/mv/89728880623696/b2`.

IOC: server `2[.]26[.]145[.]136` (already listed); ID `89728880623696`; `V=20261222-selfweb2`.
