# 05 — Docker Crypto Miner (`metal3d/xmrig`)

## Cos'è (in parole semplici)
Un attaccante ha trovato la porta **Docker API (`2375`)** simulata dall'honeypot e ha provato a scaricare e avviare un container pubblico con **XMRig** (miner di criptovaluta Monero) per usare la CPU del server a suo vantaggio.

## Dati catturati
- **IP attaccante**: `176.65.144.5` (`2` tentativi alle `07:18 UTC` e `08:12 UTC` del `2026-12-03`)
- **Immagine Docker**: `metal3d/xmrig:latest`
- **Pool di mining**: `gulf.moneroocean.stream:10001`
- **Wallet Monero**: `45zFhGRUgZNWPMMv7e6CLC6iZi9EmuauXd1nTGB4AXd1iZLc1NFLP44gk6agwoHR8piM1gULZvE7CeUopwzZpjNCRo4iaL5`
- **Rig ID impostato**: `80.225.94.87` (l'IP del nostro sensore)

*(Nota: non c'è un file `.elf` locale perché l'attacco avviene tramite API Docker richiedendo un'immagine pubblica su Docker Hub.)*
