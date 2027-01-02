// Samples of 2027-01-02: Akuma DVR loader, MewClip mass stage, Minecraft join flood, kworkerds deploy, Go ADB DDoS agent.

rule Akuma_DVR_Payload_Script
{
    meta:
        description = "Akuma 'dvr payload' loader: ELF-header arch detection, runs as systemd-network-helper"
        reference = "83_Akuma_Loader_Android_104-233-0-x/INFO.md"
    strings:
        $a = "akuma dvr payload" ascii
        $b = "systemd-network-helper" ascii
        $c = "mips_is_n32" ascii
        $d = "/bins" ascii
    condition:
        filesize < 40KB and 3 of them
}

rule Akuma_Bins_Loader_Script
{
    meta:
        description = "Loader script fetching akuma.<arch> or p<arch> from /bins/ and running it with 'android'"
        reference = "83_Akuma_Loader_Android_104-233-0-x/INFO.md"
    strings:
        $a = "/bins/akuma." ascii
        $b = "/bins/parm" ascii
        $c = "android" ascii
        $d = "rm $0" ascii
    condition:
        filesize < 4KB and $c and $d and ($a or $b)
}

rule MewClip_Mass_Stage_Script
{
    meta:
        description = "MewClip stage script: AES-256-CBC blob, mcdec binary, MEWCLIP_BOT/TAG markers"
        reference = "84_MewClip_Go_Bot_AES_Blob/INFO.md"
    strings:
        $a = "MEWCLIP_BOT" ascii
        $b = "MEWCLIP_TAG" ascii
        $c = ".mewclip.lock" ascii
        $d = "mcdec_" ascii
        $e = "aes-256-cbc" ascii
    condition:
        filesize < 30KB and 3 of them
}

rule Minecraft_Join_Flood_Script
{
    meta:
        description = "mcsh.sh: nc-based Minecraft handshake/login flood with random nick"
        reference = "85_Minecraft_Join_Flood_e_SSH_Brute/INFO.md"
    strings:
        $a = "NICK=\"p$(date +%s)$$RANDOM\"" ascii
        $b = "\\362\\005" ascii
        $c = "nc \"$T\" \"$P\"" ascii
    condition:
        filesize < 4KB and 2 of them
}

rule Kworkerds_XMRig_Proxy_Deploy
{
    meta:
        description = "XMRig deploy script that only talks to a stratum proxy and installs kworkerds"
        reference = "86_XMRig_Custom_Builds_Proxy_kworkerds/INFO.md"
    strings:
        $a = "kworkerds" ascii
        $b = "PROXY_HOST" ascii
        $c = "/var/tmp/.kwork" ascii
        $d = "Kernel Worker Daemon" ascii
    condition:
        filesize < 20KB and 3 of them
}

rule Go_ADB_Agent_DDoS
{
    meta:
        description = "Go DDoS agent built from module adb_agent_go (attackSYN/TCP/UDP/CC)"
        reference = "87_ADB_Agent_Go_DDoS/INFO.md"
    strings:
        $m = "adb_agent_go" ascii
        $a = "main.attackSYN" ascii
        $b = "main.attackCC" ascii
        $c = "main.handleAttack" ascii
    condition:
        uint32(0) == 0x464c457f and $m and 2 of ($a,$b,$c)
}

rule MewClip_Go_Binary
{
    meta:
        description = "Static Go binary of the MewClip bot (mcdec_*): MEWCLIP_TAG marker"
        reference = "84_MewClip_Go_Bot_AES_Blob/INFO.md"
    strings:
        $a = "MEWCLIP_TAG=" ascii
        $go = "Go buildinf:" ascii
    condition:
        uint32(0) == 0x464c457f and all of them
}

rule XMRig_Attacker_Build_2026_12_31_NDK
{
    meta:
        description = "XMRig built on 2026-12-31 with Android NDK clang 18.0.4 (attacker build farm)"
        reference = "86_XMRig_Custom_Builds_Proxy_kworkerds/INFO.md"
    strings:
        $a = "built on Dec 31 2026 with clang 18.0.4" ascii
        $b = "donate.v2.xmrig.com" ascii
    condition:
        uint32(0) == 0x464c457f and all of them
}

rule SSH_Brute_AskPass_Script
{
    meta:
        description = "Shell SSH brute forcer using dbclient or SSH_ASKPASS, prints FOUND user:pass"
        reference = "85_Minecraft_Join_Flood_e_SSH_Brute/INFO.md"
    strings:
        $a = "BRUTE_OK" ascii
        $b = "SSH_ASKPASS_REQUIRE=force" ascii
        $c = "DBPASS=" ascii
    condition:
        filesize < 4KB and all of them
}
