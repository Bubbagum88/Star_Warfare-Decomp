// UIImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIImage___ctor (UIImage_o* __this, const MethodInfo* method);
// RVA 0xea878

void UIImage::_ctor(int param_1)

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
  undefined4 uStack_58;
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
  undefined4 uStack_24;
  
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  UIControl::_ctor(param_1);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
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
  piVar4 = (int *)func_0x00e860a0(uVar3,1);
  *(int **)(param_1 + 0x34) = piVar4;
  puVar2 = PTR_DAT_0127d8b0;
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
    if (0 < (int)(uVar10 + 1)) {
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
  uStack_24 = 0xfc2b5;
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
  uStack_58 = 1;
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



// void UIImage__set_Rect (UIImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea8a0

void UIImage::set_Rect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = 0;
  uStack_2c = param_5;
  uStack_40 = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  uStack_38 = param_2;
  uStack_34 = param_3;
  uStack_30 = param_4;
  uVar1 = UnityEngine.Rect::get_x(&uStack_38,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_38,0);
  uVar3 = UnityEngine.Rect::get_y(&uStack_38,0);
  uVar4 = UnityEngine.Rect::get_height(&uStack_38,0);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar6,2);
  uVar5 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar5,2);
  UnityEngine.Vector2::_ctor(&uStack_40,(int)uVar6,(int)uVar5,0);
  UIControlVisible::SetSpritePosition(param_1,0,uStack_40,uStack_3c);
  return;
}



// UnityEngine_Rect_o UIImage__get_Rect (UIImage_o* __this, const MethodInfo* method);
// RVA 0xeba80

void UIImage::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UIImage__SetRotation (UIImage_o* __this, float rotation, const MethodInfo* method);
// RVA 0xeba8c

