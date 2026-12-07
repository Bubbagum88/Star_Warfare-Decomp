// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Connection___ctor (Connection_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19a388

void Connection::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141dce4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2e1);
    *(undefined4 *)PTR_DAT_0127e818 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2e2);
    *(undefined4 *)PTR_DAT_0127e864 = uVar1;
    cRam0141dce4 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e818);
  Receiver::_ctor(uVar1,param_2);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e864);
  Sender::_ctor(uVar1,param_2);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  return;
}



// void Connection__ConnThreadProc (Connection_o* __this, const MethodInfo* method);
// RVA 0x19a500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connection::ConnThreadProc(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_b0 [8];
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
  
  cVar1 = cRam0141dce8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_0019e784 + 0x19e53a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0019e788 | 1) + 0x19e54c;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e3);
    *(undefined4 *)PTR_DAT_0127e804 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    cRam0141dce8 = '\x01';
  }
  iVar3 = *(int *)(iStack_98 + 0xc);
  if (iVar3 == 0) {
    uStack_90 = 1;
    iVar3 = func_0x00e899f0();
  }
  uStack_90 = 2;
  System.Net.Sockets.Socket::Connect(iVar3,*(undefined4 *)(iStack_98 + 0x10),0);
  iStack_a8 = *(undefined4 *)(iStack_98 + 0xc);
  uStack_90 = 3;
  uStack_a4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStack_90 = 4;
  System.Net.Sockets.NetworkStream::_ctor(uStack_a4,iStack_a8,0);
  *(undefined4 *)(iStack_98 + 0x18) = uStack_a4;
  iStack_a8 = *(int *)(iStack_98 + 0x20);
  uStack_90 = 5;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  uVar2 = uStack_a4;
  uStack_90 = 6;
  uStack_a4 = uVar4;
  System.IO.BinaryReader::_ctor(uVar4,uVar2,0);
  if (iStack_a8 == 0) {
    uStack_90 = 7;
    func_0x00e899f0(7,uStack_a4);
  }
  uStack_90 = 8;
  Receiver::Init();
  iStack_a8 = *(int *)(iStack_98 + 0x24);
  uStack_a4 = *(undefined4 *)(iStack_98 + 0x18);
  uStack_90 = 9;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  uVar2 = uStack_a4;
  uStack_90 = 10;
  uStack_a4 = uVar4;
  System.IO.BinaryWriter::_ctor(uVar4,uVar2,0);
  if (iStack_a8 == 0) {
    uStack_90 = 0xb;
    func_0x00e899f0(0xb,uStack_a4);
  }
  uStack_90 = 0xc;
  Sender::Init();
  *(undefined1 *)(iStack_98 + 8) = 1;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__SetRunning (Connection_o* __this, bool run, const MethodInfo* method);
// RVA 0x19a960

void Connection::SetRunning(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}



// bool Connection__IsConnected (Connection_o* __this, const MethodInfo* method);
// RVA 0x19a964

void Connection::IsConnected(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  System.Net.Sockets.Socket::get_Connected(*(int *)(param_1 + 0xc),0);
  return;
}



