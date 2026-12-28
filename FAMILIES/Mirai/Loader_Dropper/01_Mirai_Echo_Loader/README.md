# 01 — Mirai Echo Loader — Reading guide

> **In plain words:** When a router has no `wget` or `curl`, Mirai writes a small ELF program (`832` bytes) byte by byte using the `echo -ne '\x7f\x45...'` command.

## 🧭 Where to start

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Technical explanation of the echo-loader attack |
| **2** | [decompiled/stager_arm_truncated_a78d87b8_832B/stager_arm_truncated_a78d87b8.c](decompiled/stager_arm_truncated_a78d87b8_832B/stager_arm_truncated_a78d87b8.c) | 🟢 Easy | Minimal ARM stager (`832 B`) decompiled — very short and perfect for getting started |
| **3** | [decompiled/stager_arm/stager_arm.c](decompiled/stager_arm/stager_arm.c) | 🟡 Medium | Full ARM stager |
| **4** | [telnet_session.jsonl](telnet_session.jsonl) | 🟢 Easy | Real log of the commands sent by the bot in the Telnet session |
