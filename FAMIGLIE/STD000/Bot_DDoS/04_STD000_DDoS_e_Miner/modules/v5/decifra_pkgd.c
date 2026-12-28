/* Decifratore statico per STD000/pkgd: dominio C2 e blocchi di stringhe. Legge il campione come dato, non lo esegue.
 * Uso: decifra_pkgd c2 <blob in esadecimale>
 *      decifra_pkgd str <file> <offset hex> <seed hex> <lunghezza>
 * I round sono trascritti dal binario: e' una variante di ChaCha20, le librerie standard non la decifrano. */
#pragma GCC diagnostic ignored "-Wparentheses"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static const uint8_t KEY[32] = {0xc9,0x6f,0x23,0x29,0x28,0xba,0x85,0xa9,0x27,0xac,0x24,0x16,0xfe,0xa8,0xcb,0x10,
                                0xa9,0x2e,0xd2,0x7d,0xa1,0x48,0xee,0x52,0xa5,0xde,0xe1,0x71,0x52,0xc6,0x96,0xe5};

static void keystream(uint32_t counter, uint8_t out[64]) {
  uint32_t k[8], w[16];
  memcpy(k, KEY, sizeof k);
  uint32_t local_2c;
  uint32_t local_30;
  uint32_t local_34;
  uint32_t local_38;
  uint32_t local_3c;
  uint32_t local_40;
  uint32_t local_44;
  uint32_t local_48;
  uint32_t local_4c;
  uint32_t local_50;
  uint32_t local_54;
  uint32_t local_58;
  uint32_t local_5c;
  uint32_t local_60;
  uint32_t local_64;
  uint32_t local_68;
  uint32_t local_b0;
  uint32_t local_c0;
  uint32_t local_c4;
  uint32_t local_c8;
  uint32_t local_cc;
  uint32_t uVar1;
  uint32_t uVar10;
  uint32_t uVar11;
  uint32_t uVar14;
  uint32_t uVar16;
  uint32_t uVar17;
  uint32_t uVar18;
  uint32_t uVar19;
  uint32_t uVar2;
  uint32_t uVar20;
  uint32_t uVar21;
  uint32_t uVar22;
  uint32_t uVar23;
  uint32_t uVar24;
  uint32_t uVar25;
  uint32_t uVar26;
  uint32_t uVar27;
  uint32_t uVar28;
  uint32_t uVar29;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int local_b8;
  const uint32_t DAT_0001c144 = 0x79622d32, DAT_0001c148 = 0x3320646e, DAT_0001c14c = 0x61707865, DAT_0001c150 = 0x6b206574;
  uVar1 = k[0];
  uVar2 = k[1];
  uVar3 = k[2];
  uVar4 = k[3];
  uVar5 = k[4];
  uVar6 = k[5];
  uVar7 = k[6];
  uVar8 = k[7];
  uVar9 = 0; uVar10 = 0; uVar11 = 0;
  local_b0 = counter;
  local_b8 = 10;
  local_40 = uVar7;
  local_54 = uVar2;
  local_58 = uVar1;
  uVar17 = DAT_0001c150;
  local_34 = uVar9;
  uVar19 = local_b0;
  local_2c = uVar11;
  uVar23 = DAT_0001c144;
  uVar25 = DAT_0001c148;
  uVar26 = DAT_0001c14c;
  local_4c = uVar4;
  local_44 = uVar6;
  local_cc = uVar3;
  local_c8 = uVar5;
  local_c4 = uVar10;
  local_c0 = uVar8;
  do {
    local_c4 = local_c4 ^ uVar23 + local_cc;
    local_40 = local_40 + (local_c4 >> 0x10 | local_c4 << 0x10);
    local_34 = local_34 ^ uVar25 + local_54;
    local_2c = local_2c ^ local_4c + uVar17;
    uVar19 = uVar19 ^ uVar26 + local_58;
    local_44 = local_44 + (local_34 >> 0x10 | local_34 << 0x10);
    local_c0 = local_c0 + (local_2c >> 0x10 | local_2c << 0x10);
    local_c8 = local_c8 + (uVar19 >> 0x10 | uVar19 << 0x10);
    uVar14 = local_54 ^ local_44;
    uVar27 = local_4c ^ local_c0;
    uVar16 = local_c8 ^ local_58;
    uVar26 = uVar26 + local_58 + (uVar14 >> 0x14 | uVar14 << 0xc);
    uVar23 = uVar23 + local_cc + (uVar27 >> 0x14 | uVar27 << 0xc);
    uVar21 = uVar26 ^ (local_2c >> 0x10 | local_2c << 0x10);
    uVar17 = local_4c + uVar17 + (uVar16 >> 0x14 | uVar16 << 0xc);
    uVar18 = uVar23 ^ (local_34 >> 0x10 | local_34 << 0x10);
    local_cc = local_40 ^ local_cc;
    uVar22 = uVar17 ^ (local_c4 >> 0x10 | local_c4 << 0x10);
    uVar25 = uVar25 + local_54 + (local_cc >> 0x14 | local_cc << 0xc);
    local_c8 = local_c8 + (uVar18 >> 0x10 | uVar18 << 0x10);
    local_44 = local_44 + (uVar22 >> 0x10 | uVar22 << 0x10);
    uVar20 = uVar25 ^ (uVar19 >> 0x10 | uVar19 << 0x10);
    uVar19 = local_c8 ^ (uVar14 >> 0x14 | uVar14 << 0xc);
    local_c0 = local_c0 + (uVar20 >> 0x10 | uVar20 << 0x10);
    uVar24 = local_c0 ^ (uVar16 >> 0x14 | uVar16 << 0xc);
    uVar14 = local_44 ^ (local_cc >> 0x14 | local_cc << 0xc);
    uVar26 = uVar26 + (uVar24 >> 0x14 | uVar24 << 0xc);
    uVar25 = uVar25 + (uVar19 >> 0x14 | uVar19 << 0xc);
    local_40 = local_40 + (uVar21 >> 0x10 | uVar21 << 0x10);
    uVar28 = local_40 ^ (uVar27 >> 0x14 | uVar27 << 0xc);
    uVar23 = uVar23 + (uVar14 >> 0x14 | uVar14 << 0xc);
    uVar17 = uVar17 + (uVar28 >> 0x14 | uVar28 << 0xc);
    uVar22 = uVar23 ^ (uVar22 >> 0x10 | uVar22 << 0x10);
    uVar27 = uVar17 ^ (uVar21 >> 0x10 | uVar21 << 0x10);
    uVar16 = uVar25 ^ (uVar18 >> 0x10 | uVar18 << 0x10);
    local_44 = local_44 + (uVar16 >> 0x18 | uVar16 << 8);
    uVar21 = uVar26 ^ (uVar20 >> 0x10 | uVar20 << 0x10);
    local_c8 = local_c8 + (uVar21 >> 0x18 | uVar21 << 8);
    local_c0 = local_c0 + (uVar27 >> 0x18 | uVar27 << 8);
    local_40 = local_40 + (uVar22 >> 0x18 | uVar22 << 8);
    uVar29 = local_c8 ^ (uVar24 >> 0x14 | uVar24 << 0xc);
    uVar17 = uVar17 + (uVar29 >> 0x19 | uVar29 << 7);
    uVar19 = local_44 ^ (uVar19 >> 0x14 | uVar19 << 0xc);
    uVar24 = local_c0 ^ (uVar28 >> 0x14 | uVar28 << 0xc);
    uVar23 = uVar23 + (uVar24 >> 0x19 | uVar24 << 7);
    uVar20 = uVar23 ^ (uVar16 >> 0x18 | uVar16 << 8);
    local_c8 = local_c8 + (uVar20 >> 0x18 | uVar20 << 8);
    uVar18 = local_40 ^ (uVar14 >> 0x14 | uVar14 << 0xc);
    uVar28 = uVar17 ^ (uVar22 >> 0x18 | uVar22 << 8);
    uVar25 = uVar25 + (uVar18 >> 0x19 | uVar18 << 7);
    local_44 = local_44 + (uVar28 >> 0x18 | uVar28 << 8);
    uVar21 = uVar25 ^ (uVar21 >> 0x18 | uVar21 << 8);
    local_c0 = local_c0 + (uVar21 >> 0x18 | uVar21 << 8);
    uVar26 = uVar26 + (uVar19 >> 0x19 | uVar19 << 7);
    uVar16 = local_c8 ^ (uVar19 >> 0x19 | uVar19 << 7);
    uVar22 = uVar26 ^ (uVar27 >> 0x18 | uVar27 << 8);
    uVar14 = local_c0 ^ (uVar29 >> 0x19 | uVar29 << 7);
    local_40 = local_40 + (uVar22 >> 0x18 | uVar22 << 8);
    local_b8 = local_b8 + -1;
    uVar19 = local_44 ^ (uVar18 >> 0x19 | uVar18 << 7);
    local_cc = uVar19 >> 0x19 | uVar19 << 7;
    uVar18 = local_40 ^ (uVar24 >> 0x19 | uVar24 << 7);
    local_c4 = uVar28 >> 0x18 | uVar28 << 8;
    local_2c = uVar22 >> 0x18 | uVar22 << 8;
    uVar19 = uVar21 >> 0x18 | uVar21 << 8;
    local_34 = uVar20 >> 0x18 | uVar20 << 8;
    local_54 = uVar16 >> 0x19 | uVar16 << 7;
    local_4c = uVar18 >> 0x19 | uVar18 << 7;
    local_58 = uVar14 >> 0x19 | uVar14 << 7;
  } while (local_b8 != 0);
  local_58 = uVar1 + local_58;
  local_54 = uVar2 + local_54;
  local_50 = uVar3 + local_cc;
  local_4c = uVar4 + local_4c;
  local_48 = uVar5 + local_c8;
  local_44 = uVar6 + local_44;
  local_40 = uVar7 + local_40;
  local_3c = uVar8 + local_c0;
  local_34 = uVar9 + local_34;
  local_30 = uVar10 + local_c4;
  local_2c = uVar11 + local_2c;
  local_68 = uVar26 + 0x61707865;
  local_64 = uVar25 + 0x3320646e;
  local_60 = uVar23 + 0x79622d32;
  local_5c = uVar17 + 0x6b206574;
  local_38 = uVar19 + local_b0;
  uint32_t r[16] = {local_68, local_64, local_60, local_5c, local_58, local_54, local_50, local_4c,
                    local_48, local_44, local_40, local_3c, local_38, local_34, local_30, local_2c};
  memcpy(w, r, sizeof w);
  memcpy(out, w, 64);
}

