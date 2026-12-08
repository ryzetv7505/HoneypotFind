# Catena SSH di preparazione al cryptomining (canary, ripulitori, scelta del pool)

Cattura del `2026-12-08` (UTC), vettore SSH con credenziali di default (`root:root`), client `SSH-2.0-OpenSSH_10.6`, upload con `scp -t`. Analisi solo statica (`file`, `readelf`, `objdump`, `strings`, Ghidra 11.4.3): nessun campione eseguito.

## Campioni

| Nome | Byte | Tipo | Prima cattura | Sorgente (`scan_source`) | SHA-256 |
|---|---|---|---|---|---|
| `hw` (x86-64) | 512 | ELF64 statico | 08:57:09 | `192[.]42[.]116[.]57` | `e374a7ad447d2cf791ecae122894a51ba723901ea132e7fa16cd47c44e4a1769` |
| `hw` (i386) | 348 | ELF32 statico | 08:57:16 | `192[.]42[.]116[.]57` | `f74a8b06db4f8f48f4a19ea5c01bade2a0dfb9290c4ed04a3f1a3eaa298a843d` |
| `knrm` | 116816 | ELF64 statico, stripped | 09:41:45 | `192[.]42[.]116[.]106` | `a8c6ea842d9bd64debb5a46cf7c44aea403855e4f3ac534d73e678061fecefbf` |
| `removeMalware1` | 6313 | script bash | 09:41:48 | `192[.]42[.]116[.]106` | `f3250fec129279430098555102b3ceba7d0ce4ccd67ddf307f505047f62f431d` |
| `chooseServer1` | 46560 | ELF64 statico, stripped | 09:42:14 | `192[.]42[.]116[.]106` | `5c96cf20bbbd50841b58a8d1f7942fc8e36b117057f4c4ab7667dbcd05a51970` |

Le due sorgenti sono nello stesso `/24`, usano lo stesso client e lo stesso primo canary. L'intervallo sembra ospitare exit node Tor (non verificato): non usarle per attribuzione e applicare una scadenza ai blocchi.

## Sequenza osservata (`192[.]42[.]116[.]106`)

1. `top -bn1`
2. Upload ed esecuzione del canary in `/bin/<26 caratteri casuali>`, poi `rm -f`.
3. Upload di `knrm` sullo stesso path e di `removeMalware1` in un secondo path casuale.
4. `/bin/<knrm>`, quindi `$SHELL /bin/<script> <nome di knrm>` (entrambi ripetuti due volte). L'argomento esclude `knrm` dalla cancellazione fatta dallo script.
5. `chattr -i -a`, `rm -f`, `rmdir` su `/bin/dhpcd`, upload di `chooseServer1` come `/bin/dhpcd`, esecuzione.

Nessun miner è stato caricato nella sessione osservata.

## `hw`: canary di esecuzione
Scrive `Hello, world!\n` ed esce con `0` (`syscall` nella build x86-64, `int 0x80` nella i386). Listati in [`disasm/`](disasm).

## `knrm`: ripulitore compilato
- Rimuove gli attributi ext2 immutable/append e cancella liste fisse di 83 file e 46 directory di altri malware, più nomi noti nelle home.
- Uccide i processi con binario cancellato; uccide **e cancella** i binari statici fuori whitelist; uccide `perl` mascherato da demone di sistema.
- Uccide i processi con uso CPU medio oltre il `30%` fuori whitelist.
- La whitelist include `dhpcd`, il nome con cui viene poi caricato `chooseServer1`.
- Tra le directory cancellate ci sono anche strumenti di sicurezza e monitoraggio: `/opt/bitdefender-security-tools`, `/usr/local/qcloud/{monitor,tat_agent,YunJing}`.

## `removeMalware1`: ripulitore in bash
- Ripristina `ps` (`mv /usr/bin/ips /usr/bin/ps`), rimuove cron, file e processi di miner concorrenti, neutralizza `aliyun[.]one` in `/etc/hosts`.
- Cancella **ogni binario statico** nel `PATH` fuori da una lunga lista di esclusioni (che include `/bin/dhpcd`), poi tenta di reinstallare `procps`, `iproute`, `lsof`, `net-tools`.
- Stampa processi e cron rimasti, presumibilmente perché l'operatore li controlli.

## `chooseServer1`: scelta del pool
- Prova in ordine `pool[.]supportxmr[.]com`, `141[.]94[.]96[.]195`, `141[.]94[.]96[.]71`, `141[.]94[.]96[.]144`, porta `80`.
- Invia un `login` stratum che imita `XMRig/5.4.0`, wallet `48edfHu7V9Z84YzzMa6fUueoELZ9ZRXq9VetWzYGzKt52XU5xvqgzYnDK9URnRoJMk1j8nLwEVsaSWJ4fhdUyZijBGUicoD`.
- Accetta la risposta solo se contiene `"jsonrpc":`, `"id":1`, `"status":"OK"`, `"algo":"rx/0"`; stampa il primo `host:porta` valido, altrimenti `127.0.0.1:4444`.
- Non mina. Ipotesi: l'output serve a configurare lo stadio successivo, e il ripiego locale presuppone un tunnel.

## MITRE ATT&CK
`T1110.001`, `T1078.001`, `T1105`, `T1082`, `T1057`, `T1222.002`, `T1562.001`, `T1070.004`, `T1036.005`, `T1489`, `T1496`

## Rilevamento
Regole in [`../yara/ssh_miner_prep_chain.yar`](../yara/ssh_miner_prep_chain.yar).
