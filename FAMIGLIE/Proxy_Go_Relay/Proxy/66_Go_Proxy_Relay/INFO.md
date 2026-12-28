# 66 — Relay/proxy TCP in Go per ARM (`adb_.px`)

Analisi solo statica (2026-12-28): nessun campione eseguito, nessun server contattato. Cattura del 2026-12-26/28 sulla porta ADB.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `3dac1fede61fd6c7_adb_.px` | 2228408 B | `3dac1fede61fd6c78c2fc293d3d3241ca8ca41b8252f8b122e5bd83671d8b59e` |

## Cos'è

ELF ARM EABI5 statico (2.228.408 B), **Go**, modulo `relay`, compilato con `-trimpath` e `CGO_ENABLED=0`. Il pacchetto `main` ha 19 funzioni: `main.main`, `main.handle` (gestione di una connessione), `main.relay` (copia bidirezionale con chiusura in scrittura), `main.resolve`, `main.dnsA` e `main.skipName` (client DNS proprio che interroga `8.8.8.8`, `1.1.1.1`, `9.9.9.9`, `208.67.222.222` sulla porta 53) e `main.logf`. La stringa `1080` suggerisce un listener SOCKS standard.

È quindi un **proxy** (probabilmente SOCKS) per rivendere o incanalare traffico attraverso il dispositivo infetto; non ha funzioni di attacco, persistenza o indirizzi del server.

## Decompilazione

Ghidra non recupera le funzioni Go di questa build; sono forniti i nomi dalla `gopclntab`:

| File | Contenuto |
|---|---|
| `decompiled/go_main_funzioni.tsv` | le 19 funzioni di `main` con indirizzo |
| `decompiled/go_tutte_le_funzioni.tsv.xz` | tutte le 2.848 funzioni |

## IOC

Nessun IP o dominio malevolo nel binario (i resolver sono pubblici e legittimi). Rilevamento tramite YARA (`main.relay`, `main.dnsA`, modulo `relay`).

## Limiti

Porta di ascolto e autenticazione non verificate; nessuna esecuzione.
