// Sender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sender___ctor (Sender_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19a494

void Sender::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141ddc4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141ddc4 = '\x01';
  }
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,0x400);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void Sender__Init (Sender_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x19a850

void Sender::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r1;
  undefined4 uVar5;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141ddc8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e864(0x1bd);
    *(undefined4 *)PTR_DAT_0127e860 = uVar3;
    cRam0141ddc8 = '\x01';
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  puVar2 = PTR_DAT_0127e860;
  puVar1 = PTR_DAT_0127df6c;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 8) = param_2;
  uVar5 = *(undefined4 *)puVar2;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Threading.ThreadStart::_ctor(uVar3,param_1,uVar5,0);
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(iVar4,uVar3,0);
  *(int *)(param_1 + 0x10) = iVar4;
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
    *(undefined1 *)(iVar4 + 8) = extraout_r1;
    return;
  }
  System.Threading.Thread::Start(iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x24) = uStack_18;
  *(undefined8 *)(param_1 + 0x1c) = uStack_20;
  return;
}



// void Sender__StopThread (Sender_o* __this, const MethodInfo* method);
// RVA 0x19af28

void Sender::StopThread(int param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// void Sender__Close (Sender_o* __this, const MethodInfo* method);
// RVA 0x19b0d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Sender::Close(int param_1)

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
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_0019f250 + 0x19f10a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0019f254 | 1) + 0x19f11c;
  iStack_98 = param_1;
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



// void Sender__Run (Sender_o* __this, const MethodInfo* method);
// RVA 0x1a2b14

