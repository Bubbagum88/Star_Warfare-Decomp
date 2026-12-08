// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Connection___ctor (Connection_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19a388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::_ctor(Connection *__this,NetworkManager *networkMgr,void *method)

{
  undefined4 uVar1;
  Receiver *__this_00;
  Sender *__this_01;
  void *method_00;
  void *method_01;
  
  if (cRam0141dce4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2e1);
    *(undefined4 *)PTR_DAT_0127e818 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2e2);
    *(undefined4 *)PTR_DAT_0127e864 = uVar1;
    cRam0141dce4 = '\x01';
  }
  __this->CLOSE_THREAD_TIMEOUT = 0xf;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  __this_00 = (Receiver *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e818);
  Receiver::_ctor(__this_00,networkMgr,method_00);
  __this->receiver = __this_00;
  __this_01 = (Sender *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e864);
  Sender::_ctor(__this_01,networkMgr,method_01);
  __this->sender = __this_01;
  return;
}



// void Connection__ConnThreadProc (Connection_o* __this, const MethodInfo* method);
// RVA 0x19a500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::ConnThreadProc(Connection *__this,void *method)

{
  char cVar1;
  System_IO_BinaryWriter *pSVar2;
  undefined4 uVar3;
  System_Net_Sockets_Socket *__this_00;
  System_IO_BinaryReader *__this_01;
  System_IO_BinaryWriter *__this_02;
  undefined8 uVar4;
  undefined1 auStack_b0 [8];
  System_Net_Sockets_Socket *pSStack_a8;
  System_IO_BinaryWriter *pSStack_a4;
  Connection *pCStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dce8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a6f4;
  puStack_70 = &UNK_0019e6e9;
  pCStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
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
    cRam0141dce8 = '\x01';
  }
  __this_00 = pCStack_98->ClientSocket;
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 1;
    __this_00 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 2;
  System.Net.Sockets.Socket::Connect
            (__this_00,(System_Net_EndPoint *)pCStack_98->ServerInfo,(void *)0x0);
  pSStack_a8 = pCStack_98->ClientSocket;
  uStack_90 = 3;
  pSStack_a4 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStack_90 = 4;
  System.Net.Sockets.NetworkStream::_ctor
            ((System_Net_Sockets_NetworkStream *)pSStack_a4,pSStack_a8,(void *)0x0);
  pCStack_98->ns = (System_Net_Sockets_NetworkStream *)pSStack_a4;
  pSStack_a8 = (System_Net_Sockets_Socket *)pCStack_98->receiver;
  uStack_90 = 5;
  __this_01 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  pSVar2 = pSStack_a4;
  uStack_90 = 6;
  pSStack_a4 = (System_IO_BinaryWriter *)__this_01;
  System.IO.BinaryReader::_ctor(__this_01,(System_IO_Stream *)pSVar2,(void *)0x0);
  uVar4 = CONCAT44(pSStack_a4,pSStack_a8);
  if (pSStack_a8 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 7;
    uVar4 = func_0x00e899f0();
  }
  uStack_90 = 8;
  Receiver::Init((Receiver *)uVar4,(System_IO_BinaryReader *)((ulonglong)uVar4 >> 0x20),(void *)0x8)
  ;
  pSStack_a8 = (System_Net_Sockets_Socket *)pCStack_98->sender;
  pSStack_a4 = (System_IO_BinaryWriter *)pCStack_98->ns;
  uStack_90 = 9;
  __this_02 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  pSVar2 = pSStack_a4;
  uStack_90 = 10;
  pSStack_a4 = __this_02;
  System.IO.BinaryWriter::_ctor(__this_02,(System_IO_Stream *)pSVar2,(void *)0x0);
  uVar4 = CONCAT44(pSStack_a4,pSStack_a8);
  if (pSStack_a8 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 0xb;
    uVar4 = func_0x00e899f0();
  }
  uStack_90 = 0xc;
  Sender::Init((Sender *)uVar4,(System_IO_BinaryWriter *)((ulonglong)uVar4 >> 0x20),(void *)0xc);
  pCStack_98->running = true;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__SetRunning (Connection_o* __this, bool run, const MethodInfo* method);
// RVA 0x19a960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::SetRunning(Connection *__this,bool run,void *method)

{
  __this->running = run;
  return;
}



// bool Connection__IsConnected (Connection_o* __this, const MethodInfo* method);
// RVA 0x19a964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Connection::IsConnected(Connection *__this,void *method)

