// MText - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MText___ctor (MText_o* __this, const MethodInfo* method);
// RVA 0x100d6c

void MText::_ctor(void)

{
  return;
}



// void MText__Load (MText_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x100d74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MText::Load(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r3;
  undefined4 *extraout_r3_00;
  uint uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  int iStack_b4;
  int *piStack_b0;
  int iStack_ac;
  int iStack_a8;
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
  
  cVar2 = cRam0141cee4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_c0;
  iStack_78 = _DAT_00105048 + 0x104dae;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0010504c | 1) + 0x104dc6;
  iStack_a8 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141cee4 = '\x01';
  }
  if (param_2 == 0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  iStack_b8 = param_2;
  func_0x00e97d5c(&uStack_a4,0x12,param_2);
  uStack_90 = 3;
  iStack_ac = (*(code *)*puStack_a0)(uStack_a4);
  if (0 < iStack_ac) {
    piStack_b0 = *(int **)PTR_DAT_0127c37c;
    uStack_90 = 5;
    func_0x00e87108();
    uStack_90 = 6;
    uVar3 = func_0x00e860a0(piStack_b0,iStack_ac);
    puVar1 = PTR_DAT_0127c75c;
    *(undefined4 *)(iStack_a8 + 8) = uVar3;
    piStack_b0 = *(int **)puVar1;
    uStack_90 = 7;
    func_0x00e87108();
    uStack_90 = 8;
    uVar3 = func_0x00e860a0(piStack_b0,iStack_ac);
    *(undefined4 *)(iStack_a8 + 0xc) = uVar3;
    iVar4 = 4;
    do {
      piStack_b0 = *(int **)(iStack_a8 + 8);
      uStack_90 = 0x14;
      iStack_b4 = iVar4;
      puVar6 = (undefined4 *)Res2DManager::ReadUncode(piStack_b0,iStack_b8);
      piVar5 = piStack_b0;
      if (piStack_b0 == (int *)0x0) {
        uStack_90 = 9;
        func_0x00e899f0();
        piVar5 = extraout_r2;
        puVar6 = extraout_r3;
      }
      uStack_c0 = iStack_b4 - 4;
      if ((uint)piVar5[3] <= uStack_c0) {
        uStack_90 = 10;
        puStack_bc = puVar6;
        func_0x00e89b48();
        uStack_90 = 0xb;
        func_0x00e89944();
        puVar6 = puStack_bc;
      }
      if (puVar6 != (undefined4 *)0x0) {
        uStack_90 = 0xc;
        puStack_bc = puVar6;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_b0 + 0x18),*puVar6);
        puVar6 = puStack_bc;
        if (iVar4 == 0) {
          uStack_90 = 0xd;
          func_0x00e89c8c();
          uStack_90 = 0xe;
          func_0x000eea40();
          puVar6 = extraout_r3_00;
        }
      }
      piStack_b0[iStack_b4] = (int)puVar6;
      piStack_b0 = *(int **)(iStack_a8 + 0xc);
      uStack_90 = 0xf;
      func_0x00e97d5c(&uStack_9c,0x13,iStack_b8);
      uStack_90 = 0x10;
      puVar6 = (undefined4 *)(*(code *)*puStack_98)(uStack_9c);
      piVar5 = piStack_b0;
      if (piStack_b0 == (int *)0x0) {
        uStack_90 = 0x11;
        piVar5 = (int *)func_0x00e899f0();
        puVar6 = extraout_r2_00;
      }
      if (*(uint *)((int)piVar5 + 0xc) <= uStack_c0) {
        uStack_90 = 0x12;
        puStack_bc = puVar6;
        func_0x00e89b48();
        uStack_90 = 0x13;
        func_0x00e89944();
        puVar6 = puStack_bc;
      }
      *(undefined4 **)((int)piStack_b0 + iStack_b4 * 4) = puVar6;
      iVar4 = iStack_b4 + 1;
    } while (iStack_b4 + -3 < iStack_ac);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MText__Free (MText_o* __this, const MethodInfo* method);
// RVA 0x101050

void MText::Free(int param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}



