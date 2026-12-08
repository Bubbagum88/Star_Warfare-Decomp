// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RobotConnection___ctor (RobotConnection_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19e000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::_ctor(RobotConnection *__this,NetworkManager *networkMgr,void *method)

{
  __this->length = -1;
  __this->CLOSE_THREAD_TIMEOUT = 0xf;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  return;
}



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



// void RobotConnection__SendData (RobotConnection_o* __this, Request_o* request, const MethodInfo* method);
// RVA 0x19eb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::SendData(RobotConnection *__this,Request *request,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  Session *pSVar4;
  System_Net_Sockets_Socket *pSVar5;
  void *pvVar6;
  System_AsyncCallback *__this_00;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  Session *extraout_r2_01;
  Session *extraout_r2_02;
  undefined8 uVar7;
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
  
  cVar1 = cRam0141dd74;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_150 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aa84;
  puStack_70 = &UNK_001a2d6d;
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
  if (request == (Request *)0x0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  func_0x00e97d5c(&uStack_a4,4,request);
  uStack_90 = 3;
  iVar3 = (*(code *)*puStack_a0)(uStack_a4);
  pSVar4 = __this->session;
  if (pSVar4 == (Session *)0x0) {
    uStack_90 = 4;
    pSVar4 = (Session *)func_0x00e899f0();
    iVar3 = extraout_r2;
  }
  if (iVar3 == 0) {
    uStack_90 = 5;
    pSVar4 = (Session *)func_0x00e899f0();
    iVar3 = extraout_r2_00;
  }
  pSVar5 = pSVar4->_cliSock;
  pvVar6 = *(void **)PTR_DAT_0127e82c;
  uStack_90 = 6;
  __this_00 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
  uStack_90 = 7;
  System.AsyncCallback::_ctor(__this_00,__this,pvVar6,(void *)0x0);
  pSVar4 = __this->session;
  if (pSVar4 == (Session *)0x0) {
    uStack_90 = 8;
    func_0x00e899f0();
    iVar3 = extraout_r1;
    pSVar4 = extraout_r2_01;
  }
  uVar7 = CONCAT44(iVar3,pSVar5);
  if (pSVar5 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 9;
    uVar7 = func_0x00e899f0();
    pSVar4 = extraout_r2_02;
  }
  pvVar6 = (void *)((ulonglong)uVar7 >> 0x20);
  uStack_90 = 10;
  System.Net.Sockets.Socket::BeginSend
            ((System_Net_Sockets_Socket *)uVar7,pvVar6,0,*(int *)((int)pvVar6 + 0xc),0,__this_00,
             pSVar4->_cliSock,(void *)0x0);
  uStack_90 = 0xb;
  UnityEngine.Debug::Log((void *)0x0,request,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void RobotConnection__CloseSocket (RobotConnection_o* __this, const MethodInfo* method);
// RVA 0x19f750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::CloseSocket(RobotConnection *__this,void *method)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  RobotConnection *pRVar6;
  void *pvVar7;
  undefined1 extraout_r2;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_b0 [4];
  NetworkManager *pNStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  RobotConnection *pRStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141dd84;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  uVar8 = 0x141dd84;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aacc;
  puStack_70 = &UNK_001a38d1;
  pRStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e7);
    *(undefined4 *)PTR_DAT_0127e874 = uVar3;
    cRam0141dd84 = '\x01';
  }
  if (pRStack_9c->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
LAB_001a3806:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 1;
  pNStack_ac = (NetworkManager *)0x1;
  puStack_a8 = (undefined4 *)0x0;
  System.Net.Sockets.Socket::Shutdown(pRStack_9c->ClientSocket,2,(void *)0x0);
LAB_001a37e0:
  do {
    if (pRStack_9c->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uVar8 = 0xffffffff;
      uStack_90 = 0xffffffff;
      System.Net.Sockets.Socket::Close(pRStack_9c->ClientSocket,(void *)0x0);
      pRStack_9c->ClientSocket = (System_Net_Sockets_Socket *)0x0;
      if (pNStack_ac != (NetworkManager *)0x0 || puStack_a8 == (undefined4 *)0x0) goto LAB_001a3806;
    }
    uStack_90 = uVar8;
    func_0x00199dc4();
    do {
      puVar4 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar4 = pNStack_ac->klass;
      uStack_90 = 5;
      ___cxa_throw(puVar4,&DAT_01368d78,0);
      puStack_a8 = (undefined4 *)uStack_8c;
      pNStack_ac = (NetworkManager *)iStack_88;
      uStack_98 = 1;
      if (iStack_88 != 1) {
        if (iStack_88 == 1) {
          puStack_a8 = (undefined4 *)___cxa_begin_catch(uStack_8c);
          puStack_a8 = (undefined4 *)*puStack_a8;
          uStack_90 = 0xffffffff;
          ___cxa_end_catch();
          pNStack_ac = (NetworkManager *)0x0;
          goto LAB_001a37e0;
        }
        uStack_90 = 0xffffffff;
        iVar5 = __Unwind_SjLj_Resume(uStack_8c);
        *(undefined1 *)(iVar5 + 0xd) = extraout_r2;
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 == 0) {
          return;
        }
        iVar9 = *(int *)(iVar5 + 0x10);
        if (iVar9 == 0) goto LAB_001a3c3c;
        uVar10 = 0;
        goto LAB_001a3c1c;
      }
      pNStack_ac = (NetworkManager *)___cxa_begin_catch(uStack_8c);
      puStack_a8 = *(undefined4 **)pNStack_ac;
      uStack_90 = 2;
      iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127e874,*puStack_a8);
    } while (iVar5 != 1);
    uStack_90 = 3;
    ___cxa_end_catch();
    pRVar6 = pRStack_9c;
    if (puStack_a8 == (undefined4 *)0x0) {
      uStack_90 = 6;
      pRVar6 = (RobotConnection *)func_0x00e899f0();
    }
    pNStack_ac = pRVar6->networkMgr;
    uStack_90 = 7;
    func_0x00e97d5c(&uStack_a4,6,puStack_a8);
    uStack_90 = 8;
    pvVar7 = (void *)(*(code *)*puStack_a0)(uStack_a4);
    if (pNStack_ac == (NetworkManager *)0x0) {
      uStack_90 = 9;
      pvVar7 = (void *)func_0x00e899f0();
    }
    pNStack_ac->exceptionMessage = pvVar7;
    puStack_a8 = (undefined4 *)0x0;
    pNStack_ac = (NetworkManager *)0x1;
  } while( true );
