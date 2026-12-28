# 15 — SSH Miner Preparation Chain

> **Nota difensiva:** Solo analisi statica e telemetria passiva. I binari ELF originali sono conservati in quarantena (`chmod 0400`) nell'archivio locale e non sono distribuiti nel repository pubblico.

---

## 1. Identificativi dei campioni

### `hw (x86-64)`

| Campo | Valore |
|---|---|
| **Dimensione** | `512` byte |
| **Formato** | `ELF 64-bit LSB, x86-64, statico, stripped` |
| **Prima cattura (UTC)** | `2026-12-08 08:57:09` |
| **SHA-256** | `e374a7ad447d2cf791ecae122894a51ba723901ea132e7fa16cd47c44e4a1769` |
| **SHA-1** | `3f38da1cd2f10ec0cd4fbcceb90b0c886b4f5558` |
| **MD5** | `2e8607a5d2c62e00167bba86659f5230` |
| **VirusTotal** | https://www.virustotal.com/gui/file/e374a7ad447d2cf791ecae122894a51ba723901ea132e7fa16cd47c44e4a1769 |

### `hw (i386)`

| Campo | Valore |
|---|---|
| **Dimensione** | `348` byte |
| **Formato** | `ELF 32-bit LSB, i386, statico, stripped` |
| **Prima cattura (UTC)** | `2026-12-08 08:57:16` |
| **SHA-256** | `f74a8b06db4f8f48f4a19ea5c01bade2a0dfb9290c4ed04a3f1a3eaa298a843d` |
| **SHA-1** | `ee385d35bdcaa0395ee8293c5992ba7bc957182e` |
| **MD5** | `adc19c0daa1716ab7a4d3b043415cde7` |
| **VirusTotal** | https://www.virustotal.com/gui/file/f74a8b06db4f8f48f4a19ea5c01bade2a0dfb9290c4ed04a3f1a3eaa298a843d |

### `knrm`

| Campo | Valore |
|---|---|
| **Dimensione** | `116,816` byte |
| **Formato** | `ELF 64-bit LSB, x86-64, statico, stripped` |
| **Prima cattura (UTC)** | `2026-12-08 09:41:45` |
| **SHA-256** | `a8c6ea842d9bd64debb5a46cf7c44aea403855e4f3ac534d73e678061fecefbf` |
| **SHA-1** | `17a9e1b3c364f47aa3bfac06d707ecde957c8890` |
| **MD5** | `b41bbe7e4914c93605d01f327a2bd24b` |
| **VirusTotal** | https://www.virustotal.com/gui/file/a8c6ea842d9bd64debb5a46cf7c44aea403855e4f3ac534d73e678061fecefbf |

### `removeMalware1`

| Campo | Valore |
|---|---|
| **Dimensione** | `6,313` byte |
| **Formato** | `Bourne-Again shell script` |
| **Prima cattura (UTC)** | `2026-12-08 09:41:48` |
| **SHA-256** | `f3250fec129279430098555102b3ceba7d0ce4ccd67ddf307f505047f62f431d` |
| **SHA-1** | `ee959ead0878f37beb5929c3ca488a613a076a24` |
| **MD5** | `d6cb31256601f83a9a14b1d4c937c3ee` |
| **VirusTotal** | https://www.virustotal.com/gui/file/f3250fec129279430098555102b3ceba7d0ce4ccd67ddf307f505047f62f431d |

### `chooseServer1`

| Campo | Valore |
|---|---|
| **Dimensione** | `46,560` byte |
| **Formato** | `ELF 64-bit LSB, x86-64, statico, stripped` |
| **Prima cattura (UTC)** | `2026-12-08 09:42:14` |
| **SHA-256** | `5c96cf20bbbd50841b58a8d1f7942fc8e36b117057f4c4ab7667dbcd05a51970` |
| **SHA-1** | `9a50b7e8f57372cc7fe8af32ce04d0fb74d46fe3` |
| **MD5** | `18de77429fe4c27e755655bc60067ec2` |
| **VirusTotal** | https://www.virustotal.com/gui/file/5c96cf20bbbd50841b58a8d1f7942fc8e36b117057f4c4ab7667dbcd05a51970 |

---

## 2. Telemetria e Timeline dell'Attacco (`2026-12-08`, SSH)

