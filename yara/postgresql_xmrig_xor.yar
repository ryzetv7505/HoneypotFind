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
