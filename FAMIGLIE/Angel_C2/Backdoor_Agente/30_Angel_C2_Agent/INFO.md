# 30 — Agente C2 `angel` (Rust, ARMv7): tre build e due file di configurazione

Catturati il 2026-12-14 tra le 13:38 e le 13:48 UTC dal server `31.76.240[.]150:443` (cartella `/dl/<id casuale>/`), scaricati due volte (13:38 e 13:48) da un login Telnet `root`. Analisi solo statica: nessun campione eseguito, nessuna connessione verso `31.76.240[.]150`.

## 1. Sintesi

| | |
|---|---|
| Famiglia | agente di comando e controllo chiamato `angel` (nome nei file `agent.conf` e nella stringa `angel-stream`); non corrisponde a una famiglia nota pubblicata |
| Piattaforma | ELF ARM 32 bit EABI5, statico, senza simboli; scritto in Rust (messaggi di panic e libreria standard Rust) |
| C2 | `hxxp://31.76.240[.]150:747` (da `agent.conf`); percorsi `/api/beacon`, `/api/result`, `/api/drop` |
| Build | `small` (254872 B), `medium` (299960 B), `full` (349184 B), con le stesse funzioni di base e moduli in più |
| Funzioni | beacon cifrato, esecuzione comandi, scansione, diffusione via SSH, attacchi DoS, miner, proxy/relay, cancellazione delle tracce, auto-aggiornamento |

## 2. Campioni

| File | SHA-256 | Dimensione |
|---|---|---|
| `8cdb5acacbe61c11_telnet_agent-full-armv7` | `8cdb5acacbe61c11c9c5f21f7d4aa49cc29bc82d01bfdf21e98394fb5e2b0247` | 349184 B |
| `cc0fce48ce04605f_telnet_agent-medium-armv7` | `cc0fce48ce04605fb93315464b02a65b716ac1ce2dda3d4da005aa37aaedd755` | 299960 B |
| `d6c7f92c894cb08d_telnet_agent-small-armv7` | `d6c7f92c894cb08d3df66d5c935f2d04c035424766f3091fdf89e19f6ac7bd9a` | 254872 B |
| `375eac7589ff50d0_telnet_agent.conf` | `375eac7589ff50d01586db17e998006308a5f500601b064f966f87d93b7c2535` | 439 B |
| `e935c28429b9c774_telnet_agent.conf` | `e935c28429b9c7741afe64c5b669f62f4f9cf76dd5e1d1415777fab5fc4f7a86` | 439 B |

I file `agent.conf` sono due, uno per ciascun tentativo (`agent_id` `agent-5da67e1e` e `agent-8c563dc8`). Le uniche differenze sono `agent_id` e `agent_key`. Contengono anche una chiave simmetrica (`encryption_key`, uguale nei due file) e la chiave pubblica Ed25519 del server (`7b9ccbdd31baff22e6a990c5dad1892825578bfe2ce3246216f66f07f1fcc79d`, utile come IOC). `agent_key` ed `encryption_key` sono segreti dell'operatore: **non sono riportati qui**.

## 3. Catena osservata

1. login Telnet `root` sul sensore;
2. download di `agent.conf` da `hxxp://31.76.240[.]150:443/dl/<id>/agent.conf`;
3. download delle tre build `agent-full-armv7`, `agent-medium-armv7`, `agent-small-armv7` dalla stessa cartella (la sequenza si è ripetuta alle 13:48 con un secondo `agent.conf`).

Le tre build sono scaricate di seguito, a distanza di pochi secondi. Il sensore non ha registrato l'esecuzione.

## 4. Cosa contengono i binari

Elenco tratto dalle stringhe e dai nomi dei moduli; **funzioni non decompilate**.

