# Control (pseudocode)

```
on receiving PRIVMSG from <nick>:
    if text == CTCP VERSION: reply "mIRC v7.25 CyberBot"
    if <nick> is NOT "w": ignore
    if the message is private to the bot: run the text in shell
    if the text starts with "<nickbot> " or "!u ":
        argument starting with "!"  -> IRC command (join, part, op, raw, eval, connect, ...)
        argument starting with "@"  -> bot function (flood, scan, proxy, ...)
        otherwise                    -> shell
```

`!u` addresses the command to **all** the bots in the channel. `eval` runs arbitrary Perl code sent by the server.
