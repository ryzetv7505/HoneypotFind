rule Mirai_Custom_ChaCha20_Wowowcow_ARM7 {
    meta:
        author = "ryzetv7505 (AEGIS // SENTINEL)"
        description = "Detects custom Zig/Clang-compiled Mirai variant using ChaCha20 C2 and RC4+LFSR string table"
        date = "2026-12-05"
        reference = "https://github.com/ryzetv7505/HoneypotFind/blob/main/02_Mirai_HTTP_Stager/REPORT_ARM7_WOWOWCOW.md"
        sha256_v1 = "b741717cf459434a4eda585e196036d01d118ca44ac9979d1767e9a9c7cd5842"
        sha256_v2 = "420a0da33d0530dfe4d5d027b66ceedc6bd2dac0e755fb789a96fa4be27f584b"
    strings:
        $elf = { 7F 45 4C 46 }
        $s1 = "./.f telnet; echo EXECDONE" ascii
        $s2 = "GET /bins/%s HTTP/1.0" ascii
        $s3 = "expand 32-byte k" ascii
        $s4 = "/var/.lg" ascii
        $s5 = "cp /bin/echo .f 2>/dev/null; echo -ne '" ascii
        $vse = { FF FF FF FF 54 53 6F 75 72 63 65 20 45 6E 67 69 6E 65 }
        $zig = "zig-bootstrap" ascii
    condition:
        $elf at 0 and $s3 and $s1 and ($s2 or $s4 or $s5) and ($vse or $zig)
}