undefined4 * UIImage::SetRotation(int param_1,uint param_2)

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
  undefined4 unaff_r5;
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
    unaff_r4 = param_2;
    unaff_r5 = 0;
    unaff_r6 = iVar16;
    unaff_r7 = auStack_94 + 0x8c;
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
  }
  else {
    if (*(int *)(iVar16 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(iVar16 + 0x10);
    uVar13 = param_2;
    if (uVar2 == 0) goto LAB_000fd06e;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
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



// float UIImage__GetRotation (UIImage_o* __this, const MethodInfo* method);
// RVA 0xec120

undefined4 * UIImage::GetRotation(int param_1)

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
  undefined4 unaff_r4;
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
    unaff_r4 = 0;
    unaff_r5 = iVar13;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(int *)(iVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)(iVar13 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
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



// UnityEngine_Rect_o UIImage__GetObjectRect (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb184

void UIImage::GetObjectRect(undefined4 param_1,undefined4 param_2)

{
  UIControlVisible::GetSpritesRect(param_1,param_2,0);
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfb190

void UIImage::AddObject(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  UIControlVisible::AddSprites(param_1,0,param_2,param_3,param_4);
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xfb1a8

void UIImage::AddObject(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  UIControlVisible::AddSprites(param_1,0,param_2,param_3,param_4,param_5);
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfb1c4

void UIImage::AddObject(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  UIControlVisible::AddSprites(param_1,0,param_2,param_3,param_4);
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfb1dc

void UIImage::AddObject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  UIControlVisible::AddSprites(param_1,0,param_2,param_3);
  return;
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfb1f0

void UIImage::SetTexture(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  UIControlVisible::SetSpriteTexture(param_1,0,param_2,param_3,param_4);
  return;
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfb208

void UIImage::SetTexture(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  UIControlVisible::SetSpriteTexture(param_1,0,param_2,param_3,param_4);
  return;
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfb220

void UIImage::SetTexture(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  UIControlVisible::SetSpriteTexture(param_1,0,param_2,param_3);
  return;
}



// UnityEngine_Vector2_o UIImage__GetSize (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb234

void UIImage::GetSize(undefined4 param_1,undefined4 param_2)

{
  UIControlVisible::GetSpriteSize(param_1,param_2,0);
  return;
}



// UnityEngine_Vector2_o UIImage__GetSize (UIImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xfb240

void UIImage::GetSize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  UIControlVisible::GetSpriteSize(param_1,param_2,0,param_3);
  return;
}



// void UIImage__SetSize (UIImage_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xfb254

void UIImage::SetSize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  UIControlVisible::SetSpriteSize(param_1,0,param_2,param_3);
  return;
}



// void UIImage__SetColor (UIImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xfb268

void UIImage::SetColor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  UIControlVisible::SetSpriteColor(param_1,0,param_2,param_3,param_4,param_5);
  return;
}



// UISpriteSet_o* UIImage__GetSpriteSet (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb284

undefined4 * UIImage::GetSpriteSet(int param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *extraout_r2;
  undefined8 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r5;
  int unaff_r6;
  undefined4 ****ppppuVar13;
  int unaff_r8;
  undefined4 uVar14;
  int unaff_r10;
  int unaff_r11;
  int iVar15;
  int *piVar16;
  undefined4 ****ppppuVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar18;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar19;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int iStack_1c;
  undefined4 ****ppppuStack_14;
  undefined4 uStack_10;
  
  ppppuVar17 = (undefined4 ****)((int)register0x00000054 + -8);
  iVar11 = *(int *)(param_1 + 0x34);
  if (iVar11 != 0) {
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 **)(iVar11 + 0x10);
  }
  iVar6 = func_0x00e899f0();
  iVar8 = 0;
  uStack_10 = 0xff2a1;
  piVar16 = &iStack_1c;
  ppppuVar13 = &ppppuStack_14;
  iVar6 = *(int *)(iVar6 + 0x34);
  iStack_1c = iVar11;
  ppppuStack_14 = ppppuVar17;
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar6 + 0x10);
    if (iVar11 != 0) {
      piVar16 = (int *)((int)register0x00000054 + -0xc);
      iVar8 = iStack_1c;
      iVar6 = unaff_r5;
      ppppuVar13 = ppppuStack_14;
      iVar15 = uStack_10;
      goto UISpriteSet_FreeSprites;
    }
  }
  iVar15 = 0xfd1cf;
  iVar11 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  piVar16[-1] = iVar15;
  piVar16[-2] = (int)ppppuVar13;
  if (*(int *)(iVar11 + 8) != 0) {
    func_0x00e97d5c(piVar16 + -4,0x1f);
    puVar2 = (undefined4 *)(**(code **)piVar16[-3])(piVar16[-4]);
    return puVar2;
  }
  uVar21 = func_0x00e899f0();
  piVar16[-5] = 0xfd1f3;
  piVar16[-6] = (int)(piVar16 + -2);
  piVar16[-7] = unaff_r6;
  piVar16[-8] = iVar6;
  piVar16[-9] = iVar8;
  iVar11 = *(int *)((int)((ulonglong)uVar21 >> 0x20) + 0x34);
  if (iVar11 != 0) {
    if (*(undefined8 **)(iVar11 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + (int)extraout_r2 * 4 + 0x10) != 0) {
      puVar2 = (undefined4 *)UISpriteSet::GetCenter((int)uVar21);
      return puVar2;
    }
  }
  uVar22 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar22 >> 0x20);
  puVar2 = (undefined4 *)uVar22;
  piVar16[-10] = 0xfd223;
  piVar16[-0xb] = (int)(piVar16 + -6);
  piVar16[-0xc] = iVar11;
  piVar16[-0xd] = (int)extraout_r2;
  piVar16[-0xe] = (int)uVar21;
  piVar16[-0xf] = unaff_r11;
  piVar16[-0x10] = unaff_r10;
  piVar16[-0x11] = unaff_r8;
  puVar9 = (undefined8 *)((uint)(piVar16 + -0x1b) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  puVar9[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar9 + -3) = 0;
  *(undefined4 *)((int)puVar9 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar9 + -5) = 0;
  *(undefined4 *)((int)puVar9 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar11 = 0x141ce9c;
  puVar4 = extraout_r2;
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(puVar9 + -1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
    if (iVar6 < 1) {
      puVar2 = (undefined4 *)UnityEngine.Vector2::get_zero(puVar2,0,0);
      return puVar2;
    }
    puVar4 = extraout_r2;
    if (*(int *)(iVar8 + 8) != 0) {
      func_0x00e97d5c(puVar9 + -1,0x15);
      iVar11 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
      puVar4 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(iVar11,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar6 != 0) &&
         (iVar6 = func_0x000ee34c(iVar11,*(undefined4 *)puVar4), *(int *)(iVar8 + 8) != 0)) {
        uVar19 = *(undefined4 *)(iVar6 + 0x14);
        uVar21 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar19);
        uVar3 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(puVar9 + -1,0x15);
        unaff_r8 = 0;
        iVar11 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
        iVar6 = func_0x000ee34c(iVar11,*(undefined4 *)puVar4);
        if (iVar6 != 0) {
          uVar7 = *(undefined4 *)puVar4;
          *(undefined8 **)((int)puVar9 - 0x3c) = puVar4;
          iVar11 = func_0x000ee34c(iVar11,uVar7);
          uVar7 = *(undefined4 *)(iVar11 + 0x1c);
          uVar18 = *(undefined4 *)(iVar11 + 0x20);
          *(undefined4 *)((int)puVar9 - 0x6c) = 0;
          uVar22 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar9 + -0xe) = uVar3;
          uVar20 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          uVar22 = FloatVectorSub(CONCAT44(extraout_s1,uVar7),uVar22,2,0x20);
          uVar20 = FloatVectorSub(CONCAT44(extraout_s3,uVar18),uVar20,2,0x20);
          UnityEngine.Rect::_ctor((int)uVar22,puVar9 + -3,(int)uVar22,(int)uVar20,uVar19);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar9 + -5) = 0;
          }
          else {
            _memset(puVar9 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar11 = *(int *)(iVar8 + 8);
          *(undefined4 **)(puVar9 + -8) = puVar2;
          if (iVar11 != 0) {
            puVar1 = puVar9 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar11 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
              if (iVar11 <= unaff_r8) goto LAB_000fd4cc;
              iVar11 = iVar8;
              puVar4 = puVar1;
              if (*(int *)(iVar8 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                (*(undefined4 *)(puVar9 + -1),unaff_r8);
              puVar2 = *(undefined4 **)((int)puVar9 - 0x3c);
              iVar6 = func_0x000ee34c(uVar3,*puVar2);
              if ((iVar6 == 0) || (iVar6 = func_0x000ee34c(uVar3,*puVar2), *(int *)(iVar8 + 8) == 0)
                 ) goto LAB_000fd538;
              uVar19 = *(undefined4 *)(iVar6 + 0x14);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar19);
              uVar3 = *(undefined4 *)(iVar6 + 0x18);
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar3);
              func_0x00e97d5c(puVar1,0x15);
              puVar4 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                 (*(undefined4 *)(puVar9 + -1),unaff_r8);
              iVar6 = func_0x000ee34c(puVar4,*puVar2);
              if (iVar6 == 0) goto LAB_000fd538;
              iVar11 = func_0x000ee34c(puVar4,*puVar2);
              uVar22 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              puVar4 = puVar9 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                   *(undefined4 *)(iVar11 + 0x20));
              uVar22 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar11 + 0x1c)),uVar22
                                      ,2,0x20);
              UnityEngine.Rect::set_x(puVar4,(int)uVar22,0);
              uVar22 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
              uVar22 = FloatVectorSub(unaff_d11,uVar22,2,0x20);
              UnityEngine.Rect::set_y(puVar4,(int)uVar22,0);
              UnityEngine.Rect::set_width(puVar4,uVar19,0);
              UnityEngine.Rect::set_height(puVar4,uVar3,0);
              uVar18 = *(undefined4 *)(puVar9 + -4);
              uVar19 = *(undefined4 *)(puVar9 + -3);
              uVar7 = *(undefined4 *)((int)puVar9 - 0x14);
              uVar3 = *(undefined4 *)((int)puVar9 - 0xc);
              uVar12 = *(undefined4 *)(puVar9 + -5);
              puVar2 = *(undefined4 **)((int)puVar9 - 0x24);
              uVar14 = *(undefined4 *)((int)puVar9 - 0x1c);
              *(undefined4 *)(puVar9 + -0xe) = *(undefined4 *)(puVar9 + -2);
              *(undefined4 *)((int)puVar9 - 0x6c) = uVar3;
              *(undefined4 *)(puVar9 + -0xd) = uVar12;
              *(undefined4 **)((int)puVar9 - 100) = puVar2;
              *(undefined4 *)(puVar9 + -0xc) = uVar18;
              *(undefined4 *)((int)puVar9 - 0x5c) = uVar14;
              UISpriteSet::UnionRect(puVar9 + -7,uVar3,uVar19,uVar7);
              unaff_r8 = unaff_r8 + 1;
              puVar9[-3] = puVar9[-7];
              puVar9[-2] = puVar9[-6];
            } while (*(int *)(iVar8 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fd4cc:
          puVar4 = puVar9 + -3;
          uVar3 = UnityEngine.Rect::get_x(puVar4,0);
          uVar19 = UnityEngine.Rect::get_width(puVar4,0);
          uVar21 = FloatVectorMult(CONCAT44(uVar19,uVar19),0x3f0000003f000000,2,0x20);
          uVar19 = UnityEngine.Rect::get_y(puVar4,0);
          uVar7 = UnityEngine.Rect::get_height(puVar4,0);
          puVar2 = *(undefined4 **)(puVar9 + -8);
          uVar22 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
          uVar21 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar21,2);
          uVar22 = FloatVectorAdd(CONCAT44(uVar19,uVar19),uVar22,2);
          *puVar2 = (int)uVar21;
          puVar2[1] = (int)uVar22;
          return puVar2;
        }
      }
    }
  }
