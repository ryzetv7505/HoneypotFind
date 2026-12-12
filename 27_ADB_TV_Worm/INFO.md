# 27 — ADB push → `tv.apk` (CoinHive) e worm ADB `log`

Catturato il 2026-12-12 dall'origine `66.183.103[.]46`. I binari non sono nel repository.

## File
- `tv.apk` (package `com.google.home.tv`, nome ingannevole): una `WebView` apre `assets/run.html`, che carica `coinhive.min.js` (4 thread, throttle 0.8) e passa in secondo piano; receiver al boot. CoinHive ha chiuso nel 2019, quindi il miner non produce più nulla.
- `log` (ELF ARM, offuscato con predicati opachi): le stringhe mostrano un propagatore ADB (`adb -s %s:5555 shell ...`, `pm install`, `am start`, `rm -rf /data/local/tmp/*`) e i file `bdat`, `lk.txt`, `m7m`, `rig`, `rtsh.sh` in `/data/local/tmp`.
- `bdat` (334 752 byte): contenitore cifrato, **decifrato** (vedi sotto).
- `nohup` (ELF ARM): utility `nohup` ("Usage: %s [-n] program args..."), di per sé non malevola.

## `bdat` decifrato (2026-12-12)
Metodo: `log` eseguito in un emulatore ARM con chiamate di sistema finte (`emula_arm.py`), quindi senza toccare sistema o rete.
1. `log` salta i primi 128 byte di `bdat` (stringa casuale) e copia il resto in `/sdcard/33`.
2. Lo decifra in `/sdcard/44`: è un **archivio 7z** (SHA-256 `4c01f4f46db82b14138c5f9b6a562e63858d4d022249abc7441bea24bbc0b295`), senza password, con file datati 2018. L'algoritmo di cifratura non è stato riscritto: la decifratura la esegue il codice del campione emulato.
3. Estrae `tv.apk` (identico a quello catturato), `rtsh.sh` e `rig`, li rende eseguibili, cancella `/sdcard/33` e `44`, ed esegue `rtsh.sh`.

### `rtsh.sh` (SHA-256 `fc0981f8a2721e00f003979ef4cfe1c2fd71cb3eab7ad63eeeff4738af54f778`)
Rimuove `Test.apk`, `com.example.test`, `1.bin`, `7.bin`, `ak.bin`, `ip.dat` (infezioni precedenti o concorrenti); rimonta `/system` in scrittura; salva `ddexe` e `debuggerd` come `*_real` e li sostituisce con script che avviano `/data/local/tmp/log` a ogni esecuzione (persistenza con contesto SELinux `system_file`); poi cancella se stesso.

### `rig` (SHA-256 `aa85b6b8bcd3d90c2221bd6431733463d5660bf6ef3d4f0d8a9c08c07288aaed`)
ELF ARM statico: **XMRig 2.6.3** (cryptonight). Configurazione incorporata, in chiaro:
- wallet `44XT4KvmobTQfeWa6PCQF5RDosr2MLWm43AsaE3o5iNRXXTfDbYk2VPHTVedTQHZyfXNzMn8YYF2466d3FSDT7gJS8gdHAr`
- pool `139.99.9[.]133:5555` e `78.46.89[.]102:7777`
- log in `/data/local/tmp/xig.log`
(L'altro indirizzo Monero presente, `48edfHu7…`, è quello di donazione standard di XMRig.)

## Limiti
Il decompilato di `log` resta offuscato a livello di codice (predicati opachi); il comportamento è però ricostruito dalla traccia di esecuzione emulata, non solo dalle stringhe.

## Campioni
| File | Byte | SHA-256 |
|---|---:|---|
| `adb_log` | 235292 | `608ee011537005f368c9731f4c4dee6a247b620cde52908ed0678df28c617971` |
| `adb_tv.apk` | 46582 | `7a48c93c5cb63a09505a009260d1cca8203285e0c1c6ff5b0df9cbb470820865` |
| `adb_bdat` | 334752 | `d4e8c642ac8485d2ac316f16b5ed2285c93734c62a3e1bc2852a49f3737053c5` |
| `adb_nohup` | 153208 | `d7188b8c575367e10ea8b36ec7cca067ef6ce6d26ffa8c74b3faa0b14ebb8ff0` |

## Rilevamento
Regole YARA in `yara/adb_tv_worm.yar`; IOC in `ioc_feeds/`.
