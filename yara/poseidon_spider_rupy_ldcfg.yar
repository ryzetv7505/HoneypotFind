rule Poseidon_DDoS_Bot
{
    meta:
        description = "Bot DDoS Poseidon (C, ChaCha20 con costante modificata), campagna 2026-12-09"
        reference = "19_HTTP_Poseidon_Bot/INFO.md"
    strings:
        $key  = "PoseidonCustomChachaKey2026Secur"
        $c1   = "expand 3-tbyte k"
        $t1   = "rust_flood_thread"
        $t2   = "raknet_flood_thread"
        $t3   = "fortnite_flood_thread"
        $t4   = "discord_flood_thread"
        $p1   = "/usr/local/lib/.sys-cache"
        $p2   = "System Network Cache Daemon"
        $p3   = "system-net-d"
    condition:
        uint32(0) == 0x464c457f and (
            $key or
            (2 of ($t*) and 1 of ($p*)) or
            ($c1 and 1 of ($t*)))
}

rule Spider_Miner_DDoS_Agent
{
    meta:
        description = "Agente spider (miner RandomX/KawPoW, DDoS, diffusione), campagna ADB 2026-12-09"
        reference = "21_ADB_Spider_Botnet/INFO.md"
    strings:
        $a = "spiderminer/2.0-xmr"
        $b = "Spider-UA"
        $c = "kawpow selftest"
        $d = "randomx selftest"
        $e = "spider-tls"
        $f = "set_wifi_client"
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule Telnet_UPX_Miner_Client_LDCFG
{
    meta:
        description = "Client ARM compresso con UPX, configurazione LDCFG1 in coda al file"
        reference = "20_Telnet_UPX_XMRig_Dropper/INFO.md"
    strings:
        $m = { 4C 44 43 46 47 31 00 00 }
        $upx = "UPX!"
    condition:
        uint32(0) == 0x464c457f and $upx and $m at (filesize - 468)
}

rule Telnet_Miner_Client_Unpacked
{
    meta:
        description = "Client ARM decompresso (stringhe di protocollo e miner incorporato)"
        reference = "20_Telnet_UPX_XMRig_Dropper/INFO.md"
    strings:
        $a = "VERSONEX:%s|%ld|%d|Hacker"
        $b = "no space to drop miner"
        $c = "LinuxDdosWatch9F2C"
        $d = "--donate-level=0"
        $e = "LDCFG1"
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule Rupy_Bot_ARM
{
    meta:
        description = "Bot rupy (killer, persistenza, metodi di attacco), campagna ADB 2026-12-09"
        reference = "08_ADB_Android_Malware/08_Rupy_Bot/REPORT.md"
    strings:
        $a = "[KILLER] Botnet killer started. Protecting your bot..."
        $b = "/usr/local/bin/.sysupd"
        $c = "cat > /etc/systemd/system/rupy.service"
        $d = "chattr +i /etc/passwd"
        $e = "STATS|%d|%d|%llu|%llu|%s"
        $f = "tlsplusbypass"
    condition:
        uint32(0) == 0x464c457f and 3 of them
}
