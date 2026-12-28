# 51 — Bot multi-architettura "wj0s" con C2 cifrato e persistenza "network-dispatch"

Analisi solo statica (2026-12-21): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `632d82c32e1c2831_adb_wj0s.arm` | 1053764 B | `632d82c32e1c2831bbeb8fae970180ea704e8f790cf026caa2f5d2c9161d6c46` |
| `2abe75342be195fc_adb_wj0s.arm64` | 1188440 B | `2abe75342be195fc6133d7dade60e19b685fba88a1e8b6d85af75718ac08d122` |
| `ac655753de5720b8_adb_wj0s.arm7` | 792124 B | `ac655753de5720b871e9d8f6cda529d7fb953ebc26cd53304081affcec2f1b31` |
| `2b196e7e1b715aa6_adb_wj0s.mips` | 538584 B | `2b196e7e1b715aa67bfc22999fc5c617555d495fcaa2239ce46862c2a539d756` |
| `45f0f88130215a73_adb_wj0s.mipsel` | 463356 B | `45f0f88130215a73a4f712d823af72339c167e13debaa1675e811109a84c5d22` |
| `021ac3a37b93ea84_adb_wj0s.x86` | 1348752 B | `021ac3a37b93ea846c0d7033ab12ba104199c1f3cb6c9f44bdca1941270eb171` |
| `650db6f3fd965aea_adb_wj0s.x86_64` | 1388040 B | `650db6f3fd965aea5326e72d78af26ca23e6c26357d69e19c2f740568a06f622` |
| `217963b2244460bb_adb_a.sh` | 421 B | `217963b2244460bb91bf0855c91d5c31cae99b7b7051d4dfc8bd42196cf6f932` |
| `b28c0934bd936873_adb_payload.bin` | 212001 B | `b28c0934bd93687328875aff8a4ce10ddeaa6e1b8f6dee6850cba2a330fddf2c` |

## Lancio

`a.sh` entra da ADB: sceglie `/data/local/tmp` (o `/tmp`, `/dev/shm`, `/sdcard`), prova per ogni architettura `wj0s.{arm7,arm64,arm,x86_64,x86,mips,mipsel}` con `wget`, `busybox wget`, `curl` o `toybox wget` da `hxxp://217[.]216[.]234[.]216:9999`, le salva come `w`, `chmod 777` e le esegue con argomento `android`.

## Binari `wj0s.*`

Sette build statiche (la MIPS big endian conserva simboli e debug_info: base per i nomi funzione).

- **C2 offuscato:** `get_cnc_domain` decodifica 15 byte con un generatore congruenziale; ricostruito offline: **`217[.]216[.]234[.]216`**, lo stesso server che serve i binari.
- **Elementi esca:** gli eseguibili contengono domini finti usati per traffico di disturbo (`fake_dns_lookups`, `fake_http_beacon`, `fake_irc`, `fake_c2_frame`, `decoys_burn`): `cdn-edge-updates[.]hostcloud-eu[.]net`, `api-relay-3[.]metrics-collector[.]io`, `sync[.]softwaremirror[.]workers[.]dev`. **Non sono il C2** e non vanno in blocklist come tali.
- **Cifratura del C2:** ChaCha20-Poly1305 con scambio Curve25519 (`crypto_send_packet_session`, `curve25519_donna`-like).
- **Attacchi:** `udpflood`, `udpplain`, `udpbypass`, `dns`, `tcpflood`, `tcpstorm`, `tcpbypass`, `icmp`, `greip`, `httpskill`, `httpspost`, `httpsbypass`; HTTP/2 (HPACK, `h2_worker_thread`) e uno stack TLS 1.2/1.3 proprio (AES-GCM, ChaCha, HKDF), con User-Agent e intestazioni casuali.
- **Eliminazione dei rivali:** `killer_*`, `locker_purge_rival_services`, `rival_killer_init`, `ntk_*` (controllo di processi ostili, inotify, `chattr`), blocco delle porte occupate (`bind_hold`, `evict_udp_port_holders`).
- **Mimetismo:** `stealth_init`, `hide_argv`, `hide_prctl_with_name`, `ntk_fake_kthread` (finto thread del kernel).
- **Persistenza (`nd_persist_install`, `persist_*`):** servizio **`network-dispatch`** replicato in decine di punti: `systemd`, `cron.{d,hourly,daily,weekly,monthly}`, `rc2.d/K99network-dispatch`, hook di `dhclient`/`connman`/`dhcpcd`, `apt.conf.d/99-net`, plugin `dnf`, `bash.bashrc`, `fish`, `gdm`, `pam.d/sshd`, `dinit`, `s6`/`anopa`/`cont-init.d`, e su Android i moduli Magisk `/data/adb/{modules/dispatch,post-fs-data.d,service.d,zygisk.d}`; usa `chattr` per rendere i file immutabili.

## `payload.bin` (212.001 B)

Non è un eseguibile: è una pagina HTML di errore ("This site has determined a security issue with your request"), salvata da un sito terzo (`kidmondo[.]com`). Probabile risposta scaricata al posto del payload; non contiene codice malevolo.

## IOC

`217[.]216[.]234[.]216` (C2 e staging, porta 9999 per i file); nome servizio `network-dispatch`; file `K99network-dispatch`; percorsi Magisk `…/modules/dispatch`.

## Limiti

Porta del C2 non determinata; formato dei comandi non ricostruito. Le build non MIPS sono strippate: i nomi sono quelli della MIPS.
