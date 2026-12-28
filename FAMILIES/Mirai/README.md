# Mirai

Categories and folders of this family (`FAMILIES/Mirai/<category>/<folder>`).


## Bot_DDoS

- [02_Mirai_HTTP_Stager](Bot_DDoS/02_Mirai_HTTP_Stager/) — An ARM7 IoT bot compiled with `Clang 18` / `zig-bootstrap` that encrypts its strings with RC4+LFSR (`0xd800a4`), talks to the C2 over ChaCha20, launches 14 types of…
- [13_Telnet_Zkd_Bot](Bot_DDoS/13_Telnet_Zkd_Bot/) — A Mirai ARM7 bot compiled **without stripping** (so with all the real function names!) that uses a custom encrypted protocol (`MRX3` on `204.10.161[.]68:8443`) and 11…
- [31_Hiroshima_Mirai_UPX](Bot_DDoS/31_Hiroshima_Mirai_UPX/) — ARM bot for routers and DVRs, packed with UPX in a non-standard way, spreading through Huawei UPnP, GPON and `jaws` exploits and copying itself to `/tmp/.hiroshima`.…
- [32_Mirai_ARM7_Unstripped](Bot_DDoS/32_Mirai_ARM7_Unstripped/) — Mirai bot for ARM7 with symbols still present, downloaded several times from the same server. It contains classic TCP/UDP attacks, an HTTP flood with a browser…
- [35_Mirai_Rhex_and_Gpon_Jaws](Bot_DDoS/35_Mirai_Rhex_and_Gpon_Jaws/) — two Mirai bots for ARM delivered via ADB: one with 'rhex' DDoS methods, the other with scanners for GPON routers, Huawei and JAWS DVRs that try to download the malware.
- [45_Mirai_SORA_Phantom_ThinkPHP](Bot_DDoS/45_Mirai_SORA_Phantom_ThinkPHP/) — a DDoS bot for ARM devices that looks for vulnerable ThinkPHP sites to install itself elsewhere.
- [50_Mirai_Operator_2-26-145-136](Bot_DDoS/50_Mirai_Operator_2-26-145-136/) — a DDoS bot (Mirai family) for 8 processor types, with a script that installs it and restores it every minute.
- [62_Mirai_Cult_VCI](Bot_DDoS/62_Mirai_Cult_VCI/) — a Mirai variant for routers and cameras that tries default passwords, launches floods and restarts itself from cron; plus an HTTP attack code fragment.
- [64_Pipsa_Mirai_ARM](Bot_DDoS/64_Pipsa_Mirai_ARM/) — a Mirai-style DDoS bot (without a scanner) that installs itself in `cron.d` as `httpd` and `pipsa` and kills competitors.

## Loader_Dropper

- [01_Mirai_Echo_Loader](Loader_Dropper/01_Mirai_Echo_Loader/) — When a router has no `wget` or `curl`, Mirai writes a small ELF program (`832` bytes) byte by byte using the `echo -ne '\x7f\x45...'` command.
- [09_New_Stager_880B](Loader_Dropper/09_New_Stager_880B/) — Minimal 880-byte ARM ELF stager sent over Telnet as inline hex; a more compact variant of the Echo loader that points to a different C2.
- [12_Telnet_Kla_Dropper](Loader_Dropper/12_Telnet_Kla_Dropper/) — Telnet-delivered POSIX shell dropper (`kla.sh`) that fetches and runs the next-stage bot builds.
- [24_Telnet_Flutter_Downloader](Loader_Dropper/24_Telnet_Flutter_Downloader/) — an attacker logs in via Telnet and has a script downloaded that picks the `flutter.<arch>` binary among 11 architectures, downloads it with three fallback protocols…
- [52_Docker_SORA_Loader](Loader_Dropper/52_Docker_SORA_Loader/) — a small program that downloads and executes in memory a bot suited to the processor, checking its hash.
