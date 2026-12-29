# Monero_Miners

Categories and folders of this family (`FAMILIES/Monero_Miners/<category>/<folder>`).


## Loader_Dropper

- [05_Docker_CryptoMiner_XMRig](Loader_Dropper/05_Docker_CryptoMiner_XMRig/) — Attempt to pull and start a public XMRig container through the (emulated) Docker API on port 2375.
- [15_SSH_Miner_Prep_Chain](Loader_Dropper/15_SSH_Miner_Prep_Chain/) — After an SSH login with `root:root`, the attacker checks that the host actually runs binaries, removes competing malware and looks for a reachable Monero pool…
- [16_PostgreSQL_XMRig_XOR](Loader_Dropper/16_PostgreSQL_XMRig_XOR/) — The attacker gets into an exposed PostgreSQL, uses `COPY ... PROGRAM` to run commands, installs a crontab and has XMRig (the official Monero miner) downloaded,…
- [20_Telnet_UPX_XMRig_Dropper](Loader_Dropper/20_Telnet_UPX_XMRig_Dropper/) — an attacker gets into a router via Telnet with the operator's default credentials, downloads an ARM program and runs it. The program contains a Monero miner (XMRig…

## Miner

- [68_PostgreSQL_XMRig_Watch_Runner_v2](Miner/68_PostgreSQL_XMRig_Watch_Runner_v2/) — a shell loop that keeps a hidden Monero miner running on a hacked PostgreSQL server and reports its speed to the attacker.
- [65_RX_Miner_Rust_TVBox](Miner/65_RX_Miner_Rust_TVBox/) — a program that uses the CPU of Android TV boxes to mine Monero for the attacker's wallet.
