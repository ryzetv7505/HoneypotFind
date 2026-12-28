# 59 — Cerberus: bot DDoS multi-architettura con dropper Android/Linux

Analisi solo statica (2026-12-28): nessun campione eseguito, nessun server contattato. Cattura del 2026-12-26 sulla porta ADB (nome sensore `adb_*`).

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `07cbe7b2991fe650_adb_i` | 5985380 B | `07cbe7b2991fe650fe1ed98d81f97a72ccd16a31424277c08be76b7877230e6c` |
| `08b240a2c84a3553_adb_b` | 4807356 B | `08b240a2c84a35537988a0eab07b44b1b418606cf1145f94c50441e32b54c768` |
| `218c20817e5eab4a_adb_g` | 4807356 B | `218c20817e5eab4a2d904e018fab665ab43d651f69faa17c4e27bfc99936b420` |
| `2319d1b23ee54595_adb_f` | 7001420 B | `2319d1b23ee545959b1c93ed5870010384b9f653c68a01136dfcc9db3e72dda5` |
| `24b89561b65bce22_adb_d` | 6401344 B | `24b89561b65bce22834ee5884bd300f62377feed81d6e767dcf852167eacb179` |
| `321fea296c7d9722_adb_j` | 5948408 B | `321fea296c7d9722cff04bd7a9b8ff4c04cc0c867a32a19b23e56c3eb90311a5` |
| `63c1c5fdab3eed79_adb_s` | 6718 B | `63c1c5fdab3eed7909f9f5d7318d95909b3404b55c3e0a28ed9d758f1cf71885` |
| `a0e2fe1015109085_adb_e` | 7096080 B | `a0e2fe1015109085b642a6f0a19d325d76318c50d42839f7745d0e7b6a0b64db` |
| `e283317eb17b0a01_adb_a` | 4807356 B | `e283317eb17b0a01419e9066a196a6fb7ea982b377bf7bee3d30be009dbbcf1c` |
| `eb87bf22e25b162e_adb_c` | 6401280 B | `eb87bf22e25b162ee0e6a4096c15b237fc4e387c23a83390cbc39b6a35b89fda` |

`adb_s` è il dropper (script `sh`); le nove build sono scelte dal dropper con una lettera: `a` ARMv7/v8l, `b` ARMv5/v4, `c` MIPS little endian, `d` MIPS big endian, `e` x86-64, `f` x86, `g` ARMv6, `i` PowerPC, `j` AArch64 (la lettera `h` è prevista nello script ma non è stata catturata).

## Dropper `adb_s` ("CERBERUS universal dropper")

- Cerca una directory scrivibile tra `/data/local/traces`, `/data/local/tmp`, `/data/local`, `/tmp`, `/var/tmp`, `/dev/shm`, `/cache`, `/` e vi lavora.
- Sceglie la build da `uname -m` (tabella sopra) e la scarica da `http://199[.]245[.]176[.]224/<lettera>` con fino a 80 tentativi, ripresa del download (`-c`) e catena di fallback `wget` → `busybox wget` → `curl` → `toybox wget`.
- Verifica il file con MD5 e dimensione **incorporati nello script**. Controllati: gli MD5 delle nove build catturate coincidono tutti con la tabella.
- Installa il bot come `.bestbot` in più directory (`/data/local/traces`, `/data/local/tmp`, `/tmp`, `/var/tmp`, …) e come `/system/bin/.ghl`; avvia un watchdog `.cerberus_wd.sh` (+ `.start`) che ogni ciclo uccide processi con eseguibile in `/tmp`, e quelli chiamati `akuma`, `kinsing`, `kdevtmpfsi` (concorrenti).
- Persistenza: `/data/adb/service.d/cerberus.sh` (Magisk), righe in `/data/local/userinit.sh`, `/etc/init.d/S99cerberus` e `/etc/rc.local`, che dopo 20 s riscaricano ed eseguono `http://199[.]245[.]176[.]224/s` (questo stesso dropper).
- Variabile d'ambiente `CERBERUS_FOREGROUND` per eseguire il bot in primo piano.

## Binari

ELF a 32/64 bit, **statici e strippati** (4,8–7,1 MB), con glibc e **OpenSSL linkato dentro** (include QUIC e `X25519MLKEM768`, compatibile con OpenSSL ≥ 3.5). Per questo la libreria occupa quasi tutto il codice; il codice applicativo sta all'inizio del `.text` (ARM: da `0x104f8`).

