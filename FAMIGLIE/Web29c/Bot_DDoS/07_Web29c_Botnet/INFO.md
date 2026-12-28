# 07 — `.web29c` Multi-Vector DDoS & Bot Killer (ARM)

## Cos'è (in parole semplici)
È un binario ARM completo (`341.2 KB`) catturato il `2026-12-04` dallo stesso blocco `/24` (`AS198364 Banatsync SRL`, Parigi) di `std000`. Contiene moduli di attacco DDoS multi-protocollo e un "bot killer" che scansiona `/proc` per terminare eventuali botnet concorrenti sullo stesso dispositivo.

## Dati principali
- **Server C2 estratto dal binario**: **`77.239.124.166`** (stesso `/24` di `77.239.124.124`)
- **SHA-256**: `4cad28af61589365856dac156dc178423e7fbc56383cafa07c33670e0a008a94`
- **Capacità estratte (analisi statica)**:
  - DDoS **HTTP/2** (`PRI * HTTP/2.0`), **HTTP POST** (`httppost`), **SSDP/UPnP** (`239.255.255.250:1900`, `M-SEARCH`), **SIP** (`:5060`).
  - **Process killer**: ispeziona `/proc/%d/comm`, `/proc/%d/stat`, `/proc/net/tcp`, `/proc/net/tcp6`.
  - Auto-updater: `http://%s/fw.%s`.

## File in quarantena (`chmod 400`, mai eseguire)
- `web29c_4cad28af.elf` (`341,212 B`, ELF 32-bit ARM EABI4, static, stripped)

## Aggiornamento 2026-12-21: configurazione estratta
Analisi solo statica: nessun campione eseguito, nessun server contattato.

**Stringhe in chiaro.** A `0x4da2c`, tra i nomi `FW_CNC_HOSTS` e `FW_RESPAWN`, il binario contiene l'elenco `77[.]239[.]124[.]166,firmwareota[.]duckdns[.]org`: il secondo C2 non era documentato.

**Tabella in stile Mirai**, cifrata con XOR a 1 byte, chiave `0x3a` (il NUL finale non è cifrato):

| Offset | Stringa decifrata |
|---|---|
| `0x4fa28` | `boats[.]dogmuncher[.]xyz` |
| `0x4fa64` | `TSource Engine Query` |
| `0x4fa7c` | `/proc/` |
| `0x4fa84` | `/exe` |
| `0x4fa8c` | `/fd` |
| `0x4fa90` | `45[.]156[.]87[.]102` |

**Limite:** il ruolo di `boats[.]dogmuncher[.]xyz` e `45[.]156[.]87[.]102` non è verificato (C2, loader o residuo di un'altra build).
