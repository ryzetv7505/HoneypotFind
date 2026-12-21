# 55 — Redis: modulo scaricatore `RedisModule_OnLoad` e zipmap malformata

Analisi solo statica (2026-12-21): nessun campione eseguito, nessun server contattato.

## Campioni

| File | Dimensione | SHA-256 |
|---|---:|---|
| `79aa9fea182f1393_redis_.v6c3fe215.so` | 16152 B | `79aa9fea182f1393c7be68eb747de7e70bb1b11bc155505fca44c92f8d1e453c` |
| `750afa51b9d81815_redis_zipmap_poc.bin` | 297 B | `750afa51b9d818154c121ae80fa6798ef630872ce37bddae21dcb9a9a86949fd` |

## `.v6c3fe215.so` (16.152 B)

Modulo Redis x86-64 (sorgente `redis_mod4.c`, esporta `RedisModule_OnLoad`): al caricamento fa `fork`, scarica `GET /pwn_raw_x86_64` da `94[.]183[.]208[.]26` (porte 9000 e 443), lo salva come `/tmp/.fsvc4`, lo rende eseguibile e lo avvia con `execve` e gli argomenti `--server 94.183.208.26:9000,94.183.208.26:443 redis --no-sync --quiet` (`HOME=/tmp`). Stringhe diagnostiche interne (`rmod1`, `rmod2_dlok`, `rmod2_dlfail`, `rmod3_execfail`).

È lo stesso indirizzo del gruppo `agent.sh`/`dbus-kworker` della cartella 25 e della variante cron `fzrd`: ora anche il modulo Redis scarica un programma dallo stesso server.

## `zipmap_poc.bin` (297 B)

Dati binari che iniziano con l'intestazione di una *zipmap* (`09 41 1c`) con campi di lunghezza anomali (`fe fe 04 00 00 00 …`, `fe 00 01 00 00`) seguiti da ~250 byte `ff` e una coda casuale. Non contiene codice eseguibile: è un input costruito per mettere alla prova il parsing delle zipmap di Redis (verosimilmente per provocare una corruzione di memoria o per capire la versione). Ipotesi non verificata.

## IOC

`94[.]183[.]208[.]26:9000` e `:443`; percorso `/pwn_raw_x86_64`; file `/tmp/.fsvc4`.

## Limiti

Il file `pwn_raw_x86_64` non è stato catturato. Modulo e PoC non sono stati eseguiti.
