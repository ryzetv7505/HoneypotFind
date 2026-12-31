#!/bin/sh
# idle-gated miner wrapper v3: atomic singleton + freeze on load + auto-restart
D=$(dirname "$0")
mkdir "$D/.wsingle" 2>/dev/null || exit 0
echo $$ > "$D/w.pid"
trap 'rm -rf "$D/.wsingle"; rm -f "$D/w.pid"' EXIT HUP INT TERM
BIN="$D/p2s_kdev.bin"
NP=$(grep -c ^processor /proc/cpuinfo 2>/dev/null || echo 1)
STOP_T=$(awk -v n="$NP" 'BEGIN{printf "%.2f", n*0.78}')
CONT_T=$(awk -v n="$NP" 'BEGIN{printf "%.2f", n*0.50}')
startm() {
  (nice -n 19 "$BIN" -c "$D/p2s_kdev.json" 2>/dev/null || "$BIN" -c "$D/p2s_kdev.json" 2>/dev/null) >/dev/null 2>&1 &
  MP=$!
}
startm
FROZEN=0
while :; do
  sleep 30
  if ! kill -0 $MP 2>/dev/null; then
    startm
    FROZEN=0
    continue
  fi
  L=$(cut -d' ' -f1 /proc/loadavg 2>/dev/null || echo 0)
  if [ $FROZEN -eq 0 ]; then
    if awk -v l="$L" -v t="$STOP_T" 'BEGIN{exit !(l>t)}'; then
      kill -STOP $MP 2>/dev/null && FROZEN=1
    fi
  else
    if awk -v l="$L" -v t="$CONT_T" 'BEGIN{exit !(l<t)}'; then
      kill -CONT $MP 2>/dev/null && FROZEN=0
    fi
  fi
done
