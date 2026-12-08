# Controllo (pseudocodice)

```
alla ricezione di PRIVMSG da <nick>:
    se testo == CTCP VERSION: rispondi "mIRC v7.25 CyberBot"
    se <nick> NON è "w": ignora
    se il messaggio è privato al bot: esegui il testo in shell
    se il testo inizia con "<nickbot> " oppure "!u ":
        argomento che inizia con "!"  -> comando IRC (join, part, op, raw, eval, connect, ...)
        argomento che inizia con "@"  -> funzione del bot (flood, scan, proxy, ...)
        altrimenti                    -> shell
```

`!u` indirizza il comando a **tutti** i bot del canale. `eval` esegue codice Perl arbitrario inviato dal server.
