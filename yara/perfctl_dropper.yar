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
