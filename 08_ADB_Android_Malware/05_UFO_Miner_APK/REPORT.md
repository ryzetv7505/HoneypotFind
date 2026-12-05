# 05 — UFO Miner APK (`com.ufo.miner` / CoinHive)

## Sintesi
Campione APK catturato su **ADB `5555/tcp`** tramite **`adb push`** (`sync`) il **2026-12-05 alle `17:46:58 UTC` (`18:46:58 CET`)** dall'IP `112.224.144.203`.

- **File in quarantena (`chmod 400`, mai eseguire)**: `adb_ufo_0d3c687f.apk`
- **Dimensione**: `46,525 B`
- **SHA-256**: `0d3c687ffc30e185b836b99bd07fa2b0d460a090626f6bbbd40a95b98ea70257`
- **Tipo**: Android APK (`PK\x03\x04`), build datata `2018-07-01`

## Sequenza ADB osservata
1. `pm path com.ufo.miner` (verifica se già installato)
2. `adb push /data/local/tmp/ufo.apk` (`sync`)
3. `pm install /data/local/tmp/ufo.apk`
4. `rm -f /data/local/tmp/ufo.apk`
5. `am start -n com.ufo.miner/com.example.test.MainActivity`
6. `ps | grep trinity` (controllo di altri miner concorrenti tipo `trinity`)

## Analisi statica (`assets/run.html` & `classes.dex`)
L'app apre una `WebView` con JavaScript abilitato (`setJavaScriptEnabled`) e carica `assets/run.html`:
- Script: `https://coinhive.com/lib/coinhive.min.js`
- Chiave sito CoinHive: `fwW95bBFO91OKUsz1VhlMEQwxmDBz7XE` (`threads: 4`, `throttle: 0.8`)

Si tratta di un **vecchio worm/cryptominer ADB del 2018** (`ADB.Miner` / `com.ufo.miner`) basato su **CoinHive** (servizio chiuso nel 2019), che continua a propagarsi automaticamente su dispositivi Android con porta `5555` esposta.
