rule Mozi_P2P_ARM_MIPS {
    meta:
        author = "ryzetv7505 (AEGIS // SENTINEL)"
        description = "Detects Mozi P2P botnet (Mozi.a / Mozi.m unpacked and UPX-packed ARM/MIPS variants)"
        date = "2026-12-06"
        reference = "https://github.com/ryzetv7505/HoneypotFind/tree/main/06_KITFFB_Mozi_P2P"
        sha256 = "12013662c71da69de977c04cd7021f13a70cf7bed4ca6c82acbc100464d4b0ef"
    strings:
        $elf = { 7F 45 4C 46 }
        $mozi4 = "GET /Mozi.4 HTTP/1.0" ascii
        $mozi6 = "GET /Mozi.6 HTTP/1.0" ascii
        $mozi_m = "Mozi.m" ascii
        $dht = "130.239.18.159:6881" ascii
        $upx = "UPX!" ascii
        $upx_mozi = "Mozi" ascii
    condition:
        $elf at 0 and (
            ($mozi4 or $mozi6 or ($mozi_m and $dht)) or
            ($upx and $upx_mozi)
        )
}

rule STD000_DDoS_RandomX_ARM {
    meta:
        author = "ryzetv7505 (AEGIS // SENTINEL)"
        description = "Detects STD000 multi-vector HTTP/2 DDoS, RandomX miner, and watchdog-disabling ARM botnet"
        date = "2026-12-06"
        reference = "https://github.com/ryzetv7505/HoneypotFind/tree/main/04_STD000_DDoS_e_Miner"
        sha256 = "4b19e300398b453757ae1048e98c03456ffa12f6509b92a262994c24153c5f51"
    strings:
        $elf = { 7F 45 4C 46 }
        $h2 = "PRI * HTTP/2.0" ascii
        $rx = "RandomX" ascii
        $stratum = "\"method\":\"submit\",\"params\":{\"id\":\"%s\",\"job_id\":\"%s\"" ascii
        $wdt = "/dev/misc/watchdog" ascii
        $proc = "/proc/%d/comm" ascii
    condition:
        $elf at 0 and $h2 and $proc and ($rx or $stratum) and $wdt
}

rule Web29c_DDoS_Killer_ARM {
    meta:
        author = "ryzetv7505 (AEGIS // SENTINEL)"
        description = "Detects Web29c ARM multi-vector DDoS bot and /proc process killer"
        date = "2026-12-06"
        reference = "https://github.com/ryzetv7505/HoneypotFind/tree/main/07_Web29c_Botnet"
        sha256 = "4cad28af61589365856dac156dc178423e7fbc56383cafa07c33670e0a008a94"
    strings:
        $elf = { 7F 45 4C 46 }
        $c2 = "77.239.124.166,firmwareota.duckdns.org" ascii
        $ssdp = "HOST: 239.255.255.250:1900" ascii
        $msearch = "M-SEARCH * HTTP/1.1" ascii
        $proc = "/proc/%d/comm" ascii
    condition:
        $elf at 0 and ($c2 or ($ssdp and $msearch and $proc))
}