LAB_000fd538:
  puVar5 = (undefined4 *)func_0x00e899f0();
  *(undefined4 *)((int)puVar9 - 0x74) = 0xfd53d;
  *(int **)(puVar9 + -0xf) = piVar16 + -0xb;
  *(undefined4 **)((int)puVar9 - 0x7c) = puVar2;
  *(undefined8 **)(puVar9 + -0x10) = puVar4;
  *(int *)((int)puVar9 - 0x84) = iVar11;
  *(int *)(puVar9 + -0x11) = unaff_r8;
  iVar11 = puVar5[0xd];
  if (iVar11 != 0) {
    iVar8 = 4;
    do {
      puVar2 = *(undefined4 **)(iVar11 + 0xc);
      puVar10 = (undefined4 *)(iVar8 - 4);
      if ((int)puVar2 <= (int)puVar10) {
        return puVar2;
      }
      if (puVar2 <= puVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar11 + iVar8 * 4) != 0) {
        iVar11 = puVar5[0xd];
        if (iVar11 == 0) break;
        if (*(undefined4 **)(iVar11 + 0xc) <= puVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar11 + iVar8 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar11 = puVar5[0xd];
      iVar8 = iVar8 + 1;
    } while (iVar11 != 0);
    puVar5 = (undefined4 *)func_0x00e899f0();
  }
  return puVar5;
}



