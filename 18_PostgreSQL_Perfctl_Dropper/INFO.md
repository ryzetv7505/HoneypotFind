# 18 — Dropper perfctl via PostgreSQL

Cattura `2026-12-08 19:28 UTC` (script) e `19:39 UTC` (binario), honeypot PostgreSQL (`5432/tcp`). Solo analisi statica: **niente è stato eseguito**, nessuna connessione all'indirizzo nascosto nello script né alla rete Tor.

## Dati principali

| | |
|---|---|
| File | script `sh`, 4631 byte, 114 righe, arrivato in base64 dentro `COPY ... FROM PROGRAM` |
| SHA-256 | `d5e229bed52a31897591fa479613bfca3de4fccb572db8cefdab6b8e912365cd` |
| Famiglia | **perfctl** (attribuzione per somiglianza, vedi sotto) |
| Server payload | `hxxp://74.207.235[.]70/promocioni4.php` (Linode / Akamai, US) |
| Indirizzo nascosto | `169.58.53[.]74:40208` (AS51167 Contabo, DE), scritto in `/tmp/.xdiag/int/xppi` |
| Attaccante | `154.16.112[.]232` (HostForWeb / IPXO, US) |
| Binario | `/tmp/httpd`, 11155383 byte, MD5 `088fcfc676ea316276a653dc5867a607`, SHA-256 `dcf8083121c9a15ea4f0f724d3f6d968ea8de7644021afa4bc07d22bc838c438` |
| Binario decompresso | 20473440 byte, SHA-256 `58c09d9eaa2ce48bfdb7625359634fce00410405379ab4edd4264eeeb07d12ef` |

## Catena d'infezione

1. `08:51` e `10:03`: lo stesso IP entra come `postgres` senza password e prova la stessa catena. Alle `10:03` la query arriva troncata e non produce un sample.
2. `19:28`: `GRANT pg_execute_server_program TO postgres`, `SELECT version()` (risposta `x86_64`), poi una tabella usa-e-getta (`_<32 hex>`) riempita con `COPY ... FROM PROGRAM 'env e5a268f2ed486f16a51ffb43329ca019=1 echo <base64> ...'` e subito cancellata.
3. Lo script decodificato è il dropper: vedi [modules/02_dropper.sh](modules/02_dropper.sh).

Dettagli delle query in [modules/01_catena_sql.md](modules/01_catena_sql.md).

## Comportamento

- **Solo x86_64**: su altre architetture esce subito.
- **Elimina i concorrenti** se non è root: `kdevtmpfsi`, `kinsing`, `pg_mem`, `kthreaddk`, `postgres-system` e altri miner noti. Mette in pausa (`kill -STOP`) i processi lanciati da `/tmp/init` e `/tmp/mysql`, uccide quelli con eseguibile cancellato o in `/tmp/systemd`, `/tmp/postgresql`, `rediserver`. Risparmia i propri file (`.perf.c`, `.b.bpn`, `.i.ipr`, …).
- **Prepara `/tmp`**: la rimonta `exec` se è `noexec`, toglie gli attributi immutabili da `/tmp`, crontab e `/etc/ld.so.preload`.
- **Scrive l'indirizzo nascosto**: un secondo base64, eseguito con `EFF=53 YIC=74 FCM=169 GOC=58`, ricompone `169.58.53[.]74:40208` e lo salva in `/tmp/.xdiag/int/xppi`. Il ruolo di questo indirizzo non è verificato.
- **Evita doppie installazioni**: esce se il processo in `/tmp/.xdiag/p` è vivo, se esiste una connessione sulle porte `44870`/`63582` o se `/tmp/.xdiag/ver` contiene `az-v4.3`. Un lock `/tmp/.install.pid34` dura 5 minuti.
- **Scarica il binario** in `/tmp/httpd` con tre metodi in fila: `curl`, `wget`, e infine HTTP scritto a mano su `/dev/tcp`. Tutti e tre usano lo User-Agent **`curl/7.74.9`**.
- **Verifica dimensione e MD5**, poi lo avvia come `httpd` con `KRI=kr` nell'ambiente e `/tmp` in testa al `PATH`. Ne lascia una copia con nome casuale di 14 lettere in `/dev/shm` o `/tmp`, che riusa alla prossima infezione.

## Consegna condizionata dallo User-Agent (confermata)

Alle `19:29:00` l'honeypot ha seguito l'URL presentandosi come `curl/7.81.0` e ha ricevuto `HTTP 200` con un corpo di **1 byte** (`1`), lo SHA-256 `6b86b273…` della stringa `1`.

Alle `19:39:55` la stessa richiesta, con lo User-Agent dello script **`curl/7.74.9`**, ha restituito il binario vero: dimensione e MD5 coincidono esattamente con quelli che lo script controlla. Il server consegna il malware solo a chi si presenta come il dropper, come Aqua Nautilus aveva documentato per perfctl. Chi analizza con strumenti propri riceve `1`.

## Binario principale (analisi statica)

