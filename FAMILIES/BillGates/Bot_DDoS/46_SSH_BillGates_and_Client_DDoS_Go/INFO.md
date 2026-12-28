# 46 — SSH: BillGates, its Go installer and "GGGG" DDoS client

Static analysis only (2026-12-19): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `6fddaa099096c0ca_ssh_kswpad` | 1223123 B | `6fddaa099096c0caee183e4bb95e9fe79003e6ae6dc41d6b1aa3b4aec221bd38` |
| `b02337d82c44ed46_ssh_kal64` | 3141794 B | `b02337d82c44ed46e5b186bd54cde717be39da81a29fb332090d10a5c444ccb6` |
| `1e3eb765015fd335_ssh_amd64` | 5242880 B | `1e3eb765015fd335cfdcb0ddd020565690b5a2f15a2a62406d750bcb21b6d77b` |

## `kswpad` (1,223,123 B) — BillGates

32-bit x86 ELF, C++ with symbols: sources `AmpResource.cpp`, `Attack.cpp`, `ThreadAtk.cpp`, `ThreadMonGates.cpp`, `ThreadKillChaos.cpp`, `ThreadShell.cpp`, `ThreadTns.cpp`, classes `CUpdateGates`, `CThreadMonGates`, `CThreadTaskGates`, lock `/tmp/bill.lock`. It is the family known as **BillGates** (Gates): DDoS with amplification, a monitor that restarts the process, persistence in `/etc/init.d` and `/etc/rc%d.d`, use of `lsof`/`netstat`/`ps`/`ss`, removal of the rival "Chaos". It contains a list of DNS servers (used for amplification).

## `kal64` (3,141,794 B) — Go installer

Go 1.26, source `C:/Users/admin/Desktop/kill2w5/main.go`. Functions: `killProcessByName`, `deleteFile`, `cleanFileAndProcess` and `releaseAndRunWeb3Server`, which **writes an embedded file to disk with 0755 permissions and executes it**. At offset 1,036,640 there is a 32-bit x86 ELF (966,596 B) with the same BillGates symbols (not published: binary), different from `kswpad`.

## `amd64` (5,242,880 B) — DDoS client in Go

Sorgenti `C:/Users/Administrator/Desktop/GGGG-55555/Client/` (`attack.go`, `client.go`, `clients.go`, `getrand.go`, `http.go`). Recovered `main.*` functions: attacks `Raw`, `Udp`, `Plain_Udp`, `Spoof`, `Tcp`, `Tls`, `Ws`, `Http`; **proxy SOCKS5** (`StartProxy`, `Socks5Auth`, `Socks5Connect`); permission list `Allowlist`; `Shell`; persistence (`rclocal`, `initsh`, `initshx`, `gateway_sh`, `setini`); obfuscation `XorEnc`/`XorDec`.

## IOC

Hashes in the table; `/tmp/bill.lock`, `/tmp/notify.file`, source paths `kill2w5` and `GGGG-55555`.

## Limitations

The C2s are obfuscated (BillGates keeps them encrypted, the Go client uses `XorDec`) and **were not recovered**. The full decompilation of `kswpad` is compressed (`.c.xz`).
