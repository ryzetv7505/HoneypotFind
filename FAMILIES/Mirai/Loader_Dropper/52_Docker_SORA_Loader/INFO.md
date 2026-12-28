# 52 — Docker: "SORA" downloader (x86-64) and server index

Static analysis only (2026-12-21): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `39b0603c96f27ddf_docker_loader` | 87448 B | `39b0603c96f27ddf3f5a715947513fd4dc411679ac0b373466eeec6fbf65363d` |
| `41c3251bf12093fd_docker_sora` | 1612 B | `41c3251bf12093fdba3acd48324afa8ba85cef91a8f25718448e76a23ecd7fa7` |

## `loader` (87,448 B)

Static stripped x86-64 ELF. Options: `--arch`, `--base URL`, `--keep`, `--memfd`, `-v`; variables `SORA_PAYLOAD_BASE`, `SORA_ARCH`. Downloads `GET /<base>/<arch>/bot` and `/<arch>/sha256` with `User-Agent: curl/7.88.1`, verifies the SHA-256 and, with `--memfd`, runs the file without writing it to disk. Contains a message for builds without `SORA_EXPECTED_SHA256`. Default base in the binary: `104[.]105[.]201[.]89`.

## `sora` (1,612 B)

HTML index `/sora/` (2026-12-21 16:49): folders `aarch64`, `armv5l`, `armv6l`, `armv7l`, `i686`, `mips`, `mipsel`, `riscv64`, `x86_64` and the files `agent.sh`, `install.sh` (1,339 B), `manifest.json` (2,834 B).

## Relationship with folder 45

The name "SORA" also recurs in the `phantom` bot (`/bin/busybox SORA`, folder 45), but there is **no evidence** that it is the same operator.

## IOC

`104[.]105[.]201[.]89`; path `/sora/<arch>/bot`; variables `SORA_PAYLOAD_BASE`.

## Limitations

The server of the index is not identified with certainty (it was not contacted) and the `bot` files were not captured.
