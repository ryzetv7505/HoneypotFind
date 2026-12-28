# 58 — Minimal beacons `ok` / `cb` / `canary`

Static analysis only (2026-12-22): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `11147e162aa1e688_docker_canary` | 9 B | `11147e162aa1e68833cfe4795e1759aeff23162dd867d4baa4dc54576f47ff94` |
| `2689367b205c16ce_http_cb` | 2 B | `2689367b205c16ce32ed4200942b8b8b1e262dfc70d9bc9fbc77c49699a4f1df` |
| `a12b7cb43c9d9134_docker_cb` | 3 B | `a12b7cb43c9d9134b5bb1b35e9096b66775d9e92e7611d1cc92b02edd6782a87` |

## Contents

| File | Contents |
|---|---|
| `…_docker_canary` | `canary-ok` (9 B, no trailing newline) |
| `…_http_cb` | `ok` (2 B) |
| `…_docker_cb` | `OK` + newline (3 B) |

The original name of the first file on the sensor contained the sensor's address: it was renamed `docker_canary` in the archive and **must not be published under the original name**.

## Assessment

They are presence markers, not malware: a request reaches the service and drops a single word. Who sent them is undetermined: they may be third-party probes to find out whether the service stores files, or functionality tests. No conclusion.

## IOC

None.

## Limitations

No network context is associated with the hash (content only).

## Update 2026-12-26: `ssh_payload.bin`

| File | Size | SHA-256 |
|---|---:|---|
| `a3468cca4c13371f_ssh_payload.bin` | 7 B | `a3468cca4c13371fa24c5114736d95374ece872870b80a2ce635283c0859674b` |

7-byte ASCII file (`3473444`, no trailing newline): a number written to the SSH channel; no code. Treated as a test signal like the other beacons in the folder.

## Update 2026-12-28: `ssh_payload.bin` and `ssh_config.php`

| File | Size | SHA-256 |
|---|---:|---|
| `601f1e1fec697c97_ssh_payload.bin` | 7 B | `601f1e1fec697c979f48f5c72bc8d28fa98f0a792b311ebfdc308400cfdac925` |
| `a3468cca4c13371f_ssh_payload.bin` | 7 B | `a3468cca4c13371fa24c5114736d95374ece872870b80a2ce635283c0859674b` |
| `27ea5aadd9849837_ssh_config.php` | 19094 B | `27ea5aadd98498377add8509c0fd704cf8a9636ddc471be97c7e8b7b99554123` |

`ssh_payload.bin` (7 B, ASCII `3473350`) is another number written to the SSH channel, like the one from 2026-12-26. `ssh_config.php` (19,094 B) is the HTML login page of **IssabelPBX** (a VoIP PBX): legitimate content retrieved by the attacker (or served to the sensor), with no hostile code; it indicates scanning for Issabel/FreePBX PBXs.
