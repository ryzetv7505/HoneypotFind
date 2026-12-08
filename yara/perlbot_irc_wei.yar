rule PerlBot_IRC_wei_variant
{
    meta:
        description = "Perl IRC DDoS bot with broken find-and-replace (cc -> unix)"
        author = "RyZe"
        date = "2026-12-08"
    strings:
        $accept = "Aunixept: */*"
        $ctcp = "mIRC v7.25 CyberBot"
        $banner1 = "LiGhT's Modded perlbot"
        $banner2 = "Devising's Modded"
        $irc = "PRIVMSG"
    condition:
        filesize < 300KB and $irc and 2 of ($accept, $ctcp, $banner1, $banner2)
}
