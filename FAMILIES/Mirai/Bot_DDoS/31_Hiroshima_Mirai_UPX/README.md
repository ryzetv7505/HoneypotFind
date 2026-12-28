# 31 — Mirai/Satori ARM with UPX LZMA (`.hiroshima`) — Reading guide

> **In plain words:** ARM bot for routers and DVRs, packed with UPX in a non-standard way, spreading through Huawei UPnP, GPON and `jaws` exploits and copying itself to `/tmp/.hiroshima`. The `upx_unpack.py` script unpacks it without executing it.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟡 Medium | Attack chain, samples with hashes, analysis, detection and limitations |
| **2** | [script/upx_unpack.py](script/upx_unpack.py) | 🟡 Medium | UPX LZMA unpacker in Python |

Binaries are **not published**: the hashes in [INFO.md](INFO.md) allow correlation.
