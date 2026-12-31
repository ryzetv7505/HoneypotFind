# 77 - Spray: multi-arch microsocks loader served from `/solr/`

Static analysis only (2026-12-31). No sample was executed and no server was contacted.

POSIX loader `spray_l.sh <port> <user> <pass>`. It picks the architecture (`mips`, `mipsel`, `arm`, `x86_64`), downloads `spray_ms_<arch>_d7dd4c` from `:8983/solr/` on three hosts (wget, curl, perl or python), opens the port with iptables and starts **microsocks** (authenticated SOCKS5, `0.0.0.0`) as `/tmp/.mspr_<port>`. Purpose: SOCKS5 proxies for sale on hacked devices. The four binaries are stock microsocks (`MicroSocks SOCKS5 Server`). The loader's default credentials are removed from the published script.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `18d923728d92d755_ssh_spray_l.sh` | 3765 B | `18d923728d92d7558c53ceb5ae63ca2b8a692d204f4f5f4100232fd7c3662926` |
| `454ea8fd9aa07e31_ssh_spray_ms_arm_d7dd4c` | 70704 B | `454ea8fd9aa07e314e22acdee7898136b000ef0b8b84b11091d91062286c1a8e` |
| `19d7ef41e52c0f2f_ssh_spray_ms_mips_d7dd4c` | 92844 B | `19d7ef41e52c0f2ffea7e87d11c6a0e2438b22aa7cb33a38284e4ac32801c655` |
| `c09b2765048990c4_ssh_spray_ms_mipsel_d7dd4c` | 92940 B | `c09b2765048990c4f4b2ff2022ecb79ef7f0bffe057659a689c34e5956bb2fd2` |
| `b8549dfc6e2b6092_ssh_spray_ms_x86_64_d7dd4c` | 58600 B | `b8549dfc6e2b60927bd7e202d08f8a332313a77a4120cbd501caebc2101d8e1a` |

## IOCs (defanged)

- Payload hosts: `128[.]203[.]237[.]37:8983`, `47[.]253[.]179[.]100:8983`, `167[.]99[.]165[.]71:8983` (path `/solr/spray_ms_<arch>_d7dd4c`)
- Dropped file: `/tmp/.mspr_<port>`

## Limits

Binaries are not published. Attacker secrets are redacted.
