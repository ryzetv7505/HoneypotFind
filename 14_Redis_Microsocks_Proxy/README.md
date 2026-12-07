# 14 — Redis `a4hunt` / `.a4m2` (`microsocks` Proxyjacking)

- **Vettore**: Redis (`6379/tcp`) `CONFIG SET dir` + `SAVE` (cronjob `/etc/cron.d/a4hunt`, `/var/spool/cron/root`)
- **Staging / Sorgente**: `54.86.87.30:8899/microsocks` (`ec2-54-86-87-30.compute-1.amazonaws.com`)
- **Campione**: ELF x86-64 statico, **not stripped**, `1,200,264 B`, SHA-256 `f3a9f3c62cf1fb3756996f6aa02aec4a83b31e84a11ff28987db912d527fc7a0`
- **Scopo**: Deploy di proxy SOCKS5 aperto (`microsocks` rinominato `.a4m2`) sulla porta `23448/tcp`

### Contenuto
- [`REPORT.md`](REPORT.md) — Analisi completa della catena Redis, evoluzione delle 2 ondate e mitigazioni
- [`modules/01_symbol_map_and_behavior.md`](modules/01_symbol_map_and_behavior.md) — Mappa pulita delle 18 funzioni applicative (separata da glibc statica)
- [`decompiled/microsocks_user_code.asm`](decompiled/microsocks_user_code.asm) — Disassemblato Intel x86-64 delle sole funzioni applicative (`1,497` righe)
