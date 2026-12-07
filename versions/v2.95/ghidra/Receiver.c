// Receiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Receiver___ctor (Receiver_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19a418

void Receiver::_ctor(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141dd40 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar1 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar1;
    cRam0141dd40 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x24) = uStack_18;
  *(undefined8 *)(param_1 + 0x1c) = uStack_20;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void Receiver__Init (Receiver_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x19a78c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Receiver::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141dd44 == '\0') {
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e864(0x1b7);
    *(undefined4 *)PTR_DAT_0127e814 = uVar3;
    cRam0141dd44 = '\x01';
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  puVar2 = PTR_DAT_0127e814;
  puVar1 = PTR_DAT_0127df6c;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 8) = param_2;
  uVar6 = *(undefined4 *)puVar2;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Threading.ThreadStart::_ctor(uVar3,param_1,uVar6,0);
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(iVar4,uVar3,0);
  *(int *)(param_1 + 0x10) = iVar4;
  if (iVar4 == 0) {
    func_0x00e899f0();
  }
  if (cRam014271b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x262,0);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7f5);
    *(undefined4 *)PTR_DAT_01282664 = uVar3;
    uVar3 = func_0x00e8f1d0(0x174e);
    *(undefined4 *)PTR_DAT_01286040 = uVar3;
    cRam014271b0 = '\x01';
  }
  iVar5 = System.Threading.ExecutionContext::IsFlowSuppressed();
  if (iVar5 == 0) {
    uVar3 = System.Threading.ExecutionContext::Capture();
    *(undefined4 *)(iVar4 + 0x9c) = uVar3;
  }
  puVar1 = PTR_DAT_0127df70;
  if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = System.Threading.Thread::get_CurrentThread();
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xbc) != 0) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.Threading.Thread::get_CurrentThread();
      if (iVar5 == 0) goto LAB_00633ac8;
      *(undefined4 *)(iVar4 + 0xbc) = *(undefined4 *)(iVar5 + 0xbc);
    }
    uVar3 = FUN_00e74f7c(iVar4,*(undefined4 *)(iVar4 + 0xb4));
    uVar6 = System.IntPtr::op_Explicit(0,0,0);
    iVar4 = System.IntPtr::op_Equality(0,uVar3,uVar6,0);
    if (iVar4 != 1) {
      return;
    }
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01282664);
    System.SystemException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01286040,0);
    func_0x0062ccc8(uVar3);
  }
LAB_00633ac8:
  uVar7 = func_0x00e899f0();
  iStack_ac = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&iStack_b0;
  iVar5 = *(int *)(iVar4 + 0x6c);
  iStack_80 = (_DAT_00e75368 | 1) + 0xe752ce;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_88 = _DAT_00e75364 + 0xe752d4;
  iStack_a8 = iVar5;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (iVar5 != 0) {
    uStack_a0 = 1;
    iStack_b0 = iVar4;
    FUN_00e7d40c(iStack_a8);
    func_0x008ada6c(iStack_a8);
    iVar4 = iStack_b0;
  }
  *(undefined4 *)(iVar4 + 0x6c) = 0;
  uStack_a0 = 0xffffffff;
  func_0x00e84e24(*(undefined4 *)(iVar4 + 0x1c));
  if (iStack_ac != 0) {
    uStack_a0 = 2;
    FUN_00e7defc(iStack_ac);
    func_0x008ada6c(iStack_ac);
  }
  __Unwind_SjLj_Unregister(auStack_a4);
  return;
}



// void Receiver__StopThread (Receiver_o* __this, const MethodInfo* method);
// RVA 0x19af08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Receiver::StopThread(int param_1)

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
  
  *(undefined1 *)(param_1 + 0xc) = 0;
  iVar1 = *(int *)(param_1 + 0x10);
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



// void Receiver__Close (Receiver_o* __this, const MethodInfo* method);
// RVA 0x19af3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Receiver::Close(int param_1)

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
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_0019f0bc + 0x19ef76;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0019f0c0 | 1) + 0x19ef88;
  iStack_98 = param_1;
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



// void Receiver__Run (Receiver_o* __this, const MethodInfo* method);
// RVA 0x19fc74