LAB_001a3c1c:
  do {
    if ((int)*(uint *)(iVar9 + 0xc) <= (int)uVar10) goto LAB_001a3c40;
    if (*(uint *)(iVar9 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar10 * 4;
    uVar10 = uVar10 + 1;
    *(undefined4 *)(iVar9 + iVar1 + 0x10) = 0;
    iVar9 = *(int *)(iVar5 + 0x10);
  } while (iVar9 != 0);
LAB_001a3c3c:
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar5 + 8) = 1;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  return;
}



// void RobotConnection__ConnThreadProc (RobotConnection_o* __this, const MethodInfo* method);
// RVA 0x1a0cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::ConnThreadProc(RobotConnection *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  System_IO_BinaryReader *input;
  undefined4 uVar3;
  System_Net_Sockets_Socket *__this_00;
  System_IO_BinaryReader *__this_01;
  undefined1 auStack_b0 [8];
  System_Net_Sockets_Socket *pSStack_a8;
  System_IO_BinaryReader *pSStack_a4;
  RobotConnection *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141dd6c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aba4;
  puStack_70 = &UNK_001a4ebf;
  pRStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e3);
    *(undefined4 *)PTR_DAT_0127e804 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    cRam0141dd6c = '\x01';
  }
  __this_00 = pRStack_98->ClientSocket;
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 1;
    __this_00 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 2;
  System.Net.Sockets.Socket::Connect
            (__this_00,(System_Net_EndPoint *)pRStack_98->ServerInfo,(void *)0x0);
  pSStack_a8 = pRStack_98->ClientSocket;
  uStack_90 = 3;
  pSStack_a4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStack_90 = 4;
  System.Net.Sockets.NetworkStream::_ctor
            ((System_Net_Sockets_NetworkStream *)pSStack_a4,pSStack_a8,(void *)0x0);
  puVar1 = PTR_DAT_0127d680;
  pRStack_98->ns = (System_Net_Sockets_NetworkStream *)pSStack_a4;
  uStack_90 = 5;
  __this_01 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)puVar1);
  input = pSStack_a4;
  uStack_90 = 6;
  pSStack_a4 = __this_01;
  System.IO.BinaryReader::_ctor(__this_01,(System_IO_Stream *)input,(void *)0x0);
  pRStack_98->br = pSStack_a4;
  pSStack_a4 = (System_IO_BinaryReader *)pRStack_98->ns;
  uStack_90 = 7;
  pSStack_a8 = (System_Net_Sockets_Socket *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  uStack_90 = 8;
  System.IO.BinaryWriter::_ctor
            ((System_IO_BinaryWriter *)pSStack_a8,(System_IO_Stream *)pSStack_a4,(void *)0x0);
  pRStack_98->bw = (System_IO_BinaryWriter *)pSStack_a8;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void RobotConnection__Connected (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a0f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::Connected(RobotConnection *__this,void *iar,void *method)

{
  undefined4 uVar1;
  System_Net_Sockets_Socket *pSVar2;
  Session *__this_00;
  System_AsyncCallback *__this_01;
  int iVar3;
  undefined4 extraout_r2;
  void *method_00;
  void *pvVar4;
  System_Net_Sockets_Socket *__this_02;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dd70 == '\0') {
    uVar1 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar1;
    uVar1 = func_0x00e8e7f8(0x304);
    *(undefined4 *)PTR_DAT_0127e86c = uVar1;
    uVar1 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar1;
    uVar1 = func_0x00e8e864(0x1b8);
    *(undefined4 *)PTR_DAT_0127e828 = uVar1;
    cRam0141dd70 = '\x01';
  }
  if (iar != (void *)0x0) {
    func_0x00e97d9c(&uStack_28,0,*(undefined4 *)PTR_DAT_0127e7d8,iar);
    uVar1 = (*(code *)*puStack_24)(uStack_28);
    pSVar2 = (System_Net_Sockets_Socket *)func_0x001a2a3c(uVar1,*(undefined4 *)PTR_DAT_0127e878);
    if (pSVar2 != (System_Net_Sockets_Socket *)0x0) {
      System.Net.Sockets.Socket::EndConnect(pSVar2,iar,(void *)0x0);
      __this->IsConnected = true;
      __this_00 = (Session *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e86c);
      Session::_ctor(__this_00,pSVar2,0x400,method_00);
      __this->session = __this_00;
      if (__this_00 != (Session *)0x0) {
        __this_02 = __this_00->_cliSock;
        pvVar5 = __this_00->_datagramBuffer;
        pvVar4 = *(void **)PTR_DAT_0127e828;
        __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
        System.AsyncCallback::_ctor(__this_01,__this,pvVar4,(void *)0x0);
        if (__this_02 != (System_Net_Sockets_Socket *)0x0) {
          System.Net.Sockets.Socket::BeginReceive
                    (__this_02,pvVar5,0,0x400,0,__this_01,pSVar2,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  pSVar2 = (System_Net_Sockets_Socket *)((ulonglong)uVar6 >> 0x20);
  pvVar4 = (void *)uVar6;
  if (cRam0141dda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141dda8 = '\x01';
  }
  System.Object::_ctor(pvVar4,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,extraout_r2);
  *(System_Net_Sockets_Socket **)((int)pvVar4 + 0xc) = pSVar2;
  *(undefined4 *)((int)pvVar4 + 0x10) = uVar1;
  *(undefined4 *)((int)pvVar4 + 0x14) = 0;
  if (pSVar2 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00e899f0();
    return;
  }
  pvVar5 = System.Net.Sockets.Socket::get_Handle(pSVar2,(void *)0x0);
  iVar3 = System.IntPtr::op_Explicit((void *)0x0,pvVar5,(void *)0x0);
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e868);
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = iVar3;
  *(void **)((int)pvVar4 + 8) = pvVar5;
  return;
}



// void RobotConnection__SendCallback (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a1160

/* WARNING: Removing unreachable block (ram,0x001a584c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::SendCallback(RobotConnection *__this,void *iar,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Net_Sockets_Socket *pSVar4;
  int iVar5;
  void *pvVar6;
  MessageStream *__this_00;
  System_Array *destinationArray;
  Response *pRVar7;
  System_AsyncCallback *__this_01;
  int *piVar8;
  System_String *pSVar9;
  System_String *str2;
  Session *pSVar10;
  Session *extraout_r1;
  Session *extraout_r1_00;
  int iVar11;
  System_Array *sourceArray;
  Session *extraout_r1_01;
  undefined4 *puVar12;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  Response *extraout_r2_03;
  Session *extraout_r2_04;
  Session *extraout_r2_05;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auStackY_180 [128];
  void *in_stack_ffffff00;
  int *piStack_d8;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  RobotConnection *pRStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar13 = 0x141dd78;
  if (cRam0141dd78 == '\0') {
    uVar3 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar3;
    cRam0141dd78 = '\x01';
  }
  if (iar != (void *)0x0) {
    func_0x00e97d9c(&iStack_18,0,*(undefined4 *)PTR_DAT_0127e7d8,iar);
    uVar3 = (*(code *)*puStack_14)(iStack_18);
    pSVar4 = (System_Net_Sockets_Socket *)func_0x001a2a3c(uVar3,*(undefined4 *)PTR_DAT_0127e878);
    if (pSVar4 != (System_Net_Sockets_Socket *)0x0) {
      System.Net.Sockets.Socket::EndSend(pSVar4,iar,(void *)0x0);
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  cVar1 = cRam0141dd7c;
  pvVar6 = (void *)((ulonglong)uVar14 >> 0x20);
  pRStack_bc = (RobotConnection *)uVar14;
  uStack_1c = 0x1a51ed;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStackY_180 + 0x80;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125abcc;
  puStack_90 = &UNK_001a56dd;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x306);
    *(undefined4 *)PTR_DAT_0127e7f4 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    uVar13 = 1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x1b8);
    *(undefined4 *)PTR_DAT_0127e828 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42c);
    cRam0141dd7c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea20 = uVar3;
  }
  pvStack_d0 = (void *)0x0;
  if (pvVar6 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
    do {
      piVar8 = (int *)___cxa_allocate_exception(4);
      *piVar8 = *piStack_d8;
      uStack_b0 = 0x2f;
      ___cxa_throw(piVar8,&DAT_01368d78,0);
      if (iStack_a8 != 1) {
        uStack_b0 = 0xffffffff;
        __Unwind_SjLj_Resume(uStack_ac);
        goto LAB_001a5872;
      }
      piStack_d8 = (int *)___cxa_begin_catch();
      puVar12 = (undefined4 *)*piStack_d8;
      uStack_b0 = 0xe;
      iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar12);
    } while (iVar5 != 1);
    uVar13 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    ___cxa_end_catch();
    if (puVar12 == (undefined4 *)0x0) {
LAB_001a5872:
      uStack_b0 = uVar13;
      func_0x00e899f0();
      return;
    }
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_cc,6,puVar12);
    uStack_b0 = 0xffffffff;
    pSVar9 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_cc,8,puVar12);
    uStack_b0 = 0xffffffff;
    str2 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      uStack_b0 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_b0 = 0xffffffff;
    pSVar9 = System.String::Concat
                       ((void *)0x0,pSVar9,*(System_String **)PTR_DAT_0127ea20,str2,(void *)0x0);
    uStack_b0 = 0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
  }
  else {
    uStack_b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127e7d8,pvVar6);
    uStack_b0 = 0xffffffff;
    uVar13 = (*(code *)*puStack_c8)(uStack_cc);
    uStack_b0 = 0xffffffff;
    pSVar4 = (System_Net_Sockets_Socket *)func_0x001a2a3c(uVar13,*(undefined4 *)PTR_DAT_0127e878);
    if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
      uStack_b0 = 1;
      pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
    }
    uStack_b0 = 2;
    iVar5 = System.Net.Sockets.Socket::EndReceive(pSVar4,pvVar6,(void *)0x0);
    uVar14 = CONCAT44(pRStack_bc->session,iVar5);
    if (pRStack_bc->session == (Session *)0x0) {
      uStack_b0 = 3;
      uVar14 = func_0x00e899f0();
    }
    iVar5 = (int)((ulonglong)uVar14 >> 0x20);
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)uVar14;
    if ((int)uVar14 == 0) {
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      uStack_b0 = 4;
      CloseSocket(pRStack_bc,(void *)0x4);
    }
    iVar5 = 0;
    do {
      while( true ) {
        uStack_b0 = 5;
        iStack_b8 = iVar5;
        System.Threading.Monitor::Enter((void *)0x0,pRStack_bc,(void *)0x0);
        uStack_b0 = 6;
        pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
        uStack_b0 = 7;
        System.Object::_ctor(pvVar6,(void *)0x0);
        uStack_b0 = 8;
        pvStack_d0 = pvVar6;
        __this_00 = (MessageStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f4);
        uStack_b0 = 9;
        MessageStream::_ctor(__this_00,(void *)0x9);
        uVar14 = CONCAT44(pRStack_bc->session,__this_00);
        if (pRStack_bc->session == (Session *)0x0) {
          uStack_b0 = 10;
          uVar14 = func_0x00e899f0();
        }
        if ((int)uVar14 == 0) {
          uStack_b0 = 0xb;
          uVar14 = func_0x00e899f0();
        }
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        uStack_b0 = 0xc;
        MessageStream::Write
                  ((MessageStream *)uVar14,*(void **)(iVar5 + 0x10),0,*(int *)(iVar5 + 0x14),
                   in_stack_ffffff00);
        uStack_b0 = 0xd;
        bVar2 = MessageStream::Read(__this_00,&pvStack_d0,method_00);
        pSVar10 = pRStack_bc->session;
        if (bVar2) {
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x10;
            func_0x00e899f0();
            pSVar10 = extraout_r1;
          }
          pvVar6 = pvStack_d0;
          if (pvStack_d0 == (void *)0x0) {
            uStack_b0 = 0x11;
            func_0x00e899f0();
            pSVar10 = extraout_r1_00;
            pvVar6 = extraout_r2;
          }
          uVar14 = CONCAT44(pSVar10,*(int *)((int)pvVar6 + 0xc));
          if (*(int *)((int)pvVar6 + 0xc) == 0) {
            uStack_b0 = 0x12;
            uVar14 = func_0x00e899f0();
            pvVar6 = extraout_r2_00;
          }
          iVar11 = *(int *)((int)((ulonglong)uVar14 >> 0x20) + 0x14);
          iVar5 = *(int *)((int)uVar14 + 0xc);
          uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
          uStack_b0 = 0x13;
          func_0x00e87108();
          uStack_b0 = 0x14;
          destinationArray = (System_Array *)func_0x00e860a0(uVar13,(iVar11 + -2) - iVar5);
          pSVar10 = pRStack_bc->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x15;
            pSVar10 = (Session *)func_0x00e899f0();
          }
          iVar5 = *(int *)((int)pvVar6 + 0xc);
          if (iVar5 == 0) {
            uStack_b0 = 0x16;
            pSVar10 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_01;
          }
          if (destinationArray == (System_Array *)0x0) {
            uStack_b0 = 0x17;
            pSVar10 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_02;
          }
          uStack_b0 = 0x18;
          System.Array::Copy((void *)0x0,pSVar10->_datagramBuffer,*(int *)(iVar5 + 0xc) + 2,
                             destinationArray,0,(int)destinationArray[1].monitor,(void *)0x0);
          pSVar10 = pRStack_bc->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x19;
            pSVar10 = (Session *)func_0x00e899f0();
          }
          uStack_b0 = 0x1a;
          System.Array::Clear((void *)0x0,pSVar10->_datagramBuffer,0,pSVar10->_datagramLength,
                              (void *)0x0);
          uVar14 = CONCAT44(destinationArray,pRStack_bc->session);
          if (pRStack_bc->session == (Session *)0x0) {
            uStack_b0 = 0x1b;
            uVar14 = func_0x00e899f0();
          }
          sourceArray = (System_Array *)((ulonglong)uVar14 >> 0x20);
          uStack_b0 = 0x1c;
          in_stack_ffffff00 = (void *)0x0;
          System.Array::Copy((void *)0x0,sourceArray,0,*(System_Array **)((int)uVar14 + 0x10),0,
                             (int)sourceArray[1].monitor,(void *)0x0);
          uVar14 = CONCAT44(destinationArray,pRStack_bc->session);
          if (pRStack_bc->session == (Session *)0x0) {
            uStack_b0 = 0x1d;
            uVar14 = func_0x00e899f0();
          }
          *(undefined4 *)((int)uVar14 + 0x14) =
               *(undefined4 *)((int)((ulonglong)uVar14 >> 0x20) + 0xc);
          uStack_b0 = 0x1e;
          pRVar7 = Response::CreateResponse((void *)0x0,*(byte *)((int)pvVar6 + 8),(void *)0x0);
          if (pRVar7 == (Response *)0x0) {
            uStack_b0 = 0x1f;
            func_0x00e899f0();
            pRVar7 = extraout_r2_03;
          }
          pRVar7->responseID = *(byte *)((int)pvVar6 + 8);
          uVar13 = *(undefined4 *)((int)pvVar6 + 0xc);
          uStack_b0 = 0x20;
          func_0x00e97d5c(&uStack_c4,4,pRVar7);
          uStack_b0 = 0x21;
          (*(code *)*puStack_c0)(uStack_c4,uVar13);
          uVar14 = CONCAT44(pRVar7,pRStack_bc->networkMgr);
          if (pRStack_bc->networkMgr == (NetworkManager *)0x0) {
            uStack_b0 = 0x22;
            uVar14 = func_0x00e899f0();
          }
          iVar5 = *(int *)((int)uVar14 + 0x34);
          uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iVar5);
          if (iVar5 == 0) {
            uStack_b0 = 0x23;
            uVar14 = func_0x00e899f0();
          }
          uStack_b0 = 0x24;
          ReceivedPacketCache::AddPacket
                    ((ReceivedPacketCache *)uVar14,(void *)((ulonglong)uVar14 >> 0x20),(void *)0x24)
          ;
          iVar5 = 0x1af;
        }
        else {
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x25;
            func_0x00e899f0();
            pSVar10 = extraout_r1_01;
          }
          uVar14 = CONCAT44(pSVar10,pSVar10->_datagramBuffer);
          if (pSVar10->_datagramBuffer == (void *)0x0) {
            uStack_b0 = 0x26;
            uVar14 = func_0x00e899f0();
          }
          iVar5 = (int)((ulonglong)uVar14 >> 0x20);
          pSVar4 = *(System_Net_Sockets_Socket **)(iVar5 + 0xc);
          iVar5 = *(int *)(iVar5 + 0x14);
          pvVar6 = *(void **)PTR_DAT_0127e828;
          uStack_b0 = 0x27;
          __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_b0 = 0x28;
          System.AsyncCallback::_ctor(__this_01,pRStack_bc,pvVar6,(void *)0x0);
          pSVar10 = pRStack_bc->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x29;
            func_0x00e899f0();
            pSVar10 = extraout_r2_04;
          }
          if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
            uStack_b0 = 0x2a;
            pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
            pSVar10 = extraout_r2_05;
          }
          uStack_b0 = 0x2b;
          in_stack_ffffff00 = (void *)0x0;
          System.Net.Sockets.Socket::BeginReceive
                    (pSVar4,(void *)uVar14,iVar5,*(int *)((int)(void *)uVar14 + 0xc) - iVar5,0,
                     __this_01,pSVar10->_cliSock,(void *)0x0);
          iVar5 = 0x1dd;
        }
        uStack_b0 = 0x2c;
        System.Threading.Monitor::Exit((void *)0x0,pRStack_bc,(void *)0x0);
        if (iVar5 != 0x1af) break;
        iVar5 = 0;
      }
    } while (iVar5 != 0x1dd);
  }
  __Unwind_SjLj_Unregister(auStack_b4);
  return;
}



// void RobotConnection__RecvData (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a11ec

/* WARNING: Removing unreachable block (ram,0x001a584c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::RecvData(RobotConnection *__this,void *iar,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Net_Sockets_Socket *pSVar4;
  int iVar5;
  void *pvVar6;
  MessageStream *__this_00;
  System_Array *destinationArray;
  Response *pRVar7;
  System_AsyncCallback *__this_01;
  int *piVar8;
  System_String *pSVar9;
  System_String *str2;
  Session *pSVar10;
  Session *extraout_r1;
  Session *extraout_r1_00;
  int iVar11;
  System_Array *sourceArray;
  Session *extraout_r1_01;
  undefined4 *puVar12;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  Response *extraout_r2_03;
  Session *extraout_r2_04;
  Session *extraout_r2_05;
  undefined4 unaff_r5;
  undefined8 uVar13;
  undefined1 auStackY_160 [128];
  void *in_stack_ffffff20;
  int *piStack_b8;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  RobotConnection *pRStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd7c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_160 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125abcc;
  puStack_70 = &UNK_001a56dd;
  pRStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x306);
    *(undefined4 *)PTR_DAT_0127e7f4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x1b8);
    *(undefined4 *)PTR_DAT_0127e828 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42c);
    cRam0141dd7c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea20 = uVar3;
  }
  pvStack_b0 = (void *)0x0;
  if (iar == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    do {
      piVar8 = (int *)___cxa_allocate_exception(4);
      *piVar8 = *piStack_b8;
      uStack_90 = 0x2f;
      ___cxa_throw(piVar8,&DAT_01368d78,0);
      if (iStack_88 != 1) {
        uStack_90 = 0xffffffff;
        __Unwind_SjLj_Resume(uStack_8c);
        goto LAB_001a5872;
      }
      piStack_b8 = (int *)___cxa_begin_catch();
      puVar12 = (undefined4 *)*piStack_b8;
      uStack_90 = 0xe;
      iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar12);
    } while (iVar5 != 1);
    unaff_r5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    ___cxa_end_catch();
    if (puVar12 == (undefined4 *)0x0) {
LAB_001a5872:
      uStack_90 = unaff_r5;
      func_0x00e899f0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_ac,6,puVar12);
    uStack_90 = 0xffffffff;
    pSVar9 = (System_String *)(*(code *)*puStack_a8)(uStack_ac);
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_ac,8,puVar12);
    uStack_90 = 0xffffffff;
    str2 = (System_String *)(*(code *)*puStack_a8)(uStack_ac);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    pSVar9 = System.String::Concat
                       ((void *)0x0,pSVar9,*(System_String **)PTR_DAT_0127ea20,str2,(void *)0x0);
    uStack_90 = 0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127e7d8,iar);
    uStack_90 = 0xffffffff;
    uVar3 = (*(code *)*puStack_a8)(uStack_ac);
    uStack_90 = 0xffffffff;
    pSVar4 = (System_Net_Sockets_Socket *)func_0x001a2a3c(uVar3,*(undefined4 *)PTR_DAT_0127e878);
    if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
      uStack_90 = 1;
      pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
    }
    uStack_90 = 2;
    iVar5 = System.Net.Sockets.Socket::EndReceive(pSVar4,iar,(void *)0x0);
    uVar13 = CONCAT44(pRStack_9c->session,iVar5);
    if (pRStack_9c->session == (Session *)0x0) {
      uStack_90 = 3;
      uVar13 = func_0x00e899f0();
    }
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)uVar13;
    if ((int)uVar13 == 0) {
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      uStack_90 = 4;
      CloseSocket(pRStack_9c,(void *)0x4);
    }
    iVar5 = 0;
    do {
      while( true ) {
        uStack_90 = 5;
        iStack_98 = iVar5;
        System.Threading.Monitor::Enter((void *)0x0,pRStack_9c,(void *)0x0);
        uStack_90 = 6;
        pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
        uStack_90 = 7;
        System.Object::_ctor(pvVar6,(void *)0x0);
        uStack_90 = 8;
        pvStack_b0 = pvVar6;
        __this_00 = (MessageStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f4);
        uStack_90 = 9;
        MessageStream::_ctor(__this_00,(void *)0x9);
        uVar13 = CONCAT44(pRStack_9c->session,__this_00);
        if (pRStack_9c->session == (Session *)0x0) {
          uStack_90 = 10;
          uVar13 = func_0x00e899f0();
        }
        if ((int)uVar13 == 0) {
          uStack_90 = 0xb;
          uVar13 = func_0x00e899f0();
        }
        iVar5 = (int)((ulonglong)uVar13 >> 0x20);
        uStack_90 = 0xc;
        MessageStream::Write
                  ((MessageStream *)uVar13,*(void **)(iVar5 + 0x10),0,*(int *)(iVar5 + 0x14),
                   in_stack_ffffff20);
        uStack_90 = 0xd;
        bVar2 = MessageStream::Read(__this_00,&pvStack_b0,method_00);
        pSVar10 = pRStack_9c->session;
        if (bVar2) {
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x10;
            func_0x00e899f0();
            pSVar10 = extraout_r1;
          }
          pvVar6 = pvStack_b0;
          if (pvStack_b0 == (void *)0x0) {
            uStack_90 = 0x11;
            func_0x00e899f0();
            pSVar10 = extraout_r1_00;
            pvVar6 = extraout_r2;
          }
          uVar13 = CONCAT44(pSVar10,*(int *)((int)pvVar6 + 0xc));
          if (*(int *)((int)pvVar6 + 0xc) == 0) {
            uStack_90 = 0x12;
            uVar13 = func_0x00e899f0();
            pvVar6 = extraout_r2_00;
          }
          iVar11 = *(int *)((int)((ulonglong)uVar13 >> 0x20) + 0x14);
          iVar5 = *(int *)((int)uVar13 + 0xc);
          uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
          uStack_90 = 0x13;
          func_0x00e87108();
          uStack_90 = 0x14;
          destinationArray = (System_Array *)func_0x00e860a0(uVar3,(iVar11 + -2) - iVar5);
          pSVar10 = pRStack_9c->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x15;
            pSVar10 = (Session *)func_0x00e899f0();
          }
          iVar5 = *(int *)((int)pvVar6 + 0xc);
          if (iVar5 == 0) {
            uStack_90 = 0x16;
            pSVar10 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_01;
          }
          if (destinationArray == (System_Array *)0x0) {
            uStack_90 = 0x17;
            pSVar10 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_02;
          }
          uStack_90 = 0x18;
          System.Array::Copy((void *)0x0,pSVar10->_datagramBuffer,*(int *)(iVar5 + 0xc) + 2,
                             destinationArray,0,(int)destinationArray[1].monitor,(void *)0x0);
          pSVar10 = pRStack_9c->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x19;
            pSVar10 = (Session *)func_0x00e899f0();
          }
          uStack_90 = 0x1a;
          System.Array::Clear((void *)0x0,pSVar10->_datagramBuffer,0,pSVar10->_datagramLength,
                              (void *)0x0);
          uVar13 = CONCAT44(destinationArray,pRStack_9c->session);
          if (pRStack_9c->session == (Session *)0x0) {
            uStack_90 = 0x1b;
            uVar13 = func_0x00e899f0();
          }
          sourceArray = (System_Array *)((ulonglong)uVar13 >> 0x20);
          uStack_90 = 0x1c;
          in_stack_ffffff20 = (void *)0x0;
          System.Array::Copy((void *)0x0,sourceArray,0,*(System_Array **)((int)uVar13 + 0x10),0,
                             (int)sourceArray[1].monitor,(void *)0x0);
          uVar13 = CONCAT44(destinationArray,pRStack_9c->session);
          if (pRStack_9c->session == (Session *)0x0) {
            uStack_90 = 0x1d;
            uVar13 = func_0x00e899f0();
          }
          *(undefined4 *)((int)uVar13 + 0x14) =
               *(undefined4 *)((int)((ulonglong)uVar13 >> 0x20) + 0xc);
          uStack_90 = 0x1e;
          pRVar7 = Response::CreateResponse((void *)0x0,*(byte *)((int)pvVar6 + 8),(void *)0x0);
          if (pRVar7 == (Response *)0x0) {
            uStack_90 = 0x1f;
            func_0x00e899f0();
            pRVar7 = extraout_r2_03;
          }
          pRVar7->responseID = *(byte *)((int)pvVar6 + 8);
          uVar3 = *(undefined4 *)((int)pvVar6 + 0xc);
          uStack_90 = 0x20;
          func_0x00e97d5c(&uStack_a4,4,pRVar7);
          uStack_90 = 0x21;
          (*(code *)*puStack_a0)(uStack_a4,uVar3);
          uVar13 = CONCAT44(pRVar7,pRStack_9c->networkMgr);
          if (pRStack_9c->networkMgr == (NetworkManager *)0x0) {
            uStack_90 = 0x22;
            uVar13 = func_0x00e899f0();
          }
          iVar5 = *(int *)((int)uVar13 + 0x34);
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar5);
          if (iVar5 == 0) {
            uStack_90 = 0x23;
            uVar13 = func_0x00e899f0();
          }
          uStack_90 = 0x24;
          ReceivedPacketCache::AddPacket
                    ((ReceivedPacketCache *)uVar13,(void *)((ulonglong)uVar13 >> 0x20),(void *)0x24)
          ;
          iVar5 = 0x1af;
        }
        else {
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x25;
            func_0x00e899f0();
            pSVar10 = extraout_r1_01;
          }
          uVar13 = CONCAT44(pSVar10,pSVar10->_datagramBuffer);
          if (pSVar10->_datagramBuffer == (void *)0x0) {
            uStack_90 = 0x26;
            uVar13 = func_0x00e899f0();
          }
          iVar5 = (int)((ulonglong)uVar13 >> 0x20);
          pSVar4 = *(System_Net_Sockets_Socket **)(iVar5 + 0xc);
          iVar5 = *(int *)(iVar5 + 0x14);
          pvVar6 = *(void **)PTR_DAT_0127e828;
          uStack_90 = 0x27;
          __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_90 = 0x28;
          System.AsyncCallback::_ctor(__this_01,pRStack_9c,pvVar6,(void *)0x0);
          pSVar10 = pRStack_9c->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x29;
            func_0x00e899f0();
            pSVar10 = extraout_r2_04;
          }
          if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
            uStack_90 = 0x2a;
            pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
            pSVar10 = extraout_r2_05;
          }
          uStack_90 = 0x2b;
          in_stack_ffffff20 = (void *)0x0;
          System.Net.Sockets.Socket::BeginReceive
                    (pSVar4,(void *)uVar13,iVar5,*(int *)((int)(void *)uVar13 + 0xc) - iVar5,0,
                     __this_01,pSVar10->_cliSock,(void *)0x0);
          iVar5 = 0x1dd;
        }
        uStack_90 = 0x2c;
        System.Threading.Monitor::Exit((void *)0x0,pRStack_9c,(void *)0x0);
        if (iVar5 != 0x1af) break;
        iVar5 = 0;
      }
    } while (iVar5 != 0x1dd);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



