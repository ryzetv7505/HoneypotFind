# 50 — Mirai "S" multi-architettura con installatore e watchdog cron

Analisi solo statica (2026-12-21): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `ee568d094e54cab5_http_.Sarm` | 632956 B | `ee568d094e54cab5c7cb3556c1d7be9c7b394958234487a2807fa5eb4441b998` |
| `bf5ed028dc349159_http_.Sarm64` | 787392 B | `bf5ed028dc349159851f3331537dca6bbc8e2968b5e3a64428a085f0b4d8b6a9` |
| `fbf570e36d7e7ccb_http_.Sarmhf` | 500396 B | `fbf570e36d7e7ccb7dfea3fb5e472ed3288827abf3259c0d63a9611bb3d6f7f0` |
| `216073b37d99b4c6_http_.Smips` | 673196 B | `216073b37d99b4c6cd3d30aae3f893de9dd1a5a22f091075b2a3f0402ed7a8b8` |
| `3218916d96983915_http_.Smipsel` | 674976 B | `3218916d9698391590c4fa5bcdce9f008fd4e775d5508f2936eaabb51803a499` |
| `12446f4447a0ed55_http_.Sppc` | 790504 B | `12446f4447a0ed55a40c304a50ae81cd49d621f95908acce72e4a3a5ea743173` |
| `5c5ed8280b042e4d_http_.Sx86` | 790988 B | `5c5ed8280b042e4dce98f23161a88aa655d41d8dc7020074d85f9647ff78e0ef` |
| `6378c681f725451e_http_.Sx86_64` | 809112 B | `6378c681f725451ebc00b8c2a73f4de489db3a3f2bb38ec4829be3d5f747f7c1` |
| `cb195faf0c2feba3_http_x` | 54488 B | `cb195faf0c2feba3a8eb883c0b9d7373d11844049c6e614b592a7bc8bd6abe01` |
| `46719b086d52de1a_http_mv` | 1481 B | `46719b086d52de1a0ab71e1c9390327890bda147dc86346e42bdda46cbb4ecf3` |
| `51f4ba8c5a6a4d2c_http_mv` | 1475 B | `51f4ba8c5a6a4d2c8324f70e5f1907d78b2d808e84208d3cc856db7471bba71a` |
| `71c58904e17ed3f6_http_xid` | 1482 B | `71c58904e17ed3f65462e2eff614d8ecc2d3f1da7b15b2762bda7139e27b95cc` |
| `98d2f9b6f2908305_http_z` | 165 B | `98d2f9b6f290830522cb3dad2d555aa6bc54ff3f000adcfdd87a6a030c5c914e` |
| `cb56e99a4f2c629e_http_nomp` | 2514 B | `cb56e99a4f2c629e08c1f3a87a76ee72c452fa7912c44aee3dc2d605ffb6abfd` |

## Catena di infezione

Gli script (`mv`, `xid`, `nomp`, `z`) scaricano `.S<arch>` da `hxxp://2[.]26[.]145[.]136/m/` secondo `uname -m` (x86_64, x86, arm64, armhf/arm, mips, mipsel, ppc), lo salvano come `.m` in una cartella scrivibile (`/tmp`, `/var/tmp`, `/dev/shm`, `/run`, `/mnt`, `/home`) e lo avviano con `setsid`/`nohup`. Il commento negli script dice: *"Installateur bot Mirai (CNC port 118, bots 57899)"*.

- **Persistenza:** riga di cron ogni minuto che riscarica `/mv` ed esegue (`crontab` e, se scrivibili, `/etc/crontabs/root`, `/etc/crontab`, `/var/spool/cron/…`). Le versioni più recenti (`xid`, `nomp`) salvano un identificativo di installazione (`/tmp/.mid`, `ID=9701224`) e un PID (`.mp`), scelgono la cartella provando a eseguire uno script di prova, ricavano l'architettura da `/proc/cpuinfo` se `uname` manca, e dichiarano `: force reinstall`.
- **`z`:** variante breve che scarica `/ex/w_<arch>` e `/m/.Sx86_64`, avvia `mxSx86_64` e richiama `/ex/done`.

## Binari `.S*` (8 architetture)

Non strippati. Tabella di configurazione ricostruita (XOR a chiave singola `0x04`):

| Voce | Valore |
|---|---|
| C2 | `2[.]26[.]145[.]136` |
| Stringhe | `TSource Engine Query`, percorsi `/dev/watchdog*`, `/proc/`, `/exe`, `/fd` |

Funzioni (nomi originali): attacchi `attack_tcp_syn`, `attack_tcp_ack`, `attack_tcppsh`, `attack_tcpsack`, `attack_tcpstream`, `attack_udp_plain`, `attack_udprand`, `attack_udphex`, `attack_udp_vse`, `attack_udp_openvpn`, `attack_udp_custom`, `attack_gre_ip`, `attack_wraflood`, `attack_handshake`; difesa e controllo `anti_gdb_entry`, `defend_binary`, `ensure_single_instance`, `huawei_kill`, `nvr_scanner_kill`, `killer_kill_by_port`, `ioctl_keepalive`. Non c'è uno scanner Telnet: il bot è solo per attacchi.

## `x` (54.488 B)

x86-64 statico strippato; stessa tabella (C2 `2[.]26[.]145[.]136`, `TSource Engine Query`, watchdog) e stringhe `/var/Sofia` (percorso dei DVR XiongMai) e `Hello, World!`. Sembra una build più vecchia/ridotta del bot.

## Loader nella build PowerPC (aggiornamento 2026-12-21)

Solo `.Sppc` (`12446f4447a0ed55`) contiene in chiaro due exploit che scaricano da un altro server, `147[.]28[.]134[.]21`:

- **Huawei HG532** (`0x7bef7`, `POST /ctrlt/DeviceUpgrade_1`): scarica `/.Smips` in `/tmp/.slax` e lo avvia con argomento `huawei`;
- **NVR** (`0x7c236`, `GET /upgrade_handle.php?cmd=…`, porta 5000): scarica `/.Sarm7` e lo avvia con argomento `nvr`.

Le altre build non contengono questo indirizzo. Per questa build non vale quindi la conclusione "solo per attacchi" riportata sopra: include codice di diffusione, ma non è verificato che venga richiamato.

## IOC

`2[.]26[.]145[.]136` (staging HTTP, C2); `147[.]28[.]134[.]21` (loader degli exploit, solo `.Sppc`); file `.m`, `.mp`, `.mid`, `/tmp/.mid`; cron `…/mv`. Lo stesso blocco `2.26.0.0/16` ospita il pannello di IoTBot in cartella 37 (`2[.]26[.]252[.]218`): osservazione, non prova di un legame.

## Limiti

Porta e protocollo del C2 non verificati nel binario (la porta 118 viene dal commento dello script). Le 8 build sono decompilate in `decompiled/`.
