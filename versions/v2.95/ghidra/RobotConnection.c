// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotConnection___ctor (RobotConnection_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19e000

void RobotConnection::_ctor(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// void RobotConnection__StartConn (RobotConnection_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x19e230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RobotConnection::StartConn(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  cVar2 = cRam0141dd80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_c0;
  iStack_78 = _DAT_001a2604 + 0x1a2274;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a2608 | 1) + 0x1a2284;
  uStack_a8 = param_3;
  uStack_a4 = param_2;
  iStack_98 = param_1;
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



// void RobotConnection__SendData (RobotConnection_o* __this, Request_o* request, const MethodInfo* method);
// RVA 0x19eb80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RobotConnection::SendData(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int iVar5;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined8 uVar6;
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
  
  cVar1 = cRam0141dd74;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  iStack_78 = _DAT_001a2e64 + 0x1a2bba;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
  iStack_a8 = param_1;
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
  if (param_2 == 0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  iStack_ac = param_2;
  func_0x00e97d5c(&uStack_a4,4,param_2);
  uStack_90 = 3;
  iStack_b0 = (*(code *)*puStack_a0)(uStack_a4);
  iVar3 = *(int *)(iStack_a8 + 0x30);
  if (iVar3 == 0) {
    uStack_90 = 4;
    iVar3 = func_0x00e899f0();
    iStack_b0 = extraout_r2;
  }
  if (iStack_b0 == 0) {
    uStack_90 = 5;
    iVar3 = func_0x00e899f0();
    iStack_b0 = extraout_r2_00;
  }
  iStack_b8 = *(int *)(iVar3 + 0xc);
  uStack_b4 = *(undefined4 *)PTR_DAT_0127e82c;
  uStack_90 = 6;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
  uVar2 = uStack_b4;
  uStack_90 = 7;
  uStack_b4 = uVar4;
  System.AsyncCallback::_ctor(uVar4,iStack_a8,uVar2,0);
  uVar2 = uStack_b4;
  iVar5 = *(int *)(iStack_a8 + 0x30);
  iVar3 = iStack_b0;
  if (iVar5 == 0) {
    uStack_90 = 8;
    func_0x00e899f0();
    iVar3 = extraout_r1;
    iVar5 = extraout_r2_01;
  }
  uVar6 = CONCAT44(iVar3,iStack_b8);
  if (iStack_b8 == 0) {
    uStack_90 = 9;
    uVar6 = func_0x00e899f0();
    iVar5 = extraout_r2_02;
  }
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  uStack_c8 = *(undefined4 *)(iVar5 + 0xc);
  uStack_90 = 10;
  uStack_d0 = 0;
  uStack_cc = uVar2;
  uStack_c4 = 0;
  System.Net.Sockets.Socket::BeginSend((int)uVar6,iVar3,0,*(undefined4 *)(iVar3 + 0xc));
  uStack_90 = 0xb;
  UnityEngine.Debug::Log(0,iStack_ac,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void RobotConnection__CloseSocket (RobotConnection_o* __this, const MethodInfo* method);
// RVA 0x19f750

void RobotConnection::CloseSocket(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 extraout_r2;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_b0 [4];
  undefined4 *puStack_ac;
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
  
  cVar2 = cRam0141dd84;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  uVar6 = 0x141dd84;
  iStack_78 = iRam001a3944 + 0x1a378a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a3948 | 1) + 0x1a379c;
  iStack_9c = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e7);
    *(undefined4 *)PTR_DAT_0127e874 = uVar3;
    cRam0141dd84 = '\x01';
  }
  if (*(int *)(iStack_9c + 0x10) == 0) {
LAB_001a3806:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 1;
  puStack_ac = (undefined4 *)0x1;
  puStack_a8 = (undefined4 *)0x0;
  System.Net.Sockets.Socket::Shutdown(*(int *)(iStack_9c + 0x10),2,0);
LAB_001a37e0:
  do {
    if (*(int *)(iStack_9c + 0x10) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uVar6 = 0xffffffff;
      uStack_90 = 0xffffffff;
      System.Net.Sockets.Socket::Close(*(int *)(iStack_9c + 0x10),0);
      *(undefined4 *)(iStack_9c + 0x10) = 0;
      if (puStack_ac != (undefined4 *)0x0 || puStack_a8 == (undefined4 *)0x0) goto LAB_001a3806;
    }
    uStack_90 = uVar6;
    func_0x00199dc4();
    do {
      puVar4 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar4 = *puStack_ac;
      uStack_90 = 5;
      ___cxa_throw(puVar4,&DAT_01368d78,0);
      puStack_a8 = (undefined4 *)uStack_8c;
      puStack_ac = (undefined4 *)iStack_88;
      uStack_98 = 1;
      if (iStack_88 != 1) {
        if (iStack_88 == 1) {
          puStack_a8 = (undefined4 *)___cxa_begin_catch(uStack_8c);
          puStack_a8 = (undefined4 *)*puStack_a8;
          uStack_90 = 0xffffffff;
          ___cxa_end_catch();
          puStack_ac = (undefined4 *)0x0;
          goto LAB_001a37e0;
        }
        uStack_90 = 0xffffffff;
        iVar5 = __Unwind_SjLj_Resume(uStack_8c);
        *(undefined1 *)(iVar5 + 0xd) = extraout_r2;
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 == 0) {
          return;
        }
        iVar7 = *(int *)(iVar5 + 0x10);
        if (iVar7 == 0) goto LAB_001a3c3c;
        uVar8 = 0;
        goto LAB_001a3c1c;
      }
      puStack_ac = (undefined4 *)___cxa_begin_catch(uStack_8c);
      puStack_a8 = (undefined4 *)*puStack_ac;
      uStack_90 = 2;
      iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127e874,*puStack_a8);
    } while (iVar5 != 1);
    uStack_90 = 3;
    ___cxa_end_catch();
    iVar5 = iStack_9c;
    if (puStack_a8 == (undefined4 *)0x0) {
      uStack_90 = 6;
      iVar5 = func_0x00e899f0();
    }
    puStack_ac = *(undefined4 **)(iVar5 + 0x20);
    uStack_90 = 7;
    func_0x00e97d5c(&uStack_a4,6,puStack_a8);
    uStack_90 = 8;
    uVar3 = (*(code *)*puStack_a0)(uStack_a4);
    if (puStack_ac == (undefined4 *)0x0) {
      uStack_90 = 9;
      uVar3 = func_0x00e899f0();
    }
    *(undefined4 *)((int)puStack_ac + 8) = uVar3;
    puStack_a8 = (undefined4 *)0x0;
    puStack_ac = (undefined4 *)0x1;
  } while( true );
