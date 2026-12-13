// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotConnection__StartConn (RobotConnection_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x19e230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::StartConn(RobotConnection *__this,System_String *ip,int port,void *method)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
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
  undefined1 auStackY_140 [128];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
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
  pNVar5 = __this->networkMgr;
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
  __this->ClientSocket = pSVar6;
  uVar3 = *(undefined4 *)puVar1;
  uStack_90 = 4;
  func_0x00e87108();
  uStack_90 = 5;
  array = (System_Array *)func_0x00e860a0(uVar3,0xc);
  uStack_90 = 6;
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127e8a4,(void *)0x0);
  pSVar6 = __this->ClientSocket;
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
  __this->ServerInfo = pSVar7;
  pSVar6 = __this->ClientSocket;
  if (pSVar6 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 0xe;
    pSVar6 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 0xf;
  System.Net.Sockets.Socket::SetSocketOption(pSVar6,6,1,true,(void *)0x0);
  pSVar6 = __this->ClientSocket;
  if (pSVar6 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 0x10;
    pSVar6 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 0x11;
  System.Net.Sockets.Socket::set_Blocking(pSVar6,false,(void *)0x0);
  pSVar6 = __this->ClientSocket;
  method_00 = *(void **)PTR_DAT_0127e824;
  pSVar7 = __this->ServerInfo;
  uStack_90 = 0x12;
  __this_00 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
  uStack_90 = 0x13;
  System.AsyncCallback::_ctor(__this_00,__this,method_00,(void *)0x0);
  if (pSVar6 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 0x14;
    pSVar6 = (System_Net_Sockets_Socket *)func_0x00e899f0();
    __this_00 = extraout_r2_00;
  }
  uStack_90 = 0x15;
  System.Net.Sockets.Socket::BeginConnect
            (pSVar6,(System_Net_EndPoint *)pSVar7,__this_00,__this->ClientSocket,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
