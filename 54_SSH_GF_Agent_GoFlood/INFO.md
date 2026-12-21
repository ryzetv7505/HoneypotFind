# 54 — SSH: agente DDoS Go "GF" (goflood-node) con credenziali mTLS

Analisi solo statica (2026-12-21): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `8675f6646649b1c9_ssh_gf-agent-static` | 10901191 B | `8675f6646649b1c928ae25df9cc0cb6c9c06b27434bf179055615cb017750475` |
| `5fba3e111ab1886e_ssh_gf-agent-static.gz` | 6023952 B | `5fba3e111ab1886e49e46e354890571091baf0616d7c6727163d06386a05cf94` |
| `a81b0fc7ec134ffd_ssh_gfgz_0.png` | 1500000 B | `a81b0fc7ec134ffdf1fd63eba2da5bf60739bb4c0df126e44c968750bdc229d3` |
| `d6dd4a0a165a7184_ssh_scppar_0` | 280000 B | `d6dd4a0a165a718402af77cedc528250087573e194e43d28953297dd06472af0` |
| `ee1dc1eea944c9ec_ssh_scppar_1` | 280000 B | `ee1dc1eea944c9ecb9d33b991e8ac1180c8ca3278ccd66b1e50b4a3b9afb253c` |
| `dd273741df1e6818_ssh_scppar_2` | 280000 B | `dd273741df1e6818826dfb8c5bb023ef7de23a614f6d9c29c65d3a1b35359cfe` |
| `ece26b5dd5cf96dc_ssh_scppar_3` | 280000 B | `ece26b5dd5cf96dc1512679abcd4bc081b16701e9a55c4f7e84039449a8989ba` |
| `95fba63cfa90c892_ssh_scppar_4` | 280000 B | `95fba63cfa90c892e7075e7d0d56ad3eecd619233eccc181adc855fad9768e5d` |
| `1d28d021b940390e_ssh_scppar_5` | 280000 B | `1d28d021b940390e15cac3c1a81bff0542a6cd158bb3e662a1ab67f61a821ed2` |
| `6cc6dfaa9aa4e2fd_ssh_scppar_6` | 280000 B | `6cc6dfaa9aa4e2fd9d4f0861225edcfc80e9c38132506aafadb2314093de82ee` |
| `16caa14b764d6833_ssh_scppar_7` | 280000 B | `16caa14b764d6833885e225039f4fa0eba2636f877d8172c52ba4b2e3008e122` |
| `443f8d345dda190a_ssh_scppar_8` | 280000 B | `443f8d345dda190a903a2172180dad98c56adc65cc61ae2d840f5aa473dfdd64` |
| `4125b68a0b0a1017_ssh_scppar_9` | 280000 B | `4125b68a0b0a1017df1c75155661659537433dae21daf46c5767f47816d5e12c` |
| `392aaba362a2e62b_ssh_scppar_10` | 280000 B | `392aaba362a2e62b755a532ccf4e55b61ed616bd567ed4a3429fa16c95f1f378` |
| `2c1538324f5cbe1c_ssh_scppar_11` | 280000 B | `2c1538324f5cbe1c41e13ac49fa9e0937df40e9bd2dea8784cd327b6919eaca2` |
| `2862e7c600935aec_ssh_scppar_12` | 280000 B | `2862e7c600935aec47a10b4ec12ef70954fdcbbe61f11c5d600eacb1e00ddc21` |
| `ae92e2a1dbfac31e_ssh_scppar_13` | 280000 B | `ae92e2a1dbfac31ed60c9d862fb6392c75c3cd90ad08dd35ca8b304a16ee860e` |
| `0b16effe51e9533c_ssh_scppar_14` | 280000 B | `0b16effe51e9533c7828b245ba0ad25452bc6b8b01f303929095b231a1153881` |
| `09a28fe2c8261304_ssh_scppar_15` | 280000 B | `09a28fe2c82613048b772da25f7d0f20869e340d374189c4e8c121f0fbc1444d` |
| `1754fffe55f41ccb_ssh_scppar_16` | 280000 B | `1754fffe55f41ccbd1f6c98362557a733463a9f56da41d83cdfe20fec64855d4` |
| `ba23a0ca13352daa_ssh_scppar_17` | 280000 B | `ba23a0ca13352daaf0c3866056f07abcf45097110d3da3a44ddd9987099233cd` |
| `2b4a30086e223c42_ssh_scppar_18` | 280000 B | `2b4a30086e223c42674bed61b79c4af49869ee256dc0929d5cd859d0cfd3c35b` |
| `9de10cfd60f17818_ssh_scppar_19` | 280000 B | `9de10cfd60f178184737f5f669357ee2e291cf49d0af67f0e7a33167a90b3bbc` |
| `eac8542ab2582eaa_ssh_scppar_20` | 280000 B | `eac8542ab2582eaa1c5db57651c75c502dc43ff71f9c931b96b57944d61a6687` |
| `47dc483d7619056b_ssh_scppar_21` | 143952 B | `47dc483d7619056b956a18cd9038392d8479aac965786ad1fd0dab3609b29aa3` |
| `7c125aeef4e22c25_docker_ca.crt` | 1822 B | `7c125aeef4e22c2519a927d8be58d1f4b0f3e56107523c43a1b1ac0027b42eaf` |
| `f9e9d553bbe53ff3_docker_client.pem` | 1749 B | `f9e9d553bbe53ff36abdbe4463e38865c3166570119adfab43997a1a9d06fab4` |