LAB_001a3c1c:
  do {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar8) goto LAB_001a3c40;
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar8 * 4;
    uVar8 = uVar8 + 1;
    *(undefined4 *)(iVar7 + iVar1 + 0x10) = 0;
    iVar7 = *(int *)(iVar5 + 0x10);
  } while (iVar7 != 0);
LAB_001a3c3c:
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar5 + 8) = 1;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  return;
}



// void RobotConnection__ConnThreadProc (RobotConnection_o* __this, const MethodInfo* method);
// RVA 0x1a0cf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RobotConnection::ConnThreadProc(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_b0 [8];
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
  
  cVar2 = cRam0141dd6c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_001a4f3c + 0x1a4d2a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a4f40 | 1) + 0x1a4d3c;
  iStack_98 = param_1;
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
  iVar4 = *(int *)(iStack_98 + 0x10);
  if (iVar4 == 0) {
    uStack_90 = 1;
    iVar4 = func_0x00e899f0();
  }
  uStack_90 = 2;
  System.Net.Sockets.Socket::Connect(iVar4,*(undefined4 *)(iStack_98 + 0x14),0);
  uStack_a8 = *(undefined4 *)(iStack_98 + 0x10);
  uStack_90 = 3;
  uStack_a4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStack_90 = 4;
  System.Net.Sockets.NetworkStream::_ctor(uStack_a4,uStack_a8,0);
  puVar1 = PTR_DAT_0127d680;
  *(undefined4 *)(iStack_98 + 0x1c) = uStack_a4;
  uStack_90 = 5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  uVar3 = uStack_a4;
  uStack_90 = 6;
  uStack_a4 = uVar5;
  System.IO.BinaryReader::_ctor(uVar5,uVar3,0);
  *(undefined4 *)(iStack_98 + 0x28) = uStack_a4;
  uStack_a4 = *(undefined4 *)(iStack_98 + 0x1c);
  uStack_90 = 7;
  uStack_a8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  uStack_90 = 8;
  System.IO.BinaryWriter::_ctor(uStack_a8,uStack_a4,0);
  *(undefined4 *)(iStack_98 + 0x24) = uStack_a8;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void RobotConnection__Connected (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a0f44

undefined4 RobotConnection::Connected(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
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
  if (param_2 != 0) {
    func_0x00e97d9c(&uStack_28,0,*(undefined4 *)PTR_DAT_0127e7d8,param_2);
    uVar1 = (*(code *)*puStack_24)(uStack_28);
    iVar2 = func_0x001a2a3c(uVar1,*(undefined4 *)PTR_DAT_0127e878);
    if (iVar2 != 0) {
      System.Net.Sockets.Socket::EndConnect(iVar2,param_2,0);
      *(undefined1 *)(param_1 + 0x2c) = 1;
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e86c);
      Session::_ctor(iVar3,iVar2,0x400);
      *(int *)(param_1 + 0x30) = iVar3;
      if (iVar3 != 0) {
        iVar5 = *(int *)(iVar3 + 0xc);
        uVar6 = *(undefined4 *)(iVar3 + 0x10);
        uVar4 = *(undefined4 *)PTR_DAT_0127e828;
        uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
        System.AsyncCallback::_ctor(uVar1,param_1,uVar4,0);
        if (iVar5 != 0) {
          uVar1 = System.Net.Sockets.Socket::BeginReceive(iVar5,uVar6,0,0x400,0,uVar1,iVar2,0);
          return uVar1;
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  if (cRam0141dda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141dda8 = '\x01';
  }
  System.Object::_ctor(iVar2,0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,extraout_r2);
  *(int *)(iVar2 + 0xc) = iVar3;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  if (iVar3 == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0xc);
  }
  uVar1 = System.Net.Sockets.Socket::get_Handle(iVar3,0);
  uVar1 = System.IntPtr::op_Explicit(0,uVar1,0);
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e868);
  uVar4 = System.Object::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 8) = uVar1;
  *(int *)(iVar2 + 8) = iVar3;
  return uVar4;
}



// void RobotConnection__SendCallback (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a1160

undefined4 RobotConnection::SendCallback(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *puVar6;
  int extraout_r2;
  int extraout_r2_00;
  int iVar7;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  puVar8 = (undefined4 *)0x141dd78;
  if (cRam0141dd78 == '\0') {
    uVar2 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar2;
    cRam0141dd78 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d9c(&iStack_18,0,*(undefined4 *)PTR_DAT_0127e7d8,param_2);
    uVar2 = (*(code *)*puStack_14)(iStack_18);
    iVar3 = func_0x001a2a3c(uVar2,*(undefined4 *)PTR_DAT_0127e878);
    if (iVar3 != 0) {
      uVar2 = System.Net.Sockets.Socket::EndSend(iVar3,param_2,0);
      return uVar2;
    }
  }
  uVar9 = func_0x00e899f0();
  cVar1 = cRam0141dd7c;
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  iStack_bc = (int)uVar9;
  uStack_1c = 0x1a51ed;
  ppiStack_94 = &piStack_20;
  puStack_8c = (undefined1 *)&uStack_100;
  iStack_98 = iRam001a5878 + 0x1a522e;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam001a587c | 1) + 0x1a5240;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x306);
    *(undefined4 *)PTR_DAT_0127e7f4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    puVar8 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x1b8);
    *(undefined4 *)PTR_DAT_0127e828 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42c);
    cRam0141dd7c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea20 = uVar2;
  }
  iStack_d0 = 0;
  if (iVar3 == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
    do {
      puVar6 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar6 = *puStack_d8;
      uStack_b0 = 0x2f;
      ___cxa_throw(puVar6,&DAT_01368d78,0);
      if (iStack_a8 != 1) {
        puStack_d4 = puStack_ac;
        goto LAB_001a5866;
      }
      puStack_d8 = (undefined4 *)___cxa_begin_catch();
      puStack_d4 = (undefined4 *)*puStack_d8;
      uStack_b0 = 0xe;
      iVar3 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puStack_d4);
    } while (iVar3 != 1);
    puVar8 = (undefined4 *)0xffffffff;
    uStack_b0 = 0xffffffff;
    ___cxa_end_catch();
    puVar6 = puStack_d4;
    if (puStack_d4 != (undefined4 *)0x0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_cc,6,puStack_d4);
      uStack_b0 = 0xffffffff;
      uVar2 = (*(code *)*puStack_c8)(uStack_cc);
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_cc,8,puVar6);
      uStack_b0 = 0xffffffff;
      uVar5 = (*(code *)*puStack_c8)(uStack_cc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_b0 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_b0 = 0xffffffff;
      uStack_100 = 0;
      uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127ea20,uVar5);
      uStack_b0 = 0xffffffff;
      UnityEngine.Debug::Log(0,uVar2,0);
