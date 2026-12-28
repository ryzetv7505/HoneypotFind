# 11 — SSH `nezha-rs` Agent / RAT (`dash-server.132546[.]xyz`)

> **In plain words:** SSH brute-force intrusion that installs the open-source Nezha monitoring agent as a remote-control channel to an attacker-run server.

| Order | File | Difficulty | What you will find |
|---|---|---|---|
| **1** | [INFO.md](INFO.md) | 🟢 Easy | Observed anti-honeypot checks, C2 (`66.187.5[.]175:8007`) and IoCs |
| **2** | [agent2.sh](agent2.sh) | 🟡 Medium | Full `nezha-rs` v2.1.0 installer script (`2,847` lines) |
