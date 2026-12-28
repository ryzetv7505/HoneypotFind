# Config XMRig (frammento decodificato dal base64)

Troncata dal log: pool e wallet non recuperati.

```json
{
  "autosave": false,
  "background": true,
  "colors": false,
  "log-file": "/tmp/xmr.log",
  "print-time": 15,
  "dns": { "ipv6": false, "ttl": 30 },
  "cpu": { "enabled": true, "huge-pages": true, "max-threads-hint": 100, "priority":
```

| Chiave | Effetto |
|---|---|
| `autosave: false` | Il miner non riscrive il proprio file di configurazione |
| `background: true` | Si stacca dal processo che lo avvia |
| `colors: false`, `log-file`, `print-time: 15` | Log testuale in `/tmp/xmr.log`, statistiche ogni 15 secondi |
| `huge-pages: true`, `max-threads-hint: 100` | Massimo uso di CPU e memoria |
