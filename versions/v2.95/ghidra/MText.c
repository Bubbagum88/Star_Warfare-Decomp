// MText - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MText___ctor (MText_o* __this, const MethodInfo* method);
// RVA 0x100d6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MText::_ctor(MText *__this,void *method)

{
  return;
}



// void MText__Load (MText_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x100d74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MText::Load(MText *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  System_String *pSVar7;
  void *extraout_r2;
  int *extraout_r2_00;
  System_String *extraout_r2_01;
  System_String *extraout_r3;
  System_String *extraout_r3_00;
  uint uStack_c0;
  System_String *pSStack_bc;
  System_IO_BinaryReader *pSStack_b8;
  int iStack_b4;
  int *piStack_b0;
  void *pvStack_ac;
  MText *pMStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cee4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259d14;
  puStack_70 = &UNK_00104fc7;
  pMStack_a8 = __this;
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
  if (br == (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  pSStack_b8 = br;
  func_0x00e97d5c(&uStack_a4,0x12,br);
  uStack_90 = 3;
  pvStack_ac = (void *)(*(code *)*puStack_a0)(uStack_a4);
  if (0 < (int)pvStack_ac) {
    piStack_b0 = *(int **)PTR_DAT_0127c37c;
    uStack_90 = 5;
    func_0x00e87108();
    uStack_90 = 6;
    pvVar4 = (void *)func_0x00e860a0(piStack_b0,pvStack_ac);
    puVar1 = PTR_DAT_0127c75c;
    pMStack_a8->strData = pvVar4;
    piStack_b0 = *(int **)puVar1;
    uStack_90 = 7;
    func_0x00e87108();
    uStack_90 = 8;
    pvVar4 = (void *)func_0x00e860a0(piStack_b0,pvStack_ac);
    pMStack_a8->nColor = pvVar4;
    iVar5 = 4;
    pvVar4 = extraout_r2;
    do {
      piStack_b0 = pMStack_a8->strData;
      uStack_90 = 0x14;
      iStack_b4 = iVar5;
      pSVar7 = Res2DManager::ReadUncode(piStack_b0,pSStack_b8,pvVar4);
      piVar6 = piStack_b0;
      if (piStack_b0 == (int *)0x0) {
        uStack_90 = 9;
        func_0x00e899f0();
        piVar6 = extraout_r2_00;
        pSVar7 = extraout_r3;
      }
      uStack_c0 = iStack_b4 - 4;
      if ((uint)piVar6[3] <= uStack_c0) {
        uStack_90 = 10;
        pSStack_bc = pSVar7;
        func_0x00e89b48();
        uStack_90 = 0xb;
        func_0x00e89944();
        pSVar7 = pSStack_bc;
      }
      if (pSVar7 != (System_String *)0x0) {
        uStack_90 = 0xc;
        pSStack_bc = pSVar7;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_b0 + 0x18),pSVar7->klass);
        pSVar7 = pSStack_bc;
        if (iVar5 == 0) {
          uStack_90 = 0xd;
          func_0x00e89c8c();
          uStack_90 = 0xe;
          func_0x000eea40();
          pSVar7 = extraout_r3_00;
        }
      }
      piStack_b0[iStack_b4] = (int)pSVar7;
      piStack_b0 = pMStack_a8->nColor;
      uStack_90 = 0xf;
      func_0x00e97d5c(&uStack_9c,0x13,pSStack_b8);
      uStack_90 = 0x10;
      pSVar7 = (System_String *)(*(code *)*puStack_98)(uStack_9c);
      piVar6 = piStack_b0;
      if (piStack_b0 == (void *)0x0) {
        uStack_90 = 0x11;
        piVar6 = (int *)func_0x00e899f0();
        pSVar7 = extraout_r2_01;
      }
      if (*(uint *)((int)piVar6 + 0xc) <= uStack_c0) {
        uStack_90 = 0x12;
        pSStack_bc = pSVar7;
        func_0x00e89b48();
        uStack_90 = 0x13;
        func_0x00e89944();
        pSVar7 = pSStack_bc;
      }
      *(System_String **)((int)piStack_b0 + iStack_b4 * 4) = pSVar7;
      iVar5 = iStack_b4 + 1;
      pvVar4 = pvStack_ac;
    } while (iStack_b4 + -3 < (int)pvStack_ac);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MText__Free (MText_o* __this, const MethodInfo* method);
// RVA 0x101050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MText::Free(MText *__this,void *method)

{
  __this->strData = (void *)0x0;
  __this->nColor = (void *)0x0;
  return;
}



