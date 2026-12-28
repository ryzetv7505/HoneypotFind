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

## Aggiornamento 2026-12-15: indice HTTP `/nezha/v2.1.0` su un secondo dominio

Il 2026-12-14 11:20 UTC un login SSH come `root` da `104.244.79[.]113` ha scaricato `hxxp://sock-server[.]132546[.]xyz/nezha/v2.1.0`. Il sensore ha salvato **una pagina HTML di indice di directory** («Index of /nezha/v2.1.0/», 6573 byte), non un binario.

| File | SHA-256 | Dimensione |
|---|---|---|
| `0f79b5aa001642f4_ssh_v2.1.0` | `0f79b5aa001642f46e224704c891205be8d9efb690e0462d5b6e982afcd2f91a` | 6573 B |

Contenuto dell'indice (voci datate `13-Dec-2026 15:22`):
- `SHA256SUMS.txt` e `manifest.json`;
- 25 agenti `nezha-agent-rust-v2.1.0-<piattaforma>-static-elf`: 19 per Linux (arm64, armv5te, armv6, armv7 soft e hard float, mips32 e mips64 big e little endian con hard e soft float, ppc32, ppc64 be e le, s390x, x86-32, x86-64) e 6 per OpenBSD (arm64, armv5te, armv6, armv7, x86-32, x86-64);
- due build senza numero di versione: `nezha-agent-rust-x86_64-pc-windows-msvc.exe` (Windows) e `nezha-agent-rust-x86_64-unknown-linux-gnu`;
- 14 varianti `UPX-nezha-agent-rust-v2.1.0-…` (Linux, impacchettate con UPX).

Il dominio `sock-server[.]132546[.]xyz` condivide il dominio padre `132546[.]xyz` con `dash-server[.]132546[.]xyz` (C2 di questa cartella), quindi è la stessa infrastruttura o lo stesso operatore. I binari elencati non sono stati scaricati dal sensore.
