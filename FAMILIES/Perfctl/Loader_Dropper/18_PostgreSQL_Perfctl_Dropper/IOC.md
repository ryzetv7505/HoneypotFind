# perfctl (capture of 2026-12-08): indicators

Derived from the honeypot log, the script and the decrypted binary, **without contacting any address**. Whois as of `2026-12-08`. The raw indicators are in [`../ioc_feeds/2026-12-08_perfctl_postgresql.txt`](../../../../ioc_feeds/2026-12-08_perfctl_postgresql.txt).

## To block

| Indicator | Port | Role | How it was obtained |
|---|---|---|---|
| `154.16.112[.]232` (HostForWeb / IPXO, US) | → `5432/tcp` | attacker: SQL chain against PostgreSQL | honeypot log |
| `74.207.235[.]70` (Linode / Akamai, US) | `80/tcp` | binary server `/promocioni4.php` | script |
| `169.58.53[.]74` (Contabo, DE) | `40208/tcp` | address passed to the binary in `/tmp/.xdiag/int/xppi` | script (role not verified) |
| `38.87.219[.]14` (Cogent, US) | `48504/tcp` | alternative direct C2 | decrypted binary |
| `103.245.231[.]81` | `51845/tcp` | alternative direct C2 | decrypted binary |
| `209.141.59[.]180` (FranTech, US) | `15633/tcp` | alternative direct C2 | decrypted binary |
| `46.182.223[.]25` (CJ2 Hosting, NL) | `29582/tcp` | alternative direct C2 | decrypted binary |
| 10 `.onion` addresses | `443`, `80` | C2 via Tor | decrypted binary, list in [modules/04_c2_config.md](modules/04_c2_config.md) |
| `6kzilz46…aibaid[.]onion`, `tivdagig…ttfwyd[.]onion` | | in the configuration, role undetermined | decrypted binary |

On servers, Tor is best blocked at the process level: a process that is not Tor but talks to Tor relays is already a signal.

## Hashes

| File | SHA-256 | Notes |
|---|---|---|
| `sh` dropper | `d5e229bed52a31897591fa479613bfca3de4fccb572db8cefdab6b8e912365cd` | 4631 bytes |
| `httpd` binary | `dcf8083121c9a15ea4f0f724d3f6d968ea8de7644021afa4bc07d22bc838c438` | 11155383 bytes, MD5 `088fcfc676ea316276a653dc5867a607` |
| unpacked binary | `58c09d9eaa2ce48bfdb7625359634fce00410405379ab4edd4264eeeb07d12ef` | 20473440 bytes |

## Host indicators

- Files and folders: `/tmp/.perf.c/`, `/tmp/.xdiag/` (`p`, `ver`, `vei`, `int/xppi`, `tordata/`), `/tmp/httpd`, `/tmp/.install.pid*`, `/dev/shm/.dmesg/`, `/bin/wizlmsh` (SUID), `/bin/.gsmpr`, `/lib/.gsmpr`, `/var/tmp/.gsmpr`, `/tmp/.gsmpr`, `/etc/coredumps/`.
- `/etc/ld.so.preload` containing `/lib/libgcwrap.so`, `/lib/libpprocps.so` or `/lib/libfsnldev.so`.
- Cron `perfclean` in `/etc/cron.d` and `/etc/cron.hourly`; `~/.local/bin` at the head of `PATH`; functions `ls`, `ps`, `rm`, `ping`, `sudo` redefined in shell profiles.
- Ports listening on `127.0.0.1`: `63582` (Tor SOCKS) and `44870`.
- Environment variables `KRI=kr`, `AAZHDE`, `AAPCRK=c1cH3IVckE39`.
- obfs4 bridge with fingerprint `E5C9D0EBC8D07D73A10C563BBF6B4D3B3F02402F`.

## Present but NOT to block

- `duckduckgogg42…[.]onion` e `www.facebookwkhpil…[.]onion`: legitimate services, used to check Tor.
- `api.ipify[.]org` (`104.26.12[.]205`, `104.26.13[.]205`, `172.67.74[.]152`): legitimate service for discovering the public IP.
- `archive.org` (official Tor Browser 12.0.2 package) and `raw.githubusercontent.com/monosans/proxy-list`: public resources used by the malware.
- About 430 public HTTP and SOCKS proxies and 269 IPs without a port and of undetermined role: third-party servers, omitted from blocklists.
- `1.1.1.1` (proxy testing) and `127.0.0.1`.
- The 211 embedded Tor relays: they are part of the public Tor network.
