// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Connection__StartConn (Connection_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x19a97c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StartConn(Connection *__this,System_String *ip,int port,void *method)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  NetworkManager *pNVar4;
  System_Net_Sockets_Socket *pSVar5;
  System_Net_IPAddress *address;
  System_Net_IPEndPoint *__this_00;
  void *method_00;
  System_Threading_ThreadStart *__this_01;
  System_Threading_Thread *__this_02;
  undefined1 auStackY_130 [128];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141dcec;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_130 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a724;
  puStack_70 = &UNK_0019ec11;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e5);
    *(undefined4 *)PTR_DAT_0127e7dc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e6);
    *(undefined4 *)PTR_DAT_0127e7e0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x1b6);
    *(undefined4 *)PTR_DAT_0127e788 = uVar3;
    cRam0141dcec = '\x01';
  }
  pNVar4 = __this->networkMgr;
  if (pNVar4 == (NetworkManager *)0x0) {
    uStack_90 = 1;
    pNVar4 = (NetworkManager *)func_0x00e899f0();
  }
  pNVar4-><IsDisconnected>k__BackingField = false;
  uStack_90 = 2;
  pSVar5 = (System_Net_Sockets_Socket *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e878);
  uStack_90 = 3;
  System.Net.Sockets.Socket::_ctor(pSVar5,2,1,6,(void *)0x0);
  puVar1 = PTR_DAT_0127e7dc;
  __this->ClientSocket = pSVar5;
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
  __this->ServerInfo = __this_00;
  pSVar5 = __this->ClientSocket;
  if (pSVar5 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 9;
    pSVar5 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 10;
  System.Net.Sockets.Socket::SetSocketOption(pSVar5,6,1,true,(void *)0x0);
  method_00 = *(void **)PTR_DAT_0127e788;
  uStack_90 = 0xb;
  __this_01 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  uStack_90 = 0xc;
  System.Threading.ThreadStart::_ctor(__this_01,__this,method_00,(void *)0x0);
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
