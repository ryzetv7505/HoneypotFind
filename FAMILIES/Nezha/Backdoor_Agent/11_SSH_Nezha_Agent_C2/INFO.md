# 11 — SSH `nezha-rs` Agent / RAT (`dash-server.132546.xyz:8007`)

## What it is (in plain words)
An attacker brute-forced SSH (`104.244.79.113`, `AS53667 FranTech Solutions`, Luxembourg) and — after passing all the new anti-honeypot checks (`echo $((1+1))`, `umask 077` write test, `nslookup`, `command -v wget`) — launched the installation of **`nezha-rs`** (a remote-control agent / RAT written in Rust) configured with their own C2 server and a Telegram notification bot.

## Extracted data & IOCs (`2026-12-05 09:17:34 UTC`)
- **SSH source**: `104.244.79.113` (`AS53667 FranTech Solutions`, Roost, Luxembourg)
- **Server C2 (`NZ_SERVER`)**: **`dash-server.132546.xyz:8007`** → **`66.187.5.175:8007`** (`NZ_TLS=false`)
- **Payload server (`--download-base`)**: **`http://sock-server.132546.xyz/nezha/v2.1.0`** → **`208.75.135.248`**
- **Dropper script**: `https://raw.githubusercontent.com/nezha-rs/agent-rust/main/agent2.sh`
- **Observed upstream repository**: `https://github.com/nezha-rs/nezha-rs` (`nezha-rs/agent-rust`)
- **Second capture (`2026-12-06 23:48:09 UTC`)**: same IP (`104.244.79.113`) and same `wget` command; file saved in quarantine with identical SHA-256 (`88024f63...`).
- **Credentials / bot extracted from the command**:
  - `NZ_CLIENT_SECRET`: `LluIEPW4YELMU0q73fVmuGftFqao4C3j`
  - `TG_BOT_TOKEN`: `8852603513:AAFNtQq38ZwzTRl4s2OuqV4JgxbzTtYLNtQ`
  - `TG_CHAT_ID`: `-1004362596133`

## Quarantined files (`chmod 400`, never execute)
- `agent2.sh` (`118 KB`, `2,847` lines, `nezha-rs` v2.1.0 installer) — SHA-256: `88024f63821ddad4e004f237ad3b0960c3b930a7031a542e79bf0c7d79aead42`

## Update 2026-12-09

The same address (`104.244.79.113`) repeated the `wget … agent.sh` command with the same parameters at `08:07:54 UTC`. The honeypot also saved the page `hxxp://sock-server.132546[.]xyz/nezha/v2.1.0` (directory index, `6573` bytes, SHA-256 `9de687838d361b1226c9d61fcdde2df4deb7f46987c8e92eacc428c80c26d604`): it lists, dated `02-Dec-2026 15:40`, `SHA256SUMS.txt`, `manifest.json` and the `nezha-agent-rust-v2.1.0-*` agents (and the `UPX-…` versions) for Linux (arm64, armv5/6/7, mips32 and mips64 big and little endian, ppc32/64, s390x, x86 and x86-64), OpenBSD (arm64, armv5/6/7, x86 and x86-64) and Windows x86-64. The file is [nezha_v2.1.0_index_9de68783.html](nezha_v2.1.0_index_9de68783.html). The server therefore offers builds for dozens of architectures; no binary was downloaded by the honeypot.

## Update 2026-12-15: HTTP index `/nezha/v2.1.0` on a second domain

On 2026-12-14 11:20 UTC an SSH login as `root` from `104.244.79[.]113` downloaded `hxxp://sock-server[.]132546[.]xyz/nezha/v2.1.0`. The sensor saved **an HTML directory-index page** ("Index of /nezha/v2.1.0/", 6573 bytes), not a binary.

| File | SHA-256 | Size |
|---|---|---|
| `0f79b5aa001642f4_ssh_v2.1.0` | `0f79b5aa001642f46e224704c891205be8d9efb690e0462d5b6e982afcd2f91a` | 6573 B |

Index contents (entries dated `13-Dec-2026 15:22`):
- `SHA256SUMS.txt` and `manifest.json`;
- 25 agents `nezha-agent-rust-v2.1.0-<piattaforma>-static-elf`: 19 for Linux (arm64, armv5te, armv6, armv7 soft and hard float, mips32 and mips64 big and little endian with hard and soft float, ppc32, ppc64 be and le, s390x, x86-32, x86-64) and 6 for OpenBSD (arm64, armv5te, armv6, armv7, x86-32, x86-64);
- two builds without a version number: `nezha-agent-rust-x86_64-pc-windows-msvc.exe` (Windows) and `nezha-agent-rust-x86_64-unknown-linux-gnu`;
- 14 `UPX-nezha-agent-rust-v2.1.0-…` variants (Linux, packed with UPX).

The domain `sock-server[.]132546[.]xyz` shares the parent domain `132546[.]xyz` with `dash-server[.]132546[.]xyz` (the C2 of this folder), so it is the same infrastructure or the same operator. The listed binaries were not downloaded by the sensor.
