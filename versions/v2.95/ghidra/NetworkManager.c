// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetworkManager__set_IsDisconnected (NetworkManager_o* __this, bool value, const MethodInfo* method);
// RVA 0x19acc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::set_IsDisconnected(NetworkManager *__this,bool value,void *method)

{
  __this-><IsDisconnected>k__BackingField = value;
  return;
}



// void NetworkManager___ctor (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19dd18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::_ctor(NetworkManager *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  Connection *__this_00;
  void *method_00;
  System_DateTime SStack_1c;
  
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
    method = PTR_DAT_0127ea08;
    *(undefined4 *)PTR_DAT_0127ea08 = uVar2;
    cRam0141dd18 = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d808,method);
  System.Object::_ctor(pvVar3,(void *)0x0);
  __this->lockThis = pvVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_1c,(void *)0x0,(void *)0x0);
  (__this->lastTime).kind = SStack_1c.kind;
  puVar1 = PTR_DAT_0127ca38;
  (__this->lastTime).ticks._ticks = SStack_1c.ticks._ticks;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,0x200);
  __this->writebuffer = pvVar3;
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (Connection *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e78c);
  Connection::_ctor(__this_00,__this,method_00);
  __this->conn = __this_00;
  __this->strIP = *(void **)PTR_DAT_0127ea08;
  __this->port = 0x1f9f;
  return;
}



// void NetworkManager___ctor (NetworkManager_o* __this, bool robot, const MethodInfo* method);
// RVA 0x19de50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::_ctor(NetworkManager *__this,bool robot,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  RobotConnection *__this_00;
  Config *__this_01;
  System_String *pSVar4;
  int iVar5;
  undefined8 uVar6;
  System_DateTime SStack_1c;
  
  if (cRam0141dd1c == '\0') {
    uVar2 = func_0x00e8e7f8(0,robot);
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
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d808);
  System.Object::_ctor(pvVar3,(void *)0x0);
  __this->lockThis = pvVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_1c,(void *)0x0,(void *)0x0);
  (__this->lastTime).kind = SStack_1c.kind;
  puVar1 = PTR_DAT_0127ca38;
  (__this->lastTime).ticks._ticks = SStack_1c.ticks._ticks;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,0x200);
  __this->writebuffer = pvVar3;
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (RobotConnection *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e830);
  __this_00->length = -1;
  __this_00->CLOSE_THREAD_TIMEOUT = 0xf;
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->networkMgr = __this;
  __this->robotConn = __this_00;
  __this_01 = (Config *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e784);
  Config::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (Config *)0x0) {
    uVar6 = func_0x00e899f0();
    pvVar3 = (void *)uVar6;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0xffffffff;
    *(undefined4 *)((int)pvVar3 + 0x34) = 0xf;
    System.Object::_ctor(pvVar3,(void *)0x0);
    *(int *)((int)pvVar3 + 0x20) = (int)((ulonglong)uVar6 >> 0x20);
    return;
  }
  Config::Load(__this_01,(void *)0x0);
  pSVar4 = Config::GetIP(__this_01,(void *)0x0);
  __this->strIP = pSVar4;
  iVar5 = Config::GetPort(__this_01,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = System.Convert::ToInt32((void *)0x0,iVar5,(void *)0x0);
  __this->port = iVar5;
  return;
}



// bool NetworkManager__get_IsDisconnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::get_IsDisconnected(NetworkManager *__this,void *method)

{
  return __this-><IsDisconnected>k__BackingField;
}



// bool NetworkManager__get_IsDisplayErrorBox (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::get_IsDisplayErrorBox(NetworkManager *__this,void *method)

{
  return __this-><IsDisplayErrorBox>k__BackingField;
}



// void NetworkManager__set_IsDisplayErrorBox (NetworkManager_o* __this, bool value, const MethodInfo* method);
// RVA 0x19e030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::set_IsDisplayErrorBox(NetworkManager *__this,bool value,void *method)

{
  __this-><IsDisplayErrorBox>k__BackingField = value;
  return;
}



// ReceivedPacketCache_o* NetworkManager__getReceivedPacketCache (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReceivedPacketCache * NetworkManager::getReceivedPacketCache(NetworkManager *__this,void *method)

{
  return __this->receivedPacketCache;
}



// SendPacketCache_o* NetworkManager__getSendPacketCache (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e03c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SendPacketCache * NetworkManager::getSendPacketCache(NetworkManager *__this,void *method)

{
  return __this->sendPacketCache;
}



// void NetworkManager__StartNetwork (NetworkManager_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x19e040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::StartNetwork(NetworkManager *__this,System_String *ip,int port,void *method)