void Receiver::Run(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint uVar7;
  code *unaff_r6;
  undefined8 uVar8;
  double dVar9;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int *piStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  int iStack_f0;
  undefined1 auStack_ec [8];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_9c;
  int *piStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_130;
  uVar7 = (uint)bRam0141dd48;
  iStack_78 = iRam001a41b0 + 0x1a3cb0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a41b4 | 1) + 0x1a3cc4;
  iStack_9c = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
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
    uVar2 = func_0x00e8f1d0(0x42a);
    *(undefined4 *)PTR_DAT_0127ea18 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42b);
    bRam0141dd48 = 1;
    *(undefined4 *)PTR_DAT_0127ea1c = uVar2;
  }
  if (*(char *)(iStack_9c + 0xc) == '\0') {
    piVar3 = (int *)(iStack_9c + 0x14);
  }
  else {
    piStack_98 = (int *)(iStack_9c + 0x14);
    piStack_f4 = (int *)PTR_DAT_0127df70;
    puStack_fc = (undefined4 *)PTR_DAT_0127ca38;
    piStack_100 = (int *)PTR_DAT_0127c1ec;
    puStack_104 = (undefined4 *)PTR_DAT_0127ea18;
    do {
      if (*(int *)(iStack_9c + 8) == 0) {
        if (((*(byte *)(*piStack_f4 + 0xad) & 1) != 0) && (*(int *)(*piStack_f4 + 0x60) == 0)) {
          pcStack_90 = (code *)0x1c;
          func_0x00e97f1c();
        }
        pcStack_90 = (code *)0x1d;
        System.Threading.Thread::Sleep(0,0x10,0);
      }
      else {
        pcStack_90 = (code *)0x1;
        func_0x00e97d5c(&uStack_cc,0xd);
        pcStack_90 = (code *)0x2;
        uStack_f8 = (*(code *)*puStack_c8)(uStack_cc);
        if (*(int *)(iStack_9c + 8) == 0) {
          pcStack_90 = (code *)0x3;
          func_0x00e899f0();
        }
        pcStack_90 = (code *)0x4;
        func_0x00e97d5c(&uStack_c4,0xd);
        pcStack_90 = (code *)0x5;
        iStack_f0 = (*(code *)*puStack_c0)(uStack_c4);
        if (iStack_f0 == 0) {
          uStack_108 = 0;
        }
        else {
          uStack_108 = *puStack_fc;
          pcStack_90 = (code *)0x7;
          func_0x00e87108(uStack_108);
          pcStack_90 = (code *)0x8;
          uStack_108 = func_0x00e860a0(uStack_108,iStack_f0);
          if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) && (*(int *)(*piStack_100 + 0x60) == 0)) {
            pcStack_90 = (code *)0x9;
            func_0x00e97f1c();
          }
          pcStack_90 = (code *)0xa;
          System.DateTime::get_Now(&uStack_d8,0,0);
          uVar2 = uStack_d0;
          uVar6 = uStack_d8;
          uStack_114 = uStack_d4;
          if (*(int *)(iStack_9c + 8) == 0) {
            pcStack_90 = (code *)0xb;
            func_0x00e899f0();
            uVar6 = extraout_r1;
            uStack_114 = extraout_r3;
          }
          uStack_118 = uVar2;
          pcStack_90 = (code *)0xc;
          uStack_110 = uVar6;
          func_0x00e97d5c(&uStack_bc,10);
          unaff_r6 = (code *)*puStack_b8;
          pcStack_90 = (code *)0xd;
          puStack_130 = puStack_b8;
          iStack_10c = (*unaff_r6)(uStack_bc,uStack_108,0,iStack_f0);
          pcStack_90 = (code *)0xe;
          System.DateTime::get_Now(&uStack_e4,0,0);
          pcStack_90 = (code *)0xf;
          puStack_130 = puStack_dc;
          uStack_12c = uStack_110;
          uStack_128 = uStack_114;
          uStack_124 = uStack_118;
          uStack_120 = 0;
          System.DateTime::op_Subtraction(auStack_ec,0,uStack_e4,uStack_e0);
          for (; iStack_f0 != iStack_10c; iStack_10c = iStack_10c + iVar4) {
            pcStack_90 = (code *)0x13;
            UnityEngine.Debug::Log(0,*puStack_104,0);
            if (*(int *)(iStack_9c + 8) == 0) {
              pcStack_90 = (code *)0x10;
              func_0x00e899f0();
            }
            pcStack_90 = (code *)0x11;
            func_0x00e97d5c(&uStack_b4,10);
            unaff_r6 = (code *)*puStack_b0;
            pcStack_90 = (code *)0x12;
            puStack_130 = puStack_b0;
            iVar4 = (*unaff_r6)(uStack_b4,uStack_108,iStack_10c,iStack_f0 - iStack_10c);
          }
        }
        pcStack_90 = (code *)0x14;
        iVar4 = Response::CreateResponse(0,uStack_f8,0);
        if (iVar4 == 0) {
          pcStack_90 = (code *)0x15;
          func_0x00e899f0();
          iVar4 = extraout_r2;
        }
        *(char *)(iVar4 + 8) = (char)uStack_f8;
        pcStack_90 = (code *)0x16;
        iStack_10c = iVar4;
        func_0x00e97d5c(&uStack_ac,4);
        pcStack_90 = (code *)0x17;
        (*(code *)*puStack_a8)(uStack_ac,uStack_108);
        iVar4 = *piStack_98;
        if (iVar4 == 0) {
          pcStack_90 = (code *)0x18;
          iVar4 = func_0x00e899f0();
        }
        iVar5 = *(int *)(iVar4 + 0x34);
        iVar4 = iStack_10c;
        if (iVar5 == 0) {
          pcStack_90 = (code *)0x19;
          iVar5 = func_0x00e899f0();
          iVar4 = extraout_r2_00;
        }
        pcStack_90 = (code *)0x1a;
        ReceivedPacketCache::AddPacket(iVar5,iVar4);
        pcStack_90 = (code *)0x1b;
        updatePacket(iStack_9c,iStack_f0);
      }
      piVar3 = piStack_98;
    } while (*(char *)(iStack_9c + 0xc) != '\0');
  }
  if (*piVar3 != 0) {
    *(undefined1 *)(*piVar3 + 0x41) = 1;
    *(undefined1 *)(iStack_9c + 0x18) = 1;
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  pcStack_90 = (code *)0xffffffff;
  iStack_f0 = func_0x00e899f0();
  pcStack_90 = (code *)0xffffffff;
  __Unwind_SjLj_Resume(iStack_f0);
  pcStack_90 = (code *)uVar7;
  func_0x00e899f0();
  pcStack_90 = unaff_r6;
  func_0x00e899f0();
  iVar4 = *(int *)(extraout_r3_00 + 100);
  if (cRam0141dd4c == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141dd4c = '\x01';
  }
  uStack_150 = 0;
  uStack_154 = 0;
  *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 1;
  puVar1 = PTR_DAT_0127c1ec;
  *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + extraout_r1_00 + 2;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_160,0,0);
  System.DateTime::op_Subtraction
            (&uStack_168,0,uStack_160,uStack_15c,uStack_158,*(undefined4 *)(iVar4 + 0x1c),
             *(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),0);
  uStack_150 = uStack_164;
  uStack_154 = uStack_168;
  dVar9 = (double)System.TimeSpan::get_TotalSeconds(&uStack_154,0);
  if (1.0 < (float)dVar9) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    uVar2 = *(undefined4 *)(iVar4 + 0x28);
    dVar9 = (double)System.TimeSpan::get_TotalSeconds(&uStack_154,0);
    if (iVar5 != 0) {
      uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      *(float *)(iVar5 + 0x2c) = (float)uVar8 / (float)dVar9;
      iVar5 = GameApp::GetInstance(0,0);
      uVar2 = *(undefined4 *)(iVar4 + 0x2c);
      dVar9 = (double)System.TimeSpan::get_TotalSeconds(&uStack_154,0);
      if (iVar5 != 0) {
        uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        *(float *)(iVar5 + 0x30) = (float)uVar8 / (float)dVar9;
        *(undefined8 *)(iVar4 + 0x28) = 0;
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&uStack_174,0,0);
        *(undefined4 *)(iVar4 + 0x24) = uStack_16c;
        *(undefined8 *)(iVar4 + 0x1c) = uStack_174;
        return;
      }
    }
    func_0x00e899f0();
    return;
  }
  return;
}



