# 80 - Telnet "Space" dropper (Indonesian comments)

Static analysis only (2026-12-31). No sample was executed and no server was contacted.

Two builds of `payload.sh` for busybox/hush. It picks the best writable directory from `/proc/mounts`, downloads `hiddenbin/Space.<arch>` (x86_64, x86, aarch64, arm7/6/5, mips, mpsl, ppc), runs it and, if every download fails, runs `rm -rf *` and `reboot`. It tries wget, curl, ftpget, tftp, sftp and nc. The `Space.*` binaries were not captured.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `5dc9b40366ee78fe_telnet_payload.sh` | 5375 B | `5dc9b40366ee78fefa582134839d89872680039138c17a62d993124fb531659a` |
| `6d2fcbf8cc7d4c99_telnet_payload.sh` | 4718 B | `6d2fcbf8cc7d4c9980c8c7ef715171e21bae86cf95e5082ffd3022ec619486c8` |

## IOCs (defanged)

- Hosts: `103[.]52[.]114[.]138:80`, `178[.]128[.]219[.]165:80/8081`
- Paths: `/payload.sh`, `/hiddenbin/Space.<arch>`

## Limits

Binaries are not published. Attacker secrets are redacted.