{
  undefined *puVar1;
  char cVar2;
  NetworkManager *pNVar3;
  System_Net_Sockets_Socket *pSVar4;
  System_Net_IPAddress *address;
  System_Net_IPEndPoint *__this_00;
  void *method_00;
  System_Threading_ThreadStart *__this_01;
  System_Threading_Thread *__this_02;
  undefined4 uVar5;
  Connection *object;
  undefined8 uVar6;
  undefined1 auStackY_130 [128];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141dd20 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2f1);
    *(undefined4 *)PTR_DAT_0127e85c = uVar5;
    cRam0141dd20 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor((ReceivedPacketCache *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this->receivedPacketCache = (ReceivedPacketCache *)uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e85c);
  SendPacketCache::_ctor((SendPacketCache *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this->sendPacketCache = (SendPacketCache *)uVar6;
  object = __this->conn;
  if (object == (Connection *)0x0) {
    object = (Connection *)func_0x00e899f0();
  }
  cVar2 = cRam0141dcec;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_130 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a724;
  puStack_70 = &UNK_0019ec11;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2e5);
    *(undefined4 *)PTR_DAT_0127e7dc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2e6);
    *(undefined4 *)PTR_DAT_0127e7e0 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x1b6);
    *(undefined4 *)PTR_DAT_0127e788 = uVar5;
    cRam0141dcec = '\x01';
  }
  pNVar3 = object->networkMgr;
  if (pNVar3 == (NetworkManager *)0x0) {
    uStack_90 = 1;
    pNVar3 = (NetworkManager *)func_0x00e899f0();
  }
  pNVar3-><IsDisconnected>k__BackingField = false;
  uStack_90 = 2;
  pSVar4 = (System_Net_Sockets_Socket *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e878);
  uStack_90 = 3;
  System.Net.Sockets.Socket::_ctor(pSVar4,2,1,6,(void *)0x0);
  puVar1 = PTR_DAT_0127e7dc;
  object->ClientSocket = pSVar4;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    uStack_90 = 4;
    func_0x00e97f1c();
  }
  uStack_90 = 6;
  address = System.Net.IPAddress::Parse((void *)0x0,ip,(void *)0x0);
  uStack_90 = 7;
  __this_00 = (System_Net_IPEndPoint *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7e0);
  uStack_90 = 8;
  System.Net.IPEndPoint::_ctor(__this_00,address,port,(void *)0x0);
  object->ServerInfo = __this_00;
  pSVar4 = object->ClientSocket;
  if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 9;
    pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 10;
  System.Net.Sockets.Socket::SetSocketOption(pSVar4,6,1,true,(void *)0x0);
  method_00 = *(void **)PTR_DAT_0127e788;
  uStack_90 = 0xb;
  __this_01 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  uStack_90 = 0xc;
  System.Threading.ThreadStart::_ctor(__this_01,object,method_00,(void *)0x0);
  uStack_90 = 0xd;
  __this_02 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  uStack_90 = 0xe;
  System.Threading.Thread::_ctor(__this_02,__this_01,(void *)0x0);
  if (__this_02 == (System_Threading_Thread *)0x0) {
    uStack_90 = 0xf;
    __this_02 = (System_Threading_Thread *)func_0x00e899f0();
  }
  uStack_90 = 0x10;
  System.Threading.Thread::Start(__this_02,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void NetworkManager__StartNetworkRobot (NetworkManager_o* __this, Robot_o* robot, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x19e194

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::StartNetworkRobot
               (NetworkManager *__this,Robot *robot,System_String *ip,int port,void *method)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  RobotConnection *object;
  int iVar4;
  NetworkManager *pNVar5;
  System_Net_Sockets_Socket *pSVar6;
  System_Array *array;
  System_Net_IPAddress *address;
  System_Net_IPEndPoint *pSVar7;
  void *method_00;
  System_AsyncCallback *__this_00;
  System_Array *extraout_r2;
  System_AsyncCallback *extraout_r2_00;
  undefined8 uVar8;
  undefined1 auStackY_140 [128];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141dd24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f1);
    robot = (Robot *)PTR_DAT_0127e85c;
    *(undefined4 *)PTR_DAT_0127e85c = uVar3;
    cRam0141dd24 = '\x01';
  }
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810,robot);
  ReceivedPacketCache::_ctor((ReceivedPacketCache *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
  __this->receivedPacketCache = (ReceivedPacketCache *)uVar8;
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e85c);
  SendPacketCache::_ctor((SendPacketCache *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
  __this->sendPacketCache = (SendPacketCache *)uVar8;
  object = __this->robotConn;
  if (object == (RobotConnection *)0x0) {
    object = (RobotConnection *)func_0x00e899f0();
  }
  cVar2 = cRam0141dd80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_140 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aa3c;
  puStack_70 = &UNK_001a2553;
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
  pNVar5 = object->networkMgr;
  if (pNVar5 == (NetworkManager *)0x0) {
    uStack_90 = 1;
    pNVar5 = (NetworkManager *)func_0x00e899f0();
  }
  pNVar5-><IsDisconnected>k__BackingField = false;
  uStack_90 = 2;
  pSVar6 = (System_Net_Sockets_Socket *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e878);
  uStack_90 = 3;
  System.Net.Sockets.Socket::_ctor(pSVar6,2,1,6,(void *)0x0);
  puVar1 = PTR_DAT_0127ca38;
  object->ClientSocket = pSVar6;
  uVar3 = *(undefined4 *)puVar1;
  uStack_90 = 4;
  func_0x00e87108();
  uStack_90 = 5;
  array = (System_Array *)func_0x00e860a0(uVar3,0xc);
  uStack_90 = 6;
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127e8a4,(void *)0x0);
  pSVar6 = object->ClientSocket;
  if (pSVar6 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 7;
    pSVar6 = (System_Net_Sockets_Socket *)func_0x00e899f0();
    array = extraout_r2;
  }
  uStack_90 = 8;
  System.Net.Sockets.Socket::IOControl(pSVar6,-0x67fffffc,array,(void *)0x0,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127e7dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e7dc + 0x60) == 0)) {
    uStack_90 = 9;
    func_0x00e97f1c();
  }
  uStack_90 = 0xb;
  address = System.Net.IPAddress::Parse((void *)0x0,ip,(void *)0x0);
  uStack_90 = 0xc;
  pSVar7 = (System_Net_IPEndPoint *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7e0);
  uStack_90 = 0xd;
  System.Net.IPEndPoint::_ctor(pSVar7,address,port,(void *)0x0);
  object->ServerInfo = pSVar7;
  pSVar6 = object->ClientSocket;
  if (pSVar6 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 0xe;
    pSVar6 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 0xf;
  System.Net.Sockets.Socket::SetSocketOption(pSVar6,6,1,true,(void *)0x0);
  pSVar6 = object->ClientSocket;
  if (pSVar6 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 0x10;
    pSVar6 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 0x11;
  System.Net.Sockets.Socket::set_Blocking(pSVar6,false,(void *)0x0);
  pSVar6 = object->ClientSocket;
  method_00 = *(void **)PTR_DAT_0127e824;
  pSVar7 = object->ServerInfo;
  uStack_90 = 0x12;
  __this_00 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
  uStack_90 = 0x13;
  System.AsyncCallback::_ctor(__this_00,object,method_00,(void *)0x0);
  if (pSVar6 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 0x14;
    pSVar6 = (System_Net_Sockets_Socket *)func_0x00e899f0();
    __this_00 = extraout_r2_00;
  }
  uStack_90 = 0x15;
  System.Net.Sockets.Socket::BeginConnect
            (pSVar6,(System_Net_EndPoint *)pSVar7,__this_00,object->ClientSocket,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void NetworkManager__RobotThreadProc (Il2CppObject* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x19e60c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::RobotThreadProc(void *__this,void *obj,void *method)

{
  return;
}



// void NetworkManager__SendRequest (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x19e610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::SendRequest(NetworkManager *__this,void *request,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  SendPacketCache *__this_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  GameApp *pGVar6;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar7;
  System_String *message;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined *extraout_r1;
  undefined *puVar10;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int iVar11;
  undefined8 uVar12;
  System_TimeSpan __this_02;
  System_TimeSpan __this_03;
  System_TimeSpan __this_04;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  __this_00 = __this->sendPacketCache;
  if (__this_00 == (SendPacketCache *)0x0) {
    __this_00 = (SendPacketCache *)func_0x00e899f0();
    method = extraout_r2;
  }
  SendPacketCache::AddPacket(__this_00,request,method);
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
  puVar10 = PTR_DAT_0127e81c;
  uStack_2c = 0;
  uStack_30 = 0;
  __this->packetNum = __this->packetNum + 1;
  iVar11 = __this->byteNum;
  iVar5 = func_0x001a2a3c(request,*(undefined4 *)puVar10);
  if (iVar5 != 0) {
    uVar4 = func_0x001a2a3c(request,*(undefined4 *)puVar10);
    func_0x00e97d5c(&uStack_28,4,uVar4);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar10 = PTR_DAT_0127c1ec;
      __this->byteNum = iVar11 + (uint)*(byte *)(iVar5 + 0x11) + 2;
      iVar5 = *(int *)puVar10;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
      d1.kind = SStack_3c.kind;
      d1.ticks._ticks = SStack_3c.ticks._ticks;
      System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,__this->lastTime,(void *)0x0);
      uStack_2c = SStack_44._ticks._4_4_;
      uStack_30 = (undefined4)SStack_44._ticks;
      __this_02._ticks._4_4_ = 0;
      __this_02._ticks._0_4_ = &uStack_30;
      System.TimeSpan::get_TotalSeconds(__this_02,method_02);
      puVar2 = PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_02._ticks._4_4_,extraout_r0) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar5 = __this->packetNum;
      __this_03._ticks._4_4_ = 0;
      __this_03._ticks._0_4_ = &uStack_30;
      System.TimeSpan::get_TotalSeconds(__this_03,method_03);
      if (pGVar6 != (GameApp *)0x0) {
        uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pGVar6->AverageSendPacket =
             (float)uVar12 / (float)(double)CONCAT44(__this_03._ticks._4_4_,extraout_r0_00);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        iVar5 = __this->byteNum;
        __this_04._ticks._4_4_ = 0;
        __this_04._ticks._0_4_ = &uStack_30;
        System.TimeSpan::get_TotalSeconds(__this_04,method_04);
        if (pGVar6 != (GameApp *)0x0) {
          uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          pGVar6->AverageSendByte =
               (float)uVar12 / (float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_01);
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            if (50.0 < pGVar6->AverageSendPacket) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) goto LAB_001a293e;
              fStack_48 = pGVar6->AverageSendPacket;
              pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar7,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            __this->packetNum = 0;
            __this->byteNum = 0;
            iVar5 = *(int *)puVar10;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
            (__this->lastTime).kind = SStack_54.kind;
            (__this->lastTime).ticks._ticks = SStack_54.ticks._ticks;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar5 = -(int)extraout_r1;
  uStack_6c = 0x1a2943;
  puVar10 = extraout_r1;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dd28 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    puVar10 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar5 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar5 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar5 + 0x38) != (SendPacketCache *)0x0) {
      bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar5 + 0x38),puVar10);
      cVar1 = bVar3;
      if (!bVar3) {
        cVar1 = *(char *)(iVar5 + 0x40);
      }
      if (bVar3 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar5 + 0x38) != (SendPacketCache *)0x0) {
        pvVar7 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar5 + 0x38),method_01);
        pvVar7 = (void *)func_0x001a2a3c(pvVar7,*(undefined4 *)PTR_DAT_0127e81c);
        cVar1 = cRam0141dd74;
        pvVar8 = *(void **)(iVar5 + 0x18);
        if (pvVar8 != (void *)0x0) {
          ppiStack_e4 = &piStack_70;
          puStack_dc = auStackY_1c0 + 0x80;
          puStack_ec = PTR____gxx_personality_sj0_0127c070;
          puStack_e8 = &UNK_0125aa84;
          puStack_e0 = &UNK_001a2d6d;
          __Unwind_SjLj_Register(auStack_104);
          if (cVar1 == '\0') {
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
          if (pvVar7 == (void *)0x0) {
            uStack_100 = 1;
            func_0x00e899f0();
          }
          uStack_100 = 2;
          func_0x00e97d5c(&uStack_114,4,pvVar7);
          uStack_100 = 3;
          iVar5 = (*(code *)*puStack_110)(uStack_114);
          iVar11 = *(int *)((int)pvVar8 + 0x30);
          if (iVar11 == 0) {
            uStack_100 = 4;
            iVar11 = func_0x00e899f0();
            iVar5 = extraout_r2_00;
          }
          if (iVar5 == 0) {
            uStack_100 = 5;
            iVar11 = func_0x00e899f0();
            iVar5 = extraout_r2_01;
          }
          iVar9 = *(int *)(iVar11 + 0xc);
          method_00 = *(void **)PTR_DAT_0127e82c;
          uStack_100 = 6;
          __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_100 = 7;
          System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
          iVar11 = *(int *)((int)pvVar8 + 0x30);
          if (iVar11 == 0) {
            uStack_100 = 8;
            func_0x00e899f0();
            iVar5 = extraout_r1_00;
            iVar11 = extraout_r2_02;
          }
          uVar12 = CONCAT44(iVar5,iVar9);
          if (iVar9 == 0) {
            uStack_100 = 9;
            uVar12 = func_0x00e899f0();
            iVar11 = extraout_r2_03;
          }
          pvVar8 = (void *)((ulonglong)uVar12 >> 0x20);
          uStack_100 = 10;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar12,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                     __this_01,*(void **)(iVar11 + 0xc),(void *)0x0);
          uStack_100 = 0xb;
          UnityEngine.Debug::Log((void *)0x0,pvVar7,(void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::updatePacket(NetworkManager *__this,void *request,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  GameApp *pGVar6;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar7;
  System_String *message;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_00;
  undefined *extraout_r1;
  undefined *puVar10;
  void *method_01;
  int extraout_r1_00;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar11;
  undefined8 uVar12;
  System_TimeSpan __this_01;
  System_TimeSpan __this_02;
  System_TimeSpan __this_03;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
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
  puVar10 = PTR_DAT_0127e81c;
  uStack_2c = 0;
  uStack_30 = 0;
  __this->packetNum = __this->packetNum + 1;
  iVar11 = __this->byteNum;
  iVar5 = func_0x001a2a3c(request,*(undefined4 *)puVar10);
  if (iVar5 != 0) {
    uVar4 = func_0x001a2a3c(request,*(undefined4 *)puVar10);
    func_0x00e97d5c(&uStack_28,4,uVar4);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar10 = PTR_DAT_0127c1ec;
      __this->byteNum = iVar11 + (uint)*(byte *)(iVar5 + 0x11) + 2;
      iVar5 = *(int *)puVar10;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
      d1.kind = SStack_3c.kind;
      d1.ticks._ticks = SStack_3c.ticks._ticks;
      System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,__this->lastTime,(void *)0x0);
      uStack_2c = SStack_44._ticks._4_4_;
      uStack_30 = (undefined4)SStack_44._ticks;
      __this_01._ticks._4_4_ = 0;
      __this_01._ticks._0_4_ = &uStack_30;
      System.TimeSpan::get_TotalSeconds(__this_01,method_02);
      puVar2 = PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar5 = __this->packetNum;
      __this_02._ticks._4_4_ = 0;
      __this_02._ticks._0_4_ = &uStack_30;
      System.TimeSpan::get_TotalSeconds(__this_02,method_03);
      if (pGVar6 != (GameApp *)0x0) {
        uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pGVar6->AverageSendPacket =
             (float)uVar12 / (float)(double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_00);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        iVar5 = __this->byteNum;
        __this_03._ticks._4_4_ = 0;
        __this_03._ticks._0_4_ = &uStack_30;
        System.TimeSpan::get_TotalSeconds(__this_03,method_04);
        if (pGVar6 != (GameApp *)0x0) {
          uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          pGVar6->AverageSendByte =
               (float)uVar12 / (float)(double)CONCAT44(__this_03._ticks._4_4_,extraout_r0_01);
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            if (50.0 < pGVar6->AverageSendPacket) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) goto LAB_001a293e;
              fStack_48 = pGVar6->AverageSendPacket;
              pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar7,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            __this->packetNum = 0;
            __this->byteNum = 0;
            iVar5 = *(int *)puVar10;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
            (__this->lastTime).kind = SStack_54.kind;
            (__this->lastTime).ticks._ticks = SStack_54.ticks._ticks;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar5 = -(int)extraout_r1;
  uStack_6c = 0x1a2943;
  puVar10 = extraout_r1;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dd28 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    puVar10 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar5 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar5 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar5 + 0x38) != (SendPacketCache *)0x0) {
      bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar5 + 0x38),puVar10);
      cVar1 = bVar3;
      if (!bVar3) {
        cVar1 = *(char *)(iVar5 + 0x40);
      }
      if (bVar3 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar5 + 0x38) != (SendPacketCache *)0x0) {
        pvVar7 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar5 + 0x38),method_01);
        pvVar7 = (void *)func_0x001a2a3c(pvVar7,*(undefined4 *)PTR_DAT_0127e81c);
        cVar1 = cRam0141dd74;
        pvVar8 = *(void **)(iVar5 + 0x18);
        if (pvVar8 != (void *)0x0) {
          ppiStack_e4 = &piStack_70;
          puStack_dc = auStackY_1c0 + 0x80;
          puStack_ec = PTR____gxx_personality_sj0_0127c070;
          puStack_e8 = &UNK_0125aa84;
          puStack_e0 = &UNK_001a2d6d;
          __Unwind_SjLj_Register(auStack_104);
          if (cVar1 == '\0') {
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
          if (pvVar7 == (void *)0x0) {
            uStack_100 = 1;
            func_0x00e899f0();
          }
          uStack_100 = 2;
          func_0x00e97d5c(&uStack_114,4,pvVar7);
          uStack_100 = 3;
          iVar5 = (*(code *)*puStack_110)(uStack_114);
          iVar11 = *(int *)((int)pvVar8 + 0x30);
          if (iVar11 == 0) {
            uStack_100 = 4;
            iVar11 = func_0x00e899f0();
            iVar5 = extraout_r2;
          }
          if (iVar5 == 0) {
            uStack_100 = 5;
            iVar11 = func_0x00e899f0();
            iVar5 = extraout_r2_00;
          }
          iVar9 = *(int *)(iVar11 + 0xc);
          method_00 = *(void **)PTR_DAT_0127e82c;
          uStack_100 = 6;
          __this_00 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_100 = 7;
          System.AsyncCallback::_ctor(__this_00,pvVar8,method_00,(void *)0x0);
          iVar11 = *(int *)((int)pvVar8 + 0x30);
          if (iVar11 == 0) {
            uStack_100 = 8;
            func_0x00e899f0();
            iVar5 = extraout_r1_00;
            iVar11 = extraout_r2_01;
          }
          uVar12 = CONCAT44(iVar5,iVar9);
          if (iVar9 == 0) {
            uStack_100 = 9;
            uVar12 = func_0x00e899f0();
            iVar11 = extraout_r2_02;
          }
          pvVar8 = (void *)((ulonglong)uVar12 >> 0x20);
          uStack_100 = 10;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar12,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                     __this_00,*(void **)(iVar11 + 0xc),(void *)0x0);
          uStack_100 = 0xb;
          UnityEngine.Debug::Log((void *)0x0,pvVar7,(void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::SendData(NetworkManager *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  RobotConnection *object;
  int iVar5;
  Session *pSVar6;
  System_Net_Sockets_Socket *pSVar7;
  void *pvVar8;
  System_AsyncCallback *__this_00;
  void *method_00;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  Session *extraout_r2_01;
  Session *extraout_r2_02;
  undefined8 uVar9;
  undefined1 auStackY_150 [128];
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141dd28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f2);
    method = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar3;
    cRam0141dd28 = '\x01';
  }
  if (__this->robotConn != (RobotConnection *)0x0) {
    if (__this->robotConn->IsConnected == false) {
      return;
    }
    if (__this->sendPacketCache != (SendPacketCache *)0x0) {
      bVar2 = SendPacketCache::isEmpty(__this->sendPacketCache,method);
      cVar1 = bVar2;
      if (!bVar2) {
        cVar1 = __this->sending;
      }
      if (bVar2 || cVar1 != '\0') {
        return;
      }
      if (__this->sendPacketCache != (SendPacketCache *)0x0) {
        pvVar4 = SendPacketCache::SendPacket(__this->sendPacketCache,method_00);
        pvVar4 = (void *)func_0x001a2a3c(pvVar4,*(undefined4 *)PTR_DAT_0127e81c);
        cVar1 = cRam0141dd74;
        object = __this->robotConn;
        if (object != (RobotConnection *)0x0) {
          puStack_74 = auStack_68 + 0x60;
          puStack_6c = auStackY_150 + 0x80;
          puStack_7c = PTR____gxx_personality_sj0_0127c070;
          puStack_78 = &UNK_0125aa84;
          puStack_70 = &UNK_001a2d6d;
          __Unwind_SjLj_Register(auStack_94);
          if (cVar1 == '\0') {
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar3;
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar3;
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar3;
          }
          if (pvVar4 == (void *)0x0) {
            uStack_90 = 1;
            func_0x00e899f0();
          }
          uStack_90 = 2;
          func_0x00e97d5c(&uStack_a4,4,pvVar4);
          uStack_90 = 3;
          iVar5 = (*(code *)*puStack_a0)(uStack_a4);
          pSVar6 = object->session;
          if (pSVar6 == (Session *)0x0) {
            uStack_90 = 4;
            pSVar6 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2;
          }
          if (iVar5 == 0) {
            uStack_90 = 5;
            pSVar6 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_00;
          }
          pSVar7 = pSVar6->_cliSock;
          pvVar8 = *(void **)PTR_DAT_0127e82c;
          uStack_90 = 6;
          __this_00 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_90 = 7;
          System.AsyncCallback::_ctor(__this_00,object,pvVar8,(void *)0x0);
          pSVar6 = object->session;
          if (pSVar6 == (Session *)0x0) {
            uStack_90 = 8;
            func_0x00e899f0();
            iVar5 = extraout_r1;
            pSVar6 = extraout_r2_01;
          }
          uVar9 = CONCAT44(iVar5,pSVar7);
          if (pSVar7 == (System_Net_Sockets_Socket *)0x0) {
            uStack_90 = 9;
            uVar9 = func_0x00e899f0();
            pSVar6 = extraout_r2_02;
          }
          pvVar8 = (void *)((ulonglong)uVar9 >> 0x20);
          uStack_90 = 10;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar9,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                     __this_00,pSVar6->_cliSock,(void *)0x0);
          uStack_90 = 0xb;
          UnityEngine.Debug::Log((void *)0x0,pvVar4,(void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::needSend(NetworkManager *__this,void *request,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  System_Type *pSVar7;
  System_Type *pSVar8;
  int iVar9;
  ReceivedPacketCache *__this_00;
  void *pvVar10;
  int iVar11;
  System_String *a;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar12;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (cRam0141dd2c == '\0') {
    uVar6 = func_0x00e8e844(0x2f3);
    *(undefined4 *)PTR_DAT_0127e894 = uVar6;
    uVar6 = func_0x00e8e844(0x25f);
    *(undefined4 *)PTR_DAT_0127e7c8 = uVar6;
    uVar6 = func_0x00e8e844(0x2f4);
    *(undefined4 *)PTR_DAT_0127e790 = uVar6;
    uVar6 = func_0x00e8e844(0x2f5);
    *(undefined4 *)PTR_DAT_0127e7c0 = uVar6;
    uVar6 = func_0x00e8e844(0x2f6);
    *(undefined4 *)PTR_DAT_0127e7c4 = uVar6;
    uVar6 = func_0x00e8e844(0x2f7);
    *(undefined4 *)PTR_DAT_0127e7e4 = uVar6;
    uVar6 = func_0x00e8e844(0x2f8);
    *(undefined4 *)PTR_DAT_0127e7e8 = uVar6;
    uVar6 = func_0x00e8e844(0x2f9);
    *(undefined4 *)PTR_DAT_0127e808 = uVar6;
    uVar6 = func_0x00e8e844(0x2fa);
    *(undefined4 *)PTR_DAT_0127e80c = uVar6;
    uVar6 = func_0x00e8e844(0x2fb);
    *(undefined4 *)PTR_DAT_0127e840 = uVar6;
    uVar6 = func_0x00e8e844(0x2fc);
    *(undefined4 *)PTR_DAT_0127e84c = uVar6;
    uVar6 = func_0x00e8e844(0x2fd);
    *(undefined4 *)PTR_DAT_0127e858 = uVar6;
    uVar6 = func_0x00e8e844(0x2fe);
    *(undefined4 *)PTR_DAT_0127e870 = uVar6;
    uVar6 = func_0x00e8e844(0x2ff);
    *(undefined4 *)PTR_DAT_0127e87c = uVar6;
    uVar6 = func_0x00e8e844(0x1e6);
    *(undefined4 *)PTR_DAT_0127e7a0 = uVar6;
    uVar6 = func_0x00e8e844(0x197);
    *(undefined4 *)PTR_DAT_0127e79c = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    cRam0141dd2c = '\x01';
  }
  if (request != (void *)0x0) {
    pSVar7 = System.Object::GetType(request,(void *)0x0);
    puVar1 = PTR_DAT_0127c388;
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e894,(void *)0x0
                       );
    if (pSVar7 != pSVar8) {
      pSVar7 = System.Object::GetType(request,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7c8,
                          (void *)0x0);
      if (pSVar7 != pSVar8) {
        pSVar7 = System.Object::GetType(request,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar8 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e790,
                            (void *)0x0);
        if (pSVar7 != pSVar8) {
          pSVar7 = System.Object::GetType(request,(void *)0x0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7c0,
                              (void *)0x0);
          if (pSVar7 != pSVar8) {
            pSVar7 = System.Object::GetType(request,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7c4,
                                (void *)0x0);
            if (pSVar7 != pSVar8) {
              pSVar7 = System.Object::GetType(request,(void *)0x0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = System.Type::GetTypeFromHandle
                                 ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7e4,
                                  (void *)0x0);
              if (pSVar7 != pSVar8) {
                pSVar7 = System.Object::GetType(request,(void *)0x0);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7e8
                                    ,(void *)0x0);
                if (pSVar7 != pSVar8) {
                  pSVar7 = System.Object::GetType(request,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.Type::GetTypeFromHandle
                                     ((void *)0x0,
                                      (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e808,
                                      (void *)0x0);
                  if (pSVar7 != pSVar8) {
                    pSVar7 = System.Object::GetType(request,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar8 = System.Type::GetTypeFromHandle
                                       ((void *)0x0,
                                        (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e80c,
                                        (void *)0x0);
                    if (pSVar7 != pSVar8) {
                      pSVar7 = System.Object::GetType(request,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar8 = System.Type::GetTypeFromHandle
                                         ((void *)0x0,
                                          (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e840,
                                          (void *)0x0);
                      if (pSVar7 != pSVar8) {
                        pSVar7 = System.Object::GetType(request,(void *)0x0);
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar8 = System.Type::GetTypeFromHandle
                                           ((void *)0x0,
                                            (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e84c,
                                            (void *)0x0);
                        if (pSVar7 != pSVar8) {
                          pSVar7 = System.Object::GetType(request,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar8 = System.Type::GetTypeFromHandle
                                             ((void *)0x0,
                                              (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e858,
                                              (void *)0x0);
                          if (pSVar7 != pSVar8) {
                            pSVar7 = System.Object::GetType(request,(void *)0x0);
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar8 = System.Type::GetTypeFromHandle
                                               ((void *)0x0,
                                                (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e870
                                                ,(void *)0x0);
                            if (pSVar7 != pSVar8) {
                              pSVar7 = System.Object::GetType(request,(void *)0x0);
                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pSVar8 = System.Type::GetTypeFromHandle
                                                 ((void *)0x0,
                                                  (System_RuntimeTypeHandle)
                                                  *(void **)PTR_DAT_0127e87c,(void *)0x0);
                              if (pSVar7 != pSVar8) {
                                pSVar7 = System.Object::GetType(request,(void *)0x0);
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pSVar8 = System.Type::GetTypeFromHandle
                                                   ((void *)0x0,
                                                    (System_RuntimeTypeHandle)
                                                    *(void **)PTR_DAT_0127e7a0,(void *)0x0);
                                if (pSVar7 != pSVar8) {
                                  pSVar7 = System.Object::GetType(request,(void *)0x0);
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pSVar8 = System.Type::GetTypeFromHandle
                                                     ((void *)0x0,
                                                      (System_RuntimeTypeHandle)
                                                      *(void **)PTR_DAT_0127e79c,(void *)0x0);
                                  return pSVar7 == pSVar8;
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
    return true;
  }
  iVar9 = func_0x00e899f0();
  if (cRam0141dd34 == '\0') {
    uVar6 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x428);
    cRam0141dd34 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
  }
  puVar3 = PTR_DAT_0127ea10;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  __this_00 = *(ReceivedPacketCache **)(iVar9 + 0x34);
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127ea10;
    do {
      bVar4 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar4) {
        return true;
      }
      if (*(ReceivedPacketCache **)(iVar9 + 0x34) == (ReceivedPacketCache *)0x0) break;
      pvVar10 = ReceivedPacketCache::RetrivePacket
                          (*(ReceivedPacketCache **)(iVar9 + 0x34),method_01);
      uVar12 = func_0x001a2a3c(pvVar10,*(undefined4 *)puVar2);
      method_00 = (undefined **)((ulonglong)uVar12 >> 0x20);
      iVar11 = (int)uVar12;
      if (iVar11 != 0) {
        a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality((void *)0x0,a,*(System_String **)puVar3,(void *)0x0);
        if ((bVar4) && (100 < *(byte *)(iVar11 + 8))) {
          return (bool)*(byte *)(iVar11 + 8);
        }
        func_0x00e97d5c(&uStack_3c,5,iVar11);
        (*(code *)*puStack_38)(uStack_3c);
        method_00 = extraout_r1;
      }
      __this_00 = *(ReceivedPacketCache **)(iVar9 + 0x34);
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  uVar5 = func_0x00e899f0();
  return (bool)uVar5;
}



// void NetworkManager__ProcessReceivedPackets (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f3d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::ProcessReceivedPackets(NetworkManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  ReceivedPacketCache *__this_00;
  void *pvVar6;
  int iVar7;
  System_String *a;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dd34 == '\0') {
    uVar5 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x428);
    cRam0141dd34 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
  }
  puVar3 = PTR_DAT_0127ea10;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  __this_00 = __this->receivedPacketCache;
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127ea10;
    do {
      bVar4 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar4) {
        return;
      }
      if (__this->receivedPacketCache == (ReceivedPacketCache *)0x0) break;
      pvVar6 = ReceivedPacketCache::RetrivePacket(__this->receivedPacketCache,method_01);
      uVar8 = func_0x001a2a3c(pvVar6,*(undefined4 *)puVar2);
      method_00 = (undefined **)((ulonglong)uVar8 >> 0x20);
      iVar7 = (int)uVar8;
      if (iVar7 != 0) {
        a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality((void *)0x0,a,*(System_String **)puVar3,(void *)0x0);
        if ((bVar4) && (100 < *(byte *)(iVar7 + 8))) {
          return;
        }
        func_0x00e97d5c(&uStack_28,5,iVar7);
        (*(code *)*puStack_24)(uStack_28);
        method_00 = extraout_r1;
      }
      __this_00 = __this->receivedPacketCache;
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void NetworkManager__ProcessRobotReceivedPackets (NetworkManager_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x19f520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::ProcessRobotReceivedPackets(NetworkManager *__this,Robot *robot,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  ReceivedPacketCache *__this_00;
  void *pvVar6;
  int iVar7;
  System_String *a;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dd38 == '\0') {
    uVar5 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x429);
    cRam0141dd38 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea14 = uVar5;
  }
  puVar3 = PTR_DAT_0127ea14;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  __this_00 = __this->receivedPacketCache;
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127ea14;
    do {
      bVar4 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar4) {
        return;
      }
      if (__this->receivedPacketCache == (ReceivedPacketCache *)0x0) break;
      pvVar6 = ReceivedPacketCache::RetrivePacket(__this->receivedPacketCache,method_01);
      uVar8 = func_0x001a2a3c(pvVar6,*(undefined4 *)puVar2);
      method_00 = (undefined **)((ulonglong)uVar8 >> 0x20);
      iVar7 = (int)uVar8;
      if (iVar7 != 0) {
        a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality((void *)0x0,a,*(System_String **)puVar3,(void *)0x0);
        if ((bVar4) && (99 < *(byte *)(iVar7 + 8))) {
          return;
        }
        func_0x00e97d5c(&uStack_28,6,iVar7);
        (*(code *)*puStack_24)(uStack_28,robot);
        method_00 = extraout_r1;
      }
      __this_00 = __this->receivedPacketCache;
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void NetworkManager__CloseRobotConnection (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f62c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::CloseRobotConnection(NetworkManager *__this,void *method)

{
  ReceivedPacketCache *pRVar1;
  SendPacketCache *pSVar2;
  void *method_00;
  RobotConnection *__this_00;
  undefined1 auStack_a0 [4];
  NetworkManager *pNStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pvStack_98 = __this->lockThis;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  __this_00 = __this->robotConn;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aab4;
  puStack_70 = &UNK_001a36c5;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (__this_00 != (RobotConnection *)0x0) {
    uStack_90 = 1;
    pNStack_9c = __this;
    RobotConnection::CloseSocket(__this_00,method_00);
    __this = pNStack_9c;
  }
  __this->robotConn = (RobotConnection *)0x0;
  pRVar1 = __this->receivedPacketCache;
  if (pRVar1 == (ReceivedPacketCache *)0x0) {
    uStack_90 = 2;
    pRVar1 = (ReceivedPacketCache *)func_0x00e899f0();
  }
  if (pRVar1->synQueue != (SynQueue *)0x0) {
    uStack_90 = 3;
    pNStack_9c = __this;
    SynQueue::clear(pRVar1->synQueue,(void *)0x3);
    __this = pNStack_9c;
  }
  pSVar2 = __this->sendPacketCache;
  if (pSVar2 == (SendPacketCache *)0x0) {
    uStack_90 = 4;
    pSVar2 = (SendPacketCache *)func_0x00e899f0();
  }
  if (pSVar2->synQueue != (SynQueue *)0x0) {
    uStack_90 = 5;
    SynQueue::clear(pSVar2->synQueue,(void *)0x5);
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// bool NetworkManager__IsConnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::IsConnected(NetworkManager *__this,void *method)

{
  bool bVar1;
  Connection *pCVar2;
  System_Net_Sockets_Socket *__this_00;
  
  pCVar2 = __this->conn;
  __this_00 = (System_Net_Sockets_Socket *)0x0;
  if (pCVar2 != (Connection *)0x0) {
    __this_00 = pCVar2->ClientSocket;
  }
  if (pCVar2 != (Connection *)0x0 && __this_00 != (System_Net_Sockets_Socket *)0x0) {
    bVar1 = System.Net.Sockets.Socket::get_Connected(__this_00,(void *)0x0);
    return bVar1;
  }
  return false;
}



// void NetworkManager__CloseConnection (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::CloseConnection(NetworkManager *__this,void *method)

{
  ReceivedPacketCache *pRVar1;
  SynQueue *pSVar2;
  SendPacketCache *pSVar3;
  void *method_00;
  Connection *__this_00;
  undefined1 auStack_a0 [4];
  NetworkManager *pNStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pvStack_98 = __this->lockThis;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  __this_00 = __this->conn;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aaf4;
  puStack_70 = &UNK_001a3a47;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (__this_00 != (Connection *)0x0) {
    uStack_90 = 1;
    pNStack_9c = __this;
    Connection::Close(__this_00,method_00);
    __this = pNStack_9c;
  }
  __this->conn = (Connection *)0x0;
  pRVar1 = __this->receivedPacketCache;
  pSVar2 = (SynQueue *)0x0;
  if (pRVar1 != (ReceivedPacketCache *)0x0) {
    pSVar2 = pRVar1->synQueue;
  }
  if (pRVar1 != (ReceivedPacketCache *)0x0 && pSVar2 != (SynQueue *)0x0) {
    uStack_90 = 2;
    pNStack_9c = __this;
    SynQueue::clear(pSVar2,(void *)0x2);
    __this = pNStack_9c;
  }
  pSVar3 = __this->sendPacketCache;
  pSVar2 = (SynQueue *)0x0;
  if (pSVar3 != (SendPacketCache *)0x0) {
    pSVar2 = pSVar3->synQueue;
  }
  if (pSVar3 != (SendPacketCache *)0x0 && pSVar2 != (SynQueue *)0x0) {
    uStack_90 = 3;
    SynQueue::clear(pSVar2,(void *)0x3);
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



