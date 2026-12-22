// Famiglie e varianti catturate il 2026-12-22 (cartelle 56-58 e varianti 02/48). Regole su stringhe o strutture: una ricompilazione le aggira.

rule YBot_YokaiNet_ARM
{
    meta:
        folder = "56_YBot_YokaiNet_ARM"
    strings:
        $a = "(YBot/Killer) >> killed rival" ascii
        $b = "YokaiNet Agent" ascii
        $c = "/usr/local/bin/.ybotd" ascii
        $d = "r00ts3c-owned-you" ascii
        $e = "YOKAINET_NO_DAEMON" ascii
    condition:
        uint32(0) == 0x464c457f and 2 of them
}

rule Kworkerd_Packed_MIPS_Stub
{
    meta:
        folder = "48_HTTP_Kworkerd_Loader"
        note = "stub di decifratura XOR su misura (prologo comune a tutte e cinque le build, a 0x198)"
    strings:
        $s = { 21 E0 99 03 D8 FF BD 27 20 00 BF AF 1C 00 B1 AF 18 00 B0 AF 10 00 BC AF 18 80 91 8F }
    condition:
        uint32(0) == 0x464c457f and uint32(0x44) == 0x1be8 and $s at 0x198
}

rule Kworkerd_Payload_Decrypted_MIPS
{
    meta:
        folder = "48_HTTP_Kworkerd_Loader"
    strings:
        $a = "ackflood" ascii
        $b = "dnsflood" ascii
        $c = "[hnap] Scanner started" ascii
        $d = "[gpon443] Scanner started" ascii
        $e = "[tr064] Scanner started" ascii
        $f = "SSH-2.0-CISCO_WLC" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule Redis_Hui_Probe_256
{
    meta:
        folder = "57_Redis_Sonde_Hui"
        note = "sonde di 256 B: intestazione anomala + riempimento con una sola lettera A-Z"
    strings:
        $t1 = { 00 10 00 FF FF FF FF 03 }
        $t2 = { 00 00 10 00 00 00 10 00 03 }
    condition:
        filesize == 256 and ($t1 at 0 or $t2 at 0) and
        for any c in (0x41..0x5a) : ( uint8(100) == c and uint8(255) == c )
}

rule Redis_Cron_DevTcp_Loader
{
    meta:
        folder = "42_Redis_Cron_Loader_Varianti"
        note = "riga cron con /dev/tcp e GET /linux: coincide con tutte le varianti di 23 e 42"
    strings:
        $a = "/dev/tcp/" ascii
        $b = "GET /linux" ascii
        $c = "* * * * * if ! ps" ascii
    condition:
        filesize < 4096 and all of them
}

rule Stager_Tiny_Arch_GET
{
    meta:
        folder = "02_Mirai_HTTP_Stager"
        note = "stager ELF < 2 KB: GET /<arch> HTTP/1.0 su socket grezzo"
    strings:
        $h = " HTTP/1.0\x0d\x0a\x0d\x0a" ascii
        $g = "GET /" ascii
    condition:
        uint32(0) == 0x464c457f and filesize < 2048 and all of them
}
