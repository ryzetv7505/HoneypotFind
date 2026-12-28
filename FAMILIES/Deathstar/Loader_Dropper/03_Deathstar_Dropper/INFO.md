# 03 — Deathstar Multi-Arch Dropper (`smhfatty.sh`)

## What it is (in plain words)
It is a **plaintext shell script** (`4.2 KB`) downloaded via `wget` from the bot `108.165.95.36` (`AS400536`, USA). It tries to download and run 11 different builds of the malware (`deathstar*`) to cover every CPU type (routers, cameras, Linux servers) and then wipes its traces (`rm -rf *`).

## Key data
- **C2 / payload server (extracted)**: `5.175.221.19:9982`
- **Source IP**: `108.165.95.36`
- **Targeted architectures**: `x86_64`, `mips`, `mipsel`, `armv4l`, `armv5l`, `armv6l`, `armv7l`, `powerpc`, `m68k`, `sh4`, `sparc`
- **SHA-256 (`smhfatty.sh`)**: `cc7c94765271c3243104cdf0531dab6e51ebbd28ad0e8f3be306caa563353a68`
  - VirusTotal: https://www.virustotal.com/gui/file/cc7c94765271c3243104cdf0531dab6e51ebbd28ad0e8f3be306caa563353a68

## Files in this folder
- `smhfatty.sh` — complete original captured script (already in plaintext, `chmod 400` read-only).
