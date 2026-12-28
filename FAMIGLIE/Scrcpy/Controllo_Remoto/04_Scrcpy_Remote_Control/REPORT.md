# REPORT 04 — Controllo Remoto `scrcpy-server` v4.1 su ADB

> [!CAUTION]
> File in quarantena `chmod 400` (`adb_scrcpy_server_deacb991.jar`): **sola lettura, non eseguire**.

---

## 1. Identificativi del campione
- **File locale**: `adb_scrcpy_server_deacb991.jar`
- **Dimensione**: `733,706 B`
- **Tipo**: Android package / JAR (`classes.dex` `2,301,848 B`, compilato AGP `9.1.0`, Kotlin)
- **SHA-256**: `deacb991ed2509715160ffdc7907e47b4160eb30d1566217e9047fd5b8850cae`
- **MD5**: `7223f4d0753e9a9ebc43d10c51d01439`

---

## 2. Telemetria completa della sessione (`AEGIS // SENTINEL`, porta `5555/tcp`)
- **IP attaccante**: **`190.66.14.226`** (`AS3816 COLOMBIA TELECOMUNICACIONES S.A. ESP BIC`, Mocoa, Colombia)
- **Sequenza esatta osservata**:
  1. `2026-12-04T14:59:58.785Z` — `[CONNECT] ADB:5555` (verifica iniziale porta aperta)
  2. `2026-12-04T15:02:31.998Z` — `[OPEN] shell:echo OK` (test esecuzione shell)
  3. `2026-12-04T15:15:01.494Z` — `[OPEN] shell:` (apertura shell interattiva)
  4. `2026-12-04T15:15:08.001Z` — `[OPEN] sync:` → `[ADB-PUSH] /data/local/tmp/scrcpy-server.jar,33188` (upload del server)
  5. `2026-12-04T15:15:10.848Z` — `[OPEN] reverse:forward:localabstract:scrcpy_357fb426;tcp:27183` (tunnel inverso video/input)
  6. `2026-12-04T15:15:11.315Z` — `[OPEN] localabstract:scrcpy_357fb426`
  7. `2026-12-04T15:15:11.326Z` — `[OPEN] shell:CLASSPATH=/data/local/tmp/scrcpy-server.jar app_process / com.genymobile.scrcpy.Server 4.1 scid=357fb426 log_level=info audio=false tunnel_forward=true`
  8. `2026-12-04T15:15:20.353Z` – `15:15:27.836Z` — 3 tentativi consecutivi di **`[OPEN] reboot:`** dopo il mancato avvio del flusso video.

---

## 3. Analisi Statica & Valutazione
- **Origine del binario**: server ufficiale **Genymobile `scrcpy`** (classi `Lcom/genymobile/scrcpy/Server;`, `Options`, `FakeContext`, `AsyncProcessor`, nessuna classe backdoor/malware aggiunta).
- **Scopo dell'attacco**: attacco interattivo (**non un bot cieco**) mirato a **vedere lo schermo e controllare touch/tastiera** di dispositivi Android con ADB esposto su Internet (spesso usato per svuotare app bancarie, wallet crypto o attivare impostazioni manuali su TVBox/telefoni).
