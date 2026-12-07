// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIControlVisible___ctor (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0xec1dc

void UIControlVisible::_ctor(int param_1)

{
  UIControl::_ctor();
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// void UIControlVisible__CreateSprite (UIControlVisible_o* __this, int32_t count, const MethodInfo* method);
// RVA 0xf81e0

void UIControlVisible::CreateSprite(int param_1,int param_2)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  uint uVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  int iStack_ac;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int iStack_58;
  undefined *puStack_54;
  int iStack_50;
  uint uStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  int iStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  int *piStack_28;
  int iStack_24;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar3;
    cRam0141ce0c = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127d8ac;
  func_0x00e87108(uVar3);
  piVar4 = (int *)func_0x00e860a0(uVar3,param_2);
  *(int **)(param_1 + 0x34) = piVar4;
  puVar2 = PTR_DAT_0127d8b0;
  if (param_2 < 1) {
    return;
  }
  uVar10 = 0;
  while( true ) {
    puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
    UISpriteSet::_ctor();
    if (piVar4 == (int *)0x0) break;
    if ((uint)piVar4[3] <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar5 != (undefined4 *)0x0) &&
       (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar5), iVar6 == 0))
    goto LAB_000fc2ac;
    piVar4[uVar10 + 4] = (int)puVar5;
    if (param_2 <= (int)(uVar10 + 1)) {
      return;
    }
    piVar4 = *(int **)(param_1 + 0x34);
    uVar10 = uVar10 + 1;
  }
  func_0x00e899f0();
LAB_000fc2ac:
  func_0x00e89c8c();
  uVar11 = func_0x000eea40();
  uVar9 = (uint)((ulonglong)uVar11 >> 0x20);
  iStack_24 = 0xfc2b5;
  iVar6 = *(int *)((int)uVar11 + 0x34);
  iStack_38 = param_1;
  uStack_34 = uVar10;
  puStack_30 = puVar5;
  piStack_2c = piVar4;
  piStack_28 = piVar1;
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar6 + uVar9 * 4 + 0x10);
    if (iVar7 != 0) {
      UISpriteSet::AddSprites(iVar7,extraout_r2,extraout_r3,unaff_r8);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  uStack_40 = 0xfc2f5;
  puStack_54 = puVar2;
  iStack_58 = param_2;
  iStack_50 = iVar6;
  uStack_48 = uVar9;
  ppiStack_44 = &piStack_28;
  if (cRam0141ce8c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce8c = '\x01';
  }
  iVar6 = func_0x00e919f4(uVar3);
  UISpriteX::_ctor();
  if (iVar6 != 0) {
    *(int *)(iVar6 + 8) = iVar7;
    *(undefined4 *)(iVar6 + 0xc) = extraout_r2_00;
    *(int *)(iVar6 + 0x10) = extraout_r3_00;
  }
  if (iVar6 == 0 || iVar7 == 0) goto LAB_000fc422;
  uVar3 = UnitUI::GetMaterialIndex(iVar7,0,extraout_r2_00,extraout_r3_00);
  *(undefined4 *)(iVar6 + 0x34) = uVar3;
  *(undefined1 *)(iVar6 + 0x6c) = 1;
  UnitUI::GetModuleRect(&uStack_74,iVar7,0,extraout_r2_00);
  *(undefined4 *)(iVar6 + 0x3c) = uStack_74;
  *(undefined4 *)(iVar6 + 0x40) = uStack_70;
  *(undefined4 *)(iVar6 + 0x44) = uStack_6c;
  *(undefined4 *)(iVar6 + 0x48) = uStack_68;
  *(undefined1 *)(iVar6 + 0x6c) = 1;
  UnitUI::GetModuleSize(&uStack_7c,iVar7,0,extraout_r2_00);
  *(undefined4 *)(iVar6 + 0x14) = uStack_7c;
  *(undefined4 *)(iVar6 + 0x18) = uStack_78;
  *(undefined1 *)(iVar6 + 100) = 1;
  if (*(char *)(iVar6 + 0x6d) != '\0') {
    *(undefined1 *)(iVar6 + 0x6c) = 1;
  }
  iVar8 = UnitUI::GetModuleRotation(iVar7,0,extraout_r2_00,extraout_r3_00);
  if (iVar8 == 5) {
    *(undefined1 *)(iVar6 + 0x4d) = 1;
LAB_000fc3d6:
    *(undefined1 *)(iVar6 + 0x6c) = 1;
  }
  else if (iVar8 == 4) {
    *(undefined1 *)(iVar6 + 0x4c) = 1;
    goto LAB_000fc3d6;
  }
  UnitUI::GetModulePosition(&uStack_84,iVar7,0,extraout_r2_00);
  *(undefined4 *)(iVar6 + 0x1c) = uStack_84;
  *(undefined4 *)(iVar6 + 0x20) = uStack_80;
  *(undefined1 *)(iVar6 + 100) = 1;
  if (*(char *)(iVar6 + 0x6d) != '\0') {
    *(undefined1 *)(iVar6 + 0x6c) = 1;
  }
  iStack_8c = extraout_r3_00;
  if (*(int *)((int)uVar11 + 8) != 0) {
    func_0x00e97d5c(&uStack_64,0x1e);
    (*(code *)*puStack_60)(uStack_64,iVar6);
    return;
  }
LAB_000fc422:
  uVar11 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar6 = *(int *)((int)uVar11 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar6 + uVar10 * 4 + 0x10);
    if (iVar6 != 0) {
      if (iStack_88 != 0) {
        iVar7 = iStack_88 + iStack_8c;
        do {
          UISpriteSet::AddSprites(iVar6,extraout_r2_01,extraout_r3_01,iStack_8c);
          iStack_8c = iStack_8c + 1;
        } while (iStack_8c < iVar7);
      }
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  if (iStack_ac != 0) {
    iVar6 = extraout_r3_02;
    do {
      UISpriteSet::AddSprites((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_02,iVar6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_ac + extraout_r3_02);
  }
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf82b4

void UIControlVisible::AddSprites
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int iVar5;
  undefined8 uVar6;
  int iStack_8c;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + param_2 * 4 + 0x10);
    if (iVar5 != 0) {
      UISpriteSet::AddSprites(iVar5,param_3,param_4,param_5);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  uStack_3c = param_4;
  if (cRam0141ce8c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar1;
    cRam0141ce8c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  UISpriteX::_ctor();
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar5;
    *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
    *(int *)(iVar2 + 0x10) = extraout_r3;
  }
  if (iVar2 == 0 || iVar5 == 0) goto LAB_000fc422;
  uVar1 = UnitUI::GetMaterialIndex(iVar5,0,extraout_r2,extraout_r3);
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  *(undefined1 *)(iVar2 + 0x6c) = 1;
  UnitUI::GetModuleRect(&uStack_54,iVar5,0,extraout_r2);
  *(undefined4 *)(iVar2 + 0x3c) = uStack_54;
  *(undefined4 *)(iVar2 + 0x40) = uStack_50;
  *(undefined4 *)(iVar2 + 0x44) = uStack_4c;
  *(undefined4 *)(iVar2 + 0x48) = uStack_48;
  *(undefined1 *)(iVar2 + 0x6c) = 1;
  UnitUI::GetModuleSize(&uStack_5c,iVar5,0,extraout_r2);
  *(undefined4 *)(iVar2 + 0x14) = uStack_5c;
  *(undefined4 *)(iVar2 + 0x18) = uStack_58;
  *(undefined1 *)(iVar2 + 100) = 1;
  if (*(char *)(iVar2 + 0x6d) != '\0') {
    *(undefined1 *)(iVar2 + 0x6c) = 1;
  }
  iVar3 = UnitUI::GetModuleRotation(iVar5,0,extraout_r2,extraout_r3);
  if (iVar3 == 5) {
    *(undefined1 *)(iVar2 + 0x4d) = 1;
LAB_000fc3d6:
    *(undefined1 *)(iVar2 + 0x6c) = 1;
  }
  else if (iVar3 == 4) {
    *(undefined1 *)(iVar2 + 0x4c) = 1;
    goto LAB_000fc3d6;
  }
  UnitUI::GetModulePosition(&uStack_64,iVar5,0,extraout_r2);
  *(undefined4 *)(iVar2 + 0x1c) = uStack_64;
  *(undefined4 *)(iVar2 + 0x20) = uStack_60;
  *(undefined1 *)(iVar2 + 100) = 1;
  if (*(char *)(iVar2 + 0x6d) != '\0') {
    *(undefined1 *)(iVar2 + 0x6c) = 1;
  }
  iStack_6c = extraout_r3;
  if (*(int *)((int)uVar6 + 8) != 0) {
    func_0x00e97d5c(&uStack_44,0x1e);
    (*(code *)*puStack_40)(uStack_44,iVar2);
    return;
  }
LAB_000fc422:
  uVar6 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)((int)uVar6 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
    if (iVar5 != 0) {
      if (iStack_68 != 0) {
        iVar2 = iStack_68 + iStack_6c;
        do {
          UISpriteSet::AddSprites(iVar5,extraout_r2_00,extraout_r3_00,iStack_6c);
          iStack_6c = iStack_6c + 1;
        } while (iStack_6c < iVar2);
      }
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  if (iStack_8c != 0) {
    iVar5 = extraout_r3_01;
    do {
      UISpriteSet::AddSprites((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_r2_01,iVar5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iStack_8c + extraout_r3_01);
  }
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xf8428

void UIControlVisible::AddSprites
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
               int param_6)

{
  undefined4 extraout_r2;
  int extraout_r3;
  int iVar1;
  undefined8 uVar2;
  int iStack_20;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      if (param_6 != 0) {
        param_6 = param_6 + param_5;
        do {
          UISpriteSet::AddSprites(iVar1,param_3,param_4,param_5);
          param_5 = param_5 + 1;
        } while (param_5 < param_6);
      }
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  if (iStack_20 != 0) {
    iVar1 = extraout_r3;
    do {
      UISpriteSet::AddSprites((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_20 + extraout_r3);
  }
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf84ac

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIControlVisible::AddSprites
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  int iVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *****pppppuVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined4 uVar19;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 *****pppppuStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 ****ppppuStack_24;
  undefined4 uStack_20;
  undefined4 ***pppuStack_1c;
  
  iVar8 = *(int *)(param_1 + 0x34);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = *(int *)(iVar8 + param_2 * 4 + 0x10);
    if (iVar8 != 0) {
      UISpriteSet::AddSprites(iVar8,param_3,param_4,param_5);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uStack_20 = 0xfc4ed;
  uStack_3c = param_4;
  ppppuStack_24 = (undefined4 ****)(auStack_40 + 0x38);
  if (extraout_r3 != 0) {
    for (uVar11 = 0; (int)uVar11 < (int)*(uint *)(extraout_r3 + 0xc); uVar11 = uVar11 + 1) {
      if (*(uint *)(extraout_r3 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UISpriteSet::AddSprites
                ((int)uVar21,uVar3,extraout_r2,*(undefined1 *)(extraout_r3 + 0x10 + uVar11));
    }
    return;
  }
  uVar22 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar22 >> 0x20);
  uStack_44 = 0xfc535;
  pppppuVar16 = &pppppuStack_48;
  iVar8 = *(int *)((int)uVar22 + 0x34);
  uStack_50 = param_3;
  uStack_4c = param_2;
  pppppuStack_48 = &ppppuStack_24;
  if (iVar8 != 0) {
    uStack_58 = extraout_r2;
    iStack_54 = extraout_r3;
    if (*(uint *)(iVar8 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar8 + uVar11 * 4 + 0x10);
    uVar22 = CONCAT44(extraout_r2_00,iVar2);
    if (iVar2 != 0) {
      puVar5 = (undefined4 *)auStack_40;
      uVar19 = extraout_r3_00;
      iVar8 = iStack_54;
      uVar7 = uStack_50;
      uVar11 = uStack_4c;
      pppppuVar16 = pppppuStack_48;
      uVar10 = uStack_44;
      goto code_r0x000fc574;
    }
  }
  puVar5 = &uStack_58;
  uVar10 = 0xfc575;
  uVar22 = func_0x00e899f0();
  uVar19 = extraout_r2_01;
  uVar7 = extraout_r2_00;
  uStack_58 = extraout_r3_00;
code_r0x000fc574:
  iVar15 = (int)((ulonglong)uVar22 >> 0x20);
  iVar2 = (int)uVar22;
  *(undefined4 *)((int)puVar5 + -4) = uVar10;
  *(undefined4 ******)((int)puVar5 + -8) = pppppuVar16;
  *(uint *)((int)puVar5 + -0xc) = uVar11;
  *(undefined4 *)((int)puVar5 + -0x10) = uVar7;
  *(int *)((int)puVar5 + -0x14) = iVar8;
  *(undefined4 *)((int)puVar5 + -0x18) = uVar3;
  *(undefined4 *)((int)puVar5 + -0x1c) = uStack_58;
  if (iVar15 != 0) {
    iVar13 = 0;
    iVar8 = UnitUI::GetModuleCount(iVar15,0,uVar19);
    if (0 < iVar8) {
      do {
        UISpriteSet::AddSprites(iVar2,iVar15,uVar19,iVar13);
        iVar13 = iVar13 + 1;
      } while (iVar8 != iVar13);
    }
    return;
  }
  uVar22 = func_0x00e899f0();
  *(undefined4 *)((int)puVar5 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)puVar5 + -0x28) = (undefined1 *)((int)puVar5 + -8);
  *(uint *)((int)puVar5 + -0x2c) = uVar11;
  *(undefined4 *)((int)puVar5 + -0x30) = 0;
  *(int *)((int)puVar5 + -0x34) = iVar8;
  iVar8 = *(int *)((int)((ulonglong)uVar22 >> 0x20) + 0x34);
  if (iVar8 != 0) {
    if (*(undefined4 **)(iVar8 + 0xc) <= extraout_r2_02) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + (int)extraout_r2_02 * 4 + 0x10) != 0) {
      UISpriteSet::GetSpritesRect((int)uVar22);
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  puVar6 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  puVar18 = (undefined4 *)uVar23;
  *(undefined4 *)((int)puVar5 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)puVar5 + -0x3c) = (undefined1 *)((int)puVar5 + -0x28);
  *(int *)((int)puVar5 + -0x40) = iVar8;
  *(undefined4 **)((int)puVar5 + -0x44) = extraout_r2_02;
  *(int *)((int)puVar5 + -0x48) = (int)uVar22;
  *(int *)((int)puVar5 + -0x4c) = (int)uVar21;
  *(undefined4 *)((int)puVar5 + -0x50) = uVar19;
  *(int *)((int)puVar5 + -0x54) = iVar2;
  puVar9 = (undefined8 *)((uint)((int)puVar5 + -0x74) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce94 = '\x01';
  }
  puVar4 = puVar9 + -3;
  *(undefined4 *)(puVar9 + -5) = 0;
  *(undefined4 *)((int)puVar9 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar9 + -0xe) = 0;
  *(undefined4 *)((int)puVar9 - 0x6c) = 0;
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)((int)puVar9 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(puVar4,0,0,0);
  puVar12 = extraout_r2_02;
  if (puVar6[2] != 0) {
    func_0x00e97d5c(puVar9 + -1,0x17);
    iVar8 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
    if (iVar8 < 1) {
      uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
      uVar19 = *(undefined4 *)(puVar9 + -2);
      uVar7 = *(undefined4 *)((int)puVar9 - 0xc);
      *puVar18 = *(undefined4 *)puVar4;
      puVar18[1] = uVar3;
      puVar18[2] = uVar19;
      puVar18[3] = uVar7;
      return;
    }
    if (puVar6[2] != 0) {
      func_0x00e97d5c(puVar9 + -1,0x15);
      puVar4 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
      puVar12 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar8 = func_0x000ee34c(puVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar8 != 0) && (iVar8 = func_0x000ee34c(puVar4,*puVar12), puVar6[2] != 0)) {
        uVar19 = *(undefined4 *)(iVar8 + 0x14);
        uVar21 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar19);
        uVar3 = *(undefined4 *)(iVar8 + 0x18);
        func_0x00e97d5c(puVar9 + -1,0x15);
        puVar4 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
        iVar8 = func_0x000ee34c(puVar4,*puVar12);
        if (iVar8 != 0) {
          uVar7 = *puVar12;
          *(undefined4 **)((int)puVar9 - 0x3c) = puVar12;
          iVar8 = func_0x000ee34c(puVar4,uVar7);
          uVar22 = 0x3f0000003f000000;
          puVar4 = puVar9 + -3;
          uVar20 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar8 + 0x20));
          uVar23 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
          uVar23 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x1c)),uVar23,2,0x20)
          ;
          UnityEngine.Rect::set_x(puVar4,(int)uVar23,0);
          uVar23 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar23 = FloatVectorSub(uVar20,uVar23,2,0x20);
          UnityEngine.Rect::set_y(puVar4,(int)uVar23,0);
          UnityEngine.Rect::set_width(puVar4,uVar19,0);
          UnityEngine.Rect::set_height(puVar4,uVar3,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar9 + -5) = 0;
          }
          else {
            _memset(puVar9 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar8 = puVar6[2];
          *(undefined4 **)(puVar9 + -8) = puVar18;
          if (iVar8 != 0) {
            puVar4 = puVar9 + -1;
            iVar2 = 1;
            do {
              func_0x00e97d5c(puVar4,0x17);
              iVar8 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
              if (iVar8 <= iVar2) goto LAB_000fc89e;
              uVar23 = CONCAT44(puVar6,puVar18);
              if (puVar6[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar4,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                (*(undefined4 *)(puVar9 + -1),iVar2);
              puVar12 = *(undefined4 **)((int)puVar9 - 0x3c);
              iVar8 = func_0x000ee34c(uVar3,*puVar12);
              uVar23 = CONCAT44(puVar6,uVar3);
              if ((iVar8 == 0) ||
                 (iVar8 = func_0x000ee34c(uVar3,*puVar12), uVar23 = CONCAT44(puVar6,puVar6),
                 puVar6[2] == 0)) goto LAB_000fc8bc;
              uVar7 = *(undefined4 *)(iVar8 + 0x14);
              uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar7);
              uVar19 = *(undefined4 *)(iVar8 + 0x18);
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar19);
              func_0x00e97d5c(puVar4,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                (*(undefined4 *)(puVar9 + -1),iVar2);
              uVar23 = CONCAT44(uVar3,puVar6);
              iVar8 = func_0x000ee34c(uVar3,*puVar12);
              if (iVar8 == 0) goto LAB_000fc8bc;
              iVar8 = func_0x000ee34c(uVar3,*puVar12);
              uVar23 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
              puVar1 = puVar9 + -5;
              uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(iVar8 + 0x20));
              uVar23 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x1c)),uVar23,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar1,(int)uVar23,0);
              uVar23 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
              uVar23 = FloatVectorSub(uVar20,uVar23,2,0x20);
              UnityEngine.Rect::set_y(puVar1,(int)uVar23,0);
              UnityEngine.Rect::set_width(puVar1,uVar7,0);
              UnityEngine.Rect::set_height(puVar1,uVar19,0);
              puVar12 = *(undefined4 **)((int)puVar9 - 0x24);
              uVar10 = *(undefined4 *)(puVar9 + -4);
              uVar19 = *(undefined4 *)(puVar9 + -3);
              uVar7 = *(undefined4 *)((int)puVar9 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar9 - 0xc);
              uVar14 = *(undefined4 *)(puVar9 + -5);
              uVar17 = *(undefined4 *)((int)puVar9 - 0x1c);
              *(undefined4 *)(puVar9 + -0xe) = *(undefined4 *)(puVar9 + -2);
              *(undefined4 *)((int)puVar9 - 0x6c) = uVar3;
              *(undefined4 *)(puVar9 + -0xd) = uVar14;
              *(undefined4 **)((int)puVar9 - 100) = puVar12;
              *(undefined4 *)(puVar9 + -0xc) = uVar10;
              *(undefined4 *)((int)puVar9 - 0x5c) = uVar17;
              UISpriteSet::UnionRect(puVar9 + -7,uVar3,uVar19,uVar7);
              iVar2 = iVar2 + 1;
              puVar9[-3] = puVar9[-7];
              puVar9[-2] = puVar9[-6];
              puVar18 = puVar6;
            } while (puVar6[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
          uVar19 = *(undefined4 *)(puVar9 + -2);
          uVar7 = *(undefined4 *)((int)puVar9 - 0xc);
          puVar5 = *(undefined4 **)(puVar9 + -8);
          *puVar5 = *(undefined4 *)(puVar9 + -3);
          puVar5[1] = uVar3;
          puVar5[2] = uVar19;
          puVar5[3] = uVar7;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar21 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar21 >> 0x20);
  *(undefined4 *)((int)puVar9 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar9 + -0xf) = (undefined1 *)((int)puVar5 + -0x3c);
  *(int *)((int)puVar9 - 0x7c) = (int)((ulonglong)uVar23 >> 0x20);
  *(undefined4 **)(puVar9 + -0x10) = puVar12;
  *(undefined8 **)((int)puVar9 - 0x84) = puVar4;
  *(int *)(puVar9 + -0x11) = (int)uVar23;
  *(int *)((int)puVar9 - 0x8c) = iVar2;
  iVar8 = *(int *)((int)uVar21 + 0x34);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar15 = *(int *)(iVar8 + uVar11 * 4 + 0x10);
    uVar11 = 0;
    if (iVar15 != 0) {
      uVar3 = *(undefined4 *)(puVar9 + -0xe);
      UISpriteSet::FreeSprites(iVar15);
      UISpriteSet::AddSprites(iVar15,extraout_r2_03,extraout_r3_01,uVar3);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  *(undefined4 *)((int)puVar9 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar9 + -0x13) = puVar9 + -0xf;
  *(uint *)((int)puVar9 - 0x9c) = uVar11;
  *(undefined4 *)(puVar9 + -0x14) = extraout_r2_03;
  *(int *)((int)puVar9 - 0xa4) = iVar8;
  *(int *)(puVar9 + -0x15) = iVar2;
  UISpriteSet::FreeSprites();
  UISpriteSet::AddSprites
            ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),extraout_r2_04,extraout_r3_02);
  return;
}



// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf8534

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIControlVisible::AddSprites(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  int iVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int unaff_r5;
  undefined4 *puVar11;
  uint unaff_r6;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined1 *unaff_r7;
  undefined1 *puVar16;
  undefined4 unaff_r8;
  undefined4 uVar17;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined4 uVar18;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar19;
  undefined8 unaff_d11;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_98 [128];
  
  puVar16 = auStack_98 + 0x90;
  iVar8 = *(int *)(param_1 + 0x34);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar8 + param_2 * 4 + 0x10);
    if (iVar2 != 0) {
      iVar14 = param_3;
      uVar3 = param_4;
      iVar8 = unaff_r4;
      param_3 = unaff_r5;
      param_2 = unaff_r6;
      puVar16 = unaff_r7;
      param_4 = unaff_r8;
      goto code_r0x000fc574;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfc575;
  uVar21 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar21 >> 0x20);
  iVar2 = (int)uVar21;
  uVar3 = extraout_r2;
code_r0x000fc574:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar16;
  *(uint *)((int)register0x00000054 + -0xc) = param_2;
  *(int *)((int)register0x00000054 + -0x10) = param_3;
  *(int *)((int)register0x00000054 + -0x14) = iVar8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = param_4;
  if (iVar14 != 0) {
    iVar12 = 0;
    iVar8 = UnitUI::GetModuleCount(iVar14,0,uVar3);
    if (0 < iVar8) {
      do {
        UISpriteSet::AddSprites(iVar2,iVar14,uVar3,iVar12);
        iVar12 = iVar12 + 1;
      } while (iVar8 != iVar12);
    }
    return;
  }
  uVar21 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x2c) = param_2;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  *(int *)((int)register0x00000054 + -0x34) = iVar8;
  iVar8 = *(int *)((int)((ulonglong)uVar21 >> 0x20) + 0x34);
  if (iVar8 != 0) {
    if (*(undefined4 **)(iVar8 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + (int)extraout_r2_00 * 4 + 0x10) != 0) {
      UISpriteSet::GetSpritesRect((int)uVar21);
      return;
    }
  }
  uVar22 = func_0x00e899f0();
  puVar6 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
  puVar5 = (undefined4 *)uVar22;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)register0x00000054 + -0x3c) =
       (undefined1 *)((int)register0x00000054 + -0x28);
  *(int *)((int)register0x00000054 + -0x40) = iVar8;
  *(undefined4 **)((int)register0x00000054 + -0x44) = extraout_r2_00;
  *(int *)((int)register0x00000054 + -0x48) = (int)uVar21;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x50) = uVar3;
  *(int *)((int)register0x00000054 + -0x54) = iVar2;
  puVar9 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce94 = '\x01';
  }
  puVar4 = puVar9 + -3;
  *(undefined4 *)(puVar9 + -5) = 0;
  *(undefined4 *)((int)puVar9 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar9 + -0xe) = 0;
  *(undefined4 *)((int)puVar9 - 0x6c) = 0;
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)((int)puVar9 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(puVar4,0,0,0);
  puVar11 = extraout_r2_00;
  if (puVar6[2] != 0) {
    func_0x00e97d5c(puVar9 + -1,0x17);
    iVar8 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
    if (iVar8 < 1) {
      uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
      uVar18 = *(undefined4 *)(puVar9 + -2);
      uVar7 = *(undefined4 *)((int)puVar9 - 0xc);
      *puVar5 = *(undefined4 *)puVar4;
      puVar5[1] = uVar3;
      puVar5[2] = uVar18;
      puVar5[3] = uVar7;
      return;
    }
    if (puVar6[2] != 0) {
      func_0x00e97d5c(puVar9 + -1,0x15);
      puVar4 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
      puVar11 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar8 = func_0x000ee34c(puVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar8 != 0) && (iVar8 = func_0x000ee34c(puVar4,*puVar11), puVar6[2] != 0)) {
        uVar18 = *(undefined4 *)(iVar8 + 0x14);
        uVar21 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar18);
        uVar3 = *(undefined4 *)(iVar8 + 0x18);
        func_0x00e97d5c(puVar9 + -1,0x15);
        puVar4 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
        iVar8 = func_0x000ee34c(puVar4,*puVar11);
        if (iVar8 != 0) {
          uVar7 = *puVar11;
          *(undefined4 **)((int)puVar9 - 0x3c) = puVar11;
          iVar8 = func_0x000ee34c(puVar4,uVar7);
          uVar19 = 0x3f0000003f000000;
          puVar4 = puVar9 + -3;
          uVar20 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar8 + 0x20));
          uVar22 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
          uVar22 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x1c)),uVar22,2,0x20)
          ;
          UnityEngine.Rect::set_x(puVar4,(int)uVar22,0);
          uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar22 = FloatVectorSub(uVar20,uVar22,2,0x20);
          UnityEngine.Rect::set_y(puVar4,(int)uVar22,0);
          UnityEngine.Rect::set_width(puVar4,uVar18,0);
          UnityEngine.Rect::set_height(puVar4,uVar3,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar9 + -5) = 0;
          }
          else {
            _memset(puVar9 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar8 = puVar6[2];
          *(undefined4 **)(puVar9 + -8) = puVar5;
          if (iVar8 != 0) {
            puVar4 = puVar9 + -1;
            iVar2 = 1;
            do {
              func_0x00e97d5c(puVar4,0x17);
              iVar8 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
              if (iVar8 <= iVar2) goto LAB_000fc89e;
              uVar22 = CONCAT44(puVar6,puVar5);
              if (puVar6[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar4,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                (*(undefined4 *)(puVar9 + -1),iVar2);
              puVar11 = *(undefined4 **)((int)puVar9 - 0x3c);
              iVar8 = func_0x000ee34c(uVar3,*puVar11);
              uVar22 = CONCAT44(puVar6,uVar3);
              if ((iVar8 == 0) ||
                 (iVar8 = func_0x000ee34c(uVar3,*puVar11), uVar22 = CONCAT44(puVar6,puVar6),
                 puVar6[2] == 0)) goto LAB_000fc8bc;
              uVar7 = *(undefined4 *)(iVar8 + 0x14);
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar7);
              uVar18 = *(undefined4 *)(iVar8 + 0x18);
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar18);
              func_0x00e97d5c(puVar4,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                (*(undefined4 *)(puVar9 + -1),iVar2);
              uVar22 = CONCAT44(uVar3,puVar6);
              iVar8 = func_0x000ee34c(uVar3,*puVar11);
              if (iVar8 == 0) goto LAB_000fc8bc;
              iVar8 = func_0x000ee34c(uVar3,*puVar11);
              uVar22 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
              puVar1 = puVar9 + -5;
              uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(iVar8 + 0x20));
              uVar22 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x1c)),uVar22,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar1,(int)uVar22,0);
              uVar22 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
              uVar22 = FloatVectorSub(uVar20,uVar22,2,0x20);
              UnityEngine.Rect::set_y(puVar1,(int)uVar22,0);
              UnityEngine.Rect::set_width(puVar1,uVar7,0);
              UnityEngine.Rect::set_height(puVar1,uVar18,0);
              puVar11 = *(undefined4 **)((int)puVar9 - 0x24);
              uVar10 = *(undefined4 *)(puVar9 + -4);
              uVar18 = *(undefined4 *)(puVar9 + -3);
              uVar7 = *(undefined4 *)((int)puVar9 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar9 - 0xc);
              uVar13 = *(undefined4 *)(puVar9 + -5);
              uVar17 = *(undefined4 *)((int)puVar9 - 0x1c);
              *(undefined4 *)(puVar9 + -0xe) = *(undefined4 *)(puVar9 + -2);
              *(undefined4 *)((int)puVar9 - 0x6c) = uVar3;
              *(undefined4 *)(puVar9 + -0xd) = uVar13;
              *(undefined4 **)((int)puVar9 - 100) = puVar11;
              *(undefined4 *)(puVar9 + -0xc) = uVar10;
              *(undefined4 *)((int)puVar9 - 0x5c) = uVar17;
              UISpriteSet::UnionRect(puVar9 + -7,uVar3,uVar18,uVar7);
              iVar2 = iVar2 + 1;
              puVar9[-3] = puVar9[-7];
              puVar9[-2] = puVar9[-6];
              puVar5 = puVar6;
            } while (puVar6[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
          uVar18 = *(undefined4 *)(puVar9 + -2);
          uVar7 = *(undefined4 *)((int)puVar9 - 0xc);
          puVar5 = *(undefined4 **)(puVar9 + -8);
          *puVar5 = *(undefined4 *)(puVar9 + -3);
          puVar5[1] = uVar3;
          puVar5[2] = uVar18;
          puVar5[3] = uVar7;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar21 = func_0x00e899f0();
  uVar15 = (uint)((ulonglong)uVar21 >> 0x20);
  *(undefined4 *)((int)puVar9 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar9 + -0xf) = (undefined1 *)((int)register0x00000054 + -0x3c);
  *(int *)((int)puVar9 - 0x7c) = (int)((ulonglong)uVar22 >> 0x20);
  *(undefined4 **)(puVar9 + -0x10) = puVar11;
  *(undefined8 **)((int)puVar9 - 0x84) = puVar4;
  *(int *)(puVar9 + -0x11) = (int)uVar22;
  *(int *)((int)puVar9 - 0x8c) = iVar2;
  iVar8 = *(int *)((int)uVar21 + 0x34);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar14 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
    uVar15 = 0;
    if (iVar14 != 0) {
      uVar3 = *(undefined4 *)(puVar9 + -0xe);
      UISpriteSet::FreeSprites(iVar14);
      UISpriteSet::AddSprites(iVar14,extraout_r2_01,extraout_r3,uVar3);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  *(undefined4 *)((int)puVar9 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar9 + -0x13) = puVar9 + -0xf;
  *(uint *)((int)puVar9 - 0x9c) = uVar15;
  *(undefined4 *)(puVar9 + -0x14) = extraout_r2_01;
  *(int *)((int)puVar9 - 0xa4) = iVar8;
  *(int *)(puVar9 + -0x15) = iVar2;
  UISpriteSet::FreeSprites();
  UISpriteSet::AddSprites
            ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),extraout_r2_02,extraout_r3_00);
  return;
}