undefined4 Sender::Run(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r2;
  uint uVar4;
  code *unaff_r6;
  int iVar5;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  uint uStack_f0;
  code *pcStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *apuStack_e0 [3];
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  uVar4 = (uint)bRam0141ddcc;
  iStack_78 = iRam001a6fc8 + 0x1a6b50;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a6fcc | 1) + 0x1a6b64;
  iStack_98 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x431);
    *(undefined4 *)PTR_DAT_0127ea34 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42f);
    *(undefined4 *)PTR_DAT_0127ea2c = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42b);
    bRam0141ddcc = 1;
    *(undefined4 *)PTR_DAT_0127ea1c = uVar2;
  }
  do {
    if (*(char *)(iStack_98 + 0xc) == '\0') {
      if (*(int *)(iStack_98 + 0x14) != 0) {
        *(undefined1 *)(*(int *)(iStack_98 + 0x14) + 0x41) = 1;
        *(undefined1 *)(iStack_98 + 0x18) = 1;
        uVar2 = __Unwind_SjLj_Unregister(auStack_94);
        return uVar2;
      }
      pcStack_90 = (code *)0xffffffff;
      uStack_c4 = func_0x00e899f0();
      pcStack_90 = (code *)0xffffffff;
      __Unwind_SjLj_Resume(uStack_c4);
      pcStack_90 = (code *)uVar4;
      func_0x00e899f0();
      pcStack_90 = unaff_r6;
      func_0x00e899f0();
      iStack_f4 = extraout_r1 << 0xf;
      uStack_e4 = 0x1a6fc7;
      uStack_f0 = uVar4;
      pcStack_ec = unaff_r6;
      puStack_e8 = puVar1;
      if (cRam0141ddd0 == '\0') {
        uVar2 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
        cRam0141ddd0 = '\x01';
      }
      if (extraout_r1 == 0) {
        uVar2 = func_0x00e899f0();
        return uVar2;
      }
      iVar5 = *(int *)(extraout_r1 + 0xc);
      uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar2);
      uVar2 = func_0x00e860a0(uVar2,iVar5 << 1);
      func_0x00e97d5c(&uStack_fc,9,extraout_r1);
      (*(code *)*puStack_f8)(uStack_fc,uVar2,0);
      return uVar2;
    }
    if (*(int *)(iStack_98 + 8) == 0) {
      pcStack_90 = (code *)0x14;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127ea34,0);
    }
    else {
      uStack_c4 = 0;
      puStack_c8 = (undefined4 *)PTR_DAT_0127e81c;
      iStack_cc = 0;
      while( true ) {
        iVar5 = *(int *)(iStack_98 + 0x14);
        if (iVar5 == 0) {
          pcStack_90 = (code *)0xa;
          iVar5 = func_0x00e899f0();
        }
        if (*(int *)(iVar5 + 0x38) == 0) {
          pcStack_90 = (code *)0xb;
          func_0x00e899f0();
        }
        pcStack_90 = (code *)0xc;
        uVar3 = SendPacketCache::isEmpty();
        if (((uVar3 | uStack_c4) & 1) != 0) goto LAB_001a6d6c;
        if (*(int *)(iStack_98 + 0x14) == 0) break;
        if (*(int *)(*(int *)(iStack_98 + 0x14) + 0x38) == 0) {
          pcStack_90 = (code *)0x1;
          func_0x00e899f0();
        }
        pcStack_90 = (code *)0x2;
        uVar2 = SendPacketCache::SendPacket();
        pcStack_90 = (code *)0x3;
        iVar5 = func_0x001a2a3c(uVar2,*puStack_c8);
        if (iVar5 != 0) {
          pcStack_90 = (code *)0x5;
          func_0x00e97d5c(&uStack_c0,4);
          pcStack_90 = (code *)0x6;
          iVar5 = (*(code *)*puStack_bc)(uStack_c0);
          if (iVar5 == 0) {
            pcStack_90 = (code *)0x7;
            func_0x00e899f0();
            iVar5 = extraout_r2;
          }
          uStack_d4 = *(undefined4 *)(iStack_98 + 0x28);
          pcStack_90 = (code *)0x8;
          uStack_c4 = (uint)(0x1ff < *(int *)(iVar5 + 0xc) + iStack_cc);
          iStack_d0 = iVar5;
          func_0x00e97d5c(&uStack_b8,9,iVar5);
          unaff_r6 = (code *)*puStack_b4;
          pcStack_90 = (code *)0x9;
          (*unaff_r6)(uStack_b8,uStack_d4,iStack_cc);
          iStack_cc = iStack_cc + *(int *)(iStack_d0 + 0xc);
        }
      }
      pcStack_90 = (code *)0xd;
      func_0x00e899f0();
LAB_001a6d6c:
      if (0 < iStack_cc) {
        iVar5 = iStack_98;
        if (*(int *)(iStack_98 + 8) == 0) {
          pcStack_90 = (code *)0xe;
          iVar5 = func_0x00e899f0();
        }
        uStack_c4 = *(uint *)(iVar5 + 0x28);
        pcStack_90 = (code *)0xf;
        func_0x00e97d5c(&uStack_b0,0xb);
        unaff_r6 = (code *)*puStack_ac;
        pcStack_90 = (code *)0x10;
        apuStack_e0[0] = puStack_ac;
        (*unaff_r6)(uStack_b0,uStack_c4,0,iStack_cc);
        if (*(int *)(iStack_98 + 8) == 0) {
          pcStack_90 = (code *)0x11;
          func_0x00e899f0();
        }
        pcStack_90 = (code *)0x12;
        func_0x00e97d5c(&uStack_a8,7);
        pcStack_90 = (code *)0x13;
        (*(code *)*puStack_a4)(uStack_a8);
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
      pcStack_90 = (code *)0x15;
      func_0x00e97f1c();
    }
    pcStack_90 = (code *)0x16;
    System.Threading.Thread::Sleep(0,0x14,0);
  } while( true );
}



// System_Byte_array* Sender__extendWriteBuf (Sender_o* __this, System_Byte_array* _writeBuf, const MethodInfo* method);
// RVA 0x1a2fd0

undefined4 Sender::extendWriteBuf(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ddd0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141ddd0 = '\x01';
  }
  if (param_2 == 0) {
    uVar1 = func_0x00e899f0();
    return uVar1;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,iVar2 << 1);
  func_0x00e97d5c(&uStack_1c,9,param_2);
  (*(code *)*puStack_18)(uStack_1c,uVar1,0);
  return uVar1;
}



