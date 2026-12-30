// Samples of 2026-12-30: CHRONIC NIGHTMARE worm script, Redis/Docker fleet bots, Cakeminer Alpine agent.

rule Chronic_Nightmare_Worm_Script
{
    meta:
        description = "CHRONIC NIGHTMARE v2.0 miner/rootkit/worm shell script"
        reference = "72_Chronic_Nightmare_Worm/INFO.md"
    strings:
        $a = "CHRONIC NIGHTMARE" ascii
        $b = "libsystemd-core.so." ascii
        $c = "HOME_SERVER_IPS" ascii
        $d = "autonomous_worm" ascii
        $e = "exfiltrate_loot" ascii
    condition:
        filesize < 300KB and 3 of them
}

rule Fleet_Bot_Redis_Docker_Beacon
{
    meta:
        description = "30-second shell beacon bots with exec/flood/kill commands and /b/<ID> path"
        reference = "73_Redis_Docker_Fleet_Bot/INFO.md"
    strings:
        $a = "/b/$ID" ascii
        $b = "flood\\ *)" ascii
        $c = "exec\\ *)" ascii
        $d = "sleep 30" ascii
    condition:
        filesize < 4KB and all of them
}

rule Cakeminer_Alpine_XMRig_Agent
{
    meta:
        description = "Cakeminer installer: .sysmon dir, heartbeat panel and hashvault pool"
        reference = "74_Cakeminer_Alpine_XMRig_Agent/INFO.md"
    strings:
        $a = "cakeminer-alpine.sh" ascii
        $b = "/.sysmon" ascii
        $c = "api/heartbeat" ascii
        $d = "pool.hashvault.pro" ascii
    condition:
        filesize < 32KB and 3 of them
}