{
  bool bVar1;
  
  if (__this->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
    return false;
  }
  bVar1 = System.Net.Sockets.Socket::get_Connected(__this->ClientSocket,(void *)0x0);
  return bVar1;
}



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



// void Connection__CloseSocket (Connection_o* __this, const MethodInfo* method);
// RVA 0x19accc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseSocket(Connection *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  Connection *pCVar5;
  void *pvVar6;
  int extraout_r1;
  undefined4 uVar7;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  undefined1 **ppuStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  NetworkManager *pNStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  Connection *pCStack_9c;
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
  
  cVar1 = cRam0141dcf0;
  puStack_6c = auStack_c0;
  uVar7 = 0x141dcf0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a75c;
  puStack_70 = &UNK_0019ee71;
  pCStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e7);
    *(undefined4 *)PTR_DAT_0127e874 = uVar2;
    cRam0141dcf0 = '\x01';
  }
  if (pCStack_9c->ns != (System_Net_Sockets_NetworkStream *)0x0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_ac,0xc);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    pCStack_9c->ns = (System_Net_Sockets_NetworkStream *)0x0;
  }
  if (pCStack_9c->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
LAB_0019eda6:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 1;
  pNStack_b4 = (NetworkManager *)0x1;
  puStack_b0 = (undefined4 *)0x0;
  System.Net.Sockets.Socket::Shutdown(pCStack_9c->ClientSocket,2,(void *)0x0);
LAB_0019ed80:
  do {
    if (pCStack_9c->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uVar7 = 0xffffffff;
      uStack_90 = 0xffffffff;
      System.Net.Sockets.Socket::Close(pCStack_9c->ClientSocket,(void *)0x0);
      pCStack_9c->ClientSocket = (System_Net_Sockets_Socket *)0x0;
      if (pNStack_b4 != (NetworkManager *)0x0 || puStack_b0 == (undefined4 *)0x0) goto LAB_0019eda6;
    }
    uStack_90 = uVar7;
    func_0x00199dc4();
    do {
      puVar3 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar3 = pNStack_b4->klass;
      uStack_90 = 5;
      ___cxa_throw(puVar3,&DAT_01368d78,0);
      puStack_b0 = (undefined4 *)uStack_8c;
      pNStack_b4 = (NetworkManager *)iStack_88;
      uStack_98 = 1;
      if (iStack_88 != 1) {
        if (iStack_88 != 1) {
          uStack_90 = 0xffffffff;
          __Unwind_SjLj_Resume(uStack_8c);
          iVar4 = *(int *)(extraout_r1 * 0x200 + 0x20);
          if (iVar4 == 0) {
            return;
          }
          *(undefined1 *)(iVar4 + 0xc) = 0;
          iVar4 = *(int *)(iVar4 + 0x10);
          if (iVar4 == 0) {
            return;
          }
          uStack_c4 = 0x19eee5;
          uStack_158 = *(undefined4 *)(iVar4 + 0x6c);
          puStack_c8 = auStack_68 + 0x60;
          func_0x00e7d4b8(uStack_158,0);
          *(undefined4 *)(iVar4 + 0x5c) = 1;
          iVar4 = *(int *)(iVar4 + 0xc);
          puStack_13c = PTR____gxx_personality_sj0_0127c070;
          puStack_138 = &UNK_01277810;
          puStack_130 = &UNK_00e99913;
          ppuStack_134 = &puStack_c8;
          puStack_12c = auStack_160;
          __Unwind_SjLj_Register(auStack_154);
          if (iVar4 != 0) {
            uStack_150 = 1;
            func_0x00e7e080(iVar4,&DAT_00e99d7d,0);
          }
          uStack_150 = 0xffffffff;
          func_0x00e7d4c0(uStack_158);
          __Unwind_SjLj_Unregister(auStack_154);
          return;
        }
        puStack_b0 = (undefined4 *)___cxa_begin_catch(uStack_8c);
        puStack_b0 = (undefined4 *)*puStack_b0;
        uStack_90 = 0xffffffff;
        ___cxa_end_catch();
        pNStack_b4 = (NetworkManager *)0x0;
        goto LAB_0019ed80;
      }
      pNStack_b4 = (NetworkManager *)___cxa_begin_catch(uStack_8c);
      puStack_b0 = *(undefined4 **)pNStack_b4;
      uStack_90 = 2;
      iVar4 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127e874,*puStack_b0);
    } while (iVar4 != 1);
    uStack_90 = 3;
    ___cxa_end_catch();
    pCVar5 = pCStack_9c;
    if (puStack_b0 == (undefined4 *)0x0) {
      uStack_90 = 6;
      pCVar5 = (Connection *)func_0x00e899f0();
    }
    pNStack_b4 = pCVar5->networkMgr;
    uStack_90 = 7;
    func_0x00e97d5c(&uStack_a4,6,puStack_b0);
    uStack_90 = 8;
    pvVar6 = (void *)(*(code *)*puStack_a0)(uStack_a4);
    if (pNStack_b4 == (NetworkManager *)0x0) {
      uStack_90 = 9;
      pvVar6 = (void *)func_0x00e899f0();
    }
    pNStack_b4->exceptionMessage = pvVar6;
    puStack_b0 = (undefined4 *)0x0;
    pNStack_b4 = (NetworkManager *)0x1;
  } while( true );
}