// UnityEngine_Rect_o UIControlVisible__GetSpritesRect (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf85b8

void UIControlVisible::GetSpritesRect(undefined4 param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 unaff_d11;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_d0;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar7 = *(int *)(param_2 + 0x34);
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + param_3 * 4 + 0x10) != 0) {
      UISpriteSet::GetSpritesRect(param_1);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  puVar2 = (undefined4 *)uVar13;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce94 = '\x01';
  }
  uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_d0 = 0;
  uStack_78 = (ulonglong)uStack_84 << 0x20;
  uStack_70 = CONCAT44(uStack_7c,uStack_80);
  UnityEngine.Rect::_ctor(&uStack_78,0,0,0);
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    iVar4 = (*(code *)*puStack_64)(uStack_68);
    if (iVar4 < 1) {
      *puVar2 = (undefined4)uStack_78;
      puVar2[1] = uStack_78._4_4_;
      puVar2[2] = (undefined4)uStack_70;
      puVar2[3] = uStack_70._4_4_;
      return;
    }
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x00e97d5c(&uStack_68,0x15);
      uVar3 = (*(code *)*puStack_64)(uStack_68,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar4 != 0) &&
         (iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1), *(int *)(iVar7 + 8) != 0)) {
        uVar9 = *(undefined4 *)(iVar4 + 0x14);
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9);
        uVar8 = *(undefined4 *)(iVar4 + 0x18);
        func_0x00e97d5c(&uStack_68,0x15);
        uVar3 = (*(code *)*puStack_64)(uStack_68,0);
        iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
        if (iVar4 != 0) {
          iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
          uVar10 = 0x3f0000003f000000;
          uVar11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
          uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x1c)),uVar12,2,0x20)
          ;
          UnityEngine.Rect::set_x(&uStack_78,(int)uVar12,0);
          uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),
                                   0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
          UnityEngine.Rect::set_y(&uStack_78,(int)uVar12,0);
          UnityEngine.Rect::set_width(&uStack_78,uVar9,0);
          UnityEngine.Rect::set_height(&uStack_78,uVar8,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_88 = 0;
          }
          else {
            _memset(&uStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(iVar7 + 8) != 0) {
            iVar4 = 1;
            do {
              func_0x00e97d5c(&uStack_68,0x17);
              iVar5 = (*(code *)*puStack_64)(uStack_68);
              if (iVar5 <= iVar4) goto LAB_000fc89e;
              if (*(int *)(iVar7 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_68,0x15);
              uVar3 = (*(code *)*puStack_64)(uStack_68,iVar4);
              iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1), *(int *)(iVar7 + 8) == 0))
              goto LAB_000fc8bc;
              uVar9 = *(undefined4 *)(iVar5 + 0x14);
              uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar9);
              uVar8 = *(undefined4 *)(iVar5 + 0x18);
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar8);
              func_0x00e97d5c(&uStack_68,0x15);
              uVar3 = (*(code *)*puStack_64)(uStack_68,iVar4);
              iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              if (iVar5 == 0) goto LAB_000fc8bc;
              iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              uVar12 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
              uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar5 + 0x20));
              uVar12 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x1c)),uVar12,
                                      2,0x20);
              UnityEngine.Rect::set_x(&uStack_88,(int)uVar12,0);
              uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
              UnityEngine.Rect::set_y(&uStack_88,(int)uVar12,0);
              UnityEngine.Rect::set_width(&uStack_88,uVar9,0);
              UnityEngine.Rect::set_height(&uStack_88,uVar8,0);
              uStack_d0 = (undefined4)uStack_70;
              UISpriteSet::UnionRect
                        (&lStack_98,uStack_70._4_4_,(undefined4)uStack_78,uStack_78._4_4_);
              iVar4 = iVar4 + 1;
              uStack_78 = lStack_98;
              uStack_70 = uStack_90;
            } while (*(int *)(iVar7 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          *puVar2 = (undefined4)uStack_78;
          puVar2[1] = uStack_78._4_4_;
          puVar2[2] = (undefined4)uStack_70;
          puVar2[3] = uStack_70._4_4_;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar13 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar7 = *(int *)((int)uVar13 + 0x34);
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar7 + uVar6 * 4 + 0x10);
    if (iVar7 != 0) {
      UISpriteSet::FreeSprites(iVar7);
      UISpriteSet::AddSprites(iVar7,extraout_r2,extraout_r3,uStack_d0);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  UISpriteSet::FreeSprites();
  UISpriteSet::AddSprites
            ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),extraout_r2_00,extraout_r3_00);
  return;
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf88c0

void UIControlVisible::SetSpriteTexture
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UISpriteSet::FreeSprites(iVar1);
      UISpriteSet::AddSprites(iVar1,param_3,param_4,param_5);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  UISpriteSet::FreeSprites();
  UISpriteSet::AddSprites((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3);
  return;
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf8938

void UIControlVisible::SetSpriteTexture
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      UISpriteSet::FreeSprites(iVar1);
      UISpriteSet::AddSprites(iVar1,param_3,param_4,param_5);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  UISpriteSet::FreeSprites();
  UISpriteSet::AddSprites((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3);
  return;
}



// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf89b0

void UIControlVisible::SetSpriteTexture(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined8 *puVar9;
  undefined4 uVar10;
  int unaff_r4;
  int iVar11;
  undefined4 *puVar12;
  int unaff_r5;
  undefined4 uVar13;
  uint uVar14;
  uint unaff_r6;
  int iVar15;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar16;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined4 uVar17;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined8 unaff_d10;
  undefined8 uVar19;
  undefined8 unaff_d11;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_1c;
  
  iVar2 = (int)register0x00000054 + -8;
  iVar11 = *(int *)(param_1 + 0x34);
  if (iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar15 = *(int *)(iVar11 + param_2 * 4 + 0x10);
    param_2 = 0;
    if (iVar15 != 0) {
      UISpriteSet::FreeSprites(iVar15);
      iVar6 = param_3;
      uVar3 = param_4;
      iVar11 = unaff_r4;
      param_3 = unaff_r5;
      iVar2 = unaff_r7;
      param_4 = unaff_r8;
      goto UISpriteSet_AddSprites;
    }
  }
  unaff_r6 = param_2;
  uVar20 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar20 >> 0x20);
  iVar15 = (int)uVar20;
  uStack_1c = 0xfc9f5;
  UISpriteSet::FreeSprites();
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  uVar3 = extraout_r2_02;
  unaff_lr = uStack_1c;
UISpriteSet_AddSprites:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar2;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = param_3;
  *(int *)((int)register0x00000054 + -0x14) = iVar11;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = param_4;
  if (iVar6 != 0) {
    iVar11 = 0;
    iVar2 = UnitUI::GetModuleCount(iVar6,0,uVar3);
    if (0 < iVar2) {
      do {
        UISpriteSet::AddSprites(iVar15,iVar6,uVar3,iVar11);
        iVar11 = iVar11 + 1;
      } while (iVar2 != iVar11);
    }
    return;
  }
  uVar20 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x2c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  *(int *)((int)register0x00000054 + -0x34) = iVar11;
  iVar2 = *(int *)((int)((ulonglong)uVar20 >> 0x20) + 0x34);
  if (iVar2 != 0) {
    if (*(undefined4 **)(iVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + (int)extraout_r2 * 4 + 0x10) != 0) {
      UISpriteSet::GetSpritesRect((int)uVar20);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  puVar7 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
  puVar5 = (undefined4 *)uVar21;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)register0x00000054 + -0x3c) =
       (undefined1 *)((int)register0x00000054 + -0x28);
  *(int *)((int)register0x00000054 + -0x40) = iVar2;
  *(undefined4 **)((int)register0x00000054 + -0x44) = extraout_r2;
  *(int *)((int)register0x00000054 + -0x48) = (int)uVar20;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x50) = uVar3;
  *(int *)((int)register0x00000054 + -0x54) = iVar15;
  puVar9 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce94 = '\x01';
  }
  puVar4 = puVar9 + -3;
  *(undefined4 *)(puVar9 + -5) = 0;
  *(undefined4 *)((int)puVar9 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar9 + -0xe) = 0;
  *(undefined4 *)((int)puVar9 - 0x6c) = 0;
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)((int)puVar9 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(puVar4,0,0,0);
  puVar12 = extraout_r2;
  if (puVar7[2] != 0) {
    func_0x00e97d5c(puVar9 + -1,0x17);
    iVar2 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
    if (iVar2 < 1) {
      uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
      uVar17 = *(undefined4 *)(puVar9 + -2);
      uVar8 = *(undefined4 *)((int)puVar9 - 0xc);
      *puVar5 = *(undefined4 *)puVar4;
      puVar5[1] = uVar3;
      puVar5[2] = uVar17;
      puVar5[3] = uVar8;
      return;
    }
    if (puVar7[2] != 0) {
      func_0x00e97d5c(puVar9 + -1,0x15);
      puVar4 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
      puVar12 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar2 = func_0x000ee34c(puVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar2 != 0) && (iVar2 = func_0x000ee34c(puVar4,*puVar12), puVar7[2] != 0)) {
        uVar17 = *(undefined4 *)(iVar2 + 0x14);
        uVar20 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar17);
        uVar3 = *(undefined4 *)(iVar2 + 0x18);
        func_0x00e97d5c(puVar9 + -1,0x15);
        puVar4 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
        iVar2 = func_0x000ee34c(puVar4,*puVar12);
        if (iVar2 != 0) {
          uVar8 = *puVar12;
          *(undefined4 **)((int)puVar9 - 0x3c) = puVar12;
          iVar2 = func_0x000ee34c(puVar4,uVar8);
          uVar18 = 0x3f0000003f000000;
          puVar4 = puVar9 + -3;
          uVar19 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
          uVar21 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
          uVar21 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x1c)),uVar21,2,0x20)
          ;
          UnityEngine.Rect::set_x(puVar4,(int)uVar21,0);
          uVar21 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar21 = FloatVectorSub(uVar19,uVar21,2,0x20);
          UnityEngine.Rect::set_y(puVar4,(int)uVar21,0);
          UnityEngine.Rect::set_width(puVar4,uVar17,0);
          UnityEngine.Rect::set_height(puVar4,uVar3,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar9 + -5) = 0;
          }
          else {
            _memset(puVar9 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar2 = puVar7[2];
          *(undefined4 **)(puVar9 + -8) = puVar5;
          if (iVar2 != 0) {
            puVar4 = puVar9 + -1;
            iVar15 = 1;
            do {
              func_0x00e97d5c(puVar4,0x17);
              iVar2 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
              if (iVar2 <= iVar15) goto LAB_000fc89e;
              uVar21 = CONCAT44(puVar7,puVar5);
              if (puVar7[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar4,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                (*(undefined4 *)(puVar9 + -1),iVar15);
              puVar12 = *(undefined4 **)((int)puVar9 - 0x3c);
              iVar2 = func_0x000ee34c(uVar3,*puVar12);
              uVar21 = CONCAT44(puVar7,uVar3);
              if ((iVar2 == 0) ||
                 (iVar2 = func_0x000ee34c(uVar3,*puVar12), uVar21 = CONCAT44(puVar7,puVar7),
                 puVar7[2] == 0)) goto LAB_000fc8bc;
              uVar8 = *(undefined4 *)(iVar2 + 0x14);
              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar8);
              uVar17 = *(undefined4 *)(iVar2 + 0x18);
              uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),uVar17);
              func_0x00e97d5c(puVar4,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                (*(undefined4 *)(puVar9 + -1),iVar15);
              uVar21 = CONCAT44(uVar3,puVar7);
              iVar2 = func_0x000ee34c(uVar3,*puVar12);
              if (iVar2 == 0) goto LAB_000fc8bc;
              iVar2 = func_0x000ee34c(uVar3,*puVar12);
              uVar21 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
              puVar1 = puVar9 + -5;
              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
              uVar21 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x1c)),uVar21,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar1,(int)uVar21,0);
              uVar21 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
              uVar21 = FloatVectorSub(uVar19,uVar21,2,0x20);
              UnityEngine.Rect::set_y(puVar1,(int)uVar21,0);
              UnityEngine.Rect::set_width(puVar1,uVar8,0);
              UnityEngine.Rect::set_height(puVar1,uVar17,0);
              puVar12 = *(undefined4 **)((int)puVar9 - 0x24);
              uVar10 = *(undefined4 *)(puVar9 + -4);
              uVar17 = *(undefined4 *)(puVar9 + -3);
              uVar8 = *(undefined4 *)((int)puVar9 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar9 - 0xc);
              uVar13 = *(undefined4 *)(puVar9 + -5);
              uVar16 = *(undefined4 *)((int)puVar9 - 0x1c);
              *(undefined4 *)(puVar9 + -0xe) = *(undefined4 *)(puVar9 + -2);
              *(undefined4 *)((int)puVar9 - 0x6c) = uVar3;
              *(undefined4 *)(puVar9 + -0xd) = uVar13;
              *(undefined4 **)((int)puVar9 - 100) = puVar12;
              *(undefined4 *)(puVar9 + -0xc) = uVar10;
              *(undefined4 *)((int)puVar9 - 0x5c) = uVar16;
              UISpriteSet::UnionRect(puVar9 + -7,uVar3,uVar17,uVar8);
              iVar15 = iVar15 + 1;
              puVar9[-3] = puVar9[-7];
              puVar9[-2] = puVar9[-6];
              puVar5 = puVar7;
            } while (puVar7[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
          uVar17 = *(undefined4 *)(puVar9 + -2);
          uVar8 = *(undefined4 *)((int)puVar9 - 0xc);
          puVar5 = *(undefined4 **)(puVar9 + -8);
          *puVar5 = *(undefined4 *)(puVar9 + -3);
          puVar5[1] = uVar3;
          puVar5[2] = uVar17;
          puVar5[3] = uVar8;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar20 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar20 >> 0x20);
  *(undefined4 *)((int)puVar9 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar9 + -0xf) = (undefined1 *)((int)register0x00000054 + -0x3c);
  *(int *)((int)puVar9 - 0x7c) = (int)((ulonglong)uVar21 >> 0x20);
  *(undefined4 **)(puVar9 + -0x10) = puVar12;
  *(undefined8 **)((int)puVar9 - 0x84) = puVar4;
  *(int *)(puVar9 + -0x11) = (int)uVar21;
  *(int *)((int)puVar9 - 0x8c) = iVar15;
  iVar2 = *(int *)((int)uVar20 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar2 + uVar14 * 4 + 0x10);
    uVar14 = 0;
    if (iVar11 != 0) {
      uVar3 = *(undefined4 *)(puVar9 + -0xe);
      UISpriteSet::FreeSprites(iVar11);
      UISpriteSet::AddSprites(iVar11,extraout_r2_00,extraout_r3,uVar3);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  *(undefined4 *)((int)puVar9 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar9 + -0x13) = puVar9 + -0xf;
  *(uint *)((int)puVar9 - 0x9c) = uVar14;
  *(undefined4 *)(puVar9 + -0x14) = extraout_r2_00;
  *(int *)((int)puVar9 - 0xa4) = iVar2;
  *(int *)(puVar9 + -0x15) = iVar15;
  UISpriteSet::FreeSprites();
  UISpriteSet::AddSprites
            ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),extraout_r2_01,extraout_r3_00);
  return;
}



