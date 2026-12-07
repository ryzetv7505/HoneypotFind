# REPORT — Campagna Redis `a4hunt` / `.a4m2` (Proxyjacking `microsocks`)

> **Solo analisi statica e telemetria difensiva.** Binario originale in quarantena `chmod 0444` nell'archivio locale (non distribuito nel repository pubblico).

---

## 1. Identificativi del campione
- **File catturato**: `f3a9f3c62cf1fb37_redis_microsocks`
- **Dimensione**: `1,200,264 B` (~`1.14 MiB`)
- **SHA-256**: `f3a9f3c62cf1fb3756996f6aa02aec4a83b31e84a11ff28987db912d527fc7a0`
- **Formato**: `ELF 64-bit LSB executable, x86-64, version 1 (GNU/Linux), statically linked, not stripped`
- **GNU BuildID (SHA-1)**: `d9aae1fd3b4c42378a3140906564a437b03fc534`
- **Compilatore (`.comment`)**: `GCC: (Ubuntu 11.4.0-1ubuntu1~22.04.3) 11.4.0`

---

## 2. Telemetria di cattura (`2026-12-07`, Redis `6379/tcp`)
- **IP Sorgente / Staging**: `54.86.87.30` (`ec2-54-86-87-30.compute-1.amazonaws.com`, AWS `us-east-1`)
- **URL Payload**: `http://54.86.87.30:8899/microsocks`
- **Prima cattura**: `2026-12-07T16:06:42Z` (seguita da 5 ulteriori tentativi fino alle `16:28:28Z`)

### Catena di persistenza Redis
1. Ricognizione: `INFO server` → `CONFIG GET dir` → `CONFIG GET dbfilename`.
2. Scrittura cronjob su tre directory (`CONFIG SET dir` + `CONFIG SET dbfilename` + `SET a4x` + `SAVE`):
   - `/etc/cron.d/a4hunt`
   - `/var/spool/cron/root`
   - `/var/spool/cron/crontabs/root`
3. **Evoluzione in due ondate (22 minuti di distanza)**:
   - **Ondata 1 (`16:06:42Z`)**: verifica l'istanza via `pgrep -f 'a4m2 -p 23448'`, termina eventuali vecchie istanze `a4m -p 23448` (`pkill`), scarica `microsocks` in `/var/tmp/.a4m2`, lo replica in 6 percorsi (`/var/tmp`, `/root`, `/opt`, `/usr/local/bin`, `/dev/shm`, `/tmp`) e lo avvia con `setsid`/`nohup` sulla porta **`23448/tcp`** senza autenticazione (`-u`/`-P` omessi → proxy SOCKS5 aperto).
   - **Ondata 2 (`16:28:21Z`)**: sostituisce il check `pgrep` con un file sentinella `M=/var/tmp/.a4m2.23448` (`if [ ! -f $M ]`) e usa il pattern `[.]a4m -p 23448` su `pkill`.

---

## 3. Analisi Statica & Reverse Engineering (`objdump` + simboli ELF)
Il binario è **non strippato** (`STT_FILE: sockssrv.c`) e contiene **`1,19 MB` di GNU libc statica** più **`~6 KB` (`18` funzioni)** di codice applicativo reale (disassemblato pulito in [`decompiled/microsocks_user_code.asm`](decompiled/microsocks_user_code.asm), `1,497` righe).

### Verifica di integrità rispetto a `rofl0r/microsocks`
- **Nessuna backdoor o C2 nascosto nel binario**: tutte le chiamate e le stringhe `.rodata` (`0x4d0000`–`0x4d0594`) corrispondono integralmente a **`rofl0r/microsocks` (`v1.0.5+`)** con flag `getopt` `:1qb:t:i:p:u:P:w:`.
- **Nessuna credenziale hardcoded**: nessun IP, porta o password è compilato nel binario; la porta `23448` viene passata esclusivamente da riga di comando (`-p 23448`).
- **Compilazione statica**: linkato staticamente con glibc su Ubuntu 22.04 per funzionare su qualsiasi host Linux x86-64 compromesso senza dipendenze esterne.

---

## 4. MITRE ATT&CK & Mitigazione
| Tattica | Tecnica | Dettaglio |
|---------|---------|-----------|
| Initial Access | `T1190` | Redis esposto senza autenticazione |
| Persistence | `T1053.003` | Iniezione cronjob in `/etc/cron.d/a4hunt` e `/var/spool/cron/root` |
| Command & Control | `T1090.001` | Deploy di proxy SOCKS5 aperto (`microsocks -p 23448`) per proxyjacking |
| Defense Evasion | `T1036.005` | Mascheramento del binario come `.a4m2` in directory temporanee/di sistema |

### Hardening consigliato
- Vincolare Redis a `127.0.0.1`, abilitare `requirepass` / ACL e disabilitare `CONFIG` (`rename-command CONFIG ""`).
- Monitorare la creazione di file in `/etc/cron.d/` e processi nascosti `.a4m*` in ascolto su porte non standard (`23448/tcp`).