Identificazione: `CerberusNet/1.0` e `CerberusNet/2.0` come User-Agent, `CERBERUS-NET-CERBERUS-NET-…` come riempimento, identificativo del bot ricavato da `/etc/machine-id`, `/proc/sys/kernel/random/boot_id`, `serial` in `/proc/cpuinfo` e dagli indirizzi MAC in `/sys/class/net/*/address`.

### Comandi di attacco (token testuali nel binario)

| Comando | Cosa fa (dalle stringhe) |
|---|---|
| `tcpsocket`, `tcpflags` (incl. `xmas`), `tcpdata` | flood TCP a connessione, a flag, a dati |
| `icmp` | flood ICMP |
| `http` | GET con User-Agent a rotazione (Chrome/Firefox/Safari/Android, `curl/8.7.1`), header `X-Forwarded-For`, `X-Real-IP`, `CF-Connecting-IP`, ecc. con IP casuali |
| `slowloris`, `tls` | esaurimento connessioni e handshake TLS |
| `dns`, `dnsamp`, `ntp`, `ntpamp` | query dirette e amplificazione con elenco incorporato di resolver pubblici (`8.8.8.8`, `1.1.1.1`, `9.9.9.9`, `208.67.222.222`, …) e di server di tempo (`time.google` `216.239.35.x`, NIST `129.6.15.28/29`, `132.163.96/97.1`, Cloudflare `162.159.200.1/123`) come riflettori |
| `ipfrag` | frammentazione IP |
| `minecraft` | handshake/login falsi (`join`, `login`) verso server di gioco |
| `cfbypass` | flood HTTPS/HTTP-2 con impronta Chrome 137 Android, riconosce le pagine di sfida Cloudflare (`just a moment`, `attention required`, `challenge-platform`, `cf-mitigated`, cookie `cf_clearance`/`__cf_bm`) con modalità `normal`, `full`, `aggressive`, `stealth` |

Gli indirizzi dei resolver e dei server di tempo sono servizi legittimi usati come riflettori, **non** vanno bloccati come IOC.

## Comando e controllo

**Non recuperato.** Nel binario non compare in chiaro l'indirizzo del C2 (probabilmente cifrato o ricavato altrove). L'unico server certo è quello di distribuzione `199[.]245[.]176[.]224` (HTTP, porta 80), da cui si scaricano sia le build sia il dropper.

## Relazioni

Il dropper cita come rivali `akuma` e `kinsing`/`kdevtmpfsi`: lo stesso scenario di concorrenza di [53_ADB_Akuma_Loader](../../../Akuma/Loader_Dropper/53_ADB_Akuma_Loader/). Struttura di arch-selector e watchdog simile ad altri dropper ADB della cartella [08](../../../_Panoramiche/08_ADB_Android_Malware/), ma il codice (C con OpenSSL statico) è diverso dal bot Qkuys (Zig, cartella `08/02`).

## Decompilazione

| File | Contenuto |
|---|---|
| `decompiled/cerberus_arm_funzioni_app.c` | 95 funzioni ARM (build `a`) che riferiscono le stringhe `Cerberus`/`.bestbot` e i loro chiamati diretti (Ghidra 11.4.3) |
| `decompiled/cerberus_arm.indice_funzioni.tsv` | indirizzo, righe, nome |
| `decompiled/cerberus_arm_app_0x10000-0x1c000.c` | tutte le funzioni dell'area applicativa ARM (`0x10000`–`0x1c000`) |
| `decompiled/cerberus_arm_app.indice_funzioni.tsv` | indirizzo, righe, nome |

Limite: sull'ARM le stringhe sono lette con letterali PC-relativi che Ghidra non risolve (`DAT_…`), quindi i nomi dei comandi si leggono nelle stringhe del binario e non nel codice decompilato; il resto è libreria OpenSSL/glibc, non decompilata.

## IOC

| Tipo | Valore |
|---|---|
| Server di distribuzione | `199[.]245[.]176[.]224` (porta 80; percorsi `/a`…`/j`, `/s`) |
| User-Agent | `CerberusNet/1.0`, `CerberusNet/2.0` |
| File | `.bestbot`, `.ghl` (`/system/bin`), `.cx`, `.cerberus_wd.sh`, `/data/adb/service.d/cerberus.sh`, `/etc/init.d/S99cerberus` |
| Variabile | `CERBERUS_FOREGROUND` |

## Limiti

C2 e protocollo di comando non verificati; nessuna esecuzione; la build `h` non catturata.