// void UIControlVisible__SetSpriteSize (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf8a10

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIControlVisible::SetSpriteSize(int param_1,uint param_2,float param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 *extraout_r2;
  undefined8 *puVar12;
  uint extraout_r2_00;
  int unaff_r4;
  int iVar13;
  undefined8 *puVar14;
  float unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar15;
  undefined8 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined8 unaff_d10;
  undefined8 uVar19;
  undefined8 unaff_d11;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_98 [128];
  
  puVar15 = auStack_98 + 0x90;
  iVar13 = *(int *)(param_1 + 0x34);
  if (iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar13 + param_2 * 4 + 0x10);
    if (iVar3 != 0) {
      fVar11 = param_3;
      puVar12 = param_4;
      iVar13 = unaff_r4;
      param_3 = unaff_r5;
      param_2 = unaff_r6;
      puVar15 = unaff_r7;
      param_4 = unaff_r8;
      goto code_r0x000fca50;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfca51;
  uVar21 = func_0x00e899f0();
  fVar11 = (float)((ulonglong)uVar21 >> 0x20);
  iVar3 = (int)uVar21;
  puVar12 = extraout_r2;
code_r0x000fca50:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar15;
  *(uint *)((int)register0x00000054 + -0xc) = param_2;
  *(float *)((int)register0x00000054 + -0x10) = param_3;
  *(int *)((int)register0x00000054 + -0x14) = iVar13;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined8 **)((int)register0x00000054 + -0x20) = param_4;
  puVar14 = (undefined8 *)((uint)((int)register0x00000054 + -0x40) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  if (cRam0141cea0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141cea0 = '\x01';
  }
  puVar1 = puVar14 + -3;
  *puVar1 = 0;
  puVar14[-2] = 0;
  UISpriteSet::GetSpritesRect(puVar1,iVar3);
  fVar5 = (float)UnityEngine.Rect::get_width(puVar1,0);
  fVar6 = (float)UnityEngine.Rect::get_height(puVar1,0);
  uVar4 = UISpriteSet::GetCenter(puVar14 + -4,iVar3);
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar3 + 8) != 0) {
    uVar19 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(puVar14 + -4));
    uVar20 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)((int)puVar14 - 0x1c));
    uVar21 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11 / fVar5);
    puVar1 = puVar14 + -1;
    iVar13 = 0;
    uVar18 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(float)puVar12 / fVar6);
    do {
      func_0x00e97d5c(puVar1,0x17);
      iVar7 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
      if (iVar7 <= iVar13) {
        return;
      }
      puVar8 = puVar1;
      if (*(int *)(iVar3 + 8) == 0) {
LAB_000fcbf8:
        uVar21 = func_0x00e899f0();
        *(undefined4 *)((int)puVar14 - 0x24) = 0xfcbfd;
        *(undefined1 **)(puVar14 + -5) = (undefined1 *)((int)register0x00000054 + -8);
        *(float *)((int)puVar14 - 0x2c) = fVar6;
        *(int *)(puVar14 + -6) = iVar13;
        *(undefined8 **)((int)puVar14 - 0x34) = puVar8;
        iVar13 = *(int *)((int)((ulonglong)uVar21 >> 0x20) + 0x34);
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) <= extraout_r2_00) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar13 + extraout_r2_00 * 4 + 0x10) != 0) {
            UISpriteSet::GetSpriteSize((int)uVar21);
            return;
          }
        }
        puVar9 = (undefined4 *)func_0x00e899f0();
        *(undefined4 *)(puVar14 + -7) = 0xfcc2b;
        *(undefined8 **)((int)puVar14 - 0x3c) = puVar14 + -5;
        *(uint *)(puVar14 + -8) = extraout_r2_00;
        *(int *)((int)puVar14 - 0x44) = (int)uVar21;
        *(undefined8 **)(puVar14 + -9) = puVar12;
        *(undefined4 *)(puVar14 + -0xb) = 0;
        *(undefined4 *)((int)puVar14 - 0x54) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar14 + -10) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar14 - 0x4c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        UISpriteSet::GetSpritesRect(puVar14 + -0xb);
        uVar4 = UnityEngine.Rect::get_width(puVar14 + -0xb,0);
        uVar10 = UnityEngine.Rect::get_height(puVar14 + -0xb,0);
        *puVar9 = uVar4;
        puVar9[1] = uVar10;
        return;
      }
      func_0x00e97d5c(puVar1,0x15);
      uVar4 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),iVar13);
      fVar6 = (float)func_0x000ee34c(uVar4,*(undefined4 *)puVar2);
      if (*(int *)(iVar3 + 8) == 0) goto LAB_000fcbf8;
      func_0x00e97d5c(puVar1,0x15);
      puVar8 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),iVar13);
      iVar7 = func_0x000ee34c(puVar8,*(undefined4 *)puVar2);
      puVar12 = puVar1;
      if ((iVar7 == 0) || (iVar7 = func_0x000ee34c(puVar8,*(undefined4 *)puVar2), fVar6 == 0.0))
      goto LAB_000fcbf8;
      iVar13 = iVar13 + 1;
      uVar17 = FloatVectorMult(uVar18,CONCAT44(*(undefined4 *)(iVar7 + 0x18),
                                               *(undefined4 *)(iVar7 + 0x18)),2,0x20);
      uVar16 = FloatVectorMult(uVar21,CONCAT44(*(undefined4 *)(iVar7 + 0x14),
                                               *(undefined4 *)(iVar7 + 0x14)),2,0x20);
      *(int *)((int)fVar6 + 0x14) = (int)uVar16;
      *(int *)((int)fVar6 + 0x18) = (int)uVar17;
      *(undefined1 *)((int)fVar6 + 100) = 1;
      if (*(char *)((int)fVar6 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar6 + 0x6c) = 1;
      }
      uVar16 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar16 >> 0x20),
                                       *(undefined4 *)((int)fVar6 + 0x1c)),uVar19,2,0x20);
      uVar17 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar17 >> 0x20),
                                       *(undefined4 *)((int)fVar6 + 0x20)),uVar20,2,0x20);
      uVar16 = FloatVectorMult(uVar21,uVar16,2,0x20);
      uVar17 = FloatVectorMult(uVar18,uVar17,2,0x20);
      uVar16 = FloatVectorAdd(uVar19,uVar16,2);
      uVar17 = FloatVectorAdd(uVar20,uVar17,2);
      uVar4 = (undefined4)uVar16;
      *(undefined4 *)((int)fVar6 + 0x1c) = uVar4;
      *(int *)((int)fVar6 + 0x20) = (int)uVar17;
      *(undefined1 *)((int)fVar6 + 100) = 1;
      if (*(char *)((int)fVar6 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar6 + 0x6c) = 1;
      }
    } while (*(int *)(iVar3 + 8) != 0);
  }
  func_0x00e899f0(uVar4);
  return;
}



// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf8bfc

void UIControlVisible::GetSpriteSize(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = *(int *)(param_2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + param_3 * 4 + 0x10) != 0) {
      UISpriteSet::GetSpriteSize(param_1);
      return;
    }
  }
  puVar1 = (undefined4 *)func_0x00e899f0();
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UISpriteSet::GetSpritesRect(&uStack_38);
  uVar2 = UnityEngine.Rect::get_width(&uStack_38,0);
  uVar3 = UnityEngine.Rect::get_height(&uStack_38,0);
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  return;
}



// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, int32_t subIndex, const MethodInfo* method);
// RVA 0xf8c68

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
UIControlVisible::GetSpriteSize(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  uint extraout_r2_05;
  int extraout_r2_06;
  undefined8 *extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint extraout_r3_03;
  undefined4 uVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 ****ppppuVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  undefined4 uVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  int *piVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar30;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  undefined4 ****ppppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_50;
  char *pcStack_4c;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  int *piStack_20;
  int iStack_1c;
  
  iVar13 = *(int *)(param_2 + 0x34);
  if (iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar13 + param_3 * 4 + 0x10);
    if (iVar11 != 0) {
      puVar3 = (undefined4 *)UISpriteSet::GetSpriteSize(param_1,iVar11,param_4);
      return puVar3;
    }
  }
  uVar34 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar34 >> 0x20);
  puVar3 = (undefined4 *)uVar34;
  iStack_1c = 0xfcca3;
  uStack_30 = param_4;
  iStack_2c = iVar13;
  uStack_28 = param_1;
  uStack_24 = param_3;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce90 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ce90 = '\x01';
  }
  if (*(int *)(iVar11 + 8) != 0) {
    func_0x00e97d5c(&uStack_38,0x15);
    uVar4 = (*(code *)*puStack_34)(uStack_38,extraout_r2);
    iVar13 = func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar13 != 0) {
      puVar5 = *(undefined4 **)(iVar13 + 0x14);
      uVar4 = *(undefined4 *)(iVar13 + 0x18);
      *puVar3 = puVar5;
      puVar3[1] = uVar4;
      return puVar5;
    }
  }
  uVar35 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar35 >> 0x20);
  uStack_3c = 0xfcd1f;
  pcStack_4c = &cRam0141ce90;
  iVar13 = *(int *)((int)uVar35 + 0x34);
  ppiStack_40 = &piStack_20;
  if (iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) <= uVar23) {
      puStack_50 = puVar3;
      iStack_44 = iVar11;
      func_0x00e89b48();
      func_0x00e89944();
      uVar34 = CONCAT44(iStack_44,puStack_50);
    }
    iStack_44 = (int)((ulonglong)uVar34 >> 0x20);
    puStack_50 = (undefined4 *)uVar34;
    iVar13 = *(int *)(iVar13 + uVar23 * 4 + 0x10);
    if (iVar13 != 0) {
      puStack_58 = puStack_34;
      puVar3 = (undefined4 *)
               UISpriteSet::SetSpriteColor(iVar13,extraout_r2_00,extraout_r3,uStack_38);
      return puVar3;
    }
  }
  iStack_44 = (int)((ulonglong)uVar34 >> 0x20);
  puStack_50 = (undefined4 *)uVar34;
  uVar34 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar34 >> 0x20);
  iVar13 = (int)uVar34;
  uStack_5c = 0xfcd65;
  uStack_88 = extraout_r2_01;
  uStack_84 = extraout_r3_00;
  pppiStack_60 = &ppiStack_40;
  if (cRam0141ceac == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceac = '\x01';
  }
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar13 + 8) != 0) {
    iVar11 = 0;
    uVar4 = extraout_r3;
    do {
      func_0x00e97d5c(&uStack_80,0x17);
      puVar3 = (undefined4 *)(*(code *)*puStack_7c)(uStack_80);
      if ((int)puVar3 <= iVar11) {
        return puVar3;
      }
      if (*(int *)(iVar13 + 8) == 0) {
LAB_000fce18:
        uVar34 = func_0x00e899f0();
        puVar3 = (undefined4 *)((ulonglong)uVar34 >> 0x20);
        uStack_8c = 0xfce1d;
        ppppuVar19 = &ppppuStack_90;
        iVar6 = *(int *)((int)uVar34 + 0x34);
        uStack_a0 = uVar4;
        iStack_9c = iVar13;
        iStack_98 = iVar11;
        puStack_94 = &uStack_80;
        ppppuStack_90 = &pppiStack_60;
        if (iVar6 == 0) {
LAB_000fce58:
          puVar5 = &uStack_a0;
          uVar12 = 0xfce5d;
          uVar34 = func_0x00e899f0();
          uVar4 = extraout_r2_03;
          iVar13 = extraout_r2_02;
          uVar7 = extraout_r3_01;
        }
        else {
          if (*(undefined4 **)(iVar6 + 0xc) <= puVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = *(int *)(iVar6 + (int)puVar3 * 4 + 0x10);
          uVar34 = CONCAT44(extraout_r2_02,iVar13);
          if (iVar13 == 0) goto LAB_000fce58;
          puVar5 = &uStack_88;
          uVar4 = extraout_r3_01;
          iVar6 = iStack_9c;
          iVar13 = iStack_98;
          puVar3 = puStack_94;
          ppppuVar19 = ppppuStack_90;
          uVar7 = uStack_a0;
          uVar12 = uStack_8c;
        }
        uVar8 = (undefined4)((ulonglong)uVar34 >> 0x20);
        iVar11 = (int)uVar34;
        puVar5[-1] = uVar12;
        puVar5[-2] = ppppuVar19;
        puVar5[-3] = puVar3;
        puVar5[-4] = iVar13;
        puVar5[-5] = iVar6;
        puVar5[-6] = puVar2;
        puVar5[-7] = uVar7;
        *(undefined8 *)(puVar5 + -9) = unaff_d12;
        puVar14 = (undefined8 *)((uint)(puVar5 + -0xf) & 0xfffffff0);
        *puVar14 = unaff_d8;
        puVar14[1] = unaff_d9;
        puVar14[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea4 = '\x01';
        }
        uVar7 = UISpriteSet::GetCenter(puVar14 + -2,iVar11);
        puVar2 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar11 + 8) == 0) goto LAB_000fcf50;
        uVar12 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar34 = CONCAT44(uVar12,*(undefined4 *)(puVar14 + -2));
        uVar30 = CONCAT44(uVar4,uVar4);
        uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar35 = CONCAT44(uVar4,*(undefined4 *)((int)puVar14 - 0xc));
        uVar31 = CONCAT44(uVar8,uVar8);
        puVar20 = puVar14 + -1;
        iVar13 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_80,0x15);
      uVar4 = (*(code *)*puStack_7c)(uStack_80,iVar11);
      iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar2);
      if (iVar6 == 0) goto LAB_000fce18;
      iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar2);
      iVar11 = iVar11 + 1;
      *(uint *)(iVar6 + 0x50) = uVar23;
      *(undefined4 *)(iVar6 + 0x54) = uStack_88;
      *(undefined4 *)(iVar6 + 0x58) = uStack_84;
      *(undefined4 **)(iVar6 + 0x5c) = puStack_58;
    } while (*(int *)(iVar13 + 8) != 0);
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  return puVar3;
LAB_000fcee2:
  func_0x00e97d5c(puVar20,0x17);
  puVar3 = (undefined4 *)
           (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
  if ((int)puVar3 <= iVar13) {
    return puVar3;
  }
  if (*(int *)(iVar11 + 8) == 0) {
LAB_000fcf6e:
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)((int)puVar14 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar14 + -3) = puVar5 + -2;
    *(undefined **)((int)puVar14 - 0x1c) = puVar2;
    *(int *)(puVar14 + -4) = iVar13;
    *(int *)((int)puVar14 - 0x24) = iVar11;
    *(undefined8 **)(puVar14 + -5) = puVar20;
    iVar13 = *(int *)((int)uVar32 + 0x34);
    if (iVar13 != 0) {
      if (*(uint *)(iVar13 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar13 + uVar16 * 4 + 0x10);
      if (iVar11 != 0) {
        puVar3 = (undefined4 *)
                 UISpriteSet::SetSpritePosition
                           (iVar11,extraout_r2_04,extraout_r3_02,*(undefined4 *)(puVar14 + -2));
        return puVar3;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar7 = (undefined4)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)(puVar14 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar14 - 0x34) = puVar14 + -3;
    *(uint *)(puVar14 + -7) = uVar16;
    *(undefined4 *)((int)puVar14 - 0x3c) = extraout_r2_04;
    *(int *)(puVar14 + -8) = iVar13;
    *(undefined4 *)((int)puVar14 - 0x44) = 1;
    *(undefined4 *)(puVar14 + -9) = extraout_r3_02;
    if (cRam0141cea8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar32 + 8) != 0) {
      func_0x00e97d5c(puVar14 + -10,0x15);
      uVar8 = (*(code *)**(undefined4 **)((int)puVar14 - 0x4c))
                        (*(undefined4 *)(puVar14 + -10),uVar7);
      puVar3 = (undefined4 *)func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[7] = extraout_r2_05;
        puVar3[8] = extraout_r3_03;
        *(undefined1 *)(puVar3 + 0x19) = 1;
        if (*(char *)((int)puVar3 + 0x6d) != '\0') {
          *(undefined1 *)(puVar3 + 0x1b) = 1;
        }
        return puVar3;
      }
    }
    uVar33 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar33 >> 0x20);
    *(undefined4 *)((int)puVar14 - 0x54) = 0xfd03f;
    *(uint *)(puVar14 + -0xb) = (int)puVar14 - 0x34;
    *(undefined4 *)((int)puVar14 - 0x5c) = uVar7;
    *(char **)(puVar14 + -0xc) = &cRam0141cea8;
    piVar28 = (int *)((int)puVar14 - 100);
    *piVar28 = (int)uVar32;
    puVar20 = puVar14 + -0xb;
    iVar13 = *(int *)((int)uVar33 + 0x34);
    if (iVar13 == 0) {
LAB_000fd06e:
      iVar6 = 0xfd073;
      uVar32 = func_0x00e899f0();
      iVar11 = extraout_r2_06;
    }
    else {
      if (*(uint *)(iVar13 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar13 + uVar16 * 4 + 0x10);
      uVar32 = CONCAT44(extraout_r2_06,iVar11);
      if (iVar11 == 0) goto LAB_000fd06e;
      iVar11 = *piVar28;
      uVar16 = *(uint *)(puVar14 + -0xc);
      iVar13 = *(int *)((int)puVar14 - 0x5c);
      puVar20 = *(undefined8 **)(puVar14 + -0xb);
      iVar6 = *(int *)((int)puVar14 - 0x54);
      piVar28 = (int *)(puVar14 + -10);
    }
    uVar10 = (uint)((ulonglong)uVar32 >> 0x20);
    uVar9 = (uint)uVar32;
    piVar28[-1] = iVar6;
    piVar28[-2] = (int)puVar20;
    piVar28[-3] = iVar13;
    piVar28[-4] = uVar16;
    piVar28[-5] = iVar11;
    *(undefined8 *)(piVar28 + -7) = uVar34;
    pcVar18 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(piVar28 + -9,0x15);
      uVar9 = (**(code **)piVar28[-8])(piVar28[-9],0);
      pcVar18 = PTR_DAT_0127d8b4;
      iVar13 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar13 != 0) {
        puVar3 = (undefined4 *)func_0x000ee34c(uVar9,*(undefined4 *)pcVar18);
        puVar3[10] = uVar10;
        *(undefined1 *)(puVar3 + 0x19) = 1;
        return puVar3;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    piVar28[-10] = 0xfd0ff;
    piVar28[-0xb] = (int)(piVar28 + -2);
    piVar28[-0xc] = uVar9;
    puVar25 = (uint *)(piVar28 + -0xd);
    *puVar25 = uVar10;
    piVar21 = piVar28 + -0xb;
    uVar9 = *(uint *)((int)uVar32 + 0x34);
    if (uVar9 == 0) {
LAB_000fd12a:
      uVar27 = 0xfd12f;
      uVar10 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar10 = *(uint *)(uVar9 + uVar16 * 4 + 0x10);
      if (uVar10 == 0) goto LAB_000fd12a;
      uVar16 = *puVar25;
      uVar9 = piVar28[-0xc];
      piVar21 = (int *)piVar28[-0xb];
      uVar27 = piVar28[-10];
      puVar25 = (uint *)(piVar28 + -9);
    }
    puVar25[-1] = uVar27;
    puVar25[-2] = (uint)piVar21;
    puVar25[-3] = uVar9;
    puVar25[-4] = uVar16;
    pcVar17 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar10 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -6,0x15);
      uVar10 = (**(code **)puVar25[-5])(puVar25[-6],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar13 = func_0x000ee34c(uVar10,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar13 != 0) {
        iVar13 = func_0x000ee34c(uVar10,*(undefined4 *)pcVar17);
        return *(undefined4 **)(iVar13 + 0x28);
      }
    }
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    puVar25[-7] = 0xfd1a1;
    puVar25[-8] = (uint)(puVar25 + -2);
    puVar25[-9] = (uint)pcVar17;
    puVar26 = puVar25 + -10;
    *puVar26 = uVar10;
    puVar22 = puVar25 + -8;
    uVar9 = *(uint *)((int)uVar32 + 0x34);
    if (uVar9 == 0) {
LAB_000fd1ca:
      uVar10 = 0xfd1cf;
      iVar13 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = *(int *)(uVar9 + uVar16 * 4 + 0x10);
      if (iVar13 == 0) goto LAB_000fd1ca;
      uVar16 = *puVar26;
      uVar9 = puVar25[-9];
      puVar22 = (uint *)puVar25[-8];
      uVar10 = puVar25[-7];
      puVar26 = puVar25 + -6;
    }
    puVar26[-1] = uVar10;
    puVar26[-2] = (uint)puVar22;
    if (*(int *)(iVar13 + 8) != 0) {
      func_0x00e97d5c(puVar26 + -4,0x1f);
      puVar3 = (undefined4 *)(**(code **)puVar26[-3])(puVar26[-4]);
      return puVar3;
    }
    uVar32 = func_0x00e899f0();
    puVar26[-5] = 0xfd1f3;
    puVar26[-6] = (uint)(puVar26 + -2);
    puVar26[-7] = (uint)pcVar18;
    puVar26[-8] = uVar9;
    puVar26[-9] = uVar16;
    uVar16 = *(uint *)((int)((ulonglong)uVar32 >> 0x20) + 0x34);
    if (uVar16 != 0) {
      if (*(undefined8 **)(uVar16 + 0xc) <= extraout_r2_07) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar16 + (int)extraout_r2_07 * 4 + 0x10) != 0) {
        puVar3 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar32);
        return puVar3;
      }
    }
    uVar33 = func_0x00e899f0();
    pcVar18 = (char *)((ulonglong)uVar33 >> 0x20);
    puVar3 = (undefined4 *)uVar33;
    puVar26[-10] = 0xfd223;
    puVar26[-0xb] = (uint)(puVar26 + -6);
    puVar26[-0xc] = uVar16;
    puVar26[-0xd] = (uint)extraout_r2_07;
    puVar26[-0xe] = (uint)uVar32;
    puVar26[-0xf] = uVar23;
    puVar26[-0x10] = extraout_r2_05;
    puVar26[-0x11] = extraout_r3_03;
    puVar14 = (undefined8 *)((uint)(puVar26 + -0x1b) & 0xfffffff0);
    *puVar14 = uVar34;
    puVar14[1] = uVar35;
    puVar14[2] = uVar30;
    puVar14[3] = unaff_d11;
    puVar14[4] = uVar31;
    if (cRam0141ce9c == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar7;
      cRam0141ce9c = '\x01';
    }
    *(undefined4 *)(puVar14 + -3) = 0;
    *(undefined4 *)((int)puVar14 - 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar14 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar14 - 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar14 + -5) = 0;
    *(undefined4 *)((int)puVar14 - 0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar14 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar14 - 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar17 = &cRam0141ce9c;
    puVar20 = extraout_r2_07;
    uVar23 = extraout_r3_03;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar14 + -1,0x17);
    iVar13 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
    if (iVar13 < 1) {
      puVar3 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar3,0,0);
      return puVar3;
    }
    puVar20 = extraout_r2_07;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar14 + -1,0x15);
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar14 - 4))
                                (*(undefined4 *)(puVar14 + -1),0);
    puVar20 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar13 = func_0x000ee34c(pcVar17,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar13 == 0) ||
       (iVar13 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar20), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar7 = *(undefined4 *)(iVar13 + 0x14);
    uVar34 = CONCAT44(uVar4,uVar7);
    uVar4 = *(undefined4 *)(iVar13 + 0x18);
    func_0x00e97d5c(puVar14 + -1,0x15);
    uVar23 = 0;
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar14 - 4))
                                (*(undefined4 *)(puVar14 + -1),0);
    iVar13 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar20);
    if (iVar13 == 0) goto LAB_000fd538;
    uVar8 = *(undefined4 *)puVar20;
    *(undefined8 **)((int)puVar14 - 0x3c) = puVar20;
    iVar13 = func_0x000ee34c(pcVar17,uVar8);
    uVar8 = *(undefined4 *)(iVar13 + 0x1c);
    uVar29 = *(undefined4 *)(iVar13 + 0x20);
    *(undefined4 *)((int)puVar14 - 0x6c) = 0;
    uVar35 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar14 + -0xe) = uVar4;
    uVar31 = FloatVectorMult(CONCAT44(uVar12,uVar4),0x3f0000003f000000,2,0x20);
    uVar35 = FloatVectorSub(CONCAT44(extraout_s1_00,uVar8),uVar35,2,0x20);
    uVar31 = FloatVectorSub(CONCAT44(extraout_s3_00,uVar29),uVar31,2,0x20);
    UnityEngine.Rect::_ctor((int)uVar35,puVar14 + -3,(int)uVar35,(int)uVar31,uVar7);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar14 + -5) = 0;
    }
    else {
      _memset(puVar14 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar13 = *(int *)(pcVar18 + 8);
    *(undefined4 **)(puVar14 + -8) = puVar3;
    if (iVar13 == 0) goto LAB_000fd4c8;
    puVar1 = puVar14 + -1;
    uVar23 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar20,0x15);
  uVar7 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),iVar13);
  iVar6 = func_0x000ee34c(uVar7,*(undefined4 *)puVar2);
  if (iVar6 == 0) goto LAB_000fcf6e;
  iVar13 = iVar13 + 1;
  uVar32 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x1c)),uVar34,2,0x20);
  uVar33 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x20)),uVar35,2,0x20);
  uVar32 = FloatVectorAdd(uVar31,uVar32,2);
  uVar33 = FloatVectorAdd(uVar30,uVar33,2);
  uVar7 = (undefined4)uVar32;
  *(undefined4 *)(iVar6 + 0x1c) = uVar7;
  *(int *)(iVar6 + 0x20) = (int)uVar33;
  *(undefined1 *)(iVar6 + 100) = 1;
  if (*(char *)(iVar6 + 0x6d) != '\0') {
    *(undefined1 *)(iVar6 + 0x6c) = 1;
  }
  if (*(int *)(iVar11 + 8) == 0) {
LAB_000fcf50:
    puVar3 = (undefined4 *)func_0x00e899f0(uVar7);
    return puVar3;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar17 = pcVar18;
    puVar20 = puVar1;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar4 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),uVar23);
    puVar3 = *(undefined4 **)((int)puVar14 - 0x3c);
    iVar13 = func_0x000ee34c(uVar4,*puVar3);
    if ((iVar13 == 0) || (iVar13 = func_0x000ee34c(uVar4,*puVar3), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar7 = *(undefined4 *)(iVar13 + 0x14);
    uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),uVar7);
    uVar4 = *(undefined4 *)(iVar13 + 0x18);
    uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar4);
    func_0x00e97d5c(puVar1,0x15);
    puVar20 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),uVar23);
    iVar13 = func_0x000ee34c(puVar20,*puVar3);
    if (iVar13 == 0) goto LAB_000fd538;
    iVar13 = func_0x000ee34c(puVar20,*puVar3);
    uVar35 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    puVar20 = puVar14 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar13 + 0x20));
    uVar35 = FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar13 + 0x1c)),uVar35,2,0x20);
    UnityEngine.Rect::set_x(puVar20,(int)uVar35,0);
    uVar35 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
    uVar35 = FloatVectorSub(unaff_d11,uVar35,2,0x20);
    UnityEngine.Rect::set_y(puVar20,(int)uVar35,0);
    UnityEngine.Rect::set_width(puVar20,uVar7,0);
    UnityEngine.Rect::set_height(puVar20,uVar4,0);
    uVar8 = *(undefined4 *)(puVar14 + -4);
    uVar7 = *(undefined4 *)(puVar14 + -3);
    uVar12 = *(undefined4 *)((int)puVar14 - 0x14);
    uVar4 = *(undefined4 *)((int)puVar14 - 0xc);
    uVar29 = *(undefined4 *)(puVar14 + -5);
    puVar3 = *(undefined4 **)((int)puVar14 - 0x24);
    uVar24 = *(undefined4 *)((int)puVar14 - 0x1c);
    *(undefined4 *)(puVar14 + -0xe) = *(undefined4 *)(puVar14 + -2);
    *(undefined4 *)((int)puVar14 - 0x6c) = uVar4;
    *(undefined4 *)(puVar14 + -0xd) = uVar29;
    *(undefined4 **)((int)puVar14 - 100) = puVar3;
    *(undefined4 *)(puVar14 + -0xc) = uVar8;
    *(undefined4 *)((int)puVar14 - 0x5c) = uVar24;
    UISpriteSet::UnionRect(puVar14 + -7,uVar4,uVar7,uVar12);
    uVar23 = uVar23 + 1;
    puVar14[-3] = puVar14[-7];
    puVar14[-2] = puVar14[-6];
    if (*(int *)(pcVar18 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar13 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
    if (iVar13 <= (int)uVar23) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  func_0x00e899f0();
LAB_000fd4cc:
  puVar20 = puVar14 + -3;
  uVar4 = UnityEngine.Rect::get_x(puVar20,0);
  uVar7 = UnityEngine.Rect::get_width(puVar20,0);
  uVar34 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
  uVar7 = UnityEngine.Rect::get_y(puVar20,0);
  uVar12 = UnityEngine.Rect::get_height(puVar20,0);
  puVar3 = *(undefined4 **)(puVar14 + -8);
  uVar35 = FloatVectorMult(CONCAT44(uVar12,uVar12),0x3f0000003f000000,2,0x20);
  uVar34 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar34,2);
  uVar35 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar35,2);
  *puVar3 = (int)uVar34;
  puVar3[1] = (int)uVar35;
  return puVar3;
LAB_000fd538:
  puVar5 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar14 - 0x74) = 0xfd53d;
  *(uint **)(puVar14 + -0xf) = puVar26 + -0xb;
  *(undefined4 **)((int)puVar14 - 0x7c) = puVar3;
  *(undefined8 **)(puVar14 + -0x10) = puVar20;
  *(char **)((int)puVar14 - 0x84) = pcVar17;
  *(uint *)(puVar14 + -0x11) = uVar23;
  iVar13 = puVar5[0xd];
  if (iVar13 != 0) {
    iVar11 = 4;
    do {
      puVar3 = *(undefined4 **)(iVar13 + 0xc);
      puVar15 = (undefined4 *)(iVar11 - 4);
      if ((int)puVar3 <= (int)puVar15) {
        return puVar3;
      }
      if (puVar3 <= puVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar13 + iVar11 * 4) != 0) {
        iVar13 = puVar5[0xd];
        if (iVar13 == 0) break;
        if (*(undefined4 **)(iVar13 + 0xc) <= puVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar13 + iVar11 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar13 = puVar5[0xd];
      iVar11 = iVar11 + 1;
    } while (iVar13 != 0);
    puVar5 = (undefined4 *)func_0x00e899f0();
  }
  return puVar5;
}



