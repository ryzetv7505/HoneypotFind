# 62 — Mirai "vcimanagement" (ARM) e frammento di attacco HTTP

Analisi solo statica (2026-12-28): nessun campione eseguito, nessun server contattato. Catture del 2026-12-26 sulla porta Telnet.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `8c78d4b6834c76c0_telnet_vcimanagement.arm7` | 115764 B | `8c78d4b6834c76c0cba592b9f8bcdb2751466727073780715066e9d3d8214cd7` |
| `b162c6e6d251bdfa_telnet_bin.sh` | 12288 B | `b162c6e6d251bdfa02f4adbe4fd21cc3678f16a07a678fee15ae69a2649bbb0e` |

## `vcimanagement.arm7`

ELF ARM EABI5 statico (115.764 B), derivato da Mirai con tabella di stringhe offuscata con XOR `0x54`. Dalla tabella decodificata:

- **Scanner telnet** con lista di credenziali predefinite (`root`, `admin`, `default`, `support`, `user`, `12345`, `vizxv`, `xc3511`, `888888`, `juantech`, `klv123`, `hi3518`, `ikwb`, `dreambox`, `realtek`, `hunt5759`, …), prompt `enable`/`shell`/`system`, marcatore `JOSHO` per verificare BusyBox (`/bin/busybox JOSHO` → `JOSHO: applet not found`), stringa `Infected By Cult`.
- **Attacchi**: HTTP flood con User-Agent browser, riconosce le protezioni `dosarrest` e `cloudflare-nginx`; query `Source Engine Query`; flood DNS (`/etc/resolv.conf`); chiusura dei rivali tramite `/proc/*/exe`, `/proc/net/tcp`, `/bin/busybox kill -9`.
- **Persistenza**: riga cron ogni 10 minuti in `/etc/cron.d/kworkd`, `/var/spool/cron/crontabs/root`, `/etc/crontabs/root`, script init (`# Provides: %s`), copie in `/dev/shm` e `/var/tmp`; accesso a `/dev/watchdog` e `/dev/misc/watchdog`.
- **Indirizzo in chiaro**: `129[.]80[.]117[.]189` (nel binario non cifrato; ruolo non verificato, plausibilmente il server di comando o di report).

## `telnet_bin.sh` (non è uno script)

Nonostante il nome è un ELF ARM EABI4 statico di 12.288 B, **frammento** (le chiamate puntano a indirizzi fuori dal file: `func_0x000…`) privo di stringhe. Il codice è il gestore di un flood HTTP in stile Mirai: legge opzioni numerate (dominio `8`, porta `7`, connessioni `0x18`, più tre stringhe `0x14`–`0x16`), converte in maiuscolo la stringa `0x14` (metodo HTTP), alloca fino a 256 connessioni e per ciascuna sceglie a caso tra cinque voci di una tabella (probabilmente User-Agent). Probabile trasferimento troncato o modulo di attacco isolato.

## Decompilazione

| File | Contenuto |
|---|---|
| `decompiled/vcimanagement_completo.c.xz` | 299 funzioni (`xz -9e`) |
| `decompiled/vcimanagement.indice_funzioni.tsv` | indirizzo, righe, nome |
| `decompiled/telnet_bin_frammento.c` | le 9 funzioni del frammento |

## IOC

| Tipo | Valore |
|---|---|
| IP | `129[.]80[.]117[.]189` |
| File | `/etc/cron.d/kworkd` |
| Stringhe (dopo XOR `0x54`) | `Infected By Cult`, `JOSHO` |

## Limiti

Tabella di configurazione (porta/dominio del C2) non decodificata completamente; ruolo dell'IP da confermare; nessuna esecuzione.
