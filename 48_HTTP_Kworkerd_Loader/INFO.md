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

## Varianti 2026-12-20 / 21 (nuovo server)

| File | Dimensione | SHA-256 |
|---|---:|---|
| `fbc9bf5cc173929b_http_xwe.sh` | 2440 B | `fbc9bf5cc173929b3a34a242be2f82f34f8ca1cf048c51c4b24e879acc22ba4a` |
| `acc746f7fc1be6df_http_kworkerd-rcu` | 626384 B | `acc746f7fc1be6df887be92568df6a00a306da356d19cb531e48eeab94049720` |
| `ffa6a604094ca727_http_kworkerd-rcu` | 635792 B | `ffa6a604094ca727ecb54f07c258816a69c1e5b0669a9db5a2c6f55f2bb1579e` |
| `0c0c2c33de5b00a2_http_kworkerd-rcu` | 637904 B | `0c0c2c33de5b00a2b6ffc3485800551e3436f7d82e7d53bc519ae37a73225386` |
| `a7653e5da212a50e_http_filter` | 1794 B | `a7653e5da212a50ed63c455171995492c7d46fd1fc9e800e01b7d214fb37e6c0` |
| `15cb1938cfd591c8_http_filter` | 1794 B | `15cb1938cfd591c8f55352557394a851a33ac1eea063922e2c9a341014f15529` |
| `b6a7bbfe239df451_http_filter` | 1794 B | `b6a7bbfe239df4516926d2766dce1c00a7b207210bb64f60a9f894cb57c3e4de` |

- **`xwe.sh`** (2.440 B): stesso loader di `xoew.sh` ma con server **`78[.]154[.]103[.]33:14296`**, percorso `/filter` e un elenco più ampio di build (`kworkerd`, `-cgroup`, `-events`, `-irq`, `-irq-bal`, `-softirq`, `-blkcg`, `-rcu`, `-netns`, `-netns-rt`, `-writeback`, `-crypto`, `-scsi`, `-mm`; rileva anche l'endianness MIPS con `od`).
- **`filter`** (1.794 B, tre copie): indici HTML di `/filter/` del server (2026-12-20 11:26, 17:39 e 2026-12-21 03:14): le dimensioni dei file cambiano a ogni ricompilazione (`kworkerd` 155.680 → 157.092 → 157.084 B), il che indica sviluppo in corso.
- **`kworkerd-rcu`** (tre build MIPS: 626.384, 635.792 e 637.904 B): ELF MIPS statici e **impacchettati** (entropia ≥ 7,99); `upx -d` non li riconosce. Non decompilati.

IOC: `78[.]154[.]103[.]33:14296`.