LAB_001a5804:
      uVar2 = __Unwind_SjLj_Unregister(auStack_b4);
      return uVar2;
    }
  }
  else {
    puVar8 = (undefined4 *)0xffffffff;
    uStack_b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127e7d8,iVar3);
    uStack_b0 = 0xffffffff;
    uVar2 = (*(code *)*puStack_c8)(uStack_cc);
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x001a2a3c(uVar2,*(undefined4 *)PTR_DAT_0127e878);
    if (iVar4 == 0) {
      uStack_b0 = 1;
      iVar4 = func_0x00e899f0();
    }
    uStack_b0 = 2;
    uVar2 = System.Net.Sockets.Socket::EndReceive(iVar4,iVar3,0);
    uVar9 = CONCAT44(*(int *)(iStack_bc + 0x30),uVar2);
    if (*(int *)(iStack_bc + 0x30) == 0) {
      uStack_b0 = 3;
      uVar9 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)uVar9;
    if ((int)uVar9 == 0) {
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      uStack_b0 = 4;
      CloseSocket(iStack_bc);
    }
    puVar6 = (undefined4 *)0x0;
    do {
      puStack_d8 = (undefined4 *)0x0;
      while( true ) {
        uStack_b0 = 5;
        puStack_b8 = puVar6;
        System.Threading.Monitor::Enter(0,iStack_bc,0);
        uStack_b0 = 6;
        puStack_d4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
        uStack_b0 = 7;
        System.Object::_ctor(puStack_d4,0);
        iStack_d0 = (int)puStack_d4;
        uStack_b0 = 8;
        puStack_d4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f4);
        uStack_b0 = 9;
        MessageStream::_ctor();
        uVar9 = CONCAT44(*(int *)(iStack_bc + 0x30),puStack_d4);
        if (*(int *)(iStack_bc + 0x30) == 0) {
          uStack_b0 = 10;
          uVar9 = func_0x00e899f0();
        }
        if ((int)uVar9 == 0) {
          uStack_b0 = 0xb;
          uVar9 = func_0x00e899f0();
        }
        iVar3 = (int)((ulonglong)uVar9 >> 0x20);
        uStack_b0 = 0xc;
        MessageStream::Write
                  ((int)uVar9,*(undefined4 *)(iVar3 + 0x10),0,*(undefined4 *)(iVar3 + 0x14));
        uStack_b0 = 0xd;
        iVar4 = MessageStream::Read(puStack_d4,&iStack_d0);
        iVar3 = *(int *)(iStack_bc + 0x30);
        if (iVar4 == 0) {
          if (iVar3 == 0) {
            uStack_b0 = 0x25;
            func_0x00e899f0();
            iVar3 = extraout_r1_01;
          }
          uVar9 = CONCAT44(iVar3,*(int *)(iVar3 + 0x10));
          if (*(int *)(iVar3 + 0x10) == 0) {
            uStack_b0 = 0x26;
            uVar9 = func_0x00e899f0();
          }
          iVar3 = (int)((ulonglong)uVar9 >> 0x20);
          iStack_e0 = (int)uVar9;
          iStack_dc = *(int *)(iVar3 + 0xc);
          iStack_e4 = *(int *)(iVar3 + 0x14);
          puStack_d4 = *(undefined4 **)PTR_DAT_0127e828;
          uStack_b0 = 0x27;
          uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          puVar8 = puStack_d4;
          uStack_b0 = 0x28;
          puStack_d4 = (undefined4 *)uVar2;
          System.AsyncCallback::_ctor(uVar2,iStack_bc,puVar8,0);
          puVar8 = puStack_d4;
          iVar3 = *(int *)(iStack_bc + 0x30);
          if (iVar3 == 0) {
            uStack_b0 = 0x29;
            func_0x00e899f0();
            iVar3 = extraout_r2_04;
          }
          if (iStack_dc == 0) {
            uStack_b0 = 0x2a;
            func_0x00e899f0();
            iVar3 = extraout_r2_05;
          }
          uStack_f8 = *(undefined4 *)(iVar3 + 0xc);
          uStack_b0 = 0x2b;
          uStack_100 = 0;
          uStack_fc = puVar8;
          uStack_f4 = 0;
          System.Net.Sockets.Socket::BeginReceive();
          puStack_d4 = (undefined4 *)0x1dd;
        }
        else {
          if (iVar3 == 0) {
            uStack_b0 = 0x10;
            func_0x00e899f0();
            iVar3 = extraout_r1;
          }
          iVar4 = iStack_d0;
          if (iStack_d0 == 0) {
            uStack_b0 = 0x11;
            func_0x00e899f0();
            iVar3 = extraout_r1_00;
            iVar4 = extraout_r2;
          }
          uVar9 = CONCAT44(iVar3,*(int *)(iVar4 + 0xc));
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_b0 = 0x12;
            uVar9 = func_0x00e899f0();
            iVar4 = extraout_r2_00;
          }
          puStack_d4 = *(undefined4 **)((int)((ulonglong)uVar9 >> 0x20) + 0x14);
          iStack_e0 = *(int *)((int)uVar9 + 0xc);
          iStack_dc = *(int *)PTR_DAT_0127ca38;
          uStack_b0 = 0x13;
          iStack_e4 = iVar4;
          func_0x00e87108();
          uStack_b0 = 0x14;
          iVar3 = func_0x00e860a0(iStack_dc,((int)puStack_d4 + -2) - iStack_e0);
          iVar4 = *(int *)(iStack_bc + 0x30);
          if (iVar4 == 0) {
            uStack_b0 = 0x15;
            iVar4 = func_0x00e899f0();
          }
          iVar7 = *(int *)(iStack_e4 + 0xc);
          if (iVar7 == 0) {
            uStack_b0 = 0x16;
            iVar4 = func_0x00e899f0();
            iVar7 = extraout_r2_01;
          }
          if (iVar3 == 0) {
            uStack_b0 = 0x17;
            iVar4 = func_0x00e899f0();
            iVar7 = extraout_r2_02;
          }
          uStack_fc = *(undefined4 *)(iVar3 + 0xc);
          uStack_b0 = 0x18;
          uStack_100 = 0;
          uStack_f8 = 0;
          puStack_d4 = (undefined4 *)iVar3;
          System.Array::Copy(0,*(undefined4 *)(iVar4 + 0x10),*(int *)(iVar7 + 0xc) + 2,iVar3);
          iVar3 = *(int *)(iStack_bc + 0x30);
          if (iVar3 == 0) {
            uStack_b0 = 0x19;
            iVar3 = func_0x00e899f0();
          }
          uStack_b0 = 0x1a;
          uStack_100 = 0;
          System.Array::Clear(0,*(undefined4 *)(iVar3 + 0x10),0,*(undefined4 *)(iVar3 + 0x14));
          uVar9 = CONCAT44(puStack_d4,*(int *)(iStack_bc + 0x30));
          if (*(int *)(iStack_bc + 0x30) == 0) {
            uStack_b0 = 0x1b;
            uVar9 = func_0x00e899f0();
          }
          iVar3 = (int)((ulonglong)uVar9 >> 0x20);
          uStack_fc = *(undefined4 *)(iVar3 + 0xc);
          uStack_b0 = 0x1c;
          uStack_100 = 0;
          uStack_f8 = 0;
          System.Array::Copy(0,iVar3,0,*(undefined4 *)((int)uVar9 + 0x10));
          uVar9 = CONCAT44(puStack_d4,*(int *)(iStack_bc + 0x30));
          if (*(int *)(iStack_bc + 0x30) == 0) {
            uStack_b0 = 0x1d;
            uVar9 = func_0x00e899f0();
          }
          *(undefined4 *)((int)uVar9 + 0x14) =
               *(undefined4 *)((int)((ulonglong)uVar9 >> 0x20) + 0xc);
          uStack_b0 = 0x1e;
          iVar3 = Response::CreateResponse(0,*(undefined1 *)(iStack_e4 + 8),0);
          if (iVar3 == 0) {
            uStack_b0 = 0x1f;
            func_0x00e899f0();
            iVar3 = extraout_r2_03;
          }
          *(undefined1 *)(iVar3 + 8) = *(undefined1 *)(iStack_e4 + 8);
          iStack_dc = *(int *)(iStack_e4 + 0xc);
          uStack_b0 = 0x20;
          puStack_d4 = (undefined4 *)iVar3;
          func_0x00e97d5c(&uStack_c4,4,iVar3);
          uStack_b0 = 0x21;
          (*(code *)*puStack_c0)(uStack_c4,iStack_dc);
          uVar9 = CONCAT44(puStack_d4,*(int *)(iStack_bc + 0x20));
          if (*(int *)(iStack_bc + 0x20) == 0) {
            uStack_b0 = 0x22;
            uVar9 = func_0x00e899f0(0x22,puStack_d4);
          }
          if (*(int *)((int)uVar9 + 0x34) == 0) {
            uStack_b0 = 0x23;
            func_0x00e899f0(0x23,(int)((ulonglong)uVar9 >> 0x20));
          }
          uStack_b0 = 0x24;
          ReceivedPacketCache::AddPacket();
          puStack_d4 = (undefined4 *)0x1af;
        }
        uStack_b0 = 0x2c;
        System.Threading.Monitor::Exit(0,iStack_bc,0);
        if (puStack_d4 != (undefined4 *)0x1af) break;
        puVar6 = (undefined4 *)0x0;
      }
      if (puStack_d4 == (undefined4 *)0x1dd) goto LAB_001a5804;
      puVar6 = puStack_d4;
    } while (puStack_d8 == (undefined4 *)0x0);
    uStack_b0 = 0x2d;
    func_0x00199dc4();
    puStack_d4 = puStack_ac;
    uStack_b0 = 0x2e;
    ___cxa_end_catch();
