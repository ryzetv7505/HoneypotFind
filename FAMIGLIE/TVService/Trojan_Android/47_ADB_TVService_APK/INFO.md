# 47 — ADB: app Android "tvservice" con payload nativi

Analisi solo statica (2026-12-19): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `7e94f25b336c8fef_adb_android-prod-3.0.0-979.apk` | 1914027 B | `7e94f25b336c8fef9504cb3318529fc770cbbfd2f199379c3179306894786659` |

## Funzionamento (`com.tvservice.app`)

Permessi: avvio al boot, servizio in primo piano, Internet; dichiara un *device admin* (`Gt`), che rende più difficile disinstallarla.

1. `Aq` (activity) avvia il servizio `Dw` e si chiude; `Fr` lo riavvia a `BOOT_COMPLETED`.
2. `Dw` mostra una notifica vuota (canale "background sync") e carica la libreria nativa: `files/current.so` se esiste (**aggiornamento scaricato a runtime**), altrimenti `libsysbinder.so`.
3. Chiama `init(filesDir)` e `run()`; il codice di ritorno "UPDATE_AVAILABLE" chiude il processo per ripartire con la nuova libreria.
4. Dopo 5 s copia `assets/a3` (ARM) o `assets/a6` (ARM64) in `files/.s` e lo lancia con `setsid nohup .s -w <pid>` provando `su`, `/system/xbin/su`, `/system/bin/su`, `/sbin/su` e infine `/system/bin/sh` (probabile guardiano che tiene vivo il servizio).

I nomi (`su`, percorsi, `tvsvc`, `sysbinder`) sono offuscati con XOR a chiave fissa per array: decodificati.

## IOC

Package `com.tvservice.app`, `libsysbinder.so`, `files/current.so`, `files/.s`, canale di notifica `tv-svc`.

## Limiti

`a3` e `a6` sono impacchettati con un UPX modificato (magic azzerato): ripristinandolo `upx` rifiuta i dati ("compressed data violation"), quindi **il loro contenuto è ignoto**. In `libsysbinder.so` (strippata) stringhe e C2 non sono leggibili; la decompilazione è completa ma senza nomi.

## Variante `verified.apk` (2026-12-21)

| File | Dimensione | SHA-256 |
|---|---:|---|
| `9e327adf533746c0_adb_verified.apk` | 1914027 B | `9e327adf533746c0914376f30b665d39365f0d7e576d86679a786022b73b81dc` |

Stesso pacchetto `com.tvservice.app`: `assets/a3`, `assets/a6`, le due `libsysbinder.so` e il `AndroidManifest.xml` sono **identici** alla versione `3.0.0-979`. Cambia solo il codice Java (`Aq`, `Dw`, `Fr`): aggiunge il ripiego `startService`/`Notification.Builder` per Android precedente alla 8 (SDK < 26), cioè estende la compatibilità a TV box più vecchi. File modificati in `decompiled/java_variante_verified/`.

## Firma dell'APK (verificata con REA 7.2.0, 2026-12-21)

Le due APK della famiglia (`7e94f25b…`, versione 3.0.0-979, e `9e327adf…`, `verified.apk`) sono firmate con **lo stesso certificato** (schemi v2 e v3; assente v1; i digest dichiarati corrispondono al file):

| Campo | Valore |
|---|---|
| Soggetto = emittente | `C=US, ST=Unknown, L=Unknown, O=Unknown, OU=Unknown, CN=John Doe` (autofirmato, tipico di un keystore generato con valori predefiniti) |
| Seriale | `EC1940509384B4B2` |
| Validità | 2026-10-26 → 2054-03-13 |
| SHA-256 del certificato | `3376f872e722c04d3171414ac4eda4fe3ed07b1b6a4cb9eade18b1eac7f3a5c9` |

Questo lega le due versioni allo stesso keystore (stesso autore o stessa pipeline di build), oltre ai payload identici. L'impronta può servire per cercare altre APK dello stesso gruppo.
