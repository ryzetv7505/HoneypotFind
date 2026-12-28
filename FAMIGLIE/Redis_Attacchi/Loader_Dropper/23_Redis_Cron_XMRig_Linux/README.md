# 23 — Redis `SLAVEOF` → `exp.so` → worm Rust + XMRig — Guida alla lettura

> **In parole semplici:** un attaccante trasforma il Redis esposto in una sua replica (`SLAVEOF`) e gli fa caricare un modulo con il comando `system.exec`. Con quello scarica da un server un worm scritto in Rust (brute force SSH) tramite una riga di cron, mentre una seconda catena SSH installa il miner XMRig `sysd`.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medio | Catena di attacco, 25 campioni con hash, `exp.so`, worm Rust, configurazione decifrata, rilevamento, limiti |
| **2** | [esempio_cron_redis_x.txt](esempio_cron_redis_x.txt) · [xmrig_config_sysd.json](xmrig_config_sysd.json) | 🟢 Facile | Riga di cron (indirizzo defanged, argomento omesso) e configurazione del miner |
| **3** | [decompiled/](decompiled/redis_exp_so_f12feb87.c) · [stringhe/](stringhe/redis_linux_unpacked_stringhe.txt) | 🔴 Avanzato | Modulo `exp.so` decompilato con Ghidra 11.4.3, funzioni di cifratura `enc.rs` del worm e stringhe del binario decompresso |
| **4** | [script/](script/unupx_x86_64_emulazione.py) | 🔴 Avanzato | Emulatore dello stub UPX (Unicorn) e decifratore della configurazione del worm |

I binari **non sono pubblicati**: gli hash in [SHA256_campioni.txt](SHA256_campioni.txt) e in [INFO.md](INFO.md) permettono la correlazione.
