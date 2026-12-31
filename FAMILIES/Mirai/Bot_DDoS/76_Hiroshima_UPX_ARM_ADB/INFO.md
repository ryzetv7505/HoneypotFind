# 76 - Hiroshima UPX ARM from ADB (two builds)

Static analysis only (2026-12-31). No sample was executed and no server was contacted.

Two statically linked ARM EABI5 ELF files without section headers, packed with UPX 3.96, received on ADB 5555. They match the existing Hiroshima YARA rule (folder 31). Not unpacked (no `upx` available); no C2 extracted.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `4e2fb1d47d75140c_adb_.x6974` | 75808 B | `4e2fb1d47d75140c9ba5df9a85243cf31acff0a50c19830d92dddfc543142b04` |
| `9c426301536e0f4b_adb_.x8665` | 76072 B | `9c426301536e0f4b6ba1e24b00b4879a3e914d3891473fa5926da13879249583` |

## IOCs (defanged)

- None extracted.

## Limits

Binaries are not published. Attacker secrets are redacted.