LAB_001a5866:
    uStack_b0 = 0xffffffff;
    __Unwind_SjLj_Resume(puStack_d4);
  }
  uStack_b0 = puVar8;
  iVar3 = func_0x00e899f0();
  return *(undefined4 *)(iVar3 + 0x14);
}



// void RobotConnection__RecvData (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a11ec

undefined4 RobotConnection::RecvData(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *puVar6;
  int extraout_r2;
  int extraout_r2_00;
  int iVar7;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 *unaff_r5;
  undefined8 uVar8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd7c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_e0;
  iStack_78 = iRam001a5878 + 0x1a522e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a587c | 1) + 0x1a5240;
  iStack_9c = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x306);
    *(undefined4 *)PTR_DAT_0127e7f4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    unaff_r5 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x1b8);
    *(undefined4 *)PTR_DAT_0127e828 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42c);
    cRam0141dd7c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea20 = uVar2;
  }
  iStack_b0 = 0;
  if (param_2 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    do {
      puVar6 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar6 = *puStack_b8;
      uStack_90 = 0x2f;
      ___cxa_throw(puVar6,&DAT_01368d78,0);
      if (iStack_88 != 1) {
        puStack_b4 = puStack_8c;
        goto LAB_001a5866;
      }
      puStack_b8 = (undefined4 *)___cxa_begin_catch();
      puStack_b4 = (undefined4 *)*puStack_b8;
      uStack_90 = 0xe;
      iVar3 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puStack_b4);
    } while (iVar3 != 1);
    unaff_r5 = (undefined4 *)0xffffffff;
    uStack_90 = 0xffffffff;
    ___cxa_end_catch();
    puVar6 = puStack_b4;
    if (puStack_b4 != (undefined4 *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_ac,6,puStack_b4);
      uStack_90 = 0xffffffff;
      uVar2 = (*(code *)*puStack_a8)(uStack_ac);
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_ac,8,puVar6);
      uStack_90 = 0xffffffff;
      uVar5 = (*(code *)*puStack_a8)(uStack_ac);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      uStack_e0 = 0;
      uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127ea20,uVar5);
      uStack_90 = 0xffffffff;
      UnityEngine.Debug::Log(0,uVar2,0);
