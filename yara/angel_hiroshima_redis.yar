// Campioni del 2026-12-12..15: agente `angel` (30), Mirai/Satori `.hiroshima` (31),
// Mirai ARM7 con simboli (32), cron Redis `apache` -> /tmp/mysql (33), redis_linux UPX NRV2E (23).

rule Angel_C2_Agent_Rust
{
    meta:
        description = "Agente C2 'angel' (Rust, ARM): stringhe di protocollo e moduli"
        reference = "30_Angel_C2_Agent/INFO.md"
    strings:
        $p1 = "angel-stream"
        $p2 = "X-Relay-Auth"
        $p3 = "get_beacon_url"
        $p4 = "/api/relay/beacon"
        $p5 = "beacon body signature invalid"
        $p6 = "[PFS] handshake rejected"
        $p7 = "replay detected"
        $m1 = "apache_killer"
        $m2 = "black_nurse"
        $m3 = "DGB-SHA256"
        $m4 = "ssh -o BatchMode=yes"
        $s1 = "c2_url"
        $s2 = "get_ed25519_server_pubkey_hex"
    condition:
        uint32(0) == 0x464c457f and filesize > 150KB and filesize < 600KB and
        (2 of ($p*) or (1 of ($p*) and 1 of ($m*)) or all of ($s*))
}

rule Angel_Agent_Conf
{
    meta:
        description = "File agent.conf dell'agente 'angel'"
        reference = "30_Angel_C2_Agent/INFO.md"
    strings:
        $a = "# angel1c agent deployment config"
        $b = "beacon_path=/api/beacon"
        $c = "result_path=/api/result"
    condition:
        filesize < 2KB and $a and 1 of ($b, $c)
}

rule Hiroshima_Mirai_Unpacked
{
    meta:
        description = "Mirai/Satori ARM con exploit HG532/GPON/jaws e processo .hiroshima (ELF spacchettato)"
        reference = "31_Hiroshima_Mirai_UPX/INFO.md"
    strings:
        $a = "huawei.selfrep"
        $b = "/tmp/.hiroshima"
        $c = "HUAWEIUPNP"
        $d = "/GponForm/diag_Form?style/"
        $e = "/ctrlt/DeviceUpgrade_1"
        $f = "User-Agent: Hello, World"
    condition:
        uint32(0) == 0x464c457f and ($a or $b) and 2 of them
}

rule Hiroshima_UPX_Packed_ARM
{
    meta:
        description = "ELF ARM impacchettato con UPX 3.95 LZMA, build db0fa4 (.arm / .arm7): intestazione UPX ai primi 256 byte"
        reference = "31_Hiroshima_Mirai_UPX/INFO.md"
    strings:
        $upx = "UPX!"
        $info = "$Info: This file is packed with the UPX executable packer"
    condition:
        uint32(0) == 0x464c457f and uint16(18) == 0x28 and filesize > 40KB and filesize < 100KB and
        $upx in (0 .. 256) and $info
}

rule Mirai_ARM7_Unstripped_StdHex_MixAmp
{
    meta:
        description = "Mirai ARM7 non stripped con attacchi stdhex, mixamp, sack2 e Minecraft"
        reference = "32_Mirai_ARM7_Unstripped/INFO.md"
    strings:
        $a = "attack_method_stdhex"
        $b = "attack_mixamp"
        $c = "attack_tcp_sack2"
        $d = "attack_mc.c"
        $e = "resolve_cnc_addr"
    condition:
        uint32(0) == 0x464c457f and 4 of them
}

rule Redis_Cron_Injection_Apache_Mysql
{
    meta:
        description = "Valore Redis RedisRaider-like: riga cron */1 con echo <base64>|base64 -d|sh (la base64 decodifica a u=\"http://a.hbweb.icu:8080/...\")"
        reference = "33_Redis_RedisRaider/INFO.md"
    strings:
        $a = "*/1 * * * * root sh -c 'echo "
        $b = "|base64 -d|sh"
        $c = "dT0iaHR0cDovL2EuaGJ3ZWIuaWN1"
    condition:
        filesize < 4KB and $a and $b and $c
}

rule Redis_Linux_Rust_Worm_UPX_NRV2E
{
    meta:
        description = "redis_linux (Rust x86-64) impacchettato con UPX NRV2E e firma 'UPX!' sostituita da '0000'"
        reference = "23_Redis_Cron_XMRig_Linux/INFO.md"
    strings:
        $l = { 30 30 30 30 ?? ?? ?? ?? 00 00 00 00 }
        $pfx = { 0D 0A 1A 0A }
    condition:
        uint32(0) == 0x464c457f and uint16(18) == 0x3e and filesize > 1MB and
        $l in (0xe0 .. 0x120) and $pfx
}

rule Redis_Linux_Rust_Worm_Unpacked
{
    meta:
        description = "redis_linux (Rust x86-64) spacchettato: stringhe del worm Redis/SSH"
        reference = "23_Redis_Cron_XMRig_Linux/INFO.md"
    strings:
        $a = "start/finish fast: redis:env("
        $b = "nohup bash -c \"/tmp/chmod 777 "
        $c = "Failed to disable ptrace-ability of the process"
        $d = "Violation detected during strict key exchange"
    condition:
        uint32(0) == 0x464c457f and filesize > 3MB and $a and $b and 1 of ($c, $d)
}

rule Redis_Miner_Script_Xc_Worker
{
    meta:
        description = "Script x.sh: XMRig con worker xc_<host> e telemetria r1/r2/r3 via wget"
        reference = "23_Redis_Cron_XMRig_Linux/INFO.md"
    strings:
        $a = ".xc_$H"
        $b = "r1-$H"
        $c = "r3-$H-$N-$L"
        $d = "--randomx-mode=light"
    condition:
        filesize < 4KB and 3 of them
}

rule Docker_Agent_Sh_Dbus_Kworker
{
    meta:
        description = "agent.sh: controlla /proc/*/comm == dbus-kworker e avvia l'agente con --server ... --install --self-delete"
        reference = "25_Docker_R2_Agent/INFO.md"
    strings:
        $a = "dbus-kworker"
        $b = "--install --self-delete"
        $c = "--ssh-pub"
        $d = "exp=" 
    condition:
        filesize < 8KB and $a and 2 of ($b, $c, $d)
}
