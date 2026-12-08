rule PostgreSQL_XMRig_XOR_Jv42_Wrapper {
  meta:
    date = "2026-12-08"
    description = "ELF x86-64 masked with repeating XOR key Jv42 (header bytes)"
    sha256 = "a966813a945350c07f9ad82a0ce957ca5e646957c4c7d896eccafcad49b771f5"
  condition:
    uint32(0) == 0x74783335 and uint32(4) == 0x32357748
}

rule PostgreSQL_XMRig_Dropper_Script {
  meta:
    date = "2026-12-08"
    description = "Shell runner and crontab written through COPY TO PROGRAM"
  strings:
    $a = "/tmp/xmrig_pg" ascii
    $b = "/tmp/.xc_pg" ascii
    $c = "/tmp/.xr_pg" ascii
    $d = "/look/xmrig.x" ascii
  condition:
    filesize < 64KB and 2 of them
}

rule PostgreSQL_XMRig_Watch_Runner {
  meta:
    date = "2026-12-08"
    description = "watch.sh miner guardian: masqueraded [kworker] in /tmp/.x, Jv42 decoder, xmr.php telemetry"
  strings:
    $dir = "D=/tmp/.x;" ascii
    $kw = "$D/[kworker]" ascii
    $key = "\"Jv42\"" ascii
    $beacon = "/count/xmr.php?data=$MID|" ascii
    $pl = "PL=/look/xmrig." ascii
  condition:
    filesize < 64KB and 3 of them
}

rule PostgreSQL_XMRig_Kworker_Service {
  meta:
    date = "2026-12-08"
    description = "systemd unit (system or user) starting the [kworker] miner from /tmp/.x"
    sha256 = "bec7c9a853ad40d30b140064537c839d57432b2a8fcc272ce0635cb538a2f006"
  strings:
    $exec = "ExecStart=/tmp/.x/[kworker] -c /tmp/.x/config.json" ascii
    $unit = "[Service]" ascii
  condition:
    filesize < 4KB and all of them
}

rule PwnKit_ly4k_Shared_Object {
  meta:
    date = "2026-12-08"
    description = "CVE-2021-4034 PwnKit ELF that is both executable and gconv module (ly4k/PwnKit layout)"
    sha256 = "44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879"
  strings:
    $m = "module UTF-8// PKEXEC// pkexec 2" ascii
    $g = "GCONV_PATH=./.pkexec" ascii
    $c = "CHARSET=pkexec" ascii
    $p = "Target is most likely patched" ascii
    $s = ".pkexec/pkexec.so" ascii
  condition:
    uint32(0) == 0x464c457f and filesize < 200KB and 4 of them
}

rule PwnKit_Compile_On_Target_Script {
  meta:
    date = "2026-12-08"
    description = "Shell script that compiles and runs PwnKit, leaving a SUID shell"
    sha256 = "115b910a67aa7f94f3eebbc0981dc4d60058c705cd0462608566c4a75eeaaa88"
  strings:
    $a = "GCONV_PATH=." ascii
    $b = "CHARSET=PWNKIT" ascii
    $c = "/usr/bin/pkexec" ascii
    $d = "gconv_init" ascii
    $e = "chmod 4755" ascii
  condition:
    filesize < 32KB and $a and $c and $d and ($b or $e)
}
