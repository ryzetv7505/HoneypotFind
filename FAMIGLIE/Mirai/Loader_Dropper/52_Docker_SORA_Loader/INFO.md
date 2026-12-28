# 52 — Docker: downloader "SORA" (x86-64) e indice del server

Analisi solo statica (2026-12-21): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `39b0603c96f27ddf_docker_loader` | 87448 B | `39b0603c96f27ddf3f5a715947513fd4dc411679ac0b373466eeec6fbf65363d` |
| `41c3251bf12093fd_docker_sora` | 1612 B | `41c3251bf12093fdba3acd48324afa8ba85cef91a8f25718448e76a23ecd7fa7` |

## `loader` (87.448 B)

ELF x86-64 statico strippato. Opzioni: `--arch`, `--base URL`, `--keep`, `--memfd`, `-v`; variabili `SORA_PAYLOAD_BASE`, `SORA_ARCH`. Scarica `GET /<base>/<arch>/bot` e `/<arch>/sha256` con `User-Agent: curl/7.88.1`, verifica lo SHA-256 e con `--memfd` esegue il file senza scriverlo su disco. Contiene un messaggio per le build senza `SORA_EXPECTED_SHA256`. Base predefinita nel binario: `104[.]105[.]201[.]89`.

## `sora` (1.612 B)

Indice HTML `/sora/` (2026-12-21 16:49): cartelle `aarch64`, `armv5l`, `armv6l`, `armv7l`, `i686`, `mips`, `mipsel`, `riscv64`, `x86_64` e i file `agent.sh`, `install.sh` (1.339 B), `manifest.json` (2.834 B).

## Relazione con la cartella 45

Il nome "SORA" ricorre anche nel bot `phantom` (`/bin/busybox SORA`, cartella 45), ma **non c'è prova** che si tratti dello stesso operatore.

## IOC

`104[.]105[.]201[.]89`; percorso `/sora/<arch>/bot`; variabili `SORA_PAYLOAD_BASE`.

## Limiti

Il server dell'indice non è identificato con certezza (non è stato contattato) e i file `bot` non sono stati catturati.