// void UIControlVisible__SetSpriteColor (UIControlVisible_o* __this, int32_t index, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xf8d20

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
UIControlVisible::SetSpriteColor
          (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  uint extraout_r2_03;
  int extraout_r2_04;
  undefined8 *extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  undefined4 uVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 ****ppppuVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  undefined4 uVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  int *piVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar30;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 ***pppuStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  iVar12 = *(int *)(param_1 + 0x34);
  if (iVar12 != 0) {
    if (*(uint *)(iVar12 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar12 + param_2 * 4 + 0x10);
    if (iVar12 != 0) {
      uStack_20 = param_6;
      puVar3 = (undefined4 *)UISpriteSet::SetSpriteColor(iVar12,param_3,param_4,param_5);
      return puVar3;
    }
  }
  uVar35 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar35 >> 0x20);
  iVar12 = (int)uVar35;
  uStack_24 = 0xfcd65;
  uStack_50 = extraout_r2;
  uStack_4c = extraout_r3;
  uStack_40 = param_4;
  pppuStack_28 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141ceac == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceac = '\x01';
  }
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar12 + 8) != 0) {
    iVar15 = 0;
    do {
      func_0x00e97d5c(&uStack_48,0x17);
      puVar3 = (undefined4 *)(*(code *)*puStack_44)(uStack_48);
      if ((int)puVar3 <= iVar15) {
        return puVar3;
      }
      if (*(int *)(iVar12 + 8) == 0) {
LAB_000fce18:
        uVar35 = func_0x00e899f0();
        puVar3 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
        uStack_54 = 0xfce1d;
        ppppuVar19 = &ppppuStack_58;
        iVar5 = *(int *)((int)uVar35 + 0x34);
        uStack_68 = param_4;
        iStack_64 = iVar12;
        iStack_60 = iVar15;
        puStack_5c = &uStack_48;
        ppppuStack_58 = &pppuStack_28;
        if (iVar5 == 0) {
LAB_000fce58:
          puVar10 = &uStack_68;
          uVar11 = 0xfce5d;
          uVar35 = func_0x00e899f0();
          uVar4 = extraout_r2_01;
          iVar12 = extraout_r2_00;
          uVar6 = extraout_r3_00;
        }
        else {
          if (*(undefined4 **)(iVar5 + 0xc) <= puVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar5 + (int)puVar3 * 4 + 0x10);
          uVar35 = CONCAT44(extraout_r2_00,iVar12);
          if (iVar12 == 0) goto LAB_000fce58;
          puVar10 = &uStack_50;
          uVar4 = extraout_r3_00;
          iVar5 = iStack_64;
          iVar12 = iStack_60;
          puVar3 = puStack_5c;
          ppppuVar19 = ppppuStack_58;
          uVar6 = uStack_68;
          uVar11 = uStack_54;
        }
        uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
        iVar15 = (int)uVar35;
        puVar10[-1] = uVar11;
        puVar10[-2] = ppppuVar19;
        puVar10[-3] = puVar3;
        puVar10[-4] = iVar12;
        puVar10[-5] = iVar5;
        puVar10[-6] = puVar2;
        puVar10[-7] = uVar6;
        *(undefined8 *)(puVar10 + -9) = unaff_d12;
        puVar13 = (undefined8 *)((uint)(puVar10 + -0xf) & 0xfffffff0);
        *puVar13 = unaff_d8;
        puVar13[1] = unaff_d9;
        puVar13[2] = unaff_d10;
        if (cRam0141cea4 == '\0') {
          uVar6 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
          cRam0141cea4 = '\x01';
        }
        uVar6 = UISpriteSet::GetCenter(puVar13 + -2,iVar15);
        puVar2 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar15 + 8) == 0) goto LAB_000fcf50;
        uVar11 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar35 = CONCAT44(uVar11,*(undefined4 *)(puVar13 + -2));
        uVar30 = CONCAT44(uVar4,uVar4);
        uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar34 = CONCAT44(uVar4,*(undefined4 *)((int)puVar13 - 0xc));
        uVar31 = CONCAT44(uVar7,uVar7);
        puVar20 = puVar13 + -1;
        iVar12 = 0;
        goto LAB_000fcee2;
      }
      func_0x00e97d5c(&uStack_48,0x15);
      param_4 = (*(code *)*puStack_44)(uStack_48,iVar15);
      iVar5 = func_0x000ee34c(param_4,*(undefined4 *)puVar2);
      if (iVar5 == 0) goto LAB_000fce18;
      iVar5 = func_0x000ee34c(param_4,*(undefined4 *)puVar2);
      iVar15 = iVar15 + 1;
      *(uint *)(iVar5 + 0x50) = uVar23;
      *(undefined4 *)(iVar5 + 0x54) = uStack_50;
      *(undefined4 *)(iVar5 + 0x58) = uStack_4c;
      *(undefined4 *)(iVar5 + 0x5c) = uStack_20;
    } while (*(int *)(iVar12 + 8) != 0);
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  return puVar3;
LAB_000fcee2:
  func_0x00e97d5c(puVar20,0x17);
  puVar3 = (undefined4 *)
           (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
  if ((int)puVar3 <= iVar12) {
    return puVar3;
  }
  if (*(int *)(iVar15 + 8) == 0) {
LAB_000fcf6e:
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x14) = 0xfcf73;
    *(undefined4 **)(puVar13 + -3) = puVar10 + -2;
    *(undefined **)((int)puVar13 - 0x1c) = puVar2;
    *(int *)(puVar13 + -4) = iVar12;
    *(int *)((int)puVar13 - 0x24) = iVar15;
    *(undefined8 **)(puVar13 + -5) = puVar20;
    iVar12 = *(int *)((int)uVar32 + 0x34);
    if (iVar12 != 0) {
      if (*(uint *)(iVar12 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)(iVar12 + uVar16 * 4 + 0x10);
      if (iVar15 != 0) {
        puVar3 = (undefined4 *)
                 UISpriteSet::SetSpritePosition
                           (iVar15,extraout_r2_02,extraout_r3_01,*(undefined4 *)(puVar13 + -2));
        return puVar3;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar6 = (undefined4)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)(puVar13 + -6) = 0xfcfb5;
    *(undefined8 **)((int)puVar13 - 0x34) = puVar13 + -3;
    *(uint *)(puVar13 + -7) = uVar16;
    *(undefined4 *)((int)puVar13 - 0x3c) = extraout_r2_02;
    *(int *)(puVar13 + -8) = iVar12;
    *(undefined4 *)((int)puVar13 - 0x44) = 1;
    *(undefined4 *)(puVar13 + -9) = extraout_r3_01;
    if (cRam0141cea8 == '\0') {
      uVar7 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
      cRam0141cea8 = '\x01';
    }
    if (*(int *)((int)uVar32 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -10,0x15);
      uVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 0x4c))
                        (*(undefined4 *)(puVar13 + -10),uVar6);
      puVar3 = (undefined4 *)func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[7] = extraout_r2_03;
        puVar3[8] = extraout_r3_02;
        *(undefined1 *)(puVar3 + 0x19) = 1;
        if (*(char *)((int)puVar3 + 0x6d) != '\0') {
          *(undefined1 *)(puVar3 + 0x1b) = 1;
        }
        return puVar3;
      }
    }
    uVar33 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar33 >> 0x20);
    *(undefined4 *)((int)puVar13 - 0x54) = 0xfd03f;
    *(uint *)(puVar13 + -0xb) = (int)puVar13 - 0x34;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar6;
    *(char **)(puVar13 + -0xc) = &cRam0141cea8;
    piVar28 = (int *)((int)puVar13 - 100);
    *piVar28 = (int)uVar32;
    puVar20 = puVar13 + -0xb;
    iVar12 = *(int *)((int)uVar33 + 0x34);
    if (iVar12 == 0) {
LAB_000fd06e:
      iVar5 = 0xfd073;
      uVar32 = func_0x00e899f0();
      iVar15 = extraout_r2_04;
    }
    else {
      if (*(uint *)(iVar12 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)(iVar12 + uVar16 * 4 + 0x10);
      uVar32 = CONCAT44(extraout_r2_04,iVar15);
      if (iVar15 == 0) goto LAB_000fd06e;
      iVar15 = *piVar28;
      uVar16 = *(uint *)(puVar13 + -0xc);
      iVar12 = *(int *)((int)puVar13 - 0x5c);
      puVar20 = *(undefined8 **)(puVar13 + -0xb);
      iVar5 = *(int *)((int)puVar13 - 0x54);
      piVar28 = (int *)(puVar13 + -10);
    }
    uVar9 = (uint)((ulonglong)uVar32 >> 0x20);
    uVar8 = (uint)uVar32;
    piVar28[-1] = iVar5;
    piVar28[-2] = (int)puVar20;
    piVar28[-3] = iVar12;
    piVar28[-4] = uVar16;
    piVar28[-5] = iVar15;
    *(undefined8 *)(piVar28 + -7) = uVar35;
    pcVar18 = &cRam0141ceb0;
    if (cRam0141ceb0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
      cRam0141ceb0 = '\x01';
    }
    if (*(int *)(uVar8 + 8) != 0) {
      func_0x00e97d5c(piVar28 + -9,0x15);
      uVar8 = (**(code **)piVar28[-8])(piVar28[-9],0);
      pcVar18 = PTR_DAT_0127d8b4;
      iVar12 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar12 != 0) {
        puVar3 = (undefined4 *)func_0x000ee34c(uVar8,*(undefined4 *)pcVar18);
        puVar3[10] = uVar9;
        *(undefined1 *)(puVar3 + 0x19) = 1;
        return puVar3;
      }
    }
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    piVar28[-10] = 0xfd0ff;
    piVar28[-0xb] = (int)(piVar28 + -2);
    piVar28[-0xc] = uVar8;
    puVar25 = (uint *)(piVar28 + -0xd);
    *puVar25 = uVar9;
    piVar21 = piVar28 + -0xb;
    uVar8 = *(uint *)((int)uVar32 + 0x34);
    if (uVar8 == 0) {
LAB_000fd12a:
      uVar27 = 0xfd12f;
      uVar9 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar8 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar9 = *(uint *)(uVar8 + uVar16 * 4 + 0x10);
      if (uVar9 == 0) goto LAB_000fd12a;
      uVar16 = *puVar25;
      uVar8 = piVar28[-0xc];
      piVar21 = (int *)piVar28[-0xb];
      uVar27 = piVar28[-10];
      puVar25 = (uint *)(piVar28 + -9);
    }
    puVar25[-1] = uVar27;
    puVar25[-2] = (uint)piVar21;
    puVar25[-3] = uVar8;
    puVar25[-4] = uVar16;
    pcVar17 = &cRam0141ceb4;
    if (cRam0141ceb4 == '\0') {
      uVar6 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
      cRam0141ceb4 = '\x01';
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -6,0x15);
      uVar9 = (**(code **)puVar25[-5])(puVar25[-6],0);
      pcVar17 = PTR_DAT_0127d8b4;
      iVar12 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
      if (iVar12 != 0) {
        iVar12 = func_0x000ee34c(uVar9,*(undefined4 *)pcVar17);
        return *(undefined4 **)(iVar12 + 0x28);
      }
    }
    uVar32 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar32 >> 0x20);
    puVar25[-7] = 0xfd1a1;
    puVar25[-8] = (uint)(puVar25 + -2);
    puVar25[-9] = (uint)pcVar17;
    puVar26 = puVar25 + -10;
    *puVar26 = uVar9;
    puVar22 = puVar25 + -8;
    uVar8 = *(uint *)((int)uVar32 + 0x34);
    if (uVar8 == 0) {
LAB_000fd1ca:
      uVar9 = 0xfd1cf;
      iVar12 = func_0x00e899f0();
    }
    else {
      if (*(uint *)(uVar8 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(uVar8 + uVar16 * 4 + 0x10);
      if (iVar12 == 0) goto LAB_000fd1ca;
      uVar16 = *puVar26;
      uVar8 = puVar25[-9];
      puVar22 = (uint *)puVar25[-8];
      uVar9 = puVar25[-7];
      puVar26 = puVar25 + -6;
    }
    puVar26[-1] = uVar9;
    puVar26[-2] = (uint)puVar22;
    if (*(int *)(iVar12 + 8) != 0) {
      func_0x00e97d5c(puVar26 + -4,0x1f);
      puVar3 = (undefined4 *)(**(code **)puVar26[-3])(puVar26[-4]);
      return puVar3;
    }
    uVar32 = func_0x00e899f0();
    puVar26[-5] = 0xfd1f3;
    puVar26[-6] = (uint)(puVar26 + -2);
    puVar26[-7] = (uint)pcVar18;
    puVar26[-8] = uVar8;
    puVar26[-9] = uVar16;
    uVar16 = *(uint *)((int)((ulonglong)uVar32 >> 0x20) + 0x34);
    if (uVar16 != 0) {
      if (*(undefined8 **)(uVar16 + 0xc) <= extraout_r2_05) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar16 + (int)extraout_r2_05 * 4 + 0x10) != 0) {
        puVar3 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar32);
        return puVar3;
      }
    }
    uVar33 = func_0x00e899f0();
    pcVar18 = (char *)((ulonglong)uVar33 >> 0x20);
    puVar3 = (undefined4 *)uVar33;
    puVar26[-10] = 0xfd223;
    puVar26[-0xb] = (uint)(puVar26 + -6);
    puVar26[-0xc] = uVar16;
    puVar26[-0xd] = (uint)extraout_r2_05;
    puVar26[-0xe] = (uint)uVar32;
    puVar26[-0xf] = uVar23;
    puVar26[-0x10] = extraout_r2_03;
    puVar26[-0x11] = extraout_r3_02;
    puVar13 = (undefined8 *)((uint)(puVar26 + -0x1b) & 0xfffffff0);
    *puVar13 = uVar35;
    puVar13[1] = uVar34;
    puVar13[2] = uVar30;
    puVar13[3] = unaff_d11;
    puVar13[4] = uVar31;
    if (cRam0141ce9c == '\0') {
      uVar6 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x9a);
      *(undefined4 *)PTR_DAT_0127cc74 = uVar6;
      cRam0141ce9c = '\x01';
    }
    *(undefined4 *)(puVar13 + -3) = 0;
    *(undefined4 *)((int)puVar13 - 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar13 - 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar13 + -5) = 0;
    *(undefined4 *)((int)puVar13 - 0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar13 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar13 - 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar17 = &cRam0141ce9c;
    puVar20 = extraout_r2_05;
    uVar23 = extraout_r3_02;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar12 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar12 < 1) {
      puVar3 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar3,0,0);
      return puVar3;
    }
    puVar20 = extraout_r2_05;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar13 + -1,0x15);
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    puVar20 = (undefined8 *)PTR_DAT_0127d8b4;
    iVar12 = func_0x000ee34c(pcVar17,*(undefined4 *)PTR_DAT_0127d8b4);
    if ((iVar12 == 0) ||
       (iVar12 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar20), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar6 = *(undefined4 *)(iVar12 + 0x14);
    uVar35 = CONCAT44(uVar4,uVar6);
    uVar4 = *(undefined4 *)(iVar12 + 0x18);
    func_0x00e97d5c(puVar13 + -1,0x15);
    uVar23 = 0;
    pcVar17 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),0);
    iVar12 = func_0x000ee34c(pcVar17,*(undefined4 *)puVar20);
    if (iVar12 == 0) goto LAB_000fd538;
    uVar7 = *(undefined4 *)puVar20;
    *(undefined8 **)((int)puVar13 - 0x3c) = puVar20;
    iVar12 = func_0x000ee34c(pcVar17,uVar7);
    uVar7 = *(undefined4 *)(iVar12 + 0x1c);
    uVar29 = *(undefined4 *)(iVar12 + 0x20);
    *(undefined4 *)((int)puVar13 - 0x6c) = 0;
    uVar34 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    *(undefined4 *)(puVar13 + -0xe) = uVar4;
    uVar31 = FloatVectorMult(CONCAT44(uVar11,uVar4),0x3f0000003f000000,2,0x20);
    uVar34 = FloatVectorSub(CONCAT44(extraout_s1_00,uVar7),uVar34,2,0x20);
    uVar31 = FloatVectorSub(CONCAT44(extraout_s3_00,uVar29),uVar31,2,0x20);
    UnityEngine.Rect::_ctor((int)uVar34,puVar13 + -3,(int)uVar34,(int)uVar31,uVar6);
    if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
      *(undefined4 *)(puVar13 + -5) = 0;
    }
    else {
      _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
    }
    iVar12 = *(int *)(pcVar18 + 8);
    *(undefined4 **)(puVar13 + -8) = puVar3;
    if (iVar12 == 0) goto LAB_000fd4c8;
    puVar1 = puVar13 + -1;
    uVar23 = 1;
    goto LAB_000fd3b6;
  }
  func_0x00e97d5c(puVar20,0x15);
  uVar6 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),iVar12);
  iVar5 = func_0x000ee34c(uVar6,*(undefined4 *)puVar2);
  if (iVar5 == 0) goto LAB_000fcf6e;
  iVar12 = iVar12 + 1;
  uVar32 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x1c)),uVar35,2,0x20);
  uVar33 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x20)),uVar34,2,0x20);
  uVar32 = FloatVectorAdd(uVar31,uVar32,2);
  uVar33 = FloatVectorAdd(uVar30,uVar33,2);
  uVar6 = (undefined4)uVar32;
  *(undefined4 *)(iVar5 + 0x1c) = uVar6;
  *(int *)(iVar5 + 0x20) = (int)uVar33;
  *(undefined1 *)(iVar5 + 100) = 1;
  if (*(char *)(iVar5 + 0x6d) != '\0') {
    *(undefined1 *)(iVar5 + 0x6c) = 1;
  }
  if (*(int *)(iVar15 + 8) == 0) {
LAB_000fcf50:
    puVar3 = (undefined4 *)func_0x00e899f0(uVar6);
    return puVar3;
  }
  goto LAB_000fcee2;
  while( true ) {
    pcVar17 = pcVar18;
    puVar20 = puVar1;
    if (*(int *)(pcVar18 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar23);
    puVar3 = *(undefined4 **)((int)puVar13 - 0x3c);
    iVar12 = func_0x000ee34c(uVar4,*puVar3);
    if ((iVar12 == 0) || (iVar12 = func_0x000ee34c(uVar4,*puVar3), *(int *)(pcVar18 + 8) == 0))
    goto LAB_000fd538;
    uVar6 = *(undefined4 *)(iVar12 + 0x14);
    uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),uVar6);
    uVar4 = *(undefined4 *)(iVar12 + 0x18);
    uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar4);
    func_0x00e97d5c(puVar1,0x15);
    puVar20 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),uVar23);
    iVar12 = func_0x000ee34c(puVar20,*puVar3);
    if (iVar12 == 0) goto LAB_000fd538;
    iVar12 = func_0x000ee34c(puVar20,*puVar3);
    uVar34 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    puVar20 = puVar13 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar12 + 0x20));
    uVar34 = FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar12 + 0x1c)),uVar34,2,0x20);
    UnityEngine.Rect::set_x(puVar20,(int)uVar34,0);
    uVar34 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    uVar34 = FloatVectorSub(unaff_d11,uVar34,2,0x20);
    UnityEngine.Rect::set_y(puVar20,(int)uVar34,0);
    UnityEngine.Rect::set_width(puVar20,uVar6,0);
    UnityEngine.Rect::set_height(puVar20,uVar4,0);
    uVar7 = *(undefined4 *)(puVar13 + -4);
    uVar6 = *(undefined4 *)(puVar13 + -3);
    uVar11 = *(undefined4 *)((int)puVar13 - 0x14);
    uVar4 = *(undefined4 *)((int)puVar13 - 0xc);
    uVar29 = *(undefined4 *)(puVar13 + -5);
    puVar3 = *(undefined4 **)((int)puVar13 - 0x24);
    uVar24 = *(undefined4 *)((int)puVar13 - 0x1c);
    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
    *(undefined4 *)((int)puVar13 - 0x6c) = uVar4;
    *(undefined4 *)(puVar13 + -0xd) = uVar29;
    *(undefined4 **)((int)puVar13 - 100) = puVar3;
    *(undefined4 *)(puVar13 + -0xc) = uVar7;
    *(undefined4 *)((int)puVar13 - 0x5c) = uVar24;
    UISpriteSet::UnionRect(puVar13 + -7,uVar4,uVar6,uVar11);
    uVar23 = uVar23 + 1;
    puVar13[-3] = puVar13[-7];
    puVar13[-2] = puVar13[-6];
    if (*(int *)(pcVar18 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar12 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar12 <= (int)uVar23) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  func_0x00e899f0();
LAB_000fd4cc:
  puVar20 = puVar13 + -3;
  uVar4 = UnityEngine.Rect::get_x(puVar20,0);
  uVar6 = UnityEngine.Rect::get_width(puVar20,0);
  uVar35 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
  uVar6 = UnityEngine.Rect::get_y(puVar20,0);
  uVar11 = UnityEngine.Rect::get_height(puVar20,0);
  puVar3 = *(undefined4 **)(puVar13 + -8);
  uVar34 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x3f0000003f000000,2,0x20);
  uVar35 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar35,2);
  uVar34 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar34,2);
  *puVar3 = (int)uVar35;
  puVar3[1] = (int)uVar34;
  return puVar3;
LAB_000fd538:
  puVar10 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar26 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar3;
  *(undefined8 **)(puVar13 + -0x10) = puVar20;
  *(char **)((int)puVar13 - 0x84) = pcVar17;
  *(uint *)(puVar13 + -0x11) = uVar23;
  iVar12 = puVar10[0xd];
  if (iVar12 != 0) {
    iVar15 = 4;
    do {
      puVar3 = *(undefined4 **)(iVar12 + 0xc);
      puVar14 = (undefined4 *)(iVar15 - 4);
      if ((int)puVar3 <= (int)puVar14) {
        return puVar3;
      }
      if (puVar3 <= puVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar12 + iVar15 * 4) != 0) {
        iVar12 = puVar10[0xd];
        if (iVar12 == 0) break;
        if (*(undefined4 **)(iVar12 + 0xc) <= puVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar12 + iVar15 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar12 = puVar10[0xd];
      iVar15 = iVar15 + 1;
    } while (iVar12 != 0);
    puVar10 = (undefined4 *)func_0x00e899f0();
  }
  return puVar10;
}



// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8e1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
UIControlVisible::SetSpritePosition(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined8 *extraout_r2_03;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  int unaff_r4;
  int iVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 unaff_r5;
  uint uVar17;
  char *pcVar18;
  uint unaff_r6;
  char *pcVar19;
  undefined1 *unaff_r7;
  undefined1 *puVar20;
  undefined8 *puVar21;
  int *piVar22;
  uint *puVar23;
  undefined4 unaff_r8;
  undefined4 uVar24;
  undefined4 unaff_r10;
  uint unaff_r11;
  uint *puVar25;
  uint *puVar26;
  undefined4 unaff_lr;
  uint uVar27;
  int *piVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar29;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auStack_98 [128];
  
  puVar20 = auStack_98 + 0x90;
  iVar13 = *(int *)(param_1 + 0x34);
  if (iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar13 + param_2 * 4 + 0x10);
    if (iVar3 != 0) {
      uVar10 = param_3;
      uVar12 = param_4;
      iVar13 = unaff_r4;
      param_3 = unaff_r5;
      param_2 = unaff_r6;
      puVar20 = unaff_r7;
      param_4 = unaff_r8;
      goto code_r0x000fce5c;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfce5d;
  uVar30 = func_0x00e899f0();
  uVar10 = (undefined4)((ulonglong)uVar30 >> 0x20);
  iVar3 = (int)uVar30;
  uVar12 = extraout_r2;
code_r0x000fce5c:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar20;
  *(uint *)((int)register0x00000054 + -0xc) = param_2;
  *(undefined4 *)((int)register0x00000054 + -0x10) = param_3;
  *(int *)((int)register0x00000054 + -0x14) = iVar13;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = param_4;
  *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d12;
  puVar14 = (undefined8 *)((uint)((int)register0x00000054 + -0x3c) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  if (cRam0141cea4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141cea4 = '\x01';
  }
  uVar4 = UISpriteSet::GetCenter(puVar14 + -2,iVar3);
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)(iVar3 + 8) != 0) {
    uVar15 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar30 = CONCAT44(uVar15,*(undefined4 *)(puVar14 + -2));
    uVar29 = CONCAT44(uVar12,uVar12);
    uVar12 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar33 = CONCAT44(uVar12,*(undefined4 *)((int)puVar14 - 0xc));
    puVar21 = puVar14 + -1;
    iVar13 = 0;
    do {
      func_0x00e97d5c(puVar21,0x17);
      puVar5 = (undefined4 *)
               (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
      if ((int)puVar5 <= iVar13) {
        return puVar5;
      }
      if (*(int *)(iVar3 + 8) == 0) {
LAB_000fcf6e:
        uVar31 = func_0x00e899f0();
        uVar17 = (uint)((ulonglong)uVar31 >> 0x20);
        *(undefined4 *)((int)puVar14 - 0x14) = 0xfcf73;
        *(undefined1 **)(puVar14 + -3) = (undefined1 *)((int)register0x00000054 + -8);
        *(undefined **)((int)puVar14 - 0x1c) = puVar2;
        *(int *)(puVar14 + -4) = iVar13;
        *(int *)((int)puVar14 - 0x24) = iVar3;
        *(undefined8 **)(puVar14 + -5) = puVar21;
        iVar13 = *(int *)((int)uVar31 + 0x34);
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar13 + uVar17 * 4 + 0x10);
          if (iVar3 != 0) {
            puVar5 = (undefined4 *)
                     UISpriteSet::SetSpritePosition
                               (iVar3,extraout_r2_00,extraout_r3,*(undefined4 *)(puVar14 + -2));
            return puVar5;
          }
        }
        uVar31 = func_0x00e899f0();
        uVar4 = (undefined4)((ulonglong)uVar31 >> 0x20);
        *(undefined4 *)(puVar14 + -6) = 0xfcfb5;
        *(undefined8 **)((int)puVar14 - 0x34) = puVar14 + -3;
        *(uint *)(puVar14 + -7) = uVar17;
        *(undefined4 *)((int)puVar14 - 0x3c) = extraout_r2_00;
        *(int *)(puVar14 + -8) = iVar13;
        *(undefined4 *)((int)puVar14 - 0x44) = 1;
        *(undefined4 *)(puVar14 + -9) = extraout_r3;
        if (cRam0141cea8 == '\0') {
          uVar7 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
          cRam0141cea8 = '\x01';
        }
        if (*(int *)((int)uVar31 + 8) != 0) {
          func_0x00e97d5c(puVar14 + -10,0x15);
          uVar7 = (*(code *)**(undefined4 **)((int)puVar14 - 0x4c))
                            (*(undefined4 *)(puVar14 + -10),uVar4);
          puVar5 = (undefined4 *)func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[7] = extraout_r2_01;
            puVar5[8] = extraout_r3_00;
            *(undefined1 *)(puVar5 + 0x19) = 1;
            if (*(char *)((int)puVar5 + 0x6d) != '\0') {
              *(undefined1 *)(puVar5 + 0x1b) = 1;
            }
            return puVar5;
          }
        }
        uVar32 = func_0x00e899f0();
        uVar17 = (uint)((ulonglong)uVar32 >> 0x20);
        *(undefined4 *)((int)puVar14 - 0x54) = 0xfd03f;
        *(uint *)(puVar14 + -0xb) = (int)puVar14 - 0x34;
        *(undefined4 *)((int)puVar14 - 0x5c) = uVar4;
        *(char **)(puVar14 + -0xc) = &cRam0141cea8;
        piVar28 = (int *)((int)puVar14 - 100);
        *piVar28 = (int)uVar31;
        puVar21 = puVar14 + -0xb;
        iVar13 = *(int *)((int)uVar32 + 0x34);
        if (iVar13 == 0) {
LAB_000fd06e:
          iVar6 = 0xfd073;
          uVar31 = func_0x00e899f0();
          iVar3 = extraout_r2_02;
        }
        else {
          if (*(uint *)(iVar13 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar13 + uVar17 * 4 + 0x10);
          uVar31 = CONCAT44(extraout_r2_02,iVar3);
          if (iVar3 == 0) goto LAB_000fd06e;
          iVar3 = *piVar28;
          uVar17 = *(uint *)(puVar14 + -0xc);
          iVar13 = *(int *)((int)puVar14 - 0x5c);
          puVar21 = *(undefined8 **)(puVar14 + -0xb);
          iVar6 = *(int *)((int)puVar14 - 0x54);
          piVar28 = (int *)(puVar14 + -10);
        }
        uVar9 = (uint)((ulonglong)uVar31 >> 0x20);
        uVar8 = (uint)uVar31;
        piVar28[-1] = iVar6;
        piVar28[-2] = (int)puVar21;
        piVar28[-3] = iVar13;
        piVar28[-4] = uVar17;
        piVar28[-5] = iVar3;
        *(undefined8 *)(piVar28 + -7) = uVar30;
        pcVar19 = &cRam0141ceb0;
        if (cRam0141ceb0 == '\0') {
          uVar4 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
          cRam0141ceb0 = '\x01';
        }
        if (*(int *)(uVar8 + 8) != 0) {
          func_0x00e97d5c(piVar28 + -9,0x15);
          uVar8 = (**(code **)piVar28[-8])(piVar28[-9],0);
          pcVar19 = PTR_DAT_0127d8b4;
          iVar13 = func_0x000ee34c(uVar8,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar13 != 0) {
            puVar5 = (undefined4 *)func_0x000ee34c(uVar8,*(undefined4 *)pcVar19);
            puVar5[10] = uVar9;
            *(undefined1 *)(puVar5 + 0x19) = 1;
            return puVar5;
          }
        }
        uVar31 = func_0x00e899f0();
        uVar17 = (uint)((ulonglong)uVar31 >> 0x20);
        piVar28[-10] = 0xfd0ff;
        piVar28[-0xb] = (int)(piVar28 + -2);
        piVar28[-0xc] = uVar8;
        puVar25 = (uint *)(piVar28 + -0xd);
        *puVar25 = uVar9;
        piVar22 = piVar28 + -0xb;
        uVar8 = *(uint *)((int)uVar31 + 0x34);
        if (uVar8 == 0) {
LAB_000fd12a:
          uVar27 = 0xfd12f;
          uVar9 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar8 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar9 = *(uint *)(uVar8 + uVar17 * 4 + 0x10);
          if (uVar9 == 0) goto LAB_000fd12a;
          uVar17 = *puVar25;
          uVar8 = piVar28[-0xc];
          piVar22 = (int *)piVar28[-0xb];
          uVar27 = piVar28[-10];
          puVar25 = (uint *)(piVar28 + -9);
        }
        puVar25[-1] = uVar27;
        puVar25[-2] = (uint)piVar22;
        puVar25[-3] = uVar8;
        puVar25[-4] = uVar17;
        pcVar18 = &cRam0141ceb4;
        if (cRam0141ceb4 == '\0') {
          uVar4 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
          cRam0141ceb4 = '\x01';
        }
        if (*(int *)(uVar9 + 8) != 0) {
          func_0x00e97d5c(puVar25 + -6,0x15);
          uVar9 = (**(code **)puVar25[-5])(puVar25[-6],0);
          pcVar18 = PTR_DAT_0127d8b4;
          iVar13 = func_0x000ee34c(uVar9,*(undefined4 *)PTR_DAT_0127d8b4);
          if (iVar13 != 0) {
            iVar13 = func_0x000ee34c(uVar9,*(undefined4 *)pcVar18);
            return *(undefined4 **)(iVar13 + 0x28);
          }
        }
        uVar31 = func_0x00e899f0();
        uVar17 = (uint)((ulonglong)uVar31 >> 0x20);
        puVar25[-7] = 0xfd1a1;
        puVar25[-8] = (uint)(puVar25 + -2);
        puVar25[-9] = (uint)pcVar18;
        puVar26 = puVar25 + -10;
        *puVar26 = uVar9;
        puVar23 = puVar25 + -8;
        uVar8 = *(uint *)((int)uVar31 + 0x34);
        if (uVar8 == 0) {
LAB_000fd1ca:
          uVar9 = 0xfd1cf;
          iVar13 = func_0x00e899f0();
        }
        else {
          if (*(uint *)(uVar8 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = *(int *)(uVar8 + uVar17 * 4 + 0x10);
          if (iVar13 == 0) goto LAB_000fd1ca;
          uVar17 = *puVar26;
          uVar8 = puVar25[-9];
          puVar23 = (uint *)puVar25[-8];
          uVar9 = puVar25[-7];
          puVar26 = puVar25 + -6;
        }
        puVar26[-1] = uVar9;
        puVar26[-2] = (uint)puVar23;
        if (*(int *)(iVar13 + 8) != 0) {
          func_0x00e97d5c(puVar26 + -4,0x1f);
          puVar5 = (undefined4 *)(**(code **)puVar26[-3])(puVar26[-4]);
          return puVar5;
        }
        uVar31 = func_0x00e899f0();
        puVar26[-5] = 0xfd1f3;
        puVar26[-6] = (uint)(puVar26 + -2);
        puVar26[-7] = (uint)pcVar19;
        puVar26[-8] = uVar8;
        puVar26[-9] = uVar17;
        uVar17 = *(uint *)((int)((ulonglong)uVar31 >> 0x20) + 0x34);
        if (uVar17 != 0) {
          if (*(undefined8 **)(uVar17 + 0xc) <= extraout_r2_03) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(uVar17 + (int)extraout_r2_03 * 4 + 0x10) != 0) {
            puVar5 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar31);
            return puVar5;
          }
        }
        uVar32 = func_0x00e899f0();
        pcVar19 = (char *)((ulonglong)uVar32 >> 0x20);
        puVar5 = (undefined4 *)uVar32;
        puVar26[-10] = 0xfd223;
        puVar26[-0xb] = (uint)(puVar26 + -6);
        puVar26[-0xc] = uVar17;
        puVar26[-0xd] = (uint)extraout_r2_03;
        puVar26[-0xe] = (uint)uVar31;
        puVar26[-0xf] = unaff_r11;
        puVar26[-0x10] = extraout_r2_01;
        puVar26[-0x11] = extraout_r3_00;
        puVar14 = (undefined8 *)((uint)(puVar26 + -0x1b) & 0xfffffff0);
        *puVar14 = uVar30;
        puVar14[1] = uVar33;
        puVar14[2] = uVar29;
        puVar14[3] = unaff_d11;
        puVar14[4] = CONCAT44(uVar10,uVar10);
        if (cRam0141ce9c == '\0') {
          uVar10 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
          uVar10 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar10;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar14 + -3) = 0;
        *(undefined4 *)((int)puVar14 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar14 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar14 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar14 + -5) = 0;
        *(undefined4 *)((int)puVar14 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar14 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar14 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar18 = &cRam0141ce9c;
        puVar21 = extraout_r2_03;
        uVar17 = extraout_r3_00;
        if (*(int *)(pcVar19 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar14 + -1,0x17);
        iVar13 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
        if (iVar13 < 1) {
          puVar5 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar5,0,0);
          return puVar5;
        }
        puVar21 = extraout_r2_03;
        if (*(int *)(pcVar19 + 8) == 0) goto LAB_000fd538;
        func_0x00e97d5c(puVar14 + -1,0x15);
        pcVar18 = (char *)(*(code *)**(undefined4 **)((int)puVar14 - 4))
                                    (*(undefined4 *)(puVar14 + -1),0);
        puVar21 = (undefined8 *)PTR_DAT_0127d8b4;
        iVar13 = func_0x000ee34c(pcVar18,*(undefined4 *)PTR_DAT_0127d8b4);
        if ((iVar13 == 0) ||
           (iVar13 = func_0x000ee34c(pcVar18,*(undefined4 *)puVar21), *(int *)(pcVar19 + 8) == 0))
        goto LAB_000fd538;
        uVar4 = *(undefined4 *)(iVar13 + 0x14);
        uVar30 = CONCAT44(uVar12,uVar4);
        uVar10 = *(undefined4 *)(iVar13 + 0x18);
        func_0x00e97d5c(puVar14 + -1,0x15);
        uVar17 = 0;
        pcVar18 = (char *)(*(code *)**(undefined4 **)((int)puVar14 - 4))
                                    (*(undefined4 *)(puVar14 + -1),0);
        iVar13 = func_0x000ee34c(pcVar18,*(undefined4 *)puVar21);
        if (iVar13 == 0) goto LAB_000fd538;
        uVar12 = *(undefined4 *)puVar21;
        *(undefined8 **)((int)puVar14 - 0x3c) = puVar21;
        iVar13 = func_0x000ee34c(pcVar18,uVar12);
        uVar12 = *(undefined4 *)(iVar13 + 0x1c);
        uVar7 = *(undefined4 *)(iVar13 + 0x20);
        *(undefined4 *)((int)puVar14 - 0x6c) = 0;
        uVar33 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
        *(undefined4 *)(puVar14 + -0xe) = uVar10;
        uVar31 = FloatVectorMult(CONCAT44(uVar15,uVar10),0x3f0000003f000000,2,0x20);
        uVar33 = FloatVectorSub(CONCAT44(extraout_s1_00,uVar12),uVar33,2,0x20);
        uVar31 = FloatVectorSub(CONCAT44(extraout_s3_00,uVar7),uVar31,2,0x20);
        UnityEngine.Rect::_ctor((int)uVar33,puVar14 + -3,(int)uVar33,(int)uVar31,uVar4);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
          *(undefined4 *)(puVar14 + -5) = 0;
        }
        else {
          _memset(puVar14 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
        }
        iVar13 = *(int *)(pcVar19 + 8);
        *(undefined4 **)(puVar14 + -8) = puVar5;
        if (iVar13 == 0) goto LAB_000fd4c8;
        puVar1 = puVar14 + -1;
        uVar17 = 1;
        goto LAB_000fd3b6;
      }
      func_0x00e97d5c(puVar21,0x15);
      uVar4 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),iVar13);
      iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar2);
      if (iVar6 == 0) goto LAB_000fcf6e;
      iVar13 = iVar13 + 1;
      uVar31 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x1c)),uVar30,2,0x20);
      uVar32 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x20)),uVar33,2,0x20);
      uVar31 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar31,2);
      uVar32 = FloatVectorAdd(uVar29,uVar32,2);
      uVar4 = (undefined4)uVar31;
      *(undefined4 *)(iVar6 + 0x1c) = uVar4;
      *(int *)(iVar6 + 0x20) = (int)uVar32;
      *(undefined1 *)(iVar6 + 100) = 1;
      if (*(char *)(iVar6 + 0x6d) != '\0') {
        *(undefined1 *)(iVar6 + 0x6c) = 1;
      }
    } while (*(int *)(iVar3 + 8) != 0);
  }
  puVar5 = (undefined4 *)func_0x00e899f0(uVar4);
  return puVar5;
  while( true ) {
    pcVar18 = pcVar19;
    puVar21 = puVar1;
    if (*(int *)(pcVar19 + 8) == 0) goto LAB_000fd538;
    func_0x00e97d5c(puVar1,0x15);
    uVar10 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),uVar17);
    puVar5 = *(undefined4 **)((int)puVar14 - 0x3c);
    iVar13 = func_0x000ee34c(uVar10,*puVar5);
    if ((iVar13 == 0) || (iVar13 = func_0x000ee34c(uVar10,*puVar5), *(int *)(pcVar19 + 8) == 0))
    goto LAB_000fd538;
    uVar12 = *(undefined4 *)(iVar13 + 0x14);
    uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),uVar12);
    uVar10 = *(undefined4 *)(iVar13 + 0x18);
    uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),uVar10);
    func_0x00e97d5c(puVar1,0x15);
    puVar21 = (undefined8 *)
              (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1),uVar17);
    iVar13 = func_0x000ee34c(puVar21,*puVar5);
    if (iVar13 == 0) goto LAB_000fd538;
    iVar13 = func_0x000ee34c(puVar21,*puVar5);
    uVar33 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
    puVar21 = puVar14 + -5;
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar13 + 0x20));
    uVar33 = FloatVectorSub(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar13 + 0x1c)),uVar33,2,0x20);
    UnityEngine.Rect::set_x(puVar21,(int)uVar33,0);
    uVar33 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    uVar33 = FloatVectorSub(unaff_d11,uVar33,2,0x20);
    UnityEngine.Rect::set_y(puVar21,(int)uVar33,0);
    UnityEngine.Rect::set_width(puVar21,uVar12,0);
    UnityEngine.Rect::set_height(puVar21,uVar10,0);
    uVar15 = *(undefined4 *)(puVar14 + -4);
    uVar12 = *(undefined4 *)(puVar14 + -3);
    uVar4 = *(undefined4 *)((int)puVar14 - 0x14);
    uVar10 = *(undefined4 *)((int)puVar14 - 0xc);
    uVar7 = *(undefined4 *)(puVar14 + -5);
    puVar5 = *(undefined4 **)((int)puVar14 - 0x24);
    uVar24 = *(undefined4 *)((int)puVar14 - 0x1c);
    *(undefined4 *)(puVar14 + -0xe) = *(undefined4 *)(puVar14 + -2);
    *(undefined4 *)((int)puVar14 - 0x6c) = uVar10;
    *(undefined4 *)(puVar14 + -0xd) = uVar7;
    *(undefined4 **)((int)puVar14 - 100) = puVar5;
    *(undefined4 *)(puVar14 + -0xc) = uVar15;
    *(undefined4 *)((int)puVar14 - 0x5c) = uVar24;
    UISpriteSet::UnionRect(puVar14 + -7,uVar10,uVar12,uVar4);
    uVar17 = uVar17 + 1;
    puVar14[-3] = puVar14[-7];
    puVar14[-2] = puVar14[-6];
    if (*(int *)(pcVar19 + 8) == 0) break;
LAB_000fd3b6:
    func_0x00e97d5c(puVar1,0x17);
    iVar13 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
    if (iVar13 <= (int)uVar17) goto LAB_000fd4cc;
  }
LAB_000fd4c8:
  func_0x00e899f0();
LAB_000fd4cc:
  puVar21 = puVar14 + -3;
  uVar10 = UnityEngine.Rect::get_x(puVar21,0);
  uVar12 = UnityEngine.Rect::get_width(puVar21,0);
  uVar30 = FloatVectorMult(CONCAT44(uVar12,uVar12),0x3f0000003f000000,2,0x20);
  uVar12 = UnityEngine.Rect::get_y(puVar21,0);
  uVar4 = UnityEngine.Rect::get_height(puVar21,0);
  puVar5 = *(undefined4 **)(puVar14 + -8);
  uVar33 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
  uVar30 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar30,2);
  uVar33 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar33,2);
  *puVar5 = (int)uVar30;
  puVar5[1] = (int)uVar33;
  return puVar5;
LAB_000fd538:
  puVar11 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar14 - 0x74) = 0xfd53d;
  *(uint **)(puVar14 + -0xf) = puVar26 + -0xb;
  *(undefined4 **)((int)puVar14 - 0x7c) = puVar5;
  *(undefined8 **)(puVar14 + -0x10) = puVar21;
  *(char **)((int)puVar14 - 0x84) = pcVar18;
  *(uint *)(puVar14 + -0x11) = uVar17;
  iVar13 = puVar11[0xd];
  if (iVar13 != 0) {
    iVar3 = 4;
    do {
      puVar5 = *(undefined4 **)(iVar13 + 0xc);
      puVar16 = (undefined4 *)(iVar3 - 4);
      if ((int)puVar5 <= (int)puVar16) {
        return puVar5;
      }
      if (puVar5 <= puVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar13 + iVar3 * 4) != 0) {
        iVar13 = puVar11[0xd];
        if (iVar13 == 0) break;
        if (*(undefined4 **)(iVar13 + 0xc) <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar13 + iVar3 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar13 = puVar11[0xd];
      iVar3 = iVar3 + 1;
    } while (iVar13 != 0);
    puVar11 = (undefined4 *)func_0x00e899f0();
  }
  return puVar11;
}



// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, int32_t subIndex, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8f74

undefined4 *
UIControlVisible::SetSpritePosition
          (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 *extraout_r2_01;
  uint extraout_r3;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined *puVar16;
  undefined4 uVar17;
  undefined *puVar18;
  undefined4 ****ppppuVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 uVar22;
  uint unaff_r11;
  uint *puVar23;
  uint uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar25;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 ****ppppuStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 ***pppuStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  iVar11 = *(int *)(param_1 + 0x34);
  if (iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar11 + param_2 * 4 + 0x10);
    if (iVar11 != 0) {
      puVar2 = (undefined4 *)UISpriteSet::SetSpritePosition(iVar11,param_3,param_4,param_5);
      return puVar2;
    }
  }
  uVar27 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uStack_20 = 0xfcfb5;
  uStack_38 = param_4;
  pppuStack_24 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141cea8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea8 = '\x01';
  }
  if (*(int *)((uint)uVar27 + 8) != 0) {
    func_0x00e97d5c(&uStack_40,0x15);
    uVar3 = (*(code *)*puStack_3c)(uStack_40,uVar4);
    puVar2 = (undefined4 *)func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[7] = extraout_r2;
      puVar2[8] = extraout_r3;
      *(undefined1 *)(puVar2 + 0x19) = 1;
      if (*(char *)((int)puVar2 + 0x6d) != '\0') {
        *(undefined1 *)(puVar2 + 0x1b) = 1;
      }
      return puVar2;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar28 >> 0x20);
  uStack_44 = 0xfd03f;
  uStack_50 = 0x141cea8;
  puVar21 = &uStack_54;
  ppppuVar19 = &ppppuStack_48;
  iVar11 = *(int *)((int)uVar28 + 0x34);
  uVar28 = CONCAT44(iVar11,extraout_r2_00);
  ppppuStack_48 = &pppuStack_24;
  if (iVar11 == 0) {
LAB_000fd06e:
    uStack_4c = (undefined4)((ulonglong)uVar27 >> 0x20);
    uStack_54 = (uint)uVar27;
    uVar15 = 0xfd073;
    uVar26 = func_0x00e899f0();
    uVar27 = CONCAT44(uStack_4c,uStack_54);
  }
  else {
    if (*(uint *)(iVar11 + 0xc) <= uVar12) {
      uStack_54 = (uint)uVar27;
      uStack_4c = uVar4;
      func_0x00e89b48();
      func_0x00e89944();
      uVar27 = CONCAT44(uStack_4c,uStack_54);
    }
    iVar11 = *(int *)(iVar11 + uVar12 * 4 + 0x10);
    uVar26 = CONCAT44(extraout_r2_00,iVar11);
    if (iVar11 == 0) goto LAB_000fd06e;
    puVar21 = &uStack_40;
    uVar12 = uStack_50;
    ppppuVar19 = ppppuStack_48;
    uVar15 = uStack_44;
    uVar28 = uVar27;
  }
  uStack_4c = (undefined4)((ulonglong)uVar27 >> 0x20);
  uStack_54 = (uint)uVar27;
  uVar24 = (uint)((ulonglong)uVar26 >> 0x20);
  uVar5 = (uint)uVar26;
  puVar21[-1] = uVar15;
  puVar21[-2] = (uint)ppppuVar19;
  puVar21[-3] = (uint)((ulonglong)uVar28 >> 0x20);
  puVar21[-4] = uVar12;
  puVar21[-5] = (uint)uVar28;
  *(undefined8 *)(puVar21 + -7) = unaff_d8;
  puVar18 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar5 + 8) != 0) {
    func_0x00e97d5c(puVar21 + -9,0x15);
    uVar5 = (**(code **)puVar21[-8])(puVar21[-9],0);
    puVar18 = PTR_DAT_0127d8b4;
    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar11 != 0) {
      puVar2 = (undefined4 *)func_0x000ee34c(uVar5,*(undefined4 *)puVar18);
      puVar2[10] = uVar24;
      *(undefined1 *)(puVar2 + 0x19) = 1;
      return puVar2;
    }
  }
  uVar27 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar27 >> 0x20);
  puVar21[-10] = 0xfd0ff;
  puVar21[-0xb] = (uint)(puVar21 + -2);
  puVar21[-0xc] = uVar5;
  puVar23 = puVar21 + -0xd;
  *puVar23 = uVar24;
  puVar20 = puVar21 + -0xb;
  uVar15 = *(uint *)((int)uVar27 + 0x34);
  if (uVar15 == 0) {
LAB_000fd12a:
    uVar24 = 0xfd12f;
    uVar5 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar15 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar5 = *(uint *)(uVar15 + uVar12 * 4 + 0x10);
    if (uVar5 == 0) goto LAB_000fd12a;
    uVar12 = *puVar23;
    uVar15 = puVar21[-0xc];
    puVar20 = (uint *)puVar21[-0xb];
    uVar24 = puVar21[-10];
    puVar23 = puVar21 + -9;
  }
  puVar23[-1] = uVar24;
  puVar23[-2] = (uint)puVar20;
  puVar23[-3] = uVar15;
  puVar23[-4] = uVar12;
  puVar16 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar5 + 8) != 0) {
    func_0x00e97d5c(puVar23 + -6,0x15);
    uVar5 = (**(code **)puVar23[-5])(puVar23[-6],0);
    puVar16 = PTR_DAT_0127d8b4;
    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar11 != 0) {
      iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar16);
      return *(undefined4 **)(iVar11 + 0x28);
    }
  }
  uVar27 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar27 >> 0x20);
  puVar23[-7] = 0xfd1a1;
  puVar23[-8] = (uint)(puVar23 + -2);
  puVar23[-9] = (uint)puVar16;
  puVar20 = puVar23 + -10;
  *puVar20 = uVar5;
  puVar21 = puVar23 + -8;
  uVar15 = *(uint *)((int)uVar27 + 0x34);
  if (uVar15 != 0) {
    if (*(uint *)(uVar15 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(uVar15 + uVar12 * 4 + 0x10);
    if (iVar11 != 0) {
      uVar12 = *puVar20;
      uVar15 = puVar23[-9];
      puVar21 = (uint *)puVar23[-8];
      uVar5 = puVar23[-7];
      puVar20 = puVar23 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar5 = 0xfd1cf;
  iVar11 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar20[-1] = uVar5;
  puVar20[-2] = (uint)puVar21;
  if (*(int *)(iVar11 + 8) != 0) {
    func_0x00e97d5c(puVar20 + -4,0x1f);
    puVar2 = (undefined4 *)(**(code **)puVar20[-3])(puVar20[-4]);
    return puVar2;
  }
  uVar27 = func_0x00e899f0();
  puVar20[-5] = 0xfd1f3;
  puVar20[-6] = (uint)(puVar20 + -2);
  puVar20[-7] = (uint)puVar18;
  puVar20[-8] = uVar15;
  puVar20[-9] = uVar12;
  uVar12 = *(uint *)((int)((ulonglong)uVar27 >> 0x20) + 0x34);
  if (uVar12 != 0) {
    if (*(undefined8 **)(uVar12 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar12 + (int)extraout_r2_01 * 4 + 0x10) != 0) {
      puVar2 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar27);
      return puVar2;
    }
  }
  uVar28 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar28 >> 0x20);
  puVar2 = (undefined4 *)uVar28;
  puVar20[-10] = 0xfd223;
  puVar20[-0xb] = (uint)(puVar20 + -6);
  puVar20[-0xc] = uVar12;
  puVar20[-0xd] = (uint)extraout_r2_01;
  puVar20[-0xe] = (uint)uVar27;
  puVar20[-0xf] = unaff_r11;
  puVar20[-0x10] = extraout_r2;
  puVar20[-0x11] = extraout_r3;
  puVar13 = (undefined8 *)((uint)(puVar20 + -0x1b) & 0xfffffff0);
  *puVar13 = unaff_d8;
  puVar13[1] = unaff_d9;
  puVar13[2] = unaff_d10;
  puVar13[3] = unaff_d11;
  puVar13[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar13 + -3) = 0;
  *(undefined4 *)((int)puVar13 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar13 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar13 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar13 + -5) = 0;
  *(undefined4 *)((int)puVar13 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar13 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar13 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar7 = 0x141ce9c;
  puVar8 = extraout_r2_01;
  uVar12 = extraout_r3;
  if (*(int *)(iVar11 + 8) != 0) {
    func_0x00e97d5c(puVar13 + -1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
    if (iVar6 < 1) {
      puVar2 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar2,0,0);
      return puVar2;
    }
    puVar8 = extraout_r2_01;
    if (*(int *)(iVar11 + 8) != 0) {
      func_0x00e97d5c(puVar13 + -1,0x15);
      iVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
      puVar8 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar6 != 0) &&
         (iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8), *(int *)(iVar11 + 8) != 0)) {
        uVar3 = *(undefined4 *)(iVar6 + 0x14);
        uVar27 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3);
        uVar4 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(puVar13 + -1,0x15);
        uVar12 = 0;
        iVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1),0);
        iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          uVar10 = *(undefined4 *)puVar8;
          *(undefined8 **)((int)puVar13 - 0x3c) = puVar8;
          iVar7 = func_0x000ee34c(iVar7,uVar10);
          uVar10 = *(undefined4 *)(iVar7 + 0x1c);
          uVar25 = *(undefined4 *)(iVar7 + 0x20);
          *(undefined4 *)((int)puVar13 - 0x6c) = 0;
          uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar13 + -0xe) = uVar4;
          uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                   0x3f0000003f000000,2,0x20);
          uVar28 = FloatVectorSub(CONCAT44(extraout_s1,uVar10),uVar28,2,0x20);
          uVar26 = FloatVectorSub(CONCAT44(extraout_s3,uVar25),uVar26,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar28,puVar13 + -3,(int)uVar28,(int)uVar26,uVar3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar13 + -5) = 0;
          }
          else {
            _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar7 = *(int *)(iVar11 + 8);
          *(undefined4 **)(puVar13 + -8) = puVar2;
          if (iVar7 != 0) {
            puVar1 = puVar13 + -1;
            uVar12 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar7 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
              if (iVar7 <= (int)uVar12) goto LAB_000fd4cc;
              iVar7 = iVar11;
              puVar8 = puVar1;
              if (*(int *)(iVar11 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar4 = (*(code *)**(undefined4 **)((int)puVar13 - 4))
                                (*(undefined4 *)(puVar13 + -1),uVar12);
              puVar2 = *(undefined4 **)((int)puVar13 - 0x3c);
              iVar6 = func_0x000ee34c(uVar4,*puVar2);
              if ((iVar6 == 0) ||
                 (iVar6 = func_0x000ee34c(uVar4,*puVar2), *(int *)(iVar11 + 8) == 0))
              goto LAB_000fd538;
              uVar3 = *(undefined4 *)(iVar6 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar3);
              uVar4 = *(undefined4 *)(iVar6 + 0x18);
              uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),uVar4);
              func_0x00e97d5c(puVar1,0x15);
              puVar8 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar13 - 4))
                                 (*(undefined4 *)(puVar13 + -1),uVar12);
              iVar6 = func_0x000ee34c(puVar8,*puVar2);
              if (iVar6 == 0) goto LAB_000fd538;
              iVar7 = func_0x000ee34c(puVar8,*puVar2);
              uVar28 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar8 = puVar13 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar7 + 0x20)
                                  );
              uVar28 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x1c)),uVar28,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar8,(int)uVar28,0);
              uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              uVar28 = FloatVectorSub(unaff_d11,uVar28,2,0x20);
              UnityEngine.Rect::set_y(puVar8,(int)uVar28,0);
              UnityEngine.Rect::set_width(puVar8,uVar3,0);
              UnityEngine.Rect::set_height(puVar8,uVar4,0);
              uVar25 = *(undefined4 *)(puVar13 + -4);
              uVar3 = *(undefined4 *)(puVar13 + -3);
              uVar10 = *(undefined4 *)((int)puVar13 - 0x14);
              uVar4 = *(undefined4 *)((int)puVar13 - 0xc);
              uVar17 = *(undefined4 *)(puVar13 + -5);
              puVar2 = *(undefined4 **)((int)puVar13 - 0x24);
              uVar22 = *(undefined4 *)((int)puVar13 - 0x1c);
              *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
              *(undefined4 *)((int)puVar13 - 0x6c) = uVar4;
              *(undefined4 *)(puVar13 + -0xd) = uVar17;
              *(undefined4 **)((int)puVar13 - 100) = puVar2;
              *(undefined4 *)(puVar13 + -0xc) = uVar25;
              *(undefined4 *)((int)puVar13 - 0x5c) = uVar22;
              UISpriteSet::UnionRect(puVar13 + -7,uVar4,uVar3,uVar10);
              uVar12 = uVar12 + 1;
              puVar13[-3] = puVar13[-7];
              puVar13[-2] = puVar13[-6];
            } while (*(int *)(iVar11 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar8 = puVar13 + -3;
          uVar4 = UnityEngine.Rect::get_x(puVar8,0);
          uVar3 = UnityEngine.Rect::get_width(puVar8,0);
          uVar27 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
          uVar3 = UnityEngine.Rect::get_y(puVar8,0);
          uVar10 = UnityEngine.Rect::get_height(puVar8,0);
          puVar2 = *(undefined4 **)(puVar13 + -8);
          uVar28 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
          uVar27 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar27,2);
          uVar28 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar28,2);
          *puVar2 = (int)uVar27;
          puVar2[1] = (int)uVar28;
          return puVar2;
        }
      }
    }
  }
