// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MakePackageUI___ctor (MakePackageUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1e7c78

void MakePackageUI::_ctor(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x38) = 0;
  return;
}



// void MakePackageUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1e7ca0

void MakePackageUI::_cctor(void)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int unaff_r5;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  longlong lStack_1a0;
  undefined8 uStack_198;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  longlong lStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  longlong lStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  longlong lStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  
  if (cRam0141e3fc == '\0') {
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar6;
    cRam0141e3fc = '\x01';
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar6);
  iVar7 = func_0x00e860a0(uVar6,2);
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + 0x11) = 1;
    puVar3 = PTR_DAT_0127ee54;
    **(int **)(*(int *)PTR_DAT_0127ee54 + 0x50) = iVar7;
    *(undefined2 *)(*(int *)(*(int *)puVar3 + 0x50) + 4) = 0xc16;
    return;
  }
  iVar8 = func_0x00e899f0();
  *(undefined1 *)(iVar8 + 0x38) = 0;
  iVar9 = *(int *)(iVar8 + 8);
  iVar7 = 0;
  if (iVar9 != 0) {
    iVar7 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && iVar7 != 0) {
    UIManager::SetEnable(iVar7,1,0);
    iVar9 = *(int *)(iVar8 + 8);
    iVar7 = 0;
    if (iVar9 != 0) {
      iVar7 = *(int *)(iVar9 + 0x24);
    }
    if (iVar9 != 0 && iVar7 != 0) {
      UIManager::SetUIHandler(iVar7,iVar8,0);
      iVar9 = *(int *)(iVar8 + 8);
      iVar7 = 0;
      if (iVar9 != 0) {
        iVar7 = *(int *)(iVar9 + 0x28);
      }
      if (iVar9 != 0 && iVar7 != 0) {
        UIManager::SetUIHandler(iVar7,iVar8,0);
        *(undefined1 *)(iVar8 + 0x60) = 1;
        iVar7 = Res2DManager::GetInstance(0,0);
        if ((iVar7 != 0) && (unaff_r5 = Res2DManager::GetGameText(iVar7,0), unaff_r5 != 0)) {
          if (*(int *)(unaff_r5 + 0xc) < 1) {
            return;
          }
          iVar7 = Res2DManager::GetInstance(0,0);
          if (*(int *)(unaff_r5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar7 != 0) {
            uVar6 = Res2DManager::SplitString(iVar7,*(undefined4 *)(unaff_r5 + 0x10),0);
            *(undefined4 *)(iVar8 + 0x68) = uVar6;
            if (*(int *)(unaff_r5 + 0xc) < 4) {
              return;
            }
            iVar7 = Res2DManager::GetInstance(0,0);
            if (*(uint *)(unaff_r5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 != 0) {
              uVar6 = Res2DManager::SplitString(iVar7,*(undefined4 *)(unaff_r5 + 0x1c),0);
              *(undefined4 *)(iVar8 + 0x6c) = uVar6;
              return;
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  iVar9 = *(int *)(iVar8 + 8);
  iVar7 = 0;
  if (iVar9 != 0) {
    iVar7 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && iVar7 != 0) {
    UIManager::RemoveAll(iVar7,0);
    iVar9 = *(int *)(iVar8 + 8);
    iVar7 = 0;
    if (iVar9 != 0) {
      iVar7 = *(int *)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && iVar7 != 0) {
      UIManager::RemoveAll(iVar7,0);
      *(undefined8 *)(iVar8 + 0x68) = 0;
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141e400 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3a6);
    *(undefined4 *)PTR_DAT_0127ef7c = uVar6;
    uVar6 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar6;
    uVar6 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38e);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127ed90 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38c);
    *(undefined4 *)PTR_DAT_0127ef90 = uVar6;
    uVar6 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d4);
    *(undefined4 *)PTR_DAT_0127f12c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4a9);
    *(undefined4 *)PTR_DAT_0127f088 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4a8);
    *(undefined4 *)PTR_DAT_0127f084 = uVar6;
    uVar6 = func_0x00e8f1d0(0x32c);
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    cRam0141e400 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
  }
  uVar6 = 0;
  uVar20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)uVar20 << 0x20;
  uStack_90 = CONCAT44(uVar22,uVar18);
  lStack_a8 = (ulonglong)uVar20 << 0x20;
  uStack_a0 = CONCAT44(uVar22,uVar18);
  lStack_b8 = (ulonglong)uVar20 << 0x20;
  uStack_b0 = CONCAT44(uVar22,uVar18);
  uStack_c8 = (ulonglong)uVar20 << 0x20;
  uStack_c0 = CONCAT44(uVar22,uVar18);
  uStack_d8 = (ulonglong)uVar20 << 0x20;
  uStack_d0 = CONCAT44(uVar22,uVar18);
  uStack_e8 = (ulonglong)uVar20 << 0x20;
  uStack_e0 = CONCAT44(uVar22,uVar18);
  lStack_f8 = (ulonglong)uVar20 << 0x20;
  uStack_f0 = CONCAT44(uVar22,uVar18);
  iVar9 = *(int *)(iVar7 + 8);
  iVar8 = 0;
  if (iVar9 != 0) {
    iVar8 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 == 0 || iVar8 == 0) goto LAB_001ed0a8;
  UIManager::RemoveAll(iVar8,0);
  iVar9 = *(int *)(iVar7 + 8);
  iVar8 = 0;
  if (iVar9 != 0) {
    iVar8 = *(int *)(iVar9 + 0x28);
  }
  if (iVar9 == 0 || iVar8 == 0) goto LAB_001ed0a8;
  UIManager::RemoveAll(iVar8,0);
  CreateClone(iVar7);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    unaff_r5 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 == 0 || unaff_r5 == 0) goto LAB_001ed0a8;
  if (*(uint *)(unaff_r5 + 0xc) < 0xd) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar3 = PTR_DAT_0127d3a0;
  iVar9 = *(int *)(unaff_r5 + 0x40);
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar8,0);
  *(int *)(iVar7 + 0x18) = iVar8;
  puVar5 = PTR_DAT_0127ee54;
  if (((*(byte *)(*(int *)PTR_DAT_0127ee54 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee54 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::AddObject(iVar8,iVar9,0,**(undefined4 **)(*(int *)puVar5 + 0x50));
  iVar8 = *(int *)(iVar7 + 0x18);
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::GetObjectRect(&uStack_108,iVar8,0);
  UIImage::set_Rect(iVar8,uStack_108,uStack_104,uStack_100);
  uVar19 = *(undefined4 *)(iVar7 + 8);
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor(iVar8,0);
  *(undefined4 *)(iVar8 + 0x3c) = uVar19;
  *(int *)(iVar7 + 0x10) = iVar8;
  if (iVar8 == 0) goto LAB_001ed0a8;
  NavigationBarUI::Create(iVar8);
  if ((*(int *)(iVar7 + 0x10) == 0) ||
     (NavigationBarUI::SetTitle(*(int *)(iVar7 + 0x10),*(undefined4 *)PTR_DAT_0127f12c),
     *(int *)(iVar7 + 0x10) == 0)) goto LAB_001ed0a8;
  func_0x00e97d5c(&uStack_88,0xe);
  (*(code *)*puStack_84)(uStack_88);
  if (iVar9 == 0) goto LAB_001ed0a8;
  UnitUI::GetModulePositionRect(&lStack_118,iVar9,0,0);
  lStack_98 = lStack_118;
  uStack_90 = uStack_110;
  iVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar8,0);
  *(int *)(iVar7 + 0x1c) = iVar8;
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::AddObject(iVar8,iVar9,0,0x15);
  iVar8 = *(int *)(iVar7 + 0x1c);
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::GetObjectRect(&uStack_128,iVar8,0);
  UIImage::set_Rect(iVar8,uStack_128,uStack_124,uStack_120);
  iVar8 = *(int *)(iVar7 + 0x1c);
  uVar19 = UnityEngine.Rect::get_width(&lStack_98,0);
  uVar10 = UnityEngine.Rect::get_height(&lStack_98,0);
  uStack_12c = 0;
  uStack_130 = 0;
  UnityEngine.Vector2::_ctor(&uStack_130,uVar19,uVar10,0);
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::SetSize(iVar8,uStack_130,uStack_12c,0);
  uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef7c);
  UIDragGrid::_ctor(uVar19,0);
  *(undefined4 *)(iVar7 + 0x24) = uVar19;
  ResetUIPackage(iVar7);
  if (*(int *)(iVar7 + 0x24) == 0) goto LAB_001ed0a8;
  func_0x00e97d5c(&uStack_88,0xe);
  (*(code *)*puStack_84)(uStack_88);
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c0);
  UISliderStorage::_ctor(iVar8,0);
  *(int *)(iVar7 + 0x28) = iVar8;
  if (iVar8 == 0) goto LAB_001ed0a8;
  UISliderStorage::Create(iVar8,iVar9,0,0);
  ResetUIStorage(iVar7);
  if (*(int *)(iVar7 + 0x28) == 0) goto LAB_001ed0a8;
  UISliderStorage::SetAllEnable(*(int *)(iVar7 + 0x28),0,0);
  if (*(int *)(iVar7 + 0x28) == 0) goto LAB_001ed0a8;
  UISliderStorage::SetSelection(*(int *)(iVar7 + 0x28),0,0);
  iVar11 = *(int *)(iVar7 + 8);
  iVar8 = extraout_r2;
  if (iVar11 != 0) {
    iVar8 = *(int *)(iVar11 + 0x24);
  }
  if (iVar11 == 0 || iVar8 == 0) goto LAB_001ed0a8;
  uVar19 = *(undefined4 *)(iVar7 + 0x18);
  func_0x00e97d5c(&uStack_88,6);
  (*(code *)*puStack_84)(uStack_88,uVar19);
  iVar11 = *(int *)(iVar7 + 8);
  iVar8 = extraout_r2_00;
  if (iVar11 != 0) {
    iVar8 = *(int *)(iVar11 + 0x24);
  }
  if (iVar11 == 0 || iVar8 == 0) goto LAB_001ed0a8;
  uVar19 = *(undefined4 *)(iVar7 + 0x10);
  func_0x00e97d5c(&uStack_88,6);
  (*(code *)*puStack_84)(uStack_88,uVar19);
  puVar4 = PTR_DAT_0127cb44;
  iVar8 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar4;
  }
  uVar1 = *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x74);
  uVar19 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e860a0(uVar19,uVar1);
  *(undefined4 *)(iVar7 + 0x30) = uVar19;
  UnitUI::GetModulePositionRect(&lStack_140,iVar9,0,0);
  lStack_a8 = lStack_140;
  uStack_a0 = uStack_138;
  uVar19 = UnityEngine.Rect::get_x(&lStack_a8,0);
  uVar10 = UnityEngine.Rect::get_width(&lStack_a8,0);
  piVar17 = *(int **)(iVar7 + 0x30);
  if (piVar17 != (int *)0x0) {
    iVar11 = 4;
    uVar23 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
    uVar23 = FloatVectorAdd(CONCAT44(uVar19,uVar19),uVar23,2);
    iVar8 = (uint)*(byte *)(*(int *)(*(int *)puVar4 + 0x50) + 0x74) * 0x20 + -0x20;
    uVar24 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
    uVar23 = FloatVectorSub(uVar23,uVar24,2,0x20);
    do {
      iVar8 = piVar17[3];
      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(puVar12,0);
      uVar21 = iVar11 - 4;
      if (iVar8 <= (int)uVar21) {
        *(undefined4 **)(iVar7 + 0x34) = puVar12;
        if (puVar12 != (undefined4 *)0x0) {
          UIImage::AddObject(puVar12,iVar9,0,0x10);
          iVar8 = *(int *)(iVar7 + 0x30);
          if (iVar8 != 0) {
            iVar11 = *(int *)(iVar7 + 0x34);
            if (*(int *)(iVar8 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(int *)(iVar8 + 0x10) != 0) &&
               (UIImage::get_Rect(&uStack_160,*(int *)(iVar8 + 0x10),0), iVar11 != 0)) {
              UIImage::set_Rect(iVar11,uStack_160,uStack_15c,uStack_158);
              iVar11 = *(int *)(iVar7 + 8);
              iVar8 = extraout_r2_01;
              if (iVar11 != 0) {
                iVar8 = *(int *)(iVar11 + 0x24);
              }
              if (iVar11 != 0 && iVar8 != 0) {
                uVar19 = *(undefined4 *)(iVar7 + 0x34);
                func_0x00e97d5c(&uStack_88,6);
                (*(code *)*puStack_84)(uStack_88,uVar19);
                iVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
                UIImage::_ctor(iVar8,0);
                *(int *)(iVar7 + 0x2c) = iVar8;
                if (iVar8 != 0) {
                  UIControl::set_Visible(iVar8,0,0);
                  uVar19 = *(undefined4 *)(iVar7 + 8);
                  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                  UIDialog::_ctor(iVar8,uVar19,0,0);
                  *(int *)(iVar7 + 0x5c) = iVar8;
                  if ((iVar8 != 0) && (UIDialog::Create(iVar8,0), *(int *)(iVar7 + 0x5c) != 0)) {
                    func_0x00e97d5c(&uStack_88,0xe);
                    (*(code *)*puStack_84)(uStack_88);
                    iVar8 = *(int *)puVar5;
                    iVar11 = *(int *)(iVar7 + 0x5c);
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar5;
                    }
                    if (iVar11 != 0) {
                      UIDialog::AddBGFrame
                                (iVar11,iVar9,0,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 4));
                      UnitUI::GetModulePositionRect(&lStack_170,iVar9,0,0);
                      lStack_b8 = lStack_170;
                      uStack_b0 = uStack_168;
                      iVar8 = *(int *)(iVar7 + 0x5c);
                      uVar19 = UnityEngine.Rect::get_x(&lStack_b8,0);
                      uVar10 = UnityEngine.Rect::get_y(&lStack_b8,0);
                      uVar14 = UnityEngine.Rect::get_width(&lStack_b8,0);
                      uVar15 = UnityEngine.Rect::get_height(&lStack_b8,0);
                      if (iVar8 != 0) {
                        UIDialog::SetTextShowRect(uVar15,iVar8,uVar19,uVar10,uVar14);
                        puVar5 = PTR_DAT_0127ccd8;
                        iVar11 = *(int *)(iVar7 + 0x5c);
                        iVar8 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar5;
                        }
                        puVar4 = PTR_DAT_0127f07c;
                        if (iVar11 != 0) {
                          UIDialog::SetText(iVar11,*(undefined4 *)PTR_DAT_0127f07c,
                                            *(undefined4 *)PTR_DAT_0127f088,
                                            *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x154));
                          if (*(int *)(iVar7 + 0x5c) != 0) {
                            UIDialog::SetBlock(*(int *)(iVar7 + 0x5c),0,0);
                            UnitUI::GetModulePositionRect(&lStack_180,iVar9,0,0);
                            puVar2 = PTR_DAT_0127d224;
                            uStack_c8 = lStack_180;
                            uStack_c0 = uStack_178;
                            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                            FrUIText::_ctor(iVar8,0);
                            *(int *)(iVar7 + 0x44) = iVar8;
                            if (iVar8 != 0) {
                              FrUIText::set_Rect(iVar8,(undefined4)uStack_c8,uStack_c8._4_4_,
                                                 (undefined4)uStack_c0);
                              iVar8 = *(int *)(iVar7 + 0x44);
                              uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x144);
                              uVar19 = UnityEngine.Rect::get_width(&uStack_c8,0);
                              if (iVar8 != 0) {
                                FrUIText::Set(uVar19,iVar8,*(undefined4 *)puVar4,
                                              *(undefined4 *)PTR_DAT_0127f084,uVar10);
                                UnitUI::GetModulePositionRect(&lStack_190,iVar9,0,0);
                                uStack_d8 = lStack_190;
                                uStack_d0 = uStack_188;
                                iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
                                FrUIText::_ctor(iVar8,0);
                                *(int *)(iVar7 + 0x48) = iVar8;
                                if (iVar8 != 0) {
                                  FrUIText::set_Rect(iVar8,(undefined4)uStack_d8,uStack_d8._4_4_,
                                                     (undefined4)uStack_d0);
                                  iVar8 = *(int *)(iVar7 + 0x48);
                                  uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x134);
                                  uVar19 = UnityEngine.Rect::get_width(&uStack_d8,0);
                                  if (iVar8 != 0) {
                                    FrUIText::Set(uVar19,iVar8,*(undefined4 *)puVar4,
                                                  *(undefined4 *)PTR_DAT_0127e4c0,uVar10);
                                    uVar19 = *(undefined4 *)PTR_DAT_0127ed90;
                                    func_0x00e87108(uVar19);
                                    piVar17 = (int *)func_0x00e860a0(uVar19,4);
                                    puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
                                    FrUIText::_ctor(puVar12,0);
                                    if (piVar17 != (int *)0x0) {
                                      if (piVar17[3] == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar8 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[4] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar8 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[5] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 3) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar8 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[6] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 4) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar8 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[7] = (int)puVar12;
                                      *(int **)(iVar7 + 0x4c) = piVar17;
                                      puVar2 = PTR_DAT_0127c380;
                                      uVar21 = 0;
                                      goto LAB_001eca20;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      if ((uint)piVar17[3] <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar12 != (undefined4 *)0x0) &&
         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar12), iVar8 == 0))
      goto LAB_001ed0a0;
      piVar17[iVar11] = (int)puVar12;
      iVar8 = *(int *)(iVar7 + 0x30);
      if (iVar8 == 0) break;
      if (*(uint *)(iVar8 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar8 + iVar11 * 4);
      if (iVar8 == 0) break;
      UIImage::AddObject(iVar8,iVar9,0,0x13);
      iVar8 = *(int *)(iVar7 + 0x30);
      if (iVar8 == 0) break;
      if (*(uint *)(iVar8 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar19 = UnityEngine.Rect::get_width(&lStack_a8,0);
      uVar24 = FloatVectorMult(CONCAT44(uVar19,uVar19),0xbf000000bf000000,2,0x20);
      uVar24 = FloatVectorAdd(uVar23,uVar24,2);
      uVar19 = UnityEngine.Rect::get_y(&lStack_a8,0);
      iVar13 = UnityEngine.Rect::get_width(&lStack_a8,0);
      UnityEngine.Rect::get_height(&lStack_a8,0);
      uStack_150 = uVar6;
      uStack_14c = uVar20;
      uStack_148 = uVar18;
      uStack_144 = uVar22;
      UnityEngine.Rect::_ctor(&uStack_150,(int)uVar24,uVar19,iVar13);
      iVar8 = *(int *)(iVar8 + iVar11 * 4);
      if (iVar8 == 0) break;
      UIImage::set_Rect(iVar8,uStack_150,uStack_14c,uStack_148);
      iVar8 = *(int *)(iVar7 + 8);
      if (iVar8 != 0) {
        iVar13 = *(int *)(iVar7 + 0x30);
      }
      if (iVar8 == 0 || iVar13 == 0) break;
      iVar8 = *(int *)(iVar8 + 0x24);
      if (*(uint *)(iVar13 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar8 == 0) break;
      uVar23 = FloatVectorAdd(uVar23,0x4200000042000000,2);
      uVar19 = *(undefined4 *)(iVar13 + iVar11 * 4);
      func_0x00e97d5c(&uStack_88,6,iVar8);
      (*(code *)*puStack_84)(uStack_88,uVar19);
      piVar17 = *(int **)(iVar7 + 0x30);
      iVar11 = iVar11 + 1;
    } while (piVar17 != (int *)0x0);
  }
  goto LAB_001ed098;
  while( true ) {
    if (*(uint *)(iVar8 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = *(int *)(iVar8 + uVar21 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_001ed098;
    FrUIText::set_Rect(iVar8,(undefined4)uStack_e8,uStack_e8._4_4_,(undefined4)uStack_e0);
    iVar8 = *(int *)(iVar7 + 0x4c);
    if (iVar8 == 0) goto LAB_001ed098;
    if (*(uint *)(iVar8 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)puVar2;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    uVar19 = **(undefined4 **)(iVar11 + 0x50);
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
    }
    uVar14 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0xf4);
    uVar10 = UnityEngine.Rect::get_width(&uStack_e8,0);
    iVar8 = *(int *)(iVar8 + uVar21 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_001ed098;
    FrUIText::Set(uVar10,iVar8,*(undefined4 *)puVar4,uVar19,uVar14);
    uVar21 = uVar21 + 1;
    if (3 < (int)uVar21) break;
LAB_001eca20:
    UnitUI::GetModulePositionRect(&lStack_1a0,iVar9,0,0);
    uStack_e8 = lStack_1a0;
    uStack_e0 = uStack_198;
    iVar8 = *(int *)(iVar7 + 0x4c);
    if (iVar8 == 0) goto LAB_001ed098;
  }
  uVar19 = *(undefined4 *)PTR_DAT_0127ef90;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e86138(uVar19,2,7);
  *(undefined4 *)(iVar7 + 0x58) = uVar19;
  iVar8 = 0;
  do {
    iVar11 = 0;
    do {
      piVar17 = *(int **)(iVar7 + 0x58);
      uVar19 = func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(uVar19,0);
      if (piVar17 == (int *)0x0) goto LAB_001ed098;
      *(undefined4 *)
       ((int)piVar17 +
       (iVar8 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) + 0x10) = uVar19;
      piVar17 = *(int **)(iVar7 + 0x58);
      iVar13 = 0;
      if (piVar17 != (int *)0x0) {
        iVar13 = *(int *)((int)piVar17 +
                         (iVar8 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                         0x10);
      }
      if (piVar17 == (int *)0x0 || iVar13 == 0) goto LAB_001ed098;
      UIImage::AddObject(iVar13,iVar9,0,iVar8 + 0x2c);
      iVar16 = *(int *)(iVar7 + 0x58);
      iVar13 = extraout_r1;
      if (iVar16 != 0) {
        iVar13 = *(int *)(iVar16 + 0x10);
      }
      if (iVar16 == 0 || iVar13 == 0) goto LAB_001ed098;
      UIImage::GetObjectRect(&lStack_1b0,iVar13,0);
      lStack_f8 = lStack_1b0;
      uStack_f0 = uStack_1a8;
      piVar17 = *(int **)(iVar7 + 0x58);
      if (piVar17 == (int *)0x0) goto LAB_001ed098;
      iVar13 = *(int *)((int)piVar17 +
                       (iVar8 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                       0x10);
      uVar19 = UnityEngine.Rect::get_left(&lStack_f8,0);
      uVar10 = UnityEngine.Rect::get_width(&lStack_f8,0);
      uVar24 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x40a0000040a00000,2);
      uVar23 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar23 = FloatVectorMult(uVar23,uVar24,2,0x20);
      uVar23 = FloatVectorAdd(CONCAT44(uVar19,uVar19),uVar23,2);
      uVar19 = UnityEngine.Rect::get_top(&lStack_f8,0);
      uVar10 = UnityEngine.Rect::get_width(&lStack_f8,0);
      UnityEngine.Rect::get_height(&lStack_f8,0);
      uStack_1c0 = uVar6;
      uStack_1bc = uVar20;
      uStack_1b8 = uVar18;
      uStack_1b4 = uVar22;
      UnityEngine.Rect::_ctor(&uStack_1c0,(int)uVar23,uVar19,uVar10);
      if (iVar13 == 0) goto LAB_001ed098;
      UIImage::set_Rect(iVar13,uStack_1c0,uStack_1bc,uStack_1b8);
      piVar17 = *(int **)(iVar7 + 0x58);
      iVar13 = 0;
      if (piVar17 != (int *)0x0) {
        iVar13 = *(int *)((int)piVar17 +
                         (iVar8 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                         0x10);
      }
      if (piVar17 == (int *)0x0 || iVar13 == 0) goto LAB_001ed098;
      UIControl::set_Visible(iVar13,1,0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < 7);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  iVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar8,0);
  *(int *)(iVar7 + 0x50) = iVar8;
  if (iVar8 != 0) {
    UIImage::AddObject(iVar8,iVar9,1,0);
    iVar8 = *(int *)(iVar7 + 0x50);
    if (iVar8 != 0) {
      UIImage::GetObjectRect(&uStack_1d0,iVar8,0);
      UIImage::set_Rect(iVar8,uStack_1d0,uStack_1cc,uStack_1c8);
      if (*(int *)(iVar7 + 0x50) != 0) {
        UIControl::set_Visible(*(int *)(iVar7 + 0x50),0,0);
        iVar9 = *(int *)(iVar7 + 8);
        iVar8 = extraout_r2_02;
        if (iVar9 != 0) {
          iVar8 = *(int *)(iVar9 + 0x24);
        }
        if (iVar9 != 0 && iVar8 != 0) {
          uVar6 = *(undefined4 *)(iVar7 + 0x1c);
          func_0x00e97d5c(&uStack_88,6);
          (*(code *)*puStack_84)(uStack_88,uVar6);
          iVar9 = *(int *)(iVar7 + 8);
          iVar8 = extraout_r2_03;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 != 0 && iVar8 != 0) {
            uVar6 = *(undefined4 *)(iVar7 + 0x5c);
            func_0x00e97d5c(&uStack_88,6);
            (*(code *)*puStack_84)(uStack_88,uVar6);
            iVar9 = *(int *)(iVar7 + 8);
            iVar8 = extraout_r2_04;
            if (iVar9 != 0) {
              iVar8 = *(int *)(iVar9 + 0x24);
            }
            if (iVar9 != 0 && iVar8 != 0) {
              uVar6 = *(undefined4 *)(iVar7 + 0x44);
              func_0x00e97d5c(&uStack_88,6);
              (*(code *)*puStack_84)(uStack_88,uVar6);
              iVar9 = *(int *)(iVar7 + 8);
              iVar8 = extraout_r2_05;
              if (iVar9 != 0) {
                iVar8 = *(int *)(iVar9 + 0x24);
              }
              if (iVar9 != 0 && iVar8 != 0) {
                uVar6 = *(undefined4 *)(iVar7 + 0x48);
                func_0x00e97d5c(&uStack_88,6);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                iVar8 = *(int *)(iVar7 + 0x4c);
                if (iVar8 != 0) {
                  iVar9 = extraout_r2_06;
                  for (uVar20 = 0; (int)uVar20 < (int)*(uint *)(iVar8 + 0xc); uVar20 = uVar20 + 1) {
                    if (*(uint *)(iVar8 + 0xc) <= uVar20) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar9 = extraout_r2_08;
                    }
                    iVar11 = *(int *)(iVar7 + 8);
                    if (iVar11 != 0) {
                      iVar9 = *(int *)(iVar11 + 0x24);
                    }
                    if (iVar11 == 0 || iVar9 == 0) goto LAB_001ed098;
                    uVar6 = *(undefined4 *)(iVar8 + 0x10 + uVar20 * 4);
                    func_0x00e97d5c(&uStack_88,6);
                    (*(code *)*puStack_84)(uStack_88,uVar6);
                    iVar9 = extraout_r2_07;
                  }
                  iVar8 = *(int *)(iVar7 + 0x58);
                  if (iVar8 != 0) {
                    iVar9 = 0;
                    while (iVar8 = System.Array::GetLength(iVar8,0,0), iVar9 < iVar8) {
                      iVar8 = *(int *)(iVar7 + 0x58);
                      if (iVar8 == 0) goto LAB_001ed09c;
                      iVar11 = 0;
                      while (iVar8 = System.Array::GetLength(iVar8,1,0), iVar11 < iVar8) {
                        if (*(int *)(iVar7 + 8) == 0) goto LAB_001ed098;
                        piVar17 = *(int **)(iVar7 + 0x58);
                        iVar8 = extraout_r2_10;
                        if (piVar17 != (int *)0x0) {
                          iVar8 = *(int *)(*(int *)(iVar7 + 8) + 0x24);
                        }
                        if (piVar17 == (int *)0x0 || iVar8 == 0) goto LAB_001ed098;
                        uVar6 = *(undefined4 *)
                                 ((int)piVar17 +
                                 (iVar9 * *(int *)(piVar17[2] + 8) + iVar11) *
                                 *(int *)(*piVar17 + 0x80) + 0x10);
                        func_0x00e97d5c(&uStack_88,6);
                        (*(code *)*puStack_84)(uStack_88,uVar6);
                        iVar8 = *(int *)(iVar7 + 0x58);
                        iVar11 = iVar11 + 1;
                        if (iVar8 == 0) goto LAB_001ed09c;
                      }
                      iVar8 = *(int *)(iVar7 + 0x58);
                      iVar9 = iVar9 + 1;
                      if (iVar8 == 0) goto LAB_001ed098;
                    }
                    iVar9 = *(int *)(iVar7 + 8);
                    iVar8 = extraout_r2_09;
                    if (iVar9 != 0) {
                      iVar8 = *(int *)(iVar9 + 0x24);
                    }
                    if (iVar9 != 0 && iVar8 != 0) {
                      uVar6 = *(undefined4 *)(iVar7 + 0x50);
                      func_0x00e97d5c(&uStack_88,6);
                      (*(code *)*puStack_84)(uStack_88,uVar6);
                      iVar9 = *(int *)(iVar7 + 8);
                      iVar8 = extraout_r2_11;
                      if (iVar9 != 0) {
                        iVar8 = *(int *)(iVar9 + 0x24);
                      }
                      if (iVar9 != 0 && iVar8 != 0) {
                        uVar6 = *(undefined4 *)(iVar7 + 0x24);
                        func_0x00e97d5c(&uStack_88,6);
                        (*(code *)*puStack_84)(uStack_88,uVar6);
                        iVar9 = *(int *)(iVar7 + 8);
                        iVar8 = extraout_r2_12;
                        if (iVar9 != 0) {
                          iVar8 = *(int *)(iVar9 + 0x24);
                        }
                        if (iVar9 != 0 && iVar8 != 0) {
                          uVar6 = *(undefined4 *)(iVar7 + 0x28);
                          func_0x00e97d5c(&uStack_88,6);
                          (*(code *)*puStack_84)(uStack_88,uVar6);
                          iVar9 = *(int *)(iVar7 + 8);
                          iVar8 = extraout_r2_13;
                          if (iVar9 != 0) {
                            iVar8 = *(int *)(iVar9 + 0x24);
                          }
                          if (iVar9 != 0 && iVar8 != 0) {
                            uVar6 = *(undefined4 *)(iVar7 + 0x2c);
                            func_0x00e97d5c(&uStack_88,6);
                            (*(code *)*puStack_84)(uStack_88,uVar6);
                            uVar6 = *(undefined4 *)(iVar7 + 8);
                            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                            UIPanelX::_ctor(iVar8,0);
                            *(undefined4 *)(iVar8 + 0x3c) = uVar6;
                            *(int *)(iVar7 + 0x14) = iVar8;
                            if ((iVar8 != 0) &&
                               (NavigationMenuUI::Create(iVar8), *(int *)(iVar7 + 0x14) != 0)) {
                              func_0x00e97d5c(&uStack_88,0xe);
                              (*(code *)*puStack_84)(uStack_88);
                              iVar9 = *(int *)(iVar7 + 8);
                              iVar8 = extraout_r2_14;
                              if (iVar9 != 0) {
                                iVar8 = *(int *)(iVar9 + 0x28);
                              }
                              if (iVar9 != 0 && iVar8 != 0) {
                                uVar6 = *(undefined4 *)(iVar7 + 0x14);
                                func_0x00e97d5c(&uStack_88,6);
                                (*(code *)*puStack_84)(uStack_88,uVar6);
                                puVar3 = PTR_DAT_0127e7f0;
                                uVar6 = *(undefined4 *)(iVar7 + 8);
                                iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                                UIPanelX::_ctor(iVar8,0);
                                *(undefined4 *)(iVar8 + 0x3c) = uVar6;
                                *(int *)(iVar7 + 0x70) = iVar8;
                                if (iVar8 != 0) {
                                  MessageBoxUI::Create(iVar8);
                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar8 = UIConstant::GetMessage(0,0x15,0);
                                  if (iVar8 != 0) {
                                    uVar6 = System.String::Replace
                                                      (iVar8,*(undefined4 *)PTR_DAT_0127f0c8,
                                                       *(undefined4 *)PTR_DAT_0127c910,0);
                                    iVar8 = *(int *)puVar3;
                                    iVar9 = *(int *)(iVar7 + 0x70);
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar8 = *(int *)puVar3;
                                    }
                                    if ((iVar9 != 0) &&
                                       (MessageBoxUI::CreateConfirm
                                                  (iVar9,uVar6,
                                                   *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2c),
                                                   *(undefined1 *)(*(int *)(iVar8 + 0x50) + 10)),
                                       *(int *)(iVar7 + 0x70) != 0)) {
                                      func_0x00e97d5c(&uStack_88,0xd);
                                      (*(code *)*puStack_84)(uStack_88);
                                      iVar9 = *(int *)(iVar7 + 8);
                                      iVar8 = extraout_r2_15;
                                      if (iVar9 != 0) {
                                        iVar8 = *(int *)(iVar9 + 0x28);
                                      }
                                      if (iVar9 != 0 && iVar8 != 0) {
                                        uVar6 = *(undefined4 *)(iVar7 + 0x70);
                                        func_0x00e97d5c(&uStack_88,6);
                                        (*(code *)*puStack_84)(uStack_88,uVar6);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ed098:
  func_0x00e899f0();
LAB_001ed09c:
  func_0x00e899f0();
LAB_001ed0a0:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_001ed0a8:
  iVar7 = func_0x00e899f0();
  if (*(int *)(iVar7 + 0xc) != 0) {
    uVar6 = UserState::GetBagPosition(*(int *)(iVar7 + 0xc),0);
    *(undefined4 *)(iVar7 + 0x3c) = uVar6;
    if (*(int *)(iVar7 + 0xc) != 0) {
      uVar6 = UserState::GetStorageInfo(*(int *)(iVar7 + 0xc),0);
      *(undefined4 *)(iVar7 + 0x40) = uVar6;
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  iVar7 = 0x141e408;
  if (cRam0141e408 == '\0') {
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    cRam0141e408 = '\x01';
  }
  if (*(int *)(iVar8 + 0x24) != 0) {
    UIDragGrid::Clear(*(int *)(iVar8 + 0x24),0);
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar7 = *(int *)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar8 + 0x24) != 0) {
        uVar6 = *(undefined4 *)(iVar7 + 0x40);
        UIDragGrid::SetSelected(*(int *)(iVar8 + 0x24),uVar6,0,0xf,0);
        puVar3 = PTR_DAT_0127ca38;
        iVar7 = *(int *)(iVar8 + 0xc);
        if (iVar7 != 0) {
          iVar9 = 4;
          do {
            iVar7 = UserState::GetBagNum(iVar7,0);
            uVar20 = iVar9 - 4;
            if (iVar7 <= (int)uVar20) {
              return;
            }
            uVar18 = *(undefined4 *)puVar3;
            func_0x00e87108(uVar18);
            iVar7 = func_0x00e860a0(uVar18,1);
            if (iVar7 == 0) break;
            if (*(int *)(iVar7 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(char *)(iVar7 + 0x10) = (char)iVar9 + '\x03';
            if (*(int *)(iVar8 + 0x24) == 0) break;
            UIDragGrid::AddGrid(*(int *)(iVar8 + 0x24),uVar6,0,iVar7,0);
            iVar7 = *(int *)(iVar8 + 0x3c);
            if (iVar7 == 0) break;
            if (*(uint *)(iVar7 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (0 < *(int *)(iVar7 + iVar9 * 4)) {
              iVar7 = *(int *)(iVar8 + 0x3c);
              if (iVar7 == 0) break;
              if (*(uint *)(iVar7 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              SetPackageTexture(iVar8,uVar20,*(undefined4 *)(iVar7 + iVar9 * 4));
            }
            iVar7 = *(int *)(iVar8 + 0xc);
            iVar9 = iVar9 + 1;
          } while (iVar7 != 0);
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MakePackageUI__Init (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e7d38

void MakePackageUI::Init(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int unaff_r5;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b0;
  uint uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  longlong lStack_1a0;
  undefined8 uStack_198;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  longlong lStack_170;
  undefined8 uStack_168;
  longlong lStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  longlong lStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  longlong lStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  
  *(undefined1 *)(param_1 + 0x38) = 0;
  iVar6 = *(int *)(param_1 + 8);
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && iVar7 != 0) {
    UIManager::SetEnable(iVar7,1,0);
    iVar6 = *(int *)(param_1 + 8);
    iVar7 = 0;
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar6 + 0x24);
    }
    if (iVar6 != 0 && iVar7 != 0) {
      UIManager::SetUIHandler(iVar7,param_1,0);
      iVar6 = *(int *)(param_1 + 8);
      iVar7 = 0;
      if (iVar6 != 0) {
        iVar7 = *(int *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && iVar7 != 0) {
        UIManager::SetUIHandler(iVar7,param_1,0);
        *(undefined1 *)(param_1 + 0x60) = 1;
        iVar7 = Res2DManager::GetInstance(0,0);
        if ((iVar7 != 0) && (unaff_r5 = Res2DManager::GetGameText(iVar7,0), unaff_r5 != 0)) {
          if (*(int *)(unaff_r5 + 0xc) < 1) {
            return;
          }
          iVar7 = Res2DManager::GetInstance(0,0);
          if (*(int *)(unaff_r5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar7 != 0) {
            uVar8 = Res2DManager::SplitString(iVar7,*(undefined4 *)(unaff_r5 + 0x10),0);
            *(undefined4 *)(param_1 + 0x68) = uVar8;
            if (*(int *)(unaff_r5 + 0xc) < 4) {
              return;
            }
            iVar7 = Res2DManager::GetInstance(0,0);
            if (*(uint *)(unaff_r5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 != 0) {
              uVar8 = Res2DManager::SplitString(iVar7,*(undefined4 *)(unaff_r5 + 0x1c),0);
              *(undefined4 *)(param_1 + 0x6c) = uVar8;
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  iVar9 = *(int *)(iVar6 + 8);
  iVar7 = 0;
  if (iVar9 != 0) {
    iVar7 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && iVar7 != 0) {
    UIManager::RemoveAll(iVar7,0);
    iVar9 = *(int *)(iVar6 + 8);
    iVar7 = 0;
    if (iVar9 != 0) {
      iVar7 = *(int *)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && iVar7 != 0) {
      UIManager::RemoveAll(iVar7,0);
      *(undefined8 *)(iVar6 + 0x68) = 0;
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141e400 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a6);
    *(undefined4 *)PTR_DAT_0127ef7c = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar8;
    uVar8 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38e);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127ed90 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38c);
    *(undefined4 *)PTR_DAT_0127ef90 = uVar8;
    uVar8 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d4);
    *(undefined4 *)PTR_DAT_0127f12c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4a9);
    *(undefined4 *)PTR_DAT_0127f088 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4a8);
    *(undefined4 *)PTR_DAT_0127f084 = uVar8;
    uVar8 = func_0x00e8f1d0(0x32c);
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    cRam0141e400 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
  }
  uVar8 = 0;
  uVar20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar20 << 0x20;
  uStack_80 = CONCAT44(uVar22,uVar18);
  lStack_98 = (ulonglong)uVar20 << 0x20;
  uStack_90 = CONCAT44(uVar22,uVar18);
  lStack_a8 = (ulonglong)uVar20 << 0x20;
  uStack_a0 = CONCAT44(uVar22,uVar18);
  uStack_b8 = (ulonglong)uVar20 << 0x20;
  uStack_b0 = CONCAT44(uVar22,uVar18);
  uStack_c8 = (ulonglong)uVar20 << 0x20;
  uStack_c0 = CONCAT44(uVar22,uVar18);
  uStack_d8 = (ulonglong)uVar20 << 0x20;
  uStack_d0 = CONCAT44(uVar22,uVar18);
  lStack_e8 = (ulonglong)uVar20 << 0x20;
  uStack_e0 = CONCAT44(uVar22,uVar18);
  iVar9 = *(int *)(iVar7 + 8);
  iVar6 = 0;
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 == 0 || iVar6 == 0) goto LAB_001ed0a8;
  UIManager::RemoveAll(iVar6,0);
  iVar9 = *(int *)(iVar7 + 8);
  iVar6 = 0;
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x28);
  }
  if (iVar9 == 0 || iVar6 == 0) goto LAB_001ed0a8;
  UIManager::RemoveAll(iVar6,0);
  CreateClone(iVar7);
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    unaff_r5 = *(int *)(iVar6 + 0x1c);
  }
  if (iVar6 == 0 || unaff_r5 == 0) goto LAB_001ed0a8;
  if (*(uint *)(unaff_r5 + 0xc) < 0xd) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar3 = PTR_DAT_0127d3a0;
  iVar9 = *(int *)(unaff_r5 + 0x40);
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar7 + 0x18) = iVar6;
  puVar5 = PTR_DAT_0127ee54;
  if (((*(byte *)(*(int *)PTR_DAT_0127ee54 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee54 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::AddObject(iVar6,iVar9,0,**(undefined4 **)(*(int *)puVar5 + 0x50));
  iVar6 = *(int *)(iVar7 + 0x18);
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::GetObjectRect(&uStack_f8,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_f8,uStack_f4,uStack_f0);
  uVar19 = *(undefined4 *)(iVar7 + 8);
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor(iVar6,0);
  *(undefined4 *)(iVar6 + 0x3c) = uVar19;
  *(int *)(iVar7 + 0x10) = iVar6;
  if (iVar6 == 0) goto LAB_001ed0a8;
  NavigationBarUI::Create(iVar6);
  if ((*(int *)(iVar7 + 0x10) == 0) ||
     (NavigationBarUI::SetTitle(*(int *)(iVar7 + 0x10),*(undefined4 *)PTR_DAT_0127f12c),
     *(int *)(iVar7 + 0x10) == 0)) goto LAB_001ed0a8;
  func_0x00e97d5c(&uStack_78,0xe);
  (*(code *)*puStack_74)(uStack_78);
  if (iVar9 == 0) goto LAB_001ed0a8;
  UnitUI::GetModulePositionRect(&lStack_108,iVar9,0,0);
  lStack_88 = lStack_108;
  uStack_80 = uStack_100;
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar7 + 0x1c) = iVar6;
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::AddObject(iVar6,iVar9,0,0x15);
  iVar6 = *(int *)(iVar7 + 0x1c);
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::GetObjectRect(&uStack_118,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_118,uStack_114,uStack_110);
  iVar6 = *(int *)(iVar7 + 0x1c);
  uVar19 = UnityEngine.Rect::get_width(&lStack_88,0);
  uVar10 = UnityEngine.Rect::get_height(&lStack_88,0);
  uStack_11c = 0;
  uStack_120 = 0;
  UnityEngine.Vector2::_ctor(&uStack_120,uVar19,uVar10,0);
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::SetSize(iVar6,uStack_120,uStack_11c,0);
  uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef7c);
  UIDragGrid::_ctor(uVar19,0);
  *(undefined4 *)(iVar7 + 0x24) = uVar19;
  ResetUIPackage(iVar7);
  if (*(int *)(iVar7 + 0x24) == 0) goto LAB_001ed0a8;
  func_0x00e97d5c(&uStack_78,0xe);
  (*(code *)*puStack_74)(uStack_78);
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c0);
  UISliderStorage::_ctor(iVar6,0);
  *(int *)(iVar7 + 0x28) = iVar6;
  if (iVar6 == 0) goto LAB_001ed0a8;
  UISliderStorage::Create(iVar6,iVar9,0,0);
  ResetUIStorage(iVar7);
  if (*(int *)(iVar7 + 0x28) == 0) goto LAB_001ed0a8;
  UISliderStorage::SetAllEnable(*(int *)(iVar7 + 0x28),0,0);
  if (*(int *)(iVar7 + 0x28) == 0) goto LAB_001ed0a8;
  UISliderStorage::SetSelection(*(int *)(iVar7 + 0x28),0,0);
  iVar11 = *(int *)(iVar7 + 8);
  iVar6 = extraout_r2;
  if (iVar11 != 0) {
    iVar6 = *(int *)(iVar11 + 0x24);
  }
  if (iVar11 == 0 || iVar6 == 0) goto LAB_001ed0a8;
  uVar19 = *(undefined4 *)(iVar7 + 0x18);
  func_0x00e97d5c(&uStack_78,6);
  (*(code *)*puStack_74)(uStack_78,uVar19);
  iVar11 = *(int *)(iVar7 + 8);
  iVar6 = extraout_r2_00;
  if (iVar11 != 0) {
    iVar6 = *(int *)(iVar11 + 0x24);
  }
  if (iVar11 == 0 || iVar6 == 0) goto LAB_001ed0a8;
  uVar19 = *(undefined4 *)(iVar7 + 0x10);
  func_0x00e97d5c(&uStack_78,6);
  (*(code *)*puStack_74)(uStack_78,uVar19);
  puVar4 = PTR_DAT_0127cb44;
  iVar6 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar4;
  }
  uVar1 = *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x74);
  uVar19 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e860a0(uVar19,uVar1);
  *(undefined4 *)(iVar7 + 0x30) = uVar19;
  UnitUI::GetModulePositionRect(&lStack_130,iVar9,0,0);
  lStack_98 = lStack_130;
  uStack_90 = uStack_128;
  uVar19 = UnityEngine.Rect::get_x(&lStack_98,0);
  uVar10 = UnityEngine.Rect::get_width(&lStack_98,0);
  piVar17 = *(int **)(iVar7 + 0x30);
  if (piVar17 != (int *)0x0) {
    iVar11 = 4;
    uVar23 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
    uVar23 = FloatVectorAdd(CONCAT44(uVar19,uVar19),uVar23,2);
    iVar6 = (uint)*(byte *)(*(int *)(*(int *)puVar4 + 0x50) + 0x74) * 0x20 + -0x20;
    uVar24 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
    uVar23 = FloatVectorSub(uVar23,uVar24,2,0x20);
    do {
      iVar6 = piVar17[3];
      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(puVar12,0);
      uVar21 = iVar11 - 4;
      if (iVar6 <= (int)uVar21) {
        *(undefined4 **)(iVar7 + 0x34) = puVar12;
        if (puVar12 != (undefined4 *)0x0) {
          UIImage::AddObject(puVar12,iVar9,0,0x10);
          iVar6 = *(int *)(iVar7 + 0x30);
          if (iVar6 != 0) {
            iVar11 = *(int *)(iVar7 + 0x34);
            if (*(int *)(iVar6 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(int *)(iVar6 + 0x10) != 0) &&
               (UIImage::get_Rect(&uStack_150,*(int *)(iVar6 + 0x10),0), iVar11 != 0)) {
              UIImage::set_Rect(iVar11,uStack_150,uStack_14c,uStack_148);
              iVar11 = *(int *)(iVar7 + 8);
              iVar6 = extraout_r2_01;
              if (iVar11 != 0) {
                iVar6 = *(int *)(iVar11 + 0x24);
              }
              if (iVar11 != 0 && iVar6 != 0) {
                uVar19 = *(undefined4 *)(iVar7 + 0x34);
                func_0x00e97d5c(&uStack_78,6);
                (*(code *)*puStack_74)(uStack_78,uVar19);
                iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
                UIImage::_ctor(iVar6,0);
                *(int *)(iVar7 + 0x2c) = iVar6;
                if (iVar6 != 0) {
                  UIControl::set_Visible(iVar6,0,0);
                  uVar19 = *(undefined4 *)(iVar7 + 8);
                  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                  UIDialog::_ctor(iVar6,uVar19,0,0);
                  *(int *)(iVar7 + 0x5c) = iVar6;
                  if ((iVar6 != 0) && (UIDialog::Create(iVar6,0), *(int *)(iVar7 + 0x5c) != 0)) {
                    func_0x00e97d5c(&uStack_78,0xe);
                    (*(code *)*puStack_74)(uStack_78);
                    iVar6 = *(int *)puVar5;
                    iVar11 = *(int *)(iVar7 + 0x5c);
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar5;
                    }
                    if (iVar11 != 0) {
                      UIDialog::AddBGFrame
                                (iVar11,iVar9,0,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 4));
                      UnitUI::GetModulePositionRect(&lStack_160,iVar9,0,0);
                      lStack_a8 = lStack_160;
                      uStack_a0 = uStack_158;
                      iVar6 = *(int *)(iVar7 + 0x5c);
                      uVar19 = UnityEngine.Rect::get_x(&lStack_a8,0);
                      uVar10 = UnityEngine.Rect::get_y(&lStack_a8,0);
                      uVar14 = UnityEngine.Rect::get_width(&lStack_a8,0);
                      uVar15 = UnityEngine.Rect::get_height(&lStack_a8,0);
                      if (iVar6 != 0) {
                        UIDialog::SetTextShowRect(uVar15,iVar6,uVar19,uVar10,uVar14);
                        puVar5 = PTR_DAT_0127ccd8;
                        iVar11 = *(int *)(iVar7 + 0x5c);
                        iVar6 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar5;
                        }
                        puVar4 = PTR_DAT_0127f07c;
                        if (iVar11 != 0) {
                          UIDialog::SetText(iVar11,*(undefined4 *)PTR_DAT_0127f07c,
                                            *(undefined4 *)PTR_DAT_0127f088,
                                            *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x154));
                          if (*(int *)(iVar7 + 0x5c) != 0) {
                            UIDialog::SetBlock(*(int *)(iVar7 + 0x5c),0,0);
                            UnitUI::GetModulePositionRect(&lStack_170,iVar9,0,0);
                            puVar2 = PTR_DAT_0127d224;
                            uStack_b8 = lStack_170;
                            uStack_b0 = uStack_168;
                            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                            FrUIText::_ctor(iVar6,0);
                            *(int *)(iVar7 + 0x44) = iVar6;
                            if (iVar6 != 0) {
                              FrUIText::set_Rect(iVar6,(undefined4)uStack_b8,uStack_b8._4_4_,
                                                 (undefined4)uStack_b0);
                              iVar6 = *(int *)(iVar7 + 0x44);
                              uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x144);
                              uVar19 = UnityEngine.Rect::get_width(&uStack_b8,0);
                              if (iVar6 != 0) {
                                FrUIText::Set(uVar19,iVar6,*(undefined4 *)puVar4,
                                              *(undefined4 *)PTR_DAT_0127f084,uVar10);
                                UnitUI::GetModulePositionRect(&lStack_180,iVar9,0,0);
                                uStack_c8 = lStack_180;
                                uStack_c0 = uStack_178;
                                iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
                                FrUIText::_ctor(iVar6,0);
                                *(int *)(iVar7 + 0x48) = iVar6;
                                if (iVar6 != 0) {
                                  FrUIText::set_Rect(iVar6,(undefined4)uStack_c8,uStack_c8._4_4_,
                                                     (undefined4)uStack_c0);
                                  iVar6 = *(int *)(iVar7 + 0x48);
                                  uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x134);
                                  uVar19 = UnityEngine.Rect::get_width(&uStack_c8,0);
                                  if (iVar6 != 0) {
                                    FrUIText::Set(uVar19,iVar6,*(undefined4 *)puVar4,
                                                  *(undefined4 *)PTR_DAT_0127e4c0,uVar10);
                                    uVar19 = *(undefined4 *)PTR_DAT_0127ed90;
                                    func_0x00e87108(uVar19);
                                    piVar17 = (int *)func_0x00e860a0(uVar19,4);
                                    puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
                                    FrUIText::_ctor(puVar12,0);
                                    if (piVar17 != (int *)0x0) {
                                      if (piVar17[3] == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar6 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[4] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar6 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[5] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 3) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar6 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[6] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 4) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar6 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[7] = (int)puVar12;
                                      *(int **)(iVar7 + 0x4c) = piVar17;
                                      puVar2 = PTR_DAT_0127c380;
                                      uVar21 = 0;
                                      goto LAB_001eca20;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      if ((uint)piVar17[3] <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar12 != (undefined4 *)0x0) &&
         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar12), iVar6 == 0))
      goto LAB_001ed0a0;
      piVar17[iVar11] = (int)puVar12;
      iVar6 = *(int *)(iVar7 + 0x30);
      if (iVar6 == 0) break;
      if (*(uint *)(iVar6 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + iVar11 * 4);
      if (iVar6 == 0) break;
      UIImage::AddObject(iVar6,iVar9,0,0x13);
      iVar6 = *(int *)(iVar7 + 0x30);
      if (iVar6 == 0) break;
      if (*(uint *)(iVar6 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar19 = UnityEngine.Rect::get_width(&lStack_98,0);
      uVar24 = FloatVectorMult(CONCAT44(uVar19,uVar19),0xbf000000bf000000,2,0x20);
      uVar24 = FloatVectorAdd(uVar23,uVar24,2);
      uVar19 = UnityEngine.Rect::get_y(&lStack_98,0);
      iVar13 = UnityEngine.Rect::get_width(&lStack_98,0);
      UnityEngine.Rect::get_height(&lStack_98,0);
      uStack_140 = uVar8;
      uStack_13c = uVar20;
      uStack_138 = uVar18;
      uStack_134 = uVar22;
      UnityEngine.Rect::_ctor(&uStack_140,(int)uVar24,uVar19,iVar13);
      iVar6 = *(int *)(iVar6 + iVar11 * 4);
      if (iVar6 == 0) break;
      UIImage::set_Rect(iVar6,uStack_140,uStack_13c,uStack_138);
      iVar6 = *(int *)(iVar7 + 8);
      if (iVar6 != 0) {
        iVar13 = *(int *)(iVar7 + 0x30);
      }
      if (iVar6 == 0 || iVar13 == 0) break;
      iVar6 = *(int *)(iVar6 + 0x24);
      if (*(uint *)(iVar13 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar6 == 0) break;
      uVar23 = FloatVectorAdd(uVar23,0x4200000042000000,2);
      uVar19 = *(undefined4 *)(iVar13 + iVar11 * 4);
      func_0x00e97d5c(&uStack_78,6,iVar6);
      (*(code *)*puStack_74)(uStack_78,uVar19);
      piVar17 = *(int **)(iVar7 + 0x30);
      iVar11 = iVar11 + 1;
    } while (piVar17 != (int *)0x0);
  }
  goto LAB_001ed098;
  while( true ) {
    if (*(uint *)(iVar6 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar6 + uVar21 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_001ed098;
    FrUIText::set_Rect(iVar6,(undefined4)uStack_d8,uStack_d8._4_4_,(undefined4)uStack_d0);
    iVar6 = *(int *)(iVar7 + 0x4c);
    if (iVar6 == 0) goto LAB_001ed098;
    if (*(uint *)(iVar6 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)puVar2;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    uVar19 = **(undefined4 **)(iVar11 + 0x50);
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
    }
    uVar14 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0xf4);
    uVar10 = UnityEngine.Rect::get_width(&uStack_d8,0);
    iVar6 = *(int *)(iVar6 + uVar21 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_001ed098;
    FrUIText::Set(uVar10,iVar6,*(undefined4 *)puVar4,uVar19,uVar14);
    uVar21 = uVar21 + 1;
    if (3 < (int)uVar21) break;
LAB_001eca20:
    UnitUI::GetModulePositionRect(&lStack_190,iVar9,0,0);
    uStack_d8 = lStack_190;
    uStack_d0 = uStack_188;
    iVar6 = *(int *)(iVar7 + 0x4c);
    if (iVar6 == 0) goto LAB_001ed098;
  }
  uVar19 = *(undefined4 *)PTR_DAT_0127ef90;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e86138(uVar19,2,7);
  *(undefined4 *)(iVar7 + 0x58) = uVar19;
  iVar6 = 0;
  do {
    iVar11 = 0;
    do {
      piVar17 = *(int **)(iVar7 + 0x58);
      uVar19 = func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(uVar19,0);
      if (piVar17 == (int *)0x0) goto LAB_001ed098;
      *(undefined4 *)
       ((int)piVar17 +
       (iVar6 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) + 0x10) = uVar19;
      piVar17 = *(int **)(iVar7 + 0x58);
      iVar13 = 0;
      if (piVar17 != (int *)0x0) {
        iVar13 = *(int *)((int)piVar17 +
                         (iVar6 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                         0x10);
      }
      if (piVar17 == (int *)0x0 || iVar13 == 0) goto LAB_001ed098;
      UIImage::AddObject(iVar13,iVar9,0,iVar6 + 0x2c);
      iVar16 = *(int *)(iVar7 + 0x58);
      iVar13 = extraout_r1;
      if (iVar16 != 0) {
        iVar13 = *(int *)(iVar16 + 0x10);
      }
      if (iVar16 == 0 || iVar13 == 0) goto LAB_001ed098;
      UIImage::GetObjectRect(&lStack_1a0,iVar13,0);
      lStack_e8 = lStack_1a0;
      uStack_e0 = uStack_198;
      piVar17 = *(int **)(iVar7 + 0x58);
      if (piVar17 == (int *)0x0) goto LAB_001ed098;
      iVar13 = *(int *)((int)piVar17 +
                       (iVar6 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                       0x10);
      uVar19 = UnityEngine.Rect::get_left(&lStack_e8,0);
      uVar10 = UnityEngine.Rect::get_width(&lStack_e8,0);
      uVar24 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x40a0000040a00000,2);
      uVar23 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar23 = FloatVectorMult(uVar23,uVar24,2,0x20);
      uVar23 = FloatVectorAdd(CONCAT44(uVar19,uVar19),uVar23,2);
      uVar19 = UnityEngine.Rect::get_top(&lStack_e8,0);
      uVar10 = UnityEngine.Rect::get_width(&lStack_e8,0);
      UnityEngine.Rect::get_height(&lStack_e8,0);
      uStack_1b0 = uVar8;
      uStack_1ac = uVar20;
      uStack_1a8 = uVar18;
      uStack_1a4 = uVar22;
      UnityEngine.Rect::_ctor(&uStack_1b0,(int)uVar23,uVar19,uVar10);
      if (iVar13 == 0) goto LAB_001ed098;
      UIImage::set_Rect(iVar13,uStack_1b0,uStack_1ac,uStack_1a8);
      piVar17 = *(int **)(iVar7 + 0x58);
      iVar13 = 0;
      if (piVar17 != (int *)0x0) {
        iVar13 = *(int *)((int)piVar17 +
                         (iVar6 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                         0x10);
      }
      if (piVar17 == (int *)0x0 || iVar13 == 0) goto LAB_001ed098;
      UIControl::set_Visible(iVar13,1,0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < 7);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar7 + 0x50) = iVar6;
  if (iVar6 != 0) {
    UIImage::AddObject(iVar6,iVar9,1,0);
    iVar6 = *(int *)(iVar7 + 0x50);
    if (iVar6 != 0) {
      UIImage::GetObjectRect(&uStack_1c0,iVar6,0);
      UIImage::set_Rect(iVar6,uStack_1c0,uStack_1bc,uStack_1b8);
      if (*(int *)(iVar7 + 0x50) != 0) {
        UIControl::set_Visible(*(int *)(iVar7 + 0x50),0,0);
        iVar9 = *(int *)(iVar7 + 8);
        iVar6 = extraout_r2_02;
        if (iVar9 != 0) {
          iVar6 = *(int *)(iVar9 + 0x24);
        }
        if (iVar9 != 0 && iVar6 != 0) {
          uVar8 = *(undefined4 *)(iVar7 + 0x1c);
          func_0x00e97d5c(&uStack_78,6);
          (*(code *)*puStack_74)(uStack_78,uVar8);
          iVar9 = *(int *)(iVar7 + 8);
          iVar6 = extraout_r2_03;
          if (iVar9 != 0) {
            iVar6 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 != 0 && iVar6 != 0) {
            uVar8 = *(undefined4 *)(iVar7 + 0x5c);
            func_0x00e97d5c(&uStack_78,6);
            (*(code *)*puStack_74)(uStack_78,uVar8);
            iVar9 = *(int *)(iVar7 + 8);
            iVar6 = extraout_r2_04;
            if (iVar9 != 0) {
              iVar6 = *(int *)(iVar9 + 0x24);
            }
            if (iVar9 != 0 && iVar6 != 0) {
              uVar8 = *(undefined4 *)(iVar7 + 0x44);
              func_0x00e97d5c(&uStack_78,6);
              (*(code *)*puStack_74)(uStack_78,uVar8);
              iVar9 = *(int *)(iVar7 + 8);
              iVar6 = extraout_r2_05;
              if (iVar9 != 0) {
                iVar6 = *(int *)(iVar9 + 0x24);
              }
              if (iVar9 != 0 && iVar6 != 0) {
                uVar8 = *(undefined4 *)(iVar7 + 0x48);
                func_0x00e97d5c(&uStack_78,6);
                (*(code *)*puStack_74)(uStack_78,uVar8);
                iVar6 = *(int *)(iVar7 + 0x4c);
                if (iVar6 != 0) {
                  iVar9 = extraout_r2_06;
                  for (uVar20 = 0; (int)uVar20 < (int)*(uint *)(iVar6 + 0xc); uVar20 = uVar20 + 1) {
                    if (*(uint *)(iVar6 + 0xc) <= uVar20) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar9 = extraout_r2_08;
                    }
                    iVar11 = *(int *)(iVar7 + 8);
                    if (iVar11 != 0) {
                      iVar9 = *(int *)(iVar11 + 0x24);
                    }
                    if (iVar11 == 0 || iVar9 == 0) goto LAB_001ed098;
                    uVar8 = *(undefined4 *)(iVar6 + 0x10 + uVar20 * 4);
                    func_0x00e97d5c(&uStack_78,6);
                    (*(code *)*puStack_74)(uStack_78,uVar8);
                    iVar9 = extraout_r2_07;
                  }
                  iVar6 = *(int *)(iVar7 + 0x58);
                  if (iVar6 != 0) {
                    iVar9 = 0;
                    while (iVar6 = System.Array::GetLength(iVar6,0,0), iVar9 < iVar6) {
                      iVar6 = *(int *)(iVar7 + 0x58);
                      if (iVar6 == 0) goto LAB_001ed09c;
                      iVar11 = 0;
                      while (iVar6 = System.Array::GetLength(iVar6,1,0), iVar11 < iVar6) {
                        if (*(int *)(iVar7 + 8) == 0) goto LAB_001ed098;
                        piVar17 = *(int **)(iVar7 + 0x58);
                        iVar6 = extraout_r2_10;
                        if (piVar17 != (int *)0x0) {
                          iVar6 = *(int *)(*(int *)(iVar7 + 8) + 0x24);
                        }
                        if (piVar17 == (int *)0x0 || iVar6 == 0) goto LAB_001ed098;
                        uVar8 = *(undefined4 *)
                                 ((int)piVar17 +
                                 (iVar9 * *(int *)(piVar17[2] + 8) + iVar11) *
                                 *(int *)(*piVar17 + 0x80) + 0x10);
                        func_0x00e97d5c(&uStack_78,6);
                        (*(code *)*puStack_74)(uStack_78,uVar8);
                        iVar6 = *(int *)(iVar7 + 0x58);
                        iVar11 = iVar11 + 1;
                        if (iVar6 == 0) goto LAB_001ed09c;
                      }
                      iVar6 = *(int *)(iVar7 + 0x58);
                      iVar9 = iVar9 + 1;
                      if (iVar6 == 0) goto LAB_001ed098;
                    }
                    iVar9 = *(int *)(iVar7 + 8);
                    iVar6 = extraout_r2_09;
                    if (iVar9 != 0) {
                      iVar6 = *(int *)(iVar9 + 0x24);
                    }
                    if (iVar9 != 0 && iVar6 != 0) {
                      uVar8 = *(undefined4 *)(iVar7 + 0x50);
                      func_0x00e97d5c(&uStack_78,6);
                      (*(code *)*puStack_74)(uStack_78,uVar8);
                      iVar9 = *(int *)(iVar7 + 8);
                      iVar6 = extraout_r2_11;
                      if (iVar9 != 0) {
                        iVar6 = *(int *)(iVar9 + 0x24);
                      }
                      if (iVar9 != 0 && iVar6 != 0) {
                        uVar8 = *(undefined4 *)(iVar7 + 0x24);
                        func_0x00e97d5c(&uStack_78,6);
                        (*(code *)*puStack_74)(uStack_78,uVar8);
                        iVar9 = *(int *)(iVar7 + 8);
                        iVar6 = extraout_r2_12;
                        if (iVar9 != 0) {
                          iVar6 = *(int *)(iVar9 + 0x24);
                        }
                        if (iVar9 != 0 && iVar6 != 0) {
                          uVar8 = *(undefined4 *)(iVar7 + 0x28);
                          func_0x00e97d5c(&uStack_78,6);
                          (*(code *)*puStack_74)(uStack_78,uVar8);
                          iVar9 = *(int *)(iVar7 + 8);
                          iVar6 = extraout_r2_13;
                          if (iVar9 != 0) {
                            iVar6 = *(int *)(iVar9 + 0x24);
                          }
                          if (iVar9 != 0 && iVar6 != 0) {
                            uVar8 = *(undefined4 *)(iVar7 + 0x2c);
                            func_0x00e97d5c(&uStack_78,6);
                            (*(code *)*puStack_74)(uStack_78,uVar8);
                            uVar8 = *(undefined4 *)(iVar7 + 8);
                            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                            UIPanelX::_ctor(iVar6,0);
                            *(undefined4 *)(iVar6 + 0x3c) = uVar8;
                            *(int *)(iVar7 + 0x14) = iVar6;
                            if ((iVar6 != 0) &&
                               (NavigationMenuUI::Create(iVar6), *(int *)(iVar7 + 0x14) != 0)) {
                              func_0x00e97d5c(&uStack_78,0xe);
                              (*(code *)*puStack_74)(uStack_78);
                              iVar9 = *(int *)(iVar7 + 8);
                              iVar6 = extraout_r2_14;
                              if (iVar9 != 0) {
                                iVar6 = *(int *)(iVar9 + 0x28);
                              }
                              if (iVar9 != 0 && iVar6 != 0) {
                                uVar8 = *(undefined4 *)(iVar7 + 0x14);
                                func_0x00e97d5c(&uStack_78,6);
                                (*(code *)*puStack_74)(uStack_78,uVar8);
                                puVar3 = PTR_DAT_0127e7f0;
                                uVar8 = *(undefined4 *)(iVar7 + 8);
                                iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                                UIPanelX::_ctor(iVar6,0);
                                *(undefined4 *)(iVar6 + 0x3c) = uVar8;
                                *(int *)(iVar7 + 0x70) = iVar6;
                                if (iVar6 != 0) {
                                  MessageBoxUI::Create(iVar6);
                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar6 = UIConstant::GetMessage(0,0x15,0);
                                  if (iVar6 != 0) {
                                    uVar8 = System.String::Replace
                                                      (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,
                                                       *(undefined4 *)PTR_DAT_0127c910,0);
                                    iVar6 = *(int *)puVar3;
                                    iVar9 = *(int *)(iVar7 + 0x70);
                                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar6 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar6 = *(int *)puVar3;
                                    }
                                    if ((iVar9 != 0) &&
                                       (MessageBoxUI::CreateConfirm
                                                  (iVar9,uVar8,
                                                   *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                                                   *(undefined1 *)(*(int *)(iVar6 + 0x50) + 10)),
                                       *(int *)(iVar7 + 0x70) != 0)) {
                                      func_0x00e97d5c(&uStack_78,0xd);
                                      (*(code *)*puStack_74)(uStack_78);
                                      iVar9 = *(int *)(iVar7 + 8);
                                      iVar6 = extraout_r2_15;
                                      if (iVar9 != 0) {
                                        iVar6 = *(int *)(iVar9 + 0x28);
                                      }
                                      if (iVar9 != 0 && iVar6 != 0) {
                                        uVar8 = *(undefined4 *)(iVar7 + 0x70);
                                        func_0x00e97d5c(&uStack_78,6);
                                        (*(code *)*puStack_74)(uStack_78,uVar8);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ed098:
  func_0x00e899f0();
LAB_001ed09c:
  func_0x00e899f0();
LAB_001ed0a0:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_001ed0a8:
  iVar7 = func_0x00e899f0();
  if (*(int *)(iVar7 + 0xc) != 0) {
    uVar8 = UserState::GetBagPosition(*(int *)(iVar7 + 0xc),0);
    *(undefined4 *)(iVar7 + 0x3c) = uVar8;
    if (*(int *)(iVar7 + 0xc) != 0) {
      uVar8 = UserState::GetStorageInfo(*(int *)(iVar7 + 0xc),0);
      *(undefined4 *)(iVar7 + 0x40) = uVar8;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  iVar7 = 0x141e408;
  if (cRam0141e408 == '\0') {
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    cRam0141e408 = '\x01';
  }
  if (*(int *)(iVar6 + 0x24) != 0) {
    UIDragGrid::Clear(*(int *)(iVar6 + 0x24),0);
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar7 = *(int *)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar6 + 0x24) != 0) {
        uVar8 = *(undefined4 *)(iVar7 + 0x40);
        UIDragGrid::SetSelected(*(int *)(iVar6 + 0x24),uVar8,0,0xf,0);
        puVar3 = PTR_DAT_0127ca38;
        iVar7 = *(int *)(iVar6 + 0xc);
        if (iVar7 != 0) {
          iVar9 = 4;
          do {
            iVar7 = UserState::GetBagNum(iVar7,0);
            uVar20 = iVar9 - 4;
            if (iVar7 <= (int)uVar20) {
              return;
            }
            uVar18 = *(undefined4 *)puVar3;
            func_0x00e87108(uVar18);
            iVar7 = func_0x00e860a0(uVar18,1);
            if (iVar7 == 0) break;
            if (*(int *)(iVar7 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(char *)(iVar7 + 0x10) = (char)iVar9 + '\x03';
            if (*(int *)(iVar6 + 0x24) == 0) break;
            UIDragGrid::AddGrid(*(int *)(iVar6 + 0x24),uVar8,0,iVar7,0);
            iVar7 = *(int *)(iVar6 + 0x3c);
            if (iVar7 == 0) break;
            if (*(uint *)(iVar7 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (0 < *(int *)(iVar7 + iVar9 * 4)) {
              iVar7 = *(int *)(iVar6 + 0x3c);
              if (iVar7 == 0) break;
              if (*(uint *)(iVar7 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              SetPackageTexture(iVar6,uVar20,*(undefined4 *)(iVar7 + iVar9 * 4));
            }
            iVar7 = *(int *)(iVar6 + 0xc);
            iVar9 = iVar9 + 1;
          } while (iVar7 != 0);
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MakePackageUI__Close (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e7df8

void MakePackageUI::Close(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int unaff_r5;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  longlong lStack_170;
  undefined8 uStack_168;
  longlong lStack_160;
  undefined8 uStack_158;
  longlong lStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  longlong lStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && iVar7 != 0) {
    UIManager::RemoveAll(iVar7,0);
    iVar6 = *(int *)(param_1 + 8);
    iVar7 = 0;
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && iVar7 != 0) {
      UIManager::RemoveAll(iVar7,0);
      *(undefined8 *)(param_1 + 0x68) = 0;
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141e400 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a6);
    *(undefined4 *)PTR_DAT_0127ef7c = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar8;
    uVar8 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38e);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127ed90 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38c);
    *(undefined4 *)PTR_DAT_0127ef90 = uVar8;
    uVar8 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d4);
    *(undefined4 *)PTR_DAT_0127f12c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4a9);
    *(undefined4 *)PTR_DAT_0127f088 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4a8);
    *(undefined4 *)PTR_DAT_0127f084 = uVar8;
    uVar8 = func_0x00e8f1d0(0x32c);
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    cRam0141e400 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
  }
  uVar8 = 0;
  uVar20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uVar20 << 0x20;
  uStack_70 = CONCAT44(uVar22,uVar18);
  lStack_88 = (ulonglong)uVar20 << 0x20;
  uStack_80 = CONCAT44(uVar22,uVar18);
  lStack_98 = (ulonglong)uVar20 << 0x20;
  uStack_90 = CONCAT44(uVar22,uVar18);
  uStack_a8 = (ulonglong)uVar20 << 0x20;
  uStack_a0 = CONCAT44(uVar22,uVar18);
  uStack_b8 = (ulonglong)uVar20 << 0x20;
  uStack_b0 = CONCAT44(uVar22,uVar18);
  uStack_c8 = (ulonglong)uVar20 << 0x20;
  uStack_c0 = CONCAT44(uVar22,uVar18);
  lStack_d8 = (ulonglong)uVar20 << 0x20;
  uStack_d0 = CONCAT44(uVar22,uVar18);
  iVar9 = *(int *)(iVar7 + 8);
  iVar6 = 0;
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 == 0 || iVar6 == 0) goto LAB_001ed0a8;
  UIManager::RemoveAll(iVar6,0);
  iVar9 = *(int *)(iVar7 + 8);
  iVar6 = 0;
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x28);
  }
  if (iVar9 == 0 || iVar6 == 0) goto LAB_001ed0a8;
  UIManager::RemoveAll(iVar6,0);
  CreateClone(iVar7);
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    unaff_r5 = *(int *)(iVar6 + 0x1c);
  }
  if (iVar6 == 0 || unaff_r5 == 0) goto LAB_001ed0a8;
  if (*(uint *)(unaff_r5 + 0xc) < 0xd) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar3 = PTR_DAT_0127d3a0;
  iVar9 = *(int *)(unaff_r5 + 0x40);
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar7 + 0x18) = iVar6;
  puVar5 = PTR_DAT_0127ee54;
  if (((*(byte *)(*(int *)PTR_DAT_0127ee54 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee54 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::AddObject(iVar6,iVar9,0,**(undefined4 **)(*(int *)puVar5 + 0x50));
  iVar6 = *(int *)(iVar7 + 0x18);
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::GetObjectRect(&uStack_e8,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_e8,uStack_e4,uStack_e0);
  uVar19 = *(undefined4 *)(iVar7 + 8);
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor(iVar6,0);
  *(undefined4 *)(iVar6 + 0x3c) = uVar19;
  *(int *)(iVar7 + 0x10) = iVar6;
  if (iVar6 == 0) goto LAB_001ed0a8;
  NavigationBarUI::Create(iVar6);
  if ((*(int *)(iVar7 + 0x10) == 0) ||
     (NavigationBarUI::SetTitle(*(int *)(iVar7 + 0x10),*(undefined4 *)PTR_DAT_0127f12c),
     *(int *)(iVar7 + 0x10) == 0)) goto LAB_001ed0a8;
  func_0x00e97d5c(&uStack_68,0xe);
  (*(code *)*puStack_64)(uStack_68);
  if (iVar9 == 0) goto LAB_001ed0a8;
  UnitUI::GetModulePositionRect(&lStack_f8,iVar9,0,0);
  lStack_78 = lStack_f8;
  uStack_70 = uStack_f0;
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar7 + 0x1c) = iVar6;
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::AddObject(iVar6,iVar9,0,0x15);
  iVar6 = *(int *)(iVar7 + 0x1c);
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::GetObjectRect(&uStack_108,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_108,uStack_104,uStack_100);
  iVar6 = *(int *)(iVar7 + 0x1c);
  uVar19 = UnityEngine.Rect::get_width(&lStack_78,0);
  uVar10 = UnityEngine.Rect::get_height(&lStack_78,0);
  uStack_10c = 0;
  uStack_110 = 0;
  UnityEngine.Vector2::_ctor(&uStack_110,uVar19,uVar10,0);
  if (iVar6 == 0) goto LAB_001ed0a8;
  UIImage::SetSize(iVar6,uStack_110,uStack_10c,0);
  uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef7c);
  UIDragGrid::_ctor(uVar19,0);
  *(undefined4 *)(iVar7 + 0x24) = uVar19;
  ResetUIPackage(iVar7);
  if (*(int *)(iVar7 + 0x24) == 0) goto LAB_001ed0a8;
  func_0x00e97d5c(&uStack_68,0xe);
  (*(code *)*puStack_64)(uStack_68);
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c0);
  UISliderStorage::_ctor(iVar6,0);
  *(int *)(iVar7 + 0x28) = iVar6;
  if (iVar6 == 0) goto LAB_001ed0a8;
  UISliderStorage::Create(iVar6,iVar9,0,0);
  ResetUIStorage(iVar7);
  if (*(int *)(iVar7 + 0x28) == 0) goto LAB_001ed0a8;
  UISliderStorage::SetAllEnable(*(int *)(iVar7 + 0x28),0,0);
  if (*(int *)(iVar7 + 0x28) == 0) goto LAB_001ed0a8;
  UISliderStorage::SetSelection(*(int *)(iVar7 + 0x28),0,0);
  iVar11 = *(int *)(iVar7 + 8);
  iVar6 = extraout_r2;
  if (iVar11 != 0) {
    iVar6 = *(int *)(iVar11 + 0x24);
  }
  if (iVar11 == 0 || iVar6 == 0) goto LAB_001ed0a8;
  uVar19 = *(undefined4 *)(iVar7 + 0x18);
  func_0x00e97d5c(&uStack_68,6);
  (*(code *)*puStack_64)(uStack_68,uVar19);
  iVar11 = *(int *)(iVar7 + 8);
  iVar6 = extraout_r2_00;
  if (iVar11 != 0) {
    iVar6 = *(int *)(iVar11 + 0x24);
  }
  if (iVar11 == 0 || iVar6 == 0) goto LAB_001ed0a8;
  uVar19 = *(undefined4 *)(iVar7 + 0x10);
  func_0x00e97d5c(&uStack_68,6);
  (*(code *)*puStack_64)(uStack_68,uVar19);
  puVar4 = PTR_DAT_0127cb44;
  iVar6 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar4;
  }
  uVar1 = *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x74);
  uVar19 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e860a0(uVar19,uVar1);
  *(undefined4 *)(iVar7 + 0x30) = uVar19;
  UnitUI::GetModulePositionRect(&lStack_120,iVar9,0,0);
  lStack_88 = lStack_120;
  uStack_80 = uStack_118;
  uVar19 = UnityEngine.Rect::get_x(&lStack_88,0);
  uVar10 = UnityEngine.Rect::get_width(&lStack_88,0);
  piVar17 = *(int **)(iVar7 + 0x30);
  if (piVar17 != (int *)0x0) {
    iVar11 = 4;
    uVar23 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
    uVar23 = FloatVectorAdd(CONCAT44(uVar19,uVar19),uVar23,2);
    iVar6 = (uint)*(byte *)(*(int *)(*(int *)puVar4 + 0x50) + 0x74) * 0x20 + -0x20;
    uVar24 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
    uVar23 = FloatVectorSub(uVar23,uVar24,2,0x20);
    do {
      iVar6 = piVar17[3];
      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(puVar12,0);
      uVar21 = iVar11 - 4;
      if (iVar6 <= (int)uVar21) {
        *(undefined4 **)(iVar7 + 0x34) = puVar12;
        if (puVar12 != (undefined4 *)0x0) {
          UIImage::AddObject(puVar12,iVar9,0,0x10);
          iVar6 = *(int *)(iVar7 + 0x30);
          if (iVar6 != 0) {
            iVar11 = *(int *)(iVar7 + 0x34);
            if (*(int *)(iVar6 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(int *)(iVar6 + 0x10) != 0) &&
               (UIImage::get_Rect(&uStack_140,*(int *)(iVar6 + 0x10),0), iVar11 != 0)) {
              UIImage::set_Rect(iVar11,uStack_140,uStack_13c,uStack_138);
              iVar11 = *(int *)(iVar7 + 8);
              iVar6 = extraout_r2_01;
              if (iVar11 != 0) {
                iVar6 = *(int *)(iVar11 + 0x24);
              }
              if (iVar11 != 0 && iVar6 != 0) {
                uVar19 = *(undefined4 *)(iVar7 + 0x34);
                func_0x00e97d5c(&uStack_68,6);
                (*(code *)*puStack_64)(uStack_68,uVar19);
                iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
                UIImage::_ctor(iVar6,0);
                *(int *)(iVar7 + 0x2c) = iVar6;
                if (iVar6 != 0) {
                  UIControl::set_Visible(iVar6,0,0);
                  uVar19 = *(undefined4 *)(iVar7 + 8);
                  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                  UIDialog::_ctor(iVar6,uVar19,0,0);
                  *(int *)(iVar7 + 0x5c) = iVar6;
                  if ((iVar6 != 0) && (UIDialog::Create(iVar6,0), *(int *)(iVar7 + 0x5c) != 0)) {
                    func_0x00e97d5c(&uStack_68,0xe);
                    (*(code *)*puStack_64)(uStack_68);
                    iVar6 = *(int *)puVar5;
                    iVar11 = *(int *)(iVar7 + 0x5c);
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar5;
                    }
                    if (iVar11 != 0) {
                      UIDialog::AddBGFrame
                                (iVar11,iVar9,0,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 4));
                      UnitUI::GetModulePositionRect(&lStack_150,iVar9,0,0);
                      lStack_98 = lStack_150;
                      uStack_90 = uStack_148;
                      iVar6 = *(int *)(iVar7 + 0x5c);
                      uVar19 = UnityEngine.Rect::get_x(&lStack_98,0);
                      uVar10 = UnityEngine.Rect::get_y(&lStack_98,0);
                      uVar14 = UnityEngine.Rect::get_width(&lStack_98,0);
                      uVar15 = UnityEngine.Rect::get_height(&lStack_98,0);
                      if (iVar6 != 0) {
                        UIDialog::SetTextShowRect(uVar15,iVar6,uVar19,uVar10,uVar14);
                        puVar5 = PTR_DAT_0127ccd8;
                        iVar11 = *(int *)(iVar7 + 0x5c);
                        iVar6 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar5;
                        }
                        puVar4 = PTR_DAT_0127f07c;
                        if (iVar11 != 0) {
                          UIDialog::SetText(iVar11,*(undefined4 *)PTR_DAT_0127f07c,
                                            *(undefined4 *)PTR_DAT_0127f088,
                                            *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x154));
                          if (*(int *)(iVar7 + 0x5c) != 0) {
                            UIDialog::SetBlock(*(int *)(iVar7 + 0x5c),0,0);
                            UnitUI::GetModulePositionRect(&lStack_160,iVar9,0,0);
                            puVar2 = PTR_DAT_0127d224;
                            uStack_a8 = lStack_160;
                            uStack_a0 = uStack_158;
                            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                            FrUIText::_ctor(iVar6,0);
                            *(int *)(iVar7 + 0x44) = iVar6;
                            if (iVar6 != 0) {
                              FrUIText::set_Rect(iVar6,(undefined4)uStack_a8,uStack_a8._4_4_,
                                                 (undefined4)uStack_a0);
                              iVar6 = *(int *)(iVar7 + 0x44);
                              uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x144);
                              uVar19 = UnityEngine.Rect::get_width(&uStack_a8,0);
                              if (iVar6 != 0) {
                                FrUIText::Set(uVar19,iVar6,*(undefined4 *)puVar4,
                                              *(undefined4 *)PTR_DAT_0127f084,uVar10);
                                UnitUI::GetModulePositionRect(&lStack_170,iVar9,0,0);
                                uStack_b8 = lStack_170;
                                uStack_b0 = uStack_168;
                                iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
                                FrUIText::_ctor(iVar6,0);
                                *(int *)(iVar7 + 0x48) = iVar6;
                                if (iVar6 != 0) {
                                  FrUIText::set_Rect(iVar6,(undefined4)uStack_b8,uStack_b8._4_4_,
                                                     (undefined4)uStack_b0);
                                  iVar6 = *(int *)(iVar7 + 0x48);
                                  uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x134);
                                  uVar19 = UnityEngine.Rect::get_width(&uStack_b8,0);
                                  if (iVar6 != 0) {
                                    FrUIText::Set(uVar19,iVar6,*(undefined4 *)puVar4,
                                                  *(undefined4 *)PTR_DAT_0127e4c0,uVar10);
                                    uVar19 = *(undefined4 *)PTR_DAT_0127ed90;
                                    func_0x00e87108(uVar19);
                                    piVar17 = (int *)func_0x00e860a0(uVar19,4);
                                    puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
                                    FrUIText::_ctor(puVar12,0);
                                    if (piVar17 != (int *)0x0) {
                                      if (piVar17[3] == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar6 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[4] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar6 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[5] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 3) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar6 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[6] = (int)puVar12;
                                      puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar12,0);
                                      if ((uint)piVar17[3] < 4) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar12 != (undefined4 *)0x0) &&
                                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),
                                                                  *puVar12), iVar6 == 0))
                                      goto LAB_001ed0a0;
                                      piVar17[7] = (int)puVar12;
                                      *(int **)(iVar7 + 0x4c) = piVar17;
                                      puVar2 = PTR_DAT_0127c380;
                                      uVar21 = 0;
                                      goto LAB_001eca20;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      if ((uint)piVar17[3] <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar12 != (undefined4 *)0x0) &&
         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar12), iVar6 == 0))
      goto LAB_001ed0a0;
      piVar17[iVar11] = (int)puVar12;
      iVar6 = *(int *)(iVar7 + 0x30);
      if (iVar6 == 0) break;
      if (*(uint *)(iVar6 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + iVar11 * 4);
      if (iVar6 == 0) break;
      UIImage::AddObject(iVar6,iVar9,0,0x13);
      iVar6 = *(int *)(iVar7 + 0x30);
      if (iVar6 == 0) break;
      if (*(uint *)(iVar6 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar19 = UnityEngine.Rect::get_width(&lStack_88,0);
      uVar24 = FloatVectorMult(CONCAT44(uVar19,uVar19),0xbf000000bf000000,2,0x20);
      uVar24 = FloatVectorAdd(uVar23,uVar24,2);
      uVar19 = UnityEngine.Rect::get_y(&lStack_88,0);
      iVar13 = UnityEngine.Rect::get_width(&lStack_88,0);
      UnityEngine.Rect::get_height(&lStack_88,0);
      uStack_130 = uVar8;
      uStack_12c = uVar20;
      uStack_128 = uVar18;
      uStack_124 = uVar22;
      UnityEngine.Rect::_ctor(&uStack_130,(int)uVar24,uVar19,iVar13);
      iVar6 = *(int *)(iVar6 + iVar11 * 4);
      if (iVar6 == 0) break;
      UIImage::set_Rect(iVar6,uStack_130,uStack_12c,uStack_128);
      iVar6 = *(int *)(iVar7 + 8);
      if (iVar6 != 0) {
        iVar13 = *(int *)(iVar7 + 0x30);
      }
      if (iVar6 == 0 || iVar13 == 0) break;
      iVar6 = *(int *)(iVar6 + 0x24);
      if (*(uint *)(iVar13 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar6 == 0) break;
      uVar23 = FloatVectorAdd(uVar23,0x4200000042000000,2);
      uVar19 = *(undefined4 *)(iVar13 + iVar11 * 4);
      func_0x00e97d5c(&uStack_68,6,iVar6);
      (*(code *)*puStack_64)(uStack_68,uVar19);
      piVar17 = *(int **)(iVar7 + 0x30);
      iVar11 = iVar11 + 1;
    } while (piVar17 != (int *)0x0);
  }
  goto LAB_001ed098;
  while( true ) {
    if (*(uint *)(iVar6 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar6 + uVar21 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_001ed098;
    FrUIText::set_Rect(iVar6,(undefined4)uStack_c8,uStack_c8._4_4_,(undefined4)uStack_c0);
    iVar6 = *(int *)(iVar7 + 0x4c);
    if (iVar6 == 0) goto LAB_001ed098;
    if (*(uint *)(iVar6 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)puVar2;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    uVar19 = **(undefined4 **)(iVar11 + 0x50);
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
    }
    uVar14 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0xf4);
    uVar10 = UnityEngine.Rect::get_width(&uStack_c8,0);
    iVar6 = *(int *)(iVar6 + uVar21 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_001ed098;
    FrUIText::Set(uVar10,iVar6,*(undefined4 *)puVar4,uVar19,uVar14);
    uVar21 = uVar21 + 1;
    if (3 < (int)uVar21) break;
LAB_001eca20:
    UnitUI::GetModulePositionRect(&lStack_180,iVar9,0,0);
    uStack_c8 = lStack_180;
    uStack_c0 = uStack_178;
    iVar6 = *(int *)(iVar7 + 0x4c);
    if (iVar6 == 0) goto LAB_001ed098;
  }
  uVar19 = *(undefined4 *)PTR_DAT_0127ef90;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e86138(uVar19,2,7);
  *(undefined4 *)(iVar7 + 0x58) = uVar19;
  iVar6 = 0;
  do {
    iVar11 = 0;
    do {
      piVar17 = *(int **)(iVar7 + 0x58);
      uVar19 = func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(uVar19,0);
      if (piVar17 == (int *)0x0) goto LAB_001ed098;
      *(undefined4 *)
       ((int)piVar17 +
       (iVar6 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) + 0x10) = uVar19;
      piVar17 = *(int **)(iVar7 + 0x58);
      iVar13 = 0;
      if (piVar17 != (int *)0x0) {
        iVar13 = *(int *)((int)piVar17 +
                         (iVar6 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                         0x10);
      }
      if (piVar17 == (int *)0x0 || iVar13 == 0) goto LAB_001ed098;
      UIImage::AddObject(iVar13,iVar9,0,iVar6 + 0x2c);
      iVar16 = *(int *)(iVar7 + 0x58);
      iVar13 = extraout_r1;
      if (iVar16 != 0) {
        iVar13 = *(int *)(iVar16 + 0x10);
      }
      if (iVar16 == 0 || iVar13 == 0) goto LAB_001ed098;
      UIImage::GetObjectRect(&lStack_190,iVar13,0);
      lStack_d8 = lStack_190;
      uStack_d0 = uStack_188;
      piVar17 = *(int **)(iVar7 + 0x58);
      if (piVar17 == (int *)0x0) goto LAB_001ed098;
      iVar13 = *(int *)((int)piVar17 +
                       (iVar6 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                       0x10);
      uVar19 = UnityEngine.Rect::get_left(&lStack_d8,0);
      uVar10 = UnityEngine.Rect::get_width(&lStack_d8,0);
      uVar24 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x40a0000040a00000,2);
      uVar23 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar23 = FloatVectorMult(uVar23,uVar24,2,0x20);
      uVar23 = FloatVectorAdd(CONCAT44(uVar19,uVar19),uVar23,2);
      uVar19 = UnityEngine.Rect::get_top(&lStack_d8,0);
      uVar10 = UnityEngine.Rect::get_width(&lStack_d8,0);
      UnityEngine.Rect::get_height(&lStack_d8,0);
      uStack_1a0 = uVar8;
      uStack_19c = uVar20;
      uStack_198 = uVar18;
      uStack_194 = uVar22;
      UnityEngine.Rect::_ctor(&uStack_1a0,(int)uVar23,uVar19,uVar10);
      if (iVar13 == 0) goto LAB_001ed098;
      UIImage::set_Rect(iVar13,uStack_1a0,uStack_19c,uStack_198);
      piVar17 = *(int **)(iVar7 + 0x58);
      iVar13 = 0;
      if (piVar17 != (int *)0x0) {
        iVar13 = *(int *)((int)piVar17 +
                         (iVar6 * *(int *)(piVar17[2] + 8) + iVar11) * *(int *)(*piVar17 + 0x80) +
                         0x10);
      }
      if (piVar17 == (int *)0x0 || iVar13 == 0) goto LAB_001ed098;
      UIControl::set_Visible(iVar13,1,0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < 7);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar7 + 0x50) = iVar6;
  if (iVar6 != 0) {
    UIImage::AddObject(iVar6,iVar9,1,0);
    iVar6 = *(int *)(iVar7 + 0x50);
    if (iVar6 != 0) {
      UIImage::GetObjectRect(&uStack_1b0,iVar6,0);
      UIImage::set_Rect(iVar6,uStack_1b0,uStack_1ac,uStack_1a8);
      if (*(int *)(iVar7 + 0x50) != 0) {
        UIControl::set_Visible(*(int *)(iVar7 + 0x50),0,0);
        iVar9 = *(int *)(iVar7 + 8);
        iVar6 = extraout_r2_02;
        if (iVar9 != 0) {
          iVar6 = *(int *)(iVar9 + 0x24);
        }
        if (iVar9 != 0 && iVar6 != 0) {
          uVar8 = *(undefined4 *)(iVar7 + 0x1c);
          func_0x00e97d5c(&uStack_68,6);
          (*(code *)*puStack_64)(uStack_68,uVar8);
          iVar9 = *(int *)(iVar7 + 8);
          iVar6 = extraout_r2_03;
          if (iVar9 != 0) {
            iVar6 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 != 0 && iVar6 != 0) {
            uVar8 = *(undefined4 *)(iVar7 + 0x5c);
            func_0x00e97d5c(&uStack_68,6);
            (*(code *)*puStack_64)(uStack_68,uVar8);
            iVar9 = *(int *)(iVar7 + 8);
            iVar6 = extraout_r2_04;
            if (iVar9 != 0) {
              iVar6 = *(int *)(iVar9 + 0x24);
            }
            if (iVar9 != 0 && iVar6 != 0) {
              uVar8 = *(undefined4 *)(iVar7 + 0x44);
              func_0x00e97d5c(&uStack_68,6);
              (*(code *)*puStack_64)(uStack_68,uVar8);
              iVar9 = *(int *)(iVar7 + 8);
              iVar6 = extraout_r2_05;
              if (iVar9 != 0) {
                iVar6 = *(int *)(iVar9 + 0x24);
              }
              if (iVar9 != 0 && iVar6 != 0) {
                uVar8 = *(undefined4 *)(iVar7 + 0x48);
                func_0x00e97d5c(&uStack_68,6);
                (*(code *)*puStack_64)(uStack_68,uVar8);
                iVar6 = *(int *)(iVar7 + 0x4c);
                if (iVar6 != 0) {
                  iVar9 = extraout_r2_06;
                  for (uVar20 = 0; (int)uVar20 < (int)*(uint *)(iVar6 + 0xc); uVar20 = uVar20 + 1) {
                    if (*(uint *)(iVar6 + 0xc) <= uVar20) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar9 = extraout_r2_08;
                    }
                    iVar11 = *(int *)(iVar7 + 8);
                    if (iVar11 != 0) {
                      iVar9 = *(int *)(iVar11 + 0x24);
                    }
                    if (iVar11 == 0 || iVar9 == 0) goto LAB_001ed098;
                    uVar8 = *(undefined4 *)(iVar6 + 0x10 + uVar20 * 4);
                    func_0x00e97d5c(&uStack_68,6);
                    (*(code *)*puStack_64)(uStack_68,uVar8);
                    iVar9 = extraout_r2_07;
                  }
                  iVar6 = *(int *)(iVar7 + 0x58);
                  if (iVar6 != 0) {
                    iVar9 = 0;
                    while (iVar6 = System.Array::GetLength(iVar6,0,0), iVar9 < iVar6) {
                      iVar6 = *(int *)(iVar7 + 0x58);
                      if (iVar6 == 0) goto LAB_001ed09c;
                      iVar11 = 0;
                      while (iVar6 = System.Array::GetLength(iVar6,1,0), iVar11 < iVar6) {
                        if (*(int *)(iVar7 + 8) == 0) goto LAB_001ed098;
                        piVar17 = *(int **)(iVar7 + 0x58);
                        iVar6 = extraout_r2_10;
                        if (piVar17 != (int *)0x0) {
                          iVar6 = *(int *)(*(int *)(iVar7 + 8) + 0x24);
                        }
                        if (piVar17 == (int *)0x0 || iVar6 == 0) goto LAB_001ed098;
                        uVar8 = *(undefined4 *)
                                 ((int)piVar17 +
                                 (iVar9 * *(int *)(piVar17[2] + 8) + iVar11) *
                                 *(int *)(*piVar17 + 0x80) + 0x10);
                        func_0x00e97d5c(&uStack_68,6);
                        (*(code *)*puStack_64)(uStack_68,uVar8);
                        iVar6 = *(int *)(iVar7 + 0x58);
                        iVar11 = iVar11 + 1;
                        if (iVar6 == 0) goto LAB_001ed09c;
                      }
                      iVar6 = *(int *)(iVar7 + 0x58);
                      iVar9 = iVar9 + 1;
                      if (iVar6 == 0) goto LAB_001ed098;
                    }
                    iVar9 = *(int *)(iVar7 + 8);
                    iVar6 = extraout_r2_09;
                    if (iVar9 != 0) {
                      iVar6 = *(int *)(iVar9 + 0x24);
                    }
                    if (iVar9 != 0 && iVar6 != 0) {
                      uVar8 = *(undefined4 *)(iVar7 + 0x50);
                      func_0x00e97d5c(&uStack_68,6);
                      (*(code *)*puStack_64)(uStack_68,uVar8);
                      iVar9 = *(int *)(iVar7 + 8);
                      iVar6 = extraout_r2_11;
                      if (iVar9 != 0) {
                        iVar6 = *(int *)(iVar9 + 0x24);
                      }
                      if (iVar9 != 0 && iVar6 != 0) {
                        uVar8 = *(undefined4 *)(iVar7 + 0x24);
                        func_0x00e97d5c(&uStack_68,6);
                        (*(code *)*puStack_64)(uStack_68,uVar8);
                        iVar9 = *(int *)(iVar7 + 8);
                        iVar6 = extraout_r2_12;
                        if (iVar9 != 0) {
                          iVar6 = *(int *)(iVar9 + 0x24);
                        }
                        if (iVar9 != 0 && iVar6 != 0) {
                          uVar8 = *(undefined4 *)(iVar7 + 0x28);
                          func_0x00e97d5c(&uStack_68,6);
                          (*(code *)*puStack_64)(uStack_68,uVar8);
                          iVar9 = *(int *)(iVar7 + 8);
                          iVar6 = extraout_r2_13;
                          if (iVar9 != 0) {
                            iVar6 = *(int *)(iVar9 + 0x24);
                          }
                          if (iVar9 != 0 && iVar6 != 0) {
                            uVar8 = *(undefined4 *)(iVar7 + 0x2c);
                            func_0x00e97d5c(&uStack_68,6);
                            (*(code *)*puStack_64)(uStack_68,uVar8);
                            uVar8 = *(undefined4 *)(iVar7 + 8);
                            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                            UIPanelX::_ctor(iVar6,0);
                            *(undefined4 *)(iVar6 + 0x3c) = uVar8;
                            *(int *)(iVar7 + 0x14) = iVar6;
                            if ((iVar6 != 0) &&
                               (NavigationMenuUI::Create(iVar6), *(int *)(iVar7 + 0x14) != 0)) {
                              func_0x00e97d5c(&uStack_68,0xe);
                              (*(code *)*puStack_64)(uStack_68);
                              iVar9 = *(int *)(iVar7 + 8);
                              iVar6 = extraout_r2_14;
                              if (iVar9 != 0) {
                                iVar6 = *(int *)(iVar9 + 0x28);
                              }
                              if (iVar9 != 0 && iVar6 != 0) {
                                uVar8 = *(undefined4 *)(iVar7 + 0x14);
                                func_0x00e97d5c(&uStack_68,6);
                                (*(code *)*puStack_64)(uStack_68,uVar8);
                                puVar3 = PTR_DAT_0127e7f0;
                                uVar8 = *(undefined4 *)(iVar7 + 8);
                                iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                                UIPanelX::_ctor(iVar6,0);
                                *(undefined4 *)(iVar6 + 0x3c) = uVar8;
                                *(int *)(iVar7 + 0x70) = iVar6;
                                if (iVar6 != 0) {
                                  MessageBoxUI::Create(iVar6);
                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar6 = UIConstant::GetMessage(0,0x15,0);
                                  if (iVar6 != 0) {
                                    uVar8 = System.String::Replace
                                                      (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,
                                                       *(undefined4 *)PTR_DAT_0127c910,0);
                                    iVar6 = *(int *)puVar3;
                                    iVar9 = *(int *)(iVar7 + 0x70);
                                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar6 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar6 = *(int *)puVar3;
                                    }
                                    if ((iVar9 != 0) &&
                                       (MessageBoxUI::CreateConfirm
                                                  (iVar9,uVar8,
                                                   *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                                                   *(undefined1 *)(*(int *)(iVar6 + 0x50) + 10)),
                                       *(int *)(iVar7 + 0x70) != 0)) {
                                      func_0x00e97d5c(&uStack_68,0xd);
                                      (*(code *)*puStack_64)(uStack_68);
                                      iVar9 = *(int *)(iVar7 + 8);
                                      iVar6 = extraout_r2_15;
                                      if (iVar9 != 0) {
                                        iVar6 = *(int *)(iVar9 + 0x28);
                                      }
                                      if (iVar9 != 0 && iVar6 != 0) {
                                        uVar8 = *(undefined4 *)(iVar7 + 0x70);
                                        func_0x00e97d5c(&uStack_68,6);
                                        (*(code *)*puStack_64)(uStack_68,uVar8);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ed098:
  func_0x00e899f0();
LAB_001ed09c:
  func_0x00e899f0();
LAB_001ed0a0:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_001ed0a8:
  iVar7 = func_0x00e899f0();
  if (*(int *)(iVar7 + 0xc) != 0) {
    uVar8 = UserState::GetBagPosition(*(int *)(iVar7 + 0xc),0);
    *(undefined4 *)(iVar7 + 0x3c) = uVar8;
    if (*(int *)(iVar7 + 0xc) != 0) {
      uVar8 = UserState::GetStorageInfo(*(int *)(iVar7 + 0xc),0);
      *(undefined4 *)(iVar7 + 0x40) = uVar8;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  iVar7 = 0x141e408;
  if (cRam0141e408 == '\0') {
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    cRam0141e408 = '\x01';
  }
  if (*(int *)(iVar6 + 0x24) != 0) {
    UIDragGrid::Clear(*(int *)(iVar6 + 0x24),0);
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar7 = *(int *)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar6 + 0x24) != 0) {
        uVar8 = *(undefined4 *)(iVar7 + 0x40);
        UIDragGrid::SetSelected(*(int *)(iVar6 + 0x24),uVar8,0,0xf,0);
        puVar3 = PTR_DAT_0127ca38;
        iVar7 = *(int *)(iVar6 + 0xc);
        if (iVar7 != 0) {
          iVar9 = 4;
          do {
            iVar7 = UserState::GetBagNum(iVar7,0);
            uVar20 = iVar9 - 4;
            if (iVar7 <= (int)uVar20) {
              return;
            }
            uVar18 = *(undefined4 *)puVar3;
            func_0x00e87108(uVar18);
            iVar7 = func_0x00e860a0(uVar18,1);
            if (iVar7 == 0) break;
            if (*(int *)(iVar7 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(char *)(iVar7 + 0x10) = (char)iVar9 + '\x03';
            if (*(int *)(iVar6 + 0x24) == 0) break;
            UIDragGrid::AddGrid(*(int *)(iVar6 + 0x24),uVar8,0,iVar7,0);
            iVar7 = *(int *)(iVar6 + 0x3c);
            if (iVar7 == 0) break;
            if (*(uint *)(iVar7 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (0 < *(int *)(iVar7 + iVar9 * 4)) {
              iVar7 = *(int *)(iVar6 + 0x3c);
              if (iVar7 == 0) break;
              if (*(uint *)(iVar7 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              SetPackageTexture(iVar6,uVar20,*(undefined4 *)(iVar7 + iVar9 * 4));
            }
            iVar7 = *(int *)(iVar6 + 0xc);
            iVar9 = iVar9 + 1;
          } while (iVar7 != 0);
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MakePackageUI__Create (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e7e30

void MakePackageUI::Create(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int unaff_r5;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  longlong lStack_180;
  undefined8 uStack_178;
  longlong lStack_170;
  undefined8 uStack_168;
  longlong lStack_160;
  undefined8 uStack_158;
  longlong lStack_150;
  undefined8 uStack_148;
  longlong lStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  longlong lStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141e400 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3a6);
    *(undefined4 *)PTR_DAT_0127ef7c = uVar6;
    uVar6 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar6;
    uVar6 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38e);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127ed90 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38c);
    *(undefined4 *)PTR_DAT_0127ef90 = uVar6;
    uVar6 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d4);
    *(undefined4 *)PTR_DAT_0127f12c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4a9);
    *(undefined4 *)PTR_DAT_0127f088 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4a8);
    *(undefined4 *)PTR_DAT_0127f084 = uVar6;
    uVar6 = func_0x00e8f1d0(0x32c);
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    cRam0141e400 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
  }
  uVar6 = 0;
  uVar19 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar19 << 0x20;
  uStack_60 = CONCAT44(uVar21,uVar17);
  lStack_78 = (ulonglong)uVar19 << 0x20;
  uStack_70 = CONCAT44(uVar21,uVar17);
  lStack_88 = (ulonglong)uVar19 << 0x20;
  uStack_80 = CONCAT44(uVar21,uVar17);
  uStack_98 = (ulonglong)uVar19 << 0x20;
  uStack_90 = CONCAT44(uVar21,uVar17);
  uStack_a8 = (ulonglong)uVar19 << 0x20;
  uStack_a0 = CONCAT44(uVar21,uVar17);
  uStack_b8 = (ulonglong)uVar19 << 0x20;
  uStack_b0 = CONCAT44(uVar21,uVar17);
  lStack_c8 = (ulonglong)uVar19 << 0x20;
  uStack_c0 = CONCAT44(uVar21,uVar17);
  iVar7 = *(int *)(param_1 + 8);
  iVar8 = 0;
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 == 0 || iVar8 == 0) goto LAB_001ed0a8;
  UIManager::RemoveAll(iVar8,0);
  iVar7 = *(int *)(param_1 + 8);
  iVar8 = 0;
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 0x28);
  }
  if (iVar7 == 0 || iVar8 == 0) goto LAB_001ed0a8;
  UIManager::RemoveAll(iVar8,0);
  CreateClone(param_1);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    unaff_r5 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 == 0 || unaff_r5 == 0) goto LAB_001ed0a8;
  if (*(uint *)(unaff_r5 + 0xc) < 0xd) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar3 = PTR_DAT_0127d3a0;
  iVar7 = *(int *)(unaff_r5 + 0x40);
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar8,0);
  *(int *)(param_1 + 0x18) = iVar8;
  puVar5 = PTR_DAT_0127ee54;
  if (((*(byte *)(*(int *)PTR_DAT_0127ee54 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee54 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::AddObject(iVar8,iVar7,0,**(undefined4 **)(*(int *)puVar5 + 0x50));
  iVar8 = *(int *)(param_1 + 0x18);
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::GetObjectRect(&uStack_d8,iVar8,0);
  UIImage::set_Rect(iVar8,uStack_d8,uStack_d4,uStack_d0);
  uVar18 = *(undefined4 *)(param_1 + 8);
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor(iVar8,0);
  *(undefined4 *)(iVar8 + 0x3c) = uVar18;
  *(int *)(param_1 + 0x10) = iVar8;
  if (iVar8 == 0) goto LAB_001ed0a8;
  NavigationBarUI::Create(iVar8);
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (NavigationBarUI::SetTitle(*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127f12c),
     *(int *)(param_1 + 0x10) == 0)) goto LAB_001ed0a8;
  func_0x00e97d5c(&uStack_58,0xe);
  (*(code *)*puStack_54)(uStack_58);
  if (iVar7 == 0) goto LAB_001ed0a8;
  UnitUI::GetModulePositionRect(&lStack_e8,iVar7,0,0);
  lStack_68 = lStack_e8;
  uStack_60 = uStack_e0;
  iVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar8,0);
  *(int *)(param_1 + 0x1c) = iVar8;
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::AddObject(iVar8,iVar7,0,0x15);
  iVar8 = *(int *)(param_1 + 0x1c);
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::GetObjectRect(&uStack_f8,iVar8,0);
  UIImage::set_Rect(iVar8,uStack_f8,uStack_f4,uStack_f0);
  iVar8 = *(int *)(param_1 + 0x1c);
  uVar18 = UnityEngine.Rect::get_width(&lStack_68,0);
  uVar9 = UnityEngine.Rect::get_height(&lStack_68,0);
  uStack_fc = 0;
  uStack_100 = 0;
  UnityEngine.Vector2::_ctor(&uStack_100,uVar18,uVar9,0);
  if (iVar8 == 0) goto LAB_001ed0a8;
  UIImage::SetSize(iVar8,uStack_100,uStack_fc,0);
  uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef7c);
  UIDragGrid::_ctor(uVar18,0);
  *(undefined4 *)(param_1 + 0x24) = uVar18;
  ResetUIPackage(param_1);
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_001ed0a8;
  func_0x00e97d5c(&uStack_58,0xe);
  (*(code *)*puStack_54)(uStack_58);
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c0);
  UISliderStorage::_ctor(iVar8,0);
  *(int *)(param_1 + 0x28) = iVar8;
  if (iVar8 == 0) goto LAB_001ed0a8;
  UISliderStorage::Create(iVar8,iVar7,0,0);
  ResetUIStorage(param_1);
  if (*(int *)(param_1 + 0x28) == 0) goto LAB_001ed0a8;
  UISliderStorage::SetAllEnable(*(int *)(param_1 + 0x28),0,0);
  if (*(int *)(param_1 + 0x28) == 0) goto LAB_001ed0a8;
  UISliderStorage::SetSelection(*(int *)(param_1 + 0x28),0,0);
  iVar10 = *(int *)(param_1 + 8);
  iVar8 = extraout_r2;
  if (iVar10 != 0) {
    iVar8 = *(int *)(iVar10 + 0x24);
  }
  if (iVar10 == 0 || iVar8 == 0) goto LAB_001ed0a8;
  uVar18 = *(undefined4 *)(param_1 + 0x18);
  func_0x00e97d5c(&uStack_58,6);
  (*(code *)*puStack_54)(uStack_58,uVar18);
  iVar10 = *(int *)(param_1 + 8);
  iVar8 = extraout_r2_00;
  if (iVar10 != 0) {
    iVar8 = *(int *)(iVar10 + 0x24);
  }
  if (iVar10 == 0 || iVar8 == 0) goto LAB_001ed0a8;
  uVar18 = *(undefined4 *)(param_1 + 0x10);
  func_0x00e97d5c(&uStack_58,6);
  (*(code *)*puStack_54)(uStack_58,uVar18);
  puVar4 = PTR_DAT_0127cb44;
  iVar8 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar4;
  }
  uVar1 = *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x74);
  uVar18 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar18);
  uVar18 = func_0x00e860a0(uVar18,uVar1);
  *(undefined4 *)(param_1 + 0x30) = uVar18;
  UnitUI::GetModulePositionRect(&lStack_110,iVar7,0,0);
  lStack_78 = lStack_110;
  uStack_70 = uStack_108;
  uVar18 = UnityEngine.Rect::get_x(&lStack_78,0);
  uVar9 = UnityEngine.Rect::get_width(&lStack_78,0);
  piVar16 = *(int **)(param_1 + 0x30);
  if (piVar16 != (int *)0x0) {
    iVar10 = 4;
    uVar22 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
    uVar22 = FloatVectorAdd(CONCAT44(uVar18,uVar18),uVar22,2);
    iVar8 = (uint)*(byte *)(*(int *)(*(int *)puVar4 + 0x50) + 0x74) * 0x20 + -0x20;
    uVar23 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar23 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
    uVar22 = FloatVectorSub(uVar22,uVar23,2,0x20);
    do {
      iVar8 = piVar16[3];
      puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(puVar11,0);
      uVar20 = iVar10 - 4;
      if (iVar8 <= (int)uVar20) {
        *(undefined4 **)(param_1 + 0x34) = puVar11;
        if (puVar11 != (undefined4 *)0x0) {
          UIImage::AddObject(puVar11,iVar7,0,0x10);
          iVar8 = *(int *)(param_1 + 0x30);
          if (iVar8 != 0) {
            iVar10 = *(int *)(param_1 + 0x34);
            if (*(int *)(iVar8 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(int *)(iVar8 + 0x10) != 0) &&
               (UIImage::get_Rect(&uStack_130,*(int *)(iVar8 + 0x10),0), iVar10 != 0)) {
              UIImage::set_Rect(iVar10,uStack_130,uStack_12c,uStack_128);
              iVar10 = *(int *)(param_1 + 8);
              iVar8 = extraout_r2_01;
              if (iVar10 != 0) {
                iVar8 = *(int *)(iVar10 + 0x24);
              }
              if (iVar10 != 0 && iVar8 != 0) {
                uVar18 = *(undefined4 *)(param_1 + 0x34);
                func_0x00e97d5c(&uStack_58,6);
                (*(code *)*puStack_54)(uStack_58,uVar18);
                iVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
                UIImage::_ctor(iVar8,0);
                *(int *)(param_1 + 0x2c) = iVar8;
                if (iVar8 != 0) {
                  UIControl::set_Visible(iVar8,0,0);
                  uVar18 = *(undefined4 *)(param_1 + 8);
                  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                  UIDialog::_ctor(iVar8,uVar18,0,0);
                  *(int *)(param_1 + 0x5c) = iVar8;
                  if ((iVar8 != 0) && (UIDialog::Create(iVar8,0), *(int *)(param_1 + 0x5c) != 0)) {
                    func_0x00e97d5c(&uStack_58,0xe);
                    (*(code *)*puStack_54)(uStack_58);
                    iVar8 = *(int *)puVar5;
                    iVar10 = *(int *)(param_1 + 0x5c);
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar5;
                    }
                    if (iVar10 != 0) {
                      UIDialog::AddBGFrame
                                (iVar10,iVar7,0,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 4));
                      UnitUI::GetModulePositionRect(&lStack_140,iVar7,0,0);
                      lStack_88 = lStack_140;
                      uStack_80 = uStack_138;
                      iVar8 = *(int *)(param_1 + 0x5c);
                      uVar18 = UnityEngine.Rect::get_x(&lStack_88,0);
                      uVar9 = UnityEngine.Rect::get_y(&lStack_88,0);
                      uVar13 = UnityEngine.Rect::get_width(&lStack_88,0);
                      uVar14 = UnityEngine.Rect::get_height(&lStack_88,0);
                      if (iVar8 != 0) {
                        UIDialog::SetTextShowRect(uVar14,iVar8,uVar18,uVar9,uVar13);
                        puVar5 = PTR_DAT_0127ccd8;
                        iVar10 = *(int *)(param_1 + 0x5c);
                        iVar8 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar5;
                        }
                        puVar4 = PTR_DAT_0127f07c;
                        if (iVar10 != 0) {
                          UIDialog::SetText(iVar10,*(undefined4 *)PTR_DAT_0127f07c,
                                            *(undefined4 *)PTR_DAT_0127f088,
                                            *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x154));
                          if (*(int *)(param_1 + 0x5c) != 0) {
                            UIDialog::SetBlock(*(int *)(param_1 + 0x5c),0,0);
                            UnitUI::GetModulePositionRect(&lStack_150,iVar7,0,0);
                            puVar2 = PTR_DAT_0127d224;
                            uStack_98 = lStack_150;
                            uStack_90 = uStack_148;
                            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                            FrUIText::_ctor(iVar8,0);
                            *(int *)(param_1 + 0x44) = iVar8;
                            if (iVar8 != 0) {
                              FrUIText::set_Rect(iVar8,(undefined4)uStack_98,uStack_98._4_4_,
                                                 (undefined4)uStack_90);
                              iVar8 = *(int *)(param_1 + 0x44);
                              uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x144);
                              uVar18 = UnityEngine.Rect::get_width(&uStack_98,0);
                              if (iVar8 != 0) {
                                FrUIText::Set(uVar18,iVar8,*(undefined4 *)puVar4,
                                              *(undefined4 *)PTR_DAT_0127f084,uVar9);
                                UnitUI::GetModulePositionRect(&lStack_160,iVar7,0,0);
                                uStack_a8 = lStack_160;
                                uStack_a0 = uStack_158;
                                iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
                                FrUIText::_ctor(iVar8,0);
                                *(int *)(param_1 + 0x48) = iVar8;
                                if (iVar8 != 0) {
                                  FrUIText::set_Rect(iVar8,(undefined4)uStack_a8,uStack_a8._4_4_,
                                                     (undefined4)uStack_a0);
                                  iVar8 = *(int *)(param_1 + 0x48);
                                  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x134);
                                  uVar18 = UnityEngine.Rect::get_width(&uStack_a8,0);
                                  if (iVar8 != 0) {
                                    FrUIText::Set(uVar18,iVar8,*(undefined4 *)puVar4,
                                                  *(undefined4 *)PTR_DAT_0127e4c0,uVar9);
                                    uVar18 = *(undefined4 *)PTR_DAT_0127ed90;
                                    func_0x00e87108(uVar18);
                                    piVar16 = (int *)func_0x00e860a0(uVar18,4);
                                    puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
                                    FrUIText::_ctor(puVar11,0);
                                    if (piVar16 != (int *)0x0) {
                                      if (piVar16[3] == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar11 != (undefined4 *)0x0) &&
                                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),
                                                                  *puVar11), iVar8 == 0))
                                      goto LAB_001ed0a0;
                                      piVar16[4] = (int)puVar11;
                                      puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar11,0);
                                      if ((uint)piVar16[3] < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar11 != (undefined4 *)0x0) &&
                                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),
                                                                  *puVar11), iVar8 == 0))
                                      goto LAB_001ed0a0;
                                      piVar16[5] = (int)puVar11;
                                      puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar11,0);
                                      if ((uint)piVar16[3] < 3) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar11 != (undefined4 *)0x0) &&
                                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),
                                                                  *puVar11), iVar8 == 0))
                                      goto LAB_001ed0a0;
                                      piVar16[6] = (int)puVar11;
                                      puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2)
                                      ;
                                      FrUIText::_ctor(puVar11,0);
                                      if ((uint)piVar16[3] < 4) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar11 != (undefined4 *)0x0) &&
                                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),
                                                                  *puVar11), iVar8 == 0))
                                      goto LAB_001ed0a0;
                                      piVar16[7] = (int)puVar11;
                                      *(int **)(param_1 + 0x4c) = piVar16;
                                      puVar2 = PTR_DAT_0127c380;
                                      uVar20 = 0;
                                      goto LAB_001eca20;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      if ((uint)piVar16[3] <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar11 != (undefined4 *)0x0) &&
         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar11), iVar8 == 0))
      goto LAB_001ed0a0;
      piVar16[iVar10] = (int)puVar11;
      iVar8 = *(int *)(param_1 + 0x30);
      if (iVar8 == 0) break;
      if (*(uint *)(iVar8 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar8 + iVar10 * 4);
      if (iVar8 == 0) break;
      UIImage::AddObject(iVar8,iVar7,0,0x13);
      iVar8 = *(int *)(param_1 + 0x30);
      if (iVar8 == 0) break;
      if (*(uint *)(iVar8 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar18 = UnityEngine.Rect::get_width(&lStack_78,0);
      uVar23 = FloatVectorMult(CONCAT44(uVar18,uVar18),0xbf000000bf000000,2,0x20);
      uVar23 = FloatVectorAdd(uVar22,uVar23,2);
      uVar18 = UnityEngine.Rect::get_y(&lStack_78,0);
      iVar12 = UnityEngine.Rect::get_width(&lStack_78,0);
      UnityEngine.Rect::get_height(&lStack_78,0);
      uStack_120 = uVar6;
      uStack_11c = uVar19;
      uStack_118 = uVar17;
      uStack_114 = uVar21;
      UnityEngine.Rect::_ctor(&uStack_120,(int)uVar23,uVar18,iVar12);
      iVar8 = *(int *)(iVar8 + iVar10 * 4);
      if (iVar8 == 0) break;
      UIImage::set_Rect(iVar8,uStack_120,uStack_11c,uStack_118);
      iVar8 = *(int *)(param_1 + 8);
      if (iVar8 != 0) {
        iVar12 = *(int *)(param_1 + 0x30);
      }
      if (iVar8 == 0 || iVar12 == 0) break;
      iVar8 = *(int *)(iVar8 + 0x24);
      if (*(uint *)(iVar12 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar8 == 0) break;
      uVar22 = FloatVectorAdd(uVar22,0x4200000042000000,2);
      uVar18 = *(undefined4 *)(iVar12 + iVar10 * 4);
      func_0x00e97d5c(&uStack_58,6,iVar8);
      (*(code *)*puStack_54)(uStack_58,uVar18);
      piVar16 = *(int **)(param_1 + 0x30);
      iVar10 = iVar10 + 1;
    } while (piVar16 != (int *)0x0);
  }
  goto LAB_001ed098;
  while( true ) {
    if (*(uint *)(iVar8 + 0xc) <= uVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = *(int *)(iVar8 + uVar20 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_001ed098;
    FrUIText::set_Rect(iVar8,(undefined4)uStack_b8,uStack_b8._4_4_,(undefined4)uStack_b0);
    iVar8 = *(int *)(param_1 + 0x4c);
    if (iVar8 == 0) goto LAB_001ed098;
    if (*(uint *)(iVar8 + 0xc) <= uVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)puVar2;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    uVar18 = **(undefined4 **)(iVar10 + 0x50);
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    uVar13 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xf4);
    uVar9 = UnityEngine.Rect::get_width(&uStack_b8,0);
    iVar8 = *(int *)(iVar8 + uVar20 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_001ed098;
    FrUIText::Set(uVar9,iVar8,*(undefined4 *)puVar4,uVar18,uVar13);
    uVar20 = uVar20 + 1;
    if (3 < (int)uVar20) break;
LAB_001eca20:
    UnitUI::GetModulePositionRect(&lStack_170,iVar7,0,0);
    uStack_b8 = lStack_170;
    uStack_b0 = uStack_168;
    iVar8 = *(int *)(param_1 + 0x4c);
    if (iVar8 == 0) goto LAB_001ed098;
  }
  uVar18 = *(undefined4 *)PTR_DAT_0127ef90;
  func_0x00e87108(uVar18);
  uVar18 = func_0x00e86138(uVar18,2,7);
  *(undefined4 *)(param_1 + 0x58) = uVar18;
  iVar8 = 0;
  do {
    iVar10 = 0;
    do {
      piVar16 = *(int **)(param_1 + 0x58);
      uVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(uVar18,0);
      if (piVar16 == (int *)0x0) goto LAB_001ed098;
      *(undefined4 *)
       ((int)piVar16 +
       (iVar8 * *(int *)(piVar16[2] + 8) + iVar10) * *(int *)(*piVar16 + 0x80) + 0x10) = uVar18;
      piVar16 = *(int **)(param_1 + 0x58);
      iVar12 = 0;
      if (piVar16 != (int *)0x0) {
        iVar12 = *(int *)((int)piVar16 +
                         (iVar8 * *(int *)(piVar16[2] + 8) + iVar10) * *(int *)(*piVar16 + 0x80) +
                         0x10);
      }
      if (piVar16 == (int *)0x0 || iVar12 == 0) goto LAB_001ed098;
      UIImage::AddObject(iVar12,iVar7,0,iVar8 + 0x2c);
      iVar15 = *(int *)(param_1 + 0x58);
      iVar12 = extraout_r1;
      if (iVar15 != 0) {
        iVar12 = *(int *)(iVar15 + 0x10);
      }
      if (iVar15 == 0 || iVar12 == 0) goto LAB_001ed098;
      UIImage::GetObjectRect(&lStack_180,iVar12,0);
      lStack_c8 = lStack_180;
      uStack_c0 = uStack_178;
      piVar16 = *(int **)(param_1 + 0x58);
      if (piVar16 == (int *)0x0) goto LAB_001ed098;
      iVar12 = *(int *)((int)piVar16 +
                       (iVar8 * *(int *)(piVar16[2] + 8) + iVar10) * *(int *)(*piVar16 + 0x80) +
                       0x10);
      uVar18 = UnityEngine.Rect::get_left(&lStack_c8,0);
      uVar9 = UnityEngine.Rect::get_width(&lStack_c8,0);
      uVar23 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x40a0000040a00000,2);
      uVar22 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar22 = FloatVectorMult(uVar22,uVar23,2,0x20);
      uVar22 = FloatVectorAdd(CONCAT44(uVar18,uVar18),uVar22,2);
      uVar18 = UnityEngine.Rect::get_top(&lStack_c8,0);
      uVar9 = UnityEngine.Rect::get_width(&lStack_c8,0);
      UnityEngine.Rect::get_height(&lStack_c8,0);
      uStack_190 = uVar6;
      uStack_18c = uVar19;
      uStack_188 = uVar17;
      uStack_184 = uVar21;
      UnityEngine.Rect::_ctor(&uStack_190,(int)uVar22,uVar18,uVar9);
      if (iVar12 == 0) goto LAB_001ed098;
      UIImage::set_Rect(iVar12,uStack_190,uStack_18c,uStack_188);
      piVar16 = *(int **)(param_1 + 0x58);
      iVar12 = 0;
      if (piVar16 != (int *)0x0) {
        iVar12 = *(int *)((int)piVar16 +
                         (iVar8 * *(int *)(piVar16[2] + 8) + iVar10) * *(int *)(*piVar16 + 0x80) +
                         0x10);
      }
      if (piVar16 == (int *)0x0 || iVar12 == 0) goto LAB_001ed098;
      UIControl::set_Visible(iVar12,1,0);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 7);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  iVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar8,0);
  *(int *)(param_1 + 0x50) = iVar8;
  if (iVar8 != 0) {
    UIImage::AddObject(iVar8,iVar7,1,0);
    iVar8 = *(int *)(param_1 + 0x50);
    if (iVar8 != 0) {
      UIImage::GetObjectRect(&uStack_1a0,iVar8,0);
      UIImage::set_Rect(iVar8,uStack_1a0,uStack_19c,uStack_198);
      if (*(int *)(param_1 + 0x50) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x50),0,0);
        iVar7 = *(int *)(param_1 + 8);
        iVar8 = extraout_r2_02;
        if (iVar7 != 0) {
          iVar8 = *(int *)(iVar7 + 0x24);
        }
        if (iVar7 != 0 && iVar8 != 0) {
          uVar6 = *(undefined4 *)(param_1 + 0x1c);
          func_0x00e97d5c(&uStack_58,6);
          (*(code *)*puStack_54)(uStack_58,uVar6);
          iVar7 = *(int *)(param_1 + 8);
          iVar8 = extraout_r2_03;
          if (iVar7 != 0) {
            iVar8 = *(int *)(iVar7 + 0x24);
          }
          if (iVar7 != 0 && iVar8 != 0) {
            uVar6 = *(undefined4 *)(param_1 + 0x5c);
            func_0x00e97d5c(&uStack_58,6);
            (*(code *)*puStack_54)(uStack_58,uVar6);
            iVar7 = *(int *)(param_1 + 8);
            iVar8 = extraout_r2_04;
            if (iVar7 != 0) {
              iVar8 = *(int *)(iVar7 + 0x24);
            }
            if (iVar7 != 0 && iVar8 != 0) {
              uVar6 = *(undefined4 *)(param_1 + 0x44);
              func_0x00e97d5c(&uStack_58,6);
              (*(code *)*puStack_54)(uStack_58,uVar6);
              iVar7 = *(int *)(param_1 + 8);
              iVar8 = extraout_r2_05;
              if (iVar7 != 0) {
                iVar8 = *(int *)(iVar7 + 0x24);
              }
              if (iVar7 != 0 && iVar8 != 0) {
                uVar6 = *(undefined4 *)(param_1 + 0x48);
                func_0x00e97d5c(&uStack_58,6);
                (*(code *)*puStack_54)(uStack_58,uVar6);
                iVar8 = *(int *)(param_1 + 0x4c);
                if (iVar8 != 0) {
                  iVar7 = extraout_r2_06;
                  for (uVar19 = 0; (int)uVar19 < (int)*(uint *)(iVar8 + 0xc); uVar19 = uVar19 + 1) {
                    if (*(uint *)(iVar8 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar7 = extraout_r2_08;
                    }
                    iVar10 = *(int *)(param_1 + 8);
                    if (iVar10 != 0) {
                      iVar7 = *(int *)(iVar10 + 0x24);
                    }
                    if (iVar10 == 0 || iVar7 == 0) goto LAB_001ed098;
                    uVar6 = *(undefined4 *)(iVar8 + 0x10 + uVar19 * 4);
                    func_0x00e97d5c(&uStack_58,6);
                    (*(code *)*puStack_54)(uStack_58,uVar6);
                    iVar7 = extraout_r2_07;
                  }
                  iVar8 = *(int *)(param_1 + 0x58);
                  if (iVar8 != 0) {
                    iVar7 = 0;
                    while (iVar8 = System.Array::GetLength(iVar8,0,0), iVar7 < iVar8) {
                      iVar8 = *(int *)(param_1 + 0x58);
                      if (iVar8 == 0) goto LAB_001ed09c;
                      iVar10 = 0;
                      while (iVar8 = System.Array::GetLength(iVar8,1,0), iVar10 < iVar8) {
                        if (*(int *)(param_1 + 8) == 0) goto LAB_001ed098;
                        piVar16 = *(int **)(param_1 + 0x58);
                        iVar8 = extraout_r2_10;
                        if (piVar16 != (int *)0x0) {
                          iVar8 = *(int *)(*(int *)(param_1 + 8) + 0x24);
                        }
                        if (piVar16 == (int *)0x0 || iVar8 == 0) goto LAB_001ed098;
                        uVar6 = *(undefined4 *)
                                 ((int)piVar16 +
                                 (iVar7 * *(int *)(piVar16[2] + 8) + iVar10) *
                                 *(int *)(*piVar16 + 0x80) + 0x10);
                        func_0x00e97d5c(&uStack_58,6);
                        (*(code *)*puStack_54)(uStack_58,uVar6);
                        iVar8 = *(int *)(param_1 + 0x58);
                        iVar10 = iVar10 + 1;
                        if (iVar8 == 0) goto LAB_001ed09c;
                      }
                      iVar8 = *(int *)(param_1 + 0x58);
                      iVar7 = iVar7 + 1;
                      if (iVar8 == 0) goto LAB_001ed098;
                    }
                    iVar7 = *(int *)(param_1 + 8);
                    iVar8 = extraout_r2_09;
                    if (iVar7 != 0) {
                      iVar8 = *(int *)(iVar7 + 0x24);
                    }
                    if (iVar7 != 0 && iVar8 != 0) {
                      uVar6 = *(undefined4 *)(param_1 + 0x50);
                      func_0x00e97d5c(&uStack_58,6);
                      (*(code *)*puStack_54)(uStack_58,uVar6);
                      iVar7 = *(int *)(param_1 + 8);
                      iVar8 = extraout_r2_11;
                      if (iVar7 != 0) {
                        iVar8 = *(int *)(iVar7 + 0x24);
                      }
                      if (iVar7 != 0 && iVar8 != 0) {
                        uVar6 = *(undefined4 *)(param_1 + 0x24);
                        func_0x00e97d5c(&uStack_58,6);
                        (*(code *)*puStack_54)(uStack_58,uVar6);
                        iVar7 = *(int *)(param_1 + 8);
                        iVar8 = extraout_r2_12;
                        if (iVar7 != 0) {
                          iVar8 = *(int *)(iVar7 + 0x24);
                        }
                        if (iVar7 != 0 && iVar8 != 0) {
                          uVar6 = *(undefined4 *)(param_1 + 0x28);
                          func_0x00e97d5c(&uStack_58,6);
                          (*(code *)*puStack_54)(uStack_58,uVar6);
                          iVar7 = *(int *)(param_1 + 8);
                          iVar8 = extraout_r2_13;
                          if (iVar7 != 0) {
                            iVar8 = *(int *)(iVar7 + 0x24);
                          }
                          if (iVar7 != 0 && iVar8 != 0) {
                            uVar6 = *(undefined4 *)(param_1 + 0x2c);
                            func_0x00e97d5c(&uStack_58,6);
                            (*(code *)*puStack_54)(uStack_58,uVar6);
                            uVar6 = *(undefined4 *)(param_1 + 8);
                            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                            UIPanelX::_ctor(iVar8,0);
                            *(undefined4 *)(iVar8 + 0x3c) = uVar6;
                            *(int *)(param_1 + 0x14) = iVar8;
                            if ((iVar8 != 0) &&
                               (NavigationMenuUI::Create(iVar8), *(int *)(param_1 + 0x14) != 0)) {
                              func_0x00e97d5c(&uStack_58,0xe);
                              (*(code *)*puStack_54)(uStack_58);
                              iVar7 = *(int *)(param_1 + 8);
                              iVar8 = extraout_r2_14;
                              if (iVar7 != 0) {
                                iVar8 = *(int *)(iVar7 + 0x28);
                              }
                              if (iVar7 != 0 && iVar8 != 0) {
                                uVar6 = *(undefined4 *)(param_1 + 0x14);
                                func_0x00e97d5c(&uStack_58,6);
                                (*(code *)*puStack_54)(uStack_58,uVar6);
                                puVar3 = PTR_DAT_0127e7f0;
                                uVar6 = *(undefined4 *)(param_1 + 8);
                                iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                                UIPanelX::_ctor(iVar8,0);
                                *(undefined4 *)(iVar8 + 0x3c) = uVar6;
                                *(int *)(param_1 + 0x70) = iVar8;
                                if (iVar8 != 0) {
                                  MessageBoxUI::Create(iVar8);
                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar8 = UIConstant::GetMessage(0,0x15,0);
                                  if (iVar8 != 0) {
                                    uVar6 = System.String::Replace
                                                      (iVar8,*(undefined4 *)PTR_DAT_0127f0c8,
                                                       *(undefined4 *)PTR_DAT_0127c910,0);
                                    iVar8 = *(int *)puVar3;
                                    iVar7 = *(int *)(param_1 + 0x70);
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar8 = *(int *)puVar3;
                                    }
                                    if ((iVar7 != 0) &&
                                       (MessageBoxUI::CreateConfirm
                                                  (iVar7,uVar6,
                                                   *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2c),
                                                   *(undefined1 *)(*(int *)(iVar8 + 0x50) + 10)),
                                       *(int *)(param_1 + 0x70) != 0)) {
                                      func_0x00e97d5c(&uStack_58,0xd);
                                      (*(code *)*puStack_54)(uStack_58);
                                      iVar7 = *(int *)(param_1 + 8);
                                      iVar8 = extraout_r2_15;
                                      if (iVar7 != 0) {
                                        iVar8 = *(int *)(iVar7 + 0x28);
                                      }
                                      if (iVar7 != 0 && iVar8 != 0) {
                                        uVar6 = *(undefined4 *)(param_1 + 0x70);
                                        func_0x00e97d5c(&uStack_58,6);
                                        (*(code *)*puStack_54)(uStack_58,uVar6);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ed098:
  func_0x00e899f0();
LAB_001ed09c:
  func_0x00e899f0();
LAB_001ed0a0:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_001ed0a8:
  iVar8 = func_0x00e899f0();
  if (*(int *)(iVar8 + 0xc) != 0) {
    uVar6 = UserState::GetBagPosition(*(int *)(iVar8 + 0xc),0);
    *(undefined4 *)(iVar8 + 0x3c) = uVar6;
    if (*(int *)(iVar8 + 0xc) != 0) {
      uVar6 = UserState::GetStorageInfo(*(int *)(iVar8 + 0xc),0);
      *(undefined4 *)(iVar8 + 0x40) = uVar6;
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  iVar8 = 0x141e408;
  if (cRam0141e408 == '\0') {
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    cRam0141e408 = '\x01';
  }
  if (*(int *)(iVar7 + 0x24) != 0) {
    UIDragGrid::Clear(*(int *)(iVar7 + 0x24),0);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar8 = *(int *)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar7 + 0x24) != 0) {
        uVar6 = *(undefined4 *)(iVar8 + 0x40);
        UIDragGrid::SetSelected(*(int *)(iVar7 + 0x24),uVar6,0,0xf,0);
        puVar3 = PTR_DAT_0127ca38;
        iVar8 = *(int *)(iVar7 + 0xc);
        if (iVar8 != 0) {
          iVar10 = 4;
          do {
            iVar8 = UserState::GetBagNum(iVar8,0);
            uVar19 = iVar10 - 4;
            if (iVar8 <= (int)uVar19) {
              return;
            }
            uVar17 = *(undefined4 *)puVar3;
            func_0x00e87108(uVar17);
            iVar8 = func_0x00e860a0(uVar17,1);
            if (iVar8 == 0) break;
            if (*(int *)(iVar8 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(char *)(iVar8 + 0x10) = (char)iVar10 + '\x03';
            if (*(int *)(iVar7 + 0x24) == 0) break;
            UIDragGrid::AddGrid(*(int *)(iVar7 + 0x24),uVar6,0,iVar8,0);
            iVar8 = *(int *)(iVar7 + 0x3c);
            if (iVar8 == 0) break;
            if (*(uint *)(iVar8 + 0xc) <= uVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (0 < *(int *)(iVar8 + iVar10 * 4)) {
              iVar8 = *(int *)(iVar7 + 0x3c);
              if (iVar8 == 0) break;
              if (*(uint *)(iVar8 + 0xc) <= uVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              SetPackageTexture(iVar7,uVar19,*(undefined4 *)(iVar8 + iVar10 * 4));
            }
            iVar8 = *(int *)(iVar7 + 0xc);
            iVar10 = iVar10 + 1;
          } while (iVar8 != 0);
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MakePackageUI__CreateClone (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e90ac

void MakePackageUI::CreateClone(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar2 = UserState::GetBagPosition(*(int *)(param_1 + 0xc),0);
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar2 = UserState::GetStorageInfo(*(int *)(param_1 + 0xc),0);
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  iVar5 = 0x141e408;
  if (cRam0141e408 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141e408 = '\x01';
  }
  if (*(int *)(iVar3 + 0x24) != 0) {
    UIDragGrid::Clear(*(int *)(iVar3 + 0x24),0);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + 0x24) != 0) {
        uVar2 = *(undefined4 *)(iVar5 + 0x40);
        UIDragGrid::SetSelected(*(int *)(iVar3 + 0x24),uVar2,0,0xf,0);
        puVar1 = PTR_DAT_0127ca38;
        iVar5 = *(int *)(iVar3 + 0xc);
        if (iVar5 != 0) {
          iVar4 = 4;
          do {
            iVar5 = UserState::GetBagNum(iVar5,0);
            uVar7 = iVar4 - 4;
            if (iVar5 <= (int)uVar7) {
              return;
            }
            uVar6 = *(undefined4 *)puVar1;
            func_0x00e87108(uVar6);
            iVar5 = func_0x00e860a0(uVar6,1);
            if (iVar5 == 0) break;
            if (*(int *)(iVar5 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(char *)(iVar5 + 0x10) = (char)iVar4 + '\x03';
            if (*(int *)(iVar3 + 0x24) == 0) break;
            UIDragGrid::AddGrid(*(int *)(iVar3 + 0x24),uVar2,0,iVar5,0);
            iVar5 = *(int *)(iVar3 + 0x3c);
            if (iVar5 == 0) break;
            if (*(uint *)(iVar5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (0 < *(int *)(iVar5 + iVar4 * 4)) {
              iVar5 = *(int *)(iVar3 + 0x3c);
              if (iVar5 == 0) break;
              if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              SetPackageTexture(iVar3,uVar7,*(undefined4 *)(iVar5 + iVar4 * 4));
            }
            iVar5 = *(int *)(iVar3 + 0xc);
            iVar4 = iVar4 + 1;
          } while (iVar5 != 0);
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MakePackageUI__ResetUIPackage (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e90d0

void MakePackageUI::ResetUIPackage(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar4 = 0x141e408;
  if (cRam0141e408 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141e408 = '\x01';
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    UIDragGrid::Clear(*(int *)(param_1 + 0x24),0);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 0x40);
        UIDragGrid::SetSelected(*(int *)(param_1 + 0x24),uVar2,0,0xf,0);
        puVar1 = PTR_DAT_0127ca38;
        iVar4 = *(int *)(param_1 + 0xc);
        if (iVar4 != 0) {
          iVar3 = 4;
          do {
            iVar4 = UserState::GetBagNum(iVar4,0);
            uVar6 = iVar3 - 4;
            if (iVar4 <= (int)uVar6) {
              return;
            }
            uVar5 = *(undefined4 *)puVar1;
            func_0x00e87108(uVar5);
            iVar4 = func_0x00e860a0(uVar5,1);
            if (iVar4 == 0) break;
            if (*(int *)(iVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(char *)(iVar4 + 0x10) = (char)iVar3 + '\x03';
            if (*(int *)(param_1 + 0x24) == 0) break;
            UIDragGrid::AddGrid(*(int *)(param_1 + 0x24),uVar2,0,iVar4,0);
            iVar4 = *(int *)(param_1 + 0x3c);
            if (iVar4 == 0) break;
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (0 < *(int *)(iVar4 + iVar3 * 4)) {
              iVar4 = *(int *)(param_1 + 0x3c);
              if (iVar4 == 0) break;
              if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              SetPackageTexture(param_1,uVar6,*(undefined4 *)(iVar4 + iVar3 * 4));
            }
            iVar4 = *(int *)(param_1 + 0xc);
            iVar3 = iVar3 + 1;
          } while (iVar4 != 0);
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MakePackageUI__ResetUIStorage (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e9204

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int MakePackageUI::ResetUIStorage(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int extraout_r1;
  undefined4 uVar12;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  code *pcVar13;
  undefined8 *puVar14;
  char *pcVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int unaff_r6;
  undefined4 ****ppppuVar18;
  int unaff_r8;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar20;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 ****ppppuStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int iStack_5c;
  char *pcStack_58;
  int iStack_54;
  undefined4 ***pppuStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  
  pcVar15 = &cRam0141e40c;
  if (cRam0141e40c == '\0') {
    uVar5 = func_0x00e8e7f8(0x3a8);
    *(undefined4 *)PTR_DAT_0127ef80 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3a6);
    *(undefined4 *)PTR_DAT_0127ef7c = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141e40c = '\x01';
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    UISliderStorage::Clear(*(int *)(param_1 + 0x28),0);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      pcVar15 = *(char **)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && pcVar15 != (char *)0x0) {
      if (*(uint *)(pcVar15 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar15 = *(char **)(pcVar15 + 0x40);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        unaff_r6 = *(int *)(iVar6 + 0x1c);
      }
      if (iVar6 != 0 && unaff_r6 != 0) {
        if (*(uint *)(unaff_r6 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_2c = *(undefined4 *)(unaff_r6 + 0x54);
        unaff_r11 = 0;
        unaff_r6 = 0;
        piStack_38 = (int *)PTR_DAT_0127cb44;
        puStack_3c = (undefined4 *)PTR_DAT_0127ef80;
        puStack_40 = (undefined4 *)PTR_DAT_0127ef7c;
        while( true ) {
          unaff_r10 = &uStack_28;
          iVar6 = *piStack_38;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piStack_38;
          }
          if ((int)(uint)*(byte *)(*(int *)(iVar6 + 0x50) + 0x74) <= unaff_r6) break;
          iStack_30 = unaff_r6;
          unaff_r8 = func_0x00e919f4(*puStack_3c);
          UISliderStorage.UIDragPanel::_ctor(unaff_r8,0);
          unaff_r6 = func_0x00e919f4(*puStack_40);
          UIDragGrid::_ctor(unaff_r6,0);
          if (unaff_r8 != 0) {
            *(int *)(unaff_r8 + 0x3c) = unaff_r6;
          }
          if (unaff_r8 == 0 || unaff_r6 == 0) goto LAB_001ed4b0;
          UIControl::SetParent(unaff_r6,unaff_r8,0);
          if (*(int *)(unaff_r8 + 0x3c) == 0) goto LAB_001ed4b0;
          unaff_r6 = 0;
          uStack_48 = 0;
          UIDragGrid::SetSelected(*(int *)(unaff_r8 + 0x3c),pcVar15,0,5);
          if (*(int *)(param_1 + 0x28) == 0) goto LAB_001ed4b0;
          func_0x00e97d5c(unaff_r10,0x11);
          (*(code *)*ppuStack_24)(uStack_28,unaff_r8);
          unaff_r10 = (undefined4 *)0x0;
          iStack_34 = unaff_r11;
          while( true ) {
            unaff_r6 = 0;
            iVar6 = *(int *)(unaff_r8 + 0x3c);
            if (8 < (int)unaff_r10) break;
            if (iVar6 == 0) goto LAB_001ed4b0;
            uStack_48 = 0;
            unaff_r6 = UIDragGrid::AddGrid(iVar6,pcVar15,0,6);
            iVar6 = 0;
            if (unaff_r6 != 0) {
              iVar6 = *(int *)(unaff_r6 + 8);
            }
            if (unaff_r6 == 0 || iVar6 == 0) goto LAB_001ed4b0;
            UIMove::set_MinY(iVar6,0x41200000,0);
            if (*(int *)(unaff_r6 + 8) == 0) goto LAB_001ed4b0;
            UIMove::set_MinX(*(int *)(unaff_r6 + 8),0x461c4000,0);
            if (*(int *)(unaff_r8 + 0x3c) == 0) goto LAB_001ed4b0;
            unaff_r6 = 0;
            uStack_48 = 4;
            uStack_44 = 0;
            iVar6 = UIDragGrid::AddShadow(*(int *)(unaff_r8 + 0x3c),unaff_r10,pcVar15,0);
            piVar11 = *(int **)(param_1 + 0x40);
            if (piVar11 != (int *)0x0) {
              iVar6 = *(int *)(unaff_r8 + 0x3c);
            }
            if (piVar11 == (int *)0x0 || iVar6 == 0) goto LAB_001ed4b0;
            uStack_48 = (uint)*(byte *)((int)piVar11 +
                                       (*(int *)(piVar11[2] + 8) * unaff_r11 + 1) *
                                       *(int *)(*piVar11 + 0x80) + 0x10);
            uStack_44 = 0;
            UIDragGrid::AddNum(iVar6,unaff_r10,uStack_2c,1);
            if (*(int *)(param_1 + 0x40) == 0) goto LAB_001ed4b0;
            SetStorageNum(param_1,unaff_r11);
            piVar11 = *(int **)(param_1 + 0x40);
            if (piVar11 == (int *)0x0) goto LAB_001ed4b0;
            SetStorageTexture(param_1,unaff_r11,
                              *(undefined1 *)
                               ((int)piVar11 +
                               *(int *)(*piVar11 + 0x80) * unaff_r11 * *(int *)(piVar11[2] + 8) +
                               0x10));
            unaff_r11 = unaff_r11 + 1;
            unaff_r10 = (undefined4 *)((int)unaff_r10 + 1);
          }
          if (iVar6 == 0) goto LAB_001ed4b0;
          func_0x00e97d5c(&uStack_28,0xe);
          (*(code *)*ppuStack_24)(uStack_28);
          func_0x00e97d5c(&uStack_28,0xe,unaff_r8);
          (*(code *)*ppuStack_24)(uStack_28);
          unaff_r11 = iStack_34 + 9;
          unaff_r6 = iStack_30 + 1;
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          func_0x00e97d5c(&uStack_28,6);
          iVar6 = (*(code *)*ppuStack_24)(uStack_28);
          return iVar6;
        }
      }
    }
  }
LAB_001ed4b0:
  func_0x00e899f0();
  uStack_4c = 0x1ed4b5;
  pcVar16 = &cRam0141e404;
  puStack_64 = unaff_r10;
  iStack_60 = unaff_r11;
  iStack_5c = param_1;
  pcStack_58 = pcVar15;
  iStack_54 = unaff_r6;
  pppuStack_50 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141e404 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    cRam0141e404 = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    pcVar16 = *(char **)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && pcVar16 != (char *)0x0) {
    if (*(uint *)(pcVar16 + 0xc) < 0xd) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(int *)(pcVar16 + 0x40);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    unaff_r11 = 0;
    UIImage::_ctor(iVar6,0);
    pcVar16 = (char *)0x0;
    if (iVar6 != 0) {
      uStack_7c = 0;
      UIImage::AddObject(iVar6,unaff_r6,0,extraout_r1);
      UIImage::GetObjectRect(&uStack_74,iVar6,0);
      uStack_7c = uStack_68;
      uStack_78 = 0;
      UIImage::set_Rect(iVar6,uStack_74,uStack_70,uStack_6c);
      return iVar6;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar20 >> 0x20);
  iVar9 = (int)uVar20;
  uStack_80 = 0x1ed565;
  ppppuStack_84 = &pppuStack_50;
  iVar7 = Res2DManager::GetInstance(0,0);
  iVar6 = extraout_r1;
  if (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0x1c);
  }
  iVar8 = extraout_r1;
  if (iVar7 == 0 || iVar6 == 0) {
LAB_001ed5d2:
    do {
      iVar7 = func_0x00e899f0();
LAB_001ed5d6:
      UIDragGrid::SetGridTexture(iVar7,iVar10);
      pcVar15 = *(char **)(iVar9 + 0x24);
    } while (pcVar15 == (char *)0x0);
LAB_001ed5ee:
    ppppuVar18 = &ppppuStack_84;
    puVar17 = &uStack_b8;
    unaff_r8 = 0x3f400000;
    if (*(int *)(pcVar15 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_b0,0x1f,*(int *)(pcVar15 + 0x3c),0);
      iVar9 = (*(code *)*puStack_ac)(uStack_b0,iVar10);
      iVar6 = extraout_r2_00;
      if (iVar9 != 0) {
        iVar6 = *(int *)(pcVar15 + 0x3c);
      }
      if (iVar9 != 0 && iVar6 != 0) {
        unaff_r10 = *(undefined4 **)(iVar9 + 0xc);
        func_0x00e97d5c(&uStack_b0,0x1f);
        iVar6 = (*(code *)*puStack_ac)(uStack_b0,iVar10);
        if ((iVar6 != 0) &&
           (iVar8 = UnityEngine.Rect::get_width(iVar6 + 0x1c,0), *(int *)(pcVar15 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_b0,0x1f);
          iVar6 = (*(code *)*puStack_ac)(uStack_b0,iVar10);
          if (iVar6 != 0) {
            unaff_d10 = CONCAT44(iVar8,iVar8);
            iVar8 = 0;
            unaff_d8 = 0x3f4000003f400000;
            uVar5 = UnityEngine.Rect::get_height(iVar6 + 0x1c,0);
            uVar20 = FloatVectorMult(unaff_d10,0x3f4000003f400000,2,0x20);
            uVar19 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f4000003f400000,2,0x20);
            uStack_b4 = 0;
            uStack_b8 = 0;
            UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar20,(int)uVar19,0);
            if (unaff_r10 != (undefined4 *)0x0) {
              iVar6 = UIImage::SetSize(unaff_r10,uStack_b8,uStack_b4,0);
              return iVar6;
            }
          }
        }
      }
    }
    uVar5 = 0x27cae7;
    uVar20 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar9 + 0x24);
    if (0 < extraout_r2) {
      if (iVar7 == 0) goto LAB_001ed5d2;
      if (0x51 < extraout_r2) goto LAB_001ed5d6;
      UIDragGrid::SetGridTexture(iVar7,iVar10,*(undefined4 *)(iVar6 + 0x60),0);
      pcVar15 = *(char **)(iVar9 + 0x24);
      if (pcVar15 == (char *)0x0) {
        iVar7 = func_0x00e899f0();
        goto LAB_001ed5ba;
      }
      goto LAB_001ed5ee;
    }
LAB_001ed5ba:
    uVar20 = CONCAT44(iVar10,iVar7);
    if (iVar7 == 0) goto LAB_001ed5d2;
    puVar17 = &uStack_7c;
    pcVar15 = pcVar16;
    iVar10 = unaff_r6;
    ppppuVar18 = ppppuStack_84;
    uVar5 = uStack_80;
  }
  uVar12 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  puVar17[-1] = uVar5;
  puVar17[-2] = ppppuVar18;
  puVar17[-3] = pcVar15;
  puVar17[-4] = iVar8;
  puVar17[-5] = unaff_r11;
  puVar17[-6] = unaff_r10;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(puVar17 + -8,0x1f);
    iVar7 = (**(code **)puVar17[-7])(puVar17[-8],uVar12);
    iVar9 = 0;
    if (iVar7 != 0) {
      iVar9 = *(int *)(iVar7 + 0xc);
    }
    if ((iVar7 != 0 && iVar9 != 0) &&
       (UIControl::set_Visible(iVar9,0,0), *(int *)(iVar6 + 0x3c) != 0)) {
      func_0x00e97d5c(puVar17 + -8,0x1f);
      iVar7 = (**(code **)puVar17[-7])(puVar17[-8],uVar12);
      iVar9 = 0;
      if (iVar7 != 0) {
        iVar9 = *(int *)(iVar7 + 0xc);
      }
      if ((iVar7 != 0 && iVar9 != 0) && (UIImage::Free(iVar9,0), *(int *)(iVar6 + 0x3c) != 0)) {
        func_0x00e97d5c(puVar17 + -8,0x1f);
        iVar7 = (**(code **)puVar17[-7])(puVar17[-8],uVar12);
        iVar9 = extraout_r2_01;
        if (iVar7 != 0) {
          iVar9 = *(int *)(iVar6 + 0x3c);
        }
        if (iVar7 != 0 && iVar9 != 0) {
          iVar6 = *(int *)(iVar7 + 0xc);
          func_0x00e97d5c(puVar17 + -8,0x1f);
          uVar20 = (**(code **)puVar17[-7])(puVar17[-8],uVar12);
          iVar9 = (int)((ulonglong)uVar20 >> 0x20);
          iVar7 = (int)uVar20;
          if (iVar7 != 0) {
            iVar9 = *(int *)(iVar7 + 0x14);
          }
          if (iVar7 != 0 && iVar9 != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect(puVar17 + -0xc,iVar9,0);
            if (iVar6 != 0) {
              puVar17[-0xe] = puVar17[-9];
              puVar17[-0xd] = 0;
              iVar6 = UIImage::set_Rect(iVar6,puVar17[-0xc],puVar17[-0xb],puVar17[-10]);
              return iVar6;
            }
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  puVar17[-0xf] = 0x27cbb3;
  puVar17[-0x10] = puVar17 + -2;
  puVar17[-0x11] = iVar10;
  puVar17[-0x12] = iVar6;
  puVar17[-0x13] = uVar12;
  puVar17[-0x14] = unaff_r11;
  puVar17[-0x15] = unaff_r10;
  puVar17[-0x16] = unaff_r8;
  puVar14 = (undefined8 *)((uint)(puVar17 + -0x26) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  iVar6 = _DAT_0027d238;
  *(undefined4 *)((int)puVar14 - 0x44) = uVar5;
  cVar4 = cRam0141ee58;
  uVar2 = _DAT_0027d23c;
  *(undefined **)((int)puVar14 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar14 + -3) = iVar6 + 0x27cbf0;
  *(undefined4 **)((int)puVar14 - 0x14) = puVar17 + -0x10;
  *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -0x28;
  *(uint *)(puVar14 + -2) = (uVar2 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((int)puVar14 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar5;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar5;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar5;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar5;
    cRam0141ee58 = '\x01';
  }
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = (undefined4 *)((int)puVar14 - 0x7c);
  *(undefined4 *)((int)puVar14 - 0x8c) = 0;
  *(undefined4 *)(puVar14 + -0x11) = uVar5;
  *(undefined4 *)((int)puVar14 - 0x84) = uVar12;
  *(undefined4 *)(puVar14 + -0x10) = uVar1;
  *(undefined4 *)((int)puVar14 - 0x9c) = 0;
  *(undefined4 *)(puVar14 + -0x13) = uVar5;
  *(undefined4 *)((int)puVar14 - 0x94) = uVar12;
  *(undefined4 *)(puVar14 + -0x12) = uVar1;
  *puVar17 = 0;
  *(undefined4 *)(puVar14 + -0xf) = uVar5;
  *(undefined4 *)((int)puVar14 - 0x74) = uVar12;
  *(undefined4 *)(puVar14 + -0xe) = uVar1;
  *(undefined4 *)((int)puVar14 - 0xac) = 0;
  *(undefined4 *)(puVar14 + -0x15) = uVar5;
  *(undefined4 *)((int)puVar14 - 0xa4) = uVar12;
  *(undefined4 *)(puVar14 + -0x14) = uVar1;
  uVar5 = *(undefined4 *)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  UIPanelX::Draw(uVar5,0);
  uVar5 = *(undefined4 *)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  iVar6 = UIControl::get_Visible(uVar5,0);
  puVar3 = PTR_DAT_0127f418;
  if (iVar6 != 1) goto LAB_0027d1ee;
  iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
  if (iVar6 != 0) {
    *(undefined **)((int)puVar14 - 300) = PTR_DAT_0127f418;
    uVar5 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar14 - 0xbcU),iVar6,uVar5);
    uVar5 = *(undefined4 *)(puVar14 + -0x17);
    uVar12 = *(undefined4 *)((int)puVar14 - 0xb4);
    uVar1 = *(undefined4 *)(puVar14 + -0x16);
    *puVar17 = *(undefined4 *)((int)puVar14 - 0xbcU);
    *(undefined4 *)(puVar14 + -0xf) = uVar5;
    *(undefined4 *)((int)puVar14 - 0x74) = uVar12;
    *(undefined4 *)(puVar14 + -0xe) = uVar1;
    *(undefined **)(puVar14 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar14 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      uVar5 = **(undefined4 **)(puVar14 + -0x24);
      *(undefined4 *)(puVar14 + -6) = 6;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar14 - 0x7c,uVar5);
      if (iVar6 != 1) break;
      uVar5 = **(undefined4 **)((int)puVar14 - 0x124);
      *(undefined4 *)(puVar14 + -6) = 7;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((int)puVar14 - 0x7c,uVar5);
      if (iVar6 == 0) {
        *(undefined4 *)(puVar14 + -6) = 1;
        func_0x00e899f0();
        iVar6 = extraout_r1_00;
      }
      iVar10 = *(int *)(iVar6 + 0x10);
      if (iVar10 != 0) {
        *(int *)(puVar14 + -0x25) = iVar6;
        *(undefined4 *)(puVar14 + -6) = 2;
        iVar6 = UIControl::get_Visible(iVar10,0);
        if (iVar6 == 1) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar14 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 4;
          func_0x00e97d5c((int)puVar14 - 0x6c,5);
          uVar5 = *(undefined4 *)((int)puVar14 - 0x6c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xd);
          *(undefined4 *)(puVar14 + -6) = 5;
          (*pcVar13)(uVar5);
        }
      }
    }
    *(undefined4 *)(puVar14 + -0x26) = 0;
    uVar5 = *(undefined4 *)(puVar14 + -0xf);
    uVar12 = *(undefined4 *)((int)puVar14 - 0x74);
    uVar1 = *(undefined4 *)(puVar14 + -0xe);
    puVar17 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar14 - 0xcc) = *(undefined4 *)((int)puVar14 - 0x7c);
    *(undefined4 *)(puVar14 + -0x19) = uVar5;
    *(undefined4 *)((int)puVar14 - 0xc4) = uVar12;
    *(undefined4 *)(puVar14 + -0x18) = uVar1;
    uVar5 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    iVar6 = func_0x00e91990(uVar5);
    if (iVar6 == 0) goto LAB_0027d21c;
    uVar5 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar5);
    uVar5 = *(undefined4 *)((int)puVar14 - 0x4c);
    pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    (*pcVar13)(uVar5);
    *(undefined4 *)(puVar14 + -8) = 0;
    iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
    if (iVar6 != 0) {
      uVar5 = **(undefined4 **)((int)puVar14 - 300);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar14 - 0xdcU),iVar6,uVar5);
      uVar5 = *(undefined4 *)(puVar14 + -0x1b);
      uVar12 = *(undefined4 *)((int)puVar14 - 0xd4);
      uVar1 = *(undefined4 *)(puVar14 + -0x1a);
      *(undefined4 *)((int)puVar14 - 0x8c) = *(undefined4 *)((int)puVar14 - 0xdcU);
      *(undefined4 *)(puVar14 + -0x11) = uVar5;
      *(undefined4 *)((int)puVar14 - 0x84) = uVar12;
      *(undefined4 *)(puVar14 + -0x10) = uVar1;
      while( true ) {
        uVar5 = **(undefined4 **)(puVar14 + -0x24);
        *(undefined4 *)(puVar14 + -6) = 0xe;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar14 - 0x8c,uVar5);
        puVar3 = PTR_DAT_0127f390;
        if (iVar6 != 1) break;
        uVar5 = **(undefined4 **)((int)puVar14 - 0x124);
        *(undefined4 *)(puVar14 + -6) = 0xf;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar14 - 0x8c,uVar5);
        if (iVar6 == 0) {
          *(undefined4 *)(puVar14 + -6) = 8;
          func_0x00e899f0();
          iVar6 = extraout_r1_01;
        }
        uVar20 = CONCAT44(iVar6,*(int *)(iVar6 + 0x14));
        if (*(int *)(iVar6 + 0x14) == 0) {
          *(undefined4 *)(puVar14 + -6) = 9;
          uVar20 = func_0x00e899f0();
        }
        *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar20 >> 0x20);
        *(undefined4 *)(puVar14 + -6) = 10;
        iVar6 = UIControl::get_Visible((int)uVar20,0);
        if (iVar6 != 0) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 0xc;
          func_0x00e97d5c((int)puVar14 - 100,5);
          uVar5 = *(undefined4 *)((int)puVar14 - 100);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xc);
          *(undefined4 *)(puVar14 + -6) = 0xd;
          (*pcVar13)(uVar5);
        }
      }
      uVar5 = *(undefined4 *)(puVar14 + -0x11);
      uVar12 = *(undefined4 *)((int)puVar14 - 0x84);
      uVar1 = *(undefined4 *)(puVar14 + -0x10);
      puVar17 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar14 - 0xec) = *(undefined4 *)((int)puVar14 - 0x8c);
      *(undefined4 *)(puVar14 + -0x1d) = uVar5;
      *(undefined4 *)((int)puVar14 - 0xe4) = uVar12;
      *(undefined4 *)(puVar14 + -0x1c) = uVar1;
      uVar5 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      iVar6 = func_0x00e91990(uVar5);
      if (iVar6 == 0) goto LAB_0027d21c;
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar5);
      uVar5 = *(undefined4 *)((int)puVar14 - 0x4c);
      pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      (*pcVar13)(uVar5);
      *(undefined4 *)((int)puVar14 - 0x3c) = 0;
      iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x54);
      if (iVar6 != 0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar6 = UIControl::get_Id(iVar6,0);
        if (-1 < iVar6) {
          if (*(int *)(*(int *)((int)puVar14 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar14 - 0x4c,5);
          uVar5 = *(undefined4 *)((int)puVar14 - 0x4c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          (*pcVar13)(uVar5);
        }
      }
      iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
      if (iVar6 != 0) {
        uVar5 = **(undefined4 **)((int)puVar14 - 300);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar14 - 0xfcU),iVar6,uVar5);
        uVar5 = *(undefined4 *)(puVar14 + -0x1f);
        uVar12 = *(undefined4 *)((int)puVar14 - 0xf4);
        uVar1 = *(undefined4 *)(puVar14 + -0x1e);
        *(undefined4 *)((int)puVar14 - 0x9c) = *(undefined4 *)((int)puVar14 - 0xfcU);
        *(undefined4 *)(puVar14 + -0x13) = uVar5;
        *(undefined4 *)((int)puVar14 - 0x94) = uVar12;
        *(undefined4 *)(puVar14 + -0x12) = uVar1;
        while( true ) {
          uVar5 = **(undefined4 **)(puVar14 + -0x24);
          *(undefined4 *)(puVar14 + -6) = 0x16;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar14 - 0x9c,uVar5);
          puVar3 = PTR_DAT_0127f390;
          if (iVar6 != 1) break;
          uVar5 = **(undefined4 **)((int)puVar14 - 0x124);
          *(undefined4 *)(puVar14 + -6) = 0x17;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar14 - 0x9c,uVar5);
          if (iVar6 == 0) {
            *(undefined4 *)(puVar14 + -6) = 0x10;
            func_0x00e899f0();
            iVar6 = extraout_r1_02;
          }
          uVar20 = CONCAT44(iVar6,*(int *)(iVar6 + 0xc));
          if (*(int *)(iVar6 + 0xc) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0x11;
            uVar20 = func_0x00e899f0();
          }
          *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar20 >> 0x20);
          *(undefined4 *)(puVar14 + -6) = 0x12;
          iVar6 = UIControl::get_Visible((int)uVar20,0);
          if (iVar6 != 0) {
            if (*(int *)(*(int *)(puVar14 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar14 + -6) = 0x14;
            func_0x00e97d5c((int)puVar14 - 0x5c,5);
            uVar5 = *(undefined4 *)((int)puVar14 - 0x5c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xb);
            *(undefined4 *)(puVar14 + -6) = 0x15;
            (*pcVar13)(uVar5);
          }
        }
        uVar5 = *(undefined4 *)(puVar14 + -0x13);
        uVar12 = *(undefined4 *)((int)puVar14 - 0x94);
        uVar1 = *(undefined4 *)(puVar14 + -0x12);
        puVar17 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar14 - 0x10c) = *(undefined4 *)((int)puVar14 - 0x9c);
        *(undefined4 *)(puVar14 + -0x21) = uVar5;
        *(undefined4 *)((int)puVar14 - 0x104) = uVar12;
        *(undefined4 *)(puVar14 + -0x20) = uVar1;
        uVar5 = *(undefined4 *)puVar3;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar6 = func_0x00e91990(uVar5);
        if (iVar6 == 0) goto LAB_0027d21c;
        uVar5 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar5);
        uVar5 = *(undefined4 *)((int)puVar14 - 0x4c);
        pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        (*pcVar13)(uVar5);
        *(undefined4 *)(puVar14 + -7) = 0;
        iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
        if (iVar6 != 0) {
          uVar5 = **(undefined4 **)((int)puVar14 - 300);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((int)puVar14 - 0xac,iVar6,uVar5);
          while( true ) {
            uVar5 = **(undefined4 **)(puVar14 + -0x24);
            *(undefined4 *)(puVar14 + -6) = 0x1d;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar14 - 0xac,uVar5);
            if (iVar6 != 1) break;
            uVar5 = **(undefined4 **)((int)puVar14 - 0x124);
            *(undefined4 *)(puVar14 + -6) = 0x1e;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar14 - 0xac,uVar5);
            if (iVar6 == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x18;
              func_0x00e899f0();
              iVar6 = extraout_r1_03;
            }
            iVar10 = *(int *)(iVar6 + 0x2c);
            if (iVar10 != 0) {
              *(int *)(puVar14 + -0x25) = iVar6;
              *(undefined4 *)(puVar14 + -6) = 0x19;
              iVar6 = UIControl::get_Visible(iVar10,0);
              if (iVar6 == 1) {
                if (*(int *)(*(int *)(puVar14 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar14 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar14 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar14 - 0x54,5);
                uVar5 = *(undefined4 *)((int)puVar14 - 0x54);
                pcVar13 = (code *)**(undefined4 **)(puVar14 + -10);
                *(undefined4 *)(puVar14 + -6) = 0x1c;
                (*pcVar13)(uVar5);
              }
            }
          }
          uVar5 = *(undefined4 *)(puVar14 + -0x15);
          uVar12 = *(undefined4 *)((int)puVar14 - 0xa4);
          uVar1 = *(undefined4 *)(puVar14 + -0x14);
          puVar17 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar14 - 0x11c) = *(undefined4 *)((int)puVar14 - 0xac);
          *(undefined4 *)(puVar14 + -0x23) = uVar5;
          *(undefined4 *)((int)puVar14 - 0x114) = uVar12;
          *(undefined4 *)(puVar14 + -0x22) = uVar1;
          uVar5 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          iVar6 = func_0x00e91990(uVar5);
          if (iVar6 != 0) {
            uVar5 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar5);
            uVar5 = *(undefined4 *)((int)puVar14 - 0x4c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            (*pcVar13)(uVar5);
LAB_0027d1ee:
            iVar6 = __Unwind_SjLj_Unregister((int)puVar14 - 0x34);
            return iVar6;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar14 + -6) = puVar17;
  func_0x00e899f0();
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar14 + -0x26));
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIImage_o* MakePackageUI__CreateImg (MakePackageUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1e94b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int MakePackageUI::CreateImg(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  code *pcVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined4 unaff_r6;
  undefined4 ****ppppuVar15;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 ****ppppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  
  pcVar13 = &cRam0141e404;
  if (cRam0141e404 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141e404 = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    pcVar13 = *(char **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && pcVar13 != (char *)0x0) {
    if (*(uint *)(pcVar13 + 0xc) < 0xd) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(undefined4 *)(pcVar13 + 0x40);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    unaff_r11 = 0;
    UIImage::_ctor(iVar5,0);
    pcVar13 = (char *)0x0;
    if (iVar5 != 0) {
      uStack_34 = 0;
      UIImage::AddObject(iVar5,unaff_r6,0,param_2);
      UIImage::GetObjectRect(&uStack_2c,iVar5,0);
      uStack_34 = pppuStack_20;
      uStack_30 = 0;
      UIImage::set_Rect(iVar5,uStack_2c,uStack_28,uStack_24);
      return iVar5;
    }
  }
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar8 = (int)uVar17;
  uStack_38 = 0x1ed565;
  ppppuStack_3c = (undefined4 ****)((int)register0x00000054 + -8);
  iVar6 = Res2DManager::GetInstance(0,0);
  iVar5 = param_2;
  if (iVar6 != 0) {
    iVar5 = *(int *)(iVar6 + 0x1c);
  }
  if (iVar6 == 0 || iVar5 == 0) {
LAB_001ed5d2:
    do {
      iVar6 = func_0x00e899f0();
LAB_001ed5d6:
      UIDragGrid::SetGridTexture(iVar6,uVar4);
      pcVar7 = *(char **)(iVar8 + 0x24);
    } while (pcVar7 == (char *)0x0);
LAB_001ed5ee:
    ppppuVar15 = &ppppuStack_3c;
    puVar14 = &uStack_70;
    unaff_r8 = 0x3f400000;
    if (*(int *)(pcVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_68,0x1f,*(int *)(pcVar7 + 0x3c),0);
      iVar8 = (*(code *)*puStack_64)(uStack_68,uVar4);
      iVar5 = extraout_r2_00;
      if (iVar8 != 0) {
        iVar5 = *(int *)(pcVar7 + 0x3c);
      }
      if (iVar8 != 0 && iVar5 != 0) {
        unaff_r10 = *(int *)(iVar8 + 0xc);
        func_0x00e97d5c(&uStack_68,0x1f);
        iVar5 = (*(code *)*puStack_64)(uStack_68,uVar4);
        if ((iVar5 != 0) &&
           (param_2 = UnityEngine.Rect::get_width(iVar5 + 0x1c,0), *(int *)(pcVar7 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_68,0x1f);
          iVar5 = (*(code *)*puStack_64)(uStack_68,uVar4);
          if (iVar5 != 0) {
            unaff_d10 = CONCAT44(param_2,param_2);
            param_2 = 0;
            unaff_d8 = 0x3f4000003f400000;
            uVar9 = UnityEngine.Rect::get_height(iVar5 + 0x1c,0);
            uVar17 = FloatVectorMult(unaff_d10,0x3f4000003f400000,2,0x20);
            uVar16 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f4000003f400000,2,0x20);
            uStack_6c = 0;
            uStack_70 = 0;
            UnityEngine.Vector2::_ctor(&uStack_70,(int)uVar17,(int)uVar16,0);
            if (unaff_r10 != 0) {
              iVar5 = UIImage::SetSize(unaff_r10,uStack_70,uStack_6c,0);
              return iVar5;
            }
          }
        }
      }
    }
    uVar9 = 0x27cae7;
    uVar17 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar5 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar8 + 0x24);
    if (0 < extraout_r2) {
      if (iVar6 == 0) goto LAB_001ed5d2;
      if (0x51 < extraout_r2) goto LAB_001ed5d6;
      UIDragGrid::SetGridTexture(iVar6,uVar4,*(undefined4 *)(iVar5 + 0x60),0);
      pcVar7 = *(char **)(iVar8 + 0x24);
      if (pcVar7 == (char *)0x0) {
        iVar6 = func_0x00e899f0();
        goto LAB_001ed5ba;
      }
      goto LAB_001ed5ee;
    }
LAB_001ed5ba:
    uVar17 = CONCAT44(uVar4,iVar6);
    if (iVar6 == 0) goto LAB_001ed5d2;
    puVar14 = &uStack_34;
    pcVar7 = pcVar13;
    uVar4 = unaff_r6;
    ppppuVar15 = ppppuStack_3c;
    uVar9 = uStack_38;
  }
  uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  puVar14[-1] = uVar9;
  puVar14[-2] = ppppuVar15;
  puVar14[-3] = pcVar7;
  puVar14[-4] = param_2;
  puVar14[-5] = unaff_r11;
  puVar14[-6] = unaff_r10;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(puVar14 + -8,0x1f);
    iVar6 = (**(code **)puVar14[-7])(puVar14[-8],uVar10);
    iVar8 = 0;
    if (iVar6 != 0) {
      iVar8 = *(int *)(iVar6 + 0xc);
    }
    if ((iVar6 != 0 && iVar8 != 0) &&
       (UIControl::set_Visible(iVar8,0,0), *(int *)(iVar5 + 0x3c) != 0)) {
      func_0x00e97d5c(puVar14 + -8,0x1f);
      iVar6 = (**(code **)puVar14[-7])(puVar14[-8],uVar10);
      iVar8 = 0;
      if (iVar6 != 0) {
        iVar8 = *(int *)(iVar6 + 0xc);
      }
      if ((iVar6 != 0 && iVar8 != 0) && (UIImage::Free(iVar8,0), *(int *)(iVar5 + 0x3c) != 0)) {
        func_0x00e97d5c(puVar14 + -8,0x1f);
        iVar6 = (**(code **)puVar14[-7])(puVar14[-8],uVar10);
        iVar8 = extraout_r2_01;
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar5 + 0x3c);
        }
        if (iVar6 != 0 && iVar8 != 0) {
          iVar5 = *(int *)(iVar6 + 0xc);
          func_0x00e97d5c(puVar14 + -8,0x1f);
          uVar17 = (**(code **)puVar14[-7])(puVar14[-8],uVar10);
          iVar8 = (int)((ulonglong)uVar17 >> 0x20);
          iVar6 = (int)uVar17;
          if (iVar6 != 0) {
            iVar8 = *(int *)(iVar6 + 0x14);
          }
          if (iVar6 != 0 && iVar8 != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect(puVar14 + -0xc,iVar8,0);
            if (iVar5 != 0) {
              puVar14[-0xe] = puVar14[-9];
              puVar14[-0xd] = 0;
              iVar5 = UIImage::set_Rect(iVar5,puVar14[-0xc],puVar14[-0xb],puVar14[-10]);
              return iVar5;
            }
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  puVar14[-0xf] = 0x27cbb3;
  puVar14[-0x10] = puVar14 + -2;
  puVar14[-0x11] = uVar4;
  puVar14[-0x12] = iVar5;
  puVar14[-0x13] = uVar10;
  puVar14[-0x14] = unaff_r11;
  puVar14[-0x15] = unaff_r10;
  puVar14[-0x16] = unaff_r8;
  puVar12 = (undefined8 *)((uint)(puVar14 + -0x26) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  puVar12[5] = unaff_d13;
  puVar12[6] = unaff_d14;
  puVar12[7] = unaff_d15;
  iVar5 = _DAT_0027d238;
  *(undefined4 *)((int)puVar12 - 0x44) = uVar9;
  cVar3 = cRam0141ee58;
  uVar1 = _DAT_0027d23c;
  *(undefined **)((int)puVar12 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar12 + -3) = iVar5 + 0x27cbf0;
  *(undefined4 **)((int)puVar12 - 0x14) = puVar14 + -0x10;
  *(undefined8 **)((int)puVar12 - 0xc) = puVar12 + -0x28;
  *(uint *)(puVar12 + -2) = (uVar1 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((int)puVar12 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = (undefined4 *)((int)puVar12 - 0x7c);
  *(undefined4 *)((int)puVar12 - 0x8c) = 0;
  *(undefined4 *)(puVar12 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar12 - 0x84) = uVar9;
  *(undefined4 *)(puVar12 + -0x10) = uVar10;
  *(undefined4 *)((int)puVar12 - 0x9c) = 0;
  *(undefined4 *)(puVar12 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar12 - 0x94) = uVar9;
  *(undefined4 *)(puVar12 + -0x12) = uVar10;
  *puVar14 = 0;
  *(undefined4 *)(puVar12 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar12 - 0x74) = uVar9;
  *(undefined4 *)(puVar12 + -0xe) = uVar10;
  *(undefined4 *)((int)puVar12 - 0xac) = 0;
  *(undefined4 *)(puVar12 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar12 - 0xa4) = uVar9;
  *(undefined4 *)(puVar12 + -0x14) = uVar10;
  uVar4 = *(undefined4 *)((int)puVar12 - 0x44);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  UIPanelX::Draw(uVar4,0);
  uVar4 = *(undefined4 *)((int)puVar12 - 0x44);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar5 = UIControl::get_Visible(uVar4,0);
  puVar2 = PTR_DAT_0127f418;
  if (iVar5 != 1) goto LAB_0027d1ee;
  iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x3c);
  if (iVar5 != 0) {
    *(undefined **)((int)puVar12 - 300) = PTR_DAT_0127f418;
    uVar4 = *(undefined4 *)puVar2;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar12 - 0xbcU),iVar5,uVar4);
    uVar4 = *(undefined4 *)(puVar12 + -0x17);
    uVar9 = *(undefined4 *)((int)puVar12 - 0xb4);
    uVar10 = *(undefined4 *)(puVar12 + -0x16);
    *puVar14 = *(undefined4 *)((int)puVar12 - 0xbcU);
    *(undefined4 *)(puVar12 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar12 - 0x74) = uVar9;
    *(undefined4 *)(puVar12 + -0xe) = uVar10;
    *(undefined **)(puVar12 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar12 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      uVar4 = **(undefined4 **)(puVar12 + -0x24);
      *(undefined4 *)(puVar12 + -6) = 6;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar12 - 0x7c,uVar4);
      if (iVar5 != 1) break;
      uVar4 = **(undefined4 **)((int)puVar12 - 0x124);
      *(undefined4 *)(puVar12 + -6) = 7;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((int)puVar12 - 0x7c,uVar4);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar12 + -6) = 1;
        func_0x00e899f0();
        iVar5 = extraout_r1;
      }
      iVar8 = *(int *)(iVar5 + 0x10);
      if (iVar8 != 0) {
        *(int *)(puVar12 + -0x25) = iVar5;
        *(undefined4 *)(puVar12 + -6) = 2;
        iVar5 = UIControl::get_Visible(iVar8,0);
        if (iVar5 == 1) {
          if (*(int *)(*(int *)(puVar12 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar12 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar12 + -6) = 4;
          func_0x00e97d5c((int)puVar12 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar12 - 0x6c);
          pcVar11 = (code *)**(undefined4 **)(puVar12 + -0xd);
          *(undefined4 *)(puVar12 + -6) = 5;
          (*pcVar11)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar12 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar12 + -0xf);
    uVar9 = *(undefined4 *)((int)puVar12 - 0x74);
    uVar10 = *(undefined4 *)(puVar12 + -0xe);
    puVar14 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar12 - 0xcc) = *(undefined4 *)((int)puVar12 - 0x7c);
    *(undefined4 *)(puVar12 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar12 - 0xc4) = uVar9;
    *(undefined4 *)(puVar12 + -0x18) = uVar10;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar4);
    if (iVar5 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar12 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
    pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    (*pcVar11)(uVar4);
    *(undefined4 *)(puVar12 + -8) = 0;
    iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x3c);
    if (iVar5 != 0) {
      uVar4 = **(undefined4 **)((int)puVar12 - 300);
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar12 - 0xdcU),iVar5,uVar4);
      uVar4 = *(undefined4 *)(puVar12 + -0x1b);
      uVar9 = *(undefined4 *)((int)puVar12 - 0xd4);
      uVar10 = *(undefined4 *)(puVar12 + -0x1a);
      *(undefined4 *)((int)puVar12 - 0x8c) = *(undefined4 *)((int)puVar12 - 0xdcU);
      *(undefined4 *)(puVar12 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar12 - 0x84) = uVar9;
      *(undefined4 *)(puVar12 + -0x10) = uVar10;
      while( true ) {
        uVar4 = **(undefined4 **)(puVar12 + -0x24);
        *(undefined4 *)(puVar12 + -6) = 0xe;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar12 - 0x8c,uVar4);
        puVar2 = PTR_DAT_0127f390;
        if (iVar5 != 1) break;
        uVar4 = **(undefined4 **)((int)puVar12 - 0x124);
        *(undefined4 *)(puVar12 + -6) = 0xf;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar12 - 0x8c,uVar4);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar12 + -6) = 8;
          func_0x00e899f0();
          iVar5 = extraout_r1_00;
        }
        uVar17 = CONCAT44(iVar5,*(int *)(iVar5 + 0x14));
        if (*(int *)(iVar5 + 0x14) == 0) {
          *(undefined4 *)(puVar12 + -6) = 9;
          uVar17 = func_0x00e899f0();
        }
        *(int *)(puVar12 + -0x25) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)(puVar12 + -6) = 10;
        iVar5 = UIControl::get_Visible((int)uVar17,0);
        if (iVar5 != 0) {
          if (*(int *)(*(int *)(puVar12 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar12 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar12 + -6) = 0xc;
          func_0x00e97d5c((int)puVar12 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar12 - 100);
          pcVar11 = (code *)**(undefined4 **)(puVar12 + -0xc);
          *(undefined4 *)(puVar12 + -6) = 0xd;
          (*pcVar11)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar12 + -0x11);
      uVar9 = *(undefined4 *)((int)puVar12 - 0x84);
      uVar10 = *(undefined4 *)(puVar12 + -0x10);
      puVar14 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar12 - 0xec) = *(undefined4 *)((int)puVar12 - 0x8c);
      *(undefined4 *)(puVar12 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar12 - 0xe4) = uVar9;
      *(undefined4 *)(puVar12 + -0x1c) = uVar10;
      uVar4 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      iVar5 = func_0x00e91990(uVar4);
      if (iVar5 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar12 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
      pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      (*pcVar11)(uVar4);
      *(undefined4 *)((int)puVar12 - 0x3c) = 0;
      iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x54);
      if (iVar5 != 0) {
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        iVar5 = UIControl::get_Id(iVar5,0);
        if (-1 < iVar5) {
          if (*(int *)(*(int *)((int)puVar12 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar12 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
          pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          (*pcVar11)(uVar4);
        }
      }
      iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x3c);
      if (iVar5 != 0) {
        uVar4 = **(undefined4 **)((int)puVar12 - 300);
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar12 - 0xfcU),iVar5,uVar4);
        uVar4 = *(undefined4 *)(puVar12 + -0x1f);
        uVar9 = *(undefined4 *)((int)puVar12 - 0xf4);
        uVar10 = *(undefined4 *)(puVar12 + -0x1e);
        *(undefined4 *)((int)puVar12 - 0x9c) = *(undefined4 *)((int)puVar12 - 0xfcU);
        *(undefined4 *)(puVar12 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar12 - 0x94) = uVar9;
        *(undefined4 *)(puVar12 + -0x12) = uVar10;
        while( true ) {
          uVar4 = **(undefined4 **)(puVar12 + -0x24);
          *(undefined4 *)(puVar12 + -6) = 0x16;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar12 - 0x9c,uVar4);
          puVar2 = PTR_DAT_0127f390;
          if (iVar5 != 1) break;
          uVar4 = **(undefined4 **)((int)puVar12 - 0x124);
          *(undefined4 *)(puVar12 + -6) = 0x17;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar12 - 0x9c,uVar4);
          if (iVar5 == 0) {
            *(undefined4 *)(puVar12 + -6) = 0x10;
            func_0x00e899f0();
            iVar5 = extraout_r1_01;
          }
          uVar17 = CONCAT44(iVar5,*(int *)(iVar5 + 0xc));
          if (*(int *)(iVar5 + 0xc) == 0) {
            *(undefined4 *)(puVar12 + -6) = 0x11;
            uVar17 = func_0x00e899f0();
          }
          *(int *)(puVar12 + -0x25) = (int)((ulonglong)uVar17 >> 0x20);
          *(undefined4 *)(puVar12 + -6) = 0x12;
          iVar5 = UIControl::get_Visible((int)uVar17,0);
          if (iVar5 != 0) {
            if (*(int *)(*(int *)(puVar12 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar12 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar12 + -6) = 0x14;
            func_0x00e97d5c((int)puVar12 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar12 - 0x5c);
            pcVar11 = (code *)**(undefined4 **)(puVar12 + -0xb);
            *(undefined4 *)(puVar12 + -6) = 0x15;
            (*pcVar11)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar12 + -0x13);
        uVar9 = *(undefined4 *)((int)puVar12 - 0x94);
        uVar10 = *(undefined4 *)(puVar12 + -0x12);
        puVar14 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar12 - 0x10c) = *(undefined4 *)((int)puVar12 - 0x9c);
        *(undefined4 *)(puVar12 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar12 - 0x104) = uVar9;
        *(undefined4 *)(puVar12 + -0x20) = uVar10;
        uVar4 = *(undefined4 *)puVar2;
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        iVar5 = func_0x00e91990(uVar4);
        if (iVar5 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar12 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
        pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        (*pcVar11)(uVar4);
        *(undefined4 *)(puVar12 + -7) = 0;
        iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x3c);
        if (iVar5 != 0) {
          uVar4 = **(undefined4 **)((int)puVar12 - 300);
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((int)puVar12 - 0xac,iVar5,uVar4);
          while( true ) {
            uVar4 = **(undefined4 **)(puVar12 + -0x24);
            *(undefined4 *)(puVar12 + -6) = 0x1d;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar12 - 0xac,uVar4);
            if (iVar5 != 1) break;
            uVar4 = **(undefined4 **)((int)puVar12 - 0x124);
            *(undefined4 *)(puVar12 + -6) = 0x1e;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar12 - 0xac,uVar4);
            if (iVar5 == 0) {
              *(undefined4 *)(puVar12 + -6) = 0x18;
              func_0x00e899f0();
              iVar5 = extraout_r1_02;
            }
            iVar8 = *(int *)(iVar5 + 0x2c);
            if (iVar8 != 0) {
              *(int *)(puVar12 + -0x25) = iVar5;
              *(undefined4 *)(puVar12 + -6) = 0x19;
              iVar5 = UIControl::get_Visible(iVar8,0);
              if (iVar5 == 1) {
                if (*(int *)(*(int *)(puVar12 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar12 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar12 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar12 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar12 - 0x54);
                pcVar11 = (code *)**(undefined4 **)(puVar12 + -10);
                *(undefined4 *)(puVar12 + -6) = 0x1c;
                (*pcVar11)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar12 + -0x15);
          uVar9 = *(undefined4 *)((int)puVar12 - 0xa4);
          uVar10 = *(undefined4 *)(puVar12 + -0x14);
          puVar14 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar12 - 0x11c) = *(undefined4 *)((int)puVar12 - 0xac);
          *(undefined4 *)(puVar12 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar12 - 0x114) = uVar9;
          *(undefined4 *)(puVar12 + -0x22) = uVar10;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          iVar5 = func_0x00e91990(uVar4);
          if (iVar5 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar12 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar12 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
            pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
            *(undefined4 *)(puVar12 + -6) = 0xffffffff;
            (*pcVar11)(uVar4);
LAB_0027d1ee:
            iVar5 = __Unwind_SjLj_Unregister((int)puVar12 - 0x34);
            return iVar5;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar12 + -6) = puVar14;
  func_0x00e899f0();
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar12 + -0x26));
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MakePackageUI__SetPackageTexture (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x1e9564

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MakePackageUI::SetPackageTexture(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  code *pcVar9;
  int unaff_r4;
  int iVar10;
  undefined8 *puVar11;
  int unaff_r5;
  undefined4 *puVar12;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar14;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  iVar5 = Res2DManager::GetInstance(0,0);
  iVar10 = unaff_r4;
  if (iVar5 != 0) {
    iVar10 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || iVar10 == 0) {
LAB_001ed5d2:
    do {
      iVar5 = func_0x00e899f0();
LAB_001ed5d6:
      UIDragGrid::SetGridTexture(iVar5,param_2);
      iVar10 = *(int *)(param_1 + 0x24);
    } while (iVar10 == 0);
LAB_001ed5ee:
    unaff_r7 = (int)register0x00000054 + -8;
    puVar12 = &uStack_3c;
    unaff_r8 = 0x3f400000;
    if (*(int *)(iVar10 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_34,0x1f,*(int *)(iVar10 + 0x3c),0);
      iVar6 = (*(code *)*puStack_30)(uStack_34,param_2);
      iVar5 = extraout_r2;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar10 + 0x3c);
      }
      if (iVar6 != 0 && iVar5 != 0) {
        unaff_r10 = *(int *)(iVar6 + 0xc);
        func_0x00e97d5c(&uStack_34,0x1f);
        iVar5 = (*(code *)*puStack_30)(uStack_34,param_2);
        if ((iVar5 != 0) &&
           (unaff_r4 = UnityEngine.Rect::get_width(iVar5 + 0x1c,0), *(int *)(iVar10 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_34,0x1f);
          iVar5 = (*(code *)*puStack_30)(uStack_34,param_2);
          if (iVar5 != 0) {
            unaff_d10 = CONCAT44(unaff_r4,unaff_r4);
            unaff_r4 = 0;
            unaff_d8 = 0x3f4000003f400000;
            uVar8 = UnityEngine.Rect::get_height(iVar5 + 0x1c,0);
            uVar14 = FloatVectorMult(unaff_d10,0x3f4000003f400000,2,0x20);
            uVar13 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f4000003f400000,2,0x20);
            uStack_38 = 0;
            uStack_3c = 0;
            UnityEngine.Vector2::_ctor(&uStack_3c,(int)uVar14,(int)uVar13,0);
            if (unaff_r10 != 0) {
              UIImage::SetSize(unaff_r10,uStack_3c,uStack_38,0);
              return;
            }
          }
        }
      }
    }
    unaff_lr = 0x27cae7;
    uVar14 = func_0x00e899f0();
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar5 = (int)uVar14;
  }
  else {
    if (*(uint *)(iVar10 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(param_1 + 0x24);
    if (0 < param_3) {
      if (iVar5 == 0) goto LAB_001ed5d2;
      if (0x51 < param_3) goto LAB_001ed5d6;
      UIDragGrid::SetGridTexture(iVar5,param_2,*(undefined4 *)(iVar10 + 0x60),0);
      iVar10 = *(int *)(param_1 + 0x24);
      if (iVar10 == 0) {
        iVar5 = func_0x00e899f0();
        goto LAB_001ed5ba;
      }
      goto LAB_001ed5ee;
    }
LAB_001ed5ba:
    if (iVar5 == 0) goto LAB_001ed5d2;
    uVar8 = param_2;
    iVar10 = unaff_r5;
    param_2 = unaff_r6;
    puVar12 = (undefined4 *)register0x00000054;
  }
  *(undefined4 *)((int)puVar12 + -4) = unaff_lr;
  *(int *)((int)puVar12 + -8) = unaff_r7;
  *(int *)((int)puVar12 + -0xc) = iVar10;
  *(int *)((int)puVar12 + -0x10) = unaff_r4;
  *(undefined4 *)((int)puVar12 + -0x14) = unaff_r11;
  *(int *)((int)puVar12 + -0x18) = unaff_r10;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x20),0x1f);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar12 + -0x1c))
                      (*(undefined4 *)((int)puVar12 + -0x20),uVar8);
    iVar10 = 0;
    if (iVar6 != 0) {
      iVar10 = *(int *)(iVar6 + 0xc);
    }
    if ((iVar6 != 0 && iVar10 != 0) &&
       (UIControl::set_Visible(iVar10,0,0), *(int *)(iVar5 + 0x3c) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x20),0x1f);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar12 + -0x1c))
                        (*(undefined4 *)((int)puVar12 + -0x20),uVar8);
      iVar10 = 0;
      if (iVar6 != 0) {
        iVar10 = *(int *)(iVar6 + 0xc);
      }
      if ((iVar6 != 0 && iVar10 != 0) && (UIImage::Free(iVar10,0), *(int *)(iVar5 + 0x3c) != 0)) {
        func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x20),0x1f);
        iVar6 = (*(code *)**(undefined4 **)((int)puVar12 + -0x1c))
                          (*(undefined4 *)((int)puVar12 + -0x20),uVar8);
        iVar10 = extraout_r2_00;
        if (iVar6 != 0) {
          iVar10 = *(int *)(iVar5 + 0x3c);
        }
        if (iVar6 != 0 && iVar10 != 0) {
          iVar5 = *(int *)(iVar6 + 0xc);
          func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x20),0x1f);
          uVar14 = (*(code *)**(undefined4 **)((int)puVar12 + -0x1c))
                             (*(undefined4 *)((int)puVar12 + -0x20),uVar8);
          iVar10 = (int)((ulonglong)uVar14 >> 0x20);
          iVar6 = (int)uVar14;
          if (iVar6 != 0) {
            iVar10 = *(int *)(iVar6 + 0x14);
          }
          if (iVar6 != 0 && iVar10 != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect((undefined1 *)((int)puVar12 + -0x30),iVar10,0);
            if (iVar5 != 0) {
              *(undefined4 *)((int)puVar12 + -0x38) = *(undefined4 *)((int)puVar12 + -0x24);
              *(undefined4 *)((int)puVar12 + -0x34) = 0;
              UIImage::set_Rect(iVar5,*(undefined4 *)((int)puVar12 + -0x30),
                                *(undefined4 *)((int)puVar12 + -0x2c),
                                *(undefined4 *)((int)puVar12 + -0x28));
              return;
            }
          }
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  *(undefined4 *)((int)puVar12 + -0x3c) = 0x27cbb3;
  *(undefined1 **)((int)puVar12 + -0x40) = (undefined1 *)((int)puVar12 + -8);
  *(undefined4 *)((int)puVar12 + -0x44) = param_2;
  *(int *)((int)puVar12 + -0x48) = iVar5;
  *(undefined4 *)((int)puVar12 + -0x4c) = uVar8;
  *(undefined4 *)((int)puVar12 + -0x50) = unaff_r11;
  *(int *)((int)puVar12 + -0x54) = unaff_r10;
  *(undefined4 *)((int)puVar12 + -0x58) = unaff_r8;
  puVar11 = (undefined8 *)((uint)((int)puVar12 + -0x98) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  puVar11[5] = unaff_d13;
  puVar11[6] = unaff_d14;
  puVar11[7] = unaff_d15;
  iVar10 = _DAT_0027d238;
  *(undefined4 *)((int)puVar11 - 0x44) = uVar7;
  cVar4 = cRam0141ee58;
  uVar2 = _DAT_0027d23c;
  *(undefined **)((int)puVar11 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar11 + -3) = iVar10 + 0x27cbf0;
  *(undefined1 **)((int)puVar11 - 0x14) = (undefined1 *)((int)puVar12 + -0x40);
  *(undefined8 **)((int)puVar11 - 0xc) = puVar11 + -0x28;
  *(uint *)(puVar11 + -2) = (uVar2 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((int)puVar11 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar8;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar8;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar8;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar8;
    cRam0141ee58 = '\x01';
  }
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar12 = (undefined4 *)((int)puVar11 - 0x7c);
  *(undefined4 *)((int)puVar11 - 0x8c) = 0;
  *(undefined4 *)(puVar11 + -0x11) = uVar8;
  *(undefined4 *)((int)puVar11 - 0x84) = uVar7;
  *(undefined4 *)(puVar11 + -0x10) = uVar1;
  *(undefined4 *)((int)puVar11 - 0x9c) = 0;
  *(undefined4 *)(puVar11 + -0x13) = uVar8;
  *(undefined4 *)((int)puVar11 - 0x94) = uVar7;
  *(undefined4 *)(puVar11 + -0x12) = uVar1;
  *puVar12 = 0;
  *(undefined4 *)(puVar11 + -0xf) = uVar8;
  *(undefined4 *)((int)puVar11 - 0x74) = uVar7;
  *(undefined4 *)(puVar11 + -0xe) = uVar1;
  *(undefined4 *)((int)puVar11 - 0xac) = 0;
  *(undefined4 *)(puVar11 + -0x15) = uVar8;
  *(undefined4 *)((int)puVar11 - 0xa4) = uVar7;
  *(undefined4 *)(puVar11 + -0x14) = uVar1;
  uVar8 = *(undefined4 *)((int)puVar11 - 0x44);
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  UIPanelX::Draw(uVar8,0);
  uVar8 = *(undefined4 *)((int)puVar11 - 0x44);
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  iVar10 = UIControl::get_Visible(uVar8,0);
  puVar3 = PTR_DAT_0127f418;
  if (iVar10 != 1) goto LAB_0027d1ee;
  iVar10 = *(int *)(*(int *)((int)puVar11 - 0x44) + 0x3c);
  if (iVar10 != 0) {
    *(undefined **)((int)puVar11 - 300) = PTR_DAT_0127f418;
    uVar8 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar11 - 0xbcU),iVar10,uVar8);
    uVar8 = *(undefined4 *)(puVar11 + -0x17);
    uVar7 = *(undefined4 *)((int)puVar11 - 0xb4);
    uVar1 = *(undefined4 *)(puVar11 + -0x16);
    *puVar12 = *(undefined4 *)((int)puVar11 - 0xbcU);
    *(undefined4 *)(puVar11 + -0xf) = uVar8;
    *(undefined4 *)((int)puVar11 - 0x74) = uVar7;
    *(undefined4 *)(puVar11 + -0xe) = uVar1;
    *(undefined **)(puVar11 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar11 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      uVar8 = **(undefined4 **)(puVar11 + -0x24);
      *(undefined4 *)(puVar11 + -6) = 6;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         ((int)puVar11 - 0x7c,uVar8);
      if (iVar10 != 1) break;
      uVar8 = **(undefined4 **)((int)puVar11 - 0x124);
      *(undefined4 *)(puVar11 + -6) = 7;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((int)puVar11 - 0x7c,uVar8);
      if (iVar10 == 0) {
        *(undefined4 *)(puVar11 + -6) = 1;
        func_0x00e899f0();
        iVar10 = extraout_r1;
      }
      iVar5 = *(int *)(iVar10 + 0x10);
      if (iVar5 != 0) {
        *(int *)(puVar11 + -0x25) = iVar10;
        *(undefined4 *)(puVar11 + -6) = 2;
        iVar10 = UIControl::get_Visible(iVar5,0);
        if (iVar10 == 1) {
          if (*(int *)(*(int *)(puVar11 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar11 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar11 + -6) = 4;
          func_0x00e97d5c((int)puVar11 - 0x6c,5);
          uVar8 = *(undefined4 *)((int)puVar11 - 0x6c);
          pcVar9 = (code *)**(undefined4 **)(puVar11 + -0xd);
          *(undefined4 *)(puVar11 + -6) = 5;
          (*pcVar9)(uVar8);
        }
      }
    }
    *(undefined4 *)(puVar11 + -0x26) = 0;
    uVar8 = *(undefined4 *)(puVar11 + -0xf);
    uVar7 = *(undefined4 *)((int)puVar11 - 0x74);
    uVar1 = *(undefined4 *)(puVar11 + -0xe);
    puVar12 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar11 - 0xcc) = *(undefined4 *)((int)puVar11 - 0x7c);
    *(undefined4 *)(puVar11 + -0x19) = uVar8;
    *(undefined4 *)((int)puVar11 - 0xc4) = uVar7;
    *(undefined4 *)(puVar11 + -0x18) = uVar1;
    uVar8 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    iVar10 = func_0x00e91990(uVar8);
    if (iVar10 == 0) goto LAB_0027d21c;
    uVar8 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar11 - 0x4c,0,uVar8);
    uVar8 = *(undefined4 *)((int)puVar11 - 0x4c);
    pcVar9 = (code *)**(undefined4 **)(puVar11 + -9);
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    (*pcVar9)(uVar8);
    *(undefined4 *)(puVar11 + -8) = 0;
    iVar10 = *(int *)(*(int *)((int)puVar11 - 0x44) + 0x3c);
    if (iVar10 != 0) {
      uVar8 = **(undefined4 **)((int)puVar11 - 300);
      *(undefined4 *)(puVar11 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar11 - 0xdcU),iVar10,uVar8);
      uVar8 = *(undefined4 *)(puVar11 + -0x1b);
      uVar7 = *(undefined4 *)((int)puVar11 - 0xd4);
      uVar1 = *(undefined4 *)(puVar11 + -0x1a);
      *(undefined4 *)((int)puVar11 - 0x8c) = *(undefined4 *)((int)puVar11 - 0xdcU);
      *(undefined4 *)(puVar11 + -0x11) = uVar8;
      *(undefined4 *)((int)puVar11 - 0x84) = uVar7;
      *(undefined4 *)(puVar11 + -0x10) = uVar1;
      while( true ) {
        uVar8 = **(undefined4 **)(puVar11 + -0x24);
        *(undefined4 *)(puVar11 + -6) = 0xe;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((int)puVar11 - 0x8c,uVar8);
        puVar3 = PTR_DAT_0127f390;
        if (iVar10 != 1) break;
        uVar8 = **(undefined4 **)((int)puVar11 - 0x124);
        *(undefined4 *)(puVar11 + -6) = 0xf;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           ((int)puVar11 - 0x8c,uVar8);
        if (iVar10 == 0) {
          *(undefined4 *)(puVar11 + -6) = 8;
          func_0x00e899f0();
          iVar10 = extraout_r1_00;
        }
        uVar14 = CONCAT44(iVar10,*(int *)(iVar10 + 0x14));
        if (*(int *)(iVar10 + 0x14) == 0) {
          *(undefined4 *)(puVar11 + -6) = 9;
          uVar14 = func_0x00e899f0();
        }
        *(int *)(puVar11 + -0x25) = (int)((ulonglong)uVar14 >> 0x20);
        *(undefined4 *)(puVar11 + -6) = 10;
        iVar10 = UIControl::get_Visible((int)uVar14,0);
        if (iVar10 != 0) {
          if (*(int *)(*(int *)(puVar11 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar11 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar11 + -6) = 0xc;
          func_0x00e97d5c((int)puVar11 - 100,5);
          uVar8 = *(undefined4 *)((int)puVar11 - 100);
          pcVar9 = (code *)**(undefined4 **)(puVar11 + -0xc);
          *(undefined4 *)(puVar11 + -6) = 0xd;
          (*pcVar9)(uVar8);
        }
      }
      uVar8 = *(undefined4 *)(puVar11 + -0x11);
      uVar7 = *(undefined4 *)((int)puVar11 - 0x84);
      uVar1 = *(undefined4 *)(puVar11 + -0x10);
      puVar12 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar11 - 0xec) = *(undefined4 *)((int)puVar11 - 0x8c);
      *(undefined4 *)(puVar11 + -0x1d) = uVar8;
      *(undefined4 *)((int)puVar11 - 0xe4) = uVar7;
      *(undefined4 *)(puVar11 + -0x1c) = uVar1;
      uVar8 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar11 + -6) = 0xffffffff;
      iVar10 = func_0x00e91990(uVar8);
      if (iVar10 == 0) goto LAB_0027d21c;
      uVar8 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar11 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar11 - 0x4c,0,uVar8);
      uVar8 = *(undefined4 *)((int)puVar11 - 0x4c);
      pcVar9 = (code *)**(undefined4 **)(puVar11 + -9);
      *(undefined4 *)(puVar11 + -6) = 0xffffffff;
      (*pcVar9)(uVar8);
      *(undefined4 *)((int)puVar11 - 0x3c) = 0;
      iVar10 = *(int *)(*(int *)((int)puVar11 - 0x44) + 0x54);
      if (iVar10 != 0) {
        *(undefined4 *)(puVar11 + -6) = 0xffffffff;
        iVar10 = UIControl::get_Id(iVar10,0);
        if (-1 < iVar10) {
          if (*(int *)(*(int *)((int)puVar11 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar11 - 0x4c,5);
          uVar8 = *(undefined4 *)((int)puVar11 - 0x4c);
          pcVar9 = (code *)**(undefined4 **)(puVar11 + -9);
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          (*pcVar9)(uVar8);
        }
      }
      iVar10 = *(int *)(*(int *)((int)puVar11 - 0x44) + 0x3c);
      if (iVar10 != 0) {
        uVar8 = **(undefined4 **)((int)puVar11 - 300);
        *(undefined4 *)(puVar11 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar11 - 0xfcU),iVar10,uVar8);
        uVar8 = *(undefined4 *)(puVar11 + -0x1f);
        uVar7 = *(undefined4 *)((int)puVar11 - 0xf4);
        uVar1 = *(undefined4 *)(puVar11 + -0x1e);
        *(undefined4 *)((int)puVar11 - 0x9c) = *(undefined4 *)((int)puVar11 - 0xfcU);
        *(undefined4 *)(puVar11 + -0x13) = uVar8;
        *(undefined4 *)((int)puVar11 - 0x94) = uVar7;
        *(undefined4 *)(puVar11 + -0x12) = uVar1;
        while( true ) {
          uVar8 = **(undefined4 **)(puVar11 + -0x24);
          *(undefined4 *)(puVar11 + -6) = 0x16;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             ((int)puVar11 - 0x9c,uVar8);
          puVar3 = PTR_DAT_0127f390;
          if (iVar10 != 1) break;
          uVar8 = **(undefined4 **)((int)puVar11 - 0x124);
          *(undefined4 *)(puVar11 + -6) = 0x17;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             ((int)puVar11 - 0x9c,uVar8);
          if (iVar10 == 0) {
            *(undefined4 *)(puVar11 + -6) = 0x10;
            func_0x00e899f0();
            iVar10 = extraout_r1_01;
          }
          uVar14 = CONCAT44(iVar10,*(int *)(iVar10 + 0xc));
          if (*(int *)(iVar10 + 0xc) == 0) {
            *(undefined4 *)(puVar11 + -6) = 0x11;
            uVar14 = func_0x00e899f0();
          }
          *(int *)(puVar11 + -0x25) = (int)((ulonglong)uVar14 >> 0x20);
          *(undefined4 *)(puVar11 + -6) = 0x12;
          iVar10 = UIControl::get_Visible((int)uVar14,0);
          if (iVar10 != 0) {
            if (*(int *)(*(int *)(puVar11 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar11 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar11 + -6) = 0x14;
            func_0x00e97d5c((int)puVar11 - 0x5c,5);
            uVar8 = *(undefined4 *)((int)puVar11 - 0x5c);
            pcVar9 = (code *)**(undefined4 **)(puVar11 + -0xb);
            *(undefined4 *)(puVar11 + -6) = 0x15;
            (*pcVar9)(uVar8);
          }
        }
        uVar8 = *(undefined4 *)(puVar11 + -0x13);
        uVar7 = *(undefined4 *)((int)puVar11 - 0x94);
        uVar1 = *(undefined4 *)(puVar11 + -0x12);
        puVar12 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar11 - 0x10c) = *(undefined4 *)((int)puVar11 - 0x9c);
        *(undefined4 *)(puVar11 + -0x21) = uVar8;
        *(undefined4 *)((int)puVar11 - 0x104) = uVar7;
        *(undefined4 *)(puVar11 + -0x20) = uVar1;
        uVar8 = *(undefined4 *)puVar3;
        *(undefined4 *)(puVar11 + -6) = 0xffffffff;
        iVar10 = func_0x00e91990(uVar8);
        if (iVar10 == 0) goto LAB_0027d21c;
        uVar8 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar11 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar11 - 0x4c,0,uVar8);
        uVar8 = *(undefined4 *)((int)puVar11 - 0x4c);
        pcVar9 = (code *)**(undefined4 **)(puVar11 + -9);
        *(undefined4 *)(puVar11 + -6) = 0xffffffff;
        (*pcVar9)(uVar8);
        *(undefined4 *)(puVar11 + -7) = 0;
        iVar10 = *(int *)(*(int *)((int)puVar11 - 0x44) + 0x3c);
        if (iVar10 != 0) {
          uVar8 = **(undefined4 **)((int)puVar11 - 300);
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((int)puVar11 - 0xac,iVar10,uVar8);
          while( true ) {
            uVar8 = **(undefined4 **)(puVar11 + -0x24);
            *(undefined4 *)(puVar11 + -6) = 0x1d;
            iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               ((int)puVar11 - 0xac,uVar8);
            if (iVar10 != 1) break;
            uVar8 = **(undefined4 **)((int)puVar11 - 0x124);
            *(undefined4 *)(puVar11 + -6) = 0x1e;
            iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               ((int)puVar11 - 0xac,uVar8);
            if (iVar10 == 0) {
              *(undefined4 *)(puVar11 + -6) = 0x18;
              func_0x00e899f0();
              iVar10 = extraout_r1_02;
            }
            iVar5 = *(int *)(iVar10 + 0x2c);
            if (iVar5 != 0) {
              *(int *)(puVar11 + -0x25) = iVar10;
              *(undefined4 *)(puVar11 + -6) = 0x19;
              iVar10 = UIControl::get_Visible(iVar5,0);
              if (iVar10 == 1) {
                if (*(int *)(*(int *)(puVar11 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar11 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar11 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar11 - 0x54,5);
                uVar8 = *(undefined4 *)((int)puVar11 - 0x54);
                pcVar9 = (code *)**(undefined4 **)(puVar11 + -10);
                *(undefined4 *)(puVar11 + -6) = 0x1c;
                (*pcVar9)(uVar8);
              }
            }
          }
          uVar8 = *(undefined4 *)(puVar11 + -0x15);
          uVar7 = *(undefined4 *)((int)puVar11 - 0xa4);
          uVar1 = *(undefined4 *)(puVar11 + -0x14);
          puVar12 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar11 - 0x11c) = *(undefined4 *)((int)puVar11 - 0xac);
          *(undefined4 *)(puVar11 + -0x23) = uVar8;
          *(undefined4 *)((int)puVar11 - 0x114) = uVar7;
          *(undefined4 *)(puVar11 + -0x22) = uVar1;
          uVar8 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          iVar10 = func_0x00e91990(uVar8);
          if (iVar10 != 0) {
            uVar8 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar11 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar11 - 0x4c,0,uVar8);
            uVar8 = *(undefined4 *)((int)puVar11 - 0x4c);
            pcVar9 = (code *)**(undefined4 **)(puVar11 + -9);
            *(undefined4 *)(puVar11 + -6) = 0xffffffff;
            (*pcVar9)(uVar8);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar11 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar11 + -6) = puVar12;
  func_0x00e899f0();
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar11 + -0x26));
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MakePackageUI__SetStorageNum (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x1e9604

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 MakePackageUI::SetStorageNum(int param_1,char *param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  char *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  char *extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined8 *puVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r5;
  char *pcVar14;
  undefined4 *puVar15;
  int unaff_r6;
  char *pcVar16;
  undefined4 ******ppppppuVar17;
  char *unaff_r8;
  undefined4 uVar18;
  char **ppcVar19;
  code *pcVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar21;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar22;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined8 uVar26;
  char *pcStack_6c;
  char *pcStack_68;
  undefined4 ******ppppppuStack_64;
  code *pcStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  char *pcStack_4c;
  int iStack_48;
  char *pcStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 *****pppppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 ****ppppuStack_24;
  
  pcVar10 = &cRam0141e410;
  if (cRam0141e410 == '\0') {
    uVar3 = func_0x00e8e7f8(0xeb);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4b4);
    cRam0141e410 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar3;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar10 = *(char **)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && pcVar10 != (char *)0x0) {
    iVar4 = extraout_r2_00;
    if (*(uint *)(pcVar10 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = extraout_r2_01;
    }
    piVar5 = *(int **)(param_1 + 0x40);
    if (piVar5 != (int *)0x0) {
      iVar7 = *(int *)(param_1 + 0x28);
      if (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + 0x84);
      }
      if (iVar7 != 0 && iVar4 != 0) {
        unaff_r8 = *(char **)(pcVar10 + 0x54);
        pcVar10 = (char *)(uint)*(byte *)((int)piVar5 +
                                         (*(int *)(piVar5[2] + 8) * (int)param_2 + 1) *
                                         *(int *)(*piVar5 + 0x80) + 0x10);
        func_0x00e97d5c(&uStack_28,0x1f);
        unaff_r6 = (int)param_2 / 9;
        iVar7 = (*(code *)*ppppuStack_24)(uStack_28,unaff_r6);
        iVar4 = 0;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 0x3c);
        }
        if ((iVar7 != 0 && iVar4 != 0) && (iVar4 = UIDragGrid::GetElements(iVar4,0), iVar4 != 0)) {
          func_0x00e97d5c(&uStack_28,0x1f);
          unaff_r5 = (int)param_2 % 9;
          iVar7 = (*(code *)*ppppuStack_24)(uStack_28,unaff_r5);
          iVar4 = 0;
          if (iVar7 != 0) {
            iVar4 = *(int *)(iVar7 + 0x2c);
          }
          if (iVar7 != 0 && iVar4 != 0) {
            if (pcVar10 < (char *)0x2) {
              uVar3 = UIControl::set_Visible(iVar4,0,0);
              return uVar3;
            }
            UIControl::set_Visible(iVar4,1,0);
            iVar7 = *(int *)(param_1 + 0x28);
            iVar4 = extraout_r2_02;
            if (iVar7 != 0) {
              iVar4 = *(int *)(iVar7 + 0x84);
            }
            if (iVar7 != 0 && iVar4 != 0) {
              func_0x00e97d5c(&uStack_28,0x1f);
              iVar7 = (*(code *)*ppppuStack_24)(uStack_28,unaff_r6);
              iVar4 = 0;
              if (iVar7 != 0) {
                iVar4 = *(int *)(iVar7 + 0x3c);
              }
              if ((iVar7 != 0 && iVar4 != 0) &&
                 (iVar4 = UIDragGrid::GetElements(iVar4,0), iVar4 != 0)) {
                func_0x00e97d5c(&uStack_28,0x1f);
                uVar24 = (*(code *)*ppppuStack_24)(uStack_28,unaff_r5);
                piVar5 = (int *)((ulonglong)uVar24 >> 0x20);
                iVar4 = (int)uVar24;
                if (iVar4 != 0) {
                  piVar5 = *(int **)(param_1 + 0x40);
                }
                if (iVar4 != 0 && piVar5 != (int *)0x0) {
                  iVar4 = *(int *)(iVar4 + 0x2c);
                  auStack_2c[0] =
                       *(undefined1 *)
                        ((int)piVar5 +
                        (*(int *)(piVar5[2] + 8) * (int)param_2 + 1) * *(int *)(*piVar5 + 0x80) +
                        0x10);
                  pcVar10 = (char *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_2c);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  unaff_r6 = 0;
                  uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,pcVar10,0);
                  unaff_r5 = 0;
                  if (iVar4 != 0) {
                    uStack_30 = 0;
                    uVar3 = UINumeric::SetNumeric(iVar4,unaff_r8,0,uVar3);
                    return uVar3;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  pcVar2 = (char *)((ulonglong)uVar24 >> 0x20);
  pcVar16 = (char *)uVar24;
  uStack_34 = 0x1ed815;
  pcStack_4c = unaff_r8;
  iStack_48 = param_1;
  pcStack_44 = pcVar10;
  iStack_40 = unaff_r5;
  iStack_3c = unaff_r6;
  pppppuStack_38 = (undefined4 *****)(auStack_2c + 0x24);
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar10 = *(char **)(iVar4 + 0x1c);
  }
  pcVar14 = extraout_r2_03;
  if (iVar4 != 0 && pcVar10 != (char *)0x0) {
    iVar4 = extraout_r2_04;
    if (*(uint *)(pcVar10 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = extraout_r2_05;
    }
    if ((int)extraout_r2_03 < 1) {
      iVar7 = *(int *)(pcVar16 + 0x28);
      if (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + 0x84);
      }
      if (iVar7 != 0 && iVar4 != 0) {
        func_0x00e97d5c(&iStack_54,0x1f);
        pcVar16 = (char *)((int)pcVar2 / 9 + ((int)pcVar2 >> 0x1f));
        pcVar14 = pcVar16 + -((int)pcVar2 >> 0x1f);
        iVar7 = (*(code *)*puStack_50)(iStack_54,pcVar14);
        iVar4 = 0;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 0x3c);
        }
        if (iVar7 != 0 && iVar4 != 0) {
          uVar3 = UIDragGrid::ClearGridTexture(iVar4,pcVar2 + (int)pcVar14 * -9,0);
          return uVar3;
        }
      }
    }
    else {
      iVar7 = *(int *)(pcVar16 + 0x28);
      if (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + 0x84);
      }
      if (iVar7 != 0 && iVar4 != 0) {
        unaff_r8 = *(char **)(pcVar10 + 0x60);
        func_0x00e97d5c(&iStack_54,0x1f);
        pcVar16 = (char *)((int)pcVar2 / 9);
        iVar7 = (*(code *)*puStack_50)(iStack_54,pcVar16);
        iVar4 = 0;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 0x3c);
        }
        if (iVar7 != 0 && iVar4 != 0) {
          if ((int)extraout_r2_03 < 0x52) {
            pcStack_5c = extraout_r2_03 + -1;
            uStack_58 = 0;
            uVar3 = UIDragGrid::SetGridTexture(iVar4,(int)pcVar2 % 9,unaff_r8,0);
          }
          else {
            pcStack_5c = extraout_r2_03 + -0x52;
            uStack_58 = 0;
            uVar3 = UIDragGrid::SetGridTexture(iVar4,(int)pcVar2 % 9,unaff_r8,1);
          }
          return uVar3;
        }
      }
    }
  }
  lVar25 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)lVar25 >> 0x20);
  iVar4 = (int)lVar25;
  pcStack_60 = SetCursorTexture + 1;
  pcStack_6c = pcVar14;
  pcStack_68 = pcVar16;
  ppppppuStack_64 = &pppppuStack_38;
  uVar24 = Res2DManager::GetInstance(0,0);
  iVar7 = (int)uVar24;
  if (iVar7 != 0) {
    pcVar16 = *(char **)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || pcVar16 == (char *)0x0) {
LAB_001ed968:
    uVar26 = func_0x00e899f0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  }
  else {
    if (*(uint *)(pcVar16 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pcVar14 = pcStack_68;
    iVar7 = iVar13 + -1;
    uVar3 = *(undefined4 *)(pcVar16 + 0x60);
    *(int *)(iVar4 + 100) = iVar7;
    *(undefined1 *)(iVar4 + 0x60) = 1;
    iVar4 = *(int *)(iVar4 + 0x2c);
    uVar26 = CONCAT44(uVar3,iVar4);
    if (lVar25 < 0x100000000) {
      uVar24 = uVar26;
      if (iVar4 != 0) {
        pcStack_68 = pcStack_6c;
        pcVar16 = (char *)0x0;
        ppcVar19 = &pcStack_6c;
        ppppppuVar17 = &ppppppuStack_64;
        pcVar11 = *(char **)(iVar4 + 0x34);
        pcStack_6c = pcVar10;
        if (pcVar11 != (char *)0x0) {
          if (*(int *)(pcVar11 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(pcVar11 + 0x10);
          if (iVar4 != 0) {
            pcVar16 = pcStack_6c;
            pcVar11 = pcStack_68;
            ppppppuVar17 = ppppppuStack_64;
            ppcVar19 = &pcStack_5c;
            pcVar20 = pcStack_60;
            goto UISpriteSet_FreeSprites;
          }
        }
        pcVar20 = (code *)0xfd1cf;
        iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
        ppcVar19[-1] = (char *)pcVar20;
        ppcVar19[-2] = (char *)ppppppuVar17;
        if (*(int *)(iVar4 + 8) != 0) {
          func_0x00e97d5c(ppcVar19 + -4,0x1f);
          uVar3 = (**(code **)ppcVar19[-3])(ppcVar19[-4]);
          return uVar3;
        }
        uVar24 = func_0x00e899f0();
        ppcVar19[-5] = (char *)0xfd1f3;
        ppcVar19[-6] = (char *)(ppcVar19 + -2);
        ppcVar19[-7] = pcVar14;
        ppcVar19[-8] = pcVar11;
        ppcVar19[-9] = pcVar16;
        pcVar10 = *(char **)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
        if (pcVar10 != (char *)0x0) {
          if (*(char **)(pcVar10 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(pcVar10 + (int)extraout_r2 * 4 + 0x10) != 0) {
            uVar3 = UISpriteSet::GetCenter((char *)uVar24);
            return uVar3;
          }
        }
        uVar26 = func_0x00e899f0();
        pcVar16 = (char *)((ulonglong)uVar26 >> 0x20);
        puVar15 = (undefined4 *)uVar26;
        ppcVar19[-10] = (char *)0xfd223;
        ppcVar19[-0xb] = (char *)(ppcVar19 + -6);
        ppcVar19[-0xc] = pcVar10;
        ppcVar19[-0xd] = extraout_r2;
        ppcVar19[-0xe] = (char *)uVar24;
        ppcVar19[-0xf] = param_2;
        ppcVar19[-0x10] = pcVar2;
        ppcVar19[-0x11] = unaff_r8;
        puVar8 = (undefined8 *)((uint)(ppcVar19 + -0x1b) & 0xfffffff0);
        *puVar8 = unaff_d8;
        puVar8[1] = unaff_d9;
        puVar8[2] = unaff_d10;
        puVar8[3] = unaff_d11;
        puVar8[4] = unaff_d12;
        if (cRam0141ce9c == '\0') {
          uVar3 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
          uVar3 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar8 + -3) = 0;
        *(undefined4 *)((int)puVar8 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar8 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar8 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar8 + -5) = 0;
        *(undefined4 *)((int)puVar8 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar8 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar8 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar2 = &cRam0141ce9c;
        pcVar10 = extraout_r2;
        if (*(int *)(pcVar16 + 8) != 0) {
          func_0x00e97d5c(puVar8 + -1,0x17);
          iVar4 = (*(code *)**(undefined4 **)((int)puVar8 - 4))(*(undefined4 *)(puVar8 + -1));
          if (iVar4 < 1) {
            uVar3 = UnityEngine.Vector2::get_zero(puVar15,0,0);
            return uVar3;
          }
          pcVar10 = extraout_r2;
          if (*(int *)(pcVar16 + 8) != 0) {
            func_0x00e97d5c(puVar8 + -1,0x15);
            pcVar2 = (char *)(*(code *)**(undefined4 **)((int)puVar8 - 4))
                                       (*(undefined4 *)(puVar8 + -1),0);
            pcVar10 = PTR_DAT_0127d8b4;
            iVar4 = func_0x000ee34c(pcVar2,*(undefined4 *)PTR_DAT_0127d8b4);
            if ((iVar4 != 0) &&
               (iVar4 = func_0x000ee34c(pcVar2,*(undefined4 *)pcVar10), *(int *)(pcVar16 + 8) != 0))
            {
              uVar22 = *(undefined4 *)(iVar4 + 0x14);
              uVar24 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar22);
              uVar3 = *(undefined4 *)(iVar4 + 0x18);
              func_0x00e97d5c(puVar8 + -1,0x15);
              unaff_r8 = (char *)0x0;
              pcVar2 = (char *)(*(code *)**(undefined4 **)((int)puVar8 - 4))
                                         (*(undefined4 *)(puVar8 + -1),0);
              iVar4 = func_0x000ee34c(pcVar2,*(undefined4 *)pcVar10);
              if (iVar4 != 0) {
                uVar6 = *(undefined4 *)pcVar10;
                *(char **)((int)puVar8 - 0x3c) = pcVar10;
                iVar4 = func_0x000ee34c(pcVar2,uVar6);
                uVar6 = *(undefined4 *)(iVar4 + 0x1c);
                uVar21 = *(undefined4 *)(iVar4 + 0x20);
                *(undefined4 *)((int)puVar8 - 0x6c) = 0;
                uVar26 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
                *(undefined4 *)(puVar8 + -0xe) = uVar3;
                uVar23 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                         0x3f0000003f000000,2,0x20);
                uVar26 = FloatVectorSub(CONCAT44(extraout_s1,uVar6),uVar26,2,0x20);
                uVar23 = FloatVectorSub(CONCAT44(extraout_s3,uVar21),uVar23,2,0x20);
                UnityEngine.Rect::_ctor((int)uVar26,puVar8 + -3,(int)uVar26,(int)uVar23,uVar22);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
                  *(undefined4 *)(puVar8 + -5) = 0;
                }
                else {
                  _memset(puVar8 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
                }
                iVar4 = *(int *)(pcVar16 + 8);
                *(undefined4 **)(puVar8 + -8) = puVar15;
                if (iVar4 != 0) {
                  pcVar14 = (char *)(puVar8 + -1);
                  unaff_r8 = (char *)0x1;
                  do {
                    func_0x00e97d5c(pcVar14,0x17);
                    iVar4 = (*(code *)**(undefined4 **)((int)puVar8 - 4))
                                      (*(undefined4 *)(puVar8 + -1));
                    if (iVar4 <= (int)unaff_r8) goto LAB_000fd4cc;
                    pcVar2 = pcVar16;
                    pcVar10 = pcVar14;
                    if (*(int *)(pcVar16 + 8) == 0) goto LAB_000fd538;
                    func_0x00e97d5c(pcVar14,0x15);
                    uVar3 = (*(code *)**(undefined4 **)((int)puVar8 - 4))
                                      (*(undefined4 *)(puVar8 + -1),unaff_r8);
                    puVar15 = *(undefined4 **)((int)puVar8 - 0x3c);
                    iVar4 = func_0x000ee34c(uVar3,*puVar15);
                    if ((iVar4 == 0) ||
                       (iVar4 = func_0x000ee34c(uVar3,*puVar15), *(int *)(pcVar16 + 8) == 0))
                    goto LAB_000fd538;
                    uVar22 = *(undefined4 *)(iVar4 + 0x14);
                    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar22);
                    uVar3 = *(undefined4 *)(iVar4 + 0x18);
                    uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar3);
                    func_0x00e97d5c(pcVar14,0x15);
                    pcVar10 = (char *)(*(code *)**(undefined4 **)((int)puVar8 - 4))
                                                (*(undefined4 *)(puVar8 + -1),unaff_r8);
                    iVar4 = func_0x000ee34c(pcVar10,*puVar15);
                    if (iVar4 == 0) goto LAB_000fd538;
                    iVar4 = func_0x000ee34c(pcVar10,*puVar15);
                    uVar26 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    puVar1 = puVar8 + -5;
                    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                         *(undefined4 *)(iVar4 + 0x20));
                    uVar26 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x1c)),
                                            uVar26,2,0x20);
                    UnityEngine.Rect::set_x(puVar1,(int)uVar26,0);
                    uVar26 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
                    uVar26 = FloatVectorSub(unaff_d11,uVar26,2,0x20);
                    UnityEngine.Rect::set_y(puVar1,(int)uVar26,0);
                    UnityEngine.Rect::set_width(puVar1,uVar22,0);
                    UnityEngine.Rect::set_height(puVar1,uVar3,0);
                    uVar21 = *(undefined4 *)(puVar8 + -4);
                    uVar22 = *(undefined4 *)(puVar8 + -3);
                    uVar6 = *(undefined4 *)((int)puVar8 - 0x14);
                    uVar3 = *(undefined4 *)((int)puVar8 - 0xc);
                    uVar12 = *(undefined4 *)(puVar8 + -5);
                    puVar15 = *(undefined4 **)((int)puVar8 - 0x24);
                    uVar18 = *(undefined4 *)((int)puVar8 - 0x1c);
                    *(undefined4 *)(puVar8 + -0xe) = *(undefined4 *)(puVar8 + -2);
                    *(undefined4 *)((int)puVar8 - 0x6c) = uVar3;
                    *(undefined4 *)(puVar8 + -0xd) = uVar12;
                    *(undefined4 **)((int)puVar8 - 100) = puVar15;
                    *(undefined4 *)(puVar8 + -0xc) = uVar21;
                    *(undefined4 *)((int)puVar8 - 0x5c) = uVar18;
                    UISpriteSet::UnionRect(puVar8 + -7,uVar3,uVar22,uVar6);
                    unaff_r8 = unaff_r8 + 1;
                    puVar8[-3] = puVar8[-7];
                    puVar8[-2] = puVar8[-6];
                  } while (*(int *)(pcVar16 + 8) != 0);
                }
                func_0x00e899f0();
LAB_000fd4cc:
                puVar1 = puVar8 + -3;
                uVar3 = UnityEngine.Rect::get_x(puVar1,0);
                uVar22 = UnityEngine.Rect::get_width(puVar1,0);
                uVar24 = FloatVectorMult(CONCAT44(uVar22,uVar22),0x3f0000003f000000,2,0x20);
                uVar22 = UnityEngine.Rect::get_y(puVar1,0);
                uVar6 = UnityEngine.Rect::get_height(puVar1,0);
                puVar15 = *(undefined4 **)(puVar8 + -8);
                uVar26 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
                uVar24 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar24,2);
                uVar26 = FloatVectorAdd(CONCAT44(uVar22,uVar22),uVar26,2);
                *puVar15 = (int)uVar24;
                puVar15[1] = (int)uVar26;
                return (int)uVar24;
              }
            }
          }
        }
LAB_000fd538:
        iVar4 = func_0x00e899f0();
        *(undefined4 *)((int)puVar8 - 0x74) = 0xfd53d;
        *(char ***)(puVar8 + -0xf) = ppcVar19 + -0xb;
        *(undefined4 **)((int)puVar8 - 0x7c) = puVar15;
        *(char **)(puVar8 + -0x10) = pcVar10;
        *(char **)((int)puVar8 - 0x84) = pcVar2;
        *(char **)(puVar8 + -0x11) = unaff_r8;
        iVar7 = *(int *)(iVar4 + 0x34);
        uVar3 = extraout_s0;
        if (iVar7 != 0) {
          iVar13 = 4;
          do {
            uVar9 = iVar13 - 4;
            if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar9) {
              return uVar3;
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar9) {
              func_0x00e89b48();
              uVar3 = func_0x00e89944();
            }
            if (*(int *)(iVar7 + iVar13 * 4) != 0) {
              iVar7 = *(int *)(iVar4 + 0x34);
              if (iVar7 == 0) break;
              if (*(uint *)(iVar7 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar7 + iVar13 * 4) == 0) break;
              uVar3 = UISpriteSet::Destory();
            }
            iVar7 = *(int *)(iVar4 + 0x34);
            iVar13 = iVar13 + 1;
          } while (iVar7 != 0);
          uVar3 = func_0x00e899f0();
        }
        return uVar3;
      }
      goto LAB_001ed968;
    }
    uVar24 = CONCAT44(uVar3,iVar4);
    if (iVar4 == 0) goto LAB_001ed968;
    if (lVar25 < 0x5200000000) {
      uVar3 = 0;
      goto LAB_001ed974;
    }
  }
  iVar7 = iVar13 + -0x52;
  uVar3 = 1;
LAB_001ed974:
  uVar3 = UIImage::SetTexture((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar3,iVar7);
  return uVar3;
}



// void MakePackageUI__SetStorageTexture (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x1e9814

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 MakePackageUI::SetStorageTexture(int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  int unaff_r4;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 ****ppppuVar14;
  int unaff_r8;
  undefined4 uVar15;
  int unaff_r11;
  int *piVar16;
  int iVar17;
  undefined4 extraout_s0;
  undefined4 uVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar19;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar20;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int iStack_3c;
  int iStack_38;
  undefined4 ****ppppuStack_34;
  int iStack_30;
  int aiStack_2c [3];
  undefined4 ***pppuStack_20;
  
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    unaff_r4 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && unaff_r4 != 0) {
    iVar4 = extraout_r2_00;
    if (*(uint *)(unaff_r4 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = extraout_r2_01;
    }
    if (param_3 < 1) {
      iVar5 = *(int *)(param_1 + 0x28);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x84);
      }
      if (iVar5 != 0 && iVar4 != 0) {
        func_0x00e97d5c(aiStack_2c + 2,0x1f);
        param_1 = param_2 / 9 + (param_2 >> 0x1f);
        param_3 = param_1 - (param_2 >> 0x1f);
        iVar5 = (*(code *)*pppuStack_20)(aiStack_2c[2],param_3);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x3c);
        }
        if (iVar5 != 0 && iVar4 != 0) {
          uVar18 = UIDragGrid::ClearGridTexture(iVar4,param_2 + param_3 * -9,0);
          return uVar18;
        }
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0x28);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x84);
      }
      if (iVar5 != 0 && iVar4 != 0) {
        unaff_r8 = *(int *)(unaff_r4 + 0x60);
        func_0x00e97d5c(aiStack_2c + 2,0x1f);
        param_1 = param_2 / 9;
        iVar5 = (*(code *)*pppuStack_20)(aiStack_2c[2],param_1);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x3c);
        }
        if (iVar5 != 0 && iVar4 != 0) {
          if (param_3 < 0x52) {
            aiStack_2c[0] = param_3 + -1;
            aiStack_2c[1] = 0;
            uVar18 = UIDragGrid::SetGridTexture(iVar4,param_2 % 9,unaff_r8,0);
          }
          else {
            aiStack_2c[0] = param_3 + -0x52;
            aiStack_2c[1] = 0;
            uVar18 = UIDragGrid::SetGridTexture(iVar4,param_2 % 9,unaff_r8,1);
          }
          return uVar18;
        }
      }
    }
  }
  lVar22 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)lVar22 >> 0x20);
  iVar4 = (int)lVar22;
  iStack_30 = 0x1ed911;
  iStack_3c = param_3;
  iStack_38 = param_1;
  ppppuStack_34 = (undefined4 ****)(aiStack_2c + 9);
  uVar23 = Res2DManager::GetInstance(0,0);
  iVar5 = (int)uVar23;
  if (iVar5 != 0) {
    param_1 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || param_1 == 0) {
LAB_001ed968:
    uVar24 = func_0x00e899f0((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  }
  else {
    if (*(uint *)(param_1 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iStack_38;
    iVar9 = iVar8 + -1;
    uVar18 = *(undefined4 *)(param_1 + 0x60);
    *(int *)(iVar4 + 100) = iVar9;
    *(undefined1 *)(iVar4 + 0x60) = 1;
    iVar4 = *(int *)(iVar4 + 0x2c);
    uVar24 = CONCAT44(uVar18,iVar4);
    if (lVar22 < 0x100000000) {
      uVar23 = uVar24;
      if (iVar4 != 0) {
        iStack_38 = iStack_3c;
        iVar8 = 0;
        piVar16 = &iStack_3c;
        ppppuVar14 = &ppppuStack_34;
        iVar4 = *(int *)(iVar4 + 0x34);
        iStack_3c = unaff_r4;
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar4 + 0x10);
          if (iVar9 != 0) {
            iVar8 = iStack_3c;
            iVar4 = iStack_38;
            ppppuVar14 = ppppuStack_34;
            piVar16 = aiStack_2c;
            iVar17 = iStack_30;
            goto UISpriteSet_FreeSprites;
          }
        }
        iVar17 = 0xfd1cf;
        iVar9 = func_0x00e899f0();
UISpriteSet_FreeSprites:
        piVar16[-1] = iVar17;
        piVar16[-2] = (int)ppppuVar14;
        if (*(int *)(iVar9 + 8) != 0) {
          func_0x00e97d5c(piVar16 + -4,0x1f);
          uVar18 = (**(code **)piVar16[-3])(piVar16[-4]);
          return uVar18;
        }
        uVar23 = func_0x00e899f0();
        piVar16[-5] = 0xfd1f3;
        piVar16[-6] = (int)(piVar16 + -2);
        piVar16[-7] = iVar5;
        piVar16[-8] = iVar4;
        piVar16[-9] = iVar8;
        iVar4 = *(int *)((int)((ulonglong)uVar23 >> 0x20) + 0x34);
        if (iVar4 != 0) {
          if (*(undefined8 **)(iVar4 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + (int)extraout_r2 * 4 + 0x10) != 0) {
            uVar18 = UISpriteSet::GetCenter((int)uVar23);
            return uVar18;
          }
        }
        uVar24 = func_0x00e899f0();
        pcVar6 = (char *)((ulonglong)uVar24 >> 0x20);
        puVar13 = (undefined4 *)uVar24;
        piVar16[-10] = 0xfd223;
        piVar16[-0xb] = (int)(piVar16 + -6);
        piVar16[-0xc] = iVar4;
        piVar16[-0xd] = (int)extraout_r2;
        piVar16[-0xe] = (int)uVar23;
        piVar16[-0xf] = unaff_r11;
        piVar16[-0x10] = param_2;
        piVar16[-0x11] = unaff_r8;
        puVar10 = (undefined8 *)((uint)(piVar16 + -0x1b) & 0xfffffff0);
        *puVar10 = unaff_d8;
        puVar10[1] = unaff_d9;
        puVar10[2] = unaff_d10;
        puVar10[3] = unaff_d11;
        puVar10[4] = unaff_d12;
        if (cRam0141ce9c == '\0') {
          uVar18 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar18;
          uVar18 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar18;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar10 + -3) = 0;
        *(undefined4 *)((int)puVar10 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar10 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar10 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar10 + -5) = 0;
        *(undefined4 *)((int)puVar10 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar10 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar10 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar2 = &cRam0141ce9c;
        puVar3 = extraout_r2;
        if (*(int *)(pcVar6 + 8) != 0) {
          func_0x00e97d5c(puVar10 + -1,0x17);
          iVar4 = (*(code *)**(undefined4 **)((int)puVar10 - 4))(*(undefined4 *)(puVar10 + -1));
          if (iVar4 < 1) {
            uVar18 = UnityEngine.Vector2::get_zero(puVar13,0,0);
            return uVar18;
          }
          puVar3 = extraout_r2;
          if (*(int *)(pcVar6 + 8) != 0) {
            func_0x00e97d5c(puVar10 + -1,0x15);
            pcVar2 = (char *)(*(code *)**(undefined4 **)((int)puVar10 - 4))
                                       (*(undefined4 *)(puVar10 + -1),0);
            puVar3 = (undefined8 *)PTR_DAT_0127d8b4;
            iVar4 = func_0x000ee34c(pcVar2,*(undefined4 *)PTR_DAT_0127d8b4);
            if ((iVar4 != 0) &&
               (iVar4 = func_0x000ee34c(pcVar2,*(undefined4 *)puVar3), *(int *)(pcVar6 + 8) != 0)) {
              uVar20 = *(undefined4 *)(iVar4 + 0x14);
              uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar20);
              uVar18 = *(undefined4 *)(iVar4 + 0x18);
              func_0x00e97d5c(puVar10 + -1,0x15);
              unaff_r8 = 0;
              pcVar2 = (char *)(*(code *)**(undefined4 **)((int)puVar10 - 4))
                                         (*(undefined4 *)(puVar10 + -1),0);
              iVar4 = func_0x000ee34c(pcVar2,*(undefined4 *)puVar3);
              if (iVar4 != 0) {
                uVar7 = *(undefined4 *)puVar3;
                *(undefined8 **)((int)puVar10 - 0x3c) = puVar3;
                iVar4 = func_0x000ee34c(pcVar2,uVar7);
                uVar7 = *(undefined4 *)(iVar4 + 0x1c);
                uVar19 = *(undefined4 *)(iVar4 + 0x20);
                *(undefined4 *)((int)puVar10 - 0x6c) = 0;
                uVar24 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
                *(undefined4 *)(puVar10 + -0xe) = uVar18;
                uVar21 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar18),
                                         0x3f0000003f000000,2,0x20);
                uVar24 = FloatVectorSub(CONCAT44(extraout_s1,uVar7),uVar24,2,0x20);
                uVar21 = FloatVectorSub(CONCAT44(extraout_s3,uVar19),uVar21,2,0x20);
                UnityEngine.Rect::_ctor((int)uVar24,puVar10 + -3,(int)uVar24,(int)uVar21,uVar20);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
                  *(undefined4 *)(puVar10 + -5) = 0;
                }
                else {
                  _memset(puVar10 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
                }
                iVar4 = *(int *)(pcVar6 + 8);
                *(undefined4 **)(puVar10 + -8) = puVar13;
                if (iVar4 != 0) {
                  puVar1 = puVar10 + -1;
                  unaff_r8 = 1;
                  do {
                    func_0x00e97d5c(puVar1,0x17);
                    iVar4 = (*(code *)**(undefined4 **)((int)puVar10 - 4))
                                      (*(undefined4 *)(puVar10 + -1));
                    if (iVar4 <= unaff_r8) goto LAB_000fd4cc;
                    pcVar2 = pcVar6;
                    puVar3 = puVar1;
                    if (*(int *)(pcVar6 + 8) == 0) goto LAB_000fd538;
                    func_0x00e97d5c(puVar1,0x15);
                    uVar18 = (*(code *)**(undefined4 **)((int)puVar10 - 4))
                                       (*(undefined4 *)(puVar10 + -1),unaff_r8);
                    puVar13 = *(undefined4 **)((int)puVar10 - 0x3c);
                    iVar4 = func_0x000ee34c(uVar18,*puVar13);
                    if ((iVar4 == 0) ||
                       (iVar4 = func_0x000ee34c(uVar18,*puVar13), *(int *)(pcVar6 + 8) == 0))
                    goto LAB_000fd538;
                    uVar20 = *(undefined4 *)(iVar4 + 0x14);
                    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar20);
                    uVar18 = *(undefined4 *)(iVar4 + 0x18);
                    uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar18);
                    func_0x00e97d5c(puVar1,0x15);
                    puVar3 = (undefined8 *)
                             (*(code *)**(undefined4 **)((int)puVar10 - 4))
                                       (*(undefined4 *)(puVar10 + -1),unaff_r8);
                    iVar4 = func_0x000ee34c(puVar3,*puVar13);
                    if (iVar4 == 0) goto LAB_000fd538;
                    iVar4 = func_0x000ee34c(puVar3,*puVar13);
                    uVar24 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    puVar3 = puVar10 + -5;
                    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                         *(undefined4 *)(iVar4 + 0x20));
                    uVar24 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x1c)),
                                            uVar24,2,0x20);
                    UnityEngine.Rect::set_x(puVar3,(int)uVar24,0);
                    uVar24 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
                    uVar24 = FloatVectorSub(unaff_d11,uVar24,2,0x20);
                    UnityEngine.Rect::set_y(puVar3,(int)uVar24,0);
                    UnityEngine.Rect::set_width(puVar3,uVar20,0);
                    UnityEngine.Rect::set_height(puVar3,uVar18,0);
                    uVar19 = *(undefined4 *)(puVar10 + -4);
                    uVar20 = *(undefined4 *)(puVar10 + -3);
                    uVar7 = *(undefined4 *)((int)puVar10 - 0x14);
                    uVar18 = *(undefined4 *)((int)puVar10 - 0xc);
                    uVar12 = *(undefined4 *)(puVar10 + -5);
                    puVar13 = *(undefined4 **)((int)puVar10 - 0x24);
                    uVar15 = *(undefined4 *)((int)puVar10 - 0x1c);
                    *(undefined4 *)(puVar10 + -0xe) = *(undefined4 *)(puVar10 + -2);
                    *(undefined4 *)((int)puVar10 - 0x6c) = uVar18;
                    *(undefined4 *)(puVar10 + -0xd) = uVar12;
                    *(undefined4 **)((int)puVar10 - 100) = puVar13;
                    *(undefined4 *)(puVar10 + -0xc) = uVar19;
                    *(undefined4 *)((int)puVar10 - 0x5c) = uVar15;
                    UISpriteSet::UnionRect(puVar10 + -7,uVar18,uVar20,uVar7);
                    unaff_r8 = unaff_r8 + 1;
                    puVar10[-3] = puVar10[-7];
                    puVar10[-2] = puVar10[-6];
                  } while (*(int *)(pcVar6 + 8) != 0);
                }
                func_0x00e899f0();
LAB_000fd4cc:
                puVar3 = puVar10 + -3;
                uVar18 = UnityEngine.Rect::get_x(puVar3,0);
                uVar20 = UnityEngine.Rect::get_width(puVar3,0);
                uVar23 = FloatVectorMult(CONCAT44(uVar20,uVar20),0x3f0000003f000000,2,0x20);
                uVar20 = UnityEngine.Rect::get_y(puVar3,0);
                uVar7 = UnityEngine.Rect::get_height(puVar3,0);
                puVar13 = *(undefined4 **)(puVar10 + -8);
                uVar24 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
                uVar23 = FloatVectorAdd(CONCAT44(uVar18,uVar18),uVar23,2);
                uVar24 = FloatVectorAdd(CONCAT44(uVar20,uVar20),uVar24,2);
                *puVar13 = (int)uVar23;
                puVar13[1] = (int)uVar24;
                return (int)uVar23;
              }
            }
          }
        }
LAB_000fd538:
        iVar4 = func_0x00e899f0();
        *(undefined4 *)((int)puVar10 - 0x74) = 0xfd53d;
        *(int **)(puVar10 + -0xf) = piVar16 + -0xb;
        *(undefined4 **)((int)puVar10 - 0x7c) = puVar13;
        *(undefined8 **)(puVar10 + -0x10) = puVar3;
        *(char **)((int)puVar10 - 0x84) = pcVar2;
        *(int *)(puVar10 + -0x11) = unaff_r8;
        iVar5 = *(int *)(iVar4 + 0x34);
        uVar18 = extraout_s0;
        if (iVar5 != 0) {
          iVar8 = 4;
          do {
            uVar11 = iVar8 - 4;
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar11) {
              return uVar18;
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              func_0x00e89b48();
              uVar18 = func_0x00e89944();
            }
            if (*(int *)(iVar5 + iVar8 * 4) != 0) {
              iVar5 = *(int *)(iVar4 + 0x34);
              if (iVar5 == 0) break;
              if (*(uint *)(iVar5 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar5 + iVar8 * 4) == 0) break;
              uVar18 = UISpriteSet::Destory();
            }
            iVar5 = *(int *)(iVar4 + 0x34);
            iVar8 = iVar8 + 1;
          } while (iVar5 != 0);
          uVar18 = func_0x00e899f0();
        }
        return uVar18;
      }
      goto LAB_001ed968;
    }
    uVar23 = CONCAT44(uVar18,iVar4);
    if (iVar4 == 0) goto LAB_001ed968;
    if (lVar22 < 0x5200000000) {
      uVar18 = 0;
      goto LAB_001ed974;
    }
  }
  iVar9 = iVar8 + -0x52;
  uVar18 = 1;
LAB_001ed974:
  uVar18 = UIImage::SetTexture((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar18,iVar9);
  return uVar18;
}



// void MakePackageUI__SetCursorTexture (MakePackageUI_o* __this, int32_t val, const MethodInfo* method);
// RVA 0x1e9910

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 MakePackageUI::SetCursorTexture(int param_1,int param_2)

{
  undefined *puVar1;
  char *pcVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *extraout_r2;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r4;
  int iVar9;
  int unaff_r5;
  undefined4 *puVar10;
  int unaff_r6;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar13;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar14;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_94 [128];
  
  uVar17 = Res2DManager::GetInstance(0,0);
  iVar7 = (int)uVar17;
  iVar11 = unaff_r6;
  if (iVar7 != 0) {
    iVar11 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar11 == 0) {
LAB_001ed968:
    uVar18 = func_0x00e899f0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  }
  else {
    if (*(uint *)(iVar11 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = param_2 + -1;
    uVar6 = *(undefined4 *)(iVar11 + 0x60);
    *(int *)(param_1 + 100) = iVar7;
    *(undefined1 *)(param_1 + 0x60) = 1;
    iVar11 = *(int *)(param_1 + 0x2c);
    uVar18 = CONCAT44(uVar6,iVar11);
    if (param_2 < 1) {
      uVar17 = uVar18;
      if (iVar11 != 0) {
        uVar6 = 0;
        puVar13 = auStack_94 + 0x84;
        puVar12 = auStack_94 + 0x8c;
        iVar11 = *(int *)(iVar11 + 0x34);
        if (iVar11 != 0) {
          if (*(int *)(iVar11 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)(iVar11 + 0x10);
          if (iVar7 != 0) {
            uVar6 = unaff_r4;
            iVar11 = unaff_r5;
            puVar12 = unaff_r7;
            puVar13 = (undefined1 *)register0x00000054;
            goto UISpriteSet_FreeSprites;
          }
        }
        unaff_lr = 0xfd1cf;
        iVar7 = func_0x00e899f0();
UISpriteSet_FreeSprites:
        *(undefined4 *)(puVar13 + -4) = unaff_lr;
        *(undefined1 **)(puVar13 + -8) = puVar12;
        if (*(int *)(iVar7 + 8) != 0) {
          func_0x00e97d5c(puVar13 + -0x10,0x1f);
          uVar6 = (*(code *)**(undefined4 **)(puVar13 + -0xc))(*(undefined4 *)(puVar13 + -0x10));
          return uVar6;
        }
        uVar17 = func_0x00e899f0();
        *(undefined4 *)(puVar13 + -0x14) = 0xfd1f3;
        *(undefined1 **)(puVar13 + -0x18) = puVar13 + -8;
        *(int *)(puVar13 + -0x1c) = unaff_r6;
        *(int *)(puVar13 + -0x20) = iVar11;
        *(undefined4 *)(puVar13 + -0x24) = uVar6;
        iVar11 = *(int *)((int)((ulonglong)uVar17 >> 0x20) + 0x34);
        if (iVar11 != 0) {
          if (*(undefined **)(iVar11 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar11 + (int)extraout_r2 * 4 + 0x10) != 0) {
            uVar6 = UISpriteSet::GetCenter((int)uVar17);
            return uVar6;
          }
        }
        uVar18 = func_0x00e899f0();
        pcVar4 = (char *)((ulonglong)uVar18 >> 0x20);
        puVar10 = (undefined4 *)uVar18;
        *(undefined4 *)(puVar13 + -0x28) = 0xfd223;
        *(undefined1 **)(puVar13 + -0x2c) = puVar13 + -0x18;
        *(int *)(puVar13 + -0x30) = iVar11;
        *(undefined **)(puVar13 + -0x34) = extraout_r2;
        *(int *)(puVar13 + -0x38) = (int)uVar17;
        *(undefined4 *)(puVar13 + -0x3c) = unaff_r11;
        *(undefined4 *)(puVar13 + -0x40) = unaff_r10;
        *(int *)(puVar13 + -0x44) = unaff_r8;
        *(undefined8 *)(puVar13 + -0x70) = unaff_d8;
        *(undefined8 *)(puVar13 + -0x68) = unaff_d9;
        *(undefined8 *)(puVar13 + -0x60) = unaff_d10;
        *(undefined8 *)(puVar13 + -0x58) = unaff_d11;
        *(undefined8 *)(puVar13 + -0x50) = unaff_d12;
        if (cRam0141ce9c == '\0') {
          uVar6 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar6;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar13 + -0x88) = 0;
        *(undefined4 *)(puVar13 + -0x84) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar13 + -0x80) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(puVar13 + -0x7c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar13 + -0x98) = 0;
        *(undefined4 *)(puVar13 + -0x94) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar13 + -0x90) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(puVar13 + -0x8c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar2 = &cRam0141ce9c;
        puVar3 = extraout_r2;
        if (*(int *)(pcVar4 + 8) != 0) {
          func_0x00e97d5c(puVar13 + -0x78,0x17);
          iVar11 = (*(code *)**(undefined4 **)(puVar13 + -0x74))(*(undefined4 *)(puVar13 + -0x78));
          if (iVar11 < 1) {
            uVar6 = UnityEngine.Vector2::get_zero(puVar10,0,0);
            return uVar6;
          }
          puVar3 = extraout_r2;
          if (*(int *)(pcVar4 + 8) != 0) {
            func_0x00e97d5c(puVar13 + -0x78,0x15);
            pcVar2 = (char *)(*(code *)**(undefined4 **)(puVar13 + -0x74))
                                       (*(undefined4 *)(puVar13 + -0x78),0);
            puVar3 = PTR_DAT_0127d8b4;
            iVar11 = func_0x000ee34c(pcVar2,*(undefined4 *)PTR_DAT_0127d8b4);
            if ((iVar11 != 0) &&
               (iVar11 = func_0x000ee34c(pcVar2,*(undefined4 *)puVar3), *(int *)(pcVar4 + 8) != 0))
            {
              uVar15 = *(undefined4 *)(iVar11 + 0x14);
              uVar17 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar15);
              uVar6 = *(undefined4 *)(iVar11 + 0x18);
              func_0x00e97d5c(puVar13 + -0x78,0x15);
              unaff_r8 = 0;
              pcVar2 = (char *)(*(code *)**(undefined4 **)(puVar13 + -0x74))
                                         (*(undefined4 *)(puVar13 + -0x78),0);
              iVar11 = func_0x000ee34c(pcVar2,*(undefined4 *)puVar3);
              if (iVar11 != 0) {
                uVar5 = *(undefined4 *)puVar3;
                *(undefined **)(puVar13 + -0xac) = puVar3;
                iVar11 = func_0x000ee34c(pcVar2,uVar5);
                uVar5 = *(undefined4 *)(iVar11 + 0x1c);
                uVar14 = *(undefined4 *)(iVar11 + 0x20);
                *(undefined4 *)(puVar13 + -0xdc) = 0;
                uVar18 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
                *(undefined4 *)(puVar13 + -0xe0) = uVar6;
                uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),
                                         0x3f0000003f000000,2,0x20);
                uVar18 = FloatVectorSub(CONCAT44(extraout_s1,uVar5),uVar18,2,0x20);
                uVar16 = FloatVectorSub(CONCAT44(extraout_s3,uVar14),uVar16,2,0x20);
                UnityEngine.Rect::_ctor((int)uVar18,puVar13 + -0x88,(int)uVar18,(int)uVar16,uVar15);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
                  *(undefined4 *)(puVar13 + -0x98) = 0;
                }
                else {
                  _memset(puVar13 + -0x98,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
                }
                iVar11 = *(int *)(pcVar4 + 8);
                *(undefined4 **)(puVar13 + -0xb0) = puVar10;
                if (iVar11 != 0) {
                  puVar1 = puVar13 + -0x78;
                  unaff_r8 = 1;
                  do {
                    func_0x00e97d5c(puVar1,0x17);
                    iVar11 = (*(code *)**(undefined4 **)(puVar13 + -0x74))
                                       (*(undefined4 *)(puVar13 + -0x78));
                    if (iVar11 <= unaff_r8) goto LAB_000fd4cc;
                    pcVar2 = pcVar4;
                    puVar3 = puVar1;
                    if (*(int *)(pcVar4 + 8) == 0) goto LAB_000fd538;
                    func_0x00e97d5c(puVar1,0x15);
                    uVar6 = (*(code *)**(undefined4 **)(puVar13 + -0x74))
                                      (*(undefined4 *)(puVar13 + -0x78),unaff_r8);
                    puVar10 = *(undefined4 **)(puVar13 + -0xac);
                    iVar11 = func_0x000ee34c(uVar6,*puVar10);
                    if ((iVar11 == 0) ||
                       (iVar11 = func_0x000ee34c(uVar6,*puVar10), *(int *)(pcVar4 + 8) == 0))
                    goto LAB_000fd538;
                    uVar15 = *(undefined4 *)(iVar11 + 0x14);
                    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar15);
                    uVar6 = *(undefined4 *)(iVar11 + 0x18);
                    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar6);
                    func_0x00e97d5c(puVar1,0x15);
                    puVar3 = (undefined *)
                             (*(code *)**(undefined4 **)(puVar13 + -0x74))
                                       (*(undefined4 *)(puVar13 + -0x78),unaff_r8);
                    iVar11 = func_0x000ee34c(puVar3,*puVar10);
                    if (iVar11 == 0) goto LAB_000fd538;
                    iVar11 = func_0x000ee34c(puVar3,*puVar10);
                    uVar18 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    puVar12 = puVar13 + -0x98;
                    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                         *(undefined4 *)(iVar11 + 0x20));
                    uVar18 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar11 + 0x1c)),
                                            uVar18,2,0x20);
                    UnityEngine.Rect::set_x(puVar12,(int)uVar18,0);
                    uVar18 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
                    uVar18 = FloatVectorSub(unaff_d11,uVar18,2,0x20);
                    UnityEngine.Rect::set_y(puVar12,(int)uVar18,0);
                    UnityEngine.Rect::set_width(puVar12,uVar15,0);
                    UnityEngine.Rect::set_height(puVar12,uVar6,0);
                    puVar10 = *(undefined4 **)(puVar13 + -0x94);
                    *(undefined4 *)(puVar13 + -0xe0) = *(undefined4 *)(puVar13 + -0x80);
                    *(undefined4 *)(puVar13 + -0xdc) = *(undefined4 *)(puVar13 + -0x7c);
                    *(undefined4 *)(puVar13 + -0xd8) = *(undefined4 *)(puVar13 + -0x98);
                    *(undefined4 **)(puVar13 + -0xd4) = puVar10;
                    *(undefined4 *)(puVar13 + -0xd0) = *(undefined4 *)(puVar13 + -0x90);
                    *(undefined4 *)(puVar13 + -0xcc) = *(undefined4 *)(puVar13 + -0x8c);
                    UISpriteSet::UnionRect
                              (puVar13 + -0xa8,*(undefined4 *)(puVar13 + -0x7c),
                               *(undefined4 *)(puVar13 + -0x88),*(undefined4 *)(puVar13 + -0x84));
                    unaff_r8 = unaff_r8 + 1;
                    *(undefined8 *)(puVar13 + -0x88) = *(undefined8 *)(puVar13 + -0xa8);
                    *(undefined8 *)(puVar13 + -0x80) = *(undefined8 *)(puVar13 + -0xa0);
                  } while (*(int *)(pcVar4 + 8) != 0);
                }
                func_0x00e899f0();
LAB_000fd4cc:
                puVar12 = puVar13 + -0x88;
                uVar6 = UnityEngine.Rect::get_x(puVar12,0);
                uVar15 = UnityEngine.Rect::get_width(puVar12,0);
                uVar17 = FloatVectorMult(CONCAT44(uVar15,uVar15),0x3f0000003f000000,2,0x20);
                uVar15 = UnityEngine.Rect::get_y(puVar12,0);
                uVar5 = UnityEngine.Rect::get_height(puVar12,0);
                puVar10 = *(undefined4 **)(puVar13 + -0xb0);
                uVar18 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                uVar17 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar17,2);
                uVar18 = FloatVectorAdd(CONCAT44(uVar15,uVar15),uVar18,2);
                *puVar10 = (int)uVar17;
                puVar10[1] = (int)uVar18;
                return (int)uVar17;
              }
            }
          }
        }
LAB_000fd538:
        iVar11 = func_0x00e899f0();
        *(undefined4 *)(puVar13 + -0xe4) = 0xfd53d;
        *(undefined1 **)(puVar13 + -0xe8) = puVar13 + -0x2c;
        *(undefined4 **)(puVar13 + -0xec) = puVar10;
        *(undefined **)(puVar13 + -0xf0) = puVar3;
        *(char **)(puVar13 + -0xf4) = pcVar2;
        *(int *)(puVar13 + -0xf8) = unaff_r8;
        iVar7 = *(int *)(iVar11 + 0x34);
        uVar6 = extraout_s0;
        if (iVar7 != 0) {
          iVar9 = 4;
          do {
            uVar8 = iVar9 - 4;
            if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar8) {
              return uVar6;
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar8) {
              func_0x00e89b48();
              uVar6 = func_0x00e89944();
            }
            if (*(int *)(iVar7 + iVar9 * 4) != 0) {
              iVar7 = *(int *)(iVar11 + 0x34);
              if (iVar7 == 0) break;
              if (*(uint *)(iVar7 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar7 + iVar9 * 4) == 0) break;
              uVar6 = UISpriteSet::Destory();
            }
            iVar7 = *(int *)(iVar11 + 0x34);
            iVar9 = iVar9 + 1;
          } while (iVar7 != 0);
          uVar6 = func_0x00e899f0();
        }
        return uVar6;
      }
      goto LAB_001ed968;
    }
    uVar17 = CONCAT44(uVar6,iVar11);
    if (iVar11 == 0) goto LAB_001ed968;
    if (param_2 < 0x52) {
      uVar6 = 0;
      goto LAB_001ed974;
    }
  }
  iVar7 = param_2 + -0x52;
  uVar6 = 1;
LAB_001ed974:
  uVar6 = UIImage::SetTexture((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar6,iVar7);
  return uVar6;
}



// bool MakePackageUI__Update (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e997c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * MakePackageUI::Update(int param_1)

{
  byte bVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined1 uVar17;
  int extraout_r1;
  int extraout_r1_00;
  int iVar18;
  int *piVar19;
  int *extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 uVar20;
  int *extraout_r2_04;
  int *extraout_r3;
  undefined4 uVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined8 *puVar25;
  int *piVar26;
  int *piVar27;
  int *unaff_r6;
  uint uVar28;
  int *****pppppiVar29;
  uint uVar30;
  int *unaff_r10;
  int *unaff_r11;
  int *extraout_r12;
  undefined8 **ppuVar31;
  int iVar32;
  bool bVar33;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar34;
  undefined8 unaff_d12;
  undefined8 uVar35;
  undefined8 uVar36;
  ulonglong uVar37;
  undefined8 uVar38;
  undefined8 *puStack_218;
  int *piStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  int iStack_204;
  int ****ppppiStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  int ***pppiStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  int **ppiStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  int *piStack_1cc;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  int *piStack_194;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [4];
  undefined8 uStack_174;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  undefined1 auStack_e4 [4];
  int *piStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int **ppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (cRam0141e414 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar5;
    cRam0141e414 = '\x01';
  }
  if (*(char *)(param_1 + 0x38) == '\x02') {
    UpdateDescription(param_1);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_38 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_38 != 0) {
      unaff_r11 = (int *)(iStack_38 + 0x2c);
      uVar30 = 0;
      do {
        if ((int)*(uint *)(iStack_38 + 0xc) <= (int)uVar30) {
          return (int *)0x0;
        }
        if (*(uint *)(iStack_38 + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(param_1 + 8) == 0) break;
        iStack_24 = unaff_r11[-7];
        iStack_28 = unaff_r11[-6];
        iStack_2c = unaff_r11[-5];
        iStack_30 = unaff_r11[-2];
        iStack_34 = *unaff_r11;
        unaff_r10 = (int *)unaff_r11[-4];
        iVar22 = unaff_r11[-3];
        unaff_r6 = (int *)unaff_r11[-1];
        iVar6 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),0,0);
        if (iVar6 == 1) {
          iVar7 = *(int *)(param_1 + 8);
          iVar6 = 0;
          if (iVar7 != 0) {
            iVar6 = *(int *)(iVar7 + 0x24);
          }
          if (iVar7 == 0 || iVar6 == 0) break;
          iStack_48 = iStack_30;
          iStack_40 = iStack_34;
          uStack_3c = 0;
          piStack_50 = unaff_r10;
          iStack_4c = iVar22;
          piStack_44 = unaff_r6;
          UIManager::HandleInput(iVar6,iStack_24,iStack_28,iStack_2c);
        }
        unaff_r11 = unaff_r11 + 8;
        uVar30 = uVar30 + 1;
      } while( true );
    }
  }
  else {
    if (*(char *)(param_1 + 0x38) != '\0') {
      return (int *)0x0;
    }
    *(undefined1 *)(param_1 + 0x38) = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if (iVar6 != 0) {
      uVar5 = GameApp::GetUserState(iVar6,0);
      *(undefined4 *)(param_1 + 0xc) = uVar5;
      Create(param_1);
      return (int *)0x0;
    }
  }
  iStack_fc = func_0x00e899f0();
  uStack_54 = 0x1edae3;
  puStack_bc = (undefined1 *)&iStack_1d0;
  piVar26 = (int *)(uint)bRam0141e418;
  iStack_c8 = _DAT_001ee960 + 0x1edb20;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (_DAT_001ee964 | 1) + 0x1edb34;
  ppiStack_c4 = &piStack_58;
  piStack_58 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_e4);
  if (piVar26 == (int *)0x0) {
    unaff_r6 = (int *)0xffffffff;
    piStack_e0 = (int *)0xffffffff;
    piVar26 = (int *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4b2);
    *(undefined4 *)PTR_DAT_0127f0a4 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4b5);
    *(undefined4 *)PTR_DAT_0127f0b0 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4b6);
    *(undefined4 *)PTR_DAT_0127f0b4 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4b7);
    *(undefined4 *)PTR_DAT_0127f0b8 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x447);
    *(undefined4 *)PTR_DAT_0127ea8c = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4b8);
    *(undefined4 *)PTR_DAT_0127f0bc = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4b9);
    *(undefined4 *)PTR_DAT_0127f0c0 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4ba);
    *(undefined4 *)PTR_DAT_0127f0c4 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    piStack_e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x84);
    bRam0141e418 = 1;
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
  }
  puVar25 = &uStack_114;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_10c = 0;
  uStack_128 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_13c = 0;
  uStack_140 = 0;
  if (*(char *)(iStack_fc + 0x60) == '\0') {
LAB_001eeefc:
    piVar26 = (int *)__Unwind_SjLj_Unregister(auStack_e4);
    return piVar26;
  }
  piStack_e0 = (int *)0xffffffff;
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = *(int *)(iVar6 + 0x1c);
    piVar19 = unaff_r10;
    if (iVar6 == 0) goto LAB_001ef140;
    if (*(uint *)(iVar6 + 0xc) < 0xd) {
      piStack_e0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_e0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r10 = (int *)PTR_DAT_0127c380;
    unaff_r11 = *(int **)(iVar6 + 0x40);
    iVar6 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar6 = *unaff_r10;
    }
    piVar23 = (int *)0x0;
    piVar26 = (int *)0xffffffff;
    piStack_f8 = (int *)**(undefined4 **)(iVar6 + 0x50);
    do {
      unaff_r6 = *(int **)(iStack_fc + 0x4c);
      piVar19 = unaff_r10;
      if (unaff_r6 == (int *)0x0) goto LAB_001ef140;
      if ((int *)unaff_r6[3] <= piVar23) {
        piStack_e0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_e0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      if (((*(byte *)(*unaff_r10 + 0xad) & 1) != 0) && (*(int *)(*unaff_r10 + 0x60) == 0)) {
        piStack_e0 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6[(int)(piVar23 + 1)] == 0) goto LAB_001ef140;
      piStack_e0 = (int *)0xffffffff;
      FrUIText::SetText(unaff_r6[(int)(piVar23 + 1)],**(undefined4 **)(*unaff_r10 + 0x50),0);
      piVar23 = (int *)((int)piVar23 + 1);
    } while ((int)piVar23 < 4);
    piVar8 = *(int **)(iStack_fc + 100);
    if (0x50 < (int)piVar8) {
      piVar23 = (int *)0x0;
      piVar26 = (int *)0xffffffff;
      do {
        unaff_r6 = (int *)0x0;
        do {
          piVar8 = *(int **)(iStack_fc + 0x58);
          iVar6 = 0;
          if (piVar8 != (int *)0x0) {
            iVar6 = *(int *)((int)piVar8 +
                            (int)((int)piVar23 * *(int *)(piVar8[2] + 8) + (int)unaff_r6) *
                            *(int *)(*piVar8 + 0x80) + 0x10);
          }
          if (piVar8 == (int *)0x0 || iVar6 == 0) goto LAB_001ef140;
          piStack_e0 = (int *)0xffffffff;
          UIControl::set_Visible(iVar6,0,0);
          unaff_r6 = (int *)((int)unaff_r6 + 1);
        } while ((int)unaff_r6 < 7);
        piVar23 = (int *)((int)piVar23 + 1);
      } while ((int)piVar23 < 2);
      if (*(int *)(iStack_fc + 0x50) == 0) goto LAB_001ef140;
      unaff_r6 = (int *)0xffffffff;
      piStack_194 = unaff_r10;
      piStack_e0 = (int *)0xffffffff;
      piVar26 = (int *)0x0;
      UIControl::set_Visible(*(int *)(iStack_fc + 0x50),0,0);
      if (unaff_r11 == (int *)0x0) goto LAB_001ef100;
      piStack_e0 = (int *)0xffffffff;
      iStack_1d0 = 3;
      piStack_1cc = (int *)0x0;
      UnitUI::GetModulePositionRect(auStack_150,unaff_r11,0,0);
      uStack_114 = auStack_150._0_8_;
      uStack_10c = auStack_150._8_8_;
      iVar22 = *(int *)(iStack_fc + 0x5c);
      piStack_e0 = (int *)0xffffffff;
      unaff_r10 = (int *)UnityEngine.Rect::get_x(puVar25,0);
      piStack_e0 = (int *)0xffffffff;
      unaff_r11 = (int *)UnityEngine.Rect::get_y(puVar25,0);
      piStack_e0 = (int *)0xffffffff;
      piVar26 = (int *)UnityEngine.Rect::get_width(puVar25,0);
      piStack_e0 = (int *)0xffffffff;
      iVar6 = UnityEngine.Rect::get_height(puVar25,0);
      piVar19 = unaff_r10;
      if (iVar22 == 0) goto LAB_001ef140;
      piStack_e0 = (int *)0xffffffff;
      piStack_1cc = (int *)0x0;
      iStack_1d0 = iVar6;
      UIDialog::SetTextShowRect(iVar6,iVar22,unaff_r10,unaff_r11,piVar26);
      iVar6 = *(int *)(iStack_fc + 0x6c);
      piVar23 = (int *)0x0;
      if (iVar6 == 0) goto LAB_001ef100;
      piVar26 = (int *)(*(int *)(iStack_fc + 100) + -0x51);
      if (*(int **)(iVar6 + 0xc) <= piVar26) {
        piStack_e0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_e0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      unaff_r6 = (int *)0xffffffff;
      piVar23 = *(int **)(iVar6 + (int)piVar26 * 4 + 0x10);
      if (*(int *)(iStack_fc + 0xc) == 0) goto LAB_001ef140;
      unaff_r6 = (int *)0xffffffff;
      piStack_e0 = (int *)0xffffffff;
      iVar6 = UserState::GetItem(*(int *)(iStack_fc + 0xc),0);
      if (iVar6 == 0) goto LAB_001ef100;
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_104,0x1f);
      piStack_e0 = (int *)0xffffffff;
      iStack_f4 = (*(code *)*puStack_100)(uStack_104,piVar26);
      if (iStack_f4 == 0) goto LAB_001ef140;
      piVar26 = (int *)0xffffffff;
      piStack_e0 = (int *)0xffffffff;
      piStack_f0 = (int *)Item::get_Name(iStack_f4,0);
      if (*(int *)(iStack_f4 + 8) == 0) goto LAB_001ef106;
      piStack_e0 = (int *)0xffffffff;
      iVar6 = ItemEffect::GetEffect(*(int *)(iStack_f4 + 8),0);
      if (iVar6 == 0) goto LAB_001ef140;
      piStack_e0 = (int *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_160,iVar6,*(undefined4 *)PTR_DAT_0127edec);
      uStack_124 = uStack_160;
      uStack_120 = uStack_15c;
      uStack_11c = uStack_158;
      uStack_118 = uStack_154;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_001ee450);
      piStack_19c = (int *)PTR_DAT_0127ed24;
      piStack_1a4 = (int *)PTR_DAT_0127ed44;
      puStack_1b8 = (undefined4 *)PTR_DAT_0127f09c;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127c378;
      puStack_1b4 = (undefined4 *)PTR_DAT_0127f0cc;
      piStack_1a0 = (int *)PTR_DAT_0127ccd8;
      piStack_1ac = (int *)PTR_DAT_0127ca98;
      while( true ) {
        piStack_e0 = (int *)0x16;
        piStack_ec = piVar23;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_124,*piStack_19c);
        piVar23 = piStack_ec;
        if (iVar6 != 1) break;
        piStack_e0 = (int *)0x17;
        piStack_198 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStack_124,*piStack_1a4);
        iVar6 = *piStack_194;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          piStack_e0 = (int *)0x1;
          func_0x00e97f1c();
          iVar6 = *piStack_194;
        }
        uVar5 = **(undefined4 **)(iVar6 + 0x50);
        iVar6 = iStack_f4;
        if (piStack_198 == (int *)0x0) {
          piStack_e8 = piStack_ec;
          piStack_e0 = (int *)0x2;
          iVar6 = func_0x00e899f0();
          uVar5 = extraout_r2;
        }
        iVar6 = *(int *)(iVar6 + 8);
        piStack_1a8 = (int *)uVar5;
        if (iVar6 == 0) {
          piStack_e8 = piStack_ec;
          piStack_e0 = (int *)0x3;
          iVar6 = func_0x00e899f0();
        }
        piStack_e0 = (int *)0x4;
        iVar6 = ItemEffect::HasSign(iVar6,*(undefined4 *)((int)piStack_198 + 8),0);
        if ((iVar6 == 1) && (0.0 < *(float *)((int)piStack_198 + 0xc))) {
          if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) && (*(int *)(*piStack_194 + 0x60) == 0)) {
            piStack_e0 = (int *)0x5;
            func_0x00e97f1c();
          }
          piStack_e0 = (int *)0x6;
          piStack_1a8 = (int *)System.String::Concat(0,piStack_1a8,*puStack_1b8,0);
        }
        iVar6 = *(int *)(iStack_f4 + 8);
        if (iVar6 == 0) {
          piStack_e8 = piStack_ec;
          piStack_e0 = (int *)0x7;
          iVar6 = func_0x00e899f0();
        }
        piStack_e0 = (int *)0x8;
        iVar6 = ItemEffect::IsPercetage(iVar6,*(undefined4 *)((int)piStack_198 + 8),0);
        uVar5 = *(undefined4 *)((int)piStack_198 + 0xc);
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5);
        if (iVar6 == 1) {
          uVar36 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
          uStack_164 = (undefined4)uVar36;
          piStack_e0 = (int *)0x9;
          iVar6 = func_0x00e91990(uStack_164,*puStack_1b0,&uStack_164);
          if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) && (*(int *)(*piStack_194 + 0x60) == 0)) {
            piStack_e0 = (int *)0xa;
            iStack_1bc = iVar6;
            func_0x00e97f1c();
            iVar6 = iStack_1bc;
          }
          piStack_e0 = (int *)0xb;
          iStack_1d0 = 0;
          piStack_1a8 = (int *)System.String::Concat(0,piStack_1a8,iVar6,*puStack_1b4);
        }
        else {
          if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
            piStack_e0 = (int *)0xc;
            func_0x00e97f1c();
          }
          piStack_e0 = (int *)0xd;
          iVar6 = System.Convert::ToString(0,uVar5,0);
          if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) && (*(int *)(*piStack_194 + 0x60) == 0)) {
            piStack_e0 = (int *)0xe;
            iStack_1bc = iVar6;
            func_0x00e97f1c();
            iVar6 = iStack_1bc;
          }
          piStack_e0 = (int *)0xf;
          piStack_1a8 = (int *)System.String::Concat(0,piStack_1a8,iVar6,0);
        }
        iVar6 = *piStack_1a0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          piStack_e0 = (int *)0x10;
          func_0x00e97f1c();
          iVar6 = *piStack_1a0;
        }
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x2a4);
        if (iVar6 == 0) {
          piStack_e8 = piStack_ec;
          piStack_e0 = (int *)0x11;
          func_0x00e899f0();
          iVar6 = extraout_r1;
        }
        piStack_198 = *(int **)((int)piStack_198 + 8);
        if (*(int **)(iVar6 + 0xc) <= piStack_198) {
          piStack_e0 = (int *)0x12;
          iStack_1bc = iVar6;
          func_0x00e89b48();
          piStack_e0 = (int *)0x13;
          func_0x00e89944();
          iVar6 = iStack_1bc;
        }
        if (piStack_ec == (int *)0x0) {
          piStack_e8 = (int *)0x0;
          piStack_e0 = (int *)0x14;
          func_0x00e899f0();
          iVar6 = extraout_r1_00;
        }
        piStack_e0 = (int *)0x15;
        piVar23 = (int *)System.String::Replace
                                   (piStack_ec,*(undefined4 *)(iVar6 + (int)piStack_198 * 4 + 0x10),
                                    piStack_1a8,0);
      }
      puVar25 = (undefined8 *)0x0;
      unaff_r10 = (int *)0x1;
      uStack_174 = CONCAT44(uStack_120,uStack_124);
      auVar2._8_4_ = uStack_11c;
      auVar2._0_8_ = uStack_174;
      auVar2._12_4_ = uStack_118;
      piVar26 = (int *)0xffffffff;
      uStack_16c = auVar2._8_8_;
      piStack_e0 = (int *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed64);
      if (iVar6 == 0) goto LAB_001ef106;
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_104,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_e0 = (int *)0xffffffff;
      (*(code *)*puStack_100)(uStack_104);
      unaff_r10 = piStack_194;
      iVar6 = *piStack_1a0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        piStack_e0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar6 = *piStack_1a0;
      }
      piVar26 = (int *)0xffffffff;
      puVar25 = *(undefined8 **)(*(int *)(iVar6 + 0x50) + 0x2a8);
      piStack_e0 = (int *)0xffffffff;
      unaff_r6 = (int *)Item::get_Duration(iStack_f4,0);
      if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
        piStack_e0 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_e0 = (int *)0xffffffff;
      uVar5 = System.Convert::ToString(0,unaff_r6,0);
      piVar19 = unaff_r10;
      if (piVar23 == (int *)0x0) goto LAB_001ef140;
      piStack_e0 = (int *)0xffffffff;
      piVar23 = (int *)System.String::Replace(piVar23,puVar25,uVar5,0);
      unaff_r6 = piStack_f0;
      unaff_r11 = piStack_f8;
      goto LAB_001eedec;
    }
    if ((int)piVar8 < 0) {
      iVar6 = 0;
      piVar26 = (int *)0xffffffff;
      do {
        unaff_r6 = (int *)0x0;
        do {
          piVar23 = *(int **)(iStack_fc + 0x58);
          iVar22 = 0;
          if (piVar23 != (int *)0x0) {
            iVar22 = *(int *)((int)piVar23 +
                             (int)(iVar6 * *(int *)(piVar23[2] + 8) + (int)unaff_r6) *
                             *(int *)(*piVar23 + 0x80) + 0x10);
          }
          if (piVar23 == (int *)0x0 || iVar22 == 0) goto LAB_001ef140;
          piStack_e0 = (int *)0xffffffff;
          UIControl::set_Visible(iVar22,0,0);
          unaff_r6 = (int *)((int)unaff_r6 + 1);
        } while ((int)unaff_r6 < 7);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      if (*(int *)(iStack_fc + 0x50) == 0) goto LAB_001ef140;
      piStack_e0 = (int *)0xffffffff;
      UIControl::set_Visible(*(int *)(iStack_fc + 0x50),0,0);
      piVar23 = piStack_f8;
      unaff_r6 = piStack_f8;
      unaff_r11 = piStack_f8;
      goto LAB_001eedec;
    }
    piStack_1a0 = piVar8;
    if (*(int *)(iStack_fc + 0xc) == 0) goto LAB_001ef140;
    piVar26 = (int *)0xffffffff;
    piStack_e0 = (int *)0xffffffff;
    piStack_19c = unaff_r11;
    iVar6 = UserState::GetWeapons(*(int *)(iStack_fc + 0xc),0);
    if (iVar6 == 0) goto LAB_001ef106;
    uVar5 = *(undefined4 *)(iStack_fc + 100);
    piStack_e0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_104,0x1f);
    piStack_e0 = (int *)0xffffffff;
    unaff_r11 = (int *)(*(code *)*puStack_100)(uStack_104,uVar5);
    if (unaff_r11 == (int *)0x0) goto LAB_001ef140;
    piStack_e0 = (int *)0xffffffff;
    piStack_1a4 = (int *)Weapon::get_Name(unaff_r11,0);
    if (*(int *)(iStack_fc + 0x50) != 0) {
      piStack_e0 = (int *)0xffffffff;
      UIControl::set_Visible(*(int *)(iStack_fc + 0x50),1,0);
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_104,6,unaff_r11);
      piStack_e0 = (int *)0xffffffff;
      iVar6 = (*(code *)*puStack_100)(uStack_104);
      if (iVar6 == 7) {
        iVar6 = *(int *)(iStack_fc + 0x50);
      }
      else {
        piStack_e0 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_104,6,unaff_r11);
        piStack_e0 = (int *)0xffffffff;
        iVar6 = (*(code *)*puStack_100)(uStack_104);
        if (iVar6 != 5) {
          piStack_e0 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_104,6,unaff_r11);
          piStack_e0 = (int *)0xffffffff;
          iVar6 = (*(code *)*puStack_100)(uStack_104);
          if (iVar6 != 8) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e97d5c(&uStack_104,6,unaff_r11);
            piStack_e0 = (int *)0xffffffff;
            iVar6 = (*(code *)*puStack_100)(uStack_104);
            if (iVar6 != 0xf) {
              piStack_e0 = (int *)0xffffffff;
              func_0x00e97d5c(&uStack_104,6,unaff_r11);
              piStack_e0 = (int *)0xffffffff;
              iVar6 = (*(code *)*puStack_100)(uStack_104);
              if (iVar6 != 3) {
                piStack_e0 = (int *)0xffffffff;
                func_0x00e97d5c(&uStack_104,6,unaff_r11);
                piStack_e0 = (int *)0xffffffff;
                iVar6 = (*(code *)*puStack_100)(uStack_104);
                if (iVar6 != 4) {
                  piStack_e0 = (int *)0xffffffff;
                  func_0x00e97d5c(&uStack_104,6,unaff_r11);
                  piStack_e0 = (int *)0xffffffff;
                  iVar6 = (*(code *)*puStack_100)(uStack_104);
                  if (iVar6 != 0x18) {
                    piStack_e0 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_104,6,unaff_r11);
                    piStack_e0 = (int *)0xffffffff;
                    iVar6 = (*(code *)*puStack_100)(uStack_104);
                    if (iVar6 != 9) {
                      piStack_e0 = (int *)0xffffffff;
                      func_0x00e97d5c(&uStack_104,6,unaff_r11);
                      piStack_e0 = (int *)0xffffffff;
                      iVar6 = (*(code *)*puStack_100)(uStack_104);
                      if (iVar6 != 10) {
                        piStack_e0 = (int *)0xffffffff;
                        func_0x00e97d5c(&uStack_104,6,unaff_r11);
                        piStack_e0 = (int *)0xffffffff;
                        iVar6 = (*(code *)*puStack_100)(uStack_104);
                        if (iVar6 != 0xe) {
                          piStack_e0 = (int *)0xffffffff;
                          func_0x00e97d5c(&uStack_104,6,unaff_r11);
                          piStack_e0 = (int *)0xffffffff;
                          iVar6 = (*(code *)*puStack_100)(uStack_104);
                          if (iVar6 != 0xd) {
                            piStack_e0 = (int *)0xffffffff;
                            func_0x00e97d5c(&uStack_104,6,unaff_r11);
                            piStack_e0 = (int *)0xffffffff;
                            iVar6 = (*(code *)*puStack_100)(uStack_104);
                            if (iVar6 != 0x2a) {
                              piStack_e0 = (int *)0xffffffff;
                              func_0x00e97d5c(&uStack_104,6,unaff_r11);
                              piStack_e0 = (int *)0xffffffff;
                              iVar6 = (*(code *)*puStack_100)(uStack_104);
                              if (iVar6 != 0x2b) {
                                piStack_e0 = (int *)0xffffffff;
                                func_0x00e97d5c(&uStack_104,6,unaff_r11);
                                piStack_e0 = (int *)0xffffffff;
                                iVar6 = (*(code *)*puStack_100)(uStack_104);
                                if (iVar6 != 0xc) {
                                  piStack_e0 = (int *)0xffffffff;
                                  func_0x00e97d5c(&uStack_104,6,unaff_r11);
                                  piStack_e0 = (int *)0xffffffff;
                                  iVar6 = (*(code *)*puStack_100)(uStack_104);
                                  if (iVar6 != 0x10) {
                                    piStack_e0 = (int *)0xffffffff;
                                    func_0x00e97d5c(&uStack_104,6,unaff_r11);
                                    piStack_e0 = (int *)0xffffffff;
                                    iVar6 = (*(code *)*puStack_100)(uStack_104);
                                    if (iVar6 != 0x11) {
                                      piStack_e0 = (int *)0xffffffff;
                                      func_0x00e97d5c(&uStack_104,6,unaff_r11);
                                      piStack_e0 = (int *)0xffffffff;
                                      iVar6 = (*(code *)*puStack_100)(uStack_104);
                                      if (iVar6 != 0x12) {
                                        piVar23 = (int *)0xffffffff;
                                        piStack_e0 = (int *)0xffffffff;
                                        func_0x00e97d5c(&uStack_104,6,unaff_r11);
                                        piStack_e0 = (int *)0xffffffff;
                                        iVar6 = (*(code *)*puStack_100)(uStack_104);
                                        if (iVar6 != 0x29) goto LAB_001ef10c;
                                      }
                                    }
                                    iVar6 = *(int *)(iStack_fc + 0x50);
                                    goto joined_r0x001edf5e;
                                  }
                                }
                                iVar6 = *(int *)(iStack_fc + 0x50);
                                goto joined_r0x001edf5e;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              iVar6 = *(int *)(iStack_fc + 0x50);
              goto joined_r0x001edf5e;
            }
          }
        }
        iVar6 = *(int *)(iStack_fc + 0x50);
      }
joined_r0x001edf5e:
      piVar19 = unaff_r10;
      if (iVar6 == 0) goto LAB_001ef140;
      do {
        piStack_e0 = (int *)0xffffffff;
        iStack_1d0 = 0;
        UIImage::SetTexture(iVar6,piStack_19c,1);
        piVar26 = (int *)0xffffffff;
        piStack_e0 = (int *)0xffffffff;
        auStack_178[0] = Weapon::get_Level(unaff_r11,0);
        piStack_e0 = (int *)0xffffffff;
        uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_178);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          piStack_e0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_e0 = (int *)0xffffffff;
        piStack_1a8 = (int *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a4,uVar5,0);
        piStack_198 = (int *)PTR_DAT_0127ccd8;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        iVar22 = *(int *)(iStack_fc + 0x48);
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          piStack_e0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar6 = *piStack_198;
        }
        if (iVar22 == 0) goto LAB_001ef140;
        iVar6 = *(int *)(iVar6 + 0x50);
        piVar26 = (int *)0xffffffff;
        unaff_r6 = (int *)0x0;
        iStack_1d0 = *(int *)(iVar6 + 0x140);
        piStack_e0 = (int *)0xffffffff;
        piStack_1cc = (int *)0x0;
        FrUIText::SetColor(iVar22,*(undefined4 *)(iVar6 + 0x134),*(undefined4 *)(iVar6 + 0x138),
                           *(undefined4 *)(iVar6 + 0x13c));
        while( true ) {
          piStack_e0 = (int *)0xffffffff;
          iVar6 = Weapon::get_Level(unaff_r11,0);
          if (iVar6 + -1 <= (int)unaff_r6) break;
          piVar23 = *(int **)(iStack_fc + 0x58);
          iVar6 = 0;
          if (piVar23 != (int *)0x0) {
            iVar6 = *(int *)((int)piVar23 + *(int *)(*piVar23 + 0x80) * (int)unaff_r6 + 0x10);
          }
          if (piVar23 == (int *)0x0 || iVar6 == 0) goto LAB_001ef140;
          piStack_e0 = (int *)0xffffffff;
          UIControl::set_Visible(iVar6,0,0);
          piVar23 = *(int **)(iStack_fc + 0x58);
          iVar6 = 0;
          if (piVar23 != (int *)0x0) {
            iVar6 = *(int *)((int)piVar23 +
                            (int)(*(int *)(piVar23[2] + 8) + (int)unaff_r6) *
                            *(int *)(*piVar23 + 0x80) + 0x10);
          }
          if (piVar23 == (int *)0x0 || iVar6 == 0) goto LAB_001ef140;
          piStack_e0 = (int *)0xffffffff;
          UIControl::set_Visible(iVar6,1,0);
          unaff_r6 = (int *)((int)unaff_r6 + 1);
        }
        piStack_e0 = (int *)0xffffffff;
        uVar30 = Weapon::get_Level(unaff_r11,0);
        if (uVar30 < 8) {
          piVar26 = (int *)(uVar30 - 1);
          do {
            piVar23 = *(int **)(iStack_fc + 0x58);
            iVar6 = 0;
            if (piVar23 != (int *)0x0) {
              iVar6 = *(int *)((int)piVar23 + *(int *)(*piVar23 + 0x80) * (int)piVar26 + 0x10);
            }
            if (piVar23 == (int *)0x0 || iVar6 == 0) goto LAB_001ef140;
            piStack_e0 = (int *)0xffffffff;
            UIControl::set_Visible(iVar6,1,0);
            piVar23 = *(int **)(iStack_fc + 0x58);
            iVar6 = 0;
            if (piVar23 != (int *)0x0) {
              iVar6 = *(int *)((int)piVar23 +
                              (int)(*(int *)(piVar23[2] + 8) + (int)piVar26) *
                              *(int *)(*piVar23 + 0x80) + 0x10);
            }
            if (piVar23 == (int *)0x0 || iVar6 == 0) goto LAB_001ef140;
            piStack_e0 = (int *)0xffffffff;
            UIControl::set_Visible(iVar6,0,0);
            piVar26 = (int *)((int)piVar26 + 1);
          } while ((int)piVar26 < 7);
        }
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          piStack_e0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_e0 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_104,0xe,unaff_r11);
        piStack_e0 = (int *)0xffffffff;
        uVar5 = (*(code *)*puStack_100)(uStack_104);
        uVar36 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
        uStack_128 = (undefined4)uVar36;
        piStack_e0 = (int *)0xffffffff;
        puVar25 = (undefined8 *)System.Int32::ToString(uStack_128,&uStack_128,0);
        piStack_e0 = (int *)0xffffffff;
        iVar6 = Weapon::get_Level(unaff_r11,0);
        puVar4 = PTR_DAT_0127cb44;
        iVar22 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          piStack_e0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar22 = *(int *)puVar4;
        }
        unaff_r10 = piVar19;
        if (iVar6 < *(int *)(*(int *)(iVar22 + 0x50) + 0x84)) {
          piVar26 = (int *)0xffffffff;
          uVar5 = *(undefined4 *)PTR_DAT_0127c370;
          piStack_e0 = (int *)0xffffffff;
          func_0x00e87108(uVar5);
          piStack_e0 = (int *)0xffffffff;
          piVar8 = (int *)func_0x00e860a0(uVar5,4);
          piVar23 = (int *)0x0;
          if (piVar8 == (int *)0x0) goto LAB_001ef106;
          if (piVar8[3] == 0) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          if (puVar25 != (undefined8 *)0x0) {
            piVar26 = (int *)0xffffffff;
            piStack_e0 = (int *)0xffffffff;
            iVar6 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*(undefined4 *)puVar25);
            if (iVar6 == 0) goto LAB_001ef1b2;
          }
          piVar8[4] = (int)puVar25;
          if ((uint)piVar8[3] < 2) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          piVar26 = (int *)PTR_DAT_0127f0b0;
          if (*(undefined4 **)PTR_DAT_0127f0b0 == (undefined4 *)0x0) {
            iVar6 = 0;
          }
          else {
            unaff_r6 = (int *)0xffffffff;
            piStack_e0 = (int *)0xffffffff;
            iVar6 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127f0b0);
            if (iVar6 != 1) goto LAB_001ef190;
            iVar6 = *piVar26;
          }
          piVar8[5] = iVar6;
          piStack_e0 = (int *)0xffffffff;
          iVar6 = Weapon::get_Level(unaff_r11,0);
          piStack_e0 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_104,0xf,unaff_r11);
          piStack_e0 = (int *)0xffffffff;
          uVar5 = (*(code *)*puStack_100)(uStack_104,iVar6 + 1);
          uVar36 = FixedToFP(CONCAT44(extraout_s1,uStack_128),0,0,0,0x20);
          uVar36 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar36,2,0x20);
          uVar36 = FPToFixed(uVar36,0,0,3,0x20);
          uStack_17c = (undefined4)uVar36;
          piStack_e0 = (int *)0xffffffff;
          piVar26 = (int *)func_0x00e91990(uStack_17c,*(undefined4 *)PTR_DAT_0127c318,&uStack_17c);
          if ((uint)piVar8[3] < 3) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          if (piVar26 != (int *)0x0) {
            unaff_r6 = (int *)0xffffffff;
            piStack_e0 = (int *)0xffffffff;
            iVar6 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*piVar26);
            if (iVar6 == 0) goto LAB_001ef190;
          }
          piVar8[6] = (int)piVar26;
          if ((uint)piVar8[3] < 4) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          piVar26 = (int *)PTR_DAT_0127d91c;
          if (*(undefined4 **)PTR_DAT_0127d91c == (undefined4 *)0x0) {
            iVar6 = 0;
          }
          else {
            unaff_r6 = (int *)0xffffffff;
            piStack_e0 = (int *)0xffffffff;
            iVar6 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127d91c);
            if (iVar6 != 1) goto LAB_001ef190;
            iVar6 = *piVar26;
          }
          piVar8[7] = iVar6;
          if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_e0 = (int *)0xffffffff;
          puVar25 = (undefined8 *)System.String::Concat(0,piVar8,0);
        }
        iVar6 = *piStack_198;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          piStack_e0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar6 = *piStack_198;
        }
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x294);
        piStack_e0 = (int *)0xffffffff;
        piVar23 = (int *)Weapon::get_GunID(unaff_r11,0);
        piVar26 = (int *)0x0;
        if (iVar6 == 0) {
LAB_001ef100:
          unaff_r6 = (int *)0xffffffff;
          piStack_e0 = (int *)0xffffffff;
          func_0x00e899f0();
LAB_001ef106:
          piStack_e0 = piVar26;
          func_0x00e899f0();
LAB_001ef10c:
          piStack_e0 = piVar23;
          func_0x00e97d5c(&uStack_104,6,unaff_r11);
          piStack_e0 = piVar23;
          iVar6 = (*(code *)*puStack_100)(uStack_104);
          if (iVar6 == 0x14) goto code_r0x001ef126;
        }
        else {
          if (*(int **)(iVar6 + 0xc) <= piVar23) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          piStack_194 = piVar19;
          if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_e0 = (int *)0xffffffff;
          iStack_1d0 = 0;
          unaff_r10 = (int *)System.String::Concat
                                       (0,*(undefined4 *)PTR_DAT_0127f0b4,puVar25,
                                        *(undefined4 *)(iVar6 + (int)piVar23 * 4 + 0x10));
          piVar26 = *(int **)(iStack_fc + 0x4c);
          if (piVar26 == (int *)0x0) goto LAB_001ef100;
          if (piVar26[3] == 0) {
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_e0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          unaff_r6 = *(int **)(*(int *)(*piStack_198 + 0x50) + 0x298);
          piVar19 = unaff_r10;
          if (unaff_r6 != (int *)0x0) {
            if ((uint)unaff_r6[3] < 2) {
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            puVar4 = PTR_DAT_0127f07c;
            if (piVar26[4] == 0) goto LAB_001ef140;
            iStack_1d0 = unaff_r6[9];
            piStack_1cc = (int *)unaff_r6[10];
            piVar23 = (int *)unaff_r6[0xb];
            piStack_e0 = (int *)0xffffffff;
            uStack_1c4 = 0;
            piStack_1c8 = piVar23;
            FrUIText::Set(piVar26[4],*(undefined4 *)PTR_DAT_0127f07c,unaff_r10,unaff_r6[8]);
            piStack_e0 = (int *)0xffffffff;
            uStack_180 = Weapon::get_AttackFrequency(unaff_r11,0);
            piStack_e0 = (int *)0xffffffff;
            uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_180);
            piStack_e0 = (int *)0xffffffff;
            uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127ea8c,uVar5,0);
            piStack_e0 = (int *)0xffffffff;
            unaff_r10 = (int *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0b8,uVar5,0);
            piVar26 = *(int **)(iStack_fc + 0x4c);
            puVar25 = (undefined8 *)puVar4;
            if (piVar26 == (int *)0x0) goto LAB_001ef100;
            if ((uint)piVar26[3] < 2) {
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r6 = *(int **)(*(int *)(*piStack_198 + 0x50) + 0x298);
            piVar19 = unaff_r10;
            if (unaff_r6 == (int *)0x0) goto LAB_001ef140;
            if ((uint)unaff_r6[3] < 2) {
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if (piVar26[5] == 0) goto LAB_001ef140;
            iStack_1d0 = unaff_r6[9];
            piStack_1cc = (int *)unaff_r6[10];
            piStack_1c8 = (int *)unaff_r6[0xb];
            piStack_e0 = (int *)0xffffffff;
            uStack_1c4 = 0;
            FrUIText::Set(piVar26[5],*(undefined4 *)puVar4,unaff_r10,unaff_r6[8]);
            piStack_e0 = (int *)0xffffffff;
            uStack_13c = Weapon::get_EnegyConsume(unaff_r11,0);
            piStack_e0 = (int *)0xffffffff;
            uVar5 = System.Int32::ToString(&uStack_13c,0);
            piStack_e0 = (int *)0xffffffff;
            piVar23 = (int *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0bc,uVar5,0);
            piVar26 = *(int **)(iStack_fc + 0x4c);
            if (piVar26 == (int *)0x0) goto LAB_001ef100;
            if ((uint)piVar26[3] < 3) {
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r6 = *(int **)(*(int *)(*piStack_198 + 0x50) + 0x298);
            if (unaff_r6 == (int *)0x0) goto LAB_001ef140;
            if ((uint)unaff_r6[3] < 2) {
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar8 = piVar26 + 6;
            piVar19 = piVar23;
            if (*piVar8 == 0) goto LAB_001ef140;
            iStack_1d0 = unaff_r6[9];
            piStack_1cc = (int *)unaff_r6[10];
            piVar19 = (int *)unaff_r6[0xb];
            piVar26 = (int *)0x0;
            piStack_1ac = (int *)puVar4;
            puVar25 = (undefined8 *)0xffffffff;
            piStack_e0 = (int *)0xffffffff;
            uStack_1c4 = 0;
            piStack_1c8 = piVar19;
            FrUIText::Set(*piVar8,*(undefined4 *)puVar4,piVar23,unaff_r6[8]);
            piStack_e0 = (int *)0xffffffff;
            fVar9 = (float)Weapon::GetSpeedDrag(unaff_r11,0);
            unaff_r10 = piStack_1ac;
            if (fVar9 != 0.0) {
              piStack_e0 = (int *)0xffffffff;
              uStack_140 = Weapon::GetSpeedDrag(unaff_r11,0);
              piStack_e0 = (int *)0xffffffff;
              piVar23 = (int *)System.Single::ToString(&uStack_140,0);
              if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_194 + 0x60) == 0)) {
                piStack_e0 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piVar26 = (int *)0xffffffff;
              piStack_e0 = (int *)0xffffffff;
              puVar25 = (undefined8 *)
                        System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0c0,piVar23,0);
              unaff_r6 = *(int **)(iStack_fc + 0x4c);
              if (unaff_r6 == (int *)0x0) goto LAB_001ef106;
              if ((uint)unaff_r6[3] < 4) {
                piStack_e0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_e0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              iVar6 = *piStack_198;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                piStack_e0 = (int *)0xffffffff;
                func_0x00e97f1c();
                iVar6 = *piStack_198;
              }
              piVar26 = *(int **)(*(int *)(iVar6 + 0x50) + 0x298);
              piVar19 = unaff_r10;
              if (piVar26 != (int *)0x0) {
                if ((uint)piVar26[3] < 2) {
                  piStack_e0 = (int *)0xffffffff;
                  func_0x00e89b48();
                  piStack_e0 = (int *)0xffffffff;
                  func_0x00e89944();
                }
                if (unaff_r6[7] != 0) {
                  piVar23 = piVar26 + 8;
                  iStack_1d0 = piVar26[9];
                  piVar19 = (int *)piVar26[10];
                  piVar26 = (int *)piVar26[0xb];
                  piStack_e0 = (int *)0xffffffff;
                  uStack_1c4 = 0;
                  piStack_1cc = piVar19;
                  piStack_1c8 = piVar26;
                  FrUIText::Set(unaff_r6[7],*unaff_r10,puVar25,*piVar23);
                  piVar23 = unaff_r10;
                  goto LAB_001eed28;
                }
              }
              goto LAB_001ef140;
            }
LAB_001eed28:
            unaff_r6 = piVar19;
            piVar19 = piVar23;
            if (piStack_19c == (int *)0x0) goto LAB_001ef140;
            piStack_e0 = (int *)0xffffffff;
            iStack_1d0 = 0x25;
            piStack_1cc = (int *)0x0;
            UnitUI::GetModulePositionRect(auStack_190,piStack_19c,0,0);
            unaff_r11 = (int *)&uStack_138;
            uStack_138 = auStack_190._0_8_;
            uStack_130 = auStack_190._8_8_;
            iVar22 = *(int *)(iStack_fc + 0x5c);
            piStack_e0 = (int *)0xffffffff;
            puVar25 = (undefined8 *)UnityEngine.Rect::get_x(unaff_r11,0);
            piStack_e0 = (int *)0xffffffff;
            piVar19 = (int *)UnityEngine.Rect::get_y(unaff_r11,0);
            piStack_e0 = (int *)0xffffffff;
            piVar26 = (int *)UnityEngine.Rect::get_width(unaff_r11,0);
            piStack_e0 = (int *)0xffffffff;
            iVar6 = UnityEngine.Rect::get_height(unaff_r11,0);
            piVar23 = (int *)0x0;
            unaff_r10 = piVar19;
            if (iVar22 == 0) goto LAB_001ef100;
            piStack_e0 = (int *)0xffffffff;
            piStack_1cc = (int *)0x0;
            iStack_1d0 = iVar6;
            UIDialog::SetTextShowRect(iVar6,iVar22,puVar25,piVar19,piVar26);
            unaff_r10 = piStack_194;
            piVar23 = piStack_1a0;
            unaff_r6 = piStack_1a4;
            unaff_r11 = piStack_1a8;
            iVar6 = *(int *)(iStack_fc + 0x68);
            if (iVar6 == 0) goto LAB_001ef140;
            if (*(int **)(iVar6 + 0xc) <= piStack_1a0) {
              puVar25 = (undefined8 *)0xffffffff;
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_e0 = (int *)0xffffffff;
              func_0x00e89944();
              piVar26 = piVar23;
            }
            piVar23 = *(int **)(iVar6 + (int)piVar23 * 4 + 0x10);
LAB_001eedec:
            if (((*(byte *)(*unaff_r10 + 0xad) & 1) != 0) && (*(int *)(*unaff_r10 + 0x60) == 0)) {
              piStack_e0 = (int *)0xffffffff;
              func_0x00e97f1c();
            }
            piVar19 = unaff_r10;
            if (piVar23 == (int *)0x0) goto LAB_001ef140;
            piVar26 = (int *)0xffffffff;
            piStack_e0 = (int *)0xffffffff;
            iVar6 = System.String::Replace
                              (piVar23,*(undefined4 *)PTR_DAT_0127f0c4,
                               **(undefined4 **)(*unaff_r10 + 0x50),0);
            if (iVar6 == 0) goto LAB_001ef106;
            piStack_e0 = (int *)0xffffffff;
            puVar25 = (undefined8 *)
                      System.String::Replace
                                (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,
                                 *(undefined4 *)PTR_DAT_0127c910,0);
            if (*(int *)(iStack_fc + 0x44) != 0) {
              piVar26 = (int *)0xffffffff;
              piStack_e0 = (int *)0xffffffff;
              FrUIText::SetText(*(int *)(iStack_fc + 0x44),unaff_r6,0);
              if (*(int *)(iStack_fc + 0x48) == 0) goto LAB_001ef106;
              piStack_e0 = (int *)0xffffffff;
              FrUIText::SetText(*(int *)(iStack_fc + 0x48),unaff_r11,0);
              unaff_r6 = (int *)PTR_DAT_0127ccd8;
              iVar22 = *(int *)(iStack_fc + 0x5c);
              iVar6 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                piStack_e0 = (int *)0xffffffff;
                func_0x00e97f1c();
                iVar6 = *unaff_r6;
              }
              piVar26 = (int *)0x0;
              if (iVar22 == 0) goto LAB_001ef140;
              iVar6 = *(int *)(iVar6 + 0x50);
              iStack_1d0 = *(int *)(iVar6 + 0x158);
              piStack_1cc = *(int **)(iVar6 + 0x15c);
              piStack_1c8 = *(int **)(iVar6 + 0x160);
              piStack_e0 = (int *)0xffffffff;
              uStack_1c4 = 0;
              uStack_1c0 = 0;
              UIDialog::SetText(iVar22,*(undefined4 *)PTR_DAT_0127f07c,puVar25,
                                *(undefined4 *)(iVar6 + 0x154));
              *(undefined1 *)(iStack_fc + 0x60) = 0;
              goto LAB_001eeefc;
            }
          }
LAB_001ef140:
          piStack_e0 = (int *)0xffffffff;
          func_0x00e899f0();
          unaff_r10 = piVar19;
        }
        piStack_e0 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_104,6,unaff_r11);
        piStack_e0 = (int *)0xffffffff;
        (*(code *)*puStack_100)(uStack_104);
        iVar6 = *(int *)(iStack_fc + 0x50);
        piVar19 = unaff_r10;
        if (iVar6 == 0) break;
      } while( true );
    }
  }
  piVar8 = (int *)0xffffffff;
  piStack_e0 = (int *)0xffffffff;
  func_0x00e899f0();
  piVar19 = unaff_r10;
LAB_001ef190:
  piStack_e0 = unaff_r6;
  func_0x00e89c8c();
  piStack_e0 = unaff_r6;
  func_0x001c50f0();
  piStack_e0 = (int *)0xffffffff;
  func_0x001c50f0(puVar25);
  piStack_e0 = (int *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001ef1b2:
  piStack_e0 = piVar26;
  func_0x00e89c8c();
  piStack_e0 = piVar26;
  uVar36 = func_0x001c50f0();
  iVar22 = (int)((ulonglong)uVar36 >> 0x20);
  iVar6 = (int)uVar36;
  uStack_1d4 = 0x1ef1bf;
  piVar10 = *(int **)(iVar6 + 0x40);
  piVar23 = unaff_r6;
  piStack_1e4 = piVar8;
  piStack_1e0 = piVar26;
  piStack_1dc = unaff_r6;
  ppiStack_1d8 = &piStack_58;
  if (piVar10 != (int *)0x0) {
    piVar23 = (int *)0x0;
    while( true ) {
      iVar7 = System.Array::GetLength(piVar10,0,0);
      if (iVar7 <= (int)piVar23) {
        return (int *)0xffffffff;
      }
      if (*(int *)(iVar6 + 0x40) == 0) break;
      uVar5 = System.Array::GetLength(*(int *)(iVar6 + 0x40),0,0);
      piVar26 = (int *)___modsi3((undefined *)(iVar22 + (int)piVar23),uVar5);
      piVar10 = *(int **)(iVar6 + 0x40);
      if (piVar10 == (int *)0x0) break;
      if (*(char *)((int)piVar10 +
                   (int)piVar26 * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) + 0x10) ==
          '\0') {
        return piVar26;
      }
      piVar23 = (int *)((int)piVar23 + 1);
    }
    func_0x00e899f0();
  }
  uVar37 = func_0x00e899f0();
  uVar30 = (uint)(uVar37 >> 0x20);
  iVar6 = (int)uVar37;
  uStack_1e8 = 0x1ef221;
  if (uVar30 != 0) {
    piVar26 = *(int **)(iVar6 + 0x40);
    iStack_1f8 = iVar22;
    piStack_1f0 = piVar23;
    pppiStack_1ec = &ppiStack_1d8;
    if (piVar26 == (int *)0x0) {
LAB_001ef26a:
      uVar5 = (undefined4)((ulonglong)uVar36 >> 0x20);
      uStack_1f4 = (undefined4)uVar36;
      uVar36 = func_0x00e899f0();
      uVar28 = (uint)((ulonglong)uVar36 >> 0x20);
      iVar7 = (int)uVar36;
      uStack_1fc = 0x1ef26f;
      pppppiVar29 = &ppppiStack_200;
      ppuVar31 = &puStack_218;
      iVar24 = *(int *)(iVar7 + 0x3c);
      iVar22 = 0;
      puStack_218 = puVar25;
      piStack_214 = piVar19;
      piStack_210 = unaff_r11;
      uStack_20c = uVar5;
      uStack_208 = uVar30;
      ppppiStack_200 = &pppiStack_1ec;
      if (iVar24 != 0) {
        uVar3 = uVar37;
        if (*(uint *)(iVar24 + 0xc) <= uVar28) {
          iStack_204 = iVar6;
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = CONCAT44(uStack_208,iStack_204);
        }
        uStack_208 = (uint)(uVar3 >> 0x20);
        iStack_204 = (int)uVar3;
        uVar37 = CONCAT44(uVar30,iStack_204);
        if (*(int *)(iVar24 + uVar28 * 4 + 0x10) < 1) {
          return (int *)0x1;
        }
        iVar22 = *(int *)(iVar7 + 0x3c);
        if (iVar22 != 0) {
          if (*(uint *)(iVar22 + 0xc) <= uVar28) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = CONCAT44(uStack_208,iStack_204);
          }
          uStack_208 = (uint)(uVar3 >> 0x20);
          iStack_204 = (int)uVar3;
          if (0x4f < *(int *)(iVar22 + uVar28 * 4 + 0x10)) {
            return (int *)0x1;
          }
          iVar6 = *(int *)(iVar7 + 0x3c);
          uVar37 = CONCAT44(iVar6,iStack_204);
          if (iVar6 != 0) {
            unaff_r11 = (int *)0x0;
            iVar22 = 4;
            do {
              uStack_208 = (uint)(uVar3 >> 0x20);
              iStack_204 = (int)uVar3;
              uVar37 = CONCAT44(iVar6,iStack_204);
              uVar28 = iVar22 - 4;
              if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar28) {
                if (unaff_r11 != (int *)0x1) {
                  return (int *)0x1;
                }
                piVar26 = *(int **)(iVar7 + 0x40);
                if (piVar26 != (int *)0x0) {
                  bVar1 = *(byte *)((int)piVar26 +
                                   *(int *)(*piVar26 + 0x80) * extraout_r2_00 *
                                   *(int *)(piVar26[2] + 8) + 0x10);
                  if (bVar1 == 0) {
                    return (int *)0x0;
                  }
                  return (int *)(uint)(bVar1 < 0x51);
                }
                break;
              }
              if (*(uint *)(iVar6 + 0xc) <= uVar28) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar3 = CONCAT44(uStack_208,iStack_204);
              }
              uStack_208 = (uint)(uVar3 >> 0x20);
              iStack_204 = (int)uVar3;
              if (0 < *(int *)(iVar6 + iVar22 * 4)) {
                iVar6 = *(int *)(iVar7 + 0x3c);
                uVar37 = uVar3 & 0xffffffff;
                if (iVar6 == 0) break;
                if (*(uint *)(iVar6 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar3 = CONCAT44(uStack_208,iStack_204);
                }
                if (*(int *)(iVar6 + iVar22 * 4) < 0x50) {
                  unaff_r11 = (int *)((int)unaff_r11 + 1);
                }
              }
              uStack_208 = (uint)(uVar3 >> 0x20);
              iStack_204 = (int)uVar3;
              iVar6 = *(int *)(iVar7 + 0x3c);
              uVar37 = CONCAT44(iVar6,iStack_204);
              iVar22 = iVar22 + 1;
            } while (iVar6 != 0);
          }
        }
      }
      iVar24 = (int)(uVar37 >> 0x20);
      iStack_204 = (int)uVar37;
      iVar32 = 0x1ef34d;
      uVar36 = func_0x00e899f0();
      iVar6 = extraout_r2_00;
      while( true ) {
        iVar18 = (int)((ulonglong)uVar36 >> 0x20);
        iVar11 = (int)uVar36;
        ppuVar31[-1] = (undefined8 *)iVar32;
        ppuVar31[-2] = (undefined8 *)pppppiVar29;
        ppuVar31[-3] = (undefined8 *)iVar24;
        piVar19 = (int *)(ppuVar31 + -4);
        *piVar19 = iVar22;
        piVar26 = (int *)(ppuVar31 + -2);
        iVar24 = *(int *)(iVar11 + 0x24);
        iVar22 = 0;
        if (iVar24 != 0) {
          iVar22 = *(int *)(iVar24 + 0x54);
        }
        if (iVar24 != 0 && iVar22 != 0) {
          UIControl::set_Visible(iVar22,0,0);
          iVar24 = *(int *)(iVar11 + 0x24);
          iVar22 = 0;
          if (iVar24 != 0) {
            iVar22 = *(int *)(iVar24 + 0x54);
          }
          if (iVar24 != 0 && iVar22 != 0) {
            UIControl::set_Id(iVar22,0xffffffff,0);
            iVar22 = *(int *)(iVar11 + 0x28);
            if (iVar22 != 0) {
              iVar7 = *piVar19;
              iVar6 = (int)ppuVar31[-3];
              ppuVar31[-1] = ppuVar31[-1];
              ppuVar31[-2] = ppuVar31[-2];
              ppuVar31[-3] = (undefined8 *)uVar28;
              ppuVar31[-4] = (undefined8 *)iVar6;
              ppuVar31[-5] = (undefined8 *)iVar7;
              UISliderStorage::ClearSelected(iVar22,iVar18,0);
              if (*(int *)(iVar22 + 0x84) != 0) {
                func_0x00e97d5c(ppuVar31 + -7,0x1f);
                iVar6 = iVar18 / 9;
                iVar7 = (**(code **)ppuVar31[-6])(ppuVar31[-7],iVar6);
                if (iVar7 != 0) {
                  iVar24 = *(int *)(iVar7 + 0x3c);
                  iVar7 = 0;
                  if (iVar24 != 0) {
                    iVar7 = *(int *)(iVar24 + 0x54);
                  }
                  if ((iVar24 != 0 && iVar7 != 0) &&
                     (UIControl::set_Visible(iVar7,1,0), *(int *)(iVar22 + 0x84) != 0)) {
                    func_0x00e97d5c(ppuVar31 + -7,0x1f);
                    iVar22 = (**(code **)ppuVar31[-6])(ppuVar31[-7],iVar6);
                    if (iVar22 != 0) {
                      iVar7 = *(int *)(iVar22 + 0x3c);
                      iVar22 = 0;
                      if (iVar7 != 0) {
                        iVar22 = *(int *)(iVar7 + 0x54);
                      }
                      if (iVar7 != 0 && iVar22 != 0) {
                        piVar26 = (int *)UIControl::set_Id(iVar22,iVar18 % 9,0);
                        return piVar26;
                      }
                    }
                  }
                }
              }
              piVar26 = (int *)func_0x00e899f0();
              ppuVar31[-8] = (undefined8 *)0x9c757;
              ppuVar31[-9] = (undefined8 *)(ppuVar31 + -2);
              piVar19 = (int *)(ppuVar31 + -10);
              *piVar19 = iVar6;
              ppuVar31[-0xb] = (undefined8 *)iVar18;
              if (cRam0141c7cc == '\x01') {
                uVar5 = *(undefined4 *)PTR_DAT_0127d3b0;
              }
              else {
                uVar5 = func_0x00e8e7f8(0x3c6);
                *(undefined4 *)PTR_DAT_0127d3b0 = uVar5;
                cRam0141c7cc = '\x01';
              }
              iVar6 = func_0x00e919f4(uVar5);
              UIScroller::_ctor();
              piVar26[0xf] = iVar6;
              ppuVar31[-8] = ppuVar31[-8];
              ppuVar31[-9] = ppuVar31[-9];
              *piVar19 = *piVar19;
              ppuVar31[-0xb] = ppuVar31[-0xb];
              if (cRam0141c68c == '\x01') {
                uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
              }
              else {
                uVar5 = func_0x00e8e7f8(0xd0);
                *(undefined4 *)PTR_DAT_0127c98c = uVar5;
                cRam0141c68c = '\x01';
              }
              iVar6 = func_0x00e919f4(uVar5);
              System.Collections.ArrayList::_ctor(iVar6,0);
              piVar26[0xd] = iVar6;
              UIControl::_ctor(piVar26,0);
              UIControl::set_Visible(piVar26,0,0);
              uVar17 = 0;
              goto UIControl_set_Enable;
            }
          }
        }
        iVar22 = 0x1ef395;
        uVar38 = func_0x00e899f0();
        while( true ) {
          iVar32 = (int)((ulonglong)uVar38 >> 0x20);
          iVar24 = (int)uVar38;
          piVar19[-1] = iVar22;
          piVar19[-2] = (int)piVar26;
          piVar19[-3] = (int)uVar36;
          piVar19[-4] = (int)((ulonglong)uVar36 >> 0x20);
          piVar19[-5] = (int)unaff_r11;
          piVar19[-6] = iVar7;
          if (*(int *)(iVar24 + 0x28) != 0) {
            UISliderStorage::ClearSelected(*(int *)(iVar24 + 0x28),0);
            iVar11 = *(int *)(iVar24 + 0x24);
            iVar22 = 0;
            if (iVar11 != 0) {
              iVar22 = *(int *)(iVar11 + 0x54);
            }
            if (iVar11 != 0 && iVar22 != 0) {
              UIControl::set_Visible(iVar22,1,0);
              iVar11 = *(int *)(iVar24 + 0x24);
              iVar22 = 0;
              if (iVar11 != 0) {
                iVar22 = *(int *)(iVar11 + 0x54);
              }
              if (iVar11 != 0 && iVar22 != 0) {
                UIControl::set_Id(iVar22,iVar32,0);
                iVar22 = *(int *)(iVar24 + 0x24);
                if (iVar22 != 0) {
                  iVar24 = *(int *)(iVar22 + 0x54);
                  iVar22 = UIDragGrid::GetElements(iVar22,0);
                  if (iVar22 != 0) {
                    func_0x00e97d5c(piVar19 + -8,0x1f);
                    uVar36 = (**(code **)piVar19[-7])(piVar19[-8],iVar32);
                    iVar22 = (int)((ulonglong)uVar36 >> 0x20);
                    iVar11 = (int)uVar36;
                    if (iVar11 != 0) {
                      iVar22 = *(int *)(iVar11 + 0x14);
                    }
                    if (iVar11 != 0 && iVar22 != 0) {
                      unaff_r11 = (int *)0x0;
                      UIImage::get_Rect(piVar19 + -0xc,iVar22,0);
                      if (iVar24 != 0) {
                        piVar19[-0xe] = piVar19[-9];
                        piVar19[-0xd] = 0;
                        piVar26 = (int *)UIImage::set_Rect(iVar24,piVar19[-0xc],piVar19[-0xb],
                                                           piVar19[-10]);
                        return piVar26;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar36 = func_0x00e899f0();
          piVar23 = (int *)((ulonglong)uVar36 >> 0x20);
          piVar8 = (int *)uVar36;
          piVar19[-0xf] = 0x1ef42f;
          piVar19[-0x10] = (int)(piVar19 + -2);
          piVar19[-0x11] = uVar28;
          piVar19[-0x12] = iVar24;
          piVar19[-0x13] = iVar32;
          piVar26 = piVar19 + -0x10;
          piVar19[-0x14] = (int)unaff_r11;
          piVar19[-0x15] = iVar7;
          piVar19[-0x16] = iVar6;
          puVar25 = (undefined8 *)((uint)(piVar19 + -0x20) & 0xfffffff0);
          *puVar25 = unaff_d8;
          puVar25[1] = unaff_d9;
          puVar25[2] = unaff_d10;
          puVar25[3] = unaff_d11;
          puVar25[4] = unaff_d12;
          iVar6 = extraout_r2_01;
          uVar5 = extraout_s1_00;
          if (cRam0141e41c == '\0') {
            uVar5 = func_0x00e8e7f8(0x284);
            *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
            uVar5 = func_0x00e8e7f8(0x318);
            *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
            cRam0141e41c = '\x01';
            iVar6 = extraout_r2_02;
            uVar5 = extraout_s1_01;
          }
          uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)puVar25 - 0x1c) = 0;
          piVar10 = (int *)(puVar25 + -3);
          *(undefined4 *)((int)puVar25 - 0x34) = 0;
          piVar15 = (int *)(puVar25 + -6);
          *(undefined4 *)(puVar25 + -4) = 0;
          piVar27 = (int *)(puVar25 + -0xb);
          *(undefined4 *)(puVar25 + -7) = 0;
          *piVar10 = 0;
          *(undefined4 *)((int)puVar25 - 0x14) = uVar20;
          *(undefined4 *)(puVar25 + -2) = uVar21;
          *(undefined4 *)((int)puVar25 - 0xc) = uVar13;
          *(undefined4 *)(puVar25 + -9) = 0;
          *(undefined4 *)((int)puVar25 - 0x44) = uVar20;
          *(undefined4 *)(puVar25 + -8) = uVar21;
          *(undefined4 *)((int)puVar25 - 0x3c) = uVar13;
          *(undefined4 *)(puVar25 + -0xd) = 0;
          *(undefined4 *)((int)puVar25 - 100) = uVar20;
          *(undefined4 *)(puVar25 + -0xc) = uVar21;
          *(undefined4 *)((int)puVar25 - 0x5c) = uVar13;
          *(undefined4 *)(puVar25 + -0xf) = 0;
          *(undefined4 *)((int)puVar25 - 0x74) = uVar20;
          *(undefined4 *)(puVar25 + -0xe) = uVar21;
          *(undefined4 *)((int)puVar25 - 0x6c) = uVar13;
          *(undefined4 *)(puVar25 + -0x11) = 0;
          *(undefined4 *)((int)puVar25 - 0x84) = uVar20;
          *(undefined4 *)(puVar25 + -0x10) = uVar21;
          *(undefined4 *)((int)puVar25 - 0x7c) = uVar13;
          *piVar15 = 0;
          *(undefined4 *)((int)puVar25 - 0x2c) = uVar20;
          *(undefined4 *)(puVar25 + -5) = uVar21;
          *(undefined4 *)((int)puVar25 - 0x24) = uVar13;
          *piVar27 = 0;
          *(undefined4 *)((int)puVar25 - 0x54) = uVar20;
          *(undefined4 *)(puVar25 + -10) = uVar21;
          *(undefined4 *)((int)puVar25 - 0x4c) = uVar13;
          *(undefined4 *)(puVar25 + -0x13) = 0;
          *(undefined4 *)((int)puVar25 - 0x94) = uVar20;
          *(undefined4 *)(puVar25 + -0x12) = uVar21;
          *(undefined4 *)((int)puVar25 - 0x8c) = uVar13;
          puVar4 = PTR_DAT_0127e7f0;
          if (piVar23 == (int *)piVar8[4]) {
            iVar6 = piVar8[2];
            if (iVar6 == 0) goto LAB_001f06aa;
            goto code_r0x001ef574;
          }
          piVar12 = (int *)piVar8[9];
          uVar36 = CONCAT44(extraout_r3,extraout_r3);
          if (piVar23 != piVar12) break;
          switch(extraout_r2_01) {
          case 0:
            iVar6 = piVar8[0xf];
            piVar27 = (int *)0x0;
            if (iVar6 == 0) goto LAB_001f06aa;
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            piVar23 = (int *)uVar36;
            if (*(int **)(iVar6 + 0xc) <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
              piVar10 = piVar8;
            }
            SetCursorTexture(piVar8,*(undefined4 *)(iVar6 + (int)piVar23 * 4 + 0x10));
            piVar27 = piVar8;
            if (piVar8[0xb] == 0) goto LAB_001f06aa;
            UIControl::set_Visible(piVar8[0xb],0,0);
            break;
          case 1:
            piVar10 = piVar8;
            if (piVar12 == (int *)0x0) goto LAB_001f06aa;
            iVar6 = UIDragGrid::GetElements(piVar12,0);
            if (iVar6 == 0) goto LAB_001f06aa;
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            piVar23 = (int *)piVar8[0xb];
            func_0x00e97d5c(puVar25 + -1,0x1f);
            uVar38 = (*(code *)**(undefined4 **)((int)puVar25 - 4))
                               (*(undefined4 *)(puVar25 + -1),(int *)uVar36);
            iVar6 = (int)((ulonglong)uVar38 >> 0x20);
            iVar22 = (int)uVar38;
            if (iVar22 != 0) {
              iVar6 = *(int *)(iVar22 + 0xc);
            }
            piVar27 = (int *)uVar36;
            if (iVar22 == 0 || iVar6 == 0) goto LAB_001f06aa;
            piVar27 = (int *)0x0;
            UIImage::get_Rect(puVar25 + -0x1b,iVar6,0);
            if (piVar23 == (int *)0x0) goto LAB_001f06aa;
            uVar5 = *(undefined4 *)(puVar25 + -0x1b);
            uVar20 = *(undefined4 *)((int)puVar25 - 0xd4);
            uVar21 = *(undefined4 *)(puVar25 + -0x1a);
            *(undefined4 *)(puVar25 + -0x34) = *(undefined4 *)((int)puVar25 - 0xcc);
            *(undefined4 *)((int)puVar25 - 0x19c) = 0;
            UIImage::set_Rect(piVar23,uVar5,uVar20,uVar21);
            iVar6 = piVar8[0xb];
            if (iVar6 != 0) goto code_r0x001eff16;
            goto LAB_001f06aa;
          case 2:
            piVar19 = (int *)piVar8[0xb];
            if (piVar19 != (int *)0x0) goto code_r0x001eff2a;
            goto LAB_001f06aa;
          case 3:
            piVar10 = (int *)piVar8[0xf];
            if (piVar10 == (int *)0x0) goto LAB_001f06aa;
            uVar38 = FPToFixed(CONCAT44(uVar5,piVar19[-0xe]),0,0,3,0x20);
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            piVar23 = (int *)uVar38;
            piVar27 = (int *)uVar36;
            piVar15 = piVar10;
            if ((int *)piVar10[3] <= piVar27) {
              func_0x00e89b48();
              func_0x00e89944();
              if ((int *)piVar8[0xf] == (int *)0x0) goto LAB_001f06aa;
              piVar15 = (int *)piVar8[0xf];
            }
            piVar12 = (int *)piVar15[3];
            uVar30 = piVar10[(int)(piVar27 + 1)];
            if (piVar12 <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
              piVar12 = (int *)piVar15[3];
            }
            if (piVar12 <= piVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar15[(int)(piVar27 + 1)] = piVar15[(int)(piVar23 + 1)];
            piVar10 = (int *)piVar8[0xf];
            if (piVar10 == (int *)0x0) goto LAB_001f06aa;
            if ((int *)piVar10[3] <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar10[(int)(piVar23 + 1)] = uVar30 & 0xff;
            if (piVar8[9] == 0) goto LAB_001f06aa;
            UIDragGrid::GetElements(piVar8[9],0);
            piVar10 = (int *)piVar8[0xf];
            if (piVar10 == (int *)0x0) goto LAB_001f06aa;
            if ((int *)piVar10[3] <= piVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            SetPackageTexture(piVar8,piVar27,piVar10[(int)(piVar27 + 1)]);
            iVar6 = piVar8[0xf];
            piVar27 = (int *)0x0;
            if (iVar6 == 0) goto LAB_001f06aa;
            if (*(int **)(iVar6 + 0xc) <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            SetPackageTexture(piVar8,piVar23,*(undefined4 *)(iVar6 + (int)piVar23 * 4 + 0x10));
            break;
          case 4:
            if (piVar12 == (int *)0x0) goto LAB_001f06aa;
            iVar6 = UIDragGrid::GetElements(piVar12,0);
            if (iVar6 == 0) goto LAB_001f06aa;
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            piVar23 = (int *)uVar36;
            func_0x00e97d5c(puVar25 + -1,0x1f,iVar6);
            uVar36 = (*(code *)**(undefined4 **)((int)puVar25 - 4))
                               (*(undefined4 *)(puVar25 + -1),piVar23);
            iVar22 = (int)((ulonglong)uVar36 >> 0x20);
            iVar7 = (int)uVar36;
            if (iVar7 != 0) {
              *(int **)((int)puVar25 - 0x15c) = piVar23;
              iVar22 = *(int *)(iVar7 + 0xc);
            }
            if (iVar7 == 0 || iVar22 == 0) goto LAB_001f06aa;
            UIImage::get_Rect(puVar25 + -0x15,iVar22,0);
            uVar5 = *(undefined4 *)((int)puVar25 - 0xa4);
            uVar20 = *(undefined4 *)(puVar25 + -0x14);
            uVar21 = *(undefined4 *)((int)puVar25 - 0x9c);
            *piVar10 = *(int *)(puVar25 + -0x15);
            *(undefined4 *)((int)puVar25 - 0x14) = uVar5;
            *(undefined4 *)(puVar25 + -2) = uVar20;
            *(undefined4 *)((int)puVar25 - 0xc) = uVar21;
            uVar5 = UnityEngine.Rect::get_x(piVar10,0);
            uVar20 = UnityEngine.Rect::get_width(piVar10,0);
            piVar23 = (int *)UnityEngine.Rect::get_y(piVar10,0);
            uVar21 = UnityEngine.Rect::get_height(piVar10,0);
            uVar36 = FloatVectorMult(CONCAT44(uVar20,uVar20),0x3f0000003f000000,2,0x20);
            uVar38 = FloatVectorMult(CONCAT44(uVar21,uVar21),0x3f0000003f000000,2,0x20);
            uVar36 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar36,2);
            uVar38 = FloatVectorAdd(CONCAT44(piVar23,piVar23),uVar38,2);
            UnityEngine.Vector2::_ctor(puVar25 + -4,(int)uVar36,(int)uVar38,0);
            iVar7 = piVar8[10];
            iVar22 = extraout_r2_03;
            if (iVar7 != 0) {
              *(int **)((int)puVar25 - 0x164) = piVar8;
              iVar22 = *(int *)(iVar7 + 0x84);
            }
            if (iVar7 == 0 || iVar22 == 0) goto LAB_001f06aa;
            piVar23 = *(int **)(iVar7 + 0x90);
            func_0x00e97d5c(puVar25 + -1,0x1f);
            iVar7 = (*(code *)**(undefined4 **)((int)puVar25 - 4))
                              (*(undefined4 *)(puVar25 + -1),piVar23);
            iVar22 = 0;
            if (iVar7 != 0) {
              iVar22 = *(int *)(iVar7 + 0x3c);
            }
            if (iVar7 == 0 || iVar22 == 0) goto LAB_001f06aa;
            piVar23 = (int *)UIDragGrid::GetElements(iVar22,0);
            if (piVar23 == (int *)0x0) goto code_r0x001f06ae;
            piVar10 = (int *)(puVar25 + -1);
            iVar22 = 0;
            goto code_r0x001ef820;
          default:
            goto LAB_001f0204;
          }
          uVar38 = CONCAT44(piVar23,piVar8);
          unaff_d8 = *puVar25;
          unaff_d9 = puVar25[1];
          unaff_d10 = puVar25[2];
          unaff_d11 = puVar25[3];
          unaff_d12 = puVar25[4];
          iVar6 = piVar19[-0x16];
          iVar7 = piVar19[-0x15];
          unaff_r11 = (int *)piVar19[-0x14];
          uVar36 = CONCAT44(piVar19[-0x13],piVar19[-0x12]);
          uVar28 = piVar19[-0x11];
          piVar26 = (int *)*piVar26;
          iVar22 = piVar19[-0xf];
          piVar19 = piVar19 + -0xe;
        }
        piVar12 = (int *)piVar8[10];
        if (piVar23 != piVar12) break;
        switch(extraout_r2_01) {
        case 1:
          piVar27 = (int *)piVar8[0xc];
          if (piVar27 != (int *)0x0) {
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            piVar23 = (int *)piVar8[0xd];
            piVar10 = (int *)uVar36;
            if ((int *)piVar27[3] <= piVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (piVar27[(int)(piVar10 + 1)] != 0) {
              UIImage::get_Rect(puVar25 + -0x2b,piVar27[(int)(piVar10 + 1)],0);
              piVar27 = (int *)0x0;
              if (piVar23 != (int *)0x0) {
                uVar20 = *(undefined4 *)(puVar25 + -0x2b);
                uVar21 = *(undefined4 *)((int)puVar25 - 0x154);
                uVar13 = *(undefined4 *)(puVar25 + -0x2a);
                uVar5 = *(undefined4 *)((int)puVar25 - 0x14c);
                goto code_r0x001f01fa;
              }
            }
          }
          goto LAB_001f06aa;
        case 2:
          piVar15 = (int *)piVar8[0x10];
          if (piVar15 != (int *)0x0) {
            uVar38 = FPToFixed(CONCAT44(uVar5,piVar19[-0xe]),0,0,3,0x20);
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            piVar12 = piVar15 + 4;
            iVar7 = *(int *)(*piVar15 + 0x80);
            piVar23 = (int *)uVar38;
            piVar27 = (int *)uVar36;
            iVar6 = *(int *)(piVar15[2] + 8) * (int)piVar27;
            uVar30 = iVar6 * iVar7;
            piVar10 = (int *)(iVar7 * (iVar6 + 1));
            iVar6 = *(int *)((int)piVar12 + uVar30);
            iVar22 = *(int *)((int)piVar12 + (int)piVar10);
            *(char *)((int)piVar12 + uVar30) =
                 (char)*(int *)((int)piVar12 + iVar7 * (int)piVar23 * *(int *)(piVar15[2] + 8));
            piVar15 = (int *)piVar8[0x10];
            bVar33 = piVar15 != (int *)0x0;
            if (bVar33) {
              piVar10 = (int *)(*(int *)(*piVar15 + 0x80) *
                               (*(int *)(piVar15[2] + 8) * (int)piVar23 + 1));
              piVar12 = (int *)(((int)piVar27 * *(int *)(piVar15[2] + 8) + 1) *
                               *(int *)(*piVar15 + 0x80));
              piVar15 = piVar15 + 4;
              uVar30 = (uint)*(byte *)((int)piVar15 + (int)piVar10);
            }
            if (bVar33) {
              *(char *)((int)piVar15 + (int)piVar12) = (char)uVar30;
              piVar15 = (int *)piVar8[0x10];
            }
            if (bVar33 && piVar15 != (int *)0x0) {
              piVar15 = (int *)((int)piVar23 * *(int *)(*piVar15 + 0x80) * *(int *)(piVar15[2] + 8)
                               + (int)piVar15);
              *(char *)(piVar15 + 4) = (char)iVar6;
              piVar12 = (int *)piVar8[0x10];
              if (piVar12 != (int *)0x0) {
                *(char *)((int)piVar12 +
                         ((int)piVar23 * *(int *)(piVar12[2] + 8) + 1) * *(int *)(*piVar12 + 0x80) +
                         0x10) = (char)iVar22;
                piVar15 = (int *)piVar8[0x10];
              }
              if (piVar12 != (int *)0x0 && piVar15 != (int *)0x0) {
                SetStorageTexture(piVar8,piVar27,
                                  *(undefined1 *)
                                   ((int)piVar15 +
                                   (int)piVar27 * *(int *)(*piVar15 + 0x80) *
                                   *(int *)(piVar15[2] + 8) + 0x10));
                piVar15 = (int *)piVar8[0x10];
                piVar10 = piVar8;
                if (piVar15 != (int *)0x0) {
                  SetStorageTexture(piVar8,piVar23,
                                    *(undefined1 *)
                                     ((int)piVar15 +
                                     (int)piVar23 * *(int *)(*piVar15 + 0x80) *
                                     *(int *)(piVar15[2] + 8) + 0x10));
                  if (piVar8[0x10] != 0) {
                    SetStorageNum(piVar8,piVar27);
                    piVar27 = piVar8;
                    if (piVar8[0x10] != 0) {
                      SetStorageNum(piVar8,piVar23);
                      goto code_r0x001eff86;
                    }
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 3:
          if (piVar12 != (int *)0x0) {
            *(int **)((int)puVar25 - 0x164) = piVar8;
            iVar6 = piVar12[0x21];
          }
          if (piVar12 != (int *)0x0 && iVar6 != 0) {
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            iVar7 = (int)uVar36;
            func_0x00e97d5c(puVar25 + -1,0x1f);
            piVar10 = (int *)(iVar7 / 9 + (iVar7 >> 0x1f));
            piVar23 = (int *)((int)piVar10 - (iVar7 >> 0x1f));
            iVar22 = (*(code *)**(undefined4 **)((int)puVar25 - 4))
                               (*(undefined4 *)(puVar25 + -1),piVar23);
            iVar6 = 0;
            if (iVar22 != 0) {
              iVar6 = *(int *)(iVar22 + 0x3c);
            }
            if (iVar22 != 0 && iVar6 != 0) {
              iVar6 = UIDragGrid::GetElements(iVar6,0);
              if (iVar6 != 0) {
                *(int *)(puVar25 + -0x2d) = iVar6;
                func_0x00e97d5c(puVar25 + -1,0x1f);
                puVar16 = *(undefined4 **)((int)puVar25 - 4);
                uVar5 = *(undefined4 *)(puVar25 + -1);
                *(int *)((int)puVar25 - 0x16c) = iVar7 + (int)piVar23 * -9;
                uVar36 = (*(code *)*puVar16)(uVar5);
                iVar6 = (int)((ulonglong)uVar36 >> 0x20);
                iVar22 = (int)uVar36;
                if (iVar22 != 0) {
                  iVar6 = *(int *)(iVar22 + 0xc);
                }
                if (iVar22 != 0 && iVar6 != 0) {
                  UIImage::get_Rect(puVar25 + -0x1d,iVar6,0);
                  uVar5 = *(undefined4 *)((int)puVar25 - 0xe4);
                  uVar20 = *(undefined4 *)(puVar25 + -0x1c);
                  uVar21 = *(undefined4 *)((int)puVar25 - 0xdc);
                  *piVar15 = *(int *)(puVar25 + -0x1d);
                  *(undefined4 *)((int)puVar25 - 0x2c) = uVar5;
                  *(undefined4 *)(puVar25 + -5) = uVar20;
                  *(undefined4 *)((int)puVar25 - 0x24) = uVar21;
                  piVar23 = (int *)UnityEngine.Rect::get_x(piVar15,0);
                  uVar5 = UnityEngine.Rect::get_width(piVar15,0);
                  piVar27 = (int *)UnityEngine.Rect::get_y(piVar15,0);
                  uVar20 = UnityEngine.Rect::get_height(piVar15,0);
                  uVar36 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                  uVar38 = FloatVectorMult(CONCAT44(uVar20,uVar20),0x3f0000003f000000,2,0x20);
                  uVar36 = FloatVectorAdd(CONCAT44(piVar23,piVar23),uVar36,2);
                  uVar38 = FloatVectorAdd(CONCAT44(piVar27,piVar27),uVar38,2);
                  UnityEngine.Vector2::_ctor(puVar25 + -7,(int)uVar36,(int)uVar38,0);
                  iVar6 = *(int *)(*(int *)((int)puVar25 - 0x164) + 0x24);
                  if (iVar6 != 0) {
                    *(int *)(puVar25 + -0x2e) = iVar7;
                    piVar27 = (int *)UIDragGrid::GetElements(iVar6,0);
                    if (piVar27 == (int *)0x0) goto code_r0x001f06b2;
                    iVar6 = 4;
                    goto code_r0x001efc44;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 4:
          piVar19 = extraout_r3;
          if (piVar12 != (int *)0x0) {
            iVar6 = piVar12[0x21];
            piVar19 = piVar8;
          }
          if (piVar12 != (int *)0x0 && iVar6 != 0) {
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            piVar10 = (int *)uVar36;
            func_0x00e97d5c(puVar25 + -1,0x1f);
            piVar27 = (int *)((int)piVar10 / 9);
            iVar22 = (*(code *)**(undefined4 **)((int)puVar25 - 4))
                               (*(undefined4 *)(puVar25 + -1),piVar27);
            iVar6 = 0;
            if (iVar22 != 0) {
              iVar6 = *(int *)(iVar22 + 0x3c);
            }
            if (iVar22 != 0 && iVar6 != 0) {
              iVar6 = UIDragGrid::GetElements(iVar6,0);
              if (iVar6 != 0) {
                piVar23 = (int *)piVar19[0xb];
                func_0x00e97d5c(puVar25 + -1,0x1f);
                uVar36 = (*(code *)**(undefined4 **)((int)puVar25 - 4))
                                   (*(undefined4 *)(puVar25 + -1),(int)piVar10 % 9);
                iVar6 = (int)((ulonglong)uVar36 >> 0x20);
                iVar22 = (int)uVar36;
                if (iVar22 != 0) {
                  iVar6 = *(int *)(iVar22 + 0xc);
                }
                if (iVar22 != 0 && iVar6 != 0) {
                  piVar27 = (int *)0x0;
                  UIImage::get_Rect(puVar25 + -0x29,iVar6,0);
                  if (piVar23 != (int *)0x0) {
                    uVar5 = *(undefined4 *)(puVar25 + -0x29);
                    uVar20 = *(undefined4 *)((int)puVar25 - 0x144);
                    uVar21 = *(undefined4 *)(puVar25 + -0x28);
                    *(undefined4 *)(puVar25 + -0x34) = *(undefined4 *)((int)puVar25 - 0x13c);
                    *(undefined4 *)((int)puVar25 - 0x19c) = 0;
                    UIImage::set_Rect(piVar23,uVar5,uVar20,uVar21);
                    iVar6 = piVar19[0xb];
                    if (iVar6 != 0) {
code_r0x001eff16:
                      piVar26 = (int *)UIControl::set_Visible(iVar6,1,0);
                      return piVar26;
                    }
                    goto code_r0x001f06b6;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 5:
          piVar19 = (int *)piVar8[0xb];
          if (piVar19 != (int *)0x0) {
code_r0x001eff2a:
            *(undefined1 *)(piVar19 + 8) = 0;
            return piVar19;
          }
          goto code_r0x001f06ba;
        case 6:
          piVar15 = (int *)piVar8[0x10];
          if (piVar15 == (int *)0x0) goto LAB_001f06aa;
          uVar36 = FPToFixed(uVar36,0,0,3,0x20);
          piVar23 = (int *)uVar36;
          SetCursorTexture(piVar8,*(undefined1 *)
                                   ((int)piVar15 +
                                   (int)piVar23 * *(int *)(*piVar15 + 0x80) *
                                   *(int *)(piVar15[2] + 8) + 0x10));
          piVar27 = piVar8;
          if (piVar8[0xb] == 0) goto LAB_001f06aa;
          UIControl::set_Visible(piVar8[0xb],0,0);
code_r0x001eff86:
          uVar36 = CONCAT44(piVar23,piVar8);
          unaff_d8 = *puVar25;
          unaff_d9 = puVar25[1];
          unaff_d10 = puVar25[2];
          unaff_d11 = puVar25[3];
          unaff_d12 = puVar25[4];
          iVar6 = piVar19[-0x16];
          iVar7 = piVar19[-0x15];
          unaff_r11 = (int *)piVar19[-0x14];
          iVar22 = piVar19[-0x13];
          iVar24 = piVar19[-0x12];
          uVar28 = piVar19[-0x11];
          pppppiVar29 = (int *****)*piVar26;
          iVar32 = piVar19[-0xf];
          ppuVar31 = (undefined8 **)(piVar19 + -0xe);
          break;
        default:
          goto LAB_001f0204;
        }
      }
      piVar12 = (int *)piVar8[5];
      if (piVar23 == piVar12) {
        switch(extraout_r2_01) {
        case 0:
          iVar6 = piVar8[2];
          piVar19 = (int *)0x0;
          if (iVar6 != 0) {
            piVar19 = *(int **)(iVar6 + 0x24);
          }
          if (iVar6 != 0 && piVar19 != (int *)0x0) {
            uVar17 = 0;
            goto code_r0x001f00aa;
          }
          break;
        case 1:
          iVar6 = piVar8[2];
          piVar19 = (int *)0x0;
          if (iVar6 != 0) {
            piVar19 = *(int **)(iVar6 + 0x24);
          }
          if (iVar6 != 0 && piVar19 != (int *)0x0) {
            uVar17 = 1;
code_r0x001f00aa:
            *(undefined1 *)(piVar19 + 0xb) = uVar17;
            return piVar19;
          }
          break;
        case 2:
          iVar6 = piVar8[2];
          if (iVar6 != 0) {
            *(undefined4 *)(puVar25 + -0x34) = 1;
            *(undefined4 *)((int)puVar25 - 0x19c) = 0;
            uVar5 = 4;
            goto code_r0x001ef57e;
          }
          break;
        case 3:
          iVar6 = piVar8[2];
          if (iVar6 != 0) {
code_r0x001ef574:
            *(undefined4 *)(puVar25 + -0x34) = 1;
            *(undefined4 *)((int)puVar25 - 0x19c) = 0;
            uVar5 = 3;
            goto code_r0x001ef57e;
          }
          func_0x00e899f0();
          piVar8 = extraout_r12;
        case 4:
          iVar6 = piVar8[2];
          if (iVar6 != 0) {
            *(undefined4 *)(puVar25 + -0x34) = 1;
            *(undefined4 *)((int)puVar25 - 0x19c) = 0;
            uVar5 = 8;
code_r0x001ef57e:
            piVar26 = (int *)UIStateManager::FrGoToPhase(iVar6,uVar5,0,0);
            return piVar26;
          }
          break;
        case 5:
          iVar6 = piVar8[2];
          if (iVar6 != 0) {
            *(undefined4 *)(puVar25 + -0x34) = 1;
            *(undefined4 *)((int)puVar25 - 0x19c) = 0;
            uVar5 = 0xb;
            goto code_r0x001ef57e;
          }
          break;
        default:
          goto LAB_001f0204;
        }
      }
      else {
        piVar19 = (int *)piVar8[0x1c];
        if (piVar23 != piVar19) {
          return piVar12;
        }
        if (piVar19 != (int *)0x0) {
          bVar1 = *(byte *)(piVar19 + 0x13);
          iVar6 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar4;
            piVar10 = piVar8;
          }
          piVar19 = (int *)(uint)*(byte *)(*(int *)(iVar6 + 0x50) + 10);
          if ((int *)(uint)bVar1 != piVar19 || extraout_r2_01 != 9) {
            return piVar19;
          }
          piVar23 = (int *)(uint)bVar1;
          piVar27 = (int *)puVar4;
          if (piVar8[0x1c] != 0) {
            func_0x00e97d5c(puVar25 + -1,0xd);
            piVar26 = (int *)(*(code *)**(undefined4 **)((int)puVar25 - 4))
                                       (*(undefined4 *)(puVar25 + -1));
            return piVar26;
          }
        }
      }
      goto LAB_001f06aa;
    }
    piVar23 = (int *)0x0;
    while( true ) {
      iStack_1f8 = (int)((ulonglong)uVar36 >> 0x20);
      uStack_1f4 = (undefined4)uVar36;
      iVar22 = System.Array::GetLength(piVar26,0,0);
      uVar36 = CONCAT44(iStack_1f8,uStack_1f4);
      if (iVar22 <= (int)piVar23) break;
      piVar26 = *(int **)(iVar6 + 0x40);
      if (piVar26 == (int *)0x0) {
        func_0x00e899f0();
        uVar36 = CONCAT44(piVar23,uStack_1f4);
        goto LAB_001ef26a;
      }
      if (*(byte *)((int)piVar26 +
                   (int)piVar23 * *(int *)(*piVar26 + 0x80) * *(int *)(piVar26[2] + 8) + 0x10) ==
          uVar30) {
        return piVar23;
      }
      piVar23 = (int *)((int)piVar23 + 1);
    }
  }
  return (int *)0xffffffff;
code_r0x001ef126:
  iVar6 = *(int *)(iStack_fc + 0x50);
  goto joined_r0x001edf5e;
code_r0x001efc44:
  piVar10 = (int *)(puVar25 + -1);
  func_0x00e97d5c(piVar10,0x14,piVar27);
  iVar22 = (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1));
  piVar19 = (int *)(iVar6 + -4);
  if (iVar22 <= (int)piVar19) goto code_r0x001f01a4;
  *(int *)((int)puVar25 - 0x15c) = iVar6;
  func_0x00e97d5c(piVar10,0x1f,piVar27);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1),piVar19);
  if (iVar6 != 0) {
    *(int **)(puVar25 + -0x2c) = piVar19;
    piVar19 = *(int **)(iVar6 + 0x14);
    piVar15 = piVar27;
  }
  piVar23 = piVar19;
  if (iVar6 == 0 || piVar19 == (int *)0x0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar25 + -0x1f,piVar19,0);
  uVar5 = *(undefined4 *)((int)puVar25 - 0xf4);
  uVar20 = *(undefined4 *)(puVar25 + -0x1e);
  uVar21 = *(undefined4 *)((int)puVar25 - 0xec);
  *(undefined4 *)(puVar25 + -0xd) = *(undefined4 *)(puVar25 + -0x1f);
  *(undefined4 *)((int)puVar25 - 100) = uVar5;
  *(undefined4 *)(puVar25 + -0xc) = uVar20;
  *(undefined4 *)((int)puVar25 - 0x5c) = uVar21;
  uVar13 = UnityEngine.Rect::get_x(puVar25 + -0xd,0);
  UIImage::get_Rect(puVar25 + -0x21,piVar19,0);
  uVar5 = *(undefined4 *)((int)puVar25 - 0x104);
  uVar20 = *(undefined4 *)(puVar25 + -0x20);
  uVar21 = *(undefined4 *)((int)puVar25 - 0xfc);
  *(undefined4 *)(puVar25 + -0xf) = *(undefined4 *)(puVar25 + -0x21);
  *(undefined4 *)((int)puVar25 - 0x74) = uVar5;
  *(undefined4 *)(puVar25 + -0xe) = uVar20;
  *(undefined4 *)((int)puVar25 - 0x6c) = uVar21;
  uVar14 = UnityEngine.Rect::get_y(puVar25 + -0xf,0);
  UIImage::get_Rect(puVar25 + -0x23,piVar19,0);
  uVar5 = *(undefined4 *)((int)puVar25 - 0x114);
  uVar20 = *(undefined4 *)(puVar25 + -0x22);
  uVar21 = *(undefined4 *)((int)puVar25 - 0x10c);
  *(undefined4 *)(puVar25 + -0x11) = *(undefined4 *)(puVar25 + -0x23);
  *(undefined4 *)((int)puVar25 - 0x84) = uVar5;
  *(undefined4 *)(puVar25 + -0x10) = uVar20;
  *(undefined4 *)((int)puVar25 - 0x7c) = uVar21;
  piVar10 = (int *)UnityEngine.Rect::get_width(puVar25 + -0x11,0);
  UIImage::get_Rect(puVar25 + -0x25,piVar19,0);
  uVar38 = FloatVectorAdd(CONCAT44(uVar13,uVar13),0xc1200000c1200000,2);
  puVar25[-0x13] = puVar25[-0x25];
  puVar25[-0x12] = puVar25[-0x24];
  uVar34 = FloatVectorAdd(CONCAT44(uVar14,uVar14),0xc1200000c1200000,2);
  uVar35 = FloatVectorAdd(CONCAT44(piVar10,piVar10),0x41a0000041a00000,2);
  uVar5 = UnityEngine.Rect::get_height(puVar25 + -0x13,0);
  uVar36 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar25 - 0x19c) = 0;
  *(int *)(puVar25 + -0x34) = (int)uVar36;
  UnityEngine.Rect::_ctor((int)uVar36,puVar25 + -9,(int)uVar38,(int)uVar34,(int)uVar35);
  iVar6 = UnityEngine.Rect::Contains
                    (puVar25 + -9,*(undefined4 *)(puVar25 + -7),*(undefined4 *)((int)puVar25 - 0x34)
                     ,0);
  if (iVar6 != 0) {
    piVar19 = *(int **)((int)puVar25 - 0x164);
    piVar8 = *(int **)(puVar25 + -0x2c);
    piVar15 = *(int **)(puVar25 + -0x2e);
    iVar6 = Verify(piVar19,piVar8,piVar15);
    if (iVar6 != 0) {
      piVar23 = (int *)AudioManager::GetInstance(0,0);
      piVar27 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar10 = piVar19;
      if (piVar23 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar23,*(undefined4 *)(*(int *)(*piVar27 + 0x50) + 0x14),0);
      piVar27 = (int *)piVar19[0xf];
      if (piVar27 == (int *)0x0) goto LAB_001f06aa;
      piVar23 = piVar27;
      if ((int *)piVar27[3] <= piVar8) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar23 = (int *)piVar19[0xf];
      }
      piVar12 = (int *)piVar19[0x10];
      if (piVar12 == (int *)0x0 || piVar23 == (int *)0x0) goto LAB_001f06aa;
      iVar6 = piVar27[*(int *)((int)puVar25 - 0x15c)];
      piVar10 = (int *)(uint)*(byte *)((int)piVar12 +
                                      *(int *)(*piVar12 + 0x80) * (int)piVar15 *
                                      *(int *)(piVar12[2] + 8) + 0x10);
      if ((int *)piVar23[3] <= piVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar22 = *(int *)((int)puVar25 - 0x15c);
      *(int **)(puVar25 + -0x2c) = piVar8;
      piVar23[iVar22] = (int)piVar10;
      SetSelectForPack();
      piVar23 = (int *)GetStorageIDExist(piVar19,iVar6);
      piVar8 = (int *)piVar19[0x10];
      piVar27 = piVar19;
      if (piVar8 == (int *)0x0) goto LAB_001f06aa;
      iVar7 = *(int *)(*piVar8 + 0x80);
      iVar24 = *(int *)(piVar8[2] + 8) * (int)piVar15;
      piVar10 = (int *)(uint)*(byte *)((int)piVar8 + iVar7 * (iVar24 + 1) + 0x10);
      uVar17 = (undefined1)iVar6;
      if (piVar10 < (int *)0x2) {
        if (piVar23 != (int *)0xffffffff) {
          *(undefined1 *)((int)piVar8 + iVar7 * iVar24 + 0x10) = 0;
          piVar8 = (int *)piVar19[0x10];
          bVar33 = piVar8 != (int *)0x0;
          if (bVar33) {
            piVar8 = (int *)((*(int *)(piVar8[2] + 8) * (int)piVar15 + 1) * *(int *)(*piVar8 + 0x80)
                            + (int)piVar8);
          }
          if (bVar33) {
            *(undefined1 *)(piVar8 + 4) = 0;
            piVar8 = (int *)piVar19[0x10];
          }
          if (bVar33 && piVar8 != (int *)0x0) {
            SetStorageTexture(piVar19,piVar15,
                              *(undefined1 *)
                               ((int)piVar8 +
                               *(int *)(*piVar8 + 0x80) * (int)piVar15 * *(int *)(piVar8[2] + 8) +
                               0x10));
            piVar8 = (int *)piVar19[0x10];
            if (piVar8 != (int *)0x0) {
              piVar15 = *(int **)(piVar8[2] + 8);
              piVar8 = (int *)((int)piVar23 * *(int *)(*piVar8 + 0x80) * (int)piVar15 + (int)piVar8)
              ;
              *(undefined1 *)(piVar8 + 4) = uVar17;
              piVar12 = (int *)piVar19[0x10];
              bVar33 = piVar12 != (int *)0x0;
              if (bVar33) {
                piVar15 = (int *)(((int)piVar23 * *(int *)(piVar12[2] + 8) + 1) *
                                  *(int *)(*piVar12 + 0x80) + (int)piVar12);
                piVar8 = (int *)(*(byte *)(piVar15 + 4) + 1);
              }
              piVar12 = (int *)0x0;
              if (bVar33) {
                *(char *)(piVar15 + 4) = (char)piVar8;
                piVar12 = (int *)piVar19[0x10];
              }
              if (bVar33 && piVar12 != (int *)0x0) {
                SetStorageTexture(piVar19,piVar23,
                                  *(undefined1 *)
                                   ((int)piVar12 +
                                   (int)piVar23 * *(int *)(*piVar12 + 0x80) *
                                   *(int *)(piVar12[2] + 8) + 0x10));
                if (piVar19[0x10] != 0) goto code_r0x001f057c;
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar24 = iVar24 * iVar7;
        *(undefined1 *)((int)piVar8 + iVar24 + 0x10) = uVar17;
        piVar8 = (int *)piVar19[0x10];
        bVar33 = piVar8 == (int *)0x0;
        if (!bVar33) {
          piVar8 = (int *)((*(int *)(piVar8[2] + 8) * (int)piVar15 + 1) * *(int *)(*piVar8 + 0x80) +
                          (int)piVar8);
          iVar24 = 1;
        }
        if (!bVar33) {
          *(char *)(piVar8 + 4) = (char)iVar24;
          piVar8 = (int *)piVar19[0x10];
        }
        if (bVar33 || piVar8 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar19,piVar15,
                          *(undefined1 *)
                           ((int)piVar8 +
                           *(int *)(*piVar8 + 0x80) * (int)piVar15 * *(int *)(piVar8[2] + 8) + 0x10)
                         );
      }
      else {
        if (piVar23 == (int *)0xffffffff) {
          piVar23 = (int *)GetStorageIDAvailable(piVar19,piVar15);
          piVar8 = (int *)piVar19[0x10];
          if (piVar8 == (int *)0x0) goto LAB_001f06aa;
          iVar6 = (int)piVar23 * *(int *)(*piVar8 + 0x80);
          *(undefined1 *)((int)piVar8 + iVar6 * *(int *)(piVar8[2] + 8) + 0x10) = uVar17;
          piVar8 = (int *)piVar19[0x10];
          bVar33 = piVar8 == (int *)0x0;
          if (!bVar33) {
            piVar8 = (int *)(((int)piVar23 * *(int *)(piVar8[2] + 8) + 1) * *(int *)(*piVar8 + 0x80)
                            + (int)piVar8);
            iVar6 = 1;
          }
          if (!bVar33) {
            *(char *)(piVar8 + 4) = (char)iVar6;
            piVar8 = (int *)piVar19[0x10];
          }
          if (bVar33 || piVar8 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture(piVar19,piVar23,
                            *(undefined1 *)
                             ((int)piVar8 +
                             (int)piVar23 * *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8) +
                             0x10));
          if (piVar19[0x10] == 0) goto LAB_001f06aa;
        }
        else {
          iVar7 = (*(int *)(piVar8[2] + 8) * (int)piVar23 + 1) * iVar7;
          *(char *)((int)piVar8 + iVar7 + 0x10) = *(char *)((int)piVar8 + iVar7 + 0x10) + '\x01';
          if (piVar19[0x10] == 0) goto LAB_001f06aa;
        }
        SetStorageNum(piVar19,piVar23);
        piVar8 = (int *)piVar19[0x10];
        bVar33 = piVar8 == (int *)0x0;
        iVar6 = extraout_r1_02;
        piVar23 = extraout_r2_04;
        if (!bVar33) {
          piVar23 = (int *)((*(int *)(piVar8[2] + 8) * (int)piVar15 + 1) * *(int *)(*piVar8 + 0x80)
                           + (int)piVar8);
          iVar6 = *(byte *)(piVar23 + 4) + 0xff;
        }
        if (!bVar33) {
          *(char *)(piVar23 + 4) = (char)iVar6;
          iVar6 = piVar19[0x10];
        }
        piVar23 = piVar19;
        if (bVar33 || iVar6 == 0) goto LAB_001f06aa;
        piVar23 = piVar15;
code_r0x001f057c:
        SetStorageNum(piVar19,piVar23);
      }
      iVar6 = piVar19[0xf];
      piVar23 = (int *)0x0;
      if (iVar6 != 0) {
        uVar30 = *(uint *)(puVar25 + -0x2c);
        if (*(uint *)(iVar6 + 0xc) <= uVar30) {
          func_0x00e89b48(piVar19);
          func_0x00e89944();
        }
        piVar26 = (int *)SetPackageTexture(piVar19,uVar30,*(undefined4 *)(iVar6 + iVar22 * 4));
        return piVar26;
      }
      goto LAB_001f06aa;
    }
    piVar23 = piVar19;
    piVar27 = piVar8;
    if (piVar19[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar25 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1));
    goto code_r0x001f01a4;
  }
  iVar6 = *(int *)((int)puVar25 - 0x15c) + 1;
  piVar27 = piVar15;
  goto code_r0x001efc44;
code_r0x001f01a4:
  piVar27 = *(int **)(puVar25 + -0x2d);
  func_0x00e97d5c(puVar25 + -1,0x1f,piVar27);
  piVar10 = *(int **)((int)puVar25 - 0x16c);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1),piVar10);
  piVar23 = piVar19;
  if (iVar6 != 0) {
    piVar23 = *(int **)(iVar6 + 0xc);
    func_0x00e97d5c(puVar25 + -1,0x1f,piVar27);
    uVar36 = (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1),piVar10);
    iVar6 = (int)((ulonglong)uVar36 >> 0x20);
    iVar22 = (int)uVar36;
    if (iVar22 != 0) {
      iVar6 = *(int *)(iVar22 + 0x14);
    }
    if (iVar22 != 0 && iVar6 != 0) {
      UIImage::get_Rect(puVar25 + -0x27,iVar6,0);
      piVar27 = (int *)0x0;
      if (piVar23 != (int *)0x0) {
        uVar20 = *(undefined4 *)(puVar25 + -0x27);
        uVar21 = *(undefined4 *)((int)puVar25 - 0x134);
        uVar13 = *(undefined4 *)(puVar25 + -0x26);
        uVar5 = *(undefined4 *)((int)puVar25 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(piVar10,0x14,piVar23);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1));
  piVar19 = piVar23;
  if (iVar7 <= iVar22) goto code_r0x001f0136;
  func_0x00e97d5c(piVar10,0x1f,piVar23);
  uVar36 = (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1),iVar22);
  iVar7 = (int)((ulonglong)uVar36 >> 0x20);
  iVar24 = (int)uVar36;
  if (iVar24 != 0) {
    iVar7 = *(int *)(iVar24 + 0x14);
  }
  if (iVar24 == 0 || iVar7 == 0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar25 + -0x17,iVar7,0);
  uVar13 = *(undefined4 *)(puVar25 + -4);
  uVar14 = *(undefined4 *)((int)puVar25 - 0x1c);
  uVar5 = *(undefined4 *)((int)puVar25 - 0xb4);
  uVar20 = *(undefined4 *)(puVar25 + -0x16);
  uVar21 = *(undefined4 *)((int)puVar25 - 0xac);
  *piVar27 = *(int *)(puVar25 + -0x17);
  *(undefined4 *)((int)puVar25 - 0x54) = uVar5;
  *(undefined4 *)(puVar25 + -10) = uVar20;
  *(undefined4 *)((int)puVar25 - 0x4c) = uVar21;
  iVar7 = UnityEngine.Rect::Contains(piVar27,uVar13,uVar14,0);
  if (iVar7 != 0) {
    piVar19 = *(int **)((int)puVar25 - 0x164);
    if (piVar19[10] == 0) goto LAB_001f06aa;
    piVar27 = *(int **)((int)puVar25 - 0x15c);
    iVar7 = Verify(piVar19,piVar27,*(int *)(piVar19[10] + 0x90) * 9 + iVar22);
    if (iVar7 != 0) {
      piVar23 = (int *)AudioManager::GetInstance(0,0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar23 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar23,*(undefined4 *)(*(int *)(*piVar10 + 0x50) + 0x14),0);
      if (piVar19[10] == 0) goto LAB_001f06aa;
      SetSelectForStorage(piVar19,*(int *)(piVar19[10] + 0x90) * 9 + iVar22);
      piVar23 = (int *)piVar19[0xf];
      if (piVar23 == (int *)0x0) goto LAB_001f06aa;
      piVar8 = piVar23;
      if ((int *)piVar23[3] <= piVar27) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar8 = (int *)piVar19[0xf];
      }
      piVar10 = (int *)piVar19[10];
      if (piVar10 == (int *)0x0) goto LAB_001f06aa;
      piVar15 = (int *)piVar19[0x10];
      if (piVar15 == (int *)0x0 || piVar8 == (int *)0x0) goto LAB_001f06aa;
      uVar30 = piVar23[(int)(piVar27 + 1)];
      iVar6 = *(int *)(piVar15[2] + 8) * *(int *)(*piVar15 + 0x80);
      piVar23 = (int *)(uint)*(byte *)((int)piVar15 +
                                      iVar22 * iVar6 + iVar6 * piVar10[0x24] * 9 + 0x10);
      if ((int *)piVar8[3] <= piVar27) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar10 = (int *)piVar19[10];
        piVar15 = (int *)piVar19[0x10];
      }
      piVar8[*(int *)((int)puVar25 - 0x15c) + 4] = (int)piVar23;
      if (piVar10 == (int *)0x0 || piVar15 == (int *)0x0) goto LAB_001f06aa;
      piVar10 = (int *)piVar10[0x24];
      iVar6 = *(int *)(piVar15[2] + 8) * *(int *)(*piVar15 + 0x80);
      piVar27 = (int *)(iVar22 * iVar6 + (int)piVar15);
      if (uVar30 == *(byte *)((int)piVar27 + iVar6 * (int)piVar10 * 9 + 0x10)) {
        iVar6 = *(int *)(*piVar15 + 0x80) * ((int)piVar10 * *(int *)(piVar15[2] + 8) * 9 + 1);
        *(char *)((int)piVar27 + iVar6 + 0x10) = *(char *)((int)piVar27 + iVar6 + 0x10) + '\x01';
        piVar23 = (int *)piVar19[0xf];
        if (piVar23 == (int *)0x0) goto LAB_001f06aa;
        piVar10 = *(int **)((int)puVar25 - 0x15c);
        if ((int *)piVar23[3] <= piVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar27 = piVar19;
        }
        piVar23[(int)(piVar10 + 1)] = 0;
        iVar7 = piVar19[10];
        if (iVar7 == 0) goto LAB_001f06aa;
        piVar8 = piVar19;
        if (piVar19[0x10] == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum(piVar8,*(int *)(iVar7 + 0x90) * 9 + iVar22);
        piVar19 = piVar8;
      }
      else {
        iVar6 = GetStorageIDExist(piVar19,uVar30);
        iVar7 = piVar19[10];
        if (iVar7 != 0) {
          piVar10 = (int *)piVar19[0x10];
          piVar8 = piVar19;
        }
        piVar23 = piVar19;
        if (iVar7 == 0 || piVar10 == (int *)0x0) goto LAB_001f06aa;
        piVar15 = piVar10 + 4;
        piVar27 = *(int **)(iVar7 + 0x90);
        iVar24 = *(int *)(*piVar10 + 0x80);
        iVar11 = *(int *)(piVar10[2] + 8);
        iVar32 = iVar11 * iVar24;
        piVar23 = (int *)(iVar32 * (int)piVar27 * 9);
        iVar7 = (int)piVar15 + (int)piVar23;
        piVar19 = piVar8;
        if ((*(char *)(iVar7 + iVar22 * iVar32) == '\0') ||
           (iVar7 = (int)piVar10 + iVar22 * iVar32 + iVar24 * ((int)piVar27 * iVar11 * 9 + 1),
           *(char *)(iVar7 + 0x10) == '\x01')) {
          if (iVar6 == -1) {
            *(char *)((int)(iVar22 * iVar32 + (int)piVar23) + (int)piVar10 + 0x10) = (char)uVar30;
            iVar6 = piVar8[10];
            if (iVar6 == 0) goto LAB_001f06aa;
            piVar10 = (int *)piVar8[0x10];
            bVar33 = piVar10 == (int *)0x0;
            if (!bVar33) {
              iVar7 = (int)piVar10 +
                      iVar22 * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) +
                      *(int *)(*piVar10 + 0x80) *
                      (*(int *)(piVar10[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1);
              iVar6 = 1;
            }
            piVar10 = (int *)0x0;
            if (!bVar33) {
              *(char *)(iVar7 + 0x10) = (char)iVar6;
              piVar10 = (int *)piVar8[10];
            }
            if (bVar33 || piVar10 == (int *)0x0) goto LAB_001f06aa;
            piVar15 = (int *)piVar8[0x10];
            if (piVar15 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar24 = (iVar11 * iVar6 + 1) * iVar24;
            *(char *)((int)piVar15 + iVar24) = (char)*(int *)((int)piVar15 + iVar24) + '\x01';
            if (piVar8[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar8,iVar6);
            iVar6 = piVar8[10];
            piVar19 = piVar10;
            piVar15 = extraout_r1_01;
            if (iVar6 != 0) {
              piVar15 = (int *)piVar8[0x10];
              piVar19 = piVar8;
            }
            piVar23 = piVar8;
            piVar10 = piVar19;
            if (iVar6 == 0 || piVar15 == (int *)0x0) goto LAB_001f06aa;
            iVar7 = *(int *)(piVar15[2] + 8) * *(int *)(*piVar15 + 0x80);
            iVar6 = iVar22 * iVar7 + iVar7 * *(int *)(iVar6 + 0x90) * 9;
            if (*(char *)((int)piVar15 + iVar6 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar15 + iVar6 + 0x10) = 0;
            iVar6 = piVar19[10];
            if (iVar6 != 0) {
              piVar10 = (int *)piVar19[0x10];
            }
            if (iVar6 == 0 || piVar10 == (int *)0x0) goto LAB_001f06aa;
            piVar15 = (int *)0x0;
            *(undefined1 *)
             ((int)piVar10 +
             iVar22 * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) +
             *(int *)(*piVar10 + 0x80) * (*(int *)(piVar10[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1)
             + 0x10) = 0;
            piVar10 = (int *)piVar19[10];
            if (piVar10 != (int *)0x0) {
              piVar15 = (int *)piVar19[0x10];
            }
            if (piVar10 == (int *)0x0 || piVar15 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar6 = *(int *)(piVar15[2] + 8) * *(int *)(*piVar15 + 0x80);
          SetStorageTexture(piVar19,piVar10[0x24] * 9 + iVar22,
                            *(undefined1 *)
                             ((int)piVar15 + iVar22 * iVar6 + iVar6 * piVar10[0x24] * 9 + 0x10));
        }
        else if (1 < *(byte *)(iVar7 + 0x10)) {
          piVar10 = piVar8;
          if (iVar6 == -1) {
            iVar6 = GetStorageIDAvailable(piVar8,(int)piVar27 * 9 + iVar22);
            piVar19 = (int *)piVar8[0x10];
            piVar23 = piVar8;
            if (piVar19 == (int *)0x0) goto LAB_001f06aa;
            iVar7 = iVar6 * *(int *)(*piVar19 + 0x80);
            *(char *)((int)piVar19 + iVar7 * *(int *)(piVar19[2] + 8) + 0x10) = (char)uVar30;
            piVar19 = (int *)piVar8[0x10];
            bVar33 = piVar19 == (int *)0x0;
            if (!bVar33) {
              piVar19 = (int *)((iVar6 * *(int *)(piVar19[2] + 8) + 1) * *(int *)(*piVar19 + 0x80) +
                               (int)piVar19);
              iVar7 = 1;
            }
            if (!bVar33) {
              *(char *)(piVar19 + 4) = (char)iVar7;
              piVar19 = (int *)piVar8[0x10];
            }
            if (bVar33 || piVar19 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture(piVar8,iVar6,
                              *(undefined1 *)
                               ((int)piVar19 +
                               iVar6 * *(int *)(*piVar19 + 0x80) * *(int *)(piVar19[2] + 8) + 0x10))
            ;
          }
          else {
            iVar24 = (iVar11 * iVar6 + 1) * iVar24;
            *(char *)((int)piVar15 + iVar24) = (char)*(int *)((int)piVar15 + iVar24) + '\x01';
            if (piVar8[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar8,iVar6);
          }
          iVar6 = piVar8[10];
          if (iVar6 != 0) {
            piVar10 = (int *)piVar8[0x10];
          }
          piVar23 = piVar8;
          if (iVar6 != 0 && piVar10 != (int *)0x0) {
            iVar7 = iVar22 * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) +
                    *(int *)(*piVar10 + 0x80) *
                    (*(int *)(piVar10[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1);
            iVar6 = *(byte *)((int)piVar10 + iVar7 + 0x10) + 0xff;
            *(char *)((int)piVar10 + iVar7 + 0x10) = (char)iVar6;
            iVar7 = piVar8[10];
            if (iVar7 != 0) {
              iVar6 = piVar8[0x10];
            }
            if (iVar7 != 0 && iVar6 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      iVar6 = piVar19[0xf];
      piVar23 = (int *)0x0;
      piVar10 = piVar19;
      if (iVar6 != 0) {
        uVar30 = *(uint *)((int)puVar25 - 0x15c);
        if (*(uint *)(iVar6 + 0xc) <= uVar30) {
          func_0x00e89b48(piVar19);
          func_0x00e89944();
        }
        piVar26 = (int *)SetPackageTexture(piVar19,uVar30,*(undefined4 *)(iVar6 + uVar30 * 4 + 0x10)
                                          );
        return piVar26;
      }
      goto LAB_001f06aa;
    }
    piVar23 = piVar19;
    if (piVar19[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar25 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1));
    goto code_r0x001f0136;
  }
  iVar22 = iVar22 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar25 + -1,0x1f,iVar6);
  piVar27 = *(int **)((int)puVar25 - 0x15c);
  iVar22 = (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1),piVar27);
  piVar23 = piVar19;
  if (iVar22 != 0) {
    piVar23 = *(int **)(iVar22 + 0xc);
    func_0x00e97d5c(puVar25 + -1,0x1f,iVar6);
    uVar36 = (*(code *)**(undefined4 **)((int)puVar25 - 4))(*(undefined4 *)(puVar25 + -1),piVar27);
    iVar6 = (int)((ulonglong)uVar36 >> 0x20);
    iVar22 = (int)uVar36;
    if (iVar22 != 0) {
      iVar6 = *(int *)(iVar22 + 0x14);
    }
    if (iVar22 != 0 && iVar6 != 0) {
      UIImage::get_Rect(puVar25 + -0x19,iVar6,0);
      piVar27 = (int *)0x0;
      if (piVar23 != (int *)0x0) {
        uVar20 = *(undefined4 *)(puVar25 + -0x19);
        uVar21 = *(undefined4 *)((int)puVar25 - 0xc4);
        uVar13 = *(undefined4 *)(puVar25 + -0x18);
        uVar5 = *(undefined4 *)((int)puVar25 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar25 + -0x34) = uVar5;
        *(undefined4 *)((int)puVar25 - 0x19c) = 0;
        piVar12 = (int *)UIImage::set_Rect(piVar23,uVar20,uVar21,uVar13);
LAB_001f0204:
        return piVar12;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar25 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar25 + -0x35) = piVar26;
  *(int **)((int)puVar25 - 0x1ac) = piVar10;
  *(int **)(puVar25 + -0x36) = piVar27;
  *(int **)((int)puVar25 - 0x1b4) = piVar23;
  if (cRam0141e420 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    cRam0141e420 = '\x01';
  }
  puVar4 = PTR_DAT_0127e7f0;
  puVar16 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar16 = 0x3020100;
  puVar16[1] = 0x7060504;
  puVar16[2] = 0xb0a0908;
  puVar16[3] = 0xf0e0d0c;
  puVar16[4] = 0x13121110;
  puVar16[5] = 0x17161514;
  puVar16[6] = 0x1b1a1918;
  puVar16[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar16 + 8) = 0x20;
  func_0x00e87108(uVar5);
  iVar6 = func_0x00e860a0(uVar5,1);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24) = iVar6;
    piVar26 = *(int **)(*(int *)puVar4 + 0x50);
    piVar26[10] = 0x2010100;
    piVar26[0xb] = 0x3020100;
    *(undefined2 *)(piVar26 + 0xc) = 0xa09;
    return piVar26;
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(puVar25 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar25 - 0x1bcU) = (int)(puVar25 + -0x35);
  if (*(int *)(iVar6 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar25 - 0x1c4,0x1f);
    piVar26 = (int *)(*(code *)**(undefined4 **)(puVar25 + -0x38))
                               (*(undefined4 *)((int)puVar25 - 0x1c4));
    return piVar26;
  }
  uVar36 = func_0x00e899f0(iVar6,0);
  iVar6 = (int)((ulonglong)uVar36 >> 0x20);
  *(undefined4 *)(puVar25 + -0x39) = 0x8927f;
  *(int **)((int)puVar25 - 0x1cc) = (int *)((int)puVar25 - 0x1bcU);
  *(undefined4 *)(puVar25 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar25 - 0x1d4) = 0;
  if ((iVar6 != 0) &&
     (UIMarquee.UINumIcon::SetParentEx(iVar6,(int)uVar36), *(int *)((int)uVar36 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar25 - 0x1dc,0x16);
    piVar26 = (int *)(*(code *)**(undefined4 **)(puVar25 + -0x3b))
                               (*(undefined4 *)((int)puVar25 - 0x1dc),iVar6);
    return piVar26;
  }
  piVar26 = (int *)func_0x00e899f0();
  *(undefined4 *)(puVar25 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar25 - 0x1e4) = (int)puVar25 - 0x1cc;
  *(int *)(puVar25 + -0x3d) = iVar6;
  UIControl::set_Visible(piVar26,1,0);
  uVar17 = 1;
UIControl_set_Enable:
  *(undefined1 *)((int)piVar26 + 0x21) = uVar17;
  return piVar26;
}



// void MakePackageUI__UpdateDescription (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e9ae4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * MakePackageUI::UpdateDescription(int param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  float fVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined1 uVar19;
  int extraout_r1;
  int extraout_r1_00;
  int iVar20;
  int *piVar21;
  int *extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 uVar22;
  int *extraout_r2_04;
  int *extraout_r3;
  undefined4 uVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  undefined8 *puVar27;
  int *piVar28;
  int *piVar29;
  int *unaff_r6;
  uint uVar30;
  undefined1 ****ppppuVar31;
  int *unaff_r10;
  int *unaff_r11;
  int *extraout_r12;
  undefined8 **ppuVar32;
  int iVar33;
  bool bVar34;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar35;
  undefined8 unaff_d12;
  undefined8 uVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined8 uVar39;
  undefined8 *puStack_1c8;
  int *piStack_1c4;
  int *piStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  int iStack_1b4;
  undefined1 ***pppuStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  undefined1 **ppuStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  int iStack_180;
  int *piStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined4 *puStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [4];
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined1 auStack_94 [4];
  int *piStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_180;
  piVar28 = (int *)(uint)bRam0141e418;
  iStack_78 = _DAT_001ee960 + 0x1edb20;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001ee964 | 1) + 0x1edb34;
  iStack_ac = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (piVar28 == (int *)0x0) {
    unaff_r6 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar28 = (int *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4b2);
    *(undefined4 *)PTR_DAT_0127f0a4 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4b5);
    *(undefined4 *)PTR_DAT_0127f0b0 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4b6);
    *(undefined4 *)PTR_DAT_0127f0b4 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4b7);
    *(undefined4 *)PTR_DAT_0127f0b8 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x447);
    *(undefined4 *)PTR_DAT_0127ea8c = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4b8);
    *(undefined4 *)PTR_DAT_0127f0bc = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4b9);
    *(undefined4 *)PTR_DAT_0127f0c0 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4ba);
    *(undefined4 *)PTR_DAT_0127f0c4 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x84);
    bRam0141e418 = 1;
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
  }
  puVar27 = &uStack_c4;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_bc = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  if (*(char *)(iStack_ac + 0x60) == '\0') {
LAB_001eeefc:
    piVar28 = (int *)__Unwind_SjLj_Unregister(auStack_94);
    return piVar28;
  }
  piStack_90 = (int *)0xffffffff;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = *(int *)(iVar7 + 0x1c);
    piVar21 = unaff_r10;
    if (iVar7 == 0) goto LAB_001ef140;
    if (*(uint *)(iVar7 + 0xc) < 0xd) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r10 = (int *)PTR_DAT_0127c380;
    unaff_r11 = *(int **)(iVar7 + 0x40);
    iVar7 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar7 = *unaff_r10;
    }
    piVar24 = (int *)0x0;
    piVar28 = (int *)0xffffffff;
    piStack_a8 = (int *)**(undefined4 **)(iVar7 + 0x50);
    do {
      unaff_r6 = *(int **)(iStack_ac + 0x4c);
      piVar21 = unaff_r10;
      if (unaff_r6 == (int *)0x0) goto LAB_001ef140;
      if ((int *)unaff_r6[3] <= piVar24) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_90 = (int *)0xffffffff;
        func_0x00e89944();
      }
      if (((*(byte *)(*unaff_r10 + 0xad) & 1) != 0) && (*(int *)(*unaff_r10 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6[(int)(piVar24 + 1)] == 0) goto LAB_001ef140;
      piStack_90 = (int *)0xffffffff;
      FrUIText::SetText(unaff_r6[(int)(piVar24 + 1)],**(undefined4 **)(*unaff_r10 + 0x50),0);
      piVar24 = (int *)((int)piVar24 + 1);
    } while ((int)piVar24 < 4);
    piVar8 = *(int **)(iStack_ac + 100);
    if (0x50 < (int)piVar8) {
      piVar24 = (int *)0x0;
      piVar28 = (int *)0xffffffff;
      do {
        unaff_r6 = (int *)0x0;
        do {
          piVar8 = *(int **)(iStack_ac + 0x58);
          iVar7 = 0;
          if (piVar8 != (int *)0x0) {
            iVar7 = *(int *)((int)piVar8 +
                            (int)((int)piVar24 * *(int *)(piVar8[2] + 8) + (int)unaff_r6) *
                            *(int *)(*piVar8 + 0x80) + 0x10);
          }
          if (piVar8 == (int *)0x0 || iVar7 == 0) goto LAB_001ef140;
          piStack_90 = (int *)0xffffffff;
          UIControl::set_Visible(iVar7,0,0);
          unaff_r6 = (int *)((int)unaff_r6 + 1);
        } while ((int)unaff_r6 < 7);
        piVar24 = (int *)((int)piVar24 + 1);
      } while ((int)piVar24 < 2);
      if (*(int *)(iStack_ac + 0x50) == 0) goto LAB_001ef140;
      unaff_r6 = (int *)0xffffffff;
      piStack_144 = unaff_r10;
      piStack_90 = (int *)0xffffffff;
      piVar28 = (int *)0x0;
      UIControl::set_Visible(*(int *)(iStack_ac + 0x50),0,0);
      if (unaff_r11 == (int *)0x0) goto LAB_001ef100;
      piStack_90 = (int *)0xffffffff;
      iStack_180 = 3;
      piStack_17c = (int *)0x0;
      UnitUI::GetModulePositionRect(auStack_100,unaff_r11,0,0);
      uStack_c4 = auStack_100._0_8_;
      uStack_bc = auStack_100._8_8_;
      iVar25 = *(int *)(iStack_ac + 0x5c);
      piStack_90 = (int *)0xffffffff;
      unaff_r10 = (int *)UnityEngine.Rect::get_x(puVar27,0);
      piStack_90 = (int *)0xffffffff;
      unaff_r11 = (int *)UnityEngine.Rect::get_y(puVar27,0);
      piStack_90 = (int *)0xffffffff;
      piVar28 = (int *)UnityEngine.Rect::get_width(puVar27,0);
      piStack_90 = (int *)0xffffffff;
      iVar7 = UnityEngine.Rect::get_height(puVar27,0);
      piVar21 = unaff_r10;
      if (iVar25 == 0) goto LAB_001ef140;
      piStack_90 = (int *)0xffffffff;
      piStack_17c = (int *)0x0;
      iStack_180 = iVar7;
      UIDialog::SetTextShowRect(iVar7,iVar25,unaff_r10,unaff_r11,piVar28);
      iVar7 = *(int *)(iStack_ac + 0x6c);
      piVar24 = (int *)0x0;
      if (iVar7 == 0) goto LAB_001ef100;
      piVar28 = (int *)(*(int *)(iStack_ac + 100) + -0x51);
      if (*(int **)(iVar7 + 0xc) <= piVar28) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_90 = (int *)0xffffffff;
        func_0x00e89944();
      }
      unaff_r6 = (int *)0xffffffff;
      piVar24 = *(int **)(iVar7 + (int)piVar28 * 4 + 0x10);
      if (*(int *)(iStack_ac + 0xc) == 0) goto LAB_001ef140;
      unaff_r6 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar7 = UserState::GetItem(*(int *)(iStack_ac + 0xc),0);
      if (iVar7 == 0) goto LAB_001ef100;
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_b4,0x1f);
      piStack_90 = (int *)0xffffffff;
      iStack_a4 = (*(code *)*puStack_b0)(uStack_b4,piVar28);
      if (iStack_a4 == 0) goto LAB_001ef140;
      piVar28 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      piStack_a0 = (int *)Item::get_Name(iStack_a4,0);
      if (*(int *)(iStack_a4 + 8) == 0) goto LAB_001ef106;
      piStack_90 = (int *)0xffffffff;
      iVar7 = ItemEffect::GetEffect(*(int *)(iStack_a4 + 8),0);
      if (iVar7 == 0) goto LAB_001ef140;
      piStack_90 = (int *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_110,iVar7,*(undefined4 *)PTR_DAT_0127edec);
      uStack_d4 = uStack_110;
      uStack_d0 = uStack_10c;
      uStack_cc = uStack_108;
      uStack_c8 = uStack_104;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_001ee450);
      piStack_14c = (int *)PTR_DAT_0127ed24;
      piStack_154 = (int *)PTR_DAT_0127ed44;
      puStack_168 = (undefined4 *)PTR_DAT_0127f09c;
      puStack_160 = (undefined4 *)PTR_DAT_0127c378;
      puStack_164 = (undefined4 *)PTR_DAT_0127f0cc;
      piStack_150 = (int *)PTR_DAT_0127ccd8;
      piStack_15c = (int *)PTR_DAT_0127ca98;
      while( true ) {
        piStack_90 = (int *)0x16;
        piStack_9c = piVar24;
        iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_d4,*piStack_14c);
        piVar24 = piStack_9c;
        if (iVar7 != 1) break;
        piStack_90 = (int *)0x17;
        piStack_148 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStack_d4,*piStack_154);
        iVar7 = *piStack_144;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          piStack_90 = (int *)0x1;
          func_0x00e97f1c();
          iVar7 = *piStack_144;
        }
        uVar6 = **(undefined4 **)(iVar7 + 0x50);
        iVar7 = iStack_a4;
        if (piStack_148 == (int *)0x0) {
          piStack_98 = piStack_9c;
          piStack_90 = (int *)0x2;
          iVar7 = func_0x00e899f0();
          uVar6 = extraout_r2;
        }
        iVar7 = *(int *)(iVar7 + 8);
        piStack_158 = (int *)uVar6;
        if (iVar7 == 0) {
          piStack_98 = piStack_9c;
          piStack_90 = (int *)0x3;
          iVar7 = func_0x00e899f0();
        }
        piStack_90 = (int *)0x4;
        iVar7 = ItemEffect::HasSign(iVar7,*(undefined4 *)((int)piStack_148 + 8),0);
        if ((iVar7 == 1) && (0.0 < *(float *)((int)piStack_148 + 0xc))) {
          if (((*(byte *)(*piStack_144 + 0xad) & 1) != 0) && (*(int *)(*piStack_144 + 0x60) == 0)) {
            piStack_90 = (int *)0x5;
            func_0x00e97f1c();
          }
          piStack_90 = (int *)0x6;
          piStack_158 = (int *)System.String::Concat(0,piStack_158,*puStack_168,0);
        }
        iVar7 = *(int *)(iStack_a4 + 8);
        if (iVar7 == 0) {
          piStack_98 = piStack_9c;
          piStack_90 = (int *)0x7;
          iVar7 = func_0x00e899f0();
        }
        piStack_90 = (int *)0x8;
        iVar7 = ItemEffect::IsPercetage(iVar7,*(undefined4 *)((int)piStack_148 + 8),0);
        uVar6 = *(undefined4 *)((int)piStack_148 + 0xc);
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6);
        if (iVar7 == 1) {
          uVar37 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
          uStack_114 = (undefined4)uVar37;
          piStack_90 = (int *)0x9;
          iVar7 = func_0x00e91990(uStack_114,*puStack_160,&uStack_114);
          if (((*(byte *)(*piStack_144 + 0xad) & 1) != 0) && (*(int *)(*piStack_144 + 0x60) == 0)) {
            piStack_90 = (int *)0xa;
            iStack_16c = iVar7;
            func_0x00e97f1c();
            iVar7 = iStack_16c;
          }
          piStack_90 = (int *)0xb;
          iStack_180 = 0;
          piStack_158 = (int *)System.String::Concat(0,piStack_158,iVar7,*puStack_164);
        }
        else {
          if (((*(byte *)(*piStack_15c + 0xad) & 1) != 0) && (*(int *)(*piStack_15c + 0x60) == 0)) {
            piStack_90 = (int *)0xc;
            func_0x00e97f1c();
          }
          piStack_90 = (int *)0xd;
          iVar7 = System.Convert::ToString(0,uVar6,0);
          if (((*(byte *)(*piStack_144 + 0xad) & 1) != 0) && (*(int *)(*piStack_144 + 0x60) == 0)) {
            piStack_90 = (int *)0xe;
            iStack_16c = iVar7;
            func_0x00e97f1c();
            iVar7 = iStack_16c;
          }
          piStack_90 = (int *)0xf;
          piStack_158 = (int *)System.String::Concat(0,piStack_158,iVar7,0);
        }
        iVar7 = *piStack_150;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          piStack_90 = (int *)0x10;
          func_0x00e97f1c();
          iVar7 = *piStack_150;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0x2a4);
        if (iVar7 == 0) {
          piStack_98 = piStack_9c;
          piStack_90 = (int *)0x11;
          func_0x00e899f0();
          iVar7 = extraout_r1;
        }
        piStack_148 = *(int **)((int)piStack_148 + 8);
        if (*(int **)(iVar7 + 0xc) <= piStack_148) {
          piStack_90 = (int *)0x12;
          iStack_16c = iVar7;
          func_0x00e89b48();
          piStack_90 = (int *)0x13;
          func_0x00e89944();
          iVar7 = iStack_16c;
        }
        if (piStack_9c == (int *)0x0) {
          piStack_98 = (int *)0x0;
          piStack_90 = (int *)0x14;
          func_0x00e899f0();
          iVar7 = extraout_r1_00;
        }
        piStack_90 = (int *)0x15;
        piVar24 = (int *)System.String::Replace
                                   (piStack_9c,*(undefined4 *)(iVar7 + (int)piStack_148 * 4 + 0x10),
                                    piStack_158,0);
      }
      puVar27 = (undefined8 *)0x0;
      unaff_r10 = (int *)0x1;
      uStack_124 = CONCAT44(uStack_d0,uStack_d4);
      auVar3._8_4_ = uStack_cc;
      auVar3._0_8_ = uStack_124;
      auVar3._12_4_ = uStack_c8;
      piVar28 = (int *)0xffffffff;
      uStack_11c = auVar3._8_8_;
      piStack_90 = (int *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed64);
      if (iVar7 == 0) goto LAB_001ef106;
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_90 = (int *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      unaff_r10 = piStack_144;
      iVar7 = *piStack_150;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar7 = *piStack_150;
      }
      piVar28 = (int *)0xffffffff;
      puVar27 = *(undefined8 **)(*(int *)(iVar7 + 0x50) + 0x2a8);
      piStack_90 = (int *)0xffffffff;
      unaff_r6 = (int *)Item::get_Duration(iStack_a4,0);
      if (((*(byte *)(*piStack_15c + 0xad) & 1) != 0) && (*(int *)(*piStack_15c + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_90 = (int *)0xffffffff;
      uVar6 = System.Convert::ToString(0,unaff_r6,0);
      piVar21 = unaff_r10;
      if (piVar24 == (int *)0x0) goto LAB_001ef140;
      piStack_90 = (int *)0xffffffff;
      piVar24 = (int *)System.String::Replace(piVar24,puVar27,uVar6,0);
      unaff_r6 = piStack_a0;
      unaff_r11 = piStack_a8;
      goto LAB_001eedec;
    }
    if ((int)piVar8 < 0) {
      iVar7 = 0;
      piVar28 = (int *)0xffffffff;
      do {
        unaff_r6 = (int *)0x0;
        do {
          piVar24 = *(int **)(iStack_ac + 0x58);
          iVar25 = 0;
          if (piVar24 != (int *)0x0) {
            iVar25 = *(int *)((int)piVar24 +
                             (int)(iVar7 * *(int *)(piVar24[2] + 8) + (int)unaff_r6) *
                             *(int *)(*piVar24 + 0x80) + 0x10);
          }
          if (piVar24 == (int *)0x0 || iVar25 == 0) goto LAB_001ef140;
          piStack_90 = (int *)0xffffffff;
          UIControl::set_Visible(iVar25,0,0);
          unaff_r6 = (int *)((int)unaff_r6 + 1);
        } while ((int)unaff_r6 < 7);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 2);
      if (*(int *)(iStack_ac + 0x50) == 0) goto LAB_001ef140;
      piStack_90 = (int *)0xffffffff;
      UIControl::set_Visible(*(int *)(iStack_ac + 0x50),0,0);
      piVar24 = piStack_a8;
      unaff_r6 = piStack_a8;
      unaff_r11 = piStack_a8;
      goto LAB_001eedec;
    }
    piStack_150 = piVar8;
    if (*(int *)(iStack_ac + 0xc) == 0) goto LAB_001ef140;
    piVar28 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piStack_14c = unaff_r11;
    iVar7 = UserState::GetWeapons(*(int *)(iStack_ac + 0xc),0);
    if (iVar7 == 0) goto LAB_001ef106;
    uVar6 = *(undefined4 *)(iStack_ac + 100);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_b4,0x1f);
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (int *)(*(code *)*puStack_b0)(uStack_b4,uVar6);
    if (unaff_r11 == (int *)0x0) goto LAB_001ef140;
    piStack_90 = (int *)0xffffffff;
    piStack_154 = (int *)Weapon::get_Name(unaff_r11,0);
    if (*(int *)(iStack_ac + 0x50) != 0) {
      piStack_90 = (int *)0xffffffff;
      UIControl::set_Visible(*(int *)(iStack_ac + 0x50),1,0);
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_b4,6,unaff_r11);
      piStack_90 = (int *)0xffffffff;
      iVar7 = (*(code *)*puStack_b0)(uStack_b4);
      if (iVar7 == 7) {
        iVar7 = *(int *)(iStack_ac + 0x50);
      }
      else {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_b4,6,unaff_r11);
        piStack_90 = (int *)0xffffffff;
        iVar7 = (*(code *)*puStack_b0)(uStack_b4);
        if (iVar7 != 5) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_b4,6,unaff_r11);
          piStack_90 = (int *)0xffffffff;
          iVar7 = (*(code *)*puStack_b0)(uStack_b4);
          if (iVar7 != 8) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97d5c(&uStack_b4,6,unaff_r11);
            piStack_90 = (int *)0xffffffff;
            iVar7 = (*(code *)*puStack_b0)(uStack_b4);
            if (iVar7 != 0xf) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e97d5c(&uStack_b4,6,unaff_r11);
              piStack_90 = (int *)0xffffffff;
              iVar7 = (*(code *)*puStack_b0)(uStack_b4);
              if (iVar7 != 3) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                piStack_90 = (int *)0xffffffff;
                iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                if (iVar7 != 4) {
                  piStack_90 = (int *)0xffffffff;
                  func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                  piStack_90 = (int *)0xffffffff;
                  iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                  if (iVar7 != 0x18) {
                    piStack_90 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                    piStack_90 = (int *)0xffffffff;
                    iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                    if (iVar7 != 9) {
                      piStack_90 = (int *)0xffffffff;
                      func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                      piStack_90 = (int *)0xffffffff;
                      iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                      if (iVar7 != 10) {
                        piStack_90 = (int *)0xffffffff;
                        func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                        piStack_90 = (int *)0xffffffff;
                        iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                        if (iVar7 != 0xe) {
                          piStack_90 = (int *)0xffffffff;
                          func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                          piStack_90 = (int *)0xffffffff;
                          iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                          if (iVar7 != 0xd) {
                            piStack_90 = (int *)0xffffffff;
                            func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                            piStack_90 = (int *)0xffffffff;
                            iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                            if (iVar7 != 0x2a) {
                              piStack_90 = (int *)0xffffffff;
                              func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                              piStack_90 = (int *)0xffffffff;
                              iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                              if (iVar7 != 0x2b) {
                                piStack_90 = (int *)0xffffffff;
                                func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                                piStack_90 = (int *)0xffffffff;
                                iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                                if (iVar7 != 0xc) {
                                  piStack_90 = (int *)0xffffffff;
                                  func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                                  piStack_90 = (int *)0xffffffff;
                                  iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                                  if (iVar7 != 0x10) {
                                    piStack_90 = (int *)0xffffffff;
                                    func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                                    piStack_90 = (int *)0xffffffff;
                                    iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                                    if (iVar7 != 0x11) {
                                      piStack_90 = (int *)0xffffffff;
                                      func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                                      piStack_90 = (int *)0xffffffff;
                                      iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                                      if (iVar7 != 0x12) {
                                        piVar24 = (int *)0xffffffff;
                                        piStack_90 = (int *)0xffffffff;
                                        func_0x00e97d5c(&uStack_b4,6,unaff_r11);
                                        piStack_90 = (int *)0xffffffff;
                                        iVar7 = (*(code *)*puStack_b0)(uStack_b4);
                                        if (iVar7 != 0x29) goto LAB_001ef10c;
                                      }
                                    }
                                    iVar7 = *(int *)(iStack_ac + 0x50);
                                    goto joined_r0x001edf5e;
                                  }
                                }
                                iVar7 = *(int *)(iStack_ac + 0x50);
                                goto joined_r0x001edf5e;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              iVar7 = *(int *)(iStack_ac + 0x50);
              goto joined_r0x001edf5e;
            }
          }
        }
        iVar7 = *(int *)(iStack_ac + 0x50);
      }
joined_r0x001edf5e:
      piVar21 = unaff_r10;
      if (iVar7 == 0) goto LAB_001ef140;
      do {
        piStack_90 = (int *)0xffffffff;
        iStack_180 = 0;
        UIImage::SetTexture(iVar7,piStack_14c,1);
        piVar28 = (int *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        auStack_128[0] = Weapon::get_Level(unaff_r11,0);
        piStack_90 = (int *)0xffffffff;
        uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_128);
        if (((*(byte *)(*piVar21 + 0xad) & 1) != 0) && (*(int *)(*piVar21 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_90 = (int *)0xffffffff;
        piStack_158 = (int *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a4,uVar6,0);
        piStack_148 = (int *)PTR_DAT_0127ccd8;
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        iVar25 = *(int *)(iStack_ac + 0x48);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar7 = *piStack_148;
        }
        if (iVar25 == 0) goto LAB_001ef140;
        iVar7 = *(int *)(iVar7 + 0x50);
        piVar28 = (int *)0xffffffff;
        unaff_r6 = (int *)0x0;
        iStack_180 = *(int *)(iVar7 + 0x140);
        piStack_90 = (int *)0xffffffff;
        piStack_17c = (int *)0x0;
        FrUIText::SetColor(iVar25,*(undefined4 *)(iVar7 + 0x134),*(undefined4 *)(iVar7 + 0x138),
                           *(undefined4 *)(iVar7 + 0x13c));
        while( true ) {
          piStack_90 = (int *)0xffffffff;
          iVar7 = Weapon::get_Level(unaff_r11,0);
          if (iVar7 + -1 <= (int)unaff_r6) break;
          piVar24 = *(int **)(iStack_ac + 0x58);
          iVar7 = 0;
          if (piVar24 != (int *)0x0) {
            iVar7 = *(int *)((int)piVar24 + *(int *)(*piVar24 + 0x80) * (int)unaff_r6 + 0x10);
          }
          if (piVar24 == (int *)0x0 || iVar7 == 0) goto LAB_001ef140;
          piStack_90 = (int *)0xffffffff;
          UIControl::set_Visible(iVar7,0,0);
          piVar24 = *(int **)(iStack_ac + 0x58);
          iVar7 = 0;
          if (piVar24 != (int *)0x0) {
            iVar7 = *(int *)((int)piVar24 +
                            (int)(*(int *)(piVar24[2] + 8) + (int)unaff_r6) *
                            *(int *)(*piVar24 + 0x80) + 0x10);
          }
          if (piVar24 == (int *)0x0 || iVar7 == 0) goto LAB_001ef140;
          piStack_90 = (int *)0xffffffff;
          UIControl::set_Visible(iVar7,1,0);
          unaff_r6 = (int *)((int)unaff_r6 + 1);
        }
        piStack_90 = (int *)0xffffffff;
        uVar9 = Weapon::get_Level(unaff_r11,0);
        if (uVar9 < 8) {
          piVar28 = (int *)(uVar9 - 1);
          do {
            piVar24 = *(int **)(iStack_ac + 0x58);
            iVar7 = 0;
            if (piVar24 != (int *)0x0) {
              iVar7 = *(int *)((int)piVar24 + *(int *)(*piVar24 + 0x80) * (int)piVar28 + 0x10);
            }
            if (piVar24 == (int *)0x0 || iVar7 == 0) goto LAB_001ef140;
            piStack_90 = (int *)0xffffffff;
            UIControl::set_Visible(iVar7,1,0);
            piVar24 = *(int **)(iStack_ac + 0x58);
            iVar7 = 0;
            if (piVar24 != (int *)0x0) {
              iVar7 = *(int *)((int)piVar24 +
                              (int)(*(int *)(piVar24[2] + 8) + (int)piVar28) *
                              *(int *)(*piVar24 + 0x80) + 0x10);
            }
            if (piVar24 == (int *)0x0 || iVar7 == 0) goto LAB_001ef140;
            piStack_90 = (int *)0xffffffff;
            UIControl::set_Visible(iVar7,0,0);
            piVar28 = (int *)((int)piVar28 + 1);
          } while ((int)piVar28 < 7);
        }
        if (((*(byte *)(*piVar21 + 0xad) & 1) != 0) && (*(int *)(*piVar21 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_b4,0xe,unaff_r11);
        piStack_90 = (int *)0xffffffff;
        uVar6 = (*(code *)*puStack_b0)(uStack_b4);
        uVar37 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
        uStack_d8 = (undefined4)uVar37;
        piStack_90 = (int *)0xffffffff;
        puVar27 = (undefined8 *)System.Int32::ToString(uStack_d8,&uStack_d8,0);
        piStack_90 = (int *)0xffffffff;
        iVar7 = Weapon::get_Level(unaff_r11,0);
        puVar5 = PTR_DAT_0127cb44;
        iVar25 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar25 = *(int *)puVar5;
        }
        unaff_r10 = piVar21;
        if (iVar7 < *(int *)(*(int *)(iVar25 + 0x50) + 0x84)) {
          piVar28 = (int *)0xffffffff;
          uVar6 = *(undefined4 *)PTR_DAT_0127c370;
          piStack_90 = (int *)0xffffffff;
          func_0x00e87108(uVar6);
          piStack_90 = (int *)0xffffffff;
          piVar8 = (int *)func_0x00e860a0(uVar6,4);
          piVar24 = (int *)0x0;
          if (piVar8 == (int *)0x0) goto LAB_001ef106;
          if (piVar8[3] == 0) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_90 = (int *)0xffffffff;
            func_0x00e89944();
          }
          if (puVar27 != (undefined8 *)0x0) {
            piVar28 = (int *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*(undefined4 *)puVar27);
            if (iVar7 == 0) goto LAB_001ef1b2;
          }
          piVar8[4] = (int)puVar27;
          if ((uint)piVar8[3] < 2) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_90 = (int *)0xffffffff;
            func_0x00e89944();
          }
          piVar28 = (int *)PTR_DAT_0127f0b0;
          if (*(undefined4 **)PTR_DAT_0127f0b0 == (undefined4 *)0x0) {
            iVar7 = 0;
          }
          else {
            unaff_r6 = (int *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127f0b0);
            if (iVar7 != 1) goto LAB_001ef190;
            iVar7 = *piVar28;
          }
          piVar8[5] = iVar7;
          piStack_90 = (int *)0xffffffff;
          iVar7 = Weapon::get_Level(unaff_r11,0);
          piStack_90 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_b4,0xf,unaff_r11);
          piStack_90 = (int *)0xffffffff;
          uVar6 = (*(code *)*puStack_b0)(uStack_b4,iVar7 + 1);
          uVar37 = FixedToFP(CONCAT44(extraout_s1,uStack_d8),0,0,0,0x20);
          uVar37 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar37,2,0x20);
          uVar37 = FPToFixed(uVar37,0,0,3,0x20);
          uStack_12c = (undefined4)uVar37;
          piStack_90 = (int *)0xffffffff;
          piVar28 = (int *)func_0x00e91990(uStack_12c,*(undefined4 *)PTR_DAT_0127c318,&uStack_12c);
          if ((uint)piVar8[3] < 3) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_90 = (int *)0xffffffff;
            func_0x00e89944();
          }
          if (piVar28 != (int *)0x0) {
            unaff_r6 = (int *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*piVar28);
            if (iVar7 == 0) goto LAB_001ef190;
          }
          piVar8[6] = (int)piVar28;
          if ((uint)piVar8[3] < 4) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_90 = (int *)0xffffffff;
            func_0x00e89944();
          }
          piVar28 = (int *)PTR_DAT_0127d91c;
          if (*(undefined4 **)PTR_DAT_0127d91c == (undefined4 *)0x0) {
            iVar7 = 0;
          }
          else {
            unaff_r6 = (int *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127d91c);
            if (iVar7 != 1) goto LAB_001ef190;
            iVar7 = *piVar28;
          }
          piVar8[7] = iVar7;
          if (((*(byte *)(*piVar21 + 0xad) & 1) != 0) && (*(int *)(*piVar21 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_90 = (int *)0xffffffff;
          puVar27 = (undefined8 *)System.String::Concat(0,piVar8,0);
        }
        iVar7 = *piStack_148;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar7 = *piStack_148;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0x294);
        piStack_90 = (int *)0xffffffff;
        piVar24 = (int *)Weapon::get_GunID(unaff_r11,0);
        piVar28 = (int *)0x0;
        if (iVar7 == 0) {
LAB_001ef100:
          unaff_r6 = (int *)0xffffffff;
          piStack_90 = (int *)0xffffffff;
          func_0x00e899f0();
LAB_001ef106:
          piStack_90 = piVar28;
          func_0x00e899f0();
LAB_001ef10c:
          piStack_90 = piVar24;
          func_0x00e97d5c(&uStack_b4,6,unaff_r11);
          piStack_90 = piVar24;
          iVar7 = (*(code *)*puStack_b0)(uStack_b4);
          if (iVar7 == 0x14) goto code_r0x001ef126;
        }
        else {
          if (*(int **)(iVar7 + 0xc) <= piVar24) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_90 = (int *)0xffffffff;
            func_0x00e89944();
          }
          piStack_144 = piVar21;
          if (((*(byte *)(*piVar21 + 0xad) & 1) != 0) && (*(int *)(*piVar21 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_90 = (int *)0xffffffff;
          iStack_180 = 0;
          unaff_r10 = (int *)System.String::Concat
                                       (0,*(undefined4 *)PTR_DAT_0127f0b4,puVar27,
                                        *(undefined4 *)(iVar7 + (int)piVar24 * 4 + 0x10));
          piVar28 = *(int **)(iStack_ac + 0x4c);
          if (piVar28 == (int *)0x0) goto LAB_001ef100;
          if (piVar28[3] == 0) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_90 = (int *)0xffffffff;
            func_0x00e89944();
          }
          unaff_r6 = *(int **)(*(int *)(*piStack_148 + 0x50) + 0x298);
          piVar21 = unaff_r10;
          if (unaff_r6 != (int *)0x0) {
            if ((uint)unaff_r6[3] < 2) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            puVar5 = PTR_DAT_0127f07c;
            if (piVar28[4] == 0) goto LAB_001ef140;
            iStack_180 = unaff_r6[9];
            piStack_17c = (int *)unaff_r6[10];
            piVar24 = (int *)unaff_r6[0xb];
            piStack_90 = (int *)0xffffffff;
            uStack_174 = 0;
            piStack_178 = piVar24;
            FrUIText::Set(piVar28[4],*(undefined4 *)PTR_DAT_0127f07c,unaff_r10,unaff_r6[8]);
            piStack_90 = (int *)0xffffffff;
            uStack_130 = Weapon::get_AttackFrequency(unaff_r11,0);
            piStack_90 = (int *)0xffffffff;
            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_130);
            piStack_90 = (int *)0xffffffff;
            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127ea8c,uVar6,0);
            piStack_90 = (int *)0xffffffff;
            unaff_r10 = (int *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0b8,uVar6,0);
            piVar28 = *(int **)(iStack_ac + 0x4c);
            puVar27 = (undefined8 *)puVar5;
            if (piVar28 == (int *)0x0) goto LAB_001ef100;
            if ((uint)piVar28[3] < 2) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r6 = *(int **)(*(int *)(*piStack_148 + 0x50) + 0x298);
            piVar21 = unaff_r10;
            if (unaff_r6 == (int *)0x0) goto LAB_001ef140;
            if ((uint)unaff_r6[3] < 2) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if (piVar28[5] == 0) goto LAB_001ef140;
            iStack_180 = unaff_r6[9];
            piStack_17c = (int *)unaff_r6[10];
            piStack_178 = (int *)unaff_r6[0xb];
            piStack_90 = (int *)0xffffffff;
            uStack_174 = 0;
            FrUIText::Set(piVar28[5],*(undefined4 *)puVar5,unaff_r10,unaff_r6[8]);
            piStack_90 = (int *)0xffffffff;
            uStack_ec = Weapon::get_EnegyConsume(unaff_r11,0);
            piStack_90 = (int *)0xffffffff;
            uVar6 = System.Int32::ToString(&uStack_ec,0);
            piStack_90 = (int *)0xffffffff;
            piVar24 = (int *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0bc,uVar6,0);
            piVar28 = *(int **)(iStack_ac + 0x4c);
            if (piVar28 == (int *)0x0) goto LAB_001ef100;
            if ((uint)piVar28[3] < 3) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r6 = *(int **)(*(int *)(*piStack_148 + 0x50) + 0x298);
            if (unaff_r6 == (int *)0x0) goto LAB_001ef140;
            if ((uint)unaff_r6[3] < 2) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar8 = piVar28 + 6;
            piVar21 = piVar24;
            if (*piVar8 == 0) goto LAB_001ef140;
            iStack_180 = unaff_r6[9];
            piStack_17c = (int *)unaff_r6[10];
            piVar21 = (int *)unaff_r6[0xb];
            piVar28 = (int *)0x0;
            piStack_15c = (int *)puVar5;
            puVar27 = (undefined8 *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            uStack_174 = 0;
            piStack_178 = piVar21;
            FrUIText::Set(*piVar8,*(undefined4 *)puVar5,piVar24,unaff_r6[8]);
            piStack_90 = (int *)0xffffffff;
            fVar10 = (float)Weapon::GetSpeedDrag(unaff_r11,0);
            unaff_r10 = piStack_15c;
            if (fVar10 != 0.0) {
              piStack_90 = (int *)0xffffffff;
              uStack_f0 = Weapon::GetSpeedDrag(unaff_r11,0);
              piStack_90 = (int *)0xffffffff;
              piVar24 = (int *)System.Single::ToString(&uStack_f0,0);
              if (((*(byte *)(*piStack_144 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_144 + 0x60) == 0)) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piVar28 = (int *)0xffffffff;
              piStack_90 = (int *)0xffffffff;
              puVar27 = (undefined8 *)
                        System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0c0,piVar24,0);
              unaff_r6 = *(int **)(iStack_ac + 0x4c);
              if (unaff_r6 == (int *)0x0) goto LAB_001ef106;
              if ((uint)unaff_r6[3] < 4) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_90 = (int *)0xffffffff;
                func_0x00e89944();
              }
              iVar7 = *piStack_148;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e97f1c();
                iVar7 = *piStack_148;
              }
              piVar28 = *(int **)(*(int *)(iVar7 + 0x50) + 0x298);
              piVar21 = unaff_r10;
              if (piVar28 != (int *)0x0) {
                if ((uint)piVar28[3] < 2) {
                  piStack_90 = (int *)0xffffffff;
                  func_0x00e89b48();
                  piStack_90 = (int *)0xffffffff;
                  func_0x00e89944();
                }
                if (unaff_r6[7] != 0) {
                  piVar24 = piVar28 + 8;
                  iStack_180 = piVar28[9];
                  piVar21 = (int *)piVar28[10];
                  piVar28 = (int *)piVar28[0xb];
                  piStack_90 = (int *)0xffffffff;
                  uStack_174 = 0;
                  piStack_17c = piVar21;
                  piStack_178 = piVar28;
                  FrUIText::Set(unaff_r6[7],*unaff_r10,puVar27,*piVar24);
                  piVar24 = unaff_r10;
                  goto LAB_001eed28;
                }
              }
              goto LAB_001ef140;
            }
LAB_001eed28:
            unaff_r6 = piVar21;
            piVar21 = piVar24;
            if (piStack_14c == (int *)0x0) goto LAB_001ef140;
            piStack_90 = (int *)0xffffffff;
            iStack_180 = 0x25;
            piStack_17c = (int *)0x0;
            UnitUI::GetModulePositionRect(auStack_140,piStack_14c,0,0);
            unaff_r11 = (int *)&uStack_e8;
            uStack_e8 = auStack_140._0_8_;
            uStack_e0 = auStack_140._8_8_;
            iVar25 = *(int *)(iStack_ac + 0x5c);
            piStack_90 = (int *)0xffffffff;
            puVar27 = (undefined8 *)UnityEngine.Rect::get_x(unaff_r11,0);
            piStack_90 = (int *)0xffffffff;
            piVar21 = (int *)UnityEngine.Rect::get_y(unaff_r11,0);
            piStack_90 = (int *)0xffffffff;
            piVar28 = (int *)UnityEngine.Rect::get_width(unaff_r11,0);
            piStack_90 = (int *)0xffffffff;
            iVar7 = UnityEngine.Rect::get_height(unaff_r11,0);
            piVar24 = (int *)0x0;
            unaff_r10 = piVar21;
            if (iVar25 == 0) goto LAB_001ef100;
            piStack_90 = (int *)0xffffffff;
            piStack_17c = (int *)0x0;
            iStack_180 = iVar7;
            UIDialog::SetTextShowRect(iVar7,iVar25,puVar27,piVar21,piVar28);
            unaff_r10 = piStack_144;
            piVar24 = piStack_150;
            unaff_r6 = piStack_154;
            unaff_r11 = piStack_158;
            iVar7 = *(int *)(iStack_ac + 0x68);
            if (iVar7 == 0) goto LAB_001ef140;
            if (*(int **)(iVar7 + 0xc) <= piStack_150) {
              puVar27 = (undefined8 *)0xffffffff;
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
              piVar28 = piVar24;
            }
            piVar24 = *(int **)(iVar7 + (int)piVar24 * 4 + 0x10);
LAB_001eedec:
            if (((*(byte *)(*unaff_r10 + 0xad) & 1) != 0) && (*(int *)(*unaff_r10 + 0x60) == 0)) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e97f1c();
            }
            piVar21 = unaff_r10;
            if (piVar24 == (int *)0x0) goto LAB_001ef140;
            piVar28 = (int *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            iVar7 = System.String::Replace
                              (piVar24,*(undefined4 *)PTR_DAT_0127f0c4,
                               **(undefined4 **)(*unaff_r10 + 0x50),0);
            if (iVar7 == 0) goto LAB_001ef106;
            piStack_90 = (int *)0xffffffff;
            puVar27 = (undefined8 *)
                      System.String::Replace
                                (iVar7,*(undefined4 *)PTR_DAT_0127f0c8,
                                 *(undefined4 *)PTR_DAT_0127c910,0);
            if (*(int *)(iStack_ac + 0x44) != 0) {
              piVar28 = (int *)0xffffffff;
              piStack_90 = (int *)0xffffffff;
              FrUIText::SetText(*(int *)(iStack_ac + 0x44),unaff_r6,0);
              if (*(int *)(iStack_ac + 0x48) == 0) goto LAB_001ef106;
              piStack_90 = (int *)0xffffffff;
              FrUIText::SetText(*(int *)(iStack_ac + 0x48),unaff_r11,0);
              unaff_r6 = (int *)PTR_DAT_0127ccd8;
              iVar25 = *(int *)(iStack_ac + 0x5c);
              iVar7 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e97f1c();
                iVar7 = *unaff_r6;
              }
              piVar28 = (int *)0x0;
              if (iVar25 == 0) goto LAB_001ef140;
              iVar7 = *(int *)(iVar7 + 0x50);
              iStack_180 = *(int *)(iVar7 + 0x158);
              piStack_17c = *(int **)(iVar7 + 0x15c);
              piStack_178 = *(int **)(iVar7 + 0x160);
              piStack_90 = (int *)0xffffffff;
              uStack_174 = 0;
              uStack_170 = 0;
              UIDialog::SetText(iVar25,*(undefined4 *)PTR_DAT_0127f07c,puVar27,
                                *(undefined4 *)(iVar7 + 0x154));
              *(undefined1 *)(iStack_ac + 0x60) = 0;
              goto LAB_001eeefc;
            }
          }
LAB_001ef140:
          piStack_90 = (int *)0xffffffff;
          func_0x00e899f0();
          unaff_r10 = piVar21;
        }
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_b4,6,unaff_r11);
        piStack_90 = (int *)0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        iVar7 = *(int *)(iStack_ac + 0x50);
        piVar21 = unaff_r10;
        if (iVar7 == 0) break;
      } while( true );
    }
  }
  piVar8 = (int *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  func_0x00e899f0();
  piVar21 = unaff_r10;
LAB_001ef190:
  piStack_90 = unaff_r6;
  func_0x00e89c8c();
  piStack_90 = unaff_r6;
  func_0x001c50f0();
  piStack_90 = (int *)0xffffffff;
  func_0x001c50f0(puVar27);
  piStack_90 = (int *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001ef1b2:
  piStack_90 = piVar28;
  func_0x00e89c8c();
  piStack_90 = piVar28;
  uVar37 = func_0x001c50f0();
  iVar25 = (int)((ulonglong)uVar37 >> 0x20);
  iVar7 = (int)uVar37;
  uStack_184 = 0x1ef1bf;
  piVar11 = *(int **)(iVar7 + 0x40);
  piVar24 = unaff_r6;
  piStack_194 = piVar8;
  piStack_190 = piVar28;
  piStack_18c = unaff_r6;
  puStack_188 = puVar1;
  if (piVar11 != (int *)0x0) {
    piVar24 = (int *)0x0;
    while( true ) {
      iVar12 = System.Array::GetLength(piVar11,0,0);
      if (iVar12 <= (int)piVar24) {
        return (int *)0xffffffff;
      }
      if (*(int *)(iVar7 + 0x40) == 0) break;
      uVar6 = System.Array::GetLength(*(int *)(iVar7 + 0x40),0,0);
      piVar28 = (int *)___modsi3((undefined *)(iVar25 + (int)piVar24),uVar6);
      piVar11 = *(int **)(iVar7 + 0x40);
      if (piVar11 == (int *)0x0) break;
      if (*(char *)((int)piVar11 +
                   (int)piVar28 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) + 0x10) ==
          '\0') {
        return piVar28;
      }
      piVar24 = (int *)((int)piVar24 + 1);
    }
    func_0x00e899f0();
  }
  uVar38 = func_0x00e899f0();
  uVar9 = (uint)(uVar38 >> 0x20);
  iVar7 = (int)uVar38;
  uStack_198 = 0x1ef221;
  if (uVar9 != 0) {
    piVar28 = *(int **)(iVar7 + 0x40);
    iStack_1a8 = iVar25;
    piStack_1a0 = piVar24;
    ppuStack_19c = &puStack_188;
    if (piVar28 == (int *)0x0) {
LAB_001ef26a:
      uVar6 = (undefined4)((ulonglong)uVar37 >> 0x20);
      uStack_1a4 = (undefined4)uVar37;
      uVar37 = func_0x00e899f0();
      uVar30 = (uint)((ulonglong)uVar37 >> 0x20);
      iVar12 = (int)uVar37;
      uStack_1ac = 0x1ef26f;
      ppppuVar31 = &pppuStack_1b0;
      ppuVar32 = &puStack_1c8;
      iVar26 = *(int *)(iVar12 + 0x3c);
      iVar25 = 0;
      puStack_1c8 = puVar27;
      piStack_1c4 = piVar21;
      piStack_1c0 = unaff_r11;
      uStack_1bc = uVar6;
      uStack_1b8 = uVar9;
      pppuStack_1b0 = &ppuStack_19c;
      if (iVar26 != 0) {
        uVar4 = uVar38;
        if (*(uint *)(iVar26 + 0xc) <= uVar30) {
          iStack_1b4 = iVar7;
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = CONCAT44(uStack_1b8,iStack_1b4);
        }
        uStack_1b8 = (uint)(uVar4 >> 0x20);
        iStack_1b4 = (int)uVar4;
        uVar38 = CONCAT44(uVar9,iStack_1b4);
        if (*(int *)(iVar26 + uVar30 * 4 + 0x10) < 1) {
          return (int *)0x1;
        }
        iVar25 = *(int *)(iVar12 + 0x3c);
        if (iVar25 != 0) {
          if (*(uint *)(iVar25 + 0xc) <= uVar30) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = CONCAT44(uStack_1b8,iStack_1b4);
          }
          uStack_1b8 = (uint)(uVar4 >> 0x20);
          iStack_1b4 = (int)uVar4;
          if (0x4f < *(int *)(iVar25 + uVar30 * 4 + 0x10)) {
            return (int *)0x1;
          }
          iVar7 = *(int *)(iVar12 + 0x3c);
          uVar38 = CONCAT44(iVar7,iStack_1b4);
          if (iVar7 != 0) {
            unaff_r11 = (int *)0x0;
            iVar25 = 4;
            do {
              uStack_1b8 = (uint)(uVar4 >> 0x20);
              iStack_1b4 = (int)uVar4;
              uVar38 = CONCAT44(iVar7,iStack_1b4);
              uVar30 = iVar25 - 4;
              if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar30) {
                if (unaff_r11 != (int *)0x1) {
                  return (int *)0x1;
                }
                piVar28 = *(int **)(iVar12 + 0x40);
                if (piVar28 != (int *)0x0) {
                  bVar2 = *(byte *)((int)piVar28 +
                                   *(int *)(*piVar28 + 0x80) * extraout_r2_00 *
                                   *(int *)(piVar28[2] + 8) + 0x10);
                  if (bVar2 == 0) {
                    return (int *)0x0;
                  }
                  return (int *)(uint)(bVar2 < 0x51);
                }
                break;
              }
              if (*(uint *)(iVar7 + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = CONCAT44(uStack_1b8,iStack_1b4);
              }
              uStack_1b8 = (uint)(uVar4 >> 0x20);
              iStack_1b4 = (int)uVar4;
              if (0 < *(int *)(iVar7 + iVar25 * 4)) {
                iVar7 = *(int *)(iVar12 + 0x3c);
                uVar38 = uVar4 & 0xffffffff;
                if (iVar7 == 0) break;
                if (*(uint *)(iVar7 + 0xc) <= uVar30) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar4 = CONCAT44(uStack_1b8,iStack_1b4);
                }
                if (*(int *)(iVar7 + iVar25 * 4) < 0x50) {
                  unaff_r11 = (int *)((int)unaff_r11 + 1);
                }
              }
              uStack_1b8 = (uint)(uVar4 >> 0x20);
              iStack_1b4 = (int)uVar4;
              iVar7 = *(int *)(iVar12 + 0x3c);
              uVar38 = CONCAT44(iVar7,iStack_1b4);
              iVar25 = iVar25 + 1;
            } while (iVar7 != 0);
          }
        }
      }
      iVar26 = (int)(uVar38 >> 0x20);
      iStack_1b4 = (int)uVar38;
      iVar33 = 0x1ef34d;
      uVar37 = func_0x00e899f0();
      iVar7 = extraout_r2_00;
      while( true ) {
        iVar20 = (int)((ulonglong)uVar37 >> 0x20);
        iVar13 = (int)uVar37;
        ppuVar32[-1] = (undefined8 *)iVar33;
        ppuVar32[-2] = (undefined8 *)ppppuVar31;
        ppuVar32[-3] = (undefined8 *)iVar26;
        piVar21 = (int *)(ppuVar32 + -4);
        *piVar21 = iVar25;
        piVar28 = (int *)(ppuVar32 + -2);
        iVar26 = *(int *)(iVar13 + 0x24);
        iVar25 = 0;
        if (iVar26 != 0) {
          iVar25 = *(int *)(iVar26 + 0x54);
        }
        if (iVar26 != 0 && iVar25 != 0) {
          UIControl::set_Visible(iVar25,0,0);
          iVar26 = *(int *)(iVar13 + 0x24);
          iVar25 = 0;
          if (iVar26 != 0) {
            iVar25 = *(int *)(iVar26 + 0x54);
          }
          if (iVar26 != 0 && iVar25 != 0) {
            UIControl::set_Id(iVar25,0xffffffff,0);
            iVar25 = *(int *)(iVar13 + 0x28);
            if (iVar25 != 0) {
              iVar12 = *piVar21;
              iVar7 = (int)ppuVar32[-3];
              ppuVar32[-1] = ppuVar32[-1];
              ppuVar32[-2] = ppuVar32[-2];
              ppuVar32[-3] = (undefined8 *)uVar30;
              ppuVar32[-4] = (undefined8 *)iVar7;
              ppuVar32[-5] = (undefined8 *)iVar12;
              UISliderStorage::ClearSelected(iVar25,iVar20,0);
              if (*(int *)(iVar25 + 0x84) != 0) {
                func_0x00e97d5c(ppuVar32 + -7,0x1f);
                iVar7 = iVar20 / 9;
                iVar12 = (**(code **)ppuVar32[-6])(ppuVar32[-7],iVar7);
                if (iVar12 != 0) {
                  iVar26 = *(int *)(iVar12 + 0x3c);
                  iVar12 = 0;
                  if (iVar26 != 0) {
                    iVar12 = *(int *)(iVar26 + 0x54);
                  }
                  if ((iVar26 != 0 && iVar12 != 0) &&
                     (UIControl::set_Visible(iVar12,1,0), *(int *)(iVar25 + 0x84) != 0)) {
                    func_0x00e97d5c(ppuVar32 + -7,0x1f);
                    iVar25 = (**(code **)ppuVar32[-6])(ppuVar32[-7],iVar7);
                    if (iVar25 != 0) {
                      iVar12 = *(int *)(iVar25 + 0x3c);
                      iVar25 = 0;
                      if (iVar12 != 0) {
                        iVar25 = *(int *)(iVar12 + 0x54);
                      }
                      if (iVar12 != 0 && iVar25 != 0) {
                        piVar28 = (int *)UIControl::set_Id(iVar25,iVar20 % 9,0);
                        return piVar28;
                      }
                    }
                  }
                }
              }
              piVar28 = (int *)func_0x00e899f0();
              ppuVar32[-8] = (undefined8 *)0x9c757;
              ppuVar32[-9] = (undefined8 *)(ppuVar32 + -2);
              piVar21 = (int *)(ppuVar32 + -10);
              *piVar21 = iVar7;
              ppuVar32[-0xb] = (undefined8 *)iVar20;
              if (cRam0141c7cc == '\x01') {
                uVar6 = *(undefined4 *)PTR_DAT_0127d3b0;
              }
              else {
                uVar6 = func_0x00e8e7f8(0x3c6);
                *(undefined4 *)PTR_DAT_0127d3b0 = uVar6;
                cRam0141c7cc = '\x01';
              }
              iVar7 = func_0x00e919f4(uVar6);
              UIScroller::_ctor();
              piVar28[0xf] = iVar7;
              ppuVar32[-8] = ppuVar32[-8];
              ppuVar32[-9] = ppuVar32[-9];
              *piVar21 = *piVar21;
              ppuVar32[-0xb] = ppuVar32[-0xb];
              if (cRam0141c68c == '\x01') {
                uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
              }
              else {
                uVar6 = func_0x00e8e7f8(0xd0);
                *(undefined4 *)PTR_DAT_0127c98c = uVar6;
                cRam0141c68c = '\x01';
              }
              iVar7 = func_0x00e919f4(uVar6);
              System.Collections.ArrayList::_ctor(iVar7,0);
              piVar28[0xd] = iVar7;
              UIControl::_ctor(piVar28,0);
              UIControl::set_Visible(piVar28,0,0);
              uVar19 = 0;
              goto UIControl_set_Enable;
            }
          }
        }
        iVar25 = 0x1ef395;
        uVar39 = func_0x00e899f0();
        while( true ) {
          iVar33 = (int)((ulonglong)uVar39 >> 0x20);
          iVar26 = (int)uVar39;
          piVar21[-1] = iVar25;
          piVar21[-2] = (int)piVar28;
          piVar21[-3] = (int)uVar37;
          piVar21[-4] = (int)((ulonglong)uVar37 >> 0x20);
          piVar21[-5] = (int)unaff_r11;
          piVar21[-6] = iVar12;
          if (*(int *)(iVar26 + 0x28) != 0) {
            UISliderStorage::ClearSelected(*(int *)(iVar26 + 0x28),0);
            iVar13 = *(int *)(iVar26 + 0x24);
            iVar25 = 0;
            if (iVar13 != 0) {
              iVar25 = *(int *)(iVar13 + 0x54);
            }
            if (iVar13 != 0 && iVar25 != 0) {
              UIControl::set_Visible(iVar25,1,0);
              iVar13 = *(int *)(iVar26 + 0x24);
              iVar25 = 0;
              if (iVar13 != 0) {
                iVar25 = *(int *)(iVar13 + 0x54);
              }
              if (iVar13 != 0 && iVar25 != 0) {
                UIControl::set_Id(iVar25,iVar33,0);
                iVar25 = *(int *)(iVar26 + 0x24);
                if (iVar25 != 0) {
                  iVar26 = *(int *)(iVar25 + 0x54);
                  iVar25 = UIDragGrid::GetElements(iVar25,0);
                  if (iVar25 != 0) {
                    func_0x00e97d5c(piVar21 + -8,0x1f);
                    uVar37 = (**(code **)piVar21[-7])(piVar21[-8],iVar33);
                    iVar25 = (int)((ulonglong)uVar37 >> 0x20);
                    iVar13 = (int)uVar37;
                    if (iVar13 != 0) {
                      iVar25 = *(int *)(iVar13 + 0x14);
                    }
                    if (iVar13 != 0 && iVar25 != 0) {
                      unaff_r11 = (int *)0x0;
                      UIImage::get_Rect(piVar21 + -0xc,iVar25,0);
                      if (iVar26 != 0) {
                        piVar21[-0xe] = piVar21[-9];
                        piVar21[-0xd] = 0;
                        piVar28 = (int *)UIImage::set_Rect(iVar26,piVar21[-0xc],piVar21[-0xb],
                                                           piVar21[-10]);
                        return piVar28;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar37 = func_0x00e899f0();
          piVar24 = (int *)((ulonglong)uVar37 >> 0x20);
          piVar8 = (int *)uVar37;
          piVar21[-0xf] = 0x1ef42f;
          piVar21[-0x10] = (int)(piVar21 + -2);
          piVar21[-0x11] = uVar30;
          piVar21[-0x12] = iVar26;
          piVar21[-0x13] = iVar33;
          piVar28 = piVar21 + -0x10;
          piVar21[-0x14] = (int)unaff_r11;
          piVar21[-0x15] = iVar12;
          piVar21[-0x16] = iVar7;
          puVar27 = (undefined8 *)((uint)(piVar21 + -0x20) & 0xfffffff0);
          *puVar27 = unaff_d8;
          puVar27[1] = unaff_d9;
          puVar27[2] = unaff_d10;
          puVar27[3] = unaff_d11;
          puVar27[4] = unaff_d12;
          iVar7 = extraout_r2_01;
          uVar6 = extraout_s1_00;
          if (cRam0141e41c == '\0') {
            uVar6 = func_0x00e8e7f8(0x284);
            *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
            uVar6 = func_0x00e8e7f8(0x318);
            *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
            cRam0141e41c = '\x01';
            iVar7 = extraout_r2_02;
            uVar6 = extraout_s1_01;
          }
          uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)puVar27 - 0x1c) = 0;
          piVar11 = (int *)(puVar27 + -3);
          *(undefined4 *)((int)puVar27 - 0x34) = 0;
          piVar17 = (int *)(puVar27 + -6);
          *(undefined4 *)(puVar27 + -4) = 0;
          piVar29 = (int *)(puVar27 + -0xb);
          *(undefined4 *)(puVar27 + -7) = 0;
          *piVar11 = 0;
          *(undefined4 *)((int)puVar27 - 0x14) = uVar22;
          *(undefined4 *)(puVar27 + -2) = uVar23;
          *(undefined4 *)((int)puVar27 - 0xc) = uVar15;
          *(undefined4 *)(puVar27 + -9) = 0;
          *(undefined4 *)((int)puVar27 - 0x44) = uVar22;
          *(undefined4 *)(puVar27 + -8) = uVar23;
          *(undefined4 *)((int)puVar27 - 0x3c) = uVar15;
          *(undefined4 *)(puVar27 + -0xd) = 0;
          *(undefined4 *)((int)puVar27 - 100) = uVar22;
          *(undefined4 *)(puVar27 + -0xc) = uVar23;
          *(undefined4 *)((int)puVar27 - 0x5c) = uVar15;
          *(undefined4 *)(puVar27 + -0xf) = 0;
          *(undefined4 *)((int)puVar27 - 0x74) = uVar22;
          *(undefined4 *)(puVar27 + -0xe) = uVar23;
          *(undefined4 *)((int)puVar27 - 0x6c) = uVar15;
          *(undefined4 *)(puVar27 + -0x11) = 0;
          *(undefined4 *)((int)puVar27 - 0x84) = uVar22;
          *(undefined4 *)(puVar27 + -0x10) = uVar23;
          *(undefined4 *)((int)puVar27 - 0x7c) = uVar15;
          *piVar17 = 0;
          *(undefined4 *)((int)puVar27 - 0x2c) = uVar22;
          *(undefined4 *)(puVar27 + -5) = uVar23;
          *(undefined4 *)((int)puVar27 - 0x24) = uVar15;
          *piVar29 = 0;
          *(undefined4 *)((int)puVar27 - 0x54) = uVar22;
          *(undefined4 *)(puVar27 + -10) = uVar23;
          *(undefined4 *)((int)puVar27 - 0x4c) = uVar15;
          *(undefined4 *)(puVar27 + -0x13) = 0;
          *(undefined4 *)((int)puVar27 - 0x94) = uVar22;
          *(undefined4 *)(puVar27 + -0x12) = uVar23;
          *(undefined4 *)((int)puVar27 - 0x8c) = uVar15;
          puVar5 = PTR_DAT_0127e7f0;
          if (piVar24 == (int *)piVar8[4]) {
            iVar7 = piVar8[2];
            if (iVar7 == 0) goto LAB_001f06aa;
            goto code_r0x001ef574;
          }
          piVar14 = (int *)piVar8[9];
          uVar37 = CONCAT44(extraout_r3,extraout_r3);
          if (piVar24 != piVar14) break;
          switch(extraout_r2_01) {
          case 0:
            iVar7 = piVar8[0xf];
            piVar29 = (int *)0x0;
            if (iVar7 == 0) goto LAB_001f06aa;
            uVar37 = FPToFixed(uVar37,0,0,3,0x20);
            piVar24 = (int *)uVar37;
            if (*(int **)(iVar7 + 0xc) <= piVar24) {
              func_0x00e89b48();
              func_0x00e89944();
              piVar11 = piVar8;
            }
            SetCursorTexture(piVar8,*(undefined4 *)(iVar7 + (int)piVar24 * 4 + 0x10));
            piVar29 = piVar8;
            if (piVar8[0xb] == 0) goto LAB_001f06aa;
            UIControl::set_Visible(piVar8[0xb],0,0);
            break;
          case 1:
            piVar11 = piVar8;
            if (piVar14 == (int *)0x0) goto LAB_001f06aa;
            iVar7 = UIDragGrid::GetElements(piVar14,0);
            if (iVar7 == 0) goto LAB_001f06aa;
            uVar37 = FPToFixed(uVar37,0,0,3,0x20);
            piVar24 = (int *)piVar8[0xb];
            func_0x00e97d5c(puVar27 + -1,0x1f);
            uVar39 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                               (*(undefined4 *)(puVar27 + -1),(int *)uVar37);
            iVar7 = (int)((ulonglong)uVar39 >> 0x20);
            iVar25 = (int)uVar39;
            if (iVar25 != 0) {
              iVar7 = *(int *)(iVar25 + 0xc);
            }
            piVar29 = (int *)uVar37;
            if (iVar25 == 0 || iVar7 == 0) goto LAB_001f06aa;
            piVar29 = (int *)0x0;
            UIImage::get_Rect(puVar27 + -0x1b,iVar7,0);
            if (piVar24 == (int *)0x0) goto LAB_001f06aa;
            uVar6 = *(undefined4 *)(puVar27 + -0x1b);
            uVar22 = *(undefined4 *)((int)puVar27 - 0xd4);
            uVar23 = *(undefined4 *)(puVar27 + -0x1a);
            *(undefined4 *)(puVar27 + -0x34) = *(undefined4 *)((int)puVar27 - 0xcc);
            *(undefined4 *)((int)puVar27 - 0x19c) = 0;
            UIImage::set_Rect(piVar24,uVar6,uVar22,uVar23);
            iVar7 = piVar8[0xb];
            if (iVar7 != 0) goto code_r0x001eff16;
            goto LAB_001f06aa;
          case 2:
            piVar21 = (int *)piVar8[0xb];
            if (piVar21 != (int *)0x0) goto code_r0x001eff2a;
            goto LAB_001f06aa;
          case 3:
            piVar11 = (int *)piVar8[0xf];
            if (piVar11 == (int *)0x0) goto LAB_001f06aa;
            uVar39 = FPToFixed(CONCAT44(uVar6,piVar21[-0xe]),0,0,3,0x20);
            uVar37 = FPToFixed(uVar37,0,0,3,0x20);
            piVar24 = (int *)uVar39;
            piVar29 = (int *)uVar37;
            piVar17 = piVar11;
            if ((int *)piVar11[3] <= piVar29) {
              func_0x00e89b48();
              func_0x00e89944();
              if ((int *)piVar8[0xf] == (int *)0x0) goto LAB_001f06aa;
              piVar17 = (int *)piVar8[0xf];
            }
            piVar14 = (int *)piVar17[3];
            uVar9 = piVar11[(int)(piVar29 + 1)];
            if (piVar14 <= piVar24) {
              func_0x00e89b48();
              func_0x00e89944();
              piVar14 = (int *)piVar17[3];
            }
            if (piVar14 <= piVar29) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar17[(int)(piVar29 + 1)] = piVar17[(int)(piVar24 + 1)];
            piVar11 = (int *)piVar8[0xf];
            if (piVar11 == (int *)0x0) goto LAB_001f06aa;
            if ((int *)piVar11[3] <= piVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar11[(int)(piVar24 + 1)] = uVar9 & 0xff;
            if (piVar8[9] == 0) goto LAB_001f06aa;
            UIDragGrid::GetElements(piVar8[9],0);
            piVar11 = (int *)piVar8[0xf];
            if (piVar11 == (int *)0x0) goto LAB_001f06aa;
            if ((int *)piVar11[3] <= piVar29) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            SetPackageTexture(piVar8,piVar29,piVar11[(int)(piVar29 + 1)]);
            iVar7 = piVar8[0xf];
            piVar29 = (int *)0x0;
            if (iVar7 == 0) goto LAB_001f06aa;
            if (*(int **)(iVar7 + 0xc) <= piVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            SetPackageTexture(piVar8,piVar24,*(undefined4 *)(iVar7 + (int)piVar24 * 4 + 0x10));
            break;
          case 4:
            if (piVar14 == (int *)0x0) goto LAB_001f06aa;
            iVar7 = UIDragGrid::GetElements(piVar14,0);
            if (iVar7 == 0) goto LAB_001f06aa;
            uVar37 = FPToFixed(uVar37,0,0,3,0x20);
            piVar24 = (int *)uVar37;
            func_0x00e97d5c(puVar27 + -1,0x1f,iVar7);
            uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                               (*(undefined4 *)(puVar27 + -1),piVar24);
            iVar25 = (int)((ulonglong)uVar37 >> 0x20);
            iVar12 = (int)uVar37;
            if (iVar12 != 0) {
              *(int **)((int)puVar27 - 0x15c) = piVar24;
              iVar25 = *(int *)(iVar12 + 0xc);
            }
            if (iVar12 == 0 || iVar25 == 0) goto LAB_001f06aa;
            UIImage::get_Rect(puVar27 + -0x15,iVar25,0);
            uVar6 = *(undefined4 *)((int)puVar27 - 0xa4);
            uVar22 = *(undefined4 *)(puVar27 + -0x14);
            uVar23 = *(undefined4 *)((int)puVar27 - 0x9c);
            *piVar11 = *(int *)(puVar27 + -0x15);
            *(undefined4 *)((int)puVar27 - 0x14) = uVar6;
            *(undefined4 *)(puVar27 + -2) = uVar22;
            *(undefined4 *)((int)puVar27 - 0xc) = uVar23;
            uVar6 = UnityEngine.Rect::get_x(piVar11,0);
            uVar22 = UnityEngine.Rect::get_width(piVar11,0);
            piVar24 = (int *)UnityEngine.Rect::get_y(piVar11,0);
            uVar23 = UnityEngine.Rect::get_height(piVar11,0);
            uVar37 = FloatVectorMult(CONCAT44(uVar22,uVar22),0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(uVar23,uVar23),0x3f0000003f000000,2,0x20);
            uVar37 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar37,2);
            uVar39 = FloatVectorAdd(CONCAT44(piVar24,piVar24),uVar39,2);
            UnityEngine.Vector2::_ctor(puVar27 + -4,(int)uVar37,(int)uVar39,0);
            iVar12 = piVar8[10];
            iVar25 = extraout_r2_03;
            if (iVar12 != 0) {
              *(int **)((int)puVar27 - 0x164) = piVar8;
              iVar25 = *(int *)(iVar12 + 0x84);
            }
            if (iVar12 == 0 || iVar25 == 0) goto LAB_001f06aa;
            piVar24 = *(int **)(iVar12 + 0x90);
            func_0x00e97d5c(puVar27 + -1,0x1f);
            iVar12 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                               (*(undefined4 *)(puVar27 + -1),piVar24);
            iVar25 = 0;
            if (iVar12 != 0) {
              iVar25 = *(int *)(iVar12 + 0x3c);
            }
            if (iVar12 == 0 || iVar25 == 0) goto LAB_001f06aa;
            piVar24 = (int *)UIDragGrid::GetElements(iVar25,0);
            if (piVar24 == (int *)0x0) goto code_r0x001f06ae;
            piVar11 = (int *)(puVar27 + -1);
            iVar25 = 0;
            goto code_r0x001ef820;
          default:
            goto LAB_001f0204;
          }
          uVar39 = CONCAT44(piVar24,piVar8);
          unaff_d8 = *puVar27;
          unaff_d9 = puVar27[1];
          unaff_d10 = puVar27[2];
          unaff_d11 = puVar27[3];
          unaff_d12 = puVar27[4];
          iVar7 = piVar21[-0x16];
          iVar12 = piVar21[-0x15];
          unaff_r11 = (int *)piVar21[-0x14];
          uVar37 = CONCAT44(piVar21[-0x13],piVar21[-0x12]);
          uVar30 = piVar21[-0x11];
          piVar28 = (int *)*piVar28;
          iVar25 = piVar21[-0xf];
          piVar21 = piVar21 + -0xe;
        }
        piVar14 = (int *)piVar8[10];
        if (piVar24 != piVar14) break;
        switch(extraout_r2_01) {
        case 1:
          piVar29 = (int *)piVar8[0xc];
          if (piVar29 != (int *)0x0) {
            uVar37 = FPToFixed(uVar37,0,0,3,0x20);
            piVar24 = (int *)piVar8[0xd];
            piVar11 = (int *)uVar37;
            if ((int *)piVar29[3] <= piVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (piVar29[(int)(piVar11 + 1)] != 0) {
              UIImage::get_Rect(puVar27 + -0x2b,piVar29[(int)(piVar11 + 1)],0);
              piVar29 = (int *)0x0;
              if (piVar24 != (int *)0x0) {
                uVar22 = *(undefined4 *)(puVar27 + -0x2b);
                uVar23 = *(undefined4 *)((int)puVar27 - 0x154);
                uVar15 = *(undefined4 *)(puVar27 + -0x2a);
                uVar6 = *(undefined4 *)((int)puVar27 - 0x14c);
                goto code_r0x001f01fa;
              }
            }
          }
          goto LAB_001f06aa;
        case 2:
          piVar17 = (int *)piVar8[0x10];
          if (piVar17 != (int *)0x0) {
            uVar39 = FPToFixed(CONCAT44(uVar6,piVar21[-0xe]),0,0,3,0x20);
            uVar37 = FPToFixed(uVar37,0,0,3,0x20);
            piVar14 = piVar17 + 4;
            iVar12 = *(int *)(*piVar17 + 0x80);
            piVar24 = (int *)uVar39;
            piVar29 = (int *)uVar37;
            iVar7 = *(int *)(piVar17[2] + 8) * (int)piVar29;
            uVar9 = iVar7 * iVar12;
            piVar11 = (int *)(iVar12 * (iVar7 + 1));
            iVar7 = *(int *)((int)piVar14 + uVar9);
            iVar25 = *(int *)((int)piVar14 + (int)piVar11);
            *(char *)((int)piVar14 + uVar9) =
                 (char)*(int *)((int)piVar14 + iVar12 * (int)piVar24 * *(int *)(piVar17[2] + 8));
            piVar17 = (int *)piVar8[0x10];
            bVar34 = piVar17 != (int *)0x0;
            if (bVar34) {
              piVar11 = (int *)(*(int *)(*piVar17 + 0x80) *
                               (*(int *)(piVar17[2] + 8) * (int)piVar24 + 1));
              piVar14 = (int *)(((int)piVar29 * *(int *)(piVar17[2] + 8) + 1) *
                               *(int *)(*piVar17 + 0x80));
              piVar17 = piVar17 + 4;
              uVar9 = (uint)*(byte *)((int)piVar17 + (int)piVar11);
            }
            if (bVar34) {
              *(char *)((int)piVar17 + (int)piVar14) = (char)uVar9;
              piVar17 = (int *)piVar8[0x10];
            }
            if (bVar34 && piVar17 != (int *)0x0) {
              piVar17 = (int *)((int)piVar24 * *(int *)(*piVar17 + 0x80) * *(int *)(piVar17[2] + 8)
                               + (int)piVar17);
              *(char *)(piVar17 + 4) = (char)iVar7;
              piVar14 = (int *)piVar8[0x10];
              if (piVar14 != (int *)0x0) {
                *(char *)((int)piVar14 +
                         ((int)piVar24 * *(int *)(piVar14[2] + 8) + 1) * *(int *)(*piVar14 + 0x80) +
                         0x10) = (char)iVar25;
                piVar17 = (int *)piVar8[0x10];
              }
              if (piVar14 != (int *)0x0 && piVar17 != (int *)0x0) {
                SetStorageTexture(piVar8,piVar29,
                                  *(undefined1 *)
                                   ((int)piVar17 +
                                   (int)piVar29 * *(int *)(*piVar17 + 0x80) *
                                   *(int *)(piVar17[2] + 8) + 0x10));
                piVar17 = (int *)piVar8[0x10];
                piVar11 = piVar8;
                if (piVar17 != (int *)0x0) {
                  SetStorageTexture(piVar8,piVar24,
                                    *(undefined1 *)
                                     ((int)piVar17 +
                                     (int)piVar24 * *(int *)(*piVar17 + 0x80) *
                                     *(int *)(piVar17[2] + 8) + 0x10));
                  if (piVar8[0x10] != 0) {
                    SetStorageNum(piVar8,piVar29);
                    piVar29 = piVar8;
                    if (piVar8[0x10] != 0) {
                      SetStorageNum(piVar8,piVar24);
                      goto code_r0x001eff86;
                    }
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 3:
          if (piVar14 != (int *)0x0) {
            *(int **)((int)puVar27 - 0x164) = piVar8;
            iVar7 = piVar14[0x21];
          }
          if (piVar14 != (int *)0x0 && iVar7 != 0) {
            uVar37 = FPToFixed(uVar37,0,0,3,0x20);
            iVar12 = (int)uVar37;
            func_0x00e97d5c(puVar27 + -1,0x1f);
            piVar11 = (int *)(iVar12 / 9 + (iVar12 >> 0x1f));
            piVar24 = (int *)((int)piVar11 - (iVar12 >> 0x1f));
            iVar25 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                               (*(undefined4 *)(puVar27 + -1),piVar24);
            iVar7 = 0;
            if (iVar25 != 0) {
              iVar7 = *(int *)(iVar25 + 0x3c);
            }
            if (iVar25 != 0 && iVar7 != 0) {
              iVar7 = UIDragGrid::GetElements(iVar7,0);
              if (iVar7 != 0) {
                *(int *)(puVar27 + -0x2d) = iVar7;
                func_0x00e97d5c(puVar27 + -1,0x1f);
                puVar18 = *(undefined4 **)((int)puVar27 - 4);
                uVar6 = *(undefined4 *)(puVar27 + -1);
                *(int *)((int)puVar27 - 0x16c) = iVar12 + (int)piVar24 * -9;
                uVar37 = (*(code *)*puVar18)(uVar6);
                iVar7 = (int)((ulonglong)uVar37 >> 0x20);
                iVar25 = (int)uVar37;
                if (iVar25 != 0) {
                  iVar7 = *(int *)(iVar25 + 0xc);
                }
                if (iVar25 != 0 && iVar7 != 0) {
                  UIImage::get_Rect(puVar27 + -0x1d,iVar7,0);
                  uVar6 = *(undefined4 *)((int)puVar27 - 0xe4);
                  uVar22 = *(undefined4 *)(puVar27 + -0x1c);
                  uVar23 = *(undefined4 *)((int)puVar27 - 0xdc);
                  *piVar17 = *(int *)(puVar27 + -0x1d);
                  *(undefined4 *)((int)puVar27 - 0x2c) = uVar6;
                  *(undefined4 *)(puVar27 + -5) = uVar22;
                  *(undefined4 *)((int)puVar27 - 0x24) = uVar23;
                  piVar24 = (int *)UnityEngine.Rect::get_x(piVar17,0);
                  uVar6 = UnityEngine.Rect::get_width(piVar17,0);
                  piVar29 = (int *)UnityEngine.Rect::get_y(piVar17,0);
                  uVar22 = UnityEngine.Rect::get_height(piVar17,0);
                  uVar37 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
                  uVar39 = FloatVectorMult(CONCAT44(uVar22,uVar22),0x3f0000003f000000,2,0x20);
                  uVar37 = FloatVectorAdd(CONCAT44(piVar24,piVar24),uVar37,2);
                  uVar39 = FloatVectorAdd(CONCAT44(piVar29,piVar29),uVar39,2);
                  UnityEngine.Vector2::_ctor(puVar27 + -7,(int)uVar37,(int)uVar39,0);
                  iVar7 = *(int *)(*(int *)((int)puVar27 - 0x164) + 0x24);
                  if (iVar7 != 0) {
                    *(int *)(puVar27 + -0x2e) = iVar12;
                    piVar29 = (int *)UIDragGrid::GetElements(iVar7,0);
                    if (piVar29 == (int *)0x0) goto code_r0x001f06b2;
                    iVar7 = 4;
                    goto code_r0x001efc44;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 4:
          piVar21 = extraout_r3;
          if (piVar14 != (int *)0x0) {
            iVar7 = piVar14[0x21];
            piVar21 = piVar8;
          }
          if (piVar14 != (int *)0x0 && iVar7 != 0) {
            uVar37 = FPToFixed(uVar37,0,0,3,0x20);
            piVar11 = (int *)uVar37;
            func_0x00e97d5c(puVar27 + -1,0x1f);
            piVar29 = (int *)((int)piVar11 / 9);
            iVar25 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                               (*(undefined4 *)(puVar27 + -1),piVar29);
            iVar7 = 0;
            if (iVar25 != 0) {
              iVar7 = *(int *)(iVar25 + 0x3c);
            }
            if (iVar25 != 0 && iVar7 != 0) {
              iVar7 = UIDragGrid::GetElements(iVar7,0);
              if (iVar7 != 0) {
                piVar24 = (int *)piVar21[0xb];
                func_0x00e97d5c(puVar27 + -1,0x1f);
                uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                                   (*(undefined4 *)(puVar27 + -1),(int)piVar11 % 9);
                iVar7 = (int)((ulonglong)uVar37 >> 0x20);
                iVar25 = (int)uVar37;
                if (iVar25 != 0) {
                  iVar7 = *(int *)(iVar25 + 0xc);
                }
                if (iVar25 != 0 && iVar7 != 0) {
                  piVar29 = (int *)0x0;
                  UIImage::get_Rect(puVar27 + -0x29,iVar7,0);
                  if (piVar24 != (int *)0x0) {
                    uVar6 = *(undefined4 *)(puVar27 + -0x29);
                    uVar22 = *(undefined4 *)((int)puVar27 - 0x144);
                    uVar23 = *(undefined4 *)(puVar27 + -0x28);
                    *(undefined4 *)(puVar27 + -0x34) = *(undefined4 *)((int)puVar27 - 0x13c);
                    *(undefined4 *)((int)puVar27 - 0x19c) = 0;
                    UIImage::set_Rect(piVar24,uVar6,uVar22,uVar23);
                    iVar7 = piVar21[0xb];
                    if (iVar7 != 0) {
code_r0x001eff16:
                      piVar28 = (int *)UIControl::set_Visible(iVar7,1,0);
                      return piVar28;
                    }
                    goto code_r0x001f06b6;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 5:
          piVar21 = (int *)piVar8[0xb];
          if (piVar21 != (int *)0x0) {
code_r0x001eff2a:
            *(undefined1 *)(piVar21 + 8) = 0;
            return piVar21;
          }
          goto code_r0x001f06ba;
        case 6:
          piVar17 = (int *)piVar8[0x10];
          if (piVar17 == (int *)0x0) goto LAB_001f06aa;
          uVar37 = FPToFixed(uVar37,0,0,3,0x20);
          piVar24 = (int *)uVar37;
          SetCursorTexture(piVar8,*(undefined1 *)
                                   ((int)piVar17 +
                                   (int)piVar24 * *(int *)(*piVar17 + 0x80) *
                                   *(int *)(piVar17[2] + 8) + 0x10));
          piVar29 = piVar8;
          if (piVar8[0xb] == 0) goto LAB_001f06aa;
          UIControl::set_Visible(piVar8[0xb],0,0);
code_r0x001eff86:
          uVar37 = CONCAT44(piVar24,piVar8);
          unaff_d8 = *puVar27;
          unaff_d9 = puVar27[1];
          unaff_d10 = puVar27[2];
          unaff_d11 = puVar27[3];
          unaff_d12 = puVar27[4];
          iVar7 = piVar21[-0x16];
          iVar12 = piVar21[-0x15];
          unaff_r11 = (int *)piVar21[-0x14];
          iVar25 = piVar21[-0x13];
          iVar26 = piVar21[-0x12];
          uVar30 = piVar21[-0x11];
          ppppuVar31 = (undefined1 ****)*piVar28;
          iVar33 = piVar21[-0xf];
          ppuVar32 = (undefined8 **)(piVar21 + -0xe);
          break;
        default:
          goto LAB_001f0204;
        }
      }
      piVar14 = (int *)piVar8[5];
      if (piVar24 == piVar14) {
        switch(extraout_r2_01) {
        case 0:
          iVar7 = piVar8[2];
          piVar21 = (int *)0x0;
          if (iVar7 != 0) {
            piVar21 = *(int **)(iVar7 + 0x24);
          }
          if (iVar7 != 0 && piVar21 != (int *)0x0) {
            uVar19 = 0;
            goto code_r0x001f00aa;
          }
          break;
        case 1:
          iVar7 = piVar8[2];
          piVar21 = (int *)0x0;
          if (iVar7 != 0) {
            piVar21 = *(int **)(iVar7 + 0x24);
          }
          if (iVar7 != 0 && piVar21 != (int *)0x0) {
            uVar19 = 1;
code_r0x001f00aa:
            *(undefined1 *)(piVar21 + 0xb) = uVar19;
            return piVar21;
          }
          break;
        case 2:
          iVar7 = piVar8[2];
          if (iVar7 != 0) {
            *(undefined4 *)(puVar27 + -0x34) = 1;
            *(undefined4 *)((int)puVar27 - 0x19c) = 0;
            uVar6 = 4;
            goto code_r0x001ef57e;
          }
          break;
        case 3:
          iVar7 = piVar8[2];
          if (iVar7 != 0) {
code_r0x001ef574:
            *(undefined4 *)(puVar27 + -0x34) = 1;
            *(undefined4 *)((int)puVar27 - 0x19c) = 0;
            uVar6 = 3;
            goto code_r0x001ef57e;
          }
          func_0x00e899f0();
          piVar8 = extraout_r12;
        case 4:
          iVar7 = piVar8[2];
          if (iVar7 != 0) {
            *(undefined4 *)(puVar27 + -0x34) = 1;
            *(undefined4 *)((int)puVar27 - 0x19c) = 0;
            uVar6 = 8;
code_r0x001ef57e:
            piVar28 = (int *)UIStateManager::FrGoToPhase(iVar7,uVar6,0,0);
            return piVar28;
          }
          break;
        case 5:
          iVar7 = piVar8[2];
          if (iVar7 != 0) {
            *(undefined4 *)(puVar27 + -0x34) = 1;
            *(undefined4 *)((int)puVar27 - 0x19c) = 0;
            uVar6 = 0xb;
            goto code_r0x001ef57e;
          }
          break;
        default:
          goto LAB_001f0204;
        }
      }
      else {
        piVar21 = (int *)piVar8[0x1c];
        if (piVar24 != piVar21) {
          return piVar14;
        }
        if (piVar21 != (int *)0x0) {
          bVar2 = *(byte *)(piVar21 + 0x13);
          iVar7 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar5;
            piVar11 = piVar8;
          }
          piVar21 = (int *)(uint)*(byte *)(*(int *)(iVar7 + 0x50) + 10);
          if ((int *)(uint)bVar2 != piVar21 || extraout_r2_01 != 9) {
            return piVar21;
          }
          piVar24 = (int *)(uint)bVar2;
          piVar29 = (int *)puVar5;
          if (piVar8[0x1c] != 0) {
            func_0x00e97d5c(puVar27 + -1,0xd);
            piVar28 = (int *)(*(code *)**(undefined4 **)((int)puVar27 - 4))
                                       (*(undefined4 *)(puVar27 + -1));
            return piVar28;
          }
        }
      }
      goto LAB_001f06aa;
    }
    piVar24 = (int *)0x0;
    while( true ) {
      iStack_1a8 = (int)((ulonglong)uVar37 >> 0x20);
      uStack_1a4 = (undefined4)uVar37;
      iVar25 = System.Array::GetLength(piVar28,0,0);
      uVar37 = CONCAT44(iStack_1a8,uStack_1a4);
      if (iVar25 <= (int)piVar24) break;
      piVar28 = *(int **)(iVar7 + 0x40);
      if (piVar28 == (int *)0x0) {
        func_0x00e899f0();
        uVar37 = CONCAT44(piVar24,uStack_1a4);
        goto LAB_001ef26a;
      }
      if (*(byte *)((int)piVar28 +
                   (int)piVar24 * *(int *)(*piVar28 + 0x80) * *(int *)(piVar28[2] + 8) + 0x10) ==
          uVar9) {
        return piVar24;
      }
      piVar24 = (int *)((int)piVar24 + 1);
    }
  }
  return (int *)0xffffffff;
code_r0x001ef126:
  iVar7 = *(int *)(iStack_ac + 0x50);
  goto joined_r0x001edf5e;
code_r0x001efc44:
  piVar11 = (int *)(puVar27 + -1);
  func_0x00e97d5c(piVar11,0x14,piVar29);
  iVar25 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
  piVar21 = (int *)(iVar7 + -4);
  if (iVar25 <= (int)piVar21) goto code_r0x001f01a4;
  *(int *)((int)puVar27 - 0x15c) = iVar7;
  func_0x00e97d5c(piVar11,0x1f,piVar29);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),piVar21);
  if (iVar7 != 0) {
    *(int **)(puVar27 + -0x2c) = piVar21;
    piVar21 = *(int **)(iVar7 + 0x14);
    piVar17 = piVar29;
  }
  piVar24 = piVar21;
  if (iVar7 == 0 || piVar21 == (int *)0x0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar27 + -0x1f,piVar21,0);
  uVar6 = *(undefined4 *)((int)puVar27 - 0xf4);
  uVar22 = *(undefined4 *)(puVar27 + -0x1e);
  uVar23 = *(undefined4 *)((int)puVar27 - 0xec);
  *(undefined4 *)(puVar27 + -0xd) = *(undefined4 *)(puVar27 + -0x1f);
  *(undefined4 *)((int)puVar27 - 100) = uVar6;
  *(undefined4 *)(puVar27 + -0xc) = uVar22;
  *(undefined4 *)((int)puVar27 - 0x5c) = uVar23;
  uVar15 = UnityEngine.Rect::get_x(puVar27 + -0xd,0);
  UIImage::get_Rect(puVar27 + -0x21,piVar21,0);
  uVar6 = *(undefined4 *)((int)puVar27 - 0x104);
  uVar22 = *(undefined4 *)(puVar27 + -0x20);
  uVar23 = *(undefined4 *)((int)puVar27 - 0xfc);
  *(undefined4 *)(puVar27 + -0xf) = *(undefined4 *)(puVar27 + -0x21);
  *(undefined4 *)((int)puVar27 - 0x74) = uVar6;
  *(undefined4 *)(puVar27 + -0xe) = uVar22;
  *(undefined4 *)((int)puVar27 - 0x6c) = uVar23;
  uVar16 = UnityEngine.Rect::get_y(puVar27 + -0xf,0);
  UIImage::get_Rect(puVar27 + -0x23,piVar21,0);
  uVar6 = *(undefined4 *)((int)puVar27 - 0x114);
  uVar22 = *(undefined4 *)(puVar27 + -0x22);
  uVar23 = *(undefined4 *)((int)puVar27 - 0x10c);
  *(undefined4 *)(puVar27 + -0x11) = *(undefined4 *)(puVar27 + -0x23);
  *(undefined4 *)((int)puVar27 - 0x84) = uVar6;
  *(undefined4 *)(puVar27 + -0x10) = uVar22;
  *(undefined4 *)((int)puVar27 - 0x7c) = uVar23;
  piVar11 = (int *)UnityEngine.Rect::get_width(puVar27 + -0x11,0);
  UIImage::get_Rect(puVar27 + -0x25,piVar21,0);
  uVar39 = FloatVectorAdd(CONCAT44(uVar15,uVar15),0xc1200000c1200000,2);
  puVar27[-0x13] = puVar27[-0x25];
  puVar27[-0x12] = puVar27[-0x24];
  uVar35 = FloatVectorAdd(CONCAT44(uVar16,uVar16),0xc1200000c1200000,2);
  uVar36 = FloatVectorAdd(CONCAT44(piVar11,piVar11),0x41a0000041a00000,2);
  uVar6 = UnityEngine.Rect::get_height(puVar27 + -0x13,0);
  uVar37 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar27 - 0x19c) = 0;
  *(int *)(puVar27 + -0x34) = (int)uVar37;
  UnityEngine.Rect::_ctor((int)uVar37,puVar27 + -9,(int)uVar39,(int)uVar35,(int)uVar36);
  iVar7 = UnityEngine.Rect::Contains
                    (puVar27 + -9,*(undefined4 *)(puVar27 + -7),*(undefined4 *)((int)puVar27 - 0x34)
                     ,0);
  if (iVar7 != 0) {
    piVar21 = *(int **)((int)puVar27 - 0x164);
    piVar8 = *(int **)(puVar27 + -0x2c);
    piVar17 = *(int **)(puVar27 + -0x2e);
    iVar7 = Verify(piVar21,piVar8,piVar17);
    if (iVar7 != 0) {
      piVar24 = (int *)AudioManager::GetInstance(0,0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar11 = piVar21;
      if (piVar24 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar24,*(undefined4 *)(*(int *)(*piVar29 + 0x50) + 0x14),0);
      piVar29 = (int *)piVar21[0xf];
      if (piVar29 == (int *)0x0) goto LAB_001f06aa;
      piVar24 = piVar29;
      if ((int *)piVar29[3] <= piVar8) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar24 = (int *)piVar21[0xf];
      }
      piVar14 = (int *)piVar21[0x10];
      if (piVar14 == (int *)0x0 || piVar24 == (int *)0x0) goto LAB_001f06aa;
      iVar7 = piVar29[*(int *)((int)puVar27 - 0x15c)];
      piVar11 = (int *)(uint)*(byte *)((int)piVar14 +
                                      *(int *)(*piVar14 + 0x80) * (int)piVar17 *
                                      *(int *)(piVar14[2] + 8) + 0x10);
      if ((int *)piVar24[3] <= piVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar25 = *(int *)((int)puVar27 - 0x15c);
      *(int **)(puVar27 + -0x2c) = piVar8;
      piVar24[iVar25] = (int)piVar11;
      SetSelectForPack();
      piVar24 = (int *)GetStorageIDExist(piVar21,iVar7);
      piVar8 = (int *)piVar21[0x10];
      piVar29 = piVar21;
      if (piVar8 == (int *)0x0) goto LAB_001f06aa;
      iVar12 = *(int *)(*piVar8 + 0x80);
      iVar26 = *(int *)(piVar8[2] + 8) * (int)piVar17;
      piVar11 = (int *)(uint)*(byte *)((int)piVar8 + iVar12 * (iVar26 + 1) + 0x10);
      uVar19 = (undefined1)iVar7;
      if (piVar11 < (int *)0x2) {
        if (piVar24 != (int *)0xffffffff) {
          *(undefined1 *)((int)piVar8 + iVar12 * iVar26 + 0x10) = 0;
          piVar8 = (int *)piVar21[0x10];
          bVar34 = piVar8 != (int *)0x0;
          if (bVar34) {
            piVar8 = (int *)((*(int *)(piVar8[2] + 8) * (int)piVar17 + 1) * *(int *)(*piVar8 + 0x80)
                            + (int)piVar8);
          }
          if (bVar34) {
            *(undefined1 *)(piVar8 + 4) = 0;
            piVar8 = (int *)piVar21[0x10];
          }
          if (bVar34 && piVar8 != (int *)0x0) {
            SetStorageTexture(piVar21,piVar17,
                              *(undefined1 *)
                               ((int)piVar8 +
                               *(int *)(*piVar8 + 0x80) * (int)piVar17 * *(int *)(piVar8[2] + 8) +
                               0x10));
            piVar8 = (int *)piVar21[0x10];
            if (piVar8 != (int *)0x0) {
              piVar17 = *(int **)(piVar8[2] + 8);
              piVar8 = (int *)((int)piVar24 * *(int *)(*piVar8 + 0x80) * (int)piVar17 + (int)piVar8)
              ;
              *(undefined1 *)(piVar8 + 4) = uVar19;
              piVar14 = (int *)piVar21[0x10];
              bVar34 = piVar14 != (int *)0x0;
              if (bVar34) {
                piVar17 = (int *)(((int)piVar24 * *(int *)(piVar14[2] + 8) + 1) *
                                  *(int *)(*piVar14 + 0x80) + (int)piVar14);
                piVar8 = (int *)(*(byte *)(piVar17 + 4) + 1);
              }
              piVar14 = (int *)0x0;
              if (bVar34) {
                *(char *)(piVar17 + 4) = (char)piVar8;
                piVar14 = (int *)piVar21[0x10];
              }
              if (bVar34 && piVar14 != (int *)0x0) {
                SetStorageTexture(piVar21,piVar24,
                                  *(undefined1 *)
                                   ((int)piVar14 +
                                   (int)piVar24 * *(int *)(*piVar14 + 0x80) *
                                   *(int *)(piVar14[2] + 8) + 0x10));
                if (piVar21[0x10] != 0) goto code_r0x001f057c;
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar26 = iVar26 * iVar12;
        *(undefined1 *)((int)piVar8 + iVar26 + 0x10) = uVar19;
        piVar8 = (int *)piVar21[0x10];
        bVar34 = piVar8 == (int *)0x0;
        if (!bVar34) {
          piVar8 = (int *)((*(int *)(piVar8[2] + 8) * (int)piVar17 + 1) * *(int *)(*piVar8 + 0x80) +
                          (int)piVar8);
          iVar26 = 1;
        }
        if (!bVar34) {
          *(char *)(piVar8 + 4) = (char)iVar26;
          piVar8 = (int *)piVar21[0x10];
        }
        if (bVar34 || piVar8 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar21,piVar17,
                          *(undefined1 *)
                           ((int)piVar8 +
                           *(int *)(*piVar8 + 0x80) * (int)piVar17 * *(int *)(piVar8[2] + 8) + 0x10)
                         );
      }
      else {
        if (piVar24 == (int *)0xffffffff) {
          piVar24 = (int *)GetStorageIDAvailable(piVar21,piVar17);
          piVar8 = (int *)piVar21[0x10];
          if (piVar8 == (int *)0x0) goto LAB_001f06aa;
          iVar7 = (int)piVar24 * *(int *)(*piVar8 + 0x80);
          *(undefined1 *)((int)piVar8 + iVar7 * *(int *)(piVar8[2] + 8) + 0x10) = uVar19;
          piVar8 = (int *)piVar21[0x10];
          bVar34 = piVar8 == (int *)0x0;
          if (!bVar34) {
            piVar8 = (int *)(((int)piVar24 * *(int *)(piVar8[2] + 8) + 1) * *(int *)(*piVar8 + 0x80)
                            + (int)piVar8);
            iVar7 = 1;
          }
          if (!bVar34) {
            *(char *)(piVar8 + 4) = (char)iVar7;
            piVar8 = (int *)piVar21[0x10];
          }
          if (bVar34 || piVar8 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture(piVar21,piVar24,
                            *(undefined1 *)
                             ((int)piVar8 +
                             (int)piVar24 * *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8) +
                             0x10));
          if (piVar21[0x10] == 0) goto LAB_001f06aa;
        }
        else {
          iVar12 = (*(int *)(piVar8[2] + 8) * (int)piVar24 + 1) * iVar12;
          *(char *)((int)piVar8 + iVar12 + 0x10) = *(char *)((int)piVar8 + iVar12 + 0x10) + '\x01';
          if (piVar21[0x10] == 0) goto LAB_001f06aa;
        }
        SetStorageNum(piVar21,piVar24);
        piVar8 = (int *)piVar21[0x10];
        bVar34 = piVar8 == (int *)0x0;
        iVar7 = extraout_r1_02;
        piVar24 = extraout_r2_04;
        if (!bVar34) {
          piVar24 = (int *)((*(int *)(piVar8[2] + 8) * (int)piVar17 + 1) * *(int *)(*piVar8 + 0x80)
                           + (int)piVar8);
          iVar7 = *(byte *)(piVar24 + 4) + 0xff;
        }
        if (!bVar34) {
          *(char *)(piVar24 + 4) = (char)iVar7;
          iVar7 = piVar21[0x10];
        }
        piVar24 = piVar21;
        if (bVar34 || iVar7 == 0) goto LAB_001f06aa;
        piVar24 = piVar17;
code_r0x001f057c:
        SetStorageNum(piVar21,piVar24);
      }
      iVar7 = piVar21[0xf];
      piVar24 = (int *)0x0;
      if (iVar7 != 0) {
        uVar9 = *(uint *)(puVar27 + -0x2c);
        if (*(uint *)(iVar7 + 0xc) <= uVar9) {
          func_0x00e89b48(piVar21);
          func_0x00e89944();
        }
        piVar28 = (int *)SetPackageTexture(piVar21,uVar9,*(undefined4 *)(iVar7 + iVar25 * 4));
        return piVar28;
      }
      goto LAB_001f06aa;
    }
    piVar24 = piVar21;
    piVar29 = piVar8;
    if (piVar21[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar27 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
    goto code_r0x001f01a4;
  }
  iVar7 = *(int *)((int)puVar27 - 0x15c) + 1;
  piVar29 = piVar17;
  goto code_r0x001efc44;
code_r0x001f01a4:
  piVar29 = *(int **)(puVar27 + -0x2d);
  func_0x00e97d5c(puVar27 + -1,0x1f,piVar29);
  piVar11 = *(int **)((int)puVar27 - 0x16c);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),piVar11);
  piVar24 = piVar21;
  if (iVar7 != 0) {
    piVar24 = *(int **)(iVar7 + 0xc);
    func_0x00e97d5c(puVar27 + -1,0x1f,piVar29);
    uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),piVar11);
    iVar7 = (int)((ulonglong)uVar37 >> 0x20);
    iVar25 = (int)uVar37;
    if (iVar25 != 0) {
      iVar7 = *(int *)(iVar25 + 0x14);
    }
    if (iVar25 != 0 && iVar7 != 0) {
      UIImage::get_Rect(puVar27 + -0x27,iVar7,0);
      piVar29 = (int *)0x0;
      if (piVar24 != (int *)0x0) {
        uVar22 = *(undefined4 *)(puVar27 + -0x27);
        uVar23 = *(undefined4 *)((int)puVar27 - 0x134);
        uVar15 = *(undefined4 *)(puVar27 + -0x26);
        uVar6 = *(undefined4 *)((int)puVar27 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(piVar11,0x14,piVar24);
  iVar12 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
  piVar21 = piVar24;
  if (iVar12 <= iVar25) goto code_r0x001f0136;
  func_0x00e97d5c(piVar11,0x1f,piVar24);
  uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),iVar25);
  iVar12 = (int)((ulonglong)uVar37 >> 0x20);
  iVar26 = (int)uVar37;
  if (iVar26 != 0) {
    iVar12 = *(int *)(iVar26 + 0x14);
  }
  if (iVar26 == 0 || iVar12 == 0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar27 + -0x17,iVar12,0);
  uVar15 = *(undefined4 *)(puVar27 + -4);
  uVar16 = *(undefined4 *)((int)puVar27 - 0x1c);
  uVar6 = *(undefined4 *)((int)puVar27 - 0xb4);
  uVar22 = *(undefined4 *)(puVar27 + -0x16);
  uVar23 = *(undefined4 *)((int)puVar27 - 0xac);
  *piVar29 = *(int *)(puVar27 + -0x17);
  *(undefined4 *)((int)puVar27 - 0x54) = uVar6;
  *(undefined4 *)(puVar27 + -10) = uVar22;
  *(undefined4 *)((int)puVar27 - 0x4c) = uVar23;
  iVar12 = UnityEngine.Rect::Contains(piVar29,uVar15,uVar16,0);
  if (iVar12 != 0) {
    piVar21 = *(int **)((int)puVar27 - 0x164);
    if (piVar21[10] == 0) goto LAB_001f06aa;
    piVar29 = *(int **)((int)puVar27 - 0x15c);
    iVar12 = Verify(piVar21,piVar29,*(int *)(piVar21[10] + 0x90) * 9 + iVar25);
    if (iVar12 != 0) {
      piVar24 = (int *)AudioManager::GetInstance(0,0);
      piVar11 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar24 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar24,*(undefined4 *)(*(int *)(*piVar11 + 0x50) + 0x14),0);
      if (piVar21[10] == 0) goto LAB_001f06aa;
      SetSelectForStorage(piVar21,*(int *)(piVar21[10] + 0x90) * 9 + iVar25);
      piVar24 = (int *)piVar21[0xf];
      if (piVar24 == (int *)0x0) goto LAB_001f06aa;
      piVar8 = piVar24;
      if ((int *)piVar24[3] <= piVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar8 = (int *)piVar21[0xf];
      }
      piVar11 = (int *)piVar21[10];
      if (piVar11 == (int *)0x0) goto LAB_001f06aa;
      piVar17 = (int *)piVar21[0x10];
      if (piVar17 == (int *)0x0 || piVar8 == (int *)0x0) goto LAB_001f06aa;
      uVar9 = piVar24[(int)(piVar29 + 1)];
      iVar7 = *(int *)(piVar17[2] + 8) * *(int *)(*piVar17 + 0x80);
      piVar24 = (int *)(uint)*(byte *)((int)piVar17 +
                                      iVar25 * iVar7 + iVar7 * piVar11[0x24] * 9 + 0x10);
      if ((int *)piVar8[3] <= piVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar11 = (int *)piVar21[10];
        piVar17 = (int *)piVar21[0x10];
      }
      piVar8[*(int *)((int)puVar27 - 0x15c) + 4] = (int)piVar24;
      if (piVar11 == (int *)0x0 || piVar17 == (int *)0x0) goto LAB_001f06aa;
      piVar11 = (int *)piVar11[0x24];
      iVar7 = *(int *)(piVar17[2] + 8) * *(int *)(*piVar17 + 0x80);
      piVar29 = (int *)(iVar25 * iVar7 + (int)piVar17);
      if (uVar9 == *(byte *)((int)piVar29 + iVar7 * (int)piVar11 * 9 + 0x10)) {
        iVar7 = *(int *)(*piVar17 + 0x80) * ((int)piVar11 * *(int *)(piVar17[2] + 8) * 9 + 1);
        *(char *)((int)piVar29 + iVar7 + 0x10) = *(char *)((int)piVar29 + iVar7 + 0x10) + '\x01';
        piVar24 = (int *)piVar21[0xf];
        if (piVar24 == (int *)0x0) goto LAB_001f06aa;
        piVar11 = *(int **)((int)puVar27 - 0x15c);
        if ((int *)piVar24[3] <= piVar11) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar29 = piVar21;
        }
        piVar24[(int)(piVar11 + 1)] = 0;
        iVar12 = piVar21[10];
        if (iVar12 == 0) goto LAB_001f06aa;
        piVar8 = piVar21;
        if (piVar21[0x10] == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum(piVar8,*(int *)(iVar12 + 0x90) * 9 + iVar25);
        piVar21 = piVar8;
      }
      else {
        iVar7 = GetStorageIDExist(piVar21,uVar9);
        iVar12 = piVar21[10];
        if (iVar12 != 0) {
          piVar11 = (int *)piVar21[0x10];
          piVar8 = piVar21;
        }
        piVar24 = piVar21;
        if (iVar12 == 0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
        piVar17 = piVar11 + 4;
        piVar29 = *(int **)(iVar12 + 0x90);
        iVar26 = *(int *)(*piVar11 + 0x80);
        iVar13 = *(int *)(piVar11[2] + 8);
        iVar33 = iVar13 * iVar26;
        piVar24 = (int *)(iVar33 * (int)piVar29 * 9);
        iVar12 = (int)piVar17 + (int)piVar24;
        piVar21 = piVar8;
        if ((*(char *)(iVar12 + iVar25 * iVar33) == '\0') ||
           (iVar12 = (int)piVar11 + iVar25 * iVar33 + iVar26 * ((int)piVar29 * iVar13 * 9 + 1),
           *(char *)(iVar12 + 0x10) == '\x01')) {
          if (iVar7 == -1) {
            *(char *)((int)(iVar25 * iVar33 + (int)piVar24) + (int)piVar11 + 0x10) = (char)uVar9;
            iVar7 = piVar8[10];
            if (iVar7 == 0) goto LAB_001f06aa;
            piVar11 = (int *)piVar8[0x10];
            bVar34 = piVar11 == (int *)0x0;
            if (!bVar34) {
              iVar12 = (int)piVar11 +
                       iVar25 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) +
                       *(int *)(*piVar11 + 0x80) *
                       (*(int *)(piVar11[2] + 8) * *(int *)(iVar7 + 0x90) * 9 + 1);
              iVar7 = 1;
            }
            piVar11 = (int *)0x0;
            if (!bVar34) {
              *(char *)(iVar12 + 0x10) = (char)iVar7;
              piVar11 = (int *)piVar8[10];
            }
            if (bVar34 || piVar11 == (int *)0x0) goto LAB_001f06aa;
            piVar17 = (int *)piVar8[0x10];
            if (piVar17 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar26 = (iVar13 * iVar7 + 1) * iVar26;
            *(char *)((int)piVar17 + iVar26) = (char)*(int *)((int)piVar17 + iVar26) + '\x01';
            if (piVar8[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar8,iVar7);
            iVar7 = piVar8[10];
            piVar21 = piVar11;
            piVar17 = extraout_r1_01;
            if (iVar7 != 0) {
              piVar17 = (int *)piVar8[0x10];
              piVar21 = piVar8;
            }
            piVar24 = piVar8;
            piVar11 = piVar21;
            if (iVar7 == 0 || piVar17 == (int *)0x0) goto LAB_001f06aa;
            iVar12 = *(int *)(piVar17[2] + 8) * *(int *)(*piVar17 + 0x80);
            iVar7 = iVar25 * iVar12 + iVar12 * *(int *)(iVar7 + 0x90) * 9;
            if (*(char *)((int)piVar17 + iVar7 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar17 + iVar7 + 0x10) = 0;
            iVar7 = piVar21[10];
            if (iVar7 != 0) {
              piVar11 = (int *)piVar21[0x10];
            }
            if (iVar7 == 0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
            piVar17 = (int *)0x0;
            *(undefined1 *)
             ((int)piVar11 +
             iVar25 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) +
             *(int *)(*piVar11 + 0x80) * (*(int *)(piVar11[2] + 8) * *(int *)(iVar7 + 0x90) * 9 + 1)
             + 0x10) = 0;
            piVar11 = (int *)piVar21[10];
            if (piVar11 != (int *)0x0) {
              piVar17 = (int *)piVar21[0x10];
            }
            if (piVar11 == (int *)0x0 || piVar17 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar7 = *(int *)(piVar17[2] + 8) * *(int *)(*piVar17 + 0x80);
          SetStorageTexture(piVar21,piVar11[0x24] * 9 + iVar25,
                            *(undefined1 *)
                             ((int)piVar17 + iVar25 * iVar7 + iVar7 * piVar11[0x24] * 9 + 0x10));
        }
        else if (1 < *(byte *)(iVar12 + 0x10)) {
          piVar11 = piVar8;
          if (iVar7 == -1) {
            iVar7 = GetStorageIDAvailable(piVar8,(int)piVar29 * 9 + iVar25);
            piVar21 = (int *)piVar8[0x10];
            piVar24 = piVar8;
            if (piVar21 == (int *)0x0) goto LAB_001f06aa;
            iVar12 = iVar7 * *(int *)(*piVar21 + 0x80);
            *(char *)((int)piVar21 + iVar12 * *(int *)(piVar21[2] + 8) + 0x10) = (char)uVar9;
            piVar21 = (int *)piVar8[0x10];
            bVar34 = piVar21 == (int *)0x0;
            if (!bVar34) {
              piVar21 = (int *)((iVar7 * *(int *)(piVar21[2] + 8) + 1) * *(int *)(*piVar21 + 0x80) +
                               (int)piVar21);
              iVar12 = 1;
            }
            if (!bVar34) {
              *(char *)(piVar21 + 4) = (char)iVar12;
              piVar21 = (int *)piVar8[0x10];
            }
            if (bVar34 || piVar21 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture(piVar8,iVar7,
                              *(undefined1 *)
                               ((int)piVar21 +
                               iVar7 * *(int *)(*piVar21 + 0x80) * *(int *)(piVar21[2] + 8) + 0x10))
            ;
          }
          else {
            iVar26 = (iVar13 * iVar7 + 1) * iVar26;
            *(char *)((int)piVar17 + iVar26) = (char)*(int *)((int)piVar17 + iVar26) + '\x01';
            if (piVar8[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar8,iVar7);
          }
          iVar7 = piVar8[10];
          if (iVar7 != 0) {
            piVar11 = (int *)piVar8[0x10];
          }
          piVar24 = piVar8;
          if (iVar7 != 0 && piVar11 != (int *)0x0) {
            iVar12 = iVar25 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) +
                     *(int *)(*piVar11 + 0x80) *
                     (*(int *)(piVar11[2] + 8) * *(int *)(iVar7 + 0x90) * 9 + 1);
            iVar7 = *(byte *)((int)piVar11 + iVar12 + 0x10) + 0xff;
            *(char *)((int)piVar11 + iVar12 + 0x10) = (char)iVar7;
            iVar12 = piVar8[10];
            if (iVar12 != 0) {
              iVar7 = piVar8[0x10];
            }
            if (iVar12 != 0 && iVar7 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      iVar7 = piVar21[0xf];
      piVar24 = (int *)0x0;
      piVar11 = piVar21;
      if (iVar7 != 0) {
        uVar9 = *(uint *)((int)puVar27 - 0x15c);
        if (*(uint *)(iVar7 + 0xc) <= uVar9) {
          func_0x00e89b48(piVar21);
          func_0x00e89944();
        }
        piVar28 = (int *)SetPackageTexture(piVar21,uVar9,*(undefined4 *)(iVar7 + uVar9 * 4 + 0x10));
        return piVar28;
      }
      goto LAB_001f06aa;
    }
    piVar24 = piVar21;
    if (piVar21[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar27 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
    goto code_r0x001f0136;
  }
  iVar25 = iVar25 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar27 + -1,0x1f,iVar7);
  piVar29 = *(int **)((int)puVar27 - 0x15c);
  iVar25 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),piVar29);
  piVar24 = piVar21;
  if (iVar25 != 0) {
    piVar24 = *(int **)(iVar25 + 0xc);
    func_0x00e97d5c(puVar27 + -1,0x1f,iVar7);
    uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),piVar29);
    iVar7 = (int)((ulonglong)uVar37 >> 0x20);
    iVar25 = (int)uVar37;
    if (iVar25 != 0) {
      iVar7 = *(int *)(iVar25 + 0x14);
    }
    if (iVar25 != 0 && iVar7 != 0) {
      UIImage::get_Rect(puVar27 + -0x19,iVar7,0);
      piVar29 = (int *)0x0;
      if (piVar24 != (int *)0x0) {
        uVar22 = *(undefined4 *)(puVar27 + -0x19);
        uVar23 = *(undefined4 *)((int)puVar27 - 0xc4);
        uVar15 = *(undefined4 *)(puVar27 + -0x18);
        uVar6 = *(undefined4 *)((int)puVar27 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar27 + -0x34) = uVar6;
        *(undefined4 *)((int)puVar27 - 0x19c) = 0;
        piVar14 = (int *)UIImage::set_Rect(piVar24,uVar22,uVar23,uVar15);
LAB_001f0204:
        return piVar14;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar27 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar27 + -0x35) = piVar28;
  *(int **)((int)puVar27 - 0x1ac) = piVar11;
  *(int **)(puVar27 + -0x36) = piVar29;
  *(int **)((int)puVar27 - 0x1b4) = piVar24;
  if (cRam0141e420 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    cRam0141e420 = '\x01';
  }
  puVar5 = PTR_DAT_0127e7f0;
  puVar18 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar18 = 0x3020100;
  puVar18[1] = 0x7060504;
  puVar18[2] = 0xb0a0908;
  puVar18[3] = 0xf0e0d0c;
  puVar18[4] = 0x13121110;
  puVar18[5] = 0x17161514;
  puVar18[6] = 0x1b1a1918;
  puVar18[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar18 + 8) = 0x20;
  func_0x00e87108(uVar6);
  iVar7 = func_0x00e860a0(uVar6,1);
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x24) = iVar7;
    piVar28 = *(int **)(*(int *)puVar5 + 0x50);
    piVar28[10] = 0x2010100;
    piVar28[0xb] = 0x3020100;
    *(undefined2 *)(piVar28 + 0xc) = 0xa09;
    return piVar28;
  }
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar27 - 0x1bcU) = (int)(puVar27 + -0x35);
  if (*(int *)(iVar7 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar27 - 0x1c4,0x1f);
    piVar28 = (int *)(*(code *)**(undefined4 **)(puVar27 + -0x38))
                               (*(undefined4 *)((int)puVar27 - 0x1c4));
    return piVar28;
  }
  uVar37 = func_0x00e899f0(iVar7,0);
  iVar7 = (int)((ulonglong)uVar37 >> 0x20);
  *(undefined4 *)(puVar27 + -0x39) = 0x8927f;
  *(int **)((int)puVar27 - 0x1cc) = (int *)((int)puVar27 - 0x1bcU);
  *(undefined4 *)(puVar27 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar27 - 0x1d4) = 0;
  if ((iVar7 != 0) &&
     (UIMarquee.UINumIcon::SetParentEx(iVar7,(int)uVar37), *(int *)((int)uVar37 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar27 - 0x1dc,0x16);
    piVar28 = (int *)(*(code *)**(undefined4 **)(puVar27 + -0x3b))
                               (*(undefined4 *)((int)puVar27 - 0x1dc),iVar7);
    return piVar28;
  }
  piVar28 = (int *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar27 - 0x1e4) = (int)puVar27 - 0x1cc;
  *(int *)(puVar27 + -0x3d) = iVar7;
  UIControl::set_Visible(piVar28,1,0);
  uVar19 = 1;
UIControl_set_Enable:
  *(undefined1 *)((int)piVar28 + 0x21) = uVar19;
  return piVar28;
}



// int32_t MakePackageUI__GetStorageIDAvailable (MakePackageUI_o* __this, int32_t startID, const MethodInfo* method);
// RVA 0x1eb1c0

int * MakePackageUI::GetStorageIDAvailable(int param_1,int param_2)

{
  byte bVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  int *piVar14;
  int iVar15;
  int *extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 uVar16;
  int *extraout_r2_03;
  int *extraout_r3;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int unaff_r6;
  uint uVar24;
  int *piVar25;
  int ***pppiVar26;
  int unaff_r11;
  int *extraout_r12;
  int iVar27;
  bool bVar28;
  uint *puVar29;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar30;
  undefined8 unaff_d12;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auStack_c8 [128];
  int **ppiStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  piVar3 = *(int **)(param_1 + 0x40);
  if (piVar3 != (int *)0x0) {
    unaff_r6 = 0;
    while( true ) {
      iVar4 = System.Array::GetLength(piVar3,0,0);
      if (iVar4 <= unaff_r6) {
        return (int *)0xffffffff;
      }
      if (*(int *)(param_1 + 0x40) == 0) break;
      uVar5 = System.Array::GetLength(*(int *)(param_1 + 0x40),0,0);
      piVar6 = (int *)___modsi3(param_2 + unaff_r6,uVar5);
      piVar3 = *(int **)(param_1 + 0x40);
      if (piVar3 == (int *)0x0) break;
      if (*(char *)((int)piVar3 +
                   (int)piVar6 * *(int *)(*piVar3 + 0x80) * *(int *)(piVar3[2] + 8) + 0x10) == '\0')
      {
        return piVar6;
      }
      unaff_r6 = unaff_r6 + 1;
    }
    func_0x00e899f0();
  }
  uVar32 = func_0x00e899f0();
  uVar21 = (uint)((ulonglong)uVar32 >> 0x20);
  iStack_18 = 0x1ef221;
  if (uVar21 != 0) {
    piVar3 = *(int **)((int)uVar32 + 0x40);
    iStack_28 = param_2;
    iStack_24 = param_1;
    iStack_20 = unaff_r6;
    piStack_1c = (int *)(auStack_c8 + 0xc0);
    if (piVar3 == (int *)0x0) {
LAB_001ef26a:
      uVar32 = func_0x00e899f0();
      uVar24 = (uint)((ulonglong)uVar32 >> 0x20);
      iVar19 = (int)uVar32;
      uStack_2c = 0x1ef26f;
      pppiVar26 = &ppiStack_30;
      piVar3 = (int *)(auStack_c8 + 0x80);
      iVar18 = *(int *)(iVar19 + 0x3c);
      iVar4 = 0;
      ppiStack_30 = &piStack_1c;
      if (iVar18 != 0) {
        if (*(uint *)(iVar18 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar18 + uVar24 * 4 + 0x10) < 1) {
          return (int *)0x1;
        }
        iVar4 = *(int *)(iVar19 + 0x3c);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= uVar24) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (0x4f < *(int *)(iVar4 + uVar24 * 4 + 0x10)) {
            return (int *)0x1;
          }
          uVar21 = *(uint *)(iVar19 + 0x3c);
          if (uVar21 != 0) {
            unaff_r11 = 0;
            iVar4 = 4;
            do {
              uVar24 = iVar4 - 4;
              if ((int)*(uint *)(uVar21 + 0xc) <= (int)uVar24) {
                if (unaff_r11 != 1) {
                  return (int *)0x1;
                }
                piVar6 = *(int **)(iVar19 + 0x40);
                if (piVar6 != (int *)0x0) {
                  bVar1 = *(byte *)((int)piVar6 +
                                   *(int *)(*piVar6 + 0x80) * extraout_r2 * *(int *)(piVar6[2] + 8)
                                   + 0x10);
                  if (bVar1 == 0) {
                    return (int *)0x0;
                  }
                  return (int *)(uint)(bVar1 < 0x51);
                }
                break;
              }
              if (*(uint *)(uVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (0 < *(int *)(uVar21 + iVar4 * 4)) {
                iVar18 = *(int *)(iVar19 + 0x3c);
                uVar21 = 0;
                if (iVar18 == 0) break;
                if (*(uint *)(iVar18 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar18 + iVar4 * 4) < 0x50) {
                  unaff_r11 = unaff_r11 + 1;
                }
              }
              uVar21 = *(uint *)(iVar19 + 0x3c);
              iVar4 = iVar4 + 1;
            } while (uVar21 != 0);
          }
        }
      }
      iVar27 = 0x1ef34d;
      uVar32 = func_0x00e899f0();
      iVar18 = extraout_r2;
      while( true ) {
        iVar7 = (int)((ulonglong)uVar32 >> 0x20);
        iVar15 = (int)uVar32;
        piVar3[-1] = iVar27;
        piVar3[-2] = (int)pppiVar26;
        piVar3[-3] = uVar21;
        piVar14 = piVar3 + -4;
        *piVar14 = iVar4;
        piVar6 = piVar3 + -2;
        iVar27 = *(int *)(iVar15 + 0x24);
        iVar4 = 0;
        if (iVar27 != 0) {
          iVar4 = *(int *)(iVar27 + 0x54);
        }
        if (iVar27 != 0 && iVar4 != 0) {
          UIControl::set_Visible(iVar4,0,0);
          iVar27 = *(int *)(iVar15 + 0x24);
          iVar4 = 0;
          if (iVar27 != 0) {
            iVar4 = *(int *)(iVar27 + 0x54);
          }
          if (iVar27 != 0 && iVar4 != 0) {
            UIControl::set_Id(iVar4,0xffffffff,0);
            iVar4 = *(int *)(iVar15 + 0x28);
            if (iVar4 != 0) {
              iVar19 = *piVar14;
              uVar21 = piVar3[-3];
              piVar3[-1] = piVar3[-1];
              piVar3[-2] = piVar3[-2];
              piVar3[-3] = uVar24;
              piVar3[-4] = uVar21;
              piVar3[-5] = iVar19;
              UISliderStorage::ClearSelected(iVar4,iVar7,0);
              if (*(int *)(iVar4 + 0x84) != 0) {
                func_0x00e97d5c(piVar3 + -7,0x1f);
                uVar21 = iVar7 / 9;
                iVar19 = (**(code **)piVar3[-6])(piVar3[-7],uVar21);
                if (iVar19 != 0) {
                  iVar18 = *(int *)(iVar19 + 0x3c);
                  iVar19 = 0;
                  if (iVar18 != 0) {
                    iVar19 = *(int *)(iVar18 + 0x54);
                  }
                  if ((iVar18 != 0 && iVar19 != 0) &&
                     (UIControl::set_Visible(iVar19,1,0), *(int *)(iVar4 + 0x84) != 0)) {
                    func_0x00e97d5c(piVar3 + -7,0x1f);
                    iVar4 = (**(code **)piVar3[-6])(piVar3[-7],uVar21);
                    if (iVar4 != 0) {
                      iVar19 = *(int *)(iVar4 + 0x3c);
                      iVar4 = 0;
                      if (iVar19 != 0) {
                        iVar4 = *(int *)(iVar19 + 0x54);
                      }
                      if (iVar19 != 0 && iVar4 != 0) {
                        piVar3 = (int *)UIControl::set_Id(iVar4,iVar7 % 9,0);
                        return piVar3;
                      }
                    }
                  }
                }
              }
              piVar6 = (int *)func_0x00e899f0();
              piVar3[-8] = 0x9c757;
              piVar3[-9] = (int)(piVar3 + -2);
              puVar29 = (uint *)(piVar3 + -10);
              *puVar29 = uVar21;
              piVar3[-0xb] = iVar7;
              if (cRam0141c7cc == '\x01') {
                uVar5 = *(undefined4 *)PTR_DAT_0127d3b0;
              }
              else {
                uVar5 = func_0x00e8e7f8(0x3c6);
                *(undefined4 *)PTR_DAT_0127d3b0 = uVar5;
                cRam0141c7cc = '\x01';
              }
              iVar4 = func_0x00e919f4(uVar5);
              UIScroller::_ctor();
              piVar6[0xf] = iVar4;
              piVar3[-8] = piVar3[-8];
              piVar3[-9] = piVar3[-9];
              *puVar29 = *puVar29;
              piVar3[-0xb] = piVar3[-0xb];
              if (cRam0141c68c == '\x01') {
                uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
              }
              else {
                uVar5 = func_0x00e8e7f8(0xd0);
                *(undefined4 *)PTR_DAT_0127c98c = uVar5;
                cRam0141c68c = '\x01';
              }
              iVar4 = func_0x00e919f4(uVar5);
              System.Collections.ArrayList::_ctor(iVar4,0);
              piVar6[0xd] = iVar4;
              UIControl::_ctor(piVar6,0);
              UIControl::set_Visible(piVar6,0,0);
              uVar13 = 0;
              goto UIControl_set_Enable;
            }
          }
        }
        iVar4 = 0x1ef395;
        uVar33 = func_0x00e899f0();
        while( true ) {
          iVar15 = (int)((ulonglong)uVar33 >> 0x20);
          iVar27 = (int)uVar33;
          piVar14[-1] = iVar4;
          piVar14[-2] = (int)piVar6;
          piVar14[-3] = (int)uVar32;
          piVar14[-4] = (int)((ulonglong)uVar32 >> 0x20);
          piVar14[-5] = unaff_r11;
          piVar14[-6] = iVar19;
          if (*(int *)(iVar27 + 0x28) != 0) {
            UISliderStorage::ClearSelected(*(int *)(iVar27 + 0x28),0);
            iVar7 = *(int *)(iVar27 + 0x24);
            iVar4 = 0;
            if (iVar7 != 0) {
              iVar4 = *(int *)(iVar7 + 0x54);
            }
            if (iVar7 != 0 && iVar4 != 0) {
              UIControl::set_Visible(iVar4,1,0);
              iVar7 = *(int *)(iVar27 + 0x24);
              iVar4 = 0;
              if (iVar7 != 0) {
                iVar4 = *(int *)(iVar7 + 0x54);
              }
              if (iVar7 != 0 && iVar4 != 0) {
                UIControl::set_Id(iVar4,iVar15,0);
                iVar4 = *(int *)(iVar27 + 0x24);
                if (iVar4 != 0) {
                  iVar27 = *(int *)(iVar4 + 0x54);
                  iVar4 = UIDragGrid::GetElements(iVar4,0);
                  if (iVar4 != 0) {
                    func_0x00e97d5c(piVar14 + -8,0x1f);
                    uVar32 = (**(code **)piVar14[-7])(piVar14[-8],iVar15);
                    iVar4 = (int)((ulonglong)uVar32 >> 0x20);
                    iVar7 = (int)uVar32;
                    if (iVar7 != 0) {
                      iVar4 = *(int *)(iVar7 + 0x14);
                    }
                    if (iVar7 != 0 && iVar4 != 0) {
                      unaff_r11 = 0;
                      UIImage::get_Rect(piVar14 + -0xc,iVar4,0);
                      if (iVar27 != 0) {
                        piVar14[-0xe] = piVar14[-9];
                        piVar14[-0xd] = 0;
                        piVar3 = (int *)UIImage::set_Rect(iVar27,piVar14[-0xc],piVar14[-0xb],
                                                          piVar14[-10]);
                        return piVar3;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar32 = func_0x00e899f0();
          piVar3 = (int *)((ulonglong)uVar32 >> 0x20);
          piVar22 = (int *)uVar32;
          piVar14[-0xf] = 0x1ef42f;
          piVar14[-0x10] = (int)(piVar14 + -2);
          piVar14[-0x11] = uVar24;
          piVar14[-0x12] = iVar27;
          piVar14[-0x13] = iVar15;
          piVar6 = piVar14 + -0x10;
          piVar14[-0x14] = unaff_r11;
          piVar14[-0x15] = iVar19;
          piVar14[-0x16] = iVar18;
          puVar20 = (undefined8 *)((uint)(piVar14 + -0x20) & 0xfffffff0);
          *puVar20 = unaff_d8;
          puVar20[1] = unaff_d9;
          puVar20[2] = unaff_d10;
          puVar20[3] = unaff_d11;
          puVar20[4] = unaff_d12;
          iVar4 = extraout_r2_00;
          uVar5 = extraout_s1;
          if (cRam0141e41c == '\0') {
            uVar5 = func_0x00e8e7f8(0x284);
            *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
            uVar5 = func_0x00e8e7f8(0x318);
            *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
            cRam0141e41c = '\x01';
            iVar4 = extraout_r2_01;
            uVar5 = extraout_s1_00;
          }
          uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)puVar20 - 0x1c) = 0;
          piVar25 = (int *)(puVar20 + -3);
          *(undefined4 *)((int)puVar20 - 0x34) = 0;
          piVar11 = (int *)(puVar20 + -6);
          *(undefined4 *)(puVar20 + -4) = 0;
          piVar23 = (int *)(puVar20 + -0xb);
          *(undefined4 *)(puVar20 + -7) = 0;
          *piVar25 = 0;
          *(undefined4 *)((int)puVar20 - 0x14) = uVar16;
          *(undefined4 *)(puVar20 + -2) = uVar17;
          *(undefined4 *)((int)puVar20 - 0xc) = uVar9;
          *(undefined4 *)(puVar20 + -9) = 0;
          *(undefined4 *)((int)puVar20 - 0x44) = uVar16;
          *(undefined4 *)(puVar20 + -8) = uVar17;
          *(undefined4 *)((int)puVar20 - 0x3c) = uVar9;
          *(undefined4 *)(puVar20 + -0xd) = 0;
          *(undefined4 *)((int)puVar20 - 100) = uVar16;
          *(undefined4 *)(puVar20 + -0xc) = uVar17;
          *(undefined4 *)((int)puVar20 - 0x5c) = uVar9;
          *(undefined4 *)(puVar20 + -0xf) = 0;
          *(undefined4 *)((int)puVar20 - 0x74) = uVar16;
          *(undefined4 *)(puVar20 + -0xe) = uVar17;
          *(undefined4 *)((int)puVar20 - 0x6c) = uVar9;
          *(undefined4 *)(puVar20 + -0x11) = 0;
          *(undefined4 *)((int)puVar20 - 0x84) = uVar16;
          *(undefined4 *)(puVar20 + -0x10) = uVar17;
          *(undefined4 *)((int)puVar20 - 0x7c) = uVar9;
          *piVar11 = 0;
          *(undefined4 *)((int)puVar20 - 0x2c) = uVar16;
          *(undefined4 *)(puVar20 + -5) = uVar17;
          *(undefined4 *)((int)puVar20 - 0x24) = uVar9;
          *piVar23 = 0;
          *(undefined4 *)((int)puVar20 - 0x54) = uVar16;
          *(undefined4 *)(puVar20 + -10) = uVar17;
          *(undefined4 *)((int)puVar20 - 0x4c) = uVar9;
          *(undefined4 *)(puVar20 + -0x13) = 0;
          *(undefined4 *)((int)puVar20 - 0x94) = uVar16;
          *(undefined4 *)(puVar20 + -0x12) = uVar17;
          *(undefined4 *)((int)puVar20 - 0x8c) = uVar9;
          puVar2 = PTR_DAT_0127e7f0;
          if (piVar3 == (int *)piVar22[4]) {
            iVar4 = piVar22[2];
            if (iVar4 != 0) goto code_r0x001ef574;
            goto LAB_001f06aa;
          }
          piVar8 = (int *)piVar22[9];
          uVar32 = CONCAT44(extraout_r3,extraout_r3);
          if (piVar3 != piVar8) break;
          switch(extraout_r2_00) {
          case 0:
            iVar4 = piVar22[0xf];
            piVar23 = (int *)0x0;
            if (iVar4 == 0) goto LAB_001f06aa;
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar3 = (int *)uVar32;
            if (*(int **)(iVar4 + 0xc) <= piVar3) {
              func_0x00e89b48();
              func_0x00e89944();
              piVar25 = piVar22;
            }
            SetCursorTexture(piVar22,*(undefined4 *)(iVar4 + (int)piVar3 * 4 + 0x10));
            piVar23 = piVar22;
            if (piVar22[0xb] == 0) goto LAB_001f06aa;
            UIControl::set_Visible(piVar22[0xb],0,0);
            break;
          case 1:
            piVar25 = piVar22;
            if (piVar8 == (int *)0x0) goto LAB_001f06aa;
            iVar4 = UIDragGrid::GetElements(piVar8,0);
            if (iVar4 == 0) goto LAB_001f06aa;
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar3 = (int *)piVar22[0xb];
            func_0x00e97d5c(puVar20 + -1,0x1f);
            uVar33 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),(int *)uVar32);
            iVar4 = (int)((ulonglong)uVar33 >> 0x20);
            iVar19 = (int)uVar33;
            if (iVar19 != 0) {
              iVar4 = *(int *)(iVar19 + 0xc);
            }
            piVar23 = (int *)uVar32;
            if (iVar19 == 0 || iVar4 == 0) goto LAB_001f06aa;
            piVar23 = (int *)0x0;
            UIImage::get_Rect(puVar20 + -0x1b,iVar4,0);
            if (piVar3 == (int *)0x0) goto LAB_001f06aa;
            uVar5 = *(undefined4 *)(puVar20 + -0x1b);
            uVar16 = *(undefined4 *)((int)puVar20 - 0xd4);
            uVar17 = *(undefined4 *)(puVar20 + -0x1a);
            *(undefined4 *)(puVar20 + -0x34) = *(undefined4 *)((int)puVar20 - 0xcc);
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            UIImage::set_Rect(piVar3,uVar5,uVar16,uVar17);
            iVar4 = piVar22[0xb];
            if (iVar4 != 0) goto code_r0x001eff16;
            goto LAB_001f06aa;
          case 2:
            piVar14 = (int *)piVar22[0xb];
            if (piVar14 == (int *)0x0) goto LAB_001f06aa;
            goto code_r0x001eff2a;
          case 3:
            piVar25 = (int *)piVar22[0xf];
            if (piVar25 == (int *)0x0) goto LAB_001f06aa;
            uVar33 = FPToFixed(CONCAT44(uVar5,piVar14[-0xe]),0,0,3,0x20);
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar3 = (int *)uVar33;
            piVar23 = (int *)uVar32;
            piVar11 = piVar25;
            if ((int *)piVar25[3] <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
              if ((int *)piVar22[0xf] == (int *)0x0) goto LAB_001f06aa;
              piVar11 = (int *)piVar22[0xf];
            }
            piVar8 = (int *)piVar11[3];
            uVar21 = piVar25[(int)(piVar23 + 1)];
            if (piVar8 <= piVar3) {
              func_0x00e89b48();
              func_0x00e89944();
              piVar8 = (int *)piVar11[3];
            }
            if (piVar8 <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar11[(int)(piVar23 + 1)] = piVar11[(int)(piVar3 + 1)];
            piVar25 = (int *)piVar22[0xf];
            if (piVar25 == (int *)0x0) goto LAB_001f06aa;
            if ((int *)piVar25[3] <= piVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar25[(int)(piVar3 + 1)] = uVar21 & 0xff;
            if (piVar22[9] == 0) goto LAB_001f06aa;
            UIDragGrid::GetElements(piVar22[9],0);
            piVar25 = (int *)piVar22[0xf];
            if (piVar25 == (int *)0x0) goto LAB_001f06aa;
            if ((int *)piVar25[3] <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            SetPackageTexture(piVar22,piVar23,piVar25[(int)(piVar23 + 1)]);
            iVar4 = piVar22[0xf];
            piVar23 = (int *)0x0;
            if (iVar4 == 0) goto LAB_001f06aa;
            if (*(int **)(iVar4 + 0xc) <= piVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            SetPackageTexture(piVar22,piVar3,*(undefined4 *)(iVar4 + (int)piVar3 * 4 + 0x10));
            break;
          case 4:
            if (piVar8 == (int *)0x0) goto LAB_001f06aa;
            iVar4 = UIDragGrid::GetElements(piVar8,0);
            if (iVar4 == 0) goto LAB_001f06aa;
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar3 = (int *)uVar32;
            func_0x00e97d5c(puVar20 + -1,0x1f,iVar4);
            uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),piVar3);
            iVar19 = (int)((ulonglong)uVar32 >> 0x20);
            iVar18 = (int)uVar32;
            if (iVar18 != 0) {
              *(int **)((int)puVar20 - 0x15c) = piVar3;
              iVar19 = *(int *)(iVar18 + 0xc);
            }
            if (iVar18 == 0 || iVar19 == 0) goto LAB_001f06aa;
            UIImage::get_Rect(puVar20 + -0x15,iVar19,0);
            uVar5 = *(undefined4 *)((int)puVar20 - 0xa4);
            uVar16 = *(undefined4 *)(puVar20 + -0x14);
            uVar17 = *(undefined4 *)((int)puVar20 - 0x9c);
            *piVar25 = *(int *)(puVar20 + -0x15);
            *(undefined4 *)((int)puVar20 - 0x14) = uVar5;
            *(undefined4 *)(puVar20 + -2) = uVar16;
            *(undefined4 *)((int)puVar20 - 0xc) = uVar17;
            uVar5 = UnityEngine.Rect::get_x(piVar25,0);
            uVar16 = UnityEngine.Rect::get_width(piVar25,0);
            piVar3 = (int *)UnityEngine.Rect::get_y(piVar25,0);
            uVar17 = UnityEngine.Rect::get_height(piVar25,0);
            uVar32 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar17,uVar17),0x3f0000003f000000,2,0x20);
            uVar32 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar32,2);
            uVar33 = FloatVectorAdd(CONCAT44(piVar3,piVar3),uVar33,2);
            UnityEngine.Vector2::_ctor(puVar20 + -4,(int)uVar32,(int)uVar33,0);
            iVar18 = piVar22[10];
            iVar19 = extraout_r2_02;
            if (iVar18 != 0) {
              *(int **)((int)puVar20 - 0x164) = piVar22;
              iVar19 = *(int *)(iVar18 + 0x84);
            }
            if (iVar18 == 0 || iVar19 == 0) goto LAB_001f06aa;
            piVar3 = *(int **)(iVar18 + 0x90);
            func_0x00e97d5c(puVar20 + -1,0x1f);
            iVar18 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),piVar3);
            iVar19 = 0;
            if (iVar18 != 0) {
              iVar19 = *(int *)(iVar18 + 0x3c);
            }
            if (iVar18 == 0 || iVar19 == 0) goto LAB_001f06aa;
            piVar3 = (int *)UIDragGrid::GetElements(iVar19,0);
            if (piVar3 == (int *)0x0) goto code_r0x001f06ae;
            piVar25 = (int *)(puVar20 + -1);
            iVar19 = 0;
            goto code_r0x001ef820;
          default:
            goto LAB_001f0204;
          }
          uVar33 = CONCAT44(piVar3,piVar22);
          unaff_d8 = *puVar20;
          unaff_d9 = puVar20[1];
          unaff_d10 = puVar20[2];
          unaff_d11 = puVar20[3];
          unaff_d12 = puVar20[4];
          iVar18 = piVar14[-0x16];
          iVar19 = piVar14[-0x15];
          unaff_r11 = piVar14[-0x14];
          uVar32 = CONCAT44(piVar14[-0x13],piVar14[-0x12]);
          uVar24 = piVar14[-0x11];
          piVar6 = (int *)*piVar6;
          iVar4 = piVar14[-0xf];
          piVar14 = piVar14 + -0xe;
        }
        piVar8 = (int *)piVar22[10];
        if (piVar3 != piVar8) break;
        switch(extraout_r2_00) {
        case 1:
          piVar23 = (int *)piVar22[0xc];
          if (piVar23 != (int *)0x0) {
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar3 = (int *)piVar22[0xd];
            piVar25 = (int *)uVar32;
            if ((int *)piVar23[3] <= piVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (piVar23[(int)(piVar25 + 1)] != 0) {
              UIImage::get_Rect(puVar20 + -0x2b,piVar23[(int)(piVar25 + 1)],0);
              piVar23 = (int *)0x0;
              if (piVar3 != (int *)0x0) {
                uVar16 = *(undefined4 *)(puVar20 + -0x2b);
                uVar17 = *(undefined4 *)((int)puVar20 - 0x154);
                uVar9 = *(undefined4 *)(puVar20 + -0x2a);
                uVar5 = *(undefined4 *)((int)puVar20 - 0x14c);
                goto code_r0x001f01fa;
              }
            }
          }
          goto LAB_001f06aa;
        case 2:
          piVar11 = (int *)piVar22[0x10];
          if (piVar11 != (int *)0x0) {
            uVar33 = FPToFixed(CONCAT44(uVar5,piVar14[-0xe]),0,0,3,0x20);
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar8 = piVar11 + 4;
            iVar18 = *(int *)(*piVar11 + 0x80);
            piVar3 = (int *)uVar33;
            piVar23 = (int *)uVar32;
            iVar4 = *(int *)(piVar11[2] + 8) * (int)piVar23;
            uVar21 = iVar4 * iVar18;
            piVar25 = (int *)(iVar18 * (iVar4 + 1));
            iVar4 = *(int *)((int)piVar8 + uVar21);
            iVar19 = *(int *)((int)piVar8 + (int)piVar25);
            *(char *)((int)piVar8 + uVar21) =
                 (char)*(int *)((int)piVar8 + iVar18 * (int)piVar3 * *(int *)(piVar11[2] + 8));
            piVar11 = (int *)piVar22[0x10];
            bVar28 = piVar11 != (int *)0x0;
            if (bVar28) {
              piVar25 = (int *)(*(int *)(*piVar11 + 0x80) *
                               (*(int *)(piVar11[2] + 8) * (int)piVar3 + 1));
              piVar8 = (int *)(((int)piVar23 * *(int *)(piVar11[2] + 8) + 1) *
                              *(int *)(*piVar11 + 0x80));
              piVar11 = piVar11 + 4;
              uVar21 = (uint)*(byte *)((int)piVar11 + (int)piVar25);
            }
            if (bVar28) {
              *(char *)((int)piVar11 + (int)piVar8) = (char)uVar21;
              piVar11 = (int *)piVar22[0x10];
            }
            if (bVar28 && piVar11 != (int *)0x0) {
              piVar11 = (int *)((int)piVar3 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) +
                               (int)piVar11);
              *(char *)(piVar11 + 4) = (char)iVar4;
              piVar8 = (int *)piVar22[0x10];
              if (piVar8 != (int *)0x0) {
                *(char *)((int)piVar8 +
                         ((int)piVar3 * *(int *)(piVar8[2] + 8) + 1) * *(int *)(*piVar8 + 0x80) +
                         0x10) = (char)iVar19;
                piVar11 = (int *)piVar22[0x10];
              }
              if (piVar8 != (int *)0x0 && piVar11 != (int *)0x0) {
                SetStorageTexture(piVar22,piVar23,
                                  *(undefined1 *)
                                   ((int)piVar11 +
                                   (int)piVar23 * *(int *)(*piVar11 + 0x80) *
                                   *(int *)(piVar11[2] + 8) + 0x10));
                piVar11 = (int *)piVar22[0x10];
                piVar25 = piVar22;
                if (piVar11 != (int *)0x0) {
                  SetStorageTexture(piVar22,piVar3,
                                    *(undefined1 *)
                                     ((int)piVar11 +
                                     (int)piVar3 * *(int *)(*piVar11 + 0x80) *
                                     *(int *)(piVar11[2] + 8) + 0x10));
                  if (piVar22[0x10] != 0) {
                    SetStorageNum(piVar22,piVar23);
                    piVar23 = piVar22;
                    if (piVar22[0x10] != 0) {
                      SetStorageNum(piVar22,piVar3);
                      goto code_r0x001eff86;
                    }
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 3:
          if (piVar8 != (int *)0x0) {
            *(int **)((int)puVar20 - 0x164) = piVar22;
            iVar4 = piVar8[0x21];
          }
          if (piVar8 != (int *)0x0 && iVar4 != 0) {
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            iVar18 = (int)uVar32;
            func_0x00e97d5c(puVar20 + -1,0x1f);
            piVar25 = (int *)(iVar18 / 9 + (iVar18 >> 0x1f));
            piVar3 = (int *)((int)piVar25 - (iVar18 >> 0x1f));
            iVar19 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),piVar3);
            iVar4 = 0;
            if (iVar19 != 0) {
              iVar4 = *(int *)(iVar19 + 0x3c);
            }
            if (iVar19 != 0 && iVar4 != 0) {
              iVar4 = UIDragGrid::GetElements(iVar4,0);
              if (iVar4 != 0) {
                *(int *)(puVar20 + -0x2d) = iVar4;
                func_0x00e97d5c(puVar20 + -1,0x1f);
                puVar12 = *(undefined4 **)((int)puVar20 - 4);
                uVar5 = *(undefined4 *)(puVar20 + -1);
                *(int *)((int)puVar20 - 0x16c) = iVar18 + (int)piVar3 * -9;
                uVar32 = (*(code *)*puVar12)(uVar5);
                iVar4 = (int)((ulonglong)uVar32 >> 0x20);
                iVar19 = (int)uVar32;
                if (iVar19 != 0) {
                  iVar4 = *(int *)(iVar19 + 0xc);
                }
                if (iVar19 != 0 && iVar4 != 0) {
                  UIImage::get_Rect(puVar20 + -0x1d,iVar4,0);
                  uVar5 = *(undefined4 *)((int)puVar20 - 0xe4);
                  uVar16 = *(undefined4 *)(puVar20 + -0x1c);
                  uVar17 = *(undefined4 *)((int)puVar20 - 0xdc);
                  *piVar11 = *(int *)(puVar20 + -0x1d);
                  *(undefined4 *)((int)puVar20 - 0x2c) = uVar5;
                  *(undefined4 *)(puVar20 + -5) = uVar16;
                  *(undefined4 *)((int)puVar20 - 0x24) = uVar17;
                  piVar3 = (int *)UnityEngine.Rect::get_x(piVar11,0);
                  uVar5 = UnityEngine.Rect::get_width(piVar11,0);
                  piVar23 = (int *)UnityEngine.Rect::get_y(piVar11,0);
                  uVar16 = UnityEngine.Rect::get_height(piVar11,0);
                  uVar32 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                  uVar33 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
                  uVar32 = FloatVectorAdd(CONCAT44(piVar3,piVar3),uVar32,2);
                  uVar33 = FloatVectorAdd(CONCAT44(piVar23,piVar23),uVar33,2);
                  UnityEngine.Vector2::_ctor(puVar20 + -7,(int)uVar32,(int)uVar33,0);
                  iVar4 = *(int *)(*(int *)((int)puVar20 - 0x164) + 0x24);
                  if (iVar4 != 0) {
                    *(int *)(puVar20 + -0x2e) = iVar18;
                    piVar23 = (int *)UIDragGrid::GetElements(iVar4,0);
                    if (piVar23 == (int *)0x0) goto code_r0x001f06b2;
                    iVar4 = 4;
                    goto code_r0x001efc44;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 4:
          piVar14 = extraout_r3;
          if (piVar8 != (int *)0x0) {
            iVar4 = piVar8[0x21];
            piVar14 = piVar22;
          }
          if (piVar8 != (int *)0x0 && iVar4 != 0) {
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar25 = (int *)uVar32;
            func_0x00e97d5c(puVar20 + -1,0x1f);
            piVar23 = (int *)((int)piVar25 / 9);
            iVar19 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),piVar23);
            iVar4 = 0;
            if (iVar19 != 0) {
              iVar4 = *(int *)(iVar19 + 0x3c);
            }
            if (iVar19 != 0 && iVar4 != 0) {
              iVar4 = UIDragGrid::GetElements(iVar4,0);
              if (iVar4 != 0) {
                piVar3 = (int *)piVar14[0xb];
                func_0x00e97d5c(puVar20 + -1,0x1f);
                uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                                   (*(undefined4 *)(puVar20 + -1),(int)piVar25 % 9);
                iVar4 = (int)((ulonglong)uVar32 >> 0x20);
                iVar19 = (int)uVar32;
                if (iVar19 != 0) {
                  iVar4 = *(int *)(iVar19 + 0xc);
                }
                if (iVar19 != 0 && iVar4 != 0) {
                  piVar23 = (int *)0x0;
                  UIImage::get_Rect(puVar20 + -0x29,iVar4,0);
                  if (piVar3 != (int *)0x0) {
                    uVar5 = *(undefined4 *)(puVar20 + -0x29);
                    uVar16 = *(undefined4 *)((int)puVar20 - 0x144);
                    uVar17 = *(undefined4 *)(puVar20 + -0x28);
                    *(undefined4 *)(puVar20 + -0x34) = *(undefined4 *)((int)puVar20 - 0x13c);
                    *(undefined4 *)((int)puVar20 - 0x19c) = 0;
                    UIImage::set_Rect(piVar3,uVar5,uVar16,uVar17);
                    iVar4 = piVar14[0xb];
                    if (iVar4 != 0) {
code_r0x001eff16:
                      piVar3 = (int *)UIControl::set_Visible(iVar4,1,0);
                      return piVar3;
                    }
                    goto code_r0x001f06b6;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 5:
          piVar14 = (int *)piVar22[0xb];
          if (piVar14 != (int *)0x0) {
code_r0x001eff2a:
            *(undefined1 *)(piVar14 + 8) = 0;
            return piVar14;
          }
          goto code_r0x001f06ba;
        case 6:
          piVar11 = (int *)piVar22[0x10];
          if (piVar11 == (int *)0x0) goto LAB_001f06aa;
          uVar32 = FPToFixed(uVar32,0,0,3,0x20);
          piVar3 = (int *)uVar32;
          SetCursorTexture(piVar22,*(undefined1 *)
                                    ((int)piVar11 +
                                    (int)piVar3 * *(int *)(*piVar11 + 0x80) *
                                    *(int *)(piVar11[2] + 8) + 0x10));
          piVar23 = piVar22;
          if (piVar22[0xb] == 0) goto LAB_001f06aa;
          UIControl::set_Visible(piVar22[0xb],0,0);
code_r0x001eff86:
          uVar32 = CONCAT44(piVar3,piVar22);
          unaff_d8 = *puVar20;
          unaff_d9 = puVar20[1];
          unaff_d10 = puVar20[2];
          unaff_d11 = puVar20[3];
          unaff_d12 = puVar20[4];
          iVar18 = piVar14[-0x16];
          iVar19 = piVar14[-0x15];
          unaff_r11 = piVar14[-0x14];
          iVar4 = piVar14[-0x13];
          uVar21 = piVar14[-0x12];
          uVar24 = piVar14[-0x11];
          pppiVar26 = (int ***)*piVar6;
          iVar27 = piVar14[-0xf];
          piVar3 = piVar14 + -0xe;
          break;
        default:
          goto LAB_001f0204;
        }
      }
      piVar8 = (int *)piVar22[5];
      if (piVar3 == piVar8) {
        switch(extraout_r2_00) {
        case 0:
          iVar4 = piVar22[2];
          piVar14 = (int *)0x0;
          if (iVar4 != 0) {
            piVar14 = *(int **)(iVar4 + 0x24);
          }
          if (iVar4 != 0 && piVar14 != (int *)0x0) {
            uVar13 = 0;
            goto code_r0x001f00aa;
          }
          break;
        case 1:
          iVar4 = piVar22[2];
          piVar14 = (int *)0x0;
          if (iVar4 != 0) {
            piVar14 = *(int **)(iVar4 + 0x24);
          }
          if (iVar4 != 0 && piVar14 != (int *)0x0) {
            uVar13 = 1;
code_r0x001f00aa:
            *(undefined1 *)(piVar14 + 0xb) = uVar13;
            return piVar14;
          }
          break;
        case 2:
          iVar4 = piVar22[2];
          if (iVar4 != 0) {
            *(undefined4 *)(puVar20 + -0x34) = 1;
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            uVar5 = 4;
            goto code_r0x001ef57e;
          }
          break;
        case 3:
          iVar4 = piVar22[2];
          if (iVar4 != 0) {
code_r0x001ef574:
            *(undefined4 *)(puVar20 + -0x34) = 1;
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            uVar5 = 3;
            goto code_r0x001ef57e;
          }
          func_0x00e899f0();
          piVar22 = extraout_r12;
        case 4:
          iVar4 = piVar22[2];
          if (iVar4 != 0) {
            *(undefined4 *)(puVar20 + -0x34) = 1;
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            uVar5 = 8;
code_r0x001ef57e:
            piVar3 = (int *)UIStateManager::FrGoToPhase(iVar4,uVar5,0,0);
            return piVar3;
          }
          break;
        case 5:
          iVar4 = piVar22[2];
          if (iVar4 != 0) {
            *(undefined4 *)(puVar20 + -0x34) = 1;
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            uVar5 = 0xb;
            goto code_r0x001ef57e;
          }
          break;
        default:
          goto LAB_001f0204;
        }
      }
      else {
        piVar14 = (int *)piVar22[0x1c];
        if (piVar3 != piVar14) {
          return piVar8;
        }
        if (piVar14 != (int *)0x0) {
          bVar1 = *(byte *)(piVar14 + 0x13);
          iVar4 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
            piVar25 = piVar22;
          }
          piVar3 = (int *)(uint)*(byte *)(*(int *)(iVar4 + 0x50) + 10);
          if ((int *)(uint)bVar1 != piVar3 || extraout_r2_00 != 9) {
            return piVar3;
          }
          piVar3 = (int *)(uint)bVar1;
          piVar23 = (int *)puVar2;
          if (piVar22[0x1c] != 0) {
            func_0x00e97d5c(puVar20 + -1,0xd);
            piVar3 = (int *)(*(code *)**(undefined4 **)((int)puVar20 - 4))
                                      (*(undefined4 *)(puVar20 + -1));
            return piVar3;
          }
        }
      }
      goto LAB_001f06aa;
    }
    for (piVar6 = (int *)0x0; iVar4 = System.Array::GetLength(piVar3,0,0), (int)piVar6 < iVar4;
        piVar6 = (int *)((int)piVar6 + 1)) {
      piVar3 = *(int **)((int)uVar32 + 0x40);
      if (piVar3 == (int *)0x0) {
        func_0x00e899f0();
        goto LAB_001ef26a;
      }
      if (*(byte *)((int)piVar3 +
                   (int)piVar6 * *(int *)(*piVar3 + 0x80) * *(int *)(piVar3[2] + 8) + 0x10) ==
          uVar21) {
        return piVar6;
      }
    }
  }
  return (int *)0xffffffff;
code_r0x001efc44:
  piVar25 = (int *)(puVar20 + -1);
  func_0x00e97d5c(piVar25,0x14,piVar23);
  iVar19 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
  piVar14 = (int *)(iVar4 + -4);
  if (iVar19 <= (int)piVar14) goto code_r0x001f01a4;
  *(int *)((int)puVar20 - 0x15c) = iVar4;
  func_0x00e97d5c(piVar25,0x1f,piVar23);
  iVar4 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar14);
  if (iVar4 != 0) {
    *(int **)(puVar20 + -0x2c) = piVar14;
    piVar14 = *(int **)(iVar4 + 0x14);
    piVar11 = piVar23;
  }
  piVar3 = piVar14;
  if (iVar4 == 0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar20 + -0x1f,piVar14,0);
  uVar5 = *(undefined4 *)((int)puVar20 - 0xf4);
  uVar16 = *(undefined4 *)(puVar20 + -0x1e);
  uVar17 = *(undefined4 *)((int)puVar20 - 0xec);
  *(undefined4 *)(puVar20 + -0xd) = *(undefined4 *)(puVar20 + -0x1f);
  *(undefined4 *)((int)puVar20 - 100) = uVar5;
  *(undefined4 *)(puVar20 + -0xc) = uVar16;
  *(undefined4 *)((int)puVar20 - 0x5c) = uVar17;
  uVar9 = UnityEngine.Rect::get_x(puVar20 + -0xd,0);
  UIImage::get_Rect(puVar20 + -0x21,piVar14,0);
  uVar5 = *(undefined4 *)((int)puVar20 - 0x104);
  uVar16 = *(undefined4 *)(puVar20 + -0x20);
  uVar17 = *(undefined4 *)((int)puVar20 - 0xfc);
  *(undefined4 *)(puVar20 + -0xf) = *(undefined4 *)(puVar20 + -0x21);
  *(undefined4 *)((int)puVar20 - 0x74) = uVar5;
  *(undefined4 *)(puVar20 + -0xe) = uVar16;
  *(undefined4 *)((int)puVar20 - 0x6c) = uVar17;
  uVar10 = UnityEngine.Rect::get_y(puVar20 + -0xf,0);
  UIImage::get_Rect(puVar20 + -0x23,piVar14,0);
  uVar5 = *(undefined4 *)((int)puVar20 - 0x114);
  uVar16 = *(undefined4 *)(puVar20 + -0x22);
  uVar17 = *(undefined4 *)((int)puVar20 - 0x10c);
  *(undefined4 *)(puVar20 + -0x11) = *(undefined4 *)(puVar20 + -0x23);
  *(undefined4 *)((int)puVar20 - 0x84) = uVar5;
  *(undefined4 *)(puVar20 + -0x10) = uVar16;
  *(undefined4 *)((int)puVar20 - 0x7c) = uVar17;
  piVar25 = (int *)UnityEngine.Rect::get_width(puVar20 + -0x11,0);
  UIImage::get_Rect(puVar20 + -0x25,piVar14,0);
  uVar33 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc1200000c1200000,2);
  puVar20[-0x13] = puVar20[-0x25];
  puVar20[-0x12] = puVar20[-0x24];
  uVar30 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0xc1200000c1200000,2);
  uVar31 = FloatVectorAdd(CONCAT44(piVar25,piVar25),0x41a0000041a00000,2);
  uVar5 = UnityEngine.Rect::get_height(puVar20 + -0x13,0);
  uVar32 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar20 - 0x19c) = 0;
  *(int *)(puVar20 + -0x34) = (int)uVar32;
  UnityEngine.Rect::_ctor((int)uVar32,puVar20 + -9,(int)uVar33,(int)uVar30,(int)uVar31);
  iVar4 = UnityEngine.Rect::Contains
                    (puVar20 + -9,*(undefined4 *)(puVar20 + -7),*(undefined4 *)((int)puVar20 - 0x34)
                     ,0);
  if (iVar4 != 0) {
    piVar14 = *(int **)((int)puVar20 - 0x164);
    piVar22 = *(int **)(puVar20 + -0x2c);
    piVar11 = *(int **)(puVar20 + -0x2e);
    iVar4 = Verify(piVar14,piVar22,piVar11);
    if (iVar4 != 0) {
      piVar3 = (int *)AudioManager::GetInstance(0,0);
      piVar23 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar25 = piVar14;
      if (piVar3 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar3,*(undefined4 *)(*(int *)(*piVar23 + 0x50) + 0x14),0);
      piVar23 = (int *)piVar14[0xf];
      if (piVar23 == (int *)0x0) goto LAB_001f06aa;
      piVar3 = piVar23;
      if ((int *)piVar23[3] <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar3 = (int *)piVar14[0xf];
      }
      piVar8 = (int *)piVar14[0x10];
      if (piVar8 == (int *)0x0 || piVar3 == (int *)0x0) goto LAB_001f06aa;
      iVar4 = piVar23[*(int *)((int)puVar20 - 0x15c)];
      piVar25 = (int *)(uint)*(byte *)((int)piVar8 +
                                      *(int *)(*piVar8 + 0x80) * (int)piVar11 *
                                      *(int *)(piVar8[2] + 8) + 0x10);
      if ((int *)piVar3[3] <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar19 = *(int *)((int)puVar20 - 0x15c);
      *(int **)(puVar20 + -0x2c) = piVar22;
      piVar3[iVar19] = (int)piVar25;
      SetSelectForPack();
      piVar3 = (int *)GetStorageIDExist(piVar14,iVar4);
      piVar22 = (int *)piVar14[0x10];
      piVar23 = piVar14;
      if (piVar22 == (int *)0x0) goto LAB_001f06aa;
      iVar18 = *(int *)(*piVar22 + 0x80);
      iVar27 = *(int *)(piVar22[2] + 8) * (int)piVar11;
      piVar25 = (int *)(uint)*(byte *)((int)piVar22 + iVar18 * (iVar27 + 1) + 0x10);
      uVar13 = (undefined1)iVar4;
      if (piVar25 < (int *)0x2) {
        if (piVar3 != (int *)0xffffffff) {
          *(undefined1 *)((int)piVar22 + iVar18 * iVar27 + 0x10) = 0;
          piVar22 = (int *)piVar14[0x10];
          bVar28 = piVar22 != (int *)0x0;
          if (bVar28) {
            piVar22 = (int *)((*(int *)(piVar22[2] + 8) * (int)piVar11 + 1) *
                              *(int *)(*piVar22 + 0x80) + (int)piVar22);
          }
          if (bVar28) {
            *(undefined1 *)(piVar22 + 4) = 0;
            piVar22 = (int *)piVar14[0x10];
          }
          if (bVar28 && piVar22 != (int *)0x0) {
            SetStorageTexture(piVar14,piVar11,
                              *(undefined1 *)
                               ((int)piVar22 +
                               *(int *)(*piVar22 + 0x80) * (int)piVar11 * *(int *)(piVar22[2] + 8) +
                               0x10));
            piVar22 = (int *)piVar14[0x10];
            if (piVar22 != (int *)0x0) {
              piVar11 = *(int **)(piVar22[2] + 8);
              piVar22 = (int *)((int)piVar3 * *(int *)(*piVar22 + 0x80) * (int)piVar11 +
                               (int)piVar22);
              *(undefined1 *)(piVar22 + 4) = uVar13;
              piVar8 = (int *)piVar14[0x10];
              bVar28 = piVar8 != (int *)0x0;
              if (bVar28) {
                piVar11 = (int *)(((int)piVar3 * *(int *)(piVar8[2] + 8) + 1) *
                                  *(int *)(*piVar8 + 0x80) + (int)piVar8);
                piVar22 = (int *)(*(byte *)(piVar11 + 4) + 1);
              }
              piVar8 = (int *)0x0;
              if (bVar28) {
                *(char *)(piVar11 + 4) = (char)piVar22;
                piVar8 = (int *)piVar14[0x10];
              }
              if (bVar28 && piVar8 != (int *)0x0) {
                SetStorageTexture(piVar14,piVar3,
                                  *(undefined1 *)
                                   ((int)piVar8 +
                                   (int)piVar3 * *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8)
                                   + 0x10));
                if (piVar14[0x10] != 0) goto code_r0x001f057c;
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar27 = iVar27 * iVar18;
        *(undefined1 *)((int)piVar22 + iVar27 + 0x10) = uVar13;
        piVar22 = (int *)piVar14[0x10];
        bVar28 = piVar22 == (int *)0x0;
        if (!bVar28) {
          piVar22 = (int *)((*(int *)(piVar22[2] + 8) * (int)piVar11 + 1) *
                            *(int *)(*piVar22 + 0x80) + (int)piVar22);
          iVar27 = 1;
        }
        if (!bVar28) {
          *(char *)(piVar22 + 4) = (char)iVar27;
          piVar22 = (int *)piVar14[0x10];
        }
        if (bVar28 || piVar22 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar14,piVar11,
                          *(undefined1 *)
                           ((int)piVar22 +
                           *(int *)(*piVar22 + 0x80) * (int)piVar11 * *(int *)(piVar22[2] + 8) +
                           0x10));
      }
      else {
        if (piVar3 == (int *)0xffffffff) {
          piVar3 = (int *)GetStorageIDAvailable(piVar14,piVar11);
          piVar22 = (int *)piVar14[0x10];
          if (piVar22 == (int *)0x0) goto LAB_001f06aa;
          iVar4 = (int)piVar3 * *(int *)(*piVar22 + 0x80);
          *(undefined1 *)((int)piVar22 + iVar4 * *(int *)(piVar22[2] + 8) + 0x10) = uVar13;
          piVar22 = (int *)piVar14[0x10];
          bVar28 = piVar22 == (int *)0x0;
          if (!bVar28) {
            piVar22 = (int *)(((int)piVar3 * *(int *)(piVar22[2] + 8) + 1) *
                              *(int *)(*piVar22 + 0x80) + (int)piVar22);
            iVar4 = 1;
          }
          if (!bVar28) {
            *(char *)(piVar22 + 4) = (char)iVar4;
            piVar22 = (int *)piVar14[0x10];
          }
          if (bVar28 || piVar22 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture(piVar14,piVar3,
                            *(undefined1 *)
                             ((int)piVar22 +
                             (int)piVar3 * *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) +
                             0x10));
          if (piVar14[0x10] == 0) goto LAB_001f06aa;
        }
        else {
          iVar18 = (*(int *)(piVar22[2] + 8) * (int)piVar3 + 1) * iVar18;
          *(char *)((int)piVar22 + iVar18 + 0x10) = *(char *)((int)piVar22 + iVar18 + 0x10) + '\x01'
          ;
          if (piVar14[0x10] == 0) goto LAB_001f06aa;
        }
        SetStorageNum(piVar14,piVar3);
        piVar22 = (int *)piVar14[0x10];
        bVar28 = piVar22 == (int *)0x0;
        iVar4 = extraout_r1_00;
        piVar3 = extraout_r2_03;
        if (!bVar28) {
          piVar3 = (int *)((*(int *)(piVar22[2] + 8) * (int)piVar11 + 1) * *(int *)(*piVar22 + 0x80)
                          + (int)piVar22);
          iVar4 = *(byte *)(piVar3 + 4) + 0xff;
        }
        if (!bVar28) {
          *(char *)(piVar3 + 4) = (char)iVar4;
          iVar4 = piVar14[0x10];
        }
        piVar3 = piVar14;
        if (bVar28 || iVar4 == 0) goto LAB_001f06aa;
        piVar3 = piVar11;
code_r0x001f057c:
        SetStorageNum(piVar14,piVar3);
      }
      iVar4 = piVar14[0xf];
      piVar3 = (int *)0x0;
      if (iVar4 != 0) {
        uVar21 = *(uint *)(puVar20 + -0x2c);
        if (*(uint *)(iVar4 + 0xc) <= uVar21) {
          func_0x00e89b48(piVar14);
          func_0x00e89944();
        }
        piVar3 = (int *)SetPackageTexture(piVar14,uVar21,*(undefined4 *)(iVar4 + iVar19 * 4));
        return piVar3;
      }
      goto LAB_001f06aa;
    }
    piVar3 = piVar14;
    piVar23 = piVar22;
    if (piVar14[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar20 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
    goto code_r0x001f01a4;
  }
  iVar4 = *(int *)((int)puVar20 - 0x15c) + 1;
  piVar23 = piVar11;
  goto code_r0x001efc44;
code_r0x001f01a4:
  piVar23 = *(int **)(puVar20 + -0x2d);
  func_0x00e97d5c(puVar20 + -1,0x1f,piVar23);
  piVar25 = *(int **)((int)puVar20 - 0x16c);
  iVar4 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar25);
  piVar3 = piVar14;
  if (iVar4 != 0) {
    piVar3 = *(int **)(iVar4 + 0xc);
    func_0x00e97d5c(puVar20 + -1,0x1f,piVar23);
    uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar25);
    iVar4 = (int)((ulonglong)uVar32 >> 0x20);
    iVar19 = (int)uVar32;
    if (iVar19 != 0) {
      iVar4 = *(int *)(iVar19 + 0x14);
    }
    if (iVar19 != 0 && iVar4 != 0) {
      UIImage::get_Rect(puVar20 + -0x27,iVar4,0);
      piVar23 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        uVar16 = *(undefined4 *)(puVar20 + -0x27);
        uVar17 = *(undefined4 *)((int)puVar20 - 0x134);
        uVar9 = *(undefined4 *)(puVar20 + -0x26);
        uVar5 = *(undefined4 *)((int)puVar20 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(piVar25,0x14,piVar3);
  iVar18 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
  piVar14 = piVar3;
  if (iVar18 <= iVar19) goto code_r0x001f0136;
  func_0x00e97d5c(piVar25,0x1f,piVar3);
  uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),iVar19);
  iVar18 = (int)((ulonglong)uVar32 >> 0x20);
  iVar27 = (int)uVar32;
  if (iVar27 != 0) {
    iVar18 = *(int *)(iVar27 + 0x14);
  }
  if (iVar27 == 0 || iVar18 == 0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar20 + -0x17,iVar18,0);
  uVar9 = *(undefined4 *)(puVar20 + -4);
  uVar10 = *(undefined4 *)((int)puVar20 - 0x1c);
  uVar5 = *(undefined4 *)((int)puVar20 - 0xb4);
  uVar16 = *(undefined4 *)(puVar20 + -0x16);
  uVar17 = *(undefined4 *)((int)puVar20 - 0xac);
  *piVar23 = *(int *)(puVar20 + -0x17);
  *(undefined4 *)((int)puVar20 - 0x54) = uVar5;
  *(undefined4 *)(puVar20 + -10) = uVar16;
  *(undefined4 *)((int)puVar20 - 0x4c) = uVar17;
  iVar18 = UnityEngine.Rect::Contains(piVar23,uVar9,uVar10,0);
  if (iVar18 != 0) {
    piVar14 = *(int **)((int)puVar20 - 0x164);
    if (piVar14[10] == 0) goto LAB_001f06aa;
    piVar23 = *(int **)((int)puVar20 - 0x15c);
    iVar18 = Verify(piVar14,piVar23,*(int *)(piVar14[10] + 0x90) * 9 + iVar19);
    if (iVar18 != 0) {
      piVar3 = (int *)AudioManager::GetInstance(0,0);
      piVar25 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar3 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar3,*(undefined4 *)(*(int *)(*piVar25 + 0x50) + 0x14),0);
      if (piVar14[10] == 0) goto LAB_001f06aa;
      SetSelectForStorage(piVar14,*(int *)(piVar14[10] + 0x90) * 9 + iVar19);
      piVar3 = (int *)piVar14[0xf];
      if (piVar3 == (int *)0x0) goto LAB_001f06aa;
      piVar22 = piVar3;
      if ((int *)piVar3[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar22 = (int *)piVar14[0xf];
      }
      piVar25 = (int *)piVar14[10];
      if (piVar25 == (int *)0x0) goto LAB_001f06aa;
      piVar11 = (int *)piVar14[0x10];
      if (piVar11 == (int *)0x0 || piVar22 == (int *)0x0) goto LAB_001f06aa;
      uVar21 = piVar3[(int)(piVar23 + 1)];
      iVar4 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
      piVar3 = (int *)(uint)*(byte *)((int)piVar11 +
                                     iVar19 * iVar4 + iVar4 * piVar25[0x24] * 9 + 0x10);
      if ((int *)piVar22[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar25 = (int *)piVar14[10];
        piVar11 = (int *)piVar14[0x10];
      }
      piVar22[*(int *)((int)puVar20 - 0x15c) + 4] = (int)piVar3;
      if (piVar25 == (int *)0x0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
      piVar25 = (int *)piVar25[0x24];
      iVar4 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
      piVar23 = (int *)(iVar19 * iVar4 + (int)piVar11);
      if (uVar21 == *(byte *)((int)piVar23 + iVar4 * (int)piVar25 * 9 + 0x10)) {
        iVar4 = *(int *)(*piVar11 + 0x80) * ((int)piVar25 * *(int *)(piVar11[2] + 8) * 9 + 1);
        *(char *)((int)piVar23 + iVar4 + 0x10) = *(char *)((int)piVar23 + iVar4 + 0x10) + '\x01';
        piVar3 = (int *)piVar14[0xf];
        if (piVar3 == (int *)0x0) goto LAB_001f06aa;
        piVar25 = *(int **)((int)puVar20 - 0x15c);
        if ((int *)piVar3[3] <= piVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar23 = piVar14;
        }
        piVar3[(int)(piVar25 + 1)] = 0;
        iVar18 = piVar14[10];
        if (iVar18 == 0) goto LAB_001f06aa;
        piVar22 = piVar14;
        if (piVar14[0x10] == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum(piVar22,*(int *)(iVar18 + 0x90) * 9 + iVar19);
        piVar14 = piVar22;
      }
      else {
        iVar4 = GetStorageIDExist(piVar14,uVar21);
        iVar18 = piVar14[10];
        if (iVar18 != 0) {
          piVar25 = (int *)piVar14[0x10];
          piVar22 = piVar14;
        }
        piVar3 = piVar14;
        if (iVar18 == 0 || piVar25 == (int *)0x0) goto LAB_001f06aa;
        piVar11 = piVar25 + 4;
        piVar23 = *(int **)(iVar18 + 0x90);
        iVar27 = *(int *)(*piVar25 + 0x80);
        iVar7 = *(int *)(piVar25[2] + 8);
        iVar15 = iVar7 * iVar27;
        piVar3 = (int *)(iVar15 * (int)piVar23 * 9);
        iVar18 = (int)piVar11 + (int)piVar3;
        piVar14 = piVar22;
        if ((*(char *)(iVar18 + iVar19 * iVar15) == '\0') ||
           (iVar18 = (int)piVar25 + iVar19 * iVar15 + iVar27 * ((int)piVar23 * iVar7 * 9 + 1),
           *(char *)(iVar18 + 0x10) == '\x01')) {
          if (iVar4 == -1) {
            *(char *)((int)(iVar19 * iVar15 + (int)piVar3) + (int)piVar25 + 0x10) = (char)uVar21;
            iVar4 = piVar22[10];
            if (iVar4 == 0) goto LAB_001f06aa;
            piVar25 = (int *)piVar22[0x10];
            bVar28 = piVar25 == (int *)0x0;
            if (!bVar28) {
              iVar18 = (int)piVar25 +
                       iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
                       *(int *)(*piVar25 + 0x80) *
                       (*(int *)(piVar25[2] + 8) * *(int *)(iVar4 + 0x90) * 9 + 1);
              iVar4 = 1;
            }
            piVar25 = (int *)0x0;
            if (!bVar28) {
              *(char *)(iVar18 + 0x10) = (char)iVar4;
              piVar25 = (int *)piVar22[10];
            }
            if (bVar28 || piVar25 == (int *)0x0) goto LAB_001f06aa;
            piVar11 = (int *)piVar22[0x10];
            if (piVar11 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar27 = (iVar7 * iVar4 + 1) * iVar27;
            *(char *)((int)piVar11 + iVar27) = (char)*(int *)((int)piVar11 + iVar27) + '\x01';
            if (piVar22[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar22,iVar4);
            iVar4 = piVar22[10];
            piVar14 = piVar25;
            piVar11 = extraout_r1;
            if (iVar4 != 0) {
              piVar11 = (int *)piVar22[0x10];
              piVar14 = piVar22;
            }
            piVar3 = piVar22;
            piVar25 = piVar14;
            if (iVar4 == 0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
            iVar18 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
            iVar4 = iVar19 * iVar18 + iVar18 * *(int *)(iVar4 + 0x90) * 9;
            if (*(char *)((int)piVar11 + iVar4 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar11 + iVar4 + 0x10) = 0;
            iVar4 = piVar14[10];
            if (iVar4 != 0) {
              piVar25 = (int *)piVar14[0x10];
            }
            if (iVar4 == 0 || piVar25 == (int *)0x0) goto LAB_001f06aa;
            piVar11 = (int *)0x0;
            *(undefined1 *)
             ((int)piVar25 +
             iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
             *(int *)(*piVar25 + 0x80) * (*(int *)(piVar25[2] + 8) * *(int *)(iVar4 + 0x90) * 9 + 1)
             + 0x10) = 0;
            piVar25 = (int *)piVar14[10];
            if (piVar25 != (int *)0x0) {
              piVar11 = (int *)piVar14[0x10];
            }
            if (piVar25 == (int *)0x0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar4 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
          SetStorageTexture(piVar14,piVar25[0x24] * 9 + iVar19,
                            *(undefined1 *)
                             ((int)piVar11 + iVar19 * iVar4 + iVar4 * piVar25[0x24] * 9 + 0x10));
        }
        else if (1 < *(byte *)(iVar18 + 0x10)) {
          piVar25 = piVar22;
          if (iVar4 == -1) {
            iVar4 = GetStorageIDAvailable(piVar22,(int)piVar23 * 9 + iVar19);
            piVar14 = (int *)piVar22[0x10];
            piVar3 = piVar22;
            if (piVar14 == (int *)0x0) goto LAB_001f06aa;
            iVar18 = iVar4 * *(int *)(*piVar14 + 0x80);
            *(char *)((int)piVar14 + iVar18 * *(int *)(piVar14[2] + 8) + 0x10) = (char)uVar21;
            piVar14 = (int *)piVar22[0x10];
            bVar28 = piVar14 == (int *)0x0;
            if (!bVar28) {
              piVar14 = (int *)((iVar4 * *(int *)(piVar14[2] + 8) + 1) * *(int *)(*piVar14 + 0x80) +
                               (int)piVar14);
              iVar18 = 1;
            }
            if (!bVar28) {
              *(char *)(piVar14 + 4) = (char)iVar18;
              piVar14 = (int *)piVar22[0x10];
            }
            if (bVar28 || piVar14 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture(piVar22,iVar4,
                              *(undefined1 *)
                               ((int)piVar14 +
                               iVar4 * *(int *)(*piVar14 + 0x80) * *(int *)(piVar14[2] + 8) + 0x10))
            ;
          }
          else {
            iVar27 = (iVar7 * iVar4 + 1) * iVar27;
            *(char *)((int)piVar11 + iVar27) = (char)*(int *)((int)piVar11 + iVar27) + '\x01';
            if (piVar22[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar22,iVar4);
          }
          iVar4 = piVar22[10];
          if (iVar4 != 0) {
            piVar25 = (int *)piVar22[0x10];
          }
          piVar3 = piVar22;
          if (iVar4 != 0 && piVar25 != (int *)0x0) {
            iVar18 = iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
                     *(int *)(*piVar25 + 0x80) *
                     (*(int *)(piVar25[2] + 8) * *(int *)(iVar4 + 0x90) * 9 + 1);
            iVar4 = *(byte *)((int)piVar25 + iVar18 + 0x10) + 0xff;
            *(char *)((int)piVar25 + iVar18 + 0x10) = (char)iVar4;
            iVar18 = piVar22[10];
            if (iVar18 != 0) {
              iVar4 = piVar22[0x10];
            }
            if (iVar18 != 0 && iVar4 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      iVar4 = piVar14[0xf];
      piVar3 = (int *)0x0;
      piVar25 = piVar14;
      if (iVar4 != 0) {
        uVar21 = *(uint *)((int)puVar20 - 0x15c);
        if (*(uint *)(iVar4 + 0xc) <= uVar21) {
          func_0x00e89b48(piVar14);
          func_0x00e89944();
        }
        piVar3 = (int *)SetPackageTexture(piVar14,uVar21,*(undefined4 *)(iVar4 + uVar21 * 4 + 0x10))
        ;
        return piVar3;
      }
      goto LAB_001f06aa;
    }
    piVar3 = piVar14;
    if (piVar14[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar20 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
    goto code_r0x001f0136;
  }
  iVar19 = iVar19 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar20 + -1,0x1f,iVar4);
  piVar23 = *(int **)((int)puVar20 - 0x15c);
  iVar19 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar23);
  piVar3 = piVar14;
  if (iVar19 != 0) {
    piVar3 = *(int **)(iVar19 + 0xc);
    func_0x00e97d5c(puVar20 + -1,0x1f,iVar4);
    uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar23);
    iVar4 = (int)((ulonglong)uVar32 >> 0x20);
    iVar19 = (int)uVar32;
    if (iVar19 != 0) {
      iVar4 = *(int *)(iVar19 + 0x14);
    }
    if (iVar19 != 0 && iVar4 != 0) {
      UIImage::get_Rect(puVar20 + -0x19,iVar4,0);
      piVar23 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        uVar16 = *(undefined4 *)(puVar20 + -0x19);
        uVar17 = *(undefined4 *)((int)puVar20 - 0xc4);
        uVar9 = *(undefined4 *)(puVar20 + -0x18);
        uVar5 = *(undefined4 *)((int)puVar20 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar20 + -0x34) = uVar5;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        piVar8 = (int *)UIImage::set_Rect(piVar3,uVar16,uVar17,uVar9);
LAB_001f0204:
        return piVar8;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar20 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar20 + -0x35) = piVar6;
  *(int **)((int)puVar20 - 0x1ac) = piVar25;
  *(int **)(puVar20 + -0x36) = piVar23;
  *(int **)((int)puVar20 - 0x1b4) = piVar3;
  if (cRam0141e420 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    cRam0141e420 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  puVar12 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar12 = 0x3020100;
  puVar12[1] = 0x7060504;
  puVar12[2] = 0xb0a0908;
  puVar12[3] = 0xf0e0d0c;
  puVar12[4] = 0x13121110;
  puVar12[5] = 0x17161514;
  puVar12[6] = 0x1b1a1918;
  puVar12[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar12 + 8) = 0x20;
  func_0x00e87108(uVar5);
  iVar4 = func_0x00e860a0(uVar5,1);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar4 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = iVar4;
    piVar3 = *(int **)(*(int *)puVar2 + 0x50);
    piVar3[10] = 0x2010100;
    piVar3[0xb] = 0x3020100;
    *(undefined2 *)(piVar3 + 0xc) = 0xa09;
    return piVar3;
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar20 - 0x1bcU) = (int)(puVar20 + -0x35);
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar20 - 0x1c4,0x1f);
    piVar3 = (int *)(*(code *)**(undefined4 **)(puVar20 + -0x38))
                              (*(undefined4 *)((int)puVar20 - 0x1c4));
    return piVar3;
  }
  uVar32 = func_0x00e899f0(iVar4,0);
  iVar4 = (int)((ulonglong)uVar32 >> 0x20);
  *(undefined4 *)(puVar20 + -0x39) = 0x8927f;
  *(int **)((int)puVar20 - 0x1cc) = (int *)((int)puVar20 - 0x1bcU);
  *(undefined4 *)(puVar20 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar20 - 0x1d4) = 0;
  if ((iVar4 != 0) &&
     (UIMarquee.UINumIcon::SetParentEx(iVar4,(int)uVar32), *(int *)((int)uVar32 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar20 - 0x1dc,0x16);
    piVar3 = (int *)(*(code *)**(undefined4 **)(puVar20 + -0x3b))
                              (*(undefined4 *)((int)puVar20 - 0x1dc),iVar4);
    return piVar3;
  }
  piVar6 = (int *)func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar20 - 0x1e4) = (int)puVar20 - 0x1cc;
  *(int *)(puVar20 + -0x3d) = iVar4;
  UIControl::set_Visible(piVar6,1,0);
  uVar13 = 1;
UIControl_set_Enable:
  *(undefined1 *)((int)piVar6 + 0x21) = uVar13;
  return piVar6;
}



// int32_t MakePackageUI__GetStorageIDExist (MakePackageUI_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x1eb220

int * MakePackageUI::GetStorageIDExist(int param_1,uint param_2)

{
  byte bVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  int iVar14;
  int *extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 uVar15;
  int *extraout_r2_03;
  int *extraout_r3;
  undefined4 uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  int *piVar25;
  int **ppiVar26;
  int unaff_r11;
  int *extraout_r12;
  int iVar27;
  bool bVar28;
  uint *puVar29;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar30;
  undefined8 unaff_d12;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auStack_b4 [128];
  int *piStack_1c;
  int iStack_18;
  
  piVar3 = (int *)(auStack_b4 + 0xac);
  if (param_2 != 0) {
    piVar5 = *(int **)(param_1 + 0x40);
    if (piVar5 == (int *)0x0) {
LAB_001ef26a:
      uVar32 = func_0x00e899f0();
      uVar24 = (uint)((ulonglong)uVar32 >> 0x20);
      iVar19 = (int)uVar32;
      iStack_18 = 0x1ef26f;
      ppiVar26 = &piStack_1c;
      piVar5 = (int *)(auStack_b4 + 0x80);
      iVar18 = *(int *)(iVar19 + 0x3c);
      iVar6 = 0;
      piStack_1c = piVar3;
      if (iVar18 != 0) {
        if (*(uint *)(iVar18 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar18 + uVar24 * 4 + 0x10) < 1) {
          return (int *)0x1;
        }
        iVar6 = *(int *)(iVar19 + 0x3c);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar24) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (0x4f < *(int *)(iVar6 + uVar24 * 4 + 0x10)) {
            return (int *)0x1;
          }
          param_2 = *(uint *)(iVar19 + 0x3c);
          if (param_2 != 0) {
            unaff_r11 = 0;
            iVar6 = 4;
            do {
              uVar24 = iVar6 - 4;
              if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar24) {
                if (unaff_r11 != 1) {
                  return (int *)0x1;
                }
                piVar3 = *(int **)(iVar19 + 0x40);
                if (piVar3 != (int *)0x0) {
                  bVar1 = *(byte *)((int)piVar3 +
                                   *(int *)(*piVar3 + 0x80) * extraout_r2 * *(int *)(piVar3[2] + 8)
                                   + 0x10);
                  if (bVar1 == 0) {
                    return (int *)0x0;
                  }
                  return (int *)(uint)(bVar1 < 0x51);
                }
                break;
              }
              if (*(uint *)(param_2 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (0 < *(int *)(param_2 + iVar6 * 4)) {
                iVar18 = *(int *)(iVar19 + 0x3c);
                param_2 = 0;
                if (iVar18 == 0) break;
                if (*(uint *)(iVar18 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar18 + iVar6 * 4) < 0x50) {
                  unaff_r11 = unaff_r11 + 1;
                }
              }
              param_2 = *(uint *)(iVar19 + 0x3c);
              iVar6 = iVar6 + 1;
            } while (param_2 != 0);
          }
        }
      }
      iVar27 = 0x1ef34d;
      uVar32 = func_0x00e899f0();
      iVar18 = extraout_r2;
      while( true ) {
        iVar7 = (int)((ulonglong)uVar32 >> 0x20);
        iVar14 = (int)uVar32;
        piVar5[-1] = iVar27;
        piVar5[-2] = (int)ppiVar26;
        piVar5[-3] = param_2;
        piVar17 = piVar5 + -4;
        *piVar17 = iVar6;
        piVar3 = piVar5 + -2;
        iVar27 = *(int *)(iVar14 + 0x24);
        iVar6 = 0;
        if (iVar27 != 0) {
          iVar6 = *(int *)(iVar27 + 0x54);
        }
        if (iVar27 != 0 && iVar6 != 0) {
          UIControl::set_Visible(iVar6,0,0);
          iVar27 = *(int *)(iVar14 + 0x24);
          iVar6 = 0;
          if (iVar27 != 0) {
            iVar6 = *(int *)(iVar27 + 0x54);
          }
          if (iVar27 != 0 && iVar6 != 0) {
            UIControl::set_Id(iVar6,0xffffffff,0);
            iVar6 = *(int *)(iVar14 + 0x28);
            if (iVar6 != 0) {
              iVar19 = *piVar17;
              uVar21 = piVar5[-3];
              piVar5[-1] = piVar5[-1];
              piVar5[-2] = piVar5[-2];
              piVar5[-3] = uVar24;
              piVar5[-4] = uVar21;
              piVar5[-5] = iVar19;
              UISliderStorage::ClearSelected(iVar6,iVar7,0);
              if (*(int *)(iVar6 + 0x84) != 0) {
                func_0x00e97d5c(piVar5 + -7,0x1f);
                uVar21 = iVar7 / 9;
                iVar19 = (**(code **)piVar5[-6])(piVar5[-7],uVar21);
                if (iVar19 != 0) {
                  iVar18 = *(int *)(iVar19 + 0x3c);
                  iVar19 = 0;
                  if (iVar18 != 0) {
                    iVar19 = *(int *)(iVar18 + 0x54);
                  }
                  if ((iVar18 != 0 && iVar19 != 0) &&
                     (UIControl::set_Visible(iVar19,1,0), *(int *)(iVar6 + 0x84) != 0)) {
                    func_0x00e97d5c(piVar5 + -7,0x1f);
                    iVar6 = (**(code **)piVar5[-6])(piVar5[-7],uVar21);
                    if (iVar6 != 0) {
                      iVar19 = *(int *)(iVar6 + 0x3c);
                      iVar6 = 0;
                      if (iVar19 != 0) {
                        iVar6 = *(int *)(iVar19 + 0x54);
                      }
                      if (iVar19 != 0 && iVar6 != 0) {
                        piVar3 = (int *)UIControl::set_Id(iVar6,iVar7 % 9,0);
                        return piVar3;
                      }
                    }
                  }
                }
              }
              piVar3 = (int *)func_0x00e899f0();
              piVar5[-8] = 0x9c757;
              piVar5[-9] = (int)(piVar5 + -2);
              puVar29 = (uint *)(piVar5 + -10);
              *puVar29 = uVar21;
              piVar5[-0xb] = iVar7;
              if (cRam0141c7cc == '\x01') {
                uVar4 = *(undefined4 *)PTR_DAT_0127d3b0;
              }
              else {
                uVar4 = func_0x00e8e7f8(0x3c6);
                *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
                cRam0141c7cc = '\x01';
              }
              iVar6 = func_0x00e919f4(uVar4);
              UIScroller::_ctor();
              piVar3[0xf] = iVar6;
              piVar5[-8] = piVar5[-8];
              piVar5[-9] = piVar5[-9];
              *puVar29 = *puVar29;
              piVar5[-0xb] = piVar5[-0xb];
              if (cRam0141c68c == '\x01') {
                uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
              }
              else {
                uVar4 = func_0x00e8e7f8(0xd0);
                *(undefined4 *)PTR_DAT_0127c98c = uVar4;
                cRam0141c68c = '\x01';
              }
              iVar6 = func_0x00e919f4(uVar4);
              System.Collections.ArrayList::_ctor(iVar6,0);
              piVar3[0xd] = iVar6;
              UIControl::_ctor(piVar3,0);
              UIControl::set_Visible(piVar3,0,0);
              uVar13 = 0;
              goto UIControl_set_Enable;
            }
          }
        }
        iVar6 = 0x1ef395;
        uVar33 = func_0x00e899f0();
        while( true ) {
          iVar14 = (int)((ulonglong)uVar33 >> 0x20);
          iVar27 = (int)uVar33;
          piVar17[-1] = iVar6;
          piVar17[-2] = (int)piVar3;
          piVar17[-3] = (int)uVar32;
          piVar17[-4] = (int)((ulonglong)uVar32 >> 0x20);
          piVar17[-5] = unaff_r11;
          piVar17[-6] = iVar19;
          if (*(int *)(iVar27 + 0x28) != 0) {
            UISliderStorage::ClearSelected(*(int *)(iVar27 + 0x28),0);
            iVar7 = *(int *)(iVar27 + 0x24);
            iVar6 = 0;
            if (iVar7 != 0) {
              iVar6 = *(int *)(iVar7 + 0x54);
            }
            if (iVar7 != 0 && iVar6 != 0) {
              UIControl::set_Visible(iVar6,1,0);
              iVar7 = *(int *)(iVar27 + 0x24);
              iVar6 = 0;
              if (iVar7 != 0) {
                iVar6 = *(int *)(iVar7 + 0x54);
              }
              if (iVar7 != 0 && iVar6 != 0) {
                UIControl::set_Id(iVar6,iVar14,0);
                iVar6 = *(int *)(iVar27 + 0x24);
                if (iVar6 != 0) {
                  iVar27 = *(int *)(iVar6 + 0x54);
                  iVar6 = UIDragGrid::GetElements(iVar6,0);
                  if (iVar6 != 0) {
                    func_0x00e97d5c(piVar17 + -8,0x1f);
                    uVar32 = (**(code **)piVar17[-7])(piVar17[-8],iVar14);
                    iVar6 = (int)((ulonglong)uVar32 >> 0x20);
                    iVar7 = (int)uVar32;
                    if (iVar7 != 0) {
                      iVar6 = *(int *)(iVar7 + 0x14);
                    }
                    if (iVar7 != 0 && iVar6 != 0) {
                      unaff_r11 = 0;
                      UIImage::get_Rect(piVar17 + -0xc,iVar6,0);
                      if (iVar27 != 0) {
                        piVar17[-0xe] = piVar17[-9];
                        piVar17[-0xd] = 0;
                        piVar3 = (int *)UIImage::set_Rect(iVar27,piVar17[-0xc],piVar17[-0xb],
                                                          piVar17[-10]);
                        return piVar3;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar32 = func_0x00e899f0();
          piVar5 = (int *)((ulonglong)uVar32 >> 0x20);
          piVar22 = (int *)uVar32;
          piVar17[-0xf] = 0x1ef42f;
          piVar17[-0x10] = (int)(piVar17 + -2);
          piVar17[-0x11] = uVar24;
          piVar17[-0x12] = iVar27;
          piVar17[-0x13] = iVar14;
          piVar3 = piVar17 + -0x10;
          piVar17[-0x14] = unaff_r11;
          piVar17[-0x15] = iVar19;
          piVar17[-0x16] = iVar18;
          puVar20 = (undefined8 *)((uint)(piVar17 + -0x20) & 0xfffffff0);
          *puVar20 = unaff_d8;
          puVar20[1] = unaff_d9;
          puVar20[2] = unaff_d10;
          puVar20[3] = unaff_d11;
          puVar20[4] = unaff_d12;
          iVar6 = extraout_r2_00;
          uVar4 = extraout_s1;
          if (cRam0141e41c == '\0') {
            uVar4 = func_0x00e8e7f8(0x284);
            *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
            uVar4 = func_0x00e8e7f8(0x318);
            *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
            cRam0141e41c = '\x01';
            iVar6 = extraout_r2_01;
            uVar4 = extraout_s1_00;
          }
          uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)puVar20 - 0x1c) = 0;
          piVar25 = (int *)(puVar20 + -3);
          *(undefined4 *)((int)puVar20 - 0x34) = 0;
          piVar11 = (int *)(puVar20 + -6);
          *(undefined4 *)(puVar20 + -4) = 0;
          piVar23 = (int *)(puVar20 + -0xb);
          *(undefined4 *)(puVar20 + -7) = 0;
          *piVar25 = 0;
          *(undefined4 *)((int)puVar20 - 0x14) = uVar15;
          *(undefined4 *)(puVar20 + -2) = uVar16;
          *(undefined4 *)((int)puVar20 - 0xc) = uVar9;
          *(undefined4 *)(puVar20 + -9) = 0;
          *(undefined4 *)((int)puVar20 - 0x44) = uVar15;
          *(undefined4 *)(puVar20 + -8) = uVar16;
          *(undefined4 *)((int)puVar20 - 0x3c) = uVar9;
          *(undefined4 *)(puVar20 + -0xd) = 0;
          *(undefined4 *)((int)puVar20 - 100) = uVar15;
          *(undefined4 *)(puVar20 + -0xc) = uVar16;
          *(undefined4 *)((int)puVar20 - 0x5c) = uVar9;
          *(undefined4 *)(puVar20 + -0xf) = 0;
          *(undefined4 *)((int)puVar20 - 0x74) = uVar15;
          *(undefined4 *)(puVar20 + -0xe) = uVar16;
          *(undefined4 *)((int)puVar20 - 0x6c) = uVar9;
          *(undefined4 *)(puVar20 + -0x11) = 0;
          *(undefined4 *)((int)puVar20 - 0x84) = uVar15;
          *(undefined4 *)(puVar20 + -0x10) = uVar16;
          *(undefined4 *)((int)puVar20 - 0x7c) = uVar9;
          *piVar11 = 0;
          *(undefined4 *)((int)puVar20 - 0x2c) = uVar15;
          *(undefined4 *)(puVar20 + -5) = uVar16;
          *(undefined4 *)((int)puVar20 - 0x24) = uVar9;
          *piVar23 = 0;
          *(undefined4 *)((int)puVar20 - 0x54) = uVar15;
          *(undefined4 *)(puVar20 + -10) = uVar16;
          *(undefined4 *)((int)puVar20 - 0x4c) = uVar9;
          *(undefined4 *)(puVar20 + -0x13) = 0;
          *(undefined4 *)((int)puVar20 - 0x94) = uVar15;
          *(undefined4 *)(puVar20 + -0x12) = uVar16;
          *(undefined4 *)((int)puVar20 - 0x8c) = uVar9;
          puVar2 = PTR_DAT_0127e7f0;
          if (piVar5 == (int *)piVar22[4]) {
            iVar6 = piVar22[2];
            if (iVar6 != 0) goto code_r0x001ef574;
            goto LAB_001f06aa;
          }
          piVar8 = (int *)piVar22[9];
          uVar32 = CONCAT44(extraout_r3,extraout_r3);
          if (piVar5 != piVar8) break;
          switch(extraout_r2_00) {
          case 0:
            iVar6 = piVar22[0xf];
            piVar23 = (int *)0x0;
            if (iVar6 == 0) goto LAB_001f06aa;
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar5 = (int *)uVar32;
            if (*(int **)(iVar6 + 0xc) <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
              piVar25 = piVar22;
            }
            SetCursorTexture(piVar22,*(undefined4 *)(iVar6 + (int)piVar5 * 4 + 0x10));
            piVar23 = piVar22;
            if (piVar22[0xb] == 0) goto LAB_001f06aa;
            UIControl::set_Visible(piVar22[0xb],0,0);
            break;
          case 1:
            piVar25 = piVar22;
            if (piVar8 == (int *)0x0) goto LAB_001f06aa;
            iVar6 = UIDragGrid::GetElements(piVar8,0);
            if (iVar6 == 0) goto LAB_001f06aa;
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar5 = (int *)piVar22[0xb];
            func_0x00e97d5c(puVar20 + -1,0x1f);
            uVar33 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),(int *)uVar32);
            iVar6 = (int)((ulonglong)uVar33 >> 0x20);
            iVar19 = (int)uVar33;
            if (iVar19 != 0) {
              iVar6 = *(int *)(iVar19 + 0xc);
            }
            piVar23 = (int *)uVar32;
            if (iVar19 == 0 || iVar6 == 0) goto LAB_001f06aa;
            piVar23 = (int *)0x0;
            UIImage::get_Rect(puVar20 + -0x1b,iVar6,0);
            if (piVar5 == (int *)0x0) goto LAB_001f06aa;
            uVar4 = *(undefined4 *)(puVar20 + -0x1b);
            uVar15 = *(undefined4 *)((int)puVar20 - 0xd4);
            uVar16 = *(undefined4 *)(puVar20 + -0x1a);
            *(undefined4 *)(puVar20 + -0x34) = *(undefined4 *)((int)puVar20 - 0xcc);
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            UIImage::set_Rect(piVar5,uVar4,uVar15,uVar16);
            iVar6 = piVar22[0xb];
            if (iVar6 != 0) goto code_r0x001eff16;
            goto LAB_001f06aa;
          case 2:
            piVar17 = (int *)piVar22[0xb];
            if (piVar17 == (int *)0x0) goto LAB_001f06aa;
            goto code_r0x001eff2a;
          case 3:
            piVar25 = (int *)piVar22[0xf];
            if (piVar25 == (int *)0x0) goto LAB_001f06aa;
            uVar33 = FPToFixed(CONCAT44(uVar4,piVar17[-0xe]),0,0,3,0x20);
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar5 = (int *)uVar33;
            piVar23 = (int *)uVar32;
            piVar11 = piVar25;
            if ((int *)piVar25[3] <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
              if ((int *)piVar22[0xf] == (int *)0x0) goto LAB_001f06aa;
              piVar11 = (int *)piVar22[0xf];
            }
            piVar8 = (int *)piVar11[3];
            uVar24 = piVar25[(int)(piVar23 + 1)];
            if (piVar8 <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
              piVar8 = (int *)piVar11[3];
            }
            if (piVar8 <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar11[(int)(piVar23 + 1)] = piVar11[(int)(piVar5 + 1)];
            piVar25 = (int *)piVar22[0xf];
            if (piVar25 == (int *)0x0) goto LAB_001f06aa;
            if ((int *)piVar25[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar25[(int)(piVar5 + 1)] = uVar24 & 0xff;
            if (piVar22[9] == 0) goto LAB_001f06aa;
            UIDragGrid::GetElements(piVar22[9],0);
            piVar25 = (int *)piVar22[0xf];
            if (piVar25 == (int *)0x0) goto LAB_001f06aa;
            if ((int *)piVar25[3] <= piVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            SetPackageTexture(piVar22,piVar23,piVar25[(int)(piVar23 + 1)]);
            iVar6 = piVar22[0xf];
            piVar23 = (int *)0x0;
            if (iVar6 == 0) goto LAB_001f06aa;
            if (*(int **)(iVar6 + 0xc) <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            SetPackageTexture(piVar22,piVar5,*(undefined4 *)(iVar6 + (int)piVar5 * 4 + 0x10));
            break;
          case 4:
            if (piVar8 == (int *)0x0) goto LAB_001f06aa;
            iVar6 = UIDragGrid::GetElements(piVar8,0);
            if (iVar6 == 0) goto LAB_001f06aa;
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar5 = (int *)uVar32;
            func_0x00e97d5c(puVar20 + -1,0x1f,iVar6);
            uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),piVar5);
            iVar19 = (int)((ulonglong)uVar32 >> 0x20);
            iVar18 = (int)uVar32;
            if (iVar18 != 0) {
              *(int **)((int)puVar20 - 0x15c) = piVar5;
              iVar19 = *(int *)(iVar18 + 0xc);
            }
            if (iVar18 == 0 || iVar19 == 0) goto LAB_001f06aa;
            UIImage::get_Rect(puVar20 + -0x15,iVar19,0);
            uVar4 = *(undefined4 *)((int)puVar20 - 0xa4);
            uVar15 = *(undefined4 *)(puVar20 + -0x14);
            uVar16 = *(undefined4 *)((int)puVar20 - 0x9c);
            *piVar25 = *(int *)(puVar20 + -0x15);
            *(undefined4 *)((int)puVar20 - 0x14) = uVar4;
            *(undefined4 *)(puVar20 + -2) = uVar15;
            *(undefined4 *)((int)puVar20 - 0xc) = uVar16;
            uVar4 = UnityEngine.Rect::get_x(piVar25,0);
            uVar15 = UnityEngine.Rect::get_width(piVar25,0);
            piVar5 = (int *)UnityEngine.Rect::get_y(piVar25,0);
            uVar16 = UnityEngine.Rect::get_height(piVar25,0);
            uVar32 = FloatVectorMult(CONCAT44(uVar15,uVar15),0x3f0000003f000000,2,0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
            uVar32 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar32,2);
            uVar33 = FloatVectorAdd(CONCAT44(piVar5,piVar5),uVar33,2);
            UnityEngine.Vector2::_ctor(puVar20 + -4,(int)uVar32,(int)uVar33,0);
            iVar18 = piVar22[10];
            iVar19 = extraout_r2_02;
            if (iVar18 != 0) {
              *(int **)((int)puVar20 - 0x164) = piVar22;
              iVar19 = *(int *)(iVar18 + 0x84);
            }
            if (iVar18 == 0 || iVar19 == 0) goto LAB_001f06aa;
            piVar5 = *(int **)(iVar18 + 0x90);
            func_0x00e97d5c(puVar20 + -1,0x1f);
            iVar18 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),piVar5);
            iVar19 = 0;
            if (iVar18 != 0) {
              iVar19 = *(int *)(iVar18 + 0x3c);
            }
            if (iVar18 == 0 || iVar19 == 0) goto LAB_001f06aa;
            piVar5 = (int *)UIDragGrid::GetElements(iVar19,0);
            if (piVar5 == (int *)0x0) goto code_r0x001f06ae;
            piVar25 = (int *)(puVar20 + -1);
            iVar19 = 0;
            goto code_r0x001ef820;
          default:
            goto LAB_001f0204;
          }
          uVar33 = CONCAT44(piVar5,piVar22);
          unaff_d8 = *puVar20;
          unaff_d9 = puVar20[1];
          unaff_d10 = puVar20[2];
          unaff_d11 = puVar20[3];
          unaff_d12 = puVar20[4];
          iVar18 = piVar17[-0x16];
          iVar19 = piVar17[-0x15];
          unaff_r11 = piVar17[-0x14];
          uVar32 = CONCAT44(piVar17[-0x13],piVar17[-0x12]);
          uVar24 = piVar17[-0x11];
          piVar3 = (int *)*piVar3;
          iVar6 = piVar17[-0xf];
          piVar17 = piVar17 + -0xe;
        }
        piVar8 = (int *)piVar22[10];
        if (piVar5 != piVar8) break;
        switch(extraout_r2_00) {
        case 1:
          piVar23 = (int *)piVar22[0xc];
          if (piVar23 != (int *)0x0) {
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar5 = (int *)piVar22[0xd];
            piVar25 = (int *)uVar32;
            if ((int *)piVar23[3] <= piVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (piVar23[(int)(piVar25 + 1)] != 0) {
              UIImage::get_Rect(puVar20 + -0x2b,piVar23[(int)(piVar25 + 1)],0);
              piVar23 = (int *)0x0;
              if (piVar5 != (int *)0x0) {
                uVar15 = *(undefined4 *)(puVar20 + -0x2b);
                uVar16 = *(undefined4 *)((int)puVar20 - 0x154);
                uVar9 = *(undefined4 *)(puVar20 + -0x2a);
                uVar4 = *(undefined4 *)((int)puVar20 - 0x14c);
                goto code_r0x001f01fa;
              }
            }
          }
          goto LAB_001f06aa;
        case 2:
          piVar11 = (int *)piVar22[0x10];
          if (piVar11 != (int *)0x0) {
            uVar33 = FPToFixed(CONCAT44(uVar4,piVar17[-0xe]),0,0,3,0x20);
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar8 = piVar11 + 4;
            iVar18 = *(int *)(*piVar11 + 0x80);
            piVar5 = (int *)uVar33;
            piVar23 = (int *)uVar32;
            iVar6 = *(int *)(piVar11[2] + 8) * (int)piVar23;
            uVar24 = iVar6 * iVar18;
            piVar25 = (int *)(iVar18 * (iVar6 + 1));
            iVar6 = *(int *)((int)piVar8 + uVar24);
            iVar19 = *(int *)((int)piVar8 + (int)piVar25);
            *(char *)((int)piVar8 + uVar24) =
                 (char)*(int *)((int)piVar8 + iVar18 * (int)piVar5 * *(int *)(piVar11[2] + 8));
            piVar11 = (int *)piVar22[0x10];
            bVar28 = piVar11 != (int *)0x0;
            if (bVar28) {
              piVar25 = (int *)(*(int *)(*piVar11 + 0x80) *
                               (*(int *)(piVar11[2] + 8) * (int)piVar5 + 1));
              piVar8 = (int *)(((int)piVar23 * *(int *)(piVar11[2] + 8) + 1) *
                              *(int *)(*piVar11 + 0x80));
              piVar11 = piVar11 + 4;
              uVar24 = (uint)*(byte *)((int)piVar11 + (int)piVar25);
            }
            if (bVar28) {
              *(char *)((int)piVar11 + (int)piVar8) = (char)uVar24;
              piVar11 = (int *)piVar22[0x10];
            }
            if (bVar28 && piVar11 != (int *)0x0) {
              piVar11 = (int *)((int)piVar5 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) +
                               (int)piVar11);
              *(char *)(piVar11 + 4) = (char)iVar6;
              piVar8 = (int *)piVar22[0x10];
              if (piVar8 != (int *)0x0) {
                *(char *)((int)piVar8 +
                         ((int)piVar5 * *(int *)(piVar8[2] + 8) + 1) * *(int *)(*piVar8 + 0x80) +
                         0x10) = (char)iVar19;
                piVar11 = (int *)piVar22[0x10];
              }
              if (piVar8 != (int *)0x0 && piVar11 != (int *)0x0) {
                SetStorageTexture(piVar22,piVar23,
                                  *(undefined1 *)
                                   ((int)piVar11 +
                                   (int)piVar23 * *(int *)(*piVar11 + 0x80) *
                                   *(int *)(piVar11[2] + 8) + 0x10));
                piVar11 = (int *)piVar22[0x10];
                piVar25 = piVar22;
                if (piVar11 != (int *)0x0) {
                  SetStorageTexture(piVar22,piVar5,
                                    *(undefined1 *)
                                     ((int)piVar11 +
                                     (int)piVar5 * *(int *)(*piVar11 + 0x80) *
                                     *(int *)(piVar11[2] + 8) + 0x10));
                  if (piVar22[0x10] != 0) {
                    SetStorageNum(piVar22,piVar23);
                    piVar23 = piVar22;
                    if (piVar22[0x10] != 0) {
                      SetStorageNum(piVar22,piVar5);
                      goto code_r0x001eff86;
                    }
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 3:
          if (piVar8 != (int *)0x0) {
            *(int **)((int)puVar20 - 0x164) = piVar22;
            iVar6 = piVar8[0x21];
          }
          if (piVar8 != (int *)0x0 && iVar6 != 0) {
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            iVar18 = (int)uVar32;
            func_0x00e97d5c(puVar20 + -1,0x1f);
            piVar25 = (int *)(iVar18 / 9 + (iVar18 >> 0x1f));
            piVar5 = (int *)((int)piVar25 - (iVar18 >> 0x1f));
            iVar19 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),piVar5);
            iVar6 = 0;
            if (iVar19 != 0) {
              iVar6 = *(int *)(iVar19 + 0x3c);
            }
            if (iVar19 != 0 && iVar6 != 0) {
              iVar6 = UIDragGrid::GetElements(iVar6,0);
              if (iVar6 != 0) {
                *(int *)(puVar20 + -0x2d) = iVar6;
                func_0x00e97d5c(puVar20 + -1,0x1f);
                puVar12 = *(undefined4 **)((int)puVar20 - 4);
                uVar4 = *(undefined4 *)(puVar20 + -1);
                *(int *)((int)puVar20 - 0x16c) = iVar18 + (int)piVar5 * -9;
                uVar32 = (*(code *)*puVar12)(uVar4);
                iVar6 = (int)((ulonglong)uVar32 >> 0x20);
                iVar19 = (int)uVar32;
                if (iVar19 != 0) {
                  iVar6 = *(int *)(iVar19 + 0xc);
                }
                if (iVar19 != 0 && iVar6 != 0) {
                  UIImage::get_Rect(puVar20 + -0x1d,iVar6,0);
                  uVar4 = *(undefined4 *)((int)puVar20 - 0xe4);
                  uVar15 = *(undefined4 *)(puVar20 + -0x1c);
                  uVar16 = *(undefined4 *)((int)puVar20 - 0xdc);
                  *piVar11 = *(int *)(puVar20 + -0x1d);
                  *(undefined4 *)((int)puVar20 - 0x2c) = uVar4;
                  *(undefined4 *)(puVar20 + -5) = uVar15;
                  *(undefined4 *)((int)puVar20 - 0x24) = uVar16;
                  piVar5 = (int *)UnityEngine.Rect::get_x(piVar11,0);
                  uVar4 = UnityEngine.Rect::get_width(piVar11,0);
                  piVar23 = (int *)UnityEngine.Rect::get_y(piVar11,0);
                  uVar15 = UnityEngine.Rect::get_height(piVar11,0);
                  uVar32 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
                  uVar33 = FloatVectorMult(CONCAT44(uVar15,uVar15),0x3f0000003f000000,2,0x20);
                  uVar32 = FloatVectorAdd(CONCAT44(piVar5,piVar5),uVar32,2);
                  uVar33 = FloatVectorAdd(CONCAT44(piVar23,piVar23),uVar33,2);
                  UnityEngine.Vector2::_ctor(puVar20 + -7,(int)uVar32,(int)uVar33,0);
                  iVar6 = *(int *)(*(int *)((int)puVar20 - 0x164) + 0x24);
                  if (iVar6 != 0) {
                    *(int *)(puVar20 + -0x2e) = iVar18;
                    piVar23 = (int *)UIDragGrid::GetElements(iVar6,0);
                    if (piVar23 == (int *)0x0) goto code_r0x001f06b2;
                    iVar6 = 4;
                    goto code_r0x001efc44;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 4:
          piVar17 = extraout_r3;
          if (piVar8 != (int *)0x0) {
            iVar6 = piVar8[0x21];
            piVar17 = piVar22;
          }
          if (piVar8 != (int *)0x0 && iVar6 != 0) {
            uVar32 = FPToFixed(uVar32,0,0,3,0x20);
            piVar25 = (int *)uVar32;
            func_0x00e97d5c(puVar20 + -1,0x1f);
            piVar23 = (int *)((int)piVar25 / 9);
            iVar19 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),piVar23);
            iVar6 = 0;
            if (iVar19 != 0) {
              iVar6 = *(int *)(iVar19 + 0x3c);
            }
            if (iVar19 != 0 && iVar6 != 0) {
              iVar6 = UIDragGrid::GetElements(iVar6,0);
              if (iVar6 != 0) {
                piVar5 = (int *)piVar17[0xb];
                func_0x00e97d5c(puVar20 + -1,0x1f);
                uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                                   (*(undefined4 *)(puVar20 + -1),(int)piVar25 % 9);
                iVar6 = (int)((ulonglong)uVar32 >> 0x20);
                iVar19 = (int)uVar32;
                if (iVar19 != 0) {
                  iVar6 = *(int *)(iVar19 + 0xc);
                }
                if (iVar19 != 0 && iVar6 != 0) {
                  piVar23 = (int *)0x0;
                  UIImage::get_Rect(puVar20 + -0x29,iVar6,0);
                  if (piVar5 != (int *)0x0) {
                    uVar4 = *(undefined4 *)(puVar20 + -0x29);
                    uVar15 = *(undefined4 *)((int)puVar20 - 0x144);
                    uVar16 = *(undefined4 *)(puVar20 + -0x28);
                    *(undefined4 *)(puVar20 + -0x34) = *(undefined4 *)((int)puVar20 - 0x13c);
                    *(undefined4 *)((int)puVar20 - 0x19c) = 0;
                    UIImage::set_Rect(piVar5,uVar4,uVar15,uVar16);
                    iVar6 = piVar17[0xb];
                    if (iVar6 != 0) {
code_r0x001eff16:
                      piVar3 = (int *)UIControl::set_Visible(iVar6,1,0);
                      return piVar3;
                    }
                    goto code_r0x001f06b6;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case 5:
          piVar17 = (int *)piVar22[0xb];
          if (piVar17 != (int *)0x0) {
code_r0x001eff2a:
            *(undefined1 *)(piVar17 + 8) = 0;
            return piVar17;
          }
          goto code_r0x001f06ba;
        case 6:
          piVar11 = (int *)piVar22[0x10];
          if (piVar11 == (int *)0x0) goto LAB_001f06aa;
          uVar32 = FPToFixed(uVar32,0,0,3,0x20);
          piVar5 = (int *)uVar32;
          SetCursorTexture(piVar22,*(undefined1 *)
                                    ((int)piVar11 +
                                    (int)piVar5 * *(int *)(*piVar11 + 0x80) *
                                    *(int *)(piVar11[2] + 8) + 0x10));
          piVar23 = piVar22;
          if (piVar22[0xb] == 0) goto LAB_001f06aa;
          UIControl::set_Visible(piVar22[0xb],0,0);
code_r0x001eff86:
          uVar32 = CONCAT44(piVar5,piVar22);
          unaff_d8 = *puVar20;
          unaff_d9 = puVar20[1];
          unaff_d10 = puVar20[2];
          unaff_d11 = puVar20[3];
          unaff_d12 = puVar20[4];
          iVar18 = piVar17[-0x16];
          iVar19 = piVar17[-0x15];
          unaff_r11 = piVar17[-0x14];
          iVar6 = piVar17[-0x13];
          param_2 = piVar17[-0x12];
          uVar24 = piVar17[-0x11];
          ppiVar26 = (int **)*piVar3;
          iVar27 = piVar17[-0xf];
          piVar5 = piVar17 + -0xe;
          break;
        default:
          goto LAB_001f0204;
        }
      }
      piVar8 = (int *)piVar22[5];
      if (piVar5 == piVar8) {
        switch(extraout_r2_00) {
        case 0:
          iVar6 = piVar22[2];
          piVar17 = (int *)0x0;
          if (iVar6 != 0) {
            piVar17 = *(int **)(iVar6 + 0x24);
          }
          if (iVar6 != 0 && piVar17 != (int *)0x0) {
            uVar13 = 0;
            goto code_r0x001f00aa;
          }
          break;
        case 1:
          iVar6 = piVar22[2];
          piVar17 = (int *)0x0;
          if (iVar6 != 0) {
            piVar17 = *(int **)(iVar6 + 0x24);
          }
          if (iVar6 != 0 && piVar17 != (int *)0x0) {
            uVar13 = 1;
code_r0x001f00aa:
            *(undefined1 *)(piVar17 + 0xb) = uVar13;
            return piVar17;
          }
          break;
        case 2:
          iVar6 = piVar22[2];
          if (iVar6 != 0) {
            *(undefined4 *)(puVar20 + -0x34) = 1;
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            uVar4 = 4;
            goto code_r0x001ef57e;
          }
          break;
        case 3:
          iVar6 = piVar22[2];
          if (iVar6 != 0) {
code_r0x001ef574:
            *(undefined4 *)(puVar20 + -0x34) = 1;
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            uVar4 = 3;
            goto code_r0x001ef57e;
          }
          func_0x00e899f0();
          piVar22 = extraout_r12;
        case 4:
          iVar6 = piVar22[2];
          if (iVar6 != 0) {
            *(undefined4 *)(puVar20 + -0x34) = 1;
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            uVar4 = 8;
code_r0x001ef57e:
            piVar3 = (int *)UIStateManager::FrGoToPhase(iVar6,uVar4,0,0);
            return piVar3;
          }
          break;
        case 5:
          iVar6 = piVar22[2];
          if (iVar6 != 0) {
            *(undefined4 *)(puVar20 + -0x34) = 1;
            *(undefined4 *)((int)puVar20 - 0x19c) = 0;
            uVar4 = 0xb;
            goto code_r0x001ef57e;
          }
          break;
        default:
          goto LAB_001f0204;
        }
      }
      else {
        piVar17 = (int *)piVar22[0x1c];
        if (piVar5 != piVar17) {
          return piVar8;
        }
        if (piVar17 != (int *)0x0) {
          bVar1 = *(byte *)(piVar17 + 0x13);
          iVar6 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
            piVar25 = piVar22;
          }
          piVar5 = (int *)(uint)*(byte *)(*(int *)(iVar6 + 0x50) + 10);
          if ((int *)(uint)bVar1 != piVar5 || extraout_r2_00 != 9) {
            return piVar5;
          }
          piVar5 = (int *)(uint)bVar1;
          piVar23 = (int *)puVar2;
          if (piVar22[0x1c] != 0) {
            func_0x00e97d5c(puVar20 + -1,0xd);
            piVar3 = (int *)(*(code *)**(undefined4 **)((int)puVar20 - 4))
                                      (*(undefined4 *)(puVar20 + -1));
            return piVar3;
          }
        }
      }
      goto LAB_001f06aa;
    }
    for (piVar17 = (int *)0x0; iVar6 = System.Array::GetLength(piVar5,0,0), (int)piVar17 < iVar6;
        piVar17 = (int *)((int)piVar17 + 1)) {
      piVar5 = *(int **)(param_1 + 0x40);
      if (piVar5 == (int *)0x0) {
        func_0x00e899f0();
        goto LAB_001ef26a;
      }
      if (*(byte *)((int)piVar5 +
                   (int)piVar17 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10) ==
          param_2) {
        return piVar17;
      }
    }
  }
  return (int *)0xffffffff;
code_r0x001efc44:
  piVar25 = (int *)(puVar20 + -1);
  func_0x00e97d5c(piVar25,0x14,piVar23);
  iVar19 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
  piVar17 = (int *)(iVar6 + -4);
  if (iVar19 <= (int)piVar17) goto code_r0x001f01a4;
  *(int *)((int)puVar20 - 0x15c) = iVar6;
  func_0x00e97d5c(piVar25,0x1f,piVar23);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar17);
  if (iVar6 != 0) {
    *(int **)(puVar20 + -0x2c) = piVar17;
    piVar17 = *(int **)(iVar6 + 0x14);
    piVar11 = piVar23;
  }
  piVar5 = piVar17;
  if (iVar6 == 0 || piVar17 == (int *)0x0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar20 + -0x1f,piVar17,0);
  uVar4 = *(undefined4 *)((int)puVar20 - 0xf4);
  uVar15 = *(undefined4 *)(puVar20 + -0x1e);
  uVar16 = *(undefined4 *)((int)puVar20 - 0xec);
  *(undefined4 *)(puVar20 + -0xd) = *(undefined4 *)(puVar20 + -0x1f);
  *(undefined4 *)((int)puVar20 - 100) = uVar4;
  *(undefined4 *)(puVar20 + -0xc) = uVar15;
  *(undefined4 *)((int)puVar20 - 0x5c) = uVar16;
  uVar9 = UnityEngine.Rect::get_x(puVar20 + -0xd,0);
  UIImage::get_Rect(puVar20 + -0x21,piVar17,0);
  uVar4 = *(undefined4 *)((int)puVar20 - 0x104);
  uVar15 = *(undefined4 *)(puVar20 + -0x20);
  uVar16 = *(undefined4 *)((int)puVar20 - 0xfc);
  *(undefined4 *)(puVar20 + -0xf) = *(undefined4 *)(puVar20 + -0x21);
  *(undefined4 *)((int)puVar20 - 0x74) = uVar4;
  *(undefined4 *)(puVar20 + -0xe) = uVar15;
  *(undefined4 *)((int)puVar20 - 0x6c) = uVar16;
  uVar10 = UnityEngine.Rect::get_y(puVar20 + -0xf,0);
  UIImage::get_Rect(puVar20 + -0x23,piVar17,0);
  uVar4 = *(undefined4 *)((int)puVar20 - 0x114);
  uVar15 = *(undefined4 *)(puVar20 + -0x22);
  uVar16 = *(undefined4 *)((int)puVar20 - 0x10c);
  *(undefined4 *)(puVar20 + -0x11) = *(undefined4 *)(puVar20 + -0x23);
  *(undefined4 *)((int)puVar20 - 0x84) = uVar4;
  *(undefined4 *)(puVar20 + -0x10) = uVar15;
  *(undefined4 *)((int)puVar20 - 0x7c) = uVar16;
  piVar25 = (int *)UnityEngine.Rect::get_width(puVar20 + -0x11,0);
  UIImage::get_Rect(puVar20 + -0x25,piVar17,0);
  uVar33 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc1200000c1200000,2);
  puVar20[-0x13] = puVar20[-0x25];
  puVar20[-0x12] = puVar20[-0x24];
  uVar30 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0xc1200000c1200000,2);
  uVar31 = FloatVectorAdd(CONCAT44(piVar25,piVar25),0x41a0000041a00000,2);
  uVar4 = UnityEngine.Rect::get_height(puVar20 + -0x13,0);
  uVar32 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar20 - 0x19c) = 0;
  *(int *)(puVar20 + -0x34) = (int)uVar32;
  UnityEngine.Rect::_ctor((int)uVar32,puVar20 + -9,(int)uVar33,(int)uVar30,(int)uVar31);
  iVar6 = UnityEngine.Rect::Contains
                    (puVar20 + -9,*(undefined4 *)(puVar20 + -7),*(undefined4 *)((int)puVar20 - 0x34)
                     ,0);
  if (iVar6 != 0) {
    piVar17 = *(int **)((int)puVar20 - 0x164);
    piVar22 = *(int **)(puVar20 + -0x2c);
    piVar11 = *(int **)(puVar20 + -0x2e);
    iVar6 = Verify(piVar17,piVar22,piVar11);
    if (iVar6 != 0) {
      piVar5 = (int *)AudioManager::GetInstance(0,0);
      piVar23 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar25 = piVar17;
      if (piVar5 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar5,*(undefined4 *)(*(int *)(*piVar23 + 0x50) + 0x14),0);
      piVar23 = (int *)piVar17[0xf];
      if (piVar23 == (int *)0x0) goto LAB_001f06aa;
      piVar5 = piVar23;
      if ((int *)piVar23[3] <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar5 = (int *)piVar17[0xf];
      }
      piVar8 = (int *)piVar17[0x10];
      if (piVar8 == (int *)0x0 || piVar5 == (int *)0x0) goto LAB_001f06aa;
      iVar6 = piVar23[*(int *)((int)puVar20 - 0x15c)];
      piVar25 = (int *)(uint)*(byte *)((int)piVar8 +
                                      *(int *)(*piVar8 + 0x80) * (int)piVar11 *
                                      *(int *)(piVar8[2] + 8) + 0x10);
      if ((int *)piVar5[3] <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar19 = *(int *)((int)puVar20 - 0x15c);
      *(int **)(puVar20 + -0x2c) = piVar22;
      piVar5[iVar19] = (int)piVar25;
      SetSelectForPack();
      piVar5 = (int *)GetStorageIDExist(piVar17,iVar6);
      piVar22 = (int *)piVar17[0x10];
      piVar23 = piVar17;
      if (piVar22 == (int *)0x0) goto LAB_001f06aa;
      iVar18 = *(int *)(*piVar22 + 0x80);
      iVar27 = *(int *)(piVar22[2] + 8) * (int)piVar11;
      piVar25 = (int *)(uint)*(byte *)((int)piVar22 + iVar18 * (iVar27 + 1) + 0x10);
      uVar13 = (undefined1)iVar6;
      if (piVar25 < (int *)0x2) {
        if (piVar5 != (int *)0xffffffff) {
          *(undefined1 *)((int)piVar22 + iVar18 * iVar27 + 0x10) = 0;
          piVar22 = (int *)piVar17[0x10];
          bVar28 = piVar22 != (int *)0x0;
          if (bVar28) {
            piVar22 = (int *)((*(int *)(piVar22[2] + 8) * (int)piVar11 + 1) *
                              *(int *)(*piVar22 + 0x80) + (int)piVar22);
          }
          if (bVar28) {
            *(undefined1 *)(piVar22 + 4) = 0;
            piVar22 = (int *)piVar17[0x10];
          }
          if (bVar28 && piVar22 != (int *)0x0) {
            SetStorageTexture(piVar17,piVar11,
                              *(undefined1 *)
                               ((int)piVar22 +
                               *(int *)(*piVar22 + 0x80) * (int)piVar11 * *(int *)(piVar22[2] + 8) +
                               0x10));
            piVar22 = (int *)piVar17[0x10];
            if (piVar22 != (int *)0x0) {
              piVar11 = *(int **)(piVar22[2] + 8);
              piVar22 = (int *)((int)piVar5 * *(int *)(*piVar22 + 0x80) * (int)piVar11 +
                               (int)piVar22);
              *(undefined1 *)(piVar22 + 4) = uVar13;
              piVar8 = (int *)piVar17[0x10];
              bVar28 = piVar8 != (int *)0x0;
              if (bVar28) {
                piVar11 = (int *)(((int)piVar5 * *(int *)(piVar8[2] + 8) + 1) *
                                  *(int *)(*piVar8 + 0x80) + (int)piVar8);
                piVar22 = (int *)(*(byte *)(piVar11 + 4) + 1);
              }
              piVar8 = (int *)0x0;
              if (bVar28) {
                *(char *)(piVar11 + 4) = (char)piVar22;
                piVar8 = (int *)piVar17[0x10];
              }
              if (bVar28 && piVar8 != (int *)0x0) {
                SetStorageTexture(piVar17,piVar5,
                                  *(undefined1 *)
                                   ((int)piVar8 +
                                   (int)piVar5 * *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8)
                                   + 0x10));
                if (piVar17[0x10] != 0) goto code_r0x001f057c;
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar27 = iVar27 * iVar18;
        *(undefined1 *)((int)piVar22 + iVar27 + 0x10) = uVar13;
        piVar22 = (int *)piVar17[0x10];
        bVar28 = piVar22 == (int *)0x0;
        if (!bVar28) {
          piVar22 = (int *)((*(int *)(piVar22[2] + 8) * (int)piVar11 + 1) *
                            *(int *)(*piVar22 + 0x80) + (int)piVar22);
          iVar27 = 1;
        }
        if (!bVar28) {
          *(char *)(piVar22 + 4) = (char)iVar27;
          piVar22 = (int *)piVar17[0x10];
        }
        if (bVar28 || piVar22 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar17,piVar11,
                          *(undefined1 *)
                           ((int)piVar22 +
                           *(int *)(*piVar22 + 0x80) * (int)piVar11 * *(int *)(piVar22[2] + 8) +
                           0x10));
      }
      else {
        if (piVar5 == (int *)0xffffffff) {
          piVar5 = (int *)GetStorageIDAvailable(piVar17,piVar11);
          piVar22 = (int *)piVar17[0x10];
          if (piVar22 == (int *)0x0) goto LAB_001f06aa;
          iVar6 = (int)piVar5 * *(int *)(*piVar22 + 0x80);
          *(undefined1 *)((int)piVar22 + iVar6 * *(int *)(piVar22[2] + 8) + 0x10) = uVar13;
          piVar22 = (int *)piVar17[0x10];
          bVar28 = piVar22 == (int *)0x0;
          if (!bVar28) {
            piVar22 = (int *)(((int)piVar5 * *(int *)(piVar22[2] + 8) + 1) *
                              *(int *)(*piVar22 + 0x80) + (int)piVar22);
            iVar6 = 1;
          }
          if (!bVar28) {
            *(char *)(piVar22 + 4) = (char)iVar6;
            piVar22 = (int *)piVar17[0x10];
          }
          if (bVar28 || piVar22 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture(piVar17,piVar5,
                            *(undefined1 *)
                             ((int)piVar22 +
                             (int)piVar5 * *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) +
                             0x10));
          if (piVar17[0x10] == 0) goto LAB_001f06aa;
        }
        else {
          iVar18 = (*(int *)(piVar22[2] + 8) * (int)piVar5 + 1) * iVar18;
          *(char *)((int)piVar22 + iVar18 + 0x10) = *(char *)((int)piVar22 + iVar18 + 0x10) + '\x01'
          ;
          if (piVar17[0x10] == 0) goto LAB_001f06aa;
        }
        SetStorageNum(piVar17,piVar5);
        piVar22 = (int *)piVar17[0x10];
        bVar28 = piVar22 == (int *)0x0;
        iVar6 = extraout_r1_00;
        piVar5 = extraout_r2_03;
        if (!bVar28) {
          piVar5 = (int *)((*(int *)(piVar22[2] + 8) * (int)piVar11 + 1) * *(int *)(*piVar22 + 0x80)
                          + (int)piVar22);
          iVar6 = *(byte *)(piVar5 + 4) + 0xff;
        }
        if (!bVar28) {
          *(char *)(piVar5 + 4) = (char)iVar6;
          iVar6 = piVar17[0x10];
        }
        piVar5 = piVar17;
        if (bVar28 || iVar6 == 0) goto LAB_001f06aa;
        piVar5 = piVar11;
code_r0x001f057c:
        SetStorageNum(piVar17,piVar5);
      }
      iVar6 = piVar17[0xf];
      piVar5 = (int *)0x0;
      if (iVar6 != 0) {
        uVar24 = *(uint *)(puVar20 + -0x2c);
        if (*(uint *)(iVar6 + 0xc) <= uVar24) {
          func_0x00e89b48(piVar17);
          func_0x00e89944();
        }
        piVar3 = (int *)SetPackageTexture(piVar17,uVar24,*(undefined4 *)(iVar6 + iVar19 * 4));
        return piVar3;
      }
      goto LAB_001f06aa;
    }
    piVar5 = piVar17;
    piVar23 = piVar22;
    if (piVar17[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar20 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
    goto code_r0x001f01a4;
  }
  iVar6 = *(int *)((int)puVar20 - 0x15c) + 1;
  piVar23 = piVar11;
  goto code_r0x001efc44;
code_r0x001f01a4:
  piVar23 = *(int **)(puVar20 + -0x2d);
  func_0x00e97d5c(puVar20 + -1,0x1f,piVar23);
  piVar25 = *(int **)((int)puVar20 - 0x16c);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar25);
  piVar5 = piVar17;
  if (iVar6 != 0) {
    piVar5 = *(int **)(iVar6 + 0xc);
    func_0x00e97d5c(puVar20 + -1,0x1f,piVar23);
    uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar25);
    iVar6 = (int)((ulonglong)uVar32 >> 0x20);
    iVar19 = (int)uVar32;
    if (iVar19 != 0) {
      iVar6 = *(int *)(iVar19 + 0x14);
    }
    if (iVar19 != 0 && iVar6 != 0) {
      UIImage::get_Rect(puVar20 + -0x27,iVar6,0);
      piVar23 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        uVar15 = *(undefined4 *)(puVar20 + -0x27);
        uVar16 = *(undefined4 *)((int)puVar20 - 0x134);
        uVar9 = *(undefined4 *)(puVar20 + -0x26);
        uVar4 = *(undefined4 *)((int)puVar20 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(piVar25,0x14,piVar5);
  iVar18 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
  piVar17 = piVar5;
  if (iVar18 <= iVar19) goto code_r0x001f0136;
  func_0x00e97d5c(piVar25,0x1f,piVar5);
  uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),iVar19);
  iVar18 = (int)((ulonglong)uVar32 >> 0x20);
  iVar27 = (int)uVar32;
  if (iVar27 != 0) {
    iVar18 = *(int *)(iVar27 + 0x14);
  }
  if (iVar27 == 0 || iVar18 == 0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar20 + -0x17,iVar18,0);
  uVar9 = *(undefined4 *)(puVar20 + -4);
  uVar10 = *(undefined4 *)((int)puVar20 - 0x1c);
  uVar4 = *(undefined4 *)((int)puVar20 - 0xb4);
  uVar15 = *(undefined4 *)(puVar20 + -0x16);
  uVar16 = *(undefined4 *)((int)puVar20 - 0xac);
  *piVar23 = *(int *)(puVar20 + -0x17);
  *(undefined4 *)((int)puVar20 - 0x54) = uVar4;
  *(undefined4 *)(puVar20 + -10) = uVar15;
  *(undefined4 *)((int)puVar20 - 0x4c) = uVar16;
  iVar18 = UnityEngine.Rect::Contains(piVar23,uVar9,uVar10,0);
  if (iVar18 != 0) {
    piVar17 = *(int **)((int)puVar20 - 0x164);
    if (piVar17[10] == 0) goto LAB_001f06aa;
    piVar23 = *(int **)((int)puVar20 - 0x15c);
    iVar18 = Verify(piVar17,piVar23,*(int *)(piVar17[10] + 0x90) * 9 + iVar19);
    if (iVar18 != 0) {
      piVar5 = (int *)AudioManager::GetInstance(0,0);
      piVar25 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar5 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar5,*(undefined4 *)(*(int *)(*piVar25 + 0x50) + 0x14),0);
      if (piVar17[10] == 0) goto LAB_001f06aa;
      SetSelectForStorage(piVar17,*(int *)(piVar17[10] + 0x90) * 9 + iVar19);
      piVar5 = (int *)piVar17[0xf];
      if (piVar5 == (int *)0x0) goto LAB_001f06aa;
      piVar22 = piVar5;
      if ((int *)piVar5[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar22 = (int *)piVar17[0xf];
      }
      piVar25 = (int *)piVar17[10];
      if (piVar25 == (int *)0x0) goto LAB_001f06aa;
      piVar11 = (int *)piVar17[0x10];
      if (piVar11 == (int *)0x0 || piVar22 == (int *)0x0) goto LAB_001f06aa;
      uVar24 = piVar5[(int)(piVar23 + 1)];
      iVar6 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
      piVar5 = (int *)(uint)*(byte *)((int)piVar11 +
                                     iVar19 * iVar6 + iVar6 * piVar25[0x24] * 9 + 0x10);
      if ((int *)piVar22[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar25 = (int *)piVar17[10];
        piVar11 = (int *)piVar17[0x10];
      }
      piVar22[*(int *)((int)puVar20 - 0x15c) + 4] = (int)piVar5;
      if (piVar25 == (int *)0x0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
      piVar25 = (int *)piVar25[0x24];
      iVar6 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
      piVar23 = (int *)(iVar19 * iVar6 + (int)piVar11);
      if (uVar24 == *(byte *)((int)piVar23 + iVar6 * (int)piVar25 * 9 + 0x10)) {
        iVar6 = *(int *)(*piVar11 + 0x80) * ((int)piVar25 * *(int *)(piVar11[2] + 8) * 9 + 1);
        *(char *)((int)piVar23 + iVar6 + 0x10) = *(char *)((int)piVar23 + iVar6 + 0x10) + '\x01';
        piVar5 = (int *)piVar17[0xf];
        if (piVar5 == (int *)0x0) goto LAB_001f06aa;
        piVar25 = *(int **)((int)puVar20 - 0x15c);
        if ((int *)piVar5[3] <= piVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar23 = piVar17;
        }
        piVar5[(int)(piVar25 + 1)] = 0;
        iVar18 = piVar17[10];
        if (iVar18 == 0) goto LAB_001f06aa;
        piVar22 = piVar17;
        if (piVar17[0x10] == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum(piVar22,*(int *)(iVar18 + 0x90) * 9 + iVar19);
        piVar17 = piVar22;
      }
      else {
        iVar6 = GetStorageIDExist(piVar17,uVar24);
        iVar18 = piVar17[10];
        if (iVar18 != 0) {
          piVar25 = (int *)piVar17[0x10];
          piVar22 = piVar17;
        }
        piVar5 = piVar17;
        if (iVar18 == 0 || piVar25 == (int *)0x0) goto LAB_001f06aa;
        piVar11 = piVar25 + 4;
        piVar23 = *(int **)(iVar18 + 0x90);
        iVar27 = *(int *)(*piVar25 + 0x80);
        iVar7 = *(int *)(piVar25[2] + 8);
        iVar14 = iVar7 * iVar27;
        piVar5 = (int *)(iVar14 * (int)piVar23 * 9);
        iVar18 = (int)piVar11 + (int)piVar5;
        piVar17 = piVar22;
        if ((*(char *)(iVar18 + iVar19 * iVar14) == '\0') ||
           (iVar18 = (int)piVar25 + iVar19 * iVar14 + iVar27 * ((int)piVar23 * iVar7 * 9 + 1),
           *(char *)(iVar18 + 0x10) == '\x01')) {
          if (iVar6 == -1) {
            *(char *)((int)(iVar19 * iVar14 + (int)piVar5) + (int)piVar25 + 0x10) = (char)uVar24;
            iVar6 = piVar22[10];
            if (iVar6 == 0) goto LAB_001f06aa;
            piVar25 = (int *)piVar22[0x10];
            bVar28 = piVar25 == (int *)0x0;
            if (!bVar28) {
              iVar18 = (int)piVar25 +
                       iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
                       *(int *)(*piVar25 + 0x80) *
                       (*(int *)(piVar25[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1);
              iVar6 = 1;
            }
            piVar25 = (int *)0x0;
            if (!bVar28) {
              *(char *)(iVar18 + 0x10) = (char)iVar6;
              piVar25 = (int *)piVar22[10];
            }
            if (bVar28 || piVar25 == (int *)0x0) goto LAB_001f06aa;
            piVar11 = (int *)piVar22[0x10];
            if (piVar11 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar27 = (iVar7 * iVar6 + 1) * iVar27;
            *(char *)((int)piVar11 + iVar27) = (char)*(int *)((int)piVar11 + iVar27) + '\x01';
            if (piVar22[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar22,iVar6);
            iVar6 = piVar22[10];
            piVar17 = piVar25;
            piVar11 = extraout_r1;
            if (iVar6 != 0) {
              piVar11 = (int *)piVar22[0x10];
              piVar17 = piVar22;
            }
            piVar5 = piVar22;
            piVar25 = piVar17;
            if (iVar6 == 0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
            iVar18 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
            iVar6 = iVar19 * iVar18 + iVar18 * *(int *)(iVar6 + 0x90) * 9;
            if (*(char *)((int)piVar11 + iVar6 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar11 + iVar6 + 0x10) = 0;
            iVar6 = piVar17[10];
            if (iVar6 != 0) {
              piVar25 = (int *)piVar17[0x10];
            }
            if (iVar6 == 0 || piVar25 == (int *)0x0) goto LAB_001f06aa;
            piVar11 = (int *)0x0;
            *(undefined1 *)
             ((int)piVar25 +
             iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
             *(int *)(*piVar25 + 0x80) * (*(int *)(piVar25[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1)
             + 0x10) = 0;
            piVar25 = (int *)piVar17[10];
            if (piVar25 != (int *)0x0) {
              piVar11 = (int *)piVar17[0x10];
            }
            if (piVar25 == (int *)0x0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar6 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
          SetStorageTexture(piVar17,piVar25[0x24] * 9 + iVar19,
                            *(undefined1 *)
                             ((int)piVar11 + iVar19 * iVar6 + iVar6 * piVar25[0x24] * 9 + 0x10));
        }
        else if (1 < *(byte *)(iVar18 + 0x10)) {
          piVar25 = piVar22;
          if (iVar6 == -1) {
            iVar6 = GetStorageIDAvailable(piVar22,(int)piVar23 * 9 + iVar19);
            piVar17 = (int *)piVar22[0x10];
            piVar5 = piVar22;
            if (piVar17 == (int *)0x0) goto LAB_001f06aa;
            iVar18 = iVar6 * *(int *)(*piVar17 + 0x80);
            *(char *)((int)piVar17 + iVar18 * *(int *)(piVar17[2] + 8) + 0x10) = (char)uVar24;
            piVar17 = (int *)piVar22[0x10];
            bVar28 = piVar17 == (int *)0x0;
            if (!bVar28) {
              piVar17 = (int *)((iVar6 * *(int *)(piVar17[2] + 8) + 1) * *(int *)(*piVar17 + 0x80) +
                               (int)piVar17);
              iVar18 = 1;
            }
            if (!bVar28) {
              *(char *)(piVar17 + 4) = (char)iVar18;
              piVar17 = (int *)piVar22[0x10];
            }
            if (bVar28 || piVar17 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture(piVar22,iVar6,
                              *(undefined1 *)
                               ((int)piVar17 +
                               iVar6 * *(int *)(*piVar17 + 0x80) * *(int *)(piVar17[2] + 8) + 0x10))
            ;
          }
          else {
            iVar27 = (iVar7 * iVar6 + 1) * iVar27;
            *(char *)((int)piVar11 + iVar27) = (char)*(int *)((int)piVar11 + iVar27) + '\x01';
            if (piVar22[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar22,iVar6);
          }
          iVar6 = piVar22[10];
          if (iVar6 != 0) {
            piVar25 = (int *)piVar22[0x10];
          }
          piVar5 = piVar22;
          if (iVar6 != 0 && piVar25 != (int *)0x0) {
            iVar18 = iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
                     *(int *)(*piVar25 + 0x80) *
                     (*(int *)(piVar25[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1);
            iVar6 = *(byte *)((int)piVar25 + iVar18 + 0x10) + 0xff;
            *(char *)((int)piVar25 + iVar18 + 0x10) = (char)iVar6;
            iVar18 = piVar22[10];
            if (iVar18 != 0) {
              iVar6 = piVar22[0x10];
            }
            if (iVar18 != 0 && iVar6 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      iVar6 = piVar17[0xf];
      piVar5 = (int *)0x0;
      piVar25 = piVar17;
      if (iVar6 != 0) {
        uVar24 = *(uint *)((int)puVar20 - 0x15c);
        if (*(uint *)(iVar6 + 0xc) <= uVar24) {
          func_0x00e89b48(piVar17);
          func_0x00e89944();
        }
        piVar3 = (int *)SetPackageTexture(piVar17,uVar24,*(undefined4 *)(iVar6 + uVar24 * 4 + 0x10))
        ;
        return piVar3;
      }
      goto LAB_001f06aa;
    }
    piVar5 = piVar17;
    if (piVar17[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar20 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
    goto code_r0x001f0136;
  }
  iVar19 = iVar19 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar20 + -1,0x1f,iVar6);
  piVar23 = *(int **)((int)puVar20 - 0x15c);
  iVar19 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar23);
  piVar5 = piVar17;
  if (iVar19 != 0) {
    piVar5 = *(int **)(iVar19 + 0xc);
    func_0x00e97d5c(puVar20 + -1,0x1f,iVar6);
    uVar32 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar23);
    iVar6 = (int)((ulonglong)uVar32 >> 0x20);
    iVar19 = (int)uVar32;
    if (iVar19 != 0) {
      iVar6 = *(int *)(iVar19 + 0x14);
    }
    if (iVar19 != 0 && iVar6 != 0) {
      UIImage::get_Rect(puVar20 + -0x19,iVar6,0);
      piVar23 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        uVar15 = *(undefined4 *)(puVar20 + -0x19);
        uVar16 = *(undefined4 *)((int)puVar20 - 0xc4);
        uVar9 = *(undefined4 *)(puVar20 + -0x18);
        uVar4 = *(undefined4 *)((int)puVar20 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar20 + -0x34) = uVar4;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        piVar8 = (int *)UIImage::set_Rect(piVar5,uVar15,uVar16,uVar9);
LAB_001f0204:
        return piVar8;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar20 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar20 + -0x35) = piVar3;
  *(int **)((int)puVar20 - 0x1ac) = piVar25;
  *(int **)(puVar20 + -0x36) = piVar23;
  *(int **)((int)puVar20 - 0x1b4) = piVar5;
  if (cRam0141e420 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141e420 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  puVar12 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar12 = 0x3020100;
  puVar12[1] = 0x7060504;
  puVar12[2] = 0xb0a0908;
  puVar12[3] = 0xf0e0d0c;
  puVar12[4] = 0x13121110;
  puVar12[5] = 0x17161514;
  puVar12[6] = 0x1b1a1918;
  puVar12[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar12 + 8) = 0x20;
  func_0x00e87108(uVar4);
  iVar6 = func_0x00e860a0(uVar4,1);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = iVar6;
    piVar3 = *(int **)(*(int *)puVar2 + 0x50);
    piVar3[10] = 0x2010100;
    piVar3[0xb] = 0x3020100;
    *(undefined2 *)(piVar3 + 0xc) = 0xa09;
    return piVar3;
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar20 - 0x1bcU) = (int)(puVar20 + -0x35);
  if (*(int *)(iVar6 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar20 - 0x1c4,0x1f);
    piVar3 = (int *)(*(code *)**(undefined4 **)(puVar20 + -0x38))
                              (*(undefined4 *)((int)puVar20 - 0x1c4));
    return piVar3;
  }
  uVar32 = func_0x00e899f0(iVar6,0);
  iVar6 = (int)((ulonglong)uVar32 >> 0x20);
  *(undefined4 *)(puVar20 + -0x39) = 0x8927f;
  *(int **)((int)puVar20 - 0x1cc) = (int *)((int)puVar20 - 0x1bcU);
  *(undefined4 *)(puVar20 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar20 - 0x1d4) = 0;
  if ((iVar6 != 0) &&
     (UIMarquee.UINumIcon::SetParentEx(iVar6,(int)uVar32), *(int *)((int)uVar32 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar20 - 0x1dc,0x16);
    piVar3 = (int *)(*(code *)**(undefined4 **)(puVar20 + -0x3b))
                              (*(undefined4 *)((int)puVar20 - 0x1dc),iVar6);
    return piVar3;
  }
  piVar3 = (int *)func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar20 - 0x1e4) = (int)puVar20 - 0x1cc;
  *(int *)(puVar20 + -0x3d) = iVar6;
  UIControl::set_Visible(piVar3,1,0);
  uVar13 = 1;
UIControl_set_Enable:
  *(undefined1 *)((int)piVar3 + 0x21) = uVar13;
  return piVar3;
}



// bool MakePackageUI__Verify (MakePackageUI_o* __this, int32_t bagIndex, int32_t storageIndex, const MethodInfo* method);
// RVA 0x1eb270

int * MakePackageUI::Verify(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  int *piVar14;
  int *extraout_r1;
  int extraout_r1_00;
  uint uVar15;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar16;
  int *extraout_r2_02;
  int *extraout_r3;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined8 *puVar22;
  int unaff_r5;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  undefined1 *puVar26;
  int unaff_r11;
  int *extraout_r12;
  bool bVar27;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar28;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auStack_a0 [128];
  
  puVar26 = auStack_a0 + 0x98;
  piVar4 = (int *)(auStack_a0 + 0x80);
  iVar19 = *(int *)(param_1 + 0x3c);
  iVar20 = 0;
  if (iVar19 != 0) {
    if (*(uint *)(iVar19 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar19 + param_2 * 4 + 0x10) < 1) {
      return (int *)0x1;
    }
    iVar20 = *(int *)(param_1 + 0x3c);
    if (iVar20 != 0) {
      if (*(uint *)(iVar20 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (0x4f < *(int *)(iVar20 + param_2 * 4 + 0x10)) {
        return (int *)0x1;
      }
      unaff_r5 = *(int *)(param_1 + 0x3c);
      if (unaff_r5 != 0) {
        unaff_r11 = 0;
        iVar20 = 4;
        do {
          param_2 = iVar20 - 4;
          if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)param_2) {
            if (unaff_r11 != 1) {
              return (int *)0x1;
            }
            piVar5 = *(int **)(param_1 + 0x40);
            if (piVar5 != (int *)0x0) {
              bVar1 = *(byte *)((int)piVar5 +
                               *(int *)(*piVar5 + 0x80) * param_3 * *(int *)(piVar5[2] + 8) + 0x10);
              if (bVar1 == 0) {
                return (int *)0x0;
              }
              return (int *)(uint)(bVar1 < 0x51);
            }
            break;
          }
          if (*(uint *)(unaff_r5 + 0xc) <= param_2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (0 < *(int *)(unaff_r5 + iVar20 * 4)) {
            iVar19 = *(int *)(param_1 + 0x3c);
            unaff_r5 = 0;
            if (iVar19 == 0) break;
            if (*(uint *)(iVar19 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar19 + iVar20 * 4) < 0x50) {
              unaff_r11 = unaff_r11 + 1;
            }
          }
          unaff_r5 = *(int *)(param_1 + 0x3c);
          iVar20 = iVar20 + 1;
        } while (unaff_r5 != 0);
      }
    }
  }
  iVar19 = 0x1ef34d;
  uVar30 = func_0x00e899f0();
  while( true ) {
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar21 = (int)uVar30;
    piVar4[-1] = iVar19;
    piVar4[-2] = (int)puVar26;
    piVar4[-3] = unaff_r5;
    piVar14 = piVar4 + -4;
    *piVar14 = iVar20;
    piVar5 = piVar4 + -2;
    iVar19 = *(int *)(iVar21 + 0x24);
    iVar20 = 0;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x54);
    }
    if (iVar19 != 0 && iVar20 != 0) {
      UIControl::set_Visible(iVar20,0,0);
      iVar19 = *(int *)(iVar21 + 0x24);
      iVar20 = 0;
      if (iVar19 != 0) {
        iVar20 = *(int *)(iVar19 + 0x54);
      }
      if (iVar19 != 0 && iVar20 != 0) {
        UIControl::set_Id(iVar20,0xffffffff,0);
        iVar20 = *(int *)(iVar21 + 0x28);
        if (iVar20 != 0) {
          iVar21 = *piVar14;
          iVar19 = piVar4[-3];
          piVar4[-1] = piVar4[-1];
          piVar4[-2] = piVar4[-2];
          piVar4[-3] = param_2;
          piVar4[-4] = iVar19;
          piVar4[-5] = iVar21;
          UISliderStorage::ClearSelected(iVar20,iVar7,0);
          if (*(int *)(iVar20 + 0x84) != 0) {
            func_0x00e97d5c(piVar4 + -7,0x1f);
            iVar19 = iVar7 / 9;
            iVar21 = (**(code **)piVar4[-6])(piVar4[-7],iVar19);
            if (iVar21 != 0) {
              iVar3 = *(int *)(iVar21 + 0x3c);
              iVar21 = 0;
              if (iVar3 != 0) {
                iVar21 = *(int *)(iVar3 + 0x54);
              }
              if ((iVar3 != 0 && iVar21 != 0) &&
                 (UIControl::set_Visible(iVar21,1,0), *(int *)(iVar20 + 0x84) != 0)) {
                func_0x00e97d5c(piVar4 + -7,0x1f);
                iVar20 = (**(code **)piVar4[-6])(piVar4[-7],iVar19);
                if (iVar20 != 0) {
                  iVar21 = *(int *)(iVar20 + 0x3c);
                  iVar20 = 0;
                  if (iVar21 != 0) {
                    iVar20 = *(int *)(iVar21 + 0x54);
                  }
                  if (iVar21 != 0 && iVar20 != 0) {
                    piVar4 = (int *)UIControl::set_Id(iVar20,iVar7 % 9,0);
                    return piVar4;
                  }
                }
              }
            }
          }
          piVar5 = (int *)func_0x00e899f0();
          piVar4[-8] = 0x9c757;
          piVar4[-9] = (int)(piVar4 + -2);
          piVar14 = piVar4 + -10;
          *piVar14 = iVar19;
          piVar4[-0xb] = iVar7;
          if (cRam0141c7cc == '\x01') {
            uVar6 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar6 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar6;
            cRam0141c7cc = '\x01';
          }
          iVar20 = func_0x00e919f4(uVar6);
          UIScroller::_ctor();
          piVar5[0xf] = iVar20;
          piVar4[-8] = piVar4[-8];
          piVar4[-9] = piVar4[-9];
          *piVar14 = *piVar14;
          piVar4[-0xb] = piVar4[-0xb];
          if (cRam0141c68c == '\x01') {
            uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar6 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar6;
            cRam0141c68c = '\x01';
          }
          iVar20 = func_0x00e919f4(uVar6);
          System.Collections.ArrayList::_ctor(iVar20,0);
          piVar5[0xd] = iVar20;
          UIControl::_ctor(piVar5,0);
          UIControl::set_Visible(piVar5,0,0);
          uVar13 = 0;
          goto UIControl_set_Enable;
        }
      }
    }
    iVar20 = 0x1ef395;
    uVar31 = func_0x00e899f0();
    while( true ) {
      iVar21 = (int)((ulonglong)uVar31 >> 0x20);
      iVar19 = (int)uVar31;
      piVar14[-1] = iVar20;
      piVar14[-2] = (int)piVar5;
      piVar14[-3] = (int)uVar30;
      piVar14[-4] = (int)((ulonglong)uVar30 >> 0x20);
      piVar14[-5] = unaff_r11;
      piVar14[-6] = param_1;
      if (*(int *)(iVar19 + 0x28) != 0) {
        UISliderStorage::ClearSelected(*(int *)(iVar19 + 0x28),0);
        iVar7 = *(int *)(iVar19 + 0x24);
        iVar20 = 0;
        if (iVar7 != 0) {
          iVar20 = *(int *)(iVar7 + 0x54);
        }
        if (iVar7 != 0 && iVar20 != 0) {
          UIControl::set_Visible(iVar20,1,0);
          iVar7 = *(int *)(iVar19 + 0x24);
          iVar20 = 0;
          if (iVar7 != 0) {
            iVar20 = *(int *)(iVar7 + 0x54);
          }
          if (iVar7 != 0 && iVar20 != 0) {
            UIControl::set_Id(iVar20,iVar21,0);
            iVar20 = *(int *)(iVar19 + 0x24);
            if (iVar20 != 0) {
              iVar19 = *(int *)(iVar20 + 0x54);
              iVar20 = UIDragGrid::GetElements(iVar20,0);
              if (iVar20 != 0) {
                func_0x00e97d5c(piVar14 + -8,0x1f);
                uVar30 = (**(code **)piVar14[-7])(piVar14[-8],iVar21);
                iVar20 = (int)((ulonglong)uVar30 >> 0x20);
                iVar7 = (int)uVar30;
                if (iVar7 != 0) {
                  iVar20 = *(int *)(iVar7 + 0x14);
                }
                if (iVar7 != 0 && iVar20 != 0) {
                  unaff_r11 = 0;
                  UIImage::get_Rect(piVar14 + -0xc,iVar20,0);
                  if (iVar19 != 0) {
                    piVar14[-0xe] = piVar14[-9];
                    piVar14[-0xd] = 0;
                    piVar4 = (int *)UIImage::set_Rect(iVar19,piVar14[-0xc],piVar14[-0xb],
                                                      piVar14[-10]);
                    return piVar4;
                  }
                }
              }
            }
          }
        }
      }
      uVar30 = func_0x00e899f0();
      piVar4 = (int *)((ulonglong)uVar30 >> 0x20);
      piVar23 = (int *)uVar30;
      piVar14[-0xf] = 0x1ef42f;
      piVar14[-0x10] = (int)(piVar14 + -2);
      piVar14[-0x11] = param_2;
      piVar14[-0x12] = iVar19;
      piVar14[-0x13] = iVar21;
      piVar5 = piVar14 + -0x10;
      piVar14[-0x14] = unaff_r11;
      piVar14[-0x15] = param_1;
      piVar14[-0x16] = param_3;
      puVar22 = (undefined8 *)((uint)(piVar14 + -0x20) & 0xfffffff0);
      *puVar22 = unaff_d8;
      puVar22[1] = unaff_d9;
      puVar22[2] = unaff_d10;
      puVar22[3] = unaff_d11;
      puVar22[4] = unaff_d12;
      iVar20 = extraout_r2;
      uVar6 = extraout_s1;
      if (cRam0141e41c == '\0') {
        uVar6 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
        uVar6 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
        cRam0141e41c = '\x01';
        iVar20 = extraout_r2_00;
        uVar6 = extraout_s1_00;
      }
      uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)((int)puVar22 - 0x1c) = 0;
      piVar25 = (int *)(puVar22 + -3);
      *(undefined4 *)((int)puVar22 - 0x34) = 0;
      piVar11 = (int *)(puVar22 + -6);
      *(undefined4 *)(puVar22 + -4) = 0;
      piVar24 = (int *)(puVar22 + -0xb);
      *(undefined4 *)(puVar22 + -7) = 0;
      *piVar25 = 0;
      *(undefined4 *)((int)puVar22 - 0x14) = uVar16;
      *(undefined4 *)(puVar22 + -2) = uVar17;
      *(undefined4 *)((int)puVar22 - 0xc) = uVar9;
      *(undefined4 *)(puVar22 + -9) = 0;
      *(undefined4 *)((int)puVar22 - 0x44) = uVar16;
      *(undefined4 *)(puVar22 + -8) = uVar17;
      *(undefined4 *)((int)puVar22 - 0x3c) = uVar9;
      *(undefined4 *)(puVar22 + -0xd) = 0;
      *(undefined4 *)((int)puVar22 - 100) = uVar16;
      *(undefined4 *)(puVar22 + -0xc) = uVar17;
      *(undefined4 *)((int)puVar22 - 0x5c) = uVar9;
      *(undefined4 *)(puVar22 + -0xf) = 0;
      *(undefined4 *)((int)puVar22 - 0x74) = uVar16;
      *(undefined4 *)(puVar22 + -0xe) = uVar17;
      *(undefined4 *)((int)puVar22 - 0x6c) = uVar9;
      *(undefined4 *)(puVar22 + -0x11) = 0;
      *(undefined4 *)((int)puVar22 - 0x84) = uVar16;
      *(undefined4 *)(puVar22 + -0x10) = uVar17;
      *(undefined4 *)((int)puVar22 - 0x7c) = uVar9;
      *piVar11 = 0;
      *(undefined4 *)((int)puVar22 - 0x2c) = uVar16;
      *(undefined4 *)(puVar22 + -5) = uVar17;
      *(undefined4 *)((int)puVar22 - 0x24) = uVar9;
      *piVar24 = 0;
      *(undefined4 *)((int)puVar22 - 0x54) = uVar16;
      *(undefined4 *)(puVar22 + -10) = uVar17;
      *(undefined4 *)((int)puVar22 - 0x4c) = uVar9;
      *(undefined4 *)(puVar22 + -0x13) = 0;
      *(undefined4 *)((int)puVar22 - 0x94) = uVar16;
      *(undefined4 *)(puVar22 + -0x12) = uVar17;
      *(undefined4 *)((int)puVar22 - 0x8c) = uVar9;
      puVar2 = PTR_DAT_0127e7f0;
      if (piVar4 == (int *)piVar23[4]) {
        iVar20 = piVar23[2];
        if (iVar20 != 0) goto code_r0x001ef574;
        goto LAB_001f06aa;
      }
      piVar8 = (int *)piVar23[9];
      uVar30 = CONCAT44(extraout_r3,extraout_r3);
      if (piVar4 != piVar8) break;
      switch(extraout_r2) {
      case 0:
        iVar20 = piVar23[0xf];
        piVar24 = (int *)0x0;
        if (iVar20 == 0) goto LAB_001f06aa;
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar4 = (int *)uVar30;
        if (*(int **)(iVar20 + 0xc) <= piVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar25 = piVar23;
        }
        SetCursorTexture(piVar23,*(undefined4 *)(iVar20 + (int)piVar4 * 4 + 0x10));
        piVar24 = piVar23;
        if (piVar23[0xb] == 0) goto LAB_001f06aa;
        UIControl::set_Visible(piVar23[0xb],0,0);
        break;
      case 1:
        piVar25 = piVar23;
        if (piVar8 == (int *)0x0) goto LAB_001f06aa;
        iVar20 = UIDragGrid::GetElements(piVar8,0);
        if (iVar20 == 0) goto LAB_001f06aa;
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar4 = (int *)piVar23[0xb];
        func_0x00e97d5c(puVar22 + -1,0x1f);
        uVar31 = (*(code *)**(undefined4 **)((int)puVar22 - 4))
                           (*(undefined4 *)(puVar22 + -1),(int *)uVar30);
        iVar20 = (int)((ulonglong)uVar31 >> 0x20);
        iVar19 = (int)uVar31;
        if (iVar19 != 0) {
          iVar20 = *(int *)(iVar19 + 0xc);
        }
        piVar24 = (int *)uVar30;
        if (iVar19 == 0 || iVar20 == 0) goto LAB_001f06aa;
        piVar24 = (int *)0x0;
        UIImage::get_Rect(puVar22 + -0x1b,iVar20,0);
        if (piVar4 == (int *)0x0) goto LAB_001f06aa;
        uVar6 = *(undefined4 *)(puVar22 + -0x1b);
        uVar16 = *(undefined4 *)((int)puVar22 - 0xd4);
        uVar17 = *(undefined4 *)(puVar22 + -0x1a);
        *(undefined4 *)(puVar22 + -0x34) = *(undefined4 *)((int)puVar22 - 0xcc);
        *(undefined4 *)((int)puVar22 - 0x19c) = 0;
        UIImage::set_Rect(piVar4,uVar6,uVar16,uVar17);
        iVar20 = piVar23[0xb];
        if (iVar20 != 0) goto code_r0x001eff16;
        goto LAB_001f06aa;
      case 2:
        piVar14 = (int *)piVar23[0xb];
        if (piVar14 == (int *)0x0) goto LAB_001f06aa;
        goto code_r0x001eff2a;
      case 3:
        piVar25 = (int *)piVar23[0xf];
        if (piVar25 == (int *)0x0) goto LAB_001f06aa;
        uVar31 = FPToFixed(CONCAT44(uVar6,piVar14[-0xe]),0,0,3,0x20);
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar4 = (int *)uVar31;
        piVar24 = (int *)uVar30;
        piVar11 = piVar25;
        if ((int *)piVar25[3] <= piVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          if ((int *)piVar23[0xf] == (int *)0x0) goto LAB_001f06aa;
          piVar11 = (int *)piVar23[0xf];
        }
        piVar8 = (int *)piVar11[3];
        uVar15 = piVar25[(int)(piVar24 + 1)];
        if (piVar8 <= piVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar8 = (int *)piVar11[3];
        }
        if (piVar8 <= piVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar11[(int)(piVar24 + 1)] = piVar11[(int)(piVar4 + 1)];
        piVar25 = (int *)piVar23[0xf];
        if (piVar25 == (int *)0x0) goto LAB_001f06aa;
        if ((int *)piVar25[3] <= piVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar25[(int)(piVar4 + 1)] = uVar15 & 0xff;
        if (piVar23[9] == 0) goto LAB_001f06aa;
        UIDragGrid::GetElements(piVar23[9],0);
        piVar25 = (int *)piVar23[0xf];
        if (piVar25 == (int *)0x0) goto LAB_001f06aa;
        if ((int *)piVar25[3] <= piVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        SetPackageTexture(piVar23,piVar24,piVar25[(int)(piVar24 + 1)]);
        iVar20 = piVar23[0xf];
        piVar24 = (int *)0x0;
        if (iVar20 == 0) goto LAB_001f06aa;
        if (*(int **)(iVar20 + 0xc) <= piVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        SetPackageTexture(piVar23,piVar4,*(undefined4 *)(iVar20 + (int)piVar4 * 4 + 0x10));
        break;
      case 4:
        if (piVar8 == (int *)0x0) goto LAB_001f06aa;
        iVar20 = UIDragGrid::GetElements(piVar8,0);
        if (iVar20 == 0) goto LAB_001f06aa;
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar4 = (int *)uVar30;
        func_0x00e97d5c(puVar22 + -1,0x1f,iVar20);
        uVar30 = (*(code *)**(undefined4 **)((int)puVar22 - 4))
                           (*(undefined4 *)(puVar22 + -1),piVar4);
        iVar19 = (int)((ulonglong)uVar30 >> 0x20);
        iVar21 = (int)uVar30;
        if (iVar21 != 0) {
          *(int **)((int)puVar22 - 0x15c) = piVar4;
          iVar19 = *(int *)(iVar21 + 0xc);
        }
        if (iVar21 == 0 || iVar19 == 0) goto LAB_001f06aa;
        UIImage::get_Rect(puVar22 + -0x15,iVar19,0);
        uVar6 = *(undefined4 *)((int)puVar22 - 0xa4);
        uVar16 = *(undefined4 *)(puVar22 + -0x14);
        uVar17 = *(undefined4 *)((int)puVar22 - 0x9c);
        *piVar25 = *(int *)(puVar22 + -0x15);
        *(undefined4 *)((int)puVar22 - 0x14) = uVar6;
        *(undefined4 *)(puVar22 + -2) = uVar16;
        *(undefined4 *)((int)puVar22 - 0xc) = uVar17;
        uVar6 = UnityEngine.Rect::get_x(piVar25,0);
        uVar16 = UnityEngine.Rect::get_width(piVar25,0);
        piVar4 = (int *)UnityEngine.Rect::get_y(piVar25,0);
        uVar17 = UnityEngine.Rect::get_height(piVar25,0);
        uVar30 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
        uVar31 = FloatVectorMult(CONCAT44(uVar17,uVar17),0x3f0000003f000000,2,0x20);
        uVar30 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar30,2);
        uVar31 = FloatVectorAdd(CONCAT44(piVar4,piVar4),uVar31,2);
        UnityEngine.Vector2::_ctor(puVar22 + -4,(int)uVar30,(int)uVar31,0);
        iVar21 = piVar23[10];
        iVar19 = extraout_r2_01;
        if (iVar21 != 0) {
          *(int **)((int)puVar22 - 0x164) = piVar23;
          iVar19 = *(int *)(iVar21 + 0x84);
        }
        if (iVar21 == 0 || iVar19 == 0) goto LAB_001f06aa;
        piVar4 = *(int **)(iVar21 + 0x90);
        func_0x00e97d5c(puVar22 + -1,0x1f);
        iVar21 = (*(code *)**(undefined4 **)((int)puVar22 - 4))
                           (*(undefined4 *)(puVar22 + -1),piVar4);
        iVar19 = 0;
        if (iVar21 != 0) {
          iVar19 = *(int *)(iVar21 + 0x3c);
        }
        if (iVar21 == 0 || iVar19 == 0) goto LAB_001f06aa;
        piVar4 = (int *)UIDragGrid::GetElements(iVar19,0);
        if (piVar4 == (int *)0x0) goto code_r0x001f06ae;
        piVar25 = (int *)(puVar22 + -1);
        iVar19 = 0;
        goto code_r0x001ef820;
      default:
        goto LAB_001f0204;
      }
      uVar31 = CONCAT44(piVar4,piVar23);
      unaff_d8 = *puVar22;
      unaff_d9 = puVar22[1];
      unaff_d10 = puVar22[2];
      unaff_d11 = puVar22[3];
      unaff_d12 = puVar22[4];
      param_3 = piVar14[-0x16];
      param_1 = piVar14[-0x15];
      unaff_r11 = piVar14[-0x14];
      uVar30 = CONCAT44(piVar14[-0x13],piVar14[-0x12]);
      param_2 = piVar14[-0x11];
      piVar5 = (int *)*piVar5;
      iVar20 = piVar14[-0xf];
      piVar14 = piVar14 + -0xe;
    }
    piVar8 = (int *)piVar23[10];
    if (piVar4 != piVar8) break;
    switch(extraout_r2) {
    case 1:
      piVar24 = (int *)piVar23[0xc];
      if (piVar24 != (int *)0x0) {
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar4 = (int *)piVar23[0xd];
        piVar25 = (int *)uVar30;
        if ((int *)piVar24[3] <= piVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar24[(int)(piVar25 + 1)] != 0) {
          UIImage::get_Rect(puVar22 + -0x2b,piVar24[(int)(piVar25 + 1)],0);
          piVar24 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            uVar16 = *(undefined4 *)(puVar22 + -0x2b);
            uVar17 = *(undefined4 *)((int)puVar22 - 0x154);
            uVar9 = *(undefined4 *)(puVar22 + -0x2a);
            uVar6 = *(undefined4 *)((int)puVar22 - 0x14c);
            goto code_r0x001f01fa;
          }
        }
      }
      goto LAB_001f06aa;
    case 2:
      piVar11 = (int *)piVar23[0x10];
      if (piVar11 != (int *)0x0) {
        uVar31 = FPToFixed(CONCAT44(uVar6,piVar14[-0xe]),0,0,3,0x20);
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar8 = piVar11 + 4;
        iVar21 = *(int *)(*piVar11 + 0x80);
        piVar4 = (int *)uVar31;
        piVar24 = (int *)uVar30;
        iVar20 = *(int *)(piVar11[2] + 8) * (int)piVar24;
        uVar15 = iVar20 * iVar21;
        piVar25 = (int *)(iVar21 * (iVar20 + 1));
        iVar20 = *(int *)((int)piVar8 + uVar15);
        iVar19 = *(int *)((int)piVar8 + (int)piVar25);
        *(char *)((int)piVar8 + uVar15) =
             (char)*(int *)((int)piVar8 + iVar21 * (int)piVar4 * *(int *)(piVar11[2] + 8));
        piVar11 = (int *)piVar23[0x10];
        bVar27 = piVar11 != (int *)0x0;
        if (bVar27) {
          piVar25 = (int *)(*(int *)(*piVar11 + 0x80) * (*(int *)(piVar11[2] + 8) * (int)piVar4 + 1)
                           );
          piVar8 = (int *)(((int)piVar24 * *(int *)(piVar11[2] + 8) + 1) * *(int *)(*piVar11 + 0x80)
                          );
          piVar11 = piVar11 + 4;
          uVar15 = (uint)*(byte *)((int)piVar11 + (int)piVar25);
        }
        if (bVar27) {
          *(char *)((int)piVar11 + (int)piVar8) = (char)uVar15;
          piVar11 = (int *)piVar23[0x10];
        }
        if (bVar27 && piVar11 != (int *)0x0) {
          piVar11 = (int *)((int)piVar4 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) +
                           (int)piVar11);
          *(char *)(piVar11 + 4) = (char)iVar20;
          piVar8 = (int *)piVar23[0x10];
          if (piVar8 != (int *)0x0) {
            *(char *)((int)piVar8 +
                     ((int)piVar4 * *(int *)(piVar8[2] + 8) + 1) * *(int *)(*piVar8 + 0x80) + 0x10)
                 = (char)iVar19;
            piVar11 = (int *)piVar23[0x10];
          }
          if (piVar8 != (int *)0x0 && piVar11 != (int *)0x0) {
            SetStorageTexture(piVar23,piVar24,
                              *(undefined1 *)
                               ((int)piVar11 +
                               (int)piVar24 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) +
                               0x10));
            piVar11 = (int *)piVar23[0x10];
            piVar25 = piVar23;
            if (piVar11 != (int *)0x0) {
              SetStorageTexture(piVar23,piVar4,
                                *(undefined1 *)
                                 ((int)piVar11 +
                                 (int)piVar4 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8)
                                 + 0x10));
              if (piVar23[0x10] != 0) {
                SetStorageNum(piVar23,piVar24);
                piVar24 = piVar23;
                if (piVar23[0x10] != 0) {
                  SetStorageNum(piVar23,piVar4);
                  goto code_r0x001eff86;
                }
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case 3:
      if (piVar8 != (int *)0x0) {
        *(int **)((int)puVar22 - 0x164) = piVar23;
        iVar20 = piVar8[0x21];
      }
      if (piVar8 != (int *)0x0 && iVar20 != 0) {
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        iVar21 = (int)uVar30;
        func_0x00e97d5c(puVar22 + -1,0x1f);
        piVar25 = (int *)(iVar21 / 9 + (iVar21 >> 0x1f));
        piVar4 = (int *)((int)piVar25 - (iVar21 >> 0x1f));
        iVar19 = (*(code *)**(undefined4 **)((int)puVar22 - 4))
                           (*(undefined4 *)(puVar22 + -1),piVar4);
        iVar20 = 0;
        if (iVar19 != 0) {
          iVar20 = *(int *)(iVar19 + 0x3c);
        }
        if (iVar19 != 0 && iVar20 != 0) {
          iVar20 = UIDragGrid::GetElements(iVar20,0);
          if (iVar20 != 0) {
            *(int *)(puVar22 + -0x2d) = iVar20;
            func_0x00e97d5c(puVar22 + -1,0x1f);
            puVar12 = *(undefined4 **)((int)puVar22 - 4);
            uVar6 = *(undefined4 *)(puVar22 + -1);
            *(int *)((int)puVar22 - 0x16c) = iVar21 + (int)piVar4 * -9;
            uVar30 = (*(code *)*puVar12)(uVar6);
            iVar20 = (int)((ulonglong)uVar30 >> 0x20);
            iVar19 = (int)uVar30;
            if (iVar19 != 0) {
              iVar20 = *(int *)(iVar19 + 0xc);
            }
            if (iVar19 != 0 && iVar20 != 0) {
              UIImage::get_Rect(puVar22 + -0x1d,iVar20,0);
              uVar6 = *(undefined4 *)((int)puVar22 - 0xe4);
              uVar16 = *(undefined4 *)(puVar22 + -0x1c);
              uVar17 = *(undefined4 *)((int)puVar22 - 0xdc);
              *piVar11 = *(int *)(puVar22 + -0x1d);
              *(undefined4 *)((int)puVar22 - 0x2c) = uVar6;
              *(undefined4 *)(puVar22 + -5) = uVar16;
              *(undefined4 *)((int)puVar22 - 0x24) = uVar17;
              piVar4 = (int *)UnityEngine.Rect::get_x(piVar11,0);
              uVar6 = UnityEngine.Rect::get_width(piVar11,0);
              piVar24 = (int *)UnityEngine.Rect::get_y(piVar11,0);
              uVar16 = UnityEngine.Rect::get_height(piVar11,0);
              uVar30 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
              uVar31 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
              uVar30 = FloatVectorAdd(CONCAT44(piVar4,piVar4),uVar30,2);
              uVar31 = FloatVectorAdd(CONCAT44(piVar24,piVar24),uVar31,2);
              UnityEngine.Vector2::_ctor(puVar22 + -7,(int)uVar30,(int)uVar31,0);
              iVar20 = *(int *)(*(int *)((int)puVar22 - 0x164) + 0x24);
              if (iVar20 != 0) {
                *(int *)(puVar22 + -0x2e) = iVar21;
                piVar24 = (int *)UIDragGrid::GetElements(iVar20,0);
                if (piVar24 == (int *)0x0) goto code_r0x001f06b2;
                iVar20 = 4;
                goto code_r0x001efc44;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case 4:
      piVar14 = extraout_r3;
      if (piVar8 != (int *)0x0) {
        iVar20 = piVar8[0x21];
        piVar14 = piVar23;
      }
      if (piVar8 != (int *)0x0 && iVar20 != 0) {
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar25 = (int *)uVar30;
        func_0x00e97d5c(puVar22 + -1,0x1f);
        piVar24 = (int *)((int)piVar25 / 9);
        iVar19 = (*(code *)**(undefined4 **)((int)puVar22 - 4))
                           (*(undefined4 *)(puVar22 + -1),piVar24);
        iVar20 = 0;
        if (iVar19 != 0) {
          iVar20 = *(int *)(iVar19 + 0x3c);
        }
        if (iVar19 != 0 && iVar20 != 0) {
          iVar20 = UIDragGrid::GetElements(iVar20,0);
          if (iVar20 != 0) {
            piVar4 = (int *)piVar14[0xb];
            func_0x00e97d5c(puVar22 + -1,0x1f);
            uVar30 = (*(code *)**(undefined4 **)((int)puVar22 - 4))
                               (*(undefined4 *)(puVar22 + -1),(int)piVar25 % 9);
            iVar20 = (int)((ulonglong)uVar30 >> 0x20);
            iVar19 = (int)uVar30;
            if (iVar19 != 0) {
              iVar20 = *(int *)(iVar19 + 0xc);
            }
            if (iVar19 != 0 && iVar20 != 0) {
              piVar24 = (int *)0x0;
              UIImage::get_Rect(puVar22 + -0x29,iVar20,0);
              if (piVar4 != (int *)0x0) {
                uVar6 = *(undefined4 *)(puVar22 + -0x29);
                uVar16 = *(undefined4 *)((int)puVar22 - 0x144);
                uVar17 = *(undefined4 *)(puVar22 + -0x28);
                *(undefined4 *)(puVar22 + -0x34) = *(undefined4 *)((int)puVar22 - 0x13c);
                *(undefined4 *)((int)puVar22 - 0x19c) = 0;
                UIImage::set_Rect(piVar4,uVar6,uVar16,uVar17);
                iVar20 = piVar14[0xb];
                if (iVar20 != 0) {
code_r0x001eff16:
                  piVar4 = (int *)UIControl::set_Visible(iVar20,1,0);
                  return piVar4;
                }
                goto code_r0x001f06b6;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case 5:
      piVar14 = (int *)piVar23[0xb];
      if (piVar14 != (int *)0x0) {
code_r0x001eff2a:
        *(undefined1 *)(piVar14 + 8) = 0;
        return piVar14;
      }
      goto code_r0x001f06ba;
    case 6:
      piVar11 = (int *)piVar23[0x10];
      if (piVar11 == (int *)0x0) goto LAB_001f06aa;
      uVar30 = FPToFixed(uVar30,0,0,3,0x20);
      piVar4 = (int *)uVar30;
      SetCursorTexture(piVar23,*(undefined1 *)
                                ((int)piVar11 +
                                (int)piVar4 * *(int *)(*piVar11 + 0x80) * *(int *)(piVar11[2] + 8) +
                                0x10));
      piVar24 = piVar23;
      if (piVar23[0xb] == 0) goto LAB_001f06aa;
      UIControl::set_Visible(piVar23[0xb],0,0);
code_r0x001eff86:
      uVar30 = CONCAT44(piVar4,piVar23);
      unaff_d8 = *puVar22;
      unaff_d9 = puVar22[1];
      unaff_d10 = puVar22[2];
      unaff_d11 = puVar22[3];
      unaff_d12 = puVar22[4];
      param_3 = piVar14[-0x16];
      param_1 = piVar14[-0x15];
      unaff_r11 = piVar14[-0x14];
      iVar20 = piVar14[-0x13];
      unaff_r5 = piVar14[-0x12];
      param_2 = piVar14[-0x11];
      puVar26 = (undefined1 *)*piVar5;
      iVar19 = piVar14[-0xf];
      piVar4 = piVar14 + -0xe;
      break;
    default:
      goto LAB_001f0204;
    }
  }
  piVar8 = (int *)piVar23[5];
  if (piVar4 == piVar8) {
    switch(extraout_r2) {
    case 0:
      iVar20 = piVar23[2];
      piVar14 = (int *)0x0;
      if (iVar20 != 0) {
        piVar14 = *(int **)(iVar20 + 0x24);
      }
      if (iVar20 != 0 && piVar14 != (int *)0x0) {
        uVar13 = 0;
        goto code_r0x001f00aa;
      }
      break;
    case 1:
      iVar20 = piVar23[2];
      piVar14 = (int *)0x0;
      if (iVar20 != 0) {
        piVar14 = *(int **)(iVar20 + 0x24);
      }
      if (iVar20 != 0 && piVar14 != (int *)0x0) {
        uVar13 = 1;
code_r0x001f00aa:
        *(undefined1 *)(piVar14 + 0xb) = uVar13;
        return piVar14;
      }
      break;
    case 2:
      iVar20 = piVar23[2];
      if (iVar20 != 0) {
        *(undefined4 *)(puVar22 + -0x34) = 1;
        *(undefined4 *)((int)puVar22 - 0x19c) = 0;
        uVar6 = 4;
        goto code_r0x001ef57e;
      }
      break;
    case 3:
      iVar20 = piVar23[2];
      if (iVar20 != 0) {
code_r0x001ef574:
        *(undefined4 *)(puVar22 + -0x34) = 1;
        *(undefined4 *)((int)puVar22 - 0x19c) = 0;
        uVar6 = 3;
        goto code_r0x001ef57e;
      }
      func_0x00e899f0();
      piVar23 = extraout_r12;
    case 4:
      iVar20 = piVar23[2];
      if (iVar20 != 0) {
        *(undefined4 *)(puVar22 + -0x34) = 1;
        *(undefined4 *)((int)puVar22 - 0x19c) = 0;
        uVar6 = 8;
code_r0x001ef57e:
        piVar4 = (int *)UIStateManager::FrGoToPhase(iVar20,uVar6,0,0);
        return piVar4;
      }
      break;
    case 5:
      iVar20 = piVar23[2];
      if (iVar20 != 0) {
        *(undefined4 *)(puVar22 + -0x34) = 1;
        *(undefined4 *)((int)puVar22 - 0x19c) = 0;
        uVar6 = 0xb;
        goto code_r0x001ef57e;
      }
      break;
    default:
      goto LAB_001f0204;
    }
  }
  else {
    piVar14 = (int *)piVar23[0x1c];
    if (piVar4 != piVar14) {
      return piVar8;
    }
    if (piVar14 != (int *)0x0) {
      bVar1 = *(byte *)(piVar14 + 0x13);
      iVar20 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar2;
        piVar25 = piVar23;
      }
      piVar4 = (int *)(uint)*(byte *)(*(int *)(iVar20 + 0x50) + 10);
      if ((int *)(uint)bVar1 != piVar4 || extraout_r2 != 9) {
        return piVar4;
      }
      piVar4 = (int *)(uint)bVar1;
      piVar24 = (int *)puVar2;
      if (piVar23[0x1c] != 0) {
        func_0x00e97d5c(puVar22 + -1,0xd);
        piVar4 = (int *)(*(code *)**(undefined4 **)((int)puVar22 - 4))
                                  (*(undefined4 *)(puVar22 + -1));
        return piVar4;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar22 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar22 + -0x35) = piVar5;
  *(int **)((int)puVar22 - 0x1ac) = piVar25;
  *(int **)(puVar22 + -0x36) = piVar24;
  *(int **)((int)puVar22 - 0x1b4) = piVar4;
  if (cRam0141e420 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    cRam0141e420 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  puVar12 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar12 = 0x3020100;
  puVar12[1] = 0x7060504;
  puVar12[2] = 0xb0a0908;
  puVar12[3] = 0xf0e0d0c;
  puVar12[4] = 0x13121110;
  puVar12[5] = 0x17161514;
  puVar12[6] = 0x1b1a1918;
  puVar12[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar12 + 8) = 0x20;
  func_0x00e87108(uVar6);
  iVar20 = func_0x00e860a0(uVar6,1);
  if (iVar20 != 0) {
    if (*(int *)(iVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar20 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = iVar20;
    piVar4 = *(int **)(*(int *)puVar2 + 0x50);
    piVar4[10] = 0x2010100;
    piVar4[0xb] = 0x3020100;
    *(undefined2 *)(piVar4 + 0xc) = 0xa09;
    return piVar4;
  }
  iVar20 = func_0x00e899f0();
  *(undefined4 *)(puVar22 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar22 - 0x1bcU) = (int)(puVar22 + -0x35);
  if (*(int *)(iVar20 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar22 - 0x1c4,0x1f);
    piVar4 = (int *)(*(code *)**(undefined4 **)(puVar22 + -0x38))
                              (*(undefined4 *)((int)puVar22 - 0x1c4));
    return piVar4;
  }
  uVar30 = func_0x00e899f0(iVar20,0);
  iVar20 = (int)((ulonglong)uVar30 >> 0x20);
  *(undefined4 *)(puVar22 + -0x39) = 0x8927f;
  *(int **)((int)puVar22 - 0x1cc) = (int *)((int)puVar22 - 0x1bcU);
  *(undefined4 *)(puVar22 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar22 - 0x1d4) = 0;
  if ((iVar20 != 0) &&
     (UIMarquee.UINumIcon::SetParentEx(iVar20,(int)uVar30), *(int *)((int)uVar30 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar22 - 0x1dc,0x16);
    piVar4 = (int *)(*(code *)**(undefined4 **)(puVar22 + -0x3b))
                              (*(undefined4 *)((int)puVar22 - 0x1dc),iVar20);
    return piVar4;
  }
  piVar5 = (int *)func_0x00e899f0();
  *(undefined4 *)(puVar22 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar22 - 0x1e4) = (int)puVar22 - 0x1cc;
  *(int *)(puVar22 + -0x3d) = iVar20;
  UIControl::set_Visible(piVar5,1,0);
  uVar13 = 1;
UIControl_set_Enable:
  *(undefined1 *)((int)piVar5 + 0x21) = uVar13;
  return piVar5;
code_r0x001efc44:
  piVar25 = (int *)(puVar22 + -1);
  func_0x00e97d5c(piVar25,0x14,piVar24);
  iVar19 = (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1));
  piVar14 = (int *)(iVar20 + -4);
  if (iVar19 <= (int)piVar14) goto code_r0x001f01a4;
  *(int *)((int)puVar22 - 0x15c) = iVar20;
  func_0x00e97d5c(piVar25,0x1f,piVar24);
  iVar20 = (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1),piVar14);
  if (iVar20 != 0) {
    *(int **)(puVar22 + -0x2c) = piVar14;
    piVar14 = *(int **)(iVar20 + 0x14);
    piVar11 = piVar24;
  }
  piVar4 = piVar14;
  if (iVar20 == 0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar22 + -0x1f,piVar14,0);
  uVar6 = *(undefined4 *)((int)puVar22 - 0xf4);
  uVar16 = *(undefined4 *)(puVar22 + -0x1e);
  uVar17 = *(undefined4 *)((int)puVar22 - 0xec);
  *(undefined4 *)(puVar22 + -0xd) = *(undefined4 *)(puVar22 + -0x1f);
  *(undefined4 *)((int)puVar22 - 100) = uVar6;
  *(undefined4 *)(puVar22 + -0xc) = uVar16;
  *(undefined4 *)((int)puVar22 - 0x5c) = uVar17;
  uVar9 = UnityEngine.Rect::get_x(puVar22 + -0xd,0);
  UIImage::get_Rect(puVar22 + -0x21,piVar14,0);
  uVar6 = *(undefined4 *)((int)puVar22 - 0x104);
  uVar16 = *(undefined4 *)(puVar22 + -0x20);
  uVar17 = *(undefined4 *)((int)puVar22 - 0xfc);
  *(undefined4 *)(puVar22 + -0xf) = *(undefined4 *)(puVar22 + -0x21);
  *(undefined4 *)((int)puVar22 - 0x74) = uVar6;
  *(undefined4 *)(puVar22 + -0xe) = uVar16;
  *(undefined4 *)((int)puVar22 - 0x6c) = uVar17;
  uVar10 = UnityEngine.Rect::get_y(puVar22 + -0xf,0);
  UIImage::get_Rect(puVar22 + -0x23,piVar14,0);
  uVar6 = *(undefined4 *)((int)puVar22 - 0x114);
  uVar16 = *(undefined4 *)(puVar22 + -0x22);
  uVar17 = *(undefined4 *)((int)puVar22 - 0x10c);
  *(undefined4 *)(puVar22 + -0x11) = *(undefined4 *)(puVar22 + -0x23);
  *(undefined4 *)((int)puVar22 - 0x84) = uVar6;
  *(undefined4 *)(puVar22 + -0x10) = uVar16;
  *(undefined4 *)((int)puVar22 - 0x7c) = uVar17;
  piVar25 = (int *)UnityEngine.Rect::get_width(puVar22 + -0x11,0);
  UIImage::get_Rect(puVar22 + -0x25,piVar14,0);
  uVar31 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc1200000c1200000,2);
  puVar22[-0x13] = puVar22[-0x25];
  puVar22[-0x12] = puVar22[-0x24];
  uVar28 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0xc1200000c1200000,2);
  uVar29 = FloatVectorAdd(CONCAT44(piVar25,piVar25),0x41a0000041a00000,2);
  uVar6 = UnityEngine.Rect::get_height(puVar22 + -0x13,0);
  uVar30 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar22 - 0x19c) = 0;
  *(int *)(puVar22 + -0x34) = (int)uVar30;
  UnityEngine.Rect::_ctor((int)uVar30,puVar22 + -9,(int)uVar31,(int)uVar28,(int)uVar29);
  iVar20 = UnityEngine.Rect::Contains
                     (puVar22 + -9,*(undefined4 *)(puVar22 + -7),
                      *(undefined4 *)((int)puVar22 - 0x34),0);
  if (iVar20 != 0) {
    piVar14 = *(int **)((int)puVar22 - 0x164);
    piVar23 = *(int **)(puVar22 + -0x2c);
    piVar11 = *(int **)(puVar22 + -0x2e);
    iVar20 = Verify(piVar14,piVar23,piVar11);
    if (iVar20 != 0) {
      piVar4 = (int *)AudioManager::GetInstance(0,0);
      piVar24 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar25 = piVar14;
      if (piVar4 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar4,*(undefined4 *)(*(int *)(*piVar24 + 0x50) + 0x14),0);
      piVar24 = (int *)piVar14[0xf];
      if (piVar24 == (int *)0x0) goto LAB_001f06aa;
      piVar4 = piVar24;
      if ((int *)piVar24[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar4 = (int *)piVar14[0xf];
      }
      piVar8 = (int *)piVar14[0x10];
      if (piVar8 == (int *)0x0 || piVar4 == (int *)0x0) goto LAB_001f06aa;
      iVar20 = piVar24[*(int *)((int)puVar22 - 0x15c)];
      piVar25 = (int *)(uint)*(byte *)((int)piVar8 +
                                      *(int *)(*piVar8 + 0x80) * (int)piVar11 *
                                      *(int *)(piVar8[2] + 8) + 0x10);
      if ((int *)piVar4[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar19 = *(int *)((int)puVar22 - 0x15c);
      *(int **)(puVar22 + -0x2c) = piVar23;
      piVar4[iVar19] = (int)piVar25;
      SetSelectForPack();
      piVar4 = (int *)GetStorageIDExist(piVar14,iVar20);
      piVar23 = (int *)piVar14[0x10];
      piVar24 = piVar14;
      if (piVar23 == (int *)0x0) goto LAB_001f06aa;
      iVar21 = *(int *)(*piVar23 + 0x80);
      iVar7 = *(int *)(piVar23[2] + 8) * (int)piVar11;
      piVar25 = (int *)(uint)*(byte *)((int)piVar23 + iVar21 * (iVar7 + 1) + 0x10);
      uVar13 = (undefined1)iVar20;
      if (piVar25 < (int *)0x2) {
        if (piVar4 != (int *)0xffffffff) {
          *(undefined1 *)((int)piVar23 + iVar21 * iVar7 + 0x10) = 0;
          piVar23 = (int *)piVar14[0x10];
          bVar27 = piVar23 != (int *)0x0;
          if (bVar27) {
            piVar23 = (int *)((*(int *)(piVar23[2] + 8) * (int)piVar11 + 1) *
                              *(int *)(*piVar23 + 0x80) + (int)piVar23);
          }
          if (bVar27) {
            *(undefined1 *)(piVar23 + 4) = 0;
            piVar23 = (int *)piVar14[0x10];
          }
          if (bVar27 && piVar23 != (int *)0x0) {
            SetStorageTexture(piVar14,piVar11,
                              *(undefined1 *)
                               ((int)piVar23 +
                               *(int *)(*piVar23 + 0x80) * (int)piVar11 * *(int *)(piVar23[2] + 8) +
                               0x10));
            piVar23 = (int *)piVar14[0x10];
            if (piVar23 != (int *)0x0) {
              piVar11 = *(int **)(piVar23[2] + 8);
              piVar23 = (int *)((int)piVar4 * *(int *)(*piVar23 + 0x80) * (int)piVar11 +
                               (int)piVar23);
              *(undefined1 *)(piVar23 + 4) = uVar13;
              piVar8 = (int *)piVar14[0x10];
              bVar27 = piVar8 != (int *)0x0;
              if (bVar27) {
                piVar11 = (int *)(((int)piVar4 * *(int *)(piVar8[2] + 8) + 1) *
                                  *(int *)(*piVar8 + 0x80) + (int)piVar8);
                piVar23 = (int *)(*(byte *)(piVar11 + 4) + 1);
              }
              piVar8 = (int *)0x0;
              if (bVar27) {
                *(char *)(piVar11 + 4) = (char)piVar23;
                piVar8 = (int *)piVar14[0x10];
              }
              if (bVar27 && piVar8 != (int *)0x0) {
                SetStorageTexture(piVar14,piVar4,
                                  *(undefined1 *)
                                   ((int)piVar8 +
                                   (int)piVar4 * *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8)
                                   + 0x10));
                if (piVar14[0x10] != 0) goto code_r0x001f057c;
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar7 = iVar7 * iVar21;
        *(undefined1 *)((int)piVar23 + iVar7 + 0x10) = uVar13;
        piVar23 = (int *)piVar14[0x10];
        bVar27 = piVar23 == (int *)0x0;
        if (!bVar27) {
          piVar23 = (int *)((*(int *)(piVar23[2] + 8) * (int)piVar11 + 1) *
                            *(int *)(*piVar23 + 0x80) + (int)piVar23);
          iVar7 = 1;
        }
        if (!bVar27) {
          *(char *)(piVar23 + 4) = (char)iVar7;
          piVar23 = (int *)piVar14[0x10];
        }
        if (bVar27 || piVar23 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar14,piVar11,
                          *(undefined1 *)
                           ((int)piVar23 +
                           *(int *)(*piVar23 + 0x80) * (int)piVar11 * *(int *)(piVar23[2] + 8) +
                           0x10));
      }
      else {
        if (piVar4 == (int *)0xffffffff) {
          piVar4 = (int *)GetStorageIDAvailable(piVar14,piVar11);
          piVar23 = (int *)piVar14[0x10];
          if (piVar23 == (int *)0x0) goto LAB_001f06aa;
          iVar20 = (int)piVar4 * *(int *)(*piVar23 + 0x80);
          *(undefined1 *)((int)piVar23 + iVar20 * *(int *)(piVar23[2] + 8) + 0x10) = uVar13;
          piVar23 = (int *)piVar14[0x10];
          bVar27 = piVar23 == (int *)0x0;
          if (!bVar27) {
            piVar23 = (int *)(((int)piVar4 * *(int *)(piVar23[2] + 8) + 1) *
                              *(int *)(*piVar23 + 0x80) + (int)piVar23);
            iVar20 = 1;
          }
          if (!bVar27) {
            *(char *)(piVar23 + 4) = (char)iVar20;
            piVar23 = (int *)piVar14[0x10];
          }
          if (bVar27 || piVar23 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture(piVar14,piVar4,
                            *(undefined1 *)
                             ((int)piVar23 +
                             (int)piVar4 * *(int *)(*piVar23 + 0x80) * *(int *)(piVar23[2] + 8) +
                             0x10));
          if (piVar14[0x10] == 0) goto LAB_001f06aa;
        }
        else {
          iVar21 = (*(int *)(piVar23[2] + 8) * (int)piVar4 + 1) * iVar21;
          *(char *)((int)piVar23 + iVar21 + 0x10) = *(char *)((int)piVar23 + iVar21 + 0x10) + '\x01'
          ;
          if (piVar14[0x10] == 0) goto LAB_001f06aa;
        }
        SetStorageNum(piVar14,piVar4);
        piVar23 = (int *)piVar14[0x10];
        bVar27 = piVar23 == (int *)0x0;
        iVar20 = extraout_r1_00;
        piVar4 = extraout_r2_02;
        if (!bVar27) {
          piVar4 = (int *)((*(int *)(piVar23[2] + 8) * (int)piVar11 + 1) * *(int *)(*piVar23 + 0x80)
                          + (int)piVar23);
          iVar20 = *(byte *)(piVar4 + 4) + 0xff;
        }
        if (!bVar27) {
          *(char *)(piVar4 + 4) = (char)iVar20;
          iVar20 = piVar14[0x10];
        }
        piVar4 = piVar14;
        if (bVar27 || iVar20 == 0) goto LAB_001f06aa;
        piVar4 = piVar11;
code_r0x001f057c:
        SetStorageNum(piVar14,piVar4);
      }
      iVar20 = piVar14[0xf];
      piVar4 = (int *)0x0;
      if (iVar20 != 0) {
        uVar15 = *(uint *)(puVar22 + -0x2c);
        if (*(uint *)(iVar20 + 0xc) <= uVar15) {
          func_0x00e89b48(piVar14);
          func_0x00e89944();
        }
        piVar4 = (int *)SetPackageTexture(piVar14,uVar15,*(undefined4 *)(iVar20 + iVar19 * 4));
        return piVar4;
      }
      goto LAB_001f06aa;
    }
    piVar4 = piVar14;
    piVar24 = piVar23;
    if (piVar14[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar22 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1));
    goto code_r0x001f01a4;
  }
  iVar20 = *(int *)((int)puVar22 - 0x15c) + 1;
  piVar24 = piVar11;
  goto code_r0x001efc44;
code_r0x001f01a4:
  piVar24 = *(int **)(puVar22 + -0x2d);
  func_0x00e97d5c(puVar22 + -1,0x1f,piVar24);
  piVar25 = *(int **)((int)puVar22 - 0x16c);
  iVar20 = (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1),piVar25);
  piVar4 = piVar14;
  if (iVar20 != 0) {
    piVar4 = *(int **)(iVar20 + 0xc);
    func_0x00e97d5c(puVar22 + -1,0x1f,piVar24);
    uVar30 = (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1),piVar25);
    iVar20 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x14);
    }
    if (iVar19 != 0 && iVar20 != 0) {
      UIImage::get_Rect(puVar22 + -0x27,iVar20,0);
      piVar24 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        uVar16 = *(undefined4 *)(puVar22 + -0x27);
        uVar17 = *(undefined4 *)((int)puVar22 - 0x134);
        uVar9 = *(undefined4 *)(puVar22 + -0x26);
        uVar6 = *(undefined4 *)((int)puVar22 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(piVar25,0x14,piVar4);
  iVar21 = (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1));
  piVar14 = piVar4;
  if (iVar21 <= iVar19) goto code_r0x001f0136;
  func_0x00e97d5c(piVar25,0x1f,piVar4);
  uVar30 = (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1),iVar19);
  iVar21 = (int)((ulonglong)uVar30 >> 0x20);
  iVar7 = (int)uVar30;
  if (iVar7 != 0) {
    iVar21 = *(int *)(iVar7 + 0x14);
  }
  if (iVar7 == 0 || iVar21 == 0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar22 + -0x17,iVar21,0);
  uVar9 = *(undefined4 *)(puVar22 + -4);
  uVar10 = *(undefined4 *)((int)puVar22 - 0x1c);
  uVar6 = *(undefined4 *)((int)puVar22 - 0xb4);
  uVar16 = *(undefined4 *)(puVar22 + -0x16);
  uVar17 = *(undefined4 *)((int)puVar22 - 0xac);
  *piVar24 = *(int *)(puVar22 + -0x17);
  *(undefined4 *)((int)puVar22 - 0x54) = uVar6;
  *(undefined4 *)(puVar22 + -10) = uVar16;
  *(undefined4 *)((int)puVar22 - 0x4c) = uVar17;
  iVar21 = UnityEngine.Rect::Contains(piVar24,uVar9,uVar10,0);
  if (iVar21 != 0) {
    piVar14 = *(int **)((int)puVar22 - 0x164);
    if (piVar14[10] == 0) goto LAB_001f06aa;
    piVar24 = *(int **)((int)puVar22 - 0x15c);
    iVar21 = Verify(piVar14,piVar24,*(int *)(piVar14[10] + 0x90) * 9 + iVar19);
    if (iVar21 != 0) {
      piVar4 = (int *)AudioManager::GetInstance(0,0);
      piVar25 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar4 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar4,*(undefined4 *)(*(int *)(*piVar25 + 0x50) + 0x14),0);
      if (piVar14[10] == 0) goto LAB_001f06aa;
      SetSelectForStorage(piVar14,*(int *)(piVar14[10] + 0x90) * 9 + iVar19);
      piVar4 = (int *)piVar14[0xf];
      if (piVar4 == (int *)0x0) goto LAB_001f06aa;
      piVar23 = piVar4;
      if ((int *)piVar4[3] <= piVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar23 = (int *)piVar14[0xf];
      }
      piVar25 = (int *)piVar14[10];
      if (piVar25 == (int *)0x0) goto LAB_001f06aa;
      piVar11 = (int *)piVar14[0x10];
      if (piVar11 == (int *)0x0 || piVar23 == (int *)0x0) goto LAB_001f06aa;
      uVar15 = piVar4[(int)(piVar24 + 1)];
      iVar20 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
      piVar4 = (int *)(uint)*(byte *)((int)piVar11 +
                                     iVar19 * iVar20 + iVar20 * piVar25[0x24] * 9 + 0x10);
      if ((int *)piVar23[3] <= piVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar25 = (int *)piVar14[10];
        piVar11 = (int *)piVar14[0x10];
      }
      piVar23[*(int *)((int)puVar22 - 0x15c) + 4] = (int)piVar4;
      if (piVar25 == (int *)0x0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
      piVar25 = (int *)piVar25[0x24];
      iVar20 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
      piVar24 = (int *)(iVar19 * iVar20 + (int)piVar11);
      if (uVar15 == *(byte *)((int)piVar24 + iVar20 * (int)piVar25 * 9 + 0x10)) {
        iVar20 = *(int *)(*piVar11 + 0x80) * ((int)piVar25 * *(int *)(piVar11[2] + 8) * 9 + 1);
        *(char *)((int)piVar24 + iVar20 + 0x10) = *(char *)((int)piVar24 + iVar20 + 0x10) + '\x01';
        piVar4 = (int *)piVar14[0xf];
        if (piVar4 == (int *)0x0) goto LAB_001f06aa;
        piVar25 = *(int **)((int)puVar22 - 0x15c);
        if ((int *)piVar4[3] <= piVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar24 = piVar14;
        }
        piVar4[(int)(piVar25 + 1)] = 0;
        iVar21 = piVar14[10];
        if (iVar21 == 0) goto LAB_001f06aa;
        piVar23 = piVar14;
        if (piVar14[0x10] == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum(piVar23,*(int *)(iVar21 + 0x90) * 9 + iVar19);
        piVar14 = piVar23;
      }
      else {
        iVar20 = GetStorageIDExist(piVar14,uVar15);
        iVar21 = piVar14[10];
        if (iVar21 != 0) {
          piVar25 = (int *)piVar14[0x10];
          piVar23 = piVar14;
        }
        piVar4 = piVar14;
        if (iVar21 == 0 || piVar25 == (int *)0x0) goto LAB_001f06aa;
        piVar11 = piVar25 + 4;
        piVar24 = *(int **)(iVar21 + 0x90);
        iVar7 = *(int *)(*piVar25 + 0x80);
        iVar18 = *(int *)(piVar25[2] + 8);
        iVar3 = iVar18 * iVar7;
        piVar4 = (int *)(iVar3 * (int)piVar24 * 9);
        iVar21 = (int)piVar11 + (int)piVar4;
        piVar14 = piVar23;
        if ((*(char *)(iVar21 + iVar19 * iVar3) == '\0') ||
           (iVar21 = (int)piVar25 + iVar19 * iVar3 + iVar7 * ((int)piVar24 * iVar18 * 9 + 1),
           *(char *)(iVar21 + 0x10) == '\x01')) {
          if (iVar20 == -1) {
            *(char *)((int)(iVar19 * iVar3 + (int)piVar4) + (int)piVar25 + 0x10) = (char)uVar15;
            iVar20 = piVar23[10];
            if (iVar20 == 0) goto LAB_001f06aa;
            piVar25 = (int *)piVar23[0x10];
            bVar27 = piVar25 == (int *)0x0;
            if (!bVar27) {
              iVar21 = (int)piVar25 +
                       iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
                       *(int *)(*piVar25 + 0x80) *
                       (*(int *)(piVar25[2] + 8) * *(int *)(iVar20 + 0x90) * 9 + 1);
              iVar20 = 1;
            }
            piVar25 = (int *)0x0;
            if (!bVar27) {
              *(char *)(iVar21 + 0x10) = (char)iVar20;
              piVar25 = (int *)piVar23[10];
            }
            if (bVar27 || piVar25 == (int *)0x0) goto LAB_001f06aa;
            piVar11 = (int *)piVar23[0x10];
            if (piVar11 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar7 = (iVar18 * iVar20 + 1) * iVar7;
            *(char *)((int)piVar11 + iVar7) = (char)*(int *)((int)piVar11 + iVar7) + '\x01';
            if (piVar23[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar23,iVar20);
            iVar20 = piVar23[10];
            piVar14 = piVar25;
            piVar11 = extraout_r1;
            if (iVar20 != 0) {
              piVar11 = (int *)piVar23[0x10];
              piVar14 = piVar23;
            }
            piVar4 = piVar23;
            piVar25 = piVar14;
            if (iVar20 == 0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
            iVar21 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
            iVar20 = iVar19 * iVar21 + iVar21 * *(int *)(iVar20 + 0x90) * 9;
            if (*(char *)((int)piVar11 + iVar20 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar11 + iVar20 + 0x10) = 0;
            iVar20 = piVar14[10];
            if (iVar20 != 0) {
              piVar25 = (int *)piVar14[0x10];
            }
            if (iVar20 == 0 || piVar25 == (int *)0x0) goto LAB_001f06aa;
            piVar11 = (int *)0x0;
            *(undefined1 *)
             ((int)piVar25 +
             iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
             *(int *)(*piVar25 + 0x80) *
             (*(int *)(piVar25[2] + 8) * *(int *)(iVar20 + 0x90) * 9 + 1) + 0x10) = 0;
            piVar25 = (int *)piVar14[10];
            if (piVar25 != (int *)0x0) {
              piVar11 = (int *)piVar14[0x10];
            }
            if (piVar25 == (int *)0x0 || piVar11 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar20 = *(int *)(piVar11[2] + 8) * *(int *)(*piVar11 + 0x80);
          SetStorageTexture(piVar14,piVar25[0x24] * 9 + iVar19,
                            *(undefined1 *)
                             ((int)piVar11 + iVar19 * iVar20 + iVar20 * piVar25[0x24] * 9 + 0x10));
        }
        else if (1 < *(byte *)(iVar21 + 0x10)) {
          piVar25 = piVar23;
          if (iVar20 == -1) {
            iVar20 = GetStorageIDAvailable(piVar23,(int)piVar24 * 9 + iVar19);
            piVar14 = (int *)piVar23[0x10];
            piVar4 = piVar23;
            if (piVar14 == (int *)0x0) goto LAB_001f06aa;
            iVar21 = iVar20 * *(int *)(*piVar14 + 0x80);
            *(char *)((int)piVar14 + iVar21 * *(int *)(piVar14[2] + 8) + 0x10) = (char)uVar15;
            piVar14 = (int *)piVar23[0x10];
            bVar27 = piVar14 == (int *)0x0;
            if (!bVar27) {
              piVar14 = (int *)((iVar20 * *(int *)(piVar14[2] + 8) + 1) * *(int *)(*piVar14 + 0x80)
                               + (int)piVar14);
              iVar21 = 1;
            }
            if (!bVar27) {
              *(char *)(piVar14 + 4) = (char)iVar21;
              piVar14 = (int *)piVar23[0x10];
            }
            if (bVar27 || piVar14 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture(piVar23,iVar20,
                              *(undefined1 *)
                               ((int)piVar14 +
                               iVar20 * *(int *)(*piVar14 + 0x80) * *(int *)(piVar14[2] + 8) + 0x10)
                             );
          }
          else {
            iVar7 = (iVar18 * iVar20 + 1) * iVar7;
            *(char *)((int)piVar11 + iVar7) = (char)*(int *)((int)piVar11 + iVar7) + '\x01';
            if (piVar23[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar23,iVar20);
          }
          iVar20 = piVar23[10];
          if (iVar20 != 0) {
            piVar25 = (int *)piVar23[0x10];
          }
          piVar4 = piVar23;
          if (iVar20 != 0 && piVar25 != (int *)0x0) {
            iVar21 = iVar19 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) +
                     *(int *)(*piVar25 + 0x80) *
                     (*(int *)(piVar25[2] + 8) * *(int *)(iVar20 + 0x90) * 9 + 1);
            iVar20 = *(byte *)((int)piVar25 + iVar21 + 0x10) + 0xff;
            *(char *)((int)piVar25 + iVar21 + 0x10) = (char)iVar20;
            iVar21 = piVar23[10];
            if (iVar21 != 0) {
              iVar20 = piVar23[0x10];
            }
            if (iVar21 != 0 && iVar20 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      iVar20 = piVar14[0xf];
      piVar4 = (int *)0x0;
      piVar25 = piVar14;
      if (iVar20 != 0) {
        uVar15 = *(uint *)((int)puVar22 - 0x15c);
        if (*(uint *)(iVar20 + 0xc) <= uVar15) {
          func_0x00e89b48(piVar14);
          func_0x00e89944();
        }
        piVar4 = (int *)SetPackageTexture(piVar14,uVar15,*(undefined4 *)(iVar20 + uVar15 * 4 + 0x10)
                                         );
        return piVar4;
      }
      goto LAB_001f06aa;
    }
    piVar4 = piVar14;
    if (piVar14[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar22 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1));
    goto code_r0x001f0136;
  }
  iVar19 = iVar19 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar22 + -1,0x1f,iVar20);
  piVar24 = *(int **)((int)puVar22 - 0x15c);
  iVar19 = (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1),piVar24);
  piVar4 = piVar14;
  if (iVar19 != 0) {
    piVar4 = *(int **)(iVar19 + 0xc);
    func_0x00e97d5c(puVar22 + -1,0x1f,iVar20);
    uVar30 = (*(code *)**(undefined4 **)((int)puVar22 - 4))(*(undefined4 *)(puVar22 + -1),piVar24);
    iVar20 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x14);
    }
    if (iVar19 != 0 && iVar20 != 0) {
      UIImage::get_Rect(puVar22 + -0x19,iVar20,0);
      piVar24 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        uVar16 = *(undefined4 *)(puVar22 + -0x19);
        uVar17 = *(undefined4 *)((int)puVar22 - 0xc4);
        uVar9 = *(undefined4 *)(puVar22 + -0x18);
        uVar6 = *(undefined4 *)((int)puVar22 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar22 + -0x34) = uVar6;
        *(undefined4 *)((int)puVar22 - 0x19c) = 0;
        piVar8 = (int *)UIImage::set_Rect(piVar4,uVar16,uVar17,uVar9);
LAB_001f0204:
        return piVar8;
      }
    }
  }
  goto LAB_001f06aa;
}



// void MakePackageUI__SetSelectForStorage (MakePackageUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1eb34c

void MakePackageUI::SetSelectForStorage(int *param_1,int *param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 uVar11;
  int *piVar12;
  int iVar13;
  int *extraout_r1;
  int extraout_r1_00;
  uint uVar14;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar15;
  int *extraout_r2_02;
  int *extraout_r3;
  int *piVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 unaff_r4;
  undefined4 uVar19;
  undefined8 *puVar20;
  int unaff_r5;
  int *piVar21;
  undefined4 unaff_r6;
  int *piVar22;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int *piVar23;
  undefined4 unaff_r11;
  int *extraout_r12;
  undefined4 *puVar24;
  undefined4 unaff_lr;
  bool bVar25;
  int *piVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar27;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
    puVar24 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar24 = unaff_r4;
    puVar10 = (undefined4 *)((int)register0x00000054 + -8);
    iVar5 = param_1[9];
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x54);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      UIControl::set_Visible(iVar6,0,0);
      iVar5 = param_1[9];
      iVar6 = 0;
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 0x54);
      }
      if (iVar5 != 0 && iVar6 != 0) {
        UIControl::set_Id(iVar6,0xffffffff,0);
        iVar6 = param_1[10];
        if (iVar6 != 0) {
          uVar19 = *puVar24;
          iVar5 = *(int *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
          *(int *)((int)register0x00000054 + -0x10) = iVar5;
          *(undefined4 *)((int)register0x00000054 + -0x14) = uVar19;
          UISliderStorage::ClearSelected(iVar6,param_2,0);
          if (*(int *)(iVar6 + 0x84) != 0) {
            func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x1c),0x1f);
            iVar5 = (int)param_2 / 9;
            iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                              (*(undefined4 *)((int)register0x00000054 + -0x1c),iVar5);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x3c);
              iVar3 = 0;
              if (iVar4 != 0) {
                iVar3 = *(int *)(iVar4 + 0x54);
              }
              if ((iVar4 != 0 && iVar3 != 0) &&
                 (UIControl::set_Visible(iVar3,1,0), *(int *)(iVar6 + 0x84) != 0)) {
                func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x1c),0x1f);
                iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                                  (*(undefined4 *)((int)register0x00000054 + -0x1c),iVar5);
                if (iVar6 != 0) {
                  iVar3 = *(int *)(iVar6 + 0x3c);
                  iVar6 = 0;
                  if (iVar3 != 0) {
                    iVar6 = *(int *)(iVar3 + 0x54);
                  }
                  if (iVar3 != 0 && iVar6 != 0) {
                    UIControl::set_Id(iVar6,(int)param_2 % 9,0);
                    return;
                  }
                }
              }
            }
          }
          iVar6 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x9c757;
          *(undefined4 **)((int)register0x00000054 + -0x24) =
               (undefined4 *)((int)register0x00000054 + -8);
          piVar26 = (int *)((int)register0x00000054 + -0x28);
          *piVar26 = iVar5;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = param_2;
          if (cRam0141c7cc == '\x01') {
            uVar19 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar19 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar19;
            cRam0141c7cc = '\x01';
          }
          uVar19 = func_0x00e919f4(uVar19);
          UIScroller::_ctor();
          *(undefined4 *)(iVar6 + 0x3c) = uVar19;
          *(undefined4 *)((int)register0x00000054 + -0x20) =
               *(undefined4 *)((int)register0x00000054 + -0x20);
          *(undefined4 *)((int)register0x00000054 + -0x24) =
               *(undefined4 *)((int)register0x00000054 + -0x24);
          *piVar26 = *piVar26;
          *(undefined4 *)((int)register0x00000054 + -0x2c) =
               *(undefined4 *)((int)register0x00000054 + -0x2c);
          if (cRam0141c68c == '\x01') {
            uVar19 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar19 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar19;
            cRam0141c68c = '\x01';
          }
          uVar19 = func_0x00e919f4(uVar19);
          System.Collections.ArrayList::_ctor(uVar19,0);
          *(undefined4 *)(iVar6 + 0x34) = uVar19;
          UIControl::_ctor(iVar6,0);
          UIControl::set_Visible(iVar6,0,0);
          uVar11 = 0;
          goto UIControl_set_Enable;
        }
      }
    }
    uVar19 = 0x1ef395;
    uVar30 = func_0x00e899f0();
    while( true ) {
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      iVar6 = (int)uVar30;
      puVar24[-1] = uVar19;
      puVar24[-2] = puVar10;
      puVar24[-3] = param_1;
      puVar24[-4] = param_2;
      puVar24[-5] = unaff_r11;
      puVar24[-6] = unaff_r10;
      if (*(int *)(iVar6 + 0x28) != 0) {
        UISliderStorage::ClearSelected(*(int *)(iVar6 + 0x28),0);
        iVar3 = *(int *)(iVar6 + 0x24);
        iVar5 = 0;
        if (iVar3 != 0) {
          iVar5 = *(int *)(iVar3 + 0x54);
        }
        if (iVar3 != 0 && iVar5 != 0) {
          UIControl::set_Visible(iVar5,1,0);
          iVar3 = *(int *)(iVar6 + 0x24);
          iVar5 = 0;
          if (iVar3 != 0) {
            iVar5 = *(int *)(iVar3 + 0x54);
          }
          if (iVar3 != 0 && iVar5 != 0) {
            UIControl::set_Id(iVar5,uVar15,0);
            iVar5 = *(int *)(iVar6 + 0x24);
            if (iVar5 != 0) {
              iVar6 = *(int *)(iVar5 + 0x54);
              iVar5 = UIDragGrid::GetElements(iVar5,0);
              if (iVar5 != 0) {
                func_0x00e97d5c(puVar24 + -8,0x1f);
                uVar30 = (**(code **)puVar24[-7])(puVar24[-8],uVar15);
                iVar5 = (int)((ulonglong)uVar30 >> 0x20);
                iVar3 = (int)uVar30;
                if (iVar3 != 0) {
                  iVar5 = *(int *)(iVar3 + 0x14);
                }
                if (iVar3 != 0 && iVar5 != 0) {
                  unaff_r11 = 0;
                  UIImage::get_Rect(puVar24 + -0xc,iVar5,0);
                  if (iVar6 != 0) {
                    puVar24[-0xe] = puVar24[-9];
                    puVar24[-0xd] = 0;
                    UIImage::set_Rect(iVar6,puVar24[-0xc],puVar24[-0xb],puVar24[-10]);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar30 = func_0x00e899f0();
      param_2 = (int *)((ulonglong)uVar30 >> 0x20);
      param_1 = (int *)uVar30;
      puVar24[-0xf] = 0x1ef42f;
      puVar24[-0x10] = puVar24 + -2;
      puVar24[-0x11] = unaff_r6;
      puVar24[-0x12] = iVar6;
      puVar24[-0x13] = uVar15;
      piVar26 = puVar24 + -0x10;
      puVar24[-0x14] = unaff_r11;
      puVar24[-0x15] = unaff_r10;
      puVar24[-0x16] = unaff_r8;
      puVar20 = (undefined8 *)((uint)(puVar24 + -0x20) & 0xfffffff0);
      *puVar20 = unaff_d8;
      puVar20[1] = unaff_d9;
      puVar20[2] = unaff_d10;
      puVar20[3] = unaff_d11;
      puVar20[4] = unaff_d12;
      iVar6 = extraout_r2;
      uVar19 = extraout_s1;
      if (cRam0141e41c == '\0') {
        uVar19 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar19;
        uVar19 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar19;
        cRam0141e41c = '\x01';
        iVar6 = extraout_r2_00;
        uVar19 = extraout_s1_00;
      }
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)((int)puVar20 - 0x1c) = 0;
      piVar22 = (int *)(puVar20 + -3);
      *(undefined4 *)((int)puVar20 - 0x34) = 0;
      piVar12 = (int *)(puVar20 + -6);
      *(undefined4 *)(puVar20 + -4) = 0;
      piVar21 = (int *)(puVar20 + -0xb);
      *(undefined4 *)(puVar20 + -7) = 0;
      *piVar22 = 0;
      *(undefined4 *)((int)puVar20 - 0x14) = uVar15;
      *(undefined4 *)(puVar20 + -2) = uVar17;
      *(undefined4 *)((int)puVar20 - 0xc) = uVar8;
      *(undefined4 *)(puVar20 + -9) = 0;
      *(undefined4 *)((int)puVar20 - 0x44) = uVar15;
      *(undefined4 *)(puVar20 + -8) = uVar17;
      *(undefined4 *)((int)puVar20 - 0x3c) = uVar8;
      *(undefined4 *)(puVar20 + -0xd) = 0;
      *(undefined4 *)((int)puVar20 - 100) = uVar15;
      *(undefined4 *)(puVar20 + -0xc) = uVar17;
      *(undefined4 *)((int)puVar20 - 0x5c) = uVar8;
      *(undefined4 *)(puVar20 + -0xf) = 0;
      *(undefined4 *)((int)puVar20 - 0x74) = uVar15;
      *(undefined4 *)(puVar20 + -0xe) = uVar17;
      *(undefined4 *)((int)puVar20 - 0x6c) = uVar8;
      *(undefined4 *)(puVar20 + -0x11) = 0;
      *(undefined4 *)((int)puVar20 - 0x84) = uVar15;
      *(undefined4 *)(puVar20 + -0x10) = uVar17;
      *(undefined4 *)((int)puVar20 - 0x7c) = uVar8;
      *piVar12 = 0;
      *(undefined4 *)((int)puVar20 - 0x2c) = uVar15;
      *(undefined4 *)(puVar20 + -5) = uVar17;
      *(undefined4 *)((int)puVar20 - 0x24) = uVar8;
      *piVar21 = 0;
      *(undefined4 *)((int)puVar20 - 0x54) = uVar15;
      *(undefined4 *)(puVar20 + -10) = uVar17;
      *(undefined4 *)((int)puVar20 - 0x4c) = uVar8;
      *(undefined4 *)(puVar20 + -0x13) = 0;
      *(undefined4 *)((int)puVar20 - 0x94) = uVar15;
      *(undefined4 *)(puVar20 + -0x12) = uVar17;
      *(undefined4 *)((int)puVar20 - 0x8c) = uVar8;
      puVar2 = PTR_DAT_0127e7f0;
      if (param_2 == (int *)param_1[4]) {
        iVar6 = param_1[2];
        if (iVar6 == 0) goto LAB_001f06aa;
        goto code_r0x001ef574;
      }
      piVar7 = (int *)param_1[9];
      uVar30 = CONCAT44(extraout_r3,extraout_r3);
      if (param_2 != piVar7) break;
      switch(extraout_r2) {
      case 0:
        iVar6 = param_1[0xf];
        piVar21 = (int *)0x0;
        if (iVar6 == 0) goto LAB_001f06aa;
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        param_2 = (int *)uVar30;
        if (*(int **)(iVar6 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar22 = param_1;
        }
        SetCursorTexture(param_1,*(undefined4 *)(iVar6 + (int)param_2 * 4 + 0x10));
        piVar21 = param_1;
        if (param_1[0xb] == 0) goto LAB_001f06aa;
        UIControl::set_Visible(param_1[0xb],0,0);
        break;
      case 1:
        piVar22 = param_1;
        if (piVar7 == (int *)0x0) goto LAB_001f06aa;
        iVar6 = UIDragGrid::GetElements(piVar7,0);
        if (iVar6 == 0) goto LAB_001f06aa;
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        param_2 = (int *)param_1[0xb];
        func_0x00e97d5c(puVar20 + -1,0x1f);
        uVar29 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                           (*(undefined4 *)(puVar20 + -1),(int *)uVar30);
        iVar6 = (int)((ulonglong)uVar29 >> 0x20);
        iVar5 = (int)uVar29;
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 0xc);
        }
        piVar21 = (int *)uVar30;
        if (iVar5 == 0 || iVar6 == 0) goto LAB_001f06aa;
        piVar21 = (int *)0x0;
        UIImage::get_Rect(puVar20 + -0x1b,iVar6,0);
        if (param_2 == (int *)0x0) goto LAB_001f06aa;
        uVar19 = *(undefined4 *)(puVar20 + -0x1b);
        uVar15 = *(undefined4 *)((int)puVar20 - 0xd4);
        uVar17 = *(undefined4 *)(puVar20 + -0x1a);
        *(undefined4 *)(puVar20 + -0x34) = *(undefined4 *)((int)puVar20 - 0xcc);
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        UIImage::set_Rect(param_2,uVar19,uVar15,uVar17);
        iVar6 = param_1[0xb];
        if (iVar6 != 0) goto code_r0x001eff16;
        goto LAB_001f06aa;
      case 2:
        iVar6 = param_1[0xb];
        if (iVar6 != 0) goto code_r0x001eff2a;
        goto LAB_001f06aa;
      case 3:
        piVar22 = (int *)param_1[0xf];
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        uVar29 = FPToFixed(CONCAT44(uVar19,puVar24[-0xe]),0,0,3,0x20);
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        param_2 = (int *)uVar29;
        piVar21 = (int *)uVar30;
        piVar12 = piVar22;
        if ((int *)piVar22[3] <= piVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          if ((int *)param_1[0xf] == (int *)0x0) goto LAB_001f06aa;
          piVar12 = (int *)param_1[0xf];
        }
        piVar7 = (int *)piVar12[3];
        uVar14 = piVar22[(int)(piVar21 + 1)];
        if (piVar7 <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar7 = (int *)piVar12[3];
        }
        if (piVar7 <= piVar21) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar12[(int)(piVar21 + 1)] = piVar12[(int)(param_2 + 1)];
        piVar22 = (int *)param_1[0xf];
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        if ((int *)piVar22[3] <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar22[(int)(param_2 + 1)] = uVar14 & 0xff;
        if (param_1[9] == 0) goto LAB_001f06aa;
        UIDragGrid::GetElements(param_1[9],0);
        piVar22 = (int *)param_1[0xf];
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        if ((int *)piVar22[3] <= piVar21) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        SetPackageTexture(param_1,piVar21,piVar22[(int)(piVar21 + 1)]);
        iVar6 = param_1[0xf];
        piVar21 = (int *)0x0;
        if (iVar6 == 0) goto LAB_001f06aa;
        if (*(int **)(iVar6 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        SetPackageTexture(param_1,param_2,*(undefined4 *)(iVar6 + (int)param_2 * 4 + 0x10));
        break;
      case 4:
        if (piVar7 == (int *)0x0) goto LAB_001f06aa;
        iVar6 = UIDragGrid::GetElements(piVar7,0);
        if (iVar6 == 0) goto LAB_001f06aa;
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        param_2 = (int *)uVar30;
        func_0x00e97d5c(puVar20 + -1,0x1f,iVar6);
        uVar30 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                           (*(undefined4 *)(puVar20 + -1),param_2);
        iVar5 = (int)((ulonglong)uVar30 >> 0x20);
        iVar3 = (int)uVar30;
        if (iVar3 != 0) {
          *(int **)((int)puVar20 - 0x15c) = param_2;
          iVar5 = *(int *)(iVar3 + 0xc);
        }
        if (iVar3 == 0 || iVar5 == 0) goto LAB_001f06aa;
        UIImage::get_Rect(puVar20 + -0x15,iVar5,0);
        uVar19 = *(undefined4 *)((int)puVar20 - 0xa4);
        uVar15 = *(undefined4 *)(puVar20 + -0x14);
        uVar17 = *(undefined4 *)((int)puVar20 - 0x9c);
        *piVar22 = *(int *)(puVar20 + -0x15);
        *(undefined4 *)((int)puVar20 - 0x14) = uVar19;
        *(undefined4 *)(puVar20 + -2) = uVar15;
        *(undefined4 *)((int)puVar20 - 0xc) = uVar17;
        uVar19 = UnityEngine.Rect::get_x(piVar22,0);
        uVar15 = UnityEngine.Rect::get_width(piVar22,0);
        param_2 = (int *)UnityEngine.Rect::get_y(piVar22,0);
        uVar17 = UnityEngine.Rect::get_height(piVar22,0);
        uVar30 = FloatVectorMult(CONCAT44(uVar15,uVar15),0x3f0000003f000000,2,0x20);
        uVar29 = FloatVectorMult(CONCAT44(uVar17,uVar17),0x3f0000003f000000,2,0x20);
        uVar30 = FloatVectorAdd(CONCAT44(uVar19,uVar19),uVar30,2);
        uVar29 = FloatVectorAdd(CONCAT44(param_2,param_2),uVar29,2);
        UnityEngine.Vector2::_ctor(puVar20 + -4,(int)uVar30,(int)uVar29,0);
        iVar3 = param_1[10];
        iVar5 = extraout_r2_01;
        if (iVar3 != 0) {
          *(int **)((int)puVar20 - 0x164) = param_1;
          iVar5 = *(int *)(iVar3 + 0x84);
        }
        if (iVar3 == 0 || iVar5 == 0) goto LAB_001f06aa;
        param_2 = *(int **)(iVar3 + 0x90);
        func_0x00e97d5c(puVar20 + -1,0x1f);
        iVar3 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                          (*(undefined4 *)(puVar20 + -1),param_2);
        iVar5 = 0;
        if (iVar3 != 0) {
          iVar5 = *(int *)(iVar3 + 0x3c);
        }
        if (iVar3 == 0 || iVar5 == 0) goto LAB_001f06aa;
        param_2 = (int *)UIDragGrid::GetElements(iVar5,0);
        if (param_2 == (int *)0x0) goto code_r0x001f06ae;
        piVar22 = (int *)(puVar20 + -1);
        iVar5 = 0;
        goto code_r0x001ef820;
      default:
        goto LAB_001f0204;
      }
      uVar30 = CONCAT44(param_2,param_1);
      unaff_d8 = *puVar20;
      unaff_d9 = puVar20[1];
      unaff_d10 = puVar20[2];
      unaff_d11 = puVar20[3];
      unaff_d12 = puVar20[4];
      unaff_r8 = puVar24[-0x16];
      unaff_r10 = puVar24[-0x15];
      unaff_r11 = puVar24[-0x14];
      param_2 = (int *)puVar24[-0x13];
      param_1 = (int *)puVar24[-0x12];
      unaff_r6 = puVar24[-0x11];
      puVar10 = (undefined4 *)*piVar26;
      uVar19 = puVar24[-0xf];
      puVar24 = puVar24 + -0xe;
    }
    piVar7 = (int *)param_1[10];
    if (param_2 != piVar7) break;
    switch(extraout_r2) {
    case 1:
      piVar21 = (int *)param_1[0xc];
      if (piVar21 != (int *)0x0) {
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        param_2 = (int *)param_1[0xd];
        piVar22 = (int *)uVar30;
        if ((int *)piVar21[3] <= piVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar21[(int)(piVar22 + 1)] != 0) {
          UIImage::get_Rect(puVar20 + -0x2b,piVar21[(int)(piVar22 + 1)],0);
          piVar21 = (int *)0x0;
          if (param_2 != (int *)0x0) {
            uVar15 = *(undefined4 *)(puVar20 + -0x2b);
            uVar17 = *(undefined4 *)((int)puVar20 - 0x154);
            uVar8 = *(undefined4 *)(puVar20 + -0x2a);
            uVar19 = *(undefined4 *)((int)puVar20 - 0x14c);
            goto code_r0x001f01fa;
          }
        }
      }
      goto LAB_001f06aa;
    case 2:
      piVar12 = (int *)param_1[0x10];
      if (piVar12 != (int *)0x0) {
        uVar29 = FPToFixed(CONCAT44(uVar19,puVar24[-0xe]),0,0,3,0x20);
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar7 = piVar12 + 4;
        iVar3 = *(int *)(*piVar12 + 0x80);
        param_2 = (int *)uVar29;
        piVar21 = (int *)uVar30;
        iVar6 = *(int *)(piVar12[2] + 8) * (int)piVar21;
        uVar14 = iVar6 * iVar3;
        piVar22 = (int *)(iVar3 * (iVar6 + 1));
        iVar6 = *(int *)((int)piVar7 + uVar14);
        iVar5 = *(int *)((int)piVar7 + (int)piVar22);
        *(char *)((int)piVar7 + uVar14) =
             (char)*(int *)((int)piVar7 + iVar3 * (int)param_2 * *(int *)(piVar12[2] + 8));
        piVar12 = (int *)param_1[0x10];
        bVar25 = piVar12 != (int *)0x0;
        if (bVar25) {
          piVar22 = (int *)(*(int *)(*piVar12 + 0x80) *
                           (*(int *)(piVar12[2] + 8) * (int)param_2 + 1));
          piVar7 = (int *)(((int)piVar21 * *(int *)(piVar12[2] + 8) + 1) * *(int *)(*piVar12 + 0x80)
                          );
          piVar12 = piVar12 + 4;
          uVar14 = (uint)*(byte *)((int)piVar12 + (int)piVar22);
        }
        if (bVar25) {
          *(char *)((int)piVar12 + (int)piVar7) = (char)uVar14;
          piVar12 = (int *)param_1[0x10];
        }
        if (bVar25 && piVar12 != (int *)0x0) {
          piVar12 = (int *)((int)param_2 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) +
                           (int)piVar12);
          *(char *)(piVar12 + 4) = (char)iVar6;
          piVar7 = (int *)param_1[0x10];
          if (piVar7 != (int *)0x0) {
            *(char *)((int)piVar7 +
                     ((int)param_2 * *(int *)(piVar7[2] + 8) + 1) * *(int *)(*piVar7 + 0x80) + 0x10)
                 = (char)iVar5;
            piVar12 = (int *)param_1[0x10];
          }
          if (piVar7 != (int *)0x0 && piVar12 != (int *)0x0) {
            SetStorageTexture(param_1,piVar21,
                              *(undefined1 *)
                               ((int)piVar12 +
                               (int)piVar21 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) +
                               0x10));
            piVar12 = (int *)param_1[0x10];
            piVar22 = param_1;
            if (piVar12 != (int *)0x0) {
              SetStorageTexture(param_1,param_2,
                                *(undefined1 *)
                                 ((int)piVar12 +
                                 (int)param_2 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8)
                                 + 0x10));
              if (param_1[0x10] != 0) {
                SetStorageNum(param_1,piVar21);
                piVar21 = param_1;
                if (param_1[0x10] != 0) {
                  SetStorageNum(param_1,param_2);
                  goto code_r0x001eff86;
                }
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case 3:
      if (piVar7 != (int *)0x0) {
        *(int **)((int)puVar20 - 0x164) = param_1;
        iVar6 = piVar7[0x21];
      }
      if (piVar7 != (int *)0x0 && iVar6 != 0) {
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        iVar3 = (int)uVar30;
        func_0x00e97d5c(puVar20 + -1,0x1f);
        piVar22 = (int *)(iVar3 / 9 + (iVar3 >> 0x1f));
        param_2 = (int *)((int)piVar22 - (iVar3 >> 0x1f));
        iVar5 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                          (*(undefined4 *)(puVar20 + -1),param_2);
        iVar6 = 0;
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 0x3c);
        }
        if (iVar5 != 0 && iVar6 != 0) {
          iVar6 = UIDragGrid::GetElements(iVar6,0);
          if (iVar6 != 0) {
            *(int *)(puVar20 + -0x2d) = iVar6;
            func_0x00e97d5c(puVar20 + -1,0x1f);
            puVar10 = *(undefined4 **)((int)puVar20 - 4);
            uVar19 = *(undefined4 *)(puVar20 + -1);
            *(int *)((int)puVar20 - 0x16c) = iVar3 + (int)param_2 * -9;
            uVar30 = (*(code *)*puVar10)(uVar19);
            iVar6 = (int)((ulonglong)uVar30 >> 0x20);
            iVar5 = (int)uVar30;
            if (iVar5 != 0) {
              iVar6 = *(int *)(iVar5 + 0xc);
            }
            if (iVar5 != 0 && iVar6 != 0) {
              UIImage::get_Rect(puVar20 + -0x1d,iVar6,0);
              uVar19 = *(undefined4 *)((int)puVar20 - 0xe4);
              uVar15 = *(undefined4 *)(puVar20 + -0x1c);
              uVar17 = *(undefined4 *)((int)puVar20 - 0xdc);
              *piVar12 = *(int *)(puVar20 + -0x1d);
              *(undefined4 *)((int)puVar20 - 0x2c) = uVar19;
              *(undefined4 *)(puVar20 + -5) = uVar15;
              *(undefined4 *)((int)puVar20 - 0x24) = uVar17;
              param_2 = (int *)UnityEngine.Rect::get_x(piVar12,0);
              uVar19 = UnityEngine.Rect::get_width(piVar12,0);
              piVar21 = (int *)UnityEngine.Rect::get_y(piVar12,0);
              uVar15 = UnityEngine.Rect::get_height(piVar12,0);
              uVar30 = FloatVectorMult(CONCAT44(uVar19,uVar19),0x3f0000003f000000,2,0x20);
              uVar29 = FloatVectorMult(CONCAT44(uVar15,uVar15),0x3f0000003f000000,2,0x20);
              uVar30 = FloatVectorAdd(CONCAT44(param_2,param_2),uVar30,2);
              uVar29 = FloatVectorAdd(CONCAT44(piVar21,piVar21),uVar29,2);
              UnityEngine.Vector2::_ctor(puVar20 + -7,(int)uVar30,(int)uVar29,0);
              iVar6 = *(int *)(*(int *)((int)puVar20 - 0x164) + 0x24);
              if (iVar6 != 0) {
                *(int *)(puVar20 + -0x2e) = iVar3;
                piVar21 = (int *)UIDragGrid::GetElements(iVar6,0);
                if (piVar21 == (int *)0x0) goto code_r0x001f06b2;
                iVar6 = 4;
                goto code_r0x001efc44;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case 4:
      piVar12 = extraout_r3;
      if (piVar7 != (int *)0x0) {
        iVar6 = piVar7[0x21];
        piVar12 = param_1;
      }
      if (piVar7 != (int *)0x0 && iVar6 != 0) {
        uVar30 = FPToFixed(uVar30,0,0,3,0x20);
        piVar22 = (int *)uVar30;
        func_0x00e97d5c(puVar20 + -1,0x1f);
        piVar21 = (int *)((int)piVar22 / 9);
        iVar5 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                          (*(undefined4 *)(puVar20 + -1),piVar21);
        iVar6 = 0;
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 0x3c);
        }
        if (iVar5 != 0 && iVar6 != 0) {
          iVar6 = UIDragGrid::GetElements(iVar6,0);
          if (iVar6 != 0) {
            param_2 = (int *)piVar12[0xb];
            func_0x00e97d5c(puVar20 + -1,0x1f);
            uVar30 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                               (*(undefined4 *)(puVar20 + -1),(int)piVar22 % 9);
            iVar6 = (int)((ulonglong)uVar30 >> 0x20);
            iVar5 = (int)uVar30;
            if (iVar5 != 0) {
              iVar6 = *(int *)(iVar5 + 0xc);
            }
            if (iVar5 != 0 && iVar6 != 0) {
              piVar21 = (int *)0x0;
              UIImage::get_Rect(puVar20 + -0x29,iVar6,0);
              if (param_2 != (int *)0x0) {
                uVar19 = *(undefined4 *)(puVar20 + -0x29);
                uVar15 = *(undefined4 *)((int)puVar20 - 0x144);
                uVar17 = *(undefined4 *)(puVar20 + -0x28);
                *(undefined4 *)(puVar20 + -0x34) = *(undefined4 *)((int)puVar20 - 0x13c);
                *(undefined4 *)((int)puVar20 - 0x19c) = 0;
                UIImage::set_Rect(param_2,uVar19,uVar15,uVar17);
                iVar6 = piVar12[0xb];
                if (iVar6 != 0) {
code_r0x001eff16:
                  UIControl::set_Visible(iVar6,1,0);
                  return;
                }
                goto code_r0x001f06b6;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case 5:
      iVar6 = param_1[0xb];
      if (iVar6 != 0) {
code_r0x001eff2a:
        *(undefined1 *)(iVar6 + 0x20) = 0;
        return;
      }
      goto code_r0x001f06ba;
    case 6:
      piVar12 = (int *)param_1[0x10];
      if (piVar12 == (int *)0x0) goto LAB_001f06aa;
      uVar30 = FPToFixed(uVar30,0,0,3,0x20);
      param_2 = (int *)uVar30;
      SetCursorTexture(param_1,*(undefined1 *)
                                ((int)piVar12 +
                                (int)param_2 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8)
                                + 0x10));
      piVar21 = param_1;
      if (param_1[0xb] == 0) goto LAB_001f06aa;
      UIControl::set_Visible(param_1[0xb],0,0);
code_r0x001eff86:
      unaff_d8 = *puVar20;
      unaff_d9 = puVar20[1];
      unaff_d10 = puVar20[2];
      unaff_d11 = puVar20[3];
      unaff_d12 = puVar20[4];
      unaff_r8 = puVar24[-0x16];
      unaff_r10 = puVar24[-0x15];
      unaff_r11 = puVar24[-0x14];
      unaff_r4 = puVar24[-0x13];
      unaff_r5 = puVar24[-0x12];
      unaff_r6 = puVar24[-0x11];
      unaff_r7 = *piVar26;
      unaff_lr = puVar24[-0xf];
      register0x00000054 = (BADSPACEBASE *)(puVar24 + -0xe);
      break;
    default:
      goto LAB_001f0204;
    }
  }
  if (param_2 == (int *)param_1[5]) {
    switch(extraout_r2) {
    case 0:
      iVar5 = param_1[2];
      iVar6 = 0;
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 0x24);
      }
      if (iVar5 != 0 && iVar6 != 0) {
        uVar11 = 0;
        goto code_r0x001f00aa;
      }
      break;
    case 1:
      iVar5 = param_1[2];
      iVar6 = 0;
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 0x24);
      }
      if (iVar5 != 0 && iVar6 != 0) {
        uVar11 = 1;
code_r0x001f00aa:
        *(undefined1 *)(iVar6 + 0x2c) = uVar11;
        return;
      }
      break;
    case 2:
      iVar6 = param_1[2];
      if (iVar6 != 0) {
        *(undefined4 *)(puVar20 + -0x34) = 1;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        uVar19 = 4;
        goto code_r0x001ef57e;
      }
      break;
    case 3:
      iVar6 = param_1[2];
      if (iVar6 != 0) {
code_r0x001ef574:
        *(undefined4 *)(puVar20 + -0x34) = 1;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        uVar19 = 3;
        goto code_r0x001ef57e;
      }
      func_0x00e899f0();
      param_1 = extraout_r12;
    case 4:
      iVar6 = param_1[2];
      if (iVar6 != 0) {
        *(undefined4 *)(puVar20 + -0x34) = 1;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        uVar19 = 8;
code_r0x001ef57e:
        UIStateManager::FrGoToPhase(iVar6,uVar19,0,0);
        return;
      }
      break;
    case 5:
      iVar6 = param_1[2];
      if (iVar6 != 0) {
        *(undefined4 *)(puVar20 + -0x34) = 1;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        uVar19 = 0xb;
        goto code_r0x001ef57e;
      }
      break;
    default:
      goto LAB_001f0204;
    }
  }
  else {
    piVar12 = (int *)param_1[0x1c];
    if (param_2 != piVar12) {
      return;
    }
    if (piVar12 != (int *)0x0) {
      bVar1 = *(byte *)(piVar12 + 0x13);
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
        piVar22 = param_1;
      }
      if ((int *)(uint)bVar1 != (int *)(uint)*(byte *)(*(int *)(iVar6 + 0x50) + 10) ||
          extraout_r2 != 9) {
        return;
      }
      param_2 = (int *)(uint)bVar1;
      piVar21 = (int *)puVar2;
      if (param_1[0x1c] != 0) {
        func_0x00e97d5c(puVar20 + -1,0xd);
        (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
        return;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar20 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar20 + -0x35) = piVar26;
  *(int **)((int)puVar20 - 0x1ac) = piVar22;
  *(int **)(puVar20 + -0x36) = piVar21;
  *(int **)((int)puVar20 - 0x1b4) = param_2;
  if (cRam0141e420 == '\x01') {
    uVar19 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar19 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar19;
    cRam0141e420 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  puVar10 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar10 = 0x3020100;
  puVar10[1] = 0x7060504;
  puVar10[2] = 0xb0a0908;
  puVar10[3] = 0xf0e0d0c;
  puVar10[4] = 0x13121110;
  puVar10[5] = 0x17161514;
  puVar10[6] = 0x1b1a1918;
  puVar10[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar10 + 8) = 0x20;
  func_0x00e87108(uVar19);
  iVar6 = func_0x00e860a0(uVar19,1);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = iVar6;
    iVar6 = *(int *)(*(int *)puVar2 + 0x50);
    *(undefined4 *)(iVar6 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar6 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar6 + 0x30) = 0xa09;
    return;
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar20 - 0x1bcU) = (int)(puVar20 + -0x35);
  if (*(int *)(iVar6 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar20 - 0x1c4,0x1f);
    (*(code *)**(undefined4 **)(puVar20 + -0x38))(*(undefined4 *)((int)puVar20 - 0x1c4));
    return;
  }
  uVar30 = func_0x00e899f0(iVar6,0);
  iVar5 = (int)((ulonglong)uVar30 >> 0x20);
  *(undefined4 *)(puVar20 + -0x39) = 0x8927f;
  *(int **)((int)puVar20 - 0x1cc) = (int *)((int)puVar20 - 0x1bcU);
  *(undefined4 *)(puVar20 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar20 - 0x1d4) = 0;
  if ((iVar5 != 0) &&
     (UIMarquee.UINumIcon::SetParentEx(iVar5,(int)uVar30), *(int *)((int)uVar30 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar20 - 0x1dc,0x16);
    (*(code *)**(undefined4 **)(puVar20 + -0x3b))(*(undefined4 *)((int)puVar20 - 0x1dc),iVar5);
    return;
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar20 - 0x1e4) = (int)puVar20 - 0x1cc;
  *(int *)(puVar20 + -0x3d) = iVar5;
  UIControl::set_Visible(iVar6,1,0);
  uVar11 = 1;
UIControl_set_Enable:
  *(undefined1 *)(iVar6 + 0x21) = uVar11;
  return;
code_r0x001efc44:
  piVar22 = (int *)(puVar20 + -1);
  func_0x00e97d5c(piVar22,0x14,piVar21);
  iVar5 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
  piVar7 = (int *)(iVar6 + -4);
  if (iVar5 <= (int)piVar7) goto code_r0x001f01a4;
  *(int *)((int)puVar20 - 0x15c) = iVar6;
  func_0x00e97d5c(piVar22,0x1f,piVar21);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar7);
  if (iVar6 != 0) {
    *(int **)(puVar20 + -0x2c) = piVar7;
    piVar7 = *(int **)(iVar6 + 0x14);
    piVar12 = piVar21;
  }
  param_2 = piVar7;
  if (iVar6 == 0 || piVar7 == (int *)0x0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar20 + -0x1f,piVar7,0);
  uVar19 = *(undefined4 *)((int)puVar20 - 0xf4);
  uVar15 = *(undefined4 *)(puVar20 + -0x1e);
  uVar17 = *(undefined4 *)((int)puVar20 - 0xec);
  *(undefined4 *)(puVar20 + -0xd) = *(undefined4 *)(puVar20 + -0x1f);
  *(undefined4 *)((int)puVar20 - 100) = uVar19;
  *(undefined4 *)(puVar20 + -0xc) = uVar15;
  *(undefined4 *)((int)puVar20 - 0x5c) = uVar17;
  uVar8 = UnityEngine.Rect::get_x(puVar20 + -0xd,0);
  UIImage::get_Rect(puVar20 + -0x21,piVar7,0);
  uVar19 = *(undefined4 *)((int)puVar20 - 0x104);
  uVar15 = *(undefined4 *)(puVar20 + -0x20);
  uVar17 = *(undefined4 *)((int)puVar20 - 0xfc);
  *(undefined4 *)(puVar20 + -0xf) = *(undefined4 *)(puVar20 + -0x21);
  *(undefined4 *)((int)puVar20 - 0x74) = uVar19;
  *(undefined4 *)(puVar20 + -0xe) = uVar15;
  *(undefined4 *)((int)puVar20 - 0x6c) = uVar17;
  uVar9 = UnityEngine.Rect::get_y(puVar20 + -0xf,0);
  UIImage::get_Rect(puVar20 + -0x23,piVar7,0);
  uVar19 = *(undefined4 *)((int)puVar20 - 0x114);
  uVar15 = *(undefined4 *)(puVar20 + -0x22);
  uVar17 = *(undefined4 *)((int)puVar20 - 0x10c);
  *(undefined4 *)(puVar20 + -0x11) = *(undefined4 *)(puVar20 + -0x23);
  *(undefined4 *)((int)puVar20 - 0x84) = uVar19;
  *(undefined4 *)(puVar20 + -0x10) = uVar15;
  *(undefined4 *)((int)puVar20 - 0x7c) = uVar17;
  piVar22 = (int *)UnityEngine.Rect::get_width(puVar20 + -0x11,0);
  UIImage::get_Rect(puVar20 + -0x25,piVar7,0);
  uVar29 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1200000c1200000,2);
  puVar20[-0x13] = puVar20[-0x25];
  puVar20[-0x12] = puVar20[-0x24];
  uVar27 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc1200000c1200000,2);
  uVar28 = FloatVectorAdd(CONCAT44(piVar22,piVar22),0x41a0000041a00000,2);
  uVar19 = UnityEngine.Rect::get_height(puVar20 + -0x13,0);
  uVar30 = FloatVectorAdd(CONCAT44(uVar19,uVar19),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar20 - 0x19c) = 0;
  *(int *)(puVar20 + -0x34) = (int)uVar30;
  UnityEngine.Rect::_ctor((int)uVar30,puVar20 + -9,(int)uVar29,(int)uVar27,(int)uVar28);
  iVar6 = UnityEngine.Rect::Contains
                    (puVar20 + -9,*(undefined4 *)(puVar20 + -7),*(undefined4 *)((int)puVar20 - 0x34)
                     ,0);
  if (iVar6 != 0) {
    piVar7 = *(int **)((int)puVar20 - 0x164);
    piVar12 = *(int **)(puVar20 + -0x2c);
    piVar23 = *(int **)(puVar20 + -0x2e);
    iVar6 = Verify(piVar7,piVar12,piVar23);
    if (iVar6 != 0) {
      param_2 = (int *)AudioManager::GetInstance(0,0);
      piVar21 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar22 = piVar7;
      if (param_2 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(param_2,*(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0x14),0);
      piVar21 = (int *)piVar7[0xf];
      if (piVar21 == (int *)0x0) goto LAB_001f06aa;
      param_2 = piVar21;
      if ((int *)piVar21[3] <= piVar12) {
        func_0x00e89b48();
        func_0x00e89944();
        param_2 = (int *)piVar7[0xf];
      }
      piVar16 = (int *)piVar7[0x10];
      if (piVar16 == (int *)0x0 || param_2 == (int *)0x0) goto LAB_001f06aa;
      iVar6 = piVar21[*(int *)((int)puVar20 - 0x15c)];
      piVar22 = (int *)(uint)*(byte *)((int)piVar16 +
                                      *(int *)(*piVar16 + 0x80) * (int)piVar23 *
                                      *(int *)(piVar16[2] + 8) + 0x10);
      if ((int *)param_2[3] <= piVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)((int)puVar20 - 0x15c);
      *(int **)(puVar20 + -0x2c) = piVar12;
      param_2[iVar5] = (int)piVar22;
      SetSelectForPack();
      param_2 = (int *)GetStorageIDExist(piVar7,iVar6);
      piVar12 = (int *)piVar7[0x10];
      piVar21 = piVar7;
      if (piVar12 == (int *)0x0) goto LAB_001f06aa;
      iVar3 = *(int *)(*piVar12 + 0x80);
      iVar4 = *(int *)(piVar12[2] + 8) * (int)piVar23;
      piVar22 = (int *)(uint)*(byte *)((int)piVar12 + iVar3 * (iVar4 + 1) + 0x10);
      uVar11 = (undefined1)iVar6;
      if (piVar22 < (int *)0x2) {
        if (param_2 != (int *)0xffffffff) {
          *(undefined1 *)((int)piVar12 + iVar3 * iVar4 + 0x10) = 0;
          piVar12 = (int *)piVar7[0x10];
          bVar25 = piVar12 != (int *)0x0;
          if (bVar25) {
            piVar12 = (int *)((*(int *)(piVar12[2] + 8) * (int)piVar23 + 1) *
                              *(int *)(*piVar12 + 0x80) + (int)piVar12);
          }
          if (bVar25) {
            *(undefined1 *)(piVar12 + 4) = 0;
            piVar12 = (int *)piVar7[0x10];
          }
          if (bVar25 && piVar12 != (int *)0x0) {
            SetStorageTexture(piVar7,piVar23,
                              *(undefined1 *)
                               ((int)piVar12 +
                               *(int *)(*piVar12 + 0x80) * (int)piVar23 * *(int *)(piVar12[2] + 8) +
                               0x10));
            piVar12 = (int *)piVar7[0x10];
            if (piVar12 != (int *)0x0) {
              piVar23 = *(int **)(piVar12[2] + 8);
              piVar12 = (int *)((int)param_2 * *(int *)(*piVar12 + 0x80) * (int)piVar23 +
                               (int)piVar12);
              *(undefined1 *)(piVar12 + 4) = uVar11;
              piVar16 = (int *)piVar7[0x10];
              bVar25 = piVar16 != (int *)0x0;
              if (bVar25) {
                piVar23 = (int *)(((int)param_2 * *(int *)(piVar16[2] + 8) + 1) *
                                  *(int *)(*piVar16 + 0x80) + (int)piVar16);
                piVar12 = (int *)(*(byte *)(piVar23 + 4) + 1);
              }
              piVar16 = (int *)0x0;
              if (bVar25) {
                *(char *)(piVar23 + 4) = (char)piVar12;
                piVar16 = (int *)piVar7[0x10];
              }
              if (bVar25 && piVar16 != (int *)0x0) {
                SetStorageTexture(piVar7,param_2,
                                  *(undefined1 *)
                                   ((int)piVar16 +
                                   (int)param_2 * *(int *)(*piVar16 + 0x80) *
                                   *(int *)(piVar16[2] + 8) + 0x10));
                if (piVar7[0x10] != 0) goto code_r0x001f057c;
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar4 = iVar4 * iVar3;
        *(undefined1 *)((int)piVar12 + iVar4 + 0x10) = uVar11;
        piVar12 = (int *)piVar7[0x10];
        bVar25 = piVar12 == (int *)0x0;
        if (!bVar25) {
          piVar12 = (int *)((*(int *)(piVar12[2] + 8) * (int)piVar23 + 1) *
                            *(int *)(*piVar12 + 0x80) + (int)piVar12);
          iVar4 = 1;
        }
        if (!bVar25) {
          *(char *)(piVar12 + 4) = (char)iVar4;
          piVar12 = (int *)piVar7[0x10];
        }
        if (bVar25 || piVar12 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar7,piVar23,
                          *(undefined1 *)
                           ((int)piVar12 +
                           *(int *)(*piVar12 + 0x80) * (int)piVar23 * *(int *)(piVar12[2] + 8) +
                           0x10));
      }
      else {
        if (param_2 == (int *)0xffffffff) {
          param_2 = (int *)GetStorageIDAvailable(piVar7,piVar23);
          piVar12 = (int *)piVar7[0x10];
          if (piVar12 == (int *)0x0) goto LAB_001f06aa;
          iVar6 = (int)param_2 * *(int *)(*piVar12 + 0x80);
          *(undefined1 *)((int)piVar12 + iVar6 * *(int *)(piVar12[2] + 8) + 0x10) = uVar11;
          piVar12 = (int *)piVar7[0x10];
          bVar25 = piVar12 == (int *)0x0;
          if (!bVar25) {
            piVar12 = (int *)(((int)param_2 * *(int *)(piVar12[2] + 8) + 1) *
                              *(int *)(*piVar12 + 0x80) + (int)piVar12);
            iVar6 = 1;
          }
          if (!bVar25) {
            *(char *)(piVar12 + 4) = (char)iVar6;
            piVar12 = (int *)piVar7[0x10];
          }
          if (bVar25 || piVar12 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture(piVar7,param_2,
                            *(undefined1 *)
                             ((int)piVar12 +
                             (int)param_2 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) +
                             0x10));
          if (piVar7[0x10] == 0) goto LAB_001f06aa;
        }
        else {
          iVar3 = (*(int *)(piVar12[2] + 8) * (int)param_2 + 1) * iVar3;
          *(char *)((int)piVar12 + iVar3 + 0x10) = *(char *)((int)piVar12 + iVar3 + 0x10) + '\x01';
          if (piVar7[0x10] == 0) goto LAB_001f06aa;
        }
        SetStorageNum(piVar7,param_2);
        piVar16 = (int *)piVar7[0x10];
        bVar25 = piVar16 == (int *)0x0;
        iVar6 = extraout_r1_00;
        piVar12 = extraout_r2_02;
        if (!bVar25) {
          piVar12 = (int *)((*(int *)(piVar16[2] + 8) * (int)piVar23 + 1) *
                            *(int *)(*piVar16 + 0x80) + (int)piVar16);
          iVar6 = *(byte *)(piVar12 + 4) + 0xff;
        }
        if (!bVar25) {
          *(char *)(piVar12 + 4) = (char)iVar6;
          iVar6 = piVar7[0x10];
        }
        param_2 = piVar7;
        if (bVar25 || iVar6 == 0) goto LAB_001f06aa;
        param_2 = piVar23;
code_r0x001f057c:
        SetStorageNum(piVar7,param_2);
      }
      iVar6 = piVar7[0xf];
      param_2 = (int *)0x0;
      if (iVar6 != 0) {
        uVar14 = *(uint *)(puVar20 + -0x2c);
        if (*(uint *)(iVar6 + 0xc) <= uVar14) {
          func_0x00e89b48(piVar7);
          func_0x00e89944();
        }
        SetPackageTexture(piVar7,uVar14,*(undefined4 *)(iVar6 + iVar5 * 4));
        return;
      }
      goto LAB_001f06aa;
    }
    param_2 = piVar7;
    piVar21 = piVar12;
    if (piVar7[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar20 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
    goto code_r0x001f01a4;
  }
  iVar6 = *(int *)((int)puVar20 - 0x15c) + 1;
  piVar21 = piVar12;
  goto code_r0x001efc44;
code_r0x001f01a4:
  piVar21 = *(int **)(puVar20 + -0x2d);
  func_0x00e97d5c(puVar20 + -1,0x1f,piVar21);
  piVar22 = *(int **)((int)puVar20 - 0x16c);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar22);
  param_2 = piVar7;
  if (iVar6 != 0) {
    param_2 = *(int **)(iVar6 + 0xc);
    func_0x00e97d5c(puVar20 + -1,0x1f,piVar21);
    uVar30 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar22);
    iVar6 = (int)((ulonglong)uVar30 >> 0x20);
    iVar5 = (int)uVar30;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x14);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      UIImage::get_Rect(puVar20 + -0x27,iVar6,0);
      piVar21 = (int *)0x0;
      if (param_2 != (int *)0x0) {
        uVar15 = *(undefined4 *)(puVar20 + -0x27);
        uVar17 = *(undefined4 *)((int)puVar20 - 0x134);
        uVar8 = *(undefined4 *)(puVar20 + -0x26);
        uVar19 = *(undefined4 *)((int)puVar20 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(piVar22,0x14,param_2);
  iVar3 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
  piVar12 = param_2;
  if (iVar3 <= iVar5) goto code_r0x001f0136;
  func_0x00e97d5c(piVar22,0x1f,param_2);
  uVar30 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),iVar5);
  iVar3 = (int)((ulonglong)uVar30 >> 0x20);
  iVar4 = (int)uVar30;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x14);
  }
  if (iVar4 == 0 || iVar3 == 0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar20 + -0x17,iVar3,0);
  uVar8 = *(undefined4 *)(puVar20 + -4);
  uVar9 = *(undefined4 *)((int)puVar20 - 0x1c);
  uVar19 = *(undefined4 *)((int)puVar20 - 0xb4);
  uVar15 = *(undefined4 *)(puVar20 + -0x16);
  uVar17 = *(undefined4 *)((int)puVar20 - 0xac);
  *piVar21 = *(int *)(puVar20 + -0x17);
  *(undefined4 *)((int)puVar20 - 0x54) = uVar19;
  *(undefined4 *)(puVar20 + -10) = uVar15;
  *(undefined4 *)((int)puVar20 - 0x4c) = uVar17;
  iVar3 = UnityEngine.Rect::Contains(piVar21,uVar8,uVar9,0);
  if (iVar3 != 0) {
    piVar12 = *(int **)((int)puVar20 - 0x164);
    if (piVar12[10] == 0) goto LAB_001f06aa;
    piVar21 = *(int **)((int)puVar20 - 0x15c);
    iVar3 = Verify(piVar12,piVar21,*(int *)(piVar12[10] + 0x90) * 9 + iVar5);
    if (iVar3 != 0) {
      param_2 = (int *)AudioManager::GetInstance(0,0);
      piVar22 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (param_2 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(param_2,*(undefined4 *)(*(int *)(*piVar22 + 0x50) + 0x14),0);
      if (piVar12[10] == 0) goto LAB_001f06aa;
      SetSelectForStorage(piVar12,*(int *)(piVar12[10] + 0x90) * 9 + iVar5);
      param_2 = (int *)piVar12[0xf];
      if (param_2 == (int *)0x0) goto LAB_001f06aa;
      piVar7 = param_2;
      if ((int *)param_2[3] <= piVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar7 = (int *)piVar12[0xf];
      }
      piVar22 = (int *)piVar12[10];
      if (piVar22 == (int *)0x0) goto LAB_001f06aa;
      piVar23 = (int *)piVar12[0x10];
      if (piVar23 == (int *)0x0 || piVar7 == (int *)0x0) goto LAB_001f06aa;
      uVar14 = param_2[(int)(piVar21 + 1)];
      iVar6 = *(int *)(piVar23[2] + 8) * *(int *)(*piVar23 + 0x80);
      param_2 = (int *)(uint)*(byte *)((int)piVar23 +
                                      iVar5 * iVar6 + iVar6 * piVar22[0x24] * 9 + 0x10);
      if ((int *)piVar7[3] <= piVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar22 = (int *)piVar12[10];
        piVar23 = (int *)piVar12[0x10];
      }
      piVar7[*(int *)((int)puVar20 - 0x15c) + 4] = (int)param_2;
      if (piVar22 == (int *)0x0 || piVar23 == (int *)0x0) goto LAB_001f06aa;
      piVar22 = (int *)piVar22[0x24];
      iVar6 = *(int *)(piVar23[2] + 8) * *(int *)(*piVar23 + 0x80);
      piVar21 = (int *)(iVar5 * iVar6 + (int)piVar23);
      if (uVar14 == *(byte *)((int)piVar21 + iVar6 * (int)piVar22 * 9 + 0x10)) {
        iVar6 = *(int *)(*piVar23 + 0x80) * ((int)piVar22 * *(int *)(piVar23[2] + 8) * 9 + 1);
        *(char *)((int)piVar21 + iVar6 + 0x10) = *(char *)((int)piVar21 + iVar6 + 0x10) + '\x01';
        param_2 = (int *)piVar12[0xf];
        if (param_2 == (int *)0x0) goto LAB_001f06aa;
        piVar22 = *(int **)((int)puVar20 - 0x15c);
        if ((int *)param_2[3] <= piVar22) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar21 = piVar12;
        }
        param_2[(int)(piVar22 + 1)] = 0;
        iVar3 = piVar12[10];
        if (iVar3 == 0) goto LAB_001f06aa;
        piVar7 = piVar12;
        if (piVar12[0x10] == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum(piVar7,*(int *)(iVar3 + 0x90) * 9 + iVar5);
        piVar12 = piVar7;
      }
      else {
        iVar6 = GetStorageIDExist(piVar12,uVar14);
        iVar3 = piVar12[10];
        if (iVar3 != 0) {
          piVar22 = (int *)piVar12[0x10];
          piVar7 = piVar12;
        }
        param_2 = piVar12;
        if (iVar3 == 0 || piVar22 == (int *)0x0) goto LAB_001f06aa;
        piVar23 = piVar22 + 4;
        piVar21 = *(int **)(iVar3 + 0x90);
        iVar4 = *(int *)(*piVar22 + 0x80);
        iVar18 = *(int *)(piVar22[2] + 8);
        iVar13 = iVar18 * iVar4;
        param_2 = (int *)(iVar13 * (int)piVar21 * 9);
        iVar3 = (int)piVar23 + (int)param_2;
        piVar12 = piVar7;
        if ((*(char *)(iVar3 + iVar5 * iVar13) == '\0') ||
           (iVar3 = (int)piVar22 + iVar5 * iVar13 + iVar4 * ((int)piVar21 * iVar18 * 9 + 1),
           *(char *)(iVar3 + 0x10) == '\x01')) {
          if (iVar6 == -1) {
            *(char *)((int)(iVar5 * iVar13 + (int)param_2) + (int)piVar22 + 0x10) = (char)uVar14;
            iVar6 = piVar7[10];
            if (iVar6 == 0) goto LAB_001f06aa;
            piVar22 = (int *)piVar7[0x10];
            bVar25 = piVar22 == (int *)0x0;
            if (!bVar25) {
              iVar3 = (int)piVar22 +
                      iVar5 * *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) +
                      *(int *)(*piVar22 + 0x80) *
                      (*(int *)(piVar22[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1);
              iVar6 = 1;
            }
            piVar22 = (int *)0x0;
            if (!bVar25) {
              *(char *)(iVar3 + 0x10) = (char)iVar6;
              piVar22 = (int *)piVar7[10];
            }
            if (bVar25 || piVar22 == (int *)0x0) goto LAB_001f06aa;
            piVar23 = (int *)piVar7[0x10];
            if (piVar23 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar4 = (iVar18 * iVar6 + 1) * iVar4;
            *(char *)((int)piVar23 + iVar4) = (char)*(int *)((int)piVar23 + iVar4) + '\x01';
            if (piVar7[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar7,iVar6);
            iVar6 = piVar7[10];
            piVar12 = piVar22;
            piVar23 = extraout_r1;
            if (iVar6 != 0) {
              piVar23 = (int *)piVar7[0x10];
              piVar12 = piVar7;
            }
            param_2 = piVar7;
            piVar22 = piVar12;
            if (iVar6 == 0 || piVar23 == (int *)0x0) goto LAB_001f06aa;
            iVar3 = *(int *)(piVar23[2] + 8) * *(int *)(*piVar23 + 0x80);
            iVar6 = iVar5 * iVar3 + iVar3 * *(int *)(iVar6 + 0x90) * 9;
            if (*(char *)((int)piVar23 + iVar6 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar23 + iVar6 + 0x10) = 0;
            iVar6 = piVar12[10];
            if (iVar6 != 0) {
              piVar22 = (int *)piVar12[0x10];
            }
            if (iVar6 == 0 || piVar22 == (int *)0x0) goto LAB_001f06aa;
            piVar23 = (int *)0x0;
            *(undefined1 *)
             ((int)piVar22 +
             iVar5 * *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) +
             *(int *)(*piVar22 + 0x80) * (*(int *)(piVar22[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1)
             + 0x10) = 0;
            piVar22 = (int *)piVar12[10];
            if (piVar22 != (int *)0x0) {
              piVar23 = (int *)piVar12[0x10];
            }
            if (piVar22 == (int *)0x0 || piVar23 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar6 = *(int *)(piVar23[2] + 8) * *(int *)(*piVar23 + 0x80);
          SetStorageTexture(piVar12,piVar22[0x24] * 9 + iVar5,
                            *(undefined1 *)
                             ((int)piVar23 + iVar5 * iVar6 + iVar6 * piVar22[0x24] * 9 + 0x10));
        }
        else if (1 < *(byte *)(iVar3 + 0x10)) {
          piVar22 = piVar7;
          if (iVar6 == -1) {
            iVar6 = GetStorageIDAvailable(piVar7,(int)piVar21 * 9 + iVar5);
            piVar12 = (int *)piVar7[0x10];
            param_2 = piVar7;
            if (piVar12 == (int *)0x0) goto LAB_001f06aa;
            iVar3 = iVar6 * *(int *)(*piVar12 + 0x80);
            *(char *)((int)piVar12 + iVar3 * *(int *)(piVar12[2] + 8) + 0x10) = (char)uVar14;
            piVar12 = (int *)piVar7[0x10];
            bVar25 = piVar12 == (int *)0x0;
            if (!bVar25) {
              piVar12 = (int *)((iVar6 * *(int *)(piVar12[2] + 8) + 1) * *(int *)(*piVar12 + 0x80) +
                               (int)piVar12);
              iVar3 = 1;
            }
            if (!bVar25) {
              *(char *)(piVar12 + 4) = (char)iVar3;
              piVar12 = (int *)piVar7[0x10];
            }
            if (bVar25 || piVar12 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture(piVar7,iVar6,
                              *(undefined1 *)
                               ((int)piVar12 +
                               iVar6 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) + 0x10))
            ;
          }
          else {
            iVar4 = (iVar18 * iVar6 + 1) * iVar4;
            *(char *)((int)piVar23 + iVar4) = (char)*(int *)((int)piVar23 + iVar4) + '\x01';
            if (piVar7[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar7,iVar6);
          }
          iVar6 = piVar7[10];
          if (iVar6 != 0) {
            piVar22 = (int *)piVar7[0x10];
          }
          param_2 = piVar7;
          if (iVar6 != 0 && piVar22 != (int *)0x0) {
            iVar3 = iVar5 * *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) +
                    *(int *)(*piVar22 + 0x80) *
                    (*(int *)(piVar22[2] + 8) * *(int *)(iVar6 + 0x90) * 9 + 1);
            iVar6 = *(byte *)((int)piVar22 + iVar3 + 0x10) + 0xff;
            *(char *)((int)piVar22 + iVar3 + 0x10) = (char)iVar6;
            iVar3 = piVar7[10];
            if (iVar3 != 0) {
              iVar6 = piVar7[0x10];
            }
            if (iVar3 != 0 && iVar6 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      iVar6 = piVar12[0xf];
      param_2 = (int *)0x0;
      piVar22 = piVar12;
      if (iVar6 != 0) {
        uVar14 = *(uint *)((int)puVar20 - 0x15c);
        if (*(uint *)(iVar6 + 0xc) <= uVar14) {
          func_0x00e89b48(piVar12);
          func_0x00e89944();
        }
        SetPackageTexture(piVar12,uVar14,*(undefined4 *)(iVar6 + uVar14 * 4 + 0x10));
        return;
      }
      goto LAB_001f06aa;
    }
    param_2 = piVar12;
    if (piVar12[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar20 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
    goto code_r0x001f0136;
  }
  iVar5 = iVar5 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar20 + -1,0x1f,iVar6);
  piVar21 = *(int **)((int)puVar20 - 0x15c);
  iVar5 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar21);
  param_2 = piVar12;
  if (iVar5 != 0) {
    param_2 = *(int **)(iVar5 + 0xc);
    func_0x00e97d5c(puVar20 + -1,0x1f,iVar6);
    uVar30 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar21);
    iVar6 = (int)((ulonglong)uVar30 >> 0x20);
    iVar5 = (int)uVar30;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x14);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      UIImage::get_Rect(puVar20 + -0x19,iVar6,0);
      piVar21 = (int *)0x0;
      if (param_2 != (int *)0x0) {
        uVar15 = *(undefined4 *)(puVar20 + -0x19);
        uVar17 = *(undefined4 *)((int)puVar20 - 0xc4);
        uVar8 = *(undefined4 *)(puVar20 + -0x18);
        uVar19 = *(undefined4 *)((int)puVar20 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar20 + -0x34) = uVar19;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        UIImage::set_Rect(param_2,uVar15,uVar17,uVar8);
LAB_001f0204:
        return;
      }
    }
  }
  goto LAB_001f06aa;
}



// void MakePackageUI__SetSelectForPack (MakePackageUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1eb394

void MakePackageUI::SetSelectForPack(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 uVar11;
  int *piVar12;
  int iVar13;
  int *extraout_r1;
  int extraout_r1_00;
  uint uVar14;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar15;
  int *extraout_r2_02;
  int *extraout_r3;
  int *piVar16;
  undefined4 uVar17;
  int iVar18;
  int *unaff_r4;
  undefined8 *puVar19;
  int *unaff_r5;
  int iVar20;
  int *piVar21;
  undefined4 unaff_r6;
  int *piVar22;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int *piVar23;
  undefined4 unaff_r11;
  int *extraout_r12;
  undefined4 unaff_lr;
  bool bVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar25;
  undefined8 unaff_d12;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  uVar28 = CONCAT44(param_2,param_1);
code_r0x001ef394:
  do {
    uVar6 = (undefined4)((ulonglong)uVar28 >> 0x20);
    iVar20 = (int)uVar28;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    if (*(int *)(iVar20 + 0x28) != 0) {
      UISliderStorage::ClearSelected(*(int *)(iVar20 + 0x28),0);
      iVar4 = *(int *)(iVar20 + 0x24);
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0x54);
      }
      if (iVar4 != 0 && iVar5 != 0) {
        UIControl::set_Visible(iVar5,1,0);
        iVar4 = *(int *)(iVar20 + 0x24);
        iVar5 = 0;
        if (iVar4 != 0) {
          iVar5 = *(int *)(iVar4 + 0x54);
        }
        if (iVar4 != 0 && iVar5 != 0) {
          UIControl::set_Id(iVar5,uVar6,0);
          iVar5 = *(int *)(iVar20 + 0x24);
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x54);
            iVar5 = UIDragGrid::GetElements(iVar5,0);
            if (iVar5 != 0) {
              func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x20),0x1f);
              uVar28 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                                 (*(undefined4 *)((int)register0x00000054 + -0x20),uVar6);
              iVar5 = (int)((ulonglong)uVar28 >> 0x20);
              iVar4 = (int)uVar28;
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar4 + 0x14);
              }
              if (iVar4 != 0 && iVar5 != 0) {
                unaff_r11 = 0;
                UIImage::get_Rect((undefined4 *)((int)register0x00000054 + -0x30),iVar5,0);
                if (iVar20 != 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x24);
                  *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
                  UIImage::set_Rect(iVar20,*(undefined4 *)((int)register0x00000054 + -0x30),
                                    *(undefined4 *)((int)register0x00000054 + -0x2c),
                                    *(undefined4 *)((int)register0x00000054 + -0x28));
                  return;
                }
              }
            }
          }
        }
      }
    }
    uVar28 = func_0x00e899f0();
    unaff_r4 = (int *)((ulonglong)uVar28 >> 0x20);
    unaff_r5 = (int *)uVar28;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x1ef42f;
    *(undefined4 **)((int)register0x00000054 + -0x40) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x48) = iVar20;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar6;
    unaff_r7 = (int *)((int)register0x00000054 + -0x40);
    *(undefined4 *)((int)register0x00000054 + -0x50) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x54) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x58) = unaff_r8;
    puVar19 = (undefined8 *)((uint)((int)register0x00000054 + -0x80) & 0xfffffff0);
    *puVar19 = unaff_d8;
    puVar19[1] = unaff_d9;
    puVar19[2] = unaff_d10;
    puVar19[3] = unaff_d11;
    puVar19[4] = unaff_d12;
    iVar20 = extraout_r2;
    uVar6 = extraout_s1;
    if (cRam0141e41c == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      cRam0141e41c = '\x01';
      iVar20 = extraout_r2_00;
      uVar6 = extraout_s1_00;
    }
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)puVar19 - 0x1c) = 0;
    piVar22 = (int *)(puVar19 + -3);
    *(undefined4 *)((int)puVar19 - 0x34) = 0;
    piVar12 = (int *)(puVar19 + -6);
    *(undefined4 *)(puVar19 + -4) = 0;
    piVar21 = (int *)(puVar19 + -0xb);
    *(undefined4 *)(puVar19 + -7) = 0;
    *piVar22 = 0;
    *(undefined4 *)((int)puVar19 - 0x14) = uVar15;
    *(undefined4 *)(puVar19 + -2) = uVar17;
    *(undefined4 *)((int)puVar19 - 0xc) = uVar8;
    *(undefined4 *)(puVar19 + -9) = 0;
    *(undefined4 *)((int)puVar19 - 0x44) = uVar15;
    *(undefined4 *)(puVar19 + -8) = uVar17;
    *(undefined4 *)((int)puVar19 - 0x3c) = uVar8;
    *(undefined4 *)(puVar19 + -0xd) = 0;
    *(undefined4 *)((int)puVar19 - 100) = uVar15;
    *(undefined4 *)(puVar19 + -0xc) = uVar17;
    *(undefined4 *)((int)puVar19 - 0x5c) = uVar8;
    *(undefined4 *)(puVar19 + -0xf) = 0;
    *(undefined4 *)((int)puVar19 - 0x74) = uVar15;
    *(undefined4 *)(puVar19 + -0xe) = uVar17;
    *(undefined4 *)((int)puVar19 - 0x6c) = uVar8;
    *(undefined4 *)(puVar19 + -0x11) = 0;
    *(undefined4 *)((int)puVar19 - 0x84) = uVar15;
    *(undefined4 *)(puVar19 + -0x10) = uVar17;
    *(undefined4 *)((int)puVar19 - 0x7c) = uVar8;
    *piVar12 = 0;
    *(undefined4 *)((int)puVar19 - 0x2c) = uVar15;
    *(undefined4 *)(puVar19 + -5) = uVar17;
    *(undefined4 *)((int)puVar19 - 0x24) = uVar8;
    *piVar21 = 0;
    *(undefined4 *)((int)puVar19 - 0x54) = uVar15;
    *(undefined4 *)(puVar19 + -10) = uVar17;
    *(undefined4 *)((int)puVar19 - 0x4c) = uVar8;
    *(undefined4 *)(puVar19 + -0x13) = 0;
    *(undefined4 *)((int)puVar19 - 0x94) = uVar15;
    *(undefined4 *)(puVar19 + -0x12) = uVar17;
    *(undefined4 *)((int)puVar19 - 0x8c) = uVar8;
    puVar2 = PTR_DAT_0127e7f0;
    if (unaff_r4 == (int *)unaff_r5[4]) {
      iVar20 = unaff_r5[2];
      if (iVar20 != 0) {
code_r0x001ef574:
        *(undefined4 *)(puVar19 + -0x34) = 1;
        *(undefined4 *)((int)puVar19 - 0x19c) = 0;
        uVar6 = 3;
        goto code_r0x001ef57e;
      }
      goto LAB_001f06aa;
    }
    piVar7 = (int *)unaff_r5[9];
    uVar28 = CONCAT44(extraout_r3,extraout_r3);
    if (unaff_r4 == piVar7) {
      switch(extraout_r2) {
      case 0:
        iVar20 = unaff_r5[0xf];
        piVar21 = (int *)0x0;
        if (iVar20 == 0) goto LAB_001f06aa;
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        unaff_r4 = (int *)uVar28;
        if (*(int **)(iVar20 + 0xc) <= unaff_r4) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar22 = unaff_r5;
        }
        SetCursorTexture(unaff_r5,*(undefined4 *)(iVar20 + (int)unaff_r4 * 4 + 0x10));
        piVar21 = unaff_r5;
        if (unaff_r5[0xb] == 0) goto LAB_001f06aa;
        UIControl::set_Visible(unaff_r5[0xb],0,0);
        break;
      case 1:
        piVar22 = unaff_r5;
        if (piVar7 != (int *)0x0) {
          iVar20 = UIDragGrid::GetElements(piVar7,0);
          if (iVar20 != 0) {
            uVar28 = FPToFixed(uVar28,0,0,3,0x20);
            unaff_r4 = (int *)unaff_r5[0xb];
            func_0x00e97d5c(puVar19 + -1,0x1f);
            uVar27 = (*(code *)**(undefined4 **)((int)puVar19 - 4))
                               (*(undefined4 *)(puVar19 + -1),(int *)uVar28);
            iVar20 = (int)((ulonglong)uVar27 >> 0x20);
            iVar5 = (int)uVar27;
            if (iVar5 != 0) {
              iVar20 = *(int *)(iVar5 + 0xc);
            }
            piVar21 = (int *)uVar28;
            if (iVar5 != 0 && iVar20 != 0) {
              piVar21 = (int *)0x0;
              UIImage::get_Rect(puVar19 + -0x1b,iVar20,0);
              if (unaff_r4 != (int *)0x0) {
                uVar6 = *(undefined4 *)(puVar19 + -0x1b);
                uVar15 = *(undefined4 *)((int)puVar19 - 0xd4);
                uVar17 = *(undefined4 *)(puVar19 + -0x1a);
                *(undefined4 *)(puVar19 + -0x34) = *(undefined4 *)((int)puVar19 - 0xcc);
                *(undefined4 *)((int)puVar19 - 0x19c) = 0;
                UIImage::set_Rect(unaff_r4,uVar6,uVar15,uVar17);
                iVar20 = unaff_r5[0xb];
                if (iVar20 != 0) {
code_r0x001eff16:
                  UIControl::set_Visible(iVar20,1,0);
                  return;
                }
              }
            }
          }
        }
        goto LAB_001f06aa;
      case 2:
        iVar20 = unaff_r5[0xb];
        if (iVar20 != 0) {
code_r0x001eff2a:
          *(undefined1 *)(iVar20 + 0x20) = 0;
          return;
        }
        goto LAB_001f06aa;
      case 3:
        piVar22 = (int *)unaff_r5[0xf];
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        uVar27 = FPToFixed(CONCAT44(uVar6,*(undefined4 *)((int)register0x00000054 + -0x38)),0,0,3,
                           0x20);
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        unaff_r4 = (int *)uVar27;
        piVar21 = (int *)uVar28;
        piVar12 = piVar22;
        if ((int *)piVar22[3] <= piVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          if ((int *)unaff_r5[0xf] == (int *)0x0) goto LAB_001f06aa;
          piVar12 = (int *)unaff_r5[0xf];
        }
        piVar7 = (int *)piVar12[3];
        uVar14 = piVar22[(int)(piVar21 + 1)];
        if (piVar7 <= unaff_r4) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar7 = (int *)piVar12[3];
        }
        if (piVar7 <= piVar21) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar12[(int)(piVar21 + 1)] = piVar12[(int)(unaff_r4 + 1)];
        piVar22 = (int *)unaff_r5[0xf];
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        if ((int *)piVar22[3] <= unaff_r4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar22[(int)(unaff_r4 + 1)] = uVar14 & 0xff;
        if (unaff_r5[9] == 0) goto LAB_001f06aa;
        UIDragGrid::GetElements(unaff_r5[9],0);
        piVar22 = (int *)unaff_r5[0xf];
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        if ((int *)piVar22[3] <= piVar21) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        SetPackageTexture(unaff_r5,piVar21,piVar22[(int)(piVar21 + 1)]);
        iVar20 = unaff_r5[0xf];
        piVar21 = (int *)0x0;
        if (iVar20 == 0) goto LAB_001f06aa;
        if (*(int **)(iVar20 + 0xc) <= unaff_r4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        SetPackageTexture(unaff_r5,unaff_r4,*(undefined4 *)(iVar20 + (int)unaff_r4 * 4 + 0x10));
        break;
      case 4:
        if (piVar7 == (int *)0x0) goto LAB_001f06aa;
        iVar20 = UIDragGrid::GetElements(piVar7,0);
        if (iVar20 == 0) goto LAB_001f06aa;
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        unaff_r4 = (int *)uVar28;
        func_0x00e97d5c(puVar19 + -1,0x1f,iVar20);
        uVar28 = (*(code *)**(undefined4 **)((int)puVar19 - 4))
                           (*(undefined4 *)(puVar19 + -1),unaff_r4);
        iVar5 = (int)((ulonglong)uVar28 >> 0x20);
        iVar4 = (int)uVar28;
        if (iVar4 != 0) {
          *(int **)((int)puVar19 - 0x15c) = unaff_r4;
          iVar5 = *(int *)(iVar4 + 0xc);
        }
        if (iVar4 == 0 || iVar5 == 0) goto LAB_001f06aa;
        UIImage::get_Rect(puVar19 + -0x15,iVar5,0);
        uVar6 = *(undefined4 *)((int)puVar19 - 0xa4);
        uVar15 = *(undefined4 *)(puVar19 + -0x14);
        uVar17 = *(undefined4 *)((int)puVar19 - 0x9c);
        *piVar22 = *(int *)(puVar19 + -0x15);
        *(undefined4 *)((int)puVar19 - 0x14) = uVar6;
        *(undefined4 *)(puVar19 + -2) = uVar15;
        *(undefined4 *)((int)puVar19 - 0xc) = uVar17;
        uVar6 = UnityEngine.Rect::get_x(piVar22,0);
        uVar15 = UnityEngine.Rect::get_width(piVar22,0);
        unaff_r4 = (int *)UnityEngine.Rect::get_y(piVar22,0);
        uVar17 = UnityEngine.Rect::get_height(piVar22,0);
        uVar28 = FloatVectorMult(CONCAT44(uVar15,uVar15),0x3f0000003f000000,2,0x20);
        uVar27 = FloatVectorMult(CONCAT44(uVar17,uVar17),0x3f0000003f000000,2,0x20);
        uVar28 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar28,2);
        uVar27 = FloatVectorAdd(CONCAT44(unaff_r4,unaff_r4),uVar27,2);
        UnityEngine.Vector2::_ctor(puVar19 + -4,(int)uVar28,(int)uVar27,0);
        iVar4 = unaff_r5[10];
        iVar5 = extraout_r2_01;
        if (iVar4 != 0) {
          *(int **)((int)puVar19 - 0x164) = unaff_r5;
          iVar5 = *(int *)(iVar4 + 0x84);
        }
        if (iVar4 == 0 || iVar5 == 0) goto LAB_001f06aa;
        unaff_r4 = *(int **)(iVar4 + 0x90);
        func_0x00e97d5c(puVar19 + -1,0x1f);
        iVar4 = (*(code *)**(undefined4 **)((int)puVar19 - 4))
                          (*(undefined4 *)(puVar19 + -1),unaff_r4);
        iVar5 = 0;
        if (iVar4 != 0) {
          iVar5 = *(int *)(iVar4 + 0x3c);
        }
        if (iVar4 == 0 || iVar5 == 0) goto LAB_001f06aa;
        unaff_r4 = (int *)UIDragGrid::GetElements(iVar5,0);
        if (unaff_r4 == (int *)0x0) goto code_r0x001f06ae;
        piVar22 = (int *)(puVar19 + -1);
        iVar5 = 0;
        goto code_r0x001ef820;
      default:
        goto LAB_001f0204;
      }
      uVar28 = CONCAT44(unaff_r4,unaff_r5);
      unaff_d8 = *puVar19;
      unaff_d9 = puVar19[1];
      unaff_d10 = puVar19[2];
      unaff_d11 = puVar19[3];
      unaff_d12 = puVar19[4];
      unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x58);
      unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x54);
      unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x50);
      unaff_r4 = *(int **)((int)register0x00000054 + -0x4c);
      unaff_r5 = *(int **)((int)register0x00000054 + -0x48);
      unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
      unaff_r7 = (int *)*unaff_r7;
      unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
      goto code_r0x001ef394;
    }
    piVar7 = (int *)unaff_r5[10];
    if (unaff_r4 != piVar7) {
      if (unaff_r4 == (int *)unaff_r5[5]) {
        switch(extraout_r2) {
        case 0:
          iVar5 = unaff_r5[2];
          iVar20 = 0;
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar20 != 0) {
            uVar11 = 0;
            goto code_r0x001f00aa;
          }
          break;
        case 1:
          iVar5 = unaff_r5[2];
          iVar20 = 0;
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar20 != 0) {
            uVar11 = 1;
code_r0x001f00aa:
            *(undefined1 *)(iVar20 + 0x2c) = uVar11;
            return;
          }
          break;
        case 2:
          iVar20 = unaff_r5[2];
          if (iVar20 != 0) {
            *(undefined4 *)(puVar19 + -0x34) = 1;
            *(undefined4 *)((int)puVar19 - 0x19c) = 0;
            uVar6 = 4;
            goto code_r0x001ef57e;
          }
          break;
        case 3:
          iVar20 = unaff_r5[2];
          if (iVar20 != 0) goto code_r0x001ef574;
          func_0x00e899f0();
          unaff_r5 = extraout_r12;
        case 4:
          iVar20 = unaff_r5[2];
          if (iVar20 != 0) {
            *(undefined4 *)(puVar19 + -0x34) = 1;
            *(undefined4 *)((int)puVar19 - 0x19c) = 0;
            uVar6 = 8;
code_r0x001ef57e:
            UIStateManager::FrGoToPhase(iVar20,uVar6,0,0);
            return;
          }
          break;
        case 5:
          iVar20 = unaff_r5[2];
          if (iVar20 != 0) {
            *(undefined4 *)(puVar19 + -0x34) = 1;
            *(undefined4 *)((int)puVar19 - 0x19c) = 0;
            uVar6 = 0xb;
            goto code_r0x001ef57e;
          }
          break;
        default:
          return;
        }
      }
      else {
        piVar12 = (int *)unaff_r5[0x1c];
        if (unaff_r4 != piVar12) {
          return;
        }
        if (piVar12 != (int *)0x0) {
          bVar1 = *(byte *)(piVar12 + 0x13);
          iVar20 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar2;
            piVar22 = unaff_r5;
          }
          if ((int *)(uint)bVar1 != (int *)(uint)*(byte *)(*(int *)(iVar20 + 0x50) + 10) ||
              extraout_r2 != 9) {
            return;
          }
          unaff_r4 = (int *)(uint)bVar1;
          piVar21 = (int *)puVar2;
          if (unaff_r5[0x1c] != 0) {
            func_0x00e97d5c(puVar19 + -1,0xd);
            (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1));
            return;
          }
        }
      }
      goto LAB_001f06aa;
    }
    switch(extraout_r2) {
    case 1:
      piVar21 = (int *)unaff_r5[0xc];
      if (piVar21 == (int *)0x0) goto LAB_001f06aa;
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      unaff_r4 = (int *)unaff_r5[0xd];
      piVar22 = (int *)uVar28;
      if ((int *)piVar21[3] <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar21[(int)(piVar22 + 1)] == 0) goto LAB_001f06aa;
      UIImage::get_Rect(puVar19 + -0x2b,piVar21[(int)(piVar22 + 1)],0);
      piVar21 = (int *)0x0;
      if (unaff_r4 == (int *)0x0) goto LAB_001f06aa;
      uVar15 = *(undefined4 *)(puVar19 + -0x2b);
      uVar17 = *(undefined4 *)((int)puVar19 - 0x154);
      uVar8 = *(undefined4 *)(puVar19 + -0x2a);
      uVar6 = *(undefined4 *)((int)puVar19 - 0x14c);
      goto code_r0x001f01fa;
    case 2:
      piVar12 = (int *)unaff_r5[0x10];
      if (piVar12 == (int *)0x0) goto LAB_001f06aa;
      uVar27 = FPToFixed(CONCAT44(uVar6,*(undefined4 *)((int)register0x00000054 + -0x38)),0,0,3,0x20
                        );
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      piVar7 = piVar12 + 4;
      iVar4 = *(int *)(*piVar12 + 0x80);
      unaff_r4 = (int *)uVar27;
      piVar21 = (int *)uVar28;
      iVar20 = *(int *)(piVar12[2] + 8) * (int)piVar21;
      uVar14 = iVar20 * iVar4;
      piVar22 = (int *)(iVar4 * (iVar20 + 1));
      iVar20 = *(int *)((int)piVar7 + uVar14);
      iVar5 = *(int *)((int)piVar7 + (int)piVar22);
      *(char *)((int)piVar7 + uVar14) =
           (char)*(int *)((int)piVar7 + iVar4 * (int)unaff_r4 * *(int *)(piVar12[2] + 8));
      piVar12 = (int *)unaff_r5[0x10];
      bVar24 = piVar12 == (int *)0x0;
      if (!bVar24) {
        piVar22 = (int *)(*(int *)(*piVar12 + 0x80) * (*(int *)(piVar12[2] + 8) * (int)unaff_r4 + 1)
                         );
        piVar7 = (int *)(((int)piVar21 * *(int *)(piVar12[2] + 8) + 1) * *(int *)(*piVar12 + 0x80));
        piVar12 = piVar12 + 4;
        uVar14 = (uint)*(byte *)((int)piVar12 + (int)piVar22);
      }
      if (!bVar24) {
        *(char *)((int)piVar12 + (int)piVar7) = (char)uVar14;
        piVar12 = (int *)unaff_r5[0x10];
      }
      if (bVar24 || piVar12 == (int *)0x0) goto LAB_001f06aa;
      piVar12 = (int *)((int)unaff_r4 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) +
                       (int)piVar12);
      *(char *)(piVar12 + 4) = (char)iVar20;
      piVar7 = (int *)unaff_r5[0x10];
      if (piVar7 != (int *)0x0) {
        *(char *)((int)piVar7 +
                 ((int)unaff_r4 * *(int *)(piVar7[2] + 8) + 1) * *(int *)(*piVar7 + 0x80) + 0x10) =
             (char)iVar5;
        piVar12 = (int *)unaff_r5[0x10];
      }
      if (piVar7 == (int *)0x0 || piVar12 == (int *)0x0) goto LAB_001f06aa;
      SetStorageTexture(unaff_r5,piVar21,
                        *(undefined1 *)
                         ((int)piVar12 +
                         (int)piVar21 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) + 0x10)
                       );
      piVar12 = (int *)unaff_r5[0x10];
      piVar22 = unaff_r5;
      if (piVar12 == (int *)0x0) goto LAB_001f06aa;
      SetStorageTexture(unaff_r5,unaff_r4,
                        *(undefined1 *)
                         ((int)piVar12 +
                         (int)unaff_r4 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) + 0x10
                         ));
      if (unaff_r5[0x10] == 0) goto LAB_001f06aa;
      SetStorageNum(unaff_r5,piVar21);
      piVar21 = unaff_r5;
      if (unaff_r5[0x10] == 0) goto LAB_001f06aa;
      SetStorageNum(unaff_r5,unaff_r4);
      break;
    case 3:
      if (piVar7 != (int *)0x0) {
        *(int **)((int)puVar19 - 0x164) = unaff_r5;
        iVar20 = piVar7[0x21];
      }
      if (piVar7 == (int *)0x0 || iVar20 == 0) goto LAB_001f06aa;
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      iVar4 = (int)uVar28;
      func_0x00e97d5c(puVar19 + -1,0x1f);
      piVar22 = (int *)(iVar4 / 9 + (iVar4 >> 0x1f));
      unaff_r4 = (int *)((int)piVar22 - (iVar4 >> 0x1f));
      iVar5 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1),unaff_r4)
      ;
      iVar20 = 0;
      if (iVar5 != 0) {
        iVar20 = *(int *)(iVar5 + 0x3c);
      }
      if (iVar5 == 0 || iVar20 == 0) goto LAB_001f06aa;
      iVar20 = UIDragGrid::GetElements(iVar20,0);
      if (iVar20 == 0) goto LAB_001f06aa;
      *(int *)(puVar19 + -0x2d) = iVar20;
      func_0x00e97d5c(puVar19 + -1,0x1f);
      puVar10 = *(undefined4 **)((int)puVar19 - 4);
      uVar6 = *(undefined4 *)(puVar19 + -1);
      *(int *)((int)puVar19 - 0x16c) = iVar4 + (int)unaff_r4 * -9;
      uVar28 = (*(code *)*puVar10)(uVar6);
      iVar20 = (int)((ulonglong)uVar28 >> 0x20);
      iVar5 = (int)uVar28;
      if (iVar5 != 0) {
        iVar20 = *(int *)(iVar5 + 0xc);
      }
      if (iVar5 == 0 || iVar20 == 0) goto LAB_001f06aa;
      UIImage::get_Rect(puVar19 + -0x1d,iVar20,0);
      uVar6 = *(undefined4 *)((int)puVar19 - 0xe4);
      uVar15 = *(undefined4 *)(puVar19 + -0x1c);
      uVar17 = *(undefined4 *)((int)puVar19 - 0xdc);
      *piVar12 = *(int *)(puVar19 + -0x1d);
      *(undefined4 *)((int)puVar19 - 0x2c) = uVar6;
      *(undefined4 *)(puVar19 + -5) = uVar15;
      *(undefined4 *)((int)puVar19 - 0x24) = uVar17;
      unaff_r4 = (int *)UnityEngine.Rect::get_x(piVar12,0);
      uVar6 = UnityEngine.Rect::get_width(piVar12,0);
      piVar21 = (int *)UnityEngine.Rect::get_y(piVar12,0);
      uVar15 = UnityEngine.Rect::get_height(piVar12,0);
      uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
      uVar27 = FloatVectorMult(CONCAT44(uVar15,uVar15),0x3f0000003f000000,2,0x20);
      uVar28 = FloatVectorAdd(CONCAT44(unaff_r4,unaff_r4),uVar28,2);
      uVar27 = FloatVectorAdd(CONCAT44(piVar21,piVar21),uVar27,2);
      UnityEngine.Vector2::_ctor(puVar19 + -7,(int)uVar28,(int)uVar27,0);
      iVar20 = *(int *)(*(int *)((int)puVar19 - 0x164) + 0x24);
      if (iVar20 == 0) goto LAB_001f06aa;
      *(int *)(puVar19 + -0x2e) = iVar4;
      piVar21 = (int *)UIDragGrid::GetElements(iVar20,0);
      if (piVar21 == (int *)0x0) goto code_r0x001f06b2;
      iVar20 = 4;
      goto code_r0x001efc44;
    case 4:
      piVar12 = extraout_r3;
      if (piVar7 != (int *)0x0) {
        iVar20 = piVar7[0x21];
        piVar12 = unaff_r5;
      }
      if (piVar7 == (int *)0x0 || iVar20 == 0) goto LAB_001f06aa;
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      piVar22 = (int *)uVar28;
      func_0x00e97d5c(puVar19 + -1,0x1f);
      piVar21 = (int *)((int)piVar22 / 9);
      iVar5 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1),piVar21);
      iVar20 = 0;
      if (iVar5 != 0) {
        iVar20 = *(int *)(iVar5 + 0x3c);
      }
      if (iVar5 == 0 || iVar20 == 0) goto LAB_001f06aa;
      iVar20 = UIDragGrid::GetElements(iVar20,0);
      if (iVar20 == 0) goto LAB_001f06aa;
      unaff_r4 = (int *)piVar12[0xb];
      func_0x00e97d5c(puVar19 + -1,0x1f);
      uVar28 = (*(code *)**(undefined4 **)((int)puVar19 - 4))
                         (*(undefined4 *)(puVar19 + -1),(int)piVar22 % 9);
      iVar20 = (int)((ulonglong)uVar28 >> 0x20);
      iVar5 = (int)uVar28;
      if (iVar5 != 0) {
        iVar20 = *(int *)(iVar5 + 0xc);
      }
      if (iVar5 == 0 || iVar20 == 0) goto LAB_001f06aa;
      piVar21 = (int *)0x0;
      UIImage::get_Rect(puVar19 + -0x29,iVar20,0);
      if (unaff_r4 == (int *)0x0) goto LAB_001f06aa;
      uVar6 = *(undefined4 *)(puVar19 + -0x29);
      uVar15 = *(undefined4 *)((int)puVar19 - 0x144);
      uVar17 = *(undefined4 *)(puVar19 + -0x28);
      *(undefined4 *)(puVar19 + -0x34) = *(undefined4 *)((int)puVar19 - 0x13c);
      *(undefined4 *)((int)puVar19 - 0x19c) = 0;
      UIImage::set_Rect(unaff_r4,uVar6,uVar15,uVar17);
      iVar20 = piVar12[0xb];
      if (iVar20 != 0) goto code_r0x001eff16;
      goto code_r0x001f06b6;
    case 5:
      iVar20 = unaff_r5[0xb];
      if (iVar20 != 0) goto code_r0x001eff2a;
      goto code_r0x001f06ba;
    case 6:
      piVar12 = (int *)unaff_r5[0x10];
      if (piVar12 == (int *)0x0) goto LAB_001f06aa;
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      unaff_r4 = (int *)uVar28;
      SetCursorTexture(unaff_r5,*(undefined1 *)
                                 ((int)piVar12 +
                                 (int)unaff_r4 * *(int *)(*piVar12 + 0x80) *
                                 *(int *)(piVar12[2] + 8) + 0x10));
      piVar21 = unaff_r5;
      if (unaff_r5[0xb] == 0) goto LAB_001f06aa;
      UIControl::set_Visible(unaff_r5[0xb],0,0);
      break;
    default:
      goto LAB_001f0204;
    }
    unaff_d8 = *puVar19;
    unaff_d9 = puVar19[1];
    unaff_d10 = puVar19[2];
    unaff_d11 = puVar19[3];
    unaff_d12 = puVar19[4];
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x58);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x54);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x50);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((int)register0x00000054 + -0x3c);
    *unaff_r7 = *unaff_r7;
    *(int *)((int)register0x00000054 + -0x44) = *(int *)((int)register0x00000054 + -0x48);
    puVar10 = (undefined4 *)((int)register0x00000054 + -0x48);
    *puVar10 = *(undefined4 *)((int)register0x00000054 + -0x4c);
    iVar5 = unaff_r5[9];
    iVar20 = 0;
    if (iVar5 != 0) {
      iVar20 = *(int *)(iVar5 + 0x54);
    }
    if (!(iVar5 != 0 && iVar20 != 0)) goto LAB_001ef390;
    UIControl::set_Visible(iVar20,0,0);
    iVar5 = unaff_r5[9];
    iVar20 = 0;
    if (iVar5 != 0) {
      iVar20 = *(int *)(iVar5 + 0x54);
    }
    if (iVar5 != 0 && iVar20 != 0) {
      UIControl::set_Id(iVar20,0xffffffff,0);
      iVar20 = unaff_r5[10];
      if (iVar20 != 0) goto code_r0x001ef388;
    }
LAB_001ef390:
    unaff_lr = 0x1ef395;
    uVar28 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)puVar10;
  } while( true );
code_r0x001efc44:
  piVar22 = (int *)(puVar19 + -1);
  func_0x00e97d5c(piVar22,0x14,piVar21);
  iVar5 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1));
  piVar7 = (int *)(iVar20 + -4);
  if (iVar5 <= (int)piVar7) goto code_r0x001f01a4;
  *(int *)((int)puVar19 - 0x15c) = iVar20;
  func_0x00e97d5c(piVar22,0x1f,piVar21);
  iVar20 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1),piVar7);
  if (iVar20 != 0) {
    *(int **)(puVar19 + -0x2c) = piVar7;
    piVar7 = *(int **)(iVar20 + 0x14);
    piVar12 = piVar21;
  }
  unaff_r4 = piVar7;
  if (iVar20 == 0 || piVar7 == (int *)0x0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar19 + -0x1f,piVar7,0);
  uVar6 = *(undefined4 *)((int)puVar19 - 0xf4);
  uVar15 = *(undefined4 *)(puVar19 + -0x1e);
  uVar17 = *(undefined4 *)((int)puVar19 - 0xec);
  *(undefined4 *)(puVar19 + -0xd) = *(undefined4 *)(puVar19 + -0x1f);
  *(undefined4 *)((int)puVar19 - 100) = uVar6;
  *(undefined4 *)(puVar19 + -0xc) = uVar15;
  *(undefined4 *)((int)puVar19 - 0x5c) = uVar17;
  uVar8 = UnityEngine.Rect::get_x(puVar19 + -0xd,0);
  UIImage::get_Rect(puVar19 + -0x21,piVar7,0);
  uVar6 = *(undefined4 *)((int)puVar19 - 0x104);
  uVar15 = *(undefined4 *)(puVar19 + -0x20);
  uVar17 = *(undefined4 *)((int)puVar19 - 0xfc);
  *(undefined4 *)(puVar19 + -0xf) = *(undefined4 *)(puVar19 + -0x21);
  *(undefined4 *)((int)puVar19 - 0x74) = uVar6;
  *(undefined4 *)(puVar19 + -0xe) = uVar15;
  *(undefined4 *)((int)puVar19 - 0x6c) = uVar17;
  uVar9 = UnityEngine.Rect::get_y(puVar19 + -0xf,0);
  UIImage::get_Rect(puVar19 + -0x23,piVar7,0);
  uVar6 = *(undefined4 *)((int)puVar19 - 0x114);
  uVar15 = *(undefined4 *)(puVar19 + -0x22);
  uVar17 = *(undefined4 *)((int)puVar19 - 0x10c);
  *(undefined4 *)(puVar19 + -0x11) = *(undefined4 *)(puVar19 + -0x23);
  *(undefined4 *)((int)puVar19 - 0x84) = uVar6;
  *(undefined4 *)(puVar19 + -0x10) = uVar15;
  *(undefined4 *)((int)puVar19 - 0x7c) = uVar17;
  piVar22 = (int *)UnityEngine.Rect::get_width(puVar19 + -0x11,0);
  UIImage::get_Rect(puVar19 + -0x25,piVar7,0);
  uVar27 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1200000c1200000,2);
  puVar19[-0x13] = puVar19[-0x25];
  puVar19[-0x12] = puVar19[-0x24];
  uVar25 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc1200000c1200000,2);
  uVar26 = FloatVectorAdd(CONCAT44(piVar22,piVar22),0x41a0000041a00000,2);
  uVar6 = UnityEngine.Rect::get_height(puVar19 + -0x13,0);
  uVar28 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar19 - 0x19c) = 0;
  *(int *)(puVar19 + -0x34) = (int)uVar28;
  UnityEngine.Rect::_ctor((int)uVar28,puVar19 + -9,(int)uVar27,(int)uVar25,(int)uVar26);
  iVar20 = UnityEngine.Rect::Contains
                     (puVar19 + -9,*(undefined4 *)(puVar19 + -7),
                      *(undefined4 *)((int)puVar19 - 0x34),0);
  if (iVar20 != 0) {
    piVar7 = *(int **)((int)puVar19 - 0x164);
    piVar12 = *(int **)(puVar19 + -0x2c);
    piVar23 = *(int **)(puVar19 + -0x2e);
    iVar20 = Verify(piVar7,piVar12,piVar23);
    if (iVar20 != 0) {
      unaff_r4 = (int *)AudioManager::GetInstance(0,0);
      piVar21 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar22 = piVar7;
      if (unaff_r4 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(unaff_r4,*(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0x14),0);
      piVar21 = (int *)piVar7[0xf];
      if (piVar21 == (int *)0x0) goto LAB_001f06aa;
      unaff_r4 = piVar21;
      if ((int *)piVar21[3] <= piVar12) {
        func_0x00e89b48();
        func_0x00e89944();
        unaff_r4 = (int *)piVar7[0xf];
      }
      piVar16 = (int *)piVar7[0x10];
      if (piVar16 == (int *)0x0 || unaff_r4 == (int *)0x0) goto LAB_001f06aa;
      iVar20 = piVar21[*(int *)((int)puVar19 - 0x15c)];
      piVar22 = (int *)(uint)*(byte *)((int)piVar16 +
                                      *(int *)(*piVar16 + 0x80) * (int)piVar23 *
                                      *(int *)(piVar16[2] + 8) + 0x10);
      if ((int *)unaff_r4[3] <= piVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)((int)puVar19 - 0x15c);
      *(int **)(puVar19 + -0x2c) = piVar12;
      unaff_r4[iVar5] = (int)piVar22;
      SetSelectForPack();
      unaff_r4 = (int *)GetStorageIDExist(piVar7,iVar20);
      piVar12 = (int *)piVar7[0x10];
      piVar21 = piVar7;
      if (piVar12 == (int *)0x0) goto LAB_001f06aa;
      iVar4 = *(int *)(*piVar12 + 0x80);
      iVar3 = *(int *)(piVar12[2] + 8) * (int)piVar23;
      piVar22 = (int *)(uint)*(byte *)((int)piVar12 + iVar4 * (iVar3 + 1) + 0x10);
      uVar11 = (undefined1)iVar20;
      if (piVar22 < (int *)0x2) {
        if (unaff_r4 != (int *)0xffffffff) {
          *(undefined1 *)((int)piVar12 + iVar4 * iVar3 + 0x10) = 0;
          piVar12 = (int *)piVar7[0x10];
          bVar24 = piVar12 != (int *)0x0;
          if (bVar24) {
            piVar12 = (int *)((*(int *)(piVar12[2] + 8) * (int)piVar23 + 1) *
                              *(int *)(*piVar12 + 0x80) + (int)piVar12);
          }
          if (bVar24) {
            *(undefined1 *)(piVar12 + 4) = 0;
            piVar12 = (int *)piVar7[0x10];
          }
          if (bVar24 && piVar12 != (int *)0x0) {
            SetStorageTexture(piVar7,piVar23,
                              *(undefined1 *)
                               ((int)piVar12 +
                               *(int *)(*piVar12 + 0x80) * (int)piVar23 * *(int *)(piVar12[2] + 8) +
                               0x10));
            piVar12 = (int *)piVar7[0x10];
            if (piVar12 != (int *)0x0) {
              piVar23 = *(int **)(piVar12[2] + 8);
              piVar12 = (int *)((int)unaff_r4 * *(int *)(*piVar12 + 0x80) * (int)piVar23 +
                               (int)piVar12);
              *(undefined1 *)(piVar12 + 4) = uVar11;
              piVar16 = (int *)piVar7[0x10];
              bVar24 = piVar16 != (int *)0x0;
              if (bVar24) {
                piVar23 = (int *)(((int)unaff_r4 * *(int *)(piVar16[2] + 8) + 1) *
                                  *(int *)(*piVar16 + 0x80) + (int)piVar16);
                piVar12 = (int *)(*(byte *)(piVar23 + 4) + 1);
              }
              piVar16 = (int *)0x0;
              if (bVar24) {
                *(char *)(piVar23 + 4) = (char)piVar12;
                piVar16 = (int *)piVar7[0x10];
              }
              if (bVar24 && piVar16 != (int *)0x0) {
                SetStorageTexture(piVar7,unaff_r4,
                                  *(undefined1 *)
                                   ((int)piVar16 +
                                   (int)unaff_r4 * *(int *)(*piVar16 + 0x80) *
                                   *(int *)(piVar16[2] + 8) + 0x10));
                if (piVar7[0x10] != 0) goto code_r0x001f057c;
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar3 = iVar3 * iVar4;
        *(undefined1 *)((int)piVar12 + iVar3 + 0x10) = uVar11;
        piVar12 = (int *)piVar7[0x10];
        bVar24 = piVar12 == (int *)0x0;
        if (!bVar24) {
          piVar12 = (int *)((*(int *)(piVar12[2] + 8) * (int)piVar23 + 1) *
                            *(int *)(*piVar12 + 0x80) + (int)piVar12);
          iVar3 = 1;
        }
        if (!bVar24) {
          *(char *)(piVar12 + 4) = (char)iVar3;
          piVar12 = (int *)piVar7[0x10];
        }
        if (bVar24 || piVar12 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar7,piVar23,
                          *(undefined1 *)
                           ((int)piVar12 +
                           *(int *)(*piVar12 + 0x80) * (int)piVar23 * *(int *)(piVar12[2] + 8) +
                           0x10));
      }
      else {
        if (unaff_r4 == (int *)0xffffffff) {
          unaff_r4 = (int *)GetStorageIDAvailable(piVar7,piVar23);
          piVar12 = (int *)piVar7[0x10];
          if (piVar12 == (int *)0x0) goto LAB_001f06aa;
          iVar20 = (int)unaff_r4 * *(int *)(*piVar12 + 0x80);
          *(undefined1 *)((int)piVar12 + iVar20 * *(int *)(piVar12[2] + 8) + 0x10) = uVar11;
          piVar12 = (int *)piVar7[0x10];
          bVar24 = piVar12 == (int *)0x0;
          if (!bVar24) {
            piVar12 = (int *)(((int)unaff_r4 * *(int *)(piVar12[2] + 8) + 1) *
                              *(int *)(*piVar12 + 0x80) + (int)piVar12);
            iVar20 = 1;
          }
          if (!bVar24) {
            *(char *)(piVar12 + 4) = (char)iVar20;
            piVar12 = (int *)piVar7[0x10];
          }
          if (bVar24 || piVar12 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture(piVar7,unaff_r4,
                            *(undefined1 *)
                             ((int)piVar12 +
                             (int)unaff_r4 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) +
                             0x10));
          if (piVar7[0x10] == 0) goto LAB_001f06aa;
        }
        else {
          iVar4 = (*(int *)(piVar12[2] + 8) * (int)unaff_r4 + 1) * iVar4;
          *(char *)((int)piVar12 + iVar4 + 0x10) = *(char *)((int)piVar12 + iVar4 + 0x10) + '\x01';
          if (piVar7[0x10] == 0) goto LAB_001f06aa;
        }
        SetStorageNum(piVar7,unaff_r4);
        piVar16 = (int *)piVar7[0x10];
        bVar24 = piVar16 == (int *)0x0;
        iVar20 = extraout_r1_00;
        piVar12 = extraout_r2_02;
        if (!bVar24) {
          piVar12 = (int *)((*(int *)(piVar16[2] + 8) * (int)piVar23 + 1) *
                            *(int *)(*piVar16 + 0x80) + (int)piVar16);
          iVar20 = *(byte *)(piVar12 + 4) + 0xff;
        }
        if (!bVar24) {
          *(char *)(piVar12 + 4) = (char)iVar20;
          iVar20 = piVar7[0x10];
        }
        unaff_r4 = piVar7;
        if (bVar24 || iVar20 == 0) goto LAB_001f06aa;
        unaff_r4 = piVar23;
code_r0x001f057c:
        SetStorageNum(piVar7,unaff_r4);
      }
      iVar20 = piVar7[0xf];
      unaff_r4 = (int *)0x0;
      if (iVar20 != 0) {
        uVar14 = *(uint *)(puVar19 + -0x2c);
        if (*(uint *)(iVar20 + 0xc) <= uVar14) {
          func_0x00e89b48(piVar7);
          func_0x00e89944();
        }
        SetPackageTexture(piVar7,uVar14,*(undefined4 *)(iVar20 + iVar5 * 4));
        return;
      }
      goto LAB_001f06aa;
    }
    unaff_r4 = piVar7;
    piVar21 = piVar12;
    if (piVar7[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar19 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1));
    goto code_r0x001f01a4;
  }
  iVar20 = *(int *)((int)puVar19 - 0x15c) + 1;
  piVar21 = piVar12;
  goto code_r0x001efc44;
code_r0x001f01a4:
  piVar21 = *(int **)(puVar19 + -0x2d);
  func_0x00e97d5c(puVar19 + -1,0x1f,piVar21);
  piVar22 = *(int **)((int)puVar19 - 0x16c);
  iVar20 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1),piVar22);
  unaff_r4 = piVar7;
  if (iVar20 != 0) {
    unaff_r4 = *(int **)(iVar20 + 0xc);
    func_0x00e97d5c(puVar19 + -1,0x1f,piVar21);
    uVar28 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1),piVar22);
    iVar20 = (int)((ulonglong)uVar28 >> 0x20);
    iVar5 = (int)uVar28;
    if (iVar5 != 0) {
      iVar20 = *(int *)(iVar5 + 0x14);
    }
    if (iVar5 != 0 && iVar20 != 0) {
      UIImage::get_Rect(puVar19 + -0x27,iVar20,0);
      piVar21 = (int *)0x0;
      if (unaff_r4 != (int *)0x0) {
        uVar15 = *(undefined4 *)(puVar19 + -0x27);
        uVar17 = *(undefined4 *)((int)puVar19 - 0x134);
        uVar8 = *(undefined4 *)(puVar19 + -0x26);
        uVar6 = *(undefined4 *)((int)puVar19 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef388:
  uVar6 = *puVar10;
  iVar5 = *(int *)((int)register0x00000054 + -0x44);
  *(undefined4 *)((int)register0x00000054 + -0x3c) =
       *(undefined4 *)((int)register0x00000054 + -0x3c);
  *(int *)((int)register0x00000054 + -0x40) = *unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x48) = iVar5;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar6;
  UISliderStorage::ClearSelected(iVar20,unaff_r4,0);
  if (*(int *)(iVar20 + 0x84) != 0) {
    func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x54),0x1f);
    iVar5 = (int)unaff_r4 / 9;
    iVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x50))
                      (*(undefined4 *)((int)register0x00000054 + -0x54),iVar5);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x3c);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x54);
      }
      if ((iVar3 != 0 && iVar4 != 0) &&
         (UIControl::set_Visible(iVar4,1,0), *(int *)(iVar20 + 0x84) != 0)) {
        func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x54),0x1f);
        iVar20 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x50))
                           (*(undefined4 *)((int)register0x00000054 + -0x54),iVar5);
        if (iVar20 != 0) {
          iVar4 = *(int *)(iVar20 + 0x3c);
          iVar20 = 0;
          if (iVar4 != 0) {
            iVar20 = *(int *)(iVar4 + 0x54);
          }
          if (iVar4 != 0 && iVar20 != 0) {
            UIControl::set_Id(iVar20,(int)unaff_r4 % 9,0);
            return;
          }
        }
      }
    }
  }
  iVar20 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0x9c757;
  *(undefined4 **)((int)register0x00000054 + -0x5c) =
       (undefined4 *)((int)register0x00000054 + -0x40);
  piVar22 = (int *)((int)register0x00000054 + -0x60);
  *piVar22 = iVar5;
  *(undefined4 *)((int)register0x00000054 + -100) = unaff_r4;
  if (cRam0141c7cc == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar6;
    cRam0141c7cc = '\x01';
  }
  uVar6 = func_0x00e919f4(uVar6);
  UIScroller::_ctor();
  *(undefined4 *)(iVar20 + 0x3c) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x58) =
       *(undefined4 *)((int)register0x00000054 + -0x58);
  *(undefined4 *)((int)register0x00000054 + -0x5c) =
       *(undefined4 *)((int)register0x00000054 + -0x5c);
  *piVar22 = *piVar22;
  *(undefined4 *)((int)register0x00000054 + -100) = *(undefined4 *)((int)register0x00000054 + -100);
  if (cRam0141c68c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    cRam0141c68c = '\x01';
  }
  uVar6 = func_0x00e919f4(uVar6);
  System.Collections.ArrayList::_ctor(uVar6,0);
  *(undefined4 *)(iVar20 + 0x34) = uVar6;
  UIControl::_ctor(iVar20,0);
  UIControl::set_Visible(iVar20,0,0);
  uVar11 = 0;
  goto UIControl_set_Enable;
code_r0x001ef820:
  func_0x00e97d5c(piVar22,0x14,unaff_r4);
  iVar4 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1));
  piVar12 = unaff_r4;
  if (iVar4 <= iVar5) goto code_r0x001f0136;
  func_0x00e97d5c(piVar22,0x1f,unaff_r4);
  uVar28 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1),iVar5);
  iVar4 = (int)((ulonglong)uVar28 >> 0x20);
  iVar3 = (int)uVar28;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x14);
  }
  if (iVar3 == 0 || iVar4 == 0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar19 + -0x17,iVar4,0);
  uVar8 = *(undefined4 *)(puVar19 + -4);
  uVar9 = *(undefined4 *)((int)puVar19 - 0x1c);
  uVar6 = *(undefined4 *)((int)puVar19 - 0xb4);
  uVar15 = *(undefined4 *)(puVar19 + -0x16);
  uVar17 = *(undefined4 *)((int)puVar19 - 0xac);
  *piVar21 = *(int *)(puVar19 + -0x17);
  *(undefined4 *)((int)puVar19 - 0x54) = uVar6;
  *(undefined4 *)(puVar19 + -10) = uVar15;
  *(undefined4 *)((int)puVar19 - 0x4c) = uVar17;
  iVar4 = UnityEngine.Rect::Contains(piVar21,uVar8,uVar9,0);
  if (iVar4 != 0) {
    piVar12 = *(int **)((int)puVar19 - 0x164);
    if (piVar12[10] == 0) goto LAB_001f06aa;
    piVar21 = *(int **)((int)puVar19 - 0x15c);
    iVar4 = Verify(piVar12,piVar21,*(int *)(piVar12[10] + 0x90) * 9 + iVar5);
    if (iVar4 != 0) {
      unaff_r4 = (int *)AudioManager::GetInstance(0,0);
      piVar22 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (unaff_r4 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(unaff_r4,*(undefined4 *)(*(int *)(*piVar22 + 0x50) + 0x14),0);
      if (piVar12[10] == 0) goto LAB_001f06aa;
      SetSelectForStorage(piVar12,*(int *)(piVar12[10] + 0x90) * 9 + iVar5);
      unaff_r4 = (int *)piVar12[0xf];
      if (unaff_r4 == (int *)0x0) goto LAB_001f06aa;
      piVar7 = unaff_r4;
      if ((int *)unaff_r4[3] <= piVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar7 = (int *)piVar12[0xf];
      }
      piVar22 = (int *)piVar12[10];
      if (piVar22 == (int *)0x0) goto LAB_001f06aa;
      piVar23 = (int *)piVar12[0x10];
      if (piVar23 == (int *)0x0 || piVar7 == (int *)0x0) goto LAB_001f06aa;
      uVar14 = unaff_r4[(int)(piVar21 + 1)];
      iVar20 = *(int *)(piVar23[2] + 8) * *(int *)(*piVar23 + 0x80);
      unaff_r4 = (int *)(uint)*(byte *)((int)piVar23 +
                                       iVar5 * iVar20 + iVar20 * piVar22[0x24] * 9 + 0x10);
      if ((int *)piVar7[3] <= piVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar22 = (int *)piVar12[10];
        piVar23 = (int *)piVar12[0x10];
      }
      piVar7[*(int *)((int)puVar19 - 0x15c) + 4] = (int)unaff_r4;
      if (piVar22 == (int *)0x0 || piVar23 == (int *)0x0) goto LAB_001f06aa;
      piVar22 = (int *)piVar22[0x24];
      iVar20 = *(int *)(piVar23[2] + 8) * *(int *)(*piVar23 + 0x80);
      piVar21 = (int *)(iVar5 * iVar20 + (int)piVar23);
      if (uVar14 == *(byte *)((int)piVar21 + iVar20 * (int)piVar22 * 9 + 0x10)) {
        iVar20 = *(int *)(*piVar23 + 0x80) * ((int)piVar22 * *(int *)(piVar23[2] + 8) * 9 + 1);
        *(char *)((int)piVar21 + iVar20 + 0x10) = *(char *)((int)piVar21 + iVar20 + 0x10) + '\x01';
        unaff_r4 = (int *)piVar12[0xf];
        if (unaff_r4 == (int *)0x0) goto LAB_001f06aa;
        piVar22 = *(int **)((int)puVar19 - 0x15c);
        if ((int *)unaff_r4[3] <= piVar22) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar21 = piVar12;
        }
        unaff_r4[(int)(piVar22 + 1)] = 0;
        iVar4 = piVar12[10];
        if (iVar4 == 0) goto LAB_001f06aa;
        piVar7 = piVar12;
        if (piVar12[0x10] == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum(piVar7,*(int *)(iVar4 + 0x90) * 9 + iVar5);
        piVar12 = piVar7;
      }
      else {
        iVar20 = GetStorageIDExist(piVar12,uVar14);
        iVar4 = piVar12[10];
        if (iVar4 != 0) {
          piVar22 = (int *)piVar12[0x10];
          piVar7 = piVar12;
        }
        unaff_r4 = piVar12;
        if (iVar4 == 0 || piVar22 == (int *)0x0) goto LAB_001f06aa;
        piVar23 = piVar22 + 4;
        piVar21 = *(int **)(iVar4 + 0x90);
        iVar3 = *(int *)(*piVar22 + 0x80);
        iVar18 = *(int *)(piVar22[2] + 8);
        iVar13 = iVar18 * iVar3;
        unaff_r4 = (int *)(iVar13 * (int)piVar21 * 9);
        iVar4 = (int)piVar23 + (int)unaff_r4;
        piVar12 = piVar7;
        if ((*(char *)(iVar4 + iVar5 * iVar13) == '\0') ||
           (iVar4 = (int)piVar22 + iVar5 * iVar13 + iVar3 * ((int)piVar21 * iVar18 * 9 + 1),
           *(char *)(iVar4 + 0x10) == '\x01')) {
          if (iVar20 == -1) {
            *(char *)((int)(iVar5 * iVar13 + (int)unaff_r4) + (int)piVar22 + 0x10) = (char)uVar14;
            iVar20 = piVar7[10];
            if (iVar20 == 0) goto LAB_001f06aa;
            piVar22 = (int *)piVar7[0x10];
            bVar24 = piVar22 == (int *)0x0;
            if (!bVar24) {
              iVar4 = (int)piVar22 +
                      iVar5 * *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) +
                      *(int *)(*piVar22 + 0x80) *
                      (*(int *)(piVar22[2] + 8) * *(int *)(iVar20 + 0x90) * 9 + 1);
              iVar20 = 1;
            }
            piVar22 = (int *)0x0;
            if (!bVar24) {
              *(char *)(iVar4 + 0x10) = (char)iVar20;
              piVar22 = (int *)piVar7[10];
            }
            if (bVar24 || piVar22 == (int *)0x0) goto LAB_001f06aa;
            piVar23 = (int *)piVar7[0x10];
            if (piVar23 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar3 = (iVar18 * iVar20 + 1) * iVar3;
            *(char *)((int)piVar23 + iVar3) = (char)*(int *)((int)piVar23 + iVar3) + '\x01';
            if (piVar7[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar7,iVar20);
            iVar20 = piVar7[10];
            piVar12 = piVar22;
            piVar23 = extraout_r1;
            if (iVar20 != 0) {
              piVar23 = (int *)piVar7[0x10];
              piVar12 = piVar7;
            }
            unaff_r4 = piVar7;
            piVar22 = piVar12;
            if (iVar20 == 0 || piVar23 == (int *)0x0) goto LAB_001f06aa;
            iVar4 = *(int *)(piVar23[2] + 8) * *(int *)(*piVar23 + 0x80);
            iVar20 = iVar5 * iVar4 + iVar4 * *(int *)(iVar20 + 0x90) * 9;
            if (*(char *)((int)piVar23 + iVar20 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar23 + iVar20 + 0x10) = 0;
            iVar20 = piVar12[10];
            if (iVar20 != 0) {
              piVar22 = (int *)piVar12[0x10];
            }
            if (iVar20 == 0 || piVar22 == (int *)0x0) goto LAB_001f06aa;
            piVar23 = (int *)0x0;
            *(undefined1 *)
             ((int)piVar22 +
             iVar5 * *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) +
             *(int *)(*piVar22 + 0x80) *
             (*(int *)(piVar22[2] + 8) * *(int *)(iVar20 + 0x90) * 9 + 1) + 0x10) = 0;
            piVar22 = (int *)piVar12[10];
            if (piVar22 != (int *)0x0) {
              piVar23 = (int *)piVar12[0x10];
            }
            if (piVar22 == (int *)0x0 || piVar23 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar20 = *(int *)(piVar23[2] + 8) * *(int *)(*piVar23 + 0x80);
          SetStorageTexture(piVar12,piVar22[0x24] * 9 + iVar5,
                            *(undefined1 *)
                             ((int)piVar23 + iVar5 * iVar20 + iVar20 * piVar22[0x24] * 9 + 0x10));
        }
        else if (1 < *(byte *)(iVar4 + 0x10)) {
          piVar22 = piVar7;
          if (iVar20 == -1) {
            iVar20 = GetStorageIDAvailable(piVar7,(int)piVar21 * 9 + iVar5);
            piVar12 = (int *)piVar7[0x10];
            unaff_r4 = piVar7;
            if (piVar12 == (int *)0x0) goto LAB_001f06aa;
            iVar4 = iVar20 * *(int *)(*piVar12 + 0x80);
            *(char *)((int)piVar12 + iVar4 * *(int *)(piVar12[2] + 8) + 0x10) = (char)uVar14;
            piVar12 = (int *)piVar7[0x10];
            bVar24 = piVar12 == (int *)0x0;
            if (!bVar24) {
              piVar12 = (int *)((iVar20 * *(int *)(piVar12[2] + 8) + 1) * *(int *)(*piVar12 + 0x80)
                               + (int)piVar12);
              iVar4 = 1;
            }
            if (!bVar24) {
              *(char *)(piVar12 + 4) = (char)iVar4;
              piVar12 = (int *)piVar7[0x10];
            }
            if (bVar24 || piVar12 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture(piVar7,iVar20,
                              *(undefined1 *)
                               ((int)piVar12 +
                               iVar20 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) + 0x10)
                             );
          }
          else {
            iVar3 = (iVar18 * iVar20 + 1) * iVar3;
            *(char *)((int)piVar23 + iVar3) = (char)*(int *)((int)piVar23 + iVar3) + '\x01';
            if (piVar7[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar7,iVar20);
          }
          iVar20 = piVar7[10];
          if (iVar20 != 0) {
            piVar22 = (int *)piVar7[0x10];
          }
          unaff_r4 = piVar7;
          if (iVar20 != 0 && piVar22 != (int *)0x0) {
            iVar4 = iVar5 * *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) +
                    *(int *)(*piVar22 + 0x80) *
                    (*(int *)(piVar22[2] + 8) * *(int *)(iVar20 + 0x90) * 9 + 1);
            iVar20 = *(byte *)((int)piVar22 + iVar4 + 0x10) + 0xff;
            *(char *)((int)piVar22 + iVar4 + 0x10) = (char)iVar20;
            iVar4 = piVar7[10];
            if (iVar4 != 0) {
              iVar20 = piVar7[0x10];
            }
            if (iVar4 != 0 && iVar20 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      iVar20 = piVar12[0xf];
      unaff_r4 = (int *)0x0;
      piVar22 = piVar12;
      if (iVar20 != 0) {
        uVar14 = *(uint *)((int)puVar19 - 0x15c);
        if (*(uint *)(iVar20 + 0xc) <= uVar14) {
          func_0x00e89b48(piVar12);
          func_0x00e89944();
        }
        SetPackageTexture(piVar12,uVar14,*(undefined4 *)(iVar20 + uVar14 * 4 + 0x10));
        return;
      }
      goto LAB_001f06aa;
    }
    unaff_r4 = piVar12;
    if (piVar12[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar19 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1));
    goto code_r0x001f0136;
  }
  iVar5 = iVar5 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar19 + -1,0x1f,iVar20);
  piVar21 = *(int **)((int)puVar19 - 0x15c);
  iVar5 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1),piVar21);
  unaff_r4 = piVar12;
  if (iVar5 != 0) {
    unaff_r4 = *(int **)(iVar5 + 0xc);
    func_0x00e97d5c(puVar19 + -1,0x1f,iVar20);
    uVar28 = (*(code *)**(undefined4 **)((int)puVar19 - 4))(*(undefined4 *)(puVar19 + -1),piVar21);
    iVar20 = (int)((ulonglong)uVar28 >> 0x20);
    iVar5 = (int)uVar28;
    if (iVar5 != 0) {
      iVar20 = *(int *)(iVar5 + 0x14);
    }
    if (iVar5 != 0 && iVar20 != 0) {
      UIImage::get_Rect(puVar19 + -0x19,iVar20,0);
      piVar21 = (int *)0x0;
      if (unaff_r4 != (int *)0x0) {
        uVar15 = *(undefined4 *)(puVar19 + -0x19);
        uVar17 = *(undefined4 *)((int)puVar19 - 0xc4);
        uVar8 = *(undefined4 *)(puVar19 + -0x18);
        uVar6 = *(undefined4 *)((int)puVar19 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar19 + -0x34) = uVar6;
        *(undefined4 *)((int)puVar19 - 0x19c) = 0;
        UIImage::set_Rect(unaff_r4,uVar15,uVar17,uVar8);
LAB_001f0204:
        return;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar19 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar19 + -0x35) = unaff_r7;
  *(int **)((int)puVar19 - 0x1ac) = piVar22;
  *(int **)(puVar19 + -0x36) = piVar21;
  *(int **)((int)puVar19 - 0x1b4) = unaff_r4;
  if (cRam0141e420 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    cRam0141e420 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  puVar10 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar10 = 0x3020100;
  puVar10[1] = 0x7060504;
  puVar10[2] = 0xb0a0908;
  puVar10[3] = 0xf0e0d0c;
  puVar10[4] = 0x13121110;
  puVar10[5] = 0x17161514;
  puVar10[6] = 0x1b1a1918;
  puVar10[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar10 + 8) = 0x20;
  func_0x00e87108(uVar6);
  iVar20 = func_0x00e860a0(uVar6,1);
  if (iVar20 != 0) {
    if (*(int *)(iVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar20 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = iVar20;
    iVar20 = *(int *)(*(int *)puVar2 + 0x50);
    *(undefined4 *)(iVar20 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar20 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar20 + 0x30) = 0xa09;
    return;
  }
  iVar20 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar19 - 0x1bcU) = (int)(puVar19 + -0x35);
  if (*(int *)(iVar20 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar19 - 0x1c4,0x1f);
    (*(code *)**(undefined4 **)(puVar19 + -0x38))(*(undefined4 *)((int)puVar19 - 0x1c4));
    return;
  }
  uVar28 = func_0x00e899f0(iVar20,0);
  iVar5 = (int)((ulonglong)uVar28 >> 0x20);
  *(undefined4 *)(puVar19 + -0x39) = 0x8927f;
  *(int **)((int)puVar19 - 0x1cc) = (int *)((int)puVar19 - 0x1bcU);
  *(undefined4 *)(puVar19 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar19 - 0x1d4) = 0;
  if ((iVar5 != 0) &&
     (UIMarquee.UINumIcon::SetParentEx(iVar5,(int)uVar28), *(int *)((int)uVar28 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar19 - 0x1dc,0x16);
    (*(code *)**(undefined4 **)(puVar19 + -0x3b))(*(undefined4 *)((int)puVar19 - 0x1dc),iVar5);
    return;
  }
  iVar20 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar19 - 0x1e4) = (int)puVar19 - 0x1cc;
  *(int *)(puVar19 + -0x3d) = iVar5;
  UIControl::set_Visible(iVar20,1,0);
  uVar11 = 1;
UIControl_set_Enable:
  *(undefined1 *)(iVar20 + 0x21) = uVar11;
  return;
}



// void MakePackageUI__HandleEvent (MakePackageUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1eb430

void MakePackageUI::HandleEvent(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  int *piVar13;
  int iVar14;
  int *extraout_r1;
  int extraout_r1_00;
  uint uVar15;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar16;
  int *extraout_r2_02;
  int *extraout_r3;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 unaff_r4;
  undefined8 *puVar20;
  int *piVar21;
  int *piVar22;
  int unaff_r5;
  int *piVar23;
  undefined4 unaff_r6;
  int *piVar24;
  undefined4 *unaff_r7;
  int *piVar25;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int *extraout_r12;
  undefined4 unaff_lr;
  bool bVar26;
  uint extraout_s1;
  longlong in_d0;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar28;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  
  uVar27 = CONCAT44(param_2,param_1);
  do {
    piVar22 = (int *)((ulonglong)uVar27 >> 0x20);
    piVar21 = (int *)uVar27;
    uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    piVar25 = (int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar20 = (undefined8 *)((uint)((int)register0x00000054 + -0x48) & 0xfffffff0);
    *puVar20 = unaff_d8;
    puVar20[1] = unaff_d9;
    puVar20[2] = unaff_d10;
    puVar20[3] = unaff_d11;
    puVar20[4] = unaff_d12;
    iVar7 = param_3;
    if (cRam0141e41c == '\0') {
      uVar5 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
      uVar5 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
      cRam0141e41c = '\x01';
      iVar7 = extraout_r2_00;
      uVar5 = extraout_s1_00;
    }
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)puVar20 - 0x1c) = 0;
    piVar24 = (int *)(puVar20 + -3);
    *(undefined4 *)((int)puVar20 - 0x34) = 0;
    piVar13 = (int *)(puVar20 + -6);
    *(undefined4 *)(puVar20 + -4) = 0;
    piVar23 = (int *)(puVar20 + -0xb);
    *(undefined4 *)(puVar20 + -7) = 0;
    *piVar24 = 0;
    *(undefined4 *)((int)puVar20 - 0x14) = uVar16;
    *(undefined4 *)(puVar20 + -2) = uVar18;
    *(undefined4 *)((int)puVar20 - 0xc) = uVar8;
    *(undefined4 *)(puVar20 + -9) = 0;
    *(undefined4 *)((int)puVar20 - 0x44) = uVar16;
    *(undefined4 *)(puVar20 + -8) = uVar18;
    *(undefined4 *)((int)puVar20 - 0x3c) = uVar8;
    *(undefined4 *)(puVar20 + -0xd) = 0;
    *(undefined4 *)((int)puVar20 - 100) = uVar16;
    *(undefined4 *)(puVar20 + -0xc) = uVar18;
    *(undefined4 *)((int)puVar20 - 0x5c) = uVar8;
    *(undefined4 *)(puVar20 + -0xf) = 0;
    *(undefined4 *)((int)puVar20 - 0x74) = uVar16;
    *(undefined4 *)(puVar20 + -0xe) = uVar18;
    *(undefined4 *)((int)puVar20 - 0x6c) = uVar8;
    *(undefined4 *)(puVar20 + -0x11) = 0;
    *(undefined4 *)((int)puVar20 - 0x84) = uVar16;
    *(undefined4 *)(puVar20 + -0x10) = uVar18;
    *(undefined4 *)((int)puVar20 - 0x7c) = uVar8;
    *piVar13 = 0;
    *(undefined4 *)((int)puVar20 - 0x2c) = uVar16;
    *(undefined4 *)(puVar20 + -5) = uVar18;
    *(undefined4 *)((int)puVar20 - 0x24) = uVar8;
    *piVar23 = 0;
    *(undefined4 *)((int)puVar20 - 0x54) = uVar16;
    *(undefined4 *)(puVar20 + -10) = uVar18;
    *(undefined4 *)((int)puVar20 - 0x4c) = uVar8;
    *(undefined4 *)(puVar20 + -0x13) = 0;
    *(undefined4 *)((int)puVar20 - 0x94) = uVar16;
    *(undefined4 *)(puVar20 + -0x12) = uVar18;
    *(undefined4 *)((int)puVar20 - 0x8c) = uVar8;
    puVar2 = PTR_DAT_0127e7f0;
    if (piVar22 == (int *)piVar21[4]) {
      iVar7 = piVar21[2];
      if (iVar7 != 0) {
code_r0x001ef574:
        *(undefined4 *)(puVar20 + -0x34) = 1;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        uVar5 = 3;
        goto code_r0x001ef57e;
      }
      goto LAB_001f06aa;
    }
    piVar6 = (int *)piVar21[9];
    uVar27 = CONCAT44(param_4,param_4);
    if (piVar22 != piVar6) {
      piVar6 = (int *)piVar21[10];
      if (piVar22 != piVar6) {
        if (piVar22 == (int *)piVar21[5]) {
          switch(param_3) {
          case 0:
            iVar10 = piVar21[2];
            iVar7 = 0;
            if (iVar10 != 0) {
              iVar7 = *(int *)(iVar10 + 0x24);
            }
            if (iVar10 != 0 && iVar7 != 0) {
              uVar12 = 0;
              goto code_r0x001f00aa;
            }
            break;
          case 1:
            iVar10 = piVar21[2];
            iVar7 = 0;
            if (iVar10 != 0) {
              iVar7 = *(int *)(iVar10 + 0x24);
            }
            if (iVar10 != 0 && iVar7 != 0) {
              uVar12 = 1;
code_r0x001f00aa:
              *(undefined1 *)(iVar7 + 0x2c) = uVar12;
              return;
            }
            break;
          case 2:
            iVar7 = piVar21[2];
            if (iVar7 != 0) {
              *(undefined4 *)(puVar20 + -0x34) = 1;
              *(undefined4 *)((int)puVar20 - 0x19c) = 0;
              uVar5 = 4;
              goto code_r0x001ef57e;
            }
            break;
          case 3:
            iVar7 = piVar21[2];
            if (iVar7 != 0) goto code_r0x001ef574;
            func_0x00e899f0();
            piVar21 = extraout_r12;
          case 4:
            iVar7 = piVar21[2];
            if (iVar7 != 0) {
              *(undefined4 *)(puVar20 + -0x34) = 1;
              *(undefined4 *)((int)puVar20 - 0x19c) = 0;
              uVar5 = 8;
code_r0x001ef57e:
              UIStateManager::FrGoToPhase(iVar7,uVar5,0,0);
              return;
            }
            break;
          case 5:
            iVar7 = piVar21[2];
            if (iVar7 != 0) {
              *(undefined4 *)(puVar20 + -0x34) = 1;
              *(undefined4 *)((int)puVar20 - 0x19c) = 0;
              uVar5 = 0xb;
              goto code_r0x001ef57e;
            }
            break;
          default:
            return;
          }
        }
        else {
          piVar13 = (int *)piVar21[0x1c];
          if (piVar22 != piVar13) {
            return;
          }
          if (piVar13 != (int *)0x0) {
            bVar1 = *(byte *)(piVar13 + 0x13);
            iVar7 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
              piVar24 = piVar21;
            }
            if ((int *)(uint)bVar1 != (int *)(uint)*(byte *)(*(int *)(iVar7 + 0x50) + 10) ||
                param_3 != 9) {
              return;
            }
            piVar22 = (int *)(uint)bVar1;
            piVar23 = (int *)puVar2;
            if (piVar21[0x1c] != 0) {
              func_0x00e97d5c(puVar20 + -1,0xd);
              (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
              return;
            }
          }
        }
        goto LAB_001f06aa;
      }
      switch(param_3) {
      case 1:
        piVar23 = (int *)piVar21[0xc];
        if (piVar23 == (int *)0x0) goto LAB_001f06aa;
        uVar27 = FPToFixed(uVar27,0,0,3,0x20);
        piVar22 = (int *)piVar21[0xd];
        piVar24 = (int *)uVar27;
        if ((int *)piVar23[3] <= piVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar23[(int)(piVar24 + 1)] == 0) goto LAB_001f06aa;
        UIImage::get_Rect(puVar20 + -0x2b,piVar23[(int)(piVar24 + 1)],0);
        piVar23 = (int *)0x0;
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        uVar16 = *(undefined4 *)(puVar20 + -0x2b);
        uVar18 = *(undefined4 *)((int)puVar20 - 0x154);
        uVar8 = *(undefined4 *)(puVar20 + -0x2a);
        uVar5 = *(undefined4 *)((int)puVar20 - 0x14c);
        goto code_r0x001f01fa;
      case 2:
        piVar13 = (int *)piVar21[0x10];
        if (piVar13 == (int *)0x0) goto LAB_001f06aa;
        uVar30 = FPToFixed(CONCAT44(uVar5,*(undefined4 *)register0x00000054),0,0,3,0x20);
        uVar27 = FPToFixed(uVar27,0,0,3,0x20);
        piVar6 = piVar13 + 4;
        iVar3 = *(int *)(*piVar13 + 0x80);
        piVar22 = (int *)uVar30;
        piVar23 = (int *)uVar27;
        iVar7 = *(int *)(piVar13[2] + 8) * (int)piVar23;
        uVar15 = iVar7 * iVar3;
        piVar24 = (int *)(iVar3 * (iVar7 + 1));
        iVar7 = *(int *)((int)piVar6 + uVar15);
        iVar10 = *(int *)((int)piVar6 + (int)piVar24);
        *(char *)((int)piVar6 + uVar15) =
             (char)*(int *)((int)piVar6 + iVar3 * (int)piVar22 * *(int *)(piVar13[2] + 8));
        piVar13 = (int *)piVar21[0x10];
        bVar26 = piVar13 == (int *)0x0;
        if (!bVar26) {
          piVar24 = (int *)(*(int *)(*piVar13 + 0x80) *
                           (*(int *)(piVar13[2] + 8) * (int)piVar22 + 1));
          piVar6 = (int *)(((int)piVar23 * *(int *)(piVar13[2] + 8) + 1) * *(int *)(*piVar13 + 0x80)
                          );
          piVar13 = piVar13 + 4;
          uVar15 = (uint)*(byte *)((int)piVar13 + (int)piVar24);
        }
        if (!bVar26) {
          *(char *)((int)piVar13 + (int)piVar6) = (char)uVar15;
          piVar13 = (int *)piVar21[0x10];
        }
        if (bVar26 || piVar13 == (int *)0x0) goto LAB_001f06aa;
        piVar13 = (int *)((int)piVar22 * *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) +
                         (int)piVar13);
        *(char *)(piVar13 + 4) = (char)iVar7;
        piVar6 = (int *)piVar21[0x10];
        if (piVar6 != (int *)0x0) {
          *(char *)((int)piVar6 +
                   ((int)piVar22 * *(int *)(piVar6[2] + 8) + 1) * *(int *)(*piVar6 + 0x80) + 0x10) =
               (char)iVar10;
          piVar13 = (int *)piVar21[0x10];
        }
        if (piVar6 == (int *)0x0 || piVar13 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar21,piVar23,
                          *(undefined1 *)
                           ((int)piVar13 +
                           (int)piVar23 * *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) +
                           0x10));
        piVar13 = (int *)piVar21[0x10];
        piVar24 = piVar21;
        if (piVar13 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar21,piVar22,
                          *(undefined1 *)
                           ((int)piVar13 +
                           (int)piVar22 * *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) +
                           0x10));
        if (piVar21[0x10] == 0) goto LAB_001f06aa;
        SetStorageNum(piVar21,piVar23);
        piVar23 = piVar21;
        if (piVar21[0x10] == 0) goto LAB_001f06aa;
        SetStorageNum(piVar21,piVar22);
        break;
      case 3:
        if (piVar6 != (int *)0x0) {
          *(int **)((int)puVar20 - 0x164) = piVar21;
          iVar7 = piVar6[0x21];
        }
        if (piVar6 == (int *)0x0 || iVar7 == 0) goto LAB_001f06aa;
        uVar27 = FPToFixed(uVar27,0,0,3,0x20);
        iVar3 = (int)uVar27;
        func_0x00e97d5c(puVar20 + -1,0x1f);
        piVar24 = (int *)(iVar3 / 9 + (iVar3 >> 0x1f));
        piVar22 = (int *)((int)piVar24 - (iVar3 >> 0x1f));
        iVar10 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                           (*(undefined4 *)(puVar20 + -1),piVar22);
        iVar7 = 0;
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0x3c);
        }
        if (iVar10 == 0 || iVar7 == 0) goto LAB_001f06aa;
        iVar7 = UIDragGrid::GetElements(iVar7,0);
        if (iVar7 == 0) goto LAB_001f06aa;
        *(int *)(puVar20 + -0x2d) = iVar7;
        func_0x00e97d5c(puVar20 + -1,0x1f);
        puVar11 = *(undefined4 **)((int)puVar20 - 4);
        uVar5 = *(undefined4 *)(puVar20 + -1);
        *(int *)((int)puVar20 - 0x16c) = iVar3 + (int)piVar22 * -9;
        uVar27 = (*(code *)*puVar11)(uVar5);
        iVar7 = (int)((ulonglong)uVar27 >> 0x20);
        iVar10 = (int)uVar27;
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0xc);
        }
        if (iVar10 == 0 || iVar7 == 0) goto LAB_001f06aa;
        UIImage::get_Rect(puVar20 + -0x1d,iVar7,0);
        uVar5 = *(undefined4 *)((int)puVar20 - 0xe4);
        uVar16 = *(undefined4 *)(puVar20 + -0x1c);
        uVar18 = *(undefined4 *)((int)puVar20 - 0xdc);
        *piVar13 = *(int *)(puVar20 + -0x1d);
        *(undefined4 *)((int)puVar20 - 0x2c) = uVar5;
        *(undefined4 *)(puVar20 + -5) = uVar16;
        *(undefined4 *)((int)puVar20 - 0x24) = uVar18;
        piVar22 = (int *)UnityEngine.Rect::get_x(piVar13,0);
        uVar5 = UnityEngine.Rect::get_width(piVar13,0);
        piVar23 = (int *)UnityEngine.Rect::get_y(piVar13,0);
        uVar16 = UnityEngine.Rect::get_height(piVar13,0);
        uVar27 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
        uVar30 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
        uVar27 = FloatVectorAdd(CONCAT44(piVar22,piVar22),uVar27,2);
        uVar30 = FloatVectorAdd(CONCAT44(piVar23,piVar23),uVar30,2);
        UnityEngine.Vector2::_ctor(puVar20 + -7,(int)uVar27,(int)uVar30,0);
        iVar7 = *(int *)(*(int *)((int)puVar20 - 0x164) + 0x24);
        if (iVar7 == 0) goto LAB_001f06aa;
        *(int *)(puVar20 + -0x2e) = iVar3;
        piVar23 = (int *)UIDragGrid::GetElements(iVar7,0);
        if (piVar23 == (int *)0x0) goto code_r0x001f06b2;
        iVar7 = 4;
        goto code_r0x001efc44;
      case 4:
        if (piVar6 != (int *)0x0) {
          iVar7 = piVar6[0x21];
          param_4 = piVar21;
        }
        if (piVar6 == (int *)0x0 || iVar7 == 0) goto LAB_001f06aa;
        uVar27 = FPToFixed(uVar27,0,0,3,0x20);
        piVar24 = (int *)uVar27;
        func_0x00e97d5c(puVar20 + -1,0x1f);
        piVar23 = (int *)((int)piVar24 / 9);
        iVar10 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                           (*(undefined4 *)(puVar20 + -1),piVar23);
        iVar7 = 0;
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0x3c);
        }
        if (iVar10 == 0 || iVar7 == 0) goto LAB_001f06aa;
        iVar7 = UIDragGrid::GetElements(iVar7,0);
        if (iVar7 == 0) goto LAB_001f06aa;
        piVar22 = (int *)param_4[0xb];
        func_0x00e97d5c(puVar20 + -1,0x1f);
        uVar27 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                           (*(undefined4 *)(puVar20 + -1),(int)piVar24 % 9);
        iVar7 = (int)((ulonglong)uVar27 >> 0x20);
        iVar10 = (int)uVar27;
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0xc);
        }
        if (iVar10 == 0 || iVar7 == 0) goto LAB_001f06aa;
        piVar23 = (int *)0x0;
        UIImage::get_Rect(puVar20 + -0x29,iVar7,0);
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        uVar5 = *(undefined4 *)(puVar20 + -0x29);
        uVar16 = *(undefined4 *)((int)puVar20 - 0x144);
        uVar18 = *(undefined4 *)(puVar20 + -0x28);
        *(undefined4 *)(puVar20 + -0x34) = *(undefined4 *)((int)puVar20 - 0x13c);
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        UIImage::set_Rect(piVar22,uVar5,uVar16,uVar18);
        iVar7 = param_4[0xb];
        if (iVar7 != 0) goto code_r0x001eff16;
        goto code_r0x001f06b6;
      case 5:
        iVar7 = piVar21[0xb];
        if (iVar7 != 0) goto code_r0x001eff2a;
        goto code_r0x001f06ba;
      case 6:
        piVar13 = (int *)piVar21[0x10];
        if (piVar13 == (int *)0x0) goto LAB_001f06aa;
        uVar27 = FPToFixed(uVar27,0,0,3,0x20);
        piVar22 = (int *)uVar27;
        SetCursorTexture(piVar21,*(undefined1 *)
                                  ((int)piVar13 +
                                  (int)piVar22 * *(int *)(*piVar13 + 0x80) *
                                  *(int *)(piVar13[2] + 8) + 0x10));
        piVar23 = piVar21;
        if (piVar21[0xb] == 0) goto LAB_001f06aa;
        UIControl::set_Visible(piVar21[0xb],0,0);
        break;
      default:
        goto LAB_001f0204;
      }
      unaff_d8 = *puVar20;
      unaff_d9 = puVar20[1];
      unaff_d10 = puVar20[2];
      unaff_d11 = puVar20[3];
      unaff_d12 = puVar20[4];
      unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
      unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
      unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
      unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *piVar25 = *piVar25;
      *(int *)((int)register0x00000054 + -0xc) = *(int *)((int)register0x00000054 + -0x10);
      puVar11 = (undefined4 *)((int)register0x00000054 + -0x10);
      *puVar11 = *(undefined4 *)((int)register0x00000054 + -0x14);
      iVar10 = piVar21[9];
      iVar7 = 0;
      if (iVar10 != 0) {
        iVar7 = *(int *)(iVar10 + 0x54);
      }
      if (iVar10 != 0 && iVar7 != 0) {
        UIControl::set_Visible(iVar7,0,0);
        iVar10 = piVar21[9];
        iVar7 = 0;
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0x54);
        }
        if (iVar10 != 0 && iVar7 != 0) {
          UIControl::set_Id(iVar7,0xffffffff,0);
          iVar7 = piVar21[10];
          if (iVar7 != 0) {
            uVar5 = *puVar11;
            iVar10 = *(int *)((int)register0x00000054 + -0xc);
            *(undefined4 *)((int)register0x00000054 + -4) =
                 *(undefined4 *)((int)register0x00000054 + -4);
            *(int *)((int)register0x00000054 + -8) = *piVar25;
            *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
            *(int *)((int)register0x00000054 + -0x10) = iVar10;
            *(undefined4 *)((int)register0x00000054 + -0x14) = uVar5;
            UISliderStorage::ClearSelected(iVar7,piVar22,0);
            if (*(int *)(iVar7 + 0x84) != 0) {
              func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x1c),0x1f);
              iVar10 = (int)piVar22 / 9;
              iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                                (*(undefined4 *)((int)register0x00000054 + -0x1c),iVar10);
              if (iVar3 != 0) {
                iVar4 = *(int *)(iVar3 + 0x3c);
                iVar3 = 0;
                if (iVar4 != 0) {
                  iVar3 = *(int *)(iVar4 + 0x54);
                }
                if ((iVar4 != 0 && iVar3 != 0) &&
                   (UIControl::set_Visible(iVar3,1,0), *(int *)(iVar7 + 0x84) != 0)) {
                  func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x1c),0x1f);
                  iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                                    (*(undefined4 *)((int)register0x00000054 + -0x1c),iVar10);
                  if (iVar7 != 0) {
                    iVar3 = *(int *)(iVar7 + 0x3c);
                    iVar7 = 0;
                    if (iVar3 != 0) {
                      iVar7 = *(int *)(iVar3 + 0x54);
                    }
                    if (iVar3 != 0 && iVar7 != 0) {
                      UIControl::set_Id(iVar7,(int)piVar22 % 9,0);
                      return;
                    }
                  }
                }
              }
            }
            iVar7 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x20) = 0x9c757;
            *(undefined4 **)((int)register0x00000054 + -0x24) =
                 (undefined4 *)((int)register0x00000054 + -8);
            piVar25 = (int *)((int)register0x00000054 + -0x28);
            *piVar25 = iVar10;
            *(undefined4 *)((int)register0x00000054 + -0x2c) = piVar22;
            if (cRam0141c7cc == '\x01') {
              uVar5 = *(undefined4 *)PTR_DAT_0127d3b0;
            }
            else {
              uVar5 = func_0x00e8e7f8(0x3c6);
              *(undefined4 *)PTR_DAT_0127d3b0 = uVar5;
              cRam0141c7cc = '\x01';
            }
            uVar5 = func_0x00e919f4(uVar5);
            UIScroller::_ctor();
            *(undefined4 *)(iVar7 + 0x3c) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x20) =
                 *(undefined4 *)((int)register0x00000054 + -0x20);
            *(undefined4 *)((int)register0x00000054 + -0x24) =
                 *(undefined4 *)((int)register0x00000054 + -0x24);
            *piVar25 = *piVar25;
            *(undefined4 *)((int)register0x00000054 + -0x2c) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            if (cRam0141c68c == '\x01') {
              uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
            }
            else {
              uVar5 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar5;
              cRam0141c68c = '\x01';
            }
            uVar5 = func_0x00e919f4(uVar5);
            System.Collections.ArrayList::_ctor(uVar5,0);
            *(undefined4 *)(iVar7 + 0x34) = uVar5;
            UIControl::_ctor(iVar7,0);
            UIControl::set_Visible(iVar7,0,0);
            uVar12 = 0;
            goto UIControl_set_Enable;
          }
        }
      }
      uVar5 = 0x1ef395;
      uVar27 = func_0x00e899f0();
      register0x00000054 = (BADSPACEBASE *)puVar11;
      goto code_r0x001ef394;
    }
    switch(param_3) {
    case 0:
      iVar7 = piVar21[0xf];
      piVar23 = (int *)0x0;
      if (iVar7 == 0) goto LAB_001f06aa;
      uVar27 = FPToFixed(uVar27,0,0,3,0x20);
      piVar22 = (int *)uVar27;
      if (*(int **)(iVar7 + 0xc) <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar24 = piVar21;
      }
      SetCursorTexture(piVar21,*(undefined4 *)(iVar7 + (int)piVar22 * 4 + 0x10));
      piVar23 = piVar21;
      if (piVar21[0xb] == 0) goto LAB_001f06aa;
      UIControl::set_Visible(piVar21[0xb],0,0);
      break;
    case 1:
      piVar24 = piVar21;
      if (piVar6 != (int *)0x0) {
        iVar7 = UIDragGrid::GetElements(piVar6,0);
        if (iVar7 != 0) {
          uVar27 = FPToFixed(uVar27,0,0,3,0x20);
          piVar22 = (int *)piVar21[0xb];
          func_0x00e97d5c(puVar20 + -1,0x1f);
          uVar30 = (*(code *)**(undefined4 **)((int)puVar20 - 4))
                             (*(undefined4 *)(puVar20 + -1),(int *)uVar27);
          iVar7 = (int)((ulonglong)uVar30 >> 0x20);
          iVar10 = (int)uVar30;
          if (iVar10 != 0) {
            iVar7 = *(int *)(iVar10 + 0xc);
          }
          piVar23 = (int *)uVar27;
          if (iVar10 != 0 && iVar7 != 0) {
            piVar23 = (int *)0x0;
            UIImage::get_Rect(puVar20 + -0x1b,iVar7,0);
            if (piVar22 != (int *)0x0) {
              uVar5 = *(undefined4 *)(puVar20 + -0x1b);
              uVar16 = *(undefined4 *)((int)puVar20 - 0xd4);
              uVar18 = *(undefined4 *)(puVar20 + -0x1a);
              *(undefined4 *)(puVar20 + -0x34) = *(undefined4 *)((int)puVar20 - 0xcc);
              *(undefined4 *)((int)puVar20 - 0x19c) = 0;
              UIImage::set_Rect(piVar22,uVar5,uVar16,uVar18);
              iVar7 = piVar21[0xb];
              if (iVar7 != 0) {
code_r0x001eff16:
                UIControl::set_Visible(iVar7,1,0);
                return;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case 2:
      iVar7 = piVar21[0xb];
      if (iVar7 != 0) {
code_r0x001eff2a:
        *(undefined1 *)(iVar7 + 0x20) = 0;
        return;
      }
      goto LAB_001f06aa;
    case 3:
      piVar24 = (int *)piVar21[0xf];
      if (piVar24 == (int *)0x0) goto LAB_001f06aa;
      uVar30 = FPToFixed(CONCAT44(uVar5,*(undefined4 *)register0x00000054),0,0,3,0x20);
      uVar27 = FPToFixed(uVar27,0,0,3,0x20);
      piVar22 = (int *)uVar30;
      piVar23 = (int *)uVar27;
      piVar13 = piVar24;
      if ((int *)piVar24[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        if ((int *)piVar21[0xf] == (int *)0x0) goto LAB_001f06aa;
        piVar13 = (int *)piVar21[0xf];
      }
      piVar6 = (int *)piVar13[3];
      uVar15 = piVar24[(int)(piVar23 + 1)];
      if (piVar6 <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar6 = (int *)piVar13[3];
      }
      if (piVar6 <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar13[(int)(piVar23 + 1)] = piVar13[(int)(piVar22 + 1)];
      piVar24 = (int *)piVar21[0xf];
      if (piVar24 == (int *)0x0) goto LAB_001f06aa;
      if ((int *)piVar24[3] <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar24[(int)(piVar22 + 1)] = uVar15 & 0xff;
      if (piVar21[9] == 0) goto LAB_001f06aa;
      UIDragGrid::GetElements(piVar21[9],0);
      piVar24 = (int *)piVar21[0xf];
      if (piVar24 == (int *)0x0) goto LAB_001f06aa;
      if ((int *)piVar24[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      SetPackageTexture(piVar21,piVar23,piVar24[(int)(piVar23 + 1)]);
      iVar7 = piVar21[0xf];
      piVar23 = (int *)0x0;
      if (iVar7 == 0) goto LAB_001f06aa;
      if (*(int **)(iVar7 + 0xc) <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      SetPackageTexture(piVar21,piVar22,*(undefined4 *)(iVar7 + (int)piVar22 * 4 + 0x10));
      break;
    case 4:
      if (piVar6 == (int *)0x0) goto LAB_001f06aa;
      iVar7 = UIDragGrid::GetElements(piVar6,0);
      if (iVar7 == 0) goto LAB_001f06aa;
      uVar27 = FPToFixed(uVar27,0,0,3,0x20);
      piVar22 = (int *)uVar27;
      func_0x00e97d5c(puVar20 + -1,0x1f,iVar7);
      uVar27 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar22)
      ;
      iVar10 = (int)((ulonglong)uVar27 >> 0x20);
      iVar3 = (int)uVar27;
      if (iVar3 != 0) {
        *(int **)((int)puVar20 - 0x15c) = piVar22;
        iVar10 = *(int *)(iVar3 + 0xc);
      }
      if (iVar3 == 0 || iVar10 == 0) goto LAB_001f06aa;
      UIImage::get_Rect(puVar20 + -0x15,iVar10,0);
      uVar5 = *(undefined4 *)((int)puVar20 - 0xa4);
      uVar16 = *(undefined4 *)(puVar20 + -0x14);
      uVar18 = *(undefined4 *)((int)puVar20 - 0x9c);
      *piVar24 = *(int *)(puVar20 + -0x15);
      *(undefined4 *)((int)puVar20 - 0x14) = uVar5;
      *(undefined4 *)(puVar20 + -2) = uVar16;
      *(undefined4 *)((int)puVar20 - 0xc) = uVar18;
      uVar5 = UnityEngine.Rect::get_x(piVar24,0);
      uVar16 = UnityEngine.Rect::get_width(piVar24,0);
      piVar22 = (int *)UnityEngine.Rect::get_y(piVar24,0);
      uVar18 = UnityEngine.Rect::get_height(piVar24,0);
      uVar27 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
      uVar30 = FloatVectorMult(CONCAT44(uVar18,uVar18),0x3f0000003f000000,2,0x20);
      uVar27 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar27,2);
      uVar30 = FloatVectorAdd(CONCAT44(piVar22,piVar22),uVar30,2);
      UnityEngine.Vector2::_ctor(puVar20 + -4,(int)uVar27,(int)uVar30,0);
      iVar3 = piVar21[10];
      iVar10 = extraout_r2_01;
      if (iVar3 != 0) {
        *(int **)((int)puVar20 - 0x164) = piVar21;
        iVar10 = *(int *)(iVar3 + 0x84);
      }
      if (iVar3 == 0 || iVar10 == 0) goto LAB_001f06aa;
      piVar22 = *(int **)(iVar3 + 0x90);
      func_0x00e97d5c(puVar20 + -1,0x1f);
      iVar3 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar22);
      iVar10 = 0;
      if (iVar3 != 0) {
        iVar10 = *(int *)(iVar3 + 0x3c);
      }
      if (iVar3 == 0 || iVar10 == 0) goto LAB_001f06aa;
      piVar22 = (int *)UIDragGrid::GetElements(iVar10,0);
      if (piVar22 == (int *)0x0) goto code_r0x001f06ae;
      piVar24 = (int *)(puVar20 + -1);
      iVar10 = 0;
      goto code_r0x001ef820;
    default:
      goto LAB_001f0204;
    }
    uVar27 = CONCAT44(piVar22,piVar21);
    unaff_d8 = *puVar20;
    unaff_d9 = puVar20[1];
    unaff_d10 = puVar20[2];
    unaff_d11 = puVar20[3];
    unaff_d12 = puVar20[4];
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    piVar22 = *(int **)((int)register0x00000054 + -0x14);
    piVar21 = *(int **)((int)register0x00000054 + -0x10);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0xc);
    piVar25 = (int *)*piVar25;
    uVar5 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x001ef394:
    unaff_r4 = (undefined4)((ulonglong)uVar27 >> 0x20);
    unaff_r5 = (int)uVar27;
    *(undefined4 *)((int)register0x00000054 + -4) = uVar5;
    *(int **)((int)register0x00000054 + -8) = piVar25;
    *(int **)((int)register0x00000054 + -0xc) = piVar21;
    *(int **)((int)register0x00000054 + -0x10) = piVar22;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    if (*(int *)(unaff_r5 + 0x28) != 0) {
      UISliderStorage::ClearSelected(*(int *)(unaff_r5 + 0x28),0);
      iVar10 = *(int *)(unaff_r5 + 0x24);
      iVar7 = 0;
      if (iVar10 != 0) {
        iVar7 = *(int *)(iVar10 + 0x54);
      }
      if (iVar10 != 0 && iVar7 != 0) {
        UIControl::set_Visible(iVar7,1,0);
        iVar10 = *(int *)(unaff_r5 + 0x24);
        iVar7 = 0;
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0x54);
        }
        if (iVar10 != 0 && iVar7 != 0) {
          UIControl::set_Id(iVar7,unaff_r4,0);
          iVar7 = *(int *)(unaff_r5 + 0x24);
          if (iVar7 != 0) {
            unaff_r5 = *(int *)(iVar7 + 0x54);
            iVar7 = UIDragGrid::GetElements(iVar7,0);
            if (iVar7 != 0) {
              func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x20),0x1f);
              uVar27 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                                 (*(undefined4 *)((int)register0x00000054 + -0x20),unaff_r4);
              iVar7 = (int)((ulonglong)uVar27 >> 0x20);
              iVar10 = (int)uVar27;
              if (iVar10 != 0) {
                iVar7 = *(int *)(iVar10 + 0x14);
              }
              if (iVar10 != 0 && iVar7 != 0) {
                unaff_r11 = 0;
                UIImage::get_Rect((undefined4 *)((int)register0x00000054 + -0x30),iVar7,0);
                if (unaff_r5 != 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x24);
                  *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
                  UIImage::set_Rect(unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x30),
                                    *(undefined4 *)((int)register0x00000054 + -0x2c),
                                    *(undefined4 *)((int)register0x00000054 + -0x28));
                  return;
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x1ef42f;
    uVar27 = func_0x00e899f0();
    in_d0 = (ulonglong)extraout_s1 << 0x20;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  } while( true );
code_r0x001efc44:
  piVar24 = (int *)(puVar20 + -1);
  func_0x00e97d5c(piVar24,0x14,piVar23);
  iVar10 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
  piVar21 = (int *)(iVar7 + -4);
  if (iVar10 <= (int)piVar21) goto code_r0x001f01a4;
  *(int *)((int)puVar20 - 0x15c) = iVar7;
  func_0x00e97d5c(piVar24,0x1f,piVar23);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar21);
  if (iVar7 != 0) {
    *(int **)(puVar20 + -0x2c) = piVar21;
    piVar21 = *(int **)(iVar7 + 0x14);
    piVar13 = piVar23;
  }
  piVar22 = piVar21;
  if (iVar7 == 0 || piVar21 == (int *)0x0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar20 + -0x1f,piVar21,0);
  uVar5 = *(undefined4 *)((int)puVar20 - 0xf4);
  uVar16 = *(undefined4 *)(puVar20 + -0x1e);
  uVar18 = *(undefined4 *)((int)puVar20 - 0xec);
  *(undefined4 *)(puVar20 + -0xd) = *(undefined4 *)(puVar20 + -0x1f);
  *(undefined4 *)((int)puVar20 - 100) = uVar5;
  *(undefined4 *)(puVar20 + -0xc) = uVar16;
  *(undefined4 *)((int)puVar20 - 0x5c) = uVar18;
  uVar8 = UnityEngine.Rect::get_x(puVar20 + -0xd,0);
  UIImage::get_Rect(puVar20 + -0x21,piVar21,0);
  uVar5 = *(undefined4 *)((int)puVar20 - 0x104);
  uVar16 = *(undefined4 *)(puVar20 + -0x20);
  uVar18 = *(undefined4 *)((int)puVar20 - 0xfc);
  *(undefined4 *)(puVar20 + -0xf) = *(undefined4 *)(puVar20 + -0x21);
  *(undefined4 *)((int)puVar20 - 0x74) = uVar5;
  *(undefined4 *)(puVar20 + -0xe) = uVar16;
  *(undefined4 *)((int)puVar20 - 0x6c) = uVar18;
  uVar9 = UnityEngine.Rect::get_y(puVar20 + -0xf,0);
  UIImage::get_Rect(puVar20 + -0x23,piVar21,0);
  uVar5 = *(undefined4 *)((int)puVar20 - 0x114);
  uVar16 = *(undefined4 *)(puVar20 + -0x22);
  uVar18 = *(undefined4 *)((int)puVar20 - 0x10c);
  *(undefined4 *)(puVar20 + -0x11) = *(undefined4 *)(puVar20 + -0x23);
  *(undefined4 *)((int)puVar20 - 0x84) = uVar5;
  *(undefined4 *)(puVar20 + -0x10) = uVar16;
  *(undefined4 *)((int)puVar20 - 0x7c) = uVar18;
  piVar24 = (int *)UnityEngine.Rect::get_width(puVar20 + -0x11,0);
  UIImage::get_Rect(puVar20 + -0x25,piVar21,0);
  uVar30 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1200000c1200000,2);
  puVar20[-0x13] = puVar20[-0x25];
  puVar20[-0x12] = puVar20[-0x24];
  uVar28 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc1200000c1200000,2);
  uVar29 = FloatVectorAdd(CONCAT44(piVar24,piVar24),0x41a0000041a00000,2);
  uVar5 = UnityEngine.Rect::get_height(puVar20 + -0x13,0);
  uVar27 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar20 - 0x19c) = 0;
  *(int *)(puVar20 + -0x34) = (int)uVar27;
  UnityEngine.Rect::_ctor((int)uVar27,puVar20 + -9,(int)uVar30,(int)uVar28,(int)uVar29);
  iVar7 = UnityEngine.Rect::Contains
                    (puVar20 + -9,*(undefined4 *)(puVar20 + -7),*(undefined4 *)((int)puVar20 - 0x34)
                     ,0);
  if (iVar7 != 0) {
    piVar21 = *(int **)((int)puVar20 - 0x164);
    piVar13 = *(int **)(puVar20 + -0x2c);
    piVar6 = *(int **)(puVar20 + -0x2e);
    iVar7 = Verify(piVar21,piVar13,piVar6);
    if (iVar7 != 0) {
      piVar22 = (int *)AudioManager::GetInstance(0,0);
      piVar23 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar24 = piVar21;
      if (piVar22 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar22,*(undefined4 *)(*(int *)(*piVar23 + 0x50) + 0x14),0);
      piVar23 = (int *)piVar21[0xf];
      if (piVar23 == (int *)0x0) goto LAB_001f06aa;
      piVar22 = piVar23;
      if ((int *)piVar23[3] <= piVar13) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar22 = (int *)piVar21[0xf];
      }
      piVar17 = (int *)piVar21[0x10];
      if (piVar17 == (int *)0x0 || piVar22 == (int *)0x0) goto LAB_001f06aa;
      iVar7 = piVar23[*(int *)((int)puVar20 - 0x15c)];
      piVar24 = (int *)(uint)*(byte *)((int)piVar17 +
                                      *(int *)(*piVar17 + 0x80) * (int)piVar6 *
                                      *(int *)(piVar17[2] + 8) + 0x10);
      if ((int *)piVar22[3] <= piVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)((int)puVar20 - 0x15c);
      *(int **)(puVar20 + -0x2c) = piVar13;
      piVar22[iVar10] = (int)piVar24;
      SetSelectForPack();
      piVar22 = (int *)GetStorageIDExist(piVar21,iVar7);
      piVar13 = (int *)piVar21[0x10];
      piVar23 = piVar21;
      if (piVar13 == (int *)0x0) goto LAB_001f06aa;
      iVar3 = *(int *)(*piVar13 + 0x80);
      iVar4 = *(int *)(piVar13[2] + 8) * (int)piVar6;
      piVar24 = (int *)(uint)*(byte *)((int)piVar13 + iVar3 * (iVar4 + 1) + 0x10);
      uVar12 = (undefined1)iVar7;
      if (piVar24 < (int *)0x2) {
        if (piVar22 != (int *)0xffffffff) {
          *(undefined1 *)((int)piVar13 + iVar3 * iVar4 + 0x10) = 0;
          piVar13 = (int *)piVar21[0x10];
          bVar26 = piVar13 != (int *)0x0;
          if (bVar26) {
            piVar13 = (int *)((*(int *)(piVar13[2] + 8) * (int)piVar6 + 1) *
                              *(int *)(*piVar13 + 0x80) + (int)piVar13);
          }
          if (bVar26) {
            *(undefined1 *)(piVar13 + 4) = 0;
            piVar13 = (int *)piVar21[0x10];
          }
          if (bVar26 && piVar13 != (int *)0x0) {
            SetStorageTexture(piVar21,piVar6,
                              *(undefined1 *)
                               ((int)piVar13 +
                               *(int *)(*piVar13 + 0x80) * (int)piVar6 * *(int *)(piVar13[2] + 8) +
                               0x10));
            piVar13 = (int *)piVar21[0x10];
            if (piVar13 != (int *)0x0) {
              piVar6 = *(int **)(piVar13[2] + 8);
              piVar13 = (int *)((int)piVar22 * *(int *)(*piVar13 + 0x80) * (int)piVar6 +
                               (int)piVar13);
              *(undefined1 *)(piVar13 + 4) = uVar12;
              piVar17 = (int *)piVar21[0x10];
              bVar26 = piVar17 != (int *)0x0;
              if (bVar26) {
                piVar6 = (int *)(((int)piVar22 * *(int *)(piVar17[2] + 8) + 1) *
                                 *(int *)(*piVar17 + 0x80) + (int)piVar17);
                piVar13 = (int *)(*(byte *)(piVar6 + 4) + 1);
              }
              piVar17 = (int *)0x0;
              if (bVar26) {
                *(char *)(piVar6 + 4) = (char)piVar13;
                piVar17 = (int *)piVar21[0x10];
              }
              if (bVar26 && piVar17 != (int *)0x0) {
                SetStorageTexture(piVar21,piVar22,
                                  *(undefined1 *)
                                   ((int)piVar17 +
                                   (int)piVar22 * *(int *)(*piVar17 + 0x80) *
                                   *(int *)(piVar17[2] + 8) + 0x10));
                if (piVar21[0x10] != 0) goto code_r0x001f057c;
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar4 = iVar4 * iVar3;
        *(undefined1 *)((int)piVar13 + iVar4 + 0x10) = uVar12;
        piVar13 = (int *)piVar21[0x10];
        bVar26 = piVar13 == (int *)0x0;
        if (!bVar26) {
          piVar13 = (int *)((*(int *)(piVar13[2] + 8) * (int)piVar6 + 1) * *(int *)(*piVar13 + 0x80)
                           + (int)piVar13);
          iVar4 = 1;
        }
        if (!bVar26) {
          *(char *)(piVar13 + 4) = (char)iVar4;
          piVar13 = (int *)piVar21[0x10];
        }
        if (bVar26 || piVar13 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture(piVar21,piVar6,
                          *(undefined1 *)
                           ((int)piVar13 +
                           *(int *)(*piVar13 + 0x80) * (int)piVar6 * *(int *)(piVar13[2] + 8) + 0x10
                           ));
      }
      else {
        if (piVar22 == (int *)0xffffffff) {
          piVar22 = (int *)GetStorageIDAvailable(piVar21,piVar6);
          piVar13 = (int *)piVar21[0x10];
          if (piVar13 == (int *)0x0) goto LAB_001f06aa;
          iVar7 = (int)piVar22 * *(int *)(*piVar13 + 0x80);
          *(undefined1 *)((int)piVar13 + iVar7 * *(int *)(piVar13[2] + 8) + 0x10) = uVar12;
          piVar13 = (int *)piVar21[0x10];
          bVar26 = piVar13 == (int *)0x0;
          if (!bVar26) {
            piVar13 = (int *)(((int)piVar22 * *(int *)(piVar13[2] + 8) + 1) *
                              *(int *)(*piVar13 + 0x80) + (int)piVar13);
            iVar7 = 1;
          }
          if (!bVar26) {
            *(char *)(piVar13 + 4) = (char)iVar7;
            piVar13 = (int *)piVar21[0x10];
          }
          if (bVar26 || piVar13 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture(piVar21,piVar22,
                            *(undefined1 *)
                             ((int)piVar13 +
                             (int)piVar22 * *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) +
                             0x10));
          if (piVar21[0x10] == 0) goto LAB_001f06aa;
        }
        else {
          iVar3 = (*(int *)(piVar13[2] + 8) * (int)piVar22 + 1) * iVar3;
          *(char *)((int)piVar13 + iVar3 + 0x10) = *(char *)((int)piVar13 + iVar3 + 0x10) + '\x01';
          if (piVar21[0x10] == 0) goto LAB_001f06aa;
        }
        SetStorageNum(piVar21,piVar22);
        piVar13 = (int *)piVar21[0x10];
        bVar26 = piVar13 == (int *)0x0;
        iVar7 = extraout_r1_00;
        piVar22 = extraout_r2_02;
        if (!bVar26) {
          piVar22 = (int *)((*(int *)(piVar13[2] + 8) * (int)piVar6 + 1) * *(int *)(*piVar13 + 0x80)
                           + (int)piVar13);
          iVar7 = *(byte *)(piVar22 + 4) + 0xff;
        }
        if (!bVar26) {
          *(char *)(piVar22 + 4) = (char)iVar7;
          iVar7 = piVar21[0x10];
        }
        piVar22 = piVar21;
        if (bVar26 || iVar7 == 0) goto LAB_001f06aa;
        piVar22 = piVar6;
code_r0x001f057c:
        SetStorageNum(piVar21,piVar22);
      }
      iVar7 = piVar21[0xf];
      piVar22 = (int *)0x0;
      if (iVar7 != 0) {
        uVar15 = *(uint *)(puVar20 + -0x2c);
        if (*(uint *)(iVar7 + 0xc) <= uVar15) {
          func_0x00e89b48(piVar21);
          func_0x00e89944();
        }
        SetPackageTexture(piVar21,uVar15,*(undefined4 *)(iVar7 + iVar10 * 4));
        return;
      }
      goto LAB_001f06aa;
    }
    piVar22 = piVar21;
    piVar23 = piVar13;
    if (piVar21[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar20 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
    goto code_r0x001f01a4;
  }
  iVar7 = *(int *)((int)puVar20 - 0x15c) + 1;
  piVar23 = piVar13;
  goto code_r0x001efc44;
code_r0x001f01a4:
  piVar23 = *(int **)(puVar20 + -0x2d);
  func_0x00e97d5c(puVar20 + -1,0x1f,piVar23);
  piVar24 = *(int **)((int)puVar20 - 0x16c);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar24);
  piVar22 = piVar21;
  if (iVar7 != 0) {
    piVar22 = *(int **)(iVar7 + 0xc);
    func_0x00e97d5c(puVar20 + -1,0x1f,piVar23);
    uVar27 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar24);
    iVar7 = (int)((ulonglong)uVar27 >> 0x20);
    iVar10 = (int)uVar27;
    if (iVar10 != 0) {
      iVar7 = *(int *)(iVar10 + 0x14);
    }
    if (iVar10 != 0 && iVar7 != 0) {
      UIImage::get_Rect(puVar20 + -0x27,iVar7,0);
      piVar23 = (int *)0x0;
      if (piVar22 != (int *)0x0) {
        uVar16 = *(undefined4 *)(puVar20 + -0x27);
        uVar18 = *(undefined4 *)((int)puVar20 - 0x134);
        uVar8 = *(undefined4 *)(puVar20 + -0x26);
        uVar5 = *(undefined4 *)((int)puVar20 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(piVar24,0x14,piVar22);
  iVar3 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
  piVar21 = piVar22;
  if (iVar3 <= iVar10) goto code_r0x001f0136;
  func_0x00e97d5c(piVar24,0x1f,piVar22);
  uVar27 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),iVar10);
  iVar3 = (int)((ulonglong)uVar27 >> 0x20);
  iVar4 = (int)uVar27;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x14);
  }
  if (iVar4 == 0 || iVar3 == 0) goto LAB_001f06aa;
  UIImage::get_Rect(puVar20 + -0x17,iVar3,0);
  uVar8 = *(undefined4 *)(puVar20 + -4);
  uVar9 = *(undefined4 *)((int)puVar20 - 0x1c);
  uVar5 = *(undefined4 *)((int)puVar20 - 0xb4);
  uVar16 = *(undefined4 *)(puVar20 + -0x16);
  uVar18 = *(undefined4 *)((int)puVar20 - 0xac);
  *piVar23 = *(int *)(puVar20 + -0x17);
  *(undefined4 *)((int)puVar20 - 0x54) = uVar5;
  *(undefined4 *)(puVar20 + -10) = uVar16;
  *(undefined4 *)((int)puVar20 - 0x4c) = uVar18;
  iVar3 = UnityEngine.Rect::Contains(piVar23,uVar8,uVar9,0);
  if (iVar3 != 0) {
    piVar21 = *(int **)((int)puVar20 - 0x164);
    if (piVar21[10] == 0) goto LAB_001f06aa;
    piVar23 = *(int **)((int)puVar20 - 0x15c);
    iVar3 = Verify(piVar21,piVar23,*(int *)(piVar21[10] + 0x90) * 9 + iVar10);
    if (iVar3 != 0) {
      piVar22 = (int *)AudioManager::GetInstance(0,0);
      piVar24 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar22 == (int *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound(piVar22,*(undefined4 *)(*(int *)(*piVar24 + 0x50) + 0x14),0);
      if (piVar21[10] == 0) goto LAB_001f06aa;
      SetSelectForStorage(piVar21,*(int *)(piVar21[10] + 0x90) * 9 + iVar10);
      piVar22 = (int *)piVar21[0xf];
      if (piVar22 == (int *)0x0) goto LAB_001f06aa;
      piVar13 = piVar22;
      if ((int *)piVar22[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar13 = (int *)piVar21[0xf];
      }
      piVar24 = (int *)piVar21[10];
      if (piVar24 == (int *)0x0) goto LAB_001f06aa;
      piVar6 = (int *)piVar21[0x10];
      if (piVar6 == (int *)0x0 || piVar13 == (int *)0x0) goto LAB_001f06aa;
      uVar15 = piVar22[(int)(piVar23 + 1)];
      iVar7 = *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80);
      piVar22 = (int *)(uint)*(byte *)((int)piVar6 +
                                      iVar10 * iVar7 + iVar7 * piVar24[0x24] * 9 + 0x10);
      if ((int *)piVar13[3] <= piVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        piVar24 = (int *)piVar21[10];
        piVar6 = (int *)piVar21[0x10];
      }
      piVar13[*(int *)((int)puVar20 - 0x15c) + 4] = (int)piVar22;
      if (piVar24 == (int *)0x0 || piVar6 == (int *)0x0) goto LAB_001f06aa;
      piVar24 = (int *)piVar24[0x24];
      iVar7 = *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80);
      piVar23 = (int *)(iVar10 * iVar7 + (int)piVar6);
      if (uVar15 == *(byte *)((int)piVar23 + iVar7 * (int)piVar24 * 9 + 0x10)) {
        iVar7 = *(int *)(*piVar6 + 0x80) * ((int)piVar24 * *(int *)(piVar6[2] + 8) * 9 + 1);
        *(char *)((int)piVar23 + iVar7 + 0x10) = *(char *)((int)piVar23 + iVar7 + 0x10) + '\x01';
        piVar22 = (int *)piVar21[0xf];
        if (piVar22 == (int *)0x0) goto LAB_001f06aa;
        piVar24 = *(int **)((int)puVar20 - 0x15c);
        if ((int *)piVar22[3] <= piVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar23 = piVar21;
        }
        piVar22[(int)(piVar24 + 1)] = 0;
        iVar3 = piVar21[10];
        if (iVar3 == 0) goto LAB_001f06aa;
        piVar13 = piVar21;
        if (piVar21[0x10] == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum(piVar13,*(int *)(iVar3 + 0x90) * 9 + iVar10);
        piVar21 = piVar13;
      }
      else {
        iVar7 = GetStorageIDExist(piVar21,uVar15);
        iVar3 = piVar21[10];
        if (iVar3 != 0) {
          piVar24 = (int *)piVar21[0x10];
          piVar13 = piVar21;
        }
        piVar22 = piVar21;
        if (iVar3 == 0 || piVar24 == (int *)0x0) goto LAB_001f06aa;
        piVar6 = piVar24 + 4;
        piVar23 = *(int **)(iVar3 + 0x90);
        iVar4 = *(int *)(*piVar24 + 0x80);
        iVar19 = *(int *)(piVar24[2] + 8);
        iVar14 = iVar19 * iVar4;
        piVar22 = (int *)(iVar14 * (int)piVar23 * 9);
        iVar3 = (int)piVar6 + (int)piVar22;
        piVar21 = piVar13;
        if ((*(char *)(iVar3 + iVar10 * iVar14) == '\0') ||
           (iVar3 = (int)piVar24 + iVar10 * iVar14 + iVar4 * ((int)piVar23 * iVar19 * 9 + 1),
           *(char *)(iVar3 + 0x10) == '\x01')) {
          if (iVar7 == -1) {
            *(char *)((int)(iVar10 * iVar14 + (int)piVar22) + (int)piVar24 + 0x10) = (char)uVar15;
            iVar7 = piVar13[10];
            if (iVar7 == 0) goto LAB_001f06aa;
            piVar24 = (int *)piVar13[0x10];
            bVar26 = piVar24 == (int *)0x0;
            if (!bVar26) {
              iVar3 = (int)piVar24 +
                      iVar10 * *(int *)(*piVar24 + 0x80) * *(int *)(piVar24[2] + 8) +
                      *(int *)(*piVar24 + 0x80) *
                      (*(int *)(piVar24[2] + 8) * *(int *)(iVar7 + 0x90) * 9 + 1);
              iVar7 = 1;
            }
            piVar24 = (int *)0x0;
            if (!bVar26) {
              *(char *)(iVar3 + 0x10) = (char)iVar7;
              piVar24 = (int *)piVar13[10];
            }
            if (bVar26 || piVar24 == (int *)0x0) goto LAB_001f06aa;
            piVar6 = (int *)piVar13[0x10];
            if (piVar6 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar4 = (iVar19 * iVar7 + 1) * iVar4;
            *(char *)((int)piVar6 + iVar4) = (char)*(int *)((int)piVar6 + iVar4) + '\x01';
            if (piVar13[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar13,iVar7);
            iVar7 = piVar13[10];
            piVar21 = piVar24;
            piVar6 = extraout_r1;
            if (iVar7 != 0) {
              piVar6 = (int *)piVar13[0x10];
              piVar21 = piVar13;
            }
            piVar22 = piVar13;
            piVar24 = piVar21;
            if (iVar7 == 0 || piVar6 == (int *)0x0) goto LAB_001f06aa;
            iVar3 = *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80);
            iVar7 = iVar10 * iVar3 + iVar3 * *(int *)(iVar7 + 0x90) * 9;
            if (*(char *)((int)piVar6 + iVar7 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar6 + iVar7 + 0x10) = 0;
            iVar7 = piVar21[10];
            if (iVar7 != 0) {
              piVar24 = (int *)piVar21[0x10];
            }
            if (iVar7 == 0 || piVar24 == (int *)0x0) goto LAB_001f06aa;
            piVar6 = (int *)0x0;
            *(undefined1 *)
             ((int)piVar24 +
             iVar10 * *(int *)(*piVar24 + 0x80) * *(int *)(piVar24[2] + 8) +
             *(int *)(*piVar24 + 0x80) * (*(int *)(piVar24[2] + 8) * *(int *)(iVar7 + 0x90) * 9 + 1)
             + 0x10) = 0;
            piVar24 = (int *)piVar21[10];
            if (piVar24 != (int *)0x0) {
              piVar6 = (int *)piVar21[0x10];
            }
            if (piVar24 == (int *)0x0 || piVar6 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar7 = *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80);
          SetStorageTexture(piVar21,piVar24[0x24] * 9 + iVar10,
                            *(undefined1 *)
                             ((int)piVar6 + iVar10 * iVar7 + iVar7 * piVar24[0x24] * 9 + 0x10));
        }
        else if (1 < *(byte *)(iVar3 + 0x10)) {
          piVar24 = piVar13;
          if (iVar7 == -1) {
            iVar7 = GetStorageIDAvailable(piVar13,(int)piVar23 * 9 + iVar10);
            piVar21 = (int *)piVar13[0x10];
            piVar22 = piVar13;
            if (piVar21 == (int *)0x0) goto LAB_001f06aa;
            iVar3 = iVar7 * *(int *)(*piVar21 + 0x80);
            *(char *)((int)piVar21 + iVar3 * *(int *)(piVar21[2] + 8) + 0x10) = (char)uVar15;
            piVar21 = (int *)piVar13[0x10];
            bVar26 = piVar21 == (int *)0x0;
            if (!bVar26) {
              piVar21 = (int *)((iVar7 * *(int *)(piVar21[2] + 8) + 1) * *(int *)(*piVar21 + 0x80) +
                               (int)piVar21);
              iVar3 = 1;
            }
            if (!bVar26) {
              *(char *)(piVar21 + 4) = (char)iVar3;
              piVar21 = (int *)piVar13[0x10];
            }
            if (bVar26 || piVar21 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture(piVar13,iVar7,
                              *(undefined1 *)
                               ((int)piVar21 +
                               iVar7 * *(int *)(*piVar21 + 0x80) * *(int *)(piVar21[2] + 8) + 0x10))
            ;
          }
          else {
            iVar4 = (iVar19 * iVar7 + 1) * iVar4;
            *(char *)((int)piVar6 + iVar4) = (char)*(int *)((int)piVar6 + iVar4) + '\x01';
            if (piVar13[0x10] == 0) goto LAB_001f06aa;
            SetStorageNum(piVar13,iVar7);
          }
          iVar7 = piVar13[10];
          if (iVar7 != 0) {
            piVar24 = (int *)piVar13[0x10];
          }
          piVar22 = piVar13;
          if (iVar7 != 0 && piVar24 != (int *)0x0) {
            iVar3 = iVar10 * *(int *)(*piVar24 + 0x80) * *(int *)(piVar24[2] + 8) +
                    *(int *)(*piVar24 + 0x80) *
                    (*(int *)(piVar24[2] + 8) * *(int *)(iVar7 + 0x90) * 9 + 1);
            iVar7 = *(byte *)((int)piVar24 + iVar3 + 0x10) + 0xff;
            *(char *)((int)piVar24 + iVar3 + 0x10) = (char)iVar7;
            iVar3 = piVar13[10];
            if (iVar3 != 0) {
              iVar7 = piVar13[0x10];
            }
            if (iVar3 != 0 && iVar7 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      iVar7 = piVar21[0xf];
      piVar22 = (int *)0x0;
      piVar24 = piVar21;
      if (iVar7 != 0) {
        uVar15 = *(uint *)((int)puVar20 - 0x15c);
        if (*(uint *)(iVar7 + 0xc) <= uVar15) {
          func_0x00e89b48(piVar21);
          func_0x00e89944();
        }
        SetPackageTexture(piVar21,uVar15,*(undefined4 *)(iVar7 + uVar15 * 4 + 0x10));
        return;
      }
      goto LAB_001f06aa;
    }
    piVar22 = piVar21;
    if (piVar21[0x1c] == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar20 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1));
    goto code_r0x001f0136;
  }
  iVar10 = iVar10 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar20 + -1,0x1f,iVar7);
  piVar23 = *(int **)((int)puVar20 - 0x15c);
  iVar10 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar23);
  piVar22 = piVar21;
  if (iVar10 != 0) {
    piVar22 = *(int **)(iVar10 + 0xc);
    func_0x00e97d5c(puVar20 + -1,0x1f,iVar7);
    uVar27 = (*(code *)**(undefined4 **)((int)puVar20 - 4))(*(undefined4 *)(puVar20 + -1),piVar23);
    iVar7 = (int)((ulonglong)uVar27 >> 0x20);
    iVar10 = (int)uVar27;
    if (iVar10 != 0) {
      iVar7 = *(int *)(iVar10 + 0x14);
    }
    if (iVar10 != 0 && iVar7 != 0) {
      UIImage::get_Rect(puVar20 + -0x19,iVar7,0);
      piVar23 = (int *)0x0;
      if (piVar22 != (int *)0x0) {
        uVar16 = *(undefined4 *)(puVar20 + -0x19);
        uVar18 = *(undefined4 *)((int)puVar20 - 0xc4);
        uVar8 = *(undefined4 *)(puVar20 + -0x18);
        uVar5 = *(undefined4 *)((int)puVar20 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar20 + -0x34) = uVar5;
        *(undefined4 *)((int)puVar20 - 0x19c) = 0;
        UIImage::set_Rect(piVar22,uVar16,uVar18,uVar8);
LAB_001f0204:
        return;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar20 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar20 + -0x35) = piVar25;
  *(int **)((int)puVar20 - 0x1ac) = piVar24;
  *(int **)(puVar20 + -0x36) = piVar23;
  *(int **)((int)puVar20 - 0x1b4) = piVar22;
  if (cRam0141e420 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    cRam0141e420 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  puVar11 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar11 = 0x3020100;
  puVar11[1] = 0x7060504;
  puVar11[2] = 0xb0a0908;
  puVar11[3] = 0xf0e0d0c;
  puVar11[4] = 0x13121110;
  puVar11[5] = 0x17161514;
  puVar11[6] = 0x1b1a1918;
  puVar11[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar11 + 8) = 0x20;
  func_0x00e87108(uVar5);
  iVar7 = func_0x00e860a0(uVar5,1);
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = iVar7;
    iVar7 = *(int *)(*(int *)puVar2 + 0x50);
    *(undefined4 *)(iVar7 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar7 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar7 + 0x30) = 0xa09;
    return;
  }
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar20 - 0x1bcU) = (int)(puVar20 + -0x35);
  if (*(int *)(iVar7 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar20 - 0x1c4,0x1f);
    (*(code *)**(undefined4 **)(puVar20 + -0x38))(*(undefined4 *)((int)puVar20 - 0x1c4));
    return;
  }
  uVar27 = func_0x00e899f0(iVar7,0);
  iVar10 = (int)((ulonglong)uVar27 >> 0x20);
  *(undefined4 *)(puVar20 + -0x39) = 0x8927f;
  *(int **)((int)puVar20 - 0x1cc) = (int *)((int)puVar20 - 0x1bcU);
  *(undefined4 *)(puVar20 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar20 - 0x1d4) = 0;
  if ((iVar10 != 0) &&
     (UIMarquee.UINumIcon::SetParentEx(iVar10,(int)uVar27), *(int *)((int)uVar27 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar20 - 0x1dc,0x16);
    (*(code *)**(undefined4 **)(puVar20 + -0x3b))(*(undefined4 *)((int)puVar20 - 0x1dc),iVar10);
    return;
  }
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar20 - 0x1e4) = (int)puVar20 - 0x1cc;
  *(int *)(puVar20 + -0x3d) = iVar10;
  UIControl::set_Visible(iVar7,1,0);
  uVar12 = 1;
UIControl_set_Enable:
  *(undefined1 *)(iVar7 + 0x21) = uVar12;
  return;
}



