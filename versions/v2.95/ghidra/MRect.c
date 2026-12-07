// MRect - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MRect___ctor (MRect_o* __this, const MethodInfo* method);
// RVA 0x100724

void MRect::_ctor(void)

{
  return;
}



// void MRect__Load (MRect_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x10072c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MRect::Load(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  int extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  undefined4 *extraout_r2_05;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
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
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cee0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iStack_78 = _DAT_00104cd8 + 0x104768;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00104cdc | 1) + 0x104782;
  iStack_d8 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x177);
    *(undefined4 *)PTR_DAT_0127d684 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141cee0 = '\x01';
  }
  if (param_2 == 0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  iStack_e4 = param_2;
  func_0x00e97d5c(&uStack_d4,0x12,param_2);
  uStack_90 = 3;
  iStack_dc = (*(code *)*puStack_d0)(uStack_d4);
  if (0 < iStack_dc) {
    puStack_e0 = (undefined4 *)PTR_DAT_0127d7c4;
    iStack_e8 = *(int *)PTR_DAT_0127d7c4;
    uStack_90 = 5;
    func_0x00e87108();
    uStack_90 = 6;
    uVar3 = func_0x00e860a0(iStack_e8,iStack_dc);
    *(undefined4 *)(iStack_d8 + 8) = uVar3;
    iStack_e8 = *puStack_e0;
    uStack_90 = 7;
    func_0x00e87108();
    uStack_90 = 8;
    uVar3 = func_0x00e860a0(iStack_e8,iStack_dc);
    puVar1 = PTR_DAT_0127d684;
    *(undefined4 *)(iStack_d8 + 0xc) = uVar3;
    iStack_e8 = *(int *)puVar1;
    uStack_90 = 9;
    func_0x00e87108();
    uStack_90 = 10;
    uVar3 = func_0x00e860a0(iStack_e8,iStack_dc);
    puVar1 = PTR_DAT_0127c75c;
    puStack_ec = (undefined4 *)PTR_DAT_0127c75c;
    *(undefined4 *)(iStack_d8 + 0x10) = uVar3;
    iStack_e8 = *(int *)puVar1;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    uVar3 = func_0x00e860a0(iStack_e8,iStack_dc);
    puVar1 = PTR_DAT_0127ca38;
    *(undefined4 *)(iStack_d8 + 0x14) = uVar3;
    iStack_e8 = *(int *)puVar1;
    uStack_90 = 0xd;
    func_0x00e87108();
    uStack_90 = 0xe;
    uVar3 = func_0x00e860a0(iStack_e8,iStack_dc);
    *(undefined4 *)(iStack_d8 + 0x18) = uVar3;
    iStack_e8 = *puStack_ec;
    uStack_90 = 0xf;
    func_0x00e87108();
    uStack_90 = 0x10;
    uVar3 = func_0x00e860a0(iStack_e8,iStack_dc);
    *(undefined4 *)(iStack_d8 + 0x1c) = uVar3;
    puStack_e0 = (undefined4 *)*puStack_e0;
    uStack_90 = 0x11;
    func_0x00e87108();
    uStack_90 = 0x12;
    uVar3 = func_0x00e860a0(puStack_e0,iStack_dc);
    *(undefined4 *)(iStack_d8 + 0x20) = uVar3;
    puStack_e0 = (undefined4 *)0x0;
    do {
      iStack_e8 = *(int *)(iStack_d8 + 8);
      uStack_90 = 0x13;
      func_0x00e97d5c(&uStack_cc,0x12,iStack_e4);
      uStack_90 = 0x14;
      puVar4 = (undefined4 *)(*(code *)*puStack_c8)(uStack_cc);
      iVar5 = iStack_e8;
      if (iStack_e8 == 0) {
        uStack_90 = 0x15;
        iVar5 = func_0x00e899f0();
        puVar4 = extraout_r2;
      }
      if (*(uint *)(iVar5 + 0xc) <= puStack_e0) {
        uStack_90 = 0x16;
        puStack_ec = puVar4;
        func_0x00e89b48();
        uStack_90 = 0x17;
        func_0x00e89944();
        puVar4 = puStack_ec;
      }
      *(short *)(iStack_e8 + (int)puStack_e0 * 2 + 0x10) = (short)puVar4;
      iStack_e8 = *(int *)(iStack_d8 + 0xc);
      uStack_90 = 0x18;
      func_0x00e97d5c(&uStack_c4,0x12,iStack_e4);
      uStack_90 = 0x19;
      puVar4 = (undefined4 *)(*(code *)*puStack_c0)(uStack_c4);
      iVar5 = iStack_e8;
      if (iStack_e8 == 0) {
        uStack_90 = 0x1a;
        iVar5 = func_0x00e899f0();
        puVar4 = extraout_r2_00;
      }
      if (*(uint *)(iVar5 + 0xc) <= puStack_e0) {
        uStack_90 = 0x1b;
        puStack_ec = puVar4;
        func_0x00e89b48();
        uStack_90 = 0x1c;
        func_0x00e89944();
        puVar4 = puStack_ec;
      }
      *(short *)(iStack_e8 + (int)puStack_e0 * 2 + 0x10) = (short)puVar4;
      uStack_90 = 0x1d;
      func_0x00e97d5c(&uStack_bc,0xd,iStack_e4);
      uStack_90 = 0x1e;
      iVar5 = (*(code *)*puStack_b8)(uStack_bc);
      if (iVar5 == 1) {
        iVar5 = *(int *)(iStack_d8 + 0x10);
        if (*(int *)(iStack_d8 + 0x10) == 0) {
          uStack_90 = 0x1f;
          func_0x00e899f0();
          iVar5 = extraout_r2_02;
        }
        iStack_e8 = iVar5;
        if (*(uint *)(iStack_e8 + 0xc) <= puStack_e0) {
          uStack_90 = 0x20;
          func_0x00e89b48();
          uStack_90 = 0x21;
          func_0x00e89944();
        }
        *(undefined1 *)((int)puStack_e0 + iStack_e8 + 0x10) = 1;
      }
      iStack_e8 = *(int *)(iStack_d8 + 0x14);
      uStack_90 = 0x22;
      func_0x00e97d5c(&uStack_b4,0x13,iStack_e4);
      uStack_90 = 0x23;
      puVar4 = (undefined4 *)(*(code *)*puStack_b0)(uStack_b4);
      iVar5 = iStack_e8;
      if (iStack_e8 == 0) {
        uStack_90 = 0x24;
        iVar5 = func_0x00e899f0();
        puVar4 = extraout_r2_01;
      }
      if (*(uint *)(iVar5 + 0xc) <= puStack_e0) {
        uStack_90 = 0x25;
        puStack_ec = puVar4;
        func_0x00e89b48();
        uStack_90 = 0x26;
        func_0x00e89944();
        puVar4 = puStack_ec;
      }
      *(undefined4 **)(iStack_e8 + (int)puStack_e0 * 4 + 0x10) = puVar4;
      iStack_e8 = *(int *)(iStack_d8 + 0x18);
      uStack_90 = 0x27;
      func_0x00e97d5c(&uStack_ac,0xd,iStack_e4);
      uStack_90 = 0x28;
      puVar4 = (undefined4 *)(*(code *)*puStack_a8)(uStack_ac);
      iVar5 = iStack_e8;
      if (iStack_e8 == 0) {
        uStack_90 = 0x29;
        iVar5 = func_0x00e899f0();
        puVar4 = extraout_r2_03;
      }
      if (*(uint *)(iVar5 + 0xc) <= puStack_e0) {
        uStack_90 = 0x2a;
        puStack_ec = puVar4;
        func_0x00e89b48();
        uStack_90 = 0x2b;
        func_0x00e89944();
        puVar4 = puStack_ec;
      }
      *(char *)((int)puStack_e0 + iStack_e8 + 0x10) = (char)puVar4;
      iStack_e8 = *(int *)(iStack_d8 + 0x1c);
      uStack_90 = 0x2c;
      func_0x00e97d5c(&uStack_a4,0x13,iStack_e4);
      uStack_90 = 0x2d;
      puVar4 = (undefined4 *)(*(code *)*puStack_a0)(uStack_a4);
      iVar5 = iStack_e8;
      if (iStack_e8 == 0) {
        uStack_90 = 0x2e;
        iVar5 = func_0x00e899f0();
        puVar4 = extraout_r2_04;
      }
      if (*(uint *)(iVar5 + 0xc) <= puStack_e0) {
        uStack_90 = 0x2f;
        puStack_ec = puVar4;
        func_0x00e89b48();
        uStack_90 = 0x30;
        func_0x00e89944();
        puVar4 = puStack_ec;
      }
      *(undefined4 **)(iStack_e8 + (int)puStack_e0 * 4 + 0x10) = puVar4;
      iStack_e8 = *(int *)(iStack_d8 + 0x20);
      uStack_90 = 0x31;
      func_0x00e97d5c(&uStack_9c,0x12,iStack_e4);
      uStack_90 = 0x32;
      puVar4 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c);
      iVar5 = iStack_e8;
      if (iStack_e8 == 0) {
        uStack_90 = 0x33;
        iVar5 = func_0x00e899f0();
        puVar4 = extraout_r2_05;
      }
      if (*(uint *)(iVar5 + 0xc) <= puStack_e0) {
        uStack_90 = 0x34;
        puStack_ec = puVar4;
        func_0x00e89b48();
        uStack_90 = 0x35;
        func_0x00e89944();
        puVar4 = puStack_ec;
      }
      iVar5 = (int)puStack_e0 * 2;
      puStack_e0 = (undefined4 *)((int)puStack_e0 + 1);
      *(short *)(iStack_e8 + iVar5 + 0x10) = (short)puVar4;
    } while ((int)puStack_e0 < iStack_dc);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MRect__Free (MRect_o* __this, const MethodInfo* method);
// RVA 0x100ce0

void MRect::Free(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



// UnityEngine_Vector2_o MRect__GetSize (MRect_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x100cf4

void MRect::GetSize(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(param_2 + 0xc);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *param_1 = 0;
      param_1[1] = 0;
      iVar2 = (int)*(short *)(iVar2 + param_3 * 2 + 0x10);
      iVar1 = (int)*(short *)(iVar1 + param_3 * 2 + 0x10);
      uVar3 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      UnityEngine.Vector2::_ctor(param_1,(int)uVar3,(int)uVar4,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



