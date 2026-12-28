# Famiglia STD000 / `pkgd`

Scheda di riferimento su identità, evoluzione, campagna, rilevamento e risposta. Dettagli tecnici della v5 in [ANALISI_V5_PKGD.md](ANALISI_V5_PKGD.md), indicatori in [IOC.md](IOC.md), tecniche in [ATTACK.md](ATTACK.md).

## 1. Identità

Bot ELF per ARM (v7l e v4l), statico e senza simboli, che riunisce DDoS, esecuzione di comandi, miner RandomX e scanner Telnet. `std000` è il nome del file nelle build v1–v4, `pkgd` nella v5.

**Non risulta essere Kaiten/Tsunami.** Kaiten è un bot controllato via IRC; in nessuna delle dieci build compaiono comandi IRC (`NICK`, `JOIN`, `PRIVMSG`, `NOTICE`), né in chiaro né tra le stringhe decifrate. STD000 usa un protocollo binario proprio, cifrato, su `443/tcp`. Non è stata fatta alcuna attribuzione a una famiglia nota.

## 2. Evoluzione

| | v1 | v2 | v3 | v4 | v5 |
|---|---|---|---|---|---|
| Nome file | `std000` | `std000` | `std000` | `std000` | `pkgd` |
| Tag al lancio | `TelnetV2` | `TelnetV2` | `TelnetV2` | `TelnetV2` | `TelnetAxisV2` |
| C2 | `swissnet711911[.]top` | stesso | stesso | stesso | `ordercatgo.duckdns[.]org` |
| Comandi `0x01`–`0x21` | sì | sì | sì | sì | sì |
| Shell interattiva (`0x22`, `0x24`–`0x26`) | no | no | no | no | **sì** |
| Risolutori DNS pubblici | valori a 32 bit | valori a 32 bit | valori a 32 bit | valori a 32 bit | stringhe |

Comuni a tutte le build (stringhe decifrate, ARMv7l): miner Stratum, auto-aggiornamento HTTP, persistenza via crontab e script DVR/IPCam, gestione del watchdog hardware, blocco del riavvio, scarto dei banner Debian/Ubuntu nello scanner, nome mimetico `[kworker/`, file marcatori `.wdt`.

La tabella dei comandi indica quali opcode hanno codice associato, non che il comportamento sia identico tra le build.

## 3. Cronologia della campagna

Un solo IP attaccante, `77.239.124[.]124`. Orari UTC dai log dell'honeypot.

| Build | SHA-256 ARMv7l / ARMv4l (primi 16) | Primo download | Ultimo download | Download per architettura |
|---|---|---|---|---|
| v1 | `bf634d4722e7cad7` / `caa0f4477d284204` | 12-03 13:58 | 12-03 15:03 | 16 |
| v2 | `86e5786d3e832d38` / `1f0170fc94157aa9` | 12-03 16:55 | 12-03 23:24 | 48 |
| v3 | `3aa8bcc14f4150fe` / `736bca84f2343121` | 12-04 02:33 | 12-04 13:18 | 60 |
| v4 | `4b19e300398b4537` / `6e660c8c7b1c7435` | 12-04 14:47 | 12-04 14:49 | 4 |
| v5 | `425eadfede74358f` / `1d8d80accf29bcde` | 12-08 15:07 | 12-08 15:07 | 1 |

- `12-02`: primi due accessi, senza payload registrato.
- `12-05` – `12-07`: nessuna attività da questo IP.
- `12-08`: ritorno con `pkgd` e nuovo C2.

Per la v2 le schede precedenti indicano `18:56`; il primo download nei log è alle `16:55`. Per la v5 il conteggio è dei file scaricati dal sensore: i lanci dello stesso giorno sono stati ripetuti più volte.

**Credenziali usate** dall'attaccante (accessi riusciti): `root`/`root` (25), `telnetadmin`/`telnetadmin` (4), `root`/vuota (2), `hikvision`/`hikvision` (1). Non è la lista completa dello scanner, che non è stata recuperata.

## 4. Rilevamento

**File.** [`../yara/std000_pkgd.yar`](../../../../yara/std000_pkgd.yar):

| Regola | Si basa su | Smette di funzionare se |
|---|---|---|
| `STD000_family_string_cipher` | le due costanti del cifrario di stringhe, ELF ARM | l'autore cambia le costanti o il cifrario, o impacchetta il file |
| `STD000_pkgd_v5` | blob C2 cifrato, oppure due stringhe in chiaro | cambiano insieme C2 e stringhe, o il file è impacchettato |

Prova del `2026-12-08` (YARA 4.5): 10 campioni STD000 su 10 per la regola di famiglia, 2 su 2 per la v5; nessuna corrispondenza sugli altri file dell'archivio (382 in totale) e su 2431 file di sistema Linux. I file di sistema provati sono in gran parte x86: i falsi positivi su altro firmware ARM non sono stati misurati. Test ripetibili: `bash yara/tests/run.sh`.

**Rete.**
- Connessioni verso i domini e IP di [IOC.md](IOC.md).
- Da un dispositivo IoT: DNS-over-TLS (`853/tcp`) seguito da traffico non TLS su `443/tcp`.
- Download `pkgd.*` / `std000.*` in HTTP su porta `8085`.

**Host.**
- File `.wdt` in `/dev`, `/tmp`, `/var/tmp`, `/data/local/tmp`, `/mnt/mtd`.
- File `.olprobe` e `.ol.log` lasciati dall'installazione.
- Righe `*/10 * * * *` o `::respawn:` che puntano a eseguibili sconosciuti.

## 5. Risposta

Indicazioni ricavate dall'analisi statica, **non provate su un dispositivo infetto**.

1. Isolare il dispositivo e bloccare gli indicatori.
2. Non fidarsi di `reboot`: il bot lo ostacola. Togliere alimentazione solo dopo aver rimosso la persistenza, altrimenti ritorna all'avvio.
3. Controllare i percorsi di persistenza elencati nell'analisi v5. Su DVR e telecamere preferire il ripristino del firmware.
4. Disabilitare Telnet e cambiare le credenziali di fabbrica **prima** di ricollegare il dispositivo.
