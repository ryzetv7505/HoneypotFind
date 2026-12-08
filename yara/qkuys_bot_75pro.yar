rule Qkuys_DDoS_Bot_75Pro {
  meta:
    date = "2026-12-08"
    description = "Statically linked multi-arch DDoS bot (Qkuys family), C2 handshake and fake sshd names"
    sha256 = "a83af1cd22836e54134314e0a22c344e033e49a60c45abf432a0a91a97729ff2"
  strings:
    $agent = "AGENT %s %s %s" ascii
    $guard = "sshd: [guard]" ascii
    $svc = "/usr/lib/.cache/.svc-mon" ascii
    $nt = "-j NOTRACK 2>/dev/null" ascii
    $cron = "/dev/shm/.g --once" ascii
    $ovh = "udp_ovh" ascii
  condition:
    uint32(0) == 0x464c457f and filesize < 2MB and $agent and 3 of ($guard, $svc, $nt, $cron, $ovh)
}

rule Qkuys_ADB_Install_Script {
  meta:
    date = "2026-12-08"
    description = "install.sh arch selector that runs bot_<arch> and wipes shell history"
    sha256 = "200fcb1b1cce7a455581fc6551cb903d1d37ac67c1b820e846adc9cacf90c967"
  strings:
    $a = "getprop ro.product.cpu.abi" ascii
    $b = "F=bot_arm64" ascii
    $c = "F=bot_loongarch64" ascii
    $d = "T=$D/.k$RANDOM$RANDOM" ascii
  condition:
    filesize < 32KB and 3 of them
}