LAB_000fd538:
  puVar9 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
  *(uint **)(puVar13 + -0xf) = puVar20 + -0xb;
  *(undefined4 **)((int)puVar13 - 0x7c) = puVar2;
  *(undefined8 **)(puVar13 + -0x10) = puVar8;
  *(int *)((int)puVar13 - 0x84) = iVar7;
  *(uint *)(puVar13 + -0x11) = uVar12;
  iVar11 = puVar9[0xd];
  if (iVar11 != 0) {
    iVar7 = 4;
    do {
      puVar2 = *(undefined4 **)(iVar11 + 0xc);
      puVar14 = (undefined4 *)(iVar7 - 4);
      if ((int)puVar2 <= (int)puVar14) {
        return puVar2;
      }
      if (puVar2 <= puVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar11 + iVar7 * 4) != 0) {
        iVar11 = puVar9[0xd];
        if (iVar11 == 0) break;
        if (*(undefined4 **)(iVar11 + 0xc) <= puVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar11 + iVar7 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar11 = puVar9[0xd];
      iVar7 = iVar7 + 1;
    } while (iVar11 != 0);
    puVar9 = (undefined4 *)func_0x00e899f0();
  }
  return puVar9;
}



// void UIControlVisible__SetSpriteRotation (UIControlVisible_o* __this, int32_t index, float rotation, const MethodInfo* method);
// RVA 0xf9040

undefined4 * UIControlVisible::SetSpriteRotation(int param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 *extraout_r2;
  uint unaff_r4;
  uint uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint unaff_r5;
  uint uVar13;
  undefined *puVar14;
  undefined4 uVar15;
  int unaff_r6;
  int iVar16;
  undefined *puVar17;
  undefined1 *unaff_r7;
  undefined1 *puVar18;
  uint *puVar19;
  uint unaff_r8;
  undefined4 uVar20;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar21;
  undefined4 unaff_lr;
  uint uVar22;
  uint *puVar23;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar24;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar25;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auStack_94 [128];
  
  iVar16 = *(int *)(param_1 + 0x34);
  if (iVar16 == 0) {
LAB_000fd06e:
    unaff_lr = 0xfd073;
    uVar27 = func_0x00e899f0();
    uVar2 = (uint)uVar27;
    uVar13 = (uint)((ulonglong)uVar27 >> 0x20);
    unaff_r4 = param_3;
    unaff_r5 = param_2;
    unaff_r6 = iVar16;
    unaff_r7 = auStack_94 + 0x8c;
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
  }
  else {
    if (*(uint *)(iVar16 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(iVar16 + param_2 * 4 + 0x10);
    uVar13 = param_3;
    if (uVar2 == 0) goto LAB_000fd06e;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  puVar17 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb0 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),0x15);
    uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                      (*(undefined4 *)((int)register0x00000054 + -0x24),0);
    puVar17 = PTR_DAT_0127d8b4;
    iVar16 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar16 != 0) {
      puVar4 = (undefined4 *)func_0x000ee34c(uVar2,*(undefined4 *)puVar17);
      puVar4[10] = uVar13;
      *(undefined1 *)(puVar4 + 0x19) = 1;
      return puVar4;
    }
  }
  uVar27 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar27 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd0ff;
  *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x30) = uVar2;
  puVar23 = (uint *)((int)register0x00000054 + -0x34);
  *puVar23 = uVar13;
  puVar18 = (undefined1 *)((int)register0x00000054 + -0x2c);
  uVar13 = *(uint *)((int)uVar27 + 0x34);
  if (uVar13 == 0) {
LAB_000fd12a:
    uVar22 = 0xfd12f;
    uVar2 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(uVar13 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(uVar13 + uVar10 * 4 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
    uVar10 = *puVar23;
    uVar13 = *(uint *)((int)register0x00000054 + -0x30);
    puVar18 = *(undefined1 **)((int)register0x00000054 + -0x2c);
    uVar22 = *(uint *)((int)register0x00000054 + -0x28);
    puVar23 = (uint *)((int)register0x00000054 + -0x24);
  }
  puVar23[-1] = uVar22;
  puVar23[-2] = (uint)puVar18;
  puVar23[-3] = uVar13;
  puVar23[-4] = uVar10;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c(puVar23 + -6,0x15);
    uVar2 = (**(code **)puVar23[-5])(puVar23[-6],0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar16 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar16 != 0) {
      iVar16 = func_0x000ee34c(uVar2,*(undefined4 *)puVar14);
      return *(undefined4 **)(iVar16 + 0x28);
    }
  }
  uVar27 = func_0x00e899f0();
  uVar13 = (uint)((ulonglong)uVar27 >> 0x20);
  puVar23[-7] = 0xfd1a1;
  puVar23[-8] = (uint)(puVar23 + -2);
  puVar23[-9] = (uint)puVar14;
  puVar21 = puVar23 + -10;
  *puVar21 = uVar2;
  puVar19 = puVar23 + -8;
  uVar2 = *(uint *)((int)uVar27 + 0x34);
  if (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar16 = *(int *)(uVar2 + uVar13 * 4 + 0x10);
    if (iVar16 != 0) {
      uVar13 = *puVar21;
      uVar2 = puVar23[-9];
      puVar19 = (uint *)puVar23[-8];
      uVar10 = puVar23[-7];
      puVar21 = puVar23 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar10 = 0xfd1cf;
  iVar16 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar21[-1] = uVar10;
  puVar21[-2] = (uint)puVar19;
  if (*(int *)(iVar16 + 8) != 0) {
    func_0x00e97d5c(puVar21 + -4,0x1f);
    puVar4 = (undefined4 *)(**(code **)puVar21[-3])(puVar21[-4]);
    return puVar4;
  }
  uVar27 = func_0x00e899f0();
  puVar21[-5] = 0xfd1f3;
  puVar21[-6] = (uint)(puVar21 + -2);
  puVar21[-7] = (uint)puVar17;
  puVar21[-8] = uVar2;
  puVar21[-9] = uVar13;
  uVar13 = *(uint *)((int)((ulonglong)uVar27 >> 0x20) + 0x34);
  if (uVar13 != 0) {
    if (*(undefined8 **)(uVar13 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar13 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar4 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar27);
      return puVar4;
    }
  }
  uVar28 = func_0x00e899f0();
  iVar16 = (int)((ulonglong)uVar28 >> 0x20);
  puVar4 = (undefined4 *)uVar28;
  puVar21[-10] = 0xfd223;
  puVar21[-0xb] = (uint)(puVar21 + -6);
  puVar21[-0xc] = uVar13;
  puVar21[-0xd] = (uint)extraout_r2;
  puVar21[-0xe] = (uint)uVar27;
  puVar21[-0xf] = unaff_r11;
  puVar21[-0x10] = unaff_r10;
  puVar21[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(puVar21 + -0x1b) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar11 + -3) = 0;
  *(undefined4 *)((int)puVar11 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar11 + -5) = 0;
  *(undefined4 *)((int)puVar11 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = 0x141ce9c;
  puVar7 = extraout_r2;
  if (*(int *)(iVar16 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar5 < 1) {
      puVar4 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar4,0,0);
      return puVar4;
    }
    puVar7 = extraout_r2;
    if (*(int *)(iVar16 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar7 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7), *(int *)(iVar16 + 8) != 0)) {
        uVar25 = *(undefined4 *)(iVar5 + 0x14);
        uVar27 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar25);
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = 0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7);
        if (iVar5 != 0) {
          uVar9 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
          uVar9 = *(undefined4 *)(iVar6 + 0x1c);
          uVar24 = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar28 = FloatVectorSub(CONCAT44(extraout_s1,uVar9),uVar28,2,0x20);
          uVar26 = FloatVectorSub(CONCAT44(extraout_s3,uVar24),uVar26,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar28,puVar11 + -3,(int)uVar28,(int)uVar26,uVar25);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar16 + 8);
          *(undefined4 **)(puVar11 + -8) = puVar4;
          if (iVar6 != 0) {
            puVar1 = puVar11 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar16;
              puVar7 = puVar1;
              if (*(int *)(iVar16 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              puVar4 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar5 = func_0x000ee34c(uVar3,*puVar4);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*puVar4), *(int *)(iVar16 + 8) == 0))
              goto LAB_000fd538;
              uVar25 = *(undefined4 *)(iVar5 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar25);
              uVar3 = *(undefined4 *)(iVar5 + 0x18);
              uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),uVar3);
              func_0x00e97d5c(puVar1,0x15);
              puVar7 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(puVar7,*puVar4);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(puVar7,*puVar4);
              uVar28 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar7 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              uVar28 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x1c)),uVar28,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar7,(int)uVar28,0);
              uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              uVar28 = FloatVectorSub(unaff_d11,uVar28,2,0x20);
              UnityEngine.Rect::set_y(puVar7,(int)uVar28,0);
              UnityEngine.Rect::set_width(puVar7,uVar25,0);
              UnityEngine.Rect::set_height(puVar7,uVar3,0);
              uVar24 = *(undefined4 *)(puVar11 + -4);
              uVar25 = *(undefined4 *)(puVar11 + -3);
              uVar9 = *(undefined4 *)((int)puVar11 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar11 - 0xc);
              uVar15 = *(undefined4 *)(puVar11 + -5);
              puVar4 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar20 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(undefined4 *)((int)puVar11 - 0x6c) = uVar3;
              *(undefined4 *)(puVar11 + -0xd) = uVar15;
              *(undefined4 **)((int)puVar11 - 100) = puVar4;
              *(undefined4 *)(puVar11 + -0xc) = uVar24;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar20;
              UISpriteSet::UnionRect(puVar11 + -7,uVar3,uVar25,uVar9);
              unaff_r8 = unaff_r8 + 1;
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar16 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar7 = puVar11 + -3;
          uVar3 = UnityEngine.Rect::get_x(puVar7,0);
          uVar25 = UnityEngine.Rect::get_width(puVar7,0);
          uVar27 = FloatVectorMult(CONCAT44(uVar25,uVar25),0x3f0000003f000000,2,0x20);
          uVar25 = UnityEngine.Rect::get_y(puVar7,0);
          uVar9 = UnityEngine.Rect::get_height(puVar7,0);
          puVar4 = *(undefined4 **)(puVar11 + -8);
          uVar28 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
          uVar27 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar27,2);
          uVar28 = FloatVectorAdd(CONCAT44(uVar25,uVar25),uVar28,2);
          *puVar4 = (int)uVar27;
          puVar4[1] = (int)uVar28;
          return puVar4;
        }
      }
    }
  }
LAB_000fd538:
  puVar8 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(uint **)(puVar11 + -0xf) = puVar21 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar4;
  *(undefined8 **)(puVar11 + -0x10) = puVar7;
  *(int *)((int)puVar11 - 0x84) = iVar6;
  *(uint *)(puVar11 + -0x11) = unaff_r8;
  iVar16 = puVar8[0xd];
  if (iVar16 != 0) {
    iVar6 = 4;
    do {
      puVar4 = *(undefined4 **)(iVar16 + 0xc);
      puVar12 = (undefined4 *)(iVar6 - 4);
      if ((int)puVar4 <= (int)puVar12) {
        return puVar4;
      }
      if (puVar4 <= puVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar16 + iVar6 * 4) != 0) {
        iVar16 = puVar8[0xd];
        if (iVar16 == 0) break;
        if (*(undefined4 **)(iVar16 + 0xc) <= puVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar16 + iVar6 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar16 = puVar8[0xd];
      iVar6 = iVar6 + 1;
    } while (iVar16 != 0);
    puVar8 = (undefined4 *)func_0x00e899f0();
  }
  return puVar8;
}



// float UIControlVisible__GetSpriteRotation (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf9100

undefined4 * UIControlVisible::GetSpriteRotation(int param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 *extraout_r2;
  uint unaff_r4;
  uint uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  int unaff_r5;
  int iVar13;
  undefined *puVar14;
  undefined4 uVar15;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar16;
  uint unaff_r8;
  undefined4 uVar17;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  uint uVar18;
  uint *puVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar20;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar21;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auStack_90 [128];
  
  iVar13 = *(int *)(param_1 + 0x34);
  if (iVar13 == 0) {
LAB_000fd12a:
    unaff_lr = 0xfd12f;
    uVar2 = func_0x00e899f0();
    unaff_r4 = param_2;
    unaff_r5 = iVar13;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(uint *)(iVar13 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(iVar13 + param_2 * 4 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),0x15);
    uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                      (*(undefined4 *)((int)register0x00000054 + -0x18),0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar13 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar13 != 0) {
      iVar13 = func_0x000ee34c(uVar2,*(undefined4 *)puVar14);
      return *(undefined4 **)(iVar13 + 0x28);
    }
  }
  uVar23 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xfd1a1;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x24) = (uint)puVar14;
  puVar19 = (uint *)((int)register0x00000054 + -0x28);
  *puVar19 = uVar2;
  puVar16 = (undefined1 *)((int)register0x00000054 + -0x20);
  uVar2 = *(uint *)((int)uVar23 + 0x34);
  if (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar13 = *(int *)(uVar2 + uVar10 * 4 + 0x10);
    if (iVar13 != 0) {
      uVar10 = *puVar19;
      uVar2 = *(uint *)((int)register0x00000054 + -0x24);
      puVar16 = *(undefined1 **)((int)register0x00000054 + -0x20);
      uVar18 = *(uint *)((int)register0x00000054 + -0x1c);
      puVar19 = (uint *)((int)register0x00000054 + -0x18);
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar18 = 0xfd1cf;
  iVar13 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar19[-1] = uVar18;
  puVar19[-2] = (uint)puVar16;
  if (*(int *)(iVar13 + 8) != 0) {
    func_0x00e97d5c(puVar19 + -4,0x1f);
    puVar4 = (undefined4 *)(**(code **)puVar19[-3])(puVar19[-4]);
    return puVar4;
  }
  uVar23 = func_0x00e899f0();
  puVar19[-5] = 0xfd1f3;
  puVar19[-6] = (uint)(puVar19 + -2);
  puVar19[-7] = unaff_r6;
  puVar19[-8] = uVar2;
  puVar19[-9] = uVar10;
  uVar2 = *(uint *)((int)((ulonglong)uVar23 >> 0x20) + 0x34);
  if (uVar2 != 0) {
    if (*(undefined8 **)(uVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar2 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar4 = (undefined4 *)UISpriteSet::GetCenter((uint)uVar23);
      return puVar4;
    }
  }
  uVar24 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar24 >> 0x20);
  puVar4 = (undefined4 *)uVar24;
  puVar19[-10] = 0xfd223;
  puVar19[-0xb] = (uint)(puVar19 + -6);
  puVar19[-0xc] = uVar2;
  puVar19[-0xd] = (uint)extraout_r2;
  puVar19[-0xe] = (uint)uVar23;
  puVar19[-0xf] = unaff_r11;
  puVar19[-0x10] = unaff_r10;
  puVar19[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(puVar19 + -0x1b) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar11 + -3) = 0;
  *(undefined4 *)((int)puVar11 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar11 + -5) = 0;
  *(undefined4 *)((int)puVar11 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = 0x141ce9c;
  puVar7 = extraout_r2;
  if (*(int *)(iVar13 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar5 < 1) {
      puVar4 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar4,0,0);
      return puVar4;
    }
    puVar7 = extraout_r2;
    if (*(int *)(iVar13 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar7 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7), *(int *)(iVar13 + 8) != 0)) {
        uVar21 = *(undefined4 *)(iVar5 + 0x14);
        uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar21);
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = 0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7);
        if (iVar5 != 0) {
          uVar9 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
          uVar9 = *(undefined4 *)(iVar6 + 0x1c);
          uVar20 = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar24 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar24 = FloatVectorSub(CONCAT44(extraout_s1,uVar9),uVar24,2,0x20);
          uVar22 = FloatVectorSub(CONCAT44(extraout_s3,uVar20),uVar22,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar24,puVar11 + -3,(int)uVar24,(int)uVar22,uVar21);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar13 + 8);
          *(undefined4 **)(puVar11 + -8) = puVar4;
          if (iVar6 != 0) {
            puVar1 = puVar11 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar13;
              puVar7 = puVar1;
              if (*(int *)(iVar13 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              puVar4 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar5 = func_0x000ee34c(uVar3,*puVar4);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*puVar4), *(int *)(iVar13 + 8) == 0))
              goto LAB_000fd538;
              uVar21 = *(undefined4 *)(iVar5 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar21);
              uVar3 = *(undefined4 *)(iVar5 + 0x18);
              uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar3);
              func_0x00e97d5c(puVar1,0x15);
              puVar7 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(puVar7,*puVar4);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(puVar7,*puVar4);
              uVar24 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar7 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              uVar24 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x1c)),uVar24,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar7,(int)uVar24,0);
              uVar24 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
              uVar24 = FloatVectorSub(unaff_d11,uVar24,2,0x20);
              UnityEngine.Rect::set_y(puVar7,(int)uVar24,0);
              UnityEngine.Rect::set_width(puVar7,uVar21,0);
              UnityEngine.Rect::set_height(puVar7,uVar3,0);
              uVar20 = *(undefined4 *)(puVar11 + -4);
              uVar21 = *(undefined4 *)(puVar11 + -3);
              uVar9 = *(undefined4 *)((int)puVar11 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar11 - 0xc);
              uVar15 = *(undefined4 *)(puVar11 + -5);
              puVar4 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar17 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(undefined4 *)((int)puVar11 - 0x6c) = uVar3;
              *(undefined4 *)(puVar11 + -0xd) = uVar15;
              *(undefined4 **)((int)puVar11 - 100) = puVar4;
              *(undefined4 *)(puVar11 + -0xc) = uVar20;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar17;
              UISpriteSet::UnionRect(puVar11 + -7,uVar3,uVar21,uVar9);
              unaff_r8 = unaff_r8 + 1;
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar13 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar7 = puVar11 + -3;
          uVar3 = UnityEngine.Rect::get_x(puVar7,0);
          uVar21 = UnityEngine.Rect::get_width(puVar7,0);
          uVar23 = FloatVectorMult(CONCAT44(uVar21,uVar21),0x3f0000003f000000,2,0x20);
          uVar21 = UnityEngine.Rect::get_y(puVar7,0);
          uVar9 = UnityEngine.Rect::get_height(puVar7,0);
          puVar4 = *(undefined4 **)(puVar11 + -8);
          uVar24 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
          uVar23 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar23,2);
          uVar24 = FloatVectorAdd(CONCAT44(uVar21,uVar21),uVar24,2);
          *puVar4 = (int)uVar23;
          puVar4[1] = (int)uVar24;
          return puVar4;
        }
      }
    }
  }
