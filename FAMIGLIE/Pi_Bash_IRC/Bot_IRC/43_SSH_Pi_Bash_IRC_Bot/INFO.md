# 43 — SSH: worm bash per Raspberry Pi con bot IRC firmato

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `6d1fe6ab3cd04ca5_ssh_4Aht9v9k` | 4.745 B | `6d1fe6ab3cd04ca5d1ab790339ee2b6577553bc042af3b7587ece0c195267c9b` |

## Funzionamento (4.745 B, bash)

1. Se non è root: si copia in `/opt/<casuale>`, riscrive `/etc/rc.local` per rilanciarsi e riavvia.
2. Se è root: termina concorrenti (`minerd`, `kaiten`, `ktx-*`, `perl`, `zmap`, `node`…), aggiunge `127.0.0.1 bins.deutschland-zahlung.eu` a `/etc/hosts`, cancella `/root/.bashrc` e `/home/pi/.bashrc`, **imposta una nuova password hash per `pi`** e aggiunge una **chiave pubblica SSH (RSA 2048) a `/root/.ssh/authorized_keys`** (accesso permanente per l'attaccante).
3. Installa un **bot IRC in bash** su un server Undernet casuale (porta 6667), canale `#biret`. Accetta solo comandi **firmati**: base64 del comando, firma RSA verificata con la chiave pubblica incorporata (`/tmp/public.pem`, 1024 bit) contro l'MD5 del comando; esegue `bash -c` e restituisce il risultato in Base64 via `PRIVMSG`. Senza la chiave privata nessun altro può comandare i bot.
4. Diffusione: `apt-get install zmap sshpass`, `zmap -p 22 -n 100000`, poi per ogni IP `sshpass` con le password `raspberry` e una seconda lunga, `scp` di sé stesso come `pi@IP:/tmp/<nome>` ed esecuzione; ripete all'infinito.

I nomi dei processi da terminare (`ktx-*`, `kaiten`, `bins.sh`) coincidono con quelli di vecchi worm per Raspberry Pi/IRC.

## IOC

- Dominio `bins[.]deutschland-zahlung[.]eu` (sinkholed in `/etc/hosts` dal malware stesso), canale IRC `#biret` su Undernet.
- Chiave pubblica SSH RSA 2048 (commento assente) e hash di password: **non riportati**, presenti solo nel campione.
- File `/opt/.r`, `/tmp/.s`, `/tmp/bot.log`.

## Limiti

La password lunga e il contenuto della chiave non sono riportati di proposito; nessuna esecuzione.