// void UIImage__Free (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb2a0

undefined4 UIImage::Free(int param_1)

{
  undefined *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined *extraout_r2;
  uint uVar7;
  undefined4 unaff_r4;
  int iVar8;
  int unaff_r5;
  undefined4 *puVar9;
  undefined4 unaff_r6;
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
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar8 + 0x10);
    if (iVar3 != 0) goto UISpriteSet_FreeSprites;
  }
  unaff_lr = 0xfd1cf;
  iVar3 = func_0x00e899f0();
  unaff_r4 = 0;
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
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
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



// void UIImage__Draw (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb2a8

void UIImage::Draw(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar4;
  int extraout_r2_03;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce3c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce3c = '\x01';
    param_3 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 != 0) {
    iVar7 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        param_3 = extraout_r2_00;
      }
      iVar5 = *(int *)(iVar5 + 0x10);
      if (iVar5 != 0) {
        param_3 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || param_3 == 0) break;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 <= iVar7) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x34);
      if (iVar5 == 0) break;
      iVar8 = *(int *)(param_1 + 8);
      iVar4 = extraout_r2_01;
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar4 = extraout_r2_02;
      }
      iVar5 = *(int *)(iVar5 + 0x10);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 8);
      }
      if (iVar5 == 0 || iVar4 == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar7);
      if (iVar8 == 0) break;
      uVar6 = *(undefined4 *)puVar1;
      uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      func_0x00e97d9c(&uStack_28,0,uVar6,iVar8);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      iVar5 = *(int *)(param_1 + 0x34);
      iVar7 = iVar7 + 1;
      param_3 = extraout_r2_03;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return;
}



