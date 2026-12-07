// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetworkManager__set_IsDisconnected (NetworkManager_o* __this, bool value, const MethodInfo* method);
// RVA 0x19acc4

void NetworkManager::set_IsDisconnected(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x41) = param_2;
  return;
}



// void NetworkManager___ctor (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19dd18

void NetworkManager::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  if (cRam0141dd18 == '\0') {
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ed);
    *(undefined4 *)PTR_DAT_0127e78c = uVar2;
    uVar2 = func_0x00e8f1d0(0x426);
    *(undefined4 *)PTR_DAT_0127ea08 = uVar2;
    cRam0141dd18 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d808);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_14;
  puVar1 = PTR_DAT_0127ca38;
  *(undefined8 *)(param_1 + 0x20) = uStack_1c;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,0x200);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  System.Object::_ctor(param_1,0);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e78c);
  Connection::_ctor(uVar2,param_1);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)PTR_DAT_0127ea08;
  *(undefined4 *)(param_1 + 0x10) = 0x1f9f;
  return;
}



// void NetworkManager___ctor (NetworkManager_o* __this, bool robot, const MethodInfo* method);
// RVA 0x19de50

void NetworkManager::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  if (cRam0141dd1c == '\0') {
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ee);
    *(undefined4 *)PTR_DAT_0127e830 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ef);
    *(undefined4 *)PTR_DAT_0127e784 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141dd1c = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d808);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x28) = uStack_14;
  puVar1 = PTR_DAT_0127ca38;
  *(undefined8 *)(param_1 + 0x20) = uStack_1c;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,0x200);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  System.Object::_ctor(param_1,0);
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e830);
  *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xf;
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 0x20) = param_1;
  *(int *)(param_1 + 0x18) = iVar3;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e784);
  Config::_ctor(iVar3,0);
  if (iVar3 == 0) {
    uVar4 = func_0x00e899f0();
    iVar3 = (int)uVar4;
    *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x34) = 0xf;
    System.Object::_ctor(iVar3,0);
    *(int *)(iVar3 + 0x20) = (int)((ulonglong)uVar4 >> 0x20);
    return;
  }
  Config::Load(iVar3,0);
  uVar2 = Config::GetIP(iVar3,0);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = Config::GetPort(iVar3,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Convert::ToInt32(0,uVar2,0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}



// bool NetworkManager__get_IsDisconnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e020

undefined1 NetworkManager::get_IsDisconnected(int param_1)

{
  return *(undefined1 *)(param_1 + 0x41);
}



// bool NetworkManager__get_IsDisplayErrorBox (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e028

undefined1 NetworkManager::get_IsDisplayErrorBox(int param_1)

{
  return *(undefined1 *)(param_1 + 0x42);
}



// void NetworkManager__set_IsDisplayErrorBox (NetworkManager_o* __this, bool value, const MethodInfo* method);
// RVA 0x19e030

void NetworkManager::set_IsDisplayErrorBox(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x42) = param_2;
  return;
}



// ReceivedPacketCache_o* NetworkManager__getReceivedPacketCache (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e038

