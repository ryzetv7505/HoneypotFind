# 23 — Redis cron + worm Rust + XMRig

SLAVEOF → `exp.so` (`system.exec`) → download via `/dev/tcp` → worm Rust (brute force SSH, `known_hosts`/`.bash_history`) e miner XMRig `sysd`. Dettagli in [INFO.md](INFO.md).

```
campioni: 25 file, solo elenco hash in SHA256_campioni.txt
decompiled/  redis_exp_so_f12feb87.c
stringhe/, script/ (emulatore UPX), esempio_cron_redis_x.txt, xmrig_config_sysd.json
```
