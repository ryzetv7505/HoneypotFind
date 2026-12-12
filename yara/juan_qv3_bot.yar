rule Juan_QV3_Bot
{
    meta:
        description = "Bot ARM qv3 (DDoS, miner, killer), distribuito con juan.apk via ADB"
        reference = "26_ADB_Juan_Bot/INFO.md"
    strings:
        $a = "QV3_HOST"
        $b = "/tmp/.qv3u"
        $c = "/etc/cron.d/qv3b"
        $d = "[flood] atk=0x%08X"
    condition:
        uint32(0) == 0x464c457f and 2 of them
}
