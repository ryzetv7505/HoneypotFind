# XMRig config (fragment decoded from base64)

Truncated in the log: pool and wallet not recovered.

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

| Key | Effect |
|---|---|
| `autosave: false` | The miner does not rewrite its own configuration file |
| `background: true` | Detaches from the process that launches it |
| `colors: false`, `log-file`, `print-time: 15` | Text log in `/tmp/xmr.log`, statistics every 15 seconds |
| `huge-pages: true`, `max-threads-hint: 100` | Maximum CPU and memory usage |