// void Receiver__updatePacket (Receiver_o* __this, uint8_t length, const MethodInfo* method);
// RVA 0x1a01b8

void Receiver::updatePacket(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  double dVar5;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141dd4c == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141dd4c = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  puVar1 = PTR_DAT_0127c1ec;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + param_2 + 2;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_30,0,0);
  System.DateTime::op_Subtraction
            (&uStack_38,0,uStack_30,uStack_2c,uStack_28,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0);
  uStack_20 = uStack_34;
  uStack_24 = uStack_38;
  dVar5 = (double)System.TimeSpan::get_TotalSeconds(&uStack_24,0);
  if ((float)dVar5 <= 1.0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  dVar5 = (double)System.TimeSpan::get_TotalSeconds(&uStack_24,0);
  if (iVar3 != 0) {
    uVar4 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    *(float *)(iVar3 + 0x2c) = (float)uVar4 / (float)dVar5;
    iVar3 = GameApp::GetInstance(0,0);
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    dVar5 = (double)System.TimeSpan::get_TotalSeconds(&uStack_24,0);
    if (iVar3 != 0) {
      uVar4 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      *(float *)(iVar3 + 0x30) = (float)uVar4 / (float)dVar5;
      *(undefined8 *)(param_1 + 0x28) = 0;
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_44,0,0);
      *(undefined4 *)(param_1 + 0x24) = uStack_3c;
      *(undefined8 *)(param_1 + 0x1c) = uStack_44;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



