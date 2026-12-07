// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetStatisticsUIForSurvival___ctor (NetStatisticsUIForSurvival_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2507a8

void NetStatisticsUIForSurvival::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141eb9c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar2;
    cRam0141eb9c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar1;
    cRam0141ea9c = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127df04,extraout_r2,extraout_r3,unaff_r4,unaff_r5,
             unaff_r6,unaff_r7,unaff_lr);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}



// void NetStatisticsUIForSurvival___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x25080c

uint NetStatisticsUIForSurvival::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar14;
  undefined *unaff_r5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar15;
  undefined4 extraout_s3;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 unaff_d10;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  longlong lStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141eba0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar10;
    uVar10 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar10;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f53c = *(int *)(iVar11 + 0x30) + 0x230;
    cRam0141eba0 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar10 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar10);
  iVar11 = func_0x00e860a0(uVar10,2);
  if (iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127ee84;
    *(undefined1 *)(iVar11 + 0x11) = 1;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar11;
    uVar10 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar10);
    uVar10 = func_0x00e860a0(uVar10,9);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              (0,uVar10,*(undefined4 *)PTR_DAT_0127f53c,0);
    *(undefined4 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = uVar10;
    puVar1 = PTR_DAT_0127cc94;
    *(undefined4 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = 0x41200000;
    uVar10 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar10);
    iVar11 = func_0x00e860a0(uVar10,3);
    if (iVar11 != 0) {
      uVar12 = *(uint *)(iVar11 + 0xc);
      if (uVar12 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = *(uint *)(iVar11 + 0xc);
      }
      *(undefined4 *)(iVar11 + 0x10) = 0x3e4ccccd;
      if (uVar12 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = *(uint *)(iVar11 + 0xc);
      }
      *(undefined4 *)(iVar11 + 0x14) = 0x3e19999a;
      if (uVar12 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar11 + 0x18) = 0x3dcccccd;
      uVar12 = *(uint *)(*(int *)unaff_r5 + 0x50);
      *(int *)(uVar12 + 0xc) = iVar11;
      return uVar12;
    }
  }
  iVar13 = func_0x00e899f0();
  iStack_18 = 0x254971;
  *(undefined1 *)(iVar13 + 0x2c) = 0;
  iVar5 = *(int *)(iVar13 + 8);
  iVar11 = 0;
  if (iVar5 != 0) {
    iVar11 = *(int *)(iVar5 + 0x24);
  }
  uStack_20 = 0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar5 != 0 && iVar11 != 0) {
    UIManager::SetEnable(iVar11,1,0);
    iVar5 = *(int *)(iVar13 + 8);
    iVar11 = 0;
    if (iVar5 != 0) {
      iVar11 = *(int *)(iVar5 + 0x24);
    }
    if (iVar5 != 0 && iVar11 != 0) {
      UIManager::SetUIHandler(iVar11,iVar13,0);
      iVar11 = *(int *)(iVar13 + 8);
      uVar12 = 0;
      if (iVar11 != 0) {
        uVar12 = *(uint *)(iVar11 + 0x28);
      }
      if (iVar11 != 0 && uVar12 != 0) {
        *(int *)(uVar12 + 0x24) = iVar13;
        return uVar12;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_24 = 0x2422f5;
  iVar6 = *(int *)(iVar5 + 8);
  iVar11 = 0;
  if (iVar6 != 0) {
    iVar11 = *(int *)(iVar6 + 0x24);
  }
  iStack_2c = iVar13;
  ppiStack_28 = &piStack_1c;
  if (iVar6 != 0 && iVar11 != 0) {
    UIManager::RemoveAll(iVar11,0);
    iVar13 = *(int *)(iVar5 + 8);
    iVar11 = 0;
    if (iVar13 != 0) {
      iVar11 = *(int *)(iVar13 + 0x28);
    }
    if ((iVar13 != 0 && iVar11 != 0) &&
       (UIManager::RemoveAll(iVar11,0), *(int *)(iVar5 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_34,0x17);
      uVar12 = (*(code *)*puStack_30)(uStack_34);
      return uVar12;
    }
  }
  iVar11 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar10;
    uVar10 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar10;
    cRam0141eaa4 = '\x01';
  }
  uVar10 = 0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)uVar12 << 0x20;
  uStack_90 = CONCAT44(uVar17,uVar16);
  iVar13 = *(int *)(iVar11 + 8);
  iVar5 = 0;
  if (iVar13 != 0) {
    iVar5 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 != 0 && iVar5 != 0) {
    UIManager::RemoveAll(iVar5,0);
    iVar13 = *(int *)(iVar11 + 8);
    iVar5 = 0;
    if (iVar13 != 0) {
      iVar5 = *(int *)(iVar13 + 0x28);
    }
    if (iVar13 != 0 && iVar5 != 0) {
      UIManager::RemoveAll(iVar5,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        unaff_r5 = *(undefined **)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && unaff_r5 != (undefined *)0x0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(unaff_r5 + 0x4c);
        iVar13 = Res2DManager::GetInstance(0,0);
        iVar5 = 0;
        if (iVar13 != 0) {
          iVar5 = *(int *)(iVar13 + 0x1c);
        }
        if (iVar13 != 0 && iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127d3a0;
          iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar5,0);
          *(int *)(iVar11 + 0x20) = iVar5;
          if (iVar5 != 0) {
            UIImage::AddObject(iVar5,iVar6,7,0,0);
            iVar5 = *(int *)(iVar11 + 0x20);
            if (iVar5 != 0) {
              UIImage::GetObjectRect(&uStack_a8,iVar5,0);
              UIImage::set_Rect(iVar5,uStack_a8,uStack_a4,uStack_a0,uStack_9c,0);
              puVar2 = PTR_DAT_0127ccd8;
              iVar13 = *(int *)(iVar11 + 0x20);
              iVar5 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar2;
              }
              uStack_ac = 0;
              uStack_b0 = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_b0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
              if (iVar13 != 0) {
                UIImage::SetSize(iVar13,uStack_b0,uStack_ac,0);
                uVar14 = *(undefined4 *)(iVar11 + 8);
                iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(iVar5,uVar14,0);
                *(int *)(iVar11 + 0x14) = iVar5;
                if (iVar5 != 0) {
                  NavigationBarUI::Create(iVar5,0);
                  if ((*(int *)(iVar11 + 0x14) != 0) &&
                     (NavigationBarUI::SetTitle
                                (*(int *)(iVar11 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                     *(int *)(iVar11 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_88,0xe);
                    (*(code *)*puStack_84)(uStack_88);
                    if (iVar6 != 0) {
                      UnitUI::GetModulePositionRect(&lStack_c0,iVar6,0,7,2,0);
                      lStack_98 = lStack_c0;
                      uStack_90 = uStack_b8;
                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
                      UIImage::_ctor(iVar5,0);
                      *(int *)(iVar11 + 0x1c) = iVar5;
                      if (iVar5 != 0) {
                        UIImage::AddObject(iVar5,iVar6,7,1,0);
                        iVar5 = *(int *)(iVar11 + 0x1c);
                        if (iVar5 != 0) {
                          UIImage::GetObjectRect(&uStack_d0,iVar5,0);
                          UIImage::set_Rect(iVar5,uStack_d0,uStack_cc,uStack_c8,uStack_c4,0);
                          iVar5 = *(int *)(iVar11 + 0x1c);
                          uVar14 = UnityEngine.Rect::get_width(&lStack_98,0);
                          uVar7 = UnityEngine.Rect::get_height(&lStack_98,0);
                          uStack_d4 = 0;
                          uStack_d8 = 0;
                          UnityEngine.Vector2::_ctor(&uStack_d8,uVar14,uVar7,0);
                          if (iVar5 != 0) {
                            UIImage::SetSize(iVar5,uStack_d8,uStack_d4,0);
                            iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
                            UIImage::_ctor(iVar5,0);
                            *(int *)(iVar11 + 0x18) = iVar5;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar13 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar13 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar13 = *(int *)puVar4;
                            }
                            if (iVar5 != 0) {
                              UIImage::AddObject(iVar5,iVar6,7,
                                                 *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0x14),
                                                 *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0x15),0);
                              iVar5 = *(int *)(iVar11 + 0x18);
                              if (iVar5 != 0) {
                                UIImage::GetObjectRect(&uStack_e8,iVar5,0);
                                UIImage::set_Rect(iVar5,uStack_e8,uStack_e4,uStack_e0,uStack_dc,0);
                                puVar3 = PTR_DAT_0127d890;
                                iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(iVar5,0);
                                *(int *)(iVar11 + 0x24) = iVar5;
                                if (iVar5 != 0) {
                                  UIButtonBase::AddObject
                                            (iVar5,0,iVar6,7,
                                             **(undefined4 **)(*(int *)puVar4 + 0x50),0);
                                  if (*(int *)(iVar11 + 0x24) != 0) {
                                    UIButtonBase::AddObject
                                              (*(int *)(iVar11 + 0x24),1,iVar6,7,
                                               *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               0);
                                    iVar5 = *(int *)(iVar11 + 0x24);
                                    if (iVar5 != 0) {
                                      UIButtonBase::GetObjectRect(&uStack_f8,iVar5,0,0);
                                      UIClickButton::set_Rect
                                                (iVar5,uStack_f8,uStack_f4,uStack_f0,uStack_ec,0);
                                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(iVar5,0);
                                      *(int *)(iVar11 + 0x28) = iVar5;
                                      if (iVar5 != 0) {
                                        UIButtonBase::AddObject
                                                  (iVar5,0,iVar6,7,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar4 + 0x50) + 8),0);
                                        if (*(int *)(iVar11 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar11 + 0x28),1,iVar6,7,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar4 + 0x50) + 0xc),0);
                                          if (*(int *)(iVar11 + 0x28) != 0) {
                                            UIButtonBase::AddObject
                                                      (*(int *)(iVar11 + 0x28),2,iVar6,7,
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar4 + 0x50) + 0x10),0);
                                            iVar5 = *(int *)(iVar11 + 0x28);
                                            if (iVar5 != 0) {
                                              UIButtonBase::GetObjectRect(&uStack_108,iVar5,0,0);
                                              UIClickButton::set_Rect
                                                        (iVar5,uStack_108,uStack_104,uStack_100,
                                                         uStack_fc,0);
                                              if (*(int *)(iVar11 + 0x28) != 0) {
                                                UIControl::set_Enable(*(int *)(iVar11 + 0x28),0,0);
                                                iVar5 = *(int *)(iVar11 + 8);
                                                iVar13 = func_0x00e919f4(*(undefined4 *)
                                                                          PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(iVar13,iVar5,0);
                                                *(int *)(iVar11 + 0x30) = iVar13;
                                                if ((iVar13 != 0) &&
                                                   (MessageBoxUI::Create(iVar13,0),
                                                   *(int *)(iVar11 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_88,0xd);
                                                  (*(code *)*puStack_84)(uStack_88);
                                                  iVar13 = UIConstant::Is16By9();
                                                  iVar6 = Res2DManager::GetInstance(0,0);
                                                  if (iVar6 != 0) {
                                                    iVar5 = *(int *)(iVar6 + 0x1c);
                                                  }
                                                  if (iVar6 != 0 && iVar5 != 0) {
                                                    uVar8 = *(uint *)(iVar5 + 0xc);
                                                    if (iVar13 == 1) {
                                                      if (uVar8 < 0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      uVar14 = *(undefined4 *)(iVar5 + 0x68);
                                                      uVar7 = UnityEngine.Screen::get_height(0,0);
                                                      iVar5 = *(int *)puVar2;
                                                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar5 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar5 = *(int *)puVar2;
                                                      }
                                                      uVar18 = *(undefined4 *)
                                                                (*(int *)(iVar5 + 0x50) + 8);
                                                      fVar19 = *(float *)(*(int *)(iVar5 + 0x50) +
                                                                         0xc);
                                                      uVar9 = UnityEngine.Screen::get_width(0,0);
                                                      iVar13 = func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                      UIImage::_ctor(iVar13,0);
                                                      *(int *)(iVar11 + 0x40) = iVar13;
                                                      uVar20 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0
                                                                         ,0x20);
                                                      uVar20 = FloatVectorMult(uVar20,CONCAT44((int)
                                                  ((ulonglong)unaff_d10 >> 0x20),uVar18),2,0x20);
                                                  uVar21 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,
                                                                     0x20);
                                                  uVar20 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar20 >>
                                                                                        0x20),
                                                                                   (float)uVar20 /
                                                                                   fVar19),uVar21,2,
                                                                          0x20);
                                                  uVar20 = FloatVectorAbsolute(uVar20,4);
                                                  uVar20 = FPToFixed(uVar20,0,0,3,0x20);
                                                  iVar5 = (int)uVar20 / 2;
                                                  uVar20 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,
                                                                     0x20);
                                                  if (iVar13 != 0) {
                                                    UIImage::AddObject(iVar13,uVar14,0,0);
                                                    iVar5 = *(int *)(iVar11 + 0x40);
                                                    UnityEngine.Color::get_black(&uStack_118,0,0);
                                                    if (iVar5 != 0) {
                                                      uVar20 = FloatVectorMult(uVar20,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar5,uStack_118,uStack_114,
                                                                    uStack_110,uStack_10c,0);
                                                  iVar5 = *(int *)(iVar11 + 0x40);
                                                  uStack_11c = 0;
                                                  uStack_120 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_120,(int)uVar20,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar2 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar5 != 0) {
                                                    UIImage::SetSize(iVar5,uStack_120,uStack_11c,0);
                                                    iVar5 = *(int *)(iVar11 + 0x40);
                                                    uVar15 = FloatVectorMult(uVar20,
                                                  0xbf000000bf000000,2,0x20);
                                                  uVar21 = FloatVectorMult(CONCAT44(extraout_s1,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar2 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_130 = uVar10;
                                                  uStack_12c = uVar12;
                                                  uStack_128 = uVar16;
                                                  uStack_124 = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_130,(int)uVar15,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar5 != 0) {
                                                    UIImage::set_Rect(iVar5,uStack_130,uStack_12c,
                                                                      uStack_128,uStack_124,0);
                                                    iVar13 = *(int *)(iVar11 + 8);
                                                    iVar5 = extraout_r2;
                                                    if (iVar13 != 0) {
                                                      iVar5 = *(int *)(iVar13 + 0x28);
                                                    }
                                                    if (iVar13 != 0 && iVar5 != 0) {
                                                      uVar7 = *(undefined4 *)(iVar11 + 0x40);
                                                      func_0x00e97d5c(&uStack_88,6);
                                                      (*(code *)*puStack_84)(uStack_88,uVar7);
                                                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar1)
                                                      ;
                                                      UIImage::_ctor(iVar5,0);
                                                      *(int *)(iVar11 + 0x40) = iVar5;
                                                      if (iVar5 != 0) {
                                                        UIImage::AddObject(iVar5,uVar14,0,0);
                                                        iVar5 = *(int *)(iVar11 + 0x40);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_140,0,0);
                                                        if (iVar5 != 0) {
                                                          UIImage::SetColor(iVar5,uStack_140,
                                                                            uStack_13c,uStack_138,
                                                                            uStack_134,0);
                                                          iVar5 = *(int *)(iVar11 + 0x40);
                                                          uStack_144 = 0;
                                                          uStack_148 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_148,(int)uVar20,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar2 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar5 != 0) {
                                                            UIImage::SetSize(iVar5,uStack_148,
                                                                             uStack_144,0);
                                                            iVar5 = *(int *)(iVar11 + 0x40);
                                                            uVar20 = FloatVectorMult(uVar20,
                                                  0x3f0000003f000000,2,0x20);
                                                  uVar20 = FloatVectorAdd(uVar20,CONCAT44(
                                                  extraout_s1_00,
                                                  *(undefined4 *)
                                                   (*(int *)(*(int *)puVar2 + 0x50) + 8)),2);
                                                  uVar21 = FloatVectorMult(CONCAT44(extraout_s3,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar2 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_158 = uVar10;
                                                  uStack_154 = uVar12;
                                                  uStack_150 = uVar16;
                                                  uStack_14c = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_158,(int)uVar20,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar5 != 0) {
                                                    UIImage::set_Rect(iVar5,uStack_158,uStack_154,
                                                                      uStack_150,uStack_14c,0);
                                                    iVar13 = *(int *)(iVar11 + 8);
                                                    iVar5 = extraout_r2_00;
                                                    if (iVar13 != 0) {
                                                      iVar5 = *(int *)(iVar13 + 0x28);
                                                    }
                                                    if (iVar13 != 0 && iVar5 != 0) {
                                                      uVar10 = *(undefined4 *)(iVar11 + 0x40);
                                                      func_0x00e97d5c(&uStack_88,6);
                                                      uVar12 = (*(code *)*puStack_84)
                                                                         (uStack_88,uVar10);
                                                      return uVar12;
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
                                                  else {
                                                    if (uVar8 < 0x1b) {
                                                      func_0x00e89b48();
                                                      uVar8 = func_0x00e89944();
                                                    }
                                                    iVar5 = *(int *)(iVar5 + 0x78);
                                                    if (iVar5 == 0) {
                                                      return uVar8;
                                                    }
                                                    iVar13 = func_0x00e919f4(*(undefined4 *)puVar1);
                                                    UIImage::_ctor(iVar13,0);
                                                    *(int *)(iVar11 + 0x40) = iVar13;
                                                    if (iVar13 != 0) {
                                                      UIImage::AddObject(iVar13,iVar5,0,0);
                                                      iVar11 = *(int *)(iVar11 + 0x40);
                                                      if (iVar11 != 0) {
                                                        UIImage::GetObjectRect(&uStack_168,iVar11,0)
                                                        ;
                                                        uVar12 = UIImage::set_Rect(iVar11,uStack_168
                                                                                   ,uStack_164,
                                                                                   uStack_160,
                                                                                   uStack_15c,0);
                                                        return uVar12;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar11 = UnityEngine.Screen::get_width(0,0);
  if ((iVar11 == 0x470) || (iVar11 = UnityEngine.Screen::get_width(0,0), iVar11 == 0x536)) {
    return 1;
  }
  iVar11 = UnityEngine.Screen::get_width(0,0);
  if (iVar11 == 0x780) {
    return 1;
  }
  return 0;
}



// void NetStatisticsUIForSurvival__Init (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x250970

uint NetStatisticsUIForSurvival::Init(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar13;
  int unaff_r5;
  int iVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar15;
  undefined4 extraout_s3;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 unaff_d10;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong lStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x2c) = 0;
  iVar5 = *(int *)(param_1 + 8);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    UIManager::SetEnable(iVar6,1,0);
    iVar5 = *(int *)(param_1 + 8);
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x24);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      UIManager::SetUIHandler(iVar6,param_1,0);
      iVar6 = *(int *)(param_1 + 8);
      uVar7 = 0;
      if (iVar6 != 0) {
        uVar7 = *(uint *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && uVar7 != 0) {
        *(int *)(uVar7 + 0x24) = param_1;
        return uVar7;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_10 = 0x2422f5;
  iVar8 = *(int *)(iVar5 + 8);
  iVar6 = 0;
  if (iVar8 != 0) {
    iVar6 = *(int *)(iVar8 + 0x24);
  }
  iStack_18 = param_1;
  iStack_14 = (int)register0x00000054 + -8;
  if (iVar8 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar8 = *(int *)(iVar5 + 8);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 0x28);
    }
    if ((iVar8 != 0 && iVar6 != 0) && (UIManager::RemoveAll(iVar6,0), *(int *)(iVar5 + 0x34) != 0))
    {
      func_0x00e97d5c(&uStack_20,0x17);
      uVar7 = (*(code *)*puStack_1c)(uStack_20);
      return uVar7;
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar9;
    uVar9 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar9;
    cRam0141eaa4 = '\x01';
  }
  uVar9 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uVar7 << 0x20;
  uStack_70 = CONCAT44(uVar17,uVar16);
  iVar8 = *(int *)(iVar6 + 8);
  iVar5 = 0;
  if (iVar8 != 0) {
    iVar5 = *(int *)(iVar8 + 0x24);
  }
  if (iVar8 != 0 && iVar5 != 0) {
    UIManager::RemoveAll(iVar5,0);
    iVar8 = *(int *)(iVar6 + 8);
    iVar5 = 0;
    if (iVar8 != 0) {
      iVar5 = *(int *)(iVar8 + 0x28);
    }
    if (iVar8 != 0 && iVar5 != 0) {
      UIManager::RemoveAll(iVar5,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        unaff_r5 = *(int *)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && unaff_r5 != 0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar14 = *(int *)(unaff_r5 + 0x4c);
        iVar8 = Res2DManager::GetInstance(0,0);
        iVar5 = 0;
        if (iVar8 != 0) {
          iVar5 = *(int *)(iVar8 + 0x1c);
        }
        if (iVar8 != 0 && iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127d3a0;
          iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar5,0);
          *(int *)(iVar6 + 0x20) = iVar5;
          if (iVar5 != 0) {
            UIImage::AddObject(iVar5,iVar14,7,0,0);
            iVar5 = *(int *)(iVar6 + 0x20);
            if (iVar5 != 0) {
              UIImage::GetObjectRect(&uStack_88,iVar5,0);
              UIImage::set_Rect(iVar5,uStack_88,uStack_84,uStack_80,uStack_7c,0);
              puVar1 = PTR_DAT_0127ccd8;
              iVar8 = *(int *)(iVar6 + 0x20);
              iVar5 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar1;
              }
              uStack_8c = 0;
              uStack_90 = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_90,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
              if (iVar8 != 0) {
                UIImage::SetSize(iVar8,uStack_90,uStack_8c,0);
                uVar13 = *(undefined4 *)(iVar6 + 8);
                iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(iVar5,uVar13,0);
                *(int *)(iVar6 + 0x14) = iVar5;
                if (iVar5 != 0) {
                  NavigationBarUI::Create(iVar5,0);
                  if ((*(int *)(iVar6 + 0x14) != 0) &&
                     (NavigationBarUI::SetTitle
                                (*(int *)(iVar6 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                     *(int *)(iVar6 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_68,0xe);
                    (*(code *)*puStack_64)(uStack_68);
                    if (iVar14 != 0) {
                      UnitUI::GetModulePositionRect(&lStack_a0,iVar14,0,7,2,0);
                      lStack_78 = lStack_a0;
                      uStack_70 = uStack_98;
                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
                      UIImage::_ctor(iVar5,0);
                      *(int *)(iVar6 + 0x1c) = iVar5;
                      if (iVar5 != 0) {
                        UIImage::AddObject(iVar5,iVar14,7,1,0);
                        iVar5 = *(int *)(iVar6 + 0x1c);
                        if (iVar5 != 0) {
                          UIImage::GetObjectRect(&uStack_b0,iVar5,0);
                          UIImage::set_Rect(iVar5,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
                          iVar5 = *(int *)(iVar6 + 0x1c);
                          uVar13 = UnityEngine.Rect::get_width(&lStack_78,0);
                          uVar10 = UnityEngine.Rect::get_height(&lStack_78,0);
                          uStack_b4 = 0;
                          uStack_b8 = 0;
                          UnityEngine.Vector2::_ctor(&uStack_b8,uVar13,uVar10,0);
                          if (iVar5 != 0) {
                            UIImage::SetSize(iVar5,uStack_b8,uStack_b4,0);
                            iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
                            UIImage::_ctor(iVar5,0);
                            *(int *)(iVar6 + 0x18) = iVar5;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar8 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar8 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar8 = *(int *)puVar4;
                            }
                            if (iVar5 != 0) {
                              UIImage::AddObject(iVar5,iVar14,7,
                                                 *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x14),
                                                 *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x15),0);
                              iVar5 = *(int *)(iVar6 + 0x18);
                              if (iVar5 != 0) {
                                UIImage::GetObjectRect(&uStack_c8,iVar5,0);
                                UIImage::set_Rect(iVar5,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
                                puVar3 = PTR_DAT_0127d890;
                                iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(iVar5,0);
                                *(int *)(iVar6 + 0x24) = iVar5;
                                if (iVar5 != 0) {
                                  UIButtonBase::AddObject
                                            (iVar5,0,iVar14,7,
                                             **(undefined4 **)(*(int *)puVar4 + 0x50),0);
                                  if (*(int *)(iVar6 + 0x24) != 0) {
                                    UIButtonBase::AddObject
                                              (*(int *)(iVar6 + 0x24),1,iVar14,7,
                                               *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               0);
                                    iVar5 = *(int *)(iVar6 + 0x24);
                                    if (iVar5 != 0) {
                                      UIButtonBase::GetObjectRect(&uStack_d8,iVar5,0,0);
                                      UIClickButton::set_Rect
                                                (iVar5,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0);
                                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(iVar5,0);
                                      *(int *)(iVar6 + 0x28) = iVar5;
                                      if (iVar5 != 0) {
                                        UIButtonBase::AddObject
                                                  (iVar5,0,iVar14,7,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar4 + 0x50) + 8),0);
                                        if (*(int *)(iVar6 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar6 + 0x28),1,iVar14,7,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar4 + 0x50) + 0xc),0);
                                          if (*(int *)(iVar6 + 0x28) != 0) {
                                            UIButtonBase::AddObject
                                                      (*(int *)(iVar6 + 0x28),2,iVar14,7,
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar4 + 0x50) + 0x10),0);
                                            iVar5 = *(int *)(iVar6 + 0x28);
                                            if (iVar5 != 0) {
                                              UIButtonBase::GetObjectRect(&uStack_e8,iVar5,0,0);
                                              UIClickButton::set_Rect
                                                        (iVar5,uStack_e8,uStack_e4,uStack_e0,
                                                         uStack_dc,0);
                                              if (*(int *)(iVar6 + 0x28) != 0) {
                                                UIControl::set_Enable(*(int *)(iVar6 + 0x28),0,0);
                                                iVar5 = *(int *)(iVar6 + 8);
                                                iVar8 = func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(iVar8,iVar5,0);
                                                *(int *)(iVar6 + 0x30) = iVar8;
                                                if ((iVar8 != 0) &&
                                                   (MessageBoxUI::Create(iVar8,0),
                                                   *(int *)(iVar6 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_68,0xd);
                                                  (*(code *)*puStack_64)(uStack_68);
                                                  iVar8 = UIConstant::Is16By9();
                                                  iVar14 = Res2DManager::GetInstance(0,0);
                                                  if (iVar14 != 0) {
                                                    iVar5 = *(int *)(iVar14 + 0x1c);
                                                  }
                                                  if (iVar14 != 0 && iVar5 != 0) {
                                                    uVar11 = *(uint *)(iVar5 + 0xc);
                                                    if (iVar8 == 1) {
                                                      if (uVar11 < 0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      uVar13 = *(undefined4 *)(iVar5 + 0x68);
                                                      uVar10 = UnityEngine.Screen::get_height(0,0);
                                                      iVar5 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar5 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar5 = *(int *)puVar1;
                                                      }
                                                      uVar18 = *(undefined4 *)
                                                                (*(int *)(iVar5 + 0x50) + 8);
                                                      fVar19 = *(float *)(*(int *)(iVar5 + 0x50) +
                                                                         0xc);
                                                      uVar12 = UnityEngine.Screen::get_width(0,0);
                                                      iVar8 = func_0x00e919f4(*(undefined4 *)puVar2)
                                                      ;
                                                      UIImage::_ctor(iVar8,0);
                                                      *(int *)(iVar6 + 0x40) = iVar8;
                                                      uVar20 = FixedToFP(CONCAT44(uVar10,uVar10),0,0
                                                                         ,0,0x20);
                                                      uVar20 = FloatVectorMult(uVar20,CONCAT44((int)
                                                  ((ulonglong)unaff_d10 >> 0x20),uVar18),2,0x20);
                                                  uVar21 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,
                                                                     0x20);
                                                  uVar20 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar20 >>
                                                                                        0x20),
                                                                                   (float)uVar20 /
                                                                                   fVar19),uVar21,2,
                                                                          0x20);
                                                  uVar20 = FloatVectorAbsolute(uVar20,4);
                                                  uVar20 = FPToFixed(uVar20,0,0,3,0x20);
                                                  iVar5 = (int)uVar20 / 2;
                                                  uVar20 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,
                                                                     0x20);
                                                  if (iVar8 != 0) {
                                                    UIImage::AddObject(iVar8,uVar13,0,0);
                                                    iVar5 = *(int *)(iVar6 + 0x40);
                                                    UnityEngine.Color::get_black(&uStack_f8,0,0);
                                                    if (iVar5 != 0) {
                                                      uVar20 = FloatVectorMult(uVar20,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar5,uStack_f8,uStack_f4,
                                                                    uStack_f0,uStack_ec,0);
                                                  iVar5 = *(int *)(iVar6 + 0x40);
                                                  uStack_fc = 0;
                                                  uStack_100 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_100,(int)uVar20,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar1 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar5 != 0) {
                                                    UIImage::SetSize(iVar5,uStack_100,uStack_fc,0);
                                                    iVar5 = *(int *)(iVar6 + 0x40);
                                                    uVar15 = FloatVectorMult(uVar20,
                                                  0xbf000000bf000000,2,0x20);
                                                  uVar21 = FloatVectorMult(CONCAT44(extraout_s1,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_110 = uVar9;
                                                  uStack_10c = uVar7;
                                                  uStack_108 = uVar16;
                                                  uStack_104 = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_110,(int)uVar15,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar5 != 0) {
                                                    UIImage::set_Rect(iVar5,uStack_110,uStack_10c,
                                                                      uStack_108,uStack_104,0);
                                                    iVar8 = *(int *)(iVar6 + 8);
                                                    iVar5 = extraout_r2;
                                                    if (iVar8 != 0) {
                                                      iVar5 = *(int *)(iVar8 + 0x28);
                                                    }
                                                    if (iVar8 != 0 && iVar5 != 0) {
                                                      uVar10 = *(undefined4 *)(iVar6 + 0x40);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)(uStack_68,uVar10);
                                                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar2)
                                                      ;
                                                      UIImage::_ctor(iVar5,0);
                                                      *(int *)(iVar6 + 0x40) = iVar5;
                                                      if (iVar5 != 0) {
                                                        UIImage::AddObject(iVar5,uVar13,0,0);
                                                        iVar5 = *(int *)(iVar6 + 0x40);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_120,0,0);
                                                        if (iVar5 != 0) {
                                                          UIImage::SetColor(iVar5,uStack_120,
                                                                            uStack_11c,uStack_118,
                                                                            uStack_114,0);
                                                          iVar5 = *(int *)(iVar6 + 0x40);
                                                          uStack_124 = 0;
                                                          uStack_128 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_128,(int)uVar20,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar1 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar5 != 0) {
                                                            UIImage::SetSize(iVar5,uStack_128,
                                                                             uStack_124,0);
                                                            iVar5 = *(int *)(iVar6 + 0x40);
                                                            uVar20 = FloatVectorMult(uVar20,
                                                  0x3f0000003f000000,2,0x20);
                                                  uVar20 = FloatVectorAdd(uVar20,CONCAT44(
                                                  extraout_s1_00,
                                                  *(undefined4 *)
                                                   (*(int *)(*(int *)puVar1 + 0x50) + 8)),2);
                                                  uVar21 = FloatVectorMult(CONCAT44(extraout_s3,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_138 = uVar9;
                                                  uStack_134 = uVar7;
                                                  uStack_130 = uVar16;
                                                  uStack_12c = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_138,(int)uVar20,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar5 != 0) {
                                                    UIImage::set_Rect(iVar5,uStack_138,uStack_134,
                                                                      uStack_130,uStack_12c,0);
                                                    iVar8 = *(int *)(iVar6 + 8);
                                                    iVar5 = extraout_r2_00;
                                                    if (iVar8 != 0) {
                                                      iVar5 = *(int *)(iVar8 + 0x28);
                                                    }
                                                    if (iVar8 != 0 && iVar5 != 0) {
                                                      uVar9 = *(undefined4 *)(iVar6 + 0x40);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      uVar7 = (*(code *)*puStack_64)
                                                                        (uStack_68,uVar9);
                                                      return uVar7;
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
                                                  else {
                                                    if (uVar11 < 0x1b) {
                                                      func_0x00e89b48();
                                                      uVar11 = func_0x00e89944();
                                                    }
                                                    iVar5 = *(int *)(iVar5 + 0x78);
                                                    if (iVar5 == 0) {
                                                      return uVar11;
                                                    }
                                                    iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
                                                    UIImage::_ctor(iVar8,0);
                                                    *(int *)(iVar6 + 0x40) = iVar8;
                                                    if (iVar8 != 0) {
                                                      UIImage::AddObject(iVar8,iVar5,0,0);
                                                      iVar6 = *(int *)(iVar6 + 0x40);
                                                      if (iVar6 != 0) {
                                                        UIImage::GetObjectRect(&uStack_148,iVar6,0);
                                                        uVar7 = UIImage::set_Rect(iVar6,uStack_148,
                                                                                  uStack_144,
                                                                                  uStack_140,
                                                                                  uStack_13c,0);
                                                        return uVar7;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar6 = UnityEngine.Screen::get_width(0,0);
  if ((iVar6 == 0x470) || (iVar6 = UnityEngine.Screen::get_width(0,0), iVar6 == 0x536)) {
    return 1;
  }
  iVar6 = UnityEngine.Screen::get_width(0,0);
  if (iVar6 == 0x780) {
    return 1;
  }
  return 0;
}



// void NetStatisticsUIForSurvival__Close (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x250974

uint NetStatisticsUIForSurvival::Close(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar13;
  int unaff_r5;
  int iVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar15;
  undefined4 extraout_s3;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 unaff_d10;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong lStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar5 = *(int *)(param_1 + 8);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar5 = *(int *)(param_1 + 8);
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x28);
    }
    if ((iVar5 != 0 && iVar6 != 0) && (UIManager::RemoveAll(iVar6,0), *(int *)(param_1 + 0x34) != 0)
       ) {
      func_0x00e97d5c(&uStack_14,0x17);
      uVar7 = (*(code *)*puStack_10)(uStack_14);
      return uVar7;
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar8;
    uVar8 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar8;
    cRam0141eaa4 = '\x01';
  }
  uVar8 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uVar7 << 0x20;
  uStack_70 = CONCAT44(uVar17,uVar16);
  iVar9 = *(int *)(iVar6 + 8);
  iVar5 = 0;
  if (iVar9 != 0) {
    iVar5 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && iVar5 != 0) {
    UIManager::RemoveAll(iVar5,0);
    iVar9 = *(int *)(iVar6 + 8);
    iVar5 = 0;
    if (iVar9 != 0) {
      iVar5 = *(int *)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && iVar5 != 0) {
      UIManager::RemoveAll(iVar5,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        unaff_r5 = *(int *)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && unaff_r5 != 0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar14 = *(int *)(unaff_r5 + 0x4c);
        iVar9 = Res2DManager::GetInstance(0,0);
        iVar5 = 0;
        if (iVar9 != 0) {
          iVar5 = *(int *)(iVar9 + 0x1c);
        }
        if (iVar9 != 0 && iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127d3a0;
          iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar5,0);
          *(int *)(iVar6 + 0x20) = iVar5;
          if (iVar5 != 0) {
            UIImage::AddObject(iVar5,iVar14,7,0,0);
            iVar5 = *(int *)(iVar6 + 0x20);
            if (iVar5 != 0) {
              UIImage::GetObjectRect(&uStack_88,iVar5,0);
              UIImage::set_Rect(iVar5,uStack_88,uStack_84,uStack_80,uStack_7c,0);
              puVar1 = PTR_DAT_0127ccd8;
              iVar9 = *(int *)(iVar6 + 0x20);
              iVar5 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar1;
              }
              uStack_8c = 0;
              uStack_90 = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_90,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
              if (iVar9 != 0) {
                UIImage::SetSize(iVar9,uStack_90,uStack_8c,0);
                uVar13 = *(undefined4 *)(iVar6 + 8);
                iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(iVar5,uVar13,0);
                *(int *)(iVar6 + 0x14) = iVar5;
                if (iVar5 != 0) {
                  NavigationBarUI::Create(iVar5,0);
                  if ((*(int *)(iVar6 + 0x14) != 0) &&
                     (NavigationBarUI::SetTitle
                                (*(int *)(iVar6 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                     *(int *)(iVar6 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_68,0xe);
                    (*(code *)*puStack_64)(uStack_68);
                    if (iVar14 != 0) {
                      UnitUI::GetModulePositionRect(&lStack_a0,iVar14,0,7,2,0);
                      lStack_78 = lStack_a0;
                      uStack_70 = uStack_98;
                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
                      UIImage::_ctor(iVar5,0);
                      *(int *)(iVar6 + 0x1c) = iVar5;
                      if (iVar5 != 0) {
                        UIImage::AddObject(iVar5,iVar14,7,1,0);
                        iVar5 = *(int *)(iVar6 + 0x1c);
                        if (iVar5 != 0) {
                          UIImage::GetObjectRect(&uStack_b0,iVar5,0);
                          UIImage::set_Rect(iVar5,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
                          iVar5 = *(int *)(iVar6 + 0x1c);
                          uVar13 = UnityEngine.Rect::get_width(&lStack_78,0);
                          uVar10 = UnityEngine.Rect::get_height(&lStack_78,0);
                          uStack_b4 = 0;
                          uStack_b8 = 0;
                          UnityEngine.Vector2::_ctor(&uStack_b8,uVar13,uVar10,0);
                          if (iVar5 != 0) {
                            UIImage::SetSize(iVar5,uStack_b8,uStack_b4,0);
                            iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
                            UIImage::_ctor(iVar5,0);
                            *(int *)(iVar6 + 0x18) = iVar5;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar9 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar4;
                            }
                            if (iVar5 != 0) {
                              UIImage::AddObject(iVar5,iVar14,7,
                                                 *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x14),
                                                 *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x15),0);
                              iVar5 = *(int *)(iVar6 + 0x18);
                              if (iVar5 != 0) {
                                UIImage::GetObjectRect(&uStack_c8,iVar5,0);
                                UIImage::set_Rect(iVar5,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
                                puVar3 = PTR_DAT_0127d890;
                                iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(iVar5,0);
                                *(int *)(iVar6 + 0x24) = iVar5;
                                if (iVar5 != 0) {
                                  UIButtonBase::AddObject
                                            (iVar5,0,iVar14,7,
                                             **(undefined4 **)(*(int *)puVar4 + 0x50),0);
                                  if (*(int *)(iVar6 + 0x24) != 0) {
                                    UIButtonBase::AddObject
                                              (*(int *)(iVar6 + 0x24),1,iVar14,7,
                                               *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               0);
                                    iVar5 = *(int *)(iVar6 + 0x24);
                                    if (iVar5 != 0) {
                                      UIButtonBase::GetObjectRect(&uStack_d8,iVar5,0,0);
                                      UIClickButton::set_Rect
                                                (iVar5,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0);
                                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(iVar5,0);
                                      *(int *)(iVar6 + 0x28) = iVar5;
                                      if (iVar5 != 0) {
                                        UIButtonBase::AddObject
                                                  (iVar5,0,iVar14,7,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar4 + 0x50) + 8),0);
                                        if (*(int *)(iVar6 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar6 + 0x28),1,iVar14,7,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar4 + 0x50) + 0xc),0);
                                          if (*(int *)(iVar6 + 0x28) != 0) {
                                            UIButtonBase::AddObject
                                                      (*(int *)(iVar6 + 0x28),2,iVar14,7,
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar4 + 0x50) + 0x10),0);
                                            iVar5 = *(int *)(iVar6 + 0x28);
                                            if (iVar5 != 0) {
                                              UIButtonBase::GetObjectRect(&uStack_e8,iVar5,0,0);
                                              UIClickButton::set_Rect
                                                        (iVar5,uStack_e8,uStack_e4,uStack_e0,
                                                         uStack_dc,0);
                                              if (*(int *)(iVar6 + 0x28) != 0) {
                                                UIControl::set_Enable(*(int *)(iVar6 + 0x28),0,0);
                                                iVar5 = *(int *)(iVar6 + 8);
                                                iVar9 = func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(iVar9,iVar5,0);
                                                *(int *)(iVar6 + 0x30) = iVar9;
                                                if ((iVar9 != 0) &&
                                                   (MessageBoxUI::Create(iVar9,0),
                                                   *(int *)(iVar6 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_68,0xd);
                                                  (*(code *)*puStack_64)(uStack_68);
                                                  iVar9 = UIConstant::Is16By9();
                                                  iVar14 = Res2DManager::GetInstance(0,0);
                                                  if (iVar14 != 0) {
                                                    iVar5 = *(int *)(iVar14 + 0x1c);
                                                  }
                                                  if (iVar14 != 0 && iVar5 != 0) {
                                                    uVar11 = *(uint *)(iVar5 + 0xc);
                                                    if (iVar9 == 1) {
                                                      if (uVar11 < 0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      uVar13 = *(undefined4 *)(iVar5 + 0x68);
                                                      uVar10 = UnityEngine.Screen::get_height(0,0);
                                                      iVar5 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar5 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar5 = *(int *)puVar1;
                                                      }
                                                      uVar18 = *(undefined4 *)
                                                                (*(int *)(iVar5 + 0x50) + 8);
                                                      fVar19 = *(float *)(*(int *)(iVar5 + 0x50) +
                                                                         0xc);
                                                      uVar12 = UnityEngine.Screen::get_width(0,0);
                                                      iVar9 = func_0x00e919f4(*(undefined4 *)puVar2)
                                                      ;
                                                      UIImage::_ctor(iVar9,0);
                                                      *(int *)(iVar6 + 0x40) = iVar9;
                                                      uVar20 = FixedToFP(CONCAT44(uVar10,uVar10),0,0
                                                                         ,0,0x20);
                                                      uVar20 = FloatVectorMult(uVar20,CONCAT44((int)
                                                  ((ulonglong)unaff_d10 >> 0x20),uVar18),2,0x20);
                                                  uVar21 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,
                                                                     0x20);
                                                  uVar20 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar20 >>
                                                                                        0x20),
                                                                                   (float)uVar20 /
                                                                                   fVar19),uVar21,2,
                                                                          0x20);
                                                  uVar20 = FloatVectorAbsolute(uVar20,4);
                                                  uVar20 = FPToFixed(uVar20,0,0,3,0x20);
                                                  iVar5 = (int)uVar20 / 2;
                                                  uVar20 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,
                                                                     0x20);
                                                  if (iVar9 != 0) {
                                                    UIImage::AddObject(iVar9,uVar13,0,0);
                                                    iVar5 = *(int *)(iVar6 + 0x40);
                                                    UnityEngine.Color::get_black(&uStack_f8,0,0);
                                                    if (iVar5 != 0) {
                                                      uVar20 = FloatVectorMult(uVar20,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar5,uStack_f8,uStack_f4,
                                                                    uStack_f0,uStack_ec,0);
                                                  iVar5 = *(int *)(iVar6 + 0x40);
                                                  uStack_fc = 0;
                                                  uStack_100 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_100,(int)uVar20,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar1 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar5 != 0) {
                                                    UIImage::SetSize(iVar5,uStack_100,uStack_fc,0);
                                                    iVar5 = *(int *)(iVar6 + 0x40);
                                                    uVar15 = FloatVectorMult(uVar20,
                                                  0xbf000000bf000000,2,0x20);
                                                  uVar21 = FloatVectorMult(CONCAT44(extraout_s1,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_110 = uVar8;
                                                  uStack_10c = uVar7;
                                                  uStack_108 = uVar16;
                                                  uStack_104 = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_110,(int)uVar15,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar5 != 0) {
                                                    UIImage::set_Rect(iVar5,uStack_110,uStack_10c,
                                                                      uStack_108,uStack_104,0);
                                                    iVar9 = *(int *)(iVar6 + 8);
                                                    iVar5 = extraout_r2;
                                                    if (iVar9 != 0) {
                                                      iVar5 = *(int *)(iVar9 + 0x28);
                                                    }
                                                    if (iVar9 != 0 && iVar5 != 0) {
                                                      uVar10 = *(undefined4 *)(iVar6 + 0x40);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)(uStack_68,uVar10);
                                                      iVar5 = func_0x00e919f4(*(undefined4 *)puVar2)
                                                      ;
                                                      UIImage::_ctor(iVar5,0);
                                                      *(int *)(iVar6 + 0x40) = iVar5;
                                                      if (iVar5 != 0) {
                                                        UIImage::AddObject(iVar5,uVar13,0,0);
                                                        iVar5 = *(int *)(iVar6 + 0x40);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_120,0,0);
                                                        if (iVar5 != 0) {
                                                          UIImage::SetColor(iVar5,uStack_120,
                                                                            uStack_11c,uStack_118,
                                                                            uStack_114,0);
                                                          iVar5 = *(int *)(iVar6 + 0x40);
                                                          uStack_124 = 0;
                                                          uStack_128 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_128,(int)uVar20,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar1 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar5 != 0) {
                                                            UIImage::SetSize(iVar5,uStack_128,
                                                                             uStack_124,0);
                                                            iVar5 = *(int *)(iVar6 + 0x40);
                                                            uVar20 = FloatVectorMult(uVar20,
                                                  0x3f0000003f000000,2,0x20);
                                                  uVar20 = FloatVectorAdd(uVar20,CONCAT44(
                                                  extraout_s1_00,
                                                  *(undefined4 *)
                                                   (*(int *)(*(int *)puVar1 + 0x50) + 8)),2);
                                                  uVar21 = FloatVectorMult(CONCAT44(extraout_s3,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_138 = uVar8;
                                                  uStack_134 = uVar7;
                                                  uStack_130 = uVar16;
                                                  uStack_12c = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_138,(int)uVar20,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar5 != 0) {
                                                    UIImage::set_Rect(iVar5,uStack_138,uStack_134,
                                                                      uStack_130,uStack_12c,0);
                                                    iVar9 = *(int *)(iVar6 + 8);
                                                    iVar5 = extraout_r2_00;
                                                    if (iVar9 != 0) {
                                                      iVar5 = *(int *)(iVar9 + 0x28);
                                                    }
                                                    if (iVar9 != 0 && iVar5 != 0) {
                                                      uVar8 = *(undefined4 *)(iVar6 + 0x40);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      uVar7 = (*(code *)*puStack_64)
                                                                        (uStack_68,uVar8);
                                                      return uVar7;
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
                                                  else {
                                                    if (uVar11 < 0x1b) {
                                                      func_0x00e89b48();
                                                      uVar11 = func_0x00e89944();
                                                    }
                                                    iVar5 = *(int *)(iVar5 + 0x78);
                                                    if (iVar5 == 0) {
                                                      return uVar11;
                                                    }
                                                    iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
                                                    UIImage::_ctor(iVar9,0);
                                                    *(int *)(iVar6 + 0x40) = iVar9;
                                                    if (iVar9 != 0) {
                                                      UIImage::AddObject(iVar9,iVar5,0,0);
                                                      iVar6 = *(int *)(iVar6 + 0x40);
                                                      if (iVar6 != 0) {
                                                        UIImage::GetObjectRect(&uStack_148,iVar6,0);
                                                        uVar7 = UIImage::set_Rect(iVar6,uStack_148,
                                                                                  uStack_144,
                                                                                  uStack_140,
                                                                                  uStack_13c,0);
                                                        return uVar7;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar6 = UnityEngine.Screen::get_width(0,0);
  if ((iVar6 == 0x470) || (iVar6 = UnityEngine.Screen::get_width(0,0), iVar6 == 0x536)) {
    return 1;
  }
  iVar6 = UnityEngine.Screen::get_width(0,0);
  if (iVar6 == 0x780) {
    return 1;
  }
  return 0;
}



// void NetStatisticsUIForSurvival__Create (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x250978

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint NetStatisticsUIForSurvival::Create(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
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
  int extraout_r2_16;
  int extraout_r2_17;
  int extraout_r2_18;
  int extraout_r2_19;
  int extraout_r2_20;
  int extraout_r2_21;
  int extraout_r2_22;
  int extraout_r2_23;
  int extraout_r2_24;
  int extraout_r2_25;
  int extraout_r2_26;
  int extraout_r2_27;
  int extraout_r2_28;
  int extraout_r2_29;
  int extraout_r2_30;
  int extraout_r2_31;
  int extraout_r2_32;
  int extraout_r2_33;
  int extraout_r2_34;
  int extraout_r2_35;
  int extraout_r2_36;
  int extraout_r2_37;
  int extraout_r2_38;
  int extraout_r2_39;
  int extraout_r2_40;
  int *piVar10;
  undefined *puVar11;
  int *unaff_r5;
  int *piVar12;
  code *pcVar13;
  int *unaff_r6;
  int *piVar14;
  undefined4 *puVar15;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined1 auVar16 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined8 uStack_4c0;
  int iStack_4b8;
  undefined1 auStack_4b4 [4];
  int *piStack_4b0;
  undefined *puStack_49c;
  int iStack_498;
  undefined1 ***pppuStack_494;
  int iStack_490;
  undefined1 *puStack_48c;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined1 **ppuStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined8 uStack_418;
  int *piStack_410;
  int *piStack_40c;
  int *piStack_408;
  int *piStack_404;
  int *piStack_400;
  int *piStack_3fc;
  undefined1 *puStack_3f8;
  undefined4 uStack_3f4;
  int *piStack_3f0;
  undefined4 uStack_3ec;
  int *piStack_3c0;
  int iStack_3bc;
  int iStack_3b8;
  int *piStack_3b4;
  int iStack_3b0;
  int *piStack_3ac;
  int *piStack_3a8;
  int *piStack_3a4;
  undefined4 *puStack_3a0;
  int *piStack_39c;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  int *piStack_36c;
  int aiStack_368 [4];
  int aiStack_358 [4];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  int *piStack_30c;
  int aiStack_308 [4];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  int *piStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  int *piStack_2bc;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  int *piStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  int aiStack_200 [4];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  
  piVar10 = (int *)0x141eba4;
  if (cRam0141eba4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x437);
    *(undefined4 *)PTR_DAT_0127f594 = uVar2;
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x438);
    *(undefined4 *)PTR_DAT_0127f584 = uVar2;
    uVar2 = func_0x00e8e7f8(0x439);
    *(undefined4 *)PTR_DAT_0127f588 = uVar2;
    uVar2 = func_0x00e8e7f8(0x43a);
    *(undefined4 *)PTR_DAT_0127f590 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar2;
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    cRam0141eba4 = '\x01';
  }
  auVar16 = (undefined1  [16])0x0;
  piVar14 = (int *)&uStack_80;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  NetStatisticsUIBase::Create(param_1);
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    piVar10 = *(int **)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && piVar10 != (int *)0x0) {
    if ((uint)piVar10[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r11 = (int *)piVar10[0x13];
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      piVar10 = *(int **)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && piVar10 != (int *)0x0) {
      if ((uint)piVar10[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_3b8 = piVar10[0x1f];
      uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar2);
      piVar10 = (int *)func_0x00e860a0(uVar2,2);
      if (piVar10 != (int *)0x0) {
        uVar4 = piVar10[3];
        if (uVar4 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = piVar10[3];
        }
        *(undefined1 *)(piVar10 + 4) = 0x15;
        if (uVar4 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puStack_3a0 = (undefined4 *)PTR_DAT_0127d3a0;
        *(undefined1 *)((int)piVar10 + 0x11) = 0x16;
        unaff_r5 = (int *)func_0x00e919f4(*puStack_3a0);
        unaff_r6 = (int *)0x0;
        UIImage::_ctor(unaff_r5,0);
        param_1[0x11] = (int)unaff_r5;
        if (unaff_r5 != (int *)0x0) {
          piStack_3f0 = (int *)0x0;
          UIImage::AddObject(unaff_r5,unaff_r11,7,piVar10);
          iVar3 = param_1[0x11];
          piVar10 = (int *)0x0;
          if (iVar3 != 0) {
            UIImage::GetObjectRect(&uStack_160,iVar3,0);
            piStack_3f0 = piStack_154;
            uStack_3ec = 0;
            UIImage::set_Rect(iVar3,uStack_160,uStack_15c,uStack_158);
            iVar3 = func_0x00e919f4(*puStack_3a0);
            UIImage::_ctor(iVar3,0);
            param_1[0x12] = iVar3;
            piVar10 = (int *)0x0;
            unaff_r5 = (int *)0x0;
            if (iVar3 != 0) {
              piStack_3f0 = (int *)0x0;
              UIImage::AddObject(iVar3,unaff_r11,7,0x17);
              iVar3 = param_1[0x12];
              piVar10 = (int *)0x0;
              if (iVar3 != 0) {
                UIImage::GetObjectRect(&uStack_170,iVar3,0);
                piStack_3f0 = piStack_164;
                uStack_3ec = 0;
                UIImage::set_Rect(iVar3,uStack_170,uStack_16c,uStack_168);
                iVar3 = func_0x00e919f4(*puStack_3a0);
                UIImage::_ctor(iVar3,0);
                param_1[0x14] = iVar3;
                piVar10 = (int *)0x0;
                unaff_r5 = (int *)0x0;
                if (iVar3 != 0) {
                  piStack_3f0 = (int *)0x0;
                  UIImage::AddObject(iVar3,unaff_r11,7,0x18);
                  iVar3 = param_1[0x14];
                  piVar10 = (int *)0x0;
                  if (iVar3 != 0) {
                    UIImage::GetObjectRect(&uStack_180,iVar3,0);
                    piStack_3f0 = piStack_174;
                    uStack_3ec = 0;
                    UIImage::set_Rect(iVar3,uStack_180,uStack_17c,uStack_178);
                    iVar3 = func_0x00e919f4(*puStack_3a0);
                    UIImage::_ctor(iVar3,0);
                    param_1[0x15] = iVar3;
                    piVar10 = (int *)0x0;
                    unaff_r5 = (int *)0x0;
                    if (iVar3 != 0) {
                      piStack_3f0 = (int *)0x0;
                      UIImage::AddObject(iVar3,unaff_r11,7,0x19);
                      iVar3 = param_1[0x15];
                      piVar10 = (int *)0x0;
                      if (iVar3 != 0) {
                        UIImage::GetObjectRect(&uStack_190,iVar3,0);
                        piStack_3f0 = piStack_184;
                        uStack_3ec = 0;
                        UIImage::set_Rect(iVar3,uStack_190,uStack_18c,uStack_188);
                        iVar3 = func_0x00e919f4(*puStack_3a0);
                        UIImage::_ctor(iVar3,0);
                        param_1[0x16] = iVar3;
                        piVar10 = (int *)0x0;
                        unaff_r5 = (int *)0x0;
                        if (iVar3 != 0) {
                          piStack_3f0 = (int *)0x0;
                          UIImage::AddObject(iVar3,unaff_r11,7,0x1a);
                          piVar10 = (int *)param_1[0x16];
                          if (piVar10 != (int *)0x0) {
                            piVar12 = (int *)0x0;
                            UIImage::GetObjectRect(&uStack_1a0,piVar10,0);
                            piStack_3f0 = piStack_194;
                            uStack_3ec = 0;
                            UIImage::set_Rect(piVar10,uStack_1a0,uStack_19c,uStack_198);
                            unaff_r5 = piVar12;
                            if (param_1[0xd] != 0) {
                              func_0x00e97d5c(&iStack_70,0x17);
                              (*(code *)*puStack_6c)(iStack_70);
                              Sort(param_1,param_1[3]);
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar3 = GameApp::GetInstance(0,0);
                              if (iVar3 != 0) {
                                iVar3 = GameApp::GetGameWorld(iVar3,0);
                                if (iVar3 != 0) {
                                  piVar10 = (int *)GameWorld::GetRemotePlayers(iVar3,0);
                                  if (piVar10 == (int *)0x0) goto LAB_00256e0c;
                                  unaff_r6 = &iStack_70;
                                  piVar12 = (int *)0x0;
                                  while( true ) {
                                    func_0x00e97d5c(unaff_r6,0x14,piVar10);
                                    iVar3 = (*(code *)*puStack_6c)(iStack_70);
                                    if (iVar3 <= (int)piVar12) break;
                                    func_0x00e97d5c(unaff_r6,0x1f,piVar10);
                                    uVar2 = (*(code *)*puStack_6c)(iStack_70,piVar12);
                                    Sort(param_1,uVar2);
                                    piVar12 = (int *)((int)piVar12 + 1);
                                  }
                                }
                                unaff_r5 = piVar12;
                                if (param_1[0xd] != 0) {
                                  func_0x00e97d5c(&iStack_70,0x14);
                                  piVar5 = (int *)(*(code *)*puStack_6c)(iStack_70);
                                  unaff_r6 = piVar5;
                                  if (param_1[0xd] != 0) {
                                    piVar10 = &iStack_70;
                                    piVar12 = (int *)0x0;
                                    piStack_3ac = (int *)0x0;
                                    do {
                                      func_0x00e97d5c(piVar10,0x14);
                                      iVar3 = (*(code *)*puStack_6c)(iStack_70);
                                      if (iVar3 <= (int)piVar12) goto LAB_00254e7c;
                                      unaff_r5 = piVar12;
                                      if (param_1[0xd] == 0) goto LAB_00256e0c;
                                      func_0x00e97d5c(piVar10,0x1f);
                                      uVar2 = (*(code *)*puStack_6c)(iStack_70,piVar12);
                                      AddExtraBonus(param_1,uVar2);
                                      if (param_1[0xd] == 0) goto LAB_00256e0c;
                                      func_0x00e97d5c(piVar10,0x1f);
                                      iVar3 = (*(code *)*puStack_6c)(iStack_70,piVar12);
                                      if (iVar3 == param_1[3]) {
                                        piStack_3ac = piVar12;
                                      }
                                      piVar12 = (int *)((int)piVar12 + 1);
                                    } while (param_1[0xd] != 0);
                                  }
                                  func_0x00e899f0();
LAB_00254e7c:
                                  unaff_r5 = piVar12;
                                  if (unaff_r11 != (int *)0x0) {
                                    piStack_3f0 = (int *)0x1f;
                                    uStack_3ec = 0;
                                    piStack_39c = unaff_r11;
                                    UnitUI::GetModulePositionRect(auStack_1b0,unaff_r11,0,7);
                                    uStack_80 = auStack_1b0._0_8_;
                                    uStack_78 = auStack_1b0._8_8_;
                                    piStack_3c0 = (int *)PTR_DAT_0127ef94;
                                    uVar2 = *(undefined4 *)PTR_DAT_0127ef94;
                                    func_0x00e87108(uVar2);
                                    piStack_3a4 = piVar5;
                                    unaff_r6 = (int *)func_0x00e860a0(uVar2,piVar5);
                                    param_1[0x18] = (int)unaff_r6;
                                    piStack_3a8 = param_1;
                                    if ((int)piVar5 < 1) {
LAB_00255006:
                                      param_1 = (int *)0x0;
                                      piVar10 = piVar5;
                                      unaff_r5 = piVar12;
                                      if (iStack_3b8 != 0) {
                                        piStack_3f0 = (int *)0x0;
                                        uStack_3ec = 0;
                                        UnitUI::GetModulePositionRect(auStack_1d0,iStack_3b8,0,0);
                                        uStack_90 = auStack_1d0._0_8_;
                                        uStack_88 = auStack_1d0._8_8_;
                                        iVar3 = *piStack_3c0;
                                        func_0x00e87108(iVar3);
                                        piVar14 = piStack_3a4;
                                        piVar10 = (int *)func_0x00e860a0(iVar3,piStack_3a4);
                                        piStack_3a8[0x17] = (int)piVar10;
                                        if ((int)piVar14 < 1) {
LAB_00255334:
                                          unaff_r11 = (int *)0x0;
                                          piStack_3f0 = (int *)0x1b;
                                          uStack_3ec = 0;
                                          UnitUI::GetModulePositionRect(auStack_218,piStack_39c,0,7)
                                          ;
                                          uStack_a0 = auStack_218._0_8_;
                                          uStack_98 = auStack_218._8_8_;
                                          iVar3 = *piStack_3c0;
                                          func_0x00e87108(iVar3);
                                          piVar10 = piStack_3a4;
                                          unaff_r6 = (int *)func_0x00e860a0(iVar3,piStack_3a4);
                                          piVar12 = piStack_3a8;
                                          piStack_3a8[0x19] = (int)unaff_r6;
                                          piVar14 = piVar12;
                                          if ((int)piVar10 < 1) {
LAB_0025549e:
                                            piStack_3ac = (int *)PTR_DAT_0127f594;
                                            uVar2 = *(undefined4 *)PTR_DAT_0127f594;
                                            func_0x00e87108(uVar2);
                                            piVar5 = piStack_3a4;
                                            piVar10 = (int *)func_0x00e860a0(uVar2,piStack_3a4);
                                            piVar12[0x1a] = (int)piVar10;
                                            param_1 = (int *)PTR_DAT_0127ccd8;
                                            if ((int)piVar5 < 1) {
LAB_0025563a:
                                              piStack_3f0 = (int *)0x1c;
                                              uStack_3ec = 0;
                                              UnitUI::GetModulePositionRect
                                                        (auStack_248,piStack_39c,0,7);
                                              uStack_b0 = auStack_248._0_8_;
                                              uStack_a8 = auStack_248._8_8_;
                                              iVar3 = *piStack_3c0;
                                              func_0x00e87108(iVar3);
                                              piVar10 = piStack_3a4;
                                              unaff_r6 = (int *)func_0x00e860a0(iVar3,piStack_3a4);
                                              piVar12[0x1b] = (int)unaff_r6;
                                              if ((int)piVar10 < 1) {
LAB_0025579a:
                                                iVar3 = *piStack_3ac;
                                                func_0x00e87108(iVar3);
                                                piVar5 = piStack_3a4;
                                                piVar10 = (int *)func_0x00e860a0(iVar3,piStack_3a4);
                                                piVar12[0x1c] = (int)piVar10;
                                                param_1 = (int *)PTR_DAT_0127ccd8;
                                                if ((int)piVar5 < 1) {
LAB_0025592a:
                                                  piStack_3f0 = (int *)0x1d;
                                                  uStack_3ec = 0;
                                                  UnitUI::GetModulePositionRect
                                                            (auStack_278,piStack_39c,0,7);
                                                  uStack_c0 = auStack_278._0_8_;
                                                  uStack_b8 = auStack_278._8_8_;
                                                  iVar3 = *piStack_3c0;
                                                  func_0x00e87108(iVar3);
                                                  piVar10 = piStack_3a4;
                                                  unaff_r6 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3a4);
                                                  piVar12[0x1d] = (int)unaff_r6;
                                                  if ((int)piVar10 < 1) {
LAB_00255a8a:
                                                    iVar3 = *piStack_3ac;
                                                    func_0x00e87108(iVar3);
                                                    piVar5 = piStack_3a4;
                                                    piVar10 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3a4);
                                                  piVar12[0x1e] = (int)piVar10;
                                                  param_1 = (int *)PTR_DAT_0127ccd8;
                                                  if ((int)piVar5 < 1) {
LAB_00255c1a:
                                                    piStack_3f0 = (int *)0x1e;
                                                    uStack_3ec = 0;
                                                    UnitUI::GetModulePositionRect
                                                              (auStack_2a8,piStack_39c,0,7);
                                                    uStack_d0 = auStack_2a8._0_8_;
                                                    uStack_c8 = auStack_2a8._8_8_;
                                                    iVar3 = *piStack_3c0;
                                                    func_0x00e87108(iVar3);
                                                    piVar10 = piStack_3a4;
                                                    unaff_r6 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3a4);
                                                  piVar12[0x1f] = (int)unaff_r6;
                                                  if ((int)piVar10 < 1) {
LAB_00255d7a:
                                                    iVar3 = *piStack_3ac;
                                                    func_0x00e87108(iVar3);
                                                    unaff_r5 = piStack_3a4;
                                                    piVar10 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3a4);
                                                  piVar12[0x20] = (int)piVar10;
                                                  param_1 = (int *)PTR_DAT_0127ccd8;
                                                  piVar5 = (int *)0x0;
                                                  if ((int)unaff_r5 < 1) {
LAB_00255f0a:
                                                    param_1 = piVar5;
                                                    piVar10 = (int *)piVar12[4];
                                                    if (piVar10 != (int *)0x0) {
                                                      uVar2 = UserState::GetExp(piVar10,0);
                                                      iVar6 = UserState::GetRank(piVar10,uVar2,0);
                                                      iVar3 = 0;
                                                      if (iVar6 != 0) {
                                                        piVar12[0x2a] =
                                                             (uint)*(byte *)(iVar6 + 0x10);
                                                        iVar3 = piVar12[4];
                                                      }
                                                      if (iVar6 != 0 && iVar3 != 0) {
                                                        piVar10 = (int *)UserState::GetRankList
                                                                                   (iVar3,0);
                                                        if (piVar12[4] != 0) {
                                                          unaff_r5 = (int *)UserState::GetExp(
                                                  piVar12[4],0);
                                                  if (piVar12[3] != 0) {
                                                    iVar3 = Player::GetExp(piVar12[3],0);
                                                    unaff_r5 = (int *)((int)unaff_r5 + iVar3);
                                                    piVar12[0x28] = (int)unaff_r5;
                                                    if (piVar10 != (int *)0x0) {
                                                      func_0x00e97d5c(&iStack_70,0x14,piVar10);
                                                      unaff_r6 = (int *)(*(code *)*puStack_6c)
                                                                                  (iStack_70);
                                                      func_0x00e97d5c(&iStack_70,0x1f,piVar10);
                                                      iVar3 = (*(code *)*puStack_6c)
                                                                        (iStack_70,
                                                                         (undefined *)
                                                                         ((int)unaff_r6 + -1));
                                                      if (iVar3 != 0) {
                                                        iVar3 = UnityEngine.Mathf::Min
                                                                          (0,unaff_r5,
                                                                           *(undefined4 *)
                                                                            (iVar3 + 0xc),0);
                                                        piVar12[0x28] = iVar3;
                                                        iVar3 = func_0x00e919f4(*puStack_3a0);
                                                        UIImage::_ctor(iVar3,0);
                                                        piVar12[0x21] = iVar3;
                                                        piVar10 = (int *)0x0;
                                                        unaff_r6 = piVar12;
                                                        unaff_r11 = (int *)0x0;
                                                        if (iVar3 != 0) {
                                                          param_1 = (int *)0x3;
                                                          piStack_3f0 = (int *)0x3;
                                                          uStack_3ec = 0;
                                                          UIImage::AddObject(iVar3,piStack_39c,7,
                                                                             0x2b);
                                                          iVar3 = piVar12[0x21];
                                                          piVar10 = (int *)0x0;
                                                          if (iVar3 != 0) {
                                                            unaff_r11 = (int *)0x0;
                                                            UIImage::GetObjectRect
                                                                      (&uStack_2d8,iVar3,0);
                                                            piStack_3f0 = piStack_2cc;
                                                            uStack_3ec = 0;
                                                            UIImage::set_Rect(iVar3,uStack_2d8,
                                                                              uStack_2d4,uStack_2d0)
                                                            ;
                                                            piVar5 = (int *)*piStack_3c0;
                                                            func_0x00e87108(piVar5);
                                                            unaff_r5 = (int *)func_0x00e860a0(piVar5
                                                  ,3);
                                                  piVar12[0x22] = (int)unaff_r5;
                                                  param_1 = (int *)0x4;
                                                  while( true ) {
                                                    unaff_r6 = (int *)func_0x00e919f4(*puStack_3a0);
                                                    UIImage::_ctor(unaff_r6,0);
                                                    piVar10 = piVar5;
                                                    if (unaff_r5 == (int *)0x0) break;
                                                    piVar10 = param_1 + -1;
                                                    if ((int *)unaff_r5[3] <= piVar10) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((unaff_r6 != (int *)0x0) &&
                                                       (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                 (*unaff_r5 + 0x18),
                                                                                *unaff_r6),
                                                       iVar3 == 0)) goto LAB_00256e04;
                                                    unaff_r5[(int)param_1] = (int)unaff_r6;
                                                    unaff_r5 = (int *)piVar12[0x22];
                                                    if (unaff_r5 == (int *)0x0) break;
                                                    if ((int *)unaff_r5[3] <= piVar10) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (unaff_r5[(int)param_1] == 0) break;
                                                    piStack_3f0 = (int *)0x0;
                                                    UIImage::AddObject(unaff_r5[(int)param_1],
                                                                       piStack_39c,7,
                                                                       (int *)((int)param_1 + 0x2a))
                                                    ;
                                                    piVar10 = (int *)piVar12[0x22];
                                                    unaff_r5 = (int *)((int)param_1 + 0x2a);
                                                    if (piVar10 == (int *)0x0) break;
                                                    unaff_r5 = param_1 + -1;
                                                    unaff_r6 = piVar10;
                                                    if ((int *)piVar10[3] <= unaff_r5) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      unaff_r6 = (int *)piVar12[0x22];
                                                      if (unaff_r6 == (int *)0x0) break;
                                                    }
                                                    if ((int *)unaff_r6[3] <= unaff_r5) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (unaff_r6[(int)param_1] == 0) break;
                                                    UIImage::GetObjectRect
                                                              (&uStack_2e8,unaff_r6[(int)param_1],0)
                                                    ;
                                                    piVar5 = piStack_2dc;
                                                    if (piVar10[(int)param_1] == 0) break;
                                                    piStack_3f0 = piStack_2dc;
                                                    uStack_3ec = 0;
                                                    UIImage::set_Rect(piVar10[(int)param_1],
                                                                      uStack_2e8,uStack_2e4,
                                                                      uStack_2e0);
                                                    if (2 < (int)((int)param_1 + -3)) {
                                                      piVar5 = (int *)*piStack_3c0;
                                                      func_0x00e87108(piVar5);
                                                      unaff_r5 = (int *)func_0x00e860a0(piVar5,9);
                                                      param_1 = (int *)0x4;
                                                      piVar12[0x23] = (int)unaff_r5;
                                                      unaff_r11 = (int *)0x0;
                                                      goto LAB_00256132;
                                                    }
                                                    unaff_r5 = (int *)piVar12[0x22];
                                                    param_1 = (int *)((int)param_1 + 1);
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
                                                  else {
                                                    unaff_r11 = (int *)0x4;
                                                    piStack_3a8 = (int *)PTR_DAT_0127d3ac;
                                                    while( true ) {
                                                      unaff_r5 = (int *)func_0x00e919f4(*piStack_3a8
                                                                                       );
                                                      UINumeric::_ctor(unaff_r5,0);
                                                      if (piVar10 == (int *)0x0) break;
                                                      unaff_r6 = unaff_r11 + -1;
                                                      if ((int *)piVar10[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar10 + 0x18)
                                                                                  ,*unaff_r5),
                                                         iVar3 == 0)) goto LAB_00256e04;
                                                      piVar10[(int)unaff_r11] = (int)unaff_r5;
                                                      piVar10 = (int *)piVar12[0x20];
                                                      if (piVar10 == (int *)0x0) break;
                                                      if ((int *)piVar10[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar10[(int)unaff_r11] == 0) break;
                                                      UINumeric::set_AlignStyle
                                                                (piVar10[(int)unaff_r11],1,0);
                                                      unaff_r5 = (int *)piVar12[0x20];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar12[0xd] == 0) break;
                                                      func_0x00e97d5c(&iStack_70,0x1f);
                                                      iVar3 = (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r6);
                                                      if (iVar3 == 0) break;
                                                      piVar10 = (int *)Player::GetBounsCash(iVar3,0)
                                                      ;
                                                      iVar3 = *param_1;
                                                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar3 + 0x60) == 0)) {
                                                        iVar3 = func_0x00e97f1c();
                                                      }
                                                      uVar2 = UIConstant::FormatNum(iVar3,piVar10);
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      piStack_3f0 = (int *)0x0;
                                                      UINumeric::SetNumeric
                                                                (unaff_r5[(int)unaff_r11],
                                                                 piStack_39c,3,uVar2);
                                                      piVar10 = (int *)piVar12[0x20];
                                                      if (piVar10 == (int *)0x0) break;
                                                      if ((int *)piVar10[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r5 = (int *)piVar12[0x1f];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      UIImage::get_Rect(&uStack_2c8,
                                                                        unaff_r5[(int)unaff_r11],0);
                                                      if (piVar10[(int)unaff_r11] == 0) break;
                                                      unaff_r6 = (int *)0x0;
                                                      piStack_3f0 = piStack_2bc;
                                                      uStack_3ec = 0;
                                                      UINumeric::set_Rect(piVar10[(int)unaff_r11],
                                                                          uStack_2c8,uStack_2c4,
                                                                          uStack_2c0);
                                                      piVar5 = param_1;
                                                      if ((int)piStack_3a4 <=
                                                          (int)((int)unaff_r11 + -3))
                                                      goto LAB_00255f0a;
                                                      piVar10 = (int *)piVar12[0x20];
                                                      unaff_r11 = (int *)((int)unaff_r11 + 1);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    piVar5 = (int *)0x4;
                                                    piStack_3a8 = (int *)0x0;
                                                    while( true ) {
                                                      param_1 = (int *)0x0;
                                                      unaff_r5 = (int *)func_0x00e919f4(*puStack_3a0
                                                                                       );
                                                      UIImage::_ctor(unaff_r5,0);
                                                      piVar10 = piVar5;
                                                      if (unaff_r6 == (int *)0x0) break;
                                                      unaff_r11 = piVar5 + -1;
                                                      if ((int *)unaff_r6[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*unaff_r6 + 0x18
                                                                                   ),*unaff_r5),
                                                         iVar3 == 0)) goto LAB_00256e04;
                                                      unaff_r6[(int)piVar5] = (int)unaff_r5;
                                                      unaff_r5 = (int *)piVar12[0x1f];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)piVar5] == 0) break;
                                                      piStack_3f0 = (int *)0x0;
                                                      UIImage::AddObject(unaff_r5[(int)piVar5],
                                                                         piStack_39c,7,0x1e);
                                                      param_1 = (int *)piVar12[0x1f];
                                                      unaff_r5 = piVar5;
                                                      if (param_1 == (int *)0x0) break;
                                                      if ((int *)param_1[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r11 = (int *)UnityEngine.Rect::get_x
                                                                                   (&uStack_d0,0);
                                                      uVar2 = UnityEngine.Rect::get_y(&uStack_d0,0);
                                                      uVar17 = FixedToFP(CONCAT44(piStack_3a8,
                                                                                  piStack_3a8),0,0,0
                                                                         ,0x20);
                                                      unaff_d10 = FloatVectorSub(CONCAT44(uVar2,
                                                  uVar2),uVar17,2,0x20);
                                                  unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                              (&uStack_d0,0);
                                                  piStack_3f0 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_d0,0);
                                                  uStack_2b8 = auVar16._0_8_;
                                                  uStack_2b0 = auVar16._8_8_;
                                                  uStack_3ec = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_2b8,unaff_r11,(int)unaff_d10,
                                                             unaff_r6);
                                                  piVar10 = (int *)0x0;
                                                  if (param_1[(int)piVar5] == 0) break;
                                                  piStack_3f0 = uStack_2b0._4_4_;
                                                  uStack_3ec = 0;
                                                  UIImage::set_Rect(param_1[(int)piVar5],
                                                                    (undefined4)uStack_2b8,
                                                                    uStack_2b8._4_4_,
                                                                    (undefined4)uStack_2b0);
                                                  if ((int)piStack_3a4 <= (int)((int)piVar5 + -3))
                                                  goto LAB_00255d7a;
                                                  unaff_r6 = (int *)piVar12[0x1f];
                                                  piVar5 = (int *)((int)piVar5 + 1);
                                                  piStack_3a8 = piStack_3a8 + 0xf;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    unaff_r11 = (int *)0x4;
                                                    piStack_3a8 = (int *)PTR_DAT_0127d3ac;
                                                    while( true ) {
                                                      unaff_r5 = (int *)func_0x00e919f4(*piStack_3a8
                                                                                       );
                                                      UINumeric::_ctor(unaff_r5,0);
                                                      if (piVar10 == (int *)0x0) break;
                                                      unaff_r6 = unaff_r11 + -1;
                                                      if ((int *)piVar10[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar10 + 0x18)
                                                                                  ,*unaff_r5),
                                                         iVar3 == 0)) goto LAB_00256e04;
                                                      piVar10[(int)unaff_r11] = (int)unaff_r5;
                                                      piVar10 = (int *)piVar12[0x1e];
                                                      if (piVar10 == (int *)0x0) break;
                                                      if ((int *)piVar10[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar10[(int)unaff_r11] == 0) break;
                                                      UINumeric::set_AlignStyle
                                                                (piVar10[(int)unaff_r11],1,0);
                                                      unaff_r5 = (int *)piVar12[0x1e];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar12[0xd] == 0) break;
                                                      func_0x00e97d5c(&iStack_70,0x1f);
                                                      iVar3 = (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r6);
                                                      if (iVar3 == 0) break;
                                                      piVar10 = (int *)Player::GetPickupEnegy
                                                                                 (iVar3,0);
                                                      iVar3 = *param_1;
                                                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar3 + 0x60) == 0)) {
                                                        iVar3 = func_0x00e97f1c();
                                                      }
                                                      uVar2 = UIConstant::FormatNum(iVar3,piVar10);
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      piStack_3f0 = (int *)0x0;
                                                      UINumeric::SetNumeric
                                                                (unaff_r5[(int)unaff_r11],
                                                                 piStack_39c,3,uVar2);
                                                      piVar10 = (int *)piVar12[0x1e];
                                                      if (piVar10 == (int *)0x0) break;
                                                      if ((int *)piVar10[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r5 = (int *)piVar12[0x1d];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      UIImage::get_Rect(&uStack_298,
                                                                        unaff_r5[(int)unaff_r11],0);
                                                      if (piVar10[(int)unaff_r11] == 0) break;
                                                      unaff_r6 = (int *)0x0;
                                                      piStack_3f0 = piStack_28c;
                                                      uStack_3ec = 0;
                                                      UINumeric::set_Rect(piVar10[(int)unaff_r11],
                                                                          uStack_298,uStack_294,
                                                                          uStack_290);
                                                      if ((int)piStack_3a4 <=
                                                          (int)((int)unaff_r11 + -3))
                                                      goto LAB_00255c1a;
                                                      piVar10 = (int *)piVar12[0x1e];
                                                      unaff_r11 = (int *)((int)unaff_r11 + 1);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    piVar5 = (int *)0x4;
                                                    piStack_3a8 = (int *)0x0;
                                                    while( true ) {
                                                      param_1 = (int *)0x0;
                                                      unaff_r5 = (int *)func_0x00e919f4(*puStack_3a0
                                                                                       );
                                                      UIImage::_ctor(unaff_r5,0);
                                                      piVar10 = piVar5;
                                                      if (unaff_r6 == (int *)0x0) break;
                                                      unaff_r11 = piVar5 + -1;
                                                      if ((int *)unaff_r6[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*unaff_r6 + 0x18
                                                                                   ),*unaff_r5),
                                                         iVar3 == 0)) goto LAB_00256e04;
                                                      unaff_r6[(int)piVar5] = (int)unaff_r5;
                                                      unaff_r5 = (int *)piVar12[0x1d];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)piVar5] == 0) break;
                                                      piStack_3f0 = (int *)0x0;
                                                      UIImage::AddObject(unaff_r5[(int)piVar5],
                                                                         piStack_39c,7,0x1d);
                                                      param_1 = (int *)piVar12[0x1d];
                                                      unaff_r5 = piVar5;
                                                      if (param_1 == (int *)0x0) break;
                                                      if ((int *)param_1[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r11 = (int *)UnityEngine.Rect::get_x
                                                                                   (&uStack_c0,0);
                                                      uVar2 = UnityEngine.Rect::get_y(&uStack_c0,0);
                                                      uVar17 = FixedToFP(CONCAT44(piStack_3a8,
                                                                                  piStack_3a8),0,0,0
                                                                         ,0x20);
                                                      unaff_d10 = FloatVectorSub(CONCAT44(uVar2,
                                                  uVar2),uVar17,2,0x20);
                                                  unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                              (&uStack_c0,0);
                                                  piStack_3f0 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_c0,0);
                                                  uStack_288 = auVar16._0_8_;
                                                  uStack_280 = auVar16._8_8_;
                                                  uStack_3ec = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_288,unaff_r11,(int)unaff_d10,
                                                             unaff_r6);
                                                  piVar10 = (int *)0x0;
                                                  if (param_1[(int)piVar5] == 0) break;
                                                  piStack_3f0 = uStack_280._4_4_;
                                                  uStack_3ec = 0;
                                                  UIImage::set_Rect(param_1[(int)piVar5],
                                                                    (undefined4)uStack_288,
                                                                    uStack_288._4_4_,
                                                                    (undefined4)uStack_280);
                                                  if ((int)piStack_3a4 <= (int)((int)piVar5 + -3))
                                                  goto LAB_00255a8a;
                                                  unaff_r6 = (int *)piVar12[0x1d];
                                                  piVar5 = (int *)((int)piVar5 + 1);
                                                  piStack_3a8 = piStack_3a8 + 0xf;
                                                  }
                                                  }
                                                }
                                                else {
                                                  unaff_r11 = (int *)0x4;
                                                  piStack_3a8 = (int *)PTR_DAT_0127d3ac;
                                                  while( true ) {
                                                    unaff_r5 = (int *)func_0x00e919f4(*piStack_3a8);
                                                    UINumeric::_ctor(unaff_r5,0);
                                                    if (piVar10 == (int *)0x0) break;
                                                    unaff_r6 = unaff_r11 + -1;
                                                    if ((int *)piVar10[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((unaff_r5 != (int *)0x0) &&
                                                       (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                 (*piVar10 + 0x18),
                                                                                *unaff_r5),
                                                       iVar3 == 0)) goto LAB_00256e04;
                                                    piVar10[(int)unaff_r11] = (int)unaff_r5;
                                                    piVar10 = (int *)piVar12[0x1c];
                                                    if (piVar10 == (int *)0x0) break;
                                                    if ((int *)piVar10[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (piVar10[(int)unaff_r11] == 0) break;
                                                    UINumeric::set_AlignStyle
                                                              (piVar10[(int)unaff_r11],1,0);
                                                    unaff_r5 = (int *)piVar12[0x1c];
                                                    if (unaff_r5 == (int *)0x0) break;
                                                    if ((int *)unaff_r5[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (piVar12[0xd] == 0) break;
                                                    func_0x00e97d5c(&iStack_70,0x1f);
                                                    iVar3 = (*(code *)*puStack_6c)
                                                                      (iStack_70,unaff_r6);
                                                    if (iVar3 == 0) break;
                                                    piVar10 = (int *)Player::GetPickupCash(iVar3,0);
                                                    iVar3 = *param_1;
                                                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar3 + 0x60) == 0)) {
                                                      iVar3 = func_0x00e97f1c();
                                                    }
                                                    uVar2 = UIConstant::FormatNum(iVar3,piVar10);
                                                    if (unaff_r5[(int)unaff_r11] == 0) break;
                                                    piStack_3f0 = (int *)0x0;
                                                    UINumeric::SetNumeric
                                                              (unaff_r5[(int)unaff_r11],piStack_39c,
                                                               3,uVar2);
                                                    piVar10 = (int *)piVar12[0x1c];
                                                    if (piVar10 == (int *)0x0) break;
                                                    if ((int *)piVar10[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    unaff_r5 = (int *)piVar12[0x1b];
                                                    if (unaff_r5 == (int *)0x0) break;
                                                    if ((int *)unaff_r5[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (unaff_r5[(int)unaff_r11] == 0) break;
                                                    UIImage::get_Rect(&uStack_268,
                                                                      unaff_r5[(int)unaff_r11],0);
                                                    if (piVar10[(int)unaff_r11] == 0) break;
                                                    unaff_r6 = (int *)0x0;
                                                    piStack_3f0 = piStack_25c;
                                                    uStack_3ec = 0;
                                                    UINumeric::set_Rect(piVar10[(int)unaff_r11],
                                                                        uStack_268,uStack_264,
                                                                        uStack_260);
                                                    if ((int)piStack_3a4 <=
                                                        (int)((int)unaff_r11 + -3))
                                                    goto LAB_0025592a;
                                                    piVar10 = (int *)piVar12[0x1c];
                                                    unaff_r11 = (int *)((int)unaff_r11 + 1);
                                                  }
                                                }
                                              }
                                              else {
                                                piVar5 = (int *)0x4;
                                                piStack_3a8 = (int *)0x0;
                                                while( true ) {
                                                  param_1 = (int *)0x0;
                                                  unaff_r5 = (int *)func_0x00e919f4(*puStack_3a0);
                                                  UIImage::_ctor(unaff_r5,0);
                                                  piVar10 = piVar5;
                                                  if (unaff_r6 == (int *)0x0) break;
                                                  unaff_r11 = piVar5 + -1;
                                                  if ((int *)unaff_r6[3] <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((unaff_r5 != (int *)0x0) &&
                                                     (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                               (*unaff_r6 + 0x18),
                                                                              *unaff_r5), iVar3 == 0
                                                     )) goto LAB_00256e04;
                                                  unaff_r6[(int)piVar5] = (int)unaff_r5;
                                                  unaff_r5 = (int *)piVar12[0x1b];
                                                  if (unaff_r5 == (int *)0x0) break;
                                                  if ((int *)unaff_r5[3] <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (unaff_r5[(int)piVar5] == 0) break;
                                                  piStack_3f0 = (int *)0x0;
                                                  UIImage::AddObject(unaff_r5[(int)piVar5],
                                                                     piStack_39c,7,0x1c);
                                                  param_1 = (int *)piVar12[0x1b];
                                                  unaff_r5 = piVar5;
                                                  if (param_1 == (int *)0x0) break;
                                                  if ((int *)param_1[3] <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r11 = (int *)UnityEngine.Rect::get_x
                                                                               (&uStack_b0,0);
                                                  uVar2 = UnityEngine.Rect::get_y(&uStack_b0,0);
                                                  uVar17 = FixedToFP(CONCAT44(piStack_3a8,
                                                                              piStack_3a8),0,0,0,
                                                                     0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                                                             uVar17,2,0x20);
                                                  unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                              (&uStack_b0,0);
                                                  piStack_3f0 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_b0,0);
                                                  uStack_258 = auVar16._0_8_;
                                                  uStack_250 = auVar16._8_8_;
                                                  uStack_3ec = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_258,unaff_r11,(int)unaff_d10,
                                                             unaff_r6);
                                                  piVar10 = (int *)0x0;
                                                  if (param_1[(int)piVar5] == 0) break;
                                                  piStack_3f0 = uStack_250._4_4_;
                                                  uStack_3ec = 0;
                                                  UIImage::set_Rect(param_1[(int)piVar5],
                                                                    (undefined4)uStack_258,
                                                                    uStack_258._4_4_,
                                                                    (undefined4)uStack_250);
                                                  if ((int)piStack_3a4 <= (int)((int)piVar5 + -3))
                                                  goto LAB_0025579a;
                                                  unaff_r6 = (int *)piVar12[0x1b];
                                                  piVar5 = (int *)((int)piVar5 + 1);
                                                  piStack_3a8 = piStack_3a8 + 0xf;
                                                }
                                              }
                                            }
                                            else {
                                              unaff_r11 = (int *)0x4;
                                              piStack_3a8 = (int *)PTR_DAT_0127d3ac;
                                              while( true ) {
                                                unaff_r5 = (int *)func_0x00e919f4(*piStack_3a8);
                                                UINumeric::_ctor(unaff_r5,0);
                                                if (piVar10 == (int *)0x0) break;
                                                unaff_r6 = unaff_r11 + -1;
                                                if ((int *)piVar10[3] <= unaff_r6) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((unaff_r5 != (int *)0x0) &&
                                                   (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                             (*piVar10 + 0x18),
                                                                            *unaff_r5), iVar3 == 0))
                                                goto LAB_00256e04;
                                                piVar10[(int)unaff_r11] = (int)unaff_r5;
                                                piVar10 = (int *)piVar12[0x1a];
                                                if (piVar10 == (int *)0x0) break;
                                                if ((int *)piVar10[3] <= unaff_r6) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if (piVar10[(int)unaff_r11] == 0) break;
                                                UINumeric::set_AlignStyle
                                                          (piVar10[(int)unaff_r11],1,0);
                                                unaff_r5 = (int *)piVar12[0x1a];
                                                if (unaff_r5 == (int *)0x0) break;
                                                if ((int *)unaff_r5[3] <= unaff_r6) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if (piVar12[0xd] == 0) break;
                                                func_0x00e97d5c(&iStack_70,0x1f);
                                                iVar3 = (*(code *)*puStack_6c)(iStack_70,unaff_r6);
                                                if (iVar3 == 0) break;
                                                piVar10 = (int *)Player::GetMonsterCash(iVar3,0);
                                                iVar3 = *param_1;
                                                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar3 + 0x60) == 0)) {
                                                  iVar3 = func_0x00e97f1c();
                                                }
                                                uVar2 = UIConstant::FormatNum(iVar3,piVar10);
                                                if (unaff_r5[(int)unaff_r11] == 0) break;
                                                piStack_3f0 = (int *)0x0;
                                                UINumeric::SetNumeric
                                                          (unaff_r5[(int)unaff_r11],piStack_39c,3,
                                                           uVar2);
                                                piVar10 = (int *)piVar12[0x1a];
                                                if (piVar10 == (int *)0x0) break;
                                                if ((int *)piVar10[3] <= unaff_r6) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                unaff_r5 = (int *)piVar12[0x19];
                                                if (unaff_r5 == (int *)0x0) break;
                                                if ((int *)unaff_r5[3] <= unaff_r6) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if (unaff_r5[(int)unaff_r11] == 0) break;
                                                UIImage::get_Rect(&uStack_238,
                                                                  unaff_r5[(int)unaff_r11],0);
                                                if (piVar10[(int)unaff_r11] == 0) break;
                                                unaff_r6 = (int *)0x0;
                                                piStack_3f0 = piStack_22c;
                                                uStack_3ec = 0;
                                                UINumeric::set_Rect(piVar10[(int)unaff_r11],
                                                                    uStack_238,uStack_234,uStack_230
                                                                   );
                                                if ((int)piStack_3a4 <= (int)((int)unaff_r11 + -3))
                                                goto LAB_0025563a;
                                                piVar10 = (int *)piVar12[0x1a];
                                                unaff_r11 = (int *)((int)unaff_r11 + 1);
                                              }
                                            }
                                          }
                                          else {
                                            piVar5 = (int *)0x4;
                                            piStack_3ac = (int *)0x0;
                                            while( true ) {
                                              param_1 = (int *)0x0;
                                              unaff_r5 = (int *)func_0x00e919f4(*puStack_3a0);
                                              UIImage::_ctor(unaff_r5,0);
                                              piVar10 = piVar5;
                                              if (unaff_r6 == (int *)0x0) break;
                                              unaff_r11 = piVar5 + -1;
                                              if ((int *)unaff_r6[3] <= unaff_r11) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              if ((unaff_r5 != (int *)0x0) &&
                                                 (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                           (*unaff_r6 + 0x18),
                                                                          *unaff_r5), iVar3 == 0))
                                              goto LAB_00256e04;
                                              unaff_r6[(int)piVar5] = (int)unaff_r5;
                                              iVar3 = piVar12[0x19];
                                              unaff_r5 = (int *)0x0;
                                              if (iVar3 == 0) break;
                                              if (*(int **)(iVar3 + 0xc) <= unaff_r11) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              iVar3 = *(int *)(iVar3 + (int)piVar5 * 4);
                                              unaff_r5 = piVar5;
                                              if (iVar3 == 0) break;
                                              piStack_3f0 = (int *)0x0;
                                              UIImage::AddObject(iVar3,piStack_39c,7,0x1b);
                                              param_1 = (int *)piVar12[0x19];
                                              if (param_1 == (int *)0x0) break;
                                              if ((int *)param_1[3] <= unaff_r11) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              unaff_r11 = (int *)UnityEngine.Rect::get_x
                                                                           (&uStack_a0,0);
                                              uVar2 = UnityEngine.Rect::get_y(&uStack_a0,0);
                                              uVar17 = FixedToFP(CONCAT44(piStack_3ac,piStack_3ac),0
                                                                 ,0,0,0x20);
                                              unaff_d10 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                                                         uVar17,2,0x20);
                                              unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                          (&uStack_a0,0);
                                              piStack_3f0 = (int *)UnityEngine.Rect::get_height
                                                                             (&uStack_a0,0);
                                              uStack_228 = auVar16._0_8_;
                                              uStack_220 = auVar16._8_8_;
                                              uStack_3ec = 0;
                                              UnityEngine.Rect::_ctor
                                                        (&uStack_228,unaff_r11,(int)unaff_d10,
                                                         unaff_r6);
                                              piVar10 = (int *)0x0;
                                              if (param_1[(int)piVar5] == 0) break;
                                              piStack_3f0 = uStack_220._4_4_;
                                              uStack_3ec = 0;
                                              UIImage::set_Rect(param_1[(int)piVar5],
                                                                (undefined4)uStack_228,
                                                                uStack_228._4_4_,
                                                                (undefined4)uStack_220);
                                              if ((int)piStack_3a4 <= (int)((int)piVar5 + -3))
                                              goto LAB_0025549e;
                                              unaff_r6 = (int *)piVar12[0x19];
                                              piVar5 = (int *)((int)piVar5 + 1);
                                              piStack_3ac = piStack_3ac + 0xf;
                                            }
                                          }
                                        }
                                        else {
                                          piVar14 = (int *)0x4;
                                          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                               _UNK_00255384);
                                          unaff_d12 = 0xc1200000c1200000;
                                          iStack_3bc = -(int)piStack_3ac;
                                          unaff_d14 = 0x3fc000003fc00000;
                                          piStack_3b4 = (int *)PTR_DAT_0127ccd8;
                                          iStack_3b0 = 0;
                                          while( true ) {
                                            unaff_r11 = (int *)0x0;
                                            unaff_r5 = (int *)func_0x00e919f4(*puStack_3a0);
                                            UIImage::_ctor(unaff_r5,0);
                                            if (piVar10 == (int *)0x0) break;
                                            param_1 = piVar14 + -1;
                                            if ((int *)piVar10[3] <= param_1) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if ((unaff_r5 != (int *)0x0) &&
                                               (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                         (*piVar10 + 0x18),*unaff_r5
                                                                       ), iVar3 == 0))
                                            goto LAB_00256e04;
                                            piVar10[(int)piVar14] = (int)unaff_r5;
                                            piVar10 = (int *)piStack_3a8[0x17];
                                            if (piVar10 == (int *)0x0) break;
                                            if ((int *)piVar10[3] <= param_1) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if (piStack_3a8[0xd] == 0) break;
                                            func_0x00e97d5c(&iStack_70,0x1f);
                                            iVar3 = (*(code *)*puStack_6c)(iStack_70,param_1);
                                            if (iVar3 == 0) break;
                                            uVar2 = Player::GetSeatID(iVar3,0);
                                            if (piVar10[(int)piVar14] == 0) break;
                                            piStack_3f0 = (int *)0x0;
                                            UIImage::AddObject(piVar10[(int)piVar14],iStack_3b8,0,
                                                               uVar2);
                                            unaff_r5 = (int *)piStack_3a8[0x17];
                                            if (unaff_r5 == (int *)0x0) break;
                                            if ((int *)unaff_r5[3] <= param_1) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            iVar3 = *piStack_3b4;
                                            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar3 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar3 = *piStack_3b4;
                                            }
                                            if (piStack_3a8[0xd] == 0) break;
                                            unaff_r6 = *(int **)(*(int *)(iVar3 + 0x50) + 0x254);
                                            func_0x00e97d5c(&iStack_70,0x1f);
                                            iVar3 = (*(code *)*puStack_6c)(iStack_70,param_1);
                                            if ((iVar3 == 0) ||
                                               (piVar10 = (int *)Player::GetSeatID(iVar3,0),
                                               unaff_r6 == (int *)0x0)) break;
                                            if ((int *)unaff_r6[3] <= piVar10) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if (unaff_r5[(int)piVar14] == 0) break;
                                            unaff_r6 = unaff_r6 + (int)piVar10 * 4;
                                            unaff_r11 = (int *)0x0;
                                            piVar10 = (int *)unaff_r6[7];
                                            uStack_3ec = 0;
                                            piStack_3f0 = piVar10;
                                            UIImage::SetColor(unaff_r5[(int)piVar14],unaff_r6[4],
                                                              unaff_r6[5],unaff_r6[6]);
                                            unaff_r5 = (int *)piStack_3a8[0x17];
                                            if (unaff_r5 == (int *)0x0) break;
                                            if ((int *)unaff_r5[3] <= param_1) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            uVar2 = UnityEngine.Rect::get_x(&uStack_80,0);
                                            uVar17 = FixedToFP(CONCAT44(iStack_3b0,iStack_3b0),0,0,0
                                                               ,0x20);
                                            unaff_d13 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                                                       unaff_d10,2);
                                            uVar2 = UnityEngine.Rect::get_y(&uStack_80,0);
                                            unaff_r6 = (int *)&uStack_90;
                                            uVar18 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                                                    0xc1200000c1200000,2);
                                            unaff_d11 = FloatVectorSub(uVar18,uVar17,2,0x20);
                                            piVar10 = (int *)UnityEngine.Rect::get_width(unaff_r6,0)
                                            ;
                                            param_1 = (int *)UnityEngine.Rect::get_height
                                                                       (unaff_r6,0);
                                            uStack_1e0 = auVar16._0_8_;
                                            uStack_1d8 = auVar16._8_8_;
                                            uStack_3ec = 0;
                                            piStack_3f0 = param_1;
                                            UnityEngine.Rect::_ctor
                                                      (&uStack_1e0,(int)unaff_d13,(int)unaff_d11,
                                                       piVar10);
                                            if (unaff_r5[(int)piVar14] == 0) break;
                                            puVar11 = (undefined *)(iStack_3bc + (int)piVar14);
                                            param_1 = uStack_1d8._4_4_;
                                            piStack_3f0 = uStack_1d8._4_4_;
                                            uStack_3ec = 0;
                                            UIImage::set_Rect(unaff_r5[(int)piVar14],
                                                              (undefined4)uStack_1e0,
                                                              uStack_1e0._4_4_,
                                                              (undefined4)uStack_1d8);
                                            if (puVar11 == (undefined *)0x4) {
                                              unaff_r5 = (int *)piStack_3a8[0x17];
                                              piVar10 = (int *)0x4;
                                              if (unaff_r5 == (int *)0x0) break;
                                              piVar10 = unaff_r5;
                                              if ((int *)unaff_r5[3] <= piStack_3ac) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                piVar10 = (int *)piStack_3a8[0x17];
                                                if (piVar10 == (int *)0x0) break;
                                              }
                                              if ((int *)piVar10[3] <= piStack_3ac) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              if (piVar10[(int)piVar14] == 0) break;
                                              UIImage::get_Rect(auStack_1f0,piVar10[(int)piVar14],0)
                                              ;
                                              uStack_100 = auStack_1f0._0_8_;
                                              uStack_f8 = auStack_1f0._8_8_;
                                              piVar10 = (int *)UnityEngine.Rect::get_width
                                                                         (&uStack_100,0);
                                              unaff_r6 = (int *)piStack_3a8[0x17];
                                              if (unaff_r6 == (int *)0x0) break;
                                              if ((int *)unaff_r6[3] <= piStack_3ac) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              if (unaff_r6[(int)piVar14] == 0) break;
                                              unaff_d11 = CONCAT44(piVar10,piVar10);
                                              UIImage::get_Rect(aiStack_200,unaff_r6[(int)piVar14],0
                                                               );
                                              uStack_110 = aiStack_200._0_8_;
                                              uStack_108 = aiStack_200._8_8_;
                                              uVar2 = UnityEngine.Rect::get_height(&uStack_110,0);
                                              uVar17 = FloatVectorMult(unaff_d11,0x3fc000003fc00000,
                                                                       2,0x20);
                                              uVar18 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                                                                       0x3fc000003fc00000,2,0x20);
                                              uStack_204 = 0;
                                              uStack_208 = 0;
                                              UnityEngine.Vector2::_ctor
                                                        (&uStack_208,(int)uVar17,(int)uVar18,0);
                                              piVar10 = aiStack_200;
                                              unaff_r11 = (int *)0x0;
                                              if (unaff_r5[(int)piVar14] == 0) break;
                                              UIImage::SetSize(unaff_r5[(int)piVar14],uStack_208,
                                                               uStack_204,0);
                                            }
                                            if ((int)piStack_3a4 <= (int)((int)piVar14 + -3))
                                            goto LAB_00255334;
                                            piVar14 = (int *)((int)piVar14 + 1);
                                            iStack_3b0 = iStack_3b0 + 0x3c;
                                            piVar10 = (int *)piStack_3a8[0x17];
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      piVar14 = (int *)0x4;
                                      piVar12 = (int *)0x0;
                                      while( true ) {
                                        param_1 = (int *)0x0;
                                        unaff_r5 = (int *)func_0x00e919f4(*puStack_3a0);
                                        UIImage::_ctor(unaff_r5,0);
                                        piVar10 = piVar5;
                                        unaff_r11 = piVar12;
                                        if (unaff_r6 == (int *)0x0) break;
                                        piVar10 = piVar14 + -1;
                                        if ((int *)unaff_r6[3] <= piVar10) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        if ((unaff_r5 != (int *)0x0) &&
                                           (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                     (*unaff_r6 + 0x18),*unaff_r5),
                                           iVar3 == 0)) goto LAB_00256e04;
                                        unaff_r6[(int)piVar14] = (int)unaff_r5;
                                        unaff_r5 = (int *)piStack_3a8[0x18];
                                        if (unaff_r5 == (int *)0x0) break;
                                        if ((int *)unaff_r5[3] <= piVar10) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        if (unaff_r5[(int)piVar14] == 0) break;
                                        piStack_3f0 = (int *)0x0;
                                        UIImage::AddObject(unaff_r5[(int)piVar14],piStack_39c,7,
                                                           (int *)((int)piVar14 + 0x1b));
                                        param_1 = (int *)piStack_3a8[0x18];
                                        unaff_r5 = (int *)((int)piVar14 + 0x1b);
                                        if (param_1 == (int *)0x0) break;
                                        piStack_3b4 = piVar14 + -1;
                                        if ((int *)param_1[3] <= piStack_3b4) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        iStack_3b0 = UnityEngine.Rect::get_x(&uStack_80,0);
                                        uVar2 = UnityEngine.Rect::get_y(&uStack_80,0);
                                        uVar17 = FixedToFP(CONCAT44(piVar12,piVar12),0,0,0,0x20);
                                        unaff_d10 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar17,2,
                                                                   0x20);
                                        unaff_r6 = (int *)UnityEngine.Rect::get_width(&uStack_80,0);
                                        piVar5 = (int *)UnityEngine.Rect::get_height(&uStack_80,0);
                                        unaff_r11 = (int *)0x0;
                                        uStack_1c0 = auVar16._0_8_;
                                        uStack_1b8 = auVar16._8_8_;
                                        uStack_3ec = 0;
                                        piStack_3f0 = piVar5;
                                        UnityEngine.Rect::_ctor
                                                  (&uStack_1c0,iStack_3b0,(int)unaff_d10,unaff_r6);
                                        piVar10 = piVar5;
                                        unaff_r5 = piVar12;
                                        if (param_1[(int)piVar14] == 0) break;
                                        piStack_3f0 = uStack_1b8._4_4_;
                                        uStack_3ec = 0;
                                        UIImage::set_Rect(param_1[(int)piVar14],
                                                          (undefined4)uStack_1c0,uStack_1c0._4_4_,
                                                          (undefined4)uStack_1b8);
                                        if ((int)piStack_3a4 <= (int)((int)piStack_3b4 + 1))
                                        goto LAB_00255006;
                                        piVar12 = piVar12 + 0xf;
                                        piVar14 = (int *)((int)piVar14 + 1);
                                        unaff_r6 = (int *)piStack_3a8[0x18];
                                      }
                                    }
                                    goto LAB_00256e00;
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
  goto LAB_00256e0c;
LAB_00256132:
  unaff_r6 = (int *)func_0x00e919f4(*puStack_3a0);
  UIImage::_ctor(unaff_r6,0);
  piVar10 = piVar5;
  if (unaff_r5 == (int *)0x0) goto LAB_00256e00;
  piVar10 = param_1 + -1;
  if ((int *)unaff_r5[3] <= piVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (int *)0x0) &&
     (iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*unaff_r6), iVar3 == 0))
  goto LAB_00256e04;
  unaff_r5[(int)param_1] = (int)unaff_r6;
  unaff_r5 = (int *)piVar12[0x23];
  if (unaff_r5 == (int *)0x0) goto LAB_00256e00;
  if ((int *)unaff_r5[3] <= piVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (unaff_r5[(int)param_1] == 0) goto LAB_00256e00;
  piStack_3f0 = (int *)0x0;
  UIImage::AddObject(unaff_r5[(int)param_1],piStack_39c,7,(int *)((int)param_1 + 0x2d));
  piVar10 = (int *)piVar12[0x23];
  unaff_r5 = (int *)((int)param_1 + 0x2d);
  if (piVar10 == (int *)0x0) goto LAB_00256e00;
  unaff_r5 = param_1 + -1;
  unaff_r6 = piVar10;
  if ((int *)piVar10[3] <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = (int *)piVar12[0x23];
    if (unaff_r6 == (int *)0x0) goto LAB_00256e00;
  }
  if ((int *)unaff_r6[3] <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (unaff_r6[(int)param_1] == 0) goto LAB_00256e00;
  UIImage::GetObjectRect(&uStack_2f8,unaff_r6[(int)param_1],0);
  piVar5 = piStack_2ec;
  if (piVar10[(int)param_1] == 0) goto LAB_00256e00;
  piStack_3f0 = piStack_2ec;
  uStack_3ec = 0;
  UIImage::set_Rect(piVar10[(int)param_1],uStack_2f8,uStack_2f4,uStack_2f0);
  if (8 < (int)((int)param_1 + -3)) {
    uVar2 = *(undefined4 *)PTR_DAT_0127f584;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,9);
    piVar14 = (int *)0x0;
    piVar12[0x24] = iVar3;
    piStack_3f0 = (int *)0x0;
    uStack_3ec = 0;
    UnitUI::GetModulePositionRect(aiStack_308,piStack_39c,0,1);
    unaff_d10 = 0x40a0000040a00000;
    param_1 = (int *)0x0;
    uStack_e0 = aiStack_308._0_8_;
    uStack_d8 = aiStack_308._8_8_;
    unaff_d12 = 0x4120000041200000;
    piStack_3b4 = (int *)PTR_DAT_0127f588;
    piStack_3a4 = (int *)PTR_DAT_0127f590;
    piVar10 = aiStack_308;
    goto LAB_00256274;
  }
  unaff_r5 = (int *)piVar12[0x23];
  param_1 = (int *)((int)param_1 + 1);
  goto LAB_00256132;
  while( true ) {
    if ((int *)unaff_r6[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r5 != (int *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*unaff_r5), iVar3 == 0))
    goto LAB_00256e04;
    unaff_r6[(int)(param_1 + 1)] = (int)unaff_r5;
    unaff_r5 = (int *)piVar12[0x24];
    if (unaff_r5 == (int *)0x0) goto LAB_00256e00;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = piVar12;
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
    unaff_r11 = (int *)0x0;
    UIMarquee::Create(unaff_r5[(int)(param_1 + 1)],piStack_39c,0);
    do {
      unaff_r5 = (int *)func_0x00e919f4(*piStack_3a4);
      UIMarquee.UINumIcon::_ctor(unaff_r5,0);
      unaff_r6 = (int *)func_0x00e919f4(*puStack_3a0);
      UIImage::_ctor(unaff_r6,0);
      if (unaff_r5 != (int *)0x0) {
        unaff_r5[0xf] = (int)unaff_r6;
      }
      if (unaff_r5 == (int *)0x0 || unaff_r6 == (int *)0x0) goto LAB_00256e00;
      piStack_3f0 = (int *)0x0;
      UIImage::AddObject(unaff_r6,piStack_39c,1,unaff_r11);
      unaff_r6 = (int *)unaff_r5[0xf];
      if (unaff_r6 == (int *)0x0) goto LAB_00256e00;
      UIImage::GetObjectRect(&uStack_318,unaff_r6,0);
      piStack_3f0 = piStack_30c;
      uStack_3ec = 0;
      UIImage::set_Rect(unaff_r6,uStack_318,uStack_314,uStack_310);
      UIControl::set_Visible(unaff_r5,0,0);
      UIControl::set_Enable(unaff_r5,0,0);
      if (unaff_r5[0xf] == 0) goto LAB_00256e00;
      UIImage::get_Rect(&uStack_328,unaff_r5[0xf],0);
      piStack_3f0 = piStack_31c;
      uStack_3ec = 0;
      UIMarquee.UINumIcon::set_Rect(unaff_r5,uStack_328,uStack_324,uStack_320);
      unaff_r6 = (int *)piVar12[0x24];
      if (unaff_r6 == (int *)0x0) goto LAB_00256e00;
      if ((int *)unaff_r6[3] <= param_1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (unaff_r6[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
      func_0x00e97d5c(&iStack_70,0x11);
      (*(code *)*puStack_6c)(iStack_70,unaff_r5);
      unaff_r11 = (int *)((int)unaff_r11 + 1);
    } while ((int)unaff_r11 < 10);
    unaff_r11 = (int *)piVar12[0x24];
    if (unaff_r11 == (int *)0x0) goto LAB_00256e00;
    if ((int *)unaff_r11[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (int *)piVar12[0x23];
    if (unaff_r5 == (int *)0x0) goto LAB_00256e00;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
    UIImage::get_Rect(auStack_338,unaff_r5[(int)(param_1 + 1)],0);
    uStack_120 = auStack_338._0_8_;
    uStack_118 = auStack_338._8_8_;
    piVar5 = (int *)UnityEngine.Rect::get_x(&uStack_120,0);
    unaff_r5 = (int *)piVar12[0x23];
    if (unaff_r5 == (int *)0x0) goto LAB_00256e00;
    piStack_3a8 = piVar5;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
    UIImage::get_Rect(auStack_348,unaff_r5[(int)(param_1 + 1)],0);
    uStack_130 = auStack_348._0_8_;
    uStack_128 = auStack_348._8_8_;
    piVar5 = (int *)UnityEngine.Rect::get_y(&uStack_130,0);
    unaff_r6 = (int *)piVar12[0x23];
    unaff_r5 = piVar5;
    if (unaff_r6 == (int *)0x0) goto LAB_00256e00;
    if ((int *)unaff_r6[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piStack_3ac = unaff_r11;
    if (unaff_r6[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
    UIImage::get_Rect(aiStack_358,unaff_r6[(int)(param_1 + 1)],0);
    uStack_140 = aiStack_358._0_8_;
    uStack_138 = aiStack_358._8_8_;
    iVar3 = UnityEngine.Rect::get_width(&uStack_140,0);
    unaff_r11 = (int *)piVar12[0x23];
    unaff_r6 = aiStack_358;
    if (unaff_r11 == (int *)0x0) goto LAB_00256e00;
    iStack_3b0 = iVar3;
    if ((int *)unaff_r11[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = piVar5;
    if (unaff_r11[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
    unaff_r5 = aiStack_368;
    UIImage::get_Rect(unaff_r5,unaff_r11[(int)(param_1 + 1)],0);
    uStack_150 = aiStack_368._0_8_;
    uStack_148 = aiStack_368._8_8_;
    piVar7 = (int *)UnityEngine.Rect::get_height(&uStack_150,0);
    unaff_r11 = piVar12;
    if (piStack_3ac[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
    uStack_3ec = 0;
    piStack_3f0 = piVar7;
    UIMarquee::SetClipRect(piVar7,piStack_3ac[(int)(param_1 + 1)],piStack_3a8,piVar5,iStack_3b0);
    uVar2 = UnityEngine.Rect::get_height(&uStack_e0,0);
    unaff_r5 = (int *)piVar12[0x24];
    unaff_d14 = CONCAT44(uVar2,uVar2);
    if (unaff_r5 == (int *)0x0) goto LAB_00256e00;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
    uVar17 = FloatVectorAdd(unaff_d14,0x40a0000040a00000,2);
    piStack_3f0 = (int *)0x0;
    uVar18 = FloatVectorMult(uVar17,0x4120000041200000,2,0x20);
    UIMarquee::SetMarquee(unaff_r5[(int)(param_1 + 1)],0,(int)uVar18,(int)uVar17);
    unaff_r5 = (int *)piVar12[0x24];
    if (unaff_r5 == (int *)0x0) goto LAB_00256e00;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_00256e00;
    UIMarquee::SetSelection(unaff_r5[(int)(param_1 + 1)],0,0);
    param_1 = (int *)((int)param_1 + 1);
    if (8 < (int)param_1) break;
LAB_00256274:
    unaff_r6 = (int *)piVar12[0x24];
    unaff_r5 = (int *)func_0x00e919f4(*piStack_3b4);
    UIMarquee::_ctor(unaff_r5,0);
    unaff_r11 = piVar12;
    if (unaff_r6 == (int *)0x0) goto LAB_00256e00;
  }
  if (piVar12[4] != 0) {
    piVar10 = (int *)UserState::GetCash(piVar12[4],0);
    if (piVar12[3] != 0) {
      unaff_r5 = (int *)Player::GetMonsterCash(piVar12[3],0);
      if (piVar12[3] != 0) {
        unaff_r6 = (int *)Player::GetBounsCash(piVar12[3],0);
        if (piVar12[3] != 0) {
          iVar3 = Player::GetPickupCash(piVar12[3],0);
          piVar12[0x29] = (int)((undefined *)((int)unaff_r5 + (int)piVar10) + (int)unaff_r6 + iVar3)
          ;
          iVar3 = UnityEngine.Mathf::Min
                            (0,(undefined *)((int)unaff_r5 + (int)piVar10) + (int)unaff_r6 + iVar3,
                             999999999,0);
          piVar12[0x29] = iVar3;
          iVar3 = func_0x00e919f4(*puStack_3a0);
          UIImage::_ctor(iVar3,0);
          piVar12[0x26] = iVar3;
          unaff_r5 = (int *)PTR_DAT_0127ee84;
          if (((*(byte *)(*(int *)PTR_DAT_0127ee84 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ee84 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          piVar10 = (int *)0x0;
          if (iVar3 != 0) {
            iVar6 = *unaff_r5;
            unaff_r5 = (int *)0x0;
            piStack_3f0 = (int *)0x0;
            UIImage::AddObject(iVar3,piStack_39c,6,**(undefined4 **)(iVar6 + 0x50));
            piVar10 = (int *)piVar12[0x26];
            if (piVar10 != (int *)0x0) {
              UIImage::GetObjectRect(&uStack_378,piVar10,0);
              piStack_3f0 = piStack_36c;
              uStack_3ec = 0;
              UIImage::set_Rect(piVar10,uStack_378,uStack_374,uStack_370);
              if (piVar12[0x26] != 0) {
                param_1 = (int *)0x0;
                UIControl::set_Visible(piVar12[0x26],0,0);
                unaff_r5 = piStack_39c;
                piVar14 = (int *)0x2;
                piStack_3f0 = (int *)0x2;
                uStack_3ec = 0;
                UnitUI::GetModulePositionRect(auStack_388,piStack_39c,0,6);
                unaff_r6 = (int *)piVar12[2];
                iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                UIPanelX::_ctor(iVar3,0);
                *(int **)(iVar3 + 0x3c) = unaff_r6;
                *(undefined4 *)(iVar3 + 0x84) = 0;
                piVar12[0x25] = iVar3;
                piVar10 = (int *)0x0;
                if (iVar3 != 0) {
                  UIDialog::Create(iVar3);
                  piStack_3f0 = (int *)0x2;
                  uStack_3ec = 0;
                  UnitUI::GetModulePositionRect(auStack_398,unaff_r5,0,6);
                  unaff_r5 = (int *)&uStack_f0;
                  uStack_f0 = auStack_398._0_8_;
                  uStack_e8 = auStack_398._8_8_;
                  piVar10 = (int *)piVar12[0x25];
                  piVar14 = (int *)UnityEngine.Rect::get_x(unaff_r5,0);
                  param_1 = (int *)UnityEngine.Rect::get_y(unaff_r5,0);
                  unaff_r6 = (int *)UnityEngine.Rect::get_width(unaff_r5,0);
                  piVar5 = (int *)UnityEngine.Rect::get_height(unaff_r5,0);
                  if (piVar10 != (int *)0x0) {
                    unaff_r5 = &iStack_70;
                    uStack_3ec = 0;
                    iStack_70 = auVar16._0_4_;
                    puStack_6c = auVar16._4_4_;
                    uStack_68 = auVar16._8_8_;
                    piStack_3f0 = piVar5;
                    UnityEngine.Rect::_ctor(piVar5,unaff_r5,piVar14,param_1,unaff_r6);
                    *(ulonglong *)(piVar10 + 0x18) = CONCAT44(puStack_6c,iStack_70);
                    *(undefined8 *)(piVar10 + 0x1a) = uStack_68;
                    if (piVar12[0x25] != 0) {
                      func_0x00e97d5c(&iStack_70,0xd);
                      (*(code *)*puStack_6c)(iStack_70);
                      if (piVar12[0x25] != 0) {
                        UIDialog::SetBlock(piVar12[0x25],0);
                        if (piVar12[5] != 0) {
                          NavigationBarUI::SetDisabledForBackBtn(piVar12[5],0);
                          iVar6 = piVar12[2];
                          iVar3 = extraout_r2;
                          if (iVar6 != 0) {
                            iVar3 = *(int *)(iVar6 + 0x24);
                          }
                          if (iVar6 != 0 && iVar3 != 0) {
                            piVar10 = (int *)piVar12[8];
                            func_0x00e97d5c(&iStack_70,6);
                            (*(code *)*puStack_6c)(iStack_70,piVar10);
                            iVar6 = piVar12[2];
                            iVar3 = extraout_r2_00;
                            if (iVar6 != 0) {
                              iVar3 = *(int *)(iVar6 + 0x24);
                            }
                            if (iVar6 != 0 && iVar3 != 0) {
                              piVar10 = (int *)piVar12[5];
                              func_0x00e97d5c(&iStack_70,6);
                              (*(code *)*puStack_6c)(iStack_70,piVar10);
                              iVar6 = piVar12[2];
                              iVar3 = extraout_r2_01;
                              if (iVar6 != 0) {
                                iVar3 = *(int *)(iVar6 + 0x24);
                              }
                              if (iVar6 != 0 && iVar3 != 0) {
                                piVar10 = (int *)piVar12[6];
                                func_0x00e97d5c(&iStack_70,6);
                                (*(code *)*puStack_6c)(iStack_70,piVar10);
                                iVar6 = piVar12[2];
                                iVar3 = extraout_r2_02;
                                if (iVar6 != 0) {
                                  iVar3 = *(int *)(iVar6 + 0x24);
                                }
                                if (iVar6 != 0 && iVar3 != 0) {
                                  piVar10 = (int *)piVar12[7];
                                  func_0x00e97d5c(&iStack_70,6);
                                  (*(code *)*puStack_6c)(iStack_70,piVar10);
                                  iVar6 = piVar12[2];
                                  iVar3 = extraout_r2_03;
                                  if (iVar6 != 0) {
                                    iVar3 = *(int *)(iVar6 + 0x24);
                                  }
                                  if (iVar6 != 0 && iVar3 != 0) {
                                    piVar10 = (int *)piVar12[9];
                                    func_0x00e97d5c(&iStack_70,6);
                                    (*(code *)*puStack_6c)(iStack_70,piVar10);
                                    iVar6 = piVar12[2];
                                    iVar3 = extraout_r2_04;
                                    if (iVar6 != 0) {
                                      iVar3 = *(int *)(iVar6 + 0x24);
                                    }
                                    if (iVar6 != 0 && iVar3 != 0) {
                                      piVar10 = (int *)piVar12[10];
                                      func_0x00e97d5c(&iStack_70,6);
                                      (*(code *)*puStack_6c)(iStack_70,piVar10);
                                      iVar6 = piVar12[2];
                                      iVar3 = extraout_r2_05;
                                      if (iVar6 != 0) {
                                        iVar3 = *(int *)(iVar6 + 0x24);
                                      }
                                      if (iVar6 != 0 && iVar3 != 0) {
                                        piVar10 = (int *)piVar12[0x11];
                                        func_0x00e97d5c(&iStack_70,6);
                                        (*(code *)*puStack_6c)(iStack_70,piVar10);
                                        iVar6 = piVar12[2];
                                        iVar3 = extraout_r2_06;
                                        if (iVar6 != 0) {
                                          iVar3 = *(int *)(iVar6 + 0x24);
                                        }
                                        if (iVar6 != 0 && iVar3 != 0) {
                                          piVar10 = (int *)piVar12[0x12];
                                          func_0x00e97d5c(&iStack_70,6);
                                          (*(code *)*puStack_6c)(iStack_70,piVar10);
                                          iVar6 = piVar12[2];
                                          iVar3 = extraout_r2_07;
                                          if (iVar6 != 0) {
                                            iVar3 = *(int *)(iVar6 + 0x24);
                                          }
                                          if (iVar6 != 0 && iVar3 != 0) {
                                            piVar10 = (int *)piVar12[0x14];
                                            func_0x00e97d5c(&iStack_70,6);
                                            (*(code *)*puStack_6c)(iStack_70,piVar10);
                                            iVar6 = piVar12[2];
                                            iVar3 = extraout_r2_08;
                                            if (iVar6 != 0) {
                                              iVar3 = *(int *)(iVar6 + 0x24);
                                            }
                                            if (iVar6 != 0 && iVar3 != 0) {
                                              piVar10 = (int *)piVar12[0x15];
                                              func_0x00e97d5c(&iStack_70,6);
                                              (*(code *)*puStack_6c)(iStack_70,piVar10);
                                              iVar6 = piVar12[2];
                                              iVar3 = extraout_r2_09;
                                              if (iVar6 != 0) {
                                                iVar3 = *(int *)(iVar6 + 0x24);
                                              }
                                              if (iVar6 != 0 && iVar3 != 0) {
                                                piVar10 = (int *)piVar12[0x16];
                                                func_0x00e97d5c(&iStack_70,6);
                                                (*(code *)*puStack_6c)(iStack_70,piVar10);
                                                unaff_r6 = (int *)piVar12[0x18];
                                                if (unaff_r6 != (int *)0x0) {
                                                  param_1 = unaff_r6 + 4;
                                                  piVar14 = &iStack_70;
                                                  iVar3 = extraout_r2_10;
                                                  for (piVar10 = (int *)0x0;
                                                      (int)piVar10 < unaff_r6[3];
                                                      piVar10 = (int *)((int)piVar10 + 1)) {
                                                    if ((int *)unaff_r6[3] <= piVar10) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      iVar3 = extraout_r2_12;
                                                    }
                                                    iVar6 = piVar12[2];
                                                    if (iVar6 != 0) {
                                                      iVar3 = *(int *)(iVar6 + 0x24);
                                                    }
                                                    if (iVar6 == 0 || iVar3 == 0) goto LAB_00256e00;
                                                    unaff_r5 = (int *)param_1[(int)piVar10];
                                                    func_0x00e97d5c(piVar14,6);
                                                    (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                    iVar3 = extraout_r2_11;
                                                  }
                                                  unaff_r6 = (int *)piVar12[0x17];
                                                  if (unaff_r6 != (int *)0x0) {
                                                    param_1 = unaff_r6 + 4;
                                                    piVar14 = &iStack_70;
                                                    for (piVar10 = (int *)0x0;
                                                        (int)piVar10 < unaff_r6[3];
                                                        piVar10 = (int *)((int)piVar10 + 1)) {
                                                      if ((int *)unaff_r6[3] <= piVar10) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        iVar3 = extraout_r2_14;
                                                      }
                                                      iVar6 = piVar12[2];
                                                      if (iVar6 != 0) {
                                                        iVar3 = *(int *)(iVar6 + 0x24);
                                                      }
                                                      if (iVar6 == 0 || iVar3 == 0)
                                                      goto LAB_00256e00;
                                                      unaff_r5 = (int *)param_1[(int)piVar10];
                                                      func_0x00e97d5c(piVar14,6);
                                                      (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                      iVar3 = extraout_r2_13;
                                                    }
                                                    unaff_r6 = (int *)piVar12[0x19];
                                                    if (unaff_r6 != (int *)0x0) {
                                                      param_1 = unaff_r6 + 4;
                                                      piVar14 = &iStack_70;
                                                      for (piVar10 = (int *)0x0;
                                                          (int)piVar10 < unaff_r6[3];
                                                          piVar10 = (int *)((int)piVar10 + 1)) {
                                                        if ((int *)unaff_r6[3] <= piVar10) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          iVar3 = extraout_r2_16;
                                                        }
                                                        iVar6 = piVar12[2];
                                                        if (iVar6 != 0) {
                                                          iVar3 = *(int *)(iVar6 + 0x24);
                                                        }
                                                        if (iVar6 == 0 || iVar3 == 0)
                                                        goto LAB_00256e00;
                                                        unaff_r5 = (int *)param_1[(int)piVar10];
                                                        func_0x00e97d5c(piVar14,6);
                                                        (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                        iVar3 = extraout_r2_15;
                                                      }
                                                      unaff_r6 = (int *)piVar12[0x1a];
                                                      if (unaff_r6 != (int *)0x0) {
                                                        param_1 = unaff_r6 + 4;
                                                        piVar14 = &iStack_70;
                                                        for (piVar10 = (int *)0x0;
                                                            (int)piVar10 < unaff_r6[3];
                                                            piVar10 = (int *)((int)piVar10 + 1)) {
                                                          if ((int *)unaff_r6[3] <= piVar10) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            iVar3 = extraout_r2_18;
                                                          }
                                                          iVar6 = piVar12[2];
                                                          if (iVar6 != 0) {
                                                            iVar3 = *(int *)(iVar6 + 0x24);
                                                          }
                                                          if (iVar6 == 0 || iVar3 == 0)
                                                          goto LAB_00256e00;
                                                          unaff_r5 = (int *)param_1[(int)piVar10];
                                                          func_0x00e97d5c(piVar14,6);
                                                          (*(code *)*puStack_6c)(iStack_70,unaff_r5)
                                                          ;
                                                          iVar3 = extraout_r2_17;
                                                        }
                                                        unaff_r6 = (int *)piVar12[0x1b];
                                                        if (unaff_r6 != (int *)0x0) {
                                                          param_1 = unaff_r6 + 4;
                                                          piVar14 = &iStack_70;
                                                          for (piVar10 = (int *)0x0;
                                                              (int)piVar10 < unaff_r6[3];
                                                              piVar10 = (int *)((int)piVar10 + 1)) {
                                                            if ((int *)unaff_r6[3] <= piVar10) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              iVar3 = extraout_r2_20;
                                                            }
                                                            iVar6 = piVar12[2];
                                                            if (iVar6 != 0) {
                                                              iVar3 = *(int *)(iVar6 + 0x24);
                                                            }
                                                            if (iVar6 == 0 || iVar3 == 0)
                                                            goto LAB_00256e00;
                                                            unaff_r5 = (int *)param_1[(int)piVar10];
                                                            func_0x00e97d5c(piVar14,6);
                                                            (*(code *)*puStack_6c)
                                                                      (iStack_70,unaff_r5);
                                                            iVar3 = extraout_r2_19;
                                                          }
                                                          unaff_r6 = (int *)piVar12[0x1c];
                                                          if (unaff_r6 != (int *)0x0) {
                                                            param_1 = unaff_r6 + 4;
                                                            piVar14 = &iStack_70;
                                                            for (piVar10 = (int *)0x0;
                                                                (int)piVar10 < unaff_r6[3];
                                                                piVar10 = (int *)((int)piVar10 + 1))
                                                            {
                                                              if ((int *)unaff_r6[3] <= piVar10) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                iVar3 = extraout_r2_22;
                                                              }
                                                              iVar6 = piVar12[2];
                                                              if (iVar6 != 0) {
                                                                iVar3 = *(int *)(iVar6 + 0x24);
                                                              }
                                                              if (iVar6 == 0 || iVar3 == 0)
                                                              goto LAB_00256e00;
                                                              unaff_r5 = (int *)param_1[(int)piVar10
                                                                                       ];
                                                              func_0x00e97d5c(piVar14,6);
                                                              (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r5);
                                                              iVar3 = extraout_r2_21;
                                                            }
                                                            unaff_r6 = (int *)piVar12[0x1d];
                                                            if (unaff_r6 != (int *)0x0) {
                                                              param_1 = unaff_r6 + 4;
                                                              piVar14 = &iStack_70;
                                                              for (piVar10 = (int *)0x0;
                                                                  (int)piVar10 < unaff_r6[3];
                                                                  piVar10 = (int *)((int)piVar10 + 1
                                                                                   )) {
                                                                if ((int *)unaff_r6[3] <= piVar10) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  iVar3 = extraout_r2_24;
                                                                }
                                                                iVar6 = piVar12[2];
                                                                if (iVar6 != 0) {
                                                                  iVar3 = *(int *)(iVar6 + 0x24);
                                                                }
                                                                if (iVar6 == 0 || iVar3 == 0)
                                                                goto LAB_00256e00;
                                                                unaff_r5 = (int *)param_1[(int)
                                                  piVar10];
                                                  func_0x00e97d5c(piVar14,6);
                                                  (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                  iVar3 = extraout_r2_23;
                                                  }
                                                  unaff_r6 = (int *)piVar12[0x1e];
                                                  if (unaff_r6 != (int *)0x0) {
                                                    param_1 = unaff_r6 + 4;
                                                    piVar14 = &iStack_70;
                                                    for (piVar10 = (int *)0x0;
                                                        (int)piVar10 < unaff_r6[3];
                                                        piVar10 = (int *)((int)piVar10 + 1)) {
                                                      if ((int *)unaff_r6[3] <= piVar10) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        iVar3 = extraout_r2_26;
                                                      }
                                                      iVar6 = piVar12[2];
                                                      if (iVar6 != 0) {
                                                        iVar3 = *(int *)(iVar6 + 0x24);
                                                      }
                                                      if (iVar6 == 0 || iVar3 == 0)
                                                      goto LAB_00256e00;
                                                      unaff_r5 = (int *)param_1[(int)piVar10];
                                                      func_0x00e97d5c(piVar14,6);
                                                      (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                      iVar3 = extraout_r2_25;
                                                    }
                                                    unaff_r6 = (int *)piVar12[0x1f];
                                                    if (unaff_r6 != (int *)0x0) {
                                                      param_1 = unaff_r6 + 4;
                                                      piVar14 = &iStack_70;
                                                      for (piVar10 = (int *)0x0;
                                                          (int)piVar10 < unaff_r6[3];
                                                          piVar10 = (int *)((int)piVar10 + 1)) {
                                                        if ((int *)unaff_r6[3] <= piVar10) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          iVar3 = extraout_r2_28;
                                                        }
                                                        iVar6 = piVar12[2];
                                                        if (iVar6 != 0) {
                                                          iVar3 = *(int *)(iVar6 + 0x24);
                                                        }
                                                        if (iVar6 == 0 || iVar3 == 0)
                                                        goto LAB_00256e00;
                                                        unaff_r5 = (int *)param_1[(int)piVar10];
                                                        func_0x00e97d5c(piVar14,6);
                                                        (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                        iVar3 = extraout_r2_27;
                                                      }
                                                      unaff_r6 = (int *)piVar12[0x20];
                                                      if (unaff_r6 != (int *)0x0) {
                                                        param_1 = unaff_r6 + 4;
                                                        piVar14 = &iStack_70;
                                                        for (piVar10 = (int *)0x0;
                                                            (int)piVar10 < unaff_r6[3];
                                                            piVar10 = (int *)((int)piVar10 + 1)) {
                                                          if ((int *)unaff_r6[3] <= piVar10) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            iVar3 = extraout_r2_30;
                                                          }
                                                          iVar6 = piVar12[2];
                                                          if (iVar6 != 0) {
                                                            iVar3 = *(int *)(iVar6 + 0x24);
                                                          }
                                                          if (iVar6 == 0 || iVar3 == 0)
                                                          goto LAB_00256e00;
                                                          unaff_r5 = (int *)param_1[(int)piVar10];
                                                          func_0x00e97d5c(piVar14,6);
                                                          (*(code *)*puStack_6c)(iStack_70,unaff_r5)
                                                          ;
                                                          iVar3 = extraout_r2_29;
                                                        }
                                                        iVar6 = piVar12[2];
                                                        if (iVar6 != 0) {
                                                          iVar3 = *(int *)(iVar6 + 0x24);
                                                        }
                                                        if (iVar6 != 0 && iVar3 != 0) {
                                                          piVar10 = (int *)piVar12[0x21];
                                                          func_0x00e97d5c(&iStack_70,6);
                                                          (*(code *)*puStack_6c)(iStack_70,piVar10);
                                                          unaff_r6 = (int *)piVar12[0x22];
                                                          if (unaff_r6 != (int *)0x0) {
                                                            param_1 = unaff_r6 + 4;
                                                            piVar14 = &iStack_70;
                                                            iVar3 = extraout_r2_31;
                                                            for (piVar10 = (int *)0x0;
                                                                (int)piVar10 < unaff_r6[3];
                                                                piVar10 = (int *)((int)piVar10 + 1))
                                                            {
                                                              if ((int *)unaff_r6[3] <= piVar10) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                iVar3 = extraout_r2_33;
                                                              }
                                                              iVar6 = piVar12[2];
                                                              if (iVar6 != 0) {
                                                                iVar3 = *(int *)(iVar6 + 0x24);
                                                              }
                                                              if (iVar6 == 0 || iVar3 == 0)
                                                              goto LAB_00256e00;
                                                              unaff_r5 = (int *)param_1[(int)piVar10
                                                                                       ];
                                                              func_0x00e97d5c(piVar14,6);
                                                              (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r5);
                                                              iVar3 = extraout_r2_32;
                                                            }
                                                            unaff_r6 = (int *)piVar12[0x24];
                                                            if (unaff_r6 != (int *)0x0) {
                                                              param_1 = unaff_r6 + 4;
                                                              piVar14 = &iStack_70;
                                                              for (piVar10 = (int *)0x0;
                                                                  (int)piVar10 < unaff_r6[3];
                                                                  piVar10 = (int *)((int)piVar10 + 1
                                                                                   )) {
                                                                if ((int *)unaff_r6[3] <= piVar10) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  iVar3 = extraout_r2_35;
                                                                }
                                                                iVar6 = piVar12[2];
                                                                if (iVar6 != 0) {
                                                                  iVar3 = *(int *)(iVar6 + 0x24);
                                                                }
                                                                if (iVar6 == 0 || iVar3 == 0)
                                                                goto LAB_00256e00;
                                                                unaff_r5 = (int *)param_1[(int)
                                                  piVar10];
                                                  func_0x00e97d5c(piVar14,6);
                                                  (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                  iVar3 = extraout_r2_34;
                                                  }
                                                  unaff_r6 = (int *)piVar12[0x23];
                                                  if (unaff_r6 != (int *)0x0) {
                                                    param_1 = unaff_r6 + 4;
                                                    piVar14 = &iStack_70;
                                                    for (piVar10 = (int *)0x0;
                                                        (int)piVar10 < unaff_r6[3];
                                                        piVar10 = (int *)((int)piVar10 + 1)) {
                                                      if ((int *)unaff_r6[3] <= piVar10) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        iVar3 = extraout_r2_37;
                                                      }
                                                      iVar6 = piVar12[2];
                                                      if (iVar6 != 0) {
                                                        iVar3 = *(int *)(iVar6 + 0x24);
                                                      }
                                                      if (iVar6 == 0 || iVar3 == 0)
                                                      goto LAB_00256e00;
                                                      unaff_r5 = (int *)param_1[(int)piVar10];
                                                      func_0x00e97d5c(piVar14,6);
                                                      (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                      iVar3 = extraout_r2_36;
                                                    }
                                                    iVar6 = piVar12[2];
                                                    if (iVar6 != 0) {
                                                      iVar3 = *(int *)(iVar6 + 0x24);
                                                    }
                                                    if (iVar6 != 0 && iVar3 != 0) {
                                                      piVar10 = (int *)piVar12[0x26];
                                                      func_0x00e97d5c(&iStack_70,6);
                                                      (*(code *)*puStack_6c)(iStack_70,piVar10);
                                                      iVar6 = piVar12[2];
                                                      iVar3 = extraout_r2_38;
                                                      if (iVar6 != 0) {
                                                        iVar3 = *(int *)(iVar6 + 0x24);
                                                      }
                                                      if (iVar6 != 0 && iVar3 != 0) {
                                                        piVar10 = (int *)piVar12[0x25];
                                                        func_0x00e97d5c(&iStack_70,6);
                                                        (*(code *)*puStack_6c)(iStack_70,piVar10);
                                                        iVar6 = piVar12[2];
                                                        iVar3 = extraout_r2_39;
                                                        if (iVar6 != 0) {
                                                          iVar3 = *(int *)(iVar6 + 0x28);
                                                        }
                                                        if (iVar6 != 0 && iVar3 != 0) {
                                                          iVar3 = piVar12[0xc];
                                                          func_0x00e97d5c(&iStack_70,6);
                                                          (*(code *)*puStack_6c)(iStack_70,iVar3);
                                                          piVar10 = (int *)piVar12[0x10];
                                                          if (piVar10 == (int *)0x0) {
LAB_00256dc6:
                                                            SetMonsterCashVisible(piVar12,0);
                                                            SetPickupCashVisible(piVar12,0);
                                                            SetPickupEnergyVisible(piVar12,0);
                                                            uVar4 = SetBonusVisible(piVar12,0);
                                                            return uVar4;
                                                          }
                                                          iVar6 = piVar12[2];
                                                          iVar3 = extraout_r2_40;
                                                          if (iVar6 != 0) {
                                                            iVar3 = *(int *)(iVar6 + 0x28);
                                                          }
                                                          if (iVar6 != 0 && iVar3 != 0) {
                                                            func_0x00e97d5c(&iStack_70,6);
                                                            (*(code *)*puStack_6c)
                                                                      (iStack_70,piVar10);
                                                            goto LAB_00256dc6;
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
      }
    }
  }
LAB_00256e00:
  func_0x00e899f0();
LAB_00256e04:
  func_0x00e89c8c();
  func_0x00237844();
LAB_00256e0c:
  uVar17 = func_0x00e899f0();
  puVar15 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
  iVar3 = (int)uVar17;
  uStack_3f4 = 0x256e11;
  uStack_418 = auVar16._0_8_;
  piStack_410 = piVar14;
  piStack_40c = param_1;
  piStack_408 = unaff_r11;
  piStack_404 = piVar10;
  piStack_400 = unaff_r5;
  piStack_3fc = unaff_r6;
  puStack_3f8 = auStack_60 + 0x58;
  if (*(int *)(iVar3 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_420,0x14);
    iVar6 = (*(code *)*puStack_41c)(uStack_420);
    if (iVar6 == 0) {
      if (*(int *)(iVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_420,0x16);
        (*(code *)*puStack_41c)(uStack_420,puVar15);
        return 1;
      }
    }
    else {
      uVar2 = GetTotalCash(iVar6,puVar15);
      auVar16._4_4_ = uVar2;
      auVar16._0_4_ = uVar2;
      if (*(int *)(iVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_420,0x14);
        unaff_r6 = (int *)(*(code *)*puStack_41c)(uStack_420);
        if (*(int *)(iVar3 + 0x34) != 0) {
          func_0x00e97d5c(&uStack_420,0x1f);
          uVar2 = (*(code *)*puStack_41c)(uStack_420,0);
          uVar2 = GetTotalCash(uVar2,uVar2);
          if (*(int *)(iVar3 + 0x34) != 0) {
            auVar16._0_8_ = FixedToFP(auVar16._0_8_,0,0,0,0x20);
            uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            if ((float)uVar17 <= (float)auVar16._0_8_) {
              func_0x00e97d5c(&uStack_420,0x1d);
              (*(code *)*puStack_41c)(uStack_420,0,puVar15);
              return 1;
            }
            piVar10 = (int *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&uStack_420,0x1f);
            uVar2 = (*(code *)*puStack_41c)(uStack_420,piVar10);
            uVar2 = GetTotalCash(uVar2,uVar2);
            uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            if (auVar16._0_4_ <= (float)uVar17) {
              if (*(int *)(iVar3 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_420,0x1d);
                pcVar13 = (code *)*puStack_41c;
                goto LAB_00256f8c;
              }
            }
            else {
              if ((int)piVar10 < 2) {
                unaff_r6 = (int *)0x0;
              }
              else {
                piVar14 = (int *)0x0;
                piVar12 = piVar10;
                do {
                  if (*(int *)(iVar3 + 0x34) == 0) goto LAB_00256f9e;
                  unaff_r6 = (int *)((int)piVar12 / 2);
                  func_0x00e97d5c(&uStack_420,0x1f);
                  uVar2 = (*(code *)*puStack_41c)(uStack_420,unaff_r6);
                  uVar2 = GetTotalCash(uVar2,uVar2);
                  uVar17 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                  if (auVar16._0_4_ == (float)uVar17) break;
                  if ((float)uVar17 <= auVar16._0_4_) {
                    piVar10 = unaff_r6;
                  }
                  else {
                    piVar14 = unaff_r6;
                  }
                  piVar12 = (int *)((int)piVar14 + (int)piVar10);
                  unaff_r6 = piVar14;
                } while (1 < (int)piVar10 - (int)piVar14);
              }
              if (*(int *)(iVar3 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_420,0x1d);
                unaff_r6 = (int *)((int)unaff_r6 + 1);
                pcVar13 = (code *)*puStack_41c;
LAB_00256f8c:
                (*pcVar13)(uStack_420,unaff_r6,puVar15);
                return 1;
              }
            }
          }
        }
      }
    }
  }
LAB_00256f9e:
  uStack_4c0 = func_0x00e899f0();
  cVar1 = cRam0141ebb4;
  uStack_424 = 0x256fa3;
  pppuStack_494 = &ppuStack_428;
  uStack_480 = auVar16._0_8_;
  uStack_478 = auVar16._8_8_;
  puStack_48c = (undefined1 *)&puStack_500;
  iStack_498 = iRam00257308 + 0x256fde;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  iStack_490 = (uRam0025730c | 1) + 0x256ff0;
  uStack_470 = unaff_d10;
  uStack_468 = unaff_d11;
  uStack_460 = unaff_d12;
  uStack_458 = unaff_d13;
  uStack_450 = unaff_d14;
  ppuStack_428 = &puStack_3f8;
  __Unwind_SjLj_Register(auStack_4b4);
  if (cVar1 == '\0') {
    piStack_4b0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar2;
    piStack_4b0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_4b0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar2;
    piStack_4b0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar2;
    piStack_4b0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar2;
    piStack_4b0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar2;
    cRam0141ebb4 = '\x01';
  }
  uStack_4d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4d8 = 0;
  if (*(int *)((int)uStack_4c0 + 0x34) != 0) {
    piStack_4b0 = (int *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4e8,*(int *)((int)uStack_4c0 + 0x34),*(undefined4 *)PTR_DAT_0127d2a8);
    iStack_4b8 = 0;
    uStack_4d8 = uStack_4e8;
    uStack_4d4 = uStack_4e4;
    uStack_4d0 = uStack_4e0;
    uStack_4cc = uStack_4dc;
    puStack_500 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_4fc = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      piStack_4b0 = (int *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4d8,*puStack_500);
      if (iVar3 != 1) break;
      piStack_4b0 = (int *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4d8,*puStack_4fc);
      if (iVar3 == 0) {
        piStack_4b0 = (int *)0x1;
        iVar3 = func_0x00e899f0();
      }
      piStack_4b0 = (int *)0x2;
      iVar3 = Player::GetMonsterCash(iVar3,0);
      iStack_4b8 = iVar3 + iStack_4b8;
    }
    puVar15 = (undefined4 *)0x0;
    unaff_r6 = (int *)0xffffffff;
    uStack_4f8 = uStack_4d8;
    uStack_4f4 = uStack_4d4;
    uStack_4f0 = uStack_4d0;
    uStack_4ec = uStack_4cc;
    piStack_4b0 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar3 == 0) goto LAB_002572ec;
    piStack_4b0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_4c8,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_4b0 = (int *)0xffffffff;
    (*(code *)*puStack_4c4)(uStack_4c8);
    if (*(int *)((int)uStack_4c0 + 0x34) != 0) {
      uVar4 = 0;
      unaff_r6 = (int *)0x10;
      puVar15 = &uStack_4c8;
      do {
        piStack_4b0 = (int *)0xffffffff;
        func_0x00e97d5c(puVar15,0x14);
        piStack_4b0 = (int *)0xffffffff;
        iVar3 = (*(code *)*puStack_4c4)(uStack_4c8);
        if (iVar3 <= (int)uVar4) {
LAB_002572be:
          uVar4 = __Unwind_SjLj_Unregister(auStack_4b4);
          return uVar4;
        }
        if (*(int *)((int)uStack_4c0 + 0x34) == 0) break;
        piStack_4b0 = (int *)0xffffffff;
        func_0x00e97d5c(puVar15,0x1f);
        piStack_4b0 = (int *)0xffffffff;
        iVar3 = (*(code *)*puStack_4c4)(uStack_4c8,uVar4);
        if (iVar3 == uStack_4c0._4_4_) {
          if (uStack_4c0._4_4_ != 0) {
            piStack_4b0 = (int *)0xffffffff;
            puVar15 = (undefined4 *)Player::GetBounsCash(uStack_4c0._4_4_,0);
            puVar11 = PTR_DAT_0127ee84;
            iVar3 = *(int *)PTR_DAT_0127ee84;
            uVar2 = extraout_s1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              piStack_4b0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar3 = *(int *)puVar11;
              uVar2 = extraout_s1_00;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0xc);
            if (iVar3 != 0) {
              uVar17 = uStack_4c0;
              if (*(uint *)(iVar3 + 0xc) <= uVar4) {
                piStack_4b0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_4b0 = (int *)0xffffffff;
                func_0x00e89944();
                uVar2 = extraout_s1_01;
                uVar17 = uStack_4c0;
              }
              uStack_4c0._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
              uVar18 = FixedToFP(CONCAT44(puVar15,puVar15),0,0,0,0x20);
              uVar19 = FixedToFP(CONCAT44(iStack_4b8,iStack_4b8),0,0,0,0x20);
              piStack_4b0 = (int *)0xffffffff;
              uVar19 = FloatVectorMult(uVar19,CONCAT44(uVar2,*(undefined4 *)(iVar3 + (int)unaff_r6))
                                       ,2,0x20);
              uVar18 = FloatVectorAdd(uVar18,uVar19,2);
              uVar18 = FPToFixed(uVar18,0,0,3,0x20);
              Player::SetBounsCash(uStack_4c0._4_4_,(int)uVar18,0);
              uStack_4c0 = uVar17;
              goto LAB_002572be;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 1;
        uVar4 = uVar4 + 1;
      } while (*(int *)((int)uStack_4c0 + 0x34) != 0);
    }
  }
  piStack_4b0 = (int *)0xffffffff;
  func_0x00e899f0();
LAB_002572ec:
  piStack_4b0 = unaff_r6;
  func_0x00e899f0();
  piStack_4b0 = (int *)0xffffffff;
  func_0x00237844(puVar15);
  piStack_4b0 = (int *)0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  uVar2 = uRam002576d4;
  iVar6 = *(int *)(iVar3 * 0x10 + 100);
  if (iVar6 != 0) {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar6 + 0xc); uVar4 = uVar4 + 1) {
      if (*(uint *)(iVar6 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar6 + 0x10 + uVar4 * 4);
      if (iVar8 == 0) goto LAB_0025737e;
      UIControl::set_Visible(iVar8,uVar2,0);
    }
    iVar3 = *(int *)(iVar3 * 0x10 + 0x68);
    if (iVar3 != 0) {
      uVar4 = 0;
      while( true ) {
        uVar9 = *(uint *)(iVar3 + 0xc);
        if ((int)uVar9 <= (int)uVar4) {
          return uVar9;
        }
        if (uVar9 <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar3 + 0x10 + uVar4 * 4);
        if (iVar6 == 0) break;
        UIControl::set_Visible(iVar6,uVar2,0);
        uVar4 = uVar4 + 1;
      }
    }
  }
LAB_0025737e:
  uVar4 = func_0x00e899f0();
  return uVar4;
}



// bool NetStatisticsUIForSurvival__Sort (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x252e10

uint NetStatisticsUIForSurvival::Sort(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int unaff_r6;
  int iVar9;
  undefined8 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar3 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,param_2);
        return 1;
      }
    }
    else {
      uVar4 = GetTotalCash(iVar3,param_2);
      unaff_d8 = CONCAT44(uVar4,uVar4);
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r6 = (*(code *)*puStack_2c)(iStack_30);
        if (*(int *)(param_1 + 0x34) != 0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          uVar4 = (*(code *)*puStack_2c)(iStack_30,0);
          uVar4 = GetTotalCash(uVar4,uVar4);
          if (*(int *)(param_1 + 0x34) != 0) {
            unaff_d8 = FixedToFP(unaff_d8,0,0,0,0x20);
            uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            fVar11 = (float)unaff_d8;
            if ((float)uVar10 <= fVar11) {
              func_0x00e97d5c(&iStack_30,0x1d);
              (*(code *)*puStack_2c)(iStack_30,0,param_2);
              return 1;
            }
            iVar3 = unaff_r6 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            uVar4 = (*(code *)*puStack_2c)(iStack_30,iVar3);
            uVar4 = GetTotalCash(uVar4,uVar4);
            uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            if (fVar11 <= (float)uVar10) {
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                pcVar8 = (code *)*puStack_2c;
                goto LAB_00256f8c;
              }
            }
            else {
              if (iVar3 < 2) {
                unaff_r6 = 0;
              }
              else {
                iVar7 = 0;
                iVar9 = iVar3;
                do {
                  if (*(int *)(param_1 + 0x34) == 0) goto LAB_00256f9e;
                  unaff_r6 = iVar9 / 2;
                  func_0x00e97d5c(&iStack_30,0x1f);
                  uVar4 = (*(code *)*puStack_2c)(iStack_30,unaff_r6);
                  uVar4 = GetTotalCash(uVar4,uVar4);
                  uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                  if (fVar11 == (float)uVar10) break;
                  if ((float)uVar10 <= fVar11) {
                    iVar3 = unaff_r6;
                  }
                  else {
                    iVar7 = unaff_r6;
                  }
                  iVar9 = iVar7 + iVar3;
                  unaff_r6 = iVar7;
                } while (1 < iVar3 - iVar7);
              }
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                unaff_r6 = unaff_r6 + 1;
                pcVar8 = (code *)*puStack_2c;
LAB_00256f8c:
                (*pcVar8)(iStack_30,unaff_r6,param_2);
                return 1;
              }
            }
          }
        }
      }
    }
  }
LAB_00256f9e:
  uStack_d0 = func_0x00e899f0();
  cVar2 = cRam0141ebb4;
  uStack_34 = 0x256fa3;
  ppiStack_a4 = &piStack_38;
  puStack_9c = (undefined1 *)&puStack_110;
  iStack_a8 = iRam00257308 + 0x256fde;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0025730c | 1) + 0x256ff0;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar2 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar4;
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar4;
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar4;
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar4;
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar4;
    cRam0141ebb4 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (*(int *)((int)uStack_d0 + 0x34) != 0) {
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f8,*(int *)((int)uStack_d0 + 0x34),*(undefined4 *)PTR_DAT_0127d2a8);
    iStack_c8 = 0;
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    puStack_110 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_10c = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_c0 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,*puStack_110);
      if (iVar3 != 1) break;
      iStack_c0 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e8,*puStack_10c);
      if (iVar3 == 0) {
        iStack_c0 = 1;
        iVar3 = func_0x00e899f0();
      }
      iStack_c0 = 2;
      iVar3 = Player::GetMonsterCash(iVar3,0);
      iStack_c8 = iVar3 + iStack_c8;
    }
    param_2 = (undefined4 *)0x0;
    unaff_r6 = -1;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    iStack_c0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar3 == 0) goto LAB_002572ec;
    iStack_c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_c0 = 0xffffffff;
    (*(code *)*puStack_d4)(uStack_d8);
    if (*(int *)((int)uStack_d0 + 0x34) != 0) {
      uVar6 = 0;
      unaff_r6 = 0x10;
      param_2 = &uStack_d8;
      do {
        iStack_c0 = 0xffffffff;
        func_0x00e97d5c(param_2,0x14);
        iStack_c0 = 0xffffffff;
        iVar3 = (*(code *)*puStack_d4)(uStack_d8);
        if (iVar3 <= (int)uVar6) {
LAB_002572be:
          uVar6 = __Unwind_SjLj_Unregister(auStack_c4);
          return uVar6;
        }
        if (*(int *)((int)uStack_d0 + 0x34) == 0) break;
        iStack_c0 = 0xffffffff;
        func_0x00e97d5c(param_2,0x1f);
        iStack_c0 = 0xffffffff;
        iVar3 = (*(code *)*puStack_d4)(uStack_d8,uVar6);
        if (iVar3 == uStack_d0._4_4_) {
          if (uStack_d0._4_4_ != 0) {
            iStack_c0 = 0xffffffff;
            param_2 = (undefined4 *)Player::GetBounsCash(uStack_d0._4_4_,0);
            puVar1 = PTR_DAT_0127ee84;
            iVar3 = *(int *)PTR_DAT_0127ee84;
            uVar4 = extraout_s1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              iStack_c0 = 0xffffffff;
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
              uVar4 = extraout_s1_00;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0xc);
            if (iVar3 != 0) {
              uVar10 = uStack_d0;
              if (*(uint *)(iVar3 + 0xc) <= uVar6) {
                iStack_c0 = 0xffffffff;
                func_0x00e89b48();
                iStack_c0 = 0xffffffff;
                func_0x00e89944();
                uVar4 = extraout_s1_01;
                uVar10 = uStack_d0;
              }
              uStack_d0._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
              uVar12 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
              uVar13 = FixedToFP(CONCAT44(iStack_c8,iStack_c8),0,0,0,0x20);
              iStack_c0 = 0xffffffff;
              uVar13 = FloatVectorMult(uVar13,CONCAT44(uVar4,*(undefined4 *)(iVar3 + unaff_r6)),2,
                                       0x20);
              uVar12 = FloatVectorAdd(uVar12,uVar13,2);
              uVar12 = FPToFixed(uVar12,0,0,3,0x20);
              Player::SetBounsCash(uStack_d0._4_4_,(int)uVar12,0);
              uStack_d0 = uVar10;
              goto LAB_002572be;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        uVar6 = uVar6 + 1;
      } while (*(int *)((int)uStack_d0 + 0x34) != 0);
    }
  }
  iStack_c0 = 0xffffffff;
  func_0x00e899f0();
LAB_002572ec:
  iStack_c0 = unaff_r6;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00237844(param_2);
  iStack_c0 = 0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  uVar4 = uRam002576d4;
  iVar7 = *(int *)(iVar3 * 0x10 + 100);
  if (iVar7 != 0) {
    for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar7 + 0xc); uVar6 = uVar6 + 1) {
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar7 + 0x10 + uVar6 * 4);
      if (iVar9 == 0) goto LAB_0025737e;
      UIControl::set_Visible(iVar9,uVar4,0);
    }
    iVar3 = *(int *)(iVar3 * 0x10 + 0x68);
    if (iVar3 != 0) {
      uVar6 = 0;
      while( true ) {
        uVar5 = *(uint *)(iVar3 + 0xc);
        if ((int)uVar5 <= (int)uVar6) {
          return uVar5;
        }
        if (uVar5 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar3 + 0x10 + uVar6 * 4);
        if (iVar7 == 0) break;
        UIControl::set_Visible(iVar7,uVar4,0);
        uVar6 = uVar6 + 1;
      }
    }
  }
LAB_0025737e:
  uVar6 = func_0x00e899f0();
  return uVar6;
}



// void NetStatisticsUIForSurvival__AddExtraBonus (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x252fa4

void NetStatisticsUIForSurvival::AddExtraBonus(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r6;
  int iVar7;
  undefined4 *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ebb4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  iStack_78 = iRam00257308 + 0x256fde;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0025730c | 1) + 0x256ff0;
  iStack_a0 = param_1;
  iStack_9c = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar3;
    cRam0141ebb4 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (*(int *)(iStack_a0 + 0x34) != 0) {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c8,*(int *)(iStack_a0 + 0x34),*(undefined4 *)PTR_DAT_0127d2a8);
    iStack_98 = 0;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_dc = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_90 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_e0);
      if (iVar4 != 1) break;
      iStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_dc);
      if (iVar4 == 0) {
        iStack_90 = 1;
        iVar4 = func_0x00e899f0();
      }
      iStack_90 = 2;
      iVar4 = Player::GetMonsterCash(iVar4,0);
      iStack_98 = iVar4 + iStack_98;
    }
    unaff_r8 = (undefined4 *)0x0;
    unaff_r6 = -1;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar4 == 0) goto LAB_002572ec;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    if (*(int *)(iStack_a0 + 0x34) != 0) {
      uVar6 = 0;
      unaff_r6 = 0x10;
      unaff_r8 = &uStack_a8;
      do {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14);
        iStack_90 = 0xffffffff;
        iVar4 = (*(code *)*puStack_a4)(uStack_a8);
        if (iVar4 <= (int)uVar6) {
LAB_002572be:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (*(int *)(iStack_a0 + 0x34) == 0) break;
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f);
        iStack_90 = 0xffffffff;
        iVar4 = (*(code *)*puStack_a4)(uStack_a8,uVar6);
        if (iVar4 == iStack_9c) {
          if (iStack_9c != 0) {
            iStack_90 = 0xffffffff;
            unaff_r8 = (undefined4 *)Player::GetBounsCash(iStack_9c,0);
            puVar1 = PTR_DAT_0127ee84;
            iVar4 = *(int *)PTR_DAT_0127ee84;
            uVar3 = extraout_s1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              iStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
              uVar3 = extraout_s1_00;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0xc);
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                iStack_90 = 0xffffffff;
                func_0x00e89b48();
                iStack_90 = 0xffffffff;
                func_0x00e89944();
                uVar3 = extraout_s1_01;
              }
              uVar8 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
              uVar9 = FixedToFP(CONCAT44(iStack_98,iStack_98),0,0,0,0x20);
              iStack_90 = 0xffffffff;
              uVar9 = FloatVectorMult(uVar9,CONCAT44(uVar3,*(undefined4 *)(iVar4 + unaff_r6)),2,0x20
                                     );
              uVar8 = FloatVectorAdd(uVar8,uVar9,2);
              uVar8 = FPToFixed(uVar8,0,0,3,0x20);
              Player::SetBounsCash(iStack_9c,(int)uVar8,0);
              goto LAB_002572be;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        uVar6 = uVar6 + 1;
      } while (*(int *)(iStack_a0 + 0x34) != 0);
    }
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_002572ec:
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  uVar3 = uRam002576d4;
  iVar7 = *(int *)(iVar4 * 0x10 + 100);
  if (iVar7 != 0) {
    for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar7 + 0xc); uVar6 = uVar6 + 1) {
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar7 + 0x10 + uVar6 * 4);
      if (iVar5 == 0) goto LAB_0025737e;
      UIControl::set_Visible(iVar5,uVar3,0);
    }
    iVar4 = *(int *)(iVar4 * 0x10 + 0x68);
    if (iVar4 != 0) {
      uVar6 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar6) {
          return;
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar4 + 0x10 + uVar6 * 4);
        if (iVar7 == 0) break;
        UIControl::set_Visible(iVar7,uVar3,0);
        uVar6 = uVar6 + 1;
      }
    }
  }
LAB_0025737e:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForSurvival__SetMonsterCashVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253310

void NetStatisticsUIForSurvival::SetMonsterCashVisible(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_0025737e;
      UIControl::set_Visible(iVar1,param_2,0);
    }
    iVar3 = *(int *)(param_1 + 0x68);
    if (iVar3 != 0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
        if (iVar1 == 0) break;
        UIControl::set_Visible(iVar1,param_2,0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_0025737e:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForSurvival__SetPickupCashVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253388

void NetStatisticsUIForSurvival::SetPickupCashVisible(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x6c);
  if (iVar3 != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_002573f6;
      UIControl::set_Visible(iVar1,param_2,0);
    }
    iVar3 = *(int *)(param_1 + 0x70);
    if (iVar3 != 0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
        if (iVar1 == 0) break;
        UIControl::set_Visible(iVar1,param_2,0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_002573f6:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForSurvival__SetPickupEnergyVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253400

void NetStatisticsUIForSurvival::SetPickupEnergyVisible(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x74);
  if (iVar3 != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_0025746e;
      UIControl::set_Visible(iVar1,param_2,0);
    }
    iVar3 = *(int *)(param_1 + 0x78);
    if (iVar3 != 0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
        if (iVar1 == 0) break;
        UIControl::set_Visible(iVar1,param_2,0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_0025746e:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForSurvival__SetBonusVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253478

void NetStatisticsUIForSurvival::SetBonusVisible(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x7c);
  if (iVar3 != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_002574e6;
      UIControl::set_Visible(iVar1,param_2,0);
    }
    iVar3 = *(int *)(param_1 + 0x80);
    if (iVar3 != 0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
        if (iVar1 == 0) break;
        UIControl::set_Visible(iVar1,param_2,0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_002574e6:
  func_0x00e899f0();
  return;
}



// bool NetStatisticsUIForSurvival__Update (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x2534f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForSurvival::Update(int param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  uint uVar13;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar14;
  char *pcVar15;
  undefined *unaff_r5;
  int iVar16;
  undefined4 uVar17;
  uint unaff_r8;
  undefined *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar20;
  undefined8 unaff_d8;
  double dVar21;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  int iStack_198;
  int *****pppppiStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined8 *puStack_17c;
  int iStack_178;
  int iStack_174;
  uint uStack_170;
  int iStack_16c;
  int iStack_168;
  int ****ppppiStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined8 *puStack_148;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  int iStack_114;
  undefined *puStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int iStack_f0;
  int **ppiStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  uint uStack_dc;
  int iStack_d8;
  char *pcStack_d4;
  undefined *puStack_d0;
  int iStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  uint uStack_b8;
  undefined *puStack_b4;
  undefined4 *puStack_b0;
  char *pcStack_ac;
  undefined *puStack_a8;
  int iStack_a4;
  int aiStack_a0 [2];
  undefined *puStack_98;
  char *pcStack_94;
  undefined *puStack_90;
  char *pcStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  char *pcStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar14 = &cRam0141eba8;
  if (cRam0141eba8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141eba8 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  cVar3 = *(char *)(param_1 + 0x2c);
  if (cVar3 == '\x02') {
    bVar4 = *(byte *)(param_1 + 0xb9);
    if (bVar4 == 3) {
      iVar7 = UpdateCash(param_1);
      if (iVar7 == 1) {
        *(undefined1 *)(param_1 + 0xb9) = 4;
        *(undefined1 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xb4) = 0;
        if (*(int *)(param_1 + 0x28) == 0) goto LAB_0025793e;
        UIControl::set_Enable(*(int *)(param_1 + 0x28),1,0);
      }
LAB_00257764:
      bVar4 = *(byte *)(param_1 + 0xb9);
    }
    else {
      if (bVar4 == 2) {
        iVar7 = UpdateCash(param_1);
        if (iVar7 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r8 = 0;
          System.DateTime::get_Now(&uStack_60,0,0);
          pcStack_94 = *(char **)(param_1 + 0xbc);
          puStack_90 = *(undefined **)(param_1 + 0xc0);
          pcVar14 = *(char **)(param_1 + 0xc4);
          puStack_98 = puStack_58;
          uStack_88 = 0;
          pcStack_8c = pcVar14;
          System.DateTime::op_Subtraction(&uStack_68,0,uStack_60,uStack_5c);
          uStack_3c = uStack_64;
          uStack_40 = uStack_68;
          dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_40,0);
          unaff_r5 = puStack_58;
          if (1.5 < dVar21) {
            uVar5 = 3;
LAB_0025775a:
            unaff_r8 = 0;
            *(undefined1 *)(param_1 + 0xb9) = uVar5;
            CalcCash(param_1);
          }
        }
        goto LAB_00257764;
      }
      if (bVar4 == 1) {
        UpdateExp(param_1);
        iVar7 = UpdateCash(param_1);
        if (iVar7 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r8 = 0;
          System.DateTime::get_Now(&uStack_4c,0,0);
          pcStack_94 = *(char **)(param_1 + 0xbc);
          puStack_90 = *(undefined **)(param_1 + 0xc0);
          pcVar14 = *(char **)(param_1 + 0xc4);
          puStack_98 = puStack_44;
          uStack_88 = 0;
          pcStack_8c = pcVar14;
          System.DateTime::op_Subtraction(&uStack_54,0,uStack_4c,uStack_48);
          uStack_34 = uStack_50;
          uStack_38 = uStack_54;
          dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_38,0);
          unaff_r5 = puStack_44;
          if (1.5 < dVar21) {
            uVar5 = 2;
            goto LAB_0025775a;
          }
        }
        goto LAB_00257764;
      }
    }
    if (3 < bVar4) goto LAB_00257852;
    pcVar14 = *(char **)(param_1 + 0x90);
    if (pcVar14 != (char *)0x0) {
      if (*(uint *)(pcVar14 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(pcVar14 + 0x30) != 0) {
        fVar12 = (float)UIMarquee::GetVelocity(*(int *)(pcVar14 + 0x30),0);
        if (fVar12 == 0.0) goto LAB_00257852;
        pcVar14 = *(char **)(param_1 + 0x90);
        if (pcVar14 != (char *)0x0) {
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 200));
          if (*(uint *)(pcVar14 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(pcVar14 + 0x30) != 0) {
            uVar6 = UIMarquee::GetVelocity(*(int *)(pcVar14 + 0x30),0);
            unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44(uVar6,uVar6) & 0x7fffffff7fffffff,2);
            *(float *)(param_1 + 200) = (float)unaff_d8;
            pcVar14 = *(char **)(param_1 + 0x90);
            if (pcVar14 != (char *)0x0) {
              if (*(uint *)(pcVar14 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(pcVar14 + 0x30) != 0) {
                if (*(float *)(*(int *)(pcVar14 + 0x30) + 0x48) < (float)unaff_d8) {
                  pcVar14 = (char *)AudioManager::GetInstance(0,0);
                  unaff_r5 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (pcVar14 == (char *)0x0) goto LAB_0025793e;
                  iVar7 = *(int *)unaff_r5;
                  unaff_r5 = (undefined *)0x0;
                  AudioManager::PlaySound(pcVar14,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x24),0);
                  *(undefined4 *)(param_1 + 200) = 0;
                }
LAB_00257852:
                if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iStack_80 = iPhoneInputMgr::MockTouches(0,0);
                if (iStack_80 != 0) {
                  unaff_r11 = (undefined4 *)(iStack_80 + 0x2c);
                  unaff_r8 = 0;
                  while( true ) {
                    uVar10 = *(uint *)(iStack_80 + 0xc);
                    if ((int)uVar10 <= (int)unaff_r8) break;
                    if (uVar10 <= unaff_r8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(int *)(param_1 + 8) == 0) goto LAB_0025793e;
                    uStack_6c = unaff_r11[-7];
                    uStack_70 = unaff_r11[-6];
                    uStack_74 = unaff_r11[-5];
                    pcStack_78 = (char *)unaff_r11[-1];
                    uStack_7c = *unaff_r11;
                    unaff_r10 = (undefined *)unaff_r11[-4];
                    pcVar14 = (char *)unaff_r11[-3];
                    unaff_r5 = (undefined *)unaff_r11[-2];
                    iVar7 = UnityEngine.Object::op_Inequality
                                      (0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),0,0);
                    if (iVar7 == 1) {
                      iVar9 = *(int *)(param_1 + 8);
                      iVar7 = 0;
                      if (iVar9 != 0) {
                        iVar7 = *(int *)(iVar9 + 0x24);
                      }
                      if (iVar9 == 0 || iVar7 == 0) goto LAB_0025793e;
                      pcStack_8c = pcStack_78;
                      uStack_88 = uStack_7c;
                      uStack_84 = 0;
                      puStack_98 = unaff_r10;
                      pcStack_94 = pcVar14;
                      puStack_90 = unaff_r5;
                      UIManager::HandleInput(iVar7,uStack_6c,uStack_70,uStack_74);
                    }
                    unaff_r11 = unaff_r11 + 8;
                    unaff_r8 = unaff_r8 + 1;
                  }
                  param_1 = *(int *)(param_1 + 0x94);
                  if (param_1 != 0) {
                    uVar10 = *(uint *)(param_1 + 0x4c);
                  }
                  if (param_1 != 0 && uVar10 != 0) {
                    puStack_98 = *(undefined **)(param_1 + 0x6c);
                    pcStack_94 = (char *)0x0;
                    FrUIText::set_Rect(uVar10,*(undefined4 *)(param_1 + 0x60),
                                       *(undefined4 *)(param_1 + 100),
                                       *(undefined4 *)(param_1 + 0x68));
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar3 == '\x01') {
      func_0x00e97d5c(&uStack_30,0xf,param_1);
      (*(code *)*uStack_2c)(uStack_30);
      *(undefined1 *)(param_1 + 0xb9) = 1;
      CalcExp(param_1);
      CalcCash(param_1);
      *(undefined1 *)(param_1 + 0x2c) = 2;
      return 0;
    }
    if (cVar3 != '\0') {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
      pcVar14 = (char *)0x0;
      uVar6 = GameWorld::GetPlayer(iVar7,0);
      *(undefined4 *)(param_1 + 0xc) = uVar6;
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        uVar6 = GameApp::GetUserState(iVar7,0);
        *(undefined4 *)(param_1 + 0x10) = uVar6;
        *(undefined4 *)(param_1 + 0xac) = 0;
        *(undefined4 *)(param_1 + 0xb0) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 1;
        return 0;
      }
    }
  }
LAB_0025793e:
  iVar7 = func_0x00e899f0();
  aiStack_a0[1] = 0x257943;
  pcVar15 = &cRam0141ebb0;
  uStack_b8 = unaff_r8;
  puStack_b4 = unaff_r10;
  puStack_b0 = unaff_r11;
  pcStack_ac = pcVar14;
  puStack_a8 = unaff_r5;
  iStack_a4 = param_1;
  aiStack_a0[0] = (int)register0x00000054 + -8;
  if (cRam0141ebb0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebb0 = '\x01';
  }
  iVar8 = Res2DManager::GetInstance(0,0);
  iVar9 = 0;
  if (iVar8 != 0) {
    iVar9 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + 0x10) != 0) {
      unaff_r5 = (undefined *)UserState::GetRankList(*(int *)(iVar7 + 0x10),0);
      if ((*(int *)(iVar7 + 0x10) != 0) &&
         (param_1 = UserState::GetExp(*(int *)(iVar7 + 0x10),0), unaff_r5 != (undefined *)0x0)) {
        func_0x00e97d5c(&uStack_c0,0x14,unaff_r5);
        pcVar15 = (char *)(*(code *)*puStack_bc)(uStack_c0);
        func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
        iVar9 = (*(code *)*puStack_bc)(uStack_c0,pcVar15 + -1);
        if (iVar9 != 0) {
          if ((int)*(uint *)(iVar9 + 0xc) <= param_1) {
            return *(uint *)(iVar9 + 0xc);
          }
          if (*(int *)(iVar7 + 0x10) != 0) {
            unaff_r10 = (undefined *)UserState::GetExp(*(int *)(iVar7 + 0x10),0);
            pcVar15 = *(char **)(iVar7 + 0xa8);
            func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
            iVar9 = (*(code *)*puStack_bc)(uStack_c0,pcVar15);
            if (iVar9 != 0) {
              unaff_r11 = *(undefined4 **)(iVar9 + 0xc);
              pcVar15 = *(char **)(iVar7 + 0xa8);
              func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
              iVar9 = (*(code *)*puStack_bc)(uStack_c0,pcVar15 + 1);
              if (iVar9 != 0) {
                param_1 = *(int *)(iVar9 + 0xc);
                pcVar15 = *(char **)(iVar7 + 0xa8);
                func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
                iVar9 = (*(code *)*puStack_bc)(uStack_c0,pcVar15);
                if (iVar9 != 0) {
                  iVar9 = *(int *)(iVar9 + 0xc);
                  iVar7 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    iVar7 = func_0x00e97f1c();
                  }
                  uVar6 = UIConstant::FormatNum(iVar7,param_1 - iVar9);
                  uVar10 = UIConstant::FormatNum(uVar6,(int)unaff_r10 - (int)unaff_r11);
                  return uVar10;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_c4 = 0x257a9b;
  iStack_d8 = iVar7;
  pcStack_d4 = pcVar15;
  puStack_d0 = unaff_r5;
  iStack_cc = param_1;
  piStack_c8 = aiStack_a0;
  if (cRam0141ebac == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ebac = '\x01';
  }
  cVar3 = *(char *)(iVar9 + 0xb9);
  if (cVar3 == '\x03') {
    *(undefined4 *)(iVar9 + 0xac) = *(undefined4 *)(iVar9 + 0xb0);
    if (*(int *)(iVar9 + 0xc) != 0) {
      iVar7 = Player::GetMonsterCash(*(int *)(iVar9 + 0xc),0);
      if (*(int *)(iVar9 + 0xc) != 0) {
        param_1 = Player::GetBounsCash(*(int *)(iVar9 + 0xc),0);
        if (*(int *)(iVar9 + 0xc) != 0) {
          iVar8 = Player::GetPickupCash(*(int *)(iVar9 + 0xc),0);
          *(int *)(iVar9 + 0xb0) = iVar8 + param_1 + iVar7;
          *(undefined1 *)(iVar9 + 0xb8) = 1;
          iVar8 = System.Int32::ToString((undefined4 *)(iVar9 + 0xb0),0);
          if (iVar8 != 0) {
            uVar6 = System.String::get_Length(iVar8,0);
            *(undefined4 *)(iVar9 + 0xb4) = uVar6;
            PlayMarquee(iVar9);
            SetBonusVisible(iVar9,1);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (cVar3 == '\x02') {
    *(undefined4 *)(iVar9 + 0xac) = *(undefined4 *)(iVar9 + 0xb0);
    SetPickupEnergyVisible(iVar9,1);
    if (*(int *)(iVar9 + 0xc) != 0) {
      param_1 = Player::GetMonsterCash(*(int *)(iVar9 + 0xc),0);
      if (*(int *)(iVar9 + 0xc) != 0) {
        iVar8 = Player::GetPickupCash(*(int *)(iVar9 + 0xc),0);
        *(int *)(iVar9 + 0xb0) = iVar8 + param_1;
        *(undefined1 *)(iVar9 + 0xb8) = 1;
        iVar8 = System.Int32::ToString((undefined4 *)(iVar9 + 0xb0),0);
        if (iVar8 != 0) {
          uVar6 = System.String::get_Length(iVar8,0);
          *(undefined4 *)(iVar9 + 0xb4) = uVar6;
          PlayMarquee(iVar9);
          SetPickupCashVisible(iVar9,1);
          goto LAB_00257c00;
        }
      }
    }
  }
  else {
    if (cVar3 != '\x01') {
LAB_00257c00:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_e4,0,0);
      *(uint *)(iVar9 + 0xc4) = uStack_dc;
      *(undefined8 *)(iVar9 + 0xbc) = uStack_e4;
      return uStack_dc;
    }
    *(undefined4 *)(iVar9 + 0xac) = *(undefined4 *)(iVar9 + 0xb0);
    if (*(int *)(iVar9 + 0xc) != 0) {
      param_1 = Player::GetMonsterCash(*(int *)(iVar9 + 0xc),0);
      if (*(int *)(iVar9 + 0xc) != 0) {
        iVar8 = Player::GetBossCash(*(int *)(iVar9 + 0xc),0);
        *(int *)(iVar9 + 0xb0) = iVar8 + param_1;
        *(undefined1 *)(iVar9 + 0xb8) = 1;
        iVar8 = System.Int32::ToString((undefined4 *)(iVar9 + 0xb0),0);
        if (iVar8 != 0) {
          uVar6 = System.String::get_Length(iVar8,0);
          *(undefined4 *)(iVar9 + 0xb4) = uVar6;
          PlayMarquee(iVar9);
          SetMonsterCashVisible(iVar9,1);
          goto LAB_00257c00;
        }
      }
    }
  }
  iVar16 = iVar9 + 0xb0;
  iVar8 = func_0x00e899f0();
  uStack_e8 = 0x257c47;
  iStack_f4 = iVar9;
  iStack_f0 = iVar16;
  ppiStack_ec = &piStack_c8;
  if (*(int *)(iVar8 + 0x10) != 0) {
    UserState::SetExp(*(int *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0xa0),0);
    iVar16 = *(int *)(iVar8 + 0x10);
    if (iVar16 != 0) {
      uVar6 = UserState::GetExp(iVar16,0);
      iVar9 = UserState::GetRank(iVar16,uVar6,0);
      if (iVar9 != 0) {
        if ((uint)*(byte *)(iVar9 + 0x10) == *(uint *)(iVar8 + 0xa8)) {
          return 1;
        }
        iVar16 = *(int *)(iVar8 + 0x10);
        if (iVar16 != 0) {
          uVar6 = UserState::GetExp(iVar16,0);
          iVar9 = UserState::GetRank(iVar16,uVar6,0);
          if (iVar9 != 0) {
            *(uint *)(iVar8 + 0xa8) = (uint)*(byte *)(iVar9 + 0x10);
            uVar5 = IsUnlockEquip(iVar8);
            *(undefined1 *)(iVar8 + 0x9c) = uVar5;
            return 1;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_f8 = 0x257caf;
  uStack_11c = unaff_d8;
  iStack_114 = iVar7;
  puStack_110 = unaff_r10;
  puStack_10c = unaff_r11;
  iStack_108 = iVar8;
  iStack_104 = iVar16;
  iStack_100 = param_1;
  pppiStack_fc = &ppiStack_ec;
  if (cRam0141ebbc == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141ebbc = '\x01';
  }
  uStack_120 = 0;
  uStack_124 = 0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_130,0,0);
  puVar1 = (undefined8 *)(iVar9 + 0xbc);
  uStack_158 = *(undefined4 *)puVar1;
  uStack_154 = *(undefined4 *)(iVar9 + 0xc0);
  iVar7 = *(int *)(iVar9 + 0xc4);
  uStack_15c = uStack_128;
  uStack_14c = 0;
  iStack_150 = iVar7;
  System.DateTime::op_Subtraction(&uStack_138,0,uStack_130,uStack_12c);
  uStack_120 = uStack_134;
  uStack_124 = uStack_138;
  iVar8 = *(int *)(iVar9 + 0xb4);
  if (iVar8 < 1) {
    return 1;
  }
  if (*(char *)(iVar9 + 0xb9) == '\x01') {
    dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_124,0);
    if (dVar21 < 1.0) {
      return 0;
    }
    iVar8 = *(int *)(iVar9 + 0xb4);
  }
  uVar10 = 9 - iVar8;
  if (*(char *)(iVar9 + 0xb8) != '\0') {
    uVar18 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar18);
    uVar18 = CONCAT44(uVar6,uVar6);
    uVar19 = FPToFixed(uVar18,0,0,3,0x20);
    piVar2 = (int *)(iVar9 + 0x90);
    iVar8 = *piVar2;
    iVar16 = (int)uVar19;
    uVar6 = ___modsi3(*(undefined4 *)(iVar9 + 0xb0),iVar16);
    puStack_148 = (undefined8 *)___divsi3(uVar6,iVar16 / 10);
    iVar7 = iVar9;
    if (iVar8 == 0) goto LAB_00258094;
    if (*(uint *)(iVar8 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar8 + uVar10 * 4 + 0x10);
    if (iVar11 == 0) goto LAB_00258094;
    uVar6 = UIMarquee::GetVelocity(iVar11,0);
    uVar19 = CONCAT44(extraout_s1,uVar6);
    iVar11 = *piVar2;
    iVar16 = 0;
    iVar8 = iVar9;
    if (iVar11 == 0) goto LAB_00258094;
    if (*(uint *)(iVar11 + 0xc) <= uVar10) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar19 = CONCAT44(extraout_s1_00,uVar6);
    }
    iVar8 = *(int *)(iVar11 + uVar10 * 4 + 0x10);
    if (iVar8 != 0) {
      uVar18 = CONCAT44(puStack_148,puStack_148);
      uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(iVar8 + 0x48));
    }
    uVar18 = FixedToFP(uVar18,0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar18,uVar19,2,0x20);
    iVar16 = *piVar2;
    iVar8 = iVar9;
    if (iVar16 == 0) goto LAB_00258094;
    if (*(uint *)(iVar16 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar16 + uVar10 * 4 + 0x10);
    if (iVar11 == 0) goto LAB_00258094;
    uVar20 = FPToFixed(uVar18,0,0,3,0x20);
    fVar12 = (float)UIMarquee::GetMarqueePos(iVar11,0);
    iVar16 = *piVar2;
    if (iVar16 == 0) goto LAB_00258094;
    uVar18 = FixedToFP((uVar20 << 0x20) + (uVar20 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar18 <= fVar12) {
      if (*(uint *)(iVar16 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar16 + uVar10 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00258094;
      uVar6 = UIMarquee::GetMarqueePos(iVar11,0);
      uVar18 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar18,2,0x20);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar16 + uVar10 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00258094;
      iVar16 = UIMarquee::GetMarqueeMaxPos(iVar11,0);
      iVar8 = *piVar2;
      if (iVar8 == 0) goto LAB_00258094;
      if (*(uint *)(iVar8 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar8 + uVar10 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00258094;
      uVar18 = FloatVectorSub(CONCAT44(iVar16,iVar16),uVar18,2,0x20);
      uVar6 = UIMarquee::GetMarqueePos(iVar11,0);
      uVar18 = FloatVectorAdd(uVar18,CONCAT44(uVar6,uVar6),2);
    }
    uVar18 = FPToFixed(uVar18,0,0,3,0x20);
    iVar16 = *piVar2;
    iVar8 = iVar9;
    if (iVar16 == 0) goto LAB_00258094;
    if ((int)uVar18 == 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar16 + uVar10 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00258094;
      UIMarquee::SetSelection(iVar11,puStack_148,0);
      iVar16 = *piVar2;
      if (iVar16 == 0) goto LAB_00258094;
      if (*(uint *)(iVar16 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar16 + uVar10 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00258094;
      UIMarquee::Stop(iVar11,0);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar16 + uVar10 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00258094;
      uVar18 = FixedToFP(uVar18,0,0,0,0x20);
      uStack_15c = 0;
      UIMarquee::Play(iVar11,-((float)uVar18 / 10.0),0x41200000,puStack_148);
    }
    *(undefined1 *)(iVar9 + 0xb8) = 0;
  }
  iVar16 = *(int *)(iVar9 + 0x90);
  iVar8 = iVar9;
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar16 + uVar10 * 4 + 0x10);
    puStack_148 = puVar1;
    if (iVar11 != 0) {
      iVar7 = UIMarquee::GetSelection(iVar11,0);
      uVar17 = *(undefined4 *)(iVar9 + 0xb0);
      iVar16 = *(int *)(iVar9 + 0xb4);
      uVar18 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)uVar18);
      uVar18 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar17,(int)uVar18);
      iVar8 = ___divsi3(uVar6,(int)uVar18 / 10);
      if (iVar7 != iVar8) {
        return 0;
      }
      *(int *)(iVar9 + 0xb4) = iVar16 + -1;
      *(undefined1 *)(iVar9 + 0xb8) = 1;
      if (0 < iVar16 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar9 + 0xac) = uVar17;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_144,0,0);
      *(undefined4 *)(puStack_148 + 1) = uStack_13c;
      *puStack_148 = uStack_144;
      return 1;
    }
  }
LAB_00258094:
  iVar11 = func_0x00e899f0();
  uStack_160 = 0x258099;
  puStack_17c = puVar1;
  iStack_178 = iVar9 + 0x90;
  iStack_174 = iVar7;
  uStack_170 = uVar10;
  iStack_16c = iVar16;
  iStack_168 = iVar8;
  ppppiStack_164 = &pppiStack_fc;
  if (cRam0141ebb8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar6;
    cRam0141ebb8 = '\x01';
  }
  iVar7 = *(int *)(iVar11 + 0xb4);
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar8 = *(int *)(iVar9 + 0x1c);
  }
  iVar16 = iVar11;
  if (iVar9 == 0 || iVar8 == 0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar8 = func_0x00e899f0();
    uStack_190 = 0x2582eb;
    iVar9 = 0;
    iStack_19c = iVar16;
    iStack_198 = iVar7;
    pppppiStack_194 = &ppppiStack_164;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar7 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar9 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar9 = iVar8,
         iVar7 != 0)) {
        func_0x00e97d5c(&uStack_1a4,0x14,iVar7);
        iVar9 = (*(code *)*puStack_1a0)(uStack_1a4);
        if (0 < iVar9) {
          return 1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(&uStack_1a4,0x14,iVar8);
          iVar7 = (*(code *)*puStack_1a0)(uStack_1a4);
          return (uint)(0 < iVar7);
        }
      }
    }
    func_0x00e899f0(iVar9);
    uVar18 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar18);
    uVar18 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar10 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar6,(int)uVar18 / 10);
    return uVar10;
  }
  if (*(uint *)(iVar8 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar6 = *(undefined4 *)(iVar8 + 0x4c);
  iVar16 = 9 - iVar7;
  uVar10 = 0;
  piStack_188 = (int *)PTR_DAT_0127ee84;
  do {
    uVar13 = (uint)*(byte *)(iVar11 + 0xb9);
    if (uVar13 == 1) {
      if (iVar16 <= (int)uVar10) {
        iVar9 = *(int *)(iVar11 + 0x90);
        if (iVar9 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar9 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *piStack_188;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piStack_188;
        }
        iVar8 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
        iVar7 = iVar11;
        if (iVar8 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)(iVar9 + uVar10 * 4 + 0x10);
        if (iVar9 == 0) goto LAB_002582e2;
        iVar7 = -(uint)*(byte *)(iVar8 + uVar10 + 0x10);
        uVar18 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uStack_18c = 0;
        UIMarquee::Play(iVar9,(int)uVar18,*(uint *)(*(int *)(*piStack_188 + 0x50) + 8) ^ 0x80000000,
                        0xffffffff);
        iVar7 = *(int *)(iVar11 + 0x90);
        if (iVar7 == 0) goto LAB_002582e2;
        iVar9 = extraout_r2_01;
        if (*(uint *)(iVar7 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = extraout_r2_02;
        }
        iVar8 = *(int *)(iVar7 + uVar10 * 4 + 0x10);
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0x3c);
        }
        if (iVar8 == 0 || iVar9 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_184,0x1f);
        iVar9 = (*(code *)*puStack_180)(uStack_184,0);
        if (iVar9 == 0) goto LAB_002582e2;
        iVar9 = *(int *)(iVar9 + 0x3c);
        if (iVar9 == 0) goto LAB_002582e6;
LAB_002582c0:
        uStack_18c = 0;
        uVar13 = UIImage::SetTexture(iVar9,uVar6,1,10);
      }
    }
    else if (iVar16 < (int)uVar10) {
      iVar9 = *(int *)(iVar11 + 0x90);
      if (iVar9 != 0) {
        if (*(uint *)(iVar9 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *piStack_188;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piStack_188;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar9 + uVar10 * 4 + 0x10);
          if (iVar9 != 0) {
            iVar7 = -(uint)*(byte *)(iVar7 + uVar10 + 0x10);
            uVar18 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            uStack_18c = 0;
            UIMarquee::Play(iVar9,(int)uVar18,
                            *(uint *)(*(int *)(*piStack_188 + 0x50) + 8) ^ 0x80000000,0xffffffff);
            iVar7 = *(int *)(iVar11 + 0x90);
            if (iVar7 != 0) {
              iVar9 = extraout_r2;
              if (*(uint *)(iVar7 + 0xc) <= uVar10) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar9 = extraout_r2_00;
              }
              iVar8 = *(int *)(iVar7 + uVar10 * 4 + 0x10);
              if (iVar8 != 0) {
                iVar9 = *(int *)(iVar8 + 0x3c);
              }
              if (iVar8 != 0 && iVar9 != 0) {
                func_0x00e97d5c(&uStack_184,0x1f);
                iVar8 = (*(code *)*puStack_180)(uStack_184,0);
                iVar9 = 0;
                if (iVar8 != 0) {
                  iVar9 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar9 != 0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar10 = uVar10 + 1;
    if (8 < (int)uVar10) {
      return uVar13;
    }
  } while( true );
}



// void NetStatisticsUIForSurvival__CalcExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253944

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForSurvival::CalcExp(int param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  uint uVar11;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar12;
  int unaff_r5;
  int iVar13;
  int unaff_r6;
  undefined4 uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar18;
  double dVar19;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  int iStack_100;
  int *****pppppiStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined8 *puStack_e4;
  int iStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int ****ppppiStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined8 *puStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int ***pppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  uint uStack_44;
  int iStack_40;
  char *pcStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  pcVar12 = &cRam0141ebb0;
  if (cRam0141ebb0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ebb0 = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      unaff_r5 = UserState::GetRankList(*(int *)(param_1 + 0x10),0);
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (unaff_r6 = UserState::GetExp(*(int *)(param_1 + 0x10),0), unaff_r5 != 0)) {
        func_0x00e97d5c(&iStack_28,0x14,unaff_r5);
        pcVar12 = (char *)(*(code *)*puStack_24)(iStack_28);
        func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
        iVar7 = (*(code *)*puStack_24)(iStack_28,pcVar12 + -1);
        if (iVar7 != 0) {
          if ((int)*(uint *)(iVar7 + 0xc) <= unaff_r6) {
            return *(uint *)(iVar7 + 0xc);
          }
          if (*(int *)(param_1 + 0x10) != 0) {
            iVar7 = UserState::GetExp(*(int *)(param_1 + 0x10),0);
            pcVar12 = *(char **)(param_1 + 0xa8);
            func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
            iVar6 = (*(code *)*puStack_24)(iStack_28,pcVar12);
            if (iVar6 != 0) {
              iVar15 = *(int *)(iVar6 + 0xc);
              pcVar12 = *(char **)(param_1 + 0xa8);
              func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
              iVar6 = (*(code *)*puStack_24)(iStack_28,pcVar12 + 1);
              if (iVar6 != 0) {
                unaff_r6 = *(int *)(iVar6 + 0xc);
                pcVar12 = *(char **)(param_1 + 0xa8);
                func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
                iVar6 = (*(code *)*puStack_24)(iStack_28,pcVar12);
                if (iVar6 != 0) {
                  iVar13 = *(int *)(iVar6 + 0xc);
                  iVar6 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    iVar6 = func_0x00e97f1c();
                  }
                  uVar5 = UIConstant::FormatNum(iVar6,unaff_r6 - iVar13);
                  uVar8 = UIConstant::FormatNum(uVar5,iVar7 - iVar15);
                  return uVar8;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_2c = 0x257a9b;
  iStack_40 = param_1;
  pcStack_3c = pcVar12;
  iStack_38 = unaff_r5;
  iStack_34 = unaff_r6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebac == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141ebac = '\x01';
  }
  cVar3 = *(char *)(iVar7 + 0xb9);
  if (cVar3 == '\x03') {
    *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(iVar7 + 0xb0);
    if (*(int *)(iVar7 + 0xc) != 0) {
      iVar6 = Player::GetMonsterCash(*(int *)(iVar7 + 0xc),0);
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar15 = Player::GetBounsCash(*(int *)(iVar7 + 0xc),0);
        if (*(int *)(iVar7 + 0xc) != 0) {
          iVar13 = Player::GetPickupCash(*(int *)(iVar7 + 0xc),0);
          *(int *)(iVar7 + 0xb0) = iVar13 + iVar15 + iVar6;
          *(undefined1 *)(iVar7 + 0xb8) = 1;
          iVar6 = System.Int32::ToString((undefined4 *)(iVar7 + 0xb0),0);
          if (iVar6 != 0) {
            uVar5 = System.String::get_Length(iVar6,0);
            *(undefined4 *)(iVar7 + 0xb4) = uVar5;
            PlayMarquee(iVar7);
            SetBonusVisible(iVar7,1);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (cVar3 == '\x02') {
    *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(iVar7 + 0xb0);
    SetPickupEnergyVisible(iVar7,1);
    if (*(int *)(iVar7 + 0xc) != 0) {
      iVar6 = Player::GetMonsterCash(*(int *)(iVar7 + 0xc),0);
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar15 = Player::GetPickupCash(*(int *)(iVar7 + 0xc),0);
        *(int *)(iVar7 + 0xb0) = iVar15 + iVar6;
        *(undefined1 *)(iVar7 + 0xb8) = 1;
        iVar6 = System.Int32::ToString((undefined4 *)(iVar7 + 0xb0),0);
        if (iVar6 != 0) {
          uVar5 = System.String::get_Length(iVar6,0);
          *(undefined4 *)(iVar7 + 0xb4) = uVar5;
          PlayMarquee(iVar7);
          SetPickupCashVisible(iVar7,1);
          goto LAB_00257c00;
        }
      }
    }
  }
  else {
    if (cVar3 != '\x01') {
LAB_00257c00:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_4c,0,0);
      *(uint *)(iVar7 + 0xc4) = uStack_44;
      *(undefined8 *)(iVar7 + 0xbc) = uStack_4c;
      return uStack_44;
    }
    *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(iVar7 + 0xb0);
    if (*(int *)(iVar7 + 0xc) != 0) {
      iVar6 = Player::GetMonsterCash(*(int *)(iVar7 + 0xc),0);
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar15 = Player::GetBossCash(*(int *)(iVar7 + 0xc),0);
        *(int *)(iVar7 + 0xb0) = iVar15 + iVar6;
        *(undefined1 *)(iVar7 + 0xb8) = 1;
        iVar6 = System.Int32::ToString((undefined4 *)(iVar7 + 0xb0),0);
        if (iVar6 != 0) {
          uVar5 = System.String::get_Length(iVar6,0);
          *(undefined4 *)(iVar7 + 0xb4) = uVar5;
          PlayMarquee(iVar7);
          SetMonsterCashVisible(iVar7,1);
          goto LAB_00257c00;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_50 = 0x257c47;
  iStack_5c = iVar7;
  iStack_58 = iVar7 + 0xb0;
  ppiStack_54 = &piStack_30;
  if (*(int *)(iVar6 + 0x10) != 0) {
    UserState::SetExp(*(int *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0xa0),0);
    iVar7 = *(int *)(iVar6 + 0x10);
    if (iVar7 != 0) {
      uVar5 = UserState::GetExp(iVar7,0);
      iVar7 = UserState::GetRank(iVar7,uVar5,0);
      if (iVar7 != 0) {
        if ((uint)*(byte *)(iVar7 + 0x10) == *(uint *)(iVar6 + 0xa8)) {
          return 1;
        }
        iVar7 = *(int *)(iVar6 + 0x10);
        if (iVar7 != 0) {
          uVar5 = UserState::GetExp(iVar7,0);
          iVar7 = UserState::GetRank(iVar7,uVar5,0);
          if (iVar7 != 0) {
            *(uint *)(iVar6 + 0xa8) = (uint)*(byte *)(iVar7 + 0x10);
            uVar4 = IsUnlockEquip(iVar6);
            *(undefined1 *)(iVar6 + 0x9c) = uVar4;
            return 1;
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_60 = 0x257caf;
  pppiStack_64 = &ppiStack_54;
  if (cRam0141ebbc == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141ebbc = '\x01';
  }
  uStack_88 = 0;
  uStack_8c = 0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_98,0,0);
  puVar1 = (undefined8 *)(iVar7 + 0xbc);
  uStack_c0 = *(undefined4 *)puVar1;
  uStack_bc = *(undefined4 *)(iVar7 + 0xc0);
  iVar6 = *(int *)(iVar7 + 0xc4);
  uStack_c4 = uStack_90;
  uStack_b4 = 0;
  iStack_b8 = iVar6;
  System.DateTime::op_Subtraction(&uStack_a0,0,uStack_98,uStack_94);
  uStack_88 = uStack_9c;
  uStack_8c = uStack_a0;
  iVar15 = *(int *)(iVar7 + 0xb4);
  if (iVar15 < 1) {
    return 1;
  }
  if (*(char *)(iVar7 + 0xb9) == '\x01') {
    dVar19 = (double)System.TimeSpan::get_TotalSeconds(&uStack_8c,0);
    if (dVar19 < 1.0) {
      return 0;
    }
    iVar15 = *(int *)(iVar7 + 0xb4);
  }
  uVar8 = 9 - iVar15;
  if (*(char *)(iVar7 + 0xb8) != '\0') {
    uVar16 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar16);
    uVar16 = CONCAT44(uVar5,uVar5);
    uVar17 = FPToFixed(uVar16,0,0,3,0x20);
    piVar2 = (int *)(iVar7 + 0x90);
    iVar15 = *piVar2;
    iVar13 = (int)uVar17;
    uVar5 = ___modsi3(*(undefined4 *)(iVar7 + 0xb0),iVar13);
    puStack_b0 = (undefined8 *)___divsi3(uVar5,iVar13 / 10);
    iVar6 = iVar7;
    if (iVar15 == 0) goto LAB_00258094;
    if (*(uint *)(iVar15 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar15 + uVar8 * 4 + 0x10);
    if (iVar9 == 0) goto LAB_00258094;
    uVar5 = UIMarquee::GetVelocity(iVar9,0);
    uVar17 = CONCAT44(extraout_s1,uVar5);
    iVar9 = *piVar2;
    iVar13 = 0;
    iVar15 = iVar7;
    if (iVar9 == 0) goto LAB_00258094;
    if (*(uint *)(iVar9 + 0xc) <= uVar8) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      uVar17 = CONCAT44(extraout_s1_00,uVar5);
    }
    iVar15 = *(int *)(iVar9 + uVar8 * 4 + 0x10);
    if (iVar15 != 0) {
      uVar16 = CONCAT44(puStack_b0,puStack_b0);
      uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar15 + 0x48));
    }
    uVar16 = FixedToFP(uVar16,0,0,0,0x20);
    uVar16 = FloatVectorMult(uVar16,uVar17,2,0x20);
    iVar13 = *piVar2;
    iVar15 = iVar7;
    if (iVar13 == 0) goto LAB_00258094;
    if (*(uint *)(iVar13 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar13 + uVar8 * 4 + 0x10);
    if (iVar9 == 0) goto LAB_00258094;
    uVar18 = FPToFixed(uVar16,0,0,3,0x20);
    fVar10 = (float)UIMarquee::GetMarqueePos(iVar9,0);
    iVar13 = *piVar2;
    if (iVar13 == 0) goto LAB_00258094;
    uVar16 = FixedToFP((uVar18 << 0x20) + (uVar18 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar16 <= fVar10) {
      if (*(uint *)(iVar13 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar8 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      uVar5 = UIMarquee::GetMarqueePos(iVar9,0);
      uVar16 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar16,2,0x20);
    }
    else {
      if (*(uint *)(iVar13 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar8 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      iVar13 = UIMarquee::GetMarqueeMaxPos(iVar9,0);
      iVar15 = *piVar2;
      if (iVar15 == 0) goto LAB_00258094;
      if (*(uint *)(iVar15 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar15 + uVar8 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      uVar16 = FloatVectorSub(CONCAT44(iVar13,iVar13),uVar16,2,0x20);
      uVar5 = UIMarquee::GetMarqueePos(iVar9,0);
      uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar5,uVar5),2);
    }
    uVar16 = FPToFixed(uVar16,0,0,3,0x20);
    iVar13 = *piVar2;
    iVar15 = iVar7;
    if (iVar13 == 0) goto LAB_00258094;
    if ((int)uVar16 == 0) {
      if (*(uint *)(iVar13 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar8 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      UIMarquee::SetSelection(iVar9,puStack_b0,0);
      iVar13 = *piVar2;
      if (iVar13 == 0) goto LAB_00258094;
      if (*(uint *)(iVar13 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar8 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      UIMarquee::Stop(iVar9,0);
    }
    else {
      if (*(uint *)(iVar13 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar8 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      uVar16 = FixedToFP(uVar16,0,0,0,0x20);
      uStack_c4 = 0;
      UIMarquee::Play(iVar9,-((float)uVar16 / 10.0),0x41200000,puStack_b0);
    }
    *(undefined1 *)(iVar7 + 0xb8) = 0;
  }
  iVar13 = *(int *)(iVar7 + 0x90);
  iVar15 = iVar7;
  if (iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar13 + uVar8 * 4 + 0x10);
    puStack_b0 = puVar1;
    if (iVar9 != 0) {
      iVar6 = UIMarquee::GetSelection(iVar9,0);
      uVar14 = *(undefined4 *)(iVar7 + 0xb0);
      iVar13 = *(int *)(iVar7 + 0xb4);
      uVar16 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar16);
      uVar16 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(uVar14,(int)uVar16);
      iVar15 = ___divsi3(uVar5,(int)uVar16 / 10);
      if (iVar6 != iVar15) {
        return 0;
      }
      *(int *)(iVar7 + 0xb4) = iVar13 + -1;
      *(undefined1 *)(iVar7 + 0xb8) = 1;
      if (0 < iVar13 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar7 + 0xac) = uVar14;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_ac,0,0);
      *(undefined4 *)(puStack_b0 + 1) = uStack_a4;
      *puStack_b0 = uStack_ac;
      return 1;
    }
  }
LAB_00258094:
  iVar9 = func_0x00e899f0();
  uStack_c8 = 0x258099;
  puStack_e4 = puVar1;
  iStack_e0 = iVar7 + 0x90;
  iStack_dc = iVar6;
  uStack_d8 = uVar8;
  iStack_d4 = iVar13;
  iStack_d0 = iVar15;
  ppppiStack_cc = &pppiStack_64;
  if (cRam0141ebb8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar5;
    cRam0141ebb8 = '\x01';
  }
  iVar7 = *(int *)(iVar9 + 0xb4);
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar15 = *(int *)(iVar6 + 0x1c);
  }
  iVar13 = iVar9;
  if (iVar6 == 0 || iVar15 == 0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar15 = func_0x00e899f0();
    uStack_f8 = 0x2582eb;
    iVar6 = 0;
    iStack_104 = iVar13;
    iStack_100 = iVar7;
    pppppiStack_fc = &ppppiStack_cc;
    if (*(int *)(iVar15 + 0x10) != 0) {
      iVar7 = UserState::GetArmorListForUnLock(*(int *)(iVar15 + 0x10),0);
      iVar6 = 0;
      if ((*(int *)(iVar15 + 0x10) != 0) &&
         (iVar15 = UserState::GetWeaponListForUnLock(*(int *)(iVar15 + 0x10),0), iVar6 = iVar15,
         iVar7 != 0)) {
        func_0x00e97d5c(&uStack_10c,0x14,iVar7);
        iVar6 = (*(code *)*puStack_108)(uStack_10c);
        if (0 < iVar6) {
          return 1;
        }
        if (iVar15 != 0) {
          func_0x00e97d5c(&uStack_10c,0x14,iVar15);
          iVar7 = (*(code *)*puStack_108)(uStack_10c);
          return (uint)(0 < iVar7);
        }
      }
    }
    func_0x00e899f0(iVar6);
    uVar16 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar16);
    uVar16 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar5,(int)uVar16 / 10);
    return uVar8;
  }
  if (*(uint *)(iVar15 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar5 = *(undefined4 *)(iVar15 + 0x4c);
  iVar13 = 9 - iVar7;
  uVar8 = 0;
  piStack_f0 = (int *)PTR_DAT_0127ee84;
  do {
    uVar11 = (uint)*(byte *)(iVar9 + 0xb9);
    if (uVar11 == 1) {
      if (iVar13 <= (int)uVar8) {
        iVar6 = *(int *)(iVar9 + 0x90);
        if (iVar6 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar6 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *piStack_f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piStack_f0;
        }
        iVar15 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
        iVar7 = iVar9;
        if (iVar15 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar15 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + uVar8 * 4 + 0x10);
        if (iVar6 == 0) goto LAB_002582e2;
        iVar7 = -(uint)*(byte *)(iVar15 + uVar8 + 0x10);
        uVar16 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uStack_f4 = 0;
        UIMarquee::Play(iVar6,(int)uVar16,*(uint *)(*(int *)(*piStack_f0 + 0x50) + 8) ^ 0x80000000,
                        0xffffffff);
        iVar7 = *(int *)(iVar9 + 0x90);
        if (iVar7 == 0) goto LAB_002582e2;
        iVar6 = extraout_r2_01;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar6 = extraout_r2_02;
        }
        iVar15 = *(int *)(iVar7 + uVar8 * 4 + 0x10);
        if (iVar15 != 0) {
          iVar6 = *(int *)(iVar15 + 0x3c);
        }
        if (iVar15 == 0 || iVar6 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_ec,0x1f);
        iVar6 = (*(code *)*puStack_e8)(uStack_ec,0);
        if (iVar6 == 0) goto LAB_002582e2;
        iVar6 = *(int *)(iVar6 + 0x3c);
        if (iVar6 == 0) goto LAB_002582e6;
LAB_002582c0:
        uStack_f4 = 0;
        uVar11 = UIImage::SetTexture(iVar6,uVar5,1,10);
      }
    }
    else if (iVar13 < (int)uVar8) {
      iVar6 = *(int *)(iVar9 + 0x90);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *piStack_f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piStack_f0;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)(iVar6 + uVar8 * 4 + 0x10);
          if (iVar6 != 0) {
            iVar7 = -(uint)*(byte *)(iVar7 + uVar8 + 0x10);
            uVar16 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            uStack_f4 = 0;
            UIMarquee::Play(iVar6,(int)uVar16,
                            *(uint *)(*(int *)(*piStack_f0 + 0x50) + 8) ^ 0x80000000,0xffffffff);
            iVar7 = *(int *)(iVar9 + 0x90);
            if (iVar7 != 0) {
              iVar6 = extraout_r2;
              if (*(uint *)(iVar7 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar6 = extraout_r2_00;
              }
              iVar15 = *(int *)(iVar7 + uVar8 * 4 + 0x10);
              if (iVar15 != 0) {
                iVar6 = *(int *)(iVar15 + 0x3c);
              }
              if (iVar15 != 0 && iVar6 != 0) {
                func_0x00e97d5c(&uStack_ec,0x1f);
                iVar15 = (*(code *)*puStack_e8)(uStack_ec,0);
                iVar6 = 0;
                if (iVar15 != 0) {
                  iVar6 = *(int *)(iVar15 + 0x3c);
                }
                if (iVar15 != 0 && iVar6 != 0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar8 = uVar8 + 1;
    if (8 < (int)uVar8) {
      return uVar11;
    }
  } while( true );
}



// void NetStatisticsUIForSurvival__CalcCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253a9c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForSurvival::CalcCash(int param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  uint uVar11;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar17;
  double dVar18;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  int ****ppppiStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 *puStack_bc;
  int iStack_b8;
  int iStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined8 *puStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int **ppiStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  uint uStack_1c;
  
  if (cRam0141ebac == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141ebac = '\x01';
  }
  cVar3 = *(char *)(param_1 + 0xb9);
  if (cVar3 == '\x03') {
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xb0);
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar6 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar7 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar8 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
          *(int *)(param_1 + 0xb0) = iVar8 + iVar7 + iVar6;
          *(undefined1 *)(param_1 + 0xb8) = 1;
          iVar6 = System.Int32::ToString((undefined4 *)(param_1 + 0xb0),0);
          if (iVar6 != 0) {
            uVar5 = System.String::get_Length(iVar6,0);
            *(undefined4 *)(param_1 + 0xb4) = uVar5;
            PlayMarquee(param_1);
            SetBonusVisible(param_1,1);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (cVar3 == '\x02') {
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xb0);
    SetPickupEnergyVisible(param_1,1);
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar6 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar7 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
        *(int *)(param_1 + 0xb0) = iVar7 + iVar6;
        *(undefined1 *)(param_1 + 0xb8) = 1;
        iVar6 = System.Int32::ToString((undefined4 *)(param_1 + 0xb0),0);
        if (iVar6 != 0) {
          uVar5 = System.String::get_Length(iVar6,0);
          *(undefined4 *)(param_1 + 0xb4) = uVar5;
          PlayMarquee(param_1);
          SetPickupCashVisible(param_1,1);
          goto LAB_00257c00;
        }
      }
    }
  }
  else {
    if (cVar3 != '\x01') {
LAB_00257c00:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_24,0,0);
      *(uint *)(param_1 + 0xc4) = uStack_1c;
      *(undefined8 *)(param_1 + 0xbc) = uStack_24;
      return uStack_1c;
    }
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xb0);
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar6 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar7 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
        *(int *)(param_1 + 0xb0) = iVar7 + iVar6;
        *(undefined1 *)(param_1 + 0xb8) = 1;
        iVar6 = System.Int32::ToString((undefined4 *)(param_1 + 0xb0),0);
        if (iVar6 != 0) {
          uVar5 = System.String::get_Length(iVar6,0);
          *(undefined4 *)(param_1 + 0xb4) = uVar5;
          PlayMarquee(param_1);
          SetMonsterCashVisible(param_1,1);
          goto LAB_00257c00;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_28 = 0x257c47;
  iStack_34 = param_1;
  iStack_30 = param_1 + 0xb0;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar6 + 0x10) != 0) {
    UserState::SetExp(*(int *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0xa0),0);
    iVar7 = *(int *)(iVar6 + 0x10);
    if (iVar7 != 0) {
      uVar5 = UserState::GetExp(iVar7,0);
      iVar7 = UserState::GetRank(iVar7,uVar5,0);
      if (iVar7 != 0) {
        if ((uint)*(byte *)(iVar7 + 0x10) == *(uint *)(iVar6 + 0xa8)) {
          return 1;
        }
        iVar7 = *(int *)(iVar6 + 0x10);
        if (iVar7 != 0) {
          uVar5 = UserState::GetExp(iVar7,0);
          iVar7 = UserState::GetRank(iVar7,uVar5,0);
          if (iVar7 != 0) {
            *(uint *)(iVar6 + 0xa8) = (uint)*(byte *)(iVar7 + 0x10);
            uVar4 = IsUnlockEquip(iVar6);
            *(undefined1 *)(iVar6 + 0x9c) = uVar4;
            return 1;
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_38 = 0x257caf;
  ppiStack_3c = &piStack_2c;
  if (cRam0141ebbc == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141ebbc = '\x01';
  }
  uStack_60 = 0;
  uStack_64 = 0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_70,0,0);
  puVar1 = (undefined8 *)(iVar6 + 0xbc);
  uStack_98 = *(undefined4 *)puVar1;
  uStack_94 = *(undefined4 *)(iVar6 + 0xc0);
  iVar7 = *(int *)(iVar6 + 0xc4);
  uStack_9c = uStack_68;
  uStack_8c = 0;
  iStack_90 = iVar7;
  System.DateTime::op_Subtraction(&uStack_78,0,uStack_70,uStack_6c);
  uStack_60 = uStack_74;
  uStack_64 = uStack_78;
  iVar8 = *(int *)(iVar6 + 0xb4);
  if (iVar8 < 1) {
    return 1;
  }
  if (*(char *)(iVar6 + 0xb9) == '\x01') {
    dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_64,0);
    if (dVar18 < 1.0) {
      return 0;
    }
    iVar8 = *(int *)(iVar6 + 0xb4);
  }
  uVar12 = 9 - iVar8;
  if (*(char *)(iVar6 + 0xb8) != '\0') {
    uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar15);
    uVar15 = CONCAT44(uVar5,uVar5);
    uVar16 = FPToFixed(uVar15,0,0,3,0x20);
    piVar2 = (int *)(iVar6 + 0x90);
    iVar8 = *piVar2;
    iVar13 = (int)uVar16;
    uVar5 = ___modsi3(*(undefined4 *)(iVar6 + 0xb0),iVar13);
    puStack_88 = (undefined8 *)___divsi3(uVar5,iVar13 / 10);
    iVar7 = iVar6;
    if (iVar8 == 0) goto LAB_00258094;
    if (*(uint *)(iVar8 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar8 + uVar12 * 4 + 0x10);
    if (iVar9 == 0) goto LAB_00258094;
    uVar5 = UIMarquee::GetVelocity(iVar9,0);
    uVar16 = CONCAT44(extraout_s1,uVar5);
    iVar9 = *piVar2;
    iVar13 = 0;
    iVar8 = iVar6;
    if (iVar9 == 0) goto LAB_00258094;
    if (*(uint *)(iVar9 + 0xc) <= uVar12) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_00,uVar5);
    }
    iVar8 = *(int *)(iVar9 + uVar12 * 4 + 0x10);
    if (iVar8 != 0) {
      uVar15 = CONCAT44(puStack_88,puStack_88);
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar8 + 0x48));
    }
    uVar15 = FixedToFP(uVar15,0,0,0,0x20);
    uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
    iVar13 = *piVar2;
    iVar8 = iVar6;
    if (iVar13 == 0) goto LAB_00258094;
    if (*(uint *)(iVar13 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar13 + uVar12 * 4 + 0x10);
    if (iVar9 == 0) goto LAB_00258094;
    uVar17 = FPToFixed(uVar15,0,0,3,0x20);
    fVar10 = (float)UIMarquee::GetMarqueePos(iVar9,0);
    iVar13 = *piVar2;
    if (iVar13 == 0) goto LAB_00258094;
    uVar15 = FixedToFP((uVar17 << 0x20) + (uVar17 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar15 <= fVar10) {
      if (*(uint *)(iVar13 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar12 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      uVar5 = UIMarquee::GetMarqueePos(iVar9,0);
      uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar15,2,0x20);
    }
    else {
      if (*(uint *)(iVar13 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar12 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      iVar13 = UIMarquee::GetMarqueeMaxPos(iVar9,0);
      iVar8 = *piVar2;
      if (iVar8 == 0) goto LAB_00258094;
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar8 + uVar12 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      uVar15 = FloatVectorSub(CONCAT44(iVar13,iVar13),uVar15,2,0x20);
      uVar5 = UIMarquee::GetMarqueePos(iVar9,0);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(uVar5,uVar5),2);
    }
    uVar15 = FPToFixed(uVar15,0,0,3,0x20);
    iVar13 = *piVar2;
    iVar8 = iVar6;
    if (iVar13 == 0) goto LAB_00258094;
    if ((int)uVar15 == 0) {
      if (*(uint *)(iVar13 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar12 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      UIMarquee::SetSelection(iVar9,puStack_88,0);
      iVar13 = *piVar2;
      if (iVar13 == 0) goto LAB_00258094;
      if (*(uint *)(iVar13 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar12 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      UIMarquee::Stop(iVar9,0);
    }
    else {
      if (*(uint *)(iVar13 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar13 + uVar12 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00258094;
      uVar15 = FixedToFP(uVar15,0,0,0,0x20);
      uStack_9c = 0;
      UIMarquee::Play(iVar9,-((float)uVar15 / 10.0),0x41200000,puStack_88);
    }
    *(undefined1 *)(iVar6 + 0xb8) = 0;
  }
  iVar13 = *(int *)(iVar6 + 0x90);
  iVar8 = iVar6;
  if (iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar13 + uVar12 * 4 + 0x10);
    puStack_88 = puVar1;
    if (iVar9 != 0) {
      iVar7 = UIMarquee::GetSelection(iVar9,0);
      uVar14 = *(undefined4 *)(iVar6 + 0xb0);
      iVar13 = *(int *)(iVar6 + 0xb4);
      uVar15 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar15);
      uVar15 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(uVar14,(int)uVar15);
      iVar8 = ___divsi3(uVar5,(int)uVar15 / 10);
      if (iVar7 != iVar8) {
        return 0;
      }
      *(int *)(iVar6 + 0xb4) = iVar13 + -1;
      *(undefined1 *)(iVar6 + 0xb8) = 1;
      if (0 < iVar13 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar6 + 0xac) = uVar14;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_84,0,0);
      *(undefined4 *)(puStack_88 + 1) = uStack_7c;
      *puStack_88 = uStack_84;
      return 1;
    }
  }
LAB_00258094:
  iVar9 = func_0x00e899f0();
  uStack_a0 = 0x258099;
  puStack_bc = puVar1;
  iStack_b8 = iVar6 + 0x90;
  iStack_b4 = iVar7;
  uStack_b0 = uVar12;
  iStack_ac = iVar13;
  iStack_a8 = iVar8;
  pppiStack_a4 = &ppiStack_3c;
  if (cRam0141ebb8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar5;
    cRam0141ebb8 = '\x01';
  }
  iVar6 = *(int *)(iVar9 + 0xb4);
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 0x1c);
  }
  iVar13 = iVar9;
  if (iVar7 == 0 || iVar8 == 0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar8 = func_0x00e899f0();
    uStack_d0 = 0x2582eb;
    iVar7 = 0;
    iStack_dc = iVar13;
    iStack_d8 = iVar6;
    ppppiStack_d4 = &pppiStack_a4;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar6 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar7 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar7 = iVar8,
         iVar6 != 0)) {
        func_0x00e97d5c(&uStack_e4,0x14,iVar6);
        iVar7 = (*(code *)*puStack_e0)(uStack_e4);
        if (0 < iVar7) {
          return 1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(&uStack_e4,0x14,iVar8);
          iVar6 = (*(code *)*puStack_e0)(uStack_e4);
          return (uint)(0 < iVar6);
        }
      }
    }
    func_0x00e899f0(iVar7);
    uVar15 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar15);
    uVar15 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar12 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar5,(int)uVar15 / 10);
    return uVar12;
  }
  if (*(uint *)(iVar8 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar5 = *(undefined4 *)(iVar8 + 0x4c);
  iVar13 = 9 - iVar6;
  uVar12 = 0;
  piStack_c8 = (int *)PTR_DAT_0127ee84;
  do {
    uVar11 = (uint)*(byte *)(iVar9 + 0xb9);
    if (uVar11 == 1) {
      if (iVar13 <= (int)uVar12) {
        iVar7 = *(int *)(iVar9 + 0x90);
        if (iVar7 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar7 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *piStack_c8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piStack_c8;
        }
        iVar8 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        iVar6 = iVar9;
        if (iVar8 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar8 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar7 + uVar12 * 4 + 0x10);
        if (iVar7 == 0) goto LAB_002582e2;
        iVar6 = -(uint)*(byte *)(iVar8 + uVar12 + 0x10);
        uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uStack_cc = 0;
        UIMarquee::Play(iVar7,(int)uVar15,*(uint *)(*(int *)(*piStack_c8 + 0x50) + 8) ^ 0x80000000,
                        0xffffffff);
        iVar6 = *(int *)(iVar9 + 0x90);
        if (iVar6 == 0) goto LAB_002582e2;
        iVar7 = extraout_r2_01;
        if (*(uint *)(iVar6 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar7 = extraout_r2_02;
        }
        iVar8 = *(int *)(iVar6 + uVar12 * 4 + 0x10);
        if (iVar8 != 0) {
          iVar7 = *(int *)(iVar8 + 0x3c);
        }
        if (iVar8 == 0 || iVar7 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_c4,0x1f);
        iVar7 = (*(code *)*puStack_c0)(uStack_c4,0);
        if (iVar7 == 0) goto LAB_002582e2;
        iVar7 = *(int *)(iVar7 + 0x3c);
        if (iVar7 == 0) goto LAB_002582e6;
LAB_002582c0:
        uStack_cc = 0;
        uVar11 = UIImage::SetTexture(iVar7,uVar5,1,10);
      }
    }
    else if (iVar13 < (int)uVar12) {
      iVar7 = *(int *)(iVar9 + 0x90);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *piStack_c8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piStack_c8;
        }
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)(iVar7 + uVar12 * 4 + 0x10);
          if (iVar7 != 0) {
            iVar6 = -(uint)*(byte *)(iVar6 + uVar12 + 0x10);
            uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            uStack_cc = 0;
            UIMarquee::Play(iVar7,(int)uVar15,
                            *(uint *)(*(int *)(*piStack_c8 + 0x50) + 8) ^ 0x80000000,0xffffffff);
            iVar6 = *(int *)(iVar9 + 0x90);
            if (iVar6 != 0) {
              iVar7 = extraout_r2;
              if (*(uint *)(iVar6 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar7 = extraout_r2_00;
              }
              iVar8 = *(int *)(iVar6 + uVar12 * 4 + 0x10);
              if (iVar8 != 0) {
                iVar7 = *(int *)(iVar8 + 0x3c);
              }
              if (iVar8 != 0 && iVar7 != 0) {
                func_0x00e97d5c(&uStack_c4,0x1f);
                iVar8 = (*(code *)*puStack_c0)(uStack_c4,0);
                iVar7 = 0;
                if (iVar8 != 0) {
                  iVar7 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar7 != 0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar12 = uVar12 + 1;
    if (8 < (int)uVar12) {
      return uVar11;
    }
  } while( true );
}



// bool NetStatisticsUIForSurvival__UpdateExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253c48

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForSurvival::UpdateExp(int param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar16;
  double dVar17;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  int iStack_b4;
  int ***pppiStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined8 *puStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_8c;
  int iStack_88;
  int iStack_84;
  int **ppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined8 *puStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa0),0);
    iVar11 = *(int *)(param_1 + 0x10);
    if (iVar11 != 0) {
      uVar4 = UserState::GetExp(iVar11,0);
      iVar11 = UserState::GetRank(iVar11,uVar4,0);
      if (iVar11 != 0) {
        if ((uint)*(byte *)(iVar11 + 0x10) == *(uint *)(param_1 + 0xa8)) {
          return 1;
        }
        iVar11 = *(int *)(param_1 + 0x10);
        if (iVar11 != 0) {
          uVar4 = UserState::GetExp(iVar11,0);
          iVar11 = UserState::GetRank(iVar11,uVar4,0);
          if (iVar11 != 0) {
            *(uint *)(param_1 + 0xa8) = (uint)*(byte *)(iVar11 + 0x10);
            uVar3 = IsUnlockEquip(param_1);
            *(undefined1 *)(param_1 + 0x9c) = uVar3;
            return 1;
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  iStack_14 = 0x257caf;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebbc == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    cRam0141ebbc = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_4c,0,0);
  puVar1 = (undefined8 *)(iVar11 + 0xbc);
  uStack_74 = *(undefined4 *)puVar1;
  uStack_70 = *(undefined4 *)(iVar11 + 0xc0);
  iVar5 = *(int *)(iVar11 + 0xc4);
  uStack_78 = uStack_44;
  uStack_68 = 0;
  iStack_6c = iVar5;
  System.DateTime::op_Subtraction(&uStack_54,0,uStack_4c,uStack_48);
  uStack_3c = uStack_50;
  uStack_40 = uStack_54;
  iVar6 = *(int *)(iVar11 + 0xb4);
  if (iVar6 < 1) {
    return 1;
  }
  if (*(char *)(iVar11 + 0xb9) == '\x01') {
    dVar17 = (double)System.TimeSpan::get_TotalSeconds(&uStack_40,0);
    if (dVar17 < 1.0) {
      return 0;
    }
    iVar6 = *(int *)(iVar11 + 0xb4);
  }
  uVar10 = 9 - iVar6;
  if (*(char *)(iVar11 + 0xb8) != '\0') {
    uVar14 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)uVar14);
    uVar14 = CONCAT44(uVar4,uVar4);
    uVar15 = FPToFixed(uVar14,0,0,3,0x20);
    piVar2 = (int *)(iVar11 + 0x90);
    iVar6 = *piVar2;
    iVar12 = (int)uVar15;
    uVar4 = ___modsi3(*(undefined4 *)(iVar11 + 0xb0),iVar12);
    puStack_64 = (undefined8 *)___divsi3(uVar4,iVar12 / 10);
    iVar5 = iVar11;
    if (iVar6 == 0) goto LAB_00258094;
    if (*(uint *)(iVar6 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar6 + uVar10 * 4 + 0x10);
    if (iVar7 == 0) goto LAB_00258094;
    uVar4 = UIMarquee::GetVelocity(iVar7,0);
    uVar15 = CONCAT44(extraout_s1,uVar4);
    iVar7 = *piVar2;
    iVar12 = 0;
    iVar6 = iVar11;
    if (iVar7 == 0) goto LAB_00258094;
    if (*(uint *)(iVar7 + 0xc) <= uVar10) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar15 = CONCAT44(extraout_s1_00,uVar4);
    }
    iVar6 = *(int *)(iVar7 + uVar10 * 4 + 0x10);
    if (iVar6 != 0) {
      uVar14 = CONCAT44(puStack_64,puStack_64);
      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    uVar14 = FixedToFP(uVar14,0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    iVar12 = *piVar2;
    iVar6 = iVar11;
    if (iVar12 == 0) goto LAB_00258094;
    if (*(uint *)(iVar12 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar12 + uVar10 * 4 + 0x10);
    if (iVar7 == 0) goto LAB_00258094;
    uVar16 = FPToFixed(uVar14,0,0,3,0x20);
    fVar8 = (float)UIMarquee::GetMarqueePos(iVar7,0);
    iVar12 = *piVar2;
    if (iVar12 == 0) goto LAB_00258094;
    uVar14 = FixedToFP((uVar16 << 0x20) + (uVar16 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar14 <= fVar8) {
      if (*(uint *)(iVar12 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar12 + uVar10 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00258094;
      uVar4 = UIMarquee::GetMarqueePos(iVar7,0);
      uVar14 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar14,2,0x20);
    }
    else {
      if (*(uint *)(iVar12 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar12 + uVar10 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00258094;
      iVar12 = UIMarquee::GetMarqueeMaxPos(iVar7,0);
      iVar6 = *piVar2;
      if (iVar6 == 0) goto LAB_00258094;
      if (*(uint *)(iVar6 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar6 + uVar10 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00258094;
      uVar14 = FloatVectorSub(CONCAT44(iVar12,iVar12),uVar14,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar7,0);
      uVar14 = FloatVectorAdd(uVar14,CONCAT44(uVar4,uVar4),2);
    }
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    iVar12 = *piVar2;
    iVar6 = iVar11;
    if (iVar12 == 0) goto LAB_00258094;
    if ((int)uVar14 == 0) {
      if (*(uint *)(iVar12 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar12 + uVar10 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00258094;
      UIMarquee::SetSelection(iVar7,puStack_64,0);
      iVar12 = *piVar2;
      if (iVar12 == 0) goto LAB_00258094;
      if (*(uint *)(iVar12 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar12 + uVar10 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00258094;
      UIMarquee::Stop(iVar7,0);
    }
    else {
      if (*(uint *)(iVar12 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar12 + uVar10 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00258094;
      uVar14 = FixedToFP(uVar14,0,0,0,0x20);
      uStack_78 = 0;
      UIMarquee::Play(iVar7,-((float)uVar14 / 10.0),0x41200000,puStack_64);
    }
    *(undefined1 *)(iVar11 + 0xb8) = 0;
  }
  iVar12 = *(int *)(iVar11 + 0x90);
  iVar6 = iVar11;
  if (iVar12 != 0) {
    if (*(uint *)(iVar12 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar12 + uVar10 * 4 + 0x10);
    puStack_64 = puVar1;
    if (iVar7 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar7,0);
      uVar13 = *(undefined4 *)(iVar11 + 0xb0);
      iVar12 = *(int *)(iVar11 + 0xb4);
      uVar14 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)uVar14);
      uVar14 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar13,(int)uVar14);
      iVar6 = ___divsi3(uVar4,(int)uVar14 / 10);
      if (iVar5 != iVar6) {
        return 0;
      }
      *(int *)(iVar11 + 0xb4) = iVar12 + -1;
      *(undefined1 *)(iVar11 + 0xb8) = 1;
      if (0 < iVar12 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar11 + 0xac) = uVar13;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_60,0,0);
      *(undefined4 *)(puStack_64 + 1) = uStack_58;
      *puStack_64 = uStack_60;
      return 1;
    }
  }
LAB_00258094:
  iVar7 = func_0x00e899f0();
  uStack_7c = 0x258099;
  puStack_98 = puVar1;
  iStack_94 = iVar11 + 0x90;
  iStack_90 = iVar5;
  uStack_8c = uVar10;
  iStack_88 = iVar12;
  iStack_84 = iVar6;
  ppiStack_80 = &piStack_18;
  if (cRam0141ebb8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar4;
    cRam0141ebb8 = '\x01';
  }
  iVar11 = *(int *)(iVar7 + 0xb4);
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x1c);
  }
  iVar12 = iVar7;
  if (iVar5 == 0 || iVar6 == 0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar6 = func_0x00e899f0();
    uStack_ac = 0x2582eb;
    iVar5 = 0;
    iStack_b8 = iVar12;
    iStack_b4 = iVar11;
    pppiStack_b0 = &ppiStack_80;
    if (*(int *)(iVar6 + 0x10) != 0) {
      iVar11 = UserState::GetArmorListForUnLock(*(int *)(iVar6 + 0x10),0);
      iVar5 = 0;
      if ((*(int *)(iVar6 + 0x10) != 0) &&
         (iVar6 = UserState::GetWeaponListForUnLock(*(int *)(iVar6 + 0x10),0), iVar5 = iVar6,
         iVar11 != 0)) {
        func_0x00e97d5c(&uStack_c0,0x14,iVar11);
        iVar5 = (*(code *)*puStack_bc)(uStack_c0);
        if (0 < iVar5) {
          return 1;
        }
        if (iVar6 != 0) {
          func_0x00e97d5c(&uStack_c0,0x14,iVar6);
          iVar11 = (*(code *)*puStack_bc)(uStack_c0);
          return (uint)(0 < iVar11);
        }
      }
    }
    func_0x00e899f0(iVar5);
    uVar14 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)uVar14);
    uVar14 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar10 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)uVar14 / 10);
    return uVar10;
  }
  if (*(uint *)(iVar6 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar6 + 0x4c);
  iVar12 = 9 - iVar11;
  uVar10 = 0;
  piStack_a4 = (int *)PTR_DAT_0127ee84;
  do {
    uVar9 = (uint)*(byte *)(iVar7 + 0xb9);
    if (uVar9 == 1) {
      if (iVar12 <= (int)uVar10) {
        iVar5 = *(int *)(iVar7 + 0x90);
        if (iVar5 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar11 = *piStack_a4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *piStack_a4;
        }
        iVar6 = *(int *)(*(int *)(iVar11 + 0x50) + 4);
        iVar11 = iVar7;
        if (iVar6 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar6 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
        if (iVar5 == 0) goto LAB_002582e2;
        iVar11 = -(uint)*(byte *)(iVar6 + uVar10 + 0x10);
        uVar14 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        uStack_a8 = 0;
        UIMarquee::Play(iVar5,(int)uVar14,*(uint *)(*(int *)(*piStack_a4 + 0x50) + 8) ^ 0x80000000,
                        0xffffffff);
        iVar11 = *(int *)(iVar7 + 0x90);
        if (iVar11 == 0) goto LAB_002582e2;
        iVar5 = extraout_r2_01;
        if (*(uint *)(iVar11 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_02;
        }
        iVar6 = *(int *)(iVar11 + uVar10 * 4 + 0x10);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0x3c);
        }
        if (iVar6 == 0 || iVar5 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_a0,0x1f);
        iVar5 = (*(code *)*puStack_9c)(uStack_a0,0);
        if (iVar5 == 0) goto LAB_002582e2;
        iVar5 = *(int *)(iVar5 + 0x3c);
        if (iVar5 == 0) goto LAB_002582e6;
LAB_002582c0:
        uStack_a8 = 0;
        uVar9 = UIImage::SetTexture(iVar5,uVar4,1,10);
      }
    }
    else if (iVar12 < (int)uVar10) {
      iVar5 = *(int *)(iVar7 + 0x90);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar11 = *piStack_a4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *piStack_a4;
        }
        iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 4);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
          if (iVar5 != 0) {
            iVar11 = -(uint)*(byte *)(iVar11 + uVar10 + 0x10);
            uVar14 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            uStack_a8 = 0;
            UIMarquee::Play(iVar5,(int)uVar14,
                            *(uint *)(*(int *)(*piStack_a4 + 0x50) + 8) ^ 0x80000000,0xffffffff);
            iVar11 = *(int *)(iVar7 + 0x90);
            if (iVar11 != 0) {
              iVar5 = extraout_r2;
              if (*(uint *)(iVar11 + 0xc) <= uVar10) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar5 = extraout_r2_00;
              }
              iVar6 = *(int *)(iVar11 + uVar10 * 4 + 0x10);
              if (iVar6 != 0) {
                iVar5 = *(int *)(iVar6 + 0x3c);
              }
              if (iVar6 != 0 && iVar5 != 0) {
                func_0x00e97d5c(&uStack_a0,0x1f);
                iVar6 = (*(code *)*puStack_9c)(uStack_a0,0);
                iVar5 = 0;
                if (iVar6 != 0) {
                  iVar5 = *(int *)(iVar6 + 0x3c);
                }
                if (iVar6 != 0 && iVar5 != 0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar10 = uVar10 + 1;
    if (8 < (int)uVar10) {
      return uVar9;
    }
  } while( true );
}



// bool NetStatisticsUIForSurvival__UpdateCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253cb0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForSurvival::UpdateCash(int param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar15;
  double dVar16;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  int **ppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined8 *puStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  int iStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined8 *puStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (cRam0141ebbc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar3 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar3;
    cRam0141ebbc = '\x01';
  }
  iStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_3c,0,0);
  puVar1 = (undefined8 *)(param_1 + 0xbc);
  uStack_64 = *(undefined4 *)puVar1;
  uStack_60 = *(undefined4 *)(param_1 + 0xc0);
  iVar3 = *(int *)(param_1 + 0xc4);
  uStack_68 = uStack_34;
  uStack_58 = 0;
  iStack_5c = iVar3;
  System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
  iStack_2c = uStack_40;
  uStack_30 = uStack_44;
  iVar4 = *(int *)(param_1 + 0xb4);
  if (iVar4 < 1) {
    return 1;
  }
  if (*(char *)(param_1 + 0xb9) == '\x01') {
    dVar16 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
    if (dVar16 < 1.0) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0xb4);
  }
  uVar9 = 9 - iVar4;
  if (*(char *)(param_1 + 0xb8) != '\0') {
    uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar13);
    uVar13 = CONCAT44(uVar5,uVar5);
    uVar14 = FPToFixed(uVar13,0,0,3,0x20);
    piVar2 = (int *)(param_1 + 0x90);
    iVar4 = *piVar2;
    iVar11 = (int)uVar14;
    uVar5 = ___modsi3(*(undefined4 *)(param_1 + 0xb0),iVar11);
    puStack_54 = (undefined8 *)___divsi3(uVar5,iVar11 / 10);
    iVar3 = param_1;
    if (iVar4 == 0) goto LAB_00258094;
    if (*(uint *)(iVar4 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_00258094;
    uVar5 = UIMarquee::GetVelocity(iVar6,0);
    uVar14 = CONCAT44(extraout_s1,uVar5);
    iVar6 = *piVar2;
    iVar11 = 0;
    iVar4 = param_1;
    if (iVar6 == 0) goto LAB_00258094;
    if (*(uint *)(iVar6 + 0xc) <= uVar9) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      uVar14 = CONCAT44(extraout_s1_00,uVar5);
    }
    iVar4 = *(int *)(iVar6 + uVar9 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar13 = CONCAT44(puStack_54,puStack_54);
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iVar4 + 0x48));
    }
    uVar13 = FixedToFP(uVar13,0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,uVar14,2,0x20);
    iVar11 = *piVar2;
    iVar4 = param_1;
    if (iVar11 == 0) goto LAB_00258094;
    if (*(uint *)(iVar11 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_00258094;
    uVar15 = FPToFixed(uVar13,0,0,3,0x20);
    fVar7 = (float)UIMarquee::GetMarqueePos(iVar6,0);
    iVar11 = *piVar2;
    if (iVar11 == 0) goto LAB_00258094;
    uVar13 = FixedToFP((uVar15 << 0x20) + (uVar15 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar13 <= fVar7) {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00258094;
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar13,2,0x20);
    }
    else {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00258094;
      iVar11 = UIMarquee::GetMarqueeMaxPos(iVar6,0);
      iVar4 = *piVar2;
      if (iVar4 == 0) goto LAB_00258094;
      if (*(uint *)(iVar4 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00258094;
      uVar13 = FloatVectorSub(CONCAT44(iVar11,iVar11),uVar13,2,0x20);
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar13 = FloatVectorAdd(uVar13,CONCAT44(uVar5,uVar5),2);
    }
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    iVar11 = *piVar2;
    iVar4 = param_1;
    if (iVar11 == 0) goto LAB_00258094;
    if ((int)uVar13 == 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00258094;
      UIMarquee::SetSelection(iVar6,puStack_54,0);
      iVar11 = *piVar2;
      if (iVar11 == 0) goto LAB_00258094;
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00258094;
      UIMarquee::Stop(iVar6,0);
    }
    else {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00258094;
      uVar13 = FixedToFP(uVar13,0,0,0,0x20);
      uStack_68 = 0;
      UIMarquee::Play(iVar6,-((float)uVar13 / 10.0),0x41200000,puStack_54);
    }
    *(undefined1 *)(param_1 + 0xb8) = 0;
  }
  iVar11 = *(int *)(param_1 + 0x90);
  iVar4 = param_1;
  if (iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
    puStack_54 = puVar1;
    if (iVar6 != 0) {
      iVar3 = UIMarquee::GetSelection(iVar6,0);
      uVar12 = *(undefined4 *)(param_1 + 0xb0);
      iVar11 = *(int *)(param_1 + 0xb4);
      uVar13 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar13);
      uVar13 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(uVar12,(int)uVar13);
      iVar4 = ___divsi3(uVar5,(int)uVar13 / 10);
      if (iVar3 != iVar4) {
        return 0;
      }
      *(int *)(param_1 + 0xb4) = iVar11 + -1;
      *(undefined1 *)(param_1 + 0xb8) = 1;
      if (0 < iVar11 + -1) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0xac) = uVar12;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_50,0,0);
      *(undefined4 *)(puStack_54 + 1) = uStack_48;
      *puStack_54 = uStack_50;
      return 1;
    }
  }
LAB_00258094:
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x258099;
  puStack_88 = puVar1;
  iStack_84 = param_1 + 0x90;
  iStack_80 = iVar3;
  uStack_7c = uVar9;
  iStack_78 = iVar11;
  iStack_74 = iVar4;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebb8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar5;
    cRam0141ebb8 = '\x01';
  }
  iVar3 = *(int *)(iVar6 + 0xb4);
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    iVar4 = *(int *)(iVar11 + 0x1c);
  }
  iVar10 = iVar6;
  if (iVar11 == 0 || iVar4 == 0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar11 = func_0x00e899f0();
    uStack_9c = 0x2582eb;
    iVar4 = 0;
    iStack_a8 = iVar10;
    iStack_a4 = iVar3;
    ppiStack_a0 = &piStack_70;
    if (*(int *)(iVar11 + 0x10) != 0) {
      iVar3 = UserState::GetArmorListForUnLock(*(int *)(iVar11 + 0x10),0);
      iVar4 = 0;
      if ((*(int *)(iVar11 + 0x10) != 0) &&
         (iVar11 = UserState::GetWeaponListForUnLock(*(int *)(iVar11 + 0x10),0), iVar4 = iVar11,
         iVar3 != 0)) {
        func_0x00e97d5c(&uStack_b0,0x14,iVar3);
        iVar4 = (*(code *)*puStack_ac)(uStack_b0);
        if (0 < iVar4) {
          return 1;
        }
        if (iVar11 != 0) {
          func_0x00e97d5c(&uStack_b0,0x14,iVar11);
          iVar3 = (*(code *)*puStack_ac)(uStack_b0);
          return (uint)(0 < iVar3);
        }
      }
    }
    func_0x00e899f0(iVar4);
    uVar13 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar13);
    uVar13 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar5,(int)uVar13 / 10);
    return uVar9;
  }
  if (*(uint *)(iVar4 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar5 = *(undefined4 *)(iVar4 + 0x4c);
  iVar10 = 9 - iVar3;
  uVar9 = 0;
  piStack_94 = (int *)PTR_DAT_0127ee84;
  do {
    uVar8 = (uint)*(byte *)(iVar6 + 0xb9);
    if (uVar8 == 1) {
      if (iVar10 <= (int)uVar9) {
        iVar4 = *(int *)(iVar6 + 0x90);
        if (iVar4 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar4 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *piStack_94;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *piStack_94;
        }
        iVar11 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
        iVar3 = iVar6;
        if (iVar11 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar11 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
        if (iVar4 == 0) goto LAB_002582e2;
        iVar3 = -(uint)*(byte *)(iVar11 + uVar9 + 0x10);
        uVar13 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
        uStack_98 = 0;
        UIMarquee::Play(iVar4,(int)uVar13,*(uint *)(*(int *)(*piStack_94 + 0x50) + 8) ^ 0x80000000,
                        0xffffffff);
        iVar3 = *(int *)(iVar6 + 0x90);
        if (iVar3 == 0) goto LAB_002582e2;
        iVar4 = extraout_r2_01;
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar4 = extraout_r2_02;
        }
        iVar11 = *(int *)(iVar3 + uVar9 * 4 + 0x10);
        if (iVar11 != 0) {
          iVar4 = *(int *)(iVar11 + 0x3c);
        }
        if (iVar11 == 0 || iVar4 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_90,0x1f);
        iVar4 = (*(code *)*puStack_8c)(uStack_90,0);
        if (iVar4 == 0) goto LAB_002582e2;
        iVar4 = *(int *)(iVar4 + 0x3c);
        if (iVar4 == 0) goto LAB_002582e6;
LAB_002582c0:
        uStack_98 = 0;
        uVar8 = UIImage::SetTexture(iVar4,uVar5,1,10);
      }
    }
    else if (iVar10 < (int)uVar9) {
      iVar4 = *(int *)(iVar6 + 0x90);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *piStack_94;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *piStack_94;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
          if (iVar4 != 0) {
            iVar3 = -(uint)*(byte *)(iVar3 + uVar9 + 0x10);
            uVar13 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
            uStack_98 = 0;
            UIMarquee::Play(iVar4,(int)uVar13,
                            *(uint *)(*(int *)(*piStack_94 + 0x50) + 8) ^ 0x80000000,0xffffffff);
            iVar3 = *(int *)(iVar6 + 0x90);
            if (iVar3 != 0) {
              iVar4 = extraout_r2;
              if (*(uint *)(iVar3 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar4 = extraout_r2_00;
              }
              iVar11 = *(int *)(iVar3 + uVar9 * 4 + 0x10);
              if (iVar11 != 0) {
                iVar4 = *(int *)(iVar11 + 0x3c);
              }
              if (iVar11 != 0 && iVar4 != 0) {
                func_0x00e97d5c(&uStack_90,0x1f);
                iVar11 = (*(code *)*puStack_8c)(uStack_90,0);
                iVar4 = 0;
                if (iVar11 != 0) {
                  iVar4 = *(int *)(iVar11 + 0x3c);
                }
                if (iVar11 != 0 && iVar4 != 0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar9 = uVar9 + 1;
    if (8 < (int)uVar9) {
      return uVar8;
    }
  } while( true );
}



// void NetStatisticsUIForSurvival__PlayMarquee (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x254098

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForSurvival::PlayMarquee(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ebb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar1;
    cRam0141ebb8 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0xb4);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = *(int *)(iVar2 + 0x1c);
  }
  iVar4 = param_1;
  if (iVar2 == 0 || unaff_r6 == 0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar6 = func_0x00e899f0();
    uStack_34 = 0x2582eb;
    iVar2 = 0;
    iStack_40 = iVar4;
    iStack_3c = iVar5;
    iStack_38 = (int)register0x00000054 + -8;
    if (*(int *)(iVar6 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar6 + 0x10),0);
      iVar2 = 0;
      if ((*(int *)(iVar6 + 0x10) != 0) &&
         (iVar4 = UserState::GetWeaponListForUnLock(*(int *)(iVar6 + 0x10),0), iVar2 = iVar4,
         iVar5 != 0)) {
        func_0x00e97d5c(&uStack_48,0x14,iVar5);
        iVar2 = (*(code *)*puStack_44)(uStack_48);
        if (0 < iVar2) {
          return 1;
        }
        if (iVar4 != 0) {
          func_0x00e97d5c(&uStack_48,0x14,iVar4);
          iVar5 = (*(code *)*puStack_44)(uStack_48);
          return (uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar2);
    uVar8 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar1 = _powf(0x41200000,(int)uVar8);
    uVar8 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    uVar1 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar1,(int)uVar8 / 10);
    return uVar7;
  }
  if (*(uint *)(unaff_r6 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar1 = *(undefined4 *)(unaff_r6 + 0x4c);
  iVar4 = 9 - iVar5;
  uVar7 = 0;
  piStack_2c = (int *)PTR_DAT_0127ee84;
  do {
    uVar3 = (uint)*(byte *)(param_1 + 0xb9);
    if (uVar3 == 1) {
      if (iVar4 <= (int)uVar7) {
        iVar2 = *(int *)(param_1 + 0x90);
        if (iVar2 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar2 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *piStack_2c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *piStack_2c;
        }
        iVar6 = *(int *)(*(int *)(iVar5 + 0x50) + 4);
        iVar5 = param_1;
        if (iVar6 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
        if (iVar2 == 0) goto LAB_002582e2;
        iVar5 = -(uint)*(byte *)(iVar6 + uVar7 + 0x10);
        uVar8 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uStack_30 = 0;
        UIMarquee::Play(iVar2,(int)uVar8,*(uint *)(*(int *)(*piStack_2c + 0x50) + 8) ^ 0x80000000,
                        0xffffffff);
        iVar5 = *(int *)(param_1 + 0x90);
        if (iVar5 == 0) goto LAB_002582e2;
        iVar2 = extraout_r2_01;
        if (*(uint *)(iVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = extraout_r2_02;
        }
        iVar6 = *(int *)(iVar5 + uVar7 * 4 + 0x10);
        if (iVar6 != 0) {
          iVar2 = *(int *)(iVar6 + 0x3c);
        }
        if (iVar6 == 0 || iVar2 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar2 = (*(code *)*uStack_24)(uStack_28,0);
        if (iVar2 == 0) goto LAB_002582e2;
        iVar2 = *(int *)(iVar2 + 0x3c);
        if (iVar2 == 0) goto LAB_002582e6;
LAB_002582c0:
        uStack_30 = 0;
        uVar3 = UIImage::SetTexture(iVar2,uVar1,1,10);
      }
    }
    else if (iVar4 < (int)uVar7) {
      iVar2 = *(int *)(param_1 + 0x90);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *piStack_2c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *piStack_2c;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 4);
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
          if (iVar2 != 0) {
            iVar5 = -(uint)*(byte *)(iVar5 + uVar7 + 0x10);
            uVar8 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            uStack_30 = 0;
            UIMarquee::Play(iVar2,(int)uVar8,
                            *(uint *)(*(int *)(*piStack_2c + 0x50) + 8) ^ 0x80000000,0xffffffff);
            iVar5 = *(int *)(param_1 + 0x90);
            if (iVar5 != 0) {
              iVar2 = extraout_r2;
              if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar2 = extraout_r2_00;
              }
              iVar6 = *(int *)(iVar5 + uVar7 * 4 + 0x10);
              if (iVar6 != 0) {
                iVar2 = *(int *)(iVar6 + 0x3c);
              }
              if (iVar6 != 0 && iVar2 != 0) {
                func_0x00e97d5c(&uStack_28,0x1f);
                iVar6 = (*(code *)*uStack_24)(uStack_28,0);
                iVar2 = 0;
                if (iVar6 != 0) {
                  iVar2 = *(int *)(iVar6 + 0x3c);
                }
                if (iVar6 != 0 && iVar2 != 0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar7 = uVar7 + 1;
    if (8 < (int)uVar7) {
      return uVar3;
    }
  } while( true );
}



// bool NetStatisticsUIForSurvival__IsUnlockEquip (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x2542ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForSurvival::IsUnlockEquip(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = UserState::GetArmorListForUnLock(*(int *)(param_1 + 0x10),0);
    iVar3 = 0;
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar2 = UserState::GetWeaponListForUnLock(*(int *)(param_1 + 0x10),0), iVar3 = iVar2,
       iVar1 != 0)) {
      func_0x00e97d5c(&uStack_18,0x14,iVar1);
      iVar3 = (*(code *)*puStack_14)(uStack_18);
      if (0 < iVar3) {
        return 1;
      }
      if (iVar2 != 0) {
        func_0x00e97d5c(&uStack_18,0x14,iVar2);
        iVar3 = (*(code *)*puStack_14)(uStack_18);
        return (uint)(0 < iVar3);
      }
    }
  }
  func_0x00e899f0(iVar3);
  uVar6 = FixedToFP(CONCAT44(extraout_r2,extraout_r2),0,0,0,0x20);
  uVar4 = _powf(0x41200000,(int)uVar6);
  uVar6 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
  uVar4 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)uVar6 / 10);
  return uVar5;
}



// int32_t NetStatisticsUIForSurvival__GetValue (NetStatisticsUIForSurvival_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x254350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetStatisticsUIForSurvival::GetValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FixedToFP(CONCAT44(param_3,param_3),0,0,0,0x20);
  uVar1 = _powf(0x41200000,(int)uVar2);
  uVar2 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  uVar1 = ___modsi3(param_2);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar1,(int)uVar2 / 10);
  return;
}



// void NetStatisticsUIForSurvival__Exit (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x25439c

undefined * NetStatisticsUIForSurvival::Exit(undefined *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *unaff_r4;
  undefined *puVar11;
  undefined *unaff_r5;
  undefined *puVar12;
  int iVar13;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar14;
  undefined4 unaff_r10;
  undefined4 uVar15;
  undefined4 unaff_r11;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar18;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar13 = (int)register0x00000054 + -8;
  puVar17 = &uStack_24;
  puVar12 = (undefined *)0x141ebc0;
  if (cRam0141ebc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141ebc0 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) == 0) {
LAB_00258582:
    func_0x00e899f0();
LAB_00258586:
    unaff_lr = 0x25858b;
    puVar11 = (undefined *)func_0x00e899f0();
  }
  else {
    UserState::UnLockEquip(*(int *)(param_1 + 0x10),0);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_00258582;
    UserState::SetCash(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa4),0);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_00258582;
    UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa0),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_00258582;
    GameApp::Save(iVar3,0);
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_00258582;
    iVar3 = Player::get_Hp(*(int *)(param_1 + 0xc),0);
    if (iVar3 < 1) {
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_00258582;
      UserState::AtomicDeadTimer(*(int *)(param_1 + 0x10),0);
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_00258582;
      iVar3 = UserState::GetDeadTimer(*(int *)(param_1 + 0x10),0);
      if (iVar3 != 0) goto LAB_002584ba;
      puVar12 = (undefined *)UnityEngine.Random::Range(0,0,2,0);
      iVar3 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iVar3 = func_0x00e97f1c();
      }
      iVar3 = UIConstant::GetMessage(iVar3,puVar12 + 0x13);
      if (iVar3 == 0) goto LAB_00258582;
      unaff_r8 = System.String::Replace
                           (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0)
      ;
      puVar12 = PTR_DAT_0127e7f0;
      unaff_r6 = *(int *)(param_1 + 0x30);
      iVar3 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar12;
      }
      if (unaff_r6 == 0) goto LAB_00258582;
      uStack_24 = 0;
      MessageBoxUI::CreateQuery
                (unaff_r6,unaff_r8,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2d),
                 *(undefined1 *)(*(int *)(iVar3 + 0x50) + 9));
      if (*(int *)(param_1 + 0x30) != 0) {
        func_0x00e97d5c(&uStack_20,0xe);
        puVar12 = (undefined *)(*(code *)*uStack_1c)(uStack_20);
        return puVar12;
      }
      goto LAB_00258586;
    }
LAB_002584ba:
    puVar11 = param_1;
    param_1 = unaff_r4;
    puVar12 = unaff_r5;
    iVar13 = unaff_r7;
    puVar17 = (undefined4 *)register0x00000054;
  }
  *(undefined4 *)((int)puVar17 + -4) = unaff_lr;
  *(int *)((int)puVar17 + -8) = iVar13;
  *(undefined **)((int)puVar17 + -0xc) = puVar12;
  *(undefined **)((int)puVar17 + -0x10) = param_1;
  iVar13 = 0x141ebc4;
  if (cRam0141ebc4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar2;
    cRam0141ebc4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = GameApp::GetNetworkManager(iVar3,0);
    if (iVar3 == 0) {
      if (*(int *)(puVar11 + 8) != 0) {
        func_0x00e97d5c((undefined1 *)((int)puVar17 + -0x18),7);
        (*(code *)**(undefined4 **)((int)puVar17 + -0x14))(*(undefined4 *)((int)puVar17 + -0x18));
        goto LAB_0025865a;
      }
    }
    else {
      iVar13 = NetworkManager::IsConnected(iVar3,0);
      if (*(int *)(puVar11 + 8) != 0) {
        func_0x00e97d5c((undefined1 *)((int)puVar17 + -0x18),7);
        (*(code *)**(undefined4 **)((int)puVar17 + -0x14))(*(undefined4 *)((int)puVar17 + -0x18));
        if (iVar13 == 1) {
          ppuVar4 = &PTR_DAT_0127ea10;
          goto LAB_00258664;
        }
LAB_0025865a:
        ppuVar4 = &PTR_DAT_0127e700;
LAB_00258664:
        puVar12 = (undefined *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar4,0);
        return puVar12;
      }
    }
  }
  uVar18 = func_0x00e899f0();
  piVar6 = (int *)((ulonglong)uVar18 >> 0x20);
  iVar3 = (int)uVar18;
  *(undefined4 *)((int)puVar17 + -0x1c) = 0x258679;
  *(undefined1 **)((int)puVar17 + -0x20) = (undefined1 *)((int)puVar17 + -8);
  *(int *)((int)puVar17 + -0x24) = unaff_r6;
  *(int *)((int)puVar17 + -0x28) = iVar13;
  *(undefined **)((int)puVar17 + -0x2c) = puVar11;
  *(undefined4 *)((int)puVar17 + -0x30) = unaff_r11;
  *(undefined4 *)((int)puVar17 + -0x34) = unaff_r10;
  *(undefined4 *)((int)puVar17 + -0x38) = unaff_r8;
  puVar12 = (undefined *)0x141ebc8;
  if (cRam0141ebc8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a3);
    cRam0141ebc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar2;
  }
  *(undefined8 *)((int)puVar17 + -0x50) = 0;
  *(undefined8 *)((int)puVar17 + -0x48) = 0;
  NetStatisticsUIBase::HandleEvent(iVar3,piVar6,extraout_r2);
  if (piVar6 == (int *)*(undefined **)(iVar3 + 0x24)) {
    if (*(char *)(iVar3 + 0xb9) == '\x05') {
      return (undefined *)0x5;
    }
    *(undefined1 *)(iVar3 + 0xb9) = 4;
    SetMonsterCashVisible(iVar3,1);
    SetPickupCashVisible(iVar3,1);
    SetBonusVisible(iVar3,1);
    SetPickupEnergyVisible(iVar3,1);
    if (*(int *)(iVar3 + 0x10) != 0) {
      UserState::SetCash(*(int *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0xa4),0);
      if (*(int *)(iVar3 + 0x10) != 0) {
        UserState::SetExp(*(int *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0xa0),0);
        UpdateExp(iVar3);
        uVar1 = IsUnlockEquip(iVar3);
        *(undefined1 *)(iVar3 + 0x9c) = uVar1;
        if (*(int *)(iVar3 + 0xc) != 0) {
          iVar13 = Player::GetMonsterCash(*(int *)(iVar3 + 0xc),0);
          if (*(int *)(iVar3 + 0xc) != 0) {
            puVar12 = (undefined *)Player::GetBounsCash(*(int *)(iVar3 + 0xc),0);
            if (*(int *)(iVar3 + 0xc) != 0) {
              piVar6 = (int *)Player::GetPickupCash(*(int *)(iVar3 + 0xc),0);
              if (*(int *)(iVar3 + 0xc) != 0) {
                iVar7 = Player::GetBossCash(*(int *)(iVar3 + 0xc),0);
                *(undefined4 *)(iVar3 + 0xb0) = puVar12 + iVar13 + (int)piVar6 + iVar7;
                iVar13 = System.Int32::ToString((undefined4 *)(iVar3 + 0xb0),0);
                if (iVar13 != 0) {
                  uVar2 = System.String::get_Length(iVar13,0);
                  *(undefined4 *)(iVar3 + 0xb4) = uVar2;
                  iVar13 = Res2DManager::GetInstance(0,0);
                  if (iVar13 != 0) {
                    piVar6 = *(int **)(iVar13 + 0x1c);
                  }
                  if (iVar13 != 0 && piVar6 != (int *)0x0) {
                    iVar13 = extraout_r2_00;
                    uVar2 = extraout_s1;
                    if (*(uint *)((int)piVar6 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar13 = extraout_r2_01;
                      uVar2 = extraout_s1_00;
                    }
                    uVar9 = *(undefined4 *)((int)piVar6 + 0x4c);
                    piVar6 = (int *)(9 - *(int *)(iVar3 + 0xb4));
                    *(undefined4 *)((int)puVar17 + -0x54) = uVar9;
                    puVar5 = (undefined *)0x4;
                    do {
                      puVar11 = puVar5;
                      puVar5 = puVar11 + -4;
                      if ((int)puVar5 < (int)piVar6) {
                        puVar12 = *(undefined **)(iVar3 + 0x90);
                        if (puVar12 == (undefined *)0x0) goto LAB_00258fae;
                        if (*(undefined **)(puVar12 + 0xc) <= puVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar13 = extraout_r2_02;
                        }
                        iVar7 = *(int *)(puVar12 + (int)puVar11 * 4);
                        if (iVar7 != 0) {
                          iVar13 = *(int *)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || iVar13 == 0) goto LAB_00258fae;
                        func_0x00e97d5c((undefined1 *)((int)puVar17 + -0x40),0x1f);
                        iVar7 = (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))
                                          (*(undefined4 *)((int)puVar17 + -0x40),0);
                        iVar13 = 0;
                        if (iVar7 != 0) {
                          iVar13 = *(int *)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || iVar13 == 0) goto LAB_00258fae;
                        *(undefined4 *)((int)puVar17 + -0x70) = 0;
                        UIImage::SetTexture(iVar13,uVar9,1,0);
                        iVar13 = extraout_r2_03;
                        uVar2 = extraout_s1_01;
                      }
                      else {
                        uVar18 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(iVar3 + 0xb4)),0,0,0,0x20)
                        ;
                        uVar2 = _powf(0x41200000,(int)uVar18);
                        uVar18 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
                        uVar2 = ___modsi3(*(undefined4 *)(iVar3 + 0xb0),(int)uVar18);
                        puVar12 = (undefined *)___divsi3(uVar2,(int)uVar18 / 10);
                        iVar13 = *(int *)(iVar3 + 0x90);
                        if (iVar13 == 0) goto LAB_00258fae;
                        if (*(undefined **)(iVar13 + 0xc) <= puVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar13 = *(int *)(iVar13 + (int)puVar11 * 4);
                        if (iVar13 == 0) goto LAB_00258fae;
                        UIMarquee::SetSelection(iVar13,puVar12,0);
                        uVar9 = *(undefined4 *)((int)puVar17 + -0x54);
                        puVar12 = *(undefined **)(iVar3 + 0x90);
                        if (puVar12 == (undefined *)0x0) goto LAB_00258fae;
                        if (*(undefined **)(puVar12 + 0xc) <= puVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (*(int *)(puVar12 + (int)puVar11 * 4) == 0) goto LAB_00258fae;
                        UIMarquee::Stop(*(int *)(puVar12 + (int)puVar11 * 4),0);
                        puVar12 = *(undefined **)(iVar3 + 0x90);
                        if (puVar12 == (undefined *)0x0) goto LAB_00258fae;
                        iVar13 = extraout_r2_04;
                        if (*(undefined **)(puVar12 + 0xc) <= puVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar13 = extraout_r2_05;
                        }
                        iVar7 = *(int *)(puVar12 + (int)puVar11 * 4);
                        if (iVar7 != 0) {
                          iVar13 = *(int *)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || iVar13 == 0) goto LAB_00258fae;
                        func_0x00e97d5c((undefined1 *)((int)puVar17 + -0x40),0x1f);
                        iVar7 = (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))
                                          (*(undefined4 *)((int)puVar17 + -0x40),0);
                        iVar13 = 0;
                        if (iVar7 != 0) {
                          iVar13 = *(int *)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || iVar13 == 0) goto LAB_00258fae;
                        *(undefined4 *)((int)puVar17 + -0x70) = 0;
                        UIImage::SetTexture(iVar13,uVar9,1,10);
                        *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + -1;
                        iVar13 = extraout_r2_06;
                        uVar2 = extraout_s1_02;
                      }
                      puVar5 = puVar11 + 1;
                    } while ((int)(puVar11 + -3) < 9);
                    if (*(int *)(iVar3 + 0x28) != 0) {
                      UIControl::set_Enable(*(int *)(iVar3 + 0x28),1,0);
                      iVar13 = AudioManager::GetInstance(0,0);
                      piVar6 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (iVar13 != 0) goto LAB_00258f98;
                      puVar11 = (undefined *)0x0;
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
  else {
    if (piVar6 == (int *)*(undefined **)(iVar3 + 0x28)) {
      if (*(char *)(iVar3 + 0xb9) == '\x05') {
LAB_00258c1c:
        Exit(iVar3);
      }
      else if (*(char *)(iVar3 + 0xb9) == '\x04') {
        if (*(char *)(iVar3 + 0x9c) != '\0') {
          *(undefined1 *)(iVar3 + 0xb9) = 5;
          SetMonsterCashVisible(iVar3,0);
          SetPickupCashVisible(iVar3,0);
          SetPickupEnergyVisible(iVar3,0);
          if (*(int *)(iVar3 + 0x54) != 0) {
            UIControl::set_Visible(*(int *)(iVar3 + 0x54),0,0);
            SetBonusVisible(iVar3,0);
            if (*(int *)(iVar3 + 0x84) != 0) {
              UIControl::set_Visible(*(int *)(iVar3 + 0x84),0,0);
              if (*(int *)(iVar3 + 0x44) != 0) {
                UIControl::set_Visible(*(int *)(iVar3 + 0x44),0,0);
                if (*(int *)(iVar3 + 0x48) != 0) {
                  UIControl::set_Visible(*(int *)(iVar3 + 0x48),0,0);
                  if (*(int *)(iVar3 + 0x50) != 0) {
                    UIControl::set_Visible(*(int *)(iVar3 + 0x50),0,0);
                    if (*(int *)(iVar3 + 0x58) != 0) {
                      UIControl::set_Visible(*(int *)(iVar3 + 0x58),0,0);
                      piVar6 = *(int **)(iVar3 + 0x60);
                      if (piVar6 != (int *)0x0) {
                        for (puVar12 = (undefined *)0x0;
                            (int)puVar12 < (int)*(undefined **)((int)piVar6 + 0xc);
                            puVar12 = puVar12 + 1) {
                          if (*(undefined **)((int)piVar6 + 0xc) <= puVar12) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10) == 0)
                          goto LAB_00258fae;
                          UIControl::set_Visible
                                    (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10),0,0);
                        }
                        piVar6 = *(int **)(iVar3 + 0x88);
                        if (piVar6 != (int *)0x0) {
                          for (puVar12 = (undefined *)0x0;
                              (int)puVar12 < (int)*(undefined **)((int)piVar6 + 0xc);
                              puVar12 = puVar12 + 1) {
                            if (*(undefined **)((int)piVar6 + 0xc) <= puVar12) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10) == 0)
                            goto LAB_00258fae;
                            UIControl::set_Visible
                                      (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10),0,0);
                          }
                          piVar6 = *(int **)(iVar3 + 0x90);
                          if (piVar6 != (int *)0x0) {
                            for (puVar12 = (undefined *)0x0;
                                (int)puVar12 < (int)*(undefined **)((int)piVar6 + 0xc);
                                puVar12 = puVar12 + 1) {
                              if (*(undefined **)((int)piVar6 + 0xc) <= puVar12) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10) == 0)
                              goto LAB_00258fae;
                              UIControl::set_Visible
                                        (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10),0,0);
                            }
                            piVar6 = *(int **)(iVar3 + 0x8c);
                            if (piVar6 != (int *)0x0) {
                              for (puVar12 = (undefined *)0x0;
                                  (int)puVar12 < (int)*(undefined **)((int)piVar6 + 0xc);
                                  puVar12 = puVar12 + 1) {
                                if (*(undefined **)((int)piVar6 + 0xc) <= puVar12) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10) == 0)
                                goto LAB_00258fae;
                                UIControl::set_Visible
                                          (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10),0,0);
                              }
                              piVar6 = *(int **)(iVar3 + 0x5c);
                              if (piVar6 != (int *)0x0) {
                                for (puVar12 = (undefined *)0x0;
                                    (int)puVar12 < (int)*(undefined **)((int)piVar6 + 0xc);
                                    puVar12 = puVar12 + 1) {
                                  if (*(undefined **)((int)piVar6 + 0xc) <= puVar12) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10) == 0)
                                  goto LAB_00258fae;
                                  UIControl::set_Visible
                                            (*(int *)((int)piVar6 + (int)puVar12 * 4 + 0x10),0,0);
                                }
                                *(undefined **)((int)puVar17 + -0x54) = PTR_DAT_0127c380;
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar13 = *(int *)(iVar3 + 0x10);
                                *(int *)((int)puVar17 + -0x58) = iVar3;
                                if (iVar13 != 0) {
                                  iVar3 = **(int **)(**(int **)((int)puVar17 + -0x54) + 0x50);
                                  iVar13 = UserState::GetArmorListForUnLock(iVar13,0);
                                  puVar5 = PTR_DAT_0127f664;
                                  if (iVar13 != 0) {
                                    piVar6 = (int *)((int)puVar17 + -0x40);
                                    puVar12 = (undefined *)0x0;
                                    while( true ) {
                                      func_0x00e97d5c(piVar6,0x14,iVar13);
                                      iVar7 = (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))
                                                        (*(undefined4 *)((int)puVar17 + -0x40));
                                      puVar11 = puVar5;
                                      if (iVar7 <= (int)puVar12) break;
                                      func_0x00e97d5c(piVar6,0x1f,iVar13);
                                      iVar7 = (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))
                                                        (*(undefined4 *)((int)puVar17 + -0x40),
                                                         puVar12);
                                      if (iVar7 == 0) goto LAB_00258fae;
                                      uVar2 = Armor::get_Name(iVar7,0);
                                      if (((*(byte *)(**(int **)((int)puVar17 + -0x54) + 0xad) & 1)
                                           != 0) &&
                                         (*(int *)(**(int **)((int)puVar17 + -0x54) + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      uVar9 = *(undefined4 *)puVar5;
                                      *(undefined4 *)((int)puVar17 + -0x70) = 0;
                                      iVar3 = System.String::Concat(0,iVar3,uVar2,uVar9);
                                      puVar12 = puVar12 + 1;
                                    }
                                    if ((*(int *)(*(int *)((int)puVar17 + -0x58) + 0x10) != 0) &&
                                       (piVar6 = (int *)UserState::GetWeaponListForUnLock
                                                                  (*(int *)(*(int *)((int)puVar17 +
                                                                                    -0x58) + 0x10),0
                                                                  ), piVar6 != (int *)0x0)) {
                                      puVar12 = (undefined *)0x0;
                                      while( true ) {
                                        func_0x00e97d5c((undefined1 *)((int)puVar17 + -0x40),0x14,
                                                        piVar6);
                                        iVar13 = (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))
                                                           (*(undefined4 *)((int)puVar17 + -0x40));
                                        if (iVar13 <= (int)puVar12) break;
                                        func_0x00e97d5c((undefined1 *)((int)puVar17 + -0x40),0x1f,
                                                        piVar6);
                                        iVar13 = (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))
                                                           (*(undefined4 *)((int)puVar17 + -0x40),
                                                            puVar12);
                                        if (iVar13 == 0) goto LAB_00258fae;
                                        uVar2 = Weapon::get_Name(iVar13,0);
                                        if (((*(byte *)(**(int **)((int)puVar17 + -0x54) + 0xad) & 1
                                             ) != 0) &&
                                           (*(int *)(**(int **)((int)puVar17 + -0x54) + 0x60) == 0))
                                        {
                                          func_0x00e97f1c();
                                        }
                                        uVar9 = *(undefined4 *)puVar5;
                                        *(undefined4 *)((int)puVar17 + -0x70) = 0;
                                        iVar3 = System.String::Concat(0,iVar3,uVar2,uVar9);
                                        puVar12 = puVar12 + 1;
                                      }
                                      uVar2 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar2);
                                      piVar6 = (int *)func_0x00e860a0(uVar2,1);
                                      if (piVar6 != (int *)0x0) {
                                        if (*(int *)((int)piVar6 + 0xc) == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)((int)piVar6 + 0x10) = 10;
                                        if (iVar3 != 0) {
                                          uVar2 = System.String::Trim(iVar3,piVar6,0);
                                          piVar6 = (int *)PTR_DAT_0127ccd8;
                                          *(undefined4 *)((int)puVar17 + -0x54) = uVar2;
                                          puVar11 = *(undefined **)((int)puVar17 + -0x58);
                                          puVar12 = *(undefined **)(puVar11 + 0x94);
                                          iVar13 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar13 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar13 + 0x60) != 0)) {
                                            puVar5 = puVar12;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            puVar5 = *(undefined **)(puVar11 + 0x94);
                                            iVar13 = *piVar6;
                                          }
                                          if (puVar5 != (undefined *)0x0) {
                                            iVar13 = *(int *)(iVar13 + 0x50);
                                            uVar14 = *(undefined4 *)(iVar13 + 0x114);
                                            uVar16 = *(undefined4 *)(iVar13 + 0x118);
                                            piVar6 = *(int **)(iVar13 + 0x11c);
                                            uVar15 = *(undefined4 *)(iVar13 + 0x120);
                                            uVar2 = *(undefined4 *)(puVar5 + 100);
                                            uVar9 = *(undefined4 *)(puVar5 + 0x68);
                                            uVar10 = *(undefined4 *)(puVar5 + 0x6c);
                                            *(undefined4 *)((int)puVar17 + -0x50) =
                                                 *(undefined4 *)(puVar5 + 0x60);
                                            *(undefined4 *)((int)puVar17 + -0x4c) = uVar2;
                                            *(undefined4 *)((int)puVar17 + -0x48) = uVar9;
                                            *(undefined4 *)((int)puVar17 + -0x44) = uVar10;
                                            uVar2 = UnityEngine.Rect::get_width
                                                              ((undefined4 *)((int)puVar17 + -0x50),
                                                               0);
                                            if (puVar12 != (undefined *)0x0) {
                                              uVar9 = *(undefined4 *)PTR_DAT_0127d408;
                                              *(undefined4 *)((int)puVar17 + -0x60) = 1;
                                              *(undefined4 *)((int)puVar17 + -100) = uVar2;
                                              *(undefined4 *)((int)puVar17 + -0x68) = uVar15;
                                              *(int **)((int)puVar17 + -0x6c) = piVar6;
                                              *(undefined4 *)((int)puVar17 + -0x70) = uVar16;
                                              UIDialog::SetText(uVar2,puVar12,uVar9,
                                                                *(undefined4 *)
                                                                 ((int)puVar17 + -0x54),uVar14);
                                              iVar13 = *(int *)(puVar11 + 0x94);
                                              if (iVar13 != 0) {
                                                uVar2 = *(undefined4 *)(iVar13 + 0x60);
                                                uVar9 = *(undefined4 *)(iVar13 + 100);
                                                uVar10 = *(undefined4 *)(iVar13 + 0x68);
                                                *(undefined4 *)((int)puVar17 + -0x70) =
                                                     *(undefined4 *)(iVar13 + 0x6c);
                                                *(undefined4 *)((int)puVar17 + -0x6c) = 0;
                                                UIControl::set_Rect(iVar13,uVar2,uVar9,uVar10);
                                                if (*(int *)(puVar11 + 0x94) != 0) {
                                                  func_0x00e97d5c((undefined1 *)
                                                                  ((int)puVar17 + -0x40),0xe);
                                                  (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))
                                                            (*(undefined4 *)((int)puVar17 + -0x40));
                                                  if (*(int *)(puVar11 + 0x98) != 0) {
                                                    UIControl::set_Visible
                                                              (*(int *)(puVar11 + 0x98),1,0);
                                                    goto LAB_00258f68;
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
            }
          }
          goto LAB_00258fae;
        }
        goto LAB_00258c1c;
      }
LAB_00258f68:
      iVar13 = AudioManager::GetInstance(0,0);
      piVar6 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar11 = (undefined *)0x0;
      if (iVar13 != 0) {
LAB_00258f98:
        puVar12 = (undefined *)AudioManager::PlaySound(iVar13,**(undefined4 **)(*piVar6 + 0x50),0);
        return puVar12;
      }
      goto LAB_00258fb2;
    }
    puVar5 = *(undefined **)(iVar3 + 0x30);
    if (piVar6 != (int *)puVar5) {
      return puVar5;
    }
    if (puVar5 != (undefined *)0x0) {
      puVar5 = (undefined *)MessageBoxUI::GetEventID(puVar5,0);
      puVar12 = PTR_DAT_0127e7f0;
      iVar13 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar12;
      }
      puVar12 = (undefined *)(uint)*(byte *)(*(int *)(iVar13 + 0x50) + 9);
      if (puVar5 != puVar12) {
        return puVar12;
      }
      piVar6 = (int *)AudioManager::GetInstance(0,0);
      puVar12 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((piVar6 != (int *)0x0) &&
         (AudioManager::PlaySound(piVar6,**(undefined4 **)(*(int *)puVar12 + 0x50),0),
         *(int *)(iVar3 + 0x30) != 0)) {
        func_0x00e97d5c((undefined1 *)((int)puVar17 + -0x40),0xd);
        (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))(*(undefined4 *)((int)puVar17 + -0x40));
        if (extraout_r2 != 10) {
          puVar12 = (undefined *)GotoNextLevel(iVar3);
          return puVar12;
        }
        if (*(int *)(iVar3 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)puVar17 + -0x40),7);
          (*(code *)**(undefined4 **)((int)puVar17 + -0x3c))(*(undefined4 *)((int)puVar17 + -0x40));
          iVar13 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            iVar13 = func_0x00e97f1c();
          }
          UIConstant::GotoShopAndCustomize(iVar13,2,4);
          if (*(int *)(iVar3 + 0x10) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x10) + 0x8a) = 1;
            puVar12 = (undefined *)
                      UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e698,0);
            return puVar12;
          }
        }
      }
    }
  }
LAB_00258fae:
  func_0x00e899f0();
LAB_00258fb2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar17 + -0x74) = 0x258fb7;
  *(undefined1 **)((int)puVar17 + -0x78) = (undefined1 *)((int)puVar17 + -0x20);
  *(int **)((int)puVar17 + -0x7c) = piVar6;
  *(undefined **)((int)puVar17 + -0x80) = puVar11;
  if (extraout_r1 != 0) {
    iVar13 = Player::GetBounsCash(extraout_r1,0);
    iVar3 = Player::GetPickupCash(extraout_r1,0);
    iVar7 = Player::GetMonsterCash(extraout_r1,0);
    iVar8 = Player::GetBossCash(extraout_r1,0);
    return (undefined *)(iVar8 + iVar13 + iVar3 + iVar7);
  }
  iVar13 = func_0x00e899f0();
  *(undefined4 *)((int)puVar17 + -0x84) = 0x258fef;
  *(undefined1 **)((int)puVar17 + -0x88) = (undefined1 *)((int)puVar17 + -0x78);
  *(undefined **)((int)puVar17 + -0x8c) = puVar12;
  *(int **)((int)puVar17 + -0x90) = piVar6;
  *(undefined4 *)((int)puVar17 + -0x94) = 0;
  if (cRam0141ebcc == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(iVar13,0);
  puVar12 = PTR_DAT_0127d3a0;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(iVar13 + 0x3c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar12);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(iVar13 + 0x54) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar12);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(iVar13 + 0x40) = uVar2;
  puVar12 = PTR_DAT_0127d3ac;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(iVar13 + 0x44) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar12);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(iVar13 + 0x48) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar12);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(iVar13 + 0x4c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar12);
  UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(iVar13 + 0x50) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar12);
  puVar12 = (undefined *)UINumeric::_ctor(uVar2,0);
  *(undefined4 *)(iVar13 + 0x58) = uVar2;
  return puVar12;
}



// void NetStatisticsUIForSurvival__GotoNextLevel (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x25458c

uint NetStatisticsUIForSurvival::GotoNextLevel(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined **ppuVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int *piVar14;
  undefined4 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar16;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141ebc4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    cRam0141ebc4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = GameApp::GetNetworkManager(iVar5,0);
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        goto LAB_0025865a;
      }
    }
    else {
      iVar5 = NetworkManager::IsConnected(iVar5,0);
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        if (iVar5 == 1) {
          ppuVar6 = &PTR_DAT_0127ea10;
          goto LAB_00258664;
        }
LAB_0025865a:
        ppuVar6 = &PTR_DAT_0127e700;
LAB_00258664:
        uVar7 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar6,0);
        return uVar7;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
  iVar5 = (int)uVar16;
  if (cRam0141ebc8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    cRam0141ebc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  NetStatisticsUIBase::HandleEvent(iVar5,uVar7,extraout_r2);
  if (uVar7 == *(uint *)(iVar5 + 0x24)) {
    if (*(char *)(iVar5 + 0xb9) == '\x05') {
      return 5;
    }
    *(undefined1 *)(iVar5 + 0xb9) = 4;
    SetMonsterCashVisible(iVar5,1);
    SetPickupCashVisible(iVar5,1);
    SetBonusVisible(iVar5,1);
    SetPickupEnergyVisible(iVar5,1);
    if (*(int *)(iVar5 + 0x10) != 0) {
      UserState::SetCash(*(int *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0xa4),0);
      if (*(int *)(iVar5 + 0x10) != 0) {
        UserState::SetExp(*(int *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0xa0),0);
        UpdateExp(iVar5);
        uVar3 = IsUnlockEquip(iVar5);
        *(undefined1 *)(iVar5 + 0x9c) = uVar3;
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar9 = Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
          if (*(int *)(iVar5 + 0xc) != 0) {
            iVar12 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
            if (*(int *)(iVar5 + 0xc) != 0) {
              iVar13 = Player::GetPickupCash(*(int *)(iVar5 + 0xc),0);
              if (*(int *)(iVar5 + 0xc) != 0) {
                iVar10 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
                *(int *)(iVar5 + 0xb0) = iVar12 + iVar9 + iVar13 + iVar10;
                iVar9 = System.Int32::ToString((int *)(iVar5 + 0xb0),0);
                if (iVar9 != 0) {
                  uVar4 = System.String::get_Length(iVar9,0);
                  *(undefined4 *)(iVar5 + 0xb4) = uVar4;
                  iVar9 = Res2DManager::GetInstance(0,0);
                  if (iVar9 != 0) {
                    iVar13 = *(int *)(iVar9 + 0x1c);
                  }
                  if (iVar9 != 0 && iVar13 != 0) {
                    iVar9 = extraout_r2_00;
                    uVar4 = extraout_s1;
                    if (*(uint *)(iVar13 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar9 = extraout_r2_01;
                      uVar4 = extraout_s1_00;
                    }
                    iVar10 = *(int *)(iVar5 + 0xb4);
                    uVar11 = *(undefined4 *)(iVar13 + 0x4c);
                    iVar12 = 4;
                    do {
                      uVar7 = iVar12 - 4;
                      if ((int)uVar7 < 9 - iVar10) {
                        iVar13 = *(int *)(iVar5 + 0x90);
                        if (iVar13 == 0) goto LAB_00258fae;
                        if (*(uint *)(iVar13 + 0xc) <= uVar7) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar9 = extraout_r2_02;
                        }
                        iVar13 = *(int *)(iVar13 + iVar12 * 4);
                        if (iVar13 != 0) {
                          iVar9 = *(int *)(iVar13 + 0x3c);
                        }
                        if (iVar13 == 0 || iVar9 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_40,0x1f);
                        iVar13 = (*(code *)*puStack_3c)(uStack_40,0);
                        iVar9 = 0;
                        if (iVar13 != 0) {
                          iVar9 = *(int *)(iVar13 + 0x3c);
                        }
                        if (iVar13 == 0 || iVar9 == 0) goto LAB_00258fae;
                        UIImage::SetTexture(iVar9,uVar11,1,0);
                        iVar9 = extraout_r2_03;
                        uVar4 = extraout_s1_01;
                      }
                      else {
                        uVar16 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(iVar5 + 0xb4)),0,0,0,0x20)
                        ;
                        uVar4 = _powf(0x41200000,(int)uVar16);
                        uVar16 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
                        uVar4 = ___modsi3(*(undefined4 *)(iVar5 + 0xb0),(int)uVar16);
                        uVar4 = ___divsi3(uVar4,(int)uVar16 / 10);
                        iVar9 = *(int *)(iVar5 + 0x90);
                        if (iVar9 == 0) goto LAB_00258fae;
                        if (*(uint *)(iVar9 + 0xc) <= uVar7) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar9 = *(int *)(iVar9 + iVar12 * 4);
                        if (iVar9 == 0) goto LAB_00258fae;
                        UIMarquee::SetSelection(iVar9,uVar4,0);
                        iVar9 = *(int *)(iVar5 + 0x90);
                        if (iVar9 == 0) goto LAB_00258fae;
                        if (*(uint *)(iVar9 + 0xc) <= uVar7) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar9 = *(int *)(iVar9 + iVar12 * 4);
                        if (iVar9 == 0) goto LAB_00258fae;
                        UIMarquee::Stop(iVar9,0);
                        iVar9 = *(int *)(iVar5 + 0x90);
                        if (iVar9 == 0) goto LAB_00258fae;
                        iVar13 = extraout_r2_04;
                        if (*(uint *)(iVar9 + 0xc) <= uVar7) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar13 = extraout_r2_05;
                        }
                        iVar9 = *(int *)(iVar9 + iVar12 * 4);
                        if (iVar9 != 0) {
                          iVar13 = *(int *)(iVar9 + 0x3c);
                        }
                        if (iVar9 == 0 || iVar13 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_40,0x1f);
                        iVar13 = (*(code *)*puStack_3c)(uStack_40,0);
                        iVar9 = 0;
                        if (iVar13 != 0) {
                          iVar9 = *(int *)(iVar13 + 0x3c);
                        }
                        if (iVar13 == 0 || iVar9 == 0) goto LAB_00258fae;
                        UIImage::SetTexture(iVar9,uVar11,1,10);
                        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + -1;
                        iVar9 = extraout_r2_06;
                        uVar4 = extraout_s1_02;
                      }
                      iVar13 = iVar12 + -3;
                      iVar12 = iVar12 + 1;
                    } while (iVar13 < 9);
                    if (*(int *)(iVar5 + 0x28) != 0) {
                      UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
                      iVar5 = AudioManager::GetInstance(0,0);
                      piVar14 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (iVar5 != 0) goto LAB_00258f98;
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
  else {
    if (uVar7 == *(uint *)(iVar5 + 0x28)) {
      if (*(char *)(iVar5 + 0xb9) == '\x05') {
LAB_00258c1c:
        Exit(iVar5);
      }
      else if (*(char *)(iVar5 + 0xb9) == '\x04') {
        if (*(char *)(iVar5 + 0x9c) != '\0') {
          *(undefined1 *)(iVar5 + 0xb9) = 5;
          SetMonsterCashVisible(iVar5,0);
          SetPickupCashVisible(iVar5,0);
          SetPickupEnergyVisible(iVar5,0);
          if (*(int *)(iVar5 + 0x54) != 0) {
            UIControl::set_Visible(*(int *)(iVar5 + 0x54),0,0);
            SetBonusVisible(iVar5,0);
            if (*(int *)(iVar5 + 0x84) != 0) {
              UIControl::set_Visible(*(int *)(iVar5 + 0x84),0,0);
              if (*(int *)(iVar5 + 0x44) != 0) {
                UIControl::set_Visible(*(int *)(iVar5 + 0x44),0,0);
                if (*(int *)(iVar5 + 0x48) != 0) {
                  UIControl::set_Visible(*(int *)(iVar5 + 0x48),0,0);
                  if (*(int *)(iVar5 + 0x50) != 0) {
                    UIControl::set_Visible(*(int *)(iVar5 + 0x50),0,0);
                    if (*(int *)(iVar5 + 0x58) != 0) {
                      UIControl::set_Visible(*(int *)(iVar5 + 0x58),0,0);
                      iVar9 = *(int *)(iVar5 + 0x60);
                      if (iVar9 != 0) {
                        for (uVar7 = 0; (int)uVar7 < (int)*(uint *)(iVar9 + 0xc); uVar7 = uVar7 + 1)
                        {
                          if (*(uint *)(iVar9 + 0xc) <= uVar7) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar12 = *(int *)(iVar9 + 0x10 + uVar7 * 4);
                          if (iVar12 == 0) goto LAB_00258fae;
                          UIControl::set_Visible(iVar12,0,0);
                        }
                        iVar9 = *(int *)(iVar5 + 0x88);
                        if (iVar9 != 0) {
                          for (uVar7 = 0; (int)uVar7 < (int)*(uint *)(iVar9 + 0xc);
                              uVar7 = uVar7 + 1) {
                            if (*(uint *)(iVar9 + 0xc) <= uVar7) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar12 = *(int *)(iVar9 + 0x10 + uVar7 * 4);
                            if (iVar12 == 0) goto LAB_00258fae;
                            UIControl::set_Visible(iVar12,0,0);
                          }
                          iVar9 = *(int *)(iVar5 + 0x90);
                          if (iVar9 != 0) {
                            for (uVar7 = 0; (int)uVar7 < (int)*(uint *)(iVar9 + 0xc);
                                uVar7 = uVar7 + 1) {
                              if (*(uint *)(iVar9 + 0xc) <= uVar7) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar12 = *(int *)(iVar9 + 0x10 + uVar7 * 4);
                              if (iVar12 == 0) goto LAB_00258fae;
                              UIControl::set_Visible(iVar12,0,0);
                            }
                            iVar9 = *(int *)(iVar5 + 0x8c);
                            if (iVar9 != 0) {
                              for (uVar7 = 0; (int)uVar7 < (int)*(uint *)(iVar9 + 0xc);
                                  uVar7 = uVar7 + 1) {
                                if (*(uint *)(iVar9 + 0xc) <= uVar7) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar12 = *(int *)(iVar9 + 0x10 + uVar7 * 4);
                                if (iVar12 == 0) goto LAB_00258fae;
                                UIControl::set_Visible(iVar12,0,0);
                              }
                              iVar9 = *(int *)(iVar5 + 0x5c);
                              if (iVar9 != 0) {
                                for (uVar7 = 0; puVar1 = PTR_DAT_0127c380,
                                    (int)uVar7 < (int)*(uint *)(iVar9 + 0xc); uVar7 = uVar7 + 1) {
                                  if (*(uint *)(iVar9 + 0xc) <= uVar7) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar12 = *(int *)(iVar9 + 0x10 + uVar7 * 4);
                                  if (iVar12 == 0) goto LAB_00258fae;
                                  UIControl::set_Visible(iVar12,0,0);
                                }
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                if (*(int *)(iVar5 + 0x10) != 0) {
                                  iVar12 = **(int **)(*(int *)puVar1 + 0x50);
                                  iVar9 = UserState::GetArmorListForUnLock(*(int *)(iVar5 + 0x10),0)
                                  ;
                                  puVar2 = PTR_DAT_0127f664;
                                  if (iVar9 != 0) {
                                    iVar13 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_40,0x14,iVar9);
                                      iVar10 = (*(code *)*puStack_3c)(uStack_40);
                                      if (iVar10 <= iVar13) break;
                                      func_0x00e97d5c(&uStack_40,0x1f,iVar9);
                                      iVar10 = (*(code *)*puStack_3c)(uStack_40,iVar13);
                                      if (iVar10 == 0) goto LAB_00258fae;
                                      uVar4 = Armor::get_Name(iVar10,0);
                                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar12 = System.String::Concat
                                                         (0,iVar12,uVar4,*(undefined4 *)puVar2);
                                      iVar13 = iVar13 + 1;
                                    }
                                    if ((*(int *)(iVar5 + 0x10) != 0) &&
                                       (iVar9 = UserState::GetWeaponListForUnLock
                                                          (*(int *)(iVar5 + 0x10),0), iVar9 != 0)) {
                                      iVar13 = 0;
                                      while( true ) {
                                        func_0x00e97d5c(&uStack_40,0x14,iVar9);
                                        iVar10 = (*(code *)*puStack_3c)(uStack_40);
                                        if (iVar10 <= iVar13) break;
                                        func_0x00e97d5c(&uStack_40,0x1f,iVar9);
                                        iVar10 = (*(code *)*puStack_3c)(uStack_40,iVar13);
                                        if (iVar10 == 0) goto LAB_00258fae;
                                        uVar4 = Weapon::get_Name(iVar10,0);
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar12 = System.String::Concat
                                                           (0,iVar12,uVar4,*(undefined4 *)puVar2);
                                        iVar13 = iVar13 + 1;
                                      }
                                      uVar4 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar4);
                                      iVar9 = func_0x00e860a0(uVar4,1);
                                      if (iVar9 != 0) {
                                        if (*(int *)(iVar9 + 0xc) == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)(iVar9 + 0x10) = 10;
                                        if (iVar12 != 0) {
                                          uVar4 = System.String::Trim(iVar12,iVar9,0);
                                          puVar1 = PTR_DAT_0127ccd8;
                                          iVar12 = *(int *)(iVar5 + 0x94);
                                          iVar9 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar9 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar9 + 0x60) != 0)) {
                                            iVar13 = iVar12;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            iVar13 = *(int *)(iVar5 + 0x94);
                                            iVar9 = *(int *)puVar1;
                                          }
                                          if (iVar13 != 0) {
                                            uVar15 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x114)
                                            ;
                                            uStack_50 = *(undefined8 *)(iVar13 + 0x60);
                                            uStack_48 = *(undefined8 *)(iVar13 + 0x68);
                                            uVar11 = UnityEngine.Rect::get_width(&uStack_50,0);
                                            if (iVar12 != 0) {
                                              UIDialog::SetText(uVar11,iVar12,
                                                                *(undefined4 *)PTR_DAT_0127d408,
                                                                uVar4,uVar15);
                                              iVar9 = *(int *)(iVar5 + 0x94);
                                              if ((iVar9 != 0) &&
                                                 (UIControl::set_Rect(iVar9,*(undefined4 *)
                                                                             (iVar9 + 0x60),
                                                                      *(undefined4 *)(iVar9 + 100),
                                                                      *(undefined4 *)(iVar9 + 0x68))
                                                 , *(int *)(iVar5 + 0x94) != 0)) {
                                                func_0x00e97d5c(&uStack_40,0xe);
                                                (*(code *)*puStack_3c)(uStack_40);
                                                if (*(int *)(iVar5 + 0x98) != 0) {
                                                  UIControl::set_Visible(*(int *)(iVar5 + 0x98),1,0)
                                                  ;
                                                  goto LAB_00258f68;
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
          }
          goto LAB_00258fae;
        }
        goto LAB_00258c1c;
      }
LAB_00258f68:
      iVar5 = AudioManager::GetInstance(0,0);
      piVar14 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 != 0) {
LAB_00258f98:
        uVar7 = AudioManager::PlaySound(iVar5,**(undefined4 **)(*piVar14 + 0x50),0);
        return uVar7;
      }
      goto LAB_00258fb2;
    }
    uVar8 = *(uint *)(iVar5 + 0x30);
    if (uVar7 != uVar8) {
      return uVar8;
    }
    if (uVar8 != 0) {
      uVar7 = MessageBoxUI::GetEventID(uVar8,0);
      puVar1 = PTR_DAT_0127e7f0;
      iVar9 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      uVar8 = (uint)*(byte *)(*(int *)(iVar9 + 0x50) + 9);
      if (uVar7 != uVar8) {
        return uVar8;
      }
      iVar9 = AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar9 != 0) &&
         (AudioManager::PlaySound(iVar9,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
         *(int *)(iVar5 + 0x30) != 0)) {
        func_0x00e97d5c(&uStack_40,0xd);
        (*(code *)*puStack_3c)(uStack_40);
        if (extraout_r2 != 10) {
          uVar7 = GotoNextLevel(iVar5);
          return uVar7;
        }
        if (*(int *)(iVar5 + 8) != 0) {
          func_0x00e97d5c(&uStack_40,7);
          (*(code *)*puStack_3c)(uStack_40);
          iVar9 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            iVar9 = func_0x00e97f1c();
          }
          UIConstant::GotoShopAndCustomize(iVar9,2,4);
          if (*(int *)(iVar5 + 0x10) != 0) {
            *(undefined1 *)(*(int *)(iVar5 + 0x10) + 0x8a) = 1;
            uVar7 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e698,0);
            return uVar7;
          }
        }
      }
    }
  }
LAB_00258fae:
  func_0x00e899f0();
LAB_00258fb2:
  func_0x00e899f0();
  if (extraout_r1 != 0) {
    iVar5 = Player::GetBounsCash(extraout_r1,0);
    iVar9 = Player::GetPickupCash(extraout_r1,0);
    iVar12 = Player::GetMonsterCash(extraout_r1,0);
    iVar13 = Player::GetBossCash(extraout_r1,0);
    return iVar13 + iVar5 + iVar9 + iVar12;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141ebcc == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(iVar5,0);
  puVar1 = PTR_DAT_0127d3a0;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x3c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x54) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x40) = uVar4;
  puVar1 = PTR_DAT_0127d3ac;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x44) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x48) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x4c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x50) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  uVar7 = UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x58) = uVar4;
  return uVar7;
}



// void NetStatisticsUIForSurvival__HandleEvent (NetStatisticsUIForSurvival_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x254678

uint NetStatisticsUIForSurvival::HandleEvent(int param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int *piVar12;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar14;
  undefined4 extraout_s1_02;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ebc8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    cRam0141ebc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  NetStatisticsUIBase::HandleEvent(param_1,param_2,param_3);
  if (param_2 == *(uint *)(param_1 + 0x24)) {
    if (*(char *)(param_1 + 0xb9) == '\x05') {
      return 5;
    }
    *(undefined1 *)(param_1 + 0xb9) = 4;
    SetMonsterCashVisible(param_1,1);
    SetPickupCashVisible(param_1,1);
    SetBonusVisible(param_1,1);
    SetPickupEnergyVisible(param_1,1);
    if (*(int *)(param_1 + 0x10) != 0) {
      UserState::SetCash(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa4),0);
      if (*(int *)(param_1 + 0x10) != 0) {
        UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa0),0);
        UpdateExp(param_1);
        uVar3 = IsUnlockEquip(param_1);
        *(undefined1 *)(param_1 + 0x9c) = uVar3;
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar6 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar9 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
            if (*(int *)(param_1 + 0xc) != 0) {
              iVar10 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
              if (*(int *)(param_1 + 0xc) != 0) {
                iVar11 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
                *(int *)(param_1 + 0xb0) = iVar9 + iVar6 + iVar10 + iVar11;
                iVar6 = System.Int32::ToString((int *)(param_1 + 0xb0),0);
                if (iVar6 != 0) {
                  uVar4 = System.String::get_Length(iVar6,0);
                  *(undefined4 *)(param_1 + 0xb4) = uVar4;
                  iVar6 = Res2DManager::GetInstance(0,0);
                  if (iVar6 != 0) {
                    iVar10 = *(int *)(iVar6 + 0x1c);
                  }
                  if (iVar6 != 0 && iVar10 != 0) {
                    iVar6 = extraout_r2;
                    uVar4 = extraout_s1;
                    if (*(uint *)(iVar10 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar6 = extraout_r2_00;
                      uVar4 = extraout_s1_00;
                    }
                    iVar11 = *(int *)(param_1 + 0xb4);
                    uVar8 = *(undefined4 *)(iVar10 + 0x4c);
                    iVar9 = 4;
                    do {
                      uVar5 = iVar9 - 4;
                      if ((int)uVar5 < 9 - iVar11) {
                        iVar10 = *(int *)(param_1 + 0x90);
                        if (iVar10 == 0) goto LAB_00258fae;
                        if (*(uint *)(iVar10 + 0xc) <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar6 = extraout_r2_01;
                        }
                        iVar10 = *(int *)(iVar10 + iVar9 * 4);
                        if (iVar10 != 0) {
                          iVar6 = *(int *)(iVar10 + 0x3c);
                        }
                        if (iVar10 == 0 || iVar6 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar10 = (*(code *)*puStack_24)(uStack_28,0);
                        iVar6 = 0;
                        if (iVar10 != 0) {
                          iVar6 = *(int *)(iVar10 + 0x3c);
                        }
                        if (iVar10 == 0 || iVar6 == 0) goto LAB_00258fae;
                        UIImage::SetTexture(iVar6,uVar8,1,0);
                        iVar6 = extraout_r2_02;
                        uVar4 = extraout_s1_01;
                      }
                      else {
                        uVar14 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(param_1 + 0xb4)),0,0,0,
                                           0x20);
                        uVar4 = _powf(0x41200000,(int)uVar14);
                        uVar14 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
                        uVar4 = ___modsi3(*(undefined4 *)(param_1 + 0xb0),(int)uVar14);
                        uVar4 = ___divsi3(uVar4,(int)uVar14 / 10);
                        iVar6 = *(int *)(param_1 + 0x90);
                        if (iVar6 == 0) goto LAB_00258fae;
                        if (*(uint *)(iVar6 + 0xc) <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar6 = *(int *)(iVar6 + iVar9 * 4);
                        if (iVar6 == 0) goto LAB_00258fae;
                        UIMarquee::SetSelection(iVar6,uVar4,0);
                        iVar6 = *(int *)(param_1 + 0x90);
                        if (iVar6 == 0) goto LAB_00258fae;
                        if (*(uint *)(iVar6 + 0xc) <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar6 = *(int *)(iVar6 + iVar9 * 4);
                        if (iVar6 == 0) goto LAB_00258fae;
                        UIMarquee::Stop(iVar6,0);
                        iVar6 = *(int *)(param_1 + 0x90);
                        if (iVar6 == 0) goto LAB_00258fae;
                        iVar10 = extraout_r2_03;
                        if (*(uint *)(iVar6 + 0xc) <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar10 = extraout_r2_04;
                        }
                        iVar6 = *(int *)(iVar6 + iVar9 * 4);
                        if (iVar6 != 0) {
                          iVar10 = *(int *)(iVar6 + 0x3c);
                        }
                        if (iVar6 == 0 || iVar10 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar10 = (*(code *)*puStack_24)(uStack_28,0);
                        iVar6 = 0;
                        if (iVar10 != 0) {
                          iVar6 = *(int *)(iVar10 + 0x3c);
                        }
                        if (iVar10 == 0 || iVar6 == 0) goto LAB_00258fae;
                        UIImage::SetTexture(iVar6,uVar8,1,10);
                        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
                        iVar6 = extraout_r2_05;
                        uVar4 = extraout_s1_02;
                      }
                      iVar10 = iVar9 + -3;
                      iVar9 = iVar9 + 1;
                    } while (iVar10 < 9);
                    if (*(int *)(param_1 + 0x28) != 0) {
                      UIControl::set_Enable(*(int *)(param_1 + 0x28),1,0);
                      iVar6 = AudioManager::GetInstance(0,0);
                      piVar12 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (iVar6 != 0) goto LAB_00258f98;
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
  else {
    if (param_2 == *(uint *)(param_1 + 0x28)) {
      if (*(char *)(param_1 + 0xb9) == '\x05') {
LAB_00258c1c:
        Exit(param_1);
      }
      else if (*(char *)(param_1 + 0xb9) == '\x04') {
        if (*(char *)(param_1 + 0x9c) != '\0') {
          *(undefined1 *)(param_1 + 0xb9) = 5;
          SetMonsterCashVisible(param_1,0);
          SetPickupCashVisible(param_1,0);
          SetPickupEnergyVisible(param_1,0);
          if (*(int *)(param_1 + 0x54) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 0x54),0,0);
            SetBonusVisible(param_1,0);
            if (*(int *)(param_1 + 0x84) != 0) {
              UIControl::set_Visible(*(int *)(param_1 + 0x84),0,0);
              if (*(int *)(param_1 + 0x44) != 0) {
                UIControl::set_Visible(*(int *)(param_1 + 0x44),0,0);
                if (*(int *)(param_1 + 0x48) != 0) {
                  UIControl::set_Visible(*(int *)(param_1 + 0x48),0,0);
                  if (*(int *)(param_1 + 0x50) != 0) {
                    UIControl::set_Visible(*(int *)(param_1 + 0x50),0,0);
                    if (*(int *)(param_1 + 0x58) != 0) {
                      UIControl::set_Visible(*(int *)(param_1 + 0x58),0,0);
                      iVar6 = *(int *)(param_1 + 0x60);
                      if (iVar6 != 0) {
                        for (uVar5 = 0; (int)uVar5 < (int)*(uint *)(iVar6 + 0xc); uVar5 = uVar5 + 1)
                        {
                          if (*(uint *)(iVar6 + 0xc) <= uVar5) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar9 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
                          if (iVar9 == 0) goto LAB_00258fae;
                          UIControl::set_Visible(iVar9,0,0);
                        }
                        iVar6 = *(int *)(param_1 + 0x88);
                        if (iVar6 != 0) {
                          for (uVar5 = 0; (int)uVar5 < (int)*(uint *)(iVar6 + 0xc);
                              uVar5 = uVar5 + 1) {
                            if (*(uint *)(iVar6 + 0xc) <= uVar5) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar9 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
                            if (iVar9 == 0) goto LAB_00258fae;
                            UIControl::set_Visible(iVar9,0,0);
                          }
                          iVar6 = *(int *)(param_1 + 0x90);
                          if (iVar6 != 0) {
                            for (uVar5 = 0; (int)uVar5 < (int)*(uint *)(iVar6 + 0xc);
                                uVar5 = uVar5 + 1) {
                              if (*(uint *)(iVar6 + 0xc) <= uVar5) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar9 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
                              if (iVar9 == 0) goto LAB_00258fae;
                              UIControl::set_Visible(iVar9,0,0);
                            }
                            iVar6 = *(int *)(param_1 + 0x8c);
                            if (iVar6 != 0) {
                              for (uVar5 = 0; (int)uVar5 < (int)*(uint *)(iVar6 + 0xc);
                                  uVar5 = uVar5 + 1) {
                                if (*(uint *)(iVar6 + 0xc) <= uVar5) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar9 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
                                if (iVar9 == 0) goto LAB_00258fae;
                                UIControl::set_Visible(iVar9,0,0);
                              }
                              iVar6 = *(int *)(param_1 + 0x5c);
                              if (iVar6 != 0) {
                                for (uVar5 = 0; puVar1 = PTR_DAT_0127c380,
                                    (int)uVar5 < (int)*(uint *)(iVar6 + 0xc); uVar5 = uVar5 + 1) {
                                  if (*(uint *)(iVar6 + 0xc) <= uVar5) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar9 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
                                  if (iVar9 == 0) goto LAB_00258fae;
                                  UIControl::set_Visible(iVar9,0,0);
                                }
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                if (*(int *)(param_1 + 0x10) != 0) {
                                  iVar9 = **(int **)(*(int *)puVar1 + 0x50);
                                  iVar6 = UserState::GetArmorListForUnLock
                                                    (*(int *)(param_1 + 0x10),0);
                                  puVar2 = PTR_DAT_0127f664;
                                  if (iVar6 != 0) {
                                    iVar10 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_28,0x14,iVar6);
                                      iVar11 = (*(code *)*puStack_24)(uStack_28);
                                      if (iVar11 <= iVar10) break;
                                      func_0x00e97d5c(&uStack_28,0x1f,iVar6);
                                      iVar11 = (*(code *)*puStack_24)(uStack_28,iVar10);
                                      if (iVar11 == 0) goto LAB_00258fae;
                                      uVar4 = Armor::get_Name(iVar11,0);
                                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar9 = System.String::Concat
                                                        (0,iVar9,uVar4,*(undefined4 *)puVar2);
                                      iVar10 = iVar10 + 1;
                                    }
                                    if ((*(int *)(param_1 + 0x10) != 0) &&
                                       (iVar6 = UserState::GetWeaponListForUnLock
                                                          (*(int *)(param_1 + 0x10),0), iVar6 != 0))
                                    {
                                      iVar10 = 0;
                                      while( true ) {
                                        func_0x00e97d5c(&uStack_28,0x14,iVar6);
                                        iVar11 = (*(code *)*puStack_24)(uStack_28);
                                        if (iVar11 <= iVar10) break;
                                        func_0x00e97d5c(&uStack_28,0x1f,iVar6);
                                        iVar11 = (*(code *)*puStack_24)(uStack_28,iVar10);
                                        if (iVar11 == 0) goto LAB_00258fae;
                                        uVar4 = Weapon::get_Name(iVar11,0);
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar9 = System.String::Concat
                                                          (0,iVar9,uVar4,*(undefined4 *)puVar2);
                                        iVar10 = iVar10 + 1;
                                      }
                                      uVar4 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar4);
                                      iVar6 = func_0x00e860a0(uVar4,1);
                                      if (iVar6 != 0) {
                                        if (*(int *)(iVar6 + 0xc) == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)(iVar6 + 0x10) = 10;
                                        if (iVar9 != 0) {
                                          uVar4 = System.String::Trim(iVar9,iVar6,0);
                                          puVar1 = PTR_DAT_0127ccd8;
                                          iVar9 = *(int *)(param_1 + 0x94);
                                          iVar6 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar6 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar6 + 0x60) != 0)) {
                                            iVar10 = iVar9;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            iVar10 = *(int *)(param_1 + 0x94);
                                            iVar6 = *(int *)puVar1;
                                          }
                                          if (iVar10 != 0) {
                                            uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x114)
                                            ;
                                            uStack_38 = *(undefined8 *)(iVar10 + 0x60);
                                            uStack_30 = *(undefined8 *)(iVar10 + 0x68);
                                            uVar8 = UnityEngine.Rect::get_width(&uStack_38,0);
                                            if (iVar9 != 0) {
                                              UIDialog::SetText(uVar8,iVar9,
                                                                *(undefined4 *)PTR_DAT_0127d408,
                                                                uVar4,uVar13);
                                              iVar6 = *(int *)(param_1 + 0x94);
                                              if ((iVar6 != 0) &&
                                                 (UIControl::set_Rect(iVar6,*(undefined4 *)
                                                                             (iVar6 + 0x60),
                                                                      *(undefined4 *)(iVar6 + 100),
                                                                      *(undefined4 *)(iVar6 + 0x68))
                                                 , *(int *)(param_1 + 0x94) != 0)) {
                                                func_0x00e97d5c(&uStack_28,0xe);
                                                (*(code *)*puStack_24)(uStack_28);
                                                if (*(int *)(param_1 + 0x98) != 0) {
                                                  UIControl::set_Visible
                                                            (*(int *)(param_1 + 0x98),1,0);
                                                  goto LAB_00258f68;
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
          }
          goto LAB_00258fae;
        }
        goto LAB_00258c1c;
      }
LAB_00258f68:
      iVar6 = AudioManager::GetInstance(0,0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 != 0) {
LAB_00258f98:
        uVar5 = AudioManager::PlaySound(iVar6,**(undefined4 **)(*piVar12 + 0x50),0);
        return uVar5;
      }
      goto LAB_00258fb2;
    }
    uVar5 = *(uint *)(param_1 + 0x30);
    if (param_2 != uVar5) {
      return uVar5;
    }
    if (uVar5 != 0) {
      uVar5 = MessageBoxUI::GetEventID(uVar5,0);
      puVar1 = PTR_DAT_0127e7f0;
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar7 = (uint)*(byte *)(*(int *)(iVar6 + 0x50) + 9);
      if (uVar5 != uVar7) {
        return uVar7;
      }
      iVar6 = AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar6 != 0) &&
         (AudioManager::PlaySound(iVar6,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
         *(int *)(param_1 + 0x30) != 0)) {
        func_0x00e97d5c(&uStack_28,0xd);
        (*(code *)*puStack_24)(uStack_28);
        if (param_3 != 10) {
          uVar5 = GotoNextLevel(param_1);
          return uVar5;
        }
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c(&uStack_28,7);
          (*(code *)*puStack_24)(uStack_28);
          iVar6 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            iVar6 = func_0x00e97f1c();
          }
          UIConstant::GotoShopAndCustomize(iVar6,2,4);
          if (*(int *)(param_1 + 0x10) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x8a) = 1;
            uVar5 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e698,0);
            return uVar5;
          }
        }
      }
    }
  }
LAB_00258fae:
  func_0x00e899f0();
LAB_00258fb2:
  func_0x00e899f0();
  if (extraout_r1 != 0) {
    iVar6 = Player::GetBounsCash(extraout_r1,0);
    iVar9 = Player::GetPickupCash(extraout_r1,0);
    iVar10 = Player::GetMonsterCash(extraout_r1,0);
    iVar11 = Player::GetBossCash(extraout_r1,0);
    return iVar11 + iVar6 + iVar9 + iVar10;
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141ebcc == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(iVar6,0);
  puVar1 = PTR_DAT_0127d3a0;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x3c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x54) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x40) = uVar4;
  puVar1 = PTR_DAT_0127d3ac;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x44) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x48) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x4c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x50) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  uVar5 = UINumeric::_ctor(uVar4,0);
  *(undefined4 *)(iVar6 + 0x58) = uVar4;
  return uVar5;
}



// int32_t NetStatisticsUIForSurvival__GetTotalCash (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x254fb8

int NetStatisticsUIForSurvival::GetTotalCash(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar7;
  
  if (param_2 != 0) {
    iVar2 = Player::GetBounsCash(param_2,0);
    iVar3 = Player::GetPickupCash(param_2,0);
    iVar4 = Player::GetMonsterCash(param_2,0);
    iVar5 = Player::GetBossCash(param_2,0);
    return iVar5 + iVar2 + iVar3 + iVar4;
  }
  iVar2 = func_0x00e899f0();
  uVar6 = extraout_r2;
  uVar7 = extraout_r3;
  if (cRam0141ebcc == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
    cRam0141ebcc = '\x01';
    uVar6 = extraout_r2_00;
    uVar7 = extraout_r3_00;
  }
  UIPanelX::_ctor(iVar2,0,uVar6,uVar7,param_2);
  puVar1 = PTR_DAT_0127d3a0;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar2 + 0x3c) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar2 + 0x54) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar6,0);
  *(undefined4 *)(iVar2 + 0x40) = uVar6;
  puVar1 = PTR_DAT_0127d3ac;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(uVar6,0);
  *(undefined4 *)(iVar2 + 0x44) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar6,0);
  *(undefined4 *)(iVar2 + 0x48) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar6,0);
  *(undefined4 *)(iVar2 + 0x4c) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(uVar6,0);
  *(undefined4 *)(iVar2 + 0x50) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  iVar3 = UINumeric::_ctor(uVar6,0);
  *(undefined4 *)(iVar2 + 0x58) = uVar6;
  return iVar3;
}



