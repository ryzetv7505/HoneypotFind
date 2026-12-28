# 01 — Mirai Echo Loader — Guida alla lettura

> **In parole semplici:** Quando su un router non esistono `wget` o `curl`, Mirai scrive un piccolo programma ELF (`832` byte) byte-per-byte usando il comando `echo -ne '\x7f\x45...'`.

## 🧭 Da quale file iniziare?

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Spiegazione tecnica dell'attacco echo-loader |
| **2** | [decompiled/stager_arm_troncato_a78d87b8_832B/stager_arm_troncato_a78d87b8.c](decompiled/stager_arm_troncato_a78d87b8_832B/stager_arm_troncato_a78d87b8.c) | 🟢 Facile | Stager minimo ARM (`832 B`) decompilato — cortissimo e perfetto per iniziare |
| **3** | [decompiled/stager_arm/stager_arm.c](decompiled/stager_arm/stager_arm.c) | 🟡 Medio | Stager completo ARM |
| **4** | [sessione_telnet.jsonl](sessione_telnet.jsonl) | 🟢 Facile | Log reale dei comandi inviati dal bot sulla sessione Telnet |
