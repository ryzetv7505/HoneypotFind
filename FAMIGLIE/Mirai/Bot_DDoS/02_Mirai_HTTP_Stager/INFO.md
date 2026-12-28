# 02 — Mirai HTTP Stager (ARM + x86)

## Cos'è (in parole semplici)
Un altro **mini-programma scaricatore** (meno di `1 KB`), consegnato via Telnet in esadecimale dall'IP `195.178.110.204` (`AS48090`, Amsterdam). A differenza del #01, questo scarica il malware finale usando una semplice richiesta **HTTP/1.0**.

## Dati principali
- **Server C2 / Payload estratto**: `82.39.155.169:80`
- **IP sorgente (dropper)**: `195.178.110.204` (`7` drop totali: `6` ARM + `1` x86)
- **SHA-256 (`stager_arm.elf`, 856 B)**: `d44a31fd775f06f1de1fdb3e384df4e31cc3d69ccf45134411d428b5c1cb48e7`
  - VirusTotal: https://www.virustotal.com/gui/file/d44a31fd775f06f1de1fdb3e384df4e31cc3d69ccf45134411d428b5c1cb48e7
- **SHA-256 (`stager_x86.elf`, 912 B)**: `c4283306a7b20aa6a32ba39c8246653aac5f4ff0fb536ec9471c35f277ee8b00`
  - VirusTotal: https://www.virustotal.com/gui/file/c4283306a7b20aa6a32ba39c8246653aac5f4ff0fb536ec9471c35f277ee8b00

## Cosa fa passo-passo (da analisi statica `.text` + `.rodata`)
Entrambe le versioni (ARM e Intel x86) fanno esattamente la stessa cosa tramite syscall dirette:
1. Caricano l'IP `82.39.155.169` (ARM: `0x198`, byte `52 27 9b a9`; x86: `0x804818f`, push `0xa9, 0x9b, 0x27, 0x52`) e la porta `80` (`0x0050`).
2. Si connettono via TCP a `82.39.155.169:80`.
3. Inviano la richiesta HTTP salvata in `.rodata`:
   - versione ARM: `GET /armv7l HTTP/1.0\r\n\r\n`
   - versione x86: `GET /i586 HTTP/1.0\r\n\r\n`
4. Scartano gli header HTTP (fino a `\r\n\r\n`) e copiano il corpo del file su `stdout`.

## File in questa cartella
- `stager_arm.elf` — versione ARM EABI5 (`856` byte, `chmod 400`).
- `stager_x86.elf` — versione Intel 80386 (`912` byte, `chmod 400`).
- `b741717cf459434a_arm7.elf` — bot Mirai custom completo (`275.860` byte, `chmod 400`, C2 `wowowcow.dns.army:29527` / `77.239.124.166`, catturato `2026-12-05T19:26:18Z`). Vedi [REPORT_ARM7_WOWOWCOW.md](REPORT_ARM7_WOWOWCOW.md) e `decompiled/b741717cf459434a_arm7.c`.
- `420a0da33d0530df_arm7.elf` — rebuild v2 dello stesso bot (`278.400` byte, `chmod 400`, catturato `2026-12-05T20:27 UTC`, `libbird.so`, CPU affinity + `/var/.` killer exclusion). Vedi sezione 7 in [REPORT_ARM7_WOWOWCOW.md](REPORT_ARM7_WOWOWCOW.md) e `decompiled/420a0da33d0530df_arm7.c`.

## Riga YouTube nelle sessioni del loader (aggiornamento `2026-12-08`)
Tra un blocco `echo -en` e l'altro il loader di `195.178.110[.]204` invia la riga:

```
hxxps://youtu[.]be/3gOHvDP_vCs?sexybot
```

- Registrata `197` volte dal `2026-12-03` al `2026-12-08`.
- Non è un download né fa parte dell'ELF: i blocchi `echo` ricostruiscono da soli gli `856` byte di `stager_arm.elf` (stesso SHA-256, ricostruito il `2026-12-08 21:16 UTC`).
- È una firma utile per riconoscere il loader nei log Telnet. `youtu.be` è un servizio legittimo: **non** va messo in blocklist.
- Il `2026-12-08` il sensore ha provato a scaricare `/armv7l` e `/i586` da `82.39.155[.]169`: timeout.

## Aggiornamento 2026-12-22: cinque stager `.d` per altre architetture e una nuova pagina YouTube
Analisi solo statica (2026-12-22): nessun campione eseguito, nessun server contattato.

