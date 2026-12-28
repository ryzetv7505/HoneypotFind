# 27 — ADB push → `tv.apk` (CoinHive) e worm ADB `log` — Reading guide

> **In plain words:** an already-infected device pushes four files over ADB: an app that poses as a TV service and mines with CoinHive, a program that spreads to other ADB devices, an encrypted data blob and a `nohup`.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Attack chain, hashed samples, analysis and limitations |
| **2** | [script/run_coinhive_defanged.html](script/run_coinhive_defanged.html) | 🟢 Easy | The miner page loaded by the app |
| **3** | [decompiled/apk/](decompiled/apk/MainActivity.java) | 🟡 Medium | Java reconstructed with jadx and `AndroidManifest.xml` |
| **4** | [script/rtsh.sh](script/rtsh.sh) | 🟡 Medium | Persistence script extracted from `bdat` |
| **5** | [script/emula_arm.py](script/emula_arm.py) | 🔴 Advanced | Emulator used to decrypt `bdat` |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
