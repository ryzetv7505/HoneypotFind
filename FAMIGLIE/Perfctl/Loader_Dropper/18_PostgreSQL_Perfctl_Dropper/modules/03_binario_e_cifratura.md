# Il binario principale e come sono state decifrate le stringhe

Binario `/tmp/httpd`: 11155383 byte, SHA-256 `dcf8083121c9a15ea4f0f724d3f6d968ea8de7644021afa4bc07d22bc838c438`. Solo analisi statica: **niente è stato eseguito**.

## 1. UPX con la firma alterata

| Cosa | Valore |
|---|---|
| Firma `UPX!` | sostituita da `3D F2 B7 9B` in 4 punti (header `l_info` a `0xEC` e trailer) |
| Coda del file | 3 byte in più (`INF`) dopo il trailer UPX |
| Effetto | `upx -d` risponde `NotPackedException` |
| Ripristino | firma rimessa a `UPX!` e 3 byte finali tolti, su una copia; poi `upx -d` (UPX 5.3.1) |
| Risultato | 20473440 byte, SHA-256 `58c09d9eaa2ce48bfdb7625359634fce00410405379ab4edd4264eeeb07d12ef` |

Lo stub di decompressione confronta la firma modificata, quindi il binario originale gira normalmente.

## 2. Go 1.19 offuscato con garble

- Nomi di pacchetti e funzioni casuali, anche quelli della libreria standard (10178 funzioni nella `.gopclntab`, nessun nome leggibile).
- Build info sostituita da hash.
- Le stringhe di runtime e delle librerie restano in chiaro in `.rodata`. Go le salva una dopo l'altra senza separatori e ordinate per lunghezza, quindi `strings` le mostra fuse in blocchi illeggibili. Per estrarle bisogna seguire nel codice ogni coppia `lea reg,[rip+X]` / `mov reg,N`, cioè indirizzo e lunghezza.

## 3. Tor incorporato

Il binario contiene **Tor 0.4.9.15** compilato in C (sorgenti `src/core/or/…`, `src/feature/hs/…`), con libevent, OpenSSL e zstd, e 211 relay *fallback*. Il codice Go lo pilota con la libreria `bine`, riconoscibile dai messaggi `Closing onion %v` e `Failing bootstrapping, Tor warning: %v`. I dati di Tor finiscono in `/tmp/.xdiag/tordata`.

## 4. Cifratura delle stringhe dell'autore

Le stringhe sensibili (C2, percorsi, comandi) sono cifrate con uno schema semplice, ripetuto migliaia di volte:

```asm
lea  rbx, [rip + STRINGA_CIFRATA]   ; mov ecx, LUNGHEZZA
call 0x450880                      ; runtime: stringa -> []byte
mov  ecx, 1
lea  rbx, [rip + CHIAVE]            ; stringa di 1 byte
call 0x450880
loop: out[i] = in[i] XOR chiave[0]
```

Ogni stringa ha una chiave diversa. Seguendo in tutto `.text` le coppie stringa-chiave (Capstone, risincronizzando sui byte non validi) sono state decifrate **2506 stringhe**, elencate in [stringhe_decifrate.txt](stringhe_decifrate.txt).

Una seconda tabella usa lo stesso XOR a un byte ma con stringhe lette direttamente da `.rodata`: contiene circa 240 coppie IP:porta (proxy SOCKS pubblici) e 269 IP senza porta (vedi [04_configurazione_c2.md](04_configurazione_c2.md)).

## 5. Cosa non è stato fatto

- Nessuna esecuzione, neppure in sandbox: i comportamenti descritti vengono dal testo e dalla struttura del codice, non da un'esecuzione osservata.
- I binari ausiliari cifrati dentro il programma (`error decr pwnkit`, `error decr azl`, `error decr lsof`, …: exploit, rootkit e strumenti falsificati) non sono stati estratti.
- Le chiavi e il formato del protocollo C2 non sono stati ricostruiti.
