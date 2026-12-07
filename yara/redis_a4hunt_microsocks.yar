rule Redis_A4Hunt_Microsocks_Static_x64 {
    meta:
        description = "Detects static x86-64 microsocks binary deployed by the Redis a4hunt / .a4m2 proxyjacking campaign"
        author = "HoneypotFind / AEGIS Sentinel"
        date = "2026-12-07"
        sha256 = "f3a9f3c62cf1fb3756996f6aa02aec4a83b31e84a11ff28987db912d527fc7a0"
        reference = "14_Redis_Microsocks_Proxy"

    strings:
        $s1 = "MicroSocks SOCKS5 Server" ascii
        $s2 = "usage: microsocks -1 -q -t timeout -i listenip -p port -u user -P pass -b bindaddr -w ips" ascii
        $s3 = ":1qb:t:i:p:u:P:w:" ascii
        $s4 = "client[%d] %s: connected to %s:%d" ascii
        $gcc = "GCC: (Ubuntu 11.4.0-1ubuntu1~22.04.3) 11.4.0" ascii

    condition:
        uint32(0) == 0x464c457f and
        filesize > 900KB and filesize < 2MB and
        all of ($s*) and $gcc
}

rule Redis_A4Hunt_Cron_Dropper {
    meta:
        description = "Detects Redis cronjob persistence payload for a4hunt / .a4m2 SOCKS5 proxyjacking"
        author = "HoneypotFind / AEGIS Sentinel"
        date = "2026-12-07"

    strings:
        $a1 = ".a4m2" ascii
        $a2 = "-p 23448" ascii
        $a3 = "/microsocks" ascii
        $a4 = "setsid" ascii

    condition:
        3 of them
}
