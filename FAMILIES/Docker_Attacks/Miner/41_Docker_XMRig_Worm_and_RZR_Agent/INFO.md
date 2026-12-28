# 41 — Docker: XMRig/worm installers (API 2375) and 'rzr' agent (ntfy.sh)

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `a4f53582c11889be_docker_lQhxa` | 1,160 B | `a4f53582c11889be9635272bec86e5f196539d483f7714a35fb10142c8ecaf37` |
| `bb0cc24fabb73d39_docker_V6tm4` | 3,077 B | `bb0cc24fabb73d393c4364a88fc10639406ab4feb2f5e7ee8691e12508465a0c` |
| `5fe2fdfd09c8a7c3_docker_FmyAH` | 3,186 B | `5fe2fdfd09c8a7c339929ff1ae9cd328180e8b88589a77e7efd1842449f939b6` |
| `f8def37c7c6b998f_docker_FTTDU7FG3.txt` | 2,924 B | `f8def37c7c6b998f7e2b3619338951f373b7ff892d6104edc0ada29cae25d692` |
| `117b8cff73659f0c_docker_4NEYY3M6K.txt` | 17,755 B | `117b8cff73659f0cc1eb3a32956d0a11a4f8b072e588037c6cb841d871b3eb7e` |
| `ef6b18fd2ac62e41_docker_4J5YXJ5XN.txt` | 19,132 B | `ef6b18fd2ac62e41a2ca3f0cf3432c73209a740b12a105cdcb4cce40aeb51a3f` |

## Miner installers (`lQhxa`, `V6tm4`, `FmyAH`)

Three generations of the same script. All: pool `pool.supportxmr.com:3333`, Monero wallet (IOC below), folder `/usr/lib/.sysd`, download XMRig 6.27.0 from GitHub (static x64; from `V6tm4` also aarch64), kill competitors (`xmrig`, `kdevtmpfsi`, `kinsing`), create an infinite-loop `run.sh` (75% CPU), systemd service `xmrigd`, `@reboot` cron and one every 5 minutes.

- `lQhxa` (1,160 B): install only; exits on aarch64.
- `V6tm4` (3,077 B): if `/mnt/etc/systemd/system` exists (host mounted at `/mnt`) it copies the miner and service there and runs `chroot /mnt systemctl enable` ("HOSTINST": **container escape to the host**). If `/var/run/docker.sock` is present and the variable `SELF` is set, it downloads a list of IPs from `paste.rs` and, for 80 attempts, probes `http://<ip>:2375/version`; if it responds and no `/xm*` container already exists, it creates a `Privileged` container with host network, bind `/:/mnt` and `docker.sock`, with an entrypoint that downloads and runs the same script again: **worm**.
- `FmyAH` (3,186 B, CRLF line endings): same, but the list comes from `files.catbox.moe` and the worm runs in an infinite loop with a 300 s pause.

## `rzr` agent

- `FTTDU7FG3` (2,924 B): POSIX agent for containers without Python. The C2 is an **ntfy.sh topic** (`RZR_C2=ntfy://<topic>`, default a test topic): `curl` publishes `hello` and reads commands by polling `ntfy.sh/<topic>/json`. Commands: `exec` (runs `sh -c`, reply up to 2,500 characters), `payload` (download and execute), `flood` (HTTP via `nc`), `mine` (download and execute XMRig), `suicide`.
- `4NEYY3M6K` (17,755 B) and `4J5YXJ5XN` (19,132 B): Python agent (standard library only, py ≥ 3.6; comment "botnet node"), Linux and Windows. HMAC-SHA256 signature (`X-RZR-Sig`), HTTP or ntfy channel. Commands `exec`, `flood`, `mine`, `payload`, `scan`, `sync`, `suicide`. Persistence: crontab `# rzr`, user systemd unit, `.profile`, Windows `HKCU\...\Run` as `WindowsSync`. The second version accepts **multiple comma-separated C2s** (redundancy).

## IOC

- XMR wallet: `47hbaNR5pLjTpo3TD2Zne2defkJ9tKY7mezfLeBK7sSKckJFYoXk9DfTRLAEpjDuJkBni9hZizYbUMNC4tMR52UG3GZEHWp`
- Pool `pool[.]supportxmr[.]com:3333`; staging `paste[.]rs/pkoKL`, `files[.]catbox[.]moe/ar53wf[.]txt`; C2 `ntfy[.]sh` (topic not fixed).
- Paths: `/usr/lib/.sysd`, `/etc/systemd/system/xmrigd.service`, `/tmp/.rzr`, `/tmp/.rzrbin`.
- Created container names: prefix `xm`.

## Limitations

The IP lists on paste.rs and catbox were not downloaded (not contacted); the real ntfy topic is not in the sample.

## Update 2026-12-26: XMRig 6.21.3 archive

| File | Size | SHA-256 |
|---|---:|---|
| `a0eefd7a5c0efd1c_docker_xmrig-6.21.3-linux-static-x64.tar.gz` | 3505638 B | `a0eefd7a5c0efd1cac153a075b4fdead443a04f11cc587a09bd5ac09e174f10f` |

`tar.gz` archive with `xmrig-6.21.3/{xmrig, config.json, SHA256SUMS}`: a static XMRig release (ELF x86-64 `72ac2877c9e4cd7d…`) with the **default** `config.json` (pool `donate.v2.xmrig.com:3333`, user `YOUR_WALLET_ADDRESS`, `donate-level` 1): the tarball is not customized; the configuration (wallet and pool) is supplied on the command line by the dropper. Same pattern as 6.22.2 in folder 42.
