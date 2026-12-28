# 53 — ADB: loader "akuma" per Android e Linux

Analisi solo statica (2026-12-21): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `6ad46cf47e607149_adb_adb.sh` | 6728 B | `6ad46cf47e607149a5fd96c0eb5907e1783927b47067afebeddaf1db22204374` |
| `f890691f110f5e22_adb_bins` | 1125 B | `f890691f110f5e2296233a767fe0ada6df88ba5b1e9fa467957661d0a6ea786e` |

## `adb.sh` (6.728 B)

Script per `adb shell` (`sh adb.sh` o via stdin). Imposta `PATH`, `HOME=/data/local/tmp`, ignora `HUP`, sceglie una cartella scrivibile (`/data/local/tmp`, `/data/local`, `/data`, `/tmp`, `/var/tmp`, `/dev/shm`), legge l'ABI con `getprop ro.product.cpu.abi` e `uname -m` e sceglie il file `akuma.<arch>` da `hxxp://176[.]97[.]212[.]100:24381/bins`. Prova più candidati per architettura, accetta solo file ELF di almeno 300.000 byte e, se mancano `wget`/`curl`, scarica con `toybox nc`, `nc` o `/dev/tcp` di bash.

## `bins` (1.125 B)

Indice del server (`Directory listing for /bins/`): `akuma.{arc,arm,arm5,arm6,arm64,arm7,i486,i586,i686,m68k,mips,mps64,mpsl,ppc,riscv32,riscv64,sh4,spc,x64}` (19 architetture).

## IOC

`176[.]97[.]212[.]100:24381`; file `akuma.*`; percorso `/data/local/tmp`.

## Limiti

I binari `akuma.*` **non sono stati catturati**: la funzione resta sconosciuta.
