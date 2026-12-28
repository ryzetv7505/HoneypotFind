# 41 — Docker: installatori XMRig/worm API 2375 e agente 'rzr' (ntfy.sh)

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `a4f53582c11889be_docker_lQhxa` | 1.160 B | `a4f53582c11889be9635272bec86e5f196539d483f7714a35fb10142c8ecaf37` |
| `bb0cc24fabb73d39_docker_V6tm4` | 3.077 B | `bb0cc24fabb73d393c4364a88fc10639406ab4feb2f5e7ee8691e12508465a0c` |
| `5fe2fdfd09c8a7c3_docker_FmyAH` | 3.186 B | `5fe2fdfd09c8a7c339929ff1ae9cd328180e8b88589a77e7efd1842449f939b6` |
| `f8def37c7c6b998f_docker_FTTDU7FG3.txt` | 2.924 B | `f8def37c7c6b998f7e2b3619338951f373b7ff892d6104edc0ada29cae25d692` |
| `117b8cff73659f0c_docker_4NEYY3M6K.txt` | 17.755 B | `117b8cff73659f0cc1eb3a32956d0a11a4f8b072e588037c6cb841d871b3eb7e` |
| `ef6b18fd2ac62e41_docker_4J5YXJ5XN.txt` | 19.132 B | `ef6b18fd2ac62e41a2ca3f0cf3432c73209a740b12a105cdcb4cce40aeb51a3f` |

## Installatori miner (`lQhxa`, `V6tm4`, `FmyAH`)

Tre generazioni dello stesso script. Tutte: pool `pool.supportxmr.com:3333`, wallet Monero (IOC sotto), cartella `/usr/lib/.sysd`, scaricano XMRig 6.27.0 da GitHub (statico x64; da `V6tm4` anche aarch64), terminano concorrenti (`xmrig`, `kdevtmpfsi`, `kinsing`), creano `run.sh` in ciclo infinito (75% CPU), servizio systemd `xmrigd`, cron `@reboot` e ogni 5 minuti.

- `lQhxa` (1.160 B): solo installazione; esce su aarch64.
- `V6tm4` (3.077 B): se `/mnt/etc/systemd/system` esiste (host montato in `/mnt`) copia lì miner e servizio e fa `chroot /mnt systemctl enable` ("HOSTINST": **fuga dal container sull'host**). Se è presente `/var/run/docker.sock` e la variabile `SELF`, scarica da `paste.rs` un elenco di IP e per 80 tentativi cerca `http://<ip>:2375/version`; se risponde e non c'è già un container `/xm*`, crea un container `Privileged`, rete host, bind `/:/mnt` e `docker.sock`, con entrypoint che scarica ed esegue di nuovo lo stesso script: **worm**.
- `FmyAH` (3.186 B, terminatori CRLF): uguale ma l'elenco arriva da `files.catbox.moe` e il worm gira in ciclo infinito con 300 s di pausa.

## Agente `rzr`

- `FTTDU7FG3` (2.924 B): agente POSIX per container senza Python. Il C2 è un **topic ntfy.sh** (`RZR_C2=ntfy://<topic>`, predefinito un topic di prova): `curl` pubblica `hello` e legge i comandi con il polling di `ntfy.sh/<topic>/json`. Comandi: `exec` (esegue `sh -c`, risposta fino a 2.500 caratteri), `payload` (scarica ed esegue), `flood` (HTTP via `nc`), `mine` (scarica ed esegue XMRig), `suicide`.
- `4NEYY3M6K` (17.755 B) e `4J5YXJ5XN` (19.132 B): agente Python (solo libreria standard, py ≥ 3.6; commento "botnet node"), Linux e Windows. Firma HMAC-SHA256 (`X-RZR-Sig`), canale HTTP o ntfy. Comandi `exec`, `flood`, `mine`, `payload`, `scan`, `sync`, `suicide`. Persistenza: crontab `# rzr`, unità systemd utente, `.profile`, Windows `HKCU\...\Run` come `WindowsSync`. La seconda versione accetta **più C2 separati da virgola** (ridondanza).

## IOC

- Wallet XMR: `47hbaNR5pLjTpo3TD2Zne2defkJ9tKY7mezfLeBK7sSKckJFYoXk9DfTRLAEpjDuJkBni9hZizYbUMNC4tMR52UG3GZEHWp`
- Pool `pool[.]supportxmr[.]com:3333`; staging `paste[.]rs/pkoKL`, `files[.]catbox[.]moe/ar53wf[.]txt`; C2 `ntfy[.]sh` (topic non fisso).
- Percorsi: `/usr/lib/.sysd`, `/etc/systemd/system/xmrigd.service`, `/tmp/.rzr`, `/tmp/.rzrbin`.
- Nome container creati: prefisso `xm`.

## Limiti

Gli elenchi di IP su paste.rs e catbox non sono stati scaricati (non contattati); il topic ntfy reale non è nel campione.

## Aggiornamento 2026-12-26: archivio XMRig 6.21.3

| File | Dimensione | SHA-256 |
|---|---:|---|
| `a0eefd7a5c0efd1c_docker_xmrig-6.21.3-linux-static-x64.tar.gz` | 3505638 B | `a0eefd7a5c0efd1cac153a075b4fdead443a04f11cc587a09bd5ac09e174f10f` |

Archivio `tar.gz` con `xmrig-6.21.3/{xmrig, config.json, SHA256SUMS}`: release statica di XMRig (ELF x86-64 `72ac2877c9e4cd7d…`) con `config.json` **predefinito** (pool `donate.v2.xmrig.com:3333`, utente `YOUR_WALLET_ADDRESS`, `donate-level` 1): il tarball non è personalizzato; la configurazione (portafoglio e pool) viene data a riga di comando dal dropper. Stesso schema del 6.22.2 della cartella 42.
