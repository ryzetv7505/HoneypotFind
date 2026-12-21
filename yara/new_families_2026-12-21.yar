// Famiglie catturate il 2026-12-03..21 (cartelle 50-55). Regole su stringhe: una ricompilazione le aggira.

rule Mirai_Operatore_2_26_145_136
{
    meta:
        folder = "50_Mirai_Operatore_2-26-145-136"
    strings:
        $a = "attack_wraflood" ascii
        $b = "huawei_kill" ascii
        $c = "nvr_scanner_kill" ascii
    condition:
        uint32(0) == 0x464c457f and 2 of them
}

rule Mirai_Installer_Script_mv
{
    meta:
        folder = "50_Mirai_Operatore_2-26-145-136"
    strings:
        $a = "Installateur bot Mirai" ascii
        $b = "MIRAI_OK" ascii
        $c = "/m/$f" ascii
    condition:
        2 of them
}

rule Bot_wj0s_Network_Dispatch
{
    meta:
        folder = "51_ADB_wj0s_Network_Dispatch"
    strings:
        $a = "network-dispatch.service" ascii
        $b = "K99network-dispatch" ascii
        $c = "/data/adb/modules/dispatch" ascii
        $d = "httpsbypass" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule Docker_SORA_Loader
{
    meta:
        folder = "52_Docker_SORA_Loader"
    strings:
        $a = "SORA_PAYLOAD_BASE" ascii
        $b = "SORA_ARCH" ascii
        $c = "SORA_EXPECTED_SHA256" ascii
    condition:
        uint32(0) == 0x464c457f and 2 of them
}

rule ADB_Akuma_Loader_Script
{
    meta:
        folder = "53_ADB_Akuma_Loader"
    strings:
        $a = "adb.sh - Android / ADB device payload loader (akuma)" ascii
        $b = "akuma.arm64" ascii
        $c = "akuma.riscv64" ascii
    condition:
        2 of them
}

rule Go_GF_Agent_GoFlood
{
    meta:
        folder = "54_SSH_GF_Agent_GoFlood"
    strings:
        $a = "goflood-node.service" ascii
        $b = "/tmp/gfagent/main.go" ascii
        $c = "analysis environment detected, aborting" ascii
        $d = "GF_SALT" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule Redis_Module_Downloader_Fsvc
{
    meta:
        folder = "55_Redis_Modulo_e_PoC_Zipmap"
    strings:
        $a = "RedisModule_OnLoad" ascii
        $b = "/pwn_raw_x86_64" ascii
        $c = "/tmp/.fsvc4" ascii
    condition:
        uint32(0) == 0x464c457f and all of them
}
