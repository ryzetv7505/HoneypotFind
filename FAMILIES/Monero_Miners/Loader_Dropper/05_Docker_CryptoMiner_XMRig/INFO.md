# 05 — Docker Crypto Miner (`metal3d/xmrig`)

## What it is (in plain words)
An attacker found the **Docker API (`2375`)** port emulated by the honeypot and tried to pull and start a public container with **XMRig** (Monero cryptocurrency miner) to use the server's CPU for their own benefit.

## Captured data
- **Attacker IP**: `176.65.144.5` (`2` attempts at `07:18 UTC` and `08:12 UTC` on `2026-12-03`)
- **Docker image**: `metal3d/xmrig:latest`
- **Mining pool**: `gulf.moneroocean.stream:10001`
- **Monero wallet**: `45zFhGRUgZNWPMMv7e6CLC6iZi9EmuauXd1nTGB4AXd1iZLc1NFLP44gk6agwoHR8piM1gULZvE7CeUopwzZpjNCRo4iaL5`
- **Rig ID set**: `<IP-SENSORE>` (the IP of our sensor)

*(Note: there is no local `.elf` file because the attack goes through the Docker API, requesting a public image from Docker Hub.)*
