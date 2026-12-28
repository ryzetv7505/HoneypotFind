# STD000 / pkgd: domains and IPs

Indicators extracted from the samples (static analysis) and from the honeypot logs. Resolutions as of `2026-12-08`.

## To block

| Indicator | Port | Role | How it was obtained |
|---|---|---|---|
| `ordercatgo.duckdns[.]org` | `443/tcp` | C2 v5 `pkgd` | decrypted from the sample |
| `196.251.69[.]197` | `443/tcp` | C2 v5 | DNS resolution |
| `swissnet711911[.]top` | | C2 v1–v4 | decrypted (blob of the v1–v4 samples) |
| `195.178.110[.]90` | | C2 v1–v4 | DNS resolution |
| `77.239.124[.]124` | `8085/tcp` | payload server and sole Telnet attacker | honeypot logs |

In the logs, activity from `77.239.124[.]124` runs from `2026-12-02` to `2026-12-08`; no other external IP distributed these files.

Tag passed at launch: `TelnetV2` (`std000` build), `TelnetAxisV2` (`pkgd` build).

## Present in the sample but NOT to be blocked

`9.9.9.9`, `1.1.1.1`, `8.8.8.8`, `8.8.4.4`: legitimate public DNS resolvers, used by `pkgd` via DNS-over-TLS (`853/tcp`). `127.0.0.1` is local. The sequences `120.0.0.0` and `125.0.0.0` are version numbers in User-Agents, not addresses.
