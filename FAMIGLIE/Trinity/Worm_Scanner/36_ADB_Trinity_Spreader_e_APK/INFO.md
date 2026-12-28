# 36 — ADB: 'trinity' (diffusore) e payload collegati (APK, blob cifrati)

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `63946c28efa91980_adb_trinity` | 239.388 B | `63946c28efa919809c03be75a3937c4be80589a9df79cd1be72037d493b70857` |
| `a1b6223a3ecb37b9_adb_endat` | 334.816 B | `a1b6223a3ecb37b9f7e4a52909a08d9fd8f8f80aee46466127ea0f078c7f5437` |
| `0542f7553bf2d9b3_adb_probe_sensor.pr` | 131.072 B | `0542f7553bf2d9b3fe91b20558984f26c7e1c876e737a2689595b759b04e2ed5` |
| `5a73972a40f2c888_adb_youtube_tv_armeabi-v7a.apk` | 23.283.439 B | `5a73972a40f2c8888963d832861ddda29ca251f72f8a31db34e941087cd97f1a` |
| `121337afd2bede59_adb_gms_tv_armeabi-v7a.apk` | 47.988.979 B | `121337afd2bede59d6f91edac7e32af3542de7b60aba3f895e45fcd013aca4a6` |

## `trinity` (239.388 B)

ELF ARM statico (GCC 4.8, jemalloc), strippato. Pilota il binario `adb` con stringhe di formato: `adb connect %s`, `adb -s %s:5555 push|install|shell`, `pm path`, `am start -n`, `chmod 0755`, `ps | grep`, `su -c`. Usa questi percorsi sul bersaglio: `/data/local/tmp/{trinity,endat,m7m,xig,rtsh.sh,ufo.apk,nohup,lock0.txt}` e annota `uid=%d` in `/data/local/tmp/scan.txt`. Contiene anche il comando `rm -rf /data/local/tmp/*` (pulizia). Compone indirizzi IPv4 con `%d.%d.%d.%d`; non è stato ricostruito come ottiene i bersagli.

Ruolo: **diffusore ADB** che trasforma un dispositivo infetto in scanner di altri.

## `endat` (334.816 B) e `probe.bin` (131.072 B)

Entrambi senza struttura riconoscibile: tutti i 256 valori di byte, entropia 7,998-7,999 bit/byte. Sono dati cifrati o compressi. Il nome `endat` coincide con `/data/local/tmp/endat` di `trinity`, quindi è con ogni probabilità un suo payload. `probe.bin` è un campione ricevuto sulla porta ADB senza altro contesto. **Contenuto non decifrato.**

## I due APK

| | `youtube_tv_armeabi-v7a.apk` | `gms_tv_armeabi-v7a.apk` |
|---|---|---|
| Package | `com.google.android.youtube.tv` 5.23.300 (523300320) | componenti Google Play Services |
| Firma | **assente** (nessun `CERT.*`) | certificato AOSP "Android" di test (2008), MD5withRSA |
| Librerie | `libcobalt.so`, `libcronet`, `libelements.so`, ecc. | non esaminate nel dettaglio |

Controlli fatti: permessi, host contenuti nei DEX/librerie/HTML, import e stringhe delle `.so` minori. **Non è emerso codice estraneo a YouTube/Google** (nessun host non Google, nessun comando o payload incorporato). Sono quindi app apparentemente legittime ma **rifirmate o senza firma**, usate come esca/"carico" in una consegna ADB; l'unico indizio di manomissione è la firma. Un confronto byte per byte con le release ufficiali non è stato possibile (nessun accesso al riferimento).

## IOC

SHA-256 dei cinque file nella tabella sopra. Percorsi sul dispositivo: `/data/local/tmp/trinity`, `endat`, `m7m`, `xig`, `rtsh.sh`, `ufo.apk`, `lock0.txt`, `scan.txt`.

## Limiti

`endat`/`probe.bin` non decifrati; APK non confrontati con gli originali; `m7m`, `xig`, `rtsh.sh`, `ufo.apk` citati da `trinity` ma **non catturati**.

## Decompilazione

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), poi `clean_c.py`: tolti i commenti WARNING di Ghidra e, dove indicato, le funzioni di libreria.

| File in `decompiled/` | Dimensione | Cosa contiene |
|---|---:|---|
| `adb_trinity.c` | 1,315 KB | esportazione completa Ghidra |
| `adb_trinity.indice_funzioni.tsv` | 16 KB | indirizzo, righe, nome |
| `gms_tv/` | cartella | classi selezionate e `AndroidManifest.xml` |
| `youtube_tv/` | cartella | classi selezionate e `AndroidManifest.xml` |

`trinity` è strippato (codice PIC): Ghidra non risolve le stringhe, quindi c'è l'esportazione completa e l'indice funzioni ma non una selezione automatica. Per gli APK sono incluse solo le classi che usano `exec`, `ProcessBuilder`, `DexClassLoader`, `su` o `/data/local/tmp` (5 per YouTube TV, 10 per GMS) e il manifest: tutte le altre sono codice Google (8.384 e 62.911 file decompilati con jadx, non conservati). Le classi segnalate sono usi legittimi (tracciamento perfetto, ricerca di librerie, DroidGuard).
