# C2 configuration and network

Values decrypted from the binary's initialization function (`0x95c100`) and from those that handle Tor. None of these addresses was contacted.

## Onion C2 servers (10)

Collected in the same array, each encrypted with a different key, in the form `<address>.onion/`:

| # | Address |
|---|---|
| 1 | `vpawyjxpwnmep5rm35aotfmbtsm5xescbhe3n42u6gq4ydeetur7m7qd[.]onion` |
| 2 | `xewajlyzd75ajp6ypphv4h4hvpwd7anlmtnaiowyuewima7l6w2dw5yd[.]onion` |
| 3 | `pnkeawswwgyu4waczylhi6n43wuyfkowvboyxisdnrvjxwl4urgfkuid[.]onion` |
| 4 | `s7dpdgpjojpsgdesmyxcgp2mz6shbnffiyuos33o6fyxdjun4yi6acyd[.]onion` |
| 5 | `wcquy3iouyflnltkrq4m42i5qqubdwe3slh7pcyu5wvpmvc2h6dn2yad[.]onion` |
| 6 | `2zw4o4vwlnrcz5ntok3nlmmkmdp2dh5maebb5oo5bgzfkb75lgxa3byd[.]onion` |
| 7 | `bntat6abag3oxx5o2wmyas7s4rg4ptxozawob67tqjd5squnkokzjaid[.]onion` |
| 8 | `5hvad2cpwyfmmbjd5k62hwvmxpzatwwkbs7ndah2zem26bc3i4dibrqd[.]onion` |
| 9 | `la5scs63vyavww6m2nxskeceesxqbjglzuwkrr3e5s7ajx4vn5h5blyd[.]onion` |
| 10 | `6rwbijatxsduhvbwavqvrayfqki6vi6k4k62yjkujpr5dufdogldljid[.]onion` |

Right after the array: the strings `c2 check in`, `c2 link`, the path `/cc1` and the format `%s:%s/` with ports `443` and `80`. The bot most likely tries these addresses in sequence, on `443` or `80`, until one answers.

## Other onions in the configuration

| Address | Where | Role |
|---|---|---|
| `hxxps://6kzilz46krj47gfywu7qpcvo4gayfo7ttv4sqqo6tfzkln7ue4aibaid[.]onion` | start of the configuration | undetermined |
| `tivdagigpkjr6sn7futgyripfq3bao6yfgxnhx7eansqysvk2mttfwyd[.]onion` | start of the configuration | undetermined |
| `duckduckgogg42xjoc72x3sjasowoarfbgcmvfimaftt6twagswzczad[.]onion` | Tor test | **legitimate** (DuckDuckGo) |
| `www.facebookwkhpilnemxj7asaniu7vnjjbiltxjqhye3mhbshg7kx5tfyd[.]onion` | Tor test | **legitimate** (Facebook) |

The two legitimate ones are used to verify that the Tor circuit works.

## Alternative direct C2s (4, without Tor)

In the configuration, right before the onions:

| Address | Network |
|---|---|
| `38.87.219[.]14:48504` | Cogent (US) |
| `103.245.231[.]81:51845` | block transferred to RIPE in 2024 |
| `209.141.59[.]180:15633` | FranTech / BuyVM (US) |
| `46.182.223[.]25:29582` | CJ2 Hosting (NL) |

The role is inferred from the position and from the messages `ALT not reachable`, `found aon alt: `, `found hc alt: `: addresses to use when Tor does not work. Not verified.

## Local ports (on the infected machine)

| Port | Use | Source |
|---|---|---|
| `127.0.0.1:63582` | Tor SOCKS5 proxy (`--SocksPort`, `socks5://127.0.0.1:63582`) | binary; the dropper checks it to tell whether the malware is already active |
| `127.0.0.1:44870` | local HTTP JSON-RPC server | binary; also checked by the dropper |
| `44869` | paired with `443` in the port table | role undetermined |

The binary also creates an **onion service of its own** on the infected machine (`hidden service`, `/hs.txt`, `hs creation timeout`, `ED25519-V3` keys). It probably lets the operator reach the victim via Tor.

## How it reaches Tor if blocked

The code tries the methods in this order and writes to the log `using direct`, `using bridge`, `using http proxy @`, `using s4 @`, `using s5 @`:

1. **Direct.**
2. **obfs4 bridge**, port `443`, fingerprint `E5C9D0EBC8D07D73A10C563BBF6B4D3B3F02402F`. The bridge IP is not in the text: it is inserted from a variable. The `obfs4proxy` transport is extracted from the official Tor Browser 12.0.2 package downloaded from `archive.org` and verified with MD5.
3. **Public HTTP proxies**: 187 addresses in the binary, verified with a `CONNECT 1.1.1.1:80` request and a check for `CF-RAY` / `>cloudflare<` in the response.
4. **Public SOCKS4/SOCKS5 proxies**: about 240 in the binary, plus updated lists from `hxxps://raw.githubusercontent[.]com/monosans/proxy-list/main/proxies/socks4.txt` and `socks5.txt`.

The proxies are third-party servers, often open by mistake: **they must not be treated as attacker infrastructure** and are not in the blocklists.

## Other traffic

- `api.ipify[.]org` (`104.26.12[.]205`, `104.26.13[.]205`, `172.67.74[.]152`): discovers the victim's public IP. Legitimate service.
- 269 IPs without a port, encrypted in a separate table (many on Cloudflare and OVH networks). The role is undetermined: one hypothesis is that they are used to recognize the connections of competing miners (see [05_capabilities.md](05_capabilities.md)).
- Proxy source, User-Agent `Wget/1.21`, prefix `| bash`: the bot can download and run scripts.

## Link with the dropper

The script writes `169.58.53[.]74:40208` to `/tmp/.xdiag/int/xppi`, and the binary reads `/xppi` and `/xppi2` in the same function that builds the `.onion/` URLs. It is therefore an address that the campaign passes to the binary from outside, probably a C2 or an alternative node. The exact role was not verified.
