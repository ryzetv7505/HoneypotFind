# 61 — Redis "rstrike": sonda di sfruttamento con chiave SSH dell'attaccante

Analisi solo statica (2026-12-28): nessun campione eseguito, nessun server contattato. Catture del 2026-12-26 sulla porta Redis.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `22eee88823b349d8_redis_rstrike_l78zsq.sh` | 3758 B | `22eee88823b349d87a75272478d7706aff4312ff9fe6cf8fad43cbf6c5f348e2` |
| `315b93706bc1db3f_redis_eval.lua` | 2175 B | `315b93706bc1db3f5bd5d97b336e3af4dcc64aaef006a5fa371f645061f89154` |
| `c973ffe5f4418eb4_redis_rstrike_97g0t2.sh` | 3768 B | `c973ffe5f4418eb4d477355dddee85cf0090c06e1d9aabe13d389c61c78a19e1` |

## Cos'è

Tre payload per **Redis non protetto** che non scaricano nulla: installano un accesso SSH per l'attaccante e scrivono un marcatore in Redis per provare l'esecuzione (`rstrike:fired` o `rstrike:exec`). È una sonda di verifica di sfruttabilità, non un bot.

| File | Vettore |
|---|---|
| `redis_rstrike_l78zsq.sh` | contenuto scritto in un file cron utente: `*/1 * * * *` e `@reboot` con `echo <base64> | base64 -d | bash` |
| `redis_rstrike_97g0t2.sh` | come sopra, formato `/etc/cron.d` (campo utente `root`) |
| `redis_eval.lua` | `EVAL` Lua che usa `package.loadlib("/usr/lib/x86_64-linux-gnu/liblua5.1.so.0","luaopen_io")` per ottenere `io.popen` ed eseguire lo stesso payload (fuga dalla sandbox Lua dei Redis Debian/Ubuntu, CVE-2022-0543) |

I due token casuali nei nomi (`l78zsq`, `97g0t2`) identificano le singole prove. Il payload è lo stesso nei tre file (1370 caratteri; cambia solo il nome del marcatore Redis), decodificato in (file locale non pubblicato).

## Payload decodificato

1. Scrive una chiave pubblica SSH Ed25519 (commento `root@WIN11-NEW`, impronta `SHA256:JztCfeNfI74F/1qgNF6pbcdg9i3oWg0yuokj5x6gev4`) in `authorized_keys` di `/root`, di ogni utente con shell nel `passwd` e dell'utente corrente, sovrascrivendo il file e impostando i permessi.
2. Imposta la shell `/bin/bash` per `redis`, `ubuntu`, `debian`, `ec2-user`, `admin`, `centos`, `bitnami` (`usermod -s`).
3. Sostituisce il crontab con una riga ogni 10 minuti che esegue `redis-cli … set rstrike:fired yeah`.
4. Se `sudo -n` funziona, ripete la scrittura della chiave in `/root/.ssh` e cambia le shell con `sudo`.
5. Scrive il marcatore `rstrike:fired` (o `rstrike:exec` nella variante Lua) in Redis locale, via `redis-cli` oppure con `/dev/tcp/127.0.0.1/6379`.

Il marcatore in Redis è la prova di sfruttamento che l'attaccante poi rilegge dall'esterno.

## IOC

| Tipo | Valore |
|---|---|
| Chiave SSH (pubblica) | commento `root@WIN11-NEW`, `SHA256:JztCfeNfI74F/1qgNF6pbcdg9i3oWg0yuokj5x6gev4` |
| Chiavi Redis | `rstrike:fired`, `rstrike:exec` |
| Stringhe | `rstrike` nei payload cron/Lua |

Nessun IP o dominio nel payload.

## Limiti

La sorgente degli attacchi non è nel payload; il nome host `WIN11-NEW` nel commento della chiave indica che l'attaccante opera da una macchina Windows 11, ma non permette alcuna attribuzione.
