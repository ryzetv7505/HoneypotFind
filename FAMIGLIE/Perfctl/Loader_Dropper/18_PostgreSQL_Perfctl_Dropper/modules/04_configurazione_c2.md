# Configurazione C2 e rete

Valori decifrati dalla funzione di inizializzazione del binario (`0x95c100`) e da quelle che gestiscono Tor. Nessuno di questi indirizzi è stato contattato.

## Server C2 onion (10)

Raccolti nello stesso array, ognuno cifrato con una chiave diversa, nella forma `<indirizzo>.onion/`:

| # | Indirizzo |
|---|---|
| 1 | `vpawyjxpwnmep5rm35aotfmbtsm5xescbhe3n42u6gq4ydeetur7m7qd[.]onion` |
| 2 | `xewajlyzd75ajp6ypphv4h4hvpwd7anlmtnaiowyuewima7l6w2dw5yd[.]onion` |
| 3 | `pnkeawswwgyu4waczylhi6n43wuyfkowvboyxisdnrvjxwl4urgfkuid[.]onion` |
| 4 | `s7dpdgpjojpsgdesmyxcgp2mz6shbnffiyuos33o6fyxdjun4yi6acyd[.]onion` |
| 5 | `wcquy3iouyflnltkrq4m42i5qqubdwe3slh7pcyu5wvpmvc2h6dn2yad[.]onion` |
| 6 | `2zw4o4vwlnrcz5ntok3nlmmkmdp2dh5maebb5oo5bgzfkb75lgxa3byd[.]onion` |
| 7 | `bntat6abag3oxx5o2wmyas7s4rg4ptxozawob67tqjd5squnkokzjaid[.]onion` |
| 8 | `5hvad2cpwyfmmbjd5k62hwvmxpzatwwkbs7ndah2zem26bc3i4dibrqd[.]onion` |
| 9 | `la5scs63vyavww6m2nxskeceesxqbjglzuwkrr3e5s7ajx4vn5h5blyd[.]onion` |
| 10 | `6rwbijatxsduhvbwavqvrayfqki6vi6k4k62yjkujpr5dufdogldljid[.]onion` |

Subito dopo l'array: le stringhe `c2 check in`, `c2 link`, il percorso `/cc1` e il formato `%s:%s/` con le porte `443` e `80`. È quindi molto probabile che il bot provi questi indirizzi in sequenza, su `443` o `80`, finché uno risponde.

## Altri onion nella configurazione

| Indirizzo | Dove | Ruolo |
|---|---|---|
| `hxxps://6kzilz46krj47gfywu7qpcvo4gayfo7ttv4sqqo6tfzkln7ue4aibaid[.]onion` | inizio della configurazione | non determinato |
| `tivdagigpkjr6sn7futgyripfq3bao6yfgxnhx7eansqysvk2mttfwyd[.]onion` | inizio della configurazione | non determinato |
| `duckduckgogg42xjoc72x3sjasowoarfbgcmvfimaftt6twagswzczad[.]onion` | test di Tor | **legittimo** (DuckDuckGo) |
| `www.facebookwkhpilnemxj7asaniu7vnjjbiltxjqhye3mhbshg7kx5tfyd[.]onion` | test di Tor | **legittimo** (Facebook) |

I due legittimi servono a verificare che il circuito Tor funzioni.

## C2 alternativi diretti (4, senza Tor)

Nella configurazione, subito prima degli onion:

| Indirizzo | Rete |
|---|---|
| `38.87.219[.]14:48504` | Cogent (US) |
| `103.245.231[.]81:51845` | blocco trasferito a RIPE nel 2024 |
| `209.141.59[.]180:15633` | FranTech / BuyVM (US) |
| `46.182.223[.]25:29582` | CJ2 Hosting (NL) |

Il ruolo è dedotto dalla posizione e dai messaggi `ALT not reachable`, `found aon alt: `, `found hc alt: `: indirizzi da usare quando Tor non funziona. Non è stato verificato.

## Porte locali (sulla macchina infetta)

| Porta | Uso | Fonte |
|---|---|---|
| `127.0.0.1:63582` | proxy SOCKS5 di Tor (`--SocksPort`, `socks5://127.0.0.1:63582`) | binario; il dropper la controlla per capire se il malware è già attivo |
| `127.0.0.1:44870` | server HTTP JSON-RPC locale | binario; controllata anche dal dropper |
| `44869` | coppia con `443` nella tabella delle porte | ruolo non determinato |

Il binario crea anche un **onion service proprio** sulla macchina infetta (`hidden service`, `/hs.txt`, `hs creation timeout`, chiavi `ED25519-V3`). Probabilmente serve all'operatore per raggiungere la vittima via Tor.

## Come raggiunge Tor se è bloccato

Il codice prova i metodi in quest'ordine e scrive nel log `using direct`, `using bridge`, `using http proxy @`, `using s4 @`, `using s5 @`:

1. **Diretto.**
2. **Bridge obfs4**, porta `443`, fingerprint `E5C9D0EBC8D07D73A10C563BBF6B4D3B3F02402F`. L'IP del bridge non è nel testo: viene inserito da una variabile. Il trasporto `obfs4proxy` lo estrae dal pacchetto ufficiale Tor Browser 12.0.2 scaricato da `archive.org` e verificato con MD5.
3. **Proxy HTTP pubblici**: 187 indirizzi nel binario, verificati con una richiesta `CONNECT 1.1.1.1:80` e il controllo `CF-RAY` / `>cloudflare<` nella risposta.
4. **Proxy SOCKS4/SOCKS5 pubblici**: circa 240 nel binario, più liste aggiornate da `hxxps://raw.githubusercontent[.]com/monosans/proxy-list/main/proxies/socks4.txt` e `socks5.txt`.

I proxy sono server di terzi, spesso aperti per errore: **non vanno trattati come infrastruttura dell'attaccante** e non sono nelle blocklist.

## Altro traffico

- `api.ipify[.]org` (`104.26.12[.]205`, `104.26.13[.]205`, `172.67.74[.]152`): scopre l'IP pubblico della vittima. Servizio legittimo.
- 269 IP senza porta, cifrati in una tabella a parte (molti su reti Cloudflare e OVH). Il ruolo non è determinato: un'ipotesi è che servano a riconoscere le connessioni dei miner concorrenti (vedi [05_capacita.md](05_capacita.md)).
- Sorgente di proxy, User-Agent `Wget/1.21`, prefisso `| bash`: il bot può scaricare ed eseguire script.

## Collegamento con il dropper

Lo script scrive `169.58.53[.]74:40208` in `/tmp/.xdiag/int/xppi`, e il binario legge `/xppi` e `/xppi2` nella stessa funzione che compone gli URL `.onion/`. È quindi un indirizzo che la campagna passa al binario dall'esterno, probabilmente un C2 o un nodo alternativo. Il ruolo esatto non è stato verificato.
