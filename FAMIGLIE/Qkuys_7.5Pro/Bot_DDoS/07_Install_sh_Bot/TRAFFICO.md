# Traffico di attacco del bot `7.5Pro` e come filtrarlo

Ricavato da `bot_x86_64` (SHA-256 `a83af1cd22836e54134314e0a22c344e033e49a60c45abf432a0a91a97729ff2`). Le intestazioni TCP e le opzioni IP sono state verificate emulando le sole funzioni che costruiscono i pacchetti, senza rete. Non è stato osservato traffico reale.

## Caratteristiche comuni

- **IP sorgente non falsificato** nei pacchetti raw: è l'indirizzo che il sistema userebbe per raggiungere il bersaglio. I sorgenti di un attacco sono quindi i dispositivi infetti (o il loro NAT).
- **Riempimento prevedibile.** Il payload è il byte basso di un generatore lineare (`x = x·0x19660D + 0x3C6EF35F`). Ogni byte segue dal precedente, `b[i+1] = (13·b[i] + 95) mod 256`, e la sequenza si ripete ogni 256 byte.
- I metodi `syn`, `ack`, `udp`, `udp_ovh` usano socket raw e richiedono root.

## Metodi TCP raw: `syn`, `ack`

| Campo | Valore |
|---|---|
| TTL iniziale | `64` |
| Flag | `syn`: `0x02` · `ack`: `0x10` |
| Data offset | `0xF0` (dichiara 60 byte; l'intestazione costruita è di 40) |
| Finestra | `65535` |
| Opzioni | MSS `1460`, SACK permesso, window scale `7`, NOP, timestamp con `TSval = 0x5A5A5A5A` e `TSecr = 0` |
| IP ID, porta sorgente | `+1` a ogni aggiornamento (porta minima `1024`) |
| Sequence e acknowledgment | entrambi pseudo-casuali, quindi anche i SYN hanno un numero di ACK diverso da zero |
| Dimensione IP | da 60 a 1460 byte |

Con meno di 80 byte totali il data offset supera la lunghezza del segmento: il pacchetto è malformato e un filtro che controlla questa coerenza lo scarta.

Nel binario esiste anche una routine con flag `0x18` (PSH+ACK) che nessun nome di comando seleziona.

## Metodi TCP con connessione: `tcp`, `tcp_short`, `tcp_conn`

| Metodo | Comportamento |
|---|---|
| `tcp`, `tcp_short` | connette, invia il payload (se la dimensione non è 0), chiude e riconnette |
| `tcp_conn` | tiene aperte le connessioni e invia più volte; dimensione 0 diventa 1024 |

Usano lo stack del sistema (`TCP_NODELAY`, `TCP_SYNCNT = 2`, `TCP_USER_TIMEOUT = 3000 ms`): le intestazioni sono normali. Il riconoscimento si basa sul riempimento del payload.

## `udp`

Intestazione IP di 20 byte, TTL iniziale `255`, IP ID pseudo-casuale. I primi 4 byte del payload possono essere riscritti con un valore casuale; dal quinto in poi vale la regola del riempimento.

## `udp_ovh`

Come `udp`, ma con **opzioni IP** scelte a caso per pacchetto:

| Quota | Lunghezza intestazione IP | Opzioni (esadecimale) |
|---|---|---|
| 40% | 24 | `01 01 44 04` |
| 25% | 28 | `01 01 94 04 00 00 01 01` |
| 15% | 32 | `44 08 05 00 00 00 00 00 94 04 00 00` |
| 10% | 40 | `44 14 05 00` + 16 byte con valori 0 o 1 |
| 10% | 60 | `44 28 05 00` + 36 byte con valori 0 o 1 |

Il traffico Internet ordinario porta molto raramente opzioni IP: scartare UDP con opzioni al bordo della rete è di norma sufficiente.

Mentre l'attacco è in corso, sul dispositivo infetto compare la regola `iptables -t raw ... --mark 0x<casuale> -j NOTRACK`.

## Filtri `tcpdump`

Provati con `tcpdump` su pacchetti sintetici: ognuno riconosce i casi indicati e ignora un SYN e un datagramma UDP ordinari.

```sh
# syn, ack
tcpdump -ni eth0 'tcp[12] = 0xf0 and tcp[14:2] = 65535 and tcp[32:4] = 0x5a5a5a5a'

# udp, udp_ovh (riempimento, dal quinto byte di payload)
tcpdump -ni eth0 'udp[13] = ((udp[12] * 13 + 95) & 0xff) and udp[14] = ((udp[13] * 13 + 95) & 0xff) and udp[15] = ((udp[14] * 13 + 95) & 0xff)'

# udp_ovh (opzioni IP)
tcpdump -ni eth0 'ip proto 17 and ip[0] > 0x45 and (ip[20] = 0x44 or ip[20:4] = 0x01014404 or ip[20:4] = 0x01019404)'
```

Il filtro sul riempimento richiede almeno 8 byte di payload.
