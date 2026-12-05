rule Shell_Dropper_Kla_15Arch {
    meta:
        author = "ryzetv7505 (AEGIS // SENTINEL)"
        description = "Detects kla.sh 15-architecture IoT dropper targeting net.<arch>"
        date = "2026-12-05"
        reference = "https://github.com/ryzetv7505/HoneypotFind/tree/main/12_Telnet_Kla_Dropper"
        sha256 = "e822f5ecc9c6ca5e8bce8a3d97cfbddd65fe4ed05488e27f9390903163364524"
    strings:
        $sh = "#!/bin/sh" ascii
        $u1 = "/bins/net.x86_64" ascii
        $u2 = "/bins/net.arm7" ascii
        $cmd = "chmod 777 net_bot && ./net_bot net." ascii
    condition:
        $sh at 0 and $cmd and ($u1 or $u2)
}
