rule SSH_MicroELF_HelloWorld_Canary {
  meta:
    date = "2026-12-08"
    description = "Hand-assembled x86-64 / i386 execution canary uploaded via SCP"
  strings:
    $hw = "Hello, world!\n" ascii
    $x64 = { b8 01 00 00 00 bf 01 00 00 00 48 be ?? ?? ?? ?? 00 00 00 00 ba 0e 00 00 00 0f 05 b8 3c 00 00 00 bf 00 00 00 00 0f 05 }
    $x86 = { ba 0e 00 00 00 b9 ?? ?? ?? ?? bb 01 00 00 00 b8 04 00 00 00 cd 80 bb 00 00 00 00 b8 01 00 00 00 cd 80 }
  condition:
    uint32(0) == 0x464c457f and filesize < 1024 and $hw and ($x64 or $x86)
}

rule SSH_Miner_Competitor_Killer_ELF {
  meta:
    date = "2026-12-08"
    sha256 = "a8c6ea842d9bd64debb5a46cf7c44aea403855e4f3ac534d73e678061fecefbf"
  strings:
    $a = "%d: whitelisted static binary %s" ascii
    $b = "%d: %s high CPU usage: %f%%" ascii
    $c = ".configrc7" ascii
    $d = "/var/tmp/Documents/.diicot" ascii
  condition:
    uint32(0) == 0x464c457f and 3 of them
}

rule SSH_Miner_Competitor_Killer_Script {
  meta:
    date = "2026-12-08"
    sha256 = "f3250fec129279430098555102b3ceba7d0ce4ccd67ddf307f505047f62f431d"
  strings:
    $a = "mv /usr/bin/ips /usr/bin/ps" ascii
    $b = "127.0.0.1 aliyun.one" ascii
    $c = "post_run_file" ascii
    $d = "-e '/bin/dhpcd'" ascii
  condition:
    filesize < 20KB and 3 of them
}

rule SSH_XMR_Pool_Probe_ELF {
  meta:
    date = "2026-12-08"
    sha256 = "5c96cf20bbbd50841b58a8d1f7942fc8e36b117057f4c4ab7667dbcd05a51970"
  strings:
    $wallet = "48edfHu7V9Z84YzzMa6fUueoELZ9ZRXq9VetWzYGzKt52XU5xvqgzYnDK9URnRoJMk1j8nLwEVsaSWJ4fhdUyZijBGUicoD" ascii
    $agent = "XMRig/5.4.0 (Linux x86_64)" ascii
    $fallback = "127.0.0.1:4444" ascii
  condition:
    uint32(0) == 0x464c457f and ($wallet or ($agent and $fallback))
}