## Consegna

L'agente arriva in tre forme equivalenti, verificate per hash:
1. `gf-agent-static` (10.901.191 B, ELF x86-64 Go statico);
2. `gf-agent-static.gz` (6.023.952 B, SHA-256 `5fba3e11…49e4`);
3. 22 frammenti `scppar_0…21` (21 da 280.000 B e uno da 143.952 B): **concatenati in ordine numerico danno esattamente il `.gz`**; `gfgz_0.png` (1.500.000 B) è l'inizio dello stesso `.gz` con estensione `.png`. Decomprimendo il `.gz` si ottiene il binario (stesso SHA-256 `8675f664…`).

Il frazionamento in blocchi da 280 KB e il falso `.png` servono a far passare il file inosservato.

## Binario

Go 1.27.5 (pacchetto Red Hat), sorgente `/tmp/gfagent/main.go`, percorso di build `/home/esimsolutions/go/…` (traccia dell'ambiente di compilazione). Funzioni `main.*`: `dialServer`, `dialOut`, `buildTLSConfig`, `handshake`, `runSession`, `heartbeatLoop`, `dispatchCommand`, `executeMethod`, `sysProfile`, `memoryGB`, `registerService`, `releaseConn`, `writeLog`; attacchi `netFlood`, `adaptiveFlood`, `tcpConnFlood`, `dnsFlood`, `httpFlood`/`httpFloodWorker`.

- **Controllo:** connessione TLS con **autenticazione reciproca**; la libreria TLS imita le impronte dei browser (`Firefox100`, `QQBrowser`, `Android`). Impostazioni da variabili d'ambiente `GF_SERVER`, `GF_SALT`, `GF_PATH`, `GF_BUST` (**il server non è incorporato**). Messaggi `HEARTBEAT:%s`.
- **Anti-analisi:** `debuggerPresent` e il messaggio *"analysis environment detected, aborting"*; `stopMonitorTools` ferma strumenti di monitoraggio (`tcpdump`, `wireshark`).
- **Persistenza:** `registerService` crea l'unità **`goflood-node.service`** (`systemctl daemon-reload`).

## Credenziali catturate

| Elemento | Dettaglio |
|---|---|
| `ca.crt` | `CN=Root CA`, autofirmato, 2026-12-10 → 2036-12-07, SHA-256 `D8:56:54:B8:37:F9:FE:79:BD:4F:44:D7:A3:3C:F2:2C:69:EC:D4:71:B4:B6:5E:65:34:AC:82:5E:C5:07:43:24` |
| `client.pem` | `CN=Agent`, firmato dalla Root CA (verificato), RSA 4096, SHA-256 `59:F9:2A:71:AE:47:F6:41:82:70:33:77:37:21:49:1C:E8:BA:D0:27:8C:81:83:8F:AC:5F:DD:A8:9D:F4:8E:3E` |
| `client.key` | chiave privata RSA 4096 **corrispondente** al certificato `Agent` (stesso modulo). **Archiviata solo in locale, non pubblicata e non riprodotta in alcun documento.** |

Le tre credenziali sono quelle che l'agente usa per autenticarsi al suo server: chi controlla la CA può riconoscere i propri nodi. Si possono usare le impronte per cercare lo stesso certificato in altri host.

## IOC

Hash nella tabella; servizio `goflood-node.service`; cartella sorgente `/tmp/gfagent/`; impronte dei certificati sopra; variabili `GF_SERVER`/`GF_SALT`/`GF_PATH`/`GF_BUST`.

## Limiti

Indirizzo del server non recuperato (non incorporato). La decompilazione contiene le 36 funzioni del pacchetto `main` e non la libreria standard (Ghidra non riconosce i simboli Go 1.27).
