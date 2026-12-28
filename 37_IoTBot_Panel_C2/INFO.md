# 37 — IoTBot: botnet con pannello web (client ARM in C + script POSIX)

Analisi solo statica (2026-12-18): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `2a226c21f5a42dbe_telnet_arm_legacy` | 58.564 B | `2a226c21f5a42dbe05c61b9f10fb403e584aab07d4b7bae36d61d54c9b7361d6` |
| `960e540f711718bc_telnet_arm_legacy` | 79.064 B | `960e540f711718bceb69691015a6effc93f3b5859f925fc9ffb431b9a87876b3` |
| `ccabc76cf59e6732_telnet_script.sh` | 2.472 B | `ccabc76cf59e6732478f7e3059ab288904c3738fa20e7b1f9c92e0c42006ef4e` |
| `de2f256064a0af79_telnet_speedtest.bin` | 65.536 B | `de2f256064a0af797747c2b97505dc0b9f3df0de4f489eac731c23ae9ca9cc31` |
| `8a39d2abd3999ab7_telnet_speedtest.bin` | 262.144 B | `8a39d2abd3999ab73c34db2476849cddf303ce389b35826850f9a700589b4a90` |
| `bb9f8df61474d25e_telnet_speedtest.bin` | 4.194.304 B | `bb9f8df61474d25e71fa00722318cd387396ca1736605e1248821cc0de3d3af8` |

## Client ARM `arm_legacy` (due varianti)

ELF ARM EABI5 statici strippati (GCC 11.2.1). Pannello/C2: `2[.]26[.]252[.]218`. Messaggi JSON: `hello` (id, token, `"version":"legacy-v2"`), `pong` (uptime), `result` (esito attacco, byte e secondi), `attack` in ingresso. Metodi visti: `http` (richieste `GET /?r=<n>` con User-Agent da browser) e `speedtest` (User-Agent `iotbot-speedtest`, scarica `/bins/speedtest.bin`).

Persistenza (messaggio di log "persisted to /etc/.nbd + init.d + crontab"): copia in `/etc/.nbd`, script `/etc/init.d/S99nbd`, riga crontab `@reboot /etc/.nbd`. Blocco di istanza in `/tmp/.nbd.lock`, identificativo salvato in `/etc/.nbd.id` (32 caratteri esadecimali).

Differenza tra le due: `960e…` (79.064 B) contiene in più il messaggio `device` (`ip`, `port`, `proto`, `"source":"scanner"`, `login_ok`): **include un modulo scanner che riporta i dispositivi trovati**; `2a22…` (58.564 B) no.

## Script POSIX `script.sh`

Impianto per shell ristrette: interroga `GET <pannello>/bot/poll?id=<id>&token=<token>` ogni 15 s; se la risposta è `attack <id> <metodo> <bersaglio> <porta> <durata>` esegue `wget` in ciclo (http/https) oppure `nc -u` / `ping -i 0.001` (udp, a2s, discord, raknet) fino alla scadenza, poi `GET /bot/report?...&status=done`. Il token è nel campione (64 caratteri esadecimali) e **non è riportato qui**. Rifiuta di partire senza identificativo di 32 caratteri esadecimali (file `/etc/.nbd.id`).

Metodi nominati (udp, a2s, discord, raknet): attacchi a server di gioco.

## `speedtest.bin` ×3

File di 64 KiB, 256 KiB e 4 MiB **interamente a zero**: carico per la prova di banda (`/bins/speedtest.bin`), non codice.

## IOC

- Pannello/C2: `2[.]26[.]252[.]218` (HTTP).
- File: `/etc/.nbd`, `/etc/.nbd.id`, `/etc/init.d/S99nbd`, `/tmp/.nbd.lock`.
- User-Agent: `iotbot-speedtest`.

## Limiti

Porta e formato del canale C2 binario ("c2 inbound disconnect stage=header") non ricostruiti; nessuna esecuzione.

## Decompilazione

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), poi `clean_c.py`: tolti i commenti WARNING di Ghidra e, dove indicato, le funzioni di libreria.

| File in `decompiled/` | Dimensione | Cosa contiene |
|---|---:|---|
| `iotbot_arm_legacy_2a22.c` | 310 KB | esportazione completa Ghidra |
| `iotbot_arm_legacy_2a22.indice_funzioni.tsv` | 6 KB | indirizzo, righe, nome |
| `iotbot_arm_legacy_960e.c` | 413 KB | esportazione completa Ghidra |
| `iotbot_arm_legacy_960e.indice_funzioni.tsv` | 7 KB | indirizzo, righe, nome |

