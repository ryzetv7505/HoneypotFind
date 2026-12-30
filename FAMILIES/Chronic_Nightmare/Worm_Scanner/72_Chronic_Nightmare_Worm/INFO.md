# 72 - "CHRONIC NIGHTMARE v2.0": miner, rootkit and worm in one shell script

Static analysis only (2026-12-30). No sample was executed and no server was contacted.

## Sample

| File | Type | SHA-256 |
|---|---|---|
| `652eb0a46d8849c6_docker_init.sh` | bash, 61 KB, about 1,500 lines | `652eb0a46d8849c6f537e6bccd4d25ff62868395bc0c8efcb9de4f562a4175ec` |

The script calls itself "CHRONIC NIGHTMARE v2.0 - Advanced APT-Grade Cryptominer" and is started by a trigger hook (`sh /tmp/.poc.init.sh`). A function index is in [`decompiled/function_index.tsv`](decompiled/function_index.tsv). The full script is not published because it is a working worm; secrets inside it are not published either.

## What it does

- **Mining**: XMRig 6.22.2 to `gulf.moneroocean.stream:10004`, fallback `eu2.monero.herominers.com:1111`, one Monero wallet. CPU throttling (`kill -STOP/-CONT`) when the machine is busy.
- **Hiding**: compiles a small `LD_PRELOAD` library (`libsystemd-core.so.*`) that hides entries named `xmrig`, `systemd-worker`, `kworker`, `chronic` from `readdir`, `open` and `stat`; fileless execution, timestamp cloning, self-mutation, config hidden in extended attributes.
- **Theft**: copies SSH private keys, `.pem` files, wallets (`wallet.dat`, `keystore`), `/etc/shadow`, crontabs, Chrome/Chromium/Brave/Edge/Opera/Vivaldi `Login Data` and Firefox `logins.json`, and sends one archive, signed with an HMAC, to the C2 over HTTPS.
- **Spreading**: finds neighbours (`ip neigh`, a ping sweep, ports 22, 80, 443, 2375, 6379, 3306, 5432, 8080, 8443), logs in with harvested SSH keys or passwords, hijacks SSH agent sockets, infects git repositories and Docker images, and spreads by USB.
- **Persistence**: many mechanisms (user and system crontab, `cron.d`, systemd units with random names and others), history poisoning.
- **Control**: a beacon to the C2 every hour (+ jitter), commands like `rampup` and `throttle`, a 7-day dead-man switch and a 30-day self-destruct.

## IOCs (defanged)

- C2: `185[.]245[.]85[.]150:39487` (HTTP/HTTPS; paths `/beacon`, `/payload`, `/submit`)
- Operator "home server" list inside the script: `143[.]244[.]44[.]177`, `185[.]245[.]85[.]150` (and a private address). Treat `143[.]244[.]44[.]177` as related infrastructure, not proven.
- Wallet (XMR): `43dLEnMpzQrcSrBYX7HM28WtvtwhQhhByf2HYsYTQsUnLctGG1KhxouSTmU1E4MePk2o1XvKaLemeFa4vpaiZoYACWcp7Ey`
- Pools (legitimate services, not to be blocklisted): `gulf.moneroocean.stream:10004`, `eu2.monero.herominers.com:1111`
- Rootkit library name pattern: `/usr/lib/libsystemd-core.so.<6 hex>`; hidden names `chronic`, `systemd-worker`
- Download: official XMRig 6.22.2 release from GitHub (legitimate URL, not an IOC)

## Limits

Nothing was run. Which target the trigger hook was attached to (Docker API or Redis) is not clear from the file alone. The script contains an operator database login and an HMAC key; they are not reproduced here.