// void Connection__StartConn (Connection_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x19a97c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connection::StartConn(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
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
  
  cVar2 = cRam0141dcec;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_b0;
  iStack_78 = _DAT_0019ecbc + 0x19e9bc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0019ecc0 | 1) + 0x19e9cc;
  iStack_a8 = param_3;
  uStack_a4 = param_2;
  iStack_98 = param_1;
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
  iVar4 = *(int *)(iStack_98 + 0x1c);
  if (iVar4 == 0) {
    uStack_90 = 1;
    iVar4 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar4 + 0x41) = 0;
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
  iVar4 = *(int *)(iStack_98 + 0xc);
  if (iVar4 == 0) {
    uStack_90 = 9;
    iVar4 = func_0x00e899f0();
  }
  uStack_90 = 10;
  uStack_b0 = 0;
  System.Net.Sockets.Socket::SetSocketOption(iVar4,6,1,1);
  iStack_a8 = *(int *)PTR_DAT_0127e788;
  uStack_90 = 0xb;
  uStack_a4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  uStack_90 = 0xc;
  System.Threading.ThreadStart::_ctor(uStack_a4,iStack_98,iStack_a8,0);
  uStack_90 = 0xd;
  iStack_a8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  uStack_90 = 0xe;
  System.Threading.Thread::_ctor(iStack_a8,uStack_a4,0);
  iVar4 = iStack_a8;
  if (iStack_a8 == 0) {
    uStack_90 = 0xf;
    iVar4 = func_0x00e899f0();
  }
  uStack_90 = 0x10;
  System.Threading.Thread::Start(iVar4,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__CloseSocket (Connection_o* __this, const MethodInfo* method);
// RVA 0x19accc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connection::CloseSocket(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  int iStack_138;
  undefined1 **ppuStack_134;
  int iStack_130;
  undefined1 *puStack_12c;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  undefined4 *puStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dcf0;
  puStack_6c = auStack_c0;
  uVar5 = 0x141dcf0;
  iStack_78 = iRam0019eee4 + 0x19ed06;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0019eee8 | 1) + 0x19ed18;
  iStack_9c = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e7);
    *(undefined4 *)PTR_DAT_0127e874 = uVar2;
    cRam0141dcf0 = '\x01';
  }
  if (*(int *)(iStack_9c + 0x18) != 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_ac,0xc);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    *(undefined4 *)(iStack_9c + 0x18) = 0;
  }
  if (*(int *)(iStack_9c + 0xc) == 0) {
LAB_0019eda6:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 1;
  puStack_b4 = (undefined4 *)0x1;
  puStack_b0 = (undefined4 *)0x0;
  System.Net.Sockets.Socket::Shutdown(*(int *)(iStack_9c + 0xc),2,0);
LAB_0019ed80:
  do {
    if (*(int *)(iStack_9c + 0xc) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uVar5 = 0xffffffff;
      uStack_90 = 0xffffffff;
      System.Net.Sockets.Socket::Close(*(int *)(iStack_9c + 0xc),0);
      *(undefined4 *)(iStack_9c + 0xc) = 0;
      if (puStack_b4 != (undefined4 *)0x0 || puStack_b0 == (undefined4 *)0x0) goto LAB_0019eda6;
    }
    uStack_90 = uVar5;
    func_0x00199dc4();
    do {
      puVar3 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar3 = *puStack_b4;
      uStack_90 = 5;
      ___cxa_throw(puVar3,&DAT_01368d78,0);
      puStack_b0 = (undefined4 *)uStack_8c;
      puStack_b4 = (undefined4 *)iStack_88;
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
          iStack_138 = _DAT_00e99944;
          *(undefined4 *)(iVar4 + 0x5c) = 1;
          iStack_138 = iStack_138 + 0xe998b8;
          iVar4 = *(int *)(iVar4 + 0xc);
          puStack_13c = PTR____gxx_personality_sj0_0127c070;
          iStack_130 = (_DAT_00e99948 | 1) + 0xe998d0;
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
        puStack_b4 = (undefined4 *)0x0;
        goto LAB_0019ed80;
      }
      puStack_b4 = (undefined4 *)___cxa_begin_catch(uStack_8c);
      puStack_b0 = (undefined4 *)*puStack_b4;
      uStack_90 = 2;
      iVar4 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127e874,*puStack_b0);
    } while (iVar4 != 1);
    uStack_90 = 3;
    ___cxa_end_catch();
    iVar4 = iStack_9c;
    if (puStack_b0 == (undefined4 *)0x0) {
      uStack_90 = 6;
      iVar4 = func_0x00e899f0();
    }
    puStack_b4 = *(undefined4 **)(iVar4 + 0x1c);
    uStack_90 = 7;
    func_0x00e97d5c(&uStack_a4,6,puStack_b0);
    uStack_90 = 8;
    uVar2 = (*(code *)*puStack_a0)(uStack_a4);
    if (puStack_b4 == (undefined4 *)0x0) {
      uStack_90 = 9;
      uVar2 = func_0x00e899f0();
    }
    *(undefined4 *)((int)puStack_b4 + 8) = uVar2;
    puStack_b0 = (undefined4 *)0x0;
    puStack_b4 = (undefined4 *)0x1;
  } while( true );
}



// void Connection__StopThreadReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x19aeec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connection::StopThreadReceiver(int param_1)

{
  int iVar1;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    return;
  }
  *(undefined1 *)(iVar1 + 0xc) = 0;
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    return;
  }
  uStack_98 = *(undefined4 *)(iVar1 + 0x6c);
  func_0x00e7d4b8(uStack_98,0);
  iStack_78 = _DAT_00e99944;
  *(undefined4 *)(iVar1 + 0x5c) = 1;
  iStack_78 = iStack_78 + 0xe998b8;
  iVar1 = *(int *)(iVar1 + 0xc);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00e99948 | 1) + 0xe998d0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (iVar1 != 0) {
    uStack_90 = 1;
    func_0x00e7e080(iVar1,&DAT_00e99d7d,0);
  }
  uStack_90 = 0xffffffff;
  func_0x00e7d4c0(uStack_98);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__StopThreadSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x19af1c

void Connection::StopThreadSender(int param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
  }
  return;
}



