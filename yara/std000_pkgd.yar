rule STD000_family_string_cipher
{
    meta:
        description = "STD000/pkgd ARM bot: constants of the custom string cipher (v1-v5)"
        author = "RyZe"
        date = "2026-12-08"
    strings:
        $mul = { 8b a6 6c 84 }
        $delta = { 77 41 14 5b }
    condition:
        uint32(0) == 0x464c457f and uint16(18) == 0x28 and filesize < 600KB and all of them
}

rule STD000_pkgd_v5
{
    meta:
        description = "STD000 v5 (pkgd): encrypted C2 blob or plaintext markers"
        author = "RyZe"
        date = "2026-12-08"
    strings:
        $c2blob = { 00 16 54 d4 13 9c b4 91 00 f2 21 9d 06 65 23 8c }
        $noarg = "No instructions given."
        $checkin = "%s %s %d %ld %ld %d %s"
    condition:
        uint32(0) == 0x464c457f and filesize < 600KB and ($c2blob or all of ($noarg, $checkin))
}
