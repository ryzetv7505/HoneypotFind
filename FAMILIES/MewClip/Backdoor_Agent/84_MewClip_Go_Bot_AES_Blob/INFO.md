# 84 - MewClip: Go bot `mcdec` and `mass` stage with an AES-256-CBC blob

Static analysis only (2027-01-02). No sample was executed and no server was contacted.

`st_mass` script ("mass" stage): picks the per-architecture blob (`ooblob*.dat`), downloads it from `91.92.40.151` (HTTPS and `:18090`), decrypts it with `openssl enc -aes-256-cbc` (key and IV embedded, redacted here), gunzips it and starts it as `mcdec_<arch>` with `MEWCLIP_BOT` and `MEWCLIP_TAG=mass`. It first kills previous instances (`.mewclip.lock`, `.mewclip.sup`, `/tmp/.nss_*.so`, `/usr/lib/libmcsvc.so`: hints at a preload module). Status is POSTed to `/o/mass`. The eight binaries (`mcdec`, static Go, 386/amd64/arm/arm64, gz and raw) belong to the same project; `main.*` symbols are stripped and strings are not in clear, so the logic was not reconstructed. The other tools of the campaign (folder 85) point at use against Minecraft servers.

## Samples

| File | Size | SHA-256 |
|---|---|---|
| `0e5ce60d488d973a_docker_mcdec_amd64.gz` | 2493631 B | `0e5ce60d488d973a90c00a506de2efa63523e8f5fc7a05c49bbc872b50cbad56` |
| `1b4c1c0d71dcd757_docker_mcdec_arm64` | 5505184 B | `1b4c1c0d71dcd757aa69acb27fa58535eb3da7da0b6d9d1d4a2595065c14c260` |
| `1cc5ac3c0aceb749_docker_mcdec_arm.gz` | 2445502 B | `1cc5ac3c0aceb74961554f92b74b738d5a3374dcef9f0d69fcd26bc1786d5ec1` |
| `27dd62a7c40fd148_docker_mcdec_arm` | 5898400 B | `27dd62a7c40fd148e0c54d907929a8ab5f6c009c965e51e60952138f27417606` |
| `76f62e51868c13c7_docker_mcdec_386.gz` | 2465777 B | `76f62e51868c13c7740da50cf3550a9384bcc7ee3db28b7b9c78adbcc4200b72` |
| `7eb41157c82483b5_docker_mcdec_arm64.gz` | 2249617 B | `7eb41157c82483b5997a0fe4aaafa1f5e6ff451d93be66972dc7f3ea1159edff` |
| `9a5e56cc6441c24d_docker_mcdec_386` | 5779616 B | `9a5e56cc6441c24d64fc865d411a26f2687d191a295018e7ed27aba1d6301acf` |
| `9c5a1cccedc812bb_docker_mcdec_amd64` | 5906592 B | `9c5a1cccedc812bb33d33909b2a7b201eb45bd2ad49f482cd18b41be6e5801be` |
| `a9a9e5de13673f52_docker_st_mass` | 5464 B | `a9a9e5de13673f52f3cb5fa8c207c3566bf2fa879b4cffb522db4f586f371d8e` |

## IOCs (defanged)

- Server: `91[.]92[.]40[.]151` (`:443`, `:18090`; paths `/x/<blob>`, `/o/mass`)
- Markers: env `MEWCLIP_BOT`, `MEWCLIP_TAG`; files `.mewclip.lock`, `.mewclip.sup`

## Limits

Binaries are not published. Attacker secrets are redacted.

## Decompilation (2027-01-02)
See `decompiled/DECOMPILATION.md`. `mcdec` is a single-function Go downloader: fetches an AES-CBC blob from `91.92.40.151` (HTTPS, fallback HTTP `:18090`), decrypts it, drops it in `/dev/shm`, `/var/tmp` or `/tmp` and starts it. No garble obfuscation.
