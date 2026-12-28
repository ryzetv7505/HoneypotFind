# 23 — Redis `SLAVEOF` → `exp.so` → Rust worm + XMRig — Reading guide

> **In plain words:** an attacker turns the exposed Redis into a replica of theirs (`SLAVEOF`) and makes it load a module with the `system.exec` command. With that it downloads from a server a worm written in Rust (SSH brute force) via a cron line, while a second SSH chain installs the XMRig miner `sysd`.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medium | Attack chain, 25 samples with hashes, `exp.so`, Rust worm, decrypted configuration, detection, limitations |
| **2** | [example_cron_redis_x.txt](example_cron_redis_x.txt) · [xmrig_config_sysd.json](xmrig_config_sysd.json) | 🟢 Easy | Cron line (defanged address, argument omitted) and miner configuration |
| **3** | [decompiled/](decompiled/redis_exp_so_f12feb87.c) · [strings/](strings/redis_linux_unpacked_strings.txt) | 🔴 Advanced | `exp.so` module decompiled with Ghidra 11.4.3, the worm's `enc.rs` encryption functions and strings of the unpacked binary |
| **4** | [script/](script/unupx_x86_64_emulazione.py) | 🔴 Advanced | UPX stub emulator (Unicorn) and decryptor for the worm's configuration |

Binaries are **not published**: the hashes in [SHA256_samples.txt](SHA256_samples.txt) and in [INFO.md](INFO.md) allow correlation.
