# 71 - Telnet: `_legacy` upgrade script

Static analysis only (2026-12-29). No sample was executed and no server was contacted.

## Sample

| File | Type | SHA-256 |
|---|---|---|
| `099bec2578e947ac_telnet_upgrade.sh` | shell, 701 B | `099bec2578e947ac878a05f76ec3543a65ee2cf5382d8d19a6b12f93a96168df` |

## Behaviour

The server address is passed as the first argument (`$1`), so the script contains no IOC. It maps `uname -m` to a short name (`x64`, `x86`, `arm64`, `arm5`, `arm`, `mips64el`, `mipsel`, `mips`), downloads `<BASE>/bins/<arch>_legacy` with `wget` or `busybox wget` into `/tmp/.nbd-up`, makes it executable and starts it detached. After 4 seconds it prints `NATIVEOK` if the process is still alive or exited cleanly, which the attacker's session reads as a success marker.

## Limits

No server address, no binary, and no family name (the `_legacy` naming and `nbd` are the only handles). The sample is a follow-up stage sent into an already compromised shell.