- **Impacchettato con UPX modificato** per bloccare `upx -d`: la firma `UPX!` è sostituita da `3D F2 B7 9B` (4 occorrenze, header e trailer) e dopo il trailer ci sono 3 byte in più (`INF`). Ripristinata la firma e tolti i 3 byte, UPX 5.3.1 lo decomprime normalmente (20 MB).
- **Programma Go 1.19 offuscato con [garble](https://github.com/burrowers/garble)**: nomi di pacchetti e funzioni casuali (anche quelli della libreria standard), build info cifrata, stringhe letterali cifrate. Percorsi, indirizzi e configurazione non compaiono in chiaro.
- **Contiene Tor 0.4.9.15 completo**, compilato in C e collegato staticamente insieme a libevent, OpenSSL e zstd, con 211 relay *fallback* per il bootstrap. Sono inclusi il client, i circuiti e gli **onion service** (`HiddenServiceDir`, punti di introduzione e rendezvous).
- Nel codice Go c'è il formato `%v.onion:%v`: l'indirizzo `.onion` del C2 viene composto a runtime e non è recuperabile senza decifrare le stringhe di garble.

**Limiti:** non abbiamo ricavato l'indirizzo `.onion`, i comandi né i meccanismi di persistenza. Servono la decifratura delle stringhe garble (emulazione delle singole funzioni) o un'analisi dinamica in sandbox isolata, che non abbiamo fatto. Il dump di Ghidra non è pubblicato perché, con questo livello di offuscamento, sarebbe solo rumore.

## Attribuzione a perfctl

Coincidono con i report pubblici su perfctl: la cartella `/tmp/.xdiag`, la cartella `/tmp/.perf.c`, il binario `httpd` in `/tmp`, il nome `perfctl` nel `pkill`, la consegna condizionata dallo User-Agent e l'elenco di miner concorrenti eliminati. Il binario aggiunge altri due punti in comune: comunicazione via Tor e impacchettamento UPX. L'attribuzione è **solida ma non definitiva**, perché la logica Go non è stata decifrata. Con 11 MB è più grande dei circa 9 MB riportati nel 2024 e include Tor 0.4.9.15, quindi è una versione più recente.

## Difetti del codice

- Nel downloader `/dev/tcp` la porta si legge **dopo** aver tolto la porta dall'host e finisce in `POST` invece che in `PORT`: funziona solo sulla porta 80.
- `ls -la /tmp|grep -q -F .xdiag|grep -q 'drwxr-xr-x'`: il primo `grep -q` non stampa nulla, quindi il secondo fallisce sempre e il `chmod 755` scatta comunque.
- `ls -l $tf|grep -q $asz` controlla la dimensione come sottostringa della riga.

## Rilevamento

- Regole [`../yara/perfctl_dropper.yar`](../yara/perfctl_dropper.yar): lo script, il binario impacchettato (firma UPX `3D F2 B7 9B`) e quello decompresso.
- Un processo che non è Tor ma contiene Tor (traffico verso i relay Tor da un `httpd` in `/tmp`).
- Cartelle `/tmp/.xdiag` e `/tmp/.perf.c`, file `/tmp/.xdiag/int/xppi`, `/tmp/.xdiag/p`, `/tmp/.xdiag/ver`, `/tmp/.install.pid*`.
- Processo `httpd` con eseguibile in `/tmp` o `/dev/shm`; variabile d'ambiente `KRI=kr`.
- Richieste HTTP con User-Agent esatto `curl/7.74.9`.
- PostgreSQL: `GRANT pg_execute_server_program`, tabelle `_<32 hex>` create e cancellate in un secondo, `COPY ... FROM PROGRAM` con `base64 -d`.

## Mitigazione

- Non esporre PostgreSQL su internet; mai `trust` o password vuota per `postgres`.
- Revocare `pg_execute_server_program` ai ruoli applicativi.
- `noexec` su `/tmp` e `/dev/shm` (lo script tenta un `remount`, che riesce solo da root).

## MITRE ATT&CK (20.1)

| Tecnica | Nome | Evidenza | Fonte |
|---|---|---|---|
| `T1190` | Exploit Public-Facing Application | PostgreSQL esposto senza password | osservato |
| `T1059.004` | Unix Shell | `COPY ... FROM PROGRAM` + `sh` | osservato |
| `T1027` | Obfuscated Files or Information | script e indirizzo in base64, IP spezzato in variabili | osservato |
| `T1140` | Deobfuscate/Decode Files or Information | `base64 -d` | osservato |
| `T1105` | Ingress Tool Transfer | `curl`/`wget`/`/dev/tcp` | codice |
| `T1489` | Service Stop | uccisione dei miner concorrenti | codice |
| `T1222.002` | Linux File and Directory Permissions Modification | `chattr -ia`, `chmod` | codice |
| `T1027.002` | Software Packing | UPX con firma alterata | analisi statica |
| `T1090.003` | Multi-hop Proxy | Tor incorporato, onion service | analisi statica |
| `T1036.005` | Match Legitimate Resource Name or Location | binario chiamato `httpd` | codice |
| `T1082` | System Information Discovery | `uname -m`, `SELECT version()` | osservato |

## Fonti

- Aqua Nautilus, *perfctl: A Stealthy Malware Targeting Millions of Linux Servers* (ottobre 2024).
- SANS ISC, *From Perfctl to InfoStealer* (9 ottobre 2024).
