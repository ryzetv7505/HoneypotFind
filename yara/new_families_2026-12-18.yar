// Famiglie catturate il 2026-12-17/18 (cartelle 35-44). Regole basate su strings: una ricompilazione le aggira.

rule IoTBot_Client_Nbd
{
    meta:
        description = "IoTBot: client C ARM con persistenza /etc/.nbd e messaggi JSON hello/result"
        folder = "37_IoTBot_Panel_C2"
    strings:
        $a = "/etc/.nbd" ascii
        $b = "/tmp/.nbd.lock" ascii
        $c = "iotbot-speedtest" ascii
        $d = "\"version\":\"legacy-v2\"" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule IoTBot_Script_Poll
{
    meta:
        description = "IoTBot: script POSIX che interroga /bot/poll"
        folder = "37_IoTBot_Panel_C2"
    strings:
        $a = "IOTBOT_PANEL_URL" ascii
        $b = "/bot/poll?id=" ascii
        $c = "/etc/.nbd.id" ascii
    condition:
        2 of them
}

rule Go_BOTD_Flooder
{
    meta:
        description = "Bot Go con funzioni main.register/poll/submit e flood TCP/UDP/HTTP/DNS"
        folder = "38_Go_BOTD_Bot_and_Dropper_Kaf"
    strings:
        $f1 = "main.killOldInstances" ascii
        $f2 = "main.acquireLock" ascii
        $f3 = "main.dnsFlood" ascii
        $f4 = "main.httpFlood" ascii
        $f5 = "main.launchAttack" ascii
        $s1 = "_BOTD" ascii
    condition:
        uint32(0) == 0x464c457f and 4 of them
}

rule Kaf_Dropper_Script
{
    meta:
        description = "Dropper shell che scarica bot_<arch>.u con wget/busybox/tftp su molte porte"
        folder = "38_Go_BOTD_Bot_and_Dropper_Kaf"
    strings:
        $a = "bot_amd64" ascii
        $b = "bot_mipsel" ascii
        $c = "2052 2082 44443 31337 54321 12345 9001 9002" ascii
        $d = "busybox tftp" ascii
    condition:
        3 of them
}

rule Mirai_Gpon_Huawei_Jaws_Scanners
{
    meta:
        description = "Mirai con scanner GPON, Huawei (CVE-2017-17215) e JAWS"
        folder = "35_Mirai_Rhex_and_Gpon_Jaws"
    strings:
        $a = "gpon443_scanner" ascii
        $b = "huaweiscanner_scanner_init" ascii
        $c = "jaws_scanner" ascii
        $d = "table_unlock_val" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule Mirai_Rhex_Methods
{
    meta:
        description = "Mirai con metodi di attacco *rhex"
        folder = "35_Mirai_Rhex_and_Gpon_Jaws"
    strings:
        $a = "attack_method_synrhex" ascii
        $b = "attack_method_ackrhex" ascii
        $c = "attack_method_killallrhex" ascii
        $d = "duck_killer" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule ADB_Trinity_Spreader
{
    meta:
        description = "trinity: diffusore che pilota adb e usa /data/local/tmp/{trinity,endat,m7m,xig}"
        folder = "36_ADB_Trinity_Spreader_and_APK"
    strings:
        $a = "/data/local/tmp/trinity" ascii
        $b = "/data/local/tmp/endat" ascii
        $c = "/data/local/tmp/ufo.apk" ascii
        $d = "adb -s %s:5555 install %s" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule ARMv7_Flooder_Game_Methods
{
    meta:
        description = "Flooder con method_fivem/mcpe/raknet/udpkill"
        folder = "39_ARMv7_Flooder_UDPKill"
    strings:
        $a = "method_fivem" ascii
        $b = "method_mcpe" ascii
        $c = "method_raknet" ascii
        $d = "method_udpkill" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule MIPS_Persistent_Bot_Chattr
{
    meta:
        description = "Bot MIPS con persistenza multipla e chattr +i"
        folder = "40_MIPS_Bot_Persistent_and_Mozi_UPX"
    strings:
        $a = "chattr +i /var/tmp/%s" ascii
        $b = "System Service" ascii
        $c = "/etc/cron.d/%s" ascii
        $d = "echo '0' > /proc/sys/kernel/pid_max" ascii
    condition:
        uint32(0) == 0x464c457f and 3 of them
}

rule Docker_XMRig_Worm_Sysd
{
    meta:
        description = "Installatore XMRig in /usr/lib/.sysd con servizio xmrigd e worm Docker 2375"
        folder = "41_Docker_XMRig_Worm_and_RZR_Agent"
    strings:
        $a = "/usr/lib/.sysd" ascii
        $b = "xmrigd.service" ascii
        $c = "kdevtmpfsi|kinsing" ascii
    condition:
        all of them
}

rule RZR_Agent
{
    meta:
        description = "Agente rzr (Python o shell) con C2 ntfy.sh"
        folder = "41_Docker_XMRig_Worm_and_RZR_Agent"
    strings:
        $a = "RZR_C2" ascii
        $b = "ntfy.sh" ascii
        $c = "X-RZR-Sig" ascii
        $d = "rzr-lite" ascii
    condition:
        $a and ($b or $c or $d)
}

rule Redis_Cron_DevTcp_GetLinux
{
    meta:
        description = "Riga cron che scarica via /dev/tcp con GET /linux"
        folder = "42_Redis_Cron_Loader_Variants"
    strings:
        $a = "/dev/tcp/" ascii
        $b = "echo -n 'GET /linux'" ascii
    condition:
        all of them
}

rule SSH_Pi_Bash_IRC_Bot
{
    meta:
        description = "Worm bash per Raspberry Pi con bot IRC firmato RSA"
        folder = "43_SSH_Pi_Bash_IRC_Bot"
    strings:
        $a = "JOIN #biret" ascii
        $b = "sshpass -praspberry" ascii
        $c = "rsautl -verify" ascii
    condition:
        2 of them
}
