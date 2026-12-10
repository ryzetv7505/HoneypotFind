rule Flutter_Botnet_Downloader_Script
{
    meta:
        description = "Script dl.sh 'Flutter Botnet': scarica flutter.<arch> con HTTP/TFTP/FTP e installa persistenza multipla"
        reference = "24_Telnet_Flutter_Downloader/INFO.md"
    strings:
        $a = "Flutter Botnet"
        $b = "flutter.x86_64"
        $c = "flutter.arm7"
        $d = "/tmp/.m_http"
        $e = "exec_bot"
    condition:
        filesize < 20KB and ($a or (2 of ($b, $c)) ) and 1 of ($d, $e)
}

rule Proc_Exe_Deleted_Killer_Script
{
    meta:
        description = "Script sh che uccide i processi con /proc/PID/exe '(deleted)' (pulizia di miner concorrenti)"
        reference = "24_Telnet_Flutter_Downloader/INFO.md"
    strings:
        $a = "/proc/*"
        $b = "/exe"
        $c = "(deleted)"
        $d = "kill -9"
    condition:
        filesize < 1KB and all of them
}
