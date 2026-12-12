rule Redis_Lua_Escape_Dropper_Script
{
    meta:
        description = "Script s03/sh: scarica e1..e4 e miad*, con riserva scp"
        reference = "28_Redis_Lua_Miner/INFO.md"
    strings:
        $a = "A=\"e1\";X=\"miad64\""
        $b = "scp-download-only"
        $c = "dlr@45.146.91.110"
        $d = "/s03\""
        $e = "miar32"
    condition:
        filesize < 10KB and 2 of them
}

rule Redis_Lua_Spreader_ELF
{
    meta:
        description = "Propagatore e1: EVAL con package.loadlib su liblua (CVE-2022-0543)"
        reference = "28_Redis_Lua_Miner/INFO.md"
    strings:
        $a = "package.loadlib('%s', 'luaopen_io')"
        $b = "/var/spool/cron/crontabs"
        $c = "/s03/sh"
    condition:
        uint32(0) == 0x464c457f and $a and 1 of ($b, $c)
}
