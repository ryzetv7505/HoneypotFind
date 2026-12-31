# 81 - Cakeminer Alpine, variant B

Static analysis only (2026-12-31). No sample was executed and no server was contacted.

Same family as folder 74: same panel, wallet and pools. Differences: `set -u` instead of `set -eu`, and at start it stops any running `beat.sh` / `sysmon` before reinstalling itself. The `NODE_KEY` default is redacted in the published script.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `c7fca435bd5e8aa6_docker_cakeminer-alpine.sh` | 9317 B | `c7fca435bd5e8aa6001f67ac5ed1f0a76a1a28de5b41b6ed3b09ad150c2a7a2c` |

## IOCs (defanged)

- Server: `178[.]132[.]198[.]200` (`:18082`, `:443`)
- Wallet (XMR): `468sMiU3HNqbnxARwrv2BjipShURcDUYzet5RJS5C4gJb2px3QFQY4WikV9XUD2D5o3fhU8fTCYNYRpDDfuGFgfFF4Co74F`
- Pool (legitimate, not to be blocklisted): `pool.hashvault.pro:443/3333`

## Limits

Binaries are not published. Attacker secrets are redacted.
