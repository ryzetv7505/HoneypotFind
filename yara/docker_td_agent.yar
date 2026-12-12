rule Docker_TD_Installer_Script
{
    meta:
        description = "Script sh-v1: scarica agent-linux e lo installa come .td-agent con --bypass"
        reference = "25_Docker_R2_Agent/INFO.md"
    strings:
        $a = ".td-agent"
        $b = "agent-linux"
        $c = "--bypass"
    condition:
        filesize < 10KB and all of them
}

rule TD_Rust_Agent
{
    meta:
        description = "Agente Rust td: variabili TD_* e pool di tunnel"
        reference = "25_Docker_R2_Agent/INFO.md"
    strings:
        $a = "TD_PROJ"
        $b = "TD_TUNPORT"
        $c = "TD_WSGATE"
        $d = "td-pool-01"
    condition:
        uint32(0) == 0x464c457f and ($d or 2 of ($a, $b, $c))
}
