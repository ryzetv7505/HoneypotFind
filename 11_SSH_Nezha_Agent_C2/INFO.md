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
