# 20 — ARM client with embedded XMRig 6.27.0 (Telnet) — Reading guide

> **In plain words:** an attacker gets into a router via Telnet with the operator's default credentials, downloads an ARM program and runs it. The program contains a Monero miner (XMRig 6.27.0, hidden with XOR) and a configuration with server address, pool and wallet at the end of the file.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🔴 Advanced | Capture, file structure, configuration, embedded miner, behavior, detection, limitations |
| **2** | [config_LDCFG1.txt](config_LDCFG1.txt) | 🟡 Medium | Configuration at the tail of the file, decoded, with hex dump |
| **3** | [decompiled/](decompiled/client_decompresso_ricostruito.c) · [strings/](strings/client_decompresso_strings.txt) | 🔴 Advanced | C source (Ghidra, 237 functions) of the decompressed image, reconstructed by emulating the UPX stub |

The binary is **not published**: the hash in [INFO.md](INFO.md) allows correlation.
