# Mirai

Categories and folders of this family (`FAMIGLIE/Mirai/<category>/<folder>`).


## Bot_DDoS

- [02_Mirai_HTTP_Stager](Bot_DDoS/02_Mirai_HTTP_Stager/) — Un bot IoT ARM7 compilato con `Clang 18` / `zig-bootstrap` che cifra le stringhe con RC4+LFSR (`0xd800a4`), parla con il C2 in ChaCha20, lancia 14 tipi di attacchi…
- [13_Telnet_Zkd_Bot](Bot_DDoS/13_Telnet_Zkd_Bot/) — Un bot Mirai ARM7 compilato **senza strip** (quindi con tutti i nomi reali delle funzioni!) che usa un protocollo cifrato custom (`MRX3` su `204.10.161[.]68:8443`) e…
- [31_Hiroshima_Mirai_UPX](Bot_DDoS/31_Hiroshima_Mirai_UPX/) — bot ARM per router e DVR, impacchettato con UPX in modo non standard, che si diffonde con exploit UPnP Huawei, GPON e `jaws` e si copia in `/tmp/.hiroshima`. Lo…
- [32_Mirai_ARM7_Unstripped](Bot_DDoS/32_Mirai_ARM7_Unstripped/) — bot Mirai per ARM7 con simboli ancora presenti, scaricato più volte dallo stesso server. Contiene attacchi TCP/UDP classici, un flood HTTP con User-Agent di browser,…
- [35_Mirai_Rhex_e_Gpon_Jaws](Bot_DDoS/35_Mirai_Rhex_e_Gpon_Jaws/) — due bot Mirai per ARM consegnati via ADB: uno con metodi DDoS 'rhex', l'altro con scanner per router GPON, Huawei e DVR JAWS che cercano di scaricare il malware.
- [45_Mirai_SORA_Phantom_ThinkPHP](Bot_DDoS/45_Mirai_SORA_Phantom_ThinkPHP/) — un bot DDoS per dispositivi ARM che cerca siti ThinkPHP vulnerabili per installarsi altrove.
- [50_Mirai_Operatore_2-26-145-136](Bot_DDoS/50_Mirai_Operatore_2-26-145-136/) — un bot DDoS (famiglia Mirai) per 8 tipi di processore, con uno script che lo installa e si ripristina ogni minuto.
- [62_Mirai_Cult_VCI](Bot_DDoS/62_Mirai_Cult_VCI/) — una variante di Mirai per router e telecamere che prova password predefinite, lancia flood e si riavvia da cron; più un frammento di codice di attacco HTTP.
- [64_Pipsa_Mirai_ARM](Bot_DDoS/64_Pipsa_Mirai_ARM/) — un bot DDoS in stile Mirai (senza scanner) che si installa in `cron.d` come `httpd` e `pipsa` e uccide i concorrenti.

## Loader_Dropper

- [01_Mirai_Echo_Loader](Loader_Dropper/01_Mirai_Echo_Loader/) — Quando su un router non esistono `wget` o `curl`, Mirai scrive un piccolo programma ELF (`832` byte) byte-per-byte usando il comando `echo -ne '\x7f\x45...'`.
- [09_Nuovo_Stager_880B](Loader_Dropper/09_Nuovo_Stager_880B/) — 
- [12_Telnet_Kla_Dropper](Loader_Dropper/12_Telnet_Kla_Dropper/) — 
- [24_Telnet_Flutter_Downloader](Loader_Dropper/24_Telnet_Flutter_Downloader/) — un attaccante entra via Telnet e fa scaricare uno script che sceglie il binario `flutter.<arch>` tra 11 architetture, lo scarica con tre protocolli di riserva (HTTP,…
- [52_Docker_SORA_Loader](Loader_Dropper/52_Docker_SORA_Loader/) — un piccolo programma che scarica ed esegue in memoria un bot adatto al processore, controllandone l'hash.
