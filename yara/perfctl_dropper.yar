rule Perfctl_Shell_Dropper
{
    meta:
        description = "perfctl shell dropper (PostgreSQL COPY PROGRAM delivery, httpd + .xdiag)"
        author = "RyZe"
        date = "2026-12-08"
        hash = "d5e229bed52a31897591fa479613bfca3de4fccb572db8cefdab6b8e912365cd"
    strings:
        $xdiag = "/tmp/.xdiag"
        $perfc = "/tmp/.perf.c"
        $ua = "curl/7.74.9"
        $kri = "KRI=kr httpd"
        $ver = "az-v4.3"
        $lock = "/tmp/.install.pid"
        $own = ".b.bpn"
    condition:
        filesize < 50KB and $xdiag and 3 of ($perfc, $ua, $kri, $ver, $lock, $own)
}

rule Perfctl_UPX_Modified_Magic
{
    meta:
        description = "perfctl main binary: ELF x86-64 packed with UPX, magic UPX! replaced by 3D F2 B7 9B"
        author = "RyZe"
        date = "2026-12-08"
        hash = "dcf8083121c9a15ea4f0f724d3f6d968ea8de7644021afa4bc07d22bc838c438"
    strings:
        $magic = { 3D F2 B7 9B }
    condition:
        uint32(0) == 0x464c457f and uint16(0x12) == 0x3e and uint32(0xec) == 0x9bb7f23d and #magic >= 3
}

rule Perfctl_Unpacked_Go_Tor
{
    meta:
        description = "perfctl main binary after unpacking: garbled Go with embedded C Tor and onion address format"
        author = "RyZe"
        date = "2026-12-08"
        hash = "58c09d9eaa2ce48bfdb7625359634fce00410405379ab4edd4264eeeb07d12ef"
    strings:
        $go = "go1.19"
        $onion = "%v.onion:%v"
        $tor1 = "HiddenServiceDir"
        $tor2 = "src/core/or/"
        $tor3 = " orport="
    condition:
        uint32(0) == 0x464c457f and $go and $onion and 2 of ($tor*)
}
