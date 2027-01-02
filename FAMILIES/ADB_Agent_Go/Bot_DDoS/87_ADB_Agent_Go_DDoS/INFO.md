# 87 - `.adb_agent`: Go DDoS agent for ARM

Static analysis only (2027-01-02). No sample was executed and no server was contacted.

Static Go ARM EABI5 ELF (module `adb_agent_go`, not packed). Functions: `attackCC`, `attackSYN` (hand-built SYN packet with checksum), `attackTCP`, `attackUDP`, `handleAttack`, `lockInstance` (single instance), `getDeviceID`, `computeThreads`; the C2 comes from the `C2_ADDR` variable and commands from `ATTACK ...` text. No embedded C2 address.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `9d1714e4b6786e9b_adb_.adb_agent` | 4718744 B | `9d1714e4b6786e9b426726c2a02c95d27d93d7b797e6ec5735ea2a31b89aee33` |

## IOCs (defanged)

- None embedded (the C2 is supplied at run time).

## Limits

Binaries are not published. Attacker secrets are redacted.

## Decompilation (2027-01-02)
See `decompiled/DECOMPILATION.md`. Hardcoded fallback C2 `156.229.165.178:9001` (used when `C2_ADDR` is not set), lock file `/data/local/tmp/.adb_agent.lock`, methods `CC`/`SYN`/`UDP`/`TCP`, thread count from RAM.
