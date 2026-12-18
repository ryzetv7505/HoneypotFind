# 29 — SSH → client ProxyBase (proxyjacking)

Catturato il 2026-12-11 dall'origine `104.28.205[.]117`. I binari non sono nel repository.

## Comando
In `/tmp`, scelta dell'architettura, download di `proxybase-cli-v0.1.60` dalla pagina release di GitHub `proxybasehq/proxybase-cli`, salvato come `.pb`; poi `PROXYBASE_DIR=/tmp/.pbd` e `MASTER_MNEMONIC=...`.
La frase mnemonica è un segreto del wallet dell'attaccante: **omessa** e non utilizzata. Il resto del comando non è registrato dal sensore.

## Binari
ELF Rust x86-64 e ARM64; endpoint `api.proxybase[.]xyz`. Il software è un prodotto pubblico usato in modo abusivo (proxyjacking): il suo hash non va trattato come malware a sé. Non è stato confrontato con l'hash della release ufficiale.

## Campioni
| File | Byte | SHA-256 |
|---|---:|---|
| `ssh_proxybase-cli-aarch64-unknown-linux-gnu` | 6802176 | `72d589cede792e18e7959ddf25af4365851059df44e708d0784af37d6600d5b2` |
| `ssh_proxybase-cli-x86_64-unknown-linux-gnu` | 7643928 | `b3fe36f8444d8b9e25979da76b8f08f4efebfee2c91e81e4299182f0760711c0` |

## Rilevamento
IOC in `ioc_feeds/`. Cercare `/tmp/.pbd` e il processo `.pb`.

## Decompilazione

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), poi `clean_c.py`: tolti i commenti WARNING di Ghidra e, dove indicato, le funzioni di libreria.

| File in `decompiled/` | Dimensione | Cosa contiene |
|---|---:|---|
| `proxybase_x64.c.xz` | 2,734 KB | esportazione completa Ghidra |
| `proxybase_x64.indice_funzioni.tsv` | 179 KB | indirizzo, righe, nome |
| `proxybase_x64.principali.c` | 2,216 KB | selezione funzioni principali |

Client Rust dinamico (`proxybase-cli`) di cui esiste l'esportazione completa (compressa) e l'indice; la selezione automatica (240 funzioni) è per stringhe di rete/processi e può essere incompleta.
