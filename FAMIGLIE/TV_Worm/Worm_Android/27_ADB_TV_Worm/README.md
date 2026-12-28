# 27 — ADB push → `tv.apk` (CoinHive) e worm ADB `log` — Guida alla lettura

> **In parole semplici:** un dispositivo già infetto copia via ADB quattro file: un'app che finge di essere un servizio TV e mina con CoinHive, un programma che si propaga ad altri dispositivi ADB, un blocco di dati cifrato e un `nohup`.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Facile | Catena di attacco, campioni con hash, analisi e limiti |
| **2** | [script/run_coinhive_difangato.html](script/run_coinhive_difangato.html) | 🟢 Facile | La pagina del miner caricata dall'app |
| **3** | [decompiled/apk/](decompiled/apk/MainActivity.java) | 🟡 Medio | Java ricostruito con jadx e `AndroidManifest.xml` |
| **4** | [script/rtsh.sh](script/rtsh.sh) | 🟡 Medio | Script di persistenza estratto da `bdat` |
| **5** | [script/emula_arm.py](script/emula_arm.py) | 🔴 Avanzato | Emulatore usato per decifrare `bdat` |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
