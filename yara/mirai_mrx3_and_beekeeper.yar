rule Mirai_MRX3_ARM7_Zkd {
    meta:
        author = "ryzetv7505 (AEGIS // SENTINEL)"
        description = "Detects Mirai-MRX v3 custom encrypted C2 bot (MRX3 handshake + Xorshift128 stream cipher)"
        date = "2026-12-06"
        reference = "https://github.com/ryzetv7505/HoneypotFind/tree/main/13_Telnet_Zkd_Bot"
        sha256 = "1e8f80b3d7392e3565f40f3bc92503b106cb11a60f6f26d921b4d46ac50c0d04"
    strings:
        $elf = { 7F 45 4C 46 }
        $mrx3 = "MRX3" ascii
        $fn1 = "mrx_build_handshake" ascii
        $fn2 = "mrx_crypt" ascii
        $fn3 = "mrx_rng_init" ascii
        $c2 = "204.10.161.68" ascii
    condition:
        $elf at 0 and (($fn1 and $fn2) or ($mrx3 and ($fn3 or $c2)))
}

rule Beekeeper_ADB_XMRig_Stage1 {
    meta:
        author = "ryzetv7505 (AEGIS // SENTINEL)"
        description = "Detects Beekeeper stage-1 Android ADB XMRig dropper script"
        date = "2026-12-06"
        reference = "https://github.com/ryzetv7505/HoneypotFind/tree/main/08_ADB_Android_Malware/06_Bk_Bkx_ADB_Implant"
        sha256 = "5ce0ecba24c121691fbfc0821bdafb2b6d24f54ea121b0801e3f23e0a909b789"
    strings:
        $sh = "#!/bin/sh" ascii
        $bk1 = "Beekeeper stage-1" ascii
        $bk2 = "BEEWAVE1" ascii
        $bk3 = "/data/local/tmp" ascii
        $bk4 = "--cpu-max-threads-hint=50" ascii
        $bk5 = "/etc/cron.d/.bk" ascii
    condition:
        $sh at 0 and ($bk1 or $bk2) and ($bk3 or $bk4 or $bk5)
}