undefined4 NetworkManager::getReceivedPacketCache(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// SendPacketCache_o* NetworkManager__getSendPacketCache (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e03c

undefined4 NetworkManager::getSendPacketCache(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



// void NetworkManager__StartNetwork (NetworkManager_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x19e040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetworkManager::StartNetwork(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141dd20 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f1);
    *(undefined4 *)PTR_DAT_0127e85c = uVar4;
    cRam0141dd20 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor();
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e85c);
  SendPacketCache::_ctor();
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  iStack_98 = *(int *)(param_1 + 0x14);
  if (iStack_98 == 0) {
    iStack_98 = func_0x00e899f0();
  }
  cVar2 = cRam0141dcec;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_b0;
  iStack_78 = _DAT_0019ecbc + 0x19e9bc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0019ecc0 | 1) + 0x19e9cc;
  iStack_a8 = param_3;
  uStack_a4 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2e5);
    *(undefined4 *)PTR_DAT_0127e7dc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2e6);
    *(undefined4 *)PTR_DAT_0127e7e0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x1b6);
    *(undefined4 *)PTR_DAT_0127e788 = uVar4;
    cRam0141dcec = '\x01';
  }
  iVar3 = *(int *)(iStack_98 + 0x1c);
  if (iVar3 == 0) {
    uStack_90 = 1;
    iVar3 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar3 + 0x41) = 0;
  uStack_90 = 2;
  uStack_ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e878);
  uStack_90 = 3;
  uStack_b0 = 0;
  System.Net.Sockets.Socket::_ctor(uStack_ac,2,1,6);
  puVar1 = PTR_DAT_0127e7dc;
  *(undefined4 *)(iStack_98 + 0xc) = uStack_ac;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    uStack_90 = 4;
    func_0x00e97f1c();
  }
  uStack_90 = 6;
  uStack_a4 = System.Net.IPAddress::Parse(0,uStack_a4,0);
  uStack_90 = 7;
  uStack_ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7e0);
  uStack_90 = 8;
  System.Net.IPEndPoint::_ctor(uStack_ac,uStack_a4,iStack_a8,0);
  *(undefined4 *)(iStack_98 + 0x10) = uStack_ac;
  iVar3 = *(int *)(iStack_98 + 0xc);
  if (iVar3 == 0) {
    uStack_90 = 9;
    iVar3 = func_0x00e899f0();
  }
  uStack_90 = 10;
  uStack_b0 = 0;
  System.Net.Sockets.Socket::SetSocketOption(iVar3,6,1,1);
  iStack_a8 = *(int *)PTR_DAT_0127e788;
  uStack_90 = 0xb;
  uStack_a4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  uStack_90 = 0xc;
  System.Threading.ThreadStart::_ctor(uStack_a4,iStack_98,iStack_a8,0);
  uStack_90 = 0xd;
  iStack_a8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  uStack_90 = 0xe;
  System.Threading.Thread::_ctor(iStack_a8,uStack_a4,0);
  iVar3 = iStack_a8;
  if (iStack_a8 == 0) {
    uStack_90 = 0xf;
    iVar3 = func_0x00e899f0();
  }
  uStack_90 = 0x10;
  System.Threading.Thread::Start(iVar3,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void NetworkManager__StartNetworkRobot (NetworkManager_o* __this, Robot_o* robot, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x19e194

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetworkManager::StartNetworkRobot
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 auStack_c0 [4];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141dd24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f1);
    *(undefined4 *)PTR_DAT_0127e85c = uVar3;
    cRam0141dd24 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor();
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e85c);
  SendPacketCache::_ctor();
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  iStack_98 = *(int *)(param_1 + 0x18);
  if (iStack_98 == 0) {
    iStack_98 = func_0x00e899f0();
  }
  cVar2 = cRam0141dd80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_c0;
  iStack_78 = _DAT_001a2604 + 0x1a2274;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a2608 | 1) + 0x1a2284;
  uStack_a8 = param_4;
  uStack_a4 = param_3;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e5);
    *(undefined4 *)PTR_DAT_0127e7dc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e6);
    *(undefined4 *)PTR_DAT_0127e7e0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x1ba);
    *(undefined4 *)PTR_DAT_0127e824 = uVar3;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127e8a4 = *(int *)(iVar4 + 0x30) + 0x50;
    cRam0141dd80 = '\x01';
  }
  iVar4 = *(int *)(iStack_98 + 0x20);
  if (iVar4 == 0) {
    uStack_90 = 1;
    iVar4 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar4 + 0x41) = 0;
  uStack_90 = 2;
  iStack_ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e878);
  uStack_90 = 3;
  auStack_c0[0] = 0;
  System.Net.Sockets.Socket::_ctor(iStack_ac,2,1,6);
  puVar1 = PTR_DAT_0127ca38;
  *(int *)(iStack_98 + 0x10) = iStack_ac;
  iStack_ac = *(int *)puVar1;
  uStack_90 = 4;
  func_0x00e87108();
  uStack_90 = 5;
  iStack_ac = func_0x00e860a0(iStack_ac,0xc);
  uStack_90 = 6;
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            (0,iStack_ac,*(undefined4 *)PTR_DAT_0127e8a4,0);
  iVar5 = *(int *)(iStack_98 + 0x10);
  iVar4 = iStack_ac;
  if (iVar5 == 0) {
    uStack_90 = 7;
    iVar5 = func_0x00e899f0(7,extraout_r1,iStack_ac);
    iVar4 = extraout_r2;
  }
  uStack_90 = 8;
  auStack_c0[0] = 0;
  System.Net.Sockets.Socket::IOControl(iVar5,0x98000004,iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127e7dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e7dc + 0x60) == 0)) {
    uStack_90 = 9;
    func_0x00e97f1c();
  }
  uStack_90 = 0xb;
  uStack_a4 = System.Net.IPAddress::Parse(0,uStack_a4,0);
  uStack_90 = 0xc;
  iStack_ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7e0);
  uStack_90 = 0xd;
  System.Net.IPEndPoint::_ctor(iStack_ac,uStack_a4,uStack_a8,0);
  *(int *)(iStack_98 + 0x14) = iStack_ac;
  iVar4 = *(int *)(iStack_98 + 0x10);
  if (iVar4 == 0) {
    uStack_90 = 0xe;
    iVar4 = func_0x00e899f0();
  }
  uStack_90 = 0xf;
  auStack_c0[0] = 0;
  System.Net.Sockets.Socket::SetSocketOption(iVar4,6,1,1);
  iVar4 = *(int *)(iStack_98 + 0x10);
  if (iVar4 == 0) {
    uStack_90 = 0x10;
    iVar4 = func_0x00e899f0();
  }
  uStack_90 = 0x11;
  System.Net.Sockets.Socket::set_Blocking(iVar4,0,0);
  iStack_ac = *(int *)(iStack_98 + 0x10);
  uStack_a4 = *(undefined4 *)PTR_DAT_0127e824;
  uStack_b0 = *(undefined4 *)(iStack_98 + 0x14);
  uStack_90 = 0x12;
  uStack_a8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
  uStack_90 = 0x13;
  System.AsyncCallback::_ctor(uStack_a8,iStack_98,uStack_a4,0);
  iVar4 = iStack_ac;
  uVar3 = uStack_a8;
  if (iStack_ac == 0) {
    uStack_90 = 0x14;
    iVar4 = func_0x00e899f0(0x14,extraout_r1_00,uStack_a8);
    uVar3 = extraout_r2_00;
  }
  uStack_90 = 0x15;
  auStack_c0[0] = 0;
  System.Net.Sockets.Socket::BeginConnect(iVar4,uStack_b0,uVar3,*(undefined4 *)(iStack_98 + 0x10));
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void NetworkManager__RobotThreadProc (Il2CppObject* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x19e60c

void NetworkManager::RobotThreadProc(void)

{
  return;
}



// void NetworkManager__SendRequest (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x19e610

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetworkManager::SendRequest(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  double dVar11;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int **ppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  SendPacketCache::AddPacket(iVar4,param_2);
  if (cRam0141dd30 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar5;
  }
  puVar1 = PTR_DAT_0127e81c;
  uStack_2c = 0;
  uStack_30 = 0;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  iVar8 = *(int *)(param_1 + 0x30);
  iVar4 = func_0x001a2a3c(param_2,*(undefined4 *)puVar1);
  if (iVar4 != 0) {
    uVar5 = func_0x001a2a3c(param_2,*(undefined4 *)puVar1);
    func_0x00e97d5c(&uStack_28,4,uVar5);
    iVar4 = (*(code *)*puStack_24)(uStack_28);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c1ec;
      *(uint *)(param_1 + 0x30) = iVar8 + (uint)*(byte *)(iVar4 + 0x11) + 2;
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_3c,0,0);
      uStack_64 = *(undefined4 *)(param_1 + 0x20);
      uStack_60 = *(undefined4 *)(param_1 + 0x24);
      uStack_5c = *(undefined4 *)(param_1 + 0x28);
      uStack_68 = uStack_34;
      uStack_58 = 0;
      System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
      uStack_2c = uStack_40;
      uStack_30 = uStack_44;
      dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      puVar2 = PTR_DAT_0127cb14;
      if ((float)dVar11 <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      if (iVar4 != 0) {
        uVar10 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        *(float *)(iVar4 + 0x24) = (float)uVar10 / (float)dVar11;
        iVar4 = GameApp::GetInstance(0,0);
        uVar5 = *(undefined4 *)(param_1 + 0x30);
        dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
        if (iVar4 != 0) {
          uVar10 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          *(float *)(iVar4 + 0x28) = (float)uVar10 / (float)dVar11;
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 != 0) {
            if (fRam001a2944 < *(float *)(iVar4 + 0x24)) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 == 0) goto LAB_001a293e;
              uStack_48 = *(undefined4 *)(iVar4 + 0x24);
              uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar5,0);
              UnityEngine.Debug::Log(0,uVar5,0);
            }
            *(undefined8 *)(param_1 + 0x2c) = 0;
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&uStack_54,0,0);
            *(undefined4 *)(param_1 + 0x28) = uStack_4c;
            *(undefined8 *)(param_1 + 0x20) = uStack_54;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar4 = -extraout_r1;
  uStack_6c = 0x1a2943;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dd28 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar4 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar4 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(int *)(iVar4 + 0x38) != 0) {
      uVar6 = SendPacketCache::isEmpty();
      bVar9 = uVar6 != 0;
      if (!bVar9) {
        uVar6 = (uint)*(byte *)(iVar4 + 0x40);
      }
      if (bVar9 || uVar6 != 0) {
        return;
      }
      if (*(int *)(iVar4 + 0x38) != 0) {
        uVar5 = SendPacketCache::SendPacket();
        iVar8 = func_0x001a2a3c(uVar5,*(undefined4 *)PTR_DAT_0127e81c);
        cVar3 = cRam0141dd74;
        iStack_118 = *(int *)(iVar4 + 0x18);
        if (iStack_118 != 0) {
          ppiStack_e4 = &piStack_70;
          puStack_dc = (undefined1 *)&uStack_140;
          iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
          puStack_ec = PTR____gxx_personality_sj0_0127c070;
          iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register(auStack_104);
          if (cVar3 == '\0') {
            uStack_100 = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar5;
            uStack_100 = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
            uStack_100 = 0xffffffff;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            uStack_100 = 0xffffffff;
            uVar5 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar5;
            uStack_100 = 0xffffffff;
            uVar5 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
          }
          if (iVar8 == 0) {
            uStack_100 = 1;
            func_0x00e899f0();
          }
          uStack_100 = 2;
          iStack_11c = iVar8;
          func_0x00e97d5c(&uStack_114,4,iVar8);
          uStack_100 = 3;
          iStack_120 = (*(code *)*puStack_110)(uStack_114);
          iVar4 = *(int *)(iStack_118 + 0x30);
          if (iVar4 == 0) {
            uStack_100 = 4;
            iVar4 = func_0x00e899f0();
            iStack_120 = extraout_r2;
          }
          if (iStack_120 == 0) {
            uStack_100 = 5;
            iVar4 = func_0x00e899f0();
            iStack_120 = extraout_r2_00;
          }
          iStack_128 = *(int *)(iVar4 + 0xc);
          uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
          uStack_100 = 6;
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uVar5 = uStack_124;
          uStack_100 = 7;
          uStack_124 = uVar7;
          System.AsyncCallback::_ctor(uVar7,iStack_118,uVar5,0);
          uVar5 = uStack_124;
          iVar8 = *(int *)(iStack_118 + 0x30);
          iVar4 = iStack_120;
          if (iVar8 == 0) {
            uStack_100 = 8;
            func_0x00e899f0();
            iVar4 = extraout_r1_00;
            iVar8 = extraout_r2_01;
          }
          uVar10 = CONCAT44(iVar4,iStack_128);
          if (iStack_128 == 0) {
            uStack_100 = 9;
            uVar10 = func_0x00e899f0();
            iVar8 = extraout_r2_02;
          }
          iVar4 = (int)((ulonglong)uVar10 >> 0x20);
          uStack_138 = *(undefined4 *)(iVar8 + 0xc);
          uStack_100 = 10;
          uStack_140 = 0;
          uStack_13c = uVar5;
          uStack_134 = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar10,iVar4,0,*(undefined4 *)(iVar4 + 0xc));
          uStack_100 = 0xb;
          UnityEngine.Debug::Log(0,iStack_11c,0);
          __Unwind_SjLj_Unregister(auStack_104);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void NetworkManager__updatePacket (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x19e64c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetworkManager::updatePacket(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  double dVar11;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int **ppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dd30 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar4;
  }
  puVar1 = PTR_DAT_0127e81c;
  uStack_2c = 0;
  uStack_30 = 0;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  iVar8 = *(int *)(param_1 + 0x30);
  iVar5 = func_0x001a2a3c(param_2,*(undefined4 *)puVar1);
  if (iVar5 != 0) {
    uVar4 = func_0x001a2a3c(param_2,*(undefined4 *)puVar1);
    func_0x00e97d5c(&uStack_28,4,uVar4);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c1ec;
      *(uint *)(param_1 + 0x30) = iVar8 + (uint)*(byte *)(iVar5 + 0x11) + 2;
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_3c,0,0);
      uStack_64 = *(undefined4 *)(param_1 + 0x20);
      uStack_60 = *(undefined4 *)(param_1 + 0x24);
      uStack_5c = *(undefined4 *)(param_1 + 0x28);
      uStack_68 = uStack_34;
      uStack_58 = 0;
      System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
      uStack_2c = uStack_40;
      uStack_30 = uStack_44;
      dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      puVar2 = PTR_DAT_0127cb14;
      if ((float)dVar11 <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      uVar4 = *(undefined4 *)(param_1 + 0x2c);
      dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      if (iVar5 != 0) {
        uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        *(float *)(iVar5 + 0x24) = (float)uVar10 / (float)dVar11;
        iVar5 = GameApp::GetInstance(0,0);
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
        if (iVar5 != 0) {
          uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          *(float *)(iVar5 + 0x28) = (float)uVar10 / (float)dVar11;
          iVar5 = GameApp::GetInstance(0,0);
          if (iVar5 != 0) {
            if (fRam001a2944 < *(float *)(iVar5 + 0x24)) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) goto LAB_001a293e;
              uStack_48 = *(undefined4 *)(iVar5 + 0x24);
              uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar4,0);
              UnityEngine.Debug::Log(0,uVar4,0);
            }
            *(undefined8 *)(param_1 + 0x2c) = 0;
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&uStack_54,0,0);
            *(undefined4 *)(param_1 + 0x28) = uStack_4c;
            *(undefined8 *)(param_1 + 0x20) = uStack_54;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar5 = -extraout_r1;
  uStack_6c = 0x1a2943;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dd28 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar5 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar5 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(int *)(iVar5 + 0x38) != 0) {
      uVar6 = SendPacketCache::isEmpty();
      bVar9 = uVar6 != 0;
      if (!bVar9) {
        uVar6 = (uint)*(byte *)(iVar5 + 0x40);
      }
      if (bVar9 || uVar6 != 0) {
        return;
      }
      if (*(int *)(iVar5 + 0x38) != 0) {
        uVar4 = SendPacketCache::SendPacket();
        iVar8 = func_0x001a2a3c(uVar4,*(undefined4 *)PTR_DAT_0127e81c);
        cVar3 = cRam0141dd74;
        iStack_118 = *(int *)(iVar5 + 0x18);
        if (iStack_118 != 0) {
          ppiStack_e4 = &piStack_70;
          puStack_dc = (undefined1 *)&uStack_140;
          iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
          puStack_ec = PTR____gxx_personality_sj0_0127c070;
          iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register(auStack_104);
          if (cVar3 == '\0') {
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
          }
          if (iVar8 == 0) {
            uStack_100 = 1;
            func_0x00e899f0();
          }
          uStack_100 = 2;
          iStack_11c = iVar8;
          func_0x00e97d5c(&uStack_114,4,iVar8);
          uStack_100 = 3;
          iStack_120 = (*(code *)*puStack_110)(uStack_114);
          iVar5 = *(int *)(iStack_118 + 0x30);
          if (iVar5 == 0) {
            uStack_100 = 4;
            iVar5 = func_0x00e899f0();
            iStack_120 = extraout_r2;
          }
          if (iStack_120 == 0) {
            uStack_100 = 5;
            iVar5 = func_0x00e899f0();
            iStack_120 = extraout_r2_00;
          }
          iStack_128 = *(int *)(iVar5 + 0xc);
          uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
          uStack_100 = 6;
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uVar4 = uStack_124;
          uStack_100 = 7;
          uStack_124 = uVar7;
          System.AsyncCallback::_ctor(uVar7,iStack_118,uVar4,0);
          uVar4 = uStack_124;
          iVar8 = *(int *)(iStack_118 + 0x30);
          iVar5 = iStack_120;
          if (iVar8 == 0) {
            uStack_100 = 8;
            func_0x00e899f0();
            iVar5 = extraout_r1_00;
            iVar8 = extraout_r2_01;
          }
          uVar10 = CONCAT44(iVar5,iStack_128);
          if (iStack_128 == 0) {
            uStack_100 = 9;
            uVar10 = func_0x00e899f0();
            iVar8 = extraout_r2_02;
          }
          iVar5 = (int)((ulonglong)uVar10 >> 0x20);
          uStack_138 = *(undefined4 *)(iVar8 + 0xc);
          uStack_100 = 10;
          uStack_140 = 0;
          uStack_13c = uVar4;
          uStack_134 = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar10,iVar5,0,*(undefined4 *)(iVar5 + 0xc));
          uStack_100 = 0xb;
          UnityEngine.Debug::Log(0,iStack_11c,0);
          __Unwind_SjLj_Unregister(auStack_104);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void NetworkManager__SendData (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e948

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetworkManager::SendData(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int iVar6;
  int extraout_r2_01;
  int extraout_r2_02;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141dd28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(char *)(*(int *)(param_1 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar3 = SendPacketCache::isEmpty();
      bVar7 = uVar3 != 0;
      if (!bVar7) {
        uVar3 = (uint)*(byte *)(param_1 + 0x40);
      }
      if (bVar7 || uVar3 != 0) {
        return;
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        uVar2 = SendPacketCache::SendPacket();
        iVar4 = func_0x001a2a3c(uVar2,*(undefined4 *)PTR_DAT_0127e81c);
        cVar1 = cRam0141dd74;
        iStack_a8 = *(int *)(param_1 + 0x18);
        if (iStack_a8 != 0) {
          puStack_74 = auStack_68 + 0x60;
          puStack_6c = (undefined1 *)&uStack_d0;
          iStack_78 = _DAT_001a2e64 + 0x1a2bba;
          puStack_7c = PTR____gxx_personality_sj0_0127c070;
          iStack_70 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register(auStack_94);
          if (cVar1 == '\0') {
            uStack_90 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar2;
            uStack_90 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
            uStack_90 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar2;
            uStack_90 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar2;
            uStack_90 = 0xffffffff;
            uVar2 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar2;
          }
          if (iVar4 == 0) {
            uStack_90 = 1;
            func_0x00e899f0();
          }
          uStack_90 = 2;
          iStack_ac = iVar4;
          func_0x00e97d5c(&uStack_a4,4,iVar4);
          uStack_90 = 3;
          iStack_b0 = (*(code *)*puStack_a0)(uStack_a4);
          iVar4 = *(int *)(iStack_a8 + 0x30);
          if (iVar4 == 0) {
            uStack_90 = 4;
            iVar4 = func_0x00e899f0();
            iStack_b0 = extraout_r2;
          }
          if (iStack_b0 == 0) {
            uStack_90 = 5;
            iVar4 = func_0x00e899f0();
            iStack_b0 = extraout_r2_00;
          }
          iStack_b8 = *(int *)(iVar4 + 0xc);
          uStack_b4 = *(undefined4 *)PTR_DAT_0127e82c;
          uStack_90 = 6;
          uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uVar2 = uStack_b4;
          uStack_90 = 7;
          uStack_b4 = uVar5;
          System.AsyncCallback::_ctor(uVar5,iStack_a8,uVar2,0);
          uVar2 = uStack_b4;
          iVar6 = *(int *)(iStack_a8 + 0x30);
          iVar4 = iStack_b0;
          if (iVar6 == 0) {
            uStack_90 = 8;
            func_0x00e899f0();
            iVar4 = extraout_r1;
            iVar6 = extraout_r2_01;
          }
          uVar8 = CONCAT44(iVar4,iStack_b8);
          if (iStack_b8 == 0) {
            uStack_90 = 9;
            uVar8 = func_0x00e899f0();
            iVar6 = extraout_r2_02;
          }
          iVar4 = (int)((ulonglong)uVar8 >> 0x20);
          uStack_c8 = *(undefined4 *)(iVar6 + 0xc);
          uStack_90 = 10;
          uStack_d0 = 0;
          uStack_cc = uVar2;
          uStack_c4 = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar8,iVar4,0,*(undefined4 *)(iVar4 + 0xc));
          uStack_90 = 0xb;
          UnityEngine.Debug::Log(0,iStack_ac,0);
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool NetworkManager__needSend (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x19ee6c

uint NetworkManager::needSend(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (cRam0141dd2c == '\0') {
    uVar4 = func_0x00e8e844(0x2f3);
    *(undefined4 *)PTR_DAT_0127e894 = uVar4;
    uVar4 = func_0x00e8e844(0x25f);
    *(undefined4 *)PTR_DAT_0127e7c8 = uVar4;
    uVar4 = func_0x00e8e844(0x2f4);
    *(undefined4 *)PTR_DAT_0127e790 = uVar4;
    uVar4 = func_0x00e8e844(0x2f5);
    *(undefined4 *)PTR_DAT_0127e7c0 = uVar4;
    uVar4 = func_0x00e8e844(0x2f6);
    *(undefined4 *)PTR_DAT_0127e7c4 = uVar4;
    uVar4 = func_0x00e8e844(0x2f7);
    *(undefined4 *)PTR_DAT_0127e7e4 = uVar4;
    uVar4 = func_0x00e8e844(0x2f8);
    *(undefined4 *)PTR_DAT_0127e7e8 = uVar4;
    uVar4 = func_0x00e8e844(0x2f9);
    *(undefined4 *)PTR_DAT_0127e808 = uVar4;
    uVar4 = func_0x00e8e844(0x2fa);
    *(undefined4 *)PTR_DAT_0127e80c = uVar4;
    uVar4 = func_0x00e8e844(0x2fb);
    *(undefined4 *)PTR_DAT_0127e840 = uVar4;
    uVar4 = func_0x00e8e844(0x2fc);
    *(undefined4 *)PTR_DAT_0127e84c = uVar4;
    uVar4 = func_0x00e8e844(0x2fd);
    *(undefined4 *)PTR_DAT_0127e858 = uVar4;
    uVar4 = func_0x00e8e844(0x2fe);
    *(undefined4 *)PTR_DAT_0127e870 = uVar4;
    uVar4 = func_0x00e8e844(0x2ff);
    *(undefined4 *)PTR_DAT_0127e87c = uVar4;
    uVar4 = func_0x00e8e844(0x1e6);
    *(undefined4 *)PTR_DAT_0127e7a0 = uVar4;
    uVar4 = func_0x00e8e844(0x197);
    *(undefined4 *)PTR_DAT_0127e79c = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    cRam0141dd2c = '\x01';
  }
  if (param_2 != 0) {
    iVar5 = System.Object::GetType(param_2,0);
    puVar1 = PTR_DAT_0127c388;
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e894,0);
    if (iVar5 != iVar6) {
      iVar5 = System.Object::GetType(param_2,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e7c8,0);
      if (iVar5 != iVar6) {
        iVar5 = System.Object::GetType(param_2,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e790,0);
        if (iVar5 != iVar6) {
          iVar5 = System.Object::GetType(param_2,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e7c0,0);
          if (iVar5 != iVar6) {
            iVar5 = System.Object::GetType(param_2,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e7c4,0);
            if (iVar5 != iVar6) {
              iVar5 = System.Object::GetType(param_2,0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e7e4,0);
              if (iVar5 != iVar6) {
                iVar5 = System.Object::GetType(param_2,0);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e7e8,0);
                if (iVar5 != iVar6) {
                  iVar5 = System.Object::GetType(param_2,0);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e808,0);
                  if (iVar5 != iVar6) {
                    iVar5 = System.Object::GetType(param_2,0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e80c,0);
                    if (iVar5 != iVar6) {
                      iVar5 = System.Object::GetType(param_2,0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e840,0);
                      if (iVar5 != iVar6) {
                        iVar5 = System.Object::GetType(param_2,0);
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127e84c,0);
                        if (iVar5 != iVar6) {
                          iVar5 = System.Object::GetType(param_2,0);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar6 = System.Type::GetTypeFromHandle
                                            (0,*(undefined4 *)PTR_DAT_0127e858,0);
                          if (iVar5 != iVar6) {
                            iVar5 = System.Object::GetType(param_2,0);
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar6 = System.Type::GetTypeFromHandle
                                              (0,*(undefined4 *)PTR_DAT_0127e870,0);
                            if (iVar5 != iVar6) {
                              iVar5 = System.Object::GetType(param_2,0);
                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar6 = System.Type::GetTypeFromHandle
                                                (0,*(undefined4 *)PTR_DAT_0127e87c,0);
                              if (iVar5 != iVar6) {
                                iVar5 = System.Object::GetType(param_2,0);
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar6 = System.Type::GetTypeFromHandle
                                                  (0,*(undefined4 *)PTR_DAT_0127e7a0,0);
                                if (iVar5 != iVar6) {
                                  iVar5 = System.Object::GetType(param_2,0);
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar6 = System.Type::GetTypeFromHandle
                                                    (0,*(undefined4 *)PTR_DAT_0127e79c,0);
                                  return (uint)(iVar5 == iVar6);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return 1;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141dd34 == '\0') {
    uVar4 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x428);
    cRam0141dd34 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
  }
  puVar3 = PTR_DAT_0127ea10;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  iVar6 = *(int *)(iVar5 + 0x34);
  while (iVar6 != 0) {
    uVar7 = ReceivedPacketCache::isEmpty();
    if (uVar7 != 0) {
      return uVar7;
    }
    if (*(int *)(iVar5 + 0x34) == 0) break;
    uVar4 = ReceivedPacketCache::RetrivePacket();
    iVar6 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar2);
    if (iVar6 != 0) {
      uVar4 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar3,0);
      if ((iVar8 == 1) && (100 < *(byte *)(iVar6 + 8))) {
        return (uint)*(byte *)(iVar6 + 8);
      }
      func_0x00e97d5c(&uStack_3c,5,iVar6);
      (*(code *)*puStack_38)(uStack_3c);
    }
    iVar6 = *(int *)(iVar5 + 0x34);
  }
  uVar7 = func_0x00e899f0();
  return uVar7;
}



// void NetworkManager__ProcessReceivedPackets (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f3d4

void NetworkManager::ProcessReceivedPackets(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dd34 == '\0') {
    uVar4 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x428);
    cRam0141dd34 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
  }
  puVar3 = PTR_DAT_0127ea10;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)(param_1 + 0x34);
  while (iVar5 != 0) {
    iVar5 = ReceivedPacketCache::isEmpty();
    if (iVar5 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x34) == 0) break;
    uVar4 = ReceivedPacketCache::RetrivePacket();
    iVar5 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar2);
    if (iVar5 != 0) {
      uVar4 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar3,0);
      if ((iVar6 == 1) && (100 < *(byte *)(iVar5 + 8))) {
        return;
      }
      func_0x00e97d5c(&uStack_28,5,iVar5);
      (*(code *)*puStack_24)(uStack_28);
    }
    iVar5 = *(int *)(param_1 + 0x34);
  }
  func_0x00e899f0();
  return;
}



// void NetworkManager__ProcessRobotReceivedPackets (NetworkManager_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x19f520

void NetworkManager::ProcessRobotReceivedPackets(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dd38 == '\0') {
    uVar4 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x429);
    cRam0141dd38 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea14 = uVar4;
  }
  puVar3 = PTR_DAT_0127ea14;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)(param_1 + 0x34);
  while (iVar5 != 0) {
    iVar5 = ReceivedPacketCache::isEmpty();
    if (iVar5 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x34) == 0) break;
    uVar4 = ReceivedPacketCache::RetrivePacket();
    iVar5 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar2);
    if (iVar5 != 0) {
      uVar4 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar3,0);
      if ((iVar6 == 1) && (99 < *(byte *)(iVar5 + 8))) {
        return;
      }
      func_0x00e97d5c(&uStack_28,6,iVar5);
      (*(code *)*puStack_24)(uStack_28,param_2);
    }
    iVar5 = *(int *)(param_1 + 0x34);
  }
  func_0x00e899f0();
  return;
}



// void NetworkManager__CloseRobotConnection (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f62c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetworkManager::CloseRobotConnection(int param_1)

{
  int iVar1;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_98 = *(undefined4 *)(param_1 + 0x1c);
  System.Threading.Monitor::Enter(0,uStack_98,0);
  iVar1 = *(int *)(param_1 + 0x18);
  iStack_78 = _DAT_001a3748 + 0x1a366c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a374c | 1) + 0x1a3682;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (iVar1 != 0) {
    uStack_90 = 1;
    iStack_9c = param_1;
    RobotConnection::CloseSocket(iVar1);
    param_1 = iStack_9c;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    uStack_90 = 2;
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 8) != 0) {
    uStack_90 = 3;
    iStack_9c = param_1;
    SynQueue::clear();
    param_1 = iStack_9c;
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    uStack_90 = 4;
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 8) != 0) {
    uStack_90 = 5;
    SynQueue::clear();
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_98,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// bool NetworkManager__IsConnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f964

undefined4 NetworkManager::IsConnected(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    uVar3 = System.Net.Sockets.Socket::get_Connected(iVar2,0);
    return uVar3;
  }
  return 0;
}



// void NetworkManager__CloseConnection (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetworkManager::CloseConnection(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_98 = *(undefined4 *)(param_1 + 0x1c);
  System.Threading.Monitor::Enter(0,uStack_98,0);
  iVar2 = *(int *)(param_1 + 0x14);
  iStack_78 = _DAT_001a3a90 + 0x1a39c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a3a94 | 1) + 0x1a39d6;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (iVar2 != 0) {
    uStack_90 = 1;
    iStack_9c = param_1;
    Connection::Close(iVar2);
    param_1 = iStack_9c;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar1 = *(int *)(param_1 + 0x34);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    uStack_90 = 2;
    iStack_9c = param_1;
    SynQueue::clear();
    param_1 = iStack_9c;
  }
  iVar1 = *(int *)(param_1 + 0x38);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    uStack_90 = 3;
    SynQueue::clear();
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_98,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



