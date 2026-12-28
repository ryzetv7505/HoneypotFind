# REPORT 01 — Android Trojan `Hagaseca` (`com.hagaseca.thost9`)

> [!CAUTION]
> Sample quarantined with `chmod 400` (`adb_hg_apk_30f4e1bc.apk`): **never install or execute it**.

---

## 1. Sample identifiers
- **Local file**: `adb_hg_apk_30f4e1bc.apk`
- **Size**: `41,681 B`
- **Type**: Android Package (APK), signed (`META-INF/HAGASECA.EC`, `HAGASECA.SF`)
- **SHA-256**: `30f4e1bc0cd96d4210765b18533eb0c5343f155a36b1a567132538242487d09c`
- **MD5**: `dfd9c7dee4f4a16d636917de35a510b7`
- **Package / Main**: `com.hagaseca.thost9` / `com.hagaseca.loader.Main`
- **Signing certificate**: `CN=hagaseca` (`C=Unknown, O=Unknown`), valid `2025-08-03 12:42:19 UTC` → `2299-05-18 12:42:19 UTC`

---

## 2. Capture telemetry (`AEGIS // SENTINEL`, port `5555/tcp`)
Both nodes followed the **exact same 3-connection operational pattern** (2 verification probes, then `adb push` on the 3rd connection):

1. **Node #1 — `31.208.175.13`** (`AS29518 Bredband2 AB`, Gothenburg, Sweden):
   - `2026-12-04T08:26:02.187Z` — `[CONNECT] ADB:5555`
   - `2026-12-04T08:39:42.201Z` — `[CONNECT] ADB:5555`
   - `2026-12-04T08:54:55.533Z` — `[CONNECT] ADB:5555` → `[OPEN] sync:\0` → `[ADB-PUSH] /data/data/com.android.shell/.hg_apk,420`
2. **Node #2 — `211.241.214.223`** (`AS38661 abcle`, Yongsan-dong, South Korea):
   - `2026-12-05T08:55:21.630Z` — `[CONNECT] ADB:5555`
   - `2026-12-05T09:12:29.585Z` — `[CONNECT] ADB:5555`
   - `2026-12-05T09:21:20.077Z` — `[CONNECT] ADB:5555` → `[OPEN] sync:\0` → `[ADB-PUSH] /data/data/com.android.shell/.hg_apk,420`

---

## 3. Static Reverse Engineering (3-Stage Architecture)

### Stage 1 — `classes.dex` (`11,292 B`)
- Classes: `Lcom/hagaseca/loader/Main;` and `Lhgl/a;` … `Lhgl/j;`.
- Reads `assets/hg` (`25,852 B`), saves/decrypts it to `<dataDir>/.hg.db` and loads it in memory via `dalvik.system.BaseDexClassLoader` (`makePathElements` / `makeInMemoryDexElements` on `pathList.dexElements`).

### Stage 2 — decrypted `assets/hg` (`55,956 B` DEX `037`)
- **Extracted decryption algorithm**: `XOR 0xA5` over the whole `assets/hg` → skip `1` byte (`0x00`) → **GZIP** decompression → `dex\n037` (`55,956 B`, D8 release `min-api 24`).
- **String obfuscation**: all `312` operational strings are stored in encrypted Dalvik `fill-array-data` arrays using a **self-keyed XOR** (`key = raw[0]`, `plaintext[i] = raw[i+1] ^ key`).
- **Main classes**: `Lcom/hagaseca/thost9/{AS, Boot, Fore, Main};` + `Lth9/a..z;`.

### Stage 3 — Dynamic loading (`com.hagaseca.Stager`)
- Downloads **`tc9.dex`** into `<dataDir>/.tc9`, loads it via `InMemoryDexClassLoader` / `DexClassLoader` and runs **`com.hagaseca.tc9.Main.main()`**.

---

## 4. Extracted C2 & Infrastructure
- **C2 URL** (Stage-2 offset `0x0ac08`, XOR `0x70`): **`https://test.hagaseca.com/ws`**
- **Real C2 IP** (DNS `1.1.1.1`): **`82.147.84.96:443`**
- **C2 ASN / Geo**: **`AS211860 Nerushenko Vyacheslav Nikolaevich`** (`BAXET`), **Novosibirsk, Russia** (Cloudflare NS: `alina/ignacio.ns.cloudflare.com`).
- **Direct correlation**: `82.147.85.101` (same ASN `AS211860`, Novosibirsk) scanned our port `:5555` on `2026-12-04 11:55 UTC`.
- **C2 protocol**: `HTTP/1.0` upgrade → `WebSocket` over TLS (permissive `X509TrustManager` in `Lth9/w;` that accepts any self-signed certificate), header `user-agent: curl/8.14.1`, `hg-token`, `hg-type: kita` (campaign **`h109`**), session encryption **`AES/CTR/NoPadding`** (`KeyGenerator`).

---

## 5. Capabilities, Permissions & Anti-Analysis
- **Self-enabling `AccessibilityService` (`com.hagaseca.guard`)**: uses `WRITE_SECURE_SETTINGS` to write `com.hagaseca.thost9/.AS` directly into `Settings.Secure` → `enabled_accessibility_services` without any UI consent.
- **Silent UI control**: `BIND_ACCESSIBILITY_SERVICE`, `GestureDescription$StrokeDescription`, `dispatchGesture`, `getRootInActiveWindow`, `isClickable`, `performGlobalAction`.
- **Local server & Persistence**: `ServerSocket` (`com.hagaseca.as_server`), `Boot` (`BOOT_COMPLETED`), `Fore` (`FOREGROUND_SERVICE_SPECIAL_USE`), `com.hagaseca.threads_mon`, `com.hagaseca.Keeper`.
- **Anti-Frida**: reads `/proc/self/maps` looking for `frida`; if detected it prints **`"HAGASECA: GOODNIGHT"`** and exits.
- **Fingerprinting**: `getprop ro.build.version.release`, `ro.product.cpu.abi`, `ro.product.brand`, `ro.product.name`, `init.svc.adbd`, `/proc/cpuinfo`, `/proc/meminfo`, `android_id`.