| Funzione | `small` | `medium` | `full` |
|---|:-:|:-:|:-:|
| Beacon HTTP, comandi `cmd_executor`, file (`file_ops`), moduli (`mod.load`, `mod.exec`), `net.scan`, `portscan`, `net_diag` | sì | sì | sì |
| Diffusione via SSH (`ssh -o BatchMode=yes -o StrictHostKeyChecking=accept-new …`, invia sé stesso su stdin, lo avvia con `setsid` o `nohup`) | sì | sì | sì |
| Controlli su rootkit, container (`docker`, `kubepods`), VM (`qemu`, `vbox`), watchdog | sì | sì | sì |
| Attacchi DoS: `http_post`, `slowloris`, `tls_flood`, `cache_bust`, `apache_killer`, `ping_of_death`, `hashdos`, `wp_pingback`, `black_nurse` (più `udp_frag`, `tcp_conn`, `h2_reset`, `http_get`) | no | sì | sì |
| Miner con algoritmo `DGB-SHA256` (DigiByte), endpoint `/api/mine/share` e `/api/mine/job` | no | sì | sì |
| Cancellazione delle tracce (`wtmp`, `lastlog`, `btmp`, cronologie shell, `HISTSIZE=0`), elenco dei binari SUID, `iptables-save` | no | sì | sì |
| Ricerca UPnP con `M-SEARCH` | no | sì | sì |
| Caricamento in memoria di un ELF (`memfd`, rilocazioni `PT_DYNAMIC`) | parziale | sì | sì |
| Proxy (`/api/proxy/sync`), relay tra agenti (`/api/relay/register`, intestazione `X-Relay-Auth`), canale di flusso `angel-stream` su `/api/stream` | no | no | sì |
| Auto-aggiornamento (payload `<sha256> <url>`, controllo hash, limite di dimensione) | no | no | sì |

**Protocollo:** il corpo del beacon è firmato con Ed25519 (`beacon body signature invalid` se la verifica fallisce), i comandi sono cifrati con la `encryption_key` e hanno protezione contro il riuso (`replay detected`). Esiste una stretta di mano con segretezza in avanti (`[PFS] handshake rejected …`). Le richieste usano User-Agent di browser a rotazione (Chrome, Firefox, Safari, Googlebot, `curl/8.7.1`, `python-requests/2.32.0`).

## 5. Rilevamento

- YARA: [`yara/angel_hiroshima_redis.yar`](../../../../yara/angel_hiroshima_redis.yar), regole `Angel_C2_Agent_Rust` e `Angel_Agent_Conf`. Testate sulle tre build e sui due file di configurazione.
- Rete: connessioni HTTP verso `31.76.240[.]150` (porte 747 e 443), percorsi `/api/beacon`, `/api/result`, `/api/drop`, `/dl/<32 caratteri esadecimali>/`.
- IOC in `ioc_feeds/2026-12-15_angel_hiroshima_redis.txt`.

## 6. Limiti

Nessuna decompilazione: le funzioni sono dedotte dalle stringhe e dai nomi dei comandi, quindi la tabella indica cosa il binario *contiene*, non che il comportamento sia stato verificato. La funzione del miner `DGB-SHA256` e il pool non sono stati determinati. Le chiavi del server non sono state usate.

## Decompilazione

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), poi `clean_c.py`: tolti i commenti WARNING di Ghidra e, dove indicato, le funzioni di libreria.

| File in `decompiled/` | Dimensione | Cosa contiene |
|---|---:|---|
| `angel_full_armv7.c` | 1,518 KB | esportazione completa Ghidra |
| `angel_full_armv7.indice_funzioni.tsv` | 22 KB | indirizzo, righe, nome |
| `angel_medium_armv7.c` | 1,272 KB | esportazione completa Ghidra |
| `angel_medium_armv7.indice_funzioni.tsv` | 18 KB | indirizzo, righe, nome |
| `angel_small_armv7.c` | 1,078 KB | esportazione completa Ghidra |
| `angel_small_armv7.indice_funzioni.tsv` | 16 KB | indirizzo, righe, nome |

Agenti Rust statici strippati (tre build: small, medium, full): i nomi non sono recuperati e il codice dell'autore è mescolato a quello della libreria standard.
