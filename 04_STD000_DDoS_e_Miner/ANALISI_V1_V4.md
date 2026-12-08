# Analisi Statica Comparativa `std000` (`v1 → v4`, 25 ore)

L'operatore di `77.239.124.124:8085` (`AS198364 Banatsync SRL`, Parigi) ha ricompilato e ridistribuito **`std000` 4 volte in 25 ore** (sia `armv7l` che `armv4l`). Tutti gli 8 binari sono conservati in quarantena (`chmod 400`, mai eseguiti).

---

## 1. Evoluzione del codice (`ARMv7l` — `312,500 B` su disco)

| Build | Cattura (UTC) | SHA-256 (primi 16) | Segmento `LOAD (R E)` | Delta codice | Offset Blob C2 | Blob C2 identico? |
|---|---|---|---|---|---|---|
| **v1** | `2026-12-03 13:58` | `bf634d4722e7cad7` | `0x4b1ec` (`307,692 B`) | — | `0x046ef4` | Base |
| **v2** | `2026-12-03 18:56` | `86e5786d3e832d38` | `0x4b2f4` (`307,956 B`) | **`+264 B` (`+0x108`)** | `0x046ef4` | **Sì (100%)** |
| **v3** | `2026-12-04 02:33` | `3aa8bcc14f4150fe` | `0x4b51c` (`308,508 B`) | **`+552 B` (`+0x228`)** | `0x04711c` (`+0x228`) | **Sì (100%)** |
| **v4** | `2026-12-04 14:49` | `4b19e300398b4537` | `0x4b684` (`308,868 B`) | **`+360 B` (`+0x168`)** | `0x047284` (`+0x168`) | **Sì (100%)** |

## 2. Evoluzione del codice (`ARMv4l` — `226,444 B` su disco)

| Build | Cattura (UTC) | SHA-256 (primi 16) | Segmento `LOAD (R E)` | Delta codice | Offset Blob C2 | Blob C2 identico? |
|---|---|---|---|---|---|---|
| **v1** | `2026-12-03 13:58` | `caa0f4477d284204` | `0x36024` (`221,220 B`) | — | `0x0327c8` | **Sì (100%)** |
| **v2** | `2026-12-03 18:56` | `1f0170fc94157aa9` | `0x3612c` (`221,484 B`) | **`+264 B` (`+0x108`)** | `0x0327c8` | **Sì (100%)** |
| **v3** | `2026-12-04 02:33` | `736bca84f2343121` | `0x36324` (`221,988 B`) | **`+504 B` (`+0x1f8`)** | `0x0329c0` (`+0x1f8`) | **Sì (100%)** |
| **v4** | `2026-12-04 14:49` | `6e660c8c7b1c7435` | `0x3653c` (`222,524 B`) | **`+536 B` (`+0x218`)** | `0x032bd8` (`+0x218`) | **Sì (100%)** |

---

## 3. Conclusioni forensi sulla v4
1. **Sviluppo attivo continuo**: l'autore sta aggiungendo nuovo codice ogni 6–12 ore (**`+1,176 B`** su ARMv7l e **`+1,304 B`** su ARMv4l in 25 ore). La dimensione totale del file su disco resta identica (`312,500 B` / `226,444 B`) solo perché l'allineamento dei segmenti ELF (`0x10000`) assorbe la crescita nel padding zero tra `LOAD 0` e `LOAD 1`.
2. **Stesso C2 su tutti gli 8 binari**: il blob cifrato ChaCha20-Poly1305 da `36` byte (`001248d11e8ab59c04f271c3193867de4978843897bd2c5e1fac85473617edb7df2205b9`) è **identico byte per byte** in v1, v2, v3 e v4 su entrambe le architetture — si è semplicemente spostato in avanti in `.rodata` per effetto del nuovo codice inserito prima (`0x46ef4` → `0x4711c` → **`0x47284`** su ARMv7l; `0x327c8` → `0x329c0` → **`0x32bd8`** su ARMv4l).
3. **Stesse capacità core**: HTTP/2 + TLS 1.3 DDoS, RandomX XMR miner, scanner Telnet (`wget`/`curl`/`tftp`/`ftpget`), watchdog killer (`watc`/`wdt`) e persistenza (`/etc/rc.*`).

> **Aggiornamento 2026-12-08:** il blob di v1–v4 è stato decifrato: C2 `swissnet711911[.]top`. Vedi [ANALISI_V5_PKGD.md](ANALISI_V5_PKGD.md).
