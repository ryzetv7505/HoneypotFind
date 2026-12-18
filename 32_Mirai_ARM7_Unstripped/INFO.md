# 32 — Mirai ARM7 non stripped con attacchi `stdhex`, `mixamp` e Minecraft (`180.93.63[.]2`)

Scaricato più volte (almeno il 2026-12-14 22:52 UTC, il 12-15 05:43 e il 12-15 12:25) da `hxxp://180.93.63[.]2:80/arm7` con login Telnet (`admin`, poi `root`). Un solo hash. Analisi solo statica.

## 1. Sintesi

| | |
|---|---|
| Famiglia | Mirai (derivato del sorgente pubblicato), con attacchi aggiunti |
| Piattaforma | ELF ARM 32 bit EABI4 statico, **non stripped**, con informazioni di debug; toolchain Aboriginal Linux (GCC 4.2.1, uClibc) |
| Server | `180.93.63[.]2:80` (percorso `/arm7`) |
| C2 | non determinato: la tabella delle stringhe cifrate non è stata decodificata |

## 2. Campione

| File | SHA-256 | Dimensione |
|---|---|---|
| `cef2362df38c68f2_telnet_arm7` | `cef2362df38c68f27aaff24271ed5fcc444795971d1b06fbfbc183a61cf6e1a1` | 155596 B |

## 3. Cosa contiene

Simboli e nomi dei file sorgente presenti nel binario (`attack.c`, `attack_tcp.c`, `attack_udp.c`, `attack_app.c`, `attack_amp.c`, `attack_mc.c`, `resolv.c`, `checksum.c`…):

- **Attacchi TCP:** `syn`, `ack`, `stomp`, `null`, `syndata`, `sack2`, `legit`;
- **Attacchi UDP:** `plain`, `nudp`, `stdhex`;
- **Applicativi e amplificazione:** `attack_browser` (flood HTTP con User-Agent di Chrome, Firefox, Safari, Android e iPhone e intestazioni `sec-ch-ua`), `attack_mc` (Minecraft), `attack_mixamp` (amplificazione mista), `attack_amp`; richieste `GET %s?_=%u` verso Google, Bing, DuckDuckGo, Facebook, Twitter, Reddit come traffico di copertura;
- **Rete:** `resolve_cnc_addr`, risoluzione DNS (`resolv.c`), ricerca UPnP/SSDP (`M-SEARCH` verso `239.255.255.250`), `/proc/net/tcp`;
- percorso `/api/v1/status`.

Sono funzioni di Mirai standard più attacchi aggiunti dall'operatore; il nome `stdhex` indica il flood UDP esadecimale ereditato da bot più vecchi (Gafgyt e simili). Non è STD000 (cartella 04): non c'è il cifrario di stringhe di STD000.

## 4. Limiti

- La tabella delle stringhe cifrate (dominio del C2, credenziali dello scanner) **non è stata decifrata**: la chiave Mirai standard `0xdeadbeef` (XOR `0x22`) non produce testo leggibile.
- Non è stata fatta decompilazione. Il binario conserva i simboli, quindi è un buon candidato per uno studio successivo.

## Decompilazione

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), poi `clean_c.py`: tolti i commenti WARNING di Ghidra e, dove indicato, le funzioni di libreria.

| File in `decompiled/` | Dimensione | Cosa contiene |
|---|---:|---|
| `mirai_arm7_unstripped.c` | 141 KB | esportazione completa Ghidra |
| `mirai_arm7_unstripped.indice_funzioni.tsv` | 2 KB | indirizzo, righe, nome |
| `mirai_arm7_unstripped.principali.c` | 101 KB | selezione funzioni principali |

Mirai ARM7 con simboli; le funzioni di libc sono state scartate.
