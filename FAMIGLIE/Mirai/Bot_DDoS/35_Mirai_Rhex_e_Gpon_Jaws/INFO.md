# 35 — Mirai: variante 'rhex' e variante con scanner GPON/Huawei/JAWS

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `20d727c9249dfbaa_adb_sdxkzX_UXA229x.arm7` | 148.570 B | `20d727c9249dfbaaff8944fd20b79a1541d1db3a54ac04413f5fa90f1c173a22` |
| `b17f3e2d85ea2fbc_adb_.x` | 201.149 B | `b17f3e2d85ea2fbc8d50f20d5e2f381e22ed54937baae4f2aac18149fc30c7ef` |

## Famiglia

Entrambi sono ELF ARM a 32 bit, statici, **non strippati** e con info di debug: restano i nomi di funzioni e file (`attack.c`, `killer.c`, `table.c`, `scanner`). La tabella stringhe segue lo schema Mirai (`table_init`, `table_key`, `table_lock_val`, `table_unlock_val`, `table_retrieve_val`).

## `sdxkzX_UXA229x.arm7` (148.570 B)

- Metodi di attacco registrati: `udpplain`, `udpvse`, `udpstr`, `udprape`, `std`, `hexmas`, `synrhex`, `ackrhex`, `finrhex`, `pshrhex`, `rstrhex`, `urgrhex`, `nforhex`, `ovhrhex`, `killallrhex`. Sono i nomi tipici di una modifica di Mirai per DDoS con pacchetti con flag TCP singoli.
- `duck_killer` e `killer_init`: terminano altri processi (concorrenza sul dispositivo).
- `main_verify_cnc`, `resolve_cnc_addr`: il C2 è nella tabella cifrata. Il byte XOR (`table_key` = `0xdeadbefe`, byte 0x33) non ha prodotto stringhe leggibili: **il C2 non è stato recuperato**.

## `.x` (201.149 B)

- Scanner dedicati: `gpon443_scanner` (POST `/GponForm/diag_Form?style/`, CVE-2018-10561/10562), `huaweiscanner` (POST `/ctrlt/DeviceUpgrade_1`, CVE-2017-17215) e `jaws_scanner` (GET `/shell?cd+/tmp;rm+-rf+*;wget+<IP>/jaws;sh+/tmp/jaws`, DVR con server web JAWS).
- Loader nella tabella (XOR 0x04, `table_key` = `0xdeaddaad`): `130[.]12[.]183[.]210`. Gli stessi exploit Huawei e GPON sono già descritti in `31_Hiroshima_Mirai_UPX`, ma con un altro loader: questo IP è **nuovo** nell'archivio.
- Credenziali di default Mirai nella tabella: `root`, `admin`, `telnetadmin`, `12345`, `123456`, `xc3511`, `vizxv`, `telecomadmin`, `ROOT500`, `anko`, `juantech`, `password`, `7ujMko0vizxv`, `7ujMko0admin`, `system`, `12341234`; comandi shell `shell`, `enable`, `system`, `linuxshell`, `/bin/busybox UNSTABLE`.
- Attacchi: `tcp_syn`, `tcp_ack`, `tcp_stomp`, `tcp_bypass`, `udp_generic`, `udp_plain`, `udp_custom`, `udp_dns`, `udp_vse`, `udp_stdhex`, `gre_ip`, `gre_eth`, `app_http`. Elenco di User-Agent da browser.
- Watchdog: apre `/dev/watchdog` e simili per evitare il riavvio.

## IOC

- Loader: `130[.]12[.]183[.]210` (nuovo).
- Percorsi/stringhe HTTP degli scanner sopra.

## Limiti

C2 di entrambi non decodificato; nessuna esecuzione, nessun emulatore usato.

## Decompilazione

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), poi `clean_c.py`: tolti i commenti WARNING di Ghidra e, dove indicato, le funzioni di libreria.

| File in `decompiled/` | Dimensione | Cosa contiene |
|---|---:|---|
| `mirai_gpon_jaws_x.c` | 297 KB | esportazione completa Ghidra |
| `mirai_gpon_jaws_x.indice_funzioni.tsv` | 2 KB | indirizzo, righe, nome |
| `mirai_gpon_jaws_x.principali.c` | 216 KB | selezione funzioni principali |
| `mirai_rhex_sdxkzX_arm7.c` | 146 KB | esportazione completa Ghidra |
| `mirai_rhex_sdxkzX_arm7.indice_funzioni.tsv` | 2 KB | indirizzo, righe, nome |
| `mirai_rhex_sdxkzX_arm7.principali.c` | 110 KB | selezione funzioni principali |

Mirai ARM con simboli (non strippati); le funzioni di libc sono state scartate. `*.principali.c` contiene le funzioni di attacco, scanner, killer e tabella.
