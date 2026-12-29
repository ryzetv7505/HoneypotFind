# 70 - Docker: `sdhost` payload server and `syswapd0` agent installer

Static analysis only (2026-12-29). No sample was executed and no server was contacted.

## Samples

| File | Type | SHA-256 |
|---|---|---|
| `13d6096ad430e32e_docker_payload.bin` | HTML directory listing (`p/`, `sdhost`) | `13d6096ad430e32e9114ff265ded44eb14cdb8675c8452cb24e734dc6a4762d6` |
| `14cdd63dc3f2c006_docker_payload.bin` | listing (adds `sdhost.gz`) | `14cdd63dc3f2c006ec0b88385b83712d88241ccb46e461a1ede69fec5ad61f63` |
| `1bb48a3d9be00a74_docker_payload.bin` | listing (adds `chunks/`, `sdhost.b64`) | `1bb48a3d9be00a743807d82f01cdb34c98ee4036042513c5bf574555d3e39ddd` |
| `534fc66ef7af1098_docker_d` | shell installer, 2.2 KB | `534fc66ef7af10988f1c7abf5db876f0106807225d655aa87d39fb67334710d3` |

## Behaviour

The three listings are the same Python `http.server` index of an attacker's staging directory captured at different moments: first a raw `sdhost` binary, then a gzip copy, then a base64 copy and a `chunks/` folder. This is a staging server whose operator keeps changing the delivery format, probably because the raw file was being blocked or truncated.

The installer picks a build for the machine (`x86_64`, `aarch64`, ARMv5/v7, MIPS with musl or uClibc), reads `latest` from the server, downloads `<arch>/<version>/syswapd0`, kills any running `syswapd0`, replaces it, starts it and erases the shell history. The server URL is hidden as a base64 string in the script. It decodes to `hxxp://c9mexo[.]nyu9[.]com/etm/agent`.

## IOCs (defanged)

- Staging URL: `hxxp://c9mexo[.]nyu9[.]com/etm/agent` (`<arch>/latest`, `<arch>/<version>/syswapd0`)
- Process and file name: `syswapd0` (`/tmp/syswapd0`)
- Payload names on the listing server: `sdhost`, `sdhost.gz`, `sdhost.b64`, `p/`, `chunks/`

## Limits

The IP of the server hosting the listings was not recorded in the captured file. No payload binary (`sdhost`, `syswapd0`) was fetched. The default `-b` argument in the script is an identifier chosen by the attacker and is not published.
