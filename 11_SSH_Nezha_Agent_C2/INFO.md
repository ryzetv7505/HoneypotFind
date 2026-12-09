# 11 — SSH `nezha-rs` Agent / RAT (`dash-server.132546.xyz:8007`)

## Cos'è (in parole semplici)
Un attaccante ha effettuato brute-force SSH (`104.244.79.113`, `AS53667 FranTech Solutions`, Lussemburgo) e — dopo aver superato tutti i nuovi check anti-honeypot (`echo $((1+1))`, test di scrittura `umask 077`, `nslookup`, `command -v wget`) — ha lanciato l'installazione di **`nezha-rs`** (un agent di controllo remoto / RAT scritto in Rust) configurato con il proprio server C2 e un bot Telegram di notifica.

## Dati & IOC estratti (`2026-12-05 09:17:34 UTC`)
- **Sorgente SSH**: `104.244.79.113` (`AS53667 FranTech Solutions`, Roost, Lussemburgo)
- **Server C2 (`NZ_SERVER`)**: **`dash-server.132546.xyz:8007`** → **`66.187.5.175:8007`** (`NZ_TLS=false`)
- **Server payload (`--download-base`)**: **`http://sock-server.132546.xyz/nezha/v2.1.0`** → **`208.75.135.248`**
- **Script dropper**: `https://raw.githubusercontent.com/nezha-rs/agent-rust/main/agent2.sh`
- **Repository upstream osservato**: `https://github.com/nezha-rs/nezha-rs` (`nezha-rs/agent-rust`)
- **Seconda cattura (`2026-12-06 23:48:09 UTC`)**: stesso IP (`104.244.79.113`) e stesso comando `wget`; file salvato in quarantena con identico SHA-256 (`88024f63...`).
- **Credenziali / Bot estratti dal comando**:
  - `NZ_CLIENT_SECRET`: `LluIEPW4YELMU0q73fVmuGftFqao4C3j`
  - `TG_BOT_TOKEN`: `8852603513:AAFNtQq38ZwzTRl4s2OuqV4JgxbzTtYLNtQ`
  - `TG_CHAT_ID`: `-1004362596133`

## File in quarantena (`chmod 400`, mai eseguire)
- `agent2.sh` (`118 KB`, `2,847` righe, installer `nezha-rs` v2.1.0) — SHA-256: `88024f63821ddad4e004f237ad3b0960c3b930a7031a542e79bf0c7d79aead42`

## Aggiornamento 2026-12-09

Lo stesso indirizzo (`104.244.79.113`) ha ripetuto il comando `wget … agent.sh` con gli stessi parametri alle `08:07:54 UTC`. L'honeypot ha salvato anche la pagina `hxxp://sock-server.132546[.]xyz/nezha/v2.1.0` (indice di directory, `6573` byte, SHA-256 `9de687838d361b1226c9d61fcdde2df4deb7f46987c8e92eacc428c80c26d604`): elenca, datati `02-Dec-2026 15:40`, `SHA256SUMS.txt`, `manifest.json` e gli agenti `nezha-agent-rust-v2.1.0-*` (e le versioni `UPX-…`) per Linux (arm64, armv5/6/7, mips32 e mips64 big e little endian, ppc32/64, s390x, x86 e x86-64), OpenBSD (arm64, armv5/6/7, x86 e x86-64) e Windows x86-64. Il file è [nezha_v2.1.0_index_9de68783.html](nezha_v2.1.0_index_9de68783.html). Il server offre quindi build per decine di architetture; nessun binario è stato scaricato dall'honeypot.
