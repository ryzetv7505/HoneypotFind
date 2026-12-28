# perfctl (cattura del 2026-12-08): indicatori

Ricavati dal log dell'honeypot, dallo script e dal binario decifrato, **senza contattare nessun indirizzo**. Whois al `2026-12-08`. Gli indicatori grezzi sono in [`../ioc_feeds/2026-12-08_perfctl_postgresql.txt`](../../../../ioc_feeds/2026-12-08_perfctl_postgresql.txt).

## Da bloccare

| Indicatore | Porta | Ruolo | Come è stato ottenuto |
|---|---|---|---|
| `154.16.112[.]232` (HostForWeb / IPXO, US) | → `5432/tcp` | attaccante: catena SQL su PostgreSQL | log dell'honeypot |
| `74.207.235[.]70` (Linode / Akamai, US) | `80/tcp` | server del binario `/promocioni4.php` | script |
| `169.58.53[.]74` (Contabo, DE) | `40208/tcp` | indirizzo passato al binario in `/tmp/.xdiag/int/xppi` | script (ruolo non verificato) |
| `38.87.219[.]14` (Cogent, US) | `48504/tcp` | C2 alternativo diretto | binario decifrato |
| `103.245.231[.]81` | `51845/tcp` | C2 alternativo diretto | binario decifrato |
| `209.141.59[.]180` (FranTech, US) | `15633/tcp` | C2 alternativo diretto | binario decifrato |
| `46.182.223[.]25` (CJ2 Hosting, NL) | `29582/tcp` | C2 alternativo diretto | binario decifrato |
| 10 indirizzi `.onion` | `443`, `80` | C2 via Tor | binario decifrato, elenco in [modules/04_configurazione_c2.md](modules/04_configurazione_c2.md) |
| `6kzilz46…aibaid[.]onion`, `tivdagig…ttfwyd[.]onion` | | nella configurazione, ruolo non determinato | binario decifrato |

Sui server la rete Tor si blocca meglio a livello di processo: un processo che non è Tor ma parla con i relay Tor è già un segnale.

## Hash

| File | SHA-256 | Note |
|---|---|---|
| dropper `sh` | `d5e229bed52a31897591fa479613bfca3de4fccb572db8cefdab6b8e912365cd` | 4631 byte |
| binario `httpd` | `dcf8083121c9a15ea4f0f724d3f6d968ea8de7644021afa4bc07d22bc838c438` | 11155383 byte, MD5 `088fcfc676ea316276a653dc5867a607` |
| binario decompresso | `58c09d9eaa2ce48bfdb7625359634fce00410405379ab4edd4264eeeb07d12ef` | 20473440 byte |

## Indicatori sulla macchina

- File e cartelle: `/tmp/.perf.c/`, `/tmp/.xdiag/` (`p`, `ver`, `vei`, `int/xppi`, `tordata/`), `/tmp/httpd`, `/tmp/.install.pid*`, `/dev/shm/.dmesg/`, `/bin/wizlmsh` (SUID), `/bin/.gsmpr`, `/lib/.gsmpr`, `/var/tmp/.gsmpr`, `/tmp/.gsmpr`, `/etc/coredumps/`.
- `/etc/ld.so.preload` con `/lib/libgcwrap.so`, `/lib/libpprocps.so` o `/lib/libfsnldev.so`.
- Cron `perfclean` in `/etc/cron.d` e `/etc/cron.hourly`; `~/.local/bin` in testa al `PATH`; funzioni `ls`, `ps`, `rm`, `ping`, `sudo` ridefinite nei profili shell.
- Porte in ascolto su `127.0.0.1`: `63582` (SOCKS Tor) e `44870`.
- Variabili d'ambiente `KRI=kr`, `AAZHDE`, `AAPCRK=c1cH3IVckE39`.
- Bridge obfs4 con fingerprint `E5C9D0EBC8D07D73A10C563BBF6B4D3B3F02402F`.

## Presenti ma da NON bloccare

- `duckduckgogg42…[.]onion` e `www.facebookwkhpil…[.]onion`: servizi legittimi, usati per verificare Tor.
- `api.ipify[.]org` (`104.26.12[.]205`, `104.26.13[.]205`, `172.67.74[.]152`): servizio legittimo per scoprire l'IP pubblico.
- `archive.org` (pacchetto ufficiale Tor Browser 12.0.2) e `raw.githubusercontent.com/monosans/proxy-list`: risorse pubbliche usate dal malware.
- Circa 430 proxy HTTP e SOCKS pubblici e 269 IP senza porta di ruolo non determinato: server di terzi, omessi dalle blocklist.
- `1.1.1.1` (test dei proxy) e `127.0.0.1`.
- I 211 relay Tor incorporati: fanno parte della rete Tor pubblica.
