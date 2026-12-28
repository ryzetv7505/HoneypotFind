# 39 — Flooder ARMv7 con metodi per giochi e bypass HTTP

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `ea00cf205b768de1_adb_botarmv7` | 77.856 B | `ea00cf205b768de1f683118e7025a3bb531e2e1655d356272de7684ee43723c0` |

## Campione

ELF ARM hard-float (Debian GCC 14.2.0), **dinamico** (glibc 2.34, libcurl): non è un bot "da IoT" minimale. Indirizzo incorporato `162[.]35[.]39[.]68`.

Metodi (`method_*`): `tcp`, `udp`, `syn`, `flood`, `hex`, `stdhex`, `mix`, `pps`, `udppps`, `udpbypass`, `udpfrag`, `udpgame`, `udpkill`, `udpquery`, `vse`, `ovhtcp`, `ovhudp`, `ovhpps`, `fivem`, `mcpe`, `raknet`. Il codice HTTP imposta intestazioni da browser (Chrome 129-131, `sec-ch-ua`) e controlla `cf-mitigated`: serve a superare protezioni Cloudflare. Sorgenti `flood.c`, `udpkill.c`.

## IOC

- `162[.]35[.]39[.]68`.

## Limiti

Protocollo C2 non ricostruito; solo analisi di stringhe/simboli.

## Decompilazione

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), poi `clean_c.py`: tolti i commenti WARNING di Ghidra e, dove indicato, le funzioni di libreria.

| File in `decompiled/` | Dimensione | Cosa contiene |
|---|---:|---|
| `flooder_armv7.c` | 116 KB | esportazione completa Ghidra |
| `flooder_armv7.indice_funzioni.tsv` | 5 KB | indirizzo, righe, nome |
| `flooder_armv7.principali.c` | 30 KB | selezione funzioni principali |

ELF dinamico (PIE) con simboli di `flood.c`/`udpkill.c`; selezione dei metodi di attacco in `*.principali.c`.
