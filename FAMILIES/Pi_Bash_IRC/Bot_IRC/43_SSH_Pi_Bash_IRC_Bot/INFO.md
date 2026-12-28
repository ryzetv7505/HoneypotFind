# 43 — SSH: bash worm for Raspberry Pi with a signed IRC bot

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `6d1fe6ab3cd04ca5_ssh_4Aht9v9k` | 4,745 B | `6d1fe6ab3cd04ca5d1ab790339ee2b6577553bc042af3b7587ece0c195267c9b` |

## How it works (4,745 B, bash)

1. If not root: copies itself to `/opt/<random>`, rewrites `/etc/rc.local` to relaunch itself and reboots.
2. If root: kills competitors (`minerd`, `kaiten`, `ktx-*`, `perl`, `zmap`, `node`…), adds `127.0.0.1 bins.deutschland-zahlung.eu` to `/etc/hosts`, deletes `/root/.bashrc` and `/home/pi/.bashrc`, **sets a new password hash for `pi`** and adds an **SSH public key (RSA 2048) to `/root/.ssh/authorized_keys`** (permanent access for the attacker).
3. Installs a **bash IRC bot** on a random Undernet server (port 6667), channel `#biret`. It accepts only **signed** commands: base64 of the command, RSA signature verified with the embedded public key (`/tmp/public.pem`, 1024 bit) against the MD5 of the command; it runs `bash -c` and returns the result in Base64 via `PRIVMSG`. Without the private key nobody else can command the bots.
4. Propagation: `apt-get install zmap sshpass`, `zmap -p 22 -n 100000`, then for each IP `sshpass` with the password `raspberry` and a second, long one, `scp` of itself as `pi@IP:/tmp/<name>` and execution; repeats indefinitely.

The names of the processes it kills (`ktx-*`, `kaiten`, `bins.sh`) match those of older Raspberry Pi/IRC worms.

## IOC

- Domain `bins[.]deutschland-zahlung[.]eu` (sinkholed in `/etc/hosts` by the malware itself), IRC channel `#biret` on Undernet.
- RSA 2048 SSH public key (no comment field) and password hash: **not reproduced**, present only in the sample.
- Files `/opt/.r`, `/tmp/.s`, `/tmp/bot.log`.

## Limitations

The long password and the key contents are deliberately not reproduced; no execution.
