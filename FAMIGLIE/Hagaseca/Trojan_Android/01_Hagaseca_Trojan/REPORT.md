# REPORT 01 — Trojan Android `Hagaseca` (`com.hagaseca.thost9`)

> [!CAUTION]
> Campione in quarantena `chmod 400` (`adb_hg_apk_30f4e1bc.apk`): **non installare né eseguire mai**.

---

## 1. Identificativi del campione
- **File locale**: `adb_hg_apk_30f4e1bc.apk`
- **Dimensione**: `41,681 B`
- **Tipo**: Android Package (APK), firmato (`META-INF/HAGASECA.EC`, `HAGASECA.SF`)
- **SHA-256**: `30f4e1bc0cd96d4210765b18533eb0c5343f155a36b1a567132538242487d09c`
- **MD5**: `dfd9c7dee4f4a16d636917de35a510b7`
- **Package / Main**: `com.hagaseca.thost9` / `com.hagaseca.loader.Main`
- **Certificato di firma**: `CN=hagaseca` (`C=Unknown, O=Unknown`), validità `2025-08-03 12:42:19 UTC` → `2299-05-18 12:42:19 UTC`

---

## 2. Telemetria di cattura (`AEGIS // SENTINEL`, porta `5555/tcp`)
Entrambi i nodi hanno seguito lo **stesso identico pattern operativo a 3 connessioni** (2 probe di verifica, poi `adb push` alla 3ª connessione):

1. **Nodo #1 — `31.208.175.13`** (`AS29518 Bredband2 AB`, Göteborg, Svezia):
   - `2026-12-04T08:26:02.187Z` — `[CONNECT] ADB:5555`
   - `2026-12-04T08:39:42.201Z` — `[CONNECT] ADB:5555`
   - `2026-12-04T08:54:55.533Z` — `[CONNECT] ADB:5555` → `[OPEN] sync:\0` → `[ADB-PUSH] /data/data/com.android.shell/.hg_apk,420`
2. **Nodo #2 — `211.241.214.223`** (`AS38661 abcle`, Yongsan-dong, Corea del Sud):
   - `2026-12-05T08:55:21.630Z` — `[CONNECT] ADB:5555`
   - `2026-12-05T09:12:29.585Z` — `[CONNECT] ADB:5555`
   - `2026-12-05T09:21:20.077Z` — `[CONNECT] ADB:5555` → `[OPEN] sync:\0` → `[ADB-PUSH] /data/data/com.android.shell/.hg_apk,420`

---

## 3. Reverse Engineering Statico (Architettura a 3 Stadi)

### Stage 1 — `classes.dex` (`11,292 B`)
- Classi: `Lcom/hagaseca/loader/Main;` e `Lhgl/a;` … `Lhgl/j;`.
- Legge `assets/hg` (`25,852 B`), lo salva/decifra in `<dataDir>/.hg.db` e lo carica in memoria tramite `dalvik.system.BaseDexClassLoader` (`makePathElements` / `makeInMemoryDexElements` su `pathList.dexElements`).

### Stage 2 — `assets/hg` decifrato (`55,956 B` DEX `037`)
- **Algoritmo di decifrazione estratto**: `XOR 0xA5` su tutto `assets/hg` → skip `1` byte (`0x00`) → decompressione **GZIP** → `dex\n037` (`55,956 B`, D8 release `min-api 24`).
- **Offuscamento stringhe**: tutte le `312` stringhe operative sono memorizzate in array Dalvik `fill-array-data` cifrati con **XOR auto-chiavato** (`key = raw[0]`, `plaintext[i] = raw[i+1] ^ key`).
- **Classi principali**: `Lcom/hagaseca/thost9/{AS, Boot, Fore, Main};` + `Lth9/a..z;`.

### Stage 3 — Caricamento dinamico (`com.hagaseca.Stager`)
- Scarica **`tc9.dex`** dentro `<dataDir>/.tc9`, lo carica via `InMemoryDexClassLoader` / `DexClassLoader` ed esegue **`com.hagaseca.tc9.Main.main()`**.

---

## 4. C2 & Infrastruttura Estratta
- **URL C2** (offset Stage-2 `0x0ac08`, XOR `0x70`): **`https://test.hagaseca.com/ws`**
- **IP C2 reale** (DNS `1.1.1.1`): **`82.147.84.96:443`**
- **ASN / Geo C2**: **`AS211860 Nerushenko Vyacheslav Nikolaevich`** (`BAXET`), **Novosibirsk, Russia** (NS Cloudflare: `alina/ignacio.ns.cloudflare.com`).
- **Correlazione diretta**: `82.147.85.101` (stesso ASN `AS211860`, Novosibirsk) ha scansionato la nostra porta `:5555` il `2026-12-04 11:55 UTC`.
- **Protocollo C2**: `HTTP/1.0` upgrade → `WebSocket` su TLS (`X509TrustManager` permissivo in `Lth9/w;` che accetta qualsiasi certificato self-signed), header `user-agent: curl/8.14.1`, `hg-token`, `hg-type: kita` (campagna **`h109`**), cifratura sessione **`AES/CTR/NoPadding`** (`KeyGenerator`).

---

## 5. Capacità, Permessi & Anti-Analisi
- **Auto-attivazione `AccessibilityService` (`com.hagaseca.guard`)**: usa `WRITE_SECURE_SETTINGS` per scrivere direttamente `com.hagaseca.thost9/.AS` in `Settings.Secure` → `enabled_accessibility_services` senza alcun consenso UI.
- **Controllo UI silenzioso**: `BIND_ACCESSIBILITY_SERVICE`, `GestureDescription$StrokeDescription`, `dispatchGesture`, `getRootInActiveWindow`, `isClickable`, `performGlobalAction`.
- **Server locale & Persistenza**: `ServerSocket` (`com.hagaseca.as_server`), `Boot` (`BOOT_COMPLETED`), `Fore` (`FOREGROUND_SERVICE_SPECIAL_USE`), `com.hagaseca.threads_mon`, `com.hagaseca.Keeper`.
- **Anti-Frida**: legge `/proc/self/maps` cercando `frida`; se rilevato stampa **`"HAGASECA: GOODNIGHT"`** ed esce.
- **Fingerprinting**: `getprop ro.build.version.release`, `ro.product.cpu.abi`, `ro.product.brand`, `ro.product.name`, `init.svc.adbd`, `/proc/cpuinfo`, `/proc/meminfo`, `android_id`.