// void Connection__CloseReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x19af30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connection::CloseReceiver(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd50;
  iStack_98 = *(int *)(param_1 + 0x20);
  if (iStack_98 == 0) {
    return;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_0019f0bc + 0x19ef76;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0019f0c0 | 1) + 0x19ef88;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar2;
    cRam0141dd50 = '\x01';
  }
  if (*(int *)(iStack_98 + 8) != 0) {
    uStack_90 = 1;
    func_0x00e97d5c(&uStack_a8,6);
    uStack_90 = 2;
    (*(code *)*puStack_a4)(uStack_a8);
    *(undefined4 *)(iStack_98 + 8) = 0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__CloseSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x19b0c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connection::CloseSender(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ddd4;
  iStack_98 = *(int *)(param_1 + 0x24);
  if (iStack_98 == 0) {
    return;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_0019f250 + 0x19f10a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0019f254 | 1) + 0x19f11c;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar2;
    cRam0141ddd4 = '\x01';
  }
  if (*(int *)(iStack_98 + 8) != 0) {
    uStack_90 = 1;
    func_0x00e97d5c(&uStack_a8,5);
    uStack_90 = 2;
    (*(code *)*puStack_a4)(uStack_a8);
    *(undefined4 *)(iStack_98 + 8) = 0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Connection__Close (Connection_o* __this, const MethodInfo* method);
// RVA 0x19b258

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Connection::Close(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  
  cVar2 = cRam0141dcf4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_100;
  iStack_78 = _DAT_0019f574 + 0x19f292;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0019f578 | 1) + 0x19f2a4;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar3;
    cRam0141dcf4 = '\x01';
  }
  uStack_a4 = 0;
  uStack_a8 = 0;
  if (*(char *)(iStack_98 + 8) != '\0') {
    if (*(int *)(iStack_98 + 0x20) != 0) {
      uStack_90 = 1;
      Receiver::Close();
    }
    if (*(int *)(iStack_98 + 0x24) != 0) {
      uStack_90 = 2;
      Sender::Close();
    }
    uStack_90 = 3;
    CloseSocket(iStack_98);
    iVar4 = *(int *)(iStack_98 + 0x20);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0xc) = 0;
      if (*(int *)(iVar4 + 0x10) != 0) {
        uStack_90 = 4;
        System.Threading.Thread::Interrupt(*(int *)(iVar4 + 0x10),0);
      }
    }
    if (*(int *)(iStack_98 + 0x24) != 0) {
      *(undefined1 *)(*(int *)(iStack_98 + 0x24) + 0xc) = 0;
    }
    piStack_ec = (int *)PTR_DAT_0127c1ec;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_90 = 5;
      func_0x00e97f1c();
    }
    uStack_90 = 7;
    System.DateTime::get_Now(&uStack_b4,0,0);
    uStack_e0 = uStack_b4;
    uStack_e4 = uStack_b0;
    uStack_e8 = uStack_ac;
    uStack_90 = 8;
    System.DateTime::get_Now(&uStack_c0,0,0);
    uStack_90 = 9;
    uStack_100 = uStack_b8;
    uStack_fc = uStack_e0;
    uStack_f8 = uStack_e4;
    uStack_f4 = uStack_e8;
    uStack_f0 = 0;
    System.DateTime::op_Subtraction(&uStack_c8,0,uStack_c0,uStack_bc);
    uStack_a4 = uStack_c4;
    uStack_a8 = uStack_c8;
    uStack_90 = 10;
    UnityEngine.Time::get_time(0,0);
    do {
      iVar4 = *(int *)(iStack_98 + 0x24);
      if (iVar4 == 0) {
        uStack_90 = 0xe;
        iVar4 = func_0x00e899f0();
      }
      if (*(char *)(iVar4 + 0x18) != '\0') {
        iVar4 = *(int *)(iStack_98 + 0x20);
        if (iVar4 == 0) {
          uStack_90 = 0xf;
          iVar4 = func_0x00e899f0();
        }
        if (*(char *)(iVar4 + 0x18) != '\0') goto LAB_0019f46a;
      }
      uStack_90 = 0x10;
      dVar5 = (double)System.TimeSpan::get_TotalSeconds(&uStack_a8,0);
      dVar6 = (double)VectorSignedToFloat(*(undefined4 *)(iStack_98 + 0x28),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar5 == dVar6) << 0x1e;
      in_fpscr = uVar1 | (uint)(dVar6 <= dVar5) << 0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) goto LAB_0019f46a;
      if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
        uStack_90 = 0xb;
        func_0x00e97f1c();
      }
      uStack_90 = 0xc;
      System.DateTime::get_Now(&uStack_d4,0,0);
      uStack_90 = 0xd;
      uStack_100 = uStack_cc;
      uStack_fc = uStack_e0;
      uStack_f8 = uStack_e4;
      uStack_f4 = uStack_e8;
      uStack_f0 = 0;
      System.DateTime::op_Subtraction(&uStack_dc,0,uStack_d4,uStack_d0);
      uStack_a4 = uStack_d8;
      uStack_a8 = uStack_dc;
    } while( true );
  }
LAB_0019f538:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
LAB_0019f46a:
  *(undefined4 *)(iStack_98 + 0x24) = 0;
  *(undefined4 *)(iStack_98 + 0x20) = 0;
  *(undefined1 *)(iStack_98 + 8) = 0;
  goto LAB_0019f538;
}



// bool Connection__IsRunning (Connection_o* __this, const MethodInfo* method);
// RVA 0x19b57c

undefined1 Connection::IsRunning(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



