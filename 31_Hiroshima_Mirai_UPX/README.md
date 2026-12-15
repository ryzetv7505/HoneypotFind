# 31 — Mirai/Satori ARM con UPX LZMA (`.hiroshima`) — Guida alla lettura

> **In parole semplici:** bot ARM per router e DVR, impacchettato con UPX in modo non standard, che si diffonde con exploit UPnP Huawei, GPON e `jaws` e si copia in `/tmp/.hiroshima`. Lo script `upx_unpack.py` lo spacchetta senza eseguirlo.

| Ordine | File | Difficoltà | Cosa trovi dentro |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medio | Catena di attacco, campioni con hash, analisi, rilevamento e limiti |
| **2** | [script/upx_unpack.py](script/upx_unpack.py) | 🟡 Medio | Spacchettatore UPX LZMA in Python |

I binari **non sono pubblicati**: gli hash in [INFO.md](INFO.md) permettono la correlazione.
