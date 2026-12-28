// Samples of 2026-12-28: Redis cron dropper using /dev/tcp and a Redis module that calls system().

rule Redis_Cron_DevTcp_GetLinux_2026_12
{
    meta:
        description = "Cron line that fetches 'GET /linux' over bash /dev/tcp and runs it with a long argument"
        reference = "67_Redis_DevTcp_Dropper_DuckDNS/INFO.md"
    strings:
        $a = "exec 6<>/dev/tcp/" ascii
        $b = "echo -n 'GET /linux' >&6" ascii
        $c = "cat 0<&6 >" ascii
    condition:
        filesize < 4KB and all of them
}

rule Redis_Module_System_DuckDNS_Dropper
{
    meta:
        description = "Redis module whose OnLoad calls system() with a wget/curl/busybox//dev/tcp/python fallback chain"
        reference = "67_Redis_DevTcp_Dropper_DuckDNS/INFO.md"
    strings:
        $f = "RedisModule_OnLoad" ascii
        $s = "system" ascii
        $x1 = "busybox wget -qO /tmp/.l" ascii
        $x2 = "urllib.request.urlretrieve" ascii
        $x3 = "(sh /tmp/.l redis||bash /tmp/.l redis)" ascii
    condition:
        uint32(0) == 0x464c457f and filesize < 64KB and all of ($f,$s) and 2 of ($x*)
}
