# 05 — UFO Miner APK (`com.ufo.miner` / CoinHive)

## Summary
APK sample captured on **ADB `5555/tcp`** via **`adb push`** (`sync`) on **2026-12-05 at `17:46:58 UTC` (`18:46:58 CET`)** from IP `112.224.144.203`.

- **Quarantined file (`chmod 400`, never execute)**: `adb_ufo_0d3c687f.apk`
- **Size**: `46,525 B`
- **SHA-256**: `0d3c687ffc30e185b836b99bd07fa2b0d460a090626f6bbbd40a95b98ea70257`
- **Type**: Android APK (`PK\x03\x04`), build dated `2018-07-01`

## Observed ADB sequence
1. `pm path com.ufo.miner` (checks whether it is already installed)
2. `adb push /data/local/tmp/ufo.apk` (`sync`)
3. `pm install /data/local/tmp/ufo.apk`
4. `rm -f /data/local/tmp/ufo.apk`
5. `am start -n com.ufo.miner/com.example.test.MainActivity`
6. `ps | grep trinity` (check for other competing miners such as `trinity`)

## Static analysis (`assets/run.html` & `classes.dex`)
The app opens a `WebView` with JavaScript enabled (`setJavaScriptEnabled`) and loads `assets/run.html`:
- Script: `https://coinhive.com/lib/coinhive.min.js`
- CoinHive site key: `fwW95bBFO91OKUsz1VhlMEQwxmDBz7XE` (`threads: 4`, `throttle: 0.8`)

It is an **old 2018 ADB worm/cryptominer** (`ADB.Miner` / `com.ufo.miner`) based on **CoinHive** (service shut down in 2019), which keeps spreading automatically to Android devices with port `5555` exposed.
