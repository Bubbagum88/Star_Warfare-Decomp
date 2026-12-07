// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetStatisticsUIForBoss___ctor (NetStatisticsUIForBoss_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x23efd0

void NetStatisticsUIForBoss::_ctor(int param_1,undefined4 param_2)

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
  
  if (cRam0141eab4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar2;
    cRam0141eab4 = '\x01';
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



// void NetStatisticsUIForBoss___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23f034

uint NetStatisticsUIForBoss::_cctor(void)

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
  
  if (cRam0141eab8 == '\0') {
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar10;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f530 = *(int *)(iVar11 + 0x30) + 500;
    cRam0141eab8 = '\x01';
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
    unaff_r5 = PTR_DAT_0127ee70;
    *(undefined1 *)(iVar11 + 0x11) = 1;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar11;
    uVar10 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar10);
    uVar10 = func_0x00e860a0(uVar10,9);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              (0,uVar10,*(undefined4 *)PTR_DAT_0127f530,0);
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
  iStack_18 = 0x243199;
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



// void NetStatisticsUIForBoss__Init (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x23f198

uint NetStatisticsUIForBoss::Init(int param_1)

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



// void NetStatisticsUIForBoss__Close (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x23f19c

uint NetStatisticsUIForBoss::Close(int param_1)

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



// void NetStatisticsUIForBoss__Create (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x23f1a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 NetStatisticsUIForBoss::Create(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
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
  int extraout_r2_41;
  undefined4 extraout_r2_42;
  undefined8 *extraout_r3;
  int *piVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  int *unaff_r5;
  code *pcVar11;
  undefined4 *puVar12;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *puVar13;
  int *unaff_r11;
  int *piVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined1 auVar15 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iStack_538;
  undefined4 *puStack_534;
  undefined4 *puStack_530;
  int iStack_52c;
  undefined1 ***pppuStack_528;
  undefined4 uStack_524;
  undefined4 *puStack_520;
  undefined4 *puStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined8 uStack_4e0;
  int iStack_4d8;
  undefined1 auStack_4d4 [4];
  int *piStack_4d0;
  undefined *puStack_4bc;
  int iStack_4b8;
  undefined1 ***pppuStack_4b4;
  int iStack_4b0;
  undefined1 *puStack_4ac;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 **ppuStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined8 uStack_438;
  int *piStack_430;
  int *piStack_42c;
  int *piStack_428;
  int *piStack_424;
  int *piStack_420;
  int *piStack_41c;
  undefined1 *puStack_418;
  undefined4 uStack_414;
  int *piStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  int *piStack_3d4;
  int *piStack_3d0;
  int iStack_3cc;
  int *piStack_3c8;
  int *piStack_3c4;
  int iStack_3c0;
  int *piStack_3bc;
  int *piStack_3b8;
  int *piStack_3b4;
  undefined4 *puStack_3b0;
  int *piStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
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
  
  piVar8 = (int *)0x141eabc;
  if (cRam0141eabc == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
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
    uVar2 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar2;
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141eabc = '\x01';
  }
  auVar15 = (undefined1  [16])0x0;
  uStack_80 = 0;
  uStack_78 = 0;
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
  NetStatisticsUIBase::Create(param_1);
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    piVar8 = *(int **)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && piVar8 != (int *)0x0) {
    if ((uint)piVar8[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (int *)piVar8[0x13];
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      piVar8 = *(int **)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && piVar8 != (int *)0x0) {
      if ((uint)piVar8[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r11 = (int *)piVar8[0x1f];
      iVar4 = Res2DManager::GetInstance(0,0);
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 0x1c);
      }
      if (iVar4 != 0 && iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar2);
        piVar8 = (int *)func_0x00e860a0(uVar2,2);
        if (piVar8 != (int *)0x0) {
          uVar5 = piVar8[3];
          if (uVar5 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = piVar8[3];
          }
          *(undefined1 *)(piVar8 + 4) = 0x15;
          if (uVar5 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puStack_3b0 = (undefined4 *)PTR_DAT_0127d3a0;
          *(undefined1 *)((int)piVar8 + 0x11) = 0x16;
          unaff_r5 = (int *)func_0x00e919f4(*puStack_3b0);
          unaff_r6 = (int *)0x0;
          UIImage::_ctor(unaff_r5,0);
          param_1[0x11] = (int)unaff_r5;
          if (unaff_r5 != (int *)0x0) {
            piStack_410 = (int *)0x0;
            UIImage::AddObject(unaff_r5,unaff_r8,7,piVar8);
            iVar3 = param_1[0x11];
            piVar8 = (int *)0x0;
            if (iVar3 != 0) {
              UIImage::GetObjectRect(&uStack_160,iVar3,0);
              piStack_410 = piStack_154;
              uStack_40c = 0;
              UIImage::set_Rect(iVar3,uStack_160,uStack_15c,uStack_158);
              piVar8 = (int *)func_0x00e919f4(*puStack_3b0);
              UIImage::_ctor(piVar8,0);
              param_1[0x13] = (int)piVar8;
              unaff_r5 = (int *)0x0;
              if (param_1[4] != 0) {
                unaff_r5 = (int *)UserState::GetNetStage(param_1[4],0);
                unaff_r6 = (int *)PTR_DAT_0127cb44;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                piStack_3c8 = unaff_r11;
                if (piVar8 != (int *)0x0) {
                  piVar14 = (int *)0x0;
                  piStack_410 = (int *)0x0;
                  UIImage::AddObject(piVar8,unaff_r8,7,
                                     (undefined *)
                                     ((int)unaff_r5 +
                                     (0x3a - *(int *)(*(int *)(*unaff_r6 + 0x50) + 0x50))));
                  iVar3 = param_1[0x13];
                  piVar8 = (int *)0x0;
                  unaff_r5 = param_1;
                  unaff_r11 = piVar14;
                  if (iVar3 != 0) {
                    UIImage::GetObjectRect(&uStack_170,iVar3,0);
                    piStack_410 = piStack_164;
                    uStack_40c = 0;
                    UIImage::set_Rect(iVar3,uStack_170,uStack_16c,uStack_168);
                    iVar3 = func_0x00e919f4(*puStack_3b0);
                    UIImage::_ctor(iVar3,0);
                    param_1[0x12] = iVar3;
                    piVar8 = (int *)0x0;
                    if (iVar3 != 0) {
                      piStack_410 = (int *)0x0;
                      UIImage::AddObject(iVar3,unaff_r8,7,0x40);
                      iVar3 = param_1[0x12];
                      piVar8 = (int *)0x0;
                      unaff_r5 = (int *)0x0;
                      if (iVar3 != 0) {
                        UIImage::GetObjectRect(&uStack_180,iVar3,0);
                        piStack_410 = piStack_174;
                        uStack_40c = 0;
                        UIImage::set_Rect(iVar3,uStack_180,uStack_17c,uStack_178);
                        iVar3 = func_0x00e919f4(*puStack_3b0);
                        UIImage::_ctor(iVar3,0);
                        param_1[0x14] = iVar3;
                        piVar8 = (int *)0x0;
                        if (iVar3 != 0) {
                          piStack_410 = (int *)0x0;
                          UIImage::AddObject(iVar3,unaff_r8,7,0x42);
                          iVar3 = param_1[0x14];
                          piVar8 = (int *)0x0;
                          unaff_r5 = (int *)0x0;
                          if (iVar3 != 0) {
                            UIImage::GetObjectRect(&uStack_190,iVar3,0);
                            piStack_410 = piStack_184;
                            uStack_40c = 0;
                            UIImage::set_Rect(iVar3,uStack_190,uStack_18c,uStack_188);
                            iVar3 = func_0x00e919f4(*puStack_3b0);
                            UIImage::_ctor(iVar3,0);
                            param_1[0x16] = iVar3;
                            piVar8 = (int *)0x0;
                            if (iVar3 != 0) {
                              piVar14 = (int *)0x0;
                              piStack_410 = (int *)0x0;
                              UIImage::AddObject(iVar3,unaff_r8,7,0x1a);
                              piVar8 = (int *)param_1[0x16];
                              unaff_r5 = piVar14;
                              if (piVar8 != (int *)0x0) {
                                UIImage::GetObjectRect(&uStack_1a0,piVar8,0);
                                piStack_410 = piStack_194;
                                uStack_40c = 0;
                                UIImage::set_Rect(piVar8,uStack_1a0,uStack_19c,uStack_198);
                                if (param_1[0xd] != 0) {
                                  func_0x00e97d5c(&iStack_70,0x17);
                                  (*(code *)*puStack_6c)(iStack_70);
                                  Sort(param_1,param_1[3]);
                                  unaff_r11 = (int *)PTR_DAT_0127cb14;
                                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar3 = GameApp::GetInstance(0,0);
                                  if (iVar3 != 0) {
                                    iVar3 = GameApp::GetGameWorld(iVar3,0);
                                    if (iVar3 != 0) {
                                      piVar8 = (int *)GameWorld::GetRemotePlayers(iVar3,0);
                                      if (piVar8 == (int *)0x0) goto LAB_00245902;
                                      unaff_r6 = &iStack_70;
                                      piVar14 = (int *)0x0;
                                      while( true ) {
                                        func_0x00e97d5c(unaff_r6,0x14,piVar8);
                                        iVar3 = (*(code *)*puStack_6c)(iStack_70);
                                        if (iVar3 <= (int)piVar14) break;
                                        func_0x00e97d5c(unaff_r6,0x1f,piVar8);
                                        uVar2 = (*(code *)*puStack_6c)(iStack_70,piVar14);
                                        Sort(param_1,uVar2);
                                        piVar14 = (int *)((int)piVar14 + 1);
                                      }
                                    }
                                    unaff_r5 = piVar14;
                                    if (param_1[0xd] != 0) {
                                      func_0x00e97d5c(&iStack_70,0x14);
                                      piVar6 = (int *)(*(code *)*puStack_6c)(iStack_70);
                                      unaff_r6 = piVar6;
                                      if (param_1[0xd] != 0) {
                                        piVar8 = &iStack_70;
                                        piVar14 = (int *)0x0;
                                        piStack_3bc = (int *)0x0;
                                        do {
                                          func_0x00e97d5c(piVar8,0x14);
                                          iVar3 = (*(code *)*puStack_6c)(iStack_70);
                                          if (iVar3 <= (int)piVar14) goto LAB_00243750;
                                          unaff_r5 = piVar14;
                                          if (param_1[0xd] == 0) goto LAB_00245902;
                                          func_0x00e97d5c(piVar8,0x1f);
                                          uVar2 = (*(code *)*puStack_6c)(iStack_70,piVar14);
                                          AddExtraBonus(param_1,uVar2);
                                          if (param_1[0xd] == 0) goto LAB_00245902;
                                          func_0x00e97d5c(piVar8,0x1f);
                                          iVar3 = (*(code *)*puStack_6c)(iStack_70,piVar14);
                                          if (iVar3 == param_1[3]) {
                                            piStack_3bc = piVar14;
                                          }
                                          piVar14 = (int *)((int)piVar14 + 1);
                                        } while (param_1[0xd] != 0);
                                      }
                                      func_0x00e899f0();
LAB_00243750:
                                      piStack_3d4 = unaff_r11;
                                      unaff_r5 = piVar14;
                                      if (unaff_r8 != (int *)0x0) {
                                        piStack_410 = (int *)0x1f;
                                        uStack_40c = 0;
                                        piStack_3ac = unaff_r8;
                                        UnitUI::GetModulePositionRect(auStack_1b0,unaff_r8,0,7);
                                        uStack_80 = auStack_1b0._0_8_;
                                        uStack_78 = auStack_1b0._8_8_;
                                        piStack_3d0 = (int *)PTR_DAT_0127ef94;
                                        uVar2 = *(undefined4 *)PTR_DAT_0127ef94;
                                        func_0x00e87108(uVar2);
                                        piStack_3b4 = piVar6;
                                        unaff_r6 = (int *)func_0x00e860a0(uVar2,piVar6);
                                        param_1[0x18] = (int)unaff_r6;
                                        piStack_3b8 = param_1;
                                        if ((int)piVar6 < 1) {
LAB_002438e0:
                                          param_1 = (int *)0x0;
                                          piVar8 = piVar6;
                                          unaff_r5 = piVar14;
                                          if (piStack_3c8 != (int *)0x0) {
                                            piStack_410 = (int *)0x0;
                                            uStack_40c = 0;
                                            UnitUI::GetModulePositionRect
                                                      (auStack_1d0,piStack_3c8,0,0);
                                            uStack_90 = auStack_1d0._0_8_;
                                            uStack_88 = auStack_1d0._8_8_;
                                            iVar3 = *piStack_3d0;
                                            func_0x00e87108(iVar3);
                                            piVar14 = piStack_3b4;
                                            piVar8 = (int *)func_0x00e860a0(iVar3,piStack_3b4);
                                            piStack_3b8[0x17] = (int)piVar8;
                                            if ((int)piVar14 < 1) {
LAB_00243c0e:
                                              unaff_r11 = (int *)0x0;
                                              piStack_410 = (int *)0x1b;
                                              uStack_40c = 0;
                                              UnitUI::GetModulePositionRect
                                                        (auStack_218,piStack_3ac,0,7);
                                              uStack_a0 = auStack_218._0_8_;
                                              uStack_98 = auStack_218._8_8_;
                                              iVar3 = *piStack_3d0;
                                              func_0x00e87108(iVar3);
                                              piVar8 = piStack_3b4;
                                              unaff_r6 = (int *)func_0x00e860a0(iVar3,piStack_3b4);
                                              piVar14 = piStack_3b8;
                                              piStack_3b8[0x19] = (int)unaff_r6;
                                              unaff_r8 = piVar14;
                                              if ((int)piVar8 < 1) {
LAB_00243d76:
                                                piStack_3bc = (int *)PTR_DAT_0127f594;
                                                uVar2 = *(undefined4 *)PTR_DAT_0127f594;
                                                func_0x00e87108(uVar2);
                                                piVar6 = piStack_3b4;
                                                piVar8 = (int *)func_0x00e860a0(uVar2,piStack_3b4);
                                                piVar14[0x1a] = (int)piVar8;
                                                param_1 = (int *)PTR_DAT_0127ccd8;
                                                if ((int)piVar6 < 1) {
LAB_00243f12:
                                                  piStack_410 = (int *)0x1c;
                                                  uStack_40c = 0;
                                                  UnitUI::GetModulePositionRect
                                                            (auStack_248,piStack_3ac,0,7);
                                                  uStack_b0 = auStack_248._0_8_;
                                                  uStack_a8 = auStack_248._8_8_;
                                                  iVar3 = *piStack_3d0;
                                                  func_0x00e87108(iVar3);
                                                  piVar8 = piStack_3b4;
                                                  unaff_r6 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3b4);
                                                  piVar14[0x1b] = (int)unaff_r6;
                                                  if ((int)piVar8 < 1) {
LAB_00244072:
                                                    iVar3 = *piStack_3bc;
                                                    func_0x00e87108(iVar3);
                                                    piVar6 = piStack_3b4;
                                                    piVar8 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3b4);
                                                  piVar14[0x1c] = (int)piVar8;
                                                  param_1 = (int *)PTR_DAT_0127ccd8;
                                                  if ((int)piVar6 < 1) {
LAB_00244202:
                                                    piStack_410 = (int *)0x1d;
                                                    uStack_40c = 0;
                                                    UnitUI::GetModulePositionRect
                                                              (auStack_278,piStack_3ac,0,7);
                                                    uStack_c0 = auStack_278._0_8_;
                                                    uStack_b8 = auStack_278._8_8_;
                                                    iVar3 = *piStack_3d0;
                                                    func_0x00e87108(iVar3);
                                                    piVar8 = piStack_3b4;
                                                    unaff_r6 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3b4);
                                                  piVar14[0x1d] = (int)unaff_r6;
                                                  if ((int)piVar8 < 1) {
LAB_00244362:
                                                    iVar3 = *piStack_3bc;
                                                    func_0x00e87108(iVar3);
                                                    piVar6 = piStack_3b4;
                                                    piVar8 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3b4);
                                                  piVar14[0x1e] = (int)piVar8;
                                                  param_1 = (int *)PTR_DAT_0127ccd8;
                                                  if ((int)piVar6 < 1) {
LAB_002444f2:
                                                    piStack_410 = (int *)0x1e;
                                                    uStack_40c = 0;
                                                    UnitUI::GetModulePositionRect
                                                              (auStack_2a8,piStack_3ac,0,7);
                                                    uStack_d0 = auStack_2a8._0_8_;
                                                    uStack_c8 = auStack_2a8._8_8_;
                                                    iVar3 = *piStack_3d0;
                                                    func_0x00e87108(iVar3);
                                                    piVar8 = piStack_3b4;
                                                    unaff_r6 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3b4);
                                                  piVar14[0x21] = (int)unaff_r6;
                                                  if ((int)piVar8 < 1) {
LAB_00244652:
                                                    iVar3 = *piStack_3bc;
                                                    func_0x00e87108(iVar3);
                                                    piVar8 = piStack_3b4;
                                                    unaff_r5 = (int *)func_0x00e860a0(iVar3,
                                                  piStack_3b4);
                                                  piVar14[0x22] = (int)unaff_r5;
                                                  if ((int)piVar8 < 1) {
LAB_00244812:
                                                    param_1 = (int *)0x0;
                                                    piVar8 = (int *)piVar14[4];
                                                    if (piVar8 != (int *)0x0) {
                                                      uVar2 = UserState::GetExp(piVar8,0);
                                                      iVar4 = UserState::GetRank(piVar8,uVar2,0);
                                                      iVar3 = 0;
                                                      if (iVar4 != 0) {
                                                        piVar14[0x2e] =
                                                             (uint)*(byte *)(iVar4 + 0x10);
                                                        iVar3 = piVar14[4];
                                                      }
                                                      if (iVar4 != 0 && iVar3 != 0) {
                                                        piVar8 = (int *)UserState::GetRankList
                                                                                  (iVar3,0);
                                                        if (piVar14[4] != 0) {
                                                          unaff_r5 = (int *)UserState::GetExp(
                                                  piVar14[4],0);
                                                  if (piVar14[3] != 0) {
                                                    iVar3 = Player::GetExp(piVar14[3],0);
                                                    unaff_r5 = (int *)((int)unaff_r5 + iVar3);
                                                    piVar14[0x2b] = (int)unaff_r5;
                                                    if (piVar8 != (int *)0x0) {
                                                      func_0x00e97d5c(&iStack_70,0x14,piVar8);
                                                      unaff_r6 = (int *)(*(code *)*puStack_6c)
                                                                                  (iStack_70);
                                                      func_0x00e97d5c(&iStack_70,0x1f,piVar8);
                                                      iVar3 = (*(code *)*puStack_6c)
                                                                        (iStack_70,
                                                                         (undefined *)
                                                                         ((int)unaff_r6 + -1));
                                                      if (iVar3 != 0) {
                                                        unaff_r11 = (int *)0x0;
                                                        iVar3 = UnityEngine.Mathf::Min
                                                                          (0,unaff_r5,
                                                                           *(undefined4 *)
                                                                            (iVar3 + 0xc),0);
                                                        piVar14[0x2b] = iVar3;
                                                        iVar3 = func_0x00e919f4(*puStack_3b0);
                                                        UIImage::_ctor(iVar3,0);
                                                        piVar14[0x23] = iVar3;
                                                        piVar8 = (int *)0x0;
                                                        unaff_r6 = piVar14;
                                                        if (iVar3 != 0) {
                                                          param_1 = (int *)0x3;
                                                          piStack_410 = (int *)0x3;
                                                          uStack_40c = 0;
                                                          UIImage::AddObject(iVar3,piStack_3ac,7,
                                                                             0x2b);
                                                          iVar3 = piVar14[0x23];
                                                          piVar8 = (int *)0x0;
                                                          if (iVar3 != 0) {
                                                            unaff_r11 = (int *)0x0;
                                                            UIImage::GetObjectRect
                                                                      (&uStack_2d8,iVar3,0);
                                                            piStack_410 = piStack_2cc;
                                                            uStack_40c = 0;
                                                            UIImage::set_Rect(iVar3,uStack_2d8,
                                                                              uStack_2d4,uStack_2d0)
                                                            ;
                                                            piVar8 = (int *)*piStack_3d0;
                                                            func_0x00e87108(piVar8);
                                                            unaff_r5 = (int *)func_0x00e860a0(piVar8
                                                  ,3);
                                                  piVar14[0x24] = (int)unaff_r5;
                                                  param_1 = (int *)0x4;
                                                  while( true ) {
                                                    unaff_r6 = (int *)func_0x00e919f4(*puStack_3b0);
                                                    UIImage::_ctor(unaff_r6,0);
                                                    if (unaff_r5 == (int *)0x0) break;
                                                    piVar8 = param_1 + -1;
                                                    if ((int *)unaff_r5[3] <= piVar8) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((unaff_r6 != (int *)0x0) &&
                                                       (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                 (*unaff_r5 + 0x18),
                                                                                *unaff_r6),
                                                       iVar3 == 0)) goto LAB_00245906;
                                                    unaff_r5[(int)param_1] = (int)unaff_r6;
                                                    unaff_r5 = (int *)piVar14[0x24];
                                                    if (unaff_r5 == (int *)0x0) break;
                                                    if ((int *)unaff_r5[3] <= piVar8) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    piVar6 = unaff_r5 + (int)param_1;
                                                    if (*piVar6 == 0) break;
                                                    unaff_r5 = (int *)((int)param_1 + 0x2a);
                                                    piStack_410 = (int *)0x0;
                                                    UIImage::AddObject(*piVar6,piStack_3ac,7,
                                                                       unaff_r5);
                                                    piVar8 = (int *)piVar14[0x24];
                                                    if (piVar8 == (int *)0x0) break;
                                                    unaff_r5 = param_1 + -1;
                                                    unaff_r6 = piVar8;
                                                    if ((int *)piVar8[3] <= unaff_r5) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      unaff_r6 = (int *)piVar14[0x24];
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
                                                    piVar6 = piStack_2dc;
                                                    if (piVar8[(int)param_1] == 0) break;
                                                    piStack_410 = piStack_2dc;
                                                    uStack_40c = 0;
                                                    UIImage::set_Rect(piVar8[(int)param_1],
                                                                      uStack_2e8,uStack_2e4,
                                                                      uStack_2e0);
                                                    if (2 < (int)((int)param_1 + -3)) {
                                                      piVar8 = (int *)*piStack_3d0;
                                                      func_0x00e87108(piVar8);
                                                      unaff_r5 = (int *)func_0x00e860a0(piVar8,9);
                                                      param_1 = (int *)0x4;
                                                      piVar14[0x25] = (int)unaff_r5;
                                                      unaff_r11 = (int *)0x0;
                                                      goto LAB_00244a3a;
                                                    }
                                                    unaff_r5 = (int *)piVar14[0x24];
                                                    param_1 = (int *)((int)param_1 + 1);
                                                    piVar8 = piVar6;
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
                                                    piStack_3b8 = (int *)PTR_DAT_0127d3ac;
                                                    piStack_3bc = (int *)PTR_DAT_0127ccd8;
                                                    while( true ) {
                                                      param_1 = (int *)0x0;
                                                      piVar8 = (int *)func_0x00e919f4(*piStack_3b8);
                                                      UINumeric::_ctor(piVar8,0);
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      unaff_r6 = unaff_r11 + -1;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((piVar8 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*unaff_r5 + 0x18
                                                                                   ),*piVar8),
                                                         iVar3 == 0)) goto LAB_00245906;
                                                      unaff_r5[(int)unaff_r11] = (int)piVar8;
                                                      piVar8 = (int *)piVar14[0x22];
                                                      if (piVar8 == (int *)0x0) break;
                                                      if ((int *)piVar8[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar8[(int)unaff_r11] == 0) break;
                                                      UINumeric::set_AlignStyle
                                                                (piVar8[(int)unaff_r11],1,0);
                                                      param_1 = (int *)piVar14[0x22];
                                                      if (param_1 == (int *)0x0) break;
                                                      if ((int *)param_1[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar14[0xd] == 0) break;
                                                      func_0x00e97d5c(&iStack_70,0x1f);
                                                      iVar3 = (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r6);
                                                      if ((iVar3 == 0) ||
                                                         (unaff_r5 = (int *)Player::GetBounsCash
                                                                                      (iVar3,0),
                                                         piVar14[0xd] == 0)) break;
                                                      func_0x00e97d5c(&iStack_70,0x1f);
                                                      iVar3 = (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r6);
                                                      if (iVar3 == 0) break;
                                                      piVar8 = (int *)Player::GetPickupCash(iVar3,0)
                                                      ;
                                                      iVar3 = *piStack_3bc;
                                                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar3 + 0x60) == 0)) {
                                                        iVar3 = func_0x00e97f1c();
                                                      }
                                                      uVar2 = UIConstant::FormatNum
                                                                        (iVar3,(undefined *)
                                                                               ((int)piVar8 +
                                                                               (int)unaff_r5));
                                                      piVar6 = param_1 + (int)unaff_r11;
                                                      if (*piVar6 == 0) break;
                                                      param_1 = (int *)0x0;
                                                      piStack_410 = (int *)0x0;
                                                      UINumeric::SetNumeric
                                                                (*piVar6,piStack_3ac,3,uVar2);
                                                      piVar8 = (int *)piVar14[0x22];
                                                      if (piVar8 == (int *)0x0) break;
                                                      if ((int *)piVar8[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r5 = (int *)piVar14[0x21];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      UIImage::get_Rect(&uStack_2c8,
                                                                        unaff_r5[(int)unaff_r11],0);
                                                      if (piVar8[(int)unaff_r11] == 0) break;
                                                      piStack_410 = piStack_2bc;
                                                      uStack_40c = 0;
                                                      UINumeric::set_Rect(piVar8[(int)unaff_r11],
                                                                          uStack_2c8,uStack_2c4,
                                                                          uStack_2c0);
                                                      if ((int)piStack_3b4 <=
                                                          (int)((int)unaff_r11 + -3))
                                                      goto LAB_00244812;
                                                      unaff_r5 = (int *)piVar14[0x22];
                                                      unaff_r11 = (int *)((int)unaff_r11 + 1);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    piVar6 = (int *)0x4;
                                                    piStack_3b8 = (int *)0x0;
                                                    while( true ) {
                                                      param_1 = (int *)0x0;
                                                      unaff_r5 = (int *)func_0x00e919f4(*puStack_3b0
                                                                                       );
                                                      UIImage::_ctor(unaff_r5,0);
                                                      piVar8 = piVar6;
                                                      if (unaff_r6 == (int *)0x0) break;
                                                      unaff_r11 = piVar6 + -1;
                                                      if ((int *)unaff_r6[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*unaff_r6 + 0x18
                                                                                   ),*unaff_r5),
                                                         iVar3 == 0)) goto LAB_00245906;
                                                      unaff_r6[(int)piVar6] = (int)unaff_r5;
                                                      unaff_r5 = (int *)piVar14[0x21];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)piVar6] == 0) break;
                                                      piStack_410 = (int *)0x0;
                                                      UIImage::AddObject(unaff_r5[(int)piVar6],
                                                                         piStack_3ac,7,0x1e);
                                                      param_1 = (int *)piVar14[0x21];
                                                      unaff_r5 = piVar6;
                                                      if (param_1 == (int *)0x0) break;
                                                      if ((int *)param_1[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r11 = (int *)UnityEngine.Rect::get_x
                                                                                   (&uStack_d0,0);
                                                      uVar2 = UnityEngine.Rect::get_y(&uStack_d0,0);
                                                      uVar16 = FixedToFP(CONCAT44(piStack_3b8,
                                                                                  piStack_3b8),0,0,0
                                                                         ,0x20);
                                                      unaff_d10 = FloatVectorSub(CONCAT44(uVar2,
                                                  uVar2),uVar16,2,0x20);
                                                  unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                              (&uStack_d0,0);
                                                  piStack_410 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_d0,0);
                                                  piVar8 = (int *)0x0;
                                                  uStack_2b8 = auVar15._0_8_;
                                                  uStack_2b0 = auVar15._8_8_;
                                                  uStack_40c = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_2b8,unaff_r11,(int)unaff_d10,
                                                             unaff_r6);
                                                  if (param_1[(int)piVar6] == 0) break;
                                                  piStack_410 = uStack_2b0._4_4_;
                                                  uStack_40c = 0;
                                                  UIImage::set_Rect(param_1[(int)piVar6],
                                                                    (undefined4)uStack_2b8,
                                                                    uStack_2b8._4_4_,
                                                                    (undefined4)uStack_2b0);
                                                  if ((int)piStack_3b4 <= (int)((int)piVar6 + -3))
                                                  goto LAB_00244652;
                                                  unaff_r6 = (int *)piVar14[0x21];
                                                  piVar6 = (int *)((int)piVar6 + 1);
                                                  piStack_3b8 = piStack_3b8 + 0xf;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    unaff_r11 = (int *)0x4;
                                                    piStack_3b8 = (int *)PTR_DAT_0127d3ac;
                                                    while( true ) {
                                                      unaff_r5 = (int *)func_0x00e919f4(*piStack_3b8
                                                                                       );
                                                      UINumeric::_ctor(unaff_r5,0);
                                                      if (piVar8 == (int *)0x0) break;
                                                      unaff_r6 = unaff_r11 + -1;
                                                      if ((int *)piVar8[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar8 + 0x18),
                                                                                  *unaff_r5),
                                                         iVar3 == 0)) goto LAB_00245906;
                                                      piVar8[(int)unaff_r11] = (int)unaff_r5;
                                                      piVar8 = (int *)piVar14[0x1e];
                                                      if (piVar8 == (int *)0x0) break;
                                                      if ((int *)piVar8[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar8[(int)unaff_r11] == 0) break;
                                                      UINumeric::set_AlignStyle
                                                                (piVar8[(int)unaff_r11],1,0);
                                                      unaff_r5 = (int *)piVar14[0x1e];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar14[0xd] == 0) break;
                                                      func_0x00e97d5c(&iStack_70,0x1f);
                                                      iVar3 = (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r6);
                                                      if (iVar3 == 0) break;
                                                      piVar8 = (int *)Player::GetBossMithril
                                                                                (iVar3,0);
                                                      iVar3 = *param_1;
                                                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar3 + 0x60) == 0)) {
                                                        iVar3 = func_0x00e97f1c();
                                                      }
                                                      uVar2 = UIConstant::FormatNum(iVar3,piVar8);
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      piStack_410 = (int *)0x0;
                                                      UINumeric::SetNumeric
                                                                (unaff_r5[(int)unaff_r11],
                                                                 piStack_3ac,3,uVar2);
                                                      piVar8 = (int *)piVar14[0x1e];
                                                      if (piVar8 == (int *)0x0) break;
                                                      if ((int *)piVar8[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r5 = (int *)piVar14[0x1d];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      UIImage::get_Rect(&uStack_298,
                                                                        unaff_r5[(int)unaff_r11],0);
                                                      if (piVar8[(int)unaff_r11] == 0) break;
                                                      unaff_r6 = (int *)0x0;
                                                      piStack_410 = piStack_28c;
                                                      uStack_40c = 0;
                                                      UINumeric::set_Rect(piVar8[(int)unaff_r11],
                                                                          uStack_298,uStack_294,
                                                                          uStack_290);
                                                      if ((int)piStack_3b4 <=
                                                          (int)((int)unaff_r11 + -3))
                                                      goto LAB_002444f2;
                                                      piVar8 = (int *)piVar14[0x1e];
                                                      unaff_r11 = (int *)((int)unaff_r11 + 1);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    piVar6 = (int *)0x4;
                                                    piStack_3b8 = (int *)0x0;
                                                    while( true ) {
                                                      param_1 = (int *)0x0;
                                                      unaff_r5 = (int *)func_0x00e919f4(*puStack_3b0
                                                                                       );
                                                      UIImage::_ctor(unaff_r5,0);
                                                      piVar8 = piVar6;
                                                      if (unaff_r6 == (int *)0x0) break;
                                                      unaff_r11 = piVar6 + -1;
                                                      if ((int *)unaff_r6[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*unaff_r6 + 0x18
                                                                                   ),*unaff_r5),
                                                         iVar3 == 0)) goto LAB_00245906;
                                                      unaff_r6[(int)piVar6] = (int)unaff_r5;
                                                      unaff_r5 = (int *)piVar14[0x1d];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)piVar6] == 0) break;
                                                      piStack_410 = (int *)0x0;
                                                      UIImage::AddObject(unaff_r5[(int)piVar6],
                                                                         piStack_3ac,7,0x1d);
                                                      param_1 = (int *)piVar14[0x1d];
                                                      unaff_r5 = piVar6;
                                                      if (param_1 == (int *)0x0) break;
                                                      if ((int *)param_1[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r11 = (int *)UnityEngine.Rect::get_x
                                                                                   (&uStack_c0,0);
                                                      uVar2 = UnityEngine.Rect::get_y(&uStack_c0,0);
                                                      uVar16 = FixedToFP(CONCAT44(piStack_3b8,
                                                                                  piStack_3b8),0,0,0
                                                                         ,0x20);
                                                      unaff_d10 = FloatVectorSub(CONCAT44(uVar2,
                                                  uVar2),uVar16,2,0x20);
                                                  unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                              (&uStack_c0,0);
                                                  piStack_410 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_c0,0);
                                                  uStack_288 = auVar15._0_8_;
                                                  uStack_280 = auVar15._8_8_;
                                                  uStack_40c = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_288,unaff_r11,(int)unaff_d10,
                                                             unaff_r6);
                                                  piVar8 = (int *)0x0;
                                                  if (param_1[(int)piVar6] == 0) break;
                                                  piStack_410 = uStack_280._4_4_;
                                                  uStack_40c = 0;
                                                  UIImage::set_Rect(param_1[(int)piVar6],
                                                                    (undefined4)uStack_288,
                                                                    uStack_288._4_4_,
                                                                    (undefined4)uStack_280);
                                                  if ((int)piStack_3b4 <= (int)((int)piVar6 + -3))
                                                  goto LAB_00244362;
                                                  unaff_r6 = (int *)piVar14[0x1d];
                                                  piVar6 = (int *)((int)piVar6 + 1);
                                                  piStack_3b8 = piStack_3b8 + 0xf;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    unaff_r11 = (int *)0x4;
                                                    piStack_3b8 = (int *)PTR_DAT_0127d3ac;
                                                    while( true ) {
                                                      unaff_r5 = (int *)func_0x00e919f4(*piStack_3b8
                                                                                       );
                                                      UINumeric::_ctor(unaff_r5,0);
                                                      if (piVar8 == (int *)0x0) break;
                                                      unaff_r6 = unaff_r11 + -1;
                                                      if ((int *)piVar8[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar8 + 0x18),
                                                                                  *unaff_r5),
                                                         iVar3 == 0)) goto LAB_00245906;
                                                      piVar8[(int)unaff_r11] = (int)unaff_r5;
                                                      piVar8 = (int *)piVar14[0x1c];
                                                      if (piVar8 == (int *)0x0) break;
                                                      if ((int *)piVar8[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar8[(int)unaff_r11] == 0) break;
                                                      UINumeric::set_AlignStyle
                                                                (piVar8[(int)unaff_r11],1,0);
                                                      unaff_r5 = (int *)piVar14[0x1c];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (piVar14[0xd] == 0) break;
                                                      func_0x00e97d5c(&iStack_70,0x1f);
                                                      iVar3 = (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r6);
                                                      if (iVar3 == 0) break;
                                                      piVar8 = (int *)Player::GetMonsterCash
                                                                                (iVar3,0);
                                                      iVar3 = *param_1;
                                                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar3 + 0x60) == 0)) {
                                                        iVar3 = func_0x00e97f1c();
                                                      }
                                                      uVar2 = UIConstant::FormatNum(iVar3,piVar8);
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      piStack_410 = (int *)0x0;
                                                      UINumeric::SetNumeric
                                                                (unaff_r5[(int)unaff_r11],
                                                                 piStack_3ac,3,uVar2);
                                                      piVar8 = (int *)piVar14[0x1c];
                                                      if (piVar8 == (int *)0x0) break;
                                                      if ((int *)piVar8[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r5 = (int *)piVar14[0x1b];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r6) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)unaff_r11] == 0) break;
                                                      UIImage::get_Rect(&uStack_268,
                                                                        unaff_r5[(int)unaff_r11],0);
                                                      if (piVar8[(int)unaff_r11] == 0) break;
                                                      unaff_r6 = (int *)0x0;
                                                      piStack_410 = piStack_25c;
                                                      uStack_40c = 0;
                                                      UINumeric::set_Rect(piVar8[(int)unaff_r11],
                                                                          uStack_268,uStack_264,
                                                                          uStack_260);
                                                      if ((int)piStack_3b4 <=
                                                          (int)((int)unaff_r11 + -3))
                                                      goto LAB_00244202;
                                                      piVar8 = (int *)piVar14[0x1c];
                                                      unaff_r11 = (int *)((int)unaff_r11 + 1);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    piVar6 = (int *)0x4;
                                                    piStack_3b8 = (int *)0x0;
                                                    while( true ) {
                                                      param_1 = (int *)0x0;
                                                      unaff_r5 = (int *)func_0x00e919f4(*puStack_3b0
                                                                                       );
                                                      UIImage::_ctor(unaff_r5,0);
                                                      piVar8 = piVar6;
                                                      if (unaff_r6 == (int *)0x0) break;
                                                      unaff_r11 = piVar6 + -1;
                                                      if ((int *)unaff_r6[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((unaff_r5 != (int *)0x0) &&
                                                         (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                   (*unaff_r6 + 0x18
                                                                                   ),*unaff_r5),
                                                         iVar3 == 0)) goto LAB_00245906;
                                                      unaff_r6[(int)piVar6] = (int)unaff_r5;
                                                      unaff_r5 = (int *)piVar14[0x1b];
                                                      if (unaff_r5 == (int *)0x0) break;
                                                      if ((int *)unaff_r5[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if (unaff_r5[(int)piVar6] == 0) break;
                                                      piStack_410 = (int *)0x0;
                                                      UIImage::AddObject(unaff_r5[(int)piVar6],
                                                                         piStack_3ac,7,0x1c);
                                                      param_1 = (int *)piVar14[0x1b];
                                                      unaff_r5 = piVar6;
                                                      if (param_1 == (int *)0x0) break;
                                                      if ((int *)param_1[3] <= unaff_r11) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      unaff_r11 = (int *)UnityEngine.Rect::get_x
                                                                                   (&uStack_b0,0);
                                                      uVar2 = UnityEngine.Rect::get_y(&uStack_b0,0);
                                                      uVar16 = FixedToFP(CONCAT44(piStack_3b8,
                                                                                  piStack_3b8),0,0,0
                                                                         ,0x20);
                                                      unaff_d10 = FloatVectorSub(CONCAT44(uVar2,
                                                  uVar2),uVar16,2,0x20);
                                                  unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                              (&uStack_b0,0);
                                                  piStack_410 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_b0,0);
                                                  uStack_258 = auVar15._0_8_;
                                                  uStack_250 = auVar15._8_8_;
                                                  uStack_40c = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_258,unaff_r11,(int)unaff_d10,
                                                             unaff_r6);
                                                  piVar8 = (int *)0x0;
                                                  if (param_1[(int)piVar6] == 0) break;
                                                  piStack_410 = uStack_250._4_4_;
                                                  uStack_40c = 0;
                                                  UIImage::set_Rect(param_1[(int)piVar6],
                                                                    (undefined4)uStack_258,
                                                                    uStack_258._4_4_,
                                                                    (undefined4)uStack_250);
                                                  if ((int)piStack_3b4 <= (int)((int)piVar6 + -3))
                                                  goto LAB_00244072;
                                                  unaff_r6 = (int *)piVar14[0x1b];
                                                  piVar6 = (int *)((int)piVar6 + 1);
                                                  piStack_3b8 = piStack_3b8 + 0xf;
                                                  }
                                                  }
                                                }
                                                else {
                                                  unaff_r11 = (int *)0x4;
                                                  piStack_3b8 = (int *)PTR_DAT_0127d3ac;
                                                  while( true ) {
                                                    unaff_r5 = (int *)func_0x00e919f4(*piStack_3b8);
                                                    UINumeric::_ctor(unaff_r5,0);
                                                    if (piVar8 == (int *)0x0) break;
                                                    unaff_r6 = unaff_r11 + -1;
                                                    if ((int *)piVar8[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((unaff_r5 != (int *)0x0) &&
                                                       (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                                 (*piVar8 + 0x18),
                                                                                *unaff_r5),
                                                       iVar3 == 0)) goto LAB_00245906;
                                                    piVar8[(int)unaff_r11] = (int)unaff_r5;
                                                    piVar8 = (int *)piVar14[0x1a];
                                                    if (piVar8 == (int *)0x0) break;
                                                    if ((int *)piVar8[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (piVar8[(int)unaff_r11] == 0) break;
                                                    UINumeric::set_AlignStyle
                                                              (piVar8[(int)unaff_r11],1,0);
                                                    unaff_r5 = (int *)piVar14[0x1a];
                                                    if (unaff_r5 == (int *)0x0) break;
                                                    if ((int *)unaff_r5[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (piVar14[0xd] == 0) break;
                                                    func_0x00e97d5c(&iStack_70,0x1f);
                                                    iVar3 = (*(code *)*puStack_6c)
                                                                      (iStack_70,unaff_r6);
                                                    if (iVar3 == 0) break;
                                                    piVar8 = (int *)Player::GetBossCash(iVar3,0);
                                                    iVar3 = *param_1;
                                                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar3 + 0x60) == 0)) {
                                                      iVar3 = func_0x00e97f1c();
                                                    }
                                                    uVar2 = UIConstant::FormatNum(iVar3,piVar8);
                                                    if (unaff_r5[(int)unaff_r11] == 0) break;
                                                    piStack_410 = (int *)0x0;
                                                    UINumeric::SetNumeric
                                                              (unaff_r5[(int)unaff_r11],piStack_3ac,
                                                               3,uVar2);
                                                    piVar8 = (int *)piVar14[0x1a];
                                                    if (piVar8 == (int *)0x0) break;
                                                    if ((int *)piVar8[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    unaff_r5 = (int *)piVar14[0x19];
                                                    if (unaff_r5 == (int *)0x0) break;
                                                    if ((int *)unaff_r5[3] <= unaff_r6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (unaff_r5[(int)unaff_r11] == 0) break;
                                                    UIImage::get_Rect(&uStack_238,
                                                                      unaff_r5[(int)unaff_r11],0);
                                                    if (piVar8[(int)unaff_r11] == 0) break;
                                                    unaff_r6 = (int *)0x0;
                                                    piStack_410 = piStack_22c;
                                                    uStack_40c = 0;
                                                    UINumeric::set_Rect(piVar8[(int)unaff_r11],
                                                                        uStack_238,uStack_234,
                                                                        uStack_230);
                                                    if ((int)piStack_3b4 <=
                                                        (int)((int)unaff_r11 + -3))
                                                    goto LAB_00243f12;
                                                    piVar8 = (int *)piVar14[0x1a];
                                                    unaff_r11 = (int *)((int)unaff_r11 + 1);
                                                  }
                                                }
                                              }
                                              else {
                                                piVar6 = (int *)0x4;
                                                piStack_3bc = (int *)0x0;
                                                while( true ) {
                                                  param_1 = (int *)0x0;
                                                  unaff_r5 = (int *)func_0x00e919f4(*puStack_3b0);
                                                  UIImage::_ctor(unaff_r5,0);
                                                  piVar8 = piVar6;
                                                  if (unaff_r6 == (int *)0x0) break;
                                                  unaff_r11 = piVar6 + -1;
                                                  if ((int *)unaff_r6[3] <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((unaff_r5 != (int *)0x0) &&
                                                     (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                               (*unaff_r6 + 0x18),
                                                                              *unaff_r5), iVar3 == 0
                                                     )) goto LAB_00245906;
                                                  unaff_r6[(int)piVar6] = (int)unaff_r5;
                                                  iVar3 = piVar14[0x19];
                                                  unaff_r5 = (int *)0x0;
                                                  if (iVar3 == 0) break;
                                                  if (*(int **)(iVar3 + 0xc) <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  iVar3 = *(int *)(iVar3 + (int)piVar6 * 4);
                                                  unaff_r5 = piVar6;
                                                  if (iVar3 == 0) break;
                                                  piStack_410 = (int *)0x0;
                                                  UIImage::AddObject(iVar3,piStack_3ac,7,0x1b);
                                                  param_1 = (int *)piVar14[0x19];
                                                  if (param_1 == (int *)0x0) break;
                                                  if ((int *)param_1[3] <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r11 = (int *)UnityEngine.Rect::get_x
                                                                               (&uStack_a0,0);
                                                  uVar2 = UnityEngine.Rect::get_y(&uStack_a0,0);
                                                  uVar16 = FixedToFP(CONCAT44(piStack_3bc,
                                                                              piStack_3bc),0,0,0,
                                                                     0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                                                             uVar16,2,0x20);
                                                  unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                              (&uStack_a0,0);
                                                  piStack_410 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_a0,0);
                                                  uStack_228 = auVar15._0_8_;
                                                  uStack_220 = auVar15._8_8_;
                                                  uStack_40c = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_228,unaff_r11,(int)unaff_d10,
                                                             unaff_r6);
                                                  piVar8 = (int *)0x0;
                                                  if (param_1[(int)piVar6] == 0) break;
                                                  piStack_410 = uStack_220._4_4_;
                                                  uStack_40c = 0;
                                                  UIImage::set_Rect(param_1[(int)piVar6],
                                                                    (undefined4)uStack_228,
                                                                    uStack_228._4_4_,
                                                                    (undefined4)uStack_220);
                                                  if ((int)piStack_3b4 <= (int)((int)piVar6 + -3))
                                                  goto LAB_00243d76;
                                                  unaff_r6 = (int *)piVar14[0x19];
                                                  piVar6 = (int *)((int)piVar6 + 1);
                                                  piStack_3bc = piStack_3bc + 0xf;
                                                }
                                              }
                                            }
                                            else {
                                              unaff_r8 = (int *)0x4;
                                              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >>
                                                                        0x20),_UNK_00243c5c);
                                              unaff_d12 = 0xc1200000c1200000;
                                              iStack_3cc = -(int)piStack_3bc;
                                              unaff_d14 = 0x3fc000003fc00000;
                                              piStack_3c4 = (int *)PTR_DAT_0127ccd8;
                                              iStack_3c0 = 0;
                                              while( true ) {
                                                unaff_r11 = (int *)0x0;
                                                unaff_r5 = (int *)func_0x00e919f4(*puStack_3b0);
                                                UIImage::_ctor(unaff_r5,0);
                                                if (piVar8 == (int *)0x0) break;
                                                param_1 = unaff_r8 + -1;
                                                if ((int *)piVar8[3] <= param_1) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((unaff_r5 != (int *)0x0) &&
                                                   (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                             (*piVar8 + 0x18),
                                                                            *unaff_r5), iVar3 == 0))
                                                goto LAB_00245906;
                                                piVar8[(int)unaff_r8] = (int)unaff_r5;
                                                piVar8 = (int *)piStack_3b8[0x17];
                                                if (piVar8 == (int *)0x0) break;
                                                if ((int *)piVar8[3] <= param_1) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if (piStack_3b8[0xd] == 0) break;
                                                func_0x00e97d5c(&iStack_70,0x1f);
                                                iVar3 = (*(code *)*puStack_6c)(iStack_70,param_1);
                                                if (iVar3 == 0) break;
                                                uVar2 = Player::GetSeatID(iVar3,0);
                                                if (piVar8[(int)unaff_r8] == 0) break;
                                                piStack_410 = (int *)0x0;
                                                UIImage::AddObject(piVar8[(int)unaff_r8],piStack_3c8
                                                                   ,0,uVar2);
                                                unaff_r5 = (int *)piStack_3b8[0x17];
                                                if (unaff_r5 == (int *)0x0) break;
                                                if ((int *)unaff_r5[3] <= param_1) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                iVar3 = *piStack_3c4;
                                                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar3 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar3 = *piStack_3c4;
                                                }
                                                if (piStack_3b8[0xd] == 0) break;
                                                unaff_r6 = *(int **)(*(int *)(iVar3 + 0x50) + 0x254)
                                                ;
                                                func_0x00e97d5c(&iStack_70,0x1f);
                                                iVar3 = (*(code *)*puStack_6c)(iStack_70,param_1);
                                                if ((iVar3 == 0) ||
                                                   (piVar8 = (int *)Player::GetSeatID(iVar3,0),
                                                   unaff_r6 == (int *)0x0)) break;
                                                if ((int *)unaff_r6[3] <= piVar8) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if (unaff_r5[(int)unaff_r8] == 0) break;
                                                unaff_r6 = unaff_r6 + (int)piVar8 * 4;
                                                unaff_r11 = (int *)0x0;
                                                piVar8 = (int *)unaff_r6[7];
                                                uStack_40c = 0;
                                                piStack_410 = piVar8;
                                                UIImage::SetColor(unaff_r5[(int)unaff_r8],
                                                                  unaff_r6[4],unaff_r6[5],
                                                                  unaff_r6[6]);
                                                unaff_r5 = (int *)piStack_3b8[0x17];
                                                if (unaff_r5 == (int *)0x0) break;
                                                if ((int *)unaff_r5[3] <= param_1) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                uVar2 = UnityEngine.Rect::get_x(&uStack_80,0);
                                                uVar16 = FixedToFP(CONCAT44(iStack_3c0,iStack_3c0),0
                                                                   ,0,0,0x20);
                                                unaff_d13 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                                                           unaff_d10,2);
                                                uVar2 = UnityEngine.Rect::get_y(&uStack_80,0);
                                                unaff_r6 = (int *)&uStack_90;
                                                uVar17 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                                                        0xc1200000c1200000,2);
                                                unaff_d11 = FloatVectorSub(uVar17,uVar16,2,0x20);
                                                piVar8 = (int *)UnityEngine.Rect::get_width
                                                                          (unaff_r6,0);
                                                param_1 = (int *)UnityEngine.Rect::get_height
                                                                           (unaff_r6,0);
                                                uStack_1e0 = auVar15._0_8_;
                                                uStack_1d8 = auVar15._8_8_;
                                                uStack_40c = 0;
                                                piStack_410 = param_1;
                                                UnityEngine.Rect::_ctor
                                                          (&uStack_1e0,(int)unaff_d13,(int)unaff_d11
                                                           ,piVar8);
                                                if (unaff_r5[(int)unaff_r8] == 0) break;
                                                puVar9 = (undefined *)(iStack_3cc + (int)unaff_r8);
                                                param_1 = uStack_1d8._4_4_;
                                                piStack_410 = uStack_1d8._4_4_;
                                                uStack_40c = 0;
                                                UIImage::set_Rect(unaff_r5[(int)unaff_r8],
                                                                  (undefined4)uStack_1e0,
                                                                  uStack_1e0._4_4_,
                                                                  (undefined4)uStack_1d8);
                                                if (puVar9 == (undefined *)0x4) {
                                                  unaff_r5 = (int *)piStack_3b8[0x17];
                                                  piVar8 = (int *)0x4;
                                                  if (unaff_r5 == (int *)0x0) break;
                                                  piVar8 = unaff_r5;
                                                  if ((int *)unaff_r5[3] <= piStack_3bc) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    piVar8 = (int *)piStack_3b8[0x17];
                                                    if (piVar8 == (int *)0x0) break;
                                                  }
                                                  if ((int *)piVar8[3] <= piStack_3bc) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (piVar8[(int)unaff_r8] == 0) break;
                                                  UIImage::get_Rect(auStack_1f0,
                                                                    piVar8[(int)unaff_r8],0);
                                                  uStack_100 = auStack_1f0._0_8_;
                                                  uStack_f8 = auStack_1f0._8_8_;
                                                  piVar8 = (int *)UnityEngine.Rect::get_width
                                                                            (&uStack_100,0);
                                                  unaff_r6 = (int *)piStack_3b8[0x17];
                                                  if (unaff_r6 == (int *)0x0) break;
                                                  if ((int *)unaff_r6[3] <= piStack_3bc) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (unaff_r6[(int)unaff_r8] == 0) break;
                                                  unaff_d11 = CONCAT44(piVar8,piVar8);
                                                  UIImage::get_Rect(aiStack_200,
                                                                    unaff_r6[(int)unaff_r8],0);
                                                  uStack_110 = aiStack_200._0_8_;
                                                  uStack_108 = aiStack_200._8_8_;
                                                  uVar2 = UnityEngine.Rect::get_height
                                                                    (&uStack_110,0);
                                                  uVar16 = FloatVectorMult(unaff_d11,
                                                                           0x3fc000003fc00000,2,0x20
                                                                          );
                                                  unaff_r11 = (int *)0x0;
                                                  uVar17 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                                                                           0x3fc000003fc00000,2,0x20
                                                                          );
                                                  uStack_204 = 0;
                                                  uStack_208 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_208,(int)uVar16,(int)uVar17,0);
                                                  piVar8 = aiStack_200;
                                                  if (unaff_r5[(int)unaff_r8] == 0) break;
                                                  UIImage::SetSize(unaff_r5[(int)unaff_r8],
                                                                   uStack_208,uStack_204,0);
                                                }
                                                if ((int)piStack_3b4 <= (int)((int)unaff_r8 + -3))
                                                goto LAB_00243c0e;
                                                unaff_r8 = (int *)((int)unaff_r8 + 1);
                                                iStack_3c0 = iStack_3c0 + 0x3c;
                                                piVar8 = (int *)piStack_3b8[0x17];
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          unaff_r8 = (int *)0x4;
                                          piVar14 = (int *)0x0;
                                          while( true ) {
                                            param_1 = (int *)0x0;
                                            unaff_r5 = (int *)func_0x00e919f4(*puStack_3b0);
                                            UIImage::_ctor(unaff_r5,0);
                                            piVar8 = piVar6;
                                            unaff_r11 = piVar14;
                                            if (unaff_r6 == (int *)0x0) break;
                                            piVar8 = unaff_r8 + -1;
                                            if ((int *)unaff_r6[3] <= piVar8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if ((unaff_r5 != (int *)0x0) &&
                                               (iVar3 = func_0x00e87760(*(undefined4 *)
                                                                         (*unaff_r6 + 0x18),
                                                                        *unaff_r5), iVar3 == 0))
                                            goto LAB_00245906;
                                            unaff_r6[(int)unaff_r8] = (int)unaff_r5;
                                            unaff_r5 = (int *)piStack_3b8[0x18];
                                            if (unaff_r5 == (int *)0x0) break;
                                            if ((int *)unaff_r5[3] <= piVar8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if (unaff_r5[(int)unaff_r8] == 0) break;
                                            piStack_410 = (int *)0x0;
                                            UIImage::AddObject(unaff_r5[(int)unaff_r8],piStack_3ac,7
                                                               ,(int *)((int)unaff_r8 + 0x1b));
                                            param_1 = (int *)piStack_3b8[0x18];
                                            unaff_r5 = (int *)((int)unaff_r8 + 0x1b);
                                            if (param_1 == (int *)0x0) break;
                                            piStack_3c4 = unaff_r8 + -1;
                                            if ((int *)param_1[3] <= piStack_3c4) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            iStack_3c0 = UnityEngine.Rect::get_x(&uStack_80,0);
                                            uVar2 = UnityEngine.Rect::get_y(&uStack_80,0);
                                            uVar16 = FixedToFP(CONCAT44(piVar14,piVar14),0,0,0,0x20)
                                            ;
                                            unaff_d10 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar16,
                                                                       2,0x20);
                                            unaff_r6 = (int *)UnityEngine.Rect::get_width
                                                                        (&uStack_80,0);
                                            piVar6 = (int *)UnityEngine.Rect::get_height
                                                                      (&uStack_80,0);
                                            unaff_r11 = (int *)0x0;
                                            uStack_1c0 = auVar15._0_8_;
                                            uStack_1b8 = auVar15._8_8_;
                                            uStack_40c = 0;
                                            piStack_410 = piVar6;
                                            UnityEngine.Rect::_ctor
                                                      (&uStack_1c0,iStack_3c0,(int)unaff_d10,
                                                       unaff_r6);
                                            piVar8 = piVar6;
                                            unaff_r5 = piVar14;
                                            if (param_1[(int)unaff_r8] == 0) break;
                                            piStack_410 = uStack_1b8._4_4_;
                                            uStack_40c = 0;
                                            UIImage::set_Rect(param_1[(int)unaff_r8],
                                                              (undefined4)uStack_1c0,
                                                              uStack_1c0._4_4_,
                                                              (undefined4)uStack_1b8);
                                            if ((int)piStack_3b4 <= (int)((int)piStack_3c4 + 1))
                                            goto LAB_002438e0;
                                            piVar14 = piVar14 + 0xf;
                                            unaff_r8 = (int *)((int)unaff_r8 + 1);
                                            unaff_r6 = (int *)piStack_3b8[0x18];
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
  goto LAB_00245902;
LAB_00244a3a:
  unaff_r6 = (int *)func_0x00e919f4(*puStack_3b0);
  UIImage::_ctor(unaff_r6,0);
  if (unaff_r5 == (int *)0x0) goto LAB_00245902;
  piVar8 = param_1 + -1;
  if ((int *)unaff_r5[3] <= piVar8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (int *)0x0) &&
     (iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r5 + 0x18),*unaff_r6), iVar3 == 0))
  goto LAB_00245906;
  unaff_r5[(int)param_1] = (int)unaff_r6;
  unaff_r5 = (int *)piVar14[0x25];
  if (unaff_r5 == (int *)0x0) goto LAB_00245902;
  if ((int *)unaff_r5[3] <= piVar8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar6 = unaff_r5 + (int)param_1;
  if (*piVar6 == 0) goto LAB_00245902;
  unaff_r5 = (int *)((int)param_1 + 0x2d);
  piStack_410 = (int *)0x0;
  UIImage::AddObject(*piVar6,piStack_3ac,7,unaff_r5);
  piVar8 = (int *)piVar14[0x25];
  if (piVar8 == (int *)0x0) goto LAB_00245902;
  unaff_r5 = param_1 + -1;
  unaff_r6 = piVar8;
  if ((int *)piVar8[3] <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = (int *)piVar14[0x25];
    if (unaff_r6 == (int *)0x0) goto LAB_00245902;
  }
  if ((int *)unaff_r6[3] <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (unaff_r6[(int)param_1] == 0) goto LAB_00245902;
  UIImage::GetObjectRect(&uStack_2f8,unaff_r6[(int)param_1],0);
  piVar6 = piStack_2ec;
  if (piVar8[(int)param_1] == 0) goto LAB_00245902;
  piStack_410 = piStack_2ec;
  uStack_40c = 0;
  UIImage::set_Rect(piVar8[(int)param_1],uStack_2f8,uStack_2f4,uStack_2f0);
  if (8 < (int)((int)param_1 + -3)) {
    uVar2 = *(undefined4 *)PTR_DAT_0127f584;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,9);
    unaff_r8 = (int *)0x0;
    piVar14[0x26] = iVar3;
    piStack_410 = (int *)0x0;
    uStack_40c = 0;
    UnitUI::GetModulePositionRect(aiStack_308,piStack_3ac,0,1);
    unaff_d10 = 0x40a0000040a00000;
    param_1 = (int *)0x0;
    uStack_e0 = aiStack_308._0_8_;
    uStack_d8 = aiStack_308._8_8_;
    unaff_d12 = 0x4120000041200000;
    piStack_3c4 = (int *)PTR_DAT_0127f588;
    piStack_3b4 = (int *)PTR_DAT_0127f590;
    piVar8 = aiStack_308;
    goto LAB_00244b7c;
  }
  unaff_r5 = (int *)piVar14[0x25];
  param_1 = (int *)((int)param_1 + 1);
  piVar8 = piVar6;
  goto LAB_00244a3a;
  while( true ) {
    if ((int *)unaff_r6[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r5 != (int *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*unaff_r5), iVar3 == 0))
    goto LAB_00245906;
    unaff_r6[(int)(param_1 + 1)] = (int)unaff_r5;
    unaff_r5 = (int *)piVar14[0x26];
    if (unaff_r5 == (int *)0x0) goto LAB_002458fe;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar8 = piVar14;
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
    unaff_r11 = (int *)0x0;
    UIMarquee::Create(unaff_r5[(int)(param_1 + 1)],piStack_3ac,0);
    do {
      unaff_r5 = (int *)func_0x00e919f4(*piStack_3b4);
      UIMarquee.UINumIcon::_ctor(unaff_r5,0);
      unaff_r6 = (int *)func_0x00e919f4(*puStack_3b0);
      UIImage::_ctor(unaff_r6,0);
      if (unaff_r5 != (int *)0x0) {
        unaff_r5[0xf] = (int)unaff_r6;
      }
      if (unaff_r5 == (int *)0x0 || unaff_r6 == (int *)0x0) goto LAB_002458fe;
      piStack_410 = (int *)0x0;
      UIImage::AddObject(unaff_r6,piStack_3ac,1,unaff_r11);
      unaff_r6 = (int *)unaff_r5[0xf];
      if (unaff_r6 == (int *)0x0) goto LAB_002458fe;
      UIImage::GetObjectRect(&uStack_318,unaff_r6,0);
      piStack_410 = piStack_30c;
      uStack_40c = 0;
      UIImage::set_Rect(unaff_r6,uStack_318,uStack_314,uStack_310);
      UIControl::set_Visible(unaff_r5,0,0);
      UIControl::set_Enable(unaff_r5,0,0);
      if (unaff_r5[0xf] == 0) goto LAB_002458fe;
      UIImage::get_Rect(&uStack_328,unaff_r5[0xf],0);
      piStack_410 = piStack_31c;
      uStack_40c = 0;
      UIMarquee.UINumIcon::set_Rect(unaff_r5,uStack_328,uStack_324,uStack_320);
      unaff_r6 = (int *)piVar14[0x26];
      if (unaff_r6 == (int *)0x0) goto LAB_002458fe;
      if ((int *)unaff_r6[3] <= param_1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (unaff_r6[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
      func_0x00e97d5c(&iStack_70,0x11);
      (*(code *)*puStack_6c)(iStack_70,unaff_r5);
      unaff_r11 = (int *)((int)unaff_r11 + 1);
    } while ((int)unaff_r11 < 10);
    unaff_r11 = (int *)piVar14[0x26];
    if (unaff_r11 == (int *)0x0) goto LAB_002458fe;
    if ((int *)unaff_r11[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (int *)piVar14[0x25];
    if (unaff_r5 == (int *)0x0) goto LAB_002458fe;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
    UIImage::get_Rect(auStack_338,unaff_r5[(int)(param_1 + 1)],0);
    uStack_120 = auStack_338._0_8_;
    uStack_118 = auStack_338._8_8_;
    piVar6 = (int *)UnityEngine.Rect::get_x(&uStack_120,0);
    unaff_r5 = (int *)piVar14[0x25];
    if (unaff_r5 == (int *)0x0) goto LAB_002458fe;
    piStack_3b8 = piVar6;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
    UIImage::get_Rect(auStack_348,unaff_r5[(int)(param_1 + 1)],0);
    uStack_130 = auStack_348._0_8_;
    uStack_128 = auStack_348._8_8_;
    piVar6 = (int *)UnityEngine.Rect::get_y(&uStack_130,0);
    unaff_r6 = (int *)piVar14[0x25];
    unaff_r5 = piVar6;
    if (unaff_r6 == (int *)0x0) goto LAB_002458fe;
    if ((int *)unaff_r6[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piStack_3bc = unaff_r11;
    if (unaff_r6[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
    UIImage::get_Rect(aiStack_358,unaff_r6[(int)(param_1 + 1)],0);
    uStack_140 = aiStack_358._0_8_;
    uStack_138 = aiStack_358._8_8_;
    iVar3 = UnityEngine.Rect::get_width(&uStack_140,0);
    unaff_r11 = (int *)piVar14[0x25];
    unaff_r6 = aiStack_358;
    if (unaff_r11 == (int *)0x0) goto LAB_002458fe;
    iStack_3c0 = iVar3;
    if ((int *)unaff_r11[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = piVar6;
    if (unaff_r11[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
    UIImage::get_Rect(aiStack_368,unaff_r11[(int)(param_1 + 1)],0);
    uStack_150 = aiStack_368._0_8_;
    uStack_148 = aiStack_368._8_8_;
    piVar7 = (int *)UnityEngine.Rect::get_height(&uStack_150,0);
    unaff_r5 = aiStack_368;
    unaff_r11 = piVar14;
    if (piStack_3bc[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
    uStack_40c = 0;
    piStack_410 = piVar7;
    UIMarquee::SetClipRect(piVar7,piStack_3bc[(int)(param_1 + 1)],piStack_3b8,piVar6,iStack_3c0);
    uVar2 = UnityEngine.Rect::get_height(&uStack_e0,0);
    unaff_r5 = (int *)piVar14[0x26];
    unaff_d14 = CONCAT44(uVar2,uVar2);
    if (unaff_r5 == (int *)0x0) goto LAB_002458fe;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
    uVar16 = FloatVectorAdd(unaff_d14,0x40a0000040a00000,2);
    piStack_410 = (int *)0x0;
    uVar17 = FloatVectorMult(uVar16,0x4120000041200000,2,0x20);
    UIMarquee::SetMarquee(unaff_r5[(int)(param_1 + 1)],0,(int)uVar17,(int)uVar16);
    unaff_r5 = (int *)piVar14[0x26];
    if (unaff_r5 == (int *)0x0) goto LAB_002458fe;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_002458fe;
    UIMarquee::SetSelection(unaff_r5[(int)(param_1 + 1)],0,0);
    param_1 = (int *)((int)param_1 + 1);
    if (8 < (int)param_1) break;
LAB_00244b7c:
    unaff_r6 = (int *)piVar14[0x26];
    unaff_r5 = (int *)func_0x00e919f4(*piStack_3c4);
    UIMarquee::_ctor(unaff_r5,0);
    unaff_r11 = piVar14;
    if (unaff_r6 == (int *)0x0) goto LAB_002458fe;
  }
  if (piVar14[4] != 0) {
    unaff_r8 = (int *)UserState::GetCash(piVar14[4],0);
    if (piVar14[3] != 0) {
      unaff_r5 = (int *)Player::GetBossCash(piVar14[3],0);
      if (piVar14[3] != 0) {
        unaff_r6 = (int *)Player::GetMonsterCash(piVar14[3],0);
        if (piVar14[3] != 0) {
          piVar8 = (int *)Player::GetBounsCash(piVar14[3],0);
          if (piVar14[3] != 0) {
            iVar3 = Player::GetPickupCash(piVar14[3],0);
            piVar14[0x2c] =
                 (int)((undefined *)((int)unaff_r5 + (int)unaff_r8) + (int)unaff_r6 + (int)piVar8 +
                      iVar3);
            iVar3 = UnityEngine.Mathf::Min
                              (0,(undefined *)((int)unaff_r5 + (int)unaff_r8) + (int)unaff_r6 +
                                 (int)piVar8 + iVar3,999999999,0);
            piVar14[0x2c] = iVar3;
            if (piVar14[4] != 0) {
              piVar8 = (int *)UserState::GetMithril(piVar14[4],0);
              if (piVar14[3] != 0) {
                iVar3 = Player::GetBossMithril(piVar14[3],0);
                piVar14[0x2d] = iVar3 + (int)piVar8;
                iVar3 = UnityEngine.Mathf::Min(0,(undefined *)(iVar3 + (int)piVar8),999999999,0);
                piVar14[0x2d] = iVar3;
                iVar3 = func_0x00e919f4(*puStack_3b0);
                UIImage::_ctor(iVar3,0);
                piVar14[0x28] = iVar3;
                unaff_r5 = (int *)PTR_DAT_0127ee70;
                if (((*(byte *)(*(int *)PTR_DAT_0127ee70 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ee70 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                piVar8 = (int *)0x0;
                if (iVar3 != 0) {
                  piStack_410 = (int *)0x0;
                  UIImage::AddObject(iVar3,piStack_3ac,6,**(undefined4 **)(*unaff_r5 + 0x50));
                  piVar8 = (int *)piVar14[0x28];
                  unaff_r5 = (int *)0x0;
                  if (piVar8 != (int *)0x0) {
                    UIImage::GetObjectRect(&uStack_378,piVar8,0);
                    piStack_410 = piStack_36c;
                    uStack_40c = 0;
                    UIImage::set_Rect(piVar8,uStack_378,uStack_374,uStack_370);
                    if (piVar14[0x28] != 0) {
                      param_1 = (int *)0x0;
                      UIControl::set_Visible(piVar14[0x28],0,0);
                      unaff_r5 = piStack_3ac;
                      piStack_410 = (int *)0x2;
                      uStack_40c = 0;
                      UnitUI::GetModulePositionRect(auStack_388,piStack_3ac,0,6);
                      unaff_r6 = (int *)piVar14[2];
                      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                      UIPanelX::_ctor(iVar3,0);
                      *(int **)(iVar3 + 0x3c) = unaff_r6;
                      *(undefined4 *)(iVar3 + 0x84) = 0;
                      piVar14[0x27] = iVar3;
                      piVar8 = (int *)0x0;
                      unaff_r8 = (int *)0x2;
                      if (iVar3 != 0) {
                        UIDialog::Create(iVar3);
                        piStack_410 = (int *)0x2;
                        uStack_40c = 0;
                        UnitUI::GetModulePositionRect(auStack_398,unaff_r5,0,6);
                        uStack_f0 = auStack_398._0_8_;
                        uStack_e8 = auStack_398._8_8_;
                        piVar8 = (int *)piVar14[0x27];
                        unaff_r8 = (int *)UnityEngine.Rect::get_x(&uStack_f0,0);
                        param_1 = (int *)UnityEngine.Rect::get_y(&uStack_f0,0);
                        unaff_r6 = (int *)UnityEngine.Rect::get_width(&uStack_f0,0);
                        piVar6 = (int *)UnityEngine.Rect::get_height(&uStack_f0,0);
                        unaff_r5 = (int *)&uStack_f0;
                        if (piVar8 != (int *)0x0) {
                          unaff_r5 = &iStack_70;
                          uStack_40c = 0;
                          iStack_70 = auVar15._0_4_;
                          puStack_6c = auVar15._4_4_;
                          uStack_68 = auVar15._8_8_;
                          piStack_410 = piVar6;
                          UnityEngine.Rect::_ctor(piVar6,unaff_r5,unaff_r8,param_1,unaff_r6);
                          *(ulonglong *)(piVar8 + 0x18) = CONCAT44(puStack_6c,iStack_70);
                          *(undefined8 *)(piVar8 + 0x1a) = uStack_68;
                          if (piVar14[0x27] != 0) {
                            func_0x00e97d5c(&iStack_70,0xd);
                            (*(code *)*puStack_6c)(iStack_70);
                            if (piVar14[0x27] != 0) {
                              UIDialog::SetBlock(piVar14[0x27],0);
                              if (piVar14[5] != 0) {
                                NavigationBarUI::SetDisabledForBackBtn(piVar14[5],0);
                                iVar4 = piVar14[2];
                                iVar3 = extraout_r2;
                                if (iVar4 != 0) {
                                  iVar3 = *(int *)(iVar4 + 0x24);
                                }
                                if (iVar4 != 0 && iVar3 != 0) {
                                  piVar8 = (int *)piVar14[8];
                                  func_0x00e97d5c(&iStack_70,6);
                                  (*(code *)*puStack_6c)(iStack_70,piVar8);
                                  iVar4 = piVar14[2];
                                  iVar3 = extraout_r2_00;
                                  if (iVar4 != 0) {
                                    iVar3 = *(int *)(iVar4 + 0x24);
                                  }
                                  if (iVar4 != 0 && iVar3 != 0) {
                                    piVar8 = (int *)piVar14[5];
                                    func_0x00e97d5c(&iStack_70,6);
                                    (*(code *)*puStack_6c)(iStack_70,piVar8);
                                    iVar4 = piVar14[2];
                                    iVar3 = extraout_r2_01;
                                    if (iVar4 != 0) {
                                      iVar3 = *(int *)(iVar4 + 0x24);
                                    }
                                    if (iVar4 != 0 && iVar3 != 0) {
                                      piVar8 = (int *)piVar14[6];
                                      func_0x00e97d5c(&iStack_70,6);
                                      (*(code *)*puStack_6c)(iStack_70,piVar8);
                                      iVar4 = piVar14[2];
                                      iVar3 = extraout_r2_02;
                                      if (iVar4 != 0) {
                                        iVar3 = *(int *)(iVar4 + 0x24);
                                      }
                                      if (iVar4 != 0 && iVar3 != 0) {
                                        piVar8 = (int *)piVar14[7];
                                        func_0x00e97d5c(&iStack_70,6);
                                        (*(code *)*puStack_6c)(iStack_70,piVar8);
                                        iVar4 = piVar14[2];
                                        iVar3 = extraout_r2_03;
                                        if (iVar4 != 0) {
                                          iVar3 = *(int *)(iVar4 + 0x24);
                                        }
                                        if (iVar4 != 0 && iVar3 != 0) {
                                          piVar8 = (int *)piVar14[9];
                                          func_0x00e97d5c(&iStack_70,6);
                                          (*(code *)*puStack_6c)(iStack_70,piVar8);
                                          iVar4 = piVar14[2];
                                          iVar3 = extraout_r2_04;
                                          if (iVar4 != 0) {
                                            iVar3 = *(int *)(iVar4 + 0x24);
                                          }
                                          if (iVar4 != 0 && iVar3 != 0) {
                                            piVar8 = (int *)piVar14[10];
                                            func_0x00e97d5c(&iStack_70,6);
                                            (*(code *)*puStack_6c)(iStack_70,piVar8);
                                            iVar4 = piVar14[2];
                                            iVar3 = extraout_r2_05;
                                            if (iVar4 != 0) {
                                              iVar3 = *(int *)(iVar4 + 0x24);
                                            }
                                            if (iVar4 != 0 && iVar3 != 0) {
                                              piVar8 = (int *)piVar14[0x11];
                                              func_0x00e97d5c(&iStack_70,6);
                                              (*(code *)*puStack_6c)(iStack_70,piVar8);
                                              iVar4 = piVar14[2];
                                              iVar3 = extraout_r2_06;
                                              if (iVar4 != 0) {
                                                iVar3 = *(int *)(iVar4 + 0x24);
                                              }
                                              if (iVar4 != 0 && iVar3 != 0) {
                                                piVar8 = (int *)piVar14[0x13];
                                                func_0x00e97d5c(&iStack_70,6);
                                                (*(code *)*puStack_6c)(iStack_70,piVar8);
                                                iVar4 = piVar14[2];
                                                iVar3 = extraout_r2_07;
                                                if (iVar4 != 0) {
                                                  iVar3 = *(int *)(iVar4 + 0x24);
                                                }
                                                if (iVar4 != 0 && iVar3 != 0) {
                                                  piVar8 = (int *)piVar14[0x12];
                                                  func_0x00e97d5c(&iStack_70,6);
                                                  (*(code *)*puStack_6c)(iStack_70,piVar8);
                                                  iVar4 = piVar14[2];
                                                  iVar3 = extraout_r2_08;
                                                  if (iVar4 != 0) {
                                                    iVar3 = *(int *)(iVar4 + 0x24);
                                                  }
                                                  if (iVar4 != 0 && iVar3 != 0) {
                                                    piVar8 = (int *)piVar14[0x14];
                                                    func_0x00e97d5c(&iStack_70,6);
                                                    (*(code *)*puStack_6c)(iStack_70,piVar8);
                                                    iVar4 = piVar14[2];
                                                    iVar3 = extraout_r2_09;
                                                    if (iVar4 != 0) {
                                                      iVar3 = *(int *)(iVar4 + 0x24);
                                                    }
                                                    if (iVar4 != 0 && iVar3 != 0) {
                                                      piVar8 = (int *)piVar14[0x16];
                                                      func_0x00e97d5c(&iStack_70,6);
                                                      (*(code *)*puStack_6c)(iStack_70,piVar8);
                                                      unaff_r6 = (int *)piVar14[0x18];
                                                      if (unaff_r6 != (int *)0x0) {
                                                        param_1 = unaff_r6 + 4;
                                                        unaff_r8 = &iStack_70;
                                                        iVar3 = extraout_r2_10;
                                                        for (piVar8 = (int *)0x0;
                                                            (int)piVar8 < unaff_r6[3];
                                                            piVar8 = (int *)((int)piVar8 + 1)) {
                                                          if ((int *)unaff_r6[3] <= piVar8) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            iVar3 = extraout_r2_12;
                                                          }
                                                          iVar4 = piVar14[2];
                                                          if (iVar4 != 0) {
                                                            iVar3 = *(int *)(iVar4 + 0x24);
                                                          }
                                                          if (iVar4 == 0 || iVar3 == 0)
                                                          goto LAB_002458fe;
                                                          unaff_r5 = (int *)param_1[(int)piVar8];
                                                          func_0x00e97d5c(unaff_r8,6);
                                                          (*(code *)*puStack_6c)(iStack_70,unaff_r5)
                                                          ;
                                                          iVar3 = extraout_r2_11;
                                                        }
                                                        unaff_r6 = (int *)piVar14[0x17];
                                                        if (unaff_r6 != (int *)0x0) {
                                                          param_1 = unaff_r6 + 4;
                                                          unaff_r8 = &iStack_70;
                                                          for (piVar8 = (int *)0x0;
                                                              (int)piVar8 < unaff_r6[3];
                                                              piVar8 = (int *)((int)piVar8 + 1)) {
                                                            if ((int *)unaff_r6[3] <= piVar8) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              iVar3 = extraout_r2_14;
                                                            }
                                                            iVar4 = piVar14[2];
                                                            if (iVar4 != 0) {
                                                              iVar3 = *(int *)(iVar4 + 0x24);
                                                            }
                                                            if (iVar4 == 0 || iVar3 == 0)
                                                            goto LAB_002458fe;
                                                            unaff_r5 = (int *)param_1[(int)piVar8];
                                                            func_0x00e97d5c(unaff_r8,6);
                                                            (*(code *)*puStack_6c)
                                                                      (iStack_70,unaff_r5);
                                                            iVar3 = extraout_r2_13;
                                                          }
                                                          unaff_r6 = (int *)piVar14[0x19];
                                                          if (unaff_r6 != (int *)0x0) {
                                                            param_1 = unaff_r6 + 4;
                                                            unaff_r8 = &iStack_70;
                                                            for (piVar8 = (int *)0x0;
                                                                (int)piVar8 < unaff_r6[3];
                                                                piVar8 = (int *)((int)piVar8 + 1)) {
                                                              if ((int *)unaff_r6[3] <= piVar8) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                iVar3 = extraout_r2_16;
                                                              }
                                                              iVar4 = piVar14[2];
                                                              if (iVar4 != 0) {
                                                                iVar3 = *(int *)(iVar4 + 0x24);
                                                              }
                                                              if (iVar4 == 0 || iVar3 == 0)
                                                              goto LAB_002458fe;
                                                              unaff_r5 = (int *)param_1[(int)piVar8]
                                                              ;
                                                              func_0x00e97d5c(unaff_r8,6);
                                                              (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r5);
                                                              iVar3 = extraout_r2_15;
                                                            }
                                                            unaff_r6 = (int *)piVar14[0x1a];
                                                            if (unaff_r6 != (int *)0x0) {
                                                              param_1 = unaff_r6 + 4;
                                                              unaff_r8 = &iStack_70;
                                                              for (piVar8 = (int *)0x0;
                                                                  (int)piVar8 < unaff_r6[3];
                                                                  piVar8 = (int *)((int)piVar8 + 1))
                                                              {
                                                                if ((int *)unaff_r6[3] <= piVar8) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  iVar3 = extraout_r2_18;
                                                                }
                                                                iVar4 = piVar14[2];
                                                                if (iVar4 != 0) {
                                                                  iVar3 = *(int *)(iVar4 + 0x24);
                                                                }
                                                                if (iVar4 == 0 || iVar3 == 0)
                                                                goto LAB_002458fe;
                                                                unaff_r5 = (int *)param_1[(int)
                                                  piVar8];
                                                  func_0x00e97d5c(unaff_r8,6);
                                                  (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                  iVar3 = extraout_r2_17;
                                                  }
                                                  unaff_r6 = (int *)piVar14[0x1b];
                                                  if (unaff_r6 != (int *)0x0) {
                                                    param_1 = unaff_r6 + 4;
                                                    unaff_r8 = &iStack_70;
                                                    for (piVar8 = (int *)0x0;
                                                        (int)piVar8 < unaff_r6[3];
                                                        piVar8 = (int *)((int)piVar8 + 1)) {
                                                      if ((int *)unaff_r6[3] <= piVar8) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        iVar3 = extraout_r2_20;
                                                      }
                                                      iVar4 = piVar14[2];
                                                      if (iVar4 != 0) {
                                                        iVar3 = *(int *)(iVar4 + 0x24);
                                                      }
                                                      if (iVar4 == 0 || iVar3 == 0)
                                                      goto LAB_002458fe;
                                                      unaff_r5 = (int *)param_1[(int)piVar8];
                                                      func_0x00e97d5c(unaff_r8,6);
                                                      (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                      iVar3 = extraout_r2_19;
                                                    }
                                                    unaff_r6 = (int *)piVar14[0x1c];
                                                    if (unaff_r6 != (int *)0x0) {
                                                      param_1 = unaff_r6 + 4;
                                                      unaff_r8 = &iStack_70;
                                                      for (piVar8 = (int *)0x0;
                                                          (int)piVar8 < unaff_r6[3];
                                                          piVar8 = (int *)((int)piVar8 + 1)) {
                                                        if ((int *)unaff_r6[3] <= piVar8) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          iVar3 = extraout_r2_22;
                                                        }
                                                        iVar4 = piVar14[2];
                                                        if (iVar4 != 0) {
                                                          iVar3 = *(int *)(iVar4 + 0x24);
                                                        }
                                                        if (iVar4 == 0 || iVar3 == 0)
                                                        goto LAB_002458fe;
                                                        unaff_r5 = (int *)param_1[(int)piVar8];
                                                        func_0x00e97d5c(unaff_r8,6);
                                                        (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                        iVar3 = extraout_r2_21;
                                                      }
                                                      unaff_r6 = (int *)piVar14[0x1d];
                                                      if (unaff_r6 != (int *)0x0) {
                                                        param_1 = unaff_r6 + 4;
                                                        unaff_r8 = &iStack_70;
                                                        for (piVar8 = (int *)0x0;
                                                            (int)piVar8 < unaff_r6[3];
                                                            piVar8 = (int *)((int)piVar8 + 1)) {
                                                          if ((int *)unaff_r6[3] <= piVar8) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            iVar3 = extraout_r2_24;
                                                          }
                                                          iVar4 = piVar14[2];
                                                          if (iVar4 != 0) {
                                                            iVar3 = *(int *)(iVar4 + 0x24);
                                                          }
                                                          if (iVar4 == 0 || iVar3 == 0)
                                                          goto LAB_002458fe;
                                                          unaff_r5 = (int *)param_1[(int)piVar8];
                                                          func_0x00e97d5c(unaff_r8,6);
                                                          (*(code *)*puStack_6c)(iStack_70,unaff_r5)
                                                          ;
                                                          iVar3 = extraout_r2_23;
                                                        }
                                                        unaff_r6 = (int *)piVar14[0x1e];
                                                        if (unaff_r6 != (int *)0x0) {
                                                          param_1 = unaff_r6 + 4;
                                                          unaff_r8 = &iStack_70;
                                                          for (piVar8 = (int *)0x0;
                                                              (int)piVar8 < unaff_r6[3];
                                                              piVar8 = (int *)((int)piVar8 + 1)) {
                                                            if ((int *)unaff_r6[3] <= piVar8) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              iVar3 = extraout_r2_26;
                                                            }
                                                            iVar4 = piVar14[2];
                                                            if (iVar4 != 0) {
                                                              iVar3 = *(int *)(iVar4 + 0x24);
                                                            }
                                                            if (iVar4 == 0 || iVar3 == 0)
                                                            goto LAB_002458fe;
                                                            unaff_r5 = (int *)param_1[(int)piVar8];
                                                            func_0x00e97d5c(unaff_r8,6);
                                                            (*(code *)*puStack_6c)
                                                                      (iStack_70,unaff_r5);
                                                            iVar3 = extraout_r2_25;
                                                          }
                                                          unaff_r6 = (int *)piVar14[0x21];
                                                          if (unaff_r6 != (int *)0x0) {
                                                            param_1 = unaff_r6 + 4;
                                                            unaff_r8 = &iStack_70;
                                                            for (piVar8 = (int *)0x0;
                                                                (int)piVar8 < unaff_r6[3];
                                                                piVar8 = (int *)((int)piVar8 + 1)) {
                                                              if ((int *)unaff_r6[3] <= piVar8) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                iVar3 = extraout_r2_28;
                                                              }
                                                              iVar4 = piVar14[2];
                                                              if (iVar4 != 0) {
                                                                iVar3 = *(int *)(iVar4 + 0x24);
                                                              }
                                                              if (iVar4 == 0 || iVar3 == 0)
                                                              goto LAB_002458fe;
                                                              unaff_r5 = (int *)param_1[(int)piVar8]
                                                              ;
                                                              func_0x00e97d5c(unaff_r8,6);
                                                              (*(code *)*puStack_6c)
                                                                        (iStack_70,unaff_r5);
                                                              iVar3 = extraout_r2_27;
                                                            }
                                                            unaff_r6 = (int *)piVar14[0x22];
                                                            if (unaff_r6 != (int *)0x0) {
                                                              param_1 = unaff_r6 + 4;
                                                              unaff_r8 = &iStack_70;
                                                              for (piVar8 = (int *)0x0;
                                                                  (int)piVar8 < unaff_r6[3];
                                                                  piVar8 = (int *)((int)piVar8 + 1))
                                                              {
                                                                if ((int *)unaff_r6[3] <= piVar8) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  iVar3 = extraout_r2_30;
                                                                }
                                                                iVar4 = piVar14[2];
                                                                if (iVar4 != 0) {
                                                                  iVar3 = *(int *)(iVar4 + 0x24);
                                                                }
                                                                if (iVar4 == 0 || iVar3 == 0)
                                                                goto LAB_002458fe;
                                                                unaff_r5 = (int *)param_1[(int)
                                                  piVar8];
                                                  func_0x00e97d5c(unaff_r8,6);
                                                  (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                  iVar3 = extraout_r2_29;
                                                  }
                                                  iVar4 = piVar14[2];
                                                  if (iVar4 != 0) {
                                                    iVar3 = *(int *)(iVar4 + 0x24);
                                                  }
                                                  if (iVar4 != 0 && iVar3 != 0) {
                                                    piVar8 = (int *)piVar14[0x23];
                                                    func_0x00e97d5c(&iStack_70,6);
                                                    (*(code *)*puStack_6c)(iStack_70,piVar8);
                                                    unaff_r6 = (int *)piVar14[0x24];
                                                    if (unaff_r6 != (int *)0x0) {
                                                      param_1 = unaff_r6 + 4;
                                                      unaff_r8 = &iStack_70;
                                                      iVar3 = extraout_r2_31;
                                                      for (piVar8 = (int *)0x0;
                                                          (int)piVar8 < unaff_r6[3];
                                                          piVar8 = (int *)((int)piVar8 + 1)) {
                                                        if ((int *)unaff_r6[3] <= piVar8) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          iVar3 = extraout_r2_33;
                                                        }
                                                        iVar4 = piVar14[2];
                                                        if (iVar4 != 0) {
                                                          iVar3 = *(int *)(iVar4 + 0x24);
                                                        }
                                                        if (iVar4 == 0 || iVar3 == 0)
                                                        goto LAB_002458fe;
                                                        unaff_r5 = (int *)param_1[(int)piVar8];
                                                        func_0x00e97d5c(unaff_r8,6);
                                                        (*(code *)*puStack_6c)(iStack_70,unaff_r5);
                                                        iVar3 = extraout_r2_32;
                                                      }
                                                      unaff_r6 = (int *)piVar14[0x26];
                                                      if (unaff_r6 != (int *)0x0) {
                                                        param_1 = unaff_r6 + 4;
                                                        unaff_r8 = &iStack_70;
                                                        for (piVar8 = (int *)0x0;
                                                            (int)piVar8 < unaff_r6[3];
                                                            piVar8 = (int *)((int)piVar8 + 1)) {
                                                          if ((int *)unaff_r6[3] <= piVar8) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            iVar3 = extraout_r2_35;
                                                          }
                                                          iVar4 = piVar14[2];
                                                          if (iVar4 != 0) {
                                                            iVar3 = *(int *)(iVar4 + 0x24);
                                                          }
                                                          if (iVar4 == 0 || iVar3 == 0)
                                                          goto LAB_002458fe;
                                                          unaff_r5 = (int *)param_1[(int)piVar8];
                                                          func_0x00e97d5c(unaff_r8,6);
                                                          (*(code *)*puStack_6c)(iStack_70,unaff_r5)
                                                          ;
                                                          iVar3 = extraout_r2_34;
                                                        }
                                                        unaff_r6 = (int *)piVar14[0x25];
                                                        if (unaff_r6 != (int *)0x0) {
                                                          param_1 = unaff_r6 + 4;
                                                          unaff_r8 = &iStack_70;
                                                          for (piVar8 = (int *)0x0;
                                                              (int)piVar8 < unaff_r6[3];
                                                              piVar8 = (int *)((int)piVar8 + 1)) {
                                                            if ((int *)unaff_r6[3] <= piVar8) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              iVar3 = extraout_r2_37;
                                                            }
                                                            iVar4 = piVar14[2];
                                                            if (iVar4 != 0) {
                                                              iVar3 = *(int *)(iVar4 + 0x24);
                                                            }
                                                            if (iVar4 == 0 || iVar3 == 0)
                                                            goto LAB_002458fe;
                                                            unaff_r5 = (int *)param_1[(int)piVar8];
                                                            func_0x00e97d5c(unaff_r8,6);
                                                            (*(code *)*puStack_6c)
                                                                      (iStack_70,unaff_r5);
                                                            iVar3 = extraout_r2_36;
                                                          }
                                                          iVar4 = piVar14[2];
                                                          if (iVar4 != 0) {
                                                            iVar3 = *(int *)(iVar4 + 0x24);
                                                          }
                                                          if (iVar4 != 0 && iVar3 != 0) {
                                                            piVar8 = (int *)piVar14[0x28];
                                                            func_0x00e97d5c(&iStack_70,6);
                                                            (*(code *)*puStack_6c)(iStack_70,piVar8)
                                                            ;
                                                            iVar4 = piVar14[2];
                                                            iVar3 = extraout_r2_38;
                                                            if (iVar4 != 0) {
                                                              iVar3 = *(int *)(iVar4 + 0x24);
                                                            }
                                                            if (iVar4 != 0 && iVar3 != 0) {
                                                              iVar3 = piVar14[0x27];
                                                              func_0x00e97d5c(&iStack_70,6);
                                                              (*(code *)*puStack_6c)
                                                                        (iStack_70,iVar3);
                                                              iVar3 = func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127d224);
                                                  FrUIText::_ctor(iVar3,0);
                                                  piVar14[0x2a] = iVar3;
                                                  piVar8 = (int *)0x0;
                                                  if (iVar3 != 0) {
                                                    FrUIText::set_AlignStyle(iVar3,0,0);
                                                    unaff_r5 = (int *)PTR_DAT_0127ccd8;
                                                    iVar4 = piVar14[0x2a];
                                                    iVar3 = *(int *)PTR_DAT_0127ccd8;
                                                    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar3 + 0x60) == 0)) {
                                                      iVar3 = func_0x00e97f1c();
                                                    }
                                                    uVar2 = UIConstant::GetMessage(iVar3,0x25);
                                                    piVar8 = (int *)0x0;
                                                    unaff_r8 = piVar14;
                                                    if (iVar4 != 0) {
                                                      unaff_r11 = (int *)0x0;
                                                      unaff_d10 = CONCAT44(0x40a00000,uRam00245910);
                                                      iVar3 = *(int *)(*unaff_r5 + 0x50);
                                                      uVar16 = FloatVectorAdd(CONCAT44(extraout_s1,
                                                                                       *(undefined4
                                                                                         *)(iVar3 + 
                                                  8)),unaff_d10,2);
                                                  unaff_r6 = *(int **)(iVar3 + 0x178);
                                                  uStack_40c = *(undefined4 *)(iVar3 + 0x17c);
                                                  uStack_408 = *(undefined4 *)(iVar3 + 0x180);
                                                  uStack_400 = 0;
                                                  uStack_404 = (undefined4)uVar16;
                                                  piStack_410 = unaff_r6;
                                                  FrUIText::Set(uStack_404,iVar4,
                                                                *(undefined4 *)PTR_DAT_0127d408,
                                                                uVar2,*(undefined4 *)(iVar3 + 0x174)
                                                               );
                                                  param_1 = (int *)0x42a00000;
                                                  piVar8 = (int *)piVar14[0x2a];
                                                  uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_00,
                                                                                   *(undefined4 *)
                                                                                    (*(int *)(*
                                                  unaff_r5 + 0x50) + 8)),unaff_d10,2);
                                                  uStack_3a8 = auVar15._0_8_;
                                                  uStack_3a0 = auVar15._8_8_;
                                                  piStack_410 = (int *)0x42a00000;
                                                  uStack_40c = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_3a8,0x43200000,0,(int)uVar16);
                                                  if (piVar8 != (int *)0x0) {
                                                    param_1 = uStack_3a0._4_4_;
                                                    piStack_410 = uStack_3a0._4_4_;
                                                    uStack_40c = 0;
                                                    FrUIText::set_Rect(piVar8,(undefined4)uStack_3a8
                                                                       ,uStack_3a8._4_4_,
                                                                       (undefined4)uStack_3a0);
                                                    unaff_r5 = piVar14;
                                                    if (piVar14[3] != 0) {
                                                      iVar3 = Player::GetBossMithril(piVar14[3],0);
                                                      unaff_r6 = piStack_3d4;
                                                      if (piVar14[0x2a] != 0) {
                                                        UIControl::set_Visible
                                                                  (piVar14[0x2a],0 < iVar3,0);
                                                        iVar4 = piVar14[2];
                                                        iVar3 = extraout_r2_39;
                                                        if (iVar4 != 0) {
                                                          iVar3 = *(int *)(iVar4 + 0x24);
                                                        }
                                                        if (iVar4 != 0 && iVar3 != 0) {
                                                          piVar8 = (int *)piVar14[0x2a];
                                                          func_0x00e97d5c(&iStack_70,6);
                                                          (*(code *)*puStack_6c)(iStack_70,piVar8);
                                                          iVar4 = piVar14[2];
                                                          iVar3 = extraout_r2_40;
                                                          if (iVar4 != 0) {
                                                            iVar3 = *(int *)(iVar4 + 0x28);
                                                          }
                                                          if (iVar4 != 0 && iVar3 != 0) {
                                                            iVar3 = piVar14[0xc];
                                                            func_0x00e97d5c(&iStack_70,6);
                                                            (*(code *)*puStack_6c)(iStack_70,iVar3);
                                                            piVar8 = (int *)piVar14[0x10];
                                                            if (piVar8 != (int *)0x0) {
                                                              iVar4 = piVar14[2];
                                                              iVar3 = extraout_r2_41;
                                                              if (iVar4 != 0) {
                                                                iVar3 = *(int *)(iVar4 + 0x28);
                                                              }
                                                              if (iVar4 == 0 || iVar3 == 0)
                                                              goto LAB_002458fe;
                                                              func_0x00e97d5c(&iStack_70,6);
                                                              (*(code *)*puStack_6c)
                                                                        (iStack_70,piVar8);
                                                            }
                                                            SetBossCashVisible(piVar14,0);
                                                            SetMonsterCashVisible(piVar14,0);
                                                            SetPickupCashVisible(piVar14,0);
                                                            SetBonusVisible(piVar14,0);
                                                            if (piVar14[4] != 0) {
                                                              UserState::UnLockEquip(piVar14[4],0);
                                                              if (piVar14[4] != 0) {
                                                                UserState::SetCash(piVar14[4],
                                                                                   piVar14[0x2c],0);
                                                                if (piVar14[4] != 0) {
                                                                  UserState::SetExp(piVar14[4],
                                                                                    piVar14[0x2b],0)
                                                                  ;
                                                                  if (piVar14[4] != 0) {
                                                                    UserState::SetMithril
                                                                              (piVar14[4],
                                                                               piVar14[0x2d],0);
                                                                    if (((*(byte *)(*unaff_r6 + 0xad
                                                                                   ) & 1) != 0) &&
                                                                       (*(int *)(*unaff_r6 + 0x60)
                                                                        == 0)) {
                                                                      func_0x00e97f1c();
                                                                    }
                                                                    iVar3 = GameApp::GetInstance
                                                                                      (0,0);
                                                                    if (iVar3 != 0) {
                                                                      uVar2 = GameApp::Save(iVar3,0)
                                                                      ;
                                                                      return uVar2;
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
LAB_002458fe:
  func_0x00e899f0();
LAB_00245902:
  func_0x00e899f0();
LAB_00245906:
  func_0x00e89c8c();
  uVar16 = func_0x00237844();
  puVar13 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  iVar3 = (int)uVar16;
  *extraout_r3 = uVar16;
  *(undefined4 *)(extraout_r3 + 1) = extraout_r2_42;
  *(undefined8 **)((int)extraout_r3 + 0xc) = extraout_r3;
  *(int **)(extraout_r3 + 2) = unaff_r5;
  uStack_414 = 0x24590f;
  uStack_438 = auVar15._0_8_;
  piStack_430 = unaff_r8;
  piStack_42c = param_1;
  piStack_428 = unaff_r11;
  piStack_424 = piVar8;
  piStack_420 = unaff_r5;
  piStack_41c = unaff_r6;
  puStack_418 = auStack_60 + 0x58;
  if (*(int *)(iVar3 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_440,0x14);
    iVar4 = (*(code *)*puStack_43c)(uStack_440);
    if (iVar4 == 0) {
      if (*(int *)(iVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_440,0x16);
        (*(code *)*puStack_43c)(uStack_440,puVar13);
        return 1;
      }
    }
    else {
      uVar2 = GetTotalCash(iVar4,puVar13);
      auVar15._4_4_ = uVar2;
      auVar15._0_4_ = uVar2;
      if (*(int *)(iVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_440,0x14);
        unaff_r6 = (int *)(*(code *)*puStack_43c)(uStack_440);
        if (*(int *)(iVar3 + 0x34) != 0) {
          func_0x00e97d5c(&uStack_440,0x1f);
          uVar2 = (*(code *)*puStack_43c)(uStack_440,0);
          uVar2 = GetTotalCash(uVar2,uVar2);
          if (*(int *)(iVar3 + 0x34) != 0) {
            auVar15._0_8_ = FixedToFP(auVar15._0_8_,0,0,0,0x20);
            uVar16 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            if ((float)uVar16 <= (float)auVar15._0_8_) {
              func_0x00e97d5c(&uStack_440,0x1d);
              (*(code *)*puStack_43c)(uStack_440,0,puVar13);
              return 1;
            }
            piVar8 = (int *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&uStack_440,0x1f);
            uVar2 = (*(code *)*puStack_43c)(uStack_440,piVar8);
            uVar2 = GetTotalCash(uVar2,uVar2);
            uVar16 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            if (auVar15._0_4_ <= (float)uVar16) {
              if (*(int *)(iVar3 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_440,0x1d);
                pcVar11 = (code *)*puStack_43c;
                goto LAB_00245a90;
              }
            }
            else {
              if ((int)piVar8 < 2) {
                unaff_r6 = (int *)0x0;
              }
              else {
                piVar14 = (int *)0x0;
                piVar6 = piVar8;
                do {
                  if (*(int *)(iVar3 + 0x34) == 0) goto LAB_00245aa2;
                  unaff_r6 = (int *)((int)piVar6 / 2);
                  func_0x00e97d5c(&uStack_440,0x1f);
                  uVar2 = (*(code *)*puStack_43c)(uStack_440,unaff_r6);
                  uVar2 = GetTotalCash(uVar2,uVar2);
                  uVar16 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                  if (auVar15._0_4_ == (float)uVar16) break;
                  if ((float)uVar16 <= auVar15._0_4_) {
                    piVar8 = unaff_r6;
                  }
                  else {
                    piVar14 = unaff_r6;
                  }
                  piVar6 = (int *)((int)piVar14 + (int)piVar8);
                  unaff_r6 = piVar14;
                } while (1 < (int)piVar8 - (int)piVar14);
              }
              if (*(int *)(iVar3 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_440,0x1d);
                unaff_r6 = (int *)((int)unaff_r6 + 1);
                pcVar11 = (code *)*puStack_43c;
LAB_00245a90:
                (*pcVar11)(uStack_440,unaff_r6,puVar13);
                return 1;
              }
            }
          }
        }
      }
    }
  }
LAB_00245aa2:
  uStack_4e0 = func_0x00e899f0();
  cVar1 = cRam0141eacc;
  uStack_444 = 0x245aa7;
  uStack_4a0 = auVar15._0_8_;
  uStack_498 = auVar15._8_8_;
  puStack_4ac = (undefined1 *)&puStack_520;
  puVar10 = (undefined4 *)0x141eacc;
  iStack_4b8 = iRam00245e0c + 0x245ae2;
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  iStack_4b0 = (uRam00245e10 | 1) + 0x245af4;
  pppuStack_4b4 = &ppuStack_448;
  uStack_490 = unaff_d10;
  uStack_488 = unaff_d11;
  uStack_480 = unaff_d12;
  uStack_478 = unaff_d13;
  uStack_470 = unaff_d14;
  ppuStack_448 = &puStack_418;
  __Unwind_SjLj_Register(auStack_4d4);
  if (cVar1 == '\0') {
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar2;
    cRam0141eacc = '\x01';
  }
  uStack_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar12 = &uStack_4f8;
  uStack_4f8 = 0;
  if (*(int *)((int)uStack_4e0 + 0x34) != 0) {
    puVar10 = &uStack_508;
    piStack_4d0 = (int *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar10,*(int *)((int)uStack_4e0 + 0x34),*(undefined4 *)PTR_DAT_0127d2a8);
    iStack_4d8 = 0;
    uStack_4f8 = uStack_508;
    uStack_4f4 = uStack_504;
    uStack_4f0 = uStack_500;
    uStack_4ec = uStack_4fc;
    puStack_520 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_51c = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      piStack_4d0 = (int *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4f8,*puStack_520);
      if (iVar3 != 1) break;
      piStack_4d0 = (int *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4f8,*puStack_51c);
      if (iVar3 == 0) {
        piStack_4d0 = (int *)0x1;
        iVar3 = func_0x00e899f0();
      }
      piStack_4d0 = (int *)0x2;
      iVar3 = Player::GetMonsterCash(iVar3,0);
      iStack_4d8 = iVar3 + iStack_4d8;
    }
    puVar13 = (undefined4 *)0x0;
    puVar12 = (undefined4 *)0x1;
    unaff_r6 = (int *)0xffffffff;
    uStack_518 = uStack_4f8;
    uStack_514 = uStack_4f4;
    uStack_510 = uStack_4f0;
    uStack_50c = uStack_4ec;
    piStack_4d0 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar3 == 0) goto LAB_00245df0;
    piStack_4d0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_4e8,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_4d0 = (int *)0xffffffff;
    (*(code *)*puStack_4e4)(uStack_4e8);
    puVar10 = (undefined4 *)0x1;
    if (*(int *)((int)uStack_4e0 + 0x34) != 0) {
      puVar10 = (undefined4 *)0x0;
      unaff_r6 = (int *)0x10;
      puVar12 = (undefined4 *)0xffffffff;
      puVar13 = &uStack_4e8;
      do {
        piStack_4d0 = (int *)0xffffffff;
        func_0x00e97d5c(puVar13,0x14);
        piStack_4d0 = (int *)0xffffffff;
        iVar3 = (*(code *)*puStack_4e4)(uStack_4e8);
        if (iVar3 <= (int)puVar10) {
LAB_00245dc2:
          uVar2 = __Unwind_SjLj_Unregister(auStack_4d4);
          return uVar2;
        }
        if (*(int *)((int)uStack_4e0 + 0x34) == 0) break;
        piStack_4d0 = (int *)0xffffffff;
        func_0x00e97d5c(puVar13,0x1f);
        piStack_4d0 = (int *)0xffffffff;
        iVar3 = (*(code *)*puStack_4e4)(uStack_4e8,puVar10);
        if (iVar3 == uStack_4e0._4_4_) {
          if (uStack_4e0._4_4_ != 0) {
            piStack_4d0 = (int *)0xffffffff;
            puVar13 = (undefined4 *)Player::GetBounsCash(uStack_4e0._4_4_,0);
            puVar9 = PTR_DAT_0127ee70;
            iVar3 = *(int *)PTR_DAT_0127ee70;
            uVar2 = extraout_s1_01;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              piStack_4d0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar3 = *(int *)puVar9;
              uVar2 = extraout_s1_02;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0xc);
            puVar12 = (undefined4 *)0x0;
            if (iVar3 != 0) {
              uVar16 = uStack_4e0;
              if (*(undefined4 **)(iVar3 + 0xc) <= puVar10) {
                piStack_4d0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_4d0 = (int *)0xffffffff;
                func_0x00e89944();
                uVar2 = extraout_s1_03;
                uVar16 = uStack_4e0;
              }
              uStack_4e0._4_4_ = (int)((ulonglong)uVar16 >> 0x20);
              uVar17 = FixedToFP(CONCAT44(puVar13,puVar13),0,0,0,0x20);
              uVar18 = FixedToFP(CONCAT44(iStack_4d8,iStack_4d8),0,0,0,0x20);
              piStack_4d0 = (int *)0xffffffff;
              uVar18 = FloatVectorMult(uVar18,CONCAT44(uVar2,*(undefined4 *)(iVar3 + (int)unaff_r6))
                                       ,2,0x20);
              uVar17 = FloatVectorAdd(uVar17,uVar18,2);
              uVar17 = FPToFixed(uVar17,0,0,3,0x20);
              Player::SetBounsCash(uStack_4e0._4_4_,(int)uVar17,0);
              uStack_4e0 = uVar16;
              goto LAB_00245dc2;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 1;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      } while (*(int *)((int)uStack_4e0 + 0x34) != 0);
    }
  }
  piStack_4d0 = (int *)0xffffffff;
  func_0x00e899f0();
LAB_00245df0:
  piStack_4d0 = unaff_r6;
  func_0x00e899f0();
  piStack_4d0 = (int *)0xffffffff;
  func_0x00237844(puVar13);
  piStack_4d0 = (int *)0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  iStack_538 = iVar3 << 4;
  iStack_52c = iVar3 << 9;
  uStack_524 = 0x245e0d;
  puStack_534 = puVar10;
  puStack_530 = puVar12;
  pppuStack_528 = &ppuStack_448;
  if (cRam0141eda8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd,iStack_538,(int)*(short *)((int)unaff_r6 + iVar3));
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
  }
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_538);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar2,0);
  return uVar2;
}



// bool NetStatisticsUIForBoss__Sort (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x241914

undefined4 NetStatisticsUIForBoss::Sort(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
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
  int iStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  int iStack_11c;
  int **ppiStack_118;
  undefined4 uStack_114;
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
                pcVar7 = (code *)*puStack_2c;
                goto LAB_00245a90;
              }
            }
            else {
              if (iVar3 < 2) {
                unaff_r6 = 0;
              }
              else {
                iVar6 = 0;
                iVar9 = iVar3;
                do {
                  if (*(int *)(param_1 + 0x34) == 0) goto LAB_00245aa2;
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
                    iVar6 = unaff_r6;
                  }
                  iVar9 = iVar6 + iVar3;
                  unaff_r6 = iVar6;
                } while (1 < iVar3 - iVar6);
              }
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                unaff_r6 = unaff_r6 + 1;
                pcVar7 = (code *)*puStack_2c;
LAB_00245a90:
                (*pcVar7)(iStack_30,unaff_r6,param_2);
                return 1;
              }
            }
          }
        }
      }
    }
  }
LAB_00245aa2:
  uStack_d0 = func_0x00e899f0();
  cVar2 = cRam0141eacc;
  uStack_34 = 0x245aa7;
  puStack_9c = (undefined1 *)&puStack_110;
  puVar5 = (undefined4 *)0x141eacc;
  iStack_a8 = iRam00245e0c + 0x245ae2;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00245e10 | 1) + 0x245af4;
  ppiStack_a4 = &piStack_38;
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
    uVar4 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar4;
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar4;
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar4;
    iStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar4;
    cRam0141eacc = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_e8;
  uStack_e8 = 0;
  if (*(int *)((int)uStack_d0 + 0x34) != 0) {
    puVar5 = &uStack_f8;
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar5,*(int *)((int)uStack_d0 + 0x34),*(undefined4 *)PTR_DAT_0127d2a8);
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
    puVar8 = (undefined4 *)0x1;
    unaff_r6 = -1;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    iStack_c0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar3 == 0) goto LAB_00245df0;
    iStack_c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_c0 = 0xffffffff;
    (*(code *)*puStack_d4)(uStack_d8);
    puVar5 = (undefined4 *)0x1;
    if (*(int *)((int)uStack_d0 + 0x34) != 0) {
      puVar5 = (undefined4 *)0x0;
      unaff_r6 = 0x10;
      puVar8 = (undefined4 *)0xffffffff;
      param_2 = &uStack_d8;
      do {
        iStack_c0 = 0xffffffff;
        func_0x00e97d5c(param_2,0x14);
        iStack_c0 = 0xffffffff;
        iVar3 = (*(code *)*puStack_d4)(uStack_d8);
        if (iVar3 <= (int)puVar5) {
LAB_00245dc2:
          uVar4 = __Unwind_SjLj_Unregister(auStack_c4);
          return uVar4;
        }
        if (*(int *)((int)uStack_d0 + 0x34) == 0) break;
        iStack_c0 = 0xffffffff;
        func_0x00e97d5c(param_2,0x1f);
        iStack_c0 = 0xffffffff;
        iVar3 = (*(code *)*puStack_d4)(uStack_d8,puVar5);
        if (iVar3 == uStack_d0._4_4_) {
          if (uStack_d0._4_4_ != 0) {
            iStack_c0 = 0xffffffff;
            param_2 = (undefined4 *)Player::GetBounsCash(uStack_d0._4_4_,0);
            puVar1 = PTR_DAT_0127ee70;
            iVar3 = *(int *)PTR_DAT_0127ee70;
            uVar4 = extraout_s1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              iStack_c0 = 0xffffffff;
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
              uVar4 = extraout_s1_00;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0xc);
            puVar8 = (undefined4 *)0x0;
            if (iVar3 != 0) {
              uVar10 = uStack_d0;
              if (*(undefined4 **)(iVar3 + 0xc) <= puVar5) {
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
              goto LAB_00245dc2;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      } while (*(int *)((int)uStack_d0 + 0x34) != 0);
    }
  }
  iStack_c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00245df0:
  iStack_c0 = unaff_r6;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00237844(param_2);
  iStack_c0 = 0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  iStack_128 = iVar3 << 4;
  iStack_11c = iVar3 << 9;
  uStack_114 = 0x245e0d;
  puStack_124 = puVar5;
  puStack_120 = puVar8;
  ppiStack_118 = &piStack_38;
  if (cRam0141eda8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd,iStack_128,(int)*(short *)(unaff_r6 + iVar3));
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
  }
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_128);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar4,0);
  return uVar4;
}



// void NetStatisticsUIForBoss__AddExtraBonus (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x241aa8

void NetStatisticsUIForBoss::AddExtraBonus(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar8;
  undefined8 uVar9;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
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
  
  cVar3 = cRam0141eacc;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  puVar6 = (undefined4 *)0x141eacc;
  iStack_78 = iRam00245e0c + 0x245ae2;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00245e10 | 1) + 0x245af4;
  iStack_a0 = param_1;
  iStack_9c = param_2;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar4;
    cRam0141eacc = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = &uStack_b8;
  uStack_b8 = 0;
  if (*(int *)(iStack_a0 + 0x34) != 0) {
    puVar6 = &uStack_c8;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar6,*(int *)(iStack_a0 + 0x34),*(undefined4 *)PTR_DAT_0127d2a8);
    iStack_98 = 0;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_dc = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_90 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_e0);
      if (iVar5 != 1) break;
      iStack_90 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_dc);
      if (iVar5 == 0) {
        iStack_90 = 1;
        iVar5 = func_0x00e899f0();
      }
      iStack_90 = 2;
      iVar5 = Player::GetMonsterCash(iVar5,0);
      iStack_98 = iVar5 + iStack_98;
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x1;
    unaff_r6 = -1;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar5 == 0) goto LAB_00245df0;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    puVar6 = (undefined4 *)0x1;
    if (*(int *)(iStack_a0 + 0x34) != 0) {
      puVar6 = (undefined4 *)0x0;
      unaff_r6 = 0x10;
      puVar7 = (undefined4 *)0xffffffff;
      unaff_r8 = &uStack_a8;
      do {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14);
        iStack_90 = 0xffffffff;
        iVar5 = (*(code *)*puStack_a4)(uStack_a8);
        if (iVar5 <= (int)puVar6) {
LAB_00245dc2:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (*(int *)(iStack_a0 + 0x34) == 0) break;
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f);
        iStack_90 = 0xffffffff;
        iVar5 = (*(code *)*puStack_a4)(uStack_a8,puVar6);
        if (iVar5 == iStack_9c) {
          if (iStack_9c != 0) {
            iStack_90 = 0xffffffff;
            unaff_r8 = (undefined4 *)Player::GetBounsCash(iStack_9c,0);
            puVar2 = PTR_DAT_0127ee70;
            iVar5 = *(int *)PTR_DAT_0127ee70;
            uVar4 = extraout_s1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
              uVar4 = extraout_s1_00;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0xc);
            puVar7 = (undefined4 *)0x0;
            if (iVar5 != 0) {
              if (*(undefined4 **)(iVar5 + 0xc) <= puVar6) {
                iStack_90 = 0xffffffff;
                func_0x00e89b48();
                iStack_90 = 0xffffffff;
                func_0x00e89944();
                uVar4 = extraout_s1_01;
              }
              uVar8 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
              uVar9 = FixedToFP(CONCAT44(iStack_98,iStack_98),0,0,0,0x20);
              iStack_90 = 0xffffffff;
              uVar9 = FloatVectorMult(uVar9,CONCAT44(uVar4,*(undefined4 *)(iVar5 + unaff_r6)),2,0x20
                                     );
              uVar8 = FloatVectorAdd(uVar8,uVar9,2);
              uVar8 = FPToFixed(uVar8,0,0,3,0x20);
              Player::SetBounsCash(iStack_9c,(int)uVar8,0);
              goto LAB_00245dc2;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      } while (*(int *)(iStack_a0 + 0x34) != 0);
    }
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00245df0:
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  iStack_f8 = iVar5 << 4;
  iStack_ec = iVar5 << 9;
  uStack_e4 = 0x245e0d;
  puStack_f4 = puVar6;
  puStack_f0 = puVar7;
  puStack_e8 = puVar1;
  if (cRam0141eda8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd,iStack_f8,(int)*(short *)(unaff_r6 + iVar5));
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
  }
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_f8);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar4,0);
  return;
}



// void NetStatisticsUIForBoss__SetBossCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x2421a0

void NetStatisticsUIForBoss::SetBossCashVisible(int param_1,undefined4 param_2)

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
      if (iVar1 == 0) goto LAB_0024620e;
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
LAB_0024620e:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForBoss__SetMonsterCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x242218

void NetStatisticsUIForBoss::SetMonsterCashVisible(int param_1,undefined4 param_2)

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
      if (iVar1 == 0) goto LAB_00246286;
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
LAB_00246286:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForBoss__SetPickupCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x242290

void NetStatisticsUIForBoss::SetPickupCashVisible(int param_1,undefined4 param_2)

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
      if (iVar1 == 0) goto LAB_002462fe;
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
LAB_002462fe:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForBoss__SetBonusVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x242308

void NetStatisticsUIForBoss::SetBonusVisible(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x84);
  if (iVar3 != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_00246376;
      UIControl::set_Visible(iVar1,param_2,0);
    }
    iVar3 = *(int *)(param_1 + 0x88);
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
LAB_00246376:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForBoss__SetPickupEnergyVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x242380

void NetStatisticsUIForBoss::SetPickupEnergyVisible(int param_1,undefined4 param_2)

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
      if (iVar1 == 0) goto LAB_002463ee;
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
LAB_002463ee:
  func_0x00e899f0();
  return;
}



// bool NetStatisticsUIForBoss__Update (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2423f8

undefined8 * NetStatisticsUIForBoss::Update(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar9;
  int iVar10;
  undefined *unaff_r5;
  undefined4 *puVar11;
  uint unaff_r8;
  undefined *unaff_r10;
  undefined4 *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float fVar12;
  float extraout_s0_12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar16;
  undefined8 unaff_d8;
  double dVar17;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  int iStack_134;
  undefined *puStack_130;
  undefined4 *puStack_12c;
  int iStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  int ***pppiStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  int **ppiStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined8 *puStack_fc;
  int iStack_f8;
  undefined *puStack_f4;
  int iStack_f0;
  undefined *puStack_ec;
  int iStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  uint uStack_d4;
  undefined *puStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined *puStack_c4;
  int iStack_c0;
  int aiStack_bc [2];
  undefined *puStack_b4;
  int iStack_b0;
  undefined *puStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = 0x141eac0;
  if (cRam0141eac0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141eac0 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  cVar2 = *(char *)(param_1 + 0x2c);
  if (cVar2 == '\x02') {
    switch(*(undefined1 *)(param_1 + 0xc9)) {
    case 0:
      UpdateExp(param_1);
      iVar5 = UpdateCash(param_1);
      fVar12 = extraout_s0;
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_54,0,0);
        iStack_b0 = *(int *)(param_1 + 0xcc);
        puStack_ac = *(undefined **)(param_1 + 0xd0);
        iVar9 = *(int *)(param_1 + 0xd4);
        puStack_b4 = puStack_4c;
        uStack_a4 = 0;
        iStack_a8 = iVar9;
        System.DateTime::op_Subtraction(&uStack_5c,0,uStack_54,uStack_50);
        uStack_34 = uStack_58;
        uStack_38 = uStack_5c;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_38,0);
        unaff_r5 = puStack_4c;
        fVar12 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar4)) {
          uVar3 = 1;
code_r0x002466ba:
          unaff_r8 = 0;
          *(undefined1 *)(param_1 + 0xc9) = uVar3;
          fVar12 = (float)CalcCash(param_1);
        }
      }
      break;
    case 1:
      iVar5 = UpdateCash(param_1);
      fVar12 = extraout_s0_04;
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_68,0,0);
        iStack_b0 = *(int *)(param_1 + 0xcc);
        puStack_ac = *(undefined **)(param_1 + 0xd0);
        iVar9 = *(int *)(param_1 + 0xd4);
        puStack_b4 = puStack_60;
        uStack_a4 = 0;
        iStack_a8 = iVar9;
        System.DateTime::op_Subtraction(&uStack_70,0,uStack_68,uStack_64);
        uStack_3c = uStack_6c;
        uStack_40 = uStack_70;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_40,0);
        unaff_r5 = puStack_60;
        fVar12 = extraout_s0_05;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar4)) {
          uVar3 = 2;
          goto code_r0x002466ba;
        }
      }
      break;
    case 2:
      iVar5 = UpdateCash(param_1);
      fVar12 = extraout_s0_06;
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_7c,0,0);
        iStack_b0 = *(int *)(param_1 + 0xcc);
        puStack_ac = *(undefined **)(param_1 + 0xd0);
        iVar9 = *(int *)(param_1 + 0xd4);
        puStack_b4 = puStack_74;
        uStack_a4 = 0;
        iStack_a8 = iVar9;
        System.DateTime::op_Subtraction(&uStack_84,0,uStack_7c,uStack_78);
        uStack_44 = uStack_80;
        uStack_48 = uStack_84;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_48,0);
        unaff_r5 = puStack_74;
        fVar12 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_01,uVar4)) {
          uVar3 = 3;
          goto code_r0x002466ba;
        }
      }
      break;
    case 3:
      iVar5 = UpdateCash(param_1);
      fVar12 = extraout_s0_08;
      if (iVar5 == 1) {
        *(undefined1 *)(param_1 + 0xc9) = 4;
        *(undefined1 *)(param_1 + 200) = 0;
        *(undefined4 *)(param_1 + 0xc4) = 0;
        if (*(int *)(param_1 + 0x28) == 0) goto LAB_002468ca;
        fVar12 = (float)UIControl::set_Enable(*(int *)(param_1 + 0x28),1,0);
      }
      break;
    default:
      goto LAB_002467de;
    }
    if (3 < *(byte *)(param_1 + 0xc9)) goto LAB_002467de;
    iVar9 = *(int *)(param_1 + 0x98);
    if (iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 9) {
        func_0x00e89b48();
        fVar12 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar9 + 0x30) != 0) {
        fVar12 = (float)UIMarquee::GetVelocity(*(int *)(iVar9 + 0x30),0);
        if (fVar12 == 0.0) goto LAB_002467de;
        iVar9 = *(int *)(param_1 + 0x98);
        if (iVar9 != 0) {
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0xd8));
          if (*(uint *)(iVar9 + 0xc) < 9) {
            func_0x00e89b48();
            fVar12 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x30) != 0) {
            uVar4 = UIMarquee::GetVelocity(*(int *)(iVar9 + 0x30),0);
            unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44(uVar4,uVar4) & 0x7fffffff7fffffff,2);
            *(float *)(param_1 + 0xd8) = (float)unaff_d8;
            iVar9 = *(int *)(param_1 + 0x98);
            fVar12 = extraout_s0_09;
            if (iVar9 != 0) {
              if (*(uint *)(iVar9 + 0xc) < 9) {
                func_0x00e89b48();
                fVar12 = (float)func_0x00e89944();
              }
              if (*(int *)(iVar9 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar9 + 0x30) + 0x48) < (float)unaff_d8) {
                  iVar9 = AudioManager::GetInstance(0,0);
                  unaff_r5 = PTR_DAT_0127e1d0;
                  fVar12 = extraout_s0_10;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar12 = (float)func_0x00e97f1c();
                  }
                  if (iVar9 == 0) goto LAB_002468ca;
                  iVar5 = *(int *)unaff_r5;
                  unaff_r5 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar9,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x24),0);
                  *(undefined4 *)(param_1 + 0xd8) = 0;
                }
LAB_002467de:
                if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iStack_9c = iPhoneInputMgr::MockTouches(0,0);
                fVar12 = extraout_s0_11;
                if (iStack_9c != 0) {
                  unaff_r11 = (undefined4 *)(iStack_9c + 0x2c);
                  unaff_r8 = 0;
                  while( true ) {
                    uVar6 = *(uint *)(iStack_9c + 0xc);
                    if ((int)uVar6 <= (int)unaff_r8) break;
                    if (uVar6 <= unaff_r8) {
                      func_0x00e89b48();
                      fVar12 = (float)func_0x00e89944();
                    }
                    if (*(int *)(param_1 + 8) == 0) goto LAB_002468ca;
                    uStack_88 = unaff_r11[-7];
                    uStack_8c = unaff_r11[-6];
                    uStack_90 = unaff_r11[-5];
                    iStack_94 = unaff_r11[-1];
                    uStack_98 = *unaff_r11;
                    unaff_r10 = (undefined *)unaff_r11[-4];
                    iVar9 = unaff_r11[-3];
                    unaff_r5 = (undefined *)unaff_r11[-2];
                    iVar5 = UnityEngine.Object::op_Inequality
                                      (0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),0,0);
                    fVar12 = extraout_s0_12;
                    if (iVar5 == 1) {
                      iVar10 = *(int *)(param_1 + 8);
                      iVar5 = 0;
                      if (iVar10 != 0) {
                        iVar5 = *(int *)(iVar10 + 0x24);
                      }
                      if (iVar10 == 0 || iVar5 == 0) goto LAB_002468ca;
                      iStack_a8 = iStack_94;
                      uStack_a4 = uStack_98;
                      uStack_a0 = 0;
                      puStack_b4 = unaff_r10;
                      iStack_b0 = iVar9;
                      puStack_ac = unaff_r5;
                      fVar12 = (float)UIManager::HandleInput(iVar5,uStack_88,uStack_8c,uStack_90);
                    }
                    unaff_r11 = unaff_r11 + 8;
                    unaff_r8 = unaff_r8 + 1;
                  }
                  param_1 = *(int *)(param_1 + 0x9c);
                  if (param_1 != 0) {
                    uVar6 = *(uint *)(param_1 + 0x4c);
                  }
                  if (param_1 != 0 && uVar6 != 0) {
                    puStack_b4 = *(undefined **)(param_1 + 0x6c);
                    iStack_b0 = 0;
                    FrUIText::set_Rect(uVar6,*(undefined4 *)(param_1 + 0x60),
                                       *(undefined4 *)(param_1 + 100),
                                       *(undefined4 *)(param_1 + 0x68));
                    return (undefined8 *)0x0;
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
    if (cVar2 == '\x01') {
      func_0x00e97d5c(&uStack_30,10,param_1);
      (*(code *)*uStack_2c)(uStack_30);
      *(undefined1 *)(param_1 + 0xc9) = 0;
      CalcExp(param_1);
      CalcCash(param_1);
      *(undefined1 *)(param_1 + 0x2c) = 2;
      return (undefined8 *)0x0;
    }
    if (cVar2 != '\0') {
      return (undefined8 *)0x0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    fVar12 = extraout_s0_01;
    if ((iVar5 != 0) &&
       (iVar5 = GameApp::GetGameWorld(iVar5,0), fVar12 = extraout_s0_02, iVar5 != 0)) {
      iVar9 = 0;
      uVar4 = GameWorld::GetPlayer(iVar5,0);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      iVar5 = GameApp::GetInstance(0,0);
      fVar12 = extraout_s0_03;
      if (iVar5 != 0) {
        uVar4 = GameApp::GetUserState(iVar5,0);
        *(undefined4 *)(param_1 + 0x10) = uVar4;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined4 *)(param_1 + 0xc0) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 1;
        return (undefined8 *)0x0;
      }
    }
  }
LAB_002468ca:
  iVar5 = func_0x00e899f0(fVar12);
  aiStack_bc[1] = 0x2468cf;
  iVar10 = 0x141eac8;
  uStack_d4 = unaff_r8;
  puStack_d0 = unaff_r10;
  puStack_cc = unaff_r11;
  iStack_c8 = iVar9;
  puStack_c4 = unaff_r5;
  iStack_c0 = param_1;
  aiStack_bc[0] = (int)register0x00000054 + -8;
  if (cRam0141eac8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141eac8 = '\x01';
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  iVar9 = 0;
  if (iVar7 != 0) {
    iVar9 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 != 0 && iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x10) != 0) {
      unaff_r5 = (undefined *)UserState::GetRankList(*(int *)(iVar5 + 0x10),0);
      if ((*(int *)(iVar5 + 0x10) != 0) &&
         (param_1 = UserState::GetExp(*(int *)(iVar5 + 0x10),0), unaff_r5 != (undefined *)0x0)) {
        func_0x00e97d5c(&uStack_dc,0x14,unaff_r5);
        iVar10 = (*(code *)*puStack_d8)(uStack_dc);
        func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
        iVar9 = (*(code *)*puStack_d8)(uStack_dc,iVar10 + -1);
        if (iVar9 != 0) {
          if ((int)*(undefined8 **)(iVar9 + 0xc) <= param_1) {
            return *(undefined8 **)(iVar9 + 0xc);
          }
          if (*(int *)(iVar5 + 0x10) != 0) {
            unaff_r10 = (undefined *)UserState::GetExp(*(int *)(iVar5 + 0x10),0);
            iVar10 = *(int *)(iVar5 + 0xb8);
            func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
            iVar9 = (*(code *)*puStack_d8)(uStack_dc,iVar10);
            if (iVar9 != 0) {
              unaff_r11 = *(undefined4 **)(iVar9 + 0xc);
              iVar10 = *(int *)(iVar5 + 0xb8);
              func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
              iVar9 = (*(code *)*puStack_d8)(uStack_dc,iVar10 + 1);
              if (iVar9 != 0) {
                param_1 = *(int *)(iVar9 + 0xc);
                iVar10 = *(int *)(iVar5 + 0xb8);
                func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
                iVar9 = (*(code *)*puStack_d8)(uStack_dc,iVar10);
                if (iVar9 != 0) {
                  iVar5 = *(int *)(iVar9 + 0xc);
                  iVar9 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    iVar9 = func_0x00e97f1c();
                  }
                  uVar4 = UIConstant::FormatNum(iVar9,param_1 - iVar5);
                  puVar8 = (undefined8 *)
                           UIConstant::FormatNum(uVar4,(int)unaff_r10 - (int)unaff_r11);
                  return puVar8;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_e0 = 0x246a27;
  puVar11 = (undefined4 *)0x141eac4;
  iStack_f8 = iVar5;
  puStack_f4 = unaff_r10;
  iStack_f0 = iVar10;
  puStack_ec = unaff_r5;
  iStack_e8 = param_1;
  piStack_e4 = aiStack_bc;
  if (cRam0141eac4 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141eac4 = '\x01';
  }
  switch(*(undefined1 *)(iVar9 + 0xc9)) {
  case 0:
    *(undefined4 *)(iVar9 + 0xbc) = 0;
    if (*(int *)(iVar9 + 0xc) != 0) {
      uVar4 = Player::GetBossCash(*(int *)(iVar9 + 0xc),0);
      *(undefined4 *)(iVar9 + 0xc0) = uVar4;
      *(undefined1 *)(iVar9 + 200) = 1;
      iVar10 = System.Int32::ToString((undefined4 *)(iVar9 + 0xc0),0);
      if (iVar10 != 0) {
        uVar4 = System.String::get_Length(iVar10,0);
        *(undefined4 *)(iVar9 + 0xc4) = uVar4;
        PlayMarquee(iVar9);
        SetBossCashVisible(iVar9,1);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    puVar11 = (undefined4 *)(iVar9 + 0xc0);
    *(undefined4 *)(iVar9 + 0xbc) = *puVar11;
    if (*(int *)(iVar9 + 0xc) != 0) {
      param_1 = Player::GetMonsterCash(*(int *)(iVar9 + 0xc),0);
      if (*(int *)(iVar9 + 0xc) != 0) {
        iVar10 = Player::GetBossCash(*(int *)(iVar9 + 0xc),0);
        *(int *)(iVar9 + 0xc0) = iVar10 + param_1;
        *(undefined1 *)(iVar9 + 200) = 1;
        iVar10 = System.Int32::ToString(puVar11,0);
        if (iVar10 != 0) {
          uVar4 = System.String::get_Length(iVar10,0);
          *(undefined4 *)(iVar9 + 0xc4) = uVar4;
          PlayMarquee(iVar9);
          SetMonsterCashVisible(iVar9,1);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    *(undefined4 *)(iVar9 + 0xbc) = *(undefined4 *)(iVar9 + 0xc0);
    if (*(int *)(iVar9 + 0xc) != 0) {
      param_1 = 0;
      puVar11 = (undefined4 *)Player::GetMonsterCash(*(int *)(iVar9 + 0xc),0);
      if (*(int *)(iVar9 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(iVar9 + 0xc),0);
        *(int *)(iVar9 + 0xc0) = iVar5 + (int)puVar11;
        *(undefined1 *)(iVar9 + 200) = 0;
        *(undefined4 *)(iVar9 + 0xc4) = 0;
        SetPickupCashVisible(iVar9,1);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    puVar11 = (undefined4 *)(iVar9 + 0xc0);
    *(undefined4 *)(iVar9 + 0xbc) = *puVar11;
    if (*(int *)(iVar9 + 0xc) != 0) {
      iVar5 = Player::GetMonsterCash(*(int *)(iVar9 + 0xc),0);
      if (*(int *)(iVar9 + 0xc) != 0) {
        unaff_r10 = (undefined *)Player::GetBounsCash(*(int *)(iVar9 + 0xc),0);
        if (*(int *)(iVar9 + 0xc) != 0) {
          param_1 = Player::GetPickupCash(*(int *)(iVar9 + 0xc),0);
          if (*(int *)(iVar9 + 0xc) != 0) {
            iVar10 = Player::GetBossCash(*(int *)(iVar9 + 0xc),0);
            *(undefined **)(iVar9 + 0xc0) = unaff_r10 + iVar10 + param_1 + iVar5;
            *(undefined1 *)(iVar9 + 200) = 1;
            iVar10 = System.Int32::ToString(puVar11,0);
            if (iVar10 != 0) {
              uVar4 = System.String::get_Length(iVar10,0);
              *(undefined4 *)(iVar9 + 0xc4) = uVar4;
              PlayMarquee(iVar9);
              SetBonusVisible(iVar9,1);
              goto LAB_00246bc2;
            }
          }
        }
      }
    }
    break;
  default:
LAB_00246bc2:
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&uStack_104,0,0);
    *(undefined8 **)(iVar9 + 0xd4) = puStack_fc;
    *(undefined8 *)(iVar9 + 0xcc) = uStack_104;
    return puStack_fc;
  }
  iVar10 = func_0x00e899f0();
  uStack_108 = 0x246c09;
  iStack_114 = iVar9;
  puStack_110 = puVar11;
  ppiStack_10c = &piStack_e4;
  if (*(int *)(iVar10 + 0x10) != 0) {
    UserState::SetExp(*(int *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0xac),0);
    puVar11 = *(undefined4 **)(iVar10 + 0x10);
    if (puVar11 != (undefined4 *)0x0) {
      uVar4 = UserState::GetExp(puVar11,0);
      iVar9 = UserState::GetRank(puVar11,uVar4,0);
      if (iVar9 != 0) {
        if ((uint)*(byte *)(iVar9 + 0x10) == *(uint *)(iVar10 + 0xb8)) {
          return (undefined8 *)0x1;
        }
        puVar11 = *(undefined4 **)(iVar10 + 0x10);
        if (puVar11 != (undefined4 *)0x0) {
          uVar4 = UserState::GetExp(puVar11,0);
          iVar9 = UserState::GetRank(puVar11,uVar4,0);
          if (iVar9 != 0) {
            *(uint *)(iVar10 + 0xb8) = (uint)*(byte *)(iVar9 + 0x10);
            uVar3 = IsUnlockEquip(iVar10);
            *(undefined1 *)(iVar10 + 0xa4) = uVar3;
            return (undefined8 *)0x1;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_118 = 0x246c6f;
  uStack_13c = unaff_d8;
  iStack_134 = iVar5;
  puStack_130 = unaff_r10;
  puStack_12c = unaff_r11;
  iStack_128 = iVar10;
  puStack_124 = puVar11;
  iStack_120 = param_1;
  pppiStack_11c = &ppiStack_10c;
  if (cRam0141ead4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    cRam0141ead4 = '\x01';
  }
  uStack_140 = 0;
  uStack_144 = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_150,0,0);
  System.DateTime::op_Subtraction
            (&uStack_158,0,uStack_150,uStack_14c,uStack_148,*(undefined4 *)(iVar9 + 0xcc),
             *(undefined4 *)(iVar9 + 0xd0),*(undefined4 *)(iVar9 + 0xd4),0);
  uStack_140 = uStack_154;
  uStack_144 = uStack_158;
  iVar5 = *(int *)(iVar9 + 0xc4);
  if (iVar5 < 1) {
    return (undefined8 *)0x1;
  }
  if (*(char *)(iVar9 + 0xc9) == '\0') {
    dVar17 = (double)System.TimeSpan::get_TotalSeconds(&uStack_144,0);
    if (dVar17 < 1.0) {
      return (undefined8 *)0x0;
    }
    iVar5 = *(int *)(iVar9 + 0xc4);
  }
  uVar6 = 9 - iVar5;
  if (*(char *)(iVar9 + 200) != '\0') {
    uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)uVar14);
    uVar14 = CONCAT44(uVar4,uVar4);
    uVar15 = FPToFixed(uVar14,0,0,3,0x20);
    piVar1 = (int *)(iVar9 + 0x98);
    iVar5 = *piVar1;
    uVar4 = ___modsi3(*(undefined4 *)(iVar9 + 0xc0),(int)uVar15);
    uVar4 = ___divsi3(uVar4,(int)uVar15 / 10);
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_00247052;
    uVar13 = UIMarquee::GetVelocity(iVar5,0);
    uVar15 = CONCAT44(extraout_s1,uVar13);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      uVar13 = func_0x00e89944();
      uVar15 = CONCAT44(extraout_s1_00,uVar13);
    }
    iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar14 = CONCAT44(uVar4,uVar4);
      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar14 = FixedToFP(uVar14,0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_00247052;
    uVar16 = FPToFixed(uVar14,0,0,3,0x20);
    fVar12 = (float)UIMarquee::GetMarqueePos(iVar5,0);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    uVar14 = FixedToFP((uVar16 << 0x20) + (uVar16 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar14 <= fVar12) {
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar13 = UIMarquee::GetMarqueePos(iVar5,0);
      uVar14 = FloatVectorSub(CONCAT44(uVar13,uVar13),uVar14,2,0x20);
    }
    else {
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar13 = UIMarquee::GetMarqueeMaxPos(iVar5,0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar14 = FloatVectorSub(CONCAT44(uVar13,uVar13),uVar14,2,0x20);
      uVar13 = UIMarquee::GetMarqueePos(iVar5,0);
      uVar14 = FloatVectorAdd(uVar14,CONCAT44(uVar13,uVar13),2);
    }
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if ((int)uVar14 == 0) {
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      UIMarquee::SetSelection(iVar5,uVar4,0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      UIMarquee::Stop(iVar5,0);
    }
    else {
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar14 = FixedToFP(uVar14,0,0,0,0x20);
      UIMarquee::Play(iVar5,-((float)uVar14 / 10.0),0x41200000,uVar4,0);
    }
    *(undefined1 *)(iVar9 + 200) = 0;
  }
  iVar5 = *(int *)(iVar9 + 0x98);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
    if (iVar5 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar5,0);
      uVar13 = *(undefined4 *)(iVar9 + 0xc0);
      iVar7 = *(int *)(iVar9 + 0xc4);
      uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)uVar14);
      uVar14 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar13,(int)uVar14);
      iVar10 = ___divsi3(uVar4,(int)uVar14 / 10);
      if (iVar5 != iVar10) {
        return (undefined8 *)0x0;
      }
      *(int *)(iVar9 + 0xc4) = iVar7 + -1;
      *(undefined1 *)(iVar9 + 200) = 1;
      if (0 < iVar7 + -1) {
        return (undefined8 *)0x0;
      }
      *(undefined4 *)(iVar9 + 0xbc) = uVar13;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_164,0,0);
      *(undefined4 *)(iVar9 + 0xd4) = uStack_15c;
      *(undefined8 *)(iVar9 + 0xcc) = uStack_164;
      return (undefined8 *)0x1;
    }
  }
LAB_00247052:
  uVar14 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar14 >> 0x20);
  puVar8 = (undefined8 *)uVar14;
  uVar14 = *(undefined8 *)(iVar9 + 0x68);
  *puVar8 = *(undefined8 *)(iVar9 + 0x60);
  puVar8[1] = uVar14;
  return puVar8;
}



// void NetStatisticsUIForBoss__CalcExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2428d0

undefined8 * NetStatisticsUIForBoss::CalcExp(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar15;
  double dVar16;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar10 = 0x141eac8;
  if (cRam0141eac8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141eac8 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      unaff_r5 = UserState::GetRankList(*(int *)(param_1 + 0x10),0);
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (unaff_r6 = UserState::GetExp(*(int *)(param_1 + 0x10),0), unaff_r5 != 0)) {
        func_0x00e97d5c(&uStack_28,0x14,unaff_r5);
        iVar10 = (*(code *)*uStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
        iVar5 = (*(code *)*uStack_24)(uStack_28,iVar10 + -1);
        if (iVar5 != 0) {
          if ((int)*(undefined8 **)(iVar5 + 0xc) <= unaff_r6) {
            return *(undefined8 **)(iVar5 + 0xc);
          }
          if (*(int *)(param_1 + 0x10) != 0) {
            unaff_r10 = UserState::GetExp(*(int *)(param_1 + 0x10),0);
            iVar10 = *(int *)(param_1 + 0xb8);
            func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
            iVar5 = (*(code *)*uStack_24)(uStack_28,iVar10);
            if (iVar5 != 0) {
              iVar4 = *(int *)(iVar5 + 0xc);
              iVar10 = *(int *)(param_1 + 0xb8);
              func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
              iVar5 = (*(code *)*uStack_24)(uStack_28,iVar10 + 1);
              if (iVar5 != 0) {
                unaff_r6 = *(int *)(iVar5 + 0xc);
                iVar10 = *(int *)(param_1 + 0xb8);
                func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
                iVar5 = (*(code *)*uStack_24)(uStack_28,iVar10);
                if (iVar5 != 0) {
                  iVar5 = *(int *)(iVar5 + 0xc);
                  iVar10 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    iVar10 = func_0x00e97f1c();
                  }
                  uVar3 = UIConstant::FormatNum(iVar10,unaff_r6 - iVar5);
                  puVar6 = (undefined8 *)UIConstant::FormatNum(uVar3,unaff_r10 - iVar4);
                  return puVar6;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_2c = 0x246a27;
  iStack_44 = param_1;
  iStack_40 = unaff_r10;
  iStack_3c = iVar10;
  iStack_38 = unaff_r5;
  iStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141eac4 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141eac4 = '\x01';
  }
  switch(*(undefined1 *)(iVar5 + 0xc9)) {
  case 0:
    *(undefined4 *)(iVar5 + 0xbc) = 0;
    if (*(int *)(iVar5 + 0xc) != 0) {
      uVar3 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
      *(undefined4 *)(iVar5 + 0xc0) = uVar3;
      *(undefined1 *)(iVar5 + 200) = 1;
      iVar10 = System.Int32::ToString((undefined4 *)(iVar5 + 0xc0),0);
      if (iVar10 != 0) {
        uVar3 = System.String::get_Length(iVar10,0);
        *(undefined4 *)(iVar5 + 0xc4) = uVar3;
        PlayMarquee(iVar5);
        SetBossCashVisible(iVar5,1);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    *(undefined4 *)(iVar5 + 0xbc) = *(undefined4 *)(iVar5 + 0xc0);
    if (*(int *)(iVar5 + 0xc) != 0) {
      iVar10 = Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar4 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        *(int *)(iVar5 + 0xc0) = iVar4 + iVar10;
        *(undefined1 *)(iVar5 + 200) = 1;
        iVar10 = System.Int32::ToString((undefined4 *)(iVar5 + 0xc0),0);
        if (iVar10 != 0) {
          uVar3 = System.String::get_Length(iVar10,0);
          *(undefined4 *)(iVar5 + 0xc4) = uVar3;
          PlayMarquee(iVar5);
          SetMonsterCashVisible(iVar5,1);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    *(undefined4 *)(iVar5 + 0xbc) = *(undefined4 *)(iVar5 + 0xc0);
    if (*(int *)(iVar5 + 0xc) != 0) {
      iVar10 = Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar4 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        *(int *)(iVar5 + 0xc0) = iVar4 + iVar10;
        *(undefined1 *)(iVar5 + 200) = 0;
        *(undefined4 *)(iVar5 + 0xc4) = 0;
        SetPickupCashVisible(iVar5,1);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    *(undefined4 *)(iVar5 + 0xbc) = *(undefined4 *)(iVar5 + 0xc0);
    if (*(int *)(iVar5 + 0xc) != 0) {
      iVar10 = Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar4 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar7 = Player::GetPickupCash(*(int *)(iVar5 + 0xc),0);
          if (*(int *)(iVar5 + 0xc) != 0) {
            iVar8 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
            *(int *)(iVar5 + 0xc0) = iVar8 + iVar4 + iVar10 + iVar7;
            *(undefined1 *)(iVar5 + 200) = 1;
            iVar10 = System.Int32::ToString((undefined4 *)(iVar5 + 0xc0),0);
            if (iVar10 != 0) {
              uVar3 = System.String::get_Length(iVar10,0);
              *(undefined4 *)(iVar5 + 0xc4) = uVar3;
              PlayMarquee(iVar5);
              SetBonusVisible(iVar5,1);
              goto LAB_00246bc2;
            }
          }
        }
      }
    }
    break;
  default:
LAB_00246bc2:
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&uStack_50,0,0);
    *(undefined8 **)(iVar5 + 0xd4) = puStack_48;
    *(undefined8 *)(iVar5 + 0xcc) = uStack_50;
    return puStack_48;
  }
  iVar10 = func_0x00e899f0();
  if (*(int *)(iVar10 + 0x10) != 0) {
    UserState::SetExp(*(int *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0xac),0);
    iVar5 = *(int *)(iVar10 + 0x10);
    if (iVar5 != 0) {
      uVar3 = UserState::GetExp(iVar5,0);
      iVar5 = UserState::GetRank(iVar5,uVar3,0);
      if (iVar5 != 0) {
        if ((uint)*(byte *)(iVar5 + 0x10) == *(uint *)(iVar10 + 0xb8)) {
          return (undefined8 *)0x1;
        }
        iVar5 = *(int *)(iVar10 + 0x10);
        if (iVar5 != 0) {
          uVar3 = UserState::GetExp(iVar5,0);
          iVar5 = UserState::GetRank(iVar5,uVar3,0);
          if (iVar5 != 0) {
            *(uint *)(iVar10 + 0xb8) = (uint)*(byte *)(iVar5 + 0x10);
            uVar2 = IsUnlockEquip(iVar10);
            *(undefined1 *)(iVar10 + 0xa4) = uVar2;
            return (undefined8 *)0x1;
          }
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    cRam0141ead4 = '\x01';
  }
  uStack_8c = 0;
  uStack_90 = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_9c,0,0);
  System.DateTime::op_Subtraction
            (&uStack_a4,0,uStack_9c,uStack_98,uStack_94,*(undefined4 *)(iVar10 + 0xcc),
             *(undefined4 *)(iVar10 + 0xd0),*(undefined4 *)(iVar10 + 0xd4),0);
  uStack_8c = uStack_a0;
  uStack_90 = uStack_a4;
  iVar5 = *(int *)(iVar10 + 0xc4);
  if (iVar5 < 1) {
    return (undefined8 *)0x1;
  }
  if (*(char *)(iVar10 + 0xc9) == '\0') {
    dVar16 = (double)System.TimeSpan::get_TotalSeconds(&uStack_90,0);
    if (dVar16 < 1.0) {
      return (undefined8 *)0x0;
    }
    iVar5 = *(int *)(iVar10 + 0xc4);
  }
  uVar11 = 9 - iVar5;
  if (*(char *)(iVar10 + 200) != '\0') {
    uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar13);
    uVar13 = CONCAT44(uVar3,uVar3);
    uVar14 = FPToFixed(uVar13,0,0,3,0x20);
    piVar1 = (int *)(iVar10 + 0x98);
    iVar5 = *piVar1;
    uVar3 = ___modsi3(*(undefined4 *)(iVar10 + 0xc0),(int)uVar14);
    uVar3 = ___divsi3(uVar3,(int)uVar14 / 10);
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_00247052;
    uVar12 = UIMarquee::GetVelocity(iVar5,0);
    uVar14 = CONCAT44(extraout_s1,uVar12);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar11) {
      func_0x00e89b48();
      uVar12 = func_0x00e89944();
      uVar14 = CONCAT44(extraout_s1_00,uVar12);
    }
    iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar13 = CONCAT44(uVar3,uVar3);
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar13 = FixedToFP(uVar13,0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,uVar14,2,0x20);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_00247052;
    uVar15 = FPToFixed(uVar13,0,0,3,0x20);
    fVar9 = (float)UIMarquee::GetMarqueePos(iVar5,0);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    uVar13 = FixedToFP((uVar15 << 0x20) + (uVar15 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar13 <= fVar9) {
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar12 = UIMarquee::GetMarqueePos(iVar5,0);
      uVar13 = FloatVectorSub(CONCAT44(uVar12,uVar12),uVar13,2,0x20);
    }
    else {
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar12 = UIMarquee::GetMarqueeMaxPos(iVar5,0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar13 = FloatVectorSub(CONCAT44(uVar12,uVar12),uVar13,2,0x20);
      uVar12 = UIMarquee::GetMarqueePos(iVar5,0);
      uVar13 = FloatVectorAdd(uVar13,CONCAT44(uVar12,uVar12),2);
    }
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if ((int)uVar13 == 0) {
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      UIMarquee::SetSelection(iVar5,uVar3,0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      UIMarquee::Stop(iVar5,0);
    }
    else {
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar13 = FixedToFP(uVar13,0,0,0,0x20);
      UIMarquee::Play(iVar5,-((float)uVar13 / 10.0),0x41200000,uVar3,0);
    }
    *(undefined1 *)(iVar10 + 200) = 0;
  }
  iVar5 = *(int *)(iVar10 + 0x98);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar11 * 4 + 0x10);
    if (iVar5 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar5,0);
      uVar12 = *(undefined4 *)(iVar10 + 0xc0);
      iVar7 = *(int *)(iVar10 + 0xc4);
      uVar13 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar13);
      uVar13 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar12,(int)uVar13);
      iVar4 = ___divsi3(uVar3,(int)uVar13 / 10);
      if (iVar5 != iVar4) {
        return (undefined8 *)0x0;
      }
      *(int *)(iVar10 + 0xc4) = iVar7 + -1;
      *(undefined1 *)(iVar10 + 200) = 1;
      if (0 < iVar7 + -1) {
        return (undefined8 *)0x0;
      }
      *(undefined4 *)(iVar10 + 0xbc) = uVar12;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_b0,0,0);
      *(undefined4 *)(iVar10 + 0xd4) = uStack_a8;
      *(undefined8 *)(iVar10 + 0xcc) = uStack_b0;
      return (undefined8 *)0x1;
    }
  }
LAB_00247052:
  uVar13 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar13 >> 0x20);
  puVar6 = (undefined8 *)uVar13;
  uVar13 = *(undefined8 *)(iVar10 + 0x68);
  *puVar6 = *(undefined8 *)(iVar10 + 0x60);
  puVar6[1] = uVar13;
  return puVar6;
}



// void NetStatisticsUIForBoss__CalcCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242a28

undefined8 * NetStatisticsUIForBoss::CalcCash(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar14;
  double dVar15;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  
  if (cRam0141eac4 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141eac4 = '\x01';
  }
  switch(*(undefined1 *)(param_1 + 0xc9)) {
  case 0:
    *(undefined4 *)(param_1 + 0xbc) = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar3 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
      *(undefined4 *)(param_1 + 0xc0) = uVar3;
      *(undefined1 *)(param_1 + 200) = 1;
      iVar4 = System.Int32::ToString((undefined4 *)(param_1 + 0xc0),0);
      if (iVar4 != 0) {
        uVar3 = System.String::get_Length(iVar4,0);
        *(undefined4 *)(param_1 + 0xc4) = uVar3;
        PlayMarquee(param_1);
        SetBossCashVisible(param_1,1);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar4 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
        *(int *)(param_1 + 0xc0) = iVar5 + iVar4;
        *(undefined1 *)(param_1 + 200) = 1;
        iVar4 = System.Int32::ToString((undefined4 *)(param_1 + 0xc0),0);
        if (iVar4 != 0) {
          uVar3 = System.String::get_Length(iVar4,0);
          *(undefined4 *)(param_1 + 0xc4) = uVar3;
          PlayMarquee(param_1);
          SetMonsterCashVisible(param_1,1);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar4 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
        *(int *)(param_1 + 0xc0) = iVar5 + iVar4;
        *(undefined1 *)(param_1 + 200) = 0;
        *(undefined4 *)(param_1 + 0xc4) = 0;
        SetPickupCashVisible(param_1,1);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar4 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar5 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar6 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar7 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
            *(int *)(param_1 + 0xc0) = iVar7 + iVar5 + iVar4 + iVar6;
            *(undefined1 *)(param_1 + 200) = 1;
            iVar4 = System.Int32::ToString((undefined4 *)(param_1 + 0xc0),0);
            if (iVar4 != 0) {
              uVar3 = System.String::get_Length(iVar4,0);
              *(undefined4 *)(param_1 + 0xc4) = uVar3;
              PlayMarquee(param_1);
              SetBonusVisible(param_1,1);
              goto LAB_00246bc2;
            }
          }
        }
      }
    }
    break;
  default:
LAB_00246bc2:
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&uStack_28,0,0);
    *(undefined8 **)(param_1 + 0xd4) = puStack_20;
    *(undefined8 *)(param_1 + 0xcc) = uStack_28;
    return puStack_20;
  }
  iVar4 = func_0x00e899f0();
  if (*(int *)(iVar4 + 0x10) != 0) {
    UserState::SetExp(*(int *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0xac),0);
    iVar5 = *(int *)(iVar4 + 0x10);
    if (iVar5 != 0) {
      uVar3 = UserState::GetExp(iVar5,0);
      iVar5 = UserState::GetRank(iVar5,uVar3,0);
      if (iVar5 != 0) {
        if ((uint)*(byte *)(iVar5 + 0x10) == *(uint *)(iVar4 + 0xb8)) {
          return (undefined8 *)0x1;
        }
        iVar5 = *(int *)(iVar4 + 0x10);
        if (iVar5 != 0) {
          uVar3 = UserState::GetExp(iVar5,0);
          iVar5 = UserState::GetRank(iVar5,uVar3,0);
          if (iVar5 != 0) {
            *(uint *)(iVar4 + 0xb8) = (uint)*(byte *)(iVar5 + 0x10);
            uVar2 = IsUnlockEquip(iVar4);
            *(undefined1 *)(iVar4 + 0xa4) = uVar2;
            return (undefined8 *)0x1;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    cRam0141ead4 = '\x01';
  }
  uStack_64 = 0;
  uStack_68 = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_74,0,0);
  System.DateTime::op_Subtraction
            (&uStack_7c,0,uStack_74,uStack_70,uStack_6c,*(undefined4 *)(iVar4 + 0xcc),
             *(undefined4 *)(iVar4 + 0xd0),*(undefined4 *)(iVar4 + 0xd4),0);
  uStack_64 = uStack_78;
  uStack_68 = uStack_7c;
  iVar5 = *(int *)(iVar4 + 0xc4);
  if (iVar5 < 1) {
    return (undefined8 *)0x1;
  }
  if (*(char *)(iVar4 + 0xc9) == '\0') {
    dVar15 = (double)System.TimeSpan::get_TotalSeconds(&uStack_68,0);
    if (dVar15 < 1.0) {
      return (undefined8 *)0x0;
    }
    iVar5 = *(int *)(iVar4 + 0xc4);
  }
  uVar10 = 9 - iVar5;
  if (*(char *)(iVar4 + 200) != '\0') {
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar12);
    uVar12 = CONCAT44(uVar3,uVar3);
    uVar13 = FPToFixed(uVar12,0,0,3,0x20);
    piVar1 = (int *)(iVar4 + 0x98);
    iVar5 = *piVar1;
    uVar3 = ___modsi3(*(undefined4 *)(iVar4 + 0xc0),(int)uVar13);
    uVar3 = ___divsi3(uVar3,(int)uVar13 / 10);
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_00247052;
    uVar11 = UIMarquee::GetVelocity(iVar5,0);
    uVar13 = CONCAT44(extraout_s1,uVar11);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar10) {
      func_0x00e89b48();
      uVar11 = func_0x00e89944();
      uVar13 = CONCAT44(extraout_s1_00,uVar11);
    }
    iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar12 = CONCAT44(uVar3,uVar3);
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar12 = FixedToFP(uVar12,0,0,0,0x20);
    uVar12 = FloatVectorMult(uVar12,uVar13,2,0x20);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if (*(uint *)(iVar5 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_00247052;
    uVar14 = FPToFixed(uVar12,0,0,3,0x20);
    fVar8 = (float)UIMarquee::GetMarqueePos(iVar5,0);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    uVar12 = FixedToFP((uVar14 << 0x20) + (uVar14 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar12 <= fVar8) {
      if (*(uint *)(iVar5 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar11 = UIMarquee::GetMarqueePos(iVar5,0);
      uVar12 = FloatVectorSub(CONCAT44(uVar11,uVar11),uVar12,2,0x20);
    }
    else {
      if (*(uint *)(iVar5 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar11 = UIMarquee::GetMarqueeMaxPos(iVar5,0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar12 = FloatVectorSub(CONCAT44(uVar11,uVar11),uVar12,2,0x20);
      uVar11 = UIMarquee::GetMarqueePos(iVar5,0);
      uVar12 = FloatVectorAdd(uVar12,CONCAT44(uVar11,uVar11),2);
    }
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar5 = *piVar1;
    if (iVar5 == 0) goto LAB_00247052;
    if ((int)uVar12 == 0) {
      if (*(uint *)(iVar5 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      UIMarquee::SetSelection(iVar5,uVar3,0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      UIMarquee::Stop(iVar5,0);
    }
    else {
      if (*(uint *)(iVar5 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
      if (iVar5 == 0) goto LAB_00247052;
      uVar12 = FixedToFP(uVar12,0,0,0,0x20);
      UIMarquee::Play(iVar5,-((float)uVar12 / 10.0),0x41200000,uVar3,0);
    }
    *(undefined1 *)(iVar4 + 200) = 0;
  }
  iVar5 = *(int *)(iVar4 + 0x98);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
    if (iVar5 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar5,0);
      uVar11 = *(undefined4 *)(iVar4 + 0xc0);
      iVar7 = *(int *)(iVar4 + 0xc4);
      uVar12 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar12);
      uVar12 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar11,(int)uVar12);
      iVar6 = ___divsi3(uVar3,(int)uVar12 / 10);
      if (iVar5 != iVar6) {
        return (undefined8 *)0x0;
      }
      *(int *)(iVar4 + 0xc4) = iVar7 + -1;
      *(undefined1 *)(iVar4 + 200) = 1;
      if (0 < iVar7 + -1) {
        return (undefined8 *)0x0;
      }
      *(undefined4 *)(iVar4 + 0xbc) = uVar11;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_88,0,0);
      *(undefined4 *)(iVar4 + 0xd4) = uStack_80;
      *(undefined8 *)(iVar4 + 0xcc) = uStack_88;
      return (undefined8 *)0x1;
    }
  }
LAB_00247052:
  uVar12 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  puVar9 = (undefined8 *)uVar12;
  uVar12 = *(undefined8 *)(iVar4 + 0x68);
  *puVar9 = *(undefined8 *)(iVar4 + 0x60);
  puVar9[1] = uVar12;
  return puVar9;
}



// bool NetStatisticsUIForBoss__UpdateExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242c08

undefined8 * NetStatisticsUIForBoss::UpdateExp(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar14;
  double dVar15;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xac),0);
    iVar9 = *(int *)(param_1 + 0x10);
    if (iVar9 != 0) {
      uVar3 = UserState::GetExp(iVar9,0);
      iVar9 = UserState::GetRank(iVar9,uVar3,0);
      if (iVar9 != 0) {
        if ((uint)*(byte *)(iVar9 + 0x10) == *(uint *)(param_1 + 0xb8)) {
          return (undefined8 *)0x1;
        }
        iVar9 = *(int *)(param_1 + 0x10);
        if (iVar9 != 0) {
          uVar3 = UserState::GetExp(iVar9,0);
          iVar9 = UserState::GetRank(iVar9,uVar3,0);
          if (iVar9 != 0) {
            *(uint *)(param_1 + 0xb8) = (uint)*(byte *)(iVar9 + 0x10);
            uVar2 = IsUnlockEquip(param_1);
            *(undefined1 *)(param_1 + 0xa4) = uVar2;
            return (undefined8 *)0x1;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar4 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar4;
    cRam0141ead4 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_4c,0,0);
  System.DateTime::op_Subtraction
            (&uStack_54,0,uStack_4c,uStack_48,uStack_44,*(undefined4 *)(iVar9 + 0xcc),
             *(undefined4 *)(iVar9 + 0xd0),*(undefined4 *)(iVar9 + 0xd4),0);
  uStack_3c = uStack_50;
  uStack_40 = uStack_54;
  iVar4 = *(int *)(iVar9 + 0xc4);
  if (iVar4 < 1) {
    return (undefined8 *)0x1;
  }
  if (*(char *)(iVar9 + 0xc9) == '\0') {
    dVar15 = (double)System.TimeSpan::get_TotalSeconds(&uStack_40,0);
    if (dVar15 < 1.0) {
      return (undefined8 *)0x0;
    }
    iVar4 = *(int *)(iVar9 + 0xc4);
  }
  uVar8 = 9 - iVar4;
  if (*(char *)(iVar9 + 200) != '\0') {
    uVar12 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar12);
    uVar12 = CONCAT44(uVar3,uVar3);
    uVar13 = FPToFixed(uVar12,0,0,3,0x20);
    piVar1 = (int *)(iVar9 + 0x98);
    iVar4 = *piVar1;
    uVar3 = ___modsi3(*(undefined4 *)(iVar9 + 0xc0),(int)uVar13);
    uVar3 = ___divsi3(uVar3,(int)uVar13 / 10);
    if (iVar4 == 0) goto LAB_00247052;
    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
    if (iVar4 == 0) goto LAB_00247052;
    uVar11 = UIMarquee::GetVelocity(iVar4,0);
    uVar13 = CONCAT44(extraout_s1,uVar11);
    iVar4 = *piVar1;
    if (iVar4 == 0) goto LAB_00247052;
    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
      func_0x00e89b48();
      uVar11 = func_0x00e89944();
      uVar13 = CONCAT44(extraout_s1_00,uVar11);
    }
    iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar12 = CONCAT44(uVar3,uVar3);
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(iVar4 + 0x48));
    }
    uVar12 = FixedToFP(uVar12,0,0,0,0x20);
    uVar12 = FloatVectorMult(uVar12,uVar13,2,0x20);
    iVar4 = *piVar1;
    if (iVar4 == 0) goto LAB_00247052;
    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
    if (iVar4 == 0) goto LAB_00247052;
    uVar14 = FPToFixed(uVar12,0,0,3,0x20);
    fVar5 = (float)UIMarquee::GetMarqueePos(iVar4,0);
    iVar4 = *piVar1;
    if (iVar4 == 0) goto LAB_00247052;
    uVar12 = FixedToFP((uVar14 << 0x20) + (uVar14 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar12 <= fVar5) {
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_00247052;
      uVar11 = UIMarquee::GetMarqueePos(iVar4,0);
      uVar12 = FloatVectorSub(CONCAT44(uVar11,uVar11),uVar12,2,0x20);
    }
    else {
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_00247052;
      uVar11 = UIMarquee::GetMarqueeMaxPos(iVar4,0);
      iVar4 = *piVar1;
      if (iVar4 == 0) goto LAB_00247052;
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_00247052;
      uVar12 = FloatVectorSub(CONCAT44(uVar11,uVar11),uVar12,2,0x20);
      uVar11 = UIMarquee::GetMarqueePos(iVar4,0);
      uVar12 = FloatVectorAdd(uVar12,CONCAT44(uVar11,uVar11),2);
    }
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar4 = *piVar1;
    if (iVar4 == 0) goto LAB_00247052;
    if ((int)uVar12 == 0) {
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_00247052;
      UIMarquee::SetSelection(iVar4,uVar3,0);
      iVar4 = *piVar1;
      if (iVar4 == 0) goto LAB_00247052;
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_00247052;
      UIMarquee::Stop(iVar4,0);
    }
    else {
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_00247052;
      uVar12 = FixedToFP(uVar12,0,0,0,0x20);
      UIMarquee::Play(iVar4,-((float)uVar12 / 10.0),0x41200000,uVar3,0);
    }
    *(undefined1 *)(iVar9 + 200) = 0;
  }
  iVar4 = *(int *)(iVar9 + 0x98);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
    if (iVar4 != 0) {
      iVar4 = UIMarquee::GetSelection(iVar4,0);
      uVar11 = *(undefined4 *)(iVar9 + 0xc0);
      iVar10 = *(int *)(iVar9 + 0xc4);
      uVar12 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar12);
      uVar12 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar11,(int)uVar12);
      iVar6 = ___divsi3(uVar3,(int)uVar12 / 10);
      if (iVar4 != iVar6) {
        return (undefined8 *)0x0;
      }
      *(int *)(iVar9 + 0xc4) = iVar10 + -1;
      *(undefined1 *)(iVar9 + 200) = 1;
      if (0 < iVar10 + -1) {
        return (undefined8 *)0x0;
      }
      *(undefined4 *)(iVar9 + 0xbc) = uVar11;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_60,0,0);
      *(undefined4 *)(iVar9 + 0xd4) = uStack_58;
      *(undefined8 *)(iVar9 + 0xcc) = uStack_60;
      return (undefined8 *)0x1;
    }
  }
LAB_00247052:
  uVar12 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar12 >> 0x20);
  puVar7 = (undefined8 *)uVar12;
  uVar12 = *(undefined8 *)(iVar9 + 0x68);
  *puVar7 = *(undefined8 *)(iVar9 + 0x60);
  puVar7[1] = uVar12;
  return puVar7;
}



// bool NetStatisticsUIForBoss__UpdateCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242c70

undefined8 * NetStatisticsUIForBoss::UpdateCash(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar12;
  double dVar13;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141ead4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar2 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar2;
    cRam0141ead4 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_3c,0,0);
  System.DateTime::op_Subtraction
            (&uStack_44,0,uStack_3c,uStack_38,uStack_34,*(undefined4 *)(param_1 + 0xcc),
             *(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4),0);
  uStack_2c = uStack_40;
  uStack_30 = uStack_44;
  iVar2 = *(int *)(param_1 + 0xc4);
  if (iVar2 < 1) {
    return (undefined8 *)0x1;
  }
  if (*(char *)(param_1 + 0xc9) == '\0') {
    dVar13 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
    if (dVar13 < 1.0) {
      return (undefined8 *)0x0;
    }
    iVar2 = *(int *)(param_1 + 0xc4);
  }
  uVar7 = 9 - iVar2;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar10 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar10);
    uVar10 = CONCAT44(uVar3,uVar3);
    uVar11 = FPToFixed(uVar10,0,0,3,0x20);
    piVar1 = (int *)(param_1 + 0x98);
    iVar2 = *piVar1;
    uVar3 = ___modsi3(*(undefined4 *)(param_1 + 0xc0),(int)uVar11);
    uVar3 = ___divsi3(uVar3,(int)uVar11 / 10);
    if (iVar2 == 0) goto LAB_00247052;
    if (*(uint *)(iVar2 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
    if (iVar2 == 0) goto LAB_00247052;
    uVar9 = UIMarquee::GetVelocity(iVar2,0);
    uVar11 = CONCAT44(extraout_s1,uVar9);
    iVar2 = *piVar1;
    if (iVar2 == 0) goto LAB_00247052;
    if (*(uint *)(iVar2 + 0xc) <= uVar7) {
      func_0x00e89b48();
      uVar9 = func_0x00e89944();
      uVar11 = CONCAT44(extraout_s1_00,uVar9);
    }
    iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
    if (iVar2 != 0) {
      uVar10 = CONCAT44(uVar3,uVar3);
      uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar2 + 0x48));
    }
    uVar10 = FixedToFP(uVar10,0,0,0,0x20);
    uVar10 = FloatVectorMult(uVar10,uVar11,2,0x20);
    iVar2 = *piVar1;
    if (iVar2 == 0) goto LAB_00247052;
    if (*(uint *)(iVar2 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
    if (iVar2 == 0) goto LAB_00247052;
    uVar12 = FPToFixed(uVar10,0,0,3,0x20);
    fVar4 = (float)UIMarquee::GetMarqueePos(iVar2,0);
    iVar2 = *piVar1;
    if (iVar2 == 0) goto LAB_00247052;
    uVar10 = FixedToFP((uVar12 << 0x20) + (uVar12 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar10 <= fVar4) {
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_00247052;
      uVar9 = UIMarquee::GetMarqueePos(iVar2,0);
      uVar10 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar10,2,0x20);
    }
    else {
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_00247052;
      uVar9 = UIMarquee::GetMarqueeMaxPos(iVar2,0);
      iVar2 = *piVar1;
      if (iVar2 == 0) goto LAB_00247052;
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_00247052;
      uVar10 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar10,2,0x20);
      uVar9 = UIMarquee::GetMarqueePos(iVar2,0);
      uVar10 = FloatVectorAdd(uVar10,CONCAT44(uVar9,uVar9),2);
    }
    uVar10 = FPToFixed(uVar10,0,0,3,0x20);
    iVar2 = *piVar1;
    if (iVar2 == 0) goto LAB_00247052;
    if ((int)uVar10 == 0) {
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_00247052;
      UIMarquee::SetSelection(iVar2,uVar3,0);
      iVar2 = *piVar1;
      if (iVar2 == 0) goto LAB_00247052;
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_00247052;
      UIMarquee::Stop(iVar2,0);
    }
    else {
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_00247052;
      uVar10 = FixedToFP(uVar10,0,0,0,0x20);
      UIMarquee::Play(iVar2,-((float)uVar10 / 10.0),0x41200000,uVar3,0);
    }
    *(undefined1 *)(param_1 + 200) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x98);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
    if (iVar2 != 0) {
      iVar2 = UIMarquee::GetSelection(iVar2,0);
      uVar9 = *(undefined4 *)(param_1 + 0xc0);
      iVar8 = *(int *)(param_1 + 0xc4);
      uVar10 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar10);
      uVar10 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar9,(int)uVar10);
      iVar5 = ___divsi3(uVar3,(int)uVar10 / 10);
      if (iVar2 != iVar5) {
        return (undefined8 *)0x0;
      }
      *(int *)(param_1 + 0xc4) = iVar8 + -1;
      *(undefined1 *)(param_1 + 200) = 1;
      if (0 < iVar8 + -1) {
        return (undefined8 *)0x0;
      }
      *(undefined4 *)(param_1 + 0xbc) = uVar9;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_50,0,0);
      *(undefined4 *)(param_1 + 0xd4) = uStack_48;
      *(undefined8 *)(param_1 + 0xcc) = uStack_50;
      return (undefined8 *)0x1;
    }
  }
LAB_00247052:
  uVar10 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  puVar6 = (undefined8 *)uVar10;
  uVar10 = *(undefined8 *)(iVar2 + 0x68);
  *puVar6 = *(undefined8 *)(iVar2 + 0x60);
  puVar6[1] = uVar10;
  return puVar6;
}



// void NetStatisticsUIForBoss__PlayMarquee (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243064

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForBoss::PlayMarquee(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int iVar5;
  int iVar6;
  int unaff_r6;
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
  
  if (cRam0141ead0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar1;
    cRam0141ead0 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0xc4);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = *(int *)(iVar2 + 0x1c);
  }
  iVar5 = param_1;
  if (iVar2 == 0 || unaff_r6 == 0) {
LAB_002472ac:
    func_0x00e899f0();
LAB_002472b0:
    iVar4 = func_0x00e899f0();
    uStack_34 = 0x2472b5;
    iVar2 = 0;
    iStack_40 = iVar5;
    iStack_3c = iVar6;
    iStack_38 = (int)register0x00000054 + -8;
    if (*(int *)(iVar4 + 0x10) != 0) {
      iVar6 = UserState::GetArmorListForUnLock(*(int *)(iVar4 + 0x10),0);
      iVar2 = 0;
      if ((*(int *)(iVar4 + 0x10) != 0) &&
         (iVar5 = UserState::GetWeaponListForUnLock(*(int *)(iVar4 + 0x10),0), iVar2 = iVar5,
         iVar6 != 0)) {
        func_0x00e97d5c(&uStack_48,0x14,iVar6);
        iVar2 = (*(code *)*puStack_44)(uStack_48);
        if (0 < iVar2) {
          return 1;
        }
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_48,0x14,iVar5);
          iVar6 = (*(code *)*puStack_44)(uStack_48);
          return (uint)(0 < iVar6);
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
  iVar5 = 9 - iVar6;
  uVar7 = 0;
  piStack_2c = (int *)PTR_DAT_0127ee70;
  do {
    uVar3 = (uint)*(byte *)(param_1 + 0xc9);
    if (uVar3 == 0) {
      if (iVar5 <= (int)uVar7) {
        iVar2 = *(int *)(param_1 + 0x98);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *piStack_2c;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piStack_2c;
          }
          iVar4 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          iVar6 = param_1;
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
            if (iVar2 != 0) {
              iVar6 = -(uint)*(byte *)(iVar4 + uVar7 + 0x10);
              uVar8 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              uStack_30 = 0;
              UIMarquee::Play(iVar2,(int)uVar8,
                              *(uint *)(*(int *)(*piStack_2c + 0x50) + 8) ^ 0x80000000,0xffffffff);
              iVar6 = *(int *)(param_1 + 0x98);
              if (iVar6 != 0) {
                iVar2 = extraout_r2_01;
                if (*(uint *)(iVar6 + 0xc) <= uVar7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar2 = extraout_r2_02;
                }
                iVar4 = *(int *)(iVar6 + uVar7 * 4 + 0x10);
                if (iVar4 != 0) {
                  iVar2 = *(int *)(iVar4 + 0x3c);
                }
                if (iVar4 != 0 && iVar2 != 0) {
                  func_0x00e97d5c(&uStack_28,0x1f);
                  iVar2 = (*(code *)*uStack_24)(uStack_28,0);
                  if (iVar2 != 0) {
                    iVar2 = *(int *)(iVar2 + 0x3c);
                    if (iVar2 != 0) goto LAB_0024728a;
                    goto LAB_002472b0;
                  }
                }
              }
            }
          }
        }
        goto LAB_002472ac;
      }
    }
    else if (iVar5 < (int)uVar7) {
      iVar2 = *(int *)(param_1 + 0x98);
      if (iVar2 == 0) goto LAB_002472ac;
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *piStack_2c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piStack_2c;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      if (iVar6 == 0) goto LAB_002472ac;
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_002472ac;
      iVar6 = -(uint)*(byte *)(iVar6 + uVar7 + 0x10);
      uVar8 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uStack_30 = 0;
      UIMarquee::Play(iVar2,(int)uVar8,*(uint *)(*(int *)(*piStack_2c + 0x50) + 8) ^ 0x80000000,
                      0xffffffff);
      iVar6 = *(int *)(param_1 + 0x98);
      if (iVar6 == 0) goto LAB_002472ac;
      iVar2 = extraout_r2;
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = extraout_r2_00;
      }
      iVar4 = *(int *)(iVar6 + uVar7 * 4 + 0x10);
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x3c);
      }
      if (iVar4 == 0 || iVar2 == 0) goto LAB_002472ac;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*uStack_24)(uStack_28,0);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x3c);
      }
      if (iVar4 == 0 || iVar2 == 0) goto LAB_002472ac;
LAB_0024728a:
      uStack_30 = 0;
      uVar3 = UIImage::SetTexture(iVar2,uVar1,1,10);
    }
    uVar7 = uVar7 + 1;
    if (8 < (int)uVar7) {
      return uVar3;
    }
  } while( true );
}



// bool NetStatisticsUIForBoss__IsUnlockEquip (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2432b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForBoss::IsUnlockEquip(int param_1)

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



// int32_t NetStatisticsUIForBoss__GetValue (NetStatisticsUIForBoss_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x243318

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetStatisticsUIForBoss::GetValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// void NetStatisticsUIForBoss__Exit (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243364

void NetStatisticsUIForBoss::Exit(undefined *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined **ppuVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined1 extraout_r1;
  undefined *puVar15;
  undefined1 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined8 *extraout_r2_08;
  undefined4 uVar16;
  undefined4 extraout_r3;
  undefined4 uVar17;
  undefined *unaff_r4;
  undefined *puVar18;
  undefined8 *puVar19;
  undefined *unaff_r5;
  undefined *puVar20;
  int iVar21;
  int *piVar22;
  undefined8 *puVar23;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined4 *puVar24;
  undefined4 unaff_r11;
  undefined4 *puVar25;
  undefined4 unaff_lr;
  undefined4 uVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar21 = (int)register0x00000054 + -8;
  puVar25 = &uStack_24;
  puVar20 = (undefined *)0x141ead8;
  if (cRam0141ead8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141ead8 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) == 0) {
LAB_0024755c:
    func_0x00e899f0();
LAB_00247560:
    unaff_lr = 0x247565;
    puVar18 = (undefined *)func_0x00e899f0();
  }
  else {
    UserState::UnLockEquip(*(int *)(param_1 + 0x10),0);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0024755c;
    UserState::SetCash(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xb0),0);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0024755c;
    UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xac),0);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0024755c;
    UserState::SetMithril(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xb4),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_0024755c;
    GameApp::Save(iVar7,0);
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_0024755c;
    iVar7 = Player::get_Hp(*(int *)(param_1 + 0xc),0);
    if (iVar7 < 1) {
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0024755c;
      UserState::AtomicDeadTimer(*(int *)(param_1 + 0x10),0);
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0024755c;
      iVar7 = UserState::GetDeadTimer(*(int *)(param_1 + 0x10),0);
      if (iVar7 != 0) goto LAB_00247494;
      puVar20 = (undefined *)UnityEngine.Random::Range(0,0,2,0);
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        iVar7 = func_0x00e97f1c();
      }
      iVar7 = UIConstant::GetMessage(iVar7,puVar20 + 0x13);
      if (iVar7 == 0) goto LAB_0024755c;
      unaff_r8 = System.String::Replace
                           (iVar7,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0)
      ;
      puVar20 = PTR_DAT_0127e7f0;
      unaff_r6 = *(int *)(param_1 + 0x30);
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar20;
      }
      if (unaff_r6 == 0) goto LAB_0024755c;
      uStack_24 = 0;
      MessageBoxUI::CreateQuery
                (unaff_r6,unaff_r8,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2d),
                 *(undefined1 *)(*(int *)(iVar7 + 0x50) + 9));
      if (*(int *)(param_1 + 0x30) != 0) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*uStack_1c)(uStack_20);
        return;
      }
      goto LAB_00247560;
    }
LAB_00247494:
    puVar18 = param_1;
    param_1 = unaff_r4;
    puVar20 = unaff_r5;
    iVar21 = unaff_r7;
    puVar25 = (undefined4 *)register0x00000054;
  }
  *(undefined4 *)((int)puVar25 + -4) = unaff_lr;
  *(int *)((int)puVar25 + -8) = iVar21;
  *(undefined **)((int)puVar25 + -0xc) = puVar20;
  *(undefined **)((int)puVar25 + -0x10) = param_1;
  iVar21 = 0x141eadc;
  if (cRam0141eadc == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    cRam0141eadc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = GameApp::GetNetworkManager(iVar7,0);
    if (iVar7 == 0) {
      if (*(int *)(puVar18 + 8) != 0) {
        func_0x00e97d5c((undefined1 *)((int)puVar25 + -0x18),7);
        (*(code *)**(undefined4 **)((int)puVar25 + -0x14))(*(undefined4 *)((int)puVar25 + -0x18));
        goto LAB_00247632;
      }
    }
    else {
      iVar21 = NetworkManager::IsConnected(iVar7,0);
      if (*(int *)(puVar18 + 8) != 0) {
        func_0x00e97d5c((undefined1 *)((int)puVar25 + -0x18),7);
        (*(code *)**(undefined4 **)((int)puVar25 + -0x14))(*(undefined4 *)((int)puVar25 + -0x18));
        if (iVar21 == 1) {
          ppuVar8 = &PTR_DAT_0127ea10;
          goto LAB_0024763c;
        }
LAB_00247632:
        ppuVar8 = &PTR_DAT_0127e700;
LAB_0024763c:
        UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar8,0);
        return;
      }
    }
  }
  uVar27 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar27 >> 0x20);
  iVar7 = (int)uVar27;
  *(undefined4 *)((int)puVar25 + -0x1c) = 0x247651;
  *(undefined1 **)((int)puVar25 + -0x20) = (undefined1 *)((int)puVar25 + -8);
  *(int *)((int)puVar25 + -0x24) = unaff_r6;
  *(int *)((int)puVar25 + -0x28) = iVar21;
  *(undefined **)((int)puVar25 + -0x2c) = puVar18;
  *(undefined4 *)((int)puVar25 + -0x30) = unaff_r11;
  *(undefined **)((int)puVar25 + -0x34) = unaff_r10;
  *(undefined4 *)((int)puVar25 + -0x38) = unaff_r8;
  puVar20 = (undefined *)0x141eae0;
  if (cRam0141eae0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x284);
    unaff_r10 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3a3);
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar6;
  }
  *(undefined8 *)((int)puVar25 + -0x50) = 0;
  *(undefined8 *)((int)puVar25 + -0x48) = 0;
  NetStatisticsUIBase::HandleEvent(iVar7,iVar11,extraout_r2_00);
  if (iVar11 == *(int *)(iVar7 + 0x24)) {
    if (*(char *)(iVar7 + 0xc9) == '\x05') {
      return;
    }
    *(undefined1 *)(iVar7 + 0xc9) = 4;
    SetMonsterCashVisible(iVar7,1);
    SetPickupCashVisible(iVar7,1);
    SetBonusVisible(iVar7,1);
    SetBossCashVisible(iVar7,1);
    iVar21 = extraout_r2_00;
    if (*(int *)(iVar7 + 0x10) != 0) {
      UserState::SetCash(*(int *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0xb0),0);
      iVar21 = extraout_r2_00;
      if (*(int *)(iVar7 + 0x10) != 0) {
        UserState::SetExp(*(int *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0xac),0);
        iVar21 = extraout_r2_00;
        if (*(int *)(iVar7 + 0x10) != 0) {
          UserState::SetMithril(*(int *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0xb4),0);
          UpdateExp(iVar7);
          uVar5 = IsUnlockEquip(iVar7);
          *(undefined1 *)(iVar7 + 0xa4) = uVar5;
          iVar21 = extraout_r2_00;
          if (*(int *)(iVar7 + 0xc) != 0) {
            iVar21 = Player::GetMonsterCash(*(int *)(iVar7 + 0xc),0);
            if (*(int *)(iVar7 + 0xc) != 0) {
              puVar20 = (undefined *)Player::GetBounsCash(*(int *)(iVar7 + 0xc),0);
              if (*(int *)(iVar7 + 0xc) != 0) {
                iVar11 = Player::GetPickupCash(*(int *)(iVar7 + 0xc),0);
                uVar27 = CONCAT44(iVar11,iVar7);
                if (*(int *)(iVar7 + 0xc) != 0) {
                  iVar9 = Player::GetBossCash(*(int *)(iVar7 + 0xc),0);
                  *(undefined4 *)(iVar7 + 0xc0) = puVar20 + iVar21 + iVar11 + iVar9;
                  iVar9 = System.Int32::ToString((undefined4 *)(iVar7 + 0xc0),0);
                  uVar27 = CONCAT44(iVar11,iVar7);
                  if (iVar9 != 0) {
                    uVar6 = System.String::get_Length(iVar9,0);
                    *(undefined4 *)(iVar7 + 0xc4) = uVar6;
                    iVar9 = Res2DManager::GetInstance(0,0);
                    if (iVar9 != 0) {
                      iVar11 = *(int *)(iVar9 + 0x1c);
                    }
                    uVar27 = CONCAT44(iVar11,iVar7);
                    if (iVar9 != 0 && iVar11 != 0) {
                      iVar9 = extraout_r2_01;
                      uVar6 = extraout_s1;
                      if (*(uint *)(iVar11 + 0xc) < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar9 = extraout_r2_02;
                        uVar6 = extraout_s1_00;
                      }
                      iVar21 = *(int *)(iVar11 + 0x4c);
                      iVar11 = 9 - *(int *)(iVar7 + 0xc4);
                      *(int *)((int)puVar25 + -0x54) = iVar21;
                      puVar4 = (undefined *)0x4;
                      do {
                        puVar18 = puVar4;
                        unaff_r10 = puVar18 + -4;
                        if ((int)unaff_r10 < iVar11) {
                          puVar20 = *(undefined **)(iVar7 + 0x98);
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (puVar20 == (undefined *)0x0) goto LAB_00247f9a;
                          if (*(undefined **)(puVar20 + 0xc) <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar9 = extraout_r2_03;
                          }
                          iVar12 = *(int *)(puVar20 + (int)puVar18 * 4);
                          if (iVar12 != 0) {
                            iVar9 = *(int *)(iVar12 + 0x3c);
                          }
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (iVar12 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c((undefined1 *)((int)puVar25 + -0x40),0x1f);
                          iVar12 = (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))
                                             (*(undefined4 *)((int)puVar25 + -0x40),0);
                          iVar9 = 0;
                          if (iVar12 != 0) {
                            iVar9 = *(int *)(iVar12 + 0x3c);
                          }
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (iVar12 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          *(undefined4 *)((int)puVar25 + -0x70) = 0;
                          UIImage::SetTexture(iVar9,iVar21,1,0);
                          iVar9 = extraout_r2_04;
                          uVar6 = extraout_s1_01;
                        }
                        else {
                          uVar27 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(iVar7 + 0xc4)),0,0,0,
                                             0x20);
                          uVar6 = _powf(0x41200000,(int)uVar27);
                          uVar27 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
                          uVar6 = ___modsi3(*(undefined4 *)(iVar7 + 0xc0),(int)uVar27);
                          puVar20 = (undefined *)___divsi3(uVar6,(int)uVar27 / 10);
                          iVar9 = *(int *)(iVar7 + 0x98);
                          iVar21 = iVar7;
                          uVar27 = CONCAT44(iVar11,iVar9);
                          if (iVar9 == 0) goto LAB_00247f9a;
                          if (*(undefined **)(iVar9 + 0xc) <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar12 = *(int *)(iVar9 + (int)puVar18 * 4);
                          uVar27 = CONCAT44(iVar11,iVar9);
                          if (iVar12 == 0) goto LAB_00247f9a;
                          UIMarquee::SetSelection(iVar12,puVar20,0);
                          iVar21 = *(int *)((int)puVar25 + -0x54);
                          puVar20 = *(undefined **)(iVar7 + 0x98);
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (puVar20 == (undefined *)0x0) goto LAB_00247f9a;
                          if (*(undefined **)(puVar20 + 0xc) <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (*(int *)(puVar20 + (int)puVar18 * 4) == 0) goto LAB_00247f9a;
                          UIMarquee::Stop(*(int *)(puVar20 + (int)puVar18 * 4),0);
                          puVar20 = *(undefined **)(iVar7 + 0x98);
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (puVar20 == (undefined *)0x0) goto LAB_00247f9a;
                          iVar9 = extraout_r2_05;
                          if (*(undefined **)(puVar20 + 0xc) <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar9 = extraout_r2_06;
                          }
                          iVar12 = *(int *)(puVar20 + (int)puVar18 * 4);
                          if (iVar12 != 0) {
                            iVar9 = *(int *)(iVar12 + 0x3c);
                          }
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (iVar12 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c((undefined1 *)((int)puVar25 + -0x40),0x1f);
                          iVar12 = (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))
                                             (*(undefined4 *)((int)puVar25 + -0x40),0);
                          iVar9 = 0;
                          if (iVar12 != 0) {
                            iVar9 = *(int *)(iVar12 + 0x3c);
                          }
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (iVar12 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          *(undefined4 *)((int)puVar25 + -0x70) = 0;
                          UIImage::SetTexture(iVar9,iVar21,1,10);
                          *(int *)(iVar7 + 0xc4) = *(int *)(iVar7 + 0xc4) + -1;
                          iVar9 = extraout_r2_07;
                          uVar6 = extraout_s1_02;
                        }
                        puVar4 = puVar18 + 1;
                      } while ((int)(puVar18 + -3) < 9);
                      uVar27 = CONCAT44(iVar11,iVar7);
                      if (*(int *)(iVar7 + 0x28) != 0) {
                        UIControl::set_Enable(*(int *)(iVar7 + 0x28),1,0);
                        iVar11 = AudioManager::GetInstance(0,0);
                        piVar22 = (int *)PTR_DAT_0127e1d0;
                        uVar27 = CONCAT44(PTR_DAT_0127e1d0,iVar7);
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (iVar11 != 0) goto LAB_00247f84;
                        puVar18 = (undefined *)0x0;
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
LAB_00247f9a:
    func_0x00e899f0();
  }
  else {
    if (iVar11 != *(int *)(iVar7 + 0x28)) {
      iVar9 = *(int *)(iVar7 + 0x30);
      if (iVar11 != iVar9) {
        return;
      }
      iVar21 = extraout_r2_00;
      if (iVar9 != 0) {
        uVar10 = MessageBoxUI::GetEventID(iVar9,0);
        puVar20 = PTR_DAT_0127e7f0;
        iVar21 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)puVar20;
        }
        if (uVar10 != *(byte *)(*(int *)(iVar21 + 0x50) + 9)) {
          return;
        }
        iVar11 = AudioManager::GetInstance(0,0);
        puVar20 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar21 = extraout_r2_00;
        uVar27 = CONCAT44(iVar11,iVar7);
        if ((iVar11 != 0) &&
           (AudioManager::PlaySound(iVar11,**(undefined4 **)(*(int *)puVar20 + 0x50),0),
           iVar21 = extraout_r2_00, uVar27 = CONCAT44(iVar11,iVar7), *(int *)(iVar7 + 0x30) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar25 + -0x40),0xd);
          (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))(*(undefined4 *)((int)puVar25 + -0x40));
          if (extraout_r2_00 != 10) {
            GotoNextLevel(iVar7);
            return;
          }
          iVar21 = extraout_r2_00;
          uVar27 = CONCAT44(iVar11,iVar7);
          if (*(int *)(iVar7 + 8) != 0) {
            func_0x00e97d5c((undefined1 *)((int)puVar25 + -0x40),7);
            (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))
                      (*(undefined4 *)((int)puVar25 + -0x40));
            iVar21 = extraout_r2_00;
            uVar27 = CONCAT44(iVar11,iVar7);
            if (*(int *)(iVar7 + 0x10) != 0) {
              *(undefined1 *)(*(int *)(iVar7 + 0x10) + 0x8a) = 1;
              iVar21 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                iVar21 = func_0x00e97f1c();
              }
              UIConstant::GotoShopAndCustomize(iVar21,2,4);
              UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e698,0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    iVar21 = extraout_r2_00;
    if (*(char *)(iVar7 + 0xc9) == '\x05') {
LAB_00247c08:
      Exit(iVar7);
    }
    else if (*(char *)(iVar7 + 0xc9) == '\x04') {
      if (*(char *)(iVar7 + 0xa4) != '\0') {
        *(undefined1 *)(iVar7 + 0xc9) = 5;
        SetMonsterCashVisible(iVar7,0);
        SetPickupCashVisible(iVar7,0);
        SetBossCashVisible(iVar7,0);
        iVar21 = extraout_r2_00;
        if (*(int *)(iVar7 + 0x4c) != 0) {
          UIControl::set_Visible(*(int *)(iVar7 + 0x4c),0,0);
          SetBonusVisible(iVar7,0);
          iVar21 = extraout_r2_00;
          if (*(int *)(iVar7 + 0x8c) != 0) {
            UIControl::set_Visible(*(int *)(iVar7 + 0x8c),0,0);
            iVar21 = extraout_r2_00;
            if (*(int *)(iVar7 + 0x44) != 0) {
              UIControl::set_Visible(*(int *)(iVar7 + 0x44),0,0);
              iVar21 = extraout_r2_00;
              if (*(int *)(iVar7 + 0x48) != 0) {
                UIControl::set_Visible(*(int *)(iVar7 + 0x48),0,0);
                iVar21 = extraout_r2_00;
                if (*(int *)(iVar7 + 0x50) != 0) {
                  UIControl::set_Visible(*(int *)(iVar7 + 0x50),0,0);
                  iVar21 = extraout_r2_00;
                  if (*(int *)(iVar7 + 0x58) != 0) {
                    UIControl::set_Visible(*(int *)(iVar7 + 0x58),0,0);
                    iVar11 = *(int *)(iVar7 + 0x60);
                    iVar21 = extraout_r2_00;
                    uVar27 = CONCAT44(iVar11,iVar7);
                    if (iVar11 != 0) {
                      iVar21 = iVar11 + 0x10;
                      for (puVar20 = (undefined *)0x0;
                          (int)puVar20 < (int)*(undefined **)(iVar11 + 0xc); puVar20 = puVar20 + 1)
                      {
                        if (*(undefined **)(iVar11 + 0xc) <= puVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar9 = *(int *)(iVar21 + (int)puVar20 * 4);
                        uVar27 = CONCAT44(iVar11,iVar7);
                        if (iVar9 == 0) goto LAB_00247f9a;
                        UIControl::set_Visible(iVar9,0,0);
                      }
                      iVar11 = *(int *)(iVar7 + 0x90);
                      uVar27 = CONCAT44(iVar11,iVar7);
                      if (iVar11 != 0) {
                        iVar21 = iVar11 + 0x10;
                        for (puVar20 = (undefined *)0x0;
                            (int)puVar20 < (int)*(undefined **)(iVar11 + 0xc); puVar20 = puVar20 + 1
                            ) {
                          if (*(undefined **)(iVar11 + 0xc) <= puVar20) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar9 = *(int *)(iVar21 + (int)puVar20 * 4);
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (iVar9 == 0) goto LAB_00247f9a;
                          UIControl::set_Visible(iVar9,0,0);
                        }
                        iVar11 = *(int *)(iVar7 + 0x98);
                        uVar27 = CONCAT44(iVar11,iVar7);
                        if (iVar11 != 0) {
                          iVar21 = iVar11 + 0x10;
                          for (puVar20 = (undefined *)0x0;
                              (int)puVar20 < (int)*(undefined **)(iVar11 + 0xc);
                              puVar20 = puVar20 + 1) {
                            if (*(undefined **)(iVar11 + 0xc) <= puVar20) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar9 = *(int *)(iVar21 + (int)puVar20 * 4);
                            uVar27 = CONCAT44(iVar11,iVar7);
                            if (iVar9 == 0) goto LAB_00247f9a;
                            UIControl::set_Visible(iVar9,0,0);
                          }
                          iVar11 = *(int *)(iVar7 + 0x94);
                          uVar27 = CONCAT44(iVar11,iVar7);
                          if (iVar11 != 0) {
                            iVar21 = iVar11 + 0x10;
                            for (puVar20 = (undefined *)0x0;
                                (int)puVar20 < (int)*(undefined **)(iVar11 + 0xc);
                                puVar20 = puVar20 + 1) {
                              if (*(undefined **)(iVar11 + 0xc) <= puVar20) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar9 = *(int *)(iVar21 + (int)puVar20 * 4);
                              uVar27 = CONCAT44(iVar11,iVar7);
                              if (iVar9 == 0) goto LAB_00247f9a;
                              UIControl::set_Visible(iVar9,0,0);
                            }
                            iVar11 = *(int *)(iVar7 + 0x5c);
                            uVar27 = CONCAT44(iVar11,iVar7);
                            if (iVar11 != 0) {
                              iVar21 = iVar11 + 0x10;
                              for (puVar20 = (undefined *)0x0;
                                  (int)puVar20 < (int)*(undefined **)(iVar11 + 0xc);
                                  puVar20 = puVar20 + 1) {
                                if (*(undefined **)(iVar11 + 0xc) <= puVar20) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar9 = *(int *)(iVar21 + (int)puVar20 * 4);
                                uVar27 = CONCAT44(iVar11,iVar7);
                                if (iVar9 == 0) goto LAB_00247f9a;
                                UIControl::set_Visible(iVar9,0,0);
                              }
                              *(undefined **)((int)puVar25 + -0x54) = PTR_DAT_0127c380;
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar9 = *(int *)(iVar7 + 0x10);
                              *(int *)((int)puVar25 + -0x58) = iVar7;
                              uVar27 = CONCAT44(iVar11,iVar7);
                              if (iVar9 != 0) {
                                iVar7 = **(int **)(**(int **)((int)puVar25 + -0x54) + 0x50);
                                iVar21 = UserState::GetArmorListForUnLock(iVar9,0);
                                puVar4 = PTR_DAT_0127f664;
                                uVar27 = CONCAT44(iVar11,iVar7);
                                if (iVar21 != 0) {
                                  puVar1 = (undefined1 *)((int)puVar25 + -0x40);
                                  puVar20 = (undefined *)0x0;
                                  while( true ) {
                                    func_0x00e97d5c(puVar1,0x14,iVar21);
                                    iVar11 = (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))
                                                       (*(undefined4 *)((int)puVar25 + -0x40));
                                    puVar18 = puVar4;
                                    if (iVar11 <= (int)puVar20) break;
                                    func_0x00e97d5c(puVar1,0x1f,iVar21);
                                    iVar11 = (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))
                                                       (*(undefined4 *)((int)puVar25 + -0x40),
                                                        puVar20);
                                    uVar27 = CONCAT44(puVar1,iVar7);
                                    if (iVar11 == 0) goto LAB_00247f9a;
                                    unaff_r10 = (undefined *)Armor::get_Name(iVar11,0);
                                    if (((*(byte *)(**(int **)((int)puVar25 + -0x54) + 0xad) & 1) !=
                                         0) && (*(int *)(**(int **)((int)puVar25 + -0x54) + 0x60) ==
                                                0)) {
                                      func_0x00e97f1c();
                                    }
                                    uVar6 = *(undefined4 *)puVar4;
                                    *(undefined4 *)((int)puVar25 + -0x70) = 0;
                                    iVar7 = System.String::Concat(0,iVar7,unaff_r10,uVar6);
                                    puVar20 = puVar20 + 1;
                                  }
                                  uVar27 = CONCAT44(puVar1,iVar7);
                                  if (*(int *)(*(int *)((int)puVar25 + -0x58) + 0x10) != 0) {
                                    iVar11 = UserState::GetWeaponListForUnLock
                                                       (*(int *)(*(int *)((int)puVar25 + -0x58) +
                                                                0x10),0);
                                    uVar27 = CONCAT44(iVar11,iVar7);
                                    if (iVar11 != 0) {
                                      unaff_r10 = (undefined *)((int)puVar25 + -0x40);
                                      puVar20 = (undefined *)0x0;
                                      while( true ) {
                                        func_0x00e97d5c(unaff_r10,0x14,iVar11);
                                        iVar9 = (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))
                                                          (*(undefined4 *)((int)puVar25 + -0x40));
                                        if (iVar9 <= (int)puVar20) break;
                                        func_0x00e97d5c(unaff_r10,0x1f,iVar11);
                                        iVar9 = (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))
                                                          (*(undefined4 *)((int)puVar25 + -0x40),
                                                           puVar20);
                                        uVar27 = CONCAT44(iVar11,iVar7);
                                        if (iVar9 == 0) goto LAB_00247f9a;
                                        iVar21 = Weapon::get_Name(iVar9,0);
                                        if (((*(byte *)(**(int **)((int)puVar25 + -0x54) + 0xad) & 1
                                             ) != 0) &&
                                           (*(int *)(**(int **)((int)puVar25 + -0x54) + 0x60) == 0))
                                        {
                                          func_0x00e97f1c();
                                        }
                                        uVar6 = *(undefined4 *)puVar4;
                                        *(undefined4 *)((int)puVar25 + -0x70) = 0;
                                        iVar7 = System.String::Concat(0,iVar7,iVar21,uVar6);
                                        puVar20 = puVar20 + 1;
                                      }
                                      uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar6);
                                      iVar11 = func_0x00e860a0(uVar6,1);
                                      uVar27 = CONCAT44(iVar11,iVar7);
                                      if (iVar11 != 0) {
                                        if (*(int *)(iVar11 + 0xc) == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)(iVar11 + 0x10) = 10;
                                        uVar27 = CONCAT44(iVar11,iVar7);
                                        if (iVar7 != 0) {
                                          uVar6 = System.String::Trim(iVar7,iVar11,0);
                                          puVar4 = PTR_DAT_0127ccd8;
                                          uVar27 = CONCAT44(PTR_DAT_0127ccd8,iVar7);
                                          *(undefined4 *)((int)puVar25 + -0x54) = uVar6;
                                          puVar18 = *(undefined **)((int)puVar25 + -0x58);
                                          puVar20 = *(undefined **)(puVar18 + 0x9c);
                                          iVar7 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar7 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar7 + 0x60) != 0)) {
                                            puVar15 = puVar20;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            puVar15 = *(undefined **)(puVar18 + 0x9c);
                                            iVar7 = *(int *)puVar4;
                                          }
                                          if (puVar15 != (undefined *)0x0) {
                                            iVar11 = *(int *)(iVar7 + 0x50);
                                            iVar21 = *(int *)(iVar11 + 0x114);
                                            piVar22 = (int *)(iVar11 + 0x118);
                                            iVar7 = *piVar22;
                                            uVar26 = *(undefined4 *)(iVar11 + 0x11c);
                                            uVar3 = *(undefined8 *)piVar22;
                                            uVar2 = *(undefined8 *)piVar22;
                                            uVar28 = *(undefined8 *)piVar22;
                                            uVar27 = *(undefined8 *)piVar22;
                                            unaff_r10 = *(undefined **)(iVar11 + 0x120);
                                            uVar6 = *(undefined4 *)(puVar15 + 100);
                                            uVar16 = *(undefined4 *)(puVar15 + 0x68);
                                            uVar17 = *(undefined4 *)(puVar15 + 0x6c);
                                            *(undefined4 *)((int)puVar25 + -0x50) =
                                                 *(undefined4 *)(puVar15 + 0x60);
                                            *(undefined4 *)((int)puVar25 + -0x4c) = uVar6;
                                            *(undefined4 *)((int)puVar25 + -0x48) = uVar16;
                                            *(undefined4 *)((int)puVar25 + -0x44) = uVar17;
                                            uVar6 = UnityEngine.Rect::get_width
                                                              ((undefined4 *)((int)puVar25 + -0x50),
                                                               0);
                                            if (puVar20 != (undefined *)0x0) {
                                              uVar16 = *(undefined4 *)PTR_DAT_0127d408;
                                              *(undefined4 *)((int)puVar25 + -0x60) = 1;
                                              *(undefined4 *)((int)puVar25 + -100) = uVar6;
                                              *(undefined **)((int)puVar25 + -0x68) = unaff_r10;
                                              *(undefined4 *)((int)puVar25 + -0x6c) = uVar26;
                                              *(int *)((int)puVar25 + -0x70) = iVar7;
                                              UIDialog::SetText(uVar6,puVar20,uVar16,
                                                                *(undefined4 *)
                                                                 ((int)puVar25 + -0x54),iVar21);
                                              iVar11 = *(int *)(puVar18 + 0x9c);
                                              uVar27 = uVar28;
                                              if (iVar11 != 0) {
                                                uVar6 = *(undefined4 *)(iVar11 + 0x60);
                                                uVar16 = *(undefined4 *)(iVar11 + 100);
                                                uVar17 = *(undefined4 *)(iVar11 + 0x68);
                                                iVar21 = *(int *)(iVar11 + 0x6c);
                                                *(int *)((int)puVar25 + -0x70) = iVar21;
                                                *(undefined4 *)((int)puVar25 + -0x6c) = 0;
                                                UIControl::set_Rect(iVar11,uVar6,uVar16,uVar17);
                                                uVar27 = uVar2;
                                                if (*(int *)(puVar18 + 0x9c) != 0) {
                                                  func_0x00e97d5c((undefined1 *)
                                                                  ((int)puVar25 + -0x40),0xe);
                                                  (*(code *)**(undefined4 **)((int)puVar25 + -0x3c))
                                                            (*(undefined4 *)((int)puVar25 + -0x40));
                                                  uVar27 = uVar3;
                                                  if (*(int *)(puVar18 + 0xa0) != 0) {
                                                    UIControl::set_Visible
                                                              (*(int *)(puVar18 + 0xa0),1,0);
                                                    goto LAB_00247f54;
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
        goto LAB_00247f9a;
      }
      goto LAB_00247c08;
    }
LAB_00247f54:
    iVar11 = AudioManager::GetInstance(0,0);
    piVar22 = (int *)PTR_DAT_0127e1d0;
    uVar27 = CONCAT44(PTR_DAT_0127e1d0,iVar7);
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar18 = (undefined *)0x0;
    if (iVar11 != 0) {
LAB_00247f84:
      AudioManager::PlaySound(iVar11,**(undefined4 **)(*piVar22 + 0x50),0);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar28 >> 0x20);
  iVar7 = (int)uVar28;
  *(undefined4 *)((int)puVar25 + -0x74) = 0x247fa3;
  *(undefined1 **)((int)puVar25 + -0x78) = (undefined1 *)((int)puVar25 + -0x20);
  *(undefined **)((int)puVar25 + -0x7c) = puVar20;
  *(int *)((int)puVar25 + -0x80) = (int)((ulonglong)uVar27 >> 0x20);
  *(undefined **)((int)puVar25 + -0x84) = puVar18;
  *(int *)((int)puVar25 + -0x88) = (int)uVar27;
  *(undefined **)((int)puVar25 + -0x8c) = unaff_r10;
  *(int *)((int)puVar25 + -0x90) = iVar21;
  puVar19 = (undefined8 *)((uint)((int)puVar25 + -0xa8) & 0xfffffff0);
  *puVar19 = unaff_d8;
  puVar19[1] = unaff_d9;
  puVar19[2] = unaff_d10;
  puVar24 = (undefined4 *)(iVar7 + 0x60);
  uVar6 = *(undefined4 *)(iVar7 + 100);
  uVar16 = *(undefined4 *)(iVar7 + 0x68);
  uVar17 = *(undefined4 *)(iVar7 + 0x6c);
  *(undefined4 *)(puVar19 + -2) = *puVar24;
  *(undefined4 *)((int)puVar19 - 0xc) = uVar6;
  *(undefined4 *)(puVar19 + -1) = uVar16;
  *(undefined4 *)((int)puVar19 - 4) = uVar17;
  puVar23 = extraout_r2_08;
  if (*(int *)(iVar7 + 0x4c) != 0) {
    FrUIText::set_AlignStyle(*(int *)(iVar7 + 0x4c),*(undefined4 *)((int)puVar25 + -0x60),0);
    iVar21 = *(int *)(iVar7 + 0x4c);
    if (iVar21 != 0) {
      uVar26 = *(undefined4 *)((int)puVar25 + -100);
      uVar6 = *(undefined4 *)((int)puVar25 + -0x68);
      uVar16 = *(undefined4 *)((int)puVar25 + -0x6c);
      uVar17 = *(undefined4 *)((int)puVar25 + -0x70);
      *(undefined4 *)(puVar19 + -8) = 0;
      *(undefined4 *)((int)puVar19 - 0x44) = uVar26;
      *(undefined4 *)(puVar19 + -10) = uVar17;
      *(undefined4 *)((int)puVar19 - 0x4c) = uVar16;
      *(undefined4 *)(puVar19 + -9) = uVar6;
      FrUIText::Set(uVar26,iVar21,iVar11,extraout_r2_08,extraout_r3);
      if (*(int *)(iVar7 + 0x4c) != 0) {
        puVar23 = (undefined8 *)0x0;
        fVar13 = (float)FrUIText::get_GetTextHeight(*(int *)(iVar7 + 0x4c),0);
        fVar14 = (float)UnityEngine.Rect::get_height(puVar19 + -2,0);
        if (fVar14 <= fVar13) {
          *(undefined1 *)(iVar7 + 0x80) = 1;
          if (*(int *)((int)puVar25 + -0x60) == 3) {
            if (*(int *)(iVar7 + 0x4c) == 0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(*(int *)(iVar7 + 0x4c),1,0);
          }
        }
        else {
          *(undefined1 *)(iVar7 + 0x80) = 0;
        }
        iVar21 = *(int *)(iVar7 + 0x4c);
        if (iVar21 != 0) {
          uVar6 = *(undefined4 *)(iVar7 + 0x60);
          uVar16 = *(undefined4 *)(iVar7 + 100);
          uVar17 = *(undefined4 *)(iVar7 + 0x68);
          *(undefined4 *)(puVar19 + -10) = *(undefined4 *)(iVar7 + 0x6c);
          *(undefined4 *)((int)puVar19 - 0x4c) = 0;
          FrUIText::set_Rect(iVar21,uVar6,uVar16,uVar17);
          if (*(char *)(iVar7 + 0x80) == '\0') {
            puVar23 = (undefined8 *)UnityEngine.Rect::get_height(puVar24,0);
            if ((*(int *)(iVar7 + 0x4c) == 0) ||
               (iVar21 = FrUIText::get_Font(*(int *)(iVar7 + 0x4c),0), iVar21 == 0))
            goto LAB_002481ea;
            iVar11 = FrFont::get_CellHeight(iVar21,0);
            if (*(int *)(iVar7 + 0x4c) == 0) goto LAB_002481ea;
            uVar6 = FrUIText::get_LineSpacing(*(int *)(iVar7 + 0x4c),0);
            uVar27 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            uVar27 = FloatVectorAdd(uVar27,CONCAT44(uVar6,uVar6),2);
            UIDialog::SetScroller(iVar7,0,puVar23,(int)uVar27);
            if (*(int *)(iVar7 + 0x4c) == 0) goto LAB_002481ea;
            UIControlVisible::ClearClip(*(int *)(iVar7 + 0x4c),0);
          }
          else {
            puVar23 = puVar19 + -2;
            iVar11 = *(int *)(iVar7 + 0x4c);
            uVar6 = UnityEngine.Rect::get_x(puVar23,0);
            uVar16 = UnityEngine.Rect::get_y(puVar24,0);
            uVar17 = UnityEngine.Rect::get_height(puVar24,0);
            uVar27 = FloatVectorAdd(CONCAT44(uVar16,uVar16),CONCAT44(uVar17,uVar17),2);
            uVar27 = FloatVectorSub(uVar27,CONCAT44(fVar13,fVar13),2,0x20);
            uVar16 = UnityEngine.Rect::get_width(puVar23,0);
            *(undefined4 *)((int)puVar19 - 0x4c) = 0;
            *(float *)(puVar19 + -10) = fVar13;
            *(undefined4 *)(puVar19 + -4) = 0;
            *(undefined4 *)((int)puVar19 - 0x1c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(puVar19 + -3) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)((int)puVar19 - 0x14) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UnityEngine.Rect::_ctor(puVar19 + -4,uVar6,(int)uVar27,uVar16);
            if (iVar11 == 0) goto LAB_002481ea;
            uVar6 = *(undefined4 *)(puVar19 + -4);
            uVar16 = *(undefined4 *)((int)puVar19 - 0x1c);
            uVar17 = *(undefined4 *)(puVar19 + -3);
            *(undefined4 *)(puVar19 + -10) = *(undefined4 *)((int)puVar19 - 0x14);
            *(undefined4 *)((int)puVar19 - 0x4c) = 0;
            FrUIText::set_Rect(iVar11,uVar6,uVar16,uVar17);
            puVar23 = (undefined8 *)UnityEngine.Rect::get_height(puVar24,0);
            if ((*(int *)(iVar7 + 0x4c) == 0) ||
               (iVar21 = FrUIText::get_Font(*(int *)(iVar7 + 0x4c),0), iVar21 == 0))
            goto LAB_002481ea;
            iVar11 = FrFont::get_CellHeight(iVar21,0);
            if (*(int *)(iVar7 + 0x4c) == 0) goto LAB_002481ea;
            uVar27 = CONCAT44(puVar23,puVar23);
            puVar23 = (undefined8 *)0x0;
            uVar6 = FrUIText::get_LineSpacing(*(int *)(iVar7 + 0x4c),0);
            uVar28 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            uVar27 = FloatVectorSub(CONCAT44(fVar13,fVar13),uVar27,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,CONCAT44(uVar6,uVar6),2);
            UIDialog::SetScroller(iVar7,0,(int)uVar27,(int)uVar28);
            iVar21 = *(int *)(iVar7 + 0x58);
            if (iVar21 == 0) goto LAB_002481ea;
            uVar6 = *(undefined4 *)(puVar19 + -2);
            uVar16 = *(undefined4 *)((int)puVar19 - 0xc);
            uVar17 = *(undefined4 *)(puVar19 + -1);
            *(undefined4 *)(puVar19 + -10) = *(undefined4 *)((int)puVar19 - 4);
            *(undefined4 *)((int)puVar19 - 0x4c) = 0;
            UIControl::set_Rect(iVar21,uVar6,uVar16,uVar17);
          }
          if (*(int *)(iVar7 + 0x4c) != 0) {
            FrUIText::get_Rect(puVar19 + -6,*(int *)(iVar7 + 0x4c),0);
            uVar6 = *(undefined4 *)((int)puVar19 - 0x2c);
            uVar16 = *(undefined4 *)(puVar19 + -5);
            uVar17 = *(undefined4 *)((int)puVar19 - 0x24);
            *(undefined4 *)(iVar7 + 0x70) = *(undefined4 *)(puVar19 + -6);
            *(undefined4 *)(iVar7 + 0x74) = uVar6;
            *(undefined4 *)(iVar7 + 0x78) = uVar16;
            *(undefined4 *)(iVar7 + 0x7c) = uVar17;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar19 - 0x54) = 0x2481ef;
  *(undefined1 **)(puVar19 + -0xb) = (undefined1 *)((int)puVar25 + -0x78);
  *(int *)((int)puVar19 - 0x5c) = iVar11;
  *(undefined8 **)(puVar19 + -0xc) = puVar23;
  *(int *)((int)puVar19 - 100) = iVar7;
  if (cRam0141edac == '\x01') {
    iVar21 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar21 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar21;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar21 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar21 = *(int *)(iVar21 + 0x50);
  *(undefined1 *)(iVar21 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar21 + 0x2b4) = extraout_r2;
  return;
}



// void NetStatisticsUIForBoss__GotoNextLevel (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243564

void NetStatisticsUIForBoss::GotoNextLevel(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r3;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar21;
  undefined8 uVar22;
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
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141eadc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    cRam0141eadc = '\x01';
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
        goto LAB_00247632;
      }
    }
    else {
      iVar5 = NetworkManager::IsConnected(iVar5,0);
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        if (iVar5 == 1) {
          ppuVar6 = &PTR_DAT_0127ea10;
          goto LAB_0024763c;
        }
LAB_00247632:
        ppuVar6 = &PTR_DAT_0127e700;
LAB_0024763c:
        UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar6,0);
        return;
      }
    }
  }
  uVar22 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar22 >> 0x20);
  iVar5 = (int)uVar22;
  if (cRam0141eae0 == '\0') {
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
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  NetStatisticsUIBase::HandleEvent(iVar5,iVar9,extraout_r2_00);
  if (iVar9 == *(int *)(iVar5 + 0x24)) {
    if (*(char *)(iVar5 + 0xc9) == '\x05') {
      return;
    }
    *(undefined1 *)(iVar5 + 0xc9) = 4;
    SetMonsterCashVisible(iVar5,1);
    SetPickupCashVisible(iVar5,1);
    SetBonusVisible(iVar5,1);
    SetBossCashVisible(iVar5,1);
    if (*(int *)(iVar5 + 0x10) != 0) {
      UserState::SetCash(*(int *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0xb0),0);
      if (*(int *)(iVar5 + 0x10) != 0) {
        UserState::SetExp(*(int *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0xac),0);
        if (*(int *)(iVar5 + 0x10) != 0) {
          UserState::SetMithril(*(int *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0xb4),0);
          UpdateExp(iVar5);
          uVar3 = IsUnlockEquip(iVar5);
          *(undefined1 *)(iVar5 + 0xa4) = uVar3;
          if (*(int *)(iVar5 + 0xc) != 0) {
            iVar9 = Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
            if (*(int *)(iVar5 + 0xc) != 0) {
              iVar7 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
              if (*(int *)(iVar5 + 0xc) != 0) {
                iVar16 = Player::GetPickupCash(*(int *)(iVar5 + 0xc),0);
                if (*(int *)(iVar5 + 0xc) != 0) {
                  iVar10 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
                  *(int *)(iVar5 + 0xc0) = iVar7 + iVar9 + iVar16 + iVar10;
                  iVar9 = System.Int32::ToString((int *)(iVar5 + 0xc0),0);
                  if (iVar9 != 0) {
                    uVar4 = System.String::get_Length(iVar9,0);
                    *(undefined4 *)(iVar5 + 0xc4) = uVar4;
                    iVar9 = Res2DManager::GetInstance(0,0);
                    if (iVar9 != 0) {
                      iVar16 = *(int *)(iVar9 + 0x1c);
                    }
                    if (iVar9 != 0 && iVar16 != 0) {
                      iVar9 = extraout_r2_01;
                      uVar4 = extraout_s1;
                      if (*(uint *)(iVar16 + 0xc) < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar9 = extraout_r2_02;
                        uVar4 = extraout_s1_00;
                      }
                      iVar10 = *(int *)(iVar5 + 0xc4);
                      uVar13 = *(undefined4 *)(iVar16 + 0x4c);
                      iVar7 = 4;
                      do {
                        uVar8 = iVar7 - 4;
                        if ((int)uVar8 < 9 - iVar10) {
                          iVar16 = *(int *)(iVar5 + 0x98);
                          if (iVar16 == 0) goto LAB_00247f9a;
                          if (*(uint *)(iVar16 + 0xc) <= uVar8) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar9 = extraout_r2_03;
                          }
                          iVar16 = *(int *)(iVar16 + iVar7 * 4);
                          if (iVar16 != 0) {
                            iVar9 = *(int *)(iVar16 + 0x3c);
                          }
                          if (iVar16 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_40,0x1f);
                          iVar16 = (*(code *)*puStack_3c)(uStack_40,0);
                          iVar9 = 0;
                          if (iVar16 != 0) {
                            iVar9 = *(int *)(iVar16 + 0x3c);
                          }
                          if (iVar16 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          UIImage::SetTexture(iVar9,uVar13,1,0);
                          iVar9 = extraout_r2_04;
                          uVar4 = extraout_s1_01;
                        }
                        else {
                          uVar22 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(iVar5 + 0xc4)),0,0,0,
                                             0x20);
                          uVar4 = _powf(0x41200000,(int)uVar22);
                          uVar22 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
                          uVar4 = ___modsi3(*(undefined4 *)(iVar5 + 0xc0),(int)uVar22);
                          uVar4 = ___divsi3(uVar4,(int)uVar22 / 10);
                          iVar9 = *(int *)(iVar5 + 0x98);
                          if (iVar9 == 0) goto LAB_00247f9a;
                          if (*(uint *)(iVar9 + 0xc) <= uVar8) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar9 = *(int *)(iVar9 + iVar7 * 4);
                          if (iVar9 == 0) goto LAB_00247f9a;
                          UIMarquee::SetSelection(iVar9,uVar4,0);
                          iVar9 = *(int *)(iVar5 + 0x98);
                          if (iVar9 == 0) goto LAB_00247f9a;
                          if (*(uint *)(iVar9 + 0xc) <= uVar8) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar9 = *(int *)(iVar9 + iVar7 * 4);
                          if (iVar9 == 0) goto LAB_00247f9a;
                          UIMarquee::Stop(iVar9,0);
                          iVar9 = *(int *)(iVar5 + 0x98);
                          if (iVar9 == 0) goto LAB_00247f9a;
                          iVar16 = extraout_r2_05;
                          if (*(uint *)(iVar9 + 0xc) <= uVar8) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar16 = extraout_r2_06;
                          }
                          iVar9 = *(int *)(iVar9 + iVar7 * 4);
                          if (iVar9 != 0) {
                            iVar16 = *(int *)(iVar9 + 0x3c);
                          }
                          if (iVar9 == 0 || iVar16 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_40,0x1f);
                          iVar16 = (*(code *)*puStack_3c)(uStack_40,0);
                          iVar9 = 0;
                          if (iVar16 != 0) {
                            iVar9 = *(int *)(iVar16 + 0x3c);
                          }
                          if (iVar16 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          UIImage::SetTexture(iVar9,uVar13,1,10);
                          *(int *)(iVar5 + 0xc4) = *(int *)(iVar5 + 0xc4) + -1;
                          iVar9 = extraout_r2_07;
                          uVar4 = extraout_s1_02;
                        }
                        uStack_70 = 0;
                        iVar16 = iVar7 + -3;
                        iVar7 = iVar7 + 1;
                      } while (iVar16 < 9);
                      if (*(int *)(iVar5 + 0x28) != 0) {
                        UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
                        iVar5 = AudioManager::GetInstance(0,0);
                        piVar15 = (int *)PTR_DAT_0127e1d0;
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (iVar5 != 0) goto LAB_00247f84;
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
LAB_00247f9a:
    func_0x00e899f0();
  }
  else {
    if (iVar9 != *(int *)(iVar5 + 0x28)) {
      iVar7 = *(int *)(iVar5 + 0x30);
      if (iVar9 != iVar7) {
        return;
      }
      if (iVar7 != 0) {
        uVar8 = MessageBoxUI::GetEventID(iVar7,0);
        puVar1 = PTR_DAT_0127e7f0;
        iVar9 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        if (uVar8 != *(byte *)(*(int *)(iVar9 + 0x50) + 9)) {
          return;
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
          if (extraout_r2_00 != 10) {
            GotoNextLevel(iVar5);
            return;
          }
          if (*(int *)(iVar5 + 8) != 0) {
            func_0x00e97d5c(&uStack_40,7);
            (*(code *)*puStack_3c)(uStack_40);
            if (*(int *)(iVar5 + 0x10) != 0) {
              *(undefined1 *)(*(int *)(iVar5 + 0x10) + 0x8a) = 1;
              iVar5 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                iVar5 = func_0x00e97f1c();
              }
              UIConstant::GotoShopAndCustomize(iVar5,2,4);
              UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e698,0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    if (*(char *)(iVar5 + 0xc9) == '\x05') {
LAB_00247c08:
      Exit(iVar5);
    }
    else if (*(char *)(iVar5 + 0xc9) == '\x04') {
      if (*(char *)(iVar5 + 0xa4) != '\0') {
        *(undefined1 *)(iVar5 + 0xc9) = 5;
        SetMonsterCashVisible(iVar5,0);
        SetPickupCashVisible(iVar5,0);
        SetBossCashVisible(iVar5,0);
        if (*(int *)(iVar5 + 0x4c) != 0) {
          UIControl::set_Visible(*(int *)(iVar5 + 0x4c),0,0);
          SetBonusVisible(iVar5,0);
          if (*(int *)(iVar5 + 0x8c) != 0) {
            UIControl::set_Visible(*(int *)(iVar5 + 0x8c),0,0);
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
                      for (uVar8 = 0; (int)uVar8 < (int)*(uint *)(iVar9 + 0xc); uVar8 = uVar8 + 1) {
                        if (*(uint *)(iVar9 + 0xc) <= uVar8) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar7 = *(int *)(iVar9 + 0x10 + uVar8 * 4);
                        if (iVar7 == 0) goto LAB_00247f9a;
                        UIControl::set_Visible(iVar7,0,0);
                      }
                      iVar9 = *(int *)(iVar5 + 0x90);
                      if (iVar9 != 0) {
                        for (uVar8 = 0; (int)uVar8 < (int)*(uint *)(iVar9 + 0xc); uVar8 = uVar8 + 1)
                        {
                          if (*(uint *)(iVar9 + 0xc) <= uVar8) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar7 = *(int *)(iVar9 + 0x10 + uVar8 * 4);
                          if (iVar7 == 0) goto LAB_00247f9a;
                          UIControl::set_Visible(iVar7,0,0);
                        }
                        iVar9 = *(int *)(iVar5 + 0x98);
                        if (iVar9 != 0) {
                          for (uVar8 = 0; (int)uVar8 < (int)*(uint *)(iVar9 + 0xc);
                              uVar8 = uVar8 + 1) {
                            if (*(uint *)(iVar9 + 0xc) <= uVar8) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar7 = *(int *)(iVar9 + 0x10 + uVar8 * 4);
                            if (iVar7 == 0) goto LAB_00247f9a;
                            UIControl::set_Visible(iVar7,0,0);
                          }
                          iVar9 = *(int *)(iVar5 + 0x94);
                          if (iVar9 != 0) {
                            for (uVar8 = 0; (int)uVar8 < (int)*(uint *)(iVar9 + 0xc);
                                uVar8 = uVar8 + 1) {
                              if (*(uint *)(iVar9 + 0xc) <= uVar8) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar7 = *(int *)(iVar9 + 0x10 + uVar8 * 4);
                              if (iVar7 == 0) goto LAB_00247f9a;
                              UIControl::set_Visible(iVar7,0,0);
                            }
                            iVar9 = *(int *)(iVar5 + 0x5c);
                            if (iVar9 != 0) {
                              for (uVar8 = 0; puVar1 = PTR_DAT_0127c380,
                                  (int)uVar8 < (int)*(uint *)(iVar9 + 0xc); uVar8 = uVar8 + 1) {
                                if (*(uint *)(iVar9 + 0xc) <= uVar8) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar7 = *(int *)(iVar9 + 0x10 + uVar8 * 4);
                                if (iVar7 == 0) goto LAB_00247f9a;
                                UIControl::set_Visible(iVar7,0,0);
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              if (*(int *)(iVar5 + 0x10) != 0) {
                                iVar7 = **(int **)(*(int *)puVar1 + 0x50);
                                iVar9 = UserState::GetArmorListForUnLock(*(int *)(iVar5 + 0x10),0);
                                puVar2 = PTR_DAT_0127f664;
                                if (iVar9 != 0) {
                                  iVar16 = 0;
                                  while( true ) {
                                    func_0x00e97d5c(&uStack_40,0x14,iVar9);
                                    iVar10 = (*(code *)*puStack_3c)(uStack_40);
                                    if (iVar10 <= iVar16) break;
                                    func_0x00e97d5c(&uStack_40,0x1f,iVar9);
                                    iVar10 = (*(code *)*puStack_3c)(uStack_40,iVar16);
                                    if (iVar10 == 0) goto LAB_00247f9a;
                                    uVar4 = Armor::get_Name(iVar10,0);
                                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    uStack_70 = 0;
                                    iVar7 = System.String::Concat
                                                      (0,iVar7,uVar4,*(undefined4 *)puVar2);
                                    iVar16 = iVar16 + 1;
                                  }
                                  if ((*(int *)(iVar5 + 0x10) != 0) &&
                                     (iVar9 = UserState::GetWeaponListForUnLock
                                                        (*(int *)(iVar5 + 0x10),0), iVar9 != 0)) {
                                    iVar16 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_40,0x14,iVar9);
                                      iVar10 = (*(code *)*puStack_3c)(uStack_40);
                                      if (iVar10 <= iVar16) break;
                                      func_0x00e97d5c(&uStack_40,0x1f,iVar9);
                                      iVar10 = (*(code *)*puStack_3c)(uStack_40,iVar16);
                                      if (iVar10 == 0) goto LAB_00247f9a;
                                      uVar4 = Weapon::get_Name(iVar10,0);
                                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      uStack_70 = 0;
                                      iVar7 = System.String::Concat
                                                        (0,iVar7,uVar4,*(undefined4 *)puVar2);
                                      iVar16 = iVar16 + 1;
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
                                      if (iVar7 != 0) {
                                        uVar4 = System.String::Trim(iVar7,iVar9,0);
                                        puVar1 = PTR_DAT_0127ccd8;
                                        iVar7 = *(int *)(iVar5 + 0x9c);
                                        iVar9 = *(int *)PTR_DAT_0127ccd8;
                                        if (((*(byte *)(iVar9 + 0xad) & 1) == 0) ||
                                           (*(int *)(iVar9 + 0x60) != 0)) {
                                          iVar16 = iVar7;
                                        }
                                        else {
                                          func_0x00e97f1c();
                                          iVar16 = *(int *)(iVar5 + 0x9c);
                                          iVar9 = *(int *)puVar1;
                                        }
                                        if (iVar16 != 0) {
                                          iVar9 = *(int *)(iVar9 + 0x50);
                                          uVar17 = *(undefined4 *)(iVar9 + 0x114);
                                          uVar20 = *(undefined4 *)(iVar9 + 0x118);
                                          uVar14 = *(undefined4 *)(iVar9 + 0x11c);
                                          uVar18 = *(undefined4 *)(iVar9 + 0x120);
                                          uStack_50 = *(undefined8 *)(iVar16 + 0x60);
                                          uStack_48 = *(undefined8 *)(iVar16 + 0x68);
                                          uVar13 = UnityEngine.Rect::get_width(&uStack_50,0);
                                          if (iVar7 != 0) {
                                            iStack_60 = 1;
                                            UIDialog::SetText(uVar13,iVar7,
                                                              *(undefined4 *)PTR_DAT_0127d408,uVar4,
                                                              uVar17);
                                            iVar9 = *(int *)(iVar5 + 0x9c);
                                            uStack_70 = uVar20;
                                            uStack_6c = uVar14;
                                            uStack_68 = uVar18;
                                            uStack_64 = uVar13;
                                            if (iVar9 != 0) {
                                              uStack_70 = *(undefined4 *)(iVar9 + 0x6c);
                                              uStack_6c = 0;
                                              UIControl::set_Rect(iVar9,*(undefined4 *)
                                                                         (iVar9 + 0x60),
                                                                  *(undefined4 *)(iVar9 + 100),
                                                                  *(undefined4 *)(iVar9 + 0x68));
                                              if (*(int *)(iVar5 + 0x9c) != 0) {
                                                func_0x00e97d5c(&uStack_40,0xe);
                                                (*(code *)*puStack_3c)(uStack_40);
                                                if (*(int *)(iVar5 + 0xa0) != 0) {
                                                  UIControl::set_Visible(*(int *)(iVar5 + 0xa0),1,0)
                                                  ;
                                                  goto LAB_00247f54;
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
        goto LAB_00247f9a;
      }
      goto LAB_00247c08;
    }
LAB_00247f54:
    iVar5 = AudioManager::GetInstance(0,0);
    piVar15 = (int *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar5 != 0) {
LAB_00247f84:
      AudioManager::PlaySound(iVar5,**(undefined4 **)(*piVar15 + 0x50),0);
      return;
    }
  }
  uVar22 = func_0x00e899f0();
  iVar5 = (int)uVar22;
  puVar19 = (undefined4 *)(iVar5 + 0x60);
  uStack_c0 = *puVar19;
  uStack_bc = *(undefined4 *)(iVar5 + 100);
  uStack_b8 = *(undefined4 *)(iVar5 + 0x68);
  uStack_b4 = *(undefined4 *)(iVar5 + 0x6c);
  if (*(int *)(iVar5 + 0x4c) != 0) {
    FrUIText::set_AlignStyle(*(int *)(iVar5 + 0x4c),iStack_60,0);
    if (*(int *)(iVar5 + 0x4c) != 0) {
      FrUIText::Set(uStack_64,*(int *)(iVar5 + 0x4c),(int)((ulonglong)uVar22 >> 0x20),extraout_r2_08
                    ,extraout_r3,uStack_70,uStack_6c,uStack_68,uStack_64,0);
      if (*(int *)(iVar5 + 0x4c) != 0) {
        fVar11 = (float)FrUIText::get_GetTextHeight(*(int *)(iVar5 + 0x4c),0);
        fVar12 = (float)UnityEngine.Rect::get_height(&uStack_c0,0);
        if (fVar12 <= fVar11) {
          *(undefined1 *)(iVar5 + 0x80) = 1;
          if (iStack_60 == 3) {
            if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(*(int *)(iVar5 + 0x4c),1,0);
          }
        }
        else {
          *(undefined1 *)(iVar5 + 0x80) = 0;
        }
        if (*(int *)(iVar5 + 0x4c) != 0) {
          FrUIText::set_Rect(*(int *)(iVar5 + 0x4c),*(undefined4 *)(iVar5 + 0x60),
                             *(undefined4 *)(iVar5 + 100),*(undefined4 *)(iVar5 + 0x68),
                             *(undefined4 *)(iVar5 + 0x6c),0);
          if (*(char *)(iVar5 + 0x80) == '\0') {
            uVar4 = UnityEngine.Rect::get_height(puVar19,0);
            if ((*(int *)(iVar5 + 0x4c) == 0) ||
               (iVar9 = FrUIText::get_Font(*(int *)(iVar5 + 0x4c),0), iVar9 == 0))
            goto LAB_002481ea;
            uVar13 = FrFont::get_CellHeight(iVar9,0);
            if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002481ea;
            uVar14 = FrUIText::get_LineSpacing(*(int *)(iVar5 + 0x4c),0);
            uVar22 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
            uVar22 = FloatVectorAdd(uVar22,CONCAT44(uVar14,uVar14),2);
            UIDialog::SetScroller(iVar5,0,uVar4,(int)uVar22);
            if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002481ea;
            UIControlVisible::ClearClip(*(int *)(iVar5 + 0x4c),0);
          }
          else {
            iVar9 = *(int *)(iVar5 + 0x4c);
            uVar4 = UnityEngine.Rect::get_x(&uStack_c0,0);
            uVar13 = UnityEngine.Rect::get_y(puVar19,0);
            uVar14 = UnityEngine.Rect::get_height(puVar19,0);
            uVar22 = FloatVectorAdd(CONCAT44(uVar13,uVar13),CONCAT44(uVar14,uVar14),2);
            uVar22 = FloatVectorSub(uVar22,CONCAT44(fVar11,fVar11),2,0x20);
            uVar13 = UnityEngine.Rect::get_width(&uStack_c0,0);
            uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_d0 = 0;
            UnityEngine.Rect::_ctor(&uStack_d0,uVar4,(int)uVar22,uVar13,fVar11,0);
            if (iVar9 == 0) goto LAB_002481ea;
            FrUIText::set_Rect(iVar9,uStack_d0,uStack_cc,uStack_c8,uStack_c4,0);
            uVar4 = UnityEngine.Rect::get_height(puVar19,0);
            if ((*(int *)(iVar5 + 0x4c) == 0) ||
               (iVar9 = FrUIText::get_Font(*(int *)(iVar5 + 0x4c),0), iVar9 == 0))
            goto LAB_002481ea;
            uVar13 = FrFont::get_CellHeight(iVar9,0);
            if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002481ea;
            uVar14 = FrUIText::get_LineSpacing(*(int *)(iVar5 + 0x4c),0);
            uVar21 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
            uVar22 = FloatVectorSub(CONCAT44(fVar11,fVar11),CONCAT44(uVar4,uVar4),2,0x20);
            uVar21 = FloatVectorAdd(uVar21,CONCAT44(uVar14,uVar14),2);
            UIDialog::SetScroller(iVar5,0,(int)uVar22,(int)uVar21);
            if (*(int *)(iVar5 + 0x58) == 0) goto LAB_002481ea;
            UIControl::set_Rect(*(int *)(iVar5 + 0x58),uStack_c0,uStack_bc,uStack_b8,uStack_b4,0);
          }
          if (*(int *)(iVar5 + 0x4c) != 0) {
            FrUIText::get_Rect(&uStack_e0,*(int *)(iVar5 + 0x4c),0);
            *(undefined4 *)(iVar5 + 0x70) = uStack_e0;
            *(undefined4 *)(iVar5 + 0x74) = uStack_dc;
            *(undefined4 *)(iVar5 + 0x78) = uStack_d8;
            *(undefined4 *)(iVar5 + 0x7c) = uStack_d4;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar5;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  *(undefined1 *)(iVar5 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar5 + 0x2b4) = extraout_r2;
  return;
}



// void NetStatisticsUIForBoss__HandleEvent (NetStatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x243650

void NetStatisticsUIForBoss::HandleEvent(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141eae0 == '\0') {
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
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  NetStatisticsUIBase::HandleEvent(param_1,param_2,param_3);
  if (param_2 == *(int *)(param_1 + 0x24)) {
    if (*(char *)(param_1 + 0xc9) == '\x05') {
      return;
    }
    *(undefined1 *)(param_1 + 0xc9) = 4;
    SetMonsterCashVisible(param_1,1);
    SetPickupCashVisible(param_1,1);
    SetBonusVisible(param_1,1);
    SetBossCashVisible(param_1,1);
    if (*(int *)(param_1 + 0x10) != 0) {
      UserState::SetCash(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xb0),0);
      if (*(int *)(param_1 + 0x10) != 0) {
        UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xac),0);
        if (*(int *)(param_1 + 0x10) != 0) {
          UserState::SetMithril(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xb4),0);
          UpdateExp(param_1);
          uVar3 = IsUnlockEquip(param_1);
          *(undefined1 *)(param_1 + 0xa4) = uVar3;
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar5 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
            if (*(int *)(param_1 + 0xc) != 0) {
              iVar14 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
              if (*(int *)(param_1 + 0xc) != 0) {
                iVar13 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
                if (*(int *)(param_1 + 0xc) != 0) {
                  iVar7 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
                  *(int *)(param_1 + 0xc0) = iVar14 + iVar5 + iVar13 + iVar7;
                  iVar5 = System.Int32::ToString((int *)(param_1 + 0xc0),0);
                  if (iVar5 != 0) {
                    uVar4 = System.String::get_Length(iVar5,0);
                    *(undefined4 *)(param_1 + 0xc4) = uVar4;
                    iVar5 = Res2DManager::GetInstance(0,0);
                    if (iVar5 != 0) {
                      iVar13 = *(int *)(iVar5 + 0x1c);
                    }
                    if (iVar5 != 0 && iVar13 != 0) {
                      iVar5 = extraout_r2_00;
                      uVar4 = extraout_s1;
                      if (*(uint *)(iVar13 + 0xc) < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar5 = extraout_r2_01;
                        uVar4 = extraout_s1_00;
                      }
                      iVar7 = *(int *)(param_1 + 0xc4);
                      uVar10 = *(undefined4 *)(iVar13 + 0x4c);
                      iVar14 = 4;
                      do {
                        uVar6 = iVar14 - 4;
                        if ((int)uVar6 < 9 - iVar7) {
                          iVar13 = *(int *)(param_1 + 0x98);
                          if (iVar13 == 0) goto LAB_00247f9a;
                          if (*(uint *)(iVar13 + 0xc) <= uVar6) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar5 = extraout_r2_02;
                          }
                          iVar13 = *(int *)(iVar13 + iVar14 * 4);
                          if (iVar13 != 0) {
                            iVar5 = *(int *)(iVar13 + 0x3c);
                          }
                          if (iVar13 == 0 || iVar5 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_28,0x1f);
                          iVar13 = (*(code *)*puStack_24)(uStack_28,0);
                          iVar5 = 0;
                          if (iVar13 != 0) {
                            iVar5 = *(int *)(iVar13 + 0x3c);
                          }
                          if (iVar13 == 0 || iVar5 == 0) goto LAB_00247f9a;
                          UIImage::SetTexture(iVar5,uVar10,1,0);
                          iVar5 = extraout_r2_03;
                          uVar4 = extraout_s1_01;
                        }
                        else {
                          uVar20 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(param_1 + 0xc4)),0,0,0,
                                             0x20);
                          uVar4 = _powf(0x41200000,(int)uVar20);
                          uVar20 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
                          uVar4 = ___modsi3(*(undefined4 *)(param_1 + 0xc0),(int)uVar20);
                          uVar4 = ___divsi3(uVar4,(int)uVar20 / 10);
                          iVar5 = *(int *)(param_1 + 0x98);
                          if (iVar5 == 0) goto LAB_00247f9a;
                          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar5 = *(int *)(iVar5 + iVar14 * 4);
                          if (iVar5 == 0) goto LAB_00247f9a;
                          UIMarquee::SetSelection(iVar5,uVar4,0);
                          iVar5 = *(int *)(param_1 + 0x98);
                          if (iVar5 == 0) goto LAB_00247f9a;
                          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar5 = *(int *)(iVar5 + iVar14 * 4);
                          if (iVar5 == 0) goto LAB_00247f9a;
                          UIMarquee::Stop(iVar5,0);
                          iVar5 = *(int *)(param_1 + 0x98);
                          if (iVar5 == 0) goto LAB_00247f9a;
                          iVar13 = extraout_r2_04;
                          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar13 = extraout_r2_05;
                          }
                          iVar5 = *(int *)(iVar5 + iVar14 * 4);
                          if (iVar5 != 0) {
                            iVar13 = *(int *)(iVar5 + 0x3c);
                          }
                          if (iVar5 == 0 || iVar13 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_28,0x1f);
                          iVar13 = (*(code *)*puStack_24)(uStack_28,0);
                          iVar5 = 0;
                          if (iVar13 != 0) {
                            iVar5 = *(int *)(iVar13 + 0x3c);
                          }
                          if (iVar13 == 0 || iVar5 == 0) goto LAB_00247f9a;
                          UIImage::SetTexture(iVar5,uVar10,1,10);
                          *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -1;
                          iVar5 = extraout_r2_06;
                          uVar4 = extraout_s1_02;
                        }
                        uStack_58 = 0;
                        iVar13 = iVar14 + -3;
                        iVar14 = iVar14 + 1;
                      } while (iVar13 < 9);
                      if (*(int *)(param_1 + 0x28) != 0) {
                        UIControl::set_Enable(*(int *)(param_1 + 0x28),1,0);
                        iVar5 = AudioManager::GetInstance(0,0);
                        piVar12 = (int *)PTR_DAT_0127e1d0;
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (iVar5 != 0) goto LAB_00247f84;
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
LAB_00247f9a:
    func_0x00e899f0();
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x28)) {
      iVar5 = *(int *)(param_1 + 0x30);
      if (param_2 != iVar5) {
        return;
      }
      if (iVar5 != 0) {
        uVar6 = MessageBoxUI::GetEventID(iVar5,0);
        puVar1 = PTR_DAT_0127e7f0;
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (uVar6 != *(byte *)(*(int *)(iVar5 + 0x50) + 9)) {
          return;
        }
        iVar5 = AudioManager::GetInstance(0,0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar5 != 0) &&
           (AudioManager::PlaySound(iVar5,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
           *(int *)(param_1 + 0x30) != 0)) {
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*puStack_24)(uStack_28);
          if (param_3 != 10) {
            GotoNextLevel(param_1);
            return;
          }
          if (*(int *)(param_1 + 8) != 0) {
            func_0x00e97d5c(&uStack_28,7);
            (*(code *)*puStack_24)(uStack_28);
            if (*(int *)(param_1 + 0x10) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x8a) = 1;
              iVar5 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                iVar5 = func_0x00e97f1c();
              }
              UIConstant::GotoShopAndCustomize(iVar5,2,4);
              UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e698,0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    if (*(char *)(param_1 + 0xc9) == '\x05') {
LAB_00247c08:
      Exit(param_1);
    }
    else if (*(char *)(param_1 + 0xc9) == '\x04') {
      if (*(char *)(param_1 + 0xa4) != '\0') {
        *(undefined1 *)(param_1 + 0xc9) = 5;
        SetMonsterCashVisible(param_1,0);
        SetPickupCashVisible(param_1,0);
        SetBossCashVisible(param_1,0);
        if (*(int *)(param_1 + 0x4c) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0x4c),0,0);
          SetBonusVisible(param_1,0);
          if (*(int *)(param_1 + 0x8c) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 0x8c),0,0);
            if (*(int *)(param_1 + 0x44) != 0) {
              UIControl::set_Visible(*(int *)(param_1 + 0x44),0,0);
              if (*(int *)(param_1 + 0x48) != 0) {
                UIControl::set_Visible(*(int *)(param_1 + 0x48),0,0);
                if (*(int *)(param_1 + 0x50) != 0) {
                  UIControl::set_Visible(*(int *)(param_1 + 0x50),0,0);
                  if (*(int *)(param_1 + 0x58) != 0) {
                    UIControl::set_Visible(*(int *)(param_1 + 0x58),0,0);
                    iVar5 = *(int *)(param_1 + 0x60);
                    if (iVar5 != 0) {
                      for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar5 + 0xc); uVar6 = uVar6 + 1) {
                        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar14 = *(int *)(iVar5 + 0x10 + uVar6 * 4);
                        if (iVar14 == 0) goto LAB_00247f9a;
                        UIControl::set_Visible(iVar14,0,0);
                      }
                      iVar5 = *(int *)(param_1 + 0x90);
                      if (iVar5 != 0) {
                        for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar5 + 0xc); uVar6 = uVar6 + 1)
                        {
                          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          iVar14 = *(int *)(iVar5 + 0x10 + uVar6 * 4);
                          if (iVar14 == 0) goto LAB_00247f9a;
                          UIControl::set_Visible(iVar14,0,0);
                        }
                        iVar5 = *(int *)(param_1 + 0x98);
                        if (iVar5 != 0) {
                          for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar5 + 0xc);
                              uVar6 = uVar6 + 1) {
                            if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar14 = *(int *)(iVar5 + 0x10 + uVar6 * 4);
                            if (iVar14 == 0) goto LAB_00247f9a;
                            UIControl::set_Visible(iVar14,0,0);
                          }
                          iVar5 = *(int *)(param_1 + 0x94);
                          if (iVar5 != 0) {
                            for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar5 + 0xc);
                                uVar6 = uVar6 + 1) {
                              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar14 = *(int *)(iVar5 + 0x10 + uVar6 * 4);
                              if (iVar14 == 0) goto LAB_00247f9a;
                              UIControl::set_Visible(iVar14,0,0);
                            }
                            iVar5 = *(int *)(param_1 + 0x5c);
                            if (iVar5 != 0) {
                              for (uVar6 = 0; puVar1 = PTR_DAT_0127c380,
                                  (int)uVar6 < (int)*(uint *)(iVar5 + 0xc); uVar6 = uVar6 + 1) {
                                if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                iVar14 = *(int *)(iVar5 + 0x10 + uVar6 * 4);
                                if (iVar14 == 0) goto LAB_00247f9a;
                                UIControl::set_Visible(iVar14,0,0);
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              if (*(int *)(param_1 + 0x10) != 0) {
                                iVar14 = **(int **)(*(int *)puVar1 + 0x50);
                                iVar5 = UserState::GetArmorListForUnLock(*(int *)(param_1 + 0x10),0)
                                ;
                                puVar2 = PTR_DAT_0127f664;
                                if (iVar5 != 0) {
                                  iVar13 = 0;
                                  while( true ) {
                                    func_0x00e97d5c(&uStack_28,0x14,iVar5);
                                    iVar7 = (*(code *)*puStack_24)(uStack_28);
                                    if (iVar7 <= iVar13) break;
                                    func_0x00e97d5c(&uStack_28,0x1f,iVar5);
                                    iVar7 = (*(code *)*puStack_24)(uStack_28,iVar13);
                                    if (iVar7 == 0) goto LAB_00247f9a;
                                    uVar4 = Armor::get_Name(iVar7,0);
                                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    uStack_58 = 0;
                                    iVar14 = System.String::Concat
                                                       (0,iVar14,uVar4,*(undefined4 *)puVar2);
                                    iVar13 = iVar13 + 1;
                                  }
                                  if ((*(int *)(param_1 + 0x10) != 0) &&
                                     (iVar5 = UserState::GetWeaponListForUnLock
                                                        (*(int *)(param_1 + 0x10),0), iVar5 != 0)) {
                                    iVar13 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_28,0x14,iVar5);
                                      iVar7 = (*(code *)*puStack_24)(uStack_28);
                                      if (iVar7 <= iVar13) break;
                                      func_0x00e97d5c(&uStack_28,0x1f,iVar5);
                                      iVar7 = (*(code *)*puStack_24)(uStack_28,iVar13);
                                      if (iVar7 == 0) goto LAB_00247f9a;
                                      uVar4 = Weapon::get_Name(iVar7,0);
                                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      uStack_58 = 0;
                                      iVar14 = System.String::Concat
                                                         (0,iVar14,uVar4,*(undefined4 *)puVar2);
                                      iVar13 = iVar13 + 1;
                                    }
                                    uVar4 = *(undefined4 *)PTR_DAT_0127c63c;
                                    func_0x00e87108(uVar4);
                                    iVar5 = func_0x00e860a0(uVar4,1);
                                    if (iVar5 != 0) {
                                      if (*(int *)(iVar5 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined2 *)(iVar5 + 0x10) = 10;
                                      if (iVar14 != 0) {
                                        uVar4 = System.String::Trim(iVar14,iVar5,0);
                                        puVar1 = PTR_DAT_0127ccd8;
                                        iVar14 = *(int *)(param_1 + 0x9c);
                                        iVar5 = *(int *)PTR_DAT_0127ccd8;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) == 0) ||
                                           (*(int *)(iVar5 + 0x60) != 0)) {
                                          iVar13 = iVar14;
                                        }
                                        else {
                                          func_0x00e97f1c();
                                          iVar13 = *(int *)(param_1 + 0x9c);
                                          iVar5 = *(int *)puVar1;
                                        }
                                        if (iVar13 != 0) {
                                          iVar5 = *(int *)(iVar5 + 0x50);
                                          uVar15 = *(undefined4 *)(iVar5 + 0x114);
                                          uVar18 = *(undefined4 *)(iVar5 + 0x118);
                                          uVar11 = *(undefined4 *)(iVar5 + 0x11c);
                                          uVar16 = *(undefined4 *)(iVar5 + 0x120);
                                          uStack_38 = *(undefined8 *)(iVar13 + 0x60);
                                          uStack_30 = *(undefined8 *)(iVar13 + 0x68);
                                          uVar10 = UnityEngine.Rect::get_width(&uStack_38,0);
                                          if (iVar14 != 0) {
                                            iStack_48 = 1;
                                            UIDialog::SetText(uVar10,iVar14,
                                                              *(undefined4 *)PTR_DAT_0127d408,uVar4,
                                                              uVar15);
                                            iVar5 = *(int *)(param_1 + 0x9c);
                                            uStack_58 = uVar18;
                                            uStack_54 = uVar11;
                                            uStack_50 = uVar16;
                                            uStack_4c = uVar10;
                                            if (iVar5 != 0) {
                                              uStack_58 = *(undefined4 *)(iVar5 + 0x6c);
                                              uStack_54 = 0;
                                              UIControl::set_Rect(iVar5,*(undefined4 *)
                                                                         (iVar5 + 0x60),
                                                                  *(undefined4 *)(iVar5 + 100),
                                                                  *(undefined4 *)(iVar5 + 0x68));
                                              if (*(int *)(param_1 + 0x9c) != 0) {
                                                func_0x00e97d5c(&uStack_28,0xe);
                                                (*(code *)*puStack_24)(uStack_28);
                                                if (*(int *)(param_1 + 0xa0) != 0) {
                                                  UIControl::set_Visible
                                                            (*(int *)(param_1 + 0xa0),1,0);
                                                  goto LAB_00247f54;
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
        goto LAB_00247f9a;
      }
      goto LAB_00247c08;
    }
LAB_00247f54:
    iVar5 = AudioManager::GetInstance(0,0);
    piVar12 = (int *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar5 != 0) {
LAB_00247f84:
      AudioManager::PlaySound(iVar5,**(undefined4 **)(*piVar12 + 0x50),0);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar5 = (int)uVar20;
  puVar17 = (undefined4 *)(iVar5 + 0x60);
  uStack_a0 = *puVar17;
  uStack_9c = *(undefined4 *)(iVar5 + 100);
  uStack_98 = *(undefined4 *)(iVar5 + 0x68);
  uStack_94 = *(undefined4 *)(iVar5 + 0x6c);
  if (*(int *)(iVar5 + 0x4c) != 0) {
    FrUIText::set_AlignStyle(*(int *)(iVar5 + 0x4c),iStack_48,0);
    if (*(int *)(iVar5 + 0x4c) != 0) {
      FrUIText::Set(uStack_4c,*(int *)(iVar5 + 0x4c),(int)((ulonglong)uVar20 >> 0x20),extraout_r2_07
                    ,extraout_r3,uStack_58,uStack_54,uStack_50,uStack_4c,0);
      if (*(int *)(iVar5 + 0x4c) != 0) {
        fVar8 = (float)FrUIText::get_GetTextHeight(*(int *)(iVar5 + 0x4c),0);
        fVar9 = (float)UnityEngine.Rect::get_height(&uStack_a0,0);
        if (fVar9 <= fVar8) {
          *(undefined1 *)(iVar5 + 0x80) = 1;
          if (iStack_48 == 3) {
            if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(*(int *)(iVar5 + 0x4c),1,0);
          }
        }
        else {
          *(undefined1 *)(iVar5 + 0x80) = 0;
        }
        if (*(int *)(iVar5 + 0x4c) != 0) {
          FrUIText::set_Rect(*(int *)(iVar5 + 0x4c),*(undefined4 *)(iVar5 + 0x60),
                             *(undefined4 *)(iVar5 + 100),*(undefined4 *)(iVar5 + 0x68),
                             *(undefined4 *)(iVar5 + 0x6c),0);
          if (*(char *)(iVar5 + 0x80) == '\0') {
            uVar4 = UnityEngine.Rect::get_height(puVar17,0);
            if ((*(int *)(iVar5 + 0x4c) == 0) ||
               (iVar14 = FrUIText::get_Font(*(int *)(iVar5 + 0x4c),0), iVar14 == 0))
            goto LAB_002481ea;
            uVar10 = FrFont::get_CellHeight(iVar14,0);
            if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002481ea;
            uVar11 = FrUIText::get_LineSpacing(*(int *)(iVar5 + 0x4c),0);
            uVar20 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
            uVar20 = FloatVectorAdd(uVar20,CONCAT44(uVar11,uVar11),2);
            UIDialog::SetScroller(iVar5,0,uVar4,(int)uVar20);
            if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002481ea;
            UIControlVisible::ClearClip(*(int *)(iVar5 + 0x4c),0);
          }
          else {
            iVar14 = *(int *)(iVar5 + 0x4c);
            uVar4 = UnityEngine.Rect::get_x(&uStack_a0,0);
            uVar10 = UnityEngine.Rect::get_y(puVar17,0);
            uVar11 = UnityEngine.Rect::get_height(puVar17,0);
            uVar20 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(uVar11,uVar11),2);
            uVar20 = FloatVectorSub(uVar20,CONCAT44(fVar8,fVar8),2,0x20);
            uVar10 = UnityEngine.Rect::get_width(&uStack_a0,0);
            uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_b0 = 0;
            UnityEngine.Rect::_ctor(&uStack_b0,uVar4,(int)uVar20,uVar10,fVar8,0);
            if (iVar14 == 0) goto LAB_002481ea;
            FrUIText::set_Rect(iVar14,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
            uVar4 = UnityEngine.Rect::get_height(puVar17,0);
            if ((*(int *)(iVar5 + 0x4c) == 0) ||
               (iVar14 = FrUIText::get_Font(*(int *)(iVar5 + 0x4c),0), iVar14 == 0))
            goto LAB_002481ea;
            uVar10 = FrFont::get_CellHeight(iVar14,0);
            if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002481ea;
            uVar11 = FrUIText::get_LineSpacing(*(int *)(iVar5 + 0x4c),0);
            uVar19 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
            uVar20 = FloatVectorSub(CONCAT44(fVar8,fVar8),CONCAT44(uVar4,uVar4),2,0x20);
            uVar19 = FloatVectorAdd(uVar19,CONCAT44(uVar11,uVar11),2);
            UIDialog::SetScroller(iVar5,0,(int)uVar20,(int)uVar19);
            if (*(int *)(iVar5 + 0x58) == 0) goto LAB_002481ea;
            UIControl::set_Rect(*(int *)(iVar5 + 0x58),uStack_a0,uStack_9c,uStack_98,uStack_94,0);
          }
          if (*(int *)(iVar5 + 0x4c) != 0) {
            FrUIText::get_Rect(&uStack_c0,*(int *)(iVar5 + 0x4c),0);
            *(undefined4 *)(iVar5 + 0x70) = uStack_c0;
            *(undefined4 *)(iVar5 + 0x74) = uStack_bc;
            *(undefined4 *)(iVar5 + 0x78) = uStack_b8;
            *(undefined4 *)(iVar5 + 0x7c) = uStack_b4;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar5;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  *(undefined1 *)(iVar5 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar5 + 0x2b4) = extraout_r2;
  return;
}



// int32_t NetStatisticsUIForBoss__GetTotalCash (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x244260

int NetStatisticsUIForBoss::GetTotalCash(undefined4 param_1,int param_2)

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
  if (cRam0141eae4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
    cRam0141eae4 = '\x01';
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



