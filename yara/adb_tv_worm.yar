rule ADB_TV_Worm_Loader
{
    meta:
        description = "ELF 'log': propagatore ADB che usa bdat e rtsh.sh in /data/local/tmp"
        reference = "27_ADB_TV_Worm/INFO.md"
    strings:
        $a = "/data/local/tmp/bdat"
        $b = "adb -s %s:5555 shell"
        $c = "/data/local/tmp/rtsh.sh"
    condition:
        uint32(0) == 0x464c457f and 2 of them
}
