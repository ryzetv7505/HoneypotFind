// Samples of 2026-12-31: SOCKS spray loader, Kdev idle-gated miner, Space dropper, Mirai MOTH.

rule Spray_Microsocks_Loader
{
    meta:
        description = "multi_spray loader that installs microsocks as /tmp/.mspr_<port>"
        reference = "77_Spray_Microsocks_Solr/INFO.md"
    strings:
        $a = "multi_spray" ascii
        $b = "/tmp/.mspr_" ascii
        $c = "spray_ms_" ascii
        $d = ":8983/solr/" ascii
    condition:
        filesize < 20KB and 3 of them
}

rule Kdev_Idle_Gated_Miner_Scripts
{
    meta:
        description = "Kdev miner deploy scripts (Linux wrapper, PaperCut deploy, Windows w.ps1)"
        reference = "79_Docker_Kdev_PaperCut_Miner/INFO.md"
    strings:
        $a = "p2s_kdev" ascii
        $b = "idle-gated miner wrapper" ascii
        $c = "kdevcfg-" ascii
        $d = "EdgeUpdSvc" ascii
        $e = "PaperCut deploy" ascii
    condition:
        filesize < 20KB and 2 of them
}

rule Space_Dropper_Telnet_Payload
{
    meta:
        description = "payload.sh dropper fetching hiddenbin/Space.<arch> (Indonesian comments)"
        reference = "80_Telnet_Space_Dropper/INFO.md"
    strings:
        $a = "hiddenbin" ascii
        $b = "Space." ascii
        $c = "persist_dir" ascii
        $d = "xse." ascii
    condition:
        filesize < 20KB and 3 of them
}

rule Mirai_MOTH_Variant
{
    meta:
        description = "Mirai variant MOTH with Jaws/GPON/ZTE self-replication strings"
        reference = "75_Mirai_MOTH_Jaws_Selfrep/INFO.md"
    strings:
        $a = "MothOnline" ascii
        $b = "/bin/busybox MOTH" ascii
        $c = "MOTH: applet not found" ascii
        $d = "Jaws.Selfrep" ascii
        $e = "ZTE.Selfrep" ascii
    condition:
        uint32(0) == 0x464c457f and 2 of them
}

rule UPX_Packed_ELF_Tampered_Magic
{
    meta:
        description = "UPX-packed ELF whose l_info magic 'UPX!' was replaced by '0000' (stock unpackers refuse it)"
        reference = "78_Redis_DevTcp_GetLinux_2026_12/INFO.md"
    condition:
        uint32(0) == 0x464c457f and uint32(0xec) == 0x30303030 and uint8(0xf2) == 0x0e and not for any i in (0 .. 0x100) : (uint32(i) == 0x21585055)
}