| File | Dimensione | SHA-256 |
|---|---:|---|
| `243e2c9fad71045d_.d` | 1584 B | `243e2c9fad71045dd0bcc48493fe019f5ac2d07fdde8b38e6706aaa2a229d4b2` |
| `4b5c4977328a0702_.d` | 1048 B | `4b5c4977328a070240fb8173604538b4d93ea44d7a9a12fc23b3daba5d2669eb` |
| `867d2a032befc38e_.d` | 1632 B | `867d2a032befc38edd8f38a67635011c586d4a21eacf29fe0ce9bc17edbee028` |
| `b28ba2fa2db4bd3d_.d` | 1044 B | `b28ba2fa2db4bd3dd1743568144e92b229b6dde9ab23e82086ac9d79ae2d2235` |
| `c7ec2097970b5198_.d` | 1144 B | `c7ec2097970b5198fdcfaea3f81e7736e1136d95f0281c36c5055bf560493d25` |
| `17e488f31a76465d_telnet_3gOHvDP_vCs` | 1357137 B | `17e488f31a76465d2f0d3d181f5f5df7b75187aa93944f03711d09cdf24b926f` |

**Stager `.d`** (circa 1 KB, file chiamato `.d` sul sensore): ELF minimi per MIPS big endian (`243e2c9f…`), PowerPC (`4b5c4977…`), MIPS little endian (`867d2a03…`), SPARC (`b28ba2fa…`) e ARM EABI4 (`c7ec2097…`). Tutti fanno la stessa cosa: aprono una connessione TCP a `82[.]39[.]155[.]169:80` (indirizzo ricavato dalle costanti `82, 39, 155, 169` del codice decompilato), inviano `GET /<architettura> HTTP/1.0` (`/mips`, `/powerpc`, `/mipsel`, `/sparc`, `/armv5l`), saltano le intestazioni fino a `\r\n\r\n` e scrivono il corpo su standard output. Sono la versione per architetture rare dello stager già descritto sopra (`stager_arm.elf`, `stager_x86.elf`), con lo stesso server `82[.]39[.]155[.]169`. Il file scaricato dal server non è stato catturato. Decompilato in `decompiled/stub_d_*.c`.

**`telnet_3gOHvDP_vCs`** (1.357.137 B): ancora la pagina HTML di YouTube (lingua `it-IT`, titolo ` - YouTube`) già vista nelle altre tre copie: non è malware.

## Aggiornamento 2026-12-26: altre tre pagine YouTube e un file di schema W3C

| File | Dimensione | SHA-256 |
|---|---:|---|
| `0ba094872473adf8_telnet_3gOHvDP_vCs` | 1350313 B | `0ba094872473adf8366275114d61c933a5f5f103bd05feac6856487c8b641d17` |
| `69cf8571f8f0be2d_telnet_3gOHvDP_vCs` | 1353758 B | `69cf8571f8f0be2d0be98f706d4c28718a4a100a4216fcbab011d6e8398a6e7b` |
| `70ac1a591ff5e399_telnet_3gOHvDP_vCs` | 1353550 B | `70ac1a591ff5e39950aa56d07d7f4552c1cd738d9eae68f43204e3a4603d5d9a` |
| `9c66f88b79ad60d6_http_envelope` | 6249 B | `9c66f88b79ad60d6d5b63839bbb709b0cdfd591898c35ac187c3c272c47b52ae` |

I tre nuovi file `*_telnet_3gOHvDP_vCs` sono pagine HTML di YouTube (1.350.313, 1.353.758 e 1.353.550 B, `lang="it-IT"`), identiche per natura alle precedenti: non sono malware ma la risposta di YouTube al percorso richiesto dal loader (rumore di rete del bot). `http_envelope` (6.249 B) è lo schema XML pubblico **SOAP 1.1 Envelope** del W3C (`http://schemas.xmlsoap.org/soap/envelope/`): file pubblico servito in risposta a una richiesta del bot; nessun contenuto ostile.

## Aggiornamento 2026-12-28: un'altra pagina YouTube

| File | Dimensione | SHA-256 |
|---|---:|---|
| `2011684b0a06c0cb_telnet_3gOHvDP_vCs` | 1354767 B | `2011684b0a06c0cb0ac89da5f967af234d469866c82d54095a139cb332425ba2` |

Nuova copia della pagina HTML di YouTube (1.354.767 B), stessa natura delle precedenti: risposta del sito, non malware.
