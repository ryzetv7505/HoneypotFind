# Nuovi Eventi & Analisi Forense — 2026-12-03 (Sera, 17:30–19:10 UTC)

> [!IMPORTANT]
> I campioni in quarantena sul sensore sono saliti da **60 (7 hash unici)** a **111 (9 hash unici)**, il **Telnet deploy rate** è salito al **39.7%**, gli attori **APT-like** sono saliti a **13**, e la regola automatica **`C2_REUSED`** su `c2_watch.json` ha sparato dal vivo su `77.239.124.124`.

---

## 1. Nuova ricompilazione di `std000` (`77.239.124.124`, `AS198364 Banatsync SRL`, Parigi)
Alle **18:56 UTC** l'operatore ha droppato (via HTTP `:8085` + TFTP UDP) due nuovi build archiviati in quarantena (`chmod 400`) in `04_STD000_DDoS_e_Miner/`:
- `std000_armv7l_v2_86e5786d.elf` (`312,500 B`) — SHA-256: `86e5786d3e832d38c41694800a1ea5f9f555e0790c11828c9d64347c89a9da7e`
- `std000_armv4l_v2_1f0170fc.elf` (`226,444 B`) — SHA-256: `1f0170fc94157aa937b388dce51642bf1fca52ef30f2ca29bba3d78255b643c3`

### Esito diff statico v1 vs v2
- **Stessa dimensione su disco** (`312,500 B` e `226,444 B`), ma il segmento `LOAD` (`R E`) è cresciuto esattamente di **`+0x108` (`+264` byte)** (`0x4b1ec` → `0x4b2f4`), spostando `.ARM.exidx` da `0x4b1e4` a `0x4b2ec`.
- **Il blob C2 cifrato a `0x46ef4` è identico byte per byte** tra v1 e v2: stesso C2, stessa campagna, binario ricompilato con dati extra.
- L'alert **`[AEGIS] C2_REUSED | 77.239.124.124`** è scattato due volte (`18:18:59 UTC` e `18:56:29 UTC`).

---

## 2. Verifica del fix `shell.js` (`find` + `ls /proc`): `77.239.124.79` (stesso `/24` di `std000`!)
Alle **17:31–17:32 UTC**, un bot SSH Go (`77.239.124.79`, stesso `/24` `AS198364 Banatsync SRL`) ha eseguito esattamente i due check anti-honeypot che avevi fixato:
1. `if command -v find >/dev/null 2>&1; then find / -maxdepth 4 -xdev -type f | wc -l; else echo FIND_MISSING; fi` → **superato (`1572`)**
2. `ls /proc | wc -l` → **superato (`207`)**

Il bot **non ha abortito** e ha proseguito con oltre 12 check profondi (`/proc/uptime`, `/proc/net/tcp`, `nproc`, `/proc/cpuinfo`, `/proc/version`, `ls /proc | grep -E '^[0-9]+$' | wc -l`, `/etc/passwd`, `/proc/net/dev`, `~/.bash_history`).

---

## 3. Due nuovi nodi Mirai Echo-Loader (`101.53.134.34:2345`, canary `HISILICON`)
- **`163.0.30.66`** (`Guangzhou, CN`, `AS17816 China Unicom`, `18:59 UTC`): 43 eventi Telnet, drop `/root/.d` (`768 B`, `671cb11d...`, variante troncata della stessa famiglia).
- **`119.199.176.30`** (`Jinju, KR`, `AS4766 Korea Telecom`, `19:06 UTC`): 53 eventi Telnet, canary `HISILICON`, probe di scrittura su `/var/.f`, `/var/tmp/.f`, `/var/run/.f`.

---

## 4. Altri attori rilevanti (18:45–19:00 UTC)
- **`205.147.17.12`** (`Oslo, NO`, **`AS208172 Proton AG` / ProtonVPN**, `18:49 UTC`): in 9 secondi ha creato, avviato, lanciato `/exec` e rimosso (`DELETE ?force=true`) **4 container** su Docker API `:2375` — harness automatico di verifica escape dietro VPN.
- **`148.163.81.207`** (`Phoenix, US`, `AS53755 Input Output Flood LLC`, `18:57 UTC`): worker SSH trattenuto da AEGIS per **126 minuti** (`WORKER_HELD`); ha eseguito un audit completo (20 comandi: `ps aux`, `netstat -tulpn`, `mount`, `env`, `ip addr`, test scrittura `/tmp`, `cat /etc/passwd`, `cat /etc/shadow`).
- **`77.90.185.243`** (`16:40 UTC`): attore multi-servizio (`docker` + `http` + `https`, `GET /.env`), portando gli **APT-like** a **13**.