Client ARM strippati con codice PIC: Ghidra non risolve le stringhe (si vedono come `DAT_… + offset`), quindi c'è l'esportazione completa e l'indice funzioni. Il significato delle funzioni va ricavato incrociando con le stringhe in i derivati locali (non pubblicati).

## Variante del 2026-12-19

`f60d29aadd0e69d1_telnet_arm_legacy` (79.064 B, SHA-256 `f60d29aadd0e69d1182b6fd959d3f721a356c15fce421bcd75c385774b7a78f9`): stessa dimensione, stesso pannello `2[.]26[.]252[.]218` e stessi percorsi `/etc/.nbd` della build `960e…`, ma hash diverso (build ricompilata o con parametri diversi). Decompilata in `decompiled/iotbot_arm_legacy_f60d.c`.

## Aggiornamento 2026-12-22: altre due build del client `arm_legacy`
Analisi solo statica (2026-12-22): nessun campione eseguito, nessun server contattato.

| File | Dimensione | SHA-256 |
|---|---:|---|
| `e08568c6c15eba0d_telnet_arm_legacy` | 79064 B | `e08568c6c15eba0d64d20ff483f4a1f53b708efb8fea52c75f71d7efe73eaf87` |
| `f68eaa8d76e3fffd_telnet_arm_legacy` | 83160 B | `f68eaa8d76e3fffd7f0d87fc6dbc46ab89fc4494546a47b9f0b9db0fee7373e6` |

Entrambe sono ARM EABI5 statiche e strippate come le precedenti e contengono ancora il pannello/C2 `2[.]26[.]252[.]218`.

- `e08568c6…` (79.064 B): stessa dimensione di `960e540f…` ma contenuto diverso (ricompilazione).
- `f68eaa8d…` (83.160 B): rispetto a `f60d29aa…` (79.064 B) **non** contiene più il messaggio `c2 inbound disconnect stage=header reason=heartbeat-limit …` e aggiunge il metodo di attacco `"method":"udpbypass"`. Le altre stringhe coincidono, quindi è l'evoluzione dello stesso client.

Non sono state decompilate: le differenze sono state ricavate dal confronto delle stringhe.

## Aggiornamento 2026-12-24: ricompilazione del client `arm_legacy`
Analisi solo statica (2026-12-24): nessun campione eseguito, nessun server contattato.

| File | Dimensione | SHA-256 |
|---|---:|---|
| `692856bc78882fad_telnet_arm_legacy` | 83160 B | `692856bc78882fadde9d961e3c8c0e84a290fb62935b9fc8b6b5f2d052792376` |

ARM EABI5 statico strippato, 83.160 B come `f68eaa8d…`, stesso pannello `2[.]26[.]252[.]218`, stessi metodi (`http`, `speedtest`, `udpbypass`) e stesso messaggio `hello` (`"version":"legacy-v2"`). Dal confronto delle stringhe cambia una sola riga: il messaggio sull'identità mancante passa da `canonical identity unavailable; startup aborted` a `canonical identity unavailable; retrying in 5s`. Il client non si ferma più, ma riprova ogni 5 secondi. Non decompilato.

## Aggiornamento 2026-12-26: sonda `execprobe` (ARM)

Analisi solo statica (2026-12-28): nessun campione eseguito.

| File | Dimensione | SHA-256 |
|---|---:|---|
| `3df9a67227359ed7_telnet_execprobe_arm_legacy` | 22476 B | `3df9a67227359ed79dd84af71e30955a295608f123fc684cf734bc4e0b7d6ba7` |

ELF ARM statico PIE (22.476 B), compilato con GCC 11.2.1 contro musl (`arm-linux-musleabi`), sorgente `execprobe.c`. Il `main` stampa soltanto `IOTBOT_EXEC_OK` e termina: serve a verificare che il bersaglio esegua davvero binari ARM scaricati (scopo dedotto dal nome e dal messaggio; il canale con cui l'attaccante legge la risposta non è visibile). Nessun indirizzo di rete. Decompilato in `decompiled/execprobe_arm_legacy_completo.c` (68 funzioni, quasi tutte avvio/libc musl; applicativa solo `main`).

IOC: stringa `IOTBOT_EXEC_OK`; nome sorgente `execprobe.c`.
