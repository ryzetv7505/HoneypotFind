# 79 - Kdev: idle-gated miner (PaperCut / Docker)

Static analysis only (2026-12-31). No sample was executed and no server was contacted.

Three scripts: `pc.sh` (Linux), `00d20h.sh` (wrapper) and `w.ps1` (Windows). They download `kdev.bin` and `kdevcfg-<tag>.json` from the host below or from a CDN name (fallback `files.catbox.moe`), run the miner at `nice 19` and freeze it (`kill -STOP`) when the load goes above 78% of the cores, to stay unnoticed. Persistence: cron every 5 minutes (Linux) and two scheduled tasks `EdgeUpdSvc<tag>` / `EdgeUpdBoot<tag>` as SYSTEM (Windows). A beacon (`prb2-<tag>-...`) reports progress. The name `PaperCut` suggests an exploit of PaperCut NG/MF.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `96ac2fdb5c53b9b8_docker_pc.sh` | 1715 B | `96ac2fdb5c53b9b8f76c03932b60045d6f167068012dfd2841578337cb9c26cd` |
| `ee33cd60f7becb72_docker_00d20h.sh` | 1020 B | `ee33cd60f7becb724894f5a6ca80bc22468e250a6401bf0ab4a30759791f9d51` |
| `50729a87078acc21_docker_w.ps1` | 1921 B | `50729a87078acc21c2c1dbc8d38d85e3432e1df88bc23be80862c42721b15cf4` |

## IOCs (defanged)

- Host: `164[.]52[.]193[.]95:7001`
- CDN: `cdn[.]146-190-27-51[.]sslip[.]io` (IP `146[.]190[.]27[.]51`)
- Paths: `/tmp/.vsync-<tag>/`, `p2s_kdev.bin`, `w.sh`
- `files[.]catbox[.]moe` is a legitimate file host, not to be blocklisted

## Limits

Binaries are not published. Attacker secrets are redacted.
