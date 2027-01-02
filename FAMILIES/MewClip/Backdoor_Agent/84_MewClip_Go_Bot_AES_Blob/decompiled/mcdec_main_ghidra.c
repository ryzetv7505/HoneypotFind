/*
 * Decompilato con Ghidra 11.4.3
 * Programma: mcdec_amd64.elf
 * Architettura: x86:LE:64:default
 * Nomi ricostruiti dalla pclntab Go (lo script gopcln.py)
 */

// ---- main.main @ 0062f580 ----

/* WARNING: Removing unreachable block (ram,0x0062fdc0) */
/* WARNING: Removing unreachable block (ram,0x0062fdc5) */

void FUN_0062f580(void)

{
  undefined8 uVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined *puVar11;
  char **ppcVar12;
  long *in_R11;
  long unaff_R14;
  undefined4 in_XMM15_Da;
  undefined4 in_XMM15_Dc;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  long local_1d0;
  undefined8 local_1c8;
  long local_1c0;
  long *local_1b8;
  undefined *local_1b0;
  undefined8 local_1a8;
  undefined1 *local_1a0;
  long *local_198;
  long *local_190;
  long *local_188;
  long *local_180;
  long local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined *local_160;
  undefined8 local_158;
  long local_150;
  undefined8 local_148;
  long *local_140;
  long *local_138;
  long local_130;
  undefined8 local_128;
  long local_120;
  long local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  long local_f8;
  char **local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  long local_c8;
  char **local_c0;
  char *local_98;
  char *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  char *local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  long local_48;
  undefined *puStack_40;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  while (&local_1d0 <= *(long **)(unaff_R14 + 0x10)) {
    FUN_00487ee0();
  }
  if ((long)DAT_009a1ec8 < 3) {
    FUN_004d5940();
  }
  if (DAT_009a1ec8 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00489b20();
  }
  local_d0 = *(undefined **)(DAT_009a1ec0 + 0x10);
  local_168 = *(undefined8 *)(DAT_009a1ec0 + 0x18);
  if (DAT_009a1ec8 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_00489b20();
  }
  local_128 = *(undefined8 *)(DAT_009a1ec0 + 0x20);
  uVar1 = *(undefined8 *)(DAT_009a1ec0 + 0x28);
  local_130 = FUN_0041e5e0();
  lVar4 = FUN_0041e5e0();
  auVar13._8_8_ = local_130;
  auVar13._0_8_ = lVar4;
  *(undefined1 *)(lVar4 + 0xa0) = 1;
  if (DAT_009c4420 != 0) {
    lVar4 = *(long *)(local_130 + 0xd8);
    auVar13 = FUN_00489780();
    *in_R11 = auVar13._0_8_;
    in_R11[1] = lVar4;
  }
  lVar4 = auVar13._8_8_;
  *(long *)(lVar4 + 0xd8) = auVar13._0_8_;
  *(undefined1 *)(lVar4 + 0xe8) = 1;
  *(undefined8 *)(lVar4 + 0xe0) = 6000000000;
  local_e0 = (undefined8 *)FUN_0041f980();
  local_e0[5] = 25000000000;
  *local_e0 = &PTR_DAT_00953a58;
  if (DAT_009c4420 != 0) {
    local_e0 = (undefined8 *)FUN_00489760();
    *in_R11 = local_130;
  }
  local_e0[1] = local_130;
  local_48 = FUN_00467180(local_d0,local_168,&local_48,0x17);
  puStack_40 = &DAT_0069f2e0;
  puVar11 = local_d0;
  local_38 = FUN_00467180(local_d0,local_168);
  puStack_30 = &DAT_006a1947;
  plVar7 = &local_48;
  puVar5 = (undefined *)0x0;
  while ((long)puVar5 < 2) {
    lVar4 = *plVar7;
    local_160 = puVar5;
    local_c0 = (char **)plVar7;
    lVar6 = FUN_00609080();
    if (lVar4 == 0) {
      lVar4 = *(long *)(lVar6 + 0x40);
      local_118 = *(long *)(lVar6 + 0x48);
      local_120 = lVar6;
      if (lVar4 != 0) {
        uVar10 = (ulong)*(uint *)(lVar4 + 0x10);
        do {
          lVar6 = (uVar10 & *(ulong *)PTR_DAT_00996570) * 0x10;
          puVar11 = PTR_DAT_00996570;
          if (*(long *)(PTR_DAT_00996570 + lVar6 + 8) == *(long *)(lVar4 + 8)) {
            lVar4 = *(long *)(PTR_DAT_00996570 + lVar6 + 0x10);
            goto LAB_0062f7e6;
          }
          uVar10 = uVar10 + 1;
        } while (*(long *)(PTR_DAT_00996570 + lVar6 + 8) != 0);
        lVar4 = FUN_0041ad20();
      }
LAB_0062f7e6:
      local_c8 = lVar4;
      plVar7 = (long *)FUN_0041f220();
      *plVar7 = local_c8;
      if (DAT_009c4420 != 0) {
        plVar7 = (long *)FUN_00489760();
        *in_R11 = local_118;
      }
      plVar7[1] = local_118;
      plVar7[2] = 0x2000000;
      lVar4 = local_118;
      local_e8 = FUN_004924a0();
      local_1b0 = puVar11;
      local_180 = plVar7;
      local_178 = lVar4;
      (**(code **)(*(long *)(local_120 + 0x40) + 0x18))();
      if (((local_1b0 == (undefined *)0x0) && (*(long *)(local_120 + 0x10) == 200)) &&
         (lVar4 = local_178, local_180 != (long *)0x0)) goto LAB_0062f8cb;
    }
    plVar7 = (long *)(local_c0 + 2);
    puVar5 = local_160 + 1;
  }
  local_180 = (long *)0x0;
  local_e8 = 0;
  lVar4 = 0;
LAB_0062f8cb:
  local_178 = lVar4;
  if (local_180 == (long *)0x0) {
    FUN_004d5940();
  }
  local_108 = FUN_0055a220();
  local_1d0 = lVar4;
  if (puVar11 != (undefined *)0x0) {
    FUN_004d5940();
  }
  local_100 = FUN_0055a220();
  local_1c8 = 0x20;
  local_1c0 = lVar4;
  if (puVar11 != (undefined *)0x0) {
    FUN_004d5940();
  }
  lVar4 = local_1d0;
  local_170 = FUN_004f12e0();
  local_d8 = 0x40;
  if ((lVar4 != 0) || (((ulong)local_180 & 0xf) != 0)) {
    FUN_004d5940();
  }
  auVar13 = FUN_00485120();
  local_c0 = auVar13._0_8_;
  lVar4 = FUN_004f0460(local_1c8,local_1c0,auVar13._8_8_,local_100);
  (**(code **)(lVar4 + 0x20))
            (local_180,local_e8,*(code **)(lVar4 + 0x20),local_180,local_180,local_178);
  if (local_180 == (long *)0x0) {
    FUN_004d5940();
  }
  if ((long *)((long)local_180 - 1U) < local_180) {
    uVar10 = (ulong)*(byte *)((long)local_180 + -1 + (long)local_c0);
    local_188 = local_180;
    if (((uVar10 != 0) && (uVar10 < 0x11)) && ((long)uVar10 <= (long)local_180)) {
      local_188 = (long *)((long)local_180 - uVar10);
    }
    if ((long)local_188 < 4) {
      cVar3 = '\0';
    }
    else {
      cVar3 = FUN_0040a200();
    }
    local_f0 = local_c0;
    local_198 = local_188;
    local_190 = local_180;
    if (cVar3 == '\0') {
      plVar7 = local_180;
      local_138 = (long *)FUN_0041f980();
      local_138[1] = (long)local_188;
      local_138[2] = (long)local_180;
      if (DAT_009c4420 != 0) {
        local_138 = (long *)FUN_00489760();
        *in_R11 = (long)local_c0;
      }
      *local_138 = (long)local_c0;
      local_138[3] = 0;
      local_138[4] = -1;
      local_140 = (long *)FUN_0041e5e0();
      lVar4 = FUN_004ea360();
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        local_140 = (long *)0x0;
      }
      if (lVar4 != 0) {
        FUN_004d5940();
      }
      plVar2 = local_140;
      plVar8 = local_140;
      local_f0 = (char **)FUN_004924a0();
      local_1b8 = plVar7;
      local_198 = plVar2;
      local_190 = plVar8;
      (**(code **)(local_140[0xd] + 0x18))();
      if (local_1b8 != (long *)0x0) {
        FUN_004d5940();
      }
    }
    if (((long)local_198 < 4) || (cVar3 = FUN_0040a200(), cVar3 == '\0')) {
      FUN_004d5940();
    }
    uVar15 = 0x27;
    uVar16 = 0;
    FUN_004b8f60();
    local_148 = FUN_0040d860();
    FUN_004c8e80();
    auVar13 = FUN_0040d860();
    puVar9 = (undefined1 *)0x2;
    local_110 = FUN_00467220(local_148,10,auVar13._8_8_,2,auVar13._0_8_,10,uVar15,in_XMM15_Da,
                             in_XMM15_Dc,uVar16);
    auVar13 = FUN_004b4260();
    local_150 = auVar13._0_8_;
    puVar11 = &DAT_0069ae37;
    lVar4 = FUN_00467180(local_128,uVar1,auVar13._8_8_,0xc);
    local_f8 = local_150;
    if (puVar9 < &DAT_0069900e) {
      local_160 = &DAT_0069ae37;
      local_c8 = lVar4;
      local_f8 = FUN_00485200(1,&DAT_009194d8);
      lVar4 = local_c8;
      puVar11 = local_160;
    }
    auVar14._8_8_ = &DAT_0069900e;
    auVar14._0_8_ = lVar4;
    lVar4 = 0x69900d0;
    *(undefined **)(local_f8 + 0x69900d8) = puVar11;
    if (DAT_009c4420 != 0) {
      lVar6 = *(long *)(local_f8 + 0x69900d0);
      auVar14 = FUN_00489780();
      *in_R11 = auVar14._0_8_;
      in_R11[1] = lVar6;
    }
    local_1a8 = auVar14._8_8_;
    *(long *)(local_f8 + lVar4) = auVar14._0_8_;
    local_70 = 8;
    local_78 = 
    "/dev/shm/var/tmptlsmlkemCurveID(finishedhijackedLocationHTTP/1.1HTTP/2.0no-cachehttp/1.1ContinueAcceptedConflictreadlinksendfileParseIntstrconv.parsing no anodeThursdaySaturdayFebruaryNovemberDecember%!Month(GoStringMD5+SHA1SHA3-224SHA3-256SHA3-384SHA3-512SHA1-RSADSA-SHA1DNS namescavengepollDescsynctesttraceBufdeadlockraceFinipanicnilcgocheckrunnable is not  pointer, errno=BAD RANK status unknown(trigger= npages= nalloc= nfreed=) errno=[signal  newval= mcount= bytes, \n-----\n\n stack=[ minLC=  maxpc=  packed= -> ptr=\tstack=[ minutes status= etypes nil Poolavx512cdavx512bwavx512dqavx512vlnetedns0[::1]:53invalid address raw-readreadfromunixgramexporterECDH PCTReceivedPRIORITYSETTINGSNO_ERROR data=%q incr=%v ping=%qNO_PROXYno_proxy48828125#fips140SHA2-256SHA2-512CTR_DRBG2.5.4.102.5.4.112.5.4.17overflownet/httpgo/buildx509sha1tlskyberavx512eravx512pfClassANYQuestionif-matchif-rangelocationML-DSA-44ML-DSA-65ML-DSA-87%s %x %x\nMLKEM1024config_idHandshakewebsocketHTTP/1.1 succeededSee OtherUse ProxyForbiddenNot FoundToo EarlyTrailer: protocol nil errorParseUintWednesdaySeptemberlocaltimeInheritedKeyUsage(timerSendpollCachetypelinksprofBlockstackpoolhchanLeafwbufSpansxRegAllocspanSPMCsGC (idle)mSpanDeadinittracescavtracepanicwaitchan sendpreemptedcoroutinesignal 32signal 33signal 34signal 35signal 36signal 37signal 38signal 39signal 40signal 41signal 42signal 43signal 44signal 45signal 46signal 47signal 48signal 49signal 50signal 51signal 52signal 53signal 54signal 55signal 56signal 57signal 58signal 59signal 60signal 61signal 62signal 63signal 64copystackLINUX_2.6interfacefinalizer ms cpu,  (forced) wbuf1.n= wbuf2.n= s.limit= s.state= B work ( B exp.)  marked   unmarked in use)\n, size = bad prune, tail = newosprocrecover:  not in [ , goid= ctxt != 0, oldval=, newval= threads=: status= blocked= lockedg=atomicor8 runtime= sigcode= m->curg=(unknown)total < 0traceback (leaked)(durable)} stack=[ gp.goid= lockedm=d.nx != 0pclmulqdqfiles,dnsdns,filesipv6-icmpattempts:info_hash%s %q: %sempty urlcomplex64invalid nreflect: funcargs(..." /* TRUNCATED STRING LITERAL */
    ;
    local_60 = 8;
    local_68 = 
    "/var/tmptlsmlkemCurveID(finishedhijackedLocationHTTP/1.1HTTP/2.0no-cachehttp/1.1ContinueAcceptedConflictreadlinksendfileParseIntstrconv.parsing no anodeThursdaySaturdayFebruaryNovemberDecember%!Month(GoStringMD5+SHA1SHA3-224SHA3-256SHA3-384SHA3-512SHA1-RSADSA-SHA1DNS namescavengepollDescsynctesttraceBufdeadlockraceFinipanicnilcgocheckrunnable is not  pointer, errno=BAD RANK status unknown(trigger= npages= nalloc= nfreed=) errno=[signal  newval= mcount= bytes, \n-----\n\n stack=[ minLC=  maxpc=  packed= -> ptr=\tstack=[ minutes status= etypes nil Poolavx512cdavx512bwavx512dqavx512vlnetedns0[::1]:53invalid address raw-readreadfromunixgramexporterECDH PCTReceivedPRIORITYSETTINGSNO_ERROR data=%q incr=%v ping=%qNO_PROXYno_proxy48828125#fips140SHA2-256SHA2-512CTR_DRBG2.5.4.102.5.4.112.5.4.17overflownet/httpgo/buildx509sha1tlskyberavx512eravx512pfClassANYQuestionif-matchif-rangelocationML-DSA-44ML-DSA-65ML-DSA-87%s %x %x\nMLKEM1024config_idHandshakewebsocketHTTP/1.1 succeededSee OtherUse ProxyForbiddenNot FoundToo EarlyTrailer: protocol nil errorParseUintWednesdaySeptemberlocaltimeInheritedKeyUsage(timerSendpollCachetypelinksprofBlockstackpoolhchanLeafwbufSpansxRegAllocspanSPMCsGC (idle)mSpanDeadinittracescavtracepanicwaitchan sendpreemptedcoroutinesignal 32signal 33signal 34signal 35signal 36signal 37signal 38signal 39signal 40signal 41signal 42signal 43signal 44signal 45signal 46signal 47signal 48signal 49signal 50signal 51signal 52signal 53signal 54signal 55signal 56signal 57signal 58signal 59signal 60signal 61signal 62signal 63signal 64copystackLINUX_2.6interfacefinalizer ms cpu,  (forced) wbuf1.n= wbuf2.n= s.limit= s.state= B work ( B exp.)  marked   unmarked in use)\n, size = bad prune, tail = newosprocrecover:  not in [ , goid= ctxt != 0, oldval=, newval= threads=: status= blocked= lockedg=atomicor8 runtime= sigcode= m->curg=(unknown)total < 0traceback (leaked)(durable)} stack=[ gp.goid= lockedm=d.nx != 0pclmulqdqfiles,dnsdns,filesipv6-icmpattempts:info_hash%s %q: %sempty urlcomplex64invalid nreflect: funcargs(bad indi..." /* TRUNCATED STRING LITERAL */
    ;
    local_50 = 4;
    local_58 = 
    "/tmpHost&lt;&gt;idlePOST1080Etag%x\r\nDateGonegzipreadopenstatsyncfilelinktrueAtoiJuneJuly as hour in /etcallgallprootitabsbrkdead is LEAFheapbase at Has used of ) =  <==GOGC] = s + ,r2= pc=: p=cas1cas2cas3cas4cas5cas6\n\tm= sp= sp: lr: fp= gp= mp=bad\n) m=sha1AVX2ermsfsrmsse3avx2bmi1bmi2icmpigmp \r\t\nftpshttppop3smtpdial on bindunixboolint8uintchanfunccallkind != FromDATAPING0x%xhostdateX4_2xn--3125,#=:asn1cx16sse2bitsNameTypeetagfromvary<nil>tls: Early&amp;&#34;&#39;:***@RangeHTTP1HTTP2HTTP3https%s %q%s=%sclosesocksFoundwritechmodfalseMarchAprilmonthLocalGreekErrorSHA-1P-224P-256P-384P-521ECDSA%s@%sdefersweeptestRtestWexecWhchanexecRschedsudogtimergscanmheaptracepanicsleepslicegcing MB,  got= ...\n objs max=scav  ptr ] = (trap:init  ms, fault and  tab= tag= top=[...], fp:sse41sse42ssse3linuxfilesimap2imap3imapspop3shostsparseint16int32int64uint8arrayutf-8%s*%d:path1562578125 (at Classrangebad nX25519%w%.0wlengthkem_idunusedactiveclosedBasic CookiePragmaExpectsocks Lockedremovespliceallow"
    ;
    ppcVar12 = &local_78;
    puVar11 = (undefined *)0x0;
    local_1a0 = puVar9;
    do {
      if (2 < (long)puVar11) {
        FUN_004d5940();
        return;
      }
      local_98 = *ppcVar12;
      local_90 = ppcVar12[1];
      local_80 = &DAT_0069900d;
      local_88 = local_110;
      local_160 = puVar11;
      local_c0 = ppcVar12;
      auVar13 = FUN_0055f280();
      local_158 = auVar13._0_8_;
      lVar4 = FUN_004d4340(local_198,local_190,auVar13._8_8_,local_f0,0x1ed);
      if (lVar4 == 0) {
        FUN_004d3c20();
        local_20 = 2;
        local_28 = local_158;
        local_18 = local_128;
        local_10 = uVar1;
        lVar4 = FUN_004b47e0(2,2,local_128,&local_28,local_f8,local_1a8);
        if (lVar4 == 0) {
          return;
        }
        FUN_004d4ea0();
      }
      ppcVar12 = local_c0 + 2;
      puVar11 = local_160 + 1;
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  FUN_00489b20();
}