- **Sorgenti SSH (`scan_source`)**: `192.42.116[.]57` (solo canary) e `192.42.116[.]106` (catena completa). Stesso `/24`, stesso client `SSH-2.0-OpenSSH_10.6`, stesso primo canary. L'intervallo sembra ospitare exit node Tor (non verificato): non usarle per attribuzione e applicare una scadenza ai blocchi.
- **Accesso**: `root:root`, upload con `scp -t`.

### Sequenza osservata (`192.42.116[.]106`)

1. `top -bn1`
2. Upload ed esecuzione del canary in `/bin/<26 caratteri casuali>`, poi `rm -f`.
3. Upload di `knrm` sullo stesso path e di `removeMalware1` in un secondo path casuale.
4. `/bin/<knrm>`, quindi `$SHELL /bin/<script> <nome di knrm>` (entrambi ripetuti due volte). L'argomento esclude `knrm` dalla cancellazione fatta dallo script.
5. `chattr -i -a`, `rm -f`, `rmdir` su `/bin/dhpcd`, upload di `chooseServer1` come `/bin/dhpcd`, esecuzione.

Nessun miner è stato caricato nella sessione osservata.

## 3. `hw`: canary di esecuzione
Scrive `Hello, world!\n` ed esce con `0` (`syscall` nella build x86-64, `int 0x80` nella i386). Listati in [`disasm/`](disasm).

## 4. `knrm`: ripulitore compilato
- Rimuove gli attributi ext2 immutable/append e cancella liste fisse di 83 file e 46 directory di altri malware, più nomi noti nelle home.
- Uccide i processi con binario cancellato; uccide **e cancella** i binari statici fuori whitelist; uccide `perl` mascherato da demone di sistema.
- Uccide i processi con uso CPU medio oltre il `30%` fuori whitelist.
- `main()` esegue 300 passate e risparmia i propri processi antenati.
- La whitelist include `dhpcd`, il nome con cui viene poi caricato `chooseServer1`.
- Tra le directory cancellate ci sono anche strumenti di sicurezza e monitoraggio: `/opt/bitdefender-security-tools`, `/usr/local/qcloud/{monitor,tat_agent,YunJing}`.

## 5. `removeMalware1`: ripulitore in bash
- Ripristina `ps` (`mv /usr/bin/ips /usr/bin/ps`), rimuove cron, file e processi di miner concorrenti, neutralizza `aliyun[.]one` in `/etc/hosts`.
- Cancella **ogni binario statico** nel `PATH` fuori da una lunga lista di esclusioni (che include `/bin/dhpcd`), poi tenta di reinstallare `procps`, `iproute`, `lsof`, `net-tools`.
- Stampa processi e cron rimasti, presumibilmente perché l'operatore li controlli.

## 6. `chooseServer1`: scelta del pool
- Prova in ordine `pool[.]supportxmr[.]com`, `141[.]94[.]96[.]195`, `141[.]94[.]96[.]71`, `141[.]94[.]96[.]144`, porta `80`.
- Invia un `login` stratum che imita `XMRig/5.4.0`, wallet `48edfHu7V9Z84YzzMa6fUueoELZ9ZRXq9VetWzYGzKt52XU5xvqgzYnDK9URnRoJMk1j8nLwEVsaSWJ4fhdUyZijBGUicoD`.
- Accetta la risposta solo se contiene `"jsonrpc":`, `"id":1`, `"status":"OK"`, `"algo":"rx/0"`; stampa il primo `host:porta` valido, altrimenti `127.0.0.1:4444`.
- Non mina. Ipotesi: l'output serve a configurare lo stadio successivo, e il ripiego locale presuppone un tunnel.

## 7. MITRE ATT&CK
`T1110.001`, `T1078.001`, `T1105`, `T1082`, `T1057`, `T1222.002`, `T1562.001`, `T1070.004`, `T1036.005`, `T1489`, `T1496`

## 8. Rilevamento e mitigazioni
Regole in [`../yara/ssh_miner_prep_chain.yar`](../../../../yara/ssh_miner_prep_chain.yar).

- Disabilitare il login `root` via password in SSH.
- Allertare su nuovi file in `/bin` creati via `scp` e su `/bin/dhpcd`.
- Bloccare il traffico verso i pool di mining se non previsto.
