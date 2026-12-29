// Samples of 2026-12-28/29: Fodcha-style ARM7 bot, syswapd0 installer, Telnet _legacy upgrade script.
// The PostgreSQL watch runner v2 is already matched by PostgreSQL_XMRig_Watch_Runner (postgresql_xmrig_xor.yar).

rule Fodcha_Style_ARM7_Bot
{
    meta:
        description = "Static ARM ELF with Fodcha markers and the tail of the ChaCha constant (stored split in words)"
        reference = "69_Fodcha_ARM7_ADB/INFO.md"
    strings:
        $m1 = "fodcha1" ascii
        $m2 = "fodcha1b" ascii
        $m3 = "fodcha1x" ascii
        $c  = "2-byte k" ascii
    condition:
        uint32(0) == 0x464c457f and filesize < 400KB and $c and all of ($m*)
}

rule Docker_Syswapd0_Agent_Installer
{
    meta:
        description = "Shell installer that fetches per-arch syswapd0 builds from a base64-hidden URL and wipes history"
        reference = "70_Docker_Sdhost_and_Syswapd0_Agent/INFO.md"
    strings:
        $a = "BINARY=\"${BINARY:-syswapd0}\"" ascii
        $b = "aarch64-le-lp64-hf-musl" ascii
        $c = "history -d" ascii
    condition:
        filesize < 8KB and all of them
}

rule Telnet_Nbd_Legacy_Upgrade_Script
{
    meta:
        description = "Upgrade script: arch map, bins/<arch>_legacy download into /tmp/.nbd-up, NATIVEOK marker"
        reference = "71_Telnet_Nbd_Upgrade_Script/INFO.md"
    strings:
        $a = "/tmp/.nbd-up" ascii
        $b = "_legacy" ascii
        $c = "NATIVEOK" ascii
    condition:
        filesize < 4KB and all of them
}