LAB_000fd538:
  puVar8 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(uint **)(puVar11 + -0xf) = puVar19 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar4;
  *(undefined8 **)(puVar11 + -0x10) = puVar7;
  *(int *)((int)puVar11 - 0x84) = iVar6;
  *(uint *)(puVar11 + -0x11) = unaff_r8;
  iVar13 = puVar8[0xd];
  if (iVar13 != 0) {
    iVar6 = 4;
    do {
      puVar4 = *(undefined4 **)(iVar13 + 0xc);
      puVar12 = (undefined4 *)(iVar6 - 4);
      if ((int)puVar4 <= (int)puVar12) {
        return puVar4;
      }
      if (puVar4 <= puVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar13 + iVar6 * 4) != 0) {
        iVar13 = puVar8[0xd];
        if (iVar13 == 0) break;
        if (*(undefined4 **)(iVar13 + 0xc) <= puVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar13 + iVar6 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar13 = puVar8[0xd];
      iVar6 = iVar6 + 1;
    } while (iVar13 != 0);
    puVar8 = (undefined4 *)func_0x00e899f0();
  }
  return puVar8;
}



// void UIControlVisible__FreeSprite (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf91a0

undefined4 UIControlVisible::FreeSprite(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined *extraout_r2;
  uint unaff_r4;
  uint uVar7;
  int unaff_r5;
  int iVar8;
  undefined4 unaff_r6;
  undefined4 *puVar9;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar11;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar12;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_90 [128];
  
  iVar8 = *(int *)(param_1 + 0x34);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar8 + param_2 * 4 + 0x10);
    if (iVar3 != 0) goto UISpriteSet_FreeSprites;
  }
  unaff_lr = 0xfd1cf;
  iVar3 = func_0x00e899f0();
  unaff_r4 = param_2;
  unaff_r5 = iVar8;
  unaff_r7 = auStack_90 + 0x88;
  register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
UISpriteSet_FreeSprites:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x10),0x1f);
    uVar10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc))
                       (*(undefined4 *)((int)register0x00000054 + -0x10));
    return uVar10;
  }
  uVar14 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0xfd1f3;
  *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x24) = unaff_r4;
  iVar8 = *(int *)((int)((ulonglong)uVar14 >> 0x20) + 0x34);
  if (iVar8 != 0) {
    if (*(undefined **)(iVar8 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + (int)extraout_r2 * 4 + 0x10) != 0) {
      uVar10 = UISpriteSet::GetCenter((int)uVar14);
      return uVar10;
    }
  }
  uVar15 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  puVar9 = (undefined4 *)uVar15;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd223;
  *(undefined1 **)((int)register0x00000054 + -0x2c) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(int *)((int)register0x00000054 + -0x30) = iVar8;
  *(undefined **)((int)register0x00000054 + -0x34) = extraout_r2;
  *(int *)((int)register0x00000054 + -0x38) = (int)uVar14;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x44) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x70) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x68) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar10 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar10;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)((int)register0x00000054 + -0x88) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x84) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)register0x00000054 + -0x80) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)register0x00000054 + -0x7c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x94) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)register0x00000054 + -0x90) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)register0x00000054 + -0x8c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = 0x141ce9c;
  puVar5 = extraout_r2;
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                      (*(undefined4 *)((int)register0x00000054 + -0x78));
    if (iVar4 < 1) {
      uVar10 = UnityEngine.Vector2::get_zero(puVar9,0,0);
      return uVar10;
    }
    puVar5 = extraout_r2;
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x15);
      iVar8 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                        (*(undefined4 *)((int)register0x00000054 + -0x78),0);
      puVar5 = PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(iVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar4 != 0) &&
         (iVar4 = func_0x000ee34c(iVar8,*(undefined4 *)puVar5), *(int *)(iVar3 + 8) != 0)) {
        uVar12 = *(undefined4 *)(iVar4 + 0x14);
        uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar12);
        uVar10 = *(undefined4 *)(iVar4 + 0x18);
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x15);
        unaff_r8 = 0;
        iVar8 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                          (*(undefined4 *)((int)register0x00000054 + -0x78),0);
        iVar4 = func_0x000ee34c(iVar8,*(undefined4 *)puVar5);
        if (iVar4 != 0) {
          uVar6 = *(undefined4 *)puVar5;
          *(undefined **)((int)register0x00000054 + -0xac) = puVar5;
          iVar8 = func_0x000ee34c(iVar8,uVar6);
          uVar6 = *(undefined4 *)(iVar8 + 0x1c);
          uVar11 = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)((int)register0x00000054 + -0xdc) = 0;
          uVar15 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar10;
          uVar13 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar10),
                                   0x3f0000003f000000,2,0x20);
          uVar15 = FloatVectorSub(CONCAT44(extraout_s1,uVar6),uVar15,2,0x20);
          uVar13 = FloatVectorSub(CONCAT44(extraout_s3,uVar11),uVar13,2,0x20);
          UnityEngine.Rect::_ctor
                    ((int)uVar15,(undefined1 *)((int)register0x00000054 + -0x88),(int)uVar15,
                     (int)uVar13,uVar12);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          }
          else {
            _memset((undefined1 *)((int)register0x00000054 + -0x98),0,
                    *(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar8 = *(int *)(iVar3 + 8);
          *(undefined4 **)((int)register0x00000054 + -0xb0) = puVar9;
          if (iVar8 != 0) {
            puVar1 = (undefined *)((int)register0x00000054 + -0x78);
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar8 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                (*(undefined4 *)((int)register0x00000054 + -0x78));
              if (iVar8 <= unaff_r8) goto LAB_000fd4cc;
              iVar8 = iVar3;
              puVar5 = puVar1;
              if (*(int *)(iVar3 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                 (*(undefined4 *)((int)register0x00000054 + -0x78),unaff_r8);
              puVar9 = *(undefined4 **)((int)register0x00000054 + -0xac);
              iVar4 = func_0x000ee34c(uVar10,*puVar9);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar10,*puVar9), *(int *)(iVar3 + 8) == 0))
              goto LAB_000fd538;
              uVar12 = *(undefined4 *)(iVar4 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar12);
              uVar10 = *(undefined4 *)(iVar4 + 0x18);
              uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uVar10);
              func_0x00e97d5c(puVar1,0x15);
              puVar5 = (undefined *)
                       (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                 (*(undefined4 *)((int)register0x00000054 + -0x78),unaff_r8);
              iVar4 = func_0x000ee34c(puVar5,*puVar9);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar8 = func_0x000ee34c(puVar5,*puVar9);
              uVar15 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar2 = (undefined1 *)((int)register0x00000054 + -0x98);
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar8 + 0x20)
                                  );
              uVar15 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x1c)),uVar15,
                                      2,0x20);
              UnityEngine.Rect::set_x(puVar2,(int)uVar15,0);
              uVar15 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar15 = FloatVectorSub(unaff_d11,uVar15,2,0x20);
              UnityEngine.Rect::set_y(puVar2,(int)uVar15,0);
              UnityEngine.Rect::set_width(puVar2,uVar12,0);
              UnityEngine.Rect::set_height(puVar2,uVar10,0);
              puVar9 = *(undefined4 **)((int)register0x00000054 + -0x94);
              *(undefined4 *)((int)register0x00000054 + -0xe0) =
                   *(undefined4 *)((int)register0x00000054 + -0x80);
              *(undefined4 *)((int)register0x00000054 + -0xdc) =
                   *(undefined4 *)((int)register0x00000054 + -0x7c);
              *(undefined4 *)((int)register0x00000054 + -0xd8) =
                   *(undefined4 *)((int)register0x00000054 + -0x98);
              *(undefined4 **)((int)register0x00000054 + -0xd4) = puVar9;
              *(undefined4 *)((int)register0x00000054 + -0xd0) =
                   *(undefined4 *)((int)register0x00000054 + -0x90);
              *(undefined4 *)((int)register0x00000054 + -0xcc) =
                   *(undefined4 *)((int)register0x00000054 + -0x8c);
              UISpriteSet::UnionRect
                        ((undefined8 *)((int)register0x00000054 + -0xa8),
                         *(undefined4 *)((int)register0x00000054 + -0x7c),
                         *(undefined4 *)((int)register0x00000054 + -0x88),
                         *(undefined4 *)((int)register0x00000054 + -0x84));
              unaff_r8 = unaff_r8 + 1;
              *(undefined8 *)((int)register0x00000054 + -0x88) =
                   *(undefined8 *)((int)register0x00000054 + -0xa8);
              *(undefined8 *)((int)register0x00000054 + -0x80) =
                   *(undefined8 *)((int)register0x00000054 + -0xa0);
            } while (*(int *)(iVar3 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar2 = (undefined1 *)((int)register0x00000054 + -0x88);
          uVar10 = UnityEngine.Rect::get_x(puVar2,0);
          uVar12 = UnityEngine.Rect::get_width(puVar2,0);
          uVar14 = FloatVectorMult(CONCAT44(uVar12,uVar12),0x3f0000003f000000,2,0x20);
          uVar12 = UnityEngine.Rect::get_y(puVar2,0);
          uVar6 = UnityEngine.Rect::get_height(puVar2,0);
          puVar9 = *(undefined4 **)((int)register0x00000054 + -0xb0);
          uVar15 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
          uVar14 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar14,2);
          uVar15 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar15,2);
          *puVar9 = (int)uVar14;
          puVar9[1] = (int)uVar15;
          return (int)uVar14;
        }
      }
    }
  }
LAB_000fd538:
  iVar3 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0xe4) = 0xfd53d;
  *(undefined1 **)((int)register0x00000054 + -0xe8) =
       (undefined1 *)((int)register0x00000054 + -0x2c);
  *(undefined4 **)((int)register0x00000054 + -0xec) = puVar9;
  *(undefined **)((int)register0x00000054 + -0xf0) = puVar5;
  *(int *)((int)register0x00000054 + -0xf4) = iVar8;
  *(int *)((int)register0x00000054 + -0xf8) = unaff_r8;
  iVar8 = *(int *)(iVar3 + 0x34);
  uVar10 = extraout_s0;
  if (iVar8 != 0) {
    iVar4 = 4;
    do {
      uVar7 = iVar4 - 4;
      if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar7) {
        return uVar10;
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar7) {
        func_0x00e89b48();
        uVar10 = func_0x00e89944();
      }
      if (*(int *)(iVar8 + iVar4 * 4) != 0) {
        iVar8 = *(int *)(iVar3 + 0x34);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar8 + iVar4 * 4) == 0) break;
        uVar10 = UISpriteSet::Destory();
      }
      iVar8 = *(int *)(iVar3 + 0x34);
      iVar4 = iVar4 + 1;
    } while (iVar8 != 0);
    uVar10 = func_0x00e899f0();
  }
  return uVar10;
}



// UnityEngine_Vector2_o UIControlVisible__GetSpritePosition (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf91f4

undefined4 UIControlVisible::GetSpritePosition(undefined4 param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar6 = *(int *)(param_2 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + param_3 * 4 + 0x10) != 0) {
      uVar7 = UISpriteSet::GetCenter(param_1);
      return uVar7;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  puVar2 = (undefined4 *)uVar12;
  if (cRam0141ce9c == '\0') {
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar7;
    cRam0141ce9c = '\x01';
  }
  uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = (ulonglong)uStack_84 << 0x20;
  uStack_70 = CONCAT44(uStack_7c,uStack_80);
  uStack_88 = 0;
  if (*(int *)(iVar6 + 8) != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    iVar3 = (*(code *)*puStack_64)(uStack_68);
    if (iVar3 < 1) {
      uVar7 = UnityEngine.Vector2::get_zero(puVar2,0,0);
      return uVar7;
    }
    if (*(int *)(iVar6 + 8) != 0) {
      func_0x00e97d5c(&uStack_68,0x15);
      uVar7 = (*(code *)*puStack_64)(uStack_68,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar7,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1), *(int *)(iVar6 + 8) != 0)) {
        uVar9 = *(undefined4 *)(iVar3 + 0x14);
        uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9);
        uVar8 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_68,0x15);
        uVar7 = (*(code *)*puStack_64)(uStack_68,0);
        iVar3 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
          uVar11 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
          uVar10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),
                                   0x3f0000003f000000,2,0x20);
          uVar11 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x1c)),uVar11,2,0x20)
          ;
          uVar10 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x20)),uVar10,2,0x20)
          ;
          UnityEngine.Rect::_ctor((int)uVar11,&uStack_78,(int)uVar11,(int)uVar10,uVar9,uVar8,0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_88 = 0;
          }
          else {
            _memset(&uStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(iVar6 + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_68,0x17);
              iVar4 = (*(code *)*puStack_64)(uStack_68);
              if (iVar4 <= iVar3) goto LAB_000fd4cc;
              if (*(int *)(iVar6 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(&uStack_68,0x15);
              uVar7 = (*(code *)*puStack_64)(uStack_68,iVar3);
              iVar4 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1), *(int *)(iVar6 + 8) == 0))
              goto LAB_000fd538;
              uVar9 = *(undefined4 *)(iVar4 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar9);
              uVar8 = *(undefined4 *)(iVar4 + 0x18);
              uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar8);
              func_0x00e97d5c(&uStack_68,0x15);
              uVar7 = (*(code *)*puStack_64)(uStack_68,iVar3);
              iVar4 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar4 = func_0x000ee34c(uVar7,*(undefined4 *)puVar1);
              uVar11 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20)
                                  );
              uVar11 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x1c)),uVar11,
                                      2,0x20);
              UnityEngine.Rect::set_x(&uStack_88,(int)uVar11,0);
              uVar11 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
              uVar11 = FloatVectorSub(unaff_d11,uVar11,2,0x20);
              UnityEngine.Rect::set_y(&uStack_88,(int)uVar11,0);
              UnityEngine.Rect::set_width(&uStack_88,uVar9,0);
              UnityEngine.Rect::set_height(&uStack_88,uVar8,0);
              UISpriteSet::UnionRect
                        (&lStack_98,uStack_70._4_4_,(undefined4)uStack_78,uStack_78._4_4_,
                         (undefined4)uStack_70,uStack_70._4_4_,uStack_88,uStack_84,uStack_80,
                         uStack_7c);
              iVar3 = iVar3 + 1;
              uStack_78 = lStack_98;
              uStack_70 = uStack_90;
            } while (*(int *)(iVar6 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          uVar7 = UnityEngine.Rect::get_x(&uStack_78,0);
          uVar8 = UnityEngine.Rect::get_width(&uStack_78,0);
          uVar12 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
          uVar8 = UnityEngine.Rect::get_y(&uStack_78,0);
          uVar9 = UnityEngine.Rect::get_height(&uStack_78,0);
          uVar11 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar12,2);
          uVar11 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar11,2);
          *puVar2 = (int)uVar12;
          puVar2[1] = (int)uVar11;
          return (int)uVar12;
        }
      }
    }
  }
LAB_000fd538:
  iVar6 = func_0x00e899f0();
  iVar3 = *(int *)(iVar6 + 0x34);
  uVar7 = extraout_s0;
  if (iVar3 != 0) {
    iVar4 = 4;
    do {
      uVar5 = iVar4 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) {
        return uVar7;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        uVar7 = func_0x00e89944();
      }
      if (*(int *)(iVar3 + iVar4 * 4) != 0) {
        iVar3 = *(int *)(iVar6 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + iVar4 * 4) == 0) break;
        uVar7 = UISpriteSet::Destory();
      }
      iVar3 = *(int *)(iVar6 + 0x34);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    uVar7 = func_0x00e899f0();
  }
  return uVar7;
}



// void UIControlVisible__Destory (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0xf953c

void UIControlVisible::Destory(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    iVar2 = 4;
    do {
      uVar1 = iVar2 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar1) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + iVar2 * 4) != 0) {
        iVar3 = *(int *)(param_1 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + iVar2 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar3 = *(int *)(param_1 + 0x34);
      iVar2 = iVar2 + 1;
    } while (iVar3 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__SetClipOffs (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf9660

void UIControlVisible::SetClipOffs
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    uVar1 = 0;
    do {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar1) {
        return;
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar1 * 4 + 0x10);
      if (iVar2 == 0) break;
      UISpriteSet::SetClipOffs(iVar2,param_2,param_3,param_4);
      iVar2 = *(int *)(param_1 + 0x34);
      uVar1 = uVar1 + 1;
    } while (iVar2 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__SetClip (UIControlVisible_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf9764

void UIControlVisible::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar11;
  undefined8 uVar12;
  double dVar13;
  undefined4 uVar14;
  undefined8 unaff_d9;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uStack_64 = param_5;
  uStack_70 = param_2;
  uStack_6c = param_3;
  uStack_68 = param_4;
  if (cRam0141ce10 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141ce10 = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_80 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar10 = 0;
  fVar16 = *(float *)(*(int *)(iVar2 + 0x50) + 8);
  fVar11 = *(float *)(*(int *)(iVar2 + 0x50) + 0xc);
  uVar3 = UnityEngine.Screen::get_width(0,0);
  uVar4 = UnityEngine.Rect::get_xMin(&uStack_70,0);
  puVar1 = PTR_DAT_0127ccd8;
  uVar15 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar14 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  uVar5 = UnityEngine.Screen::get_width(0,0);
  uVar6 = UnityEngine.Rect::get_xMax(&uStack_70,0);
  uVar12 = FixedToFP(CONCAT44(extraout_s1,(int)(longlong)(fVar11 * 0.5)),0,0,0,0x20);
  uVar17 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  uVar20 = FixedToFP(CONCAT44(extraout_s3,(int)(longlong)(fVar16 * 0.5)),0,0,0,0x20);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  uVar19 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar20,2,0x20);
  uVar6 = UnityEngine.Rect::get_yMin(&uStack_70,0);
  uVar20 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar20,2,0x20);
  dVar22 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  uVar18 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar12,2,0x20);
  dVar21 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar19 = FloatVectorMult(uVar19,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar17),2,0x20);
  uVar20 = FloatVectorMult(uVar20,CONCAT44(uVar15,uVar14),2,0x20);
  uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  uVar18 = FloatVectorMult(uVar18,CONCAT44(uVar15,uVar4),2,0x20);
  dVar13 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = UnityEngine.Rect::get_yMax(&uStack_70,0);
  uVar12 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar12,2,0x20);
  dVar23 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(longlong)(dVar21 * 0.5 + (double)(float)uVar20);
  uVar20 = FloatVectorMult(uVar12,CONCAT44(uVar7,*(undefined4 *)
                                                  (*(int *)(*(int *)puVar1 + 0x50) + 4)),2,0x20);
  iVar9 = (int)(longlong)(dVar23 * 0.5 + (double)(float)uVar18);
  iVar8 = (int)(longlong)(dVar22 * 0.5 + (double)(float)uVar19) - iVar2;
  uVar12 = FixedToFP(CONCAT44(extraout_s3_00,iVar2),0,0,0,0x20);
  uVar19 = FixedToFP(CONCAT44((int)((ulonglong)uVar20 >> 0x20),iVar9),0,0,0,0x20);
  uVar18 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  iVar9 = (int)(longlong)(dVar13 * 0.5 + (double)(float)uVar20) - iVar9;
  uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  UnityEngine.Rect::_ctor((int)uVar20,&uStack_80,(int)uVar12,(int)uVar19,(int)uVar18,(int)uVar20,0);
  *(undefined1 *)(param_1 + 0x22) = 1;
  *(undefined4 *)(param_1 + 0x24) = uStack_80;
  *(undefined4 *)(param_1 + 0x28) = uStack_7c;
  *(undefined4 *)(param_1 + 0x2c) = uStack_78;
  *(undefined4 *)(param_1 + 0x30) = uStack_74;
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    do {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar10) {
        return;
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar10 * 4 + 0x10);
      if (iVar2 == 0) break;
      UISpriteSet::SetClip(iVar2,uStack_70,uStack_6c,uStack_68,uStack_64);
      iVar2 = *(int *)(param_1 + 0x34);
      uVar10 = uVar10 + 1;
    } while (iVar2 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UIControlVisible__ClearClip (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0xf9aa4

void UIControlVisible::ClearClip(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    return;
  }
  do {
    if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar1) {
      return;
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + uVar1 * 4 + 0x10) == 0) break;
    UISpriteSet::ClearClip();
    iVar2 = *(int *)(param_1 + 0x34);
    uVar1 = uVar1 + 1;
  } while (iVar2 != 0);
  func_0x00e899f0();
  return;
}



// void UIControlVisible__SetScaleWithInt (UIControlVisible_o* __this, bool bInt, const MethodInfo* method);
// RVA 0xf9b98

void UIControlVisible::SetScaleWithInt(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar2) {
        return;
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar1 + uVar2 * 4 + 0x10);
      if (iVar1 == 0) break;
      UISpriteSet::SetScaleWithInt(iVar1,param_2);
      iVar1 = *(int *)(param_1 + 0x34);
      uVar2 = uVar2 + 1;
    } while (iVar1 != 0);
    func_0x00e899f0();
  }
  return;
}



