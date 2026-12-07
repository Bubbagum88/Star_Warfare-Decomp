// MLine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MLine___ctor (MLine_o* __this, const MethodInfo* method);
// RVA 0x1001fc

void MLine::_ctor(void)

{
  return;
}



// void MLine__Load (MLine_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x100204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MLine::Load(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined1 auStack_f0 [12];
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  int iStack_d0;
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
  
  cVar2 = cRam0141cedc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iStack_78 = _DAT_00104708 + 0x104240;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0010470c | 1) + 0x10425a;
  iStack_d0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141cedc = '\x01';
  }
  if (param_2 == 0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  iStack_dc = param_2;
  func_0x00e97d5c(&uStack_cc,0x12,param_2);
  uStack_90 = 3;
  iStack_d4 = (*(code *)*puStack_c8)(uStack_cc);
  if (0 < iStack_d4) {
    puStack_d8 = *(undefined4 **)PTR_DAT_0127c75c;
    uStack_90 = 5;
    func_0x00e87108();
    uStack_90 = 6;
    uVar3 = func_0x00e860a0(puStack_d8,iStack_d4);
    puVar1 = PTR_DAT_0127ca38;
    *(undefined4 *)(iStack_d0 + 8) = uVar3;
    puStack_d8 = *(undefined4 **)puVar1;
    uStack_90 = 7;
    func_0x00e87108();
    uStack_90 = 8;
    uVar3 = func_0x00e860a0(puStack_d8,iStack_d4);
    puVar1 = PTR_DAT_0127d7c4;
    puStack_d8 = (undefined4 *)PTR_DAT_0127d7c4;
    *(undefined4 *)(iStack_d0 + 0xc) = uVar3;
    iStack_e0 = *(int *)puVar1;
    uStack_90 = 9;
    func_0x00e87108();
    uStack_90 = 10;
    uVar3 = func_0x00e860a0(iStack_e0,iStack_d4);
    *(undefined4 *)(iStack_d0 + 0x10) = uVar3;
    iStack_e0 = *puStack_d8;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    uVar3 = func_0x00e860a0(iStack_e0,iStack_d4);
    *(undefined4 *)(iStack_d0 + 0x14) = uVar3;
    iStack_e0 = *puStack_d8;
    uStack_90 = 0xd;
    func_0x00e87108();
    uStack_90 = 0xe;
    uVar3 = func_0x00e860a0(iStack_e0,iStack_d4);
    *(undefined4 *)(iStack_d0 + 0x18) = uVar3;
    puStack_d8 = (undefined4 *)*puStack_d8;
    uStack_90 = 0xf;
    func_0x00e87108();
    uStack_90 = 0x10;
    uVar3 = func_0x00e860a0(puStack_d8,iStack_d4);
    *(undefined4 *)(iStack_d0 + 0x1c) = uVar3;
    puStack_d8 = (undefined4 *)0x0;
    do {
      iStack_e0 = *(int *)(iStack_d0 + 8);
      uStack_90 = 0x11;
      func_0x00e97d5c(&uStack_c4,0x13,iStack_dc);
      uStack_90 = 0x12;
      uVar3 = (*(code *)*puStack_c0)(uStack_c4);
      iVar4 = iStack_e0;
      if (iStack_e0 == 0) {
        uStack_90 = 0x13;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_r2;
      }
      if (*(uint *)(iVar4 + 0xc) <= puStack_d8) {
        uStack_90 = 0x14;
        uStack_e4 = uVar3;
        func_0x00e89b48();
        uStack_90 = 0x15;
        func_0x00e89944();
        uVar3 = uStack_e4;
      }
      *(undefined4 *)(iStack_e0 + (int)puStack_d8 * 4 + 0x10) = uVar3;
      iStack_e0 = *(int *)(iStack_d0 + 0xc);
      uStack_90 = 0x16;
      func_0x00e97d5c(&uStack_bc,0xd,iStack_dc);
      uStack_90 = 0x17;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      iVar4 = iStack_e0;
      if (iStack_e0 == 0) {
        uStack_90 = 0x18;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_r2_00;
      }
      if (*(uint *)(iVar4 + 0xc) <= puStack_d8) {
        uStack_90 = 0x19;
        uStack_e4 = uVar3;
        func_0x00e89b48();
        uStack_90 = 0x1a;
        func_0x00e89944();
        uVar3 = uStack_e4;
      }
      *(char *)((int)puStack_d8 + iStack_e0 + 0x10) = (char)uVar3;
      iStack_e0 = *(int *)(iStack_d0 + 0x10);
      uStack_90 = 0x1b;
      func_0x00e97d5c(&uStack_b4,0x12,iStack_dc);
      uStack_90 = 0x1c;
      uVar3 = (*(code *)*puStack_b0)(uStack_b4);
      iVar4 = iStack_e0;
      if (iStack_e0 == 0) {
        uStack_90 = 0x1d;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_r2_01;
      }
      if (*(uint *)(iVar4 + 0xc) <= puStack_d8) {
        uStack_90 = 0x1e;
        uStack_e4 = uVar3;
        func_0x00e89b48();
        uStack_90 = 0x1f;
        func_0x00e89944();
        uVar3 = uStack_e4;
      }
      *(short *)(iStack_e0 + (int)puStack_d8 * 2 + 0x10) = (short)uVar3;
      iStack_e0 = *(int *)(iStack_d0 + 0x14);
      uStack_90 = 0x20;
      func_0x00e97d5c(&uStack_ac,0x12,iStack_dc);
      uStack_90 = 0x21;
      uVar3 = (*(code *)*puStack_a8)(uStack_ac);
      iVar4 = iStack_e0;
      if (iStack_e0 == 0) {
        uStack_90 = 0x22;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_r2_02;
      }
      if (*(uint *)(iVar4 + 0xc) <= puStack_d8) {
        uStack_90 = 0x23;
        uStack_e4 = uVar3;
        func_0x00e89b48();
        uStack_90 = 0x24;
        func_0x00e89944();
        uVar3 = uStack_e4;
      }
      *(short *)(iStack_e0 + (int)puStack_d8 * 2 + 0x10) = (short)uVar3;
      iStack_e0 = *(int *)(iStack_d0 + 0x18);
      uStack_90 = 0x25;
      func_0x00e97d5c(&uStack_a4,0x12,iStack_dc);
      uStack_90 = 0x26;
      uVar3 = (*(code *)*puStack_a0)(uStack_a4);
      iVar4 = iStack_e0;
      if (iStack_e0 == 0) {
        uStack_90 = 0x27;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_r2_03;
      }
      if (*(uint *)(iVar4 + 0xc) <= puStack_d8) {
        uStack_90 = 0x28;
        uStack_e4 = uVar3;
        func_0x00e89b48();
        uStack_90 = 0x29;
        func_0x00e89944();
        uVar3 = uStack_e4;
      }
      *(short *)(iStack_e0 + (int)puStack_d8 * 2 + 0x10) = (short)uVar3;
      iStack_e0 = *(int *)(iStack_d0 + 0x1c);
      uStack_90 = 0x2a;
      func_0x00e97d5c(&uStack_9c,0x12,iStack_dc);
      uStack_90 = 0x2b;
      uVar3 = (*(code *)*puStack_98)(uStack_9c);
      iVar4 = iStack_e0;
      if (iStack_e0 == 0) {
        uStack_90 = 0x2c;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_r2_04;
      }
      if (*(uint *)(iVar4 + 0xc) <= puStack_d8) {
        uStack_90 = 0x2d;
        uStack_e4 = uVar3;
        func_0x00e89b48();
        uStack_90 = 0x2e;
        func_0x00e89944();
        uVar3 = uStack_e4;
      }
      iVar4 = (int)puStack_d8 * 2;
      puStack_d8 = (undefined4 *)((int)puStack_d8 + 1);
      *(short *)(iStack_e0 + iVar4 + 0x10) = (short)uVar3;
    } while ((int)puStack_d8 < iStack_d4);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MLine__Free (MLine_o* __this, const MethodInfo* method);
// RVA 0x100710

void MLine::Free(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



