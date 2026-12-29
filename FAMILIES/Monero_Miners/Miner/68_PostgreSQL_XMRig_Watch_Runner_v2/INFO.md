# 68 - PostgreSQL: XMRig watch runner v2

Static analysis only (2026-12-29). No sample was executed and no server was contacted.

## Samples

| File | Type | SHA-256 |
|---|---|---|
| `db01846e1ec4c7a5_postgresql_sql_payload.bin` | shell, 3.6 KB (watch runner) | `db01846e1ec4c7a5385bc0bee0e66a7fb4c60e47c75a9ed484d9f08bbfa29075` |
| `780ceb7a98a87833_postgresql_sql_payload.bin` | XMRig `config.json`, 1.2 KB | `780ceb7a98a87833a08cafdc87fc2532054c656e90b162df1ebb8f968d950c1e` |

## Behaviour

Same family as [16_PostgreSQL_XMRig_XOR](../../Loader_Dropper/16_PostgreSQL_XMRig_XOR/). The runner loops every 30 s: if `/tmp/.x/[kworker]` is not running, it downloads a payload from the staging host (HTTP port 88, FTP fallback), XOR-decodes it with a repeated 4-byte key, checks size > 1 MB and the ELF magic, starts it as `[kworker] -c config.json`, and reports hashrate, accepted shares and pool to a telemetry URL. The config mines Monero (RandomX, `donate-level 0`, huge pages) to three public pools with one wallet and a worker name.

What changed since folder 16: staging host `ftp.vietnam852[.]com` (before: `k.vietnam852[.]com`), new machine ID, new wallet, pools Kryptex and Nanopool.

## IOCs (defanged)

- Staging: `ftp.vietnam852[.]com:88` `/look/xmrig.bin`
- Telemetry: `hxxp://pg[.]vietnam852[.]com:88/count/xmr[.]php`
- Machine ID: `pg800225094087`; worker `PG1026PL`
- Wallet (XMR): `4Ao7AGamzR4cs4E4uK5tcFF9TR6ouXMY4LAi64jHGYQZRWYCupQ7coBGzE7BtcHBWvQFreNEMg1s9iws7ejgwZtB1gQ55Uq`
- Pools (legitimate services, not to be blocklisted): `xmr-ru.kryptex.network:7029`, `xmr-hk.kryptex.network:7029`, `xmr-us-east1.nanopool.org:10300`
- Paths: `/tmp/.x/[kworker]`, `/tmp/.x/xmr.log`, `/tmp/.x/watch.log`

## Limits

The XOR-wrapped miner itself was not fetched. Existing rule `PostgreSQL_XMRig_Watch_Runner` already matches the runner.
