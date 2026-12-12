# 27 — ADB push → `tv.apk` (CoinHive) e worm ADB `log`

Catturato il 2026-12-12 dall'origine `66.183.103[.]46`. I binari non sono nel repository.

## File
- `tv.apk` (package `com.google.home.tv`, nome ingannevole): una `WebView` apre `assets/run.html`, che carica `coinhive.min.js` (4 thread, throttle 0.8) e passa in secondo piano; receiver al boot. CoinHive ha chiuso nel 2019, quindi il miner non produce più nulla.
- `log` (ELF ARM, offuscato con predicati opachi): le stringhe mostrano un propagatore ADB (`adb -s %s:5555 shell ...`, `pm install`, `am start`, `rm -rf /data/local/tmp/*`) e i file `bdat`, `lk.txt`, `m7m`, `rig`, `rtsh.sh` in `/data/local/tmp`.
- `bdat` (334 752 byte, entropia 8,00): dati cifrati, **non decifrati**.
- `nohup` (ELF ARM): utility `nohup` ("Usage: %s [-n] program args..."), di per sé non malevola.

## Limiti
Per l'offuscamento il decompilato di `log` non è leggibile a livello di logica; il comportamento descritto viene dalle stringhe.

## Campioni
| File | Byte | SHA-256 |
|---|---:|---|
| `adb_log` | 235292 | `608ee011537005f368c9731f4c4dee6a247b620cde52908ed0678df28c617971` |
| `adb_tv.apk` | 46582 | `7a48c93c5cb63a09505a009260d1cca8203285e0c1c6ff5b0df9cbb470820865` |
| `adb_bdat` | 334752 | `d4e8c642ac8485d2ac316f16b5ed2285c93734c62a3e1bc2852a49f3737053c5` |
| `adb_nohup` | 153208 | `d7188b8c575367e10ea8b36ec7cca067ef6ce6d26ffa8c74b3faa0b14ebb8ff0` |

## Rilevamento
Regole YARA in `yara/adb_tv_worm.yar`; IOC in `ioc_feeds/`.
