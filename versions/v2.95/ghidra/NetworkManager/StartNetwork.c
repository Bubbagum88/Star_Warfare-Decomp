// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
