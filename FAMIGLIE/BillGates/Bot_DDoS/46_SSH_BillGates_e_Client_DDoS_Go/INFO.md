# 46 — SSH: BillGates, suo installatore Go e client DDoS "GGGG"

Analisi solo statica (2026-12-19): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `6fddaa099096c0ca_ssh_kswpad` | 1223123 B | `6fddaa099096c0caee183e4bb95e9fe79003e6ae6dc41d6b1aa3b4aec221bd38` |
| `b02337d82c44ed46_ssh_kal64` | 3141794 B | `b02337d82c44ed46e5b186bd54cde717be39da81a29fb332090d10a5c444ccb6` |
| `1e3eb765015fd335_ssh_amd64` | 5242880 B | `1e3eb765015fd335cfdcb0ddd020565690b5a2f15a2a62406d750bcb21b6d77b` |

## `kswpad` (1.223.123 B) — BillGates

ELF x86 a 32 bit, C++ con simboli: sorgenti `AmpResource.cpp`, `Attack.cpp`, `ThreadAtk.cpp`, `ThreadMonGates.cpp`, `ThreadKillChaos.cpp`, `ThreadShell.cpp`, `ThreadTns.cpp`, classi `CUpdateGates`, `CThreadMonGates`, `CThreadTaskGates`, lock `/tmp/bill.lock`. È la famiglia nota come **BillGates** (Gates): DDoS con amplificazione, monitor che riavvia il processo, persistenza in `/etc/init.d` e `/etc/rc%d.d`, uso di `lsof`/`netstat`/`ps`/`ss`, eliminazione del rivale "Chaos". Contiene un elenco di server DNS (usati per l'amplificazione).

## `kal64` (3.141.794 B) — installatore Go

Go 1.26, sorgente `C:/Users/admin/Desktop/kill2w5/main.go`. Funzioni: `killProcessByName`, `deleteFile`, `cleanFileAndProcess` e `releaseAndRunWeb3Server`, che **scrive su disco un file incorporato con permessi 0755 e lo esegue**. All'offset 1.036.640 c'è un ELF x86 a 32 bit (966.596 B) con gli stessi simboli BillGates (non pubblicato: binario), diverso da `kswpad`.

## `amd64` (5.242.880 B) — client DDoS in Go

Sorgenti `C:/Users/Administrator/Desktop/GGGG-55555/Client/` (`attack.go`, `client.go`, `clients.go`, `getrand.go`, `http.go`). Funzioni `main.*` recuperate: attacchi `Raw`, `Udp`, `Plain_Udp`, `Spoof`, `Tcp`, `Tls`, `Ws`, `Http`; **proxy SOCKS5** (`StartProxy`, `Socks5Auth`, `Socks5Connect`); lista di permessi `Allowlist`; `Shell`; persistenza (`rclocal`, `initsh`, `initshx`, `gateway_sh`, `setini`); offuscamento `XorEnc`/`XorDec`.

## IOC

Hash nella tabella; `/tmp/bill.lock`, `/tmp/notify.file`, percorsi sorgente `kill2w5` e `GGGG-55555`.

## Limiti

I C2 sono offuscati (BillGates li tiene cifrati, il client Go usa `XorDec`) e **non sono stati recuperati**. La decompilazione completa di `kswpad` è compressa (`.c.xz`).
