# 03 — Deathstar Multi-Arch Dropper (`smhfatty.sh`)

## Cos'è (in parole semplici)
È uno **script shell in chiaro** (`4.2 KB`) scaricato tramite `wget` dal bot `108.165.95.36` (`AS400536`, USA). Prova a scaricare ed eseguire 11 versioni diverse del malware (`deathstar*`) per coprire ogni tipo di CPU (router, telecamere, server Linux) e poi cancella le tracce (`rm -rf *`).

## Dati principali
- **Server C2 / Payload estratto**: `5.175.221.19:9982`
- **IP sorgente**: `108.165.95.36`
- **Architetture prese di mira**: `x86_64`, `mips`, `mipsel`, `armv4l`, `armv5l`, `armv6l`, `armv7l`, `powerpc`, `m68k`, `sh4`, `sparc`
- **SHA-256 (`smhfatty.sh`)**: `cc7c94765271c3243104cdf0531dab6e51ebbd28ad0e8f3be306caa563353a68`
  - VirusTotal: https://www.virustotal.com/gui/file/cc7c94765271c3243104cdf0531dab6e51ebbd28ad0e8f3be306caa563353a68

## File in questa cartella
- `smhfatty.sh` — script originale completo catturato (già in chiaro, `chmod 400` sola lettura).