// void UIImage__Destory (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb3c0

uint UIImage::Destory(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x10) == 0) {
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x34);
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + 0x10);
      if (iVar5 != 0) {
        uVar2 = (uint)bRam0141cec8;
        if (uVar2 == 0) {
          uVar3 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
          uVar2 = 1;
          bRam0141cec8 = 1;
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar5 + 8) != 0) {
          iVar6 = 0;
          do {
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x17);
            uVar2 = (*(code *)*uStack_24)(in_stack_ffffffd8);
            if ((int)uVar2 <= iVar6) {
              return uVar2;
            }
            if (*(int *)(iVar5 + 8) == 0) break;
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
            iVar4 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
            if (iVar4 != 0) {
              if (*(int *)(iVar5 + 8) == 0) break;
              func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
              uVar3 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
              iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              if (iVar4 == 0) break;
              iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar4 + 0x30) = 0;
              *(undefined1 *)(iVar4 + 0x6c) = 1;
            }
            iVar6 = iVar6 + 1;
          } while (*(int *)(iVar5 + 8) != 0);
          uVar2 = func_0x00e899f0();
        }
        return uVar2;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  if (cRam0141ce40 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce40 = '\x01';
  }
  if (in_stack_00000000 == 3) {
    if (iVar6 == *(int *)(iVar5 + 0x38)) {
      func_0x00e97d5c(&uStack_38,4,iVar5);
      iVar6 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
      if (iVar6 == 1) {
        if (*(int *)(iVar5 + 8) == 0) {
          uVar7 = func_0x00e899f0();
          uVar2 = UIControlVisible::AddSprites
                            ((int)uVar7,0,(int)((ulonglong)uVar7 >> 0x20),extraout_r2_00);
          return uVar2;
        }
        func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_34)(uStack_38,iVar5,0,0);
        *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
        return 1;
      }
    }
  }
  else if (in_stack_00000000 == 0) {
    func_0x00e97d5c(&uStack_38,4,iVar5);
    iVar4 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar5 + 0x38) = iVar6;
      return 1;
    }
  }
  return 0;
}



// bool UIImage__HandleInput (UIImage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb400

undefined4 UIImage::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  int in_stack_00000010;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce40 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce40 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 == *(int *)(param_1 + 0x38)) {
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 8) == 0) {
          uVar3 = func_0x00e899f0();
          uVar1 = UIControlVisible::AddSprites
                            ((int)uVar3,0,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3);
          return uVar1;
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,param_1,0,0,0,puStack_24);
        *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
        return 1;
      }
    }
  }
  else if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
    if (iVar2 == 1) {
      *(int *)(param_1 + 0x38) = param_2;
      return 1;
    }
  }
  return 0;
}



