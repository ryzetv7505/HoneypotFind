rule Redis_Cron_DevTcp_Dropper
{
    meta:
        description = "Riga di cron iniettata via Redis che scarica 'GET /linux' con /dev/tcp"
        reference = "23_Redis_Cron_XMRig_Linux/INFO.md"
    strings:
        $a = "exec 6<>/dev/tcp/"
        $b = "echo -n 'GET /linux' >&6"
        $c = "grep -q "
    condition:
        filesize < 2KB and all of them
}

rule Redis_Module_SystemExec_RevShell
{
    meta:
        description = "Modulo Redis con comando system.exec (popen) e reverse shell"
        reference = "23_Redis_Cron_XMRig_Linux/INFO.md"
    strings:
        $m1 = "RedisModule_GetApi"
        $m2 = "RedisModule_CreateCommand"
        $f1 = "DoCommand"
        $f2 = "RevShellCommand"
        $f3 = "popen"
    condition:
        uint32(0) == 0x464c457f and all of ($m*) and $f2 and 1 of ($f1, $f3)
}

rule Rust_SSH_Redis_Worm_Unpacked
{
    meta:
        description = "Worm Rust (tokio, makiko) con moduli exp/redis ed exp/ssh; vale per l'immagine decompressa dal UPX, non per il file impacchettato"
        reference = "23_Redis_Cron_XMRig_Linux/INFO.md"
    strings:
        $s1 = "src/exp/sshkey_exp.rs"
        $s2 = "src/exp/redis.rs"
        $s3 = "src/exp/ssh.rs"
        $s4 = "src/app/land.rs"
        $k1 = "main_servers"
        $k2 = "reliable_nodes"
        $k3 = "exp_servers"
        $x  = "system.exec \"bash -c"
    condition:
        uint32(0) == 0x464c457f and (3 of ($s*) or (2 of ($k*) and $x))
}
