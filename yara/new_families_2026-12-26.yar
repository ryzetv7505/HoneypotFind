rule Cerberus_Dropper_Script {
  meta:
    date = "2026-12-26"
    description = "CERBERUS universal dropper: arch selector, .bestbot copies, watchdog and boot hooks"
    sha256 = "63c1c5fdab3eed7909f9f5d7318d95909b3404b55c3e0a28ed9d758f1cf71885"
  strings:
    $a = "CERBERUS universal dropper" ascii
    $b = ".bestbot" ascii
    $c = ".cerberus_wd.sh" ascii
    $d = "/data/adb/service.d/cerberus.sh" ascii
    $e = "S99cerberus" ascii
  condition:
    filesize < 32KB and 3 of them
}

rule Cerberus_Bot_ELF {
  meta:
    date = "2026-12-26"
    description = "Cerberus DDoS bot (static C + OpenSSL): CerberusNet user agent and attack command tokens"
    sha256 = "e283317eb17b0a01419e9066a196a6fb7ea982b377bf7bee3d30be009dbbcf1c"
  strings:
    $ua = "CerberusNet/" ascii
    $env = "CERBERUS_FOREGROUND" ascii
    $pad = "CERBERUS-NET-CERBERUS-NET-" ascii
    $c1 = "cfbypass " ascii
    $c2 = "slowloris " ascii
    $c3 = "dnsamp " ascii
    $c4 = "ipfrag " ascii
  condition:
    uint32(0) == 0x464c457f and 2 of ($ua, $env, $pad) and 2 of ($c*)
}

rule Qkuys_Installer_AES_v3 {
  meta:
    date = "2026-12-26"
    description = "Qkuys multi-arch installer v3: AES-256-ECB payload decryption, variant tag, svc-lock persistence"
    sha256 = "66d450caaf685624"
  strings:
    $a = "aes-256-ecb" ascii
    $b = "CNC_IP=" ascii
    $c = "/usr/lib/.cache/.svc-lock" ascii
    $d = "PERSIST_PATHS=" ascii
    $e = "kill_bots_by_exe" ascii
  condition:
    filesize < 64KB and $a and 3 of ($b, $c, $d, $e)
}

rule Qkuys_Bot_Zig_Guard {
  meta:
    date = "2026-12-26"
    description = "Qkuys 7.5Pro bot (Zig build): guard persistence, hidden systemd unit, NOTRACK marks"
    sha256 = "d6def5d4fe5f6ed0"
  strings:
    $agent = "AGENT %s %s %s" ascii
    $g1 = "--guard" ascii
    $g2 = "/etc/systemd/system/.g.service" ascii
    $g3 = "/tmp/.stress.lock" ascii
    $nt = "-j NOTRACK" ascii
    $u1 = "udp_ovh" ascii
    $z = "ziglang/zig-bootstrap" ascii
  condition:
    uint32(0) == 0x464c457f and $agent and 3 of ($g1, $g2, $g3, $nt, $u1, $z)
}

rule Go_SystemdUpdate_Flood_Bot {
  meta:
    date = "2026-12-26"
    description = "Go DDoS/miner bot posing as systemd-update service"
    sha256 = "7c350b26d5fc92fbb77f5eb66ff02b8f1643dcecdae1b7e81187cc2a09406e12"
  strings:
    $a = "main.startAttack" ascii
    $b = "main.methodAllowed" ascii
    $c = "/usr/lib/systemd/systemd-update" ascii
    $d = "/etc/profile.d/system-update.sh" ascii
    $e = "xmrig-arm" ascii
    $f = "tcp-stomp" ascii
    $g = "udp-pps" ascii
  condition:
    uint32(0) == 0x464c457f and 1 of ($a, $b) and 3 of ($c, $d, $e, $f, $g)
}

rule Redis_Rstrike_Probe {
  meta:
    date = "2026-12-26"
    description = "Redis cron/Lua probe that plants an SSH key and sets rstrike:* marker; matches the base64 payload head"
    sha256 = "22eee88823b349d87a75272478d7706aff4312ff9fe6cf8fad43cbf6c5f348e2"
  strings:
    $b64 = "Sz0nc3NoLWVkMjU1MTkgQUFBQUMzTnphQzFsWkRJMU5URTVBQUFBSUlCVVBYSXNhaXcyUXBEMWNLNjJmcFgxVjVCR0QydnRNZGZPWGZYcnczSkQ" ascii
    $pipe = "base64 -d | bash" ascii
    $lua = "luaopen_io" ascii
  condition:
    filesize < 8KB and $b64 and ($pipe or $lua)
}

rule Mirai_Cult_VCI_ARM {
  meta:
    date = "2026-12-26"
    description = "Mirai variant with XOR 0x54 table: Infected By Cult, JOSHO busybox probe, kworkd cron"
    sha256 = "8c78d4b6834c76c0cba592b9f8bcdb2751466727073780715066e9d3d8214cd7"
  strings:
    $x1 = "Infected By Cult" xor(0x54)
    $x2 = "JOSHO: applet not found" xor(0x54)
    $x3 = "Source Engine Query" xor(0x54)
    $k = "/etc/cron.d/kworkd" ascii
  condition:
    uint32(0) == 0x464c457f and 2 of ($x1, $x2, $x3) and $k
}

rule IoTBot_Execprobe {
  meta:
    date = "2026-12-26"
    description = "IoTBot execution probe (musl ARM) printing IOTBOT_EXEC_OK"
    sha256 = "3df9a67227359ed7"
  strings:
    $a = "IOTBOT_EXEC_OK" ascii
    $b = "execprobe.c" ascii
  condition:
    uint32(0) == 0x464c457f and filesize < 64KB and $a and $b
}

rule Kworkerd_Panel_Installer_Script {
  meta:
    date = "2026-12-26"
    description = "kworkerd installer: arch to kworkerd-* name map, always re-download, self delete"
    sha256 = "eb791b3d3b4508b5"
  strings:
    $a = "kworkerd-netns-rt" ascii
    $b = "kworkerd-irq-bal" ascii
    $c = "kworkerd-writeback" ascii
    $d = "find_writable_dir" ascii
  condition:
    filesize < 16KB and 3 of them
}