// void Connection__StopThreadReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x19aeec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StopThreadReceiver(Connection *__this,void *method)

{
  Receiver *pRVar1;
  System_Threading_Thread *pSVar2;
  void *pvVar3;
  undefined1 auStack_a0 [8];
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pRVar1 = __this->receiver;
  if (pRVar1 == (Receiver *)0x0) {
    return;
  }
  pRVar1->isRunning = false;
  pSVar2 = pRVar1->t;
  if (pSVar2 == (System_Threading_Thread *)0x0) {
    return;
  }
  pvStack_98 = pSVar2->synch_cs;
  func_0x00e7d4b8(pvStack_98,0);
  pSVar2->interruption_requested = 1;
  pvVar3 = pSVar2->system_thread_handle;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01277810;
  puStack_70 = &UNK_00e99913;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (pvVar3 != (void *)0x0) {
    uStack_90 = 1;
    func_0x00e7e080(pvVar3,&DAT_00e99d7d,0);
  }
  uStack_90 = 0xffffffff;
  func_0x00e7d4c0(pvStack_98);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__StopThreadSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x19af1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StopThreadSender(Connection *__this,void *method)

{
  if (__this->sender != (Sender *)0x0) {
    __this->sender->isRunning = false;
  }
  return;
}



// void Connection__CloseReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x19af30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseReceiver(Connection *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Receiver *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd50;
  pRStack_98 = __this->receiver;
  if (pRStack_98 == (Receiver *)0x0) {
    return;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a784;
  puStack_70 = &UNK_0019f047;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar2;
    cRam0141dd50 = '\x01';
  }
  if (pRStack_98->br != (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e97d5c(&uStack_a8,6);
    uStack_90 = 2;
    (*(code *)*puStack_a4)(uStack_a8);
    pRStack_98->br = (System_IO_BinaryReader *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__CloseSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x19b0c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseSender(Connection *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Sender *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ddd4;
  pSStack_98 = __this->sender;
  if (pSStack_98 == (Sender *)0x0) {
    return;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a7a0;
  puStack_70 = &UNK_0019f1db;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar2;
    cRam0141ddd4 = '\x01';
  }
  if (pSStack_98->bw != (System_IO_BinaryWriter *)0x0) {
    uStack_90 = 1;
    func_0x00e97d5c(&uStack_a8,5);
    uStack_90 = 2;
    (*(code *)*puStack_a4)(uStack_a8);
    pSStack_98->bw = (System_IO_BinaryWriter *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__Close (Connection_o* __this, const MethodInfo* method);
// RVA 0x19b258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::Close(Connection *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d2;
  System_DateTime d2_00;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  Receiver *pRVar5;
  Sender *pSVar6;
  undefined4 extraout_r0;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  uint in_fpscr;
  double dVar7;
  System_TimeSpan __this_00;
  undefined1 auStackY_180 [128];
  System_TimeSpan SStack_dc;
  System_DateTime SStack_d4;
  System_TimeSpan SStack_c8;
  System_DateTime SStack_c0;
  System_DateTime SStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  Connection *pCStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141dcf4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_180 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a7bc;
  puStack_70 = &UNK_0019f4c9;
  pCStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar4;
    cRam0141dcf4 = '\x01';
  }
  uStack_a4 = 0;
  uStack_a8 = 0;
  if (pCStack_98->running != false) {
    if (pCStack_98->receiver != (Receiver *)0x0) {
      uStack_90 = 1;
      Receiver::Close(pCStack_98->receiver,(void *)0x1);
    }
    if (pCStack_98->sender != (Sender *)0x0) {
      uStack_90 = 2;
      Sender::Close(pCStack_98->sender,(void *)0x2);
    }
    uStack_90 = 3;
    CloseSocket(pCStack_98,(void *)0x3);
    pRVar5 = pCStack_98->receiver;
    if (pRVar5 != (Receiver *)0x0) {
      pRVar5->isRunning = false;
      if (pRVar5->t != (System_Threading_Thread *)0x0) {
        uStack_90 = 4;
        System.Threading.Thread::Interrupt(pRVar5->t,(void *)0x0);
      }
    }
    if (pCStack_98->sender != (Sender *)0x0) {
      pCStack_98->sender->isRunning = false;
    }
    puVar2 = PTR_DAT_0127c1ec;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_90 = 5;
      func_0x00e97f1c();
    }
    uStack_90 = 7;
    System.DateTime::get_Now(&SStack_b4,(void *)0x0,(void *)0x0);
    uStack_90 = 8;
    System.DateTime::get_Now(&SStack_c0,(void *)0x0,(void *)0x0);
    uStack_90 = 9;
    d1.kind = SStack_c0.kind;
    d1.ticks._ticks = SStack_c0.ticks._ticks;
    d2.ticks._ticks._4_4_ = SStack_b4.ticks._ticks._4_4_;
    d2.ticks._ticks._0_4_ = (undefined4)SStack_b4.ticks._ticks;
    d2.kind = SStack_b4.kind;
    System.DateTime::op_Subtraction(&SStack_c8,(void *)0x0,d1,d2,(void *)0x0);
    uStack_a4 = SStack_c8._ticks._4_4_;
    uStack_a8 = (undefined4)SStack_c8._ticks;
    uStack_90 = 10;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    method_00 = extraout_r2;
    do {
      pSVar6 = pCStack_98->sender;
      if (pSVar6 == (Sender *)0x0) {
        uStack_90 = 0xe;
        pSVar6 = (Sender *)func_0x00e899f0();
        method_00 = extraout_r2_00;
      }
      if (pSVar6->isExit != false) {
        pRVar5 = pCStack_98->receiver;
        if (pRVar5 == (Receiver *)0x0) {
          uStack_90 = 0xf;
          pRVar5 = (Receiver *)func_0x00e899f0();
          method_00 = extraout_r2_02;
        }
        if (pRVar5->isExit != false) goto LAB_0019f46a;
      }
      uStack_90 = 0x10;
      __this_00._ticks._4_4_ = 0;
      __this_00._ticks._0_4_ = &uStack_a8;
      System.TimeSpan::get_TotalSeconds(__this_00,method_00);
      dVar7 = (double)VectorSignedToFloat(pCStack_98->CLOSE_THREAD_TIMEOUT,
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff |
              (uint)((double)CONCAT44(__this_00._ticks._4_4_,extraout_r0) == dVar7) << 0x1e;
      in_fpscr = uVar1 | (uint)(dVar7 <= (double)CONCAT44(__this_00._ticks._4_4_,extraout_r0)) <<
                         0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) goto LAB_0019f46a;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        uStack_90 = 0xb;
        func_0x00e97f1c();
      }
      uStack_90 = 0xc;
      System.DateTime::get_Now(&SStack_d4,(void *)0x0,(void *)0x0);
      uStack_90 = 0xd;
      d1_00.kind = SStack_d4.kind;
      d1_00.ticks._ticks = SStack_d4.ticks._ticks;
      d2_00.ticks._ticks._4_4_ = SStack_b4.ticks._ticks._4_4_;
      d2_00.ticks._ticks._0_4_ = (undefined4)SStack_b4.ticks._ticks;
      d2_00.kind = SStack_b4.kind;
      System.DateTime::op_Subtraction(&SStack_dc,(void *)0x0,d1_00,d2_00,(void *)0x0);
      uStack_a4 = SStack_dc._ticks._4_4_;
      uStack_a8 = (undefined4)SStack_dc._ticks;
      method_00 = extraout_r2_01;
    } while( true );
  }
LAB_0019f538:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
LAB_0019f46a:
  pCStack_98->sender = (Sender *)0x0;
  pCStack_98->receiver = (Receiver *)0x0;
  pCStack_98->running = false;
  goto LAB_0019f538;
}



// bool Connection__IsRunning (Connection_o* __this, const MethodInfo* method);
// RVA 0x19b57c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Connection::IsRunning(Connection *__this,void *method)

{
  return __this->running;
}



