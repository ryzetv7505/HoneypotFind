// Famiglie catturate il 2026-12-19 (cartelle 45-49). Regole su strings: una ricompilazione le aggira.

rule Mirai_SORA_Phantom_ThinkPHP
{
    meta:
        folder = "45_Mirai_SORA_Phantom_ThinkPHP"
    strings:
        $a = "thinkphp_scanner" ascii
        $b = "/tmp/.phantom.lock" ascii
        $c = "invokefunction&function=call_user_func_array" ascii
    condition:
        uint32(0) == 0x464c457f and 2 of them
}

rule BillGates_Linux
{
    meta:
        folder = "46_SSH_BillGates_and_Client_DDoS_Go"
    strings:
        $a = "CThreadMonGates" ascii
        $b = "CUpdateGates" ascii
        $c = "/tmp/bill.lock" ascii
    condition:
        2 of them
}

rule Go_DDoS_Client_GGGG
{
    meta:
        folder = "46_SSH_BillGates_and_Client_DDoS_Go"
    strings:
        $a = "/Desktop/GGGG-55555/Client/" ascii
        $b = "main.Socks5Auth" ascii
        $c = "main.gateway_sh" ascii
    condition:
        uint32(0) == 0x464c457f and 2 of them
}

rule Go_Dropper_Kill2w5
{
    meta:
        folder = "46_SSH_BillGates_and_Client_DDoS_Go"
    strings:
        $a = "/Desktop/kill2w5/main.go" ascii
        $b = "main.releaseAndRunWeb3Server" ascii
    condition:
        uint32(0) == 0x464c457f and any of them
}

rule APK_TvService_SysBinder
{
    meta:
        folder = "47_ADB_TVService_APK"
    strings:
        // ZIP entry names (the content is compressed)
        $a = "assets/a3" ascii
        $b = "libsysbinder.so" ascii
        $c = "assets/a6" ascii
    condition:
        uint32(0) == 0x04034b50 and all of them
}

rule Kworkerd_Loader_Script
{
    meta:
        folder = "48_HTTP_Kworkerd_Loader"
    strings:
        $a = "kworkerd-netns-rt" ascii
        $b = "find_writable_dir" ascii
        $c = "kworkerd-blkcg" ascii
    condition:
        2 of them
}

rule XMRig_Relay_Launcher
{
    meta:
        folder = "49_Redis_XMRig_Relay"
    strings:
        $a = "/tmp/xmrelay_" ascii
        $b = "/tmp/xm64" ascii
    condition:
        all of them
}