static void decrypt_string(const uint8_t *in, size_t n, uint32_t s) {
  const uint32_t delta = 0x5b144177u, mul = 0x846ca68bu, step = 0x85ebca6bu;
  for (size_t i = 0; i < n; i++, s += step) {
    uint32_t x = s + delta, t2 = (x + (x >> 13)) * mul, t = (s + (s >> 13)) * mul;
    unsigned k = (t2 + (t2 >> 17)) & 7, c = in[i];
    uint8_t d = (uint8_t)((((c << (8 - k)) | (c >> k)) & 0xff) - (t + (t >> 17)));
    if (d == 0) puts("");
    else putchar(d);
  }
  puts("");
}

int main(int argc, char **argv) {
  if (argc == 3 && strcmp(argv[1], "c2") == 0) {
    uint8_t blob[128];
    size_t len = 0;
    for (const char *p = argv[2]; p[0] && p[1] && len < sizeof blob; p += 2) {
      unsigned v;
      if (sscanf(p, "%2x", &v) != 1) return 2;
      blob[len++] = (uint8_t)v;
    }
    if (len < 2) return 2;
    size_t n = (size_t)blob[0] << 8 | blob[1];
    if (n > 64 || n + 2 > len) return 2;
    uint8_t ks[64];
    keystream(0, ks);
    for (size_t i = 0; i < n; i++) putchar(blob[2 + i] ^ ks[i]);
    puts("");
    return 0;
  }
  if (argc == 6 && strcmp(argv[1], "str") == 0) {
    static uint8_t buf[1 << 21];
    FILE *f = fopen(argv[2], "rb");
    if (!f) { perror(argv[2]); return 1; }
    size_t len = fread(buf, 1, sizeof buf, f);
    fclose(f);
    size_t off = strtoul(argv[3], 0, 16), n = strtoul(argv[5], 0, 10);
    if (off > len || n > len - off) return 2;
    decrypt_string(buf + off, n, (uint32_t)strtoul(argv[4], 0, 16));
    return 0;
  }
  fprintf(stderr, "uso: %s c2 <hex> | str <file> <off> <seed> <len>\n", argv[0]);
  return 2;
}