LAB_001a5804:
      uVar2 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar2;
    }
  }
  else {
    unaff_r5 = (undefined4 *)0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127e7d8,param_2);
    uStack_90 = 0xffffffff;
    uVar2 = (*(code *)*puStack_a8)(uStack_ac);
    uStack_90 = 0xffffffff;
    iVar3 = func_0x001a2a3c(uVar2,*(undefined4 *)PTR_DAT_0127e878);
    if (iVar3 == 0) {
      uStack_90 = 1;
      iVar3 = func_0x00e899f0();
    }
    uStack_90 = 2;
    uVar2 = System.Net.Sockets.Socket::EndReceive(iVar3,param_2,0);
    uVar8 = CONCAT44(*(int *)(iStack_9c + 0x30),uVar2);
    if (*(int *)(iStack_9c + 0x30) == 0) {
      uStack_90 = 3;
      uVar8 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)uVar8;
    if ((int)uVar8 == 0) {
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      uStack_90 = 4;
      CloseSocket(iStack_9c);
    }
    puVar6 = (undefined4 *)0x0;
    do {
      puStack_b8 = (undefined4 *)0x0;
      while( true ) {
        uStack_90 = 5;
        puStack_98 = puVar6;
        System.Threading.Monitor::Enter(0,iStack_9c,0);
        uStack_90 = 6;
        puStack_b4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
        uStack_90 = 7;
        System.Object::_ctor(puStack_b4,0);
        iStack_b0 = (int)puStack_b4;
        uStack_90 = 8;
        puStack_b4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f4);
        uStack_90 = 9;
        MessageStream::_ctor();
        uVar8 = CONCAT44(*(int *)(iStack_9c + 0x30),puStack_b4);
        if (*(int *)(iStack_9c + 0x30) == 0) {
          uStack_90 = 10;
          uVar8 = func_0x00e899f0();
        }
        if ((int)uVar8 == 0) {
          uStack_90 = 0xb;
          uVar8 = func_0x00e899f0();
        }
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        uStack_90 = 0xc;
        MessageStream::Write
                  ((int)uVar8,*(undefined4 *)(iVar3 + 0x10),0,*(undefined4 *)(iVar3 + 0x14));
        uStack_90 = 0xd;
        iVar4 = MessageStream::Read(puStack_b4,&iStack_b0);
        iVar3 = *(int *)(iStack_9c + 0x30);
        if (iVar4 == 0) {
          if (iVar3 == 0) {
            uStack_90 = 0x25;
            func_0x00e899f0();
            iVar3 = extraout_r1_01;
          }
          uVar8 = CONCAT44(iVar3,*(int *)(iVar3 + 0x10));
          if (*(int *)(iVar3 + 0x10) == 0) {
            uStack_90 = 0x26;
            uVar8 = func_0x00e899f0();
          }
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          iStack_c0 = (int)uVar8;
          iStack_bc = *(int *)(iVar3 + 0xc);
          iStack_c4 = *(int *)(iVar3 + 0x14);
          puStack_b4 = *(undefined4 **)PTR_DAT_0127e828;
          uStack_90 = 0x27;
          uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          puVar6 = puStack_b4;
          uStack_90 = 0x28;
          puStack_b4 = (undefined4 *)uVar2;
          System.AsyncCallback::_ctor(uVar2,iStack_9c,puVar6,0);
          unaff_r5 = puStack_b4;
          iVar3 = *(int *)(iStack_9c + 0x30);
          if (iVar3 == 0) {
            uStack_90 = 0x29;
            func_0x00e899f0();
            iVar3 = extraout_r2_04;
          }
          if (iStack_bc == 0) {
            uStack_90 = 0x2a;
            func_0x00e899f0();
            iVar3 = extraout_r2_05;
          }
          uStack_d8 = *(undefined4 *)(iVar3 + 0xc);
          uStack_90 = 0x2b;
          uStack_e0 = 0;
          uStack_dc = unaff_r5;
          uStack_d4 = 0;
          System.Net.Sockets.Socket::BeginReceive();
          puStack_b4 = (undefined4 *)0x1dd;
        }
        else {
          if (iVar3 == 0) {
            uStack_90 = 0x10;
            func_0x00e899f0();
            iVar3 = extraout_r1;
          }
          iVar4 = iStack_b0;
          if (iStack_b0 == 0) {
            uStack_90 = 0x11;
            func_0x00e899f0();
            iVar3 = extraout_r1_00;
            iVar4 = extraout_r2;
          }
          uVar8 = CONCAT44(iVar3,*(int *)(iVar4 + 0xc));
          if (*(int *)(iVar4 + 0xc) == 0) {
            uStack_90 = 0x12;
            uVar8 = func_0x00e899f0();
            iVar4 = extraout_r2_00;
          }
          puStack_b4 = *(undefined4 **)((int)((ulonglong)uVar8 >> 0x20) + 0x14);
          iStack_c0 = *(int *)((int)uVar8 + 0xc);
          iStack_bc = *(int *)PTR_DAT_0127ca38;
          uStack_90 = 0x13;
          iStack_c4 = iVar4;
          func_0x00e87108();
          uStack_90 = 0x14;
          iVar3 = func_0x00e860a0(iStack_bc,((int)puStack_b4 + -2) - iStack_c0);
          iVar4 = *(int *)(iStack_9c + 0x30);
          if (iVar4 == 0) {
            uStack_90 = 0x15;
            iVar4 = func_0x00e899f0();
          }
          iVar7 = *(int *)(iStack_c4 + 0xc);
          if (iVar7 == 0) {
            uStack_90 = 0x16;
            iVar4 = func_0x00e899f0();
            iVar7 = extraout_r2_01;
          }
          if (iVar3 == 0) {
            uStack_90 = 0x17;
            iVar4 = func_0x00e899f0();
            iVar7 = extraout_r2_02;
          }
          uStack_dc = *(undefined4 *)(iVar3 + 0xc);
          uStack_90 = 0x18;
          uStack_e0 = 0;
          uStack_d8 = 0;
          puStack_b4 = (undefined4 *)iVar3;
          System.Array::Copy(0,*(undefined4 *)(iVar4 + 0x10),*(int *)(iVar7 + 0xc) + 2,iVar3);
          iVar3 = *(int *)(iStack_9c + 0x30);
          if (iVar3 == 0) {
            uStack_90 = 0x19;
            iVar3 = func_0x00e899f0();
          }
          uStack_90 = 0x1a;
          uStack_e0 = 0;
          System.Array::Clear(0,*(undefined4 *)(iVar3 + 0x10),0,*(undefined4 *)(iVar3 + 0x14));
          uVar8 = CONCAT44(puStack_b4,*(int *)(iStack_9c + 0x30));
          if (*(int *)(iStack_9c + 0x30) == 0) {
            uStack_90 = 0x1b;
            uVar8 = func_0x00e899f0();
          }
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          uStack_dc = *(undefined4 *)(iVar3 + 0xc);
          uStack_90 = 0x1c;
          uStack_e0 = 0;
          uStack_d8 = 0;
          System.Array::Copy(0,iVar3,0,*(undefined4 *)((int)uVar8 + 0x10));
          uVar8 = CONCAT44(puStack_b4,*(int *)(iStack_9c + 0x30));
          if (*(int *)(iStack_9c + 0x30) == 0) {
            uStack_90 = 0x1d;
            uVar8 = func_0x00e899f0();
          }
          *(undefined4 *)((int)uVar8 + 0x14) =
               *(undefined4 *)((int)((ulonglong)uVar8 >> 0x20) + 0xc);
          uStack_90 = 0x1e;
          iVar3 = Response::CreateResponse(0,*(undefined1 *)(iStack_c4 + 8),0);
          if (iVar3 == 0) {
            uStack_90 = 0x1f;
            func_0x00e899f0();
            iVar3 = extraout_r2_03;
          }
          *(undefined1 *)(iVar3 + 8) = *(undefined1 *)(iStack_c4 + 8);
          iStack_bc = *(int *)(iStack_c4 + 0xc);
          uStack_90 = 0x20;
          puStack_b4 = (undefined4 *)iVar3;
          func_0x00e97d5c(&uStack_a4,4,iVar3);
          uStack_90 = 0x21;
          (*(code *)*puStack_a0)(uStack_a4,iStack_bc);
          uVar8 = CONCAT44(puStack_b4,*(int *)(iStack_9c + 0x20));
          if (*(int *)(iStack_9c + 0x20) == 0) {
            uStack_90 = 0x22;
            uVar8 = func_0x00e899f0(0x22,puStack_b4);
          }
          if (*(int *)((int)uVar8 + 0x34) == 0) {
            uStack_90 = 0x23;
            func_0x00e899f0(0x23,(int)((ulonglong)uVar8 >> 0x20));
          }
          uStack_90 = 0x24;
          ReceivedPacketCache::AddPacket();
          puStack_b4 = (undefined4 *)0x1af;
        }
        uStack_90 = 0x2c;
        System.Threading.Monitor::Exit(0,iStack_9c,0);
        if (puStack_b4 != (undefined4 *)0x1af) break;
        puVar6 = (undefined4 *)0x0;
      }
      if (puStack_b4 == (undefined4 *)0x1dd) goto LAB_001a5804;
      puVar6 = puStack_b4;
    } while (puStack_b8 == (undefined4 *)0x0);
    uStack_90 = 0x2d;
    func_0x00199dc4();
    puStack_b4 = puStack_8c;
    uStack_90 = 0x2e;
    ___cxa_end_catch();
LAB_001a5866:
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume(puStack_b4);
  }
  uStack_90 = unaff_r5;
  iVar3 = func_0x00e899f0();
  return *(undefined4 *)(iVar3 + 0x14);
}



