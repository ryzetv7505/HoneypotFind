# 66 — TCP relay/proxy in Go for ARM (`adb_.px`)

Static analysis only (2026-12-28): no sample was executed and no server was contacted. Captured on 2026-12-26/28 on the ADB port.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `3dac1fede61fd6c7_adb_.px` | 2228408 B | `3dac1fede61fd6c78c2fc293d3d3241ca8ca41b8252f8b122e5bd83671d8b59e` |

## What it is

Static ELF ARM EABI5 (2,228,408 B), **Go**, module `relay`, compiled with `-trimpath` and `CGO_ENABLED=0`. The `main` package has 19 functions: `main.main`, `main.handle` (handles a connection), `main.relay` (bidirectional copy with write-side close), `main.resolve`, `main.dnsA` and `main.skipName` (its own DNS client that queries `8.8.8.8`, `1.1.1.1`, `9.9.9.9`, `208.67.222.222` on port 53) and `main.logf`. The string `1080` suggests a standard SOCKS listener.

It is therefore a **proxy** (probably SOCKS) to resell or funnel traffic through the infected device; it has no attack functions, persistence or server addresses.

## Decompilation

Ghidra does not recover the Go functions of this build; names from the `gopclntab` are provided:

| File | Contents |
|---|---|
| `decompiled/go_main_functions.tsv` | the 19 functions of `main` with addresses |
| `decompiled/go_all_functions.tsv.xz` | all 2,848 functions |

## IOC

No malicious IP or domain in the binary (the resolvers are public and legitimate). Detection via YARA (`main.relay`, `main.dnsA`, module `relay`).

## Limitations

Listening port and authentication not verified; nothing was executed.
