#!/usr/bin/env bash
# Compila tutte le regole e verifica quelle STD000 su file sintetici (nessun campione reale, nessun codice eseguibile).
set -euo pipefail
here=$(cd "$(dirname "$0")/.." && pwd)
work=$(mktemp -d)
fail=0

for rule in "$here"/*.yar; do
  yarac "$rule" "$work/compiled.yarc"
  echo "compila  $(basename "$rule")"
done

elf_arm='\x7fELF\x01\x01\x01\x00\x00\x00\x00\x00\x00\x00\x00\x00\x03\x00\x28\x00'
elf_x86='\x7fELF\x01\x01\x01\x00\x00\x00\x00\x00\x00\x00\x00\x00\x03\x00\x03\x00'
mul='\x8b\xa6\x6c\x84'
delta='\x77\x41\x14\x5b'
blob='\x00\x16\x54\xd4\x13\x9c\xb4\x91\x00\xf2\x21\x9d\x06\x65\x23\x8c'
noarg='No instructions given.\x00'
checkin='%%s %%s %%d %%ld %%ld %%d %%s\x00'

expect() { # nome, contenuto, regole attese (separate da spazio, in ordine alfabetico)
  printf "$2" > "$work/$1"
  got=$(yara "$here/std000_pkgd.yar" "$work/$1" | awk '{print $1}' | sort | paste -sd' ' -)
  if [ "$got" = "$3" ]; then echo "ok       $1"; else echo "FAIL     $1: atteso '$3', ottenuto '$got'"; fail=1; fi
}

expect famiglia        "$elf_arm$mul$delta"            "STD000_family_string_cipher"
expect v5_blob         "$elf_arm$blob"                 "STD000_pkgd_v5"
expect v5_stringhe     "$elf_arm$noarg$checkin"        "STD000_pkgd_v5"
expect v5_completo     "$elf_arm$mul$delta$blob"       "STD000_family_string_cipher STD000_pkgd_v5"
expect una_costante    "$elf_arm$mul"                  ""
expect altra_arch      "$elf_x86$mul$delta"            ""
expect non_elf         "testo$mul$delta$blob"          ""
expect una_stringa     "$elf_arm$noarg"                ""

perl_expect() { # nome, contenuto, risultato atteso
  printf '%s' "$2" > "$work/$1"
  got=$(yara "$here/perlbot_irc_wei.yar" "$work/$1" | awk '{print $1}')
  if [ "$got" = "$3" ]; then echo "ok       $1"; else echo "FAIL     $1: atteso '$3', ottenuto '$got'"; fail=1; fi
}
perl_expect perlbot_due_indizi "PRIVMSG Aunixept: */* mIRC v7.25 CyberBot" "PerlBot_IRC_wei_variant"
perl_expect perlbot_un_indizio "PRIVMSG mIRC v7.25 CyberBot"               ""
perl_expect irc_legittimo      "PRIVMSG Accept: */*"                       ""

perfctl_expect() { # nome, contenuto, risultato atteso
  printf '%s' "$2" > "$work/$1"
  got=$(yara "$here/perfctl_dropper.yar" "$work/$1" | awk '{print $1}')
  if [ "$got" = "$3" ]; then echo "ok       $1"; else echo "FAIL     $1: atteso '$3', ottenuto '$got'"; fail=1; fi
}
perfctl_expect perfctl_dropper   "mkdir -p /tmp/.xdiag; ua=curl/7.74.9; KRI=kr httpd; az-v4.3" "Perfctl_Shell_Dropper"
perfctl_expect perfctl_due_indizi "mkdir -p /tmp/.xdiag; ua=curl/7.74.9; KRI=kr httpd"          ""
perfctl_expect senza_xdiag        "ua=curl/7.74.9; KRI=kr httpd; az-v4.3; /tmp/.perf.c"         ""

exit $fail
