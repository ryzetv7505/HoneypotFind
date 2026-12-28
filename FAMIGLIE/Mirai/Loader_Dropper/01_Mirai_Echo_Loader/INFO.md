# 01 — Mirai Echo-Loader (`dlr` ARMv7l)

## Cos'è (in parole semplici)
È un **mini-programma scaricatore** (solo `1.3 KB`) della famiglia Mirai. Invece di usare `wget` o `curl`, il bot che si è connesso via Telnet ha scritto i byte del file uno per uno usando 21 comandi `echo` in esadecimale.

## Dati principali
- **Server C2 estratto**: `101.53.134.34:2345` (`AS132420 E2E NETWORKS`, Delhi, India)
- **Drop osservati (24h)**: `20` drop da `9` IP diversi (`183.109.238.204`, `222.103.221.194`, `180.140.108.18`, `175.202.194.168`, `121.169.106.30`, `111.119.174.28`, `211.227.11.6`, `213.89.11.54`, `220.82.215.158`, `175.196.131.202`)
- **Canary usato**: `HISILICON`
- **SHA-256 (`stager_arm.elf`)**: `4174a452a465c4104c895d326cc6b2f31f3706b6ba5272c4baea2063802624f6`
  - VirusTotal: https://www.virustotal.com/gui/file/4174a452a465c4104c895d326cc6b2f31f3706b6ba5272c4baea2063802624f6

## Cosa fa passo-passo (da analisi statica `.text` + `.data`)
Il file `.elf` è compilato senza sorgente (`.c`), ma contiene solo `736` byte di codice macchina ARM (chiamate di sistema dirette, senza librerie):
1. Legge l'IP `101.53.134.34` dalla sezione `.data` (offset `0x3b0`: `65 35 86 22`) e la porta `2345` dal literal pool (`0x8284`: `09 29`).
2. Apre una connessione TCP (`socket` → `connect`) verso `101.53.134.34:2345`.
3. Invia un singolo byte `0x04` (codice architettura **ARMv7l**).
4. Legge a blocchi di `128` byte il malware vero e proprio dal server e lo stampa su `stdout` (lo script lo salva con `./.d > .f`).
5. Chiude il socket ed esce (`exit(5)`).

## File in questa cartella
- `stager_arm.elf` — binario ELF ARM completo (`1,300` byte, `chmod 400`).
- `stager_arm_troncato.elf` — copia troncata a `768` byte da `175.196.131.202` (`chmod 400`).
- `stager_arm_troncato_a78d87b8.elf` — copia troncata a `832` byte (`0x340`, prima di `.data` `0x3b0`) da `14.46.100.121` (`2026-12-05T21:55:23Z`, `chmod 400`, SHA-256 `a78d87b88e30387e120696853813db90b22f3e668cf8f84b7be151a9e4dec1ed`, pseudo-C `decompiled/stager_arm_troncato_a78d87b8.c`).
- `sessione_telnet.jsonl` — log completo di tutti i 106 comandi della sessione catturata.
