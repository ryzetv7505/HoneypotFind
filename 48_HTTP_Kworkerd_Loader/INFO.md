# 48 — HTTP: loader "kworkerd" multi-architettura

Analisi solo statica (2026-12-19): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `573ef7cb6fe19705_http_xoew.sh` | 2454 B | `573ef7cb6fe197058c3c838f2c332c6e3fb51ef3ceebfc476f0d7d0682e3dff3` |
| `fc379b70bd305078_http_assets` | 1794 B | `fc379b70bd305078d74114e73db5cbb9e30fec7eaff2f1059e5849f4d0c18fbd` |
| `8abb2383d8799f9a_http_kworkerd-rcu` | 590832 B | `8abb2383d8799f9a90f17f457d974689211f6dcf4dacfdd61eba38b327891721` |

## `xoew.sh`

Sceglie `kworkerd-<suffisso>` in base a `uname -m` (15 varianti, con rilevamento dell'endianness per MIPS), cerca una cartella scrivibile (`/dev/shm`, `/tmp`, `/var/system`, `/mnt`, `/var/tmp`, `/run`, `/dev`), scarica il file come `.kworkerd-*` con `wget` o `curl` da `hxxp://torrents[.]st[.]narxz[.]dpdns[.]org:43963/assets`, lo avvia e **cancella sé stesso**. Un commento nello script ("Always re-download — if persistence triggered, the bot is dead") indica che esiste anche una persistenza lato binario.

## `assets` (1.794 B)

L'indice Apache della cartella `/assets/` del server, con data 2026-12-19 11:33: elenca le 14 build (da 134 KB a 591 KB). Abbiamo catturato solo `kworkerd-rcu` (MIPS little/big endian secondo lo script).

## `kworkerd-rcu` (590.832 B)

ELF MIPS big endian statico, **impacchettato** (entropia 8,0, nessun magic UPX): non spacchettato e quindi non decompilato. Stringhe visibili: `/var/tmp`, `/dev/shm`, `GCC 3.3.2 / 4.1.2`.

## IOC

`torrents[.]st[.]narxz[.]dpdns[.]org:43963`, file `.kworkerd-*`.

## Limiti

Funzione del binario (DDoS, miner, proxy) **non determinata**.
