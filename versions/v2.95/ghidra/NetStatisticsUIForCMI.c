// NetStatisticsUIForCMI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetStatisticsUIForCMI___ctor (NetStatisticsUIForCMI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x244740

void NetStatisticsUIForCMI::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141eae8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x43d);
    *(undefined4 *)PTR_DAT_0127f4a4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000023d);
    *(undefined4 *)PTR_DAT_0127f44c = uVar1;
    cRam0141eae8 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4a4);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f44c);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  if (((*(byte *)(*(int *)PTR_DAT_0127f4d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127f4d0 + 0x60) == 0)) {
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



// void NetStatisticsUIForCMI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2447f8

uint NetStatisticsUIForCMI::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 uVar14;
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
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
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
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong lStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int **ppiStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141eaec == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar12;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    cRam0141eaec = '\x01';
  }
  puVar13 = PTR_DAT_0127ee74;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee74 + 0x50) = 0xf;
  func_0x00e87108(uVar12);
  iVar9 = func_0x00e860a0(uVar12,2);
  if (iVar9 != 0) {
    uVar10 = *(uint *)(iVar9 + 0xc);
    if (uVar10 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar10 = *(uint *)(iVar9 + 0xc);
    }
    *(undefined1 *)(iVar9 + 0x10) = 0x15;
    if (uVar10 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar9 + 0x11) = 0x16;
    puVar1 = PTR_DAT_0127ca38;
    *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 4) = iVar9;
    uVar12 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar12);
    iVar9 = func_0x00e860a0(uVar12,2);
    if (iVar9 != 0) {
      uVar10 = *(uint *)(iVar9 + 0xc);
      if (uVar10 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar10 = *(uint *)(iVar9 + 0xc);
      }
      *(undefined1 *)(iVar9 + 0x10) = 0x15;
      if (uVar10 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar9 + 0x11) = 0x17;
      uVar10 = *(uint *)(*(int *)puVar13 + 0x50);
      *(int *)(uVar10 + 8) = iVar9;
      return uVar10;
    }
  }
  iVar11 = func_0x00e899f0();
  iStack_14 = 0x2488ed;
  *(undefined1 *)(iVar11 + 0x2c) = 0;
  iVar4 = *(int *)(iVar11 + 8);
  iVar9 = 0;
  if (iVar4 != 0) {
    iVar9 = *(int *)(iVar4 + 0x24);
  }
  uStack_1c = 0;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar4 != 0 && iVar9 != 0) {
    UIManager::SetEnable(iVar9,1,0);
    iVar4 = *(int *)(iVar11 + 8);
    iVar9 = 0;
    if (iVar4 != 0) {
      iVar9 = *(int *)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && iVar9 != 0) {
      UIManager::SetUIHandler(iVar9,iVar11,0);
      iVar9 = *(int *)(iVar11 + 8);
      uVar10 = 0;
      if (iVar9 != 0) {
        uVar10 = *(uint *)(iVar9 + 0x28);
      }
      if (iVar9 != 0 && uVar10 != 0) {
        *(int *)(uVar10 + 0x24) = iVar11;
        return uVar10;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_20 = 0x2422f5;
  iVar5 = *(int *)(iVar4 + 8);
  iVar9 = 0;
  if (iVar5 != 0) {
    iVar9 = *(int *)(iVar5 + 0x24);
  }
  iStack_28 = iVar11;
  ppiStack_24 = &piStack_18;
  if (iVar5 != 0 && iVar9 != 0) {
    UIManager::RemoveAll(iVar9,0);
    iVar11 = *(int *)(iVar4 + 8);
    iVar9 = 0;
    if (iVar11 != 0) {
      iVar9 = *(int *)(iVar11 + 0x28);
    }
    if ((iVar11 != 0 && iVar9 != 0) && (UIManager::RemoveAll(iVar9,0), *(int *)(iVar4 + 0x34) != 0))
    {
      func_0x00e97d5c(&uStack_30,0x17);
      uVar10 = (*(code *)*puStack_2c)(uStack_30);
      return uVar10;
    }
  }
  iVar9 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar12;
    uVar12 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar12;
    uVar12 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar12;
    cRam0141eaa4 = '\x01';
  }
  uVar12 = 0;
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar10 << 0x20;
  uStack_80 = CONCAT44(uVar17,uVar16);
  iVar11 = *(int *)(iVar9 + 8);
  iVar4 = 0;
  if (iVar11 != 0) {
    iVar4 = *(int *)(iVar11 + 0x24);
  }
  if (iVar11 != 0 && iVar4 != 0) {
    UIManager::RemoveAll(iVar4,0);
    iVar11 = *(int *)(iVar9 + 8);
    iVar4 = 0;
    if (iVar11 != 0) {
      iVar4 = *(int *)(iVar11 + 0x28);
    }
    if (iVar11 != 0 && iVar4 != 0) {
      UIManager::RemoveAll(iVar4,0);
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        puVar13 = *(undefined **)(iVar4 + 0x1c);
      }
      if (iVar4 != 0 && puVar13 != (undefined *)0x0) {
        if (*(uint *)(puVar13 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(puVar13 + 0x4c);
        iVar11 = Res2DManager::GetInstance(0,0);
        iVar4 = 0;
        if (iVar11 != 0) {
          iVar4 = *(int *)(iVar11 + 0x1c);
        }
        if (iVar11 != 0 && iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar13 = PTR_DAT_0127d3a0;
          iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar4,0);
          *(int *)(iVar9 + 0x20) = iVar4;
          if (iVar4 != 0) {
            UIImage::AddObject(iVar4,iVar5,7,0,0);
            iVar4 = *(int *)(iVar9 + 0x20);
            if (iVar4 != 0) {
              UIImage::GetObjectRect(&uStack_98,iVar4,0);
              UIImage::set_Rect(iVar4,uStack_98,uStack_94,uStack_90,uStack_8c,0);
              puVar1 = PTR_DAT_0127ccd8;
              iVar11 = *(int *)(iVar9 + 0x20);
              iVar4 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
              }
              uStack_9c = 0;
              uStack_a0 = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_a0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc),0);
              if (iVar11 != 0) {
                UIImage::SetSize(iVar11,uStack_a0,uStack_9c,0);
                uVar14 = *(undefined4 *)(iVar9 + 8);
                iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(iVar4,uVar14,0);
                *(int *)(iVar9 + 0x14) = iVar4;
                if (iVar4 != 0) {
                  NavigationBarUI::Create(iVar4,0);
                  if ((*(int *)(iVar9 + 0x14) != 0) &&
                     (NavigationBarUI::SetTitle
                                (*(int *)(iVar9 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                     *(int *)(iVar9 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_78,0xe);
                    (*(code *)*puStack_74)(uStack_78);
                    if (iVar5 != 0) {
                      UnitUI::GetModulePositionRect(&lStack_b0,iVar5,0,7,2,0);
                      lStack_88 = lStack_b0;
                      uStack_80 = uStack_a8;
                      iVar4 = func_0x00e919f4(*(undefined4 *)puVar13);
                      UIImage::_ctor(iVar4,0);
                      *(int *)(iVar9 + 0x1c) = iVar4;
                      if (iVar4 != 0) {
                        UIImage::AddObject(iVar4,iVar5,7,1,0);
                        iVar4 = *(int *)(iVar9 + 0x1c);
                        if (iVar4 != 0) {
                          UIImage::GetObjectRect(&uStack_c0,iVar4,0);
                          UIImage::set_Rect(iVar4,uStack_c0,uStack_bc,uStack_b8,uStack_b4,0);
                          iVar4 = *(int *)(iVar9 + 0x1c);
                          uVar14 = UnityEngine.Rect::get_width(&lStack_88,0);
                          uVar6 = UnityEngine.Rect::get_height(&lStack_88,0);
                          uStack_c4 = 0;
                          uStack_c8 = 0;
                          UnityEngine.Vector2::_ctor(&uStack_c8,uVar14,uVar6,0);
                          if (iVar4 != 0) {
                            UIImage::SetSize(iVar4,uStack_c8,uStack_c4,0);
                            iVar4 = func_0x00e919f4(*(undefined4 *)puVar13);
                            UIImage::_ctor(iVar4,0);
                            *(int *)(iVar9 + 0x18) = iVar4;
                            puVar3 = PTR_DAT_0127f4d0;
                            iVar11 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar11 = *(int *)puVar3;
                            }
                            if (iVar4 != 0) {
                              UIImage::AddObject(iVar4,iVar5,7,
                                                 *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x14),
                                                 *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x15),0);
                              iVar4 = *(int *)(iVar9 + 0x18);
                              if (iVar4 != 0) {
                                UIImage::GetObjectRect(&uStack_d8,iVar4,0);
                                UIImage::set_Rect(iVar4,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0);
                                puVar2 = PTR_DAT_0127d890;
                                iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(iVar4,0);
                                *(int *)(iVar9 + 0x24) = iVar4;
                                if (iVar4 != 0) {
                                  UIButtonBase::AddObject
                                            (iVar4,0,iVar5,7,
                                             **(undefined4 **)(*(int *)puVar3 + 0x50),0);
                                  if (*(int *)(iVar9 + 0x24) != 0) {
                                    UIButtonBase::AddObject
                                              (*(int *)(iVar9 + 0x24),1,iVar5,7,
                                               *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4),
                                               0);
                                    iVar4 = *(int *)(iVar9 + 0x24);
                                    if (iVar4 != 0) {
                                      UIButtonBase::GetObjectRect(&uStack_e8,iVar4,0,0);
                                      UIClickButton::set_Rect
                                                (iVar4,uStack_e8,uStack_e4,uStack_e0,uStack_dc,0);
                                      iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
                                      UIClickButton::_ctor(iVar4,0);
                                      *(int *)(iVar9 + 0x28) = iVar4;
                                      if (iVar4 != 0) {
                                        UIButtonBase::AddObject
                                                  (iVar4,0,iVar5,7,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar3 + 0x50) + 8),0);
                                        if (*(int *)(iVar9 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar9 + 0x28),1,iVar5,7,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar3 + 0x50) + 0xc),0);
                                          if (*(int *)(iVar9 + 0x28) != 0) {
                                            UIButtonBase::AddObject
                                                      (*(int *)(iVar9 + 0x28),2,iVar5,7,
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar3 + 0x50) + 0x10),0);
                                            iVar4 = *(int *)(iVar9 + 0x28);
                                            if (iVar4 != 0) {
                                              UIButtonBase::GetObjectRect(&uStack_f8,iVar4,0,0);
                                              UIClickButton::set_Rect
                                                        (iVar4,uStack_f8,uStack_f4,uStack_f0,
                                                         uStack_ec,0);
                                              if (*(int *)(iVar9 + 0x28) != 0) {
                                                UIControl::set_Enable(*(int *)(iVar9 + 0x28),0,0);
                                                iVar4 = *(int *)(iVar9 + 8);
                                                iVar11 = func_0x00e919f4(*(undefined4 *)
                                                                          PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(iVar11,iVar4,0);
                                                *(int *)(iVar9 + 0x30) = iVar11;
                                                if ((iVar11 != 0) &&
                                                   (MessageBoxUI::Create(iVar11,0),
                                                   *(int *)(iVar9 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_78,0xd);
                                                  (*(code *)*puStack_74)(uStack_78);
                                                  iVar11 = UIConstant::Is16By9();
                                                  iVar5 = Res2DManager::GetInstance(0,0);
                                                  if (iVar5 != 0) {
                                                    iVar4 = *(int *)(iVar5 + 0x1c);
                                                  }
                                                  if (iVar5 != 0 && iVar4 != 0) {
                                                    uVar7 = *(uint *)(iVar4 + 0xc);
                                                    if (iVar11 == 1) {
                                                      if (uVar7 < 0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      uVar14 = *(undefined4 *)(iVar4 + 0x68);
                                                      uVar6 = UnityEngine.Screen::get_height(0,0);
                                                      iVar4 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar4 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar4 = *(int *)puVar1;
                                                      }
                                                      uVar18 = *(undefined4 *)
                                                                (*(int *)(iVar4 + 0x50) + 8);
                                                      fVar19 = *(float *)(*(int *)(iVar4 + 0x50) +
                                                                         0xc);
                                                      uVar8 = UnityEngine.Screen::get_width(0,0);
                                                      iVar11 = func_0x00e919f4(*(undefined4 *)
                                                                                puVar13);
                                                      UIImage::_ctor(iVar11,0);
                                                      *(int *)(iVar9 + 0x40) = iVar11;
                                                      uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0
                                                                         ,0x20);
                                                      uVar20 = FloatVectorMult(uVar20,CONCAT44((int)
                                                  ((ulonglong)unaff_d10 >> 0x20),uVar18),2,0x20);
                                                  uVar21 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,
                                                                     0x20);
                                                  uVar20 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar20 >>
                                                                                        0x20),
                                                                                   (float)uVar20 /
                                                                                   fVar19),uVar21,2,
                                                                          0x20);
                                                  uVar20 = FloatVectorAbsolute(uVar20,4);
                                                  uVar20 = FPToFixed(uVar20,0,0,3,0x20);
                                                  iVar4 = (int)uVar20 / 2;
                                                  uVar20 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,
                                                                     0x20);
                                                  if (iVar11 != 0) {
                                                    UIImage::AddObject(iVar11,uVar14,0,0);
                                                    iVar4 = *(int *)(iVar9 + 0x40);
                                                    UnityEngine.Color::get_black(&uStack_108,0,0);
                                                    if (iVar4 != 0) {
                                                      uVar20 = FloatVectorMult(uVar20,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar4,uStack_108,uStack_104,
                                                                    uStack_100,uStack_fc,0);
                                                  iVar4 = *(int *)(iVar9 + 0x40);
                                                  uStack_10c = 0;
                                                  uStack_110 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_110,(int)uVar20,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar1 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar4 != 0) {
                                                    UIImage::SetSize(iVar4,uStack_110,uStack_10c,0);
                                                    iVar4 = *(int *)(iVar9 + 0x40);
                                                    uVar15 = FloatVectorMult(uVar20,
                                                  0xbf000000bf000000,2,0x20);
                                                  uVar21 = FloatVectorMult(CONCAT44(extraout_s1,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_120 = uVar12;
                                                  uStack_11c = uVar10;
                                                  uStack_118 = uVar16;
                                                  uStack_114 = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_120,(int)uVar15,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar4 != 0) {
                                                    UIImage::set_Rect(iVar4,uStack_120,uStack_11c,
                                                                      uStack_118,uStack_114,0);
                                                    iVar11 = *(int *)(iVar9 + 8);
                                                    iVar4 = extraout_r2;
                                                    if (iVar11 != 0) {
                                                      iVar4 = *(int *)(iVar11 + 0x28);
                                                    }
                                                    if (iVar11 != 0 && iVar4 != 0) {
                                                      uVar6 = *(undefined4 *)(iVar9 + 0x40);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      (*(code *)*puStack_74)(uStack_78,uVar6);
                                                      iVar4 = func_0x00e919f4(*(undefined4 *)puVar13
                                                                             );
                                                      UIImage::_ctor(iVar4,0);
                                                      *(int *)(iVar9 + 0x40) = iVar4;
                                                      if (iVar4 != 0) {
                                                        UIImage::AddObject(iVar4,uVar14,0,0);
                                                        iVar4 = *(int *)(iVar9 + 0x40);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_130,0,0);
                                                        if (iVar4 != 0) {
                                                          UIImage::SetColor(iVar4,uStack_130,
                                                                            uStack_12c,uStack_128,
                                                                            uStack_124,0);
                                                          iVar4 = *(int *)(iVar9 + 0x40);
                                                          uStack_134 = 0;
                                                          uStack_138 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_138,(int)uVar20,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar1 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar4 != 0) {
                                                            UIImage::SetSize(iVar4,uStack_138,
                                                                             uStack_134,0);
                                                            iVar4 = *(int *)(iVar9 + 0x40);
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
                                                  uStack_148 = uVar12;
                                                  uStack_144 = uVar10;
                                                  uStack_140 = uVar16;
                                                  uStack_13c = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_148,(int)uVar20,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar4 != 0) {
                                                    UIImage::set_Rect(iVar4,uStack_148,uStack_144,
                                                                      uStack_140,uStack_13c,0);
                                                    iVar11 = *(int *)(iVar9 + 8);
                                                    iVar4 = extraout_r2_00;
                                                    if (iVar11 != 0) {
                                                      iVar4 = *(int *)(iVar11 + 0x28);
                                                    }
                                                    if (iVar11 != 0 && iVar4 != 0) {
                                                      uVar12 = *(undefined4 *)(iVar9 + 0x40);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      uVar10 = (*(code *)*puStack_74)
                                                                         (uStack_78,uVar12);
                                                      return uVar10;
                                                    }
                                                  }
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
                                                    if (uVar7 < 0x1b) {
                                                      func_0x00e89b48();
                                                      uVar7 = func_0x00e89944();
                                                    }
                                                    iVar4 = *(int *)(iVar4 + 0x78);
                                                    if (iVar4 == 0) {
                                                      return uVar7;
                                                    }
                                                    iVar11 = func_0x00e919f4(*(undefined4 *)puVar13)
                                                    ;
                                                    UIImage::_ctor(iVar11,0);
                                                    *(int *)(iVar9 + 0x40) = iVar11;
                                                    if (iVar11 != 0) {
                                                      UIImage::AddObject(iVar11,iVar4,0,0);
                                                      iVar9 = *(int *)(iVar9 + 0x40);
                                                      if (iVar9 != 0) {
                                                        UIImage::GetObjectRect(&uStack_158,iVar9,0);
                                                        uVar10 = UIImage::set_Rect(iVar9,uStack_158,
                                                                                   uStack_154,
                                                                                   uStack_150,
                                                                                   uStack_14c,0);
                                                        return uVar10;
                                                      }
                                                    }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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
  iVar9 = UnityEngine.Screen::get_width(0,0);
  if ((iVar9 == 0x470) || (iVar9 = UnityEngine.Screen::get_width(0,0), iVar9 == 0x536)) {
    return 1;
  }
  iVar9 = UnityEngine.Screen::get_width(0,0);
  if (iVar9 == 0x780) {
    return 1;
  }
  return 0;
}



// void NetStatisticsUIForCMI__Init (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x2448ec

uint NetStatisticsUIForCMI::Init(int param_1)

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



// void NetStatisticsUIForCMI__Close (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x2448f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCMI::Close(int param_1)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined **ppuVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar16;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined *puVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint uVar21;
  int *piVar22;
  code *pcVar23;
  int *unaff_r6;
  undefined4 *puVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *unaff_r8;
  int *piVar26;
  int *unaff_r10;
  int *piVar27;
  undefined *unaff_r11;
  int *piVar28;
  int *piVar29;
  int **ppiVar30;
  bool bVar31;
  uint in_fpscr;
  uint uVar32;
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar33;
  double dVar34;
  undefined8 uVar35;
  undefined4 uStack_ae0;
  undefined4 uStack_adc;
  undefined4 uStack_ad8;
  undefined4 uStack_ad4;
  int iStack_ac8;
  undefined4 uStack_ac4;
  int iStack_ac0;
  int iStack_abc;
  int iStack_ab8;
  undefined4 uStack_ab4;
  undefined4 *puStack_ab0;
  undefined1 auStack_aa4 [4];
  undefined4 uStack_aa0;
  undefined *puStack_a8c;
  int iStack_a88;
  undefined4 *******pppppppuStack_a84;
  int iStack_a80;
  undefined1 *puStack_a7c;
  undefined4 uStack_a70;
  uint uStack_a6c;
  undefined4 uStack_a68;
  int *piStack_a64;
  undefined8 uStack_a60;
  undefined8 uStack_a58;
  undefined8 uStack_a50;
  undefined8 uStack_a48;
  undefined8 uStack_a40;
  undefined4 *******pppppppuStack_a10;
  undefined4 uStack_a0c;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined4 uStack_9f8;
  undefined8 uStack_9f4;
  char *pcStack_9ec;
  undefined4 uStack_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 *puStack_9c4;
  undefined4 uStack_9c0;
  int *piStack_9bc;
  int *piStack_9b8;
  undefined4 *******pppppppuStack_9b4;
  code *pcStack_9b0;
  int *piStack_9ac;
  undefined4 *******pppppppuStack_9a8;
  undefined4 uStack_9a4;
  int *piStack_9a0;
  int *piStack_99c;
  int iStack_998;
  int *piStack_994;
  int iStack_990;
  undefined4 uStack_98c;
  int iStack_988;
  int iStack_984;
  int *piStack_980;
  int iStack_97c;
  int iStack_978;
  int iStack_974;
  undefined4 uStack_970;
  undefined4 uStack_96c;
  undefined4 uStack_968;
  undefined4 uStack_964;
  int *piStack_960;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  undefined4 uStack_954;
  undefined4 *puStack_950;
  int *piStack_94c;
  int *piStack_948;
  int *piStack_944;
  int iStack_940;
  int iStack_93c;
  uint uStack_938;
  undefined4 *******pppppppuStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 *puStack_928;
  int iStack_924;
  char *pcStack_920;
  int ******ppppppiStack_91c;
  undefined4 uStack_918;
  undefined4 *puStack_914;
  undefined4 uStack_910;
  uint uStack_90c;
  int ******ppppppiStack_908;
  undefined4 uStack_904;
  int iStack_900;
  int iStack_8fc;
  undefined4 *puStack_8f8;
  undefined4 *puStack_8f4;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 *puStack_8bc;
  undefined4 uStack_8b8;
  undefined4 *puStack_8b4;
  undefined4 uStack_8b0;
  undefined4 *puStack_8ac;
  char *pcStack_8a8;
  undefined1 auStack_8a4 [4];
  undefined4 *puStack_8a0;
  undefined *puStack_88c;
  int iStack_888;
  int ******ppppppiStack_884;
  int iStack_880;
  undefined1 *puStack_87c;
  undefined4 uStack_870;
  uint uStack_86c;
  undefined4 uStack_868;
  int *piStack_864;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  int *****pppppiStack_818;
  undefined4 uStack_814;
  int *piStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_790;
  int *piStack_78c;
  undefined4 *puStack_788;
  int iStack_784;
  undefined4 uStack_780;
  int *piStack_77c;
  int *piStack_778;
  int *piStack_774;
  int *piStack_770;
  int *piStack_76c;
  undefined4 uStack_768;
  uint uStack_764;
  undefined4 uStack_760;
  int *piStack_75c;
  undefined1 auStack_758 [16];
  undefined4 uStack_748;
  uint uStack_744;
  undefined4 uStack_740;
  int *piStack_73c;
  undefined4 uStack_738;
  uint uStack_734;
  undefined4 uStack_730;
  int *piStack_72c;
  undefined4 uStack_728;
  uint uStack_724;
  undefined4 uStack_720;
  int *piStack_71c;
  undefined4 uStack_718;
  uint uStack_714;
  undefined4 uStack_710;
  int *piStack_70c;
  undefined4 uStack_708;
  uint uStack_704;
  undefined4 uStack_700;
  int *piStack_6fc;
  undefined4 uStack_6f8;
  uint uStack_6f4;
  undefined4 uStack_6f0;
  int *piStack_6ec;
  undefined4 uStack_6e8;
  uint uStack_6e4;
  undefined4 uStack_6e0;
  int *piStack_6dc;
  undefined4 uStack_6d8;
  uint uStack_6d4;
  undefined4 uStack_6d0;
  int *piStack_6cc;
  undefined4 uStack_6c8;
  uint uStack_6c4;
  undefined4 uStack_6c0;
  int *piStack_6bc;
  undefined4 uStack_6b8;
  uint uStack_6b4;
  undefined4 uStack_6b0;
  int *piStack_6ac;
  undefined4 uStack_6a8;
  uint uStack_6a4;
  undefined4 uStack_6a0;
  int *piStack_69c;
  undefined4 uStack_698;
  uint uStack_694;
  undefined4 uStack_690;
  int *piStack_68c;
  undefined4 uStack_688;
  uint uStack_684;
  undefined4 uStack_680;
  int *piStack_67c;
  undefined4 uStack_678;
  uint uStack_674;
  undefined4 uStack_670;
  int *piStack_66c;
  undefined4 uStack_668;
  uint uStack_664;
  undefined4 uStack_660;
  int *piStack_65c;
  undefined4 uStack_658;
  uint uStack_654;
  undefined4 uStack_650;
  int *piStack_64c;
  undefined1 auStack_648 [16];
  int iStack_638;
  uint uStack_634;
  undefined4 uStack_630;
  int *piStack_62c;
  longlong lStack_628;
  undefined8 uStack_620;
  undefined4 uStack_618;
  uint uStack_614;
  undefined4 uStack_610;
  int *piStack_60c;
  undefined4 uStack_608;
  uint uStack_604;
  undefined4 uStack_600;
  int *piStack_5fc;
  undefined4 uStack_5f8;
  uint uStack_5f4;
  undefined4 uStack_5f0;
  int *piStack_5ec;
  undefined4 uStack_5e8;
  uint uStack_5e4;
  undefined4 uStack_5e0;
  int *piStack_5dc;
  undefined4 uStack_5d8;
  uint uStack_5d4;
  undefined4 uStack_5d0;
  int *piStack_5cc;
  undefined4 uStack_5c8;
  uint uStack_5c4;
  undefined4 uStack_5c0;
  int *piStack_5bc;
  undefined4 uStack_5b8;
  uint uStack_5b4;
  undefined4 uStack_5b0;
  int *piStack_5ac;
  undefined4 uStack_5a8;
  uint uStack_5a4;
  undefined4 uStack_5a0;
  int *piStack_59c;
  undefined4 uStack_598;
  uint uStack_594;
  undefined4 uStack_590;
  int *piStack_58c;
  longlong lStack_588;
  undefined8 uStack_580;
  int iStack_578;
  uint uStack_574;
  undefined4 uStack_570;
  int *piStack_56c;
  int iStack_568;
  undefined4 *puStack_564;
  int iStack_560;
  uint uStack_55c;
  int iStack_558;
  int *piStack_554;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  int *piStack_520;
  int *piStack_51c;
  int *piStack_518;
  int *piStack_514;
  int *piStack_510;
  int *piStack_50c;
  int ****ppppiStack_508;
  undefined4 uStack_504;
  int *piStack_500;
  undefined4 uStack_4fc;
  int iStack_47c;
  undefined4 *puStack_478;
  int *piStack_474;
  int *piStack_470;
  int iStack_46c;
  int *piStack_468;
  int *piStack_464;
  int *piStack_460;
  int *piStack_45c;
  int iStack_458;
  uint uStack_454;
  int iStack_450;
  int *piStack_44c;
  int aiStack_448 [4];
  undefined4 uStack_438;
  uint uStack_434;
  int iStack_430;
  int *piStack_42c;
  int iStack_428;
  uint uStack_424;
  int iStack_420;
  int *piStack_41c;
  undefined4 uStack_418;
  uint uStack_414;
  int iStack_410;
  int *piStack_40c;
  undefined4 uStack_408;
  uint uStack_404;
  int iStack_400;
  int *piStack_3fc;
  int iStack_3f8;
  uint uStack_3f4;
  int iStack_3f0;
  int *piStack_3ec;
  undefined4 uStack_3e8;
  uint uStack_3e4;
  int iStack_3e0;
  int *piStack_3dc;
  undefined4 uStack_3d8;
  uint uStack_3d4;
  int iStack_3d0;
  int *piStack_3cc;
  int iStack_3c8;
  uint uStack_3c4;
  int iStack_3c0;
  int *piStack_3bc;
  undefined4 uStack_3b8;
  uint uStack_3b4;
  int iStack_3b0;
  int *piStack_3ac;
  undefined4 uStack_3a8;
  uint uStack_3a4;
  int iStack_3a0;
  int *piStack_39c;
  int iStack_398;
  uint uStack_394;
  int iStack_390;
  int *piStack_38c;
  undefined4 uStack_388;
  uint uStack_384;
  int iStack_380;
  int *piStack_37c;
  undefined4 uStack_378;
  uint uStack_374;
  int iStack_370;
  int *piStack_36c;
  int iStack_368;
  uint uStack_364;
  int iStack_360;
  int *piStack_35c;
  int iStack_358;
  uint uStack_354;
  int iStack_350;
  int *piStack_34c;
  int iStack_348;
  uint uStack_344;
  int iStack_340;
  int *piStack_33c;
  int iStack_338;
  uint uStack_334;
  int iStack_330;
  int *piStack_32c;
  undefined1 auStack_328 [16];
  int iStack_318;
  uint uStack_314;
  int iStack_310;
  int *piStack_30c;
  longlong lStack_308;
  undefined8 uStack_300;
  undefined4 uStack_2f8;
  uint uStack_2f4;
  int iStack_2f0;
  int *piStack_2ec;
  undefined4 uStack_2e8;
  uint uStack_2e4;
  int iStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  int iStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  uint uStack_2c4;
  int iStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  uint uStack_2b4;
  int iStack_2b0;
  int *piStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  int iStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  uint uStack_294;
  int iStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  uint uStack_284;
  int iStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  int iStack_270;
  int *piStack_26c;
  longlong lStack_268;
  undefined8 uStack_260;
  int iStack_258;
  uint uStack_254;
  int iStack_250;
  int *piStack_24c;
  int iStack_248;
  undefined4 *puStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  int ***pppiStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined8 uStack_1d8;
  undefined4 *puStack_1d0;
  int *piStack_1cc;
  undefined *puStack_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  int *piStack_1bc;
  int **ppiStack_1b8;
  undefined4 uStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  int *piStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  NetStatisticsUIBase::Close();
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    if (*(int *)(param_1 + 0x68) != 0) {
      func_0x00e97d5c(&iStack_14,0x17);
      pcVar6 = (char *)(*(code *)*puStack_10)(iStack_14);
      return pcVar6;
    }
  }
  iStack_b8 = func_0x00e899f0();
  uStack_18 = 0x24892d;
  uStack_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  puStack_8c = (undefined1 *)&piStack_1b0;
  uVar21 = (uint)bRam0141eaf0;
  iStack_98 = iRam00249758 + 0x248968;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0024975c | 1) + 0x24897c;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x43e);
    *(undefined4 *)PTR_DAT_0127f36c = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000023e);
    *(undefined4 *)PTR_DAT_0127f3f4 = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000023f);
    *(undefined4 *)PTR_DAT_0127f31c = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000240);
    *(undefined4 *)PTR_DAT_0127f2cc = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar7;
    piStack_b0 = (int *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x54c);
    *(undefined4 *)PTR_DAT_0127f668 = uVar7;
    bRam0141eaf0 = 1;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = (undefined *)0xffffffff;
  uStack_d8 = 0;
  piStack_b0 = (int *)0xffffffff;
  NetStatisticsUIBase::Create(iStack_b8);
  piStack_b0 = (int *)0xffffffff;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_0024972e;
  iVar8 = *(int *)(iVar8 + 0x1c);
  puVar17 = (undefined *)0x0;
  if (iVar8 == 0) goto LAB_00249724;
  if (*(uint *)(iVar8 + 0xc) < 0x10) {
    uVar21 = 0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    func_0x00e89b48();
    piStack_b0 = (int *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(int **)(iVar8 + 0x4c);
  puVar17 = (undefined *)0xffffffff;
  piStack_b0 = (int *)0xffffffff;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_0024972e;
  if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_00249724;
  if (*(uint *)(*(int *)(iVar8 + 0x1c) + 0xc) < 0x1c) {
    piStack_b0 = (int *)0xffffffff;
    func_0x00e89b48();
    piStack_b0 = (int *)0xffffffff;
    func_0x00e89944();
  }
  puVar17 = (undefined *)0xffffffff;
  piStack_b0 = (int *)0xffffffff;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_0024972e;
  iVar8 = *(int *)(iVar8 + 0x1c);
  puVar17 = (undefined *)0x0;
  if (iVar8 == 0) {
LAB_00249724:
    piStack_b0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_0024972e:
    piStack_b0 = (int *)puVar17;
    func_0x00e899f0();
LAB_00249734:
    piStack_b0 = (int *)uVar21;
    func_0x00e899f0();
  }
  else {
    if (*(int *)(iVar8 + 0xc) == 0) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_b0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (undefined4 *)PTR_DAT_0127d3a0;
    unaff_r6 = *(int **)(iVar8 + 0x10);
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    unaff_r11 = PTR_DAT_0127cb14;
    *(uint *)(iStack_b8 + 0x54) = uVar21;
    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_b0 = (int *)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    piStack_198 = unaff_r6;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    iVar8 = GameWorld::get_State(iVar8,0);
    puVar17 = PTR_DAT_0127ee74;
    unaff_r6 = *(int **)(iStack_b8 + 0x54);
    iVar9 = *(int *)PTR_DAT_0127ee74;
    if (iVar8 != 2) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        piStack_b0 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_1a0 = (int *)unaff_r11;
      if (unaff_r6 == (int *)0x0) goto LAB_00249724;
      iVar8 = *(int *)puVar17;
      unaff_r11 = (undefined *)0x0;
      piStack_19c = (int *)puVar17;
      puVar17 = (undefined *)0xffffffff;
      piStack_b0 = (int *)0xffffffff;
      piStack_1b0 = (int *)0x0;
      UIImage::AddObject(unaff_r6,unaff_r10,0xe,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 8));
      iVar8 = *(int *)(iStack_b8 + 0x54);
      uVar21 = 0;
      if (iVar8 != 0) {
        piStack_b0 = (int *)0xffffffff;
        UIImage::GetObjectRect(&uStack_f8,iVar8,0);
        piStack_b0 = (int *)0xffffffff;
        piStack_1b0 = piStack_ec;
        uStack_1ac = 0;
        UIImage::set_Rect(iVar8,uStack_f8,uStack_f4,uStack_f0);
        ppuVar10 = &PTR_DAT_0127f668;
        goto LAB_00248d02;
      }
      goto LAB_0024972e;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_1a0 = (int *)unaff_r11;
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    iVar8 = *(int *)puVar17;
    unaff_r11 = (undefined *)0x0;
    piStack_19c = (int *)puVar17;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(unaff_r6,unaff_r10,0xe,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 4));
    iVar8 = *(int *)(iStack_b8 + 0x54);
    uVar21 = 0;
    if (iVar8 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    UIImage::GetObjectRect(&uStack_e8,iVar8,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_dc;
    uStack_1ac = 0;
    UIImage::set_Rect(iVar8,uStack_e8,uStack_e4,uStack_e0);
    ppuVar10 = &PTR_DAT_0127cef0;
LAB_00248d02:
    unaff_r11 = (undefined *)0x0;
    piStack_b0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)*ppuVar10,0);
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    unaff_r6 = (int *)0x0;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_b8 + 0x44) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x20);
    unaff_r6 = *(int **)(iStack_b8 + 0x44);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_108,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_fc;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_108,uStack_104,uStack_100);
    piStack_b0 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_b8 + 0x48) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x21);
    unaff_r6 = *(int **)(iStack_b8 + 0x48);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_118,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_10c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_118,uStack_114,uStack_110);
    piStack_b0 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_b8 + 0x4c) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x22);
    unaff_r6 = *(int **)(iStack_b8 + 0x4c);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_128,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_11c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_128,uStack_124,uStack_120);
    piStack_b0 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_b8 + 0x50) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x23);
    unaff_r6 = *(int **)(iStack_b8 + 0x50);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_138,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_12c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_138,uStack_134,uStack_130);
    piStack_b0 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_b8 + 0x58) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x2a);
    unaff_r6 = *(int **)(iStack_b8 + 0x58);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_148,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_13c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_148,uStack_144,uStack_140);
    piStack_b0 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_b8 + 0x60) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x28);
    unaff_r6 = *(int **)(iStack_b8 + 0x60);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    UIImage::GetObjectRect(&uStack_158,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_14c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_158,uStack_154,uStack_150);
    piStack_b0 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    piStack_b0 = (int *)0xffffffff;
    UINumeric::_ctor(uVar21,0);
    *(uint *)(iStack_b8 + 100) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    UINumeric::set_AlignStyle(uVar21,0,0);
    if (*(int *)(iStack_b8 + 100) == 0) goto LAB_00249724;
    piStack_b0 = (int *)0xffffffff;
    UINumeric::set_SpacingOffsetX(*(int *)(iStack_b8 + 100),0x3f800000,0);
    piVar16 = piStack_19c;
    unaff_r6 = *(int **)(iStack_b8 + 100);
    iVar8 = *piStack_19c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar8 = *piVar16;
    }
    uVar21 = **(uint **)(iVar8 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r8 = (undefined4 *)0x0;
    uVar7 = System.Convert::ToString(0,uVar21,0);
    if (unaff_r6 == (int *)0x0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UINumeric::SetNumeric(unaff_r6,piStack_198,0,uVar7);
    if (unaff_r10 == (int *)0x0) goto LAB_00249724;
    uVar21 = *(uint *)(iStack_b8 + 100);
    puVar17 = (undefined *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x29;
    uStack_1ac = 0;
    UnitUI::GetModulePositionRect(&uStack_168,unaff_r10,0,0xe);
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_15c;
    uStack_1ac = 0;
    UINumeric::set_Rect(uVar21,uStack_168,uStack_164,uStack_160);
    unaff_r10 = piStack_15c;
    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x17);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    piStack_b0 = (int *)0xffffffff;
    Sort(iStack_b8,*(undefined4 *)(iStack_b8 + 0xc));
    unaff_r10 = piStack_1a0;
    if (((*(byte *)(*piStack_1a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1a0 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_b0 = (int *)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 != 0) {
      piStack_b0 = (int *)0xffffffff;
      puVar17 = (undefined *)GameWorld::GetRemotePlayers(iVar8,0);
      if (puVar17 == (undefined *)0x0) goto LAB_00249724;
      unaff_r8 = &uStack_c0;
      uVar21 = 0;
      unaff_r6 = (int *)0xffffffff;
      while( true ) {
        piStack_b0 = (int *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,puVar17);
        piStack_b0 = (int *)0xffffffff;
        iVar8 = (*(code *)*puStack_bc)(uStack_c0);
        if (iVar8 <= (int)uVar21) break;
        piStack_b0 = (int *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,puVar17);
        piStack_b0 = (int *)0xffffffff;
        uVar7 = (*(code *)*puStack_bc)(uStack_c0,uVar21);
        piStack_b0 = (int *)0xffffffff;
        Sort(iStack_b8,uVar7);
        uVar21 = uVar21 + 1;
      }
    }
    if (*(int *)(iStack_b8 + 0x68) == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x17);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    piStack_b0 = (int *)0xffffffff;
    InitBluePlayers(iStack_b8);
    piStack_b0 = (int *)0xffffffff;
    InitRedPlayers(iStack_b8);
    if (((*(byte *)(*unaff_r10 + 0xad) & 1) != 0) && (*(int *)(*unaff_r10 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_b0 = (int *)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    iVar8 = GameWorld::get_Exit(iVar8,0);
    puVar17 = PTR_DAT_0127c1ec;
    if (iVar8 == 1) {
      puVar17 = *(undefined **)(iStack_b8 + 0x10);
      if (*(int *)(iStack_b8 + 0xc) == 0) goto LAB_00249724;
      uVar21 = 0xffffffff;
      piStack_b0 = (int *)0xffffffff;
      iVar8 = Player::get_VSStatistics(*(int *)(iStack_b8 + 0xc),0);
      if (iVar8 != 0) {
        piStack_b0 = (int *)0xffffffff;
        uVar7 = PlayerVSStatistics::get_CashReward(iVar8,0);
        if (puVar17 != (undefined *)0x0) {
          uVar21 = 0xffffffff;
          piStack_b0 = (int *)0xffffffff;
          UserState::AddCash(puVar17,uVar7,0);
          if (*(int *)(iStack_b8 + 0x28) == 0) goto LAB_00249734;
          piStack_b0 = (int *)0xffffffff;
          UIControl::set_Visible(*(int *)(iStack_b8 + 0x28),1,0);
          if (*(int *)(iStack_b8 + 0x60) != 0) {
            puVar17 = (undefined *)0xffffffff;
            piStack_b0 = (int *)0xffffffff;
            UIControl::set_Visible(*(int *)(iStack_b8 + 0x60),0,0);
            if (*(int *)(iStack_b8 + 100) == 0) goto LAB_0024972e;
            piStack_b0 = (int *)0xffffffff;
            puVar17 = (undefined *)0x0;
            UIControl::set_Visible(*(int *)(iStack_b8 + 100),0,0);
            if (*(int *)(iStack_b8 + 0x28) != 0) {
              piStack_b0 = (int *)0xffffffff;
              UIControl::set_Enable(*(int *)(iStack_b8 + 0x28),1,0);
              *(undefined1 *)(iStack_b8 + 0x78) = 0;
              goto LAB_002492e0;
            }
          }
        }
        goto LAB_00249724;
      }
      goto LAB_00249734;
    }
    *(undefined1 *)(iStack_b8 + 0x78) = 1;
    if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    System.DateTime::get_Now(&uStack_174,0,0);
    *(undefined4 *)(iStack_b8 + 0x74) = uStack_16c;
    *(undefined4 *)(iStack_b8 + 0x6c) = uStack_174;
    *(undefined4 *)(iStack_b8 + 0x70) = uStack_170;
    if (*(int *)(iStack_b8 + 0x28) == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Enable(*(int *)(iStack_b8 + 0x28),0,0);
    if (*(int *)(iStack_b8 + 0x28) == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_b8 + 0x28),0,0);
    if (*(int *)(iStack_b8 + 0x60) == 0) goto LAB_0024972e;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_b8 + 0x60),1,0);
    if (*(int *)(iStack_b8 + 100) == 0) goto LAB_00249724;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_b8 + 100),1,0);
LAB_002492e0:
    if (*(int *)(iStack_b8 + 0x24) == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_b8 + 0x24),0,0);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0024972e;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x20);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x14);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x18);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x1c);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x28);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x44);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x48);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x4c);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x50);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x54);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x58);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_b8 + 0x60);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar17);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    uVar7 = *(undefined4 *)(iStack_b8 + 100);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,uVar7);
    if (*(int *)(iStack_b8 + 0x68) == 0) goto LAB_00249734;
    piStack_b0 = (int *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_184,*(int *)(iStack_b8 + 0x68),*(undefined4 *)PTR_DAT_0127f3f4);
    uStack_d8 = uStack_184;
    uStack_d4 = uStack_180;
    uStack_d0 = uStack_17c;
    uStack_cc = uStack_178;
    piStack_1a0 = (int *)PTR_DAT_0127f2cc;
    piStack_19c = (int *)PTR_DAT_0127f31c;
    while( true ) {
      piStack_b0 = (int *)0x5;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*piStack_1a0);
      if (iVar8 != 1) break;
      piStack_b0 = (int *)0x6;
      uVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*piStack_19c);
      uVar35 = CONCAT44(*(int *)(iStack_b8 + 8),uVar7);
      if (*(int *)(iStack_b8 + 8) == 0) {
        piStack_b0 = (int *)0x1;
        uVar35 = func_0x00e899f0();
      }
      piStack_198 = (int *)uVar35;
      if (*(int *)((int)((ulonglong)uVar35 >> 0x20) + 0x24) == 0) {
        piStack_b0 = (int *)0x2;
        func_0x00e899f0();
      }
      piStack_b0 = (int *)0x3;
      func_0x00e97d5c(&uStack_c8,6);
      piStack_b0 = (int *)0x4;
      (*(code *)*puStack_c4)(uStack_c8,piStack_198);
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar21 = 1;
    unaff_r6 = (int *)0xffffffff;
    uStack_194 = uStack_d8;
    uStack_190 = uStack_d4;
    uStack_18c = uStack_d0;
    uStack_188 = uStack_cc;
    piStack_b0 = (int *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f36c);
    if (iVar8 != 0) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_b0 = (int *)0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      puVar17 = (undefined *)0x1;
      iVar9 = *(int *)(iStack_b8 + 8);
      iVar8 = extraout_r2_03;
      if (iVar9 != 0) {
        iVar8 = *(int *)(iVar9 + 0x28);
      }
      if (iVar9 != 0 && iVar8 != 0) {
        uVar21 = 0xffffffff;
        uVar7 = *(undefined4 *)(iStack_b8 + 0x30);
        piStack_b0 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_c0,6);
        piStack_b0 = (int *)0xffffffff;
        (*(code *)*puStack_bc)(uStack_c0,uVar7);
        puVar17 = *(undefined **)(iStack_b8 + 0x40);
        if (puVar17 == (undefined *)0x0) {
LAB_00249700:
          pcVar6 = (char *)__Unwind_SjLj_Unregister(auStack_b4);
          return pcVar6;
        }
        iVar9 = *(int *)(iStack_b8 + 8);
        iVar8 = extraout_r2_04;
        if (iVar9 != 0) {
          iVar8 = *(int *)(iVar9 + 0x28);
        }
        if (iVar9 != 0 && iVar8 != 0) {
          piStack_b0 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_c0,6);
          piStack_b0 = (int *)0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0,puVar17);
          goto LAB_00249700;
        }
      }
      goto LAB_00249724;
    }
  }
  piStack_b0 = unaff_r6;
  func_0x00e899f0();
  piStack_b0 = (int *)0xffffffff;
  func_0x00237844(unaff_r8);
  piStack_b0 = (int *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  piVar16 = (int *)(iVar8 << 4);
  uStack_1c4 = extraout_r3 >> 0x12;
  uStack_1b4 = 0x249757;
  uStack_1d8 = in_q4._0_8_;
  puStack_1d0 = unaff_r8;
  piStack_1cc = unaff_r10;
  puStack_1c8 = unaff_r11;
  uStack_1c0 = uVar21;
  piStack_1bc = unaff_r6;
  ppiStack_1b8 = &piStack_1c;
  if (*(int *)(iVar8 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_1e0,0x14);
    iVar9 = (*(code *)*puStack_1dc)(uStack_1e0);
    if (iVar9 == 0) {
      if (*(int *)(iVar8 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_1e0,0x16);
        (*(code *)*puStack_1dc)(uStack_1e0,piVar16);
        return (char *)0x1;
      }
    }
    else {
      uVar7 = GetTotalScore(iVar9,piVar16);
      in_q4._4_4_ = uVar7;
      in_q4._0_4_ = uVar7;
      if (*(int *)(iVar8 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_1e0,0x14);
        unaff_r6 = (int *)(*(code *)*puStack_1dc)(uStack_1e0);
        if (*(int *)(iVar8 + 0x34) != 0) {
          func_0x00e97d5c(&uStack_1e0,0x1f);
          uVar7 = (*(code *)*puStack_1dc)(uStack_1e0,0);
          uVar7 = GetTotalScore(uVar7,uVar7);
          if (*(int *)(iVar8 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar35 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar21 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar35) << 0x1f;
            uVar32 = uVar21 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar35)) << 0x1c;
            if ((byte)(uVar21 >> 0x1f) == ((byte)(uVar32 >> 0x1c) & 1)) {
              func_0x00e97d5c(&uStack_1e0,0x1d);
              (*(code *)*puStack_1dc)(uStack_1e0,0,piVar16);
              return (char *)0x1;
            }
            piVar27 = (int *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&uStack_1e0,0x1f);
            uVar7 = (*(code *)*puStack_1dc)(uStack_1e0,piVar27);
            uVar7 = GetTotalScore(uVar7,uVar7);
            uVar35 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar21 = uVar32 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar35) << 0x1e;
            in_fpscr = uVar21 | (uint)((float)uVar35 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = piVar27;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar21 >> 0x1e,0)) {
              if (*(int *)(iVar8 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_1e0,0x1d);
                pcVar23 = (code *)*puStack_1dc;
                goto LAB_002498dc;
              }
            }
            else {
              if ((int)piVar27 < 2) {
                unaff_r6 = (int *)0x0;
              }
              else {
                piVar22 = (int *)0x0;
                do {
                  if (*(int *)(iVar8 + 0x34) == 0) goto LAB_002498ee;
                  unaff_r6 = (int *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&uStack_1e0,0x1f);
                  uVar7 = (*(code *)*puStack_1dc)(uStack_1e0,unaff_r6);
                  uVar7 = GetTotalScore(uVar7,uVar7);
                  uVar35 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar35) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar35 <= in_q4._0_4_) {
                    piVar27 = unaff_r6;
                  }
                  else {
                    piVar22 = unaff_r6;
                  }
                  unaff_r10 = (int *)((int)piVar22 + (int)piVar27);
                  unaff_r6 = piVar22;
                } while (1 < (int)piVar27 - (int)piVar22);
              }
              if (*(int *)(iVar8 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_1e0,0x1d);
                unaff_r6 = (int *)((int)unaff_r6 + 1);
                pcVar23 = (code *)*puStack_1dc;
LAB_002498dc:
                (*pcVar23)(uStack_1e0,unaff_r6,piVar16);
                return (char *)0x1;
              }
            }
          }
        }
      }
    }
  }
LAB_002498ee:
  piVar27 = (int *)func_0x00e899f0();
  uStack_1e4 = 0x2498f3;
  uStack_240 = in_q4._0_8_;
  uStack_238 = in_q4._8_8_;
  piVar22 = (int *)&cRam0141eaf4;
  pppiStack_1e8 = &ppiStack_1b8;
  if (cRam0141eaf4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141eaf4 = '\x01';
  }
  iVar8 = 0;
  uVar21 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar26 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_268 = (ulonglong)uVar21 << 0x20;
  uStack_260 = CONCAT44(piVar26,iVar9);
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uStack_2b8 = 0;
  uStack_2c8 = 0;
  uStack_2d8 = 0;
  uStack_2e8 = 0;
  uStack_2f8 = 0;
  lStack_308 = (ulonglong)uVar21 << 0x20;
  uStack_300 = CONCAT44(piVar26,iVar9);
  iStack_258 = 0;
  uStack_2f4 = uVar21;
  iStack_2f0 = iVar9;
  piStack_2ec = piVar26;
  uStack_2e4 = uVar21;
  iStack_2e0 = iVar9;
  piStack_2dc = piVar26;
  uStack_2d4 = uVar21;
  iStack_2d0 = iVar9;
  piStack_2cc = piVar26;
  uStack_2c4 = uVar21;
  iStack_2c0 = iVar9;
  piStack_2bc = piVar26;
  uStack_2b4 = uVar21;
  iStack_2b0 = iVar9;
  piStack_2ac = piVar26;
  uStack_2a4 = uVar21;
  iStack_2a0 = iVar9;
  piStack_29c = piVar26;
  uStack_294 = uVar21;
  iStack_290 = iVar9;
  piStack_28c = piVar26;
  uStack_284 = uVar21;
  iStack_280 = iVar9;
  piStack_27c = piVar26;
  uStack_274 = uVar21;
  iStack_270 = iVar9;
  piStack_26c = piVar26;
  uStack_254 = uVar21;
  iStack_250 = iVar9;
  piStack_24c = piVar26;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    piVar22 = *(int **)(iVar11 + 0x1c);
  }
  piVar28 = &iStack_258;
  if (iVar11 != 0 && piVar22 != (int *)0x0) {
    piStack_468 = piVar27;
    if ((uint)piVar22[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (int *)piVar22[0x13];
    iVar11 = Res2DManager::GetInstance(0,0);
    if (iVar11 != 0) {
      piVar22 = *(int **)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && piVar22 != (int *)0x0) {
      if ((uint)piVar22[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_47c = piVar22[0x1f];
      piVar12 = (int *)GetPlayers(piStack_468,1);
      unaff_r10 = piVar12;
      piStack_464 = piVar12;
      if (piVar12 != (int *)0x0) {
        func_0x00e97d5c(&iStack_248,0x14,piVar12);
        (*(code *)*puStack_244)(iStack_248);
        if (unaff_r6 != (int *)0x0) {
          piStack_500 = (int *)0x24;
          uStack_4fc = 0;
          UnitUI::GetModulePositionRect(&iStack_318,unaff_r6,0,0xe);
          iStack_258 = iStack_318;
          uStack_254 = uStack_314;
          iStack_250 = iStack_310;
          piStack_24c = piStack_30c;
          piStack_460 = unaff_r6;
          uVar7 = UnityEngine.Rect::get_height(&iStack_258,0);
          piStack_500 = (int *)0x18;
          uStack_4fc = 0;
          UnitUI::GetModulePositionRect(auStack_328,unaff_r6,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc0000000c0000000,2);
          unaff_d10 = 0;
          piVar22 = (int *)0x0;
          lStack_268 = auStack_328._0_8_;
          uStack_260 = auStack_328._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00249d30);
          puStack_478 = (undefined4 *)PTR_DAT_0127f598;
          piStack_474 = (int *)PTR_DAT_0127ccd8;
          piVar28 = piStack_468;
          do {
            piVar27 = &iStack_248;
            unaff_r10 = (int *)0x0;
            piVar13 = (int *)func_0x00e919f4(*puStack_478);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(piVar27,0x14,piVar12);
            iVar11 = (*(code *)*puStack_244)(iStack_248);
            piVar16 = unaff_r10;
            unaff_r6 = piVar13;
            if ((int)piVar22 < iVar11) {
              iVar18 = piVar28[3];
              func_0x00e97d5c(piVar27,0x1f,piVar12);
              iVar11 = (*(code *)*puStack_244)(iStack_248,piVar22);
              piVar16 = piVar22;
              piVar12 = unaff_r10;
              if (iVar18 != iVar11) goto LAB_00249ae8;
              if (piVar13 != (int *)0x0) {
                iVar11 = piVar13[0xf];
              }
              if (piVar13 == (int *)0x0 || iVar11 == 0) break;
              piStack_500 = (int *)0x0;
              piStack_45c = piVar22;
              UIImage::AddObject(iVar11,piStack_460,0xe,0x25);
              iStack_46c = 1;
            }
            else {
LAB_00249ae8:
              if (piVar13 != (int *)0x0) {
                iVar11 = piVar13[0xf];
              }
              unaff_r10 = piVar12;
              if (piVar13 == (int *)0x0 || iVar11 == 0) break;
              piStack_500 = (int *)0x0;
              iStack_46c = 0;
              piStack_45c = piVar22;
              UIImage::AddObject(iVar11,piStack_460,0xe,0x24);
            }
            if (piVar13 == (int *)0x0) break;
            piVar27 = (int *)piVar13[0xf];
            unaff_r10 = (int *)UnityEngine.Rect::get_x(&iStack_258,0);
            uVar7 = UnityEngine.Rect::get_y(&iStack_258,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
            piVar16 = (int *)UnityEngine.Rect::get_width(&iStack_258,0);
            piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
            uStack_4fc = 0;
            iStack_338 = iVar8;
            uStack_334 = uVar21;
            iStack_330 = iVar9;
            piStack_32c = piVar26;
            UnityEngine.Rect::_ctor(&iStack_338,unaff_r10,(int)unaff_d13,piVar16);
            piVar22 = &iStack_258;
            piVar28 = (int *)0x0;
            if (piVar27 == (int *)0x0) break;
            piStack_500 = piStack_32c;
            uStack_4fc = 0;
            UIImage::set_Rect(piVar27,iStack_338,uStack_334,iStack_330);
            piVar19 = piStack_45c;
            if (piVar13[0x15] == 0) break;
            piStack_500 = (int *)0x0;
            UIImage::AddObject(piVar13[0x15],piStack_460,0xe,piStack_45c + 6);
            iVar11 = piVar13[0x15];
            unaff_r10 = (int *)UnityEngine.Rect::get_x(&lStack_268,0);
            uVar7 = UnityEngine.Rect::get_y(&iStack_258,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
            unaff_r6 = (int *)UnityEngine.Rect::get_width(&lStack_268,0);
            piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
            uStack_4fc = 0;
            iStack_348 = iVar8;
            uStack_344 = uVar21;
            iStack_340 = iVar9;
            piStack_33c = piVar26;
            UnityEngine.Rect::_ctor(&iStack_348,unaff_r10,(int)unaff_d13,unaff_r6);
            piVar22 = (int *)0x0;
            piVar27 = (int *)0x0;
            piVar16 = piVar13;
            piVar28 = piVar19;
            if (iVar11 == 0) break;
            piStack_500 = piStack_33c;
            uStack_4fc = 0;
            UIImage::set_Rect(iVar11,iStack_348,uStack_344,iStack_340);
            piVar12 = piStack_464;
            func_0x00e97d5c(&iStack_248,0x14,piStack_464);
            iVar11 = (*(code *)*puStack_244)(iStack_248);
            piVar29 = piStack_468;
            if ((int)piVar19 < iVar11) {
              piVar22 = (int *)piVar13[0x10];
              func_0x00e97d5c(&iStack_248,0x1f,piVar12);
              iVar11 = (*(code *)*puStack_244)(iStack_248,piVar19);
              piVar27 = piVar19;
              unaff_r6 = piVar13;
              unaff_r10 = piVar12;
              piVar28 = piVar29;
              if (iVar11 == 0) break;
              uVar7 = Player::GetSeatID(iVar11,0);
              unaff_r10 = (int *)0x0;
              if (piVar22 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UIImage::AddObject(piVar22,iStack_47c,1,uVar7);
              piVar27 = (int *)piVar13[0x10];
              uVar7 = UnityEngine.Rect::get_x(&lStack_268,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),unaff_d11,2);
              uVar7 = UnityEngine.Rect::get_y(&iStack_258,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
              piVar22 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              piStack_500 = piVar22;
              iStack_358 = iVar8;
              uStack_354 = uVar21;
              iStack_350 = iVar9;
              piStack_34c = piVar26;
              UnityEngine.Rect::_ctor(&iStack_358,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              piVar28 = (int *)0x0;
              piVar16 = piVar29;
              if (piVar27 == (int *)0x0) break;
              piStack_500 = piStack_34c;
              uStack_4fc = 0;
              UIImage::set_Rect(piVar27,iStack_358,uStack_354,iStack_350);
              unaff_r10 = (int *)piVar13[0x10];
              iVar11 = *piStack_474;
              if (iStack_46c == 0) {
                if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *piStack_474;
                }
                piVar27 = *(int **)(*(int *)(iVar11 + 0x50) + 600);
                if (piVar27 == (int *)0x0) break;
                piVar22 = piVar27;
                if (piVar27[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  piVar22 = *(int **)(*(int *)(*piStack_474 + 0x50) + 600);
                  if (piVar22 == (int *)0x0) break;
                }
                iVar11 = piVar27[4];
                unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar11);
                piVar12 = piVar22;
                if (piVar22[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  piVar12 = *(int **)(*(int *)(*piStack_474 + 0x50) + 600);
                }
                piVar27 = (int *)0x0;
                if (piVar12 == (int *)0x0) break;
                iVar18 = piVar22[5];
                unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),iVar18);
                if (piVar12[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar27 = (int *)0x3ecccccd;
                piStack_500 = (int *)0x3ecccccd;
                uStack_4fc = 0;
                iStack_368 = iVar8;
                uStack_364 = uVar21;
                iStack_360 = iVar9;
                piStack_35c = piVar26;
                UnityEngine.Color::_ctor(&iStack_368,iVar11,iVar18,piVar12[6]);
                if (unaff_r10 == (int *)0x0) break;
                piStack_500 = piStack_35c;
                iVar11 = iStack_368;
                uVar32 = uStack_364;
                iVar18 = iStack_360;
              }
              else {
                if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *piStack_474;
                }
                piVar22 = *(int **)(*(int *)(iVar11 + 0x50) + 600);
                if (piVar22 == (int *)0x0) break;
                if (piVar22[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r10 == (int *)0x0) break;
                piStack_500 = (int *)piVar22[7];
                iVar11 = piVar22[4];
                uVar32 = piVar22[5];
                iVar18 = piVar22[6];
              }
              uStack_4fc = 0;
              UIImage::SetColor(unaff_r10,iVar11,uVar32,iVar18);
              piVar22 = piStack_464;
              if (piVar13[0x11] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x11],1,0);
              piVar27 = (int *)piVar13[0x11];
              func_0x00e97d5c(&iStack_248,0x1f,piVar22);
              iVar11 = (*(code *)*puStack_244)(iStack_248,piStack_45c);
              if (iVar11 == 0) break;
              iVar11 = Player::get_VSStatistics(iVar11,0);
              if (iVar11 == 0) break;
              piVar22 = (int *)PlayerVSStatistics::get_CMIGiftHit(iVar11,0);
              iVar11 = *piStack_474;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                iVar11 = func_0x00e97f1c();
              }
              uVar7 = UIConstant::FormatNum(iVar11,piVar22);
              if (piVar27 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(piVar27,piStack_460,4,uVar7);
              piVar27 = piVar29;
              if (piVar29[0x11] == 0) break;
              piVar28 = (int *)piVar13[0x11];
              UIImage::get_Rect(&uStack_378,piVar29[0x11],0);
              uStack_278 = uStack_378;
              uStack_274 = uStack_374;
              iStack_270 = iStack_370;
              piStack_26c = piStack_36c;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_278,0);
              uVar7 = UnityEngine.Rect::get_y(&iStack_258,0);
              piVar16 = piVar13;
              unaff_r10 = &iStack_258;
              if (piVar29[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(&uStack_388,piVar29[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_288 = uStack_388;
              uStack_284 = uStack_384;
              iStack_280 = iStack_380;
              piStack_27c = piStack_37c;
              unaff_r6 = (int *)UnityEngine.Rect::get_width(&uStack_288,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_398 = iVar8;
              uStack_394 = uVar21;
              iStack_390 = iVar9;
              piStack_38c = piVar26;
              UnityEngine.Rect::_ctor(&iStack_398,piVar22,(int)unaff_d13,unaff_r6);
              piVar27 = (int *)0x0;
              if (piVar28 == (int *)0x0) break;
              piStack_500 = piStack_38c;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar28,iStack_398,uStack_394,iStack_390);
              piVar22 = piStack_45c;
              if (piVar13[0x12] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x12],1,0);
              piVar27 = (int *)piVar13[0x12];
              func_0x00e97d5c(&iStack_248,0x1f,piStack_464);
              iVar11 = (*(code *)*puStack_244)(iStack_248,piVar22);
              if (iVar11 == 0) break;
              iVar11 = Player::get_VSStatistics(iVar11,0);
              piVar22 = (int *)0x0;
              if (iVar11 == 0) break;
              uVar7 = PlayerVSStatistics::get_Kills(iVar11,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (piVar27 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(piVar27,piStack_460,3,uVar7);
              piVar27 = piStack_468;
              if (piStack_468[0x12] == 0) break;
              piVar28 = (int *)piVar13[0x12];
              UIImage::get_Rect(&uStack_3a8,piStack_468[0x12],0);
              uStack_298 = uStack_3a8;
              uStack_294 = uStack_3a4;
              iStack_290 = iStack_3a0;
              piStack_28c = piStack_39c;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_298,0);
              uVar7 = UnityEngine.Rect::get_y(&iStack_258,0);
              unaff_r6 = &iStack_258;
              if (piVar27[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(&uStack_3b8,piVar27[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2a8 = uStack_3b8;
              uStack_2a4 = uStack_3b4;
              iStack_2a0 = iStack_3b0;
              piStack_29c = piStack_3ac;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2a8,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_3c8 = iVar8;
              uStack_3c4 = uVar21;
              iStack_3c0 = iVar9;
              piStack_3bc = piVar26;
              UnityEngine.Rect::_ctor(&iStack_3c8,piVar22,(int)unaff_d13,unaff_r10);
              piVar27 = (int *)0x0;
              if (piVar28 == (int *)0x0) break;
              piStack_500 = piStack_3bc;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar28,iStack_3c8,uStack_3c4,iStack_3c0);
              piVar27 = piStack_464;
              if (piVar13[0x13] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x13],1,0);
              unaff_r10 = (int *)piVar13[0x13];
              func_0x00e97d5c(&iStack_248,0x1f,piVar27);
              iVar11 = (*(code *)*puStack_244)(iStack_248,piStack_45c);
              piVar22 = &iStack_248;
              if (iVar11 == 0) break;
              iVar11 = Player::get_VSStatistics(iVar11,0);
              piVar22 = (int *)0x0;
              if (iVar11 == 0) break;
              uVar7 = PlayerVSStatistics::get_Death(iVar11,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (unaff_r10 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(unaff_r10,piStack_460,4,uVar7);
              piVar27 = piStack_468;
              if (piStack_468[0x13] == 0) break;
              piVar28 = (int *)piVar13[0x13];
              UIImage::get_Rect(&uStack_3d8,piStack_468[0x13],0);
              uStack_2b8 = uStack_3d8;
              uStack_2b4 = uStack_3d4;
              iStack_2b0 = iStack_3d0;
              piStack_2ac = piStack_3cc;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_2b8,0);
              uVar7 = UnityEngine.Rect::get_y(&iStack_258,0);
              if (piVar27[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(&uStack_3e8,piVar27[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2c8 = uStack_3e8;
              uStack_2c4 = uStack_3e4;
              iStack_2c0 = iStack_3e0;
              piStack_2bc = piStack_3dc;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2c8,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_3f8 = iVar8;
              uStack_3f4 = uVar21;
              iStack_3f0 = iVar9;
              piStack_3ec = piVar26;
              UnityEngine.Rect::_ctor(&iStack_3f8,piVar22,(int)unaff_d13,unaff_r10);
              piVar27 = (int *)0x0;
              if (piVar28 == (int *)0x0) break;
              piStack_500 = piStack_3ec;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar28,iStack_3f8,uStack_3f4,iStack_3f0);
              piVar16 = piStack_464;
              piVar22 = piVar13;
              if (piVar13[0x14] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x14],1,0);
              unaff_r10 = (int *)piVar13[0x14];
              func_0x00e97d5c(&iStack_248,0x1f,piVar16);
              uVar7 = (*(code *)*puStack_244)(iStack_248,piStack_45c);
              uVar7 = GetTotalScore(uVar7,uVar7);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              piVar27 = &iStack_248;
              if (unaff_r10 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(unaff_r10,piStack_460,3,uVar7);
              piVar27 = piStack_468;
              if (piStack_468[0x14] == 0) break;
              piVar28 = (int *)piVar13[0x14];
              UIImage::get_Rect(&uStack_408,piStack_468[0x14],0);
              uStack_2d8 = uStack_408;
              uStack_2d4 = uStack_404;
              iStack_2d0 = iStack_400;
              piStack_2cc = piStack_3fc;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_2d8,0);
              uVar7 = UnityEngine.Rect::get_y(&iStack_258,0);
              piVar16 = piVar13;
              if (piVar27[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(&uStack_418,piVar27[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2e8 = uStack_418;
              uStack_2e4 = uStack_414;
              iStack_2e0 = iStack_410;
              piStack_2dc = piStack_40c;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2e8,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_428 = iVar8;
              uStack_424 = uVar21;
              iStack_420 = iVar9;
              piStack_41c = piVar26;
              UnityEngine.Rect::_ctor(&iStack_428,piVar22,(int)unaff_d13,unaff_r10);
              piVar27 = (int *)0x0;
              if (piVar28 == (int *)0x0) break;
              piStack_500 = piStack_41c;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar28,iStack_428,uStack_424,iStack_420);
              piVar22 = piStack_464;
              if (piVar13[0x16] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x16],1,0);
              piVar27 = (int *)piVar13[0x16];
              piStack_470 = piVar13;
              func_0x00e97d5c(&iStack_248,0x1f,piVar22);
              iVar11 = (*(code *)*puStack_244)(iStack_248,piStack_45c);
              piVar16 = &iStack_248;
              if (iVar11 == 0) break;
              iVar11 = Player::get_VSStatistics(iVar11,0);
              piVar22 = (int *)0x0;
              if (iVar11 == 0) break;
              uVar7 = PlayerVSStatistics::get_CashReward(iVar11,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (piVar27 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(piVar27,piStack_460,3,uVar7);
              piVar29 = piStack_468;
              piVar27 = piVar29;
              if (piStack_468[0x16] == 0) break;
              piVar16 = (int *)piStack_470[0x16];
              UIImage::get_Rect(&uStack_438,piStack_468[0x16],0);
              uStack_2f8 = uStack_438;
              uStack_2f4 = uStack_434;
              iStack_2f0 = iStack_430;
              piStack_2ec = piStack_42c;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_2f8,0);
              uVar7 = UnityEngine.Rect::get_y(&iStack_258,0);
              piVar28 = piVar29;
              if (piVar29[0x16] == 0) break;
              piVar27 = aiStack_448;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(piVar27,piVar29[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_308 = aiStack_448._0_8_;
              uStack_300 = aiStack_448._8_8_;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&lStack_308,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_458 = iVar8;
              uStack_454 = uVar21;
              iStack_450 = iVar9;
              piStack_44c = piVar26;
              UnityEngine.Rect::_ctor(&iStack_458,piVar22,(int)unaff_d13,unaff_r10);
              unaff_r6 = (int *)0x0;
              if (piVar16 == (int *)0x0) break;
              piStack_500 = piStack_44c;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar16,iStack_458,uStack_454,iStack_450);
              piVar19 = piStack_45c;
              piVar13 = piStack_470;
              piVar12 = piStack_464;
            }
            if (iStack_46c == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(piVar13,0x3ecccccd);
            }
            UIControl::set_Enable(piVar13,0,0);
            func_0x00e97d5c(&iStack_248,0xe,piVar13);
            (*(code *)*puStack_244)(iStack_248);
            pcVar6 = (char *)Add(piVar29,piVar13);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            piVar22 = (int *)((int)piVar19 + 1);
            piVar28 = piVar29;
            if (3 < (int)piVar22) {
              return pcVar6;
            }
          } while( true );
        }
      }
    }
  }
  piVar12 = (int *)func_0x00e899f0();
  uStack_504 = 0x24a347;
  pcVar6 = &cRam0141eaf8;
  piStack_77c = piVar12;
  iStack_560 = iVar8;
  uStack_55c = uVar21;
  iStack_558 = iVar9;
  piStack_554 = piVar26;
  uStack_550 = unaff_d10;
  uStack_548 = unaff_d11;
  uStack_540 = unaff_d12;
  uStack_538 = unaff_d13;
  uStack_530 = unaff_d14;
  piStack_520 = piVar16;
  piStack_51c = unaff_r10;
  piStack_518 = piVar28;
  piStack_514 = piVar22;
  piStack_510 = piVar27;
  piStack_50c = unaff_r6;
  ppppiStack_508 = &pppiStack_1e8;
  if (cRam0141eaf8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141eaf8 = '\x01';
  }
  uVar7 = 0;
  uVar21 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar27 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_588 = (ulonglong)uVar21 << 0x20;
  uStack_580 = CONCAT44(piVar27,uVar5);
  uStack_598 = 0;
  uStack_5a8 = 0;
  uStack_5b8 = 0;
  uStack_5c8 = 0;
  uStack_5d8 = 0;
  uStack_5e8 = 0;
  uStack_5f8 = 0;
  uStack_608 = 0;
  uStack_618 = 0;
  lStack_628 = (ulonglong)uVar21 << 0x20;
  uStack_620 = CONCAT44(piVar27,uVar5);
  iStack_578 = 0;
  uStack_614 = uVar21;
  uStack_610 = uVar5;
  piStack_60c = piVar27;
  uStack_604 = uVar21;
  uStack_600 = uVar5;
  piStack_5fc = piVar27;
  uStack_5f4 = uVar21;
  uStack_5f0 = uVar5;
  piStack_5ec = piVar27;
  uStack_5e4 = uVar21;
  uStack_5e0 = uVar5;
  piStack_5dc = piVar27;
  uStack_5d4 = uVar21;
  uStack_5d0 = uVar5;
  piStack_5cc = piVar27;
  uStack_5c4 = uVar21;
  uStack_5c0 = uVar5;
  piStack_5bc = piVar27;
  uStack_5b4 = uVar21;
  uStack_5b0 = uVar5;
  piStack_5ac = piVar27;
  uStack_5a4 = uVar21;
  uStack_5a0 = uVar5;
  piStack_59c = piVar27;
  uStack_594 = uVar21;
  uStack_590 = uVar5;
  piStack_58c = piVar27;
  uStack_574 = uVar21;
  uStack_570 = uVar5;
  piStack_56c = piVar27;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    pcVar6 = *(char **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && pcVar6 != (char *)0x0) {
    if (*(uint *)(pcVar6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = *(int **)(pcVar6 + 0x4c);
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      pcVar6 = *(char **)(iVar8 + 0x1c);
    }
    if (iVar8 != 0 && pcVar6 != (char *)0x0) {
      if (*(uint *)(pcVar6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_790 = *(undefined4 *)(pcVar6 + 0x7c);
      piStack_774 = (int *)GetPlayers(piVar12,0);
      piVar28 = &iStack_578;
      if (piStack_774 != (int *)0x0) {
        func_0x00e97d5c(&iStack_568,0x14);
        (*(code *)*puStack_564)(iStack_568);
        if (piVar16 != (int *)0x0) {
          unaff_r10 = (int *)0x0;
          piStack_810 = (int *)0x26;
          uStack_80c = 0;
          UnitUI::GetModulePositionRect(&iStack_638,piVar16,0,0xe);
          iStack_578 = iStack_638;
          uStack_574 = uStack_634;
          uStack_570 = uStack_630;
          piStack_56c = piStack_62c;
          piStack_770 = piVar16;
          uVar14 = UnityEngine.Rect::get_height(&iStack_578,0);
          piStack_810 = (int *)0x18;
          uStack_80c = 0;
          UnitUI::GetModulePositionRect(auStack_648,piVar16,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar14,uVar14),0xc0000000c0000000,2);
          unaff_d10 = 0;
          piVar26 = (int *)0x0;
          lStack_588 = auStack_648._0_8_;
          uStack_580 = auStack_648._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0024a55c);
          puStack_788 = (undefined4 *)PTR_DAT_0127f598;
          piStack_78c = (int *)PTR_DAT_0127ccd8;
          piVar22 = piStack_774;
          do {
            piVar28 = (int *)func_0x00e919f4(*puStack_788);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&iStack_568,0x14,piVar22);
            iVar8 = (*(code *)*puStack_564)(iStack_568);
            piVar16 = piVar26;
            if ((int)piVar26 < iVar8) {
              iVar9 = piVar12[3];
              func_0x00e97d5c(&iStack_568,0x1f,piVar22);
              iVar8 = (*(code *)*puStack_564)(iStack_568,piVar26);
              if (iVar9 != iVar8) goto LAB_0024a538;
              if ((piVar28 == (int *)0x0) || (piVar28[0xf] == 0)) break;
              piStack_810 = (int *)0x0;
              UIImage::AddObject(piVar28[0xf],piStack_770,0xe,0x27);
              iStack_784 = 1;
            }
            else {
LAB_0024a538:
              if (piVar28 != (int *)0x0) {
                iVar8 = piVar28[0xf];
              }
              if (piVar28 == (int *)0x0 || iVar8 == 0) break;
              piStack_810 = (int *)0x0;
              iStack_784 = 0;
              UIImage::AddObject(iVar8,piStack_770,0xe,0x26);
            }
            unaff_r10 = piVar26;
            if (piVar28 == (int *)0x0) break;
            iVar8 = piVar28[0xf];
            uStack_780 = UnityEngine.Rect::get_x(&iStack_578,0);
            uVar14 = UnityEngine.Rect::get_y(&iStack_578,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar14,uVar14),unaff_d10,2,0x20);
            uVar14 = UnityEngine.Rect::get_width(&iStack_578,0);
            piStack_810 = (int *)UnityEngine.Rect::get_height(&iStack_578,0);
            uStack_80c = 0;
            uStack_658 = uVar7;
            uStack_654 = uVar21;
            uStack_650 = uVar5;
            piStack_64c = piVar27;
            UnityEngine.Rect::_ctor(&uStack_658,uStack_780,(int)unaff_d13,uVar14);
            piVar16 = (int *)0x0;
            if (iVar8 == 0) break;
            piStack_810 = piStack_64c;
            uStack_80c = 0;
            UIImage::set_Rect(iVar8,uStack_658,uStack_654,uStack_650);
            if (piVar28[0x15] == 0) break;
            piStack_810 = (int *)0x0;
            UIImage::AddObject(piVar28[0x15],piStack_770,0xe,piVar26 + 6);
            iVar8 = piVar28[0x15];
            piStack_76c = piVar28;
            piVar16 = (int *)UnityEngine.Rect::get_x(&lStack_588,0);
            uVar14 = UnityEngine.Rect::get_y(&iStack_578,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar14,uVar14),unaff_d10,2,0x20);
            uVar14 = UnityEngine.Rect::get_width(&lStack_588,0);
            piStack_810 = (int *)UnityEngine.Rect::get_height(&iStack_578,0);
            uStack_80c = 0;
            uStack_668 = uVar7;
            uStack_664 = uVar21;
            uStack_660 = uVar5;
            piStack_65c = piVar27;
            UnityEngine.Rect::_ctor(&uStack_668,piVar16,(int)unaff_d13,uVar14);
            if (iVar8 == 0) break;
            piStack_810 = piStack_65c;
            uStack_80c = 0;
            UIImage::set_Rect(iVar8,uStack_668,uStack_664,uStack_660);
            piVar22 = piStack_774;
            func_0x00e97d5c(&iStack_568,0x14,piStack_774);
            iVar8 = (*(code *)*puStack_564)(iStack_568);
            piVar13 = piStack_76c;
            piVar12 = piStack_77c;
            if ((int)piVar26 < iVar8) {
              iVar9 = piStack_76c[0x10];
              func_0x00e97d5c(&iStack_568,0x1f,piVar22);
              iVar8 = (*(code *)*puStack_564)(iStack_568,piVar26);
              piVar16 = piVar26;
              piVar28 = piVar22;
              if (iVar8 == 0) break;
              uVar14 = Player::GetSeatID(iVar8,0);
              piVar28 = &iStack_568;
              if (iVar9 == 0) break;
              piStack_810 = (int *)0x0;
              UIImage::AddObject(iVar9,uStack_790,1,uVar14);
              iVar8 = piVar13[0x10];
              uVar14 = UnityEngine.Rect::get_x(&lStack_588,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar14,uVar14),unaff_d11,2);
              uVar14 = UnityEngine.Rect::get_y(&iStack_578,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar14,uVar14),unaff_d10,2,0x20);
              unaff_r10 = (int *)UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              piStack_810 = unaff_r10;
              uStack_678 = uVar7;
              uStack_674 = uVar21;
              uStack_670 = uVar5;
              piStack_66c = piVar27;
              UnityEngine.Rect::_ctor(&uStack_678,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar8 == 0) break;
              piStack_810 = piStack_66c;
              uStack_80c = 0;
              UIImage::set_Rect(iVar8,uStack_678,uStack_674,uStack_670);
              unaff_r10 = piStack_770;
              iVar9 = piVar13[0x10];
              iVar8 = *piStack_78c;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *piStack_78c;
              }
              iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 600);
              if (iVar8 == 0) break;
              if (*(uint *)(iVar8 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar9 == 0) break;
              piStack_810 = *(int **)(iVar8 + 0x2c);
              uStack_80c = 0;
              UIImage::SetColor(iVar9,*(undefined4 *)(iVar8 + 0x20),*(undefined4 *)(iVar8 + 0x24),
                                *(undefined4 *)(iVar8 + 0x28));
              if (piVar13[0x11] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x11],1,0);
              iVar9 = piVar13[0x11];
              func_0x00e97d5c(&iStack_568,0x1f,piStack_774);
              iVar8 = (*(code *)*puStack_564)(iStack_568,piVar26);
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              if (iVar8 == 0) break;
              uVar14 = PlayerVSStatistics::get_CMIGiftHit(iVar8,0);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (iVar9 == 0) break;
              piStack_810 = (int *)0x0;
              piStack_778 = piVar26;
              UINumeric::SetNumeric(iVar9,unaff_r10,4,uVar14);
              piVar22 = piStack_77c;
              if (piStack_77c[0x11] == 0) break;
              unaff_r10 = (int *)piVar13[0x11];
              UIImage::get_Rect(&uStack_688,piStack_77c[0x11],0);
              uStack_598 = uStack_688;
              uStack_594 = uStack_684;
              uStack_590 = uStack_680;
              piStack_58c = piStack_67c;
              uVar14 = UnityEngine.Rect::get_x(&uStack_598,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_578,0);
              piVar16 = &iStack_578;
              piVar28 = piVar13;
              if (piVar22[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(&uStack_698,piVar22[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5a8 = uStack_698;
              uStack_5a4 = uStack_694;
              uStack_5a0 = uStack_690;
              piStack_59c = piStack_68c;
              uVar15 = UnityEngine.Rect::get_width(&uStack_5a8,0);
              piStack_810 = (int *)UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_6a8 = uVar7;
              uStack_6a4 = uVar21;
              uStack_6a0 = uVar5;
              piStack_69c = piVar27;
              UnityEngine.Rect::_ctor(&uStack_6a8,uVar14,(int)unaff_d13,uVar15);
              if (unaff_r10 == (int *)0x0) break;
              piStack_810 = piStack_69c;
              uStack_80c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_6a8,uStack_6a4,uStack_6a0);
              unaff_r10 = (int *)0x0;
              if (piVar13[0x12] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x12],1,0);
              iVar9 = piVar13[0x12];
              func_0x00e97d5c(&iStack_568,0x1f,piStack_774);
              iVar8 = (*(code *)*puStack_564)(iStack_568,piStack_778);
              piVar12 = piStack_77c;
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              if (iVar8 == 0) break;
              uVar14 = PlayerVSStatistics::get_Kills(iVar8,0);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (iVar9 == 0) break;
              piStack_810 = (int *)0x0;
              UINumeric::SetNumeric(iVar9,piStack_770,3,uVar14);
              if (piVar12[0x12] == 0) break;
              iVar8 = piVar13[0x12];
              UIImage::get_Rect(&uStack_6b8,piVar12[0x12],0);
              uStack_5b8 = uStack_6b8;
              uStack_5b4 = uStack_6b4;
              uStack_5b0 = uStack_6b0;
              piStack_5ac = piStack_6ac;
              uVar14 = UnityEngine.Rect::get_x(&uStack_5b8,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_578,0);
              unaff_r10 = piVar12;
              piVar28 = &iStack_578;
              if (piVar12[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(&uStack_6c8,piVar12[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5c8 = uStack_6c8;
              uStack_5c4 = uStack_6c4;
              uStack_5c0 = uStack_6c0;
              piStack_5bc = piStack_6bc;
              piVar16 = (int *)UnityEngine.Rect::get_width(&uStack_5c8,0);
              piStack_810 = (int *)UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_6d8 = uVar7;
              uStack_6d4 = uVar21;
              uStack_6d0 = uVar5;
              piStack_6cc = piVar27;
              UnityEngine.Rect::_ctor(&uStack_6d8,uVar14,(int)unaff_d13,piVar16);
              if (iVar8 == 0) break;
              piStack_810 = piStack_6cc;
              uStack_80c = 0;
              UINumeric::set_Rect(iVar8,uStack_6d8,uStack_6d4,uStack_6d0);
              piVar26 = piStack_76c;
              piVar22 = piStack_774;
              piVar16 = piVar12;
              if (piStack_76c[0x13] == 0) break;
              UINumeric::set_AlignStyle(piStack_76c[0x13],1,0);
              iVar9 = piVar26[0x13];
              func_0x00e97d5c(&iStack_568,0x1f,piVar22);
              iVar8 = (*(code *)*puStack_564)(iStack_568,piStack_778);
              if ((iVar8 == 0) || (iVar8 = Player::get_VSStatistics(iVar8,0), iVar8 == 0)) break;
              uVar14 = PlayerVSStatistics::get_Death(iVar8,0);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (iVar9 == 0) break;
              piStack_810 = (int *)0x0;
              UINumeric::SetNumeric(iVar9,piStack_770,4,uVar14);
              if (piVar12[0x13] == 0) break;
              unaff_r10 = (int *)piStack_76c[0x13];
              UIImage::get_Rect(&uStack_6e8,piVar12[0x13],0);
              uStack_5d8 = uStack_6e8;
              uStack_5d4 = uStack_6e4;
              uStack_5d0 = uStack_6e0;
              piStack_5cc = piStack_6dc;
              uVar14 = UnityEngine.Rect::get_x(&uStack_5d8,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_578,0);
              piVar28 = piVar12;
              if (piVar12[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(&uStack_6f8,piVar12[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5e8 = uStack_6f8;
              uStack_5e4 = uStack_6f4;
              uStack_5e0 = uStack_6f0;
              piStack_5dc = piStack_6ec;
              piVar16 = (int *)UnityEngine.Rect::get_width(&uStack_5e8,0);
              piStack_810 = (int *)UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_708 = uVar7;
              uStack_704 = uVar21;
              uStack_700 = uVar5;
              piStack_6fc = piVar27;
              UnityEngine.Rect::_ctor(&uStack_708,uVar14,(int)unaff_d13,piVar16);
              if (unaff_r10 == (int *)0x0) break;
              piVar16 = (int *)0x0;
              piStack_810 = piStack_6fc;
              uStack_80c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_708,uStack_704,uStack_700);
              piVar22 = piStack_76c;
              if (piStack_76c[0x14] == 0) break;
              UINumeric::set_AlignStyle(piStack_76c[0x14],1,0);
              iVar8 = piVar22[0x14];
              func_0x00e97d5c(&iStack_568,0x1f,piStack_774);
              uVar14 = (*(code *)*puStack_564)(iStack_568,piStack_778);
              uVar14 = GetTotalScore(uVar14,uVar14);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (iVar8 == 0) break;
              piStack_810 = (int *)0x0;
              UINumeric::SetNumeric(iVar8,piStack_770,3,uVar14);
              if (piVar12[0x14] == 0) break;
              unaff_r10 = (int *)piStack_76c[0x14];
              UIImage::get_Rect(&uStack_718,piVar12[0x14],0);
              uStack_5f8 = uStack_718;
              uStack_5f4 = uStack_714;
              uStack_5f0 = uStack_710;
              piStack_5ec = piStack_70c;
              uVar14 = UnityEngine.Rect::get_x(&uStack_5f8,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_578,0);
              if (piVar12[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(&uStack_728,piVar12[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_608 = uStack_728;
              uStack_604 = uStack_724;
              uStack_600 = uStack_720;
              piStack_5fc = piStack_71c;
              piVar16 = (int *)UnityEngine.Rect::get_width(&uStack_608,0);
              piStack_810 = (int *)UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_738 = uVar7;
              uStack_734 = uVar21;
              uStack_730 = uVar5;
              piStack_72c = piVar27;
              UnityEngine.Rect::_ctor(&uStack_738,uVar14,(int)unaff_d13,piVar16);
              if (unaff_r10 == (int *)0x0) break;
              piStack_810 = piStack_72c;
              uStack_80c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_738,uStack_734,uStack_730);
              piVar22 = piStack_76c;
              unaff_r10 = (int *)0x0;
              piVar16 = piVar12;
              piVar28 = &iStack_568;
              if (piStack_76c[0x16] == 0) break;
              UINumeric::set_AlignStyle(piStack_76c[0x16],1,0);
              piVar28 = (int *)piVar22[0x16];
              func_0x00e97d5c(&iStack_568,0x1f,piStack_774);
              iVar8 = (*(code *)*puStack_564)(iStack_568,piStack_778);
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              if (iVar8 == 0) break;
              uVar14 = PlayerVSStatistics::get_CashReward(iVar8,0);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (piVar28 == (int *)0x0) break;
              piStack_810 = (int *)0x0;
              UINumeric::SetNumeric(piVar28,piStack_770,3,uVar14);
              if (piVar12[0x16] == 0) break;
              piVar28 = (int *)piVar22[0x16];
              UIImage::get_Rect(&uStack_748,piVar12[0x16],0);
              uStack_618 = uStack_748;
              uStack_614 = uStack_744;
              uStack_610 = uStack_740;
              piStack_60c = piStack_73c;
              uVar14 = UnityEngine.Rect::get_x(&uStack_618,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_578,0);
              unaff_r10 = piVar12;
              if (piVar12[0x16] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(auStack_758,piVar12[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_628 = auStack_758._0_8_;
              uStack_620 = auStack_758._8_8_;
              piVar16 = (int *)UnityEngine.Rect::get_width(&lStack_628,0);
              piStack_810 = (int *)UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_768 = uVar7;
              uStack_764 = uVar21;
              uStack_760 = uVar5;
              piStack_75c = piVar27;
              UnityEngine.Rect::_ctor(&uStack_768,uVar14,(int)unaff_d13,piVar16);
              if (piVar28 == (int *)0x0) break;
              piStack_810 = piStack_75c;
              uStack_80c = 0;
              UINumeric::set_Rect(piVar28,uStack_768,uStack_764,uStack_760);
              piVar26 = piStack_778;
              piVar22 = piStack_774;
            }
            piVar16 = piStack_76c;
            if (iStack_784 == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(piStack_76c,0x3ecccccd);
            }
            UIControl::set_Enable(piVar16,0,0);
            func_0x00e97d5c(&iStack_568,0xe,piVar16);
            (*(code *)*puStack_564)(iStack_568);
            pcVar6 = (char *)Add(piVar12,piVar16);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            piVar26 = (int *)((int)piVar26 + 1);
            if (3 < (int)piVar26) {
              return pcVar6;
            }
          } while( true );
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  cVar1 = cRam0141eafc;
  iStack_8fc = (int)((ulonglong)uVar35 >> 0x20);
  puVar20 = (undefined4 *)uVar35;
  uStack_814 = 0x24ace7;
  puStack_87c = (undefined1 *)&iStack_900;
  iStack_888 = iRam0024b030 + 0x24ad22;
  puStack_88c = PTR____gxx_personality_sj0_0127c070;
  iStack_880 = (uRam0024b034 | 1) + 0x24ad3a;
  ppppppiStack_884 = &pppppiStack_818;
  uStack_870 = uVar7;
  uStack_86c = uVar21;
  uStack_868 = uVar5;
  piStack_864 = piVar27;
  uStack_860 = unaff_d10;
  uStack_858 = unaff_d11;
  uStack_850 = unaff_d12;
  uStack_848 = unaff_d13;
  uStack_840 = unaff_d14;
  pppppiStack_818 = &ppppiStack_508;
  __Unwind_SjLj_Register(auStack_8a4);
  if (cVar1 == '\0') {
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar14;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar14;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar14;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar14;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar14;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar14;
    cRam0141eafc = '\x01';
  }
  puVar24 = &uStack_8d0;
  uVar14 = 0xffffffff;
  uStack_8d0 = 0;
  uStack_8cc = 0;
  uStack_8c8 = 0;
  uStack_8c4 = 0;
  puStack_8a0 = (undefined4 *)0xffffffff;
  pcStack_8a8 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_8a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pcStack_8a8,*(undefined4 *)PTR_DAT_0127df04);
  piVar22 = puVar20 + 0xd;
  if (*piVar22 == 0) {
    puStack_8a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar20 = &uStack_8e0;
    puStack_8a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar20,*piVar22,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_8d0 = uStack_8e0;
    uStack_8cc = uStack_8dc;
    uStack_8c8 = uStack_8d8;
    uStack_8c4 = uStack_8d4;
    puStack_8f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_8f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_8a0 = (undefined4 *)0xb;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_8d0,*puStack_8f4);
      if (iVar8 != 1) break;
      puStack_8a0 = (undefined4 *)0xc;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_8d0,*puStack_8f8);
      if (iStack_8fc == 0) {
        if (iVar8 == 0) {
          puStack_8a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar8 = extraout_r2_06;
        }
        puStack_8a0 = (undefined4 *)0x7;
        iStack_900 = iVar8;
        uVar32 = Player::GetSeatID(iVar8,0);
        if (3 < uVar32) {
          if (pcStack_8a8 == (char *)0x0) {
            puStack_8a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_8a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_8b8,0x16,pcStack_8a8);
          puStack_8a0 = (undefined4 *)0xa;
          (*(code *)*puStack_8b4)(uStack_8b8,iStack_900);
        }
      }
      else {
        if (iVar8 == 0) {
          puStack_8a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar8 = extraout_r2_05;
        }
        puStack_8a0 = (undefined4 *)0x2;
        iStack_900 = iVar8;
        uVar32 = Player::GetSeatID(iVar8,0);
        if (uVar32 < 4) {
          if (pcStack_8a8 == (char *)0x0) {
            puStack_8a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_8a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_8c0,0x16,pcStack_8a8);
          puStack_8a0 = (undefined4 *)0x5;
          (*(code *)*puStack_8bc)(uStack_8c0,iStack_900);
        }
      }
    }
    piVar16 = (int *)0x0;
    uVar14 = 1;
    uStack_8f0 = CONCAT44(uStack_8cc,uStack_8d0);
    auVar2._8_4_ = uStack_8c8;
    auVar2._0_8_ = uStack_8f0;
    auVar2._12_4_ = uStack_8c4;
    puVar24 = (undefined4 *)0xffffffff;
    uStack_8e8 = auVar2._8_8_;
    puStack_8a0 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar8 != 0) {
      puStack_8a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_8b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_8a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_8ac)(uStack_8b0);
      pcVar6 = pcStack_8a8;
      __Unwind_SjLj_Unregister(auStack_8a4);
      return pcVar6;
    }
  }
  puStack_8a0 = puVar24;
  func_0x00e899f0();
  puStack_8a0 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar16);
  puStack_8a0 = (undefined4 *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  uVar32 = extraout_r3_00 >> 0x10;
  iVar8 = iVar8 << 4;
  uStack_904 = 0x24b02f;
  pcVar6 = &cRam0141eb14;
  puStack_914 = puVar20;
  uStack_910 = uVar14;
  uStack_90c = uVar32;
  ppppppiStack_908 = &pppppiStack_818;
  if (cRam0141eb14 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd,iVar8,extraout_r3_00 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) &&
      (uVar32 = GameWorld::get_Exit(iVar9,0), iVar8 != 0)) &&
     (iVar9 = Player::get_VSStatistics(iVar8,0), iVar9 != 0)) {
    pcVar6 = (char *)PlayerVSStatistics::get_Score(iVar9,0);
    if (uVar32 != 0) {
      return pcVar6;
    }
    iVar9 = Player::get_VSStatistics(iVar8,0);
    if (iVar9 != 0) {
      iVar8 = PlayerVSStatistics::get_Bonus(iVar9,0);
      return pcVar6 + iVar8;
    }
  }
  uVar35 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar35 >> 0x20);
  iVar9 = (int)uVar35;
  dVar34 = (double)CONCAT44(iVar9,piVar16);
  uStack_918 = 0x24b0d5;
  iStack_924 = iVar8;
  pcStack_920 = pcVar6;
  ppppppiStack_91c = (int ******)&ppppppiStack_908;
  if ((iVar11 != 0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(iVar11), *(int *)(iVar9 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_92c,0x16);
    pcVar6 = (char *)(*(code *)*puStack_928)(uStack_92c,iVar11);
    return pcVar6;
  }
  piVar26 = (int *)func_0x00e899f0();
  uStack_930 = 0x24b105;
  piVar22 = (int *)&cRam0141eb00;
  piStack_94c = piVar16;
  piStack_948 = unaff_r10;
  piStack_944 = piVar28;
  uStack_938 = uVar32;
  pppppppuStack_934 = &ppppppiStack_91c;
  if (cRam0141eb00 == '\0') {
    iStack_940 = iVar11;
    iStack_93c = iVar9;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar14;
    uVar14 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
    uVar14 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar14;
    uVar14 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar14;
    uVar14 = func_0x00e8e7f8(0x182);
    uVar35 = CONCAT44(iStack_940,iStack_93c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar14;
    cRam0141eb00 = '\x01';
  }
  iStack_940 = (int)((ulonglong)uVar35 >> 0x20);
  iStack_93c = (int)uVar35;
  uStack_958 = 0;
  uStack_95c = 0;
  cVar1 = (char)piVar26[0xb];
  if (cVar1 == '\x02') {
    if ((char)piVar26[0x1e] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar35 = CONCAT44(iStack_940,iStack_93c);
      }
      iStack_940 = (int)((ulonglong)uVar35 >> 0x20);
      iStack_93c = (int)uVar35;
      System.DateTime::get_Now(&uStack_968,0,0);
      dVar34 = (double)(ZEXT48(piStack_960) << 0x20);
      piStack_99c = (int *)piVar26[0x1b];
      iStack_998 = piVar26[0x1c];
      piVar22 = (int *)piVar26[0x1d];
      piStack_9a0 = piStack_960;
      iStack_990 = 0;
      piStack_994 = piVar22;
      System.DateTime::op_Subtraction(&uStack_970,0,uStack_968,uStack_964);
      uStack_958 = uStack_96c;
      uStack_95c = uStack_970;
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 != 0) {
        piVar22 = *(int **)(iVar8 + 0x1c);
      }
      if (iVar8 == 0 || piVar22 == (int *)0x0) goto LAB_0024b550;
      if (piVar22[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar32 = piVar22[4];
      if (uVar32 != 0) {
        dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_95c,0);
        puVar17 = PTR_DAT_0127ee74;
        iVar8 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar17;
        }
        unaff_r10 = (int *)UnityEngine.Mathf::Min
                                     (0,(int)(longlong)dVar34,**(undefined4 **)(iVar8 + 0x50),0);
        iVar8 = piVar26[0x19];
        iVar9 = **(int **)(*(int *)puVar17 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        dVar34 = (double)(ulonglong)uVar32;
        uVar14 = System.Convert::ToString(0,iVar9 - (int)unaff_r10,0);
        piVar22 = (int *)0x0;
        if (iVar8 == 0) goto LAB_0024b550;
        piStack_9a0 = (int *)0x0;
        UINumeric::SetNumeric(iVar8,uVar32,0,uVar14);
      }
      dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_95c,0);
      piVar22 = (int *)PTR_DAT_0127ee74;
      iVar8 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *piVar22;
      }
      uVar35 = CONCAT44(iStack_940,iStack_93c);
      dVar33 = (double)VectorSignedToFloat(**(undefined4 **)(iVar8 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar33 <= dVar34) {
        RestartGame();
        uVar35 = CONCAT44(iStack_940,iStack_93c);
        *(undefined1 *)(piVar26 + 0x1e) = 0;
      }
    }
    iVar8 = (int)((ulonglong)dVar34 >> 0x20);
    iStack_940 = (int)((ulonglong)uVar35 >> 0x20);
    iStack_93c = (int)uVar35;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar35 = CONCAT44(iStack_940,iStack_93c);
    }
    iStack_940 = (int)((ulonglong)uVar35 >> 0x20);
    iStack_93c = (int)uVar35;
    iStack_988 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_988 != 0) {
      piVar28 = (int *)(iStack_988 + 0x2c);
      uVar32 = 0;
      do {
        dVar34 = (double)CONCAT44(iVar8,uVar32);
        if ((int)*(uint *)(iStack_988 + 0xc) <= (int)uVar32) {
          return (char *)0x0;
        }
        if (*(uint *)(iStack_988 + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar26[2] == 0) break;
        iStack_974 = piVar28[-7];
        iStack_978 = piVar28[-6];
        iStack_97c = piVar28[-5];
        piStack_980 = (int *)piVar28[-1];
        iStack_984 = *piVar28;
        unaff_r10 = (int *)piVar28[-4];
        piVar22 = (int *)piVar28[-3];
        iVar8 = piVar28[-2];
        dVar34 = (double)CONCAT44(iVar8,uVar32);
        iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(piVar26[2] + 0x24),0,0);
        if (iVar9 == 1) {
          iVar11 = piVar26[2];
          iVar9 = 0;
          if (iVar11 != 0) {
            iVar9 = *(int *)(iVar11 + 0x24);
          }
          if (iVar11 == 0 || iVar9 == 0) break;
          piStack_994 = piStack_980;
          iStack_990 = iStack_984;
          uStack_98c = 0;
          piStack_9a0 = unaff_r10;
          piStack_99c = piVar22;
          iStack_998 = iVar8;
          UIManager::HandleInput(iVar9,iStack_974,iStack_978,iStack_97c);
        }
        piVar28 = piVar28 + 8;
        uVar32 = uVar32 + 1;
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&uStack_954,10,piVar26);
    (*(code *)*puStack_950)(uStack_954);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    dVar34 = (double)CONCAT44(iVar9,piVar16);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetUserState(iVar8,0);
      dVar34 = (double)CONCAT44(iVar9,piVar16);
      if (iVar8 != 0) {
        piVar22 = (int *)UserState::GetBattleStates(iVar8,0);
        dVar34 = (double)CONCAT44(iVar9,piVar16);
        if (piVar22 != (int *)0x0) {
          if ((uint)piVar22[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = func_0x00239d48(piVar22[8],*(undefined4 *)PTR_DAT_0127de04);
          iVar11 = GameApp::GetInstance(0,0);
          dVar34 = (double)CONCAT44(iVar9,iVar8);
          if (iVar11 != 0) {
            iVar11 = GameApp::GetGameWorld(iVar11,0);
            dVar34 = (double)CONCAT44(iVar9,iVar8);
            if (iVar11 != 0) {
              piVar22 = (int *)GameWorld::get_Exit(iVar11,0);
              dVar34 = (double)CONCAT44(iVar9,iVar8);
              if (piVar26[3] != 0) {
                iVar11 = Player::get_VSStatistics(piVar26[3],0);
                dVar34 = (double)CONCAT44(iVar9,iVar8);
                if (iVar11 != 0) {
                  iVar9 = PlayerVSStatistics::get_Score(iVar11,0);
                  if (piVar22 == (int *)0x1) {
                    dVar34 = (double)CONCAT44(iVar9,iVar8);
                    if (iVar8 != 0) {
LAB_0024b534:
                      CMIState::AddTotalScore(iVar8,iVar9,0);
                      *(undefined1 *)(piVar26 + 0x17) = 0;
                      uVar4 = 2;
LAB_0024b542:
                      *(undefined1 *)(piVar26 + 0xb) = uVar4;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar34 = (double)CONCAT44(iVar9,iVar8);
                    if (piVar26[3] != 0) {
                      iVar11 = Player::get_VSStatistics(piVar26[3],0);
                      dVar34 = (double)CONCAT44(iVar9,iVar8);
                      if (iVar11 != 0) {
                        iVar11 = PlayerVSStatistics::get_Bonus(iVar11,0);
                        dVar34 = (double)CONCAT44(iVar9,iVar8);
                        if (iVar8 != 0) {
                          iVar9 = iVar11 + iVar9;
                          goto LAB_0024b534;
                        }
                      }
                    }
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
    if (cVar1 != '\0') {
      return (char *)0x0;
    }
    *(undefined1 *)(piVar26 + 0x1e) = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar35 = CONCAT44(iStack_940,iStack_93c);
    }
    iStack_940 = (int)((ulonglong)uVar35 >> 0x20);
    iStack_93c = (int)uVar35;
    iVar8 = GameApp::GetInstance(0,0);
    dVar34 = (double)CONCAT44(iVar9,piVar16);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetGameWorld(iVar8,0);
      dVar34 = (double)CONCAT44(iVar9,piVar16);
      if (iVar8 != 0) {
        iVar8 = GameWorld::GetPlayer(iVar8,0);
        piVar26[3] = iVar8;
        iVar8 = GameApp::GetInstance(0,0);
        dVar34 = (double)CONCAT44(iVar9,piVar16);
        if (iVar8 != 0) {
          iVar8 = GameApp::GetUserState(iVar8,0);
          piVar26[4] = iVar8;
          uVar4 = 1;
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  piVar12 = (int *)((ulonglong)dVar34 >> 0x20);
  uVar14 = SUB84(dVar34,0);
  func_0x00e899f0();
  uStack_9a4 = 0x24b555;
  ppiVar30 = &piStack_9ac;
  piVar16 = (int *)&cRam0141eb08;
  piStack_9ac = piVar22;
  pppppppuStack_9a8 = &pppppppuStack_934;
  if (cRam0141eb08 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 != 0) {
    pcVar6 = (char *)Lobby::get_IsMasterPlayer(iVar8,0);
    if (pcVar6 != (char *)0x1) {
      return pcVar6;
    }
    piVar16 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(piVar16,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
      pcStack_9b0 = (code *)piStack_9ac;
      iVar9 = *(int *)(iVar8 + 0x38);
      piStack_9ac = piVar12;
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0(0,piVar16,0);
      }
      SendPacketCache::AddPacket(iVar9,piVar16);
      pppppppuStack_9b4 = (undefined4 *******)pcStack_9b0;
      pcStack_9b0 = (code *)piStack_9ac;
      piStack_9ac = piVar26;
      uStack_9c0 = uVar14;
      piStack_9bc = unaff_r10;
      piStack_9b8 = piVar28;
      if (cRam0141dd30 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        uVar14 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        uVar14 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
      }
      puVar17 = PTR_DAT_0127e81c;
      uStack_9cc = 0;
      uStack_9d0 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar11 = *(int *)(iVar8 + 0x30);
      iVar9 = func_0x001a2a3c(piVar16,*(undefined4 *)puVar17);
      if (iVar9 != 0) {
        uVar14 = func_0x001a2a3c(piVar16,*(undefined4 *)puVar17);
        func_0x00e97d5c(&uStack_9c8,4,uVar14);
        iVar9 = (*(code *)*puStack_9c4)(uStack_9c8);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar17 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar11 + (uint)*(byte *)(iVar9 + 0x11) + 2;
          iVar9 = *(int *)puVar17;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_9dc,0,0);
          uStack_a04 = *(undefined4 *)(iVar8 + 0x20);
          uStack_a00 = *(undefined4 *)(iVar8 + 0x24);
          uStack_9fc = *(undefined4 *)(iVar8 + 0x28);
          uStack_a08 = uStack_9d4;
          uStack_9f8 = 0;
          System.DateTime::op_Subtraction(&uStack_9e4,0,uStack_9dc,uStack_9d8);
          uStack_9cc = uStack_9e0;
          uStack_9d0 = uStack_9e4;
          dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_9d0,0);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)dVar34 <= 1.0) {
            return SUB84(dVar34,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          uVar14 = *(undefined4 *)(iVar8 + 0x2c);
          dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_9d0,0);
          if (iVar9 != 0) {
            uVar35 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            *(float *)(iVar9 + 0x24) = (float)uVar35 / (float)dVar34;
            iVar9 = GameApp::GetInstance(0,0);
            uVar14 = *(undefined4 *)(iVar8 + 0x30);
            dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_9d0,0);
            if (iVar9 != 0) {
              uVar35 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
              *(float *)(iVar9 + 0x28) = (float)uVar35 / (float)dVar34;
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 != 0) {
                if (fRam001a2944 < *(float *)(iVar9 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = GameApp::GetInstance(0,0);
                  if (iVar9 == 0) goto LAB_001a293e;
                  uStack_9e8 = *(undefined4 *)(iVar9 + 0x24);
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_9e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar9 = *(int *)puVar17;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_9f4,0,0);
                *(char **)(iVar8 + 0x28) = pcStack_9ec;
                *(undefined8 *)(iVar8 + 0x20) = uStack_9f4;
                return pcStack_9ec;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_a0c = 0x1a2943;
      pppppppuStack_a10 = &pppppppuStack_9a8;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          pcVar6 = (char *)SendPacketCache::isEmpty();
          bVar31 = pcVar6 != (char *)0x0;
          if (!bVar31) {
            pcVar6 = (char *)(uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar31 || pcVar6 != (char *)0x0) {
            return pcVar6;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar14 = SendPacketCache::SendPacket();
            iVar9 = func_0x001a2a3c(uVar14,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            iStack_ab8 = *(int *)(iVar8 + 0x18);
            if (iStack_ab8 != 0) {
              pppppppuStack_a84 = &pppppppuStack_a10;
              puStack_a7c = (undefined1 *)&uStack_ae0;
              iStack_a88 = _DAT_001a2e64 + 0x1a2bba;
              puStack_a8c = PTR____gxx_personality_sj0_0127c070;
              iStack_a80 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              uStack_a70 = uVar7;
              uStack_a6c = uVar21;
              uStack_a68 = uVar5;
              piStack_a64 = piVar27;
              uStack_a60 = unaff_d10;
              uStack_a58 = unaff_d11;
              uStack_a50 = unaff_d12;
              uStack_a48 = unaff_d13;
              uStack_a40 = unaff_d14;
              __Unwind_SjLj_Register(auStack_aa4);
              if (cVar1 == '\0') {
                uStack_aa0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_aa0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_aa0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_aa0 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_aa0 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (iVar9 == 0) {
                uStack_aa0 = 1;
                func_0x00e899f0();
              }
              uStack_aa0 = 2;
              iStack_abc = iVar9;
              func_0x00e97d5c(&uStack_ab4,4,iVar9);
              uStack_aa0 = 3;
              iStack_ac0 = (*(code *)*puStack_ab0)(uStack_ab4);
              iVar8 = *(int *)(iStack_ab8 + 0x30);
              if (iVar8 == 0) {
                uStack_aa0 = 4;
                iVar8 = func_0x00e899f0();
                iStack_ac0 = extraout_r2;
              }
              if (iStack_ac0 == 0) {
                uStack_aa0 = 5;
                iVar8 = func_0x00e899f0();
                iStack_ac0 = extraout_r2_00;
              }
              iStack_ac8 = *(int *)(iVar8 + 0xc);
              uStack_ac4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_aa0 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar7 = uStack_ac4;
              uStack_aa0 = 7;
              uStack_ac4 = uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_ab8,uVar7,0);
              uVar7 = uStack_ac4;
              iVar9 = *(int *)(iStack_ab8 + 0x30);
              iVar8 = iStack_ac0;
              if (iVar9 == 0) {
                uStack_aa0 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar9 = extraout_r2_01;
              }
              uVar35 = CONCAT44(iVar8,iStack_ac8);
              if (iStack_ac8 == 0) {
                uStack_aa0 = 9;
                uVar35 = func_0x00e899f0();
                iVar9 = extraout_r2_02;
              }
              iVar8 = (int)((ulonglong)uVar35 >> 0x20);
              uStack_ad8 = *(undefined4 *)(iVar9 + 0xc);
              uStack_aa0 = 10;
              uStack_ae0 = 0;
              uStack_adc = uVar7;
              uStack_ad4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar35,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_aa0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_abc,0);
              pcVar6 = (char *)__Unwind_SjLj_Unregister(auStack_aa4);
              return pcVar6;
            }
          }
        }
      }
      pcVar6 = (char *)func_0x00e899f0();
      return pcVar6;
    }
  }
  piVar27 = (int *)func_0x00e899f0();
  pcStack_9b0 = Exit + 1;
  pppppppuStack_9b4 = &pppppppuStack_9a8;
  piStack_9bc = piVar16;
  piStack_9b8 = piVar12;
  if (cRam0141eb04 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  GameApp::Save(iVar8,0);
  piVar16 = piStack_9bc;
  piVar22 = piStack_9b8;
  pppppppuVar25 = pppppppuStack_9b4;
  pcVar23 = pcStack_9b0;
  do {
    ppiVar30[-1] = (int *)pcVar23;
    ppiVar30[-2] = (int *)pppppppuVar25;
    ppiVar30[-3] = piVar26;
    ppiVar30[-4] = piVar22;
    ppiVar30[-5] = piVar16;
    piVar16 = (int *)&cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141eb0c = '\x01';
    }
    puVar17 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    piVar22 = piVar27;
    if (iVar8 != 0) {
      iVar8 = GameApp::GetNetworkManager(iVar8,0);
      if (iVar8 == 0) {
        if (piVar27[2] != 0) {
          func_0x00e97d5c(ppiVar30 + -7,7);
          (*(code *)*ppiVar30[-6])(ppiVar30[-7]);
LAB_0024b84a:
          ppuVar10 = &PTR_DAT_0127e700;
LAB_0024b854:
          pcVar6 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar10,0);
          return pcVar6;
        }
      }
      else {
        piVar16 = (int *)NetworkManager::IsConnected(iVar8,0);
        if (piVar27[2] != 0) {
          func_0x00e97d5c(ppiVar30 + -7,7);
          (*(code *)*ppiVar30[-6])(ppiVar30[-7]);
          if (piVar16 != (int *)0x1) goto LAB_0024b84a;
          piVar22 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(piVar22,0);
          iVar8 = *(int *)puVar17;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            iVar8 = GameApp::GetNetworkManager(iVar8,0);
            if (iVar8 != 0) {
              NetworkManager::SendRequest(iVar8,piVar22,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = Lobby::GetInstance(0,0);
              if (iVar8 != 0) {
                Lobby::set_IsMasterPlayer(iVar8,0,0);
                iVar8 = Lobby::GetInstance(0,0);
                if (iVar8 != 0) {
                  Lobby::SetCurrentRoomID(iVar8,0xffffffff,0);
                  ppuVar10 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar35 = func_0x00e899f0();
    pcVar6 = (char *)((ulonglong)uVar35 >> 0x20);
    piVar27 = (int *)uVar35;
    ppiVar30[-8] = (int *)(HandleEvent + 1);
    ppiVar30[-9] = (int *)(ppiVar30 + -2);
    ppiVar30[-10] = (int *)puVar17;
    ppiVar30[-0xb] = piVar16;
    ppiVar30[-0xc] = piVar22;
    ppiVar30[-0xd] = (int *)uVar14;
    if (cRam0141eb10 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(piVar27,pcVar6,extraout_r2_07);
    if (pcVar6 == (char *)piVar27[10]) {
LAB_0024b8f4:
      iVar8 = AudioManager::GetInstance(0,0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        iVar8 = func_0x00e899f0();
        ppiVar30[-0x10] = (int *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppiVar30[-0x11] = (int *)(ppiVar30 + -9);
        ppiVar30[-0x12] = piVar16;
        ppiVar30[-0x13] = (int *)0x0;
        ppiVar30[-0x14] = (int *)&cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar8,0);
        puVar17 = PTR_DAT_0127d3a0;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x3c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar17);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x54) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar17);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x40) = uVar7;
        puVar17 = PTR_DAT_0127d3ac;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x44) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar17);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x48) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar17);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x4c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar17);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x50) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar17);
        pcVar6 = (char *)UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x58) = uVar7;
        return pcVar6;
      }
    }
    else {
      if (pcVar6 != (char *)piVar27[5]) {
        return (char *)piVar27[5];
      }
      iVar8 = AudioManager::GetInstance(0,0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar8,**(undefined4 **)(*piVar16 + 0x50),0);
    uVar14 = ppiVar30[-0xd];
    piVar16 = ppiVar30[-0xc];
    piVar22 = ppiVar30[-0xb];
    piVar26 = ppiVar30[-10];
    pppppppuVar25 = (undefined4 *******)ppiVar30[-9];
    pcVar23 = (code *)ppiVar30[-8];
    ppiVar30 = ppiVar30 + -7;
  } while( true );
}



// void NetStatisticsUIForCMI__Create (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x24492c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCMI::Create(int param_1)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar16;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined *puVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint uVar21;
  int *piVar22;
  code *pcVar23;
  int *unaff_r6;
  undefined4 *puVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *unaff_r8;
  int *piVar26;
  int *unaff_r10;
  int *piVar27;
  undefined *unaff_r11;
  int *piVar28;
  int *piVar29;
  int **ppiVar30;
  bool bVar31;
  uint in_fpscr;
  uint uVar32;
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar33;
  double dVar34;
  undefined8 uVar35;
  undefined4 uStack_ac0;
  undefined4 uStack_abc;
  undefined4 uStack_ab8;
  undefined4 uStack_ab4;
  int iStack_aa8;
  undefined4 uStack_aa4;
  int iStack_aa0;
  int iStack_a9c;
  int iStack_a98;
  undefined4 uStack_a94;
  undefined4 *puStack_a90;
  undefined1 auStack_a84 [4];
  undefined4 uStack_a80;
  undefined *puStack_a6c;
  int iStack_a68;
  undefined4 *******pppppppuStack_a64;
  int iStack_a60;
  undefined1 *puStack_a5c;
  undefined4 uStack_a50;
  uint uStack_a4c;
  undefined4 uStack_a48;
  int *piStack_a44;
  undefined8 uStack_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined8 uStack_a28;
  undefined8 uStack_a20;
  undefined4 *******pppppppuStack_9f0;
  undefined4 uStack_9ec;
  undefined4 uStack_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined8 uStack_9d4;
  char *pcStack_9cc;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined4 uStack_9a8;
  undefined4 *puStack_9a4;
  undefined4 uStack_9a0;
  int *piStack_99c;
  int *piStack_998;
  undefined4 *******pppppppuStack_994;
  code *pcStack_990;
  int *piStack_98c;
  undefined4 *******pppppppuStack_988;
  undefined4 uStack_984;
  int *piStack_980;
  int *piStack_97c;
  int iStack_978;
  int *piStack_974;
  int iStack_970;
  undefined4 uStack_96c;
  int iStack_968;
  int iStack_964;
  int *piStack_960;
  int iStack_95c;
  int iStack_958;
  int iStack_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  undefined4 uStack_948;
  undefined4 uStack_944;
  int *piStack_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 uStack_934;
  undefined4 *puStack_930;
  int *piStack_92c;
  int *piStack_928;
  int *piStack_924;
  int iStack_920;
  int iStack_91c;
  uint uStack_918;
  int ******ppppppiStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined4 *puStack_908;
  int iStack_904;
  char *pcStack_900;
  int *****pppppiStack_8fc;
  undefined4 uStack_8f8;
  undefined4 *puStack_8f4;
  undefined4 uStack_8f0;
  uint uStack_8ec;
  int ****ppppiStack_8e8;
  undefined4 uStack_8e4;
  int iStack_8e0;
  int iStack_8dc;
  undefined4 *puStack_8d8;
  undefined4 *puStack_8d4;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  undefined4 uStack_8b8;
  undefined4 uStack_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  undefined4 *puStack_89c;
  undefined4 uStack_898;
  undefined4 *puStack_894;
  undefined4 uStack_890;
  undefined4 *puStack_88c;
  char *pcStack_888;
  undefined1 auStack_884 [4];
  undefined4 *puStack_880;
  undefined *puStack_86c;
  int iStack_868;
  int ****ppppiStack_864;
  int iStack_860;
  undefined1 *puStack_85c;
  undefined4 uStack_850;
  uint uStack_84c;
  undefined4 uStack_848;
  int *piStack_844;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  int ***pppiStack_7f8;
  undefined4 uStack_7f4;
  int *piStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_770;
  int *piStack_76c;
  undefined4 *puStack_768;
  int iStack_764;
  undefined4 uStack_760;
  int *piStack_75c;
  int *piStack_758;
  int *piStack_754;
  int *piStack_750;
  int *piStack_74c;
  undefined4 uStack_748;
  uint uStack_744;
  undefined4 uStack_740;
  int *piStack_73c;
  undefined1 auStack_738 [16];
  undefined4 uStack_728;
  uint uStack_724;
  undefined4 uStack_720;
  int *piStack_71c;
  undefined4 uStack_718;
  uint uStack_714;
  undefined4 uStack_710;
  int *piStack_70c;
  undefined4 uStack_708;
  uint uStack_704;
  undefined4 uStack_700;
  int *piStack_6fc;
  undefined4 uStack_6f8;
  uint uStack_6f4;
  undefined4 uStack_6f0;
  int *piStack_6ec;
  undefined4 uStack_6e8;
  uint uStack_6e4;
  undefined4 uStack_6e0;
  int *piStack_6dc;
  undefined4 uStack_6d8;
  uint uStack_6d4;
  undefined4 uStack_6d0;
  int *piStack_6cc;
  undefined4 uStack_6c8;
  uint uStack_6c4;
  undefined4 uStack_6c0;
  int *piStack_6bc;
  undefined4 uStack_6b8;
  uint uStack_6b4;
  undefined4 uStack_6b0;
  int *piStack_6ac;
  undefined4 uStack_6a8;
  uint uStack_6a4;
  undefined4 uStack_6a0;
  int *piStack_69c;
  undefined4 uStack_698;
  uint uStack_694;
  undefined4 uStack_690;
  int *piStack_68c;
  undefined4 uStack_688;
  uint uStack_684;
  undefined4 uStack_680;
  int *piStack_67c;
  undefined4 uStack_678;
  uint uStack_674;
  undefined4 uStack_670;
  int *piStack_66c;
  undefined4 uStack_668;
  uint uStack_664;
  undefined4 uStack_660;
  int *piStack_65c;
  undefined4 uStack_658;
  uint uStack_654;
  undefined4 uStack_650;
  int *piStack_64c;
  undefined4 uStack_648;
  uint uStack_644;
  undefined4 uStack_640;
  int *piStack_63c;
  undefined4 uStack_638;
  uint uStack_634;
  undefined4 uStack_630;
  int *piStack_62c;
  undefined1 auStack_628 [16];
  int iStack_618;
  uint uStack_614;
  undefined4 uStack_610;
  int *piStack_60c;
  longlong lStack_608;
  undefined8 uStack_600;
  undefined4 uStack_5f8;
  uint uStack_5f4;
  undefined4 uStack_5f0;
  int *piStack_5ec;
  undefined4 uStack_5e8;
  uint uStack_5e4;
  undefined4 uStack_5e0;
  int *piStack_5dc;
  undefined4 uStack_5d8;
  uint uStack_5d4;
  undefined4 uStack_5d0;
  int *piStack_5cc;
  undefined4 uStack_5c8;
  uint uStack_5c4;
  undefined4 uStack_5c0;
  int *piStack_5bc;
  undefined4 uStack_5b8;
  uint uStack_5b4;
  undefined4 uStack_5b0;
  int *piStack_5ac;
  undefined4 uStack_5a8;
  uint uStack_5a4;
  undefined4 uStack_5a0;
  int *piStack_59c;
  undefined4 uStack_598;
  uint uStack_594;
  undefined4 uStack_590;
  int *piStack_58c;
  undefined4 uStack_588;
  uint uStack_584;
  undefined4 uStack_580;
  int *piStack_57c;
  undefined4 uStack_578;
  uint uStack_574;
  undefined4 uStack_570;
  int *piStack_56c;
  longlong lStack_568;
  undefined8 uStack_560;
  int iStack_558;
  uint uStack_554;
  undefined4 uStack_550;
  int *piStack_54c;
  int iStack_548;
  undefined4 *puStack_544;
  int iStack_540;
  uint uStack_53c;
  int iStack_538;
  int *piStack_534;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  int *piStack_500;
  int *piStack_4fc;
  int *piStack_4f8;
  int *piStack_4f4;
  int *piStack_4f0;
  int *piStack_4ec;
  int **ppiStack_4e8;
  undefined4 uStack_4e4;
  int *piStack_4e0;
  undefined4 uStack_4dc;
  int iStack_45c;
  undefined4 *puStack_458;
  int *piStack_454;
  int *piStack_450;
  int iStack_44c;
  int *piStack_448;
  int *piStack_444;
  int *piStack_440;
  int *piStack_43c;
  int iStack_438;
  uint uStack_434;
  int iStack_430;
  int *piStack_42c;
  int aiStack_428 [4];
  undefined4 uStack_418;
  uint uStack_414;
  int iStack_410;
  int *piStack_40c;
  int iStack_408;
  uint uStack_404;
  int iStack_400;
  int *piStack_3fc;
  undefined4 uStack_3f8;
  uint uStack_3f4;
  int iStack_3f0;
  int *piStack_3ec;
  undefined4 uStack_3e8;
  uint uStack_3e4;
  int iStack_3e0;
  int *piStack_3dc;
  int iStack_3d8;
  uint uStack_3d4;
  int iStack_3d0;
  int *piStack_3cc;
  undefined4 uStack_3c8;
  uint uStack_3c4;
  int iStack_3c0;
  int *piStack_3bc;
  undefined4 uStack_3b8;
  uint uStack_3b4;
  int iStack_3b0;
  int *piStack_3ac;
  int iStack_3a8;
  uint uStack_3a4;
  int iStack_3a0;
  int *piStack_39c;
  undefined4 uStack_398;
  uint uStack_394;
  int iStack_390;
  int *piStack_38c;
  undefined4 uStack_388;
  uint uStack_384;
  int iStack_380;
  int *piStack_37c;
  int iStack_378;
  uint uStack_374;
  int iStack_370;
  int *piStack_36c;
  undefined4 uStack_368;
  uint uStack_364;
  int iStack_360;
  int *piStack_35c;
  undefined4 uStack_358;
  uint uStack_354;
  int iStack_350;
  int *piStack_34c;
  int iStack_348;
  uint uStack_344;
  int iStack_340;
  int *piStack_33c;
  int iStack_338;
  uint uStack_334;
  int iStack_330;
  int *piStack_32c;
  int iStack_328;
  uint uStack_324;
  int iStack_320;
  int *piStack_31c;
  int iStack_318;
  uint uStack_314;
  int iStack_310;
  int *piStack_30c;
  undefined1 auStack_308 [16];
  int iStack_2f8;
  uint uStack_2f4;
  int iStack_2f0;
  int *piStack_2ec;
  longlong lStack_2e8;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  int iStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  uint uStack_2c4;
  int iStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  uint uStack_2b4;
  int iStack_2b0;
  int *piStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  int iStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  uint uStack_294;
  int iStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  uint uStack_284;
  int iStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  int iStack_270;
  int *piStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  int iStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  int iStack_250;
  int *piStack_24c;
  longlong lStack_248;
  undefined8 uStack_240;
  int iStack_238;
  uint uStack_234;
  int iStack_230;
  int *piStack_22c;
  int iStack_228;
  undefined4 *puStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined8 uStack_1b8;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  undefined *puStack_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  int *piStack_19c;
  int aiStack_198 [2];
  int *piStack_190;
  undefined4 uStack_18c;
  int *piStack_180;
  int *piStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int *piStack_90;
  undefined *puStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  iVar11 = (int)register0x00000054 + -8;
  uStack_60 = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  puStack_6c = (undefined1 *)&piStack_190;
  uVar21 = (uint)bRam0141eaf0;
  iStack_78 = iRam00249758 + 0x248968;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0024975c | 1) + 0x24897c;
  iStack_98 = param_1;
  iStack_74 = iVar11;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x43e);
    *(undefined4 *)PTR_DAT_0127f36c = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023e);
    *(undefined4 *)PTR_DAT_0127f3f4 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023f);
    *(undefined4 *)PTR_DAT_0127f31c = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000240);
    *(undefined4 *)PTR_DAT_0127f2cc = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar6;
    piStack_90 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x54c);
    *(undefined4 *)PTR_DAT_0127f668 = uVar6;
    bRam0141eaf0 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = (undefined *)0xffffffff;
  uStack_b8 = 0;
  piStack_90 = (int *)0xffffffff;
  NetStatisticsUIBase::Create(iStack_98);
  piStack_90 = (int *)0xffffffff;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_0024972e;
  iVar7 = *(int *)(iVar7 + 0x1c);
  puVar17 = (undefined *)0x0;
  if (iVar7 == 0) goto LAB_00249724;
  if (*(uint *)(iVar7 + 0xc) < 0x10) {
    uVar21 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    func_0x00e89b48();
    piStack_90 = (int *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(int **)(iVar7 + 0x4c);
  puVar17 = (undefined *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_0024972e;
  if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_00249724;
  if (*(uint *)(*(int *)(iVar7 + 0x1c) + 0xc) < 0x1c) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e89b48();
    piStack_90 = (int *)0xffffffff;
    func_0x00e89944();
  }
  puVar17 = (undefined *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_0024972e;
  iVar7 = *(int *)(iVar7 + 0x1c);
  puVar17 = (undefined *)0x0;
  if (iVar7 == 0) {
LAB_00249724:
    piStack_90 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_0024972e:
    piStack_90 = (int *)puVar17;
    func_0x00e899f0();
LAB_00249734:
    piStack_90 = (int *)uVar21;
    func_0x00e899f0();
  }
  else {
    if (*(int *)(iVar7 + 0xc) == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (undefined4 *)PTR_DAT_0127d3a0;
    unaff_r6 = *(int **)(iVar7 + 0x10);
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    unaff_r11 = PTR_DAT_0127cb14;
    *(uint *)(iStack_98 + 0x54) = uVar21;
    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piStack_178 = unaff_r6;
    iVar7 = GameApp::GetGameWorld(iVar7,0);
    if (iVar7 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    iVar7 = GameWorld::get_State(iVar7,0);
    puVar17 = PTR_DAT_0127ee74;
    unaff_r6 = *(int **)(iStack_98 + 0x54);
    iVar8 = *(int *)PTR_DAT_0127ee74;
    if (iVar7 != 2) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_180 = (int *)unaff_r11;
      if (unaff_r6 == (int *)0x0) goto LAB_00249724;
      iVar7 = *(int *)puVar17;
      unaff_r11 = (undefined *)0x0;
      piStack_17c = (int *)puVar17;
      puVar17 = (undefined *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      piStack_190 = (int *)0x0;
      UIImage::AddObject(unaff_r6,unaff_r10,0xe,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8));
      iVar7 = *(int *)(iStack_98 + 0x54);
      uVar21 = 0;
      if (iVar7 != 0) {
        piStack_90 = (int *)0xffffffff;
        UIImage::GetObjectRect(&uStack_d8,iVar7,0);
        piStack_90 = (int *)0xffffffff;
        piStack_190 = piStack_cc;
        uStack_18c = 0;
        UIImage::set_Rect(iVar7,uStack_d8,uStack_d4,uStack_d0);
        ppuVar9 = &PTR_DAT_0127f668;
        goto LAB_00248d02;
      }
      goto LAB_0024972e;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_180 = (int *)unaff_r11;
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    iVar7 = *(int *)puVar17;
    unaff_r11 = (undefined *)0x0;
    piStack_17c = (int *)puVar17;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(unaff_r6,unaff_r10,0xe,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4));
    iVar7 = *(int *)(iStack_98 + 0x54);
    uVar21 = 0;
    if (iVar7 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    UIImage::GetObjectRect(&uStack_c8,iVar7,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_bc;
    uStack_18c = 0;
    UIImage::set_Rect(iVar7,uStack_c8,uStack_c4,uStack_c0);
    ppuVar9 = &PTR_DAT_0127cef0;
LAB_00248d02:
    unaff_r11 = (undefined *)0x0;
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)*ppuVar9,0);
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    unaff_r6 = (int *)0x0;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_98 + 0x44) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x20);
    unaff_r6 = *(int **)(iStack_98 + 0x44);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_e8,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_dc;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_e8,uStack_e4,uStack_e0);
    piStack_90 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_98 + 0x48) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x21);
    unaff_r6 = *(int **)(iStack_98 + 0x48);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_f8,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_ec;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_f8,uStack_f4,uStack_f0);
    piStack_90 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_98 + 0x4c) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x22);
    unaff_r6 = *(int **)(iStack_98 + 0x4c);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_108,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_fc;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_108,uStack_104,uStack_100);
    piStack_90 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_98 + 0x50) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x23);
    unaff_r6 = *(int **)(iStack_98 + 0x50);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_118,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_10c;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_118,uStack_114,uStack_110);
    piStack_90 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_98 + 0x58) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x2a);
    unaff_r6 = *(int **)(iStack_98 + 0x58);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_128,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_11c;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_128,uStack_124,uStack_120);
    piStack_90 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar21,0);
    *(uint *)(iStack_98 + 0x60) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar21,unaff_r10,0xe,0x28);
    unaff_r6 = *(int **)(iStack_98 + 0x60);
    if (unaff_r6 == (int *)0x0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    UIImage::GetObjectRect(&uStack_138,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_12c;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_138,uStack_134,uStack_130);
    piStack_90 = (int *)0xffffffff;
    uVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    piStack_90 = (int *)0xffffffff;
    UINumeric::_ctor(uVar21,0);
    *(uint *)(iStack_98 + 100) = uVar21;
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    UINumeric::set_AlignStyle(uVar21,0,0);
    if (*(int *)(iStack_98 + 100) == 0) goto LAB_00249724;
    piStack_90 = (int *)0xffffffff;
    UINumeric::set_SpacingOffsetX(*(int *)(iStack_98 + 100),0x3f800000,0);
    piVar16 = piStack_17c;
    unaff_r6 = *(int **)(iStack_98 + 100);
    iVar7 = *piStack_17c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar7 = *piVar16;
    }
    uVar21 = **(uint **)(iVar7 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r8 = (undefined4 *)0x0;
    uVar6 = System.Convert::ToString(0,uVar21,0);
    if (unaff_r6 == (int *)0x0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UINumeric::SetNumeric(unaff_r6,piStack_178,0,uVar6);
    if (unaff_r10 == (int *)0x0) goto LAB_00249724;
    uVar21 = *(uint *)(iStack_98 + 100);
    puVar17 = (undefined *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x29;
    uStack_18c = 0;
    UnitUI::GetModulePositionRect(&uStack_148,unaff_r10,0,0xe);
    if (uVar21 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_13c;
    uStack_18c = 0;
    UINumeric::set_Rect(uVar21,uStack_148,uStack_144,uStack_140);
    unaff_r10 = piStack_13c;
    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x17);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    piStack_90 = (int *)0xffffffff;
    Sort(iStack_98,*(undefined4 *)(iStack_98 + 0xc));
    unaff_r10 = piStack_180;
    if (((*(byte *)(*piStack_180 + 0xad) & 1) != 0) && (*(int *)(*piStack_180 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar7 = GameApp::GetGameWorld(iVar7,0);
    if (iVar7 != 0) {
      piStack_90 = (int *)0xffffffff;
      puVar17 = (undefined *)GameWorld::GetRemotePlayers(iVar7,0);
      if (puVar17 == (undefined *)0x0) goto LAB_00249724;
      unaff_r8 = &uStack_a0;
      uVar21 = 0;
      unaff_r6 = (int *)0xffffffff;
      while( true ) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,puVar17);
        piStack_90 = (int *)0xffffffff;
        iVar7 = (*(code *)*puStack_9c)(uStack_a0);
        if (iVar7 <= (int)uVar21) break;
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,puVar17);
        piStack_90 = (int *)0xffffffff;
        uVar6 = (*(code *)*puStack_9c)(uStack_a0,uVar21);
        piStack_90 = (int *)0xffffffff;
        Sort(iStack_98,uVar6);
        uVar21 = uVar21 + 1;
      }
    }
    if (*(int *)(iStack_98 + 0x68) == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x17);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    piStack_90 = (int *)0xffffffff;
    InitBluePlayers(iStack_98);
    piStack_90 = (int *)0xffffffff;
    InitRedPlayers(iStack_98);
    if (((*(byte *)(*unaff_r10 + 0xad) & 1) != 0) && (*(int *)(*unaff_r10 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar7 = GameApp::GetGameWorld(iVar7,0);
    if (iVar7 == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    iVar7 = GameWorld::get_Exit(iVar7,0);
    puVar17 = PTR_DAT_0127c1ec;
    if (iVar7 == 1) {
      puVar17 = *(undefined **)(iStack_98 + 0x10);
      if (*(int *)(iStack_98 + 0xc) == 0) goto LAB_00249724;
      uVar21 = 0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar7 = Player::get_VSStatistics(*(int *)(iStack_98 + 0xc),0);
      if (iVar7 != 0) {
        piStack_90 = (int *)0xffffffff;
        uVar6 = PlayerVSStatistics::get_CashReward(iVar7,0);
        if (puVar17 != (undefined *)0x0) {
          uVar21 = 0xffffffff;
          piStack_90 = (int *)0xffffffff;
          UserState::AddCash(puVar17,uVar6,0);
          if (*(int *)(iStack_98 + 0x28) == 0) goto LAB_00249734;
          piStack_90 = (int *)0xffffffff;
          UIControl::set_Visible(*(int *)(iStack_98 + 0x28),1,0);
          if (*(int *)(iStack_98 + 0x60) != 0) {
            puVar17 = (undefined *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            UIControl::set_Visible(*(int *)(iStack_98 + 0x60),0,0);
            if (*(int *)(iStack_98 + 100) == 0) goto LAB_0024972e;
            piStack_90 = (int *)0xffffffff;
            puVar17 = (undefined *)0x0;
            UIControl::set_Visible(*(int *)(iStack_98 + 100),0,0);
            if (*(int *)(iStack_98 + 0x28) != 0) {
              piStack_90 = (int *)0xffffffff;
              UIControl::set_Enable(*(int *)(iStack_98 + 0x28),1,0);
              *(undefined1 *)(iStack_98 + 0x78) = 0;
              goto LAB_002492e0;
            }
          }
        }
        goto LAB_00249724;
      }
      goto LAB_00249734;
    }
    *(undefined1 *)(iStack_98 + 0x78) = 1;
    if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    System.DateTime::get_Now(&uStack_154,0,0);
    *(undefined4 *)(iStack_98 + 0x74) = uStack_14c;
    *(undefined4 *)(iStack_98 + 0x6c) = uStack_154;
    *(undefined4 *)(iStack_98 + 0x70) = uStack_150;
    if (*(int *)(iStack_98 + 0x28) == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Enable(*(int *)(iStack_98 + 0x28),0,0);
    if (*(int *)(iStack_98 + 0x28) == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_98 + 0x28),0,0);
    if (*(int *)(iStack_98 + 0x60) == 0) goto LAB_0024972e;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_98 + 0x60),1,0);
    if (*(int *)(iStack_98 + 100) == 0) goto LAB_00249724;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_98 + 100),1,0);
LAB_002492e0:
    if (*(int *)(iStack_98 + 0x24) == 0) goto LAB_00249724;
    puVar17 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_98 + 0x24),0,0);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0024972e;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x20);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x14);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x18);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x1c);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x28);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x44);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x48);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x4c);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x50);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x54);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x58);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    puVar17 = *(undefined **)(iStack_98 + 0x60);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar17);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_00249734;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_00249724;
    uVar21 = 0xffffffff;
    uVar6 = *(undefined4 *)(iStack_98 + 100);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,uVar6);
    if (*(int *)(iStack_98 + 0x68) == 0) goto LAB_00249734;
    piStack_90 = (int *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_164,*(int *)(iStack_98 + 0x68),*(undefined4 *)PTR_DAT_0127f3f4);
    uStack_b8 = uStack_164;
    uStack_b4 = uStack_160;
    uStack_b0 = uStack_15c;
    uStack_ac = uStack_158;
    piStack_180 = (int *)PTR_DAT_0127f2cc;
    piStack_17c = (int *)PTR_DAT_0127f31c;
    while( true ) {
      piStack_90 = (int *)0x5;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*piStack_180);
      if (iVar7 != 1) break;
      piStack_90 = (int *)0x6;
      uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*piStack_17c);
      uVar35 = CONCAT44(*(int *)(iStack_98 + 8),uVar6);
      if (*(int *)(iStack_98 + 8) == 0) {
        piStack_90 = (int *)0x1;
        uVar35 = func_0x00e899f0();
      }
      piStack_178 = (int *)uVar35;
      if (*(int *)((int)((ulonglong)uVar35 >> 0x20) + 0x24) == 0) {
        piStack_90 = (int *)0x2;
        func_0x00e899f0();
      }
      piStack_90 = (int *)0x3;
      func_0x00e97d5c(&uStack_a8,6);
      piStack_90 = (int *)0x4;
      (*(code *)*puStack_a4)(uStack_a8,piStack_178);
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar21 = 1;
    unaff_r6 = (int *)0xffffffff;
    uStack_174 = uStack_b8;
    uStack_170 = uStack_b4;
    uStack_16c = uStack_b0;
    uStack_168 = uStack_ac;
    piStack_90 = (int *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f36c);
    if (iVar7 != 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_90 = (int *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      puVar17 = (undefined *)0x1;
      iVar8 = *(int *)(iStack_98 + 8);
      iVar7 = extraout_r2_03;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x28);
      }
      if (iVar8 != 0 && iVar7 != 0) {
        uVar21 = 0xffffffff;
        uVar6 = *(undefined4 *)(iStack_98 + 0x30);
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_a0,6);
        piStack_90 = (int *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0,uVar6);
        puVar17 = *(undefined **)(iStack_98 + 0x40);
        if (puVar17 == (undefined *)0x0) {
LAB_00249700:
          pcVar10 = (char *)__Unwind_SjLj_Unregister(auStack_94);
          return pcVar10;
        }
        iVar8 = *(int *)(iStack_98 + 8);
        iVar7 = extraout_r2_04;
        if (iVar8 != 0) {
          iVar7 = *(int *)(iVar8 + 0x28);
        }
        if (iVar8 != 0 && iVar7 != 0) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,6);
          piStack_90 = (int *)0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0,puVar17);
          goto LAB_00249700;
        }
      }
      goto LAB_00249724;
    }
  }
  piStack_90 = unaff_r6;
  func_0x00e899f0();
  piStack_90 = (int *)0xffffffff;
  func_0x00237844(unaff_r8);
  piStack_90 = (int *)0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  piVar16 = (int *)(iVar7 << 4);
  uStack_1a4 = extraout_r3 >> 0x12;
  aiStack_198[1] = 0x249757;
  uStack_1b8 = in_q4._0_8_;
  puStack_1b0 = unaff_r8;
  piStack_1ac = unaff_r10;
  puStack_1a8 = unaff_r11;
  uStack_1a0 = uVar21;
  piStack_19c = unaff_r6;
  aiStack_198[0] = iVar11;
  if (*(int *)(iVar7 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_1c0,0x14);
    iVar11 = (*(code *)*puStack_1bc)(uStack_1c0);
    if (iVar11 == 0) {
      if (*(int *)(iVar7 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_1c0,0x16);
        (*(code *)*puStack_1bc)(uStack_1c0,piVar16);
        return (char *)0x1;
      }
    }
    else {
      uVar6 = GetTotalScore(iVar11,piVar16);
      in_q4._4_4_ = uVar6;
      in_q4._0_4_ = uVar6;
      if (*(int *)(iVar7 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_1c0,0x14);
        unaff_r6 = (int *)(*(code *)*puStack_1bc)(uStack_1c0);
        if (*(int *)(iVar7 + 0x34) != 0) {
          func_0x00e97d5c(&uStack_1c0,0x1f);
          uVar6 = (*(code *)*puStack_1bc)(uStack_1c0,0);
          uVar6 = GetTotalScore(uVar6,uVar6);
          if (*(int *)(iVar7 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar35 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            uVar21 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar35) << 0x1f;
            uVar32 = uVar21 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar35)) << 0x1c;
            if ((byte)(uVar21 >> 0x1f) == ((byte)(uVar32 >> 0x1c) & 1)) {
              func_0x00e97d5c(&uStack_1c0,0x1d);
              (*(code *)*puStack_1bc)(uStack_1c0,0,piVar16);
              return (char *)0x1;
            }
            piVar27 = (int *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&uStack_1c0,0x1f);
            uVar6 = (*(code *)*puStack_1bc)(uStack_1c0,piVar27);
            uVar6 = GetTotalScore(uVar6,uVar6);
            uVar35 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            uVar21 = uVar32 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar35) << 0x1e;
            in_fpscr = uVar21 | (uint)((float)uVar35 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = piVar27;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar21 >> 0x1e,0)) {
              if (*(int *)(iVar7 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_1c0,0x1d);
                pcVar23 = (code *)*puStack_1bc;
                goto LAB_002498dc;
              }
            }
            else {
              if ((int)piVar27 < 2) {
                unaff_r6 = (int *)0x0;
              }
              else {
                piVar22 = (int *)0x0;
                do {
                  if (*(int *)(iVar7 + 0x34) == 0) goto LAB_002498ee;
                  unaff_r6 = (int *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&uStack_1c0,0x1f);
                  uVar6 = (*(code *)*puStack_1bc)(uStack_1c0,unaff_r6);
                  uVar6 = GetTotalScore(uVar6,uVar6);
                  uVar35 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar35) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar35 <= in_q4._0_4_) {
                    piVar27 = unaff_r6;
                  }
                  else {
                    piVar22 = unaff_r6;
                  }
                  unaff_r10 = (int *)((int)piVar22 + (int)piVar27);
                  unaff_r6 = piVar22;
                } while (1 < (int)piVar27 - (int)piVar22);
              }
              if (*(int *)(iVar7 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_1c0,0x1d);
                unaff_r6 = (int *)((int)unaff_r6 + 1);
                pcVar23 = (code *)*puStack_1bc;
LAB_002498dc:
                (*pcVar23)(uStack_1c0,unaff_r6,piVar16);
                return (char *)0x1;
              }
            }
          }
        }
      }
    }
  }
LAB_002498ee:
  piVar27 = (int *)func_0x00e899f0();
  uStack_1c4 = 0x2498f3;
  uStack_220 = in_q4._0_8_;
  uStack_218 = in_q4._8_8_;
  piVar22 = (int *)&cRam0141eaf4;
  piStack_1c8 = aiStack_198;
  if (cRam0141eaf4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141eaf4 = '\x01';
  }
  iVar11 = 0;
  uVar21 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar26 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_248 = (ulonglong)uVar21 << 0x20;
  uStack_240 = CONCAT44(piVar26,iVar7);
  uStack_258 = 0;
  uStack_268 = 0;
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uStack_2b8 = 0;
  uStack_2c8 = 0;
  uStack_2d8 = 0;
  lStack_2e8 = (ulonglong)uVar21 << 0x20;
  uStack_2e0 = CONCAT44(piVar26,iVar7);
  iStack_238 = 0;
  uStack_2d4 = uVar21;
  iStack_2d0 = iVar7;
  piStack_2cc = piVar26;
  uStack_2c4 = uVar21;
  iStack_2c0 = iVar7;
  piStack_2bc = piVar26;
  uStack_2b4 = uVar21;
  iStack_2b0 = iVar7;
  piStack_2ac = piVar26;
  uStack_2a4 = uVar21;
  iStack_2a0 = iVar7;
  piStack_29c = piVar26;
  uStack_294 = uVar21;
  iStack_290 = iVar7;
  piStack_28c = piVar26;
  uStack_284 = uVar21;
  iStack_280 = iVar7;
  piStack_27c = piVar26;
  uStack_274 = uVar21;
  iStack_270 = iVar7;
  piStack_26c = piVar26;
  uStack_264 = uVar21;
  iStack_260 = iVar7;
  piStack_25c = piVar26;
  uStack_254 = uVar21;
  iStack_250 = iVar7;
  piStack_24c = piVar26;
  uStack_234 = uVar21;
  iStack_230 = iVar7;
  piStack_22c = piVar26;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    piVar22 = *(int **)(iVar8 + 0x1c);
  }
  piVar28 = &iStack_238;
  if (iVar8 != 0 && piVar22 != (int *)0x0) {
    piStack_448 = piVar27;
    if ((uint)piVar22[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (int *)piVar22[0x13];
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      piVar22 = *(int **)(iVar8 + 0x1c);
    }
    if (iVar8 != 0 && piVar22 != (int *)0x0) {
      if ((uint)piVar22[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_45c = piVar22[0x1f];
      piVar12 = (int *)GetPlayers(piStack_448,1);
      unaff_r10 = piVar12;
      piStack_444 = piVar12;
      if (piVar12 != (int *)0x0) {
        func_0x00e97d5c(&iStack_228,0x14,piVar12);
        (*(code *)*puStack_224)(iStack_228);
        if (unaff_r6 != (int *)0x0) {
          piStack_4e0 = (int *)0x24;
          uStack_4dc = 0;
          UnitUI::GetModulePositionRect(&iStack_2f8,unaff_r6,0,0xe);
          iStack_238 = iStack_2f8;
          uStack_234 = uStack_2f4;
          iStack_230 = iStack_2f0;
          piStack_22c = piStack_2ec;
          piStack_440 = unaff_r6;
          uVar6 = UnityEngine.Rect::get_height(&iStack_238,0);
          piStack_4e0 = (int *)0x18;
          uStack_4dc = 0;
          UnitUI::GetModulePositionRect(auStack_308,unaff_r6,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0xc0000000c0000000,2);
          unaff_d10 = 0;
          piVar22 = (int *)0x0;
          lStack_248 = auStack_308._0_8_;
          uStack_240 = auStack_308._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00249d30);
          puStack_458 = (undefined4 *)PTR_DAT_0127f598;
          piStack_454 = (int *)PTR_DAT_0127ccd8;
          piVar28 = piStack_448;
          do {
            piVar27 = &iStack_228;
            unaff_r10 = (int *)0x0;
            piVar13 = (int *)func_0x00e919f4(*puStack_458);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(piVar27,0x14,piVar12);
            iVar8 = (*(code *)*puStack_224)(iStack_228);
            piVar16 = unaff_r10;
            unaff_r6 = piVar13;
            if ((int)piVar22 < iVar8) {
              iVar18 = piVar28[3];
              func_0x00e97d5c(piVar27,0x1f,piVar12);
              iVar8 = (*(code *)*puStack_224)(iStack_228,piVar22);
              piVar16 = piVar22;
              piVar12 = unaff_r10;
              if (iVar18 != iVar8) goto LAB_00249ae8;
              if (piVar13 != (int *)0x0) {
                iVar8 = piVar13[0xf];
              }
              if (piVar13 == (int *)0x0 || iVar8 == 0) break;
              piStack_4e0 = (int *)0x0;
              piStack_43c = piVar22;
              UIImage::AddObject(iVar8,piStack_440,0xe,0x25);
              iStack_44c = 1;
            }
            else {
LAB_00249ae8:
              if (piVar13 != (int *)0x0) {
                iVar8 = piVar13[0xf];
              }
              unaff_r10 = piVar12;
              if (piVar13 == (int *)0x0 || iVar8 == 0) break;
              piStack_4e0 = (int *)0x0;
              iStack_44c = 0;
              piStack_43c = piVar22;
              UIImage::AddObject(iVar8,piStack_440,0xe,0x24);
            }
            if (piVar13 == (int *)0x0) break;
            piVar27 = (int *)piVar13[0xf];
            unaff_r10 = (int *)UnityEngine.Rect::get_x(&iStack_238,0);
            uVar6 = UnityEngine.Rect::get_y(&iStack_238,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar6,uVar6),unaff_d10,2,0x20);
            piVar16 = (int *)UnityEngine.Rect::get_width(&iStack_238,0);
            piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
            uStack_4dc = 0;
            iStack_318 = iVar11;
            uStack_314 = uVar21;
            iStack_310 = iVar7;
            piStack_30c = piVar26;
            UnityEngine.Rect::_ctor(&iStack_318,unaff_r10,(int)unaff_d13,piVar16);
            piVar22 = &iStack_238;
            piVar28 = (int *)0x0;
            if (piVar27 == (int *)0x0) break;
            piStack_4e0 = piStack_30c;
            uStack_4dc = 0;
            UIImage::set_Rect(piVar27,iStack_318,uStack_314,iStack_310);
            piVar19 = piStack_43c;
            if (piVar13[0x15] == 0) break;
            piStack_4e0 = (int *)0x0;
            UIImage::AddObject(piVar13[0x15],piStack_440,0xe,piStack_43c + 6);
            iVar8 = piVar13[0x15];
            unaff_r10 = (int *)UnityEngine.Rect::get_x(&lStack_248,0);
            uVar6 = UnityEngine.Rect::get_y(&iStack_238,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar6,uVar6),unaff_d10,2,0x20);
            unaff_r6 = (int *)UnityEngine.Rect::get_width(&lStack_248,0);
            piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
            uStack_4dc = 0;
            iStack_328 = iVar11;
            uStack_324 = uVar21;
            iStack_320 = iVar7;
            piStack_31c = piVar26;
            UnityEngine.Rect::_ctor(&iStack_328,unaff_r10,(int)unaff_d13,unaff_r6);
            piVar22 = (int *)0x0;
            piVar27 = (int *)0x0;
            piVar16 = piVar13;
            piVar28 = piVar19;
            if (iVar8 == 0) break;
            piStack_4e0 = piStack_31c;
            uStack_4dc = 0;
            UIImage::set_Rect(iVar8,iStack_328,uStack_324,iStack_320);
            piVar12 = piStack_444;
            func_0x00e97d5c(&iStack_228,0x14,piStack_444);
            iVar8 = (*(code *)*puStack_224)(iStack_228);
            piVar29 = piStack_448;
            if ((int)piVar19 < iVar8) {
              piVar22 = (int *)piVar13[0x10];
              func_0x00e97d5c(&iStack_228,0x1f,piVar12);
              iVar8 = (*(code *)*puStack_224)(iStack_228,piVar19);
              piVar27 = piVar19;
              unaff_r6 = piVar13;
              unaff_r10 = piVar12;
              piVar28 = piVar29;
              if (iVar8 == 0) break;
              uVar6 = Player::GetSeatID(iVar8,0);
              unaff_r10 = (int *)0x0;
              if (piVar22 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UIImage::AddObject(piVar22,iStack_45c,1,uVar6);
              piVar27 = (int *)piVar13[0x10];
              uVar6 = UnityEngine.Rect::get_x(&lStack_248,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),unaff_d11,2);
              uVar6 = UnityEngine.Rect::get_y(&iStack_238,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar6,uVar6),unaff_d10,2,0x20);
              piVar22 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              piStack_4e0 = piVar22;
              iStack_338 = iVar11;
              uStack_334 = uVar21;
              iStack_330 = iVar7;
              piStack_32c = piVar26;
              UnityEngine.Rect::_ctor(&iStack_338,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              piVar28 = (int *)0x0;
              piVar16 = piVar29;
              if (piVar27 == (int *)0x0) break;
              piStack_4e0 = piStack_32c;
              uStack_4dc = 0;
              UIImage::set_Rect(piVar27,iStack_338,uStack_334,iStack_330);
              unaff_r10 = (int *)piVar13[0x10];
              iVar8 = *piStack_454;
              if (iStack_44c == 0) {
                if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *piStack_454;
                }
                piVar27 = *(int **)(*(int *)(iVar8 + 0x50) + 600);
                if (piVar27 == (int *)0x0) break;
                piVar22 = piVar27;
                if (piVar27[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  piVar22 = *(int **)(*(int *)(*piStack_454 + 0x50) + 600);
                  if (piVar22 == (int *)0x0) break;
                }
                iVar8 = piVar27[4];
                unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar8);
                piVar12 = piVar22;
                if (piVar22[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  piVar12 = *(int **)(*(int *)(*piStack_454 + 0x50) + 600);
                }
                piVar27 = (int *)0x0;
                if (piVar12 == (int *)0x0) break;
                iVar18 = piVar22[5];
                unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),iVar18);
                if (piVar12[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar27 = (int *)0x3ecccccd;
                piStack_4e0 = (int *)0x3ecccccd;
                uStack_4dc = 0;
                iStack_348 = iVar11;
                uStack_344 = uVar21;
                iStack_340 = iVar7;
                piStack_33c = piVar26;
                UnityEngine.Color::_ctor(&iStack_348,iVar8,iVar18,piVar12[6]);
                if (unaff_r10 == (int *)0x0) break;
                piStack_4e0 = piStack_33c;
                iVar8 = iStack_348;
                uVar32 = uStack_344;
                iVar18 = iStack_340;
              }
              else {
                if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *piStack_454;
                }
                piVar22 = *(int **)(*(int *)(iVar8 + 0x50) + 600);
                if (piVar22 == (int *)0x0) break;
                if (piVar22[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r10 == (int *)0x0) break;
                piStack_4e0 = (int *)piVar22[7];
                iVar8 = piVar22[4];
                uVar32 = piVar22[5];
                iVar18 = piVar22[6];
              }
              uStack_4dc = 0;
              UIImage::SetColor(unaff_r10,iVar8,uVar32,iVar18);
              piVar22 = piStack_444;
              if (piVar13[0x11] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x11],1,0);
              piVar27 = (int *)piVar13[0x11];
              func_0x00e97d5c(&iStack_228,0x1f,piVar22);
              iVar8 = (*(code *)*puStack_224)(iStack_228,piStack_43c);
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              if (iVar8 == 0) break;
              piVar22 = (int *)PlayerVSStatistics::get_CMIGiftHit(iVar8,0);
              iVar8 = *piStack_454;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                iVar8 = func_0x00e97f1c();
              }
              uVar6 = UIConstant::FormatNum(iVar8,piVar22);
              if (piVar27 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(piVar27,piStack_440,4,uVar6);
              piVar27 = piVar29;
              if (piVar29[0x11] == 0) break;
              piVar28 = (int *)piVar13[0x11];
              UIImage::get_Rect(&uStack_358,piVar29[0x11],0);
              uStack_258 = uStack_358;
              uStack_254 = uStack_354;
              iStack_250 = iStack_350;
              piStack_24c = piStack_34c;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_258,0);
              uVar6 = UnityEngine.Rect::get_y(&iStack_238,0);
              piVar16 = piVar13;
              unaff_r10 = &iStack_238;
              if (piVar29[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar6,uVar6);
              UIImage::get_Rect(&uStack_368,piVar29[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_268 = uStack_368;
              uStack_264 = uStack_364;
              iStack_260 = iStack_360;
              piStack_25c = piStack_35c;
              unaff_r6 = (int *)UnityEngine.Rect::get_width(&uStack_268,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_378 = iVar11;
              uStack_374 = uVar21;
              iStack_370 = iVar7;
              piStack_36c = piVar26;
              UnityEngine.Rect::_ctor(&iStack_378,piVar22,(int)unaff_d13,unaff_r6);
              piVar27 = (int *)0x0;
              if (piVar28 == (int *)0x0) break;
              piStack_4e0 = piStack_36c;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar28,iStack_378,uStack_374,iStack_370);
              piVar22 = piStack_43c;
              if (piVar13[0x12] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x12],1,0);
              piVar27 = (int *)piVar13[0x12];
              func_0x00e97d5c(&iStack_228,0x1f,piStack_444);
              iVar8 = (*(code *)*puStack_224)(iStack_228,piVar22);
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              piVar22 = (int *)0x0;
              if (iVar8 == 0) break;
              uVar6 = PlayerVSStatistics::get_Kills(iVar8,0);
              uVar6 = UIConstant::FormatNum(uVar6,uVar6);
              if (piVar27 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(piVar27,piStack_440,3,uVar6);
              piVar27 = piStack_448;
              if (piStack_448[0x12] == 0) break;
              piVar28 = (int *)piVar13[0x12];
              UIImage::get_Rect(&uStack_388,piStack_448[0x12],0);
              uStack_278 = uStack_388;
              uStack_274 = uStack_384;
              iStack_270 = iStack_380;
              piStack_26c = piStack_37c;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_278,0);
              uVar6 = UnityEngine.Rect::get_y(&iStack_238,0);
              unaff_r6 = &iStack_238;
              if (piVar27[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar6,uVar6);
              UIImage::get_Rect(&uStack_398,piVar27[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_288 = uStack_398;
              uStack_284 = uStack_394;
              iStack_280 = iStack_390;
              piStack_27c = piStack_38c;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_288,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_3a8 = iVar11;
              uStack_3a4 = uVar21;
              iStack_3a0 = iVar7;
              piStack_39c = piVar26;
              UnityEngine.Rect::_ctor(&iStack_3a8,piVar22,(int)unaff_d13,unaff_r10);
              piVar27 = (int *)0x0;
              if (piVar28 == (int *)0x0) break;
              piStack_4e0 = piStack_39c;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar28,iStack_3a8,uStack_3a4,iStack_3a0);
              piVar27 = piStack_444;
              if (piVar13[0x13] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x13],1,0);
              unaff_r10 = (int *)piVar13[0x13];
              func_0x00e97d5c(&iStack_228,0x1f,piVar27);
              iVar8 = (*(code *)*puStack_224)(iStack_228,piStack_43c);
              piVar22 = &iStack_228;
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              piVar22 = (int *)0x0;
              if (iVar8 == 0) break;
              uVar6 = PlayerVSStatistics::get_Death(iVar8,0);
              uVar6 = UIConstant::FormatNum(uVar6,uVar6);
              if (unaff_r10 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(unaff_r10,piStack_440,4,uVar6);
              piVar27 = piStack_448;
              if (piStack_448[0x13] == 0) break;
              piVar28 = (int *)piVar13[0x13];
              UIImage::get_Rect(&uStack_3b8,piStack_448[0x13],0);
              uStack_298 = uStack_3b8;
              uStack_294 = uStack_3b4;
              iStack_290 = iStack_3b0;
              piStack_28c = piStack_3ac;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_298,0);
              uVar6 = UnityEngine.Rect::get_y(&iStack_238,0);
              if (piVar27[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar6,uVar6);
              UIImage::get_Rect(&uStack_3c8,piVar27[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2a8 = uStack_3c8;
              uStack_2a4 = uStack_3c4;
              iStack_2a0 = iStack_3c0;
              piStack_29c = piStack_3bc;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2a8,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_3d8 = iVar11;
              uStack_3d4 = uVar21;
              iStack_3d0 = iVar7;
              piStack_3cc = piVar26;
              UnityEngine.Rect::_ctor(&iStack_3d8,piVar22,(int)unaff_d13,unaff_r10);
              piVar27 = (int *)0x0;
              if (piVar28 == (int *)0x0) break;
              piStack_4e0 = piStack_3cc;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar28,iStack_3d8,uStack_3d4,iStack_3d0);
              piVar16 = piStack_444;
              piVar22 = piVar13;
              if (piVar13[0x14] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x14],1,0);
              unaff_r10 = (int *)piVar13[0x14];
              func_0x00e97d5c(&iStack_228,0x1f,piVar16);
              uVar6 = (*(code *)*puStack_224)(iStack_228,piStack_43c);
              uVar6 = GetTotalScore(uVar6,uVar6);
              uVar6 = UIConstant::FormatNum(uVar6,uVar6);
              piVar27 = &iStack_228;
              if (unaff_r10 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(unaff_r10,piStack_440,3,uVar6);
              piVar27 = piStack_448;
              if (piStack_448[0x14] == 0) break;
              piVar28 = (int *)piVar13[0x14];
              UIImage::get_Rect(&uStack_3e8,piStack_448[0x14],0);
              uStack_2b8 = uStack_3e8;
              uStack_2b4 = uStack_3e4;
              iStack_2b0 = iStack_3e0;
              piStack_2ac = piStack_3dc;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_2b8,0);
              uVar6 = UnityEngine.Rect::get_y(&iStack_238,0);
              piVar16 = piVar13;
              if (piVar27[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar6,uVar6);
              UIImage::get_Rect(&uStack_3f8,piVar27[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2c8 = uStack_3f8;
              uStack_2c4 = uStack_3f4;
              iStack_2c0 = iStack_3f0;
              piStack_2bc = piStack_3ec;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2c8,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_408 = iVar11;
              uStack_404 = uVar21;
              iStack_400 = iVar7;
              piStack_3fc = piVar26;
              UnityEngine.Rect::_ctor(&iStack_408,piVar22,(int)unaff_d13,unaff_r10);
              piVar27 = (int *)0x0;
              if (piVar28 == (int *)0x0) break;
              piStack_4e0 = piStack_3fc;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar28,iStack_408,uStack_404,iStack_400);
              piVar22 = piStack_444;
              if (piVar13[0x16] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x16],1,0);
              piVar27 = (int *)piVar13[0x16];
              piStack_450 = piVar13;
              func_0x00e97d5c(&iStack_228,0x1f,piVar22);
              iVar8 = (*(code *)*puStack_224)(iStack_228,piStack_43c);
              piVar16 = &iStack_228;
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              piVar22 = (int *)0x0;
              if (iVar8 == 0) break;
              uVar6 = PlayerVSStatistics::get_CashReward(iVar8,0);
              uVar6 = UIConstant::FormatNum(uVar6,uVar6);
              if (piVar27 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(piVar27,piStack_440,3,uVar6);
              piVar29 = piStack_448;
              piVar27 = piVar29;
              if (piStack_448[0x16] == 0) break;
              piVar16 = (int *)piStack_450[0x16];
              UIImage::get_Rect(&uStack_418,piStack_448[0x16],0);
              uStack_2d8 = uStack_418;
              uStack_2d4 = uStack_414;
              iStack_2d0 = iStack_410;
              piStack_2cc = piStack_40c;
              piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_2d8,0);
              uVar6 = UnityEngine.Rect::get_y(&iStack_238,0);
              piVar28 = piVar29;
              if (piVar29[0x16] == 0) break;
              piVar27 = aiStack_428;
              unaff_d14 = CONCAT44(uVar6,uVar6);
              UIImage::get_Rect(piVar27,piVar29[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_2e8 = aiStack_428._0_8_;
              uStack_2e0 = aiStack_428._8_8_;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&lStack_2e8,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_438 = iVar11;
              uStack_434 = uVar21;
              iStack_430 = iVar7;
              piStack_42c = piVar26;
              UnityEngine.Rect::_ctor(&iStack_438,piVar22,(int)unaff_d13,unaff_r10);
              unaff_r6 = (int *)0x0;
              if (piVar16 == (int *)0x0) break;
              piStack_4e0 = piStack_42c;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar16,iStack_438,uStack_434,iStack_430);
              piVar19 = piStack_43c;
              piVar13 = piStack_450;
              piVar12 = piStack_444;
            }
            if (iStack_44c == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(piVar13,0x3ecccccd);
            }
            UIControl::set_Enable(piVar13,0,0);
            func_0x00e97d5c(&iStack_228,0xe,piVar13);
            (*(code *)*puStack_224)(iStack_228);
            pcVar10 = (char *)Add(piVar29,piVar13);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            piVar22 = (int *)((int)piVar19 + 1);
            piVar28 = piVar29;
            if (3 < (int)piVar22) {
              return pcVar10;
            }
          } while( true );
        }
      }
    }
  }
  piVar12 = (int *)func_0x00e899f0();
  uStack_4e4 = 0x24a347;
  pcVar10 = &cRam0141eaf8;
  piStack_75c = piVar12;
  iStack_540 = iVar11;
  uStack_53c = uVar21;
  iStack_538 = iVar7;
  piStack_534 = piVar26;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_520 = unaff_d12;
  uStack_518 = unaff_d13;
  uStack_510 = unaff_d14;
  piStack_500 = piVar16;
  piStack_4fc = unaff_r10;
  piStack_4f8 = piVar28;
  piStack_4f4 = piVar22;
  piStack_4f0 = piVar27;
  piStack_4ec = unaff_r6;
  ppiStack_4e8 = &piStack_1c8;
  if (cRam0141eaf8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141eaf8 = '\x01';
  }
  uVar6 = 0;
  uVar21 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar27 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_568 = (ulonglong)uVar21 << 0x20;
  uStack_560 = CONCAT44(piVar27,uVar5);
  uStack_578 = 0;
  uStack_588 = 0;
  uStack_598 = 0;
  uStack_5a8 = 0;
  uStack_5b8 = 0;
  uStack_5c8 = 0;
  uStack_5d8 = 0;
  uStack_5e8 = 0;
  uStack_5f8 = 0;
  lStack_608 = (ulonglong)uVar21 << 0x20;
  uStack_600 = CONCAT44(piVar27,uVar5);
  iStack_558 = 0;
  uStack_5f4 = uVar21;
  uStack_5f0 = uVar5;
  piStack_5ec = piVar27;
  uStack_5e4 = uVar21;
  uStack_5e0 = uVar5;
  piStack_5dc = piVar27;
  uStack_5d4 = uVar21;
  uStack_5d0 = uVar5;
  piStack_5cc = piVar27;
  uStack_5c4 = uVar21;
  uStack_5c0 = uVar5;
  piStack_5bc = piVar27;
  uStack_5b4 = uVar21;
  uStack_5b0 = uVar5;
  piStack_5ac = piVar27;
  uStack_5a4 = uVar21;
  uStack_5a0 = uVar5;
  piStack_59c = piVar27;
  uStack_594 = uVar21;
  uStack_590 = uVar5;
  piStack_58c = piVar27;
  uStack_584 = uVar21;
  uStack_580 = uVar5;
  piStack_57c = piVar27;
  uStack_574 = uVar21;
  uStack_570 = uVar5;
  piStack_56c = piVar27;
  uStack_554 = uVar21;
  uStack_550 = uVar5;
  piStack_54c = piVar27;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    pcVar10 = *(char **)(iVar11 + 0x1c);
  }
  if (iVar11 != 0 && pcVar10 != (char *)0x0) {
    if (*(uint *)(pcVar10 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = *(int **)(pcVar10 + 0x4c);
    iVar11 = Res2DManager::GetInstance(0,0);
    if (iVar11 != 0) {
      pcVar10 = *(char **)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && pcVar10 != (char *)0x0) {
      if (*(uint *)(pcVar10 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_770 = *(undefined4 *)(pcVar10 + 0x7c);
      piStack_754 = (int *)GetPlayers(piVar12,0);
      piVar28 = &iStack_558;
      if (piStack_754 != (int *)0x0) {
        func_0x00e97d5c(&iStack_548,0x14);
        (*(code *)*puStack_544)(iStack_548);
        if (piVar16 != (int *)0x0) {
          unaff_r10 = (int *)0x0;
          piStack_7f0 = (int *)0x26;
          uStack_7ec = 0;
          UnitUI::GetModulePositionRect(&iStack_618,piVar16,0,0xe);
          iStack_558 = iStack_618;
          uStack_554 = uStack_614;
          uStack_550 = uStack_610;
          piStack_54c = piStack_60c;
          piStack_750 = piVar16;
          uVar14 = UnityEngine.Rect::get_height(&iStack_558,0);
          piStack_7f0 = (int *)0x18;
          uStack_7ec = 0;
          UnitUI::GetModulePositionRect(auStack_628,piVar16,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar14,uVar14),0xc0000000c0000000,2);
          unaff_d10 = 0;
          piVar26 = (int *)0x0;
          lStack_568 = auStack_628._0_8_;
          uStack_560 = auStack_628._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0024a55c);
          puStack_768 = (undefined4 *)PTR_DAT_0127f598;
          piStack_76c = (int *)PTR_DAT_0127ccd8;
          piVar22 = piStack_754;
          do {
            piVar28 = (int *)func_0x00e919f4(*puStack_768);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&iStack_548,0x14,piVar22);
            iVar11 = (*(code *)*puStack_544)(iStack_548);
            piVar16 = piVar26;
            if ((int)piVar26 < iVar11) {
              iVar7 = piVar12[3];
              func_0x00e97d5c(&iStack_548,0x1f,piVar22);
              iVar11 = (*(code *)*puStack_544)(iStack_548,piVar26);
              if (iVar7 != iVar11) goto LAB_0024a538;
              if ((piVar28 == (int *)0x0) || (piVar28[0xf] == 0)) break;
              piStack_7f0 = (int *)0x0;
              UIImage::AddObject(piVar28[0xf],piStack_750,0xe,0x27);
              iStack_764 = 1;
            }
            else {
LAB_0024a538:
              if (piVar28 != (int *)0x0) {
                iVar11 = piVar28[0xf];
              }
              if (piVar28 == (int *)0x0 || iVar11 == 0) break;
              piStack_7f0 = (int *)0x0;
              iStack_764 = 0;
              UIImage::AddObject(iVar11,piStack_750,0xe,0x26);
            }
            unaff_r10 = piVar26;
            if (piVar28 == (int *)0x0) break;
            iVar11 = piVar28[0xf];
            uStack_760 = UnityEngine.Rect::get_x(&iStack_558,0);
            uVar14 = UnityEngine.Rect::get_y(&iStack_558,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar14,uVar14),unaff_d10,2,0x20);
            uVar14 = UnityEngine.Rect::get_width(&iStack_558,0);
            piStack_7f0 = (int *)UnityEngine.Rect::get_height(&iStack_558,0);
            uStack_7ec = 0;
            uStack_638 = uVar6;
            uStack_634 = uVar21;
            uStack_630 = uVar5;
            piStack_62c = piVar27;
            UnityEngine.Rect::_ctor(&uStack_638,uStack_760,(int)unaff_d13,uVar14);
            piVar16 = (int *)0x0;
            if (iVar11 == 0) break;
            piStack_7f0 = piStack_62c;
            uStack_7ec = 0;
            UIImage::set_Rect(iVar11,uStack_638,uStack_634,uStack_630);
            if (piVar28[0x15] == 0) break;
            piStack_7f0 = (int *)0x0;
            UIImage::AddObject(piVar28[0x15],piStack_750,0xe,piVar26 + 6);
            iVar11 = piVar28[0x15];
            piStack_74c = piVar28;
            piVar16 = (int *)UnityEngine.Rect::get_x(&lStack_568,0);
            uVar14 = UnityEngine.Rect::get_y(&iStack_558,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar14,uVar14),unaff_d10,2,0x20);
            uVar14 = UnityEngine.Rect::get_width(&lStack_568,0);
            piStack_7f0 = (int *)UnityEngine.Rect::get_height(&iStack_558,0);
            uStack_7ec = 0;
            uStack_648 = uVar6;
            uStack_644 = uVar21;
            uStack_640 = uVar5;
            piStack_63c = piVar27;
            UnityEngine.Rect::_ctor(&uStack_648,piVar16,(int)unaff_d13,uVar14);
            if (iVar11 == 0) break;
            piStack_7f0 = piStack_63c;
            uStack_7ec = 0;
            UIImage::set_Rect(iVar11,uStack_648,uStack_644,uStack_640);
            piVar22 = piStack_754;
            func_0x00e97d5c(&iStack_548,0x14,piStack_754);
            iVar11 = (*(code *)*puStack_544)(iStack_548);
            piVar13 = piStack_74c;
            piVar12 = piStack_75c;
            if ((int)piVar26 < iVar11) {
              iVar7 = piStack_74c[0x10];
              func_0x00e97d5c(&iStack_548,0x1f,piVar22);
              iVar11 = (*(code *)*puStack_544)(iStack_548,piVar26);
              piVar16 = piVar26;
              piVar28 = piVar22;
              if (iVar11 == 0) break;
              uVar14 = Player::GetSeatID(iVar11,0);
              piVar28 = &iStack_548;
              if (iVar7 == 0) break;
              piStack_7f0 = (int *)0x0;
              UIImage::AddObject(iVar7,uStack_770,1,uVar14);
              iVar11 = piVar13[0x10];
              uVar14 = UnityEngine.Rect::get_x(&lStack_568,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar14,uVar14),unaff_d11,2);
              uVar14 = UnityEngine.Rect::get_y(&iStack_558,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar14,uVar14),unaff_d10,2,0x20);
              unaff_r10 = (int *)UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              piStack_7f0 = unaff_r10;
              uStack_658 = uVar6;
              uStack_654 = uVar21;
              uStack_650 = uVar5;
              piStack_64c = piVar27;
              UnityEngine.Rect::_ctor(&uStack_658,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar11 == 0) break;
              piStack_7f0 = piStack_64c;
              uStack_7ec = 0;
              UIImage::set_Rect(iVar11,uStack_658,uStack_654,uStack_650);
              unaff_r10 = piStack_750;
              iVar7 = piVar13[0x10];
              iVar11 = *piStack_76c;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *piStack_76c;
              }
              iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 600);
              if (iVar11 == 0) break;
              if (*(uint *)(iVar11 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar7 == 0) break;
              piStack_7f0 = *(int **)(iVar11 + 0x2c);
              uStack_7ec = 0;
              UIImage::SetColor(iVar7,*(undefined4 *)(iVar11 + 0x20),*(undefined4 *)(iVar11 + 0x24),
                                *(undefined4 *)(iVar11 + 0x28));
              if (piVar13[0x11] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x11],1,0);
              iVar7 = piVar13[0x11];
              func_0x00e97d5c(&iStack_548,0x1f,piStack_754);
              iVar11 = (*(code *)*puStack_544)(iStack_548,piVar26);
              if (iVar11 == 0) break;
              iVar11 = Player::get_VSStatistics(iVar11,0);
              if (iVar11 == 0) break;
              uVar14 = PlayerVSStatistics::get_CMIGiftHit(iVar11,0);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (iVar7 == 0) break;
              piStack_7f0 = (int *)0x0;
              piStack_758 = piVar26;
              UINumeric::SetNumeric(iVar7,unaff_r10,4,uVar14);
              piVar22 = piStack_75c;
              if (piStack_75c[0x11] == 0) break;
              unaff_r10 = (int *)piVar13[0x11];
              UIImage::get_Rect(&uStack_668,piStack_75c[0x11],0);
              uStack_578 = uStack_668;
              uStack_574 = uStack_664;
              uStack_570 = uStack_660;
              piStack_56c = piStack_65c;
              uVar14 = UnityEngine.Rect::get_x(&uStack_578,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_558,0);
              piVar16 = &iStack_558;
              piVar28 = piVar13;
              if (piVar22[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(&uStack_678,piVar22[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_588 = uStack_678;
              uStack_584 = uStack_674;
              uStack_580 = uStack_670;
              piStack_57c = piStack_66c;
              uVar15 = UnityEngine.Rect::get_width(&uStack_588,0);
              piStack_7f0 = (int *)UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_688 = uVar6;
              uStack_684 = uVar21;
              uStack_680 = uVar5;
              piStack_67c = piVar27;
              UnityEngine.Rect::_ctor(&uStack_688,uVar14,(int)unaff_d13,uVar15);
              if (unaff_r10 == (int *)0x0) break;
              piStack_7f0 = piStack_67c;
              uStack_7ec = 0;
              UINumeric::set_Rect(unaff_r10,uStack_688,uStack_684,uStack_680);
              unaff_r10 = (int *)0x0;
              if (piVar13[0x12] == 0) break;
              UINumeric::set_AlignStyle(piVar13[0x12],1,0);
              iVar7 = piVar13[0x12];
              func_0x00e97d5c(&iStack_548,0x1f,piStack_754);
              iVar11 = (*(code *)*puStack_544)(iStack_548,piStack_758);
              piVar12 = piStack_75c;
              if (iVar11 == 0) break;
              iVar11 = Player::get_VSStatistics(iVar11,0);
              if (iVar11 == 0) break;
              uVar14 = PlayerVSStatistics::get_Kills(iVar11,0);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (iVar7 == 0) break;
              piStack_7f0 = (int *)0x0;
              UINumeric::SetNumeric(iVar7,piStack_750,3,uVar14);
              if (piVar12[0x12] == 0) break;
              iVar11 = piVar13[0x12];
              UIImage::get_Rect(&uStack_698,piVar12[0x12],0);
              uStack_598 = uStack_698;
              uStack_594 = uStack_694;
              uStack_590 = uStack_690;
              piStack_58c = piStack_68c;
              uVar14 = UnityEngine.Rect::get_x(&uStack_598,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_558,0);
              unaff_r10 = piVar12;
              piVar28 = &iStack_558;
              if (piVar12[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(&uStack_6a8,piVar12[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5a8 = uStack_6a8;
              uStack_5a4 = uStack_6a4;
              uStack_5a0 = uStack_6a0;
              piStack_59c = piStack_69c;
              piVar16 = (int *)UnityEngine.Rect::get_width(&uStack_5a8,0);
              piStack_7f0 = (int *)UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_6b8 = uVar6;
              uStack_6b4 = uVar21;
              uStack_6b0 = uVar5;
              piStack_6ac = piVar27;
              UnityEngine.Rect::_ctor(&uStack_6b8,uVar14,(int)unaff_d13,piVar16);
              if (iVar11 == 0) break;
              piStack_7f0 = piStack_6ac;
              uStack_7ec = 0;
              UINumeric::set_Rect(iVar11,uStack_6b8,uStack_6b4,uStack_6b0);
              piVar26 = piStack_74c;
              piVar22 = piStack_754;
              piVar16 = piVar12;
              if (piStack_74c[0x13] == 0) break;
              UINumeric::set_AlignStyle(piStack_74c[0x13],1,0);
              iVar7 = piVar26[0x13];
              func_0x00e97d5c(&iStack_548,0x1f,piVar22);
              iVar11 = (*(code *)*puStack_544)(iStack_548,piStack_758);
              if ((iVar11 == 0) || (iVar11 = Player::get_VSStatistics(iVar11,0), iVar11 == 0))
              break;
              uVar14 = PlayerVSStatistics::get_Death(iVar11,0);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (iVar7 == 0) break;
              piStack_7f0 = (int *)0x0;
              UINumeric::SetNumeric(iVar7,piStack_750,4,uVar14);
              if (piVar12[0x13] == 0) break;
              unaff_r10 = (int *)piStack_74c[0x13];
              UIImage::get_Rect(&uStack_6c8,piVar12[0x13],0);
              uStack_5b8 = uStack_6c8;
              uStack_5b4 = uStack_6c4;
              uStack_5b0 = uStack_6c0;
              piStack_5ac = piStack_6bc;
              uVar14 = UnityEngine.Rect::get_x(&uStack_5b8,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_558,0);
              piVar28 = piVar12;
              if (piVar12[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(&uStack_6d8,piVar12[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5c8 = uStack_6d8;
              uStack_5c4 = uStack_6d4;
              uStack_5c0 = uStack_6d0;
              piStack_5bc = piStack_6cc;
              piVar16 = (int *)UnityEngine.Rect::get_width(&uStack_5c8,0);
              piStack_7f0 = (int *)UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_6e8 = uVar6;
              uStack_6e4 = uVar21;
              uStack_6e0 = uVar5;
              piStack_6dc = piVar27;
              UnityEngine.Rect::_ctor(&uStack_6e8,uVar14,(int)unaff_d13,piVar16);
              if (unaff_r10 == (int *)0x0) break;
              piVar16 = (int *)0x0;
              piStack_7f0 = piStack_6dc;
              uStack_7ec = 0;
              UINumeric::set_Rect(unaff_r10,uStack_6e8,uStack_6e4,uStack_6e0);
              piVar22 = piStack_74c;
              if (piStack_74c[0x14] == 0) break;
              UINumeric::set_AlignStyle(piStack_74c[0x14],1,0);
              iVar11 = piVar22[0x14];
              func_0x00e97d5c(&iStack_548,0x1f,piStack_754);
              uVar14 = (*(code *)*puStack_544)(iStack_548,piStack_758);
              uVar14 = GetTotalScore(uVar14,uVar14);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (iVar11 == 0) break;
              piStack_7f0 = (int *)0x0;
              UINumeric::SetNumeric(iVar11,piStack_750,3,uVar14);
              if (piVar12[0x14] == 0) break;
              unaff_r10 = (int *)piStack_74c[0x14];
              UIImage::get_Rect(&uStack_6f8,piVar12[0x14],0);
              uStack_5d8 = uStack_6f8;
              uStack_5d4 = uStack_6f4;
              uStack_5d0 = uStack_6f0;
              piStack_5cc = piStack_6ec;
              uVar14 = UnityEngine.Rect::get_x(&uStack_5d8,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_558,0);
              if (piVar12[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(&uStack_708,piVar12[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5e8 = uStack_708;
              uStack_5e4 = uStack_704;
              uStack_5e0 = uStack_700;
              piStack_5dc = piStack_6fc;
              piVar16 = (int *)UnityEngine.Rect::get_width(&uStack_5e8,0);
              piStack_7f0 = (int *)UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_718 = uVar6;
              uStack_714 = uVar21;
              uStack_710 = uVar5;
              piStack_70c = piVar27;
              UnityEngine.Rect::_ctor(&uStack_718,uVar14,(int)unaff_d13,piVar16);
              if (unaff_r10 == (int *)0x0) break;
              piStack_7f0 = piStack_70c;
              uStack_7ec = 0;
              UINumeric::set_Rect(unaff_r10,uStack_718,uStack_714,uStack_710);
              piVar22 = piStack_74c;
              unaff_r10 = (int *)0x0;
              piVar16 = piVar12;
              piVar28 = &iStack_548;
              if (piStack_74c[0x16] == 0) break;
              UINumeric::set_AlignStyle(piStack_74c[0x16],1,0);
              piVar28 = (int *)piVar22[0x16];
              func_0x00e97d5c(&iStack_548,0x1f,piStack_754);
              iVar11 = (*(code *)*puStack_544)(iStack_548,piStack_758);
              if (iVar11 == 0) break;
              iVar11 = Player::get_VSStatistics(iVar11,0);
              if (iVar11 == 0) break;
              uVar14 = PlayerVSStatistics::get_CashReward(iVar11,0);
              uVar14 = UIConstant::FormatNum(uVar14,uVar14);
              if (piVar28 == (int *)0x0) break;
              piStack_7f0 = (int *)0x0;
              UINumeric::SetNumeric(piVar28,piStack_750,3,uVar14);
              if (piVar12[0x16] == 0) break;
              piVar28 = (int *)piVar22[0x16];
              UIImage::get_Rect(&uStack_728,piVar12[0x16],0);
              uStack_5f8 = uStack_728;
              uStack_5f4 = uStack_724;
              uStack_5f0 = uStack_720;
              piStack_5ec = piStack_71c;
              uVar14 = UnityEngine.Rect::get_x(&uStack_5f8,0);
              uVar15 = UnityEngine.Rect::get_y(&iStack_558,0);
              unaff_r10 = piVar12;
              if (piVar12[0x16] == 0) break;
              unaff_d14 = CONCAT44(uVar15,uVar15);
              UIImage::get_Rect(auStack_738,piVar12[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_608 = auStack_738._0_8_;
              uStack_600 = auStack_738._8_8_;
              piVar16 = (int *)UnityEngine.Rect::get_width(&lStack_608,0);
              piStack_7f0 = (int *)UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_748 = uVar6;
              uStack_744 = uVar21;
              uStack_740 = uVar5;
              piStack_73c = piVar27;
              UnityEngine.Rect::_ctor(&uStack_748,uVar14,(int)unaff_d13,piVar16);
              if (piVar28 == (int *)0x0) break;
              piStack_7f0 = piStack_73c;
              uStack_7ec = 0;
              UINumeric::set_Rect(piVar28,uStack_748,uStack_744,uStack_740);
              piVar26 = piStack_758;
              piVar22 = piStack_754;
            }
            piVar16 = piStack_74c;
            if (iStack_764 == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(piStack_74c,0x3ecccccd);
            }
            UIControl::set_Enable(piVar16,0,0);
            func_0x00e97d5c(&iStack_548,0xe,piVar16);
            (*(code *)*puStack_544)(iStack_548);
            pcVar10 = (char *)Add(piVar12,piVar16);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            piVar26 = (int *)((int)piVar26 + 1);
            if (3 < (int)piVar26) {
              return pcVar10;
            }
          } while( true );
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  cVar1 = cRam0141eafc;
  iStack_8dc = (int)((ulonglong)uVar35 >> 0x20);
  puVar20 = (undefined4 *)uVar35;
  uStack_7f4 = 0x24ace7;
  puStack_85c = (undefined1 *)&iStack_8e0;
  iStack_868 = iRam0024b030 + 0x24ad22;
  puStack_86c = PTR____gxx_personality_sj0_0127c070;
  iStack_860 = (uRam0024b034 | 1) + 0x24ad3a;
  ppppiStack_864 = &pppiStack_7f8;
  uStack_850 = uVar6;
  uStack_84c = uVar21;
  uStack_848 = uVar5;
  piStack_844 = piVar27;
  uStack_840 = unaff_d10;
  uStack_838 = unaff_d11;
  uStack_830 = unaff_d12;
  uStack_828 = unaff_d13;
  uStack_820 = unaff_d14;
  pppiStack_7f8 = &ppiStack_4e8;
  __Unwind_SjLj_Register(auStack_884);
  if (cVar1 == '\0') {
    puStack_880 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar14;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar14;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar14;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar14;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar14;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar14;
    cRam0141eafc = '\x01';
  }
  puVar24 = &uStack_8b0;
  uVar14 = 0xffffffff;
  uStack_8b0 = 0;
  uStack_8ac = 0;
  uStack_8a8 = 0;
  uStack_8a4 = 0;
  puStack_880 = (undefined4 *)0xffffffff;
  pcStack_888 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_880 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pcStack_888,*(undefined4 *)PTR_DAT_0127df04);
  piVar22 = puVar20 + 0xd;
  if (*piVar22 == 0) {
    puStack_880 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar20 = &uStack_8c0;
    puStack_880 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar20,*piVar22,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_8b0 = uStack_8c0;
    uStack_8ac = uStack_8bc;
    uStack_8a8 = uStack_8b8;
    uStack_8a4 = uStack_8b4;
    puStack_8d4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_8d8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_880 = (undefined4 *)0xb;
      iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_8b0,*puStack_8d4);
      if (iVar11 != 1) break;
      puStack_880 = (undefined4 *)0xc;
      iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_8b0,*puStack_8d8);
      if (iStack_8dc == 0) {
        if (iVar11 == 0) {
          puStack_880 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar11 = extraout_r2_06;
        }
        puStack_880 = (undefined4 *)0x7;
        iStack_8e0 = iVar11;
        uVar32 = Player::GetSeatID(iVar11,0);
        if (3 < uVar32) {
          if (pcStack_888 == (char *)0x0) {
            puStack_880 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_880 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_898,0x16,pcStack_888);
          puStack_880 = (undefined4 *)0xa;
          (*(code *)*puStack_894)(uStack_898,iStack_8e0);
        }
      }
      else {
        if (iVar11 == 0) {
          puStack_880 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar11 = extraout_r2_05;
        }
        puStack_880 = (undefined4 *)0x2;
        iStack_8e0 = iVar11;
        uVar32 = Player::GetSeatID(iVar11,0);
        if (uVar32 < 4) {
          if (pcStack_888 == (char *)0x0) {
            puStack_880 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_880 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_8a0,0x16,pcStack_888);
          puStack_880 = (undefined4 *)0x5;
          (*(code *)*puStack_89c)(uStack_8a0,iStack_8e0);
        }
      }
    }
    piVar16 = (int *)0x0;
    uVar14 = 1;
    uStack_8d0 = CONCAT44(uStack_8ac,uStack_8b0);
    auVar2._8_4_ = uStack_8a8;
    auVar2._0_8_ = uStack_8d0;
    auVar2._12_4_ = uStack_8a4;
    puVar24 = (undefined4 *)0xffffffff;
    uStack_8c8 = auVar2._8_8_;
    puStack_880 = (undefined4 *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar11 != 0) {
      puStack_880 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_890,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_880 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_88c)(uStack_890);
      pcVar10 = pcStack_888;
      __Unwind_SjLj_Unregister(auStack_884);
      return pcVar10;
    }
  }
  puStack_880 = puVar24;
  func_0x00e899f0();
  puStack_880 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar16);
  puStack_880 = (undefined4 *)0xffffffff;
  iVar11 = __Unwind_SjLj_Resume();
  uVar32 = extraout_r3_00 >> 0x10;
  iVar11 = iVar11 << 4;
  uStack_8e4 = 0x24b02f;
  pcVar10 = &cRam0141eb14;
  puStack_8f4 = puVar20;
  uStack_8f0 = uVar14;
  uStack_8ec = uVar32;
  ppppiStack_8e8 = &pppiStack_7f8;
  if (cRam0141eb14 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd,iVar11,extraout_r3_00 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) &&
      (uVar32 = GameWorld::get_Exit(iVar7,0), iVar11 != 0)) &&
     (iVar7 = Player::get_VSStatistics(iVar11,0), iVar7 != 0)) {
    pcVar10 = (char *)PlayerVSStatistics::get_Score(iVar7,0);
    if (uVar32 != 0) {
      return pcVar10;
    }
    iVar7 = Player::get_VSStatistics(iVar11,0);
    if (iVar7 != 0) {
      iVar11 = PlayerVSStatistics::get_Bonus(iVar7,0);
      return pcVar10 + iVar11;
    }
  }
  uVar35 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar35 >> 0x20);
  iVar7 = (int)uVar35;
  dVar34 = (double)CONCAT44(iVar7,piVar16);
  uStack_8f8 = 0x24b0d5;
  iStack_904 = iVar11;
  pcStack_900 = pcVar10;
  pppppiStack_8fc = &ppppiStack_8e8;
  if ((iVar8 != 0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(iVar8), *(int *)(iVar7 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_90c,0x16);
    pcVar10 = (char *)(*(code *)*puStack_908)(uStack_90c,iVar8);
    return pcVar10;
  }
  piVar26 = (int *)func_0x00e899f0();
  uStack_910 = 0x24b105;
  piVar22 = (int *)&cRam0141eb00;
  piStack_92c = piVar16;
  piStack_928 = unaff_r10;
  piStack_924 = piVar28;
  uStack_918 = uVar32;
  ppppppiStack_914 = &pppppiStack_8fc;
  if (cRam0141eb00 == '\0') {
    iStack_920 = iVar8;
    iStack_91c = iVar7;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar14;
    uVar14 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
    uVar14 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar14;
    uVar14 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar14;
    uVar14 = func_0x00e8e7f8(0x182);
    uVar35 = CONCAT44(iStack_920,iStack_91c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar14;
    cRam0141eb00 = '\x01';
  }
  iStack_920 = (int)((ulonglong)uVar35 >> 0x20);
  iStack_91c = (int)uVar35;
  uStack_938 = 0;
  uStack_93c = 0;
  cVar1 = (char)piVar26[0xb];
  if (cVar1 == '\x02') {
    if ((char)piVar26[0x1e] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar35 = CONCAT44(iStack_920,iStack_91c);
      }
      iStack_920 = (int)((ulonglong)uVar35 >> 0x20);
      iStack_91c = (int)uVar35;
      System.DateTime::get_Now(&uStack_948,0,0);
      dVar34 = (double)(ZEXT48(piStack_940) << 0x20);
      piStack_97c = (int *)piVar26[0x1b];
      iStack_978 = piVar26[0x1c];
      piVar22 = (int *)piVar26[0x1d];
      piStack_980 = piStack_940;
      iStack_970 = 0;
      piStack_974 = piVar22;
      System.DateTime::op_Subtraction(&uStack_950,0,uStack_948,uStack_944);
      uStack_938 = uStack_94c;
      uStack_93c = uStack_950;
      iVar11 = Res2DManager::GetInstance(0,0);
      if (iVar11 != 0) {
        piVar22 = *(int **)(iVar11 + 0x1c);
      }
      if (iVar11 == 0 || piVar22 == (int *)0x0) goto LAB_0024b550;
      if (piVar22[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar32 = piVar22[4];
      if (uVar32 != 0) {
        dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_93c,0);
        puVar17 = PTR_DAT_0127ee74;
        iVar11 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar17;
        }
        unaff_r10 = (int *)UnityEngine.Mathf::Min
                                     (0,(int)(longlong)dVar34,**(undefined4 **)(iVar11 + 0x50),0);
        iVar11 = piVar26[0x19];
        iVar7 = **(int **)(*(int *)puVar17 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        dVar34 = (double)(ulonglong)uVar32;
        uVar14 = System.Convert::ToString(0,iVar7 - (int)unaff_r10,0);
        piVar22 = (int *)0x0;
        if (iVar11 == 0) goto LAB_0024b550;
        piStack_980 = (int *)0x0;
        UINumeric::SetNumeric(iVar11,uVar32,0,uVar14);
      }
      dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_93c,0);
      piVar22 = (int *)PTR_DAT_0127ee74;
      iVar11 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *piVar22;
      }
      uVar35 = CONCAT44(iStack_920,iStack_91c);
      dVar33 = (double)VectorSignedToFloat(**(undefined4 **)(iVar11 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar33 <= dVar34) {
        RestartGame();
        uVar35 = CONCAT44(iStack_920,iStack_91c);
        *(undefined1 *)(piVar26 + 0x1e) = 0;
      }
    }
    iVar11 = (int)((ulonglong)dVar34 >> 0x20);
    iStack_920 = (int)((ulonglong)uVar35 >> 0x20);
    iStack_91c = (int)uVar35;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar35 = CONCAT44(iStack_920,iStack_91c);
    }
    iStack_920 = (int)((ulonglong)uVar35 >> 0x20);
    iStack_91c = (int)uVar35;
    iStack_968 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_968 != 0) {
      piVar28 = (int *)(iStack_968 + 0x2c);
      uVar32 = 0;
      do {
        dVar34 = (double)CONCAT44(iVar11,uVar32);
        if ((int)*(uint *)(iStack_968 + 0xc) <= (int)uVar32) {
          return (char *)0x0;
        }
        if (*(uint *)(iStack_968 + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar26[2] == 0) break;
        iStack_954 = piVar28[-7];
        iStack_958 = piVar28[-6];
        iStack_95c = piVar28[-5];
        piStack_960 = (int *)piVar28[-1];
        iStack_964 = *piVar28;
        unaff_r10 = (int *)piVar28[-4];
        piVar22 = (int *)piVar28[-3];
        iVar11 = piVar28[-2];
        dVar34 = (double)CONCAT44(iVar11,uVar32);
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(piVar26[2] + 0x24),0,0);
        if (iVar7 == 1) {
          iVar8 = piVar26[2];
          iVar7 = 0;
          if (iVar8 != 0) {
            iVar7 = *(int *)(iVar8 + 0x24);
          }
          if (iVar8 == 0 || iVar7 == 0) break;
          piStack_974 = piStack_960;
          iStack_970 = iStack_964;
          uStack_96c = 0;
          piStack_980 = unaff_r10;
          piStack_97c = piVar22;
          iStack_978 = iVar11;
          UIManager::HandleInput(iVar7,iStack_954,iStack_958,iStack_95c);
        }
        piVar28 = piVar28 + 8;
        uVar32 = uVar32 + 1;
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&uStack_934,10,piVar26);
    (*(code *)*puStack_930)(uStack_934);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    dVar34 = (double)CONCAT44(iVar7,piVar16);
    if (iVar11 != 0) {
      iVar11 = GameApp::GetUserState(iVar11,0);
      dVar34 = (double)CONCAT44(iVar7,piVar16);
      if (iVar11 != 0) {
        piVar22 = (int *)UserState::GetBattleStates(iVar11,0);
        dVar34 = (double)CONCAT44(iVar7,piVar16);
        if (piVar22 != (int *)0x0) {
          if ((uint)piVar22[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = func_0x00239d48(piVar22[8],*(undefined4 *)PTR_DAT_0127de04);
          iVar8 = GameApp::GetInstance(0,0);
          dVar34 = (double)CONCAT44(iVar7,iVar11);
          if (iVar8 != 0) {
            iVar8 = GameApp::GetGameWorld(iVar8,0);
            dVar34 = (double)CONCAT44(iVar7,iVar11);
            if (iVar8 != 0) {
              piVar22 = (int *)GameWorld::get_Exit(iVar8,0);
              dVar34 = (double)CONCAT44(iVar7,iVar11);
              if (piVar26[3] != 0) {
                iVar8 = Player::get_VSStatistics(piVar26[3],0);
                dVar34 = (double)CONCAT44(iVar7,iVar11);
                if (iVar8 != 0) {
                  iVar7 = PlayerVSStatistics::get_Score(iVar8,0);
                  if (piVar22 == (int *)0x1) {
                    dVar34 = (double)CONCAT44(iVar7,iVar11);
                    if (iVar11 != 0) {
LAB_0024b534:
                      CMIState::AddTotalScore(iVar11,iVar7,0);
                      *(undefined1 *)(piVar26 + 0x17) = 0;
                      uVar4 = 2;
LAB_0024b542:
                      *(undefined1 *)(piVar26 + 0xb) = uVar4;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar34 = (double)CONCAT44(iVar7,iVar11);
                    if (piVar26[3] != 0) {
                      iVar8 = Player::get_VSStatistics(piVar26[3],0);
                      dVar34 = (double)CONCAT44(iVar7,iVar11);
                      if (iVar8 != 0) {
                        iVar8 = PlayerVSStatistics::get_Bonus(iVar8,0);
                        dVar34 = (double)CONCAT44(iVar7,iVar11);
                        if (iVar11 != 0) {
                          iVar7 = iVar8 + iVar7;
                          goto LAB_0024b534;
                        }
                      }
                    }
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
    if (cVar1 != '\0') {
      return (char *)0x0;
    }
    *(undefined1 *)(piVar26 + 0x1e) = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar35 = CONCAT44(iStack_920,iStack_91c);
    }
    iStack_920 = (int)((ulonglong)uVar35 >> 0x20);
    iStack_91c = (int)uVar35;
    iVar11 = GameApp::GetInstance(0,0);
    dVar34 = (double)CONCAT44(iVar7,piVar16);
    if (iVar11 != 0) {
      iVar11 = GameApp::GetGameWorld(iVar11,0);
      dVar34 = (double)CONCAT44(iVar7,piVar16);
      if (iVar11 != 0) {
        iVar11 = GameWorld::GetPlayer(iVar11,0);
        piVar26[3] = iVar11;
        iVar11 = GameApp::GetInstance(0,0);
        dVar34 = (double)CONCAT44(iVar7,piVar16);
        if (iVar11 != 0) {
          iVar11 = GameApp::GetUserState(iVar11,0);
          piVar26[4] = iVar11;
          uVar4 = 1;
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  piVar12 = (int *)((ulonglong)dVar34 >> 0x20);
  uVar14 = SUB84(dVar34,0);
  func_0x00e899f0();
  uStack_984 = 0x24b555;
  ppiVar30 = &piStack_98c;
  piVar16 = (int *)&cRam0141eb08;
  piStack_98c = piVar22;
  pppppppuStack_988 = &ppppppiStack_914;
  if (cRam0141eb08 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = Lobby::GetInstance(0,0);
  if (iVar11 != 0) {
    pcVar10 = (char *)Lobby::get_IsMasterPlayer(iVar11,0);
    if (pcVar10 != (char *)0x1) {
      return pcVar10;
    }
    piVar16 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(piVar16,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
      pcStack_990 = (code *)piStack_98c;
      iVar7 = *(int *)(iVar11 + 0x38);
      piStack_98c = piVar12;
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0(0,piVar16,0);
      }
      SendPacketCache::AddPacket(iVar7,piVar16);
      pppppppuStack_994 = (undefined4 *******)pcStack_990;
      pcStack_990 = (code *)piStack_98c;
      piStack_98c = piVar26;
      uStack_9a0 = uVar14;
      piStack_99c = unaff_r10;
      piStack_998 = piVar28;
      if (cRam0141dd30 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        uVar14 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        uVar14 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
      }
      puVar17 = PTR_DAT_0127e81c;
      uStack_9ac = 0;
      uStack_9b0 = 0;
      *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
      iVar8 = *(int *)(iVar11 + 0x30);
      iVar7 = func_0x001a2a3c(piVar16,*(undefined4 *)puVar17);
      if (iVar7 != 0) {
        uVar14 = func_0x001a2a3c(piVar16,*(undefined4 *)puVar17);
        func_0x00e97d5c(&uStack_9a8,4,uVar14);
        iVar7 = (*(code *)*puStack_9a4)(uStack_9a8);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar17 = PTR_DAT_0127c1ec;
          *(uint *)(iVar11 + 0x30) = iVar8 + (uint)*(byte *)(iVar7 + 0x11) + 2;
          iVar7 = *(int *)puVar17;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_9bc,0,0);
          uStack_9e4 = *(undefined4 *)(iVar11 + 0x20);
          uStack_9e0 = *(undefined4 *)(iVar11 + 0x24);
          uStack_9dc = *(undefined4 *)(iVar11 + 0x28);
          uStack_9e8 = uStack_9b4;
          uStack_9d8 = 0;
          System.DateTime::op_Subtraction(&uStack_9c4,0,uStack_9bc,uStack_9b8);
          uStack_9ac = uStack_9c0;
          uStack_9b0 = uStack_9c4;
          dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_9b0,0);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)dVar34 <= 1.0) {
            return SUB84(dVar34,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          uVar14 = *(undefined4 *)(iVar11 + 0x2c);
          dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_9b0,0);
          if (iVar7 != 0) {
            uVar35 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            *(float *)(iVar7 + 0x24) = (float)uVar35 / (float)dVar34;
            iVar7 = GameApp::GetInstance(0,0);
            uVar14 = *(undefined4 *)(iVar11 + 0x30);
            dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_9b0,0);
            if (iVar7 != 0) {
              uVar35 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
              *(float *)(iVar7 + 0x28) = (float)uVar35 / (float)dVar34;
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 != 0) {
                if (fRam001a2944 < *(float *)(iVar7 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = GameApp::GetInstance(0,0);
                  if (iVar7 == 0) goto LAB_001a293e;
                  uStack_9c8 = *(undefined4 *)(iVar7 + 0x24);
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_9c8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar6,0);
                  UnityEngine.Debug::Log(0,uVar6,0);
                }
                *(undefined8 *)(iVar11 + 0x2c) = 0;
                iVar7 = *(int *)puVar17;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_9d4,0,0);
                *(char **)(iVar11 + 0x28) = pcStack_9cc;
                *(undefined8 *)(iVar11 + 0x20) = uStack_9d4;
                return pcStack_9cc;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar11 = -extraout_r1;
      uStack_9ec = 0x1a2943;
      pppppppuStack_9f0 = &pppppppuStack_988;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar11 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar11 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar11 + 0x38) != 0) {
          pcVar10 = (char *)SendPacketCache::isEmpty();
          bVar31 = pcVar10 != (char *)0x0;
          if (!bVar31) {
            pcVar10 = (char *)(uint)*(byte *)(iVar11 + 0x40);
          }
          if (bVar31 || pcVar10 != (char *)0x0) {
            return pcVar10;
          }
          if (*(int *)(iVar11 + 0x38) != 0) {
            uVar14 = SendPacketCache::SendPacket();
            iVar7 = func_0x001a2a3c(uVar14,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            iStack_a98 = *(int *)(iVar11 + 0x18);
            if (iStack_a98 != 0) {
              pppppppuStack_a64 = &pppppppuStack_9f0;
              puStack_a5c = (undefined1 *)&uStack_ac0;
              iStack_a68 = _DAT_001a2e64 + 0x1a2bba;
              puStack_a6c = PTR____gxx_personality_sj0_0127c070;
              iStack_a60 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              uStack_a50 = uVar6;
              uStack_a4c = uVar21;
              uStack_a48 = uVar5;
              piStack_a44 = piVar27;
              uStack_a40 = unaff_d10;
              uStack_a38 = unaff_d11;
              uStack_a30 = unaff_d12;
              uStack_a28 = unaff_d13;
              uStack_a20 = unaff_d14;
              __Unwind_SjLj_Register(auStack_a84);
              if (cVar1 == '\0') {
                uStack_a80 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                uStack_a80 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                uStack_a80 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uStack_a80 = 0xffffffff;
                uVar6 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                uStack_a80 = 0xffffffff;
                uVar6 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
              }
              if (iVar7 == 0) {
                uStack_a80 = 1;
                func_0x00e899f0();
              }
              uStack_a80 = 2;
              iStack_a9c = iVar7;
              func_0x00e97d5c(&uStack_a94,4,iVar7);
              uStack_a80 = 3;
              iStack_aa0 = (*(code *)*puStack_a90)(uStack_a94);
              iVar11 = *(int *)(iStack_a98 + 0x30);
              if (iVar11 == 0) {
                uStack_a80 = 4;
                iVar11 = func_0x00e899f0();
                iStack_aa0 = extraout_r2;
              }
              if (iStack_aa0 == 0) {
                uStack_a80 = 5;
                iVar11 = func_0x00e899f0();
                iStack_aa0 = extraout_r2_00;
              }
              iStack_aa8 = *(int *)(iVar11 + 0xc);
              uStack_aa4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_a80 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar6 = uStack_aa4;
              uStack_a80 = 7;
              uStack_aa4 = uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_a98,uVar6,0);
              uVar6 = uStack_aa4;
              iVar7 = *(int *)(iStack_a98 + 0x30);
              iVar11 = iStack_aa0;
              if (iVar7 == 0) {
                uStack_a80 = 8;
                func_0x00e899f0();
                iVar11 = extraout_r1_00;
                iVar7 = extraout_r2_01;
              }
              uVar35 = CONCAT44(iVar11,iStack_aa8);
              if (iStack_aa8 == 0) {
                uStack_a80 = 9;
                uVar35 = func_0x00e899f0();
                iVar7 = extraout_r2_02;
              }
              iVar11 = (int)((ulonglong)uVar35 >> 0x20);
              uStack_ab8 = *(undefined4 *)(iVar7 + 0xc);
              uStack_a80 = 10;
              uStack_ac0 = 0;
              uStack_abc = uVar6;
              uStack_ab4 = 0;
              System.Net.Sockets.Socket::BeginSend
                        ((int)uVar35,iVar11,0,*(undefined4 *)(iVar11 + 0xc));
              uStack_a80 = 0xb;
              UnityEngine.Debug::Log(0,iStack_a9c,0);
              pcVar10 = (char *)__Unwind_SjLj_Unregister(auStack_a84);
              return pcVar10;
            }
          }
        }
      }
      pcVar10 = (char *)func_0x00e899f0();
      return pcVar10;
    }
  }
  piVar27 = (int *)func_0x00e899f0();
  pcStack_990 = Exit + 1;
  pppppppuStack_994 = &pppppppuStack_988;
  piStack_99c = piVar16;
  piStack_998 = piVar12;
  if (cRam0141eb04 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 == 0) {
    iVar11 = func_0x00e899f0();
  }
  GameApp::Save(iVar11,0);
  piVar16 = piStack_99c;
  piVar22 = piStack_998;
  pppppppuVar25 = pppppppuStack_994;
  pcVar23 = pcStack_990;
  do {
    ppiVar30[-1] = (int *)pcVar23;
    ppiVar30[-2] = (int *)pppppppuVar25;
    ppiVar30[-3] = piVar26;
    ppiVar30[-4] = piVar22;
    ppiVar30[-5] = piVar16;
    piVar16 = (int *)&cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141eb0c = '\x01';
    }
    puVar17 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    piVar22 = piVar27;
    if (iVar11 != 0) {
      iVar11 = GameApp::GetNetworkManager(iVar11,0);
      if (iVar11 == 0) {
        if (piVar27[2] != 0) {
          func_0x00e97d5c(ppiVar30 + -7,7);
          (*(code *)*ppiVar30[-6])(ppiVar30[-7]);
LAB_0024b84a:
          ppuVar9 = &PTR_DAT_0127e700;
LAB_0024b854:
          pcVar10 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar9,0);
          return pcVar10;
        }
      }
      else {
        piVar16 = (int *)NetworkManager::IsConnected(iVar11,0);
        if (piVar27[2] != 0) {
          func_0x00e97d5c(ppiVar30 + -7,7);
          (*(code *)*ppiVar30[-6])(ppiVar30[-7]);
          if (piVar16 != (int *)0x1) goto LAB_0024b84a;
          piVar22 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(piVar22,0);
          iVar11 = *(int *)puVar17;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if (iVar11 != 0) {
            iVar11 = GameApp::GetNetworkManager(iVar11,0);
            if (iVar11 != 0) {
              NetworkManager::SendRequest(iVar11,piVar22,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar11 = Lobby::GetInstance(0,0);
              if (iVar11 != 0) {
                Lobby::set_IsMasterPlayer(iVar11,0,0);
                iVar11 = Lobby::GetInstance(0,0);
                if (iVar11 != 0) {
                  Lobby::SetCurrentRoomID(iVar11,0xffffffff,0);
                  ppuVar9 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar35 = func_0x00e899f0();
    pcVar10 = (char *)((ulonglong)uVar35 >> 0x20);
    piVar27 = (int *)uVar35;
    ppiVar30[-8] = (int *)(HandleEvent + 1);
    ppiVar30[-9] = (int *)(ppiVar30 + -2);
    ppiVar30[-10] = (int *)puVar17;
    ppiVar30[-0xb] = piVar16;
    ppiVar30[-0xc] = piVar22;
    ppiVar30[-0xd] = (int *)uVar14;
    if (cRam0141eb10 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(piVar27,pcVar10,extraout_r2_07);
    if (pcVar10 == (char *)piVar27[10]) {
LAB_0024b8f4:
      iVar11 = AudioManager::GetInstance(0,0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar11 == 0) {
        iVar11 = func_0x00e899f0();
        ppiVar30[-0x10] = (int *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppiVar30[-0x11] = (int *)(ppiVar30 + -9);
        ppiVar30[-0x12] = piVar16;
        ppiVar30[-0x13] = (int *)0x0;
        ppiVar30[-0x14] = (int *)&cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar6 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar11,0);
        puVar17 = PTR_DAT_0127d3a0;
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar11 + 0x3c) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar17);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar11 + 0x54) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar17);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar11 + 0x40) = uVar6;
        puVar17 = PTR_DAT_0127d3ac;
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar11 + 0x44) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar17);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar11 + 0x48) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar17);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar11 + 0x4c) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar17);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar11 + 0x50) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar17);
        pcVar10 = (char *)UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar11 + 0x58) = uVar6;
        return pcVar10;
      }
    }
    else {
      if (pcVar10 != (char *)piVar27[5]) {
        return (char *)piVar27[5];
      }
      iVar11 = AudioManager::GetInstance(0,0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar11 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar11,**(undefined4 **)(*piVar16 + 0x50),0);
    uVar14 = ppiVar30[-0xd];
    piVar16 = ppiVar30[-0xc];
    piVar22 = ppiVar30[-0xb];
    piVar26 = ppiVar30[-10];
    pppppppuVar25 = (undefined4 *******)ppiVar30[-9];
    pcVar23 = (code *)ppiVar30[-8];
    ppiVar30 = ppiVar30 + -7;
  } while( true );
}



// bool NetStatisticsUIForCMI__Sort (NetStatisticsUIForCMI_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x245760

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCMI::Sort(int param_1,char *param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  undefined **ppuVar13;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r3;
  int iVar14;
  char *pcVar15;
  undefined4 *puVar16;
  char *pcVar17;
  code *pcVar18;
  char *unaff_r6;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *******pppppppuVar21;
  char *pcVar22;
  char *unaff_r10;
  char *pcVar23;
  char *pcVar24;
  char *pcVar25;
  char **ppcVar26;
  bool bVar27;
  uint in_fpscr;
  uint uVar28;
  undefined8 uVar29;
  uint uVar30;
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar31;
  double dVar32;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 uStack_928;
  undefined4 uStack_924;
  int iStack_918;
  undefined4 uStack_914;
  int iStack_910;
  int iStack_90c;
  int iStack_908;
  undefined4 uStack_904;
  undefined4 *puStack_900;
  undefined1 auStack_8f4 [4];
  undefined4 uStack_8f0;
  undefined *puStack_8dc;
  int iStack_8d8;
  undefined4 *******pppppppuStack_8d4;
  int iStack_8d0;
  undefined1 *puStack_8cc;
  undefined4 uStack_8c0;
  uint uStack_8bc;
  undefined4 uStack_8b8;
  char *pcStack_8b4;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined4 *******pppppppuStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined8 uStack_844;
  char *pcStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 *puStack_814;
  undefined4 uStack_810;
  char *pcStack_80c;
  char *pcStack_808;
  undefined4 *******pppppppuStack_804;
  code *pcStack_800;
  char *pcStack_7fc;
  int ******ppppppiStack_7f8;
  undefined4 uStack_7f4;
  char *pcStack_7f0;
  char *pcStack_7ec;
  undefined4 uStack_7e8;
  char *pcStack_7e4;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  int iStack_7d8;
  undefined4 uStack_7d4;
  char *pcStack_7d0;
  undefined4 uStack_7cc;
  undefined4 uStack_7c8;
  undefined4 uStack_7c4;
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  undefined4 uStack_7b8;
  undefined4 uStack_7b4;
  char *pcStack_7b0;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 *puStack_7a0;
  char *pcStack_79c;
  char *pcStack_798;
  char *pcStack_794;
  int iStack_790;
  int iStack_78c;
  uint uStack_788;
  int ******ppppppiStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 *puStack_778;
  int iStack_774;
  char *pcStack_770;
  int *****pppppiStack_76c;
  undefined4 uStack_768;
  undefined4 *puStack_764;
  undefined4 uStack_760;
  uint uStack_75c;
  int ****ppppiStack_758;
  undefined4 uStack_754;
  int iStack_750;
  int iStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 *puStack_70c;
  undefined4 uStack_708;
  undefined4 *puStack_704;
  undefined4 uStack_700;
  undefined4 *puStack_6fc;
  char *pcStack_6f8;
  undefined1 auStack_6f4 [4];
  undefined4 *puStack_6f0;
  undefined *puStack_6dc;
  int iStack_6d8;
  int ****ppppiStack_6d4;
  int iStack_6d0;
  undefined1 *puStack_6cc;
  undefined4 uStack_6c0;
  uint uStack_6bc;
  undefined4 uStack_6b8;
  char *pcStack_6b4;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  int ***pppiStack_668;
  undefined4 uStack_664;
  char *pcStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_5e0;
  int *piStack_5dc;
  undefined4 *puStack_5d8;
  int iStack_5d4;
  undefined4 uStack_5d0;
  char *pcStack_5cc;
  char *pcStack_5c8;
  char *pcStack_5c4;
  char *pcStack_5c0;
  char *pcStack_5bc;
  undefined4 uStack_5b8;
  uint uStack_5b4;
  undefined4 uStack_5b0;
  char *pcStack_5ac;
  undefined1 auStack_5a8 [16];
  undefined4 uStack_598;
  uint uStack_594;
  undefined4 uStack_590;
  char *pcStack_58c;
  undefined4 uStack_588;
  uint uStack_584;
  undefined4 uStack_580;
  char *pcStack_57c;
  undefined4 uStack_578;
  uint uStack_574;
  undefined4 uStack_570;
  char *pcStack_56c;
  undefined4 uStack_568;
  uint uStack_564;
  undefined4 uStack_560;
  char *pcStack_55c;
  undefined4 uStack_558;
  uint uStack_554;
  undefined4 uStack_550;
  char *pcStack_54c;
  undefined4 uStack_548;
  uint uStack_544;
  undefined4 uStack_540;
  char *pcStack_53c;
  undefined4 uStack_538;
  uint uStack_534;
  undefined4 uStack_530;
  char *pcStack_52c;
  undefined4 uStack_528;
  uint uStack_524;
  undefined4 uStack_520;
  char *pcStack_51c;
  undefined4 uStack_518;
  uint uStack_514;
  undefined4 uStack_510;
  char *pcStack_50c;
  undefined4 uStack_508;
  uint uStack_504;
  undefined4 uStack_500;
  char *pcStack_4fc;
  undefined4 uStack_4f8;
  uint uStack_4f4;
  undefined4 uStack_4f0;
  char *pcStack_4ec;
  undefined4 uStack_4e8;
  uint uStack_4e4;
  undefined4 uStack_4e0;
  char *pcStack_4dc;
  undefined4 uStack_4d8;
  uint uStack_4d4;
  undefined4 uStack_4d0;
  char *pcStack_4cc;
  undefined4 uStack_4c8;
  uint uStack_4c4;
  undefined4 uStack_4c0;
  char *pcStack_4bc;
  undefined4 uStack_4b8;
  uint uStack_4b4;
  undefined4 uStack_4b0;
  char *pcStack_4ac;
  undefined4 uStack_4a8;
  uint uStack_4a4;
  undefined4 uStack_4a0;
  char *pcStack_49c;
  undefined1 auStack_498 [16];
  undefined4 uStack_488;
  uint uStack_484;
  undefined4 uStack_480;
  char *pcStack_47c;
  longlong lStack_478;
  undefined8 uStack_470;
  undefined4 uStack_468;
  uint uStack_464;
  undefined4 uStack_460;
  char *pcStack_45c;
  undefined4 uStack_458;
  uint uStack_454;
  undefined4 uStack_450;
  char *pcStack_44c;
  undefined4 uStack_448;
  uint uStack_444;
  undefined4 uStack_440;
  char *pcStack_43c;
  undefined4 uStack_438;
  uint uStack_434;
  undefined4 uStack_430;
  char *pcStack_42c;
  undefined4 uStack_428;
  uint uStack_424;
  undefined4 uStack_420;
  char *pcStack_41c;
  undefined4 uStack_418;
  uint uStack_414;
  undefined4 uStack_410;
  char *pcStack_40c;
  undefined4 uStack_408;
  uint uStack_404;
  undefined4 uStack_400;
  char *pcStack_3fc;
  undefined4 uStack_3f8;
  uint uStack_3f4;
  undefined4 uStack_3f0;
  char *pcStack_3ec;
  undefined4 uStack_3e8;
  uint uStack_3e4;
  undefined4 uStack_3e0;
  char *pcStack_3dc;
  longlong lStack_3d8;
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  uint uStack_3c4;
  undefined4 uStack_3c0;
  char *pcStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  uint uStack_3ac;
  undefined4 uStack_3a8;
  char *pcStack_3a4;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  char *pcStack_370;
  char *pcStack_36c;
  char *pcStack_368;
  char *pcStack_364;
  char *pcStack_360;
  char *pcStack_35c;
  int **ppiStack_358;
  undefined4 uStack_354;
  char *pcStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_2cc;
  undefined4 *puStack_2c8;
  int *piStack_2c4;
  char *pcStack_2c0;
  int iStack_2bc;
  char *pcStack_2b8;
  char *pcStack_2b4;
  char *pcStack_2b0;
  char *pcStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  undefined4 uStack_2a0;
  char *pcStack_29c;
  char acStack_298 [16];
  undefined4 uStack_288;
  uint uStack_284;
  undefined4 uStack_280;
  char *pcStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  undefined4 uStack_270;
  char *pcStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  undefined4 uStack_260;
  char *pcStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  undefined4 uStack_250;
  char *pcStack_24c;
  undefined4 uStack_248;
  uint uStack_244;
  undefined4 uStack_240;
  char *pcStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  undefined4 uStack_230;
  char *pcStack_22c;
  undefined4 uStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  char *pcStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  undefined4 uStack_210;
  char *pcStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  char *pcStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  char *pcStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  char *pcStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  char *pcStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  char *pcStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  char *pcStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  char *pcStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  char *pcStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  char *pcStack_17c;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  char *pcStack_15c;
  longlong lStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  char *pcStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  char *pcStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  char *pcStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  char *pcStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  char *pcStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  char *pcStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  char *pcStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar6 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,param_2);
        return (char *)0x1;
      }
    }
    else {
      uVar7 = GetTotalScore(iVar6,param_2);
      in_q4._4_4_ = uVar7;
      in_q4._0_4_ = uVar7;
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r6 = (char *)(*(code *)*puStack_2c)(iStack_30);
        if (*(int *)(param_1 + 0x34) != 0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          uVar7 = (*(code *)*puStack_2c)(iStack_30,0);
          uVar7 = GetTotalScore(uVar7,uVar7);
          if (*(int *)(param_1 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar29 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar30 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar29) << 0x1f;
            uVar28 = uVar30 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar29)) << 0x1c;
            if ((byte)(uVar30 >> 0x1f) == ((byte)(uVar28 >> 0x1c) & 1)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              (*(code *)*puStack_2c)(iStack_30,0,param_2);
              return (char *)0x1;
            }
            pcVar23 = unaff_r6 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            uVar7 = (*(code *)*puStack_2c)(iStack_30,pcVar23);
            uVar7 = GetTotalScore(uVar7,uVar7);
            uVar29 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar30 = uVar28 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar29) << 0x1e;
            in_fpscr = uVar30 | (uint)((float)uVar29 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = pcVar23;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0)) {
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                pcVar18 = (code *)*puStack_2c;
                goto LAB_002498dc;
              }
            }
            else {
              if ((int)pcVar23 < 2) {
                unaff_r6 = (char *)0x0;
              }
              else {
                pcVar17 = (char *)0x0;
                do {
                  if (*(int *)(param_1 + 0x34) == 0) goto LAB_002498ee;
                  unaff_r6 = (char *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&iStack_30,0x1f);
                  uVar7 = (*(code *)*puStack_2c)(iStack_30,unaff_r6);
                  uVar7 = GetTotalScore(uVar7,uVar7);
                  uVar29 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar29) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar29 <= in_q4._0_4_) {
                    pcVar23 = unaff_r6;
                  }
                  else {
                    pcVar17 = unaff_r6;
                  }
                  unaff_r10 = pcVar17 + (int)pcVar23;
                  unaff_r6 = pcVar17;
                } while (1 < (int)pcVar23 - (int)pcVar17);
              }
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                unaff_r6 = unaff_r6 + 1;
                pcVar18 = (code *)*puStack_2c;
LAB_002498dc:
                (*pcVar18)(iStack_30,unaff_r6,param_2);
                return (char *)0x1;
              }
            }
          }
        }
      }
    }
  }
LAB_002498ee:
  pcVar23 = (char *)func_0x00e899f0();
  uStack_34 = 0x2498f3;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  pcVar17 = &cRam0141eaf4;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (cRam0141eaf4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141eaf4 = '\x01';
  }
  uVar7 = 0;
  uVar30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar22 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_b8 = (ulonglong)uVar30 << 0x20;
  uStack_b0 = CONCAT44(pcVar22,uVar5);
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  uStack_128 = 0;
  uStack_138 = 0;
  uStack_148 = 0;
  lStack_158 = (ulonglong)uVar30 << 0x20;
  uStack_150 = CONCAT44(pcVar22,uVar5);
  uStack_a8 = 0;
  uStack_144 = uVar30;
  uStack_140 = uVar5;
  pcStack_13c = pcVar22;
  uStack_134 = uVar30;
  uStack_130 = uVar5;
  pcStack_12c = pcVar22;
  uStack_124 = uVar30;
  uStack_120 = uVar5;
  pcStack_11c = pcVar22;
  uStack_114 = uVar30;
  uStack_110 = uVar5;
  pcStack_10c = pcVar22;
  uStack_104 = uVar30;
  uStack_100 = uVar5;
  pcStack_fc = pcVar22;
  uStack_f4 = uVar30;
  uStack_f0 = uVar5;
  pcStack_ec = pcVar22;
  uStack_e4 = uVar30;
  uStack_e0 = uVar5;
  pcStack_dc = pcVar22;
  uStack_d4 = uVar30;
  uStack_d0 = uVar5;
  pcStack_cc = pcVar22;
  uStack_c4 = uVar30;
  uStack_c0 = uVar5;
  pcStack_bc = pcVar22;
  uStack_a4 = uVar30;
  uStack_a0 = uVar5;
  pcStack_9c = pcVar22;
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    pcVar17 = *(char **)(iVar6 + 0x1c);
  }
  pcVar24 = (char *)&uStack_a8;
  if (iVar6 != 0 && pcVar17 != (char *)0x0) {
    pcStack_2b8 = pcVar23;
    if (*(uint *)(pcVar17 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(char **)(pcVar17 + 0x4c);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      pcVar17 = *(char **)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && pcVar17 != (char *)0x0) {
      if (*(uint *)(pcVar17 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_2cc = *(undefined4 *)(pcVar17 + 0x7c);
      pcVar8 = (char *)GetPlayers(pcStack_2b8,1);
      unaff_r10 = pcVar8;
      pcStack_2b4 = pcVar8;
      if (pcVar8 != (char *)0x0) {
        func_0x00e97d5c(&uStack_98,0x14,pcVar8);
        (*(code *)*puStack_94)(uStack_98);
        if (unaff_r6 != (char *)0x0) {
          pcStack_350 = (char *)0x24;
          uStack_34c = 0;
          UnitUI::GetModulePositionRect(&uStack_168,unaff_r6,0,0xe);
          uStack_a8 = uStack_168;
          uStack_a4 = uStack_164;
          uStack_a0 = uStack_160;
          pcStack_9c = pcStack_15c;
          pcStack_2b0 = unaff_r6;
          uVar9 = UnityEngine.Rect::get_height(&uStack_a8,0);
          pcStack_350 = (char *)0x18;
          uStack_34c = 0;
          UnitUI::GetModulePositionRect(auStack_178,unaff_r6,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pcVar17 = (char *)0x0;
          lStack_b8 = auStack_178._0_8_;
          uStack_b0 = auStack_178._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00249d30);
          puStack_2c8 = (undefined4 *)PTR_DAT_0127f598;
          piStack_2c4 = (int *)PTR_DAT_0127ccd8;
          pcVar24 = pcStack_2b8;
          do {
            pcVar23 = (char *)&uStack_98;
            unaff_r10 = (char *)0x0;
            pcVar10 = (char *)func_0x00e919f4(*puStack_2c8);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(pcVar23,0x14,pcVar8);
            iVar6 = (*(code *)*puStack_94)(uStack_98);
            param_2 = unaff_r10;
            unaff_r6 = pcVar10;
            if ((int)pcVar17 < iVar6) {
              iVar14 = *(int *)(pcVar24 + 0xc);
              func_0x00e97d5c(pcVar23,0x1f,pcVar8);
              iVar6 = (*(code *)*puStack_94)(uStack_98,pcVar17);
              param_2 = pcVar17;
              pcVar8 = unaff_r10;
              if (iVar14 != iVar6) goto LAB_00249ae8;
              if (pcVar10 != (char *)0x0) {
                iVar6 = *(int *)(pcVar10 + 0x3c);
              }
              if (pcVar10 == (char *)0x0 || iVar6 == 0) break;
              pcStack_350 = (char *)0x0;
              pcStack_2ac = pcVar17;
              UIImage::AddObject(iVar6,pcStack_2b0,0xe,0x25);
              iStack_2bc = 1;
            }
            else {
LAB_00249ae8:
              if (pcVar10 != (char *)0x0) {
                iVar6 = *(int *)(pcVar10 + 0x3c);
              }
              unaff_r10 = pcVar8;
              if (pcVar10 == (char *)0x0 || iVar6 == 0) break;
              pcStack_350 = (char *)0x0;
              iStack_2bc = 0;
              pcStack_2ac = pcVar17;
              UIImage::AddObject(iVar6,pcStack_2b0,0xe,0x24);
            }
            if (pcVar10 == (char *)0x0) break;
            pcVar23 = *(char **)(pcVar10 + 0x3c);
            unaff_r10 = (char *)UnityEngine.Rect::get_x(&uStack_a8,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            param_2 = (char *)UnityEngine.Rect::get_width(&uStack_a8,0);
            pcStack_350 = (char *)UnityEngine.Rect::get_height(&uStack_a8,0);
            uStack_34c = 0;
            uStack_188 = uVar7;
            uStack_184 = uVar30;
            uStack_180 = uVar5;
            pcStack_17c = pcVar22;
            UnityEngine.Rect::_ctor(&uStack_188,unaff_r10,(int)unaff_d13,param_2);
            pcVar17 = (char *)&uStack_a8;
            pcVar24 = (char *)0x0;
            if (pcVar23 == (char *)0x0) break;
            pcStack_350 = pcStack_17c;
            uStack_34c = 0;
            UIImage::set_Rect(pcVar23,uStack_188,uStack_184,uStack_180);
            pcVar15 = pcStack_2ac;
            if (*(int *)(pcVar10 + 0x54) == 0) break;
            pcStack_350 = (char *)0x0;
            UIImage::AddObject(*(int *)(pcVar10 + 0x54),pcStack_2b0,0xe,pcStack_2ac + 0x18);
            iVar6 = *(int *)(pcVar10 + 0x54);
            unaff_r10 = (char *)UnityEngine.Rect::get_x(&lStack_b8,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            unaff_r6 = (char *)UnityEngine.Rect::get_width(&lStack_b8,0);
            pcStack_350 = (char *)UnityEngine.Rect::get_height(&uStack_a8,0);
            uStack_34c = 0;
            uStack_198 = uVar7;
            uStack_194 = uVar30;
            uStack_190 = uVar5;
            pcStack_18c = pcVar22;
            UnityEngine.Rect::_ctor(&uStack_198,unaff_r10,(int)unaff_d13,unaff_r6);
            pcVar17 = (char *)0x0;
            pcVar23 = (char *)0x0;
            param_2 = pcVar10;
            pcVar24 = pcVar15;
            if (iVar6 == 0) break;
            pcStack_350 = pcStack_18c;
            uStack_34c = 0;
            UIImage::set_Rect(iVar6,uStack_198,uStack_194,uStack_190);
            pcVar8 = pcStack_2b4;
            func_0x00e97d5c(&uStack_98,0x14,pcStack_2b4);
            iVar6 = (*(code *)*puStack_94)(uStack_98);
            pcVar25 = pcStack_2b8;
            if ((int)pcVar15 < iVar6) {
              pcVar17 = *(char **)(pcVar10 + 0x40);
              func_0x00e97d5c(&uStack_98,0x1f,pcVar8);
              iVar6 = (*(code *)*puStack_94)(uStack_98,pcVar15);
              pcVar23 = pcVar15;
              unaff_r6 = pcVar10;
              unaff_r10 = pcVar8;
              pcVar24 = pcVar25;
              if (iVar6 == 0) break;
              uVar9 = Player::GetSeatID(iVar6,0);
              unaff_r10 = (char *)0x0;
              if (pcVar17 == (char *)0x0) break;
              pcStack_350 = (char *)0x0;
              UIImage::AddObject(pcVar17,uStack_2cc,1,uVar9);
              pcVar23 = *(char **)(pcVar10 + 0x40);
              uVar9 = UnityEngine.Rect::get_x(&lStack_b8,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar9,uVar9),unaff_d11,2);
              uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
              pcVar17 = (char *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              pcStack_350 = pcVar17;
              uStack_1a8 = uVar7;
              uStack_1a4 = uVar30;
              uStack_1a0 = uVar5;
              pcStack_19c = pcVar22;
              UnityEngine.Rect::_ctor(&uStack_1a8,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              pcVar24 = (char *)0x0;
              param_2 = pcVar25;
              if (pcVar23 == (char *)0x0) break;
              pcStack_350 = pcStack_19c;
              uStack_34c = 0;
              UIImage::set_Rect(pcVar23,uStack_1a8,uStack_1a4,uStack_1a0);
              unaff_r10 = *(char **)(pcVar10 + 0x40);
              iVar6 = *piStack_2c4;
              if (iStack_2bc == 0) {
                if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *piStack_2c4;
                }
                pcVar23 = *(char **)(*(int *)(iVar6 + 0x50) + 600);
                if (pcVar23 == (char *)0x0) break;
                pcVar17 = pcVar23;
                if (*(int *)(pcVar23 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pcVar17 = *(char **)(*(int *)(*piStack_2c4 + 0x50) + 600);
                  if (pcVar17 == (char *)0x0) break;
                }
                uVar9 = *(undefined4 *)(pcVar23 + 0x10);
                unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar9);
                pcVar8 = pcVar17;
                if (*(int *)(pcVar17 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pcVar8 = *(char **)(*(int *)(*piStack_2c4 + 0x50) + 600);
                }
                pcVar23 = (char *)0x0;
                if (pcVar8 == (char *)0x0) break;
                uVar11 = *(undefined4 *)(pcVar17 + 0x14);
                unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar11);
                if (*(int *)(pcVar8 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pcVar23 = (char *)0x3ecccccd;
                pcStack_350 = (char *)0x3ecccccd;
                uStack_34c = 0;
                uStack_1b8 = uVar7;
                uStack_1b4 = uVar30;
                uStack_1b0 = uVar5;
                pcStack_1ac = pcVar22;
                UnityEngine.Color::_ctor(&uStack_1b8,uVar9,uVar11,*(undefined4 *)(pcVar8 + 0x18));
                if (unaff_r10 == (char *)0x0) break;
                pcStack_350 = pcStack_1ac;
                uVar9 = uStack_1b8;
                uVar28 = uStack_1b4;
                uVar11 = uStack_1b0;
              }
              else {
                if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *piStack_2c4;
                }
                pcVar17 = *(char **)(*(int *)(iVar6 + 0x50) + 600);
                if (pcVar17 == (char *)0x0) break;
                if (*(int *)(pcVar17 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r10 == (char *)0x0) break;
                pcStack_350 = *(char **)(pcVar17 + 0x1c);
                uVar9 = *(undefined4 *)(pcVar17 + 0x10);
                uVar28 = *(uint *)(pcVar17 + 0x14);
                uVar11 = *(undefined4 *)(pcVar17 + 0x18);
              }
              uStack_34c = 0;
              UIImage::SetColor(unaff_r10,uVar9,uVar28,uVar11);
              pcVar17 = pcStack_2b4;
              if (*(int *)(pcVar10 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x44),1,0);
              pcVar23 = *(char **)(pcVar10 + 0x44);
              func_0x00e97d5c(&uStack_98,0x1f,pcVar17);
              iVar6 = (*(code *)*puStack_94)(uStack_98,pcStack_2ac);
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              if (iVar6 == 0) break;
              pcVar17 = (char *)PlayerVSStatistics::get_CMIGiftHit(iVar6,0);
              iVar6 = *piStack_2c4;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                iVar6 = func_0x00e97f1c();
              }
              uVar9 = UIConstant::FormatNum(iVar6,pcVar17);
              if (pcVar23 == (char *)0x0) break;
              pcStack_350 = (char *)0x0;
              UINumeric::SetNumeric(pcVar23,pcStack_2b0,4,uVar9);
              pcVar23 = pcVar25;
              if (*(int *)(pcVar25 + 0x44) == 0) break;
              pcVar24 = *(char **)(pcVar10 + 0x44);
              UIImage::get_Rect(&uStack_1c8,*(int *)(pcVar25 + 0x44),0);
              uStack_c8 = uStack_1c8;
              uStack_c4 = uStack_1c4;
              uStack_c0 = uStack_1c0;
              pcStack_bc = pcStack_1bc;
              pcVar17 = (char *)UnityEngine.Rect::get_x(&uStack_c8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
              param_2 = pcVar10;
              unaff_r10 = (char *)&uStack_a8;
              if (*(int *)(pcVar25 + 0x44) == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_1d8,*(int *)(pcVar25 + 0x44),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_d8 = uStack_1d8;
              uStack_d4 = uStack_1d4;
              uStack_d0 = uStack_1d0;
              pcStack_cc = pcStack_1cc;
              unaff_r6 = (char *)UnityEngine.Rect::get_width(&uStack_d8,0);
              pcStack_350 = (char *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_1e8 = uVar7;
              uStack_1e4 = uVar30;
              uStack_1e0 = uVar5;
              pcStack_1dc = pcVar22;
              UnityEngine.Rect::_ctor(&uStack_1e8,pcVar17,(int)unaff_d13,unaff_r6);
              pcVar23 = (char *)0x0;
              if (pcVar24 == (char *)0x0) break;
              pcStack_350 = pcStack_1dc;
              uStack_34c = 0;
              UINumeric::set_Rect(pcVar24,uStack_1e8,uStack_1e4,uStack_1e0);
              pcVar17 = pcStack_2ac;
              if (*(int *)(pcVar10 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x48),1,0);
              pcVar23 = *(char **)(pcVar10 + 0x48);
              func_0x00e97d5c(&uStack_98,0x1f,pcStack_2b4);
              iVar6 = (*(code *)*puStack_94)(uStack_98,pcVar17);
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              pcVar17 = (char *)0x0;
              if (iVar6 == 0) break;
              uVar9 = PlayerVSStatistics::get_Kills(iVar6,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (pcVar23 == (char *)0x0) break;
              pcStack_350 = (char *)0x0;
              UINumeric::SetNumeric(pcVar23,pcStack_2b0,3,uVar9);
              pcVar23 = pcStack_2b8;
              if (*(int *)(pcStack_2b8 + 0x48) == 0) break;
              pcVar24 = *(char **)(pcVar10 + 0x48);
              UIImage::get_Rect(&uStack_1f8,*(int *)(pcStack_2b8 + 0x48),0);
              uStack_e8 = uStack_1f8;
              uStack_e4 = uStack_1f4;
              uStack_e0 = uStack_1f0;
              pcStack_dc = pcStack_1ec;
              pcVar17 = (char *)UnityEngine.Rect::get_x(&uStack_e8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
              unaff_r6 = (char *)&uStack_a8;
              if (*(int *)(pcVar23 + 0x48) == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_208,*(int *)(pcVar23 + 0x48),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_f8 = uStack_208;
              uStack_f4 = uStack_204;
              uStack_f0 = uStack_200;
              pcStack_ec = pcStack_1fc;
              unaff_r10 = (char *)UnityEngine.Rect::get_width(&uStack_f8,0);
              pcStack_350 = (char *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_218 = uVar7;
              uStack_214 = uVar30;
              uStack_210 = uVar5;
              pcStack_20c = pcVar22;
              UnityEngine.Rect::_ctor(&uStack_218,pcVar17,(int)unaff_d13,unaff_r10);
              pcVar23 = (char *)0x0;
              if (pcVar24 == (char *)0x0) break;
              pcStack_350 = pcStack_20c;
              uStack_34c = 0;
              UINumeric::set_Rect(pcVar24,uStack_218,uStack_214,uStack_210);
              pcVar23 = pcStack_2b4;
              if (*(int *)(pcVar10 + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x4c),1,0);
              unaff_r10 = *(char **)(pcVar10 + 0x4c);
              func_0x00e97d5c(&uStack_98,0x1f,pcVar23);
              iVar6 = (*(code *)*puStack_94)(uStack_98,pcStack_2ac);
              pcVar17 = (char *)&uStack_98;
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              pcVar17 = (char *)0x0;
              if (iVar6 == 0) break;
              uVar9 = PlayerVSStatistics::get_Death(iVar6,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (unaff_r10 == (char *)0x0) break;
              pcStack_350 = (char *)0x0;
              UINumeric::SetNumeric(unaff_r10,pcStack_2b0,4,uVar9);
              pcVar23 = pcStack_2b8;
              if (*(int *)(pcStack_2b8 + 0x4c) == 0) break;
              pcVar24 = *(char **)(pcVar10 + 0x4c);
              UIImage::get_Rect(&uStack_228,*(int *)(pcStack_2b8 + 0x4c),0);
              uStack_108 = uStack_228;
              uStack_104 = uStack_224;
              uStack_100 = uStack_220;
              pcStack_fc = pcStack_21c;
              pcVar17 = (char *)UnityEngine.Rect::get_x(&uStack_108,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
              if (*(int *)(pcVar23 + 0x4c) == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_238,*(int *)(pcVar23 + 0x4c),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_118 = uStack_238;
              uStack_114 = uStack_234;
              uStack_110 = uStack_230;
              pcStack_10c = pcStack_22c;
              unaff_r10 = (char *)UnityEngine.Rect::get_width(&uStack_118,0);
              pcStack_350 = (char *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_248 = uVar7;
              uStack_244 = uVar30;
              uStack_240 = uVar5;
              pcStack_23c = pcVar22;
              UnityEngine.Rect::_ctor(&uStack_248,pcVar17,(int)unaff_d13,unaff_r10);
              pcVar23 = (char *)0x0;
              if (pcVar24 == (char *)0x0) break;
              pcStack_350 = pcStack_23c;
              uStack_34c = 0;
              UINumeric::set_Rect(pcVar24,uStack_248,uStack_244,uStack_240);
              param_2 = pcStack_2b4;
              pcVar17 = pcVar10;
              if (*(int *)(pcVar10 + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x50),1,0);
              unaff_r10 = *(char **)(pcVar10 + 0x50);
              func_0x00e97d5c(&uStack_98,0x1f,param_2);
              uVar9 = (*(code *)*puStack_94)(uStack_98,pcStack_2ac);
              uVar9 = GetTotalScore(uVar9,uVar9);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              pcVar23 = (char *)&uStack_98;
              if (unaff_r10 == (char *)0x0) break;
              pcStack_350 = (char *)0x0;
              UINumeric::SetNumeric(unaff_r10,pcStack_2b0,3,uVar9);
              pcVar23 = pcStack_2b8;
              if (*(int *)(pcStack_2b8 + 0x50) == 0) break;
              pcVar24 = *(char **)(pcVar10 + 0x50);
              UIImage::get_Rect(&uStack_258,*(int *)(pcStack_2b8 + 0x50),0);
              uStack_128 = uStack_258;
              uStack_124 = uStack_254;
              uStack_120 = uStack_250;
              pcStack_11c = pcStack_24c;
              pcVar17 = (char *)UnityEngine.Rect::get_x(&uStack_128,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
              param_2 = pcVar10;
              if (*(int *)(pcVar23 + 0x50) == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_268,*(int *)(pcVar23 + 0x50),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_138 = uStack_268;
              uStack_134 = uStack_264;
              uStack_130 = uStack_260;
              pcStack_12c = pcStack_25c;
              unaff_r10 = (char *)UnityEngine.Rect::get_width(&uStack_138,0);
              pcStack_350 = (char *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_278 = uVar7;
              uStack_274 = uVar30;
              uStack_270 = uVar5;
              pcStack_26c = pcVar22;
              UnityEngine.Rect::_ctor(&uStack_278,pcVar17,(int)unaff_d13,unaff_r10);
              pcVar23 = (char *)0x0;
              if (pcVar24 == (char *)0x0) break;
              pcStack_350 = pcStack_26c;
              uStack_34c = 0;
              UINumeric::set_Rect(pcVar24,uStack_278,uStack_274,uStack_270);
              pcVar17 = pcStack_2b4;
              if (*(int *)(pcVar10 + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x58),1,0);
              pcVar23 = *(char **)(pcVar10 + 0x58);
              pcStack_2c0 = pcVar10;
              func_0x00e97d5c(&uStack_98,0x1f,pcVar17);
              iVar6 = (*(code *)*puStack_94)(uStack_98,pcStack_2ac);
              param_2 = (char *)&uStack_98;
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              pcVar17 = (char *)0x0;
              if (iVar6 == 0) break;
              uVar9 = PlayerVSStatistics::get_CashReward(iVar6,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (pcVar23 == (char *)0x0) break;
              pcStack_350 = (char *)0x0;
              UINumeric::SetNumeric(pcVar23,pcStack_2b0,3,uVar9);
              pcVar25 = pcStack_2b8;
              pcVar23 = pcVar25;
              if (*(int *)(pcStack_2b8 + 0x58) == 0) break;
              param_2 = *(char **)(pcStack_2c0 + 0x58);
              UIImage::get_Rect(&uStack_288,*(int *)(pcStack_2b8 + 0x58),0);
              uStack_148 = uStack_288;
              uStack_144 = uStack_284;
              uStack_140 = uStack_280;
              pcStack_13c = pcStack_27c;
              pcVar17 = (char *)UnityEngine.Rect::get_x(&uStack_148,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
              pcVar24 = pcVar25;
              if (*(int *)(pcVar25 + 0x58) == 0) break;
              pcVar23 = acStack_298;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(pcVar23,*(int *)(pcVar25 + 0x58),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_158 = acStack_298._0_8_;
              uStack_150 = acStack_298._8_8_;
              unaff_r10 = (char *)UnityEngine.Rect::get_width(&lStack_158,0);
              pcStack_350 = (char *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_2a8 = uVar7;
              uStack_2a4 = uVar30;
              uStack_2a0 = uVar5;
              pcStack_29c = pcVar22;
              UnityEngine.Rect::_ctor(&uStack_2a8,pcVar17,(int)unaff_d13,unaff_r10);
              unaff_r6 = (char *)0x0;
              if (param_2 == (char *)0x0) break;
              pcStack_350 = pcStack_29c;
              uStack_34c = 0;
              UINumeric::set_Rect(param_2,uStack_2a8,uStack_2a4,uStack_2a0);
              pcVar15 = pcStack_2ac;
              pcVar10 = pcStack_2c0;
              pcVar8 = pcStack_2b4;
            }
            if (iStack_2bc == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(pcVar10,0x3ecccccd);
            }
            UIControl::set_Enable(pcVar10,0,0);
            func_0x00e97d5c(&uStack_98,0xe,pcVar10);
            (*(code *)*puStack_94)(uStack_98);
            pcVar23 = (char *)Add(pcVar25,pcVar10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pcVar17 = pcVar15 + 1;
            pcVar24 = pcVar25;
            if (3 < (int)pcVar17) {
              return pcVar23;
            }
          } while( true );
        }
      }
    }
  }
  pcVar10 = (char *)func_0x00e899f0();
  uStack_354 = 0x24a347;
  pcVar8 = &cRam0141eaf8;
  pcStack_5cc = pcVar10;
  uStack_3b0 = uVar7;
  uStack_3ac = uVar30;
  uStack_3a8 = uVar5;
  pcStack_3a4 = pcVar22;
  uStack_3a0 = unaff_d10;
  uStack_398 = unaff_d11;
  uStack_390 = unaff_d12;
  uStack_388 = unaff_d13;
  uStack_380 = unaff_d14;
  pcStack_370 = param_2;
  pcStack_36c = unaff_r10;
  pcStack_368 = pcVar24;
  pcStack_364 = pcVar17;
  pcStack_360 = pcVar23;
  pcStack_35c = unaff_r6;
  ppiStack_358 = &piStack_38;
  if (cRam0141eaf8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141eaf8 = '\x01';
  }
  uVar7 = 0;
  uVar30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar23 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3d8 = (ulonglong)uVar30 << 0x20;
  uStack_3d0 = CONCAT44(pcVar23,uVar5);
  uStack_3e8 = 0;
  uStack_3f8 = 0;
  uStack_408 = 0;
  uStack_418 = 0;
  uStack_428 = 0;
  uStack_438 = 0;
  uStack_448 = 0;
  uStack_458 = 0;
  uStack_468 = 0;
  lStack_478 = (ulonglong)uVar30 << 0x20;
  uStack_470 = CONCAT44(pcVar23,uVar5);
  uStack_3c8 = 0;
  uStack_464 = uVar30;
  uStack_460 = uVar5;
  pcStack_45c = pcVar23;
  uStack_454 = uVar30;
  uStack_450 = uVar5;
  pcStack_44c = pcVar23;
  uStack_444 = uVar30;
  uStack_440 = uVar5;
  pcStack_43c = pcVar23;
  uStack_434 = uVar30;
  uStack_430 = uVar5;
  pcStack_42c = pcVar23;
  uStack_424 = uVar30;
  uStack_420 = uVar5;
  pcStack_41c = pcVar23;
  uStack_414 = uVar30;
  uStack_410 = uVar5;
  pcStack_40c = pcVar23;
  uStack_404 = uVar30;
  uStack_400 = uVar5;
  pcStack_3fc = pcVar23;
  uStack_3f4 = uVar30;
  uStack_3f0 = uVar5;
  pcStack_3ec = pcVar23;
  uStack_3e4 = uVar30;
  uStack_3e0 = uVar5;
  pcStack_3dc = pcVar23;
  uStack_3c4 = uVar30;
  uStack_3c0 = uVar5;
  pcStack_3bc = pcVar23;
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    pcVar8 = *(char **)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && pcVar8 != (char *)0x0) {
    if (*(uint *)(pcVar8 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    param_2 = *(char **)(pcVar8 + 0x4c);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      pcVar8 = *(char **)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && pcVar8 != (char *)0x0) {
      if (*(uint *)(pcVar8 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_5e0 = *(undefined4 *)(pcVar8 + 0x7c);
      pcStack_5c4 = (char *)GetPlayers(pcVar10,0);
      pcVar24 = (char *)&uStack_3c8;
      if (pcStack_5c4 != (char *)0x0) {
        func_0x00e97d5c(&uStack_3b8,0x14);
        (*(code *)*puStack_3b4)(uStack_3b8);
        if (param_2 != (char *)0x0) {
          unaff_r10 = (char *)0x0;
          pcStack_660 = (char *)0x26;
          uStack_65c = 0;
          UnitUI::GetModulePositionRect(&uStack_488,param_2,0,0xe);
          uStack_3c8 = uStack_488;
          uStack_3c4 = uStack_484;
          uStack_3c0 = uStack_480;
          pcStack_3bc = pcStack_47c;
          pcStack_5c0 = param_2;
          uVar9 = UnityEngine.Rect::get_height(&uStack_3c8,0);
          pcStack_660 = (char *)0x18;
          uStack_65c = 0;
          UnitUI::GetModulePositionRect(auStack_498,param_2,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pcVar22 = (char *)0x0;
          lStack_3d8 = auStack_498._0_8_;
          uStack_3d0 = auStack_498._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0024a55c);
          puStack_5d8 = (undefined4 *)PTR_DAT_0127f598;
          piStack_5dc = (int *)PTR_DAT_0127ccd8;
          pcVar17 = pcStack_5c4;
          do {
            pcVar24 = (char *)func_0x00e919f4(*puStack_5d8);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&uStack_3b8,0x14,pcVar17);
            iVar6 = (*(code *)*puStack_3b4)(uStack_3b8);
            param_2 = pcVar22;
            if ((int)pcVar22 < iVar6) {
              iVar14 = *(int *)(pcVar10 + 0xc);
              func_0x00e97d5c(&uStack_3b8,0x1f,pcVar17);
              iVar6 = (*(code *)*puStack_3b4)(uStack_3b8,pcVar22);
              if (iVar14 != iVar6) goto LAB_0024a538;
              if ((pcVar24 == (char *)0x0) || (*(int *)(pcVar24 + 0x3c) == 0)) break;
              pcStack_660 = (char *)0x0;
              UIImage::AddObject(*(int *)(pcVar24 + 0x3c),pcStack_5c0,0xe,0x27);
              iStack_5d4 = 1;
            }
            else {
LAB_0024a538:
              if (pcVar24 != (char *)0x0) {
                iVar6 = *(int *)(pcVar24 + 0x3c);
              }
              if (pcVar24 == (char *)0x0 || iVar6 == 0) break;
              pcStack_660 = (char *)0x0;
              iStack_5d4 = 0;
              UIImage::AddObject(iVar6,pcStack_5c0,0xe,0x26);
            }
            unaff_r10 = pcVar22;
            if (pcVar24 == (char *)0x0) break;
            iVar6 = *(int *)(pcVar24 + 0x3c);
            uStack_5d0 = UnityEngine.Rect::get_x(&uStack_3c8,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_3c8,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            uVar9 = UnityEngine.Rect::get_width(&uStack_3c8,0);
            pcStack_660 = (char *)UnityEngine.Rect::get_height(&uStack_3c8,0);
            uStack_65c = 0;
            uStack_4a8 = uVar7;
            uStack_4a4 = uVar30;
            uStack_4a0 = uVar5;
            pcStack_49c = pcVar23;
            UnityEngine.Rect::_ctor(&uStack_4a8,uStack_5d0,(int)unaff_d13,uVar9);
            param_2 = (char *)0x0;
            if (iVar6 == 0) break;
            pcStack_660 = pcStack_49c;
            uStack_65c = 0;
            UIImage::set_Rect(iVar6,uStack_4a8,uStack_4a4,uStack_4a0);
            if (*(int *)(pcVar24 + 0x54) == 0) break;
            pcStack_660 = (char *)0x0;
            UIImage::AddObject(*(int *)(pcVar24 + 0x54),pcStack_5c0,0xe,pcVar22 + 0x18);
            iVar6 = *(int *)(pcVar24 + 0x54);
            pcStack_5bc = pcVar24;
            param_2 = (char *)UnityEngine.Rect::get_x(&lStack_3d8,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_3c8,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            uVar9 = UnityEngine.Rect::get_width(&lStack_3d8,0);
            pcStack_660 = (char *)UnityEngine.Rect::get_height(&uStack_3c8,0);
            uStack_65c = 0;
            uStack_4b8 = uVar7;
            uStack_4b4 = uVar30;
            uStack_4b0 = uVar5;
            pcStack_4ac = pcVar23;
            UnityEngine.Rect::_ctor(&uStack_4b8,param_2,(int)unaff_d13,uVar9);
            if (iVar6 == 0) break;
            pcStack_660 = pcStack_4ac;
            uStack_65c = 0;
            UIImage::set_Rect(iVar6,uStack_4b8,uStack_4b4,uStack_4b0);
            pcVar17 = pcStack_5c4;
            func_0x00e97d5c(&uStack_3b8,0x14,pcStack_5c4);
            iVar6 = (*(code *)*puStack_3b4)(uStack_3b8);
            pcVar8 = pcStack_5bc;
            pcVar10 = pcStack_5cc;
            if ((int)pcVar22 < iVar6) {
              iVar14 = *(int *)(pcStack_5bc + 0x40);
              func_0x00e97d5c(&uStack_3b8,0x1f,pcVar17);
              iVar6 = (*(code *)*puStack_3b4)(uStack_3b8,pcVar22);
              param_2 = pcVar22;
              pcVar24 = pcVar17;
              if (iVar6 == 0) break;
              uVar9 = Player::GetSeatID(iVar6,0);
              pcVar24 = (char *)&uStack_3b8;
              if (iVar14 == 0) break;
              pcStack_660 = (char *)0x0;
              UIImage::AddObject(iVar14,uStack_5e0,1,uVar9);
              iVar6 = *(int *)(pcVar8 + 0x40);
              uVar9 = UnityEngine.Rect::get_x(&lStack_3d8,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar9,uVar9),unaff_d11,2);
              uVar9 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
              unaff_r10 = (char *)UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              pcStack_660 = unaff_r10;
              uStack_4c8 = uVar7;
              uStack_4c4 = uVar30;
              uStack_4c0 = uVar5;
              pcStack_4bc = pcVar23;
              UnityEngine.Rect::_ctor(&uStack_4c8,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar6 == 0) break;
              pcStack_660 = pcStack_4bc;
              uStack_65c = 0;
              UIImage::set_Rect(iVar6,uStack_4c8,uStack_4c4,uStack_4c0);
              unaff_r10 = pcStack_5c0;
              iVar14 = *(int *)(pcVar8 + 0x40);
              iVar6 = *piStack_5dc;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *piStack_5dc;
              }
              iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 600);
              if (iVar6 == 0) break;
              if (*(uint *)(iVar6 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar14 == 0) break;
              pcStack_660 = *(char **)(iVar6 + 0x2c);
              uStack_65c = 0;
              UIImage::SetColor(iVar14,*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24),
                                *(undefined4 *)(iVar6 + 0x28));
              if (*(int *)(pcVar8 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar8 + 0x44),1,0);
              iVar14 = *(int *)(pcVar8 + 0x44);
              func_0x00e97d5c(&uStack_3b8,0x1f,pcStack_5c4);
              iVar6 = (*(code *)*puStack_3b4)(uStack_3b8,pcVar22);
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              if (iVar6 == 0) break;
              uVar9 = PlayerVSStatistics::get_CMIGiftHit(iVar6,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar14 == 0) break;
              pcStack_660 = (char *)0x0;
              pcStack_5c8 = pcVar22;
              UINumeric::SetNumeric(iVar14,unaff_r10,4,uVar9);
              pcVar17 = pcStack_5cc;
              if (*(int *)(pcStack_5cc + 0x44) == 0) break;
              unaff_r10 = *(char **)(pcVar8 + 0x44);
              UIImage::get_Rect(&uStack_4d8,*(int *)(pcStack_5cc + 0x44),0);
              uStack_3e8 = uStack_4d8;
              uStack_3e4 = uStack_4d4;
              uStack_3e0 = uStack_4d0;
              pcStack_3dc = pcStack_4cc;
              uVar9 = UnityEngine.Rect::get_x(&uStack_3e8,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              param_2 = (char *)&uStack_3c8;
              pcVar24 = pcVar8;
              if (*(int *)(pcVar17 + 0x44) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_4e8,*(int *)(pcVar17 + 0x44),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_3f8 = uStack_4e8;
              uStack_3f4 = uStack_4e4;
              uStack_3f0 = uStack_4e0;
              pcStack_3ec = pcStack_4dc;
              uVar11 = UnityEngine.Rect::get_width(&uStack_3f8,0);
              pcStack_660 = (char *)UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_4f8 = uVar7;
              uStack_4f4 = uVar30;
              uStack_4f0 = uVar5;
              pcStack_4ec = pcVar23;
              UnityEngine.Rect::_ctor(&uStack_4f8,uVar9,(int)unaff_d13,uVar11);
              if (unaff_r10 == (char *)0x0) break;
              pcStack_660 = pcStack_4ec;
              uStack_65c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_4f8,uStack_4f4,uStack_4f0);
              unaff_r10 = (char *)0x0;
              if (*(int *)(pcVar8 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar8 + 0x48),1,0);
              iVar14 = *(int *)(pcVar8 + 0x48);
              func_0x00e97d5c(&uStack_3b8,0x1f,pcStack_5c4);
              iVar6 = (*(code *)*puStack_3b4)(uStack_3b8,pcStack_5c8);
              pcVar10 = pcStack_5cc;
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              if (iVar6 == 0) break;
              uVar9 = PlayerVSStatistics::get_Kills(iVar6,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar14 == 0) break;
              pcStack_660 = (char *)0x0;
              UINumeric::SetNumeric(iVar14,pcStack_5c0,3,uVar9);
              if (*(int *)(pcVar10 + 0x48) == 0) break;
              iVar6 = *(int *)(pcVar8 + 0x48);
              UIImage::get_Rect(&uStack_508,*(int *)(pcVar10 + 0x48),0);
              uStack_408 = uStack_508;
              uStack_404 = uStack_504;
              uStack_400 = uStack_500;
              pcStack_3fc = pcStack_4fc;
              uVar9 = UnityEngine.Rect::get_x(&uStack_408,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              unaff_r10 = pcVar10;
              pcVar24 = (char *)&uStack_3c8;
              if (*(int *)(pcVar10 + 0x48) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_518,*(int *)(pcVar10 + 0x48),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_418 = uStack_518;
              uStack_414 = uStack_514;
              uStack_410 = uStack_510;
              pcStack_40c = pcStack_50c;
              param_2 = (char *)UnityEngine.Rect::get_width(&uStack_418,0);
              pcStack_660 = (char *)UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_528 = uVar7;
              uStack_524 = uVar30;
              uStack_520 = uVar5;
              pcStack_51c = pcVar23;
              UnityEngine.Rect::_ctor(&uStack_528,uVar9,(int)unaff_d13,param_2);
              if (iVar6 == 0) break;
              pcStack_660 = pcStack_51c;
              uStack_65c = 0;
              UINumeric::set_Rect(iVar6,uStack_528,uStack_524,uStack_520);
              pcVar22 = pcStack_5bc;
              pcVar17 = pcStack_5c4;
              param_2 = pcVar10;
              if (*(int *)(pcStack_5bc + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcStack_5bc + 0x4c),1,0);
              iVar14 = *(int *)(pcVar22 + 0x4c);
              func_0x00e97d5c(&uStack_3b8,0x1f,pcVar17);
              iVar6 = (*(code *)*puStack_3b4)(uStack_3b8,pcStack_5c8);
              if ((iVar6 == 0) || (iVar6 = Player::get_VSStatistics(iVar6,0), iVar6 == 0)) break;
              uVar9 = PlayerVSStatistics::get_Death(iVar6,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar14 == 0) break;
              pcStack_660 = (char *)0x0;
              UINumeric::SetNumeric(iVar14,pcStack_5c0,4,uVar9);
              if (*(int *)(pcVar10 + 0x4c) == 0) break;
              unaff_r10 = *(char **)(pcStack_5bc + 0x4c);
              UIImage::get_Rect(&uStack_538,*(int *)(pcVar10 + 0x4c),0);
              uStack_428 = uStack_538;
              uStack_424 = uStack_534;
              uStack_420 = uStack_530;
              pcStack_41c = pcStack_52c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_428,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              pcVar24 = pcVar10;
              if (*(int *)(pcVar10 + 0x4c) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_548,*(int *)(pcVar10 + 0x4c),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_438 = uStack_548;
              uStack_434 = uStack_544;
              uStack_430 = uStack_540;
              pcStack_42c = pcStack_53c;
              param_2 = (char *)UnityEngine.Rect::get_width(&uStack_438,0);
              pcStack_660 = (char *)UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_558 = uVar7;
              uStack_554 = uVar30;
              uStack_550 = uVar5;
              pcStack_54c = pcVar23;
              UnityEngine.Rect::_ctor(&uStack_558,uVar9,(int)unaff_d13,param_2);
              if (unaff_r10 == (char *)0x0) break;
              param_2 = (char *)0x0;
              pcStack_660 = pcStack_54c;
              uStack_65c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_558,uStack_554,uStack_550);
              pcVar17 = pcStack_5bc;
              if (*(int *)(pcStack_5bc + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcStack_5bc + 0x50),1,0);
              iVar6 = *(int *)(pcVar17 + 0x50);
              func_0x00e97d5c(&uStack_3b8,0x1f,pcStack_5c4);
              uVar9 = (*(code *)*puStack_3b4)(uStack_3b8,pcStack_5c8);
              uVar9 = GetTotalScore(uVar9,uVar9);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar6 == 0) break;
              pcStack_660 = (char *)0x0;
              UINumeric::SetNumeric(iVar6,pcStack_5c0,3,uVar9);
              if (*(int *)(pcVar10 + 0x50) == 0) break;
              unaff_r10 = *(char **)(pcStack_5bc + 0x50);
              UIImage::get_Rect(&uStack_568,*(int *)(pcVar10 + 0x50),0);
              uStack_448 = uStack_568;
              uStack_444 = uStack_564;
              uStack_440 = uStack_560;
              pcStack_43c = pcStack_55c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_448,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              if (*(int *)(pcVar10 + 0x50) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_578,*(int *)(pcVar10 + 0x50),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_458 = uStack_578;
              uStack_454 = uStack_574;
              uStack_450 = uStack_570;
              pcStack_44c = pcStack_56c;
              param_2 = (char *)UnityEngine.Rect::get_width(&uStack_458,0);
              pcStack_660 = (char *)UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_588 = uVar7;
              uStack_584 = uVar30;
              uStack_580 = uVar5;
              pcStack_57c = pcVar23;
              UnityEngine.Rect::_ctor(&uStack_588,uVar9,(int)unaff_d13,param_2);
              if (unaff_r10 == (char *)0x0) break;
              pcStack_660 = pcStack_57c;
              uStack_65c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_588,uStack_584,uStack_580);
              pcVar17 = pcStack_5bc;
              unaff_r10 = (char *)0x0;
              param_2 = pcVar10;
              pcVar24 = (char *)&uStack_3b8;
              if (*(int *)(pcStack_5bc + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcStack_5bc + 0x58),1,0);
              pcVar24 = *(char **)(pcVar17 + 0x58);
              func_0x00e97d5c(&uStack_3b8,0x1f,pcStack_5c4);
              iVar6 = (*(code *)*puStack_3b4)(uStack_3b8,pcStack_5c8);
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              if (iVar6 == 0) break;
              uVar9 = PlayerVSStatistics::get_CashReward(iVar6,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (pcVar24 == (char *)0x0) break;
              pcStack_660 = (char *)0x0;
              UINumeric::SetNumeric(pcVar24,pcStack_5c0,3,uVar9);
              if (*(int *)(pcVar10 + 0x58) == 0) break;
              pcVar24 = *(char **)(pcVar17 + 0x58);
              UIImage::get_Rect(&uStack_598,*(int *)(pcVar10 + 0x58),0);
              uStack_468 = uStack_598;
              uStack_464 = uStack_594;
              uStack_460 = uStack_590;
              pcStack_45c = pcStack_58c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_468,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              unaff_r10 = pcVar10;
              if (*(int *)(pcVar10 + 0x58) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(auStack_5a8,*(int *)(pcVar10 + 0x58),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_478 = auStack_5a8._0_8_;
              uStack_470 = auStack_5a8._8_8_;
              param_2 = (char *)UnityEngine.Rect::get_width(&lStack_478,0);
              pcStack_660 = (char *)UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_5b8 = uVar7;
              uStack_5b4 = uVar30;
              uStack_5b0 = uVar5;
              pcStack_5ac = pcVar23;
              UnityEngine.Rect::_ctor(&uStack_5b8,uVar9,(int)unaff_d13,param_2);
              if (pcVar24 == (char *)0x0) break;
              pcStack_660 = pcStack_5ac;
              uStack_65c = 0;
              UINumeric::set_Rect(pcVar24,uStack_5b8,uStack_5b4,uStack_5b0);
              pcVar22 = pcStack_5c8;
              pcVar17 = pcStack_5c4;
            }
            pcVar24 = pcStack_5bc;
            if (iStack_5d4 == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(pcStack_5bc,0x3ecccccd);
            }
            UIControl::set_Enable(pcVar24,0,0);
            func_0x00e97d5c(&uStack_3b8,0xe,pcVar24);
            (*(code *)*puStack_3b4)(uStack_3b8);
            pcVar24 = (char *)Add(pcVar10,pcVar24);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pcVar22 = pcVar22 + 1;
            if (3 < (int)pcVar22) {
              return pcVar24;
            }
          } while( true );
        }
      }
    }
  }
  uVar29 = func_0x00e899f0();
  cVar4 = cRam0141eafc;
  iStack_74c = (int)((ulonglong)uVar29 >> 0x20);
  puVar16 = (undefined4 *)uVar29;
  uStack_664 = 0x24ace7;
  puStack_6cc = (undefined1 *)&iStack_750;
  iStack_6d8 = iRam0024b030 + 0x24ad22;
  puStack_6dc = PTR____gxx_personality_sj0_0127c070;
  iStack_6d0 = (uRam0024b034 | 1) + 0x24ad3a;
  ppppiStack_6d4 = &pppiStack_668;
  uStack_6c0 = uVar7;
  uStack_6bc = uVar30;
  uStack_6b8 = uVar5;
  pcStack_6b4 = pcVar23;
  uStack_6b0 = unaff_d10;
  uStack_6a8 = unaff_d11;
  uStack_6a0 = unaff_d12;
  uStack_698 = unaff_d13;
  uStack_690 = unaff_d14;
  pppiStack_668 = &ppiStack_358;
  __Unwind_SjLj_Register(auStack_6f4);
  if (cVar4 == '\0') {
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar9;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar9;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar9;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar9;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar9;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar9;
    cRam0141eafc = '\x01';
  }
  puVar19 = &uStack_720;
  uVar9 = 0xffffffff;
  uStack_720 = 0;
  uStack_71c = 0;
  uStack_718 = 0;
  uStack_714 = 0;
  puStack_6f0 = (undefined4 *)0xffffffff;
  pcStack_6f8 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6f0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pcStack_6f8,*(undefined4 *)PTR_DAT_0127df04);
  piVar20 = puVar16 + 0xd;
  if (*piVar20 == 0) {
    puStack_6f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar16 = &uStack_730;
    puStack_6f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar16,*piVar20,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_720 = uStack_730;
    uStack_71c = uStack_72c;
    uStack_718 = uStack_728;
    uStack_714 = uStack_724;
    puStack_744 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_748 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6f0 = (undefined4 *)0xb;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_720,*puStack_744);
      if (iVar6 != 1) break;
      puStack_6f0 = (undefined4 *)0xc;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_720,*puStack_748);
      if (iStack_74c == 0) {
        if (iVar6 == 0) {
          puStack_6f0 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar6 = extraout_r2_04;
        }
        puStack_6f0 = (undefined4 *)0x7;
        iStack_750 = iVar6;
        uVar28 = Player::GetSeatID(iVar6,0);
        if (3 < uVar28) {
          if (pcStack_6f8 == (char *)0x0) {
            puStack_6f0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_6f0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_708,0x16,pcStack_6f8);
          puStack_6f0 = (undefined4 *)0xa;
          (*(code *)*puStack_704)(uStack_708,iStack_750);
        }
      }
      else {
        if (iVar6 == 0) {
          puStack_6f0 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar6 = extraout_r2_03;
        }
        puStack_6f0 = (undefined4 *)0x2;
        iStack_750 = iVar6;
        uVar28 = Player::GetSeatID(iVar6,0);
        if (uVar28 < 4) {
          if (pcStack_6f8 == (char *)0x0) {
            puStack_6f0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_6f0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_710,0x16,pcStack_6f8);
          puStack_6f0 = (undefined4 *)0x5;
          (*(code *)*puStack_70c)(uStack_710,iStack_750);
        }
      }
    }
    param_2 = (char *)0x0;
    uVar9 = 1;
    uStack_740 = CONCAT44(uStack_71c,uStack_720);
    auVar1._8_4_ = uStack_718;
    auVar1._0_8_ = uStack_740;
    auVar1._12_4_ = uStack_714;
    puVar19 = (undefined4 *)0xffffffff;
    uStack_738 = auVar1._8_8_;
    puStack_6f0 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar6 != 0) {
      puStack_6f0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_700,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6fc)(uStack_700);
      pcVar23 = pcStack_6f8;
      __Unwind_SjLj_Unregister(auStack_6f4);
      return pcVar23;
    }
  }
  puStack_6f0 = puVar19;
  func_0x00e899f0();
  puStack_6f0 = (undefined4 *)0xffffffff;
  func_0x00237844(param_2);
  puStack_6f0 = (undefined4 *)0xffffffff;
  iVar6 = __Unwind_SjLj_Resume();
  uVar28 = extraout_r3 >> 0x10;
  iVar6 = iVar6 << 4;
  uStack_754 = 0x24b02f;
  pcVar17 = &cRam0141eb14;
  puStack_764 = puVar16;
  uStack_760 = uVar9;
  uStack_75c = uVar28;
  ppppiStack_758 = &pppiStack_668;
  if (cRam0141eb14 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd,iVar6,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance(0,0);
  if ((((iVar14 != 0) && (iVar14 = GameApp::GetGameWorld(iVar14,0), iVar14 != 0)) &&
      (uVar28 = GameWorld::get_Exit(iVar14,0), iVar6 != 0)) &&
     (iVar14 = Player::get_VSStatistics(iVar6,0), iVar14 != 0)) {
    pcVar17 = (char *)PlayerVSStatistics::get_Score(iVar14,0);
    if (uVar28 != 0) {
      return pcVar17;
    }
    iVar14 = Player::get_VSStatistics(iVar6,0);
    if (iVar14 != 0) {
      iVar6 = PlayerVSStatistics::get_Bonus(iVar14,0);
      return pcVar17 + iVar6;
    }
  }
  uVar29 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar29 >> 0x20);
  iVar14 = (int)uVar29;
  dVar32 = (double)CONCAT44(iVar14,param_2);
  uStack_768 = 0x24b0d5;
  iStack_774 = iVar6;
  pcStack_770 = pcVar17;
  pppppiStack_76c = &ppppiStack_758;
  if ((iVar12 != 0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(iVar12), *(int *)(iVar14 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_77c,0x16);
    pcVar23 = (char *)(*(code *)*puStack_778)(uStack_77c,iVar12);
    return pcVar23;
  }
  pcVar22 = (char *)func_0x00e899f0();
  uStack_780 = 0x24b105;
  pcVar17 = &cRam0141eb00;
  pcStack_79c = param_2;
  pcStack_798 = unaff_r10;
  pcStack_794 = pcVar24;
  uStack_788 = uVar28;
  ppppppiStack_784 = &pppppiStack_76c;
  if (cRam0141eb00 == '\0') {
    iStack_790 = iVar12;
    iStack_78c = iVar14;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    uVar29 = CONCAT44(iStack_790,iStack_78c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141eb00 = '\x01';
  }
  iStack_790 = (int)((ulonglong)uVar29 >> 0x20);
  iStack_78c = (int)uVar29;
  uStack_7a8 = 0;
  uStack_7ac = 0;
  cVar4 = pcVar22[0x2c];
  if (cVar4 == '\x02') {
    if (pcVar22[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar29 = CONCAT44(iStack_790,iStack_78c);
      }
      iStack_790 = (int)((ulonglong)uVar29 >> 0x20);
      iStack_78c = (int)uVar29;
      System.DateTime::get_Now(&uStack_7b8,0,0);
      dVar32 = (double)(ZEXT48(pcStack_7b0) << 0x20);
      pcStack_7ec = *(char **)(pcVar22 + 0x6c);
      uStack_7e8 = *(undefined4 *)(pcVar22 + 0x70);
      pcVar17 = *(char **)(pcVar22 + 0x74);
      pcStack_7f0 = pcStack_7b0;
      uStack_7e0 = 0;
      pcStack_7e4 = pcVar17;
      System.DateTime::op_Subtraction(&uStack_7c0,0,uStack_7b8,uStack_7b4);
      uStack_7a8 = uStack_7bc;
      uStack_7ac = uStack_7c0;
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        pcVar17 = *(char **)(iVar6 + 0x1c);
      }
      if (iVar6 == 0 || pcVar17 == (char *)0x0) goto LAB_0024b550;
      if (*(int *)(pcVar17 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar28 = *(uint *)(pcVar17 + 0x10);
      if (uVar28 != 0) {
        dVar32 = (double)System.TimeSpan::get_TotalSeconds(&uStack_7ac,0);
        puVar2 = PTR_DAT_0127ee74;
        iVar6 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        unaff_r10 = (char *)UnityEngine.Mathf::Min
                                      (0,(int)(longlong)dVar32,**(undefined4 **)(iVar6 + 0x50),0);
        iVar6 = *(int *)(pcVar22 + 100);
        iVar14 = **(int **)(*(int *)puVar2 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        dVar32 = (double)(ulonglong)uVar28;
        uVar9 = System.Convert::ToString(0,iVar14 - (int)unaff_r10,0);
        pcVar17 = (char *)0x0;
        if (iVar6 == 0) goto LAB_0024b550;
        pcStack_7f0 = (char *)0x0;
        UINumeric::SetNumeric(iVar6,uVar28,0,uVar9);
      }
      dVar32 = (double)System.TimeSpan::get_TotalSeconds(&uStack_7ac,0);
      pcVar17 = PTR_DAT_0127ee74;
      iVar6 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)pcVar17;
      }
      uVar29 = CONCAT44(iStack_790,iStack_78c);
      dVar31 = (double)VectorSignedToFloat(**(undefined4 **)(iVar6 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar31 <= dVar32) {
        RestartGame();
        uVar29 = CONCAT44(iStack_790,iStack_78c);
        pcVar22[0x78] = '\0';
      }
    }
    uVar9 = (undefined4)((ulonglong)dVar32 >> 0x20);
    iStack_790 = (int)((ulonglong)uVar29 >> 0x20);
    iStack_78c = (int)uVar29;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar29 = CONCAT44(iStack_790,iStack_78c);
    }
    iStack_790 = (int)((ulonglong)uVar29 >> 0x20);
    iStack_78c = (int)uVar29;
    iStack_7d8 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_7d8 != 0) {
      pcVar24 = (char *)(iStack_7d8 + 0x2c);
      uVar28 = 0;
      do {
        dVar32 = (double)CONCAT44(uVar9,uVar28);
        if ((int)*(uint *)(iStack_7d8 + 0xc) <= (int)uVar28) {
          return (char *)0x0;
        }
        if (*(uint *)(iStack_7d8 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar22 + 8) == 0) break;
        uStack_7c4 = *(undefined4 *)(pcVar24 + -0x1c);
        uStack_7c8 = *(undefined4 *)(pcVar24 + -0x18);
        uStack_7cc = *(undefined4 *)(pcVar24 + -0x14);
        pcStack_7d0 = *(char **)(pcVar24 + -4);
        uStack_7d4 = *(undefined4 *)pcVar24;
        unaff_r10 = *(char **)(pcVar24 + -0x10);
        pcVar17 = *(char **)(pcVar24 + -0xc);
        uVar9 = *(undefined4 *)(pcVar24 + -8);
        dVar32 = (double)CONCAT44(uVar9,uVar28);
        iVar6 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(pcVar22 + 8) + 0x24),0,0);
        if (iVar6 == 1) {
          iVar14 = *(int *)(pcVar22 + 8);
          iVar6 = 0;
          if (iVar14 != 0) {
            iVar6 = *(int *)(iVar14 + 0x24);
          }
          if (iVar14 == 0 || iVar6 == 0) break;
          pcStack_7e4 = pcStack_7d0;
          uStack_7e0 = uStack_7d4;
          uStack_7dc = 0;
          pcStack_7f0 = unaff_r10;
          pcStack_7ec = pcVar17;
          uStack_7e8 = uVar9;
          UIManager::HandleInput(iVar6,uStack_7c4,uStack_7c8,uStack_7cc);
        }
        pcVar24 = pcVar24 + 0x20;
        uVar28 = uVar28 + 1;
      } while( true );
    }
  }
  else if (cVar4 == '\x01') {
    func_0x00e97d5c(&uStack_7a4,10,pcVar22);
    (*(code *)*puStack_7a0)(uStack_7a4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    dVar32 = (double)CONCAT44(iVar14,param_2);
    if (iVar6 != 0) {
      iVar6 = GameApp::GetUserState(iVar6,0);
      dVar32 = (double)CONCAT44(iVar14,param_2);
      if (iVar6 != 0) {
        pcVar17 = (char *)UserState::GetBattleStates(iVar6,0);
        dVar32 = (double)CONCAT44(iVar14,param_2);
        if (pcVar17 != (char *)0x0) {
          if (*(uint *)(pcVar17 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = func_0x00239d48(*(undefined4 *)(pcVar17 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
          iVar12 = GameApp::GetInstance(0,0);
          dVar32 = (double)CONCAT44(iVar14,iVar6);
          if (iVar12 != 0) {
            iVar12 = GameApp::GetGameWorld(iVar12,0);
            dVar32 = (double)CONCAT44(iVar14,iVar6);
            if (iVar12 != 0) {
              pcVar17 = (char *)GameWorld::get_Exit(iVar12,0);
              dVar32 = (double)CONCAT44(iVar14,iVar6);
              if (*(int *)(pcVar22 + 0xc) != 0) {
                iVar12 = Player::get_VSStatistics(*(int *)(pcVar22 + 0xc),0);
                dVar32 = (double)CONCAT44(iVar14,iVar6);
                if (iVar12 != 0) {
                  iVar14 = PlayerVSStatistics::get_Score(iVar12,0);
                  if (pcVar17 == (char *)0x1) {
                    dVar32 = (double)CONCAT44(iVar14,iVar6);
                    if (iVar6 != 0) {
LAB_0024b534:
                      CMIState::AddTotalScore(iVar6,iVar14,0);
                      pcVar22[0x5c] = '\0';
                      cVar4 = '\x02';
LAB_0024b542:
                      pcVar22[0x2c] = cVar4;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar32 = (double)CONCAT44(iVar14,iVar6);
                    if (*(int *)(pcVar22 + 0xc) != 0) {
                      iVar12 = Player::get_VSStatistics(*(int *)(pcVar22 + 0xc),0);
                      dVar32 = (double)CONCAT44(iVar14,iVar6);
                      if (iVar12 != 0) {
                        iVar12 = PlayerVSStatistics::get_Bonus(iVar12,0);
                        dVar32 = (double)CONCAT44(iVar14,iVar6);
                        if (iVar6 != 0) {
                          iVar14 = iVar12 + iVar14;
                          goto LAB_0024b534;
                        }
                      }
                    }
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
    if (cVar4 != '\0') {
      return (char *)0x0;
    }
    pcVar22[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar29 = CONCAT44(iStack_790,iStack_78c);
    }
    iStack_790 = (int)((ulonglong)uVar29 >> 0x20);
    iStack_78c = (int)uVar29;
    iVar6 = GameApp::GetInstance(0,0);
    dVar32 = (double)CONCAT44(iVar14,param_2);
    if (iVar6 != 0) {
      iVar6 = GameApp::GetGameWorld(iVar6,0);
      dVar32 = (double)CONCAT44(iVar14,param_2);
      if (iVar6 != 0) {
        uVar9 = GameWorld::GetPlayer(iVar6,0);
        *(undefined4 *)(pcVar22 + 0xc) = uVar9;
        iVar6 = GameApp::GetInstance(0,0);
        dVar32 = (double)CONCAT44(iVar14,param_2);
        if (iVar6 != 0) {
          uVar7 = GameApp::GetUserState(iVar6,0);
          *(undefined4 *)(pcVar22 + 0x10) = uVar7;
          cVar4 = '\x01';
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  pcVar10 = (char *)((ulonglong)dVar32 >> 0x20);
  uVar9 = SUB84(dVar32,0);
  func_0x00e899f0();
  uStack_7f4 = 0x24b555;
  ppcVar26 = &pcStack_7fc;
  pcVar8 = &cRam0141eb08;
  pcStack_7fc = pcVar17;
  ppppppiStack_7f8 = (int ******)&ppppppiStack_784;
  if (cRam0141eb08 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    pcVar17 = (char *)Lobby::get_IsMasterPlayer(iVar6,0);
    if (pcVar17 != (char *)0x1) {
      return pcVar17;
    }
    pcVar8 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar8,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
      pcStack_800 = (code *)pcStack_7fc;
      iVar14 = *(int *)(iVar6 + 0x38);
      pcStack_7fc = pcVar10;
      if (iVar14 == 0) {
        iVar14 = func_0x00e899f0(0,pcVar8,0);
      }
      SendPacketCache::AddPacket(iVar14,pcVar8);
      pppppppuStack_804 = (undefined4 *******)pcStack_800;
      pcStack_800 = (code *)pcStack_7fc;
      pcStack_7fc = pcVar22;
      uStack_810 = uVar9;
      pcStack_80c = unaff_r10;
      pcStack_808 = pcVar24;
      if (cRam0141dd30 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        uVar9 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
        uVar9 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
        uVar9 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
      }
      puVar2 = PTR_DAT_0127e81c;
      uStack_81c = 0;
      uStack_820 = 0;
      *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
      iVar12 = *(int *)(iVar6 + 0x30);
      iVar14 = func_0x001a2a3c(pcVar8,*(undefined4 *)puVar2);
      if (iVar14 != 0) {
        uVar9 = func_0x001a2a3c(pcVar8,*(undefined4 *)puVar2);
        func_0x00e97d5c(&uStack_818,4,uVar9);
        iVar14 = (*(code *)*puStack_814)(uStack_818);
        if (iVar14 != 0) {
          if (*(uint *)(iVar14 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127c1ec;
          *(uint *)(iVar6 + 0x30) = iVar12 + (uint)*(byte *)(iVar14 + 0x11) + 2;
          iVar14 = *(int *)puVar2;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_82c,0,0);
          uStack_854 = *(undefined4 *)(iVar6 + 0x20);
          uStack_850 = *(undefined4 *)(iVar6 + 0x24);
          uStack_84c = *(undefined4 *)(iVar6 + 0x28);
          uStack_858 = uStack_824;
          uStack_848 = 0;
          System.DateTime::op_Subtraction(&uStack_834,0,uStack_82c,uStack_828);
          uStack_81c = uStack_830;
          uStack_820 = uStack_834;
          dVar32 = (double)System.TimeSpan::get_TotalSeconds(&uStack_820,0);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)dVar32 <= 1.0) {
            return SUB84(dVar32,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar14 = GameApp::GetInstance(0,0);
          uVar9 = *(undefined4 *)(iVar6 + 0x2c);
          dVar32 = (double)System.TimeSpan::get_TotalSeconds(&uStack_820,0);
          if (iVar14 != 0) {
            uVar29 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            *(float *)(iVar14 + 0x24) = (float)uVar29 / (float)dVar32;
            iVar14 = GameApp::GetInstance(0,0);
            uVar9 = *(undefined4 *)(iVar6 + 0x30);
            dVar32 = (double)System.TimeSpan::get_TotalSeconds(&uStack_820,0);
            if (iVar14 != 0) {
              uVar29 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
              *(float *)(iVar14 + 0x28) = (float)uVar29 / (float)dVar32;
              iVar14 = GameApp::GetInstance(0,0);
              if (iVar14 != 0) {
                if (fRam001a2944 < *(float *)(iVar14 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar14 = GameApp::GetInstance(0,0);
                  if (iVar14 == 0) goto LAB_001a293e;
                  uStack_838 = *(undefined4 *)(iVar14 + 0x24);
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_838);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                }
                *(undefined8 *)(iVar6 + 0x2c) = 0;
                iVar14 = *(int *)puVar2;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_844,0,0);
                *(char **)(iVar6 + 0x28) = pcStack_83c;
                *(undefined8 *)(iVar6 + 0x20) = uStack_844;
                return pcStack_83c;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar6 = -extraout_r1;
      uStack_85c = 0x1a2943;
      pppppppuStack_860 = &ppppppiStack_7f8;
      if (cRam0141dd28 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar6 + 0x38) != 0) {
          pcVar17 = (char *)SendPacketCache::isEmpty();
          bVar27 = pcVar17 != (char *)0x0;
          if (!bVar27) {
            pcVar17 = (char *)(uint)*(byte *)(iVar6 + 0x40);
          }
          if (bVar27 || pcVar17 != (char *)0x0) {
            return pcVar17;
          }
          if (*(int *)(iVar6 + 0x38) != 0) {
            uVar9 = SendPacketCache::SendPacket();
            iVar14 = func_0x001a2a3c(uVar9,*(undefined4 *)PTR_DAT_0127e81c);
            cVar4 = cRam0141dd74;
            iStack_908 = *(int *)(iVar6 + 0x18);
            if (iStack_908 != 0) {
              pppppppuStack_8d4 = &pppppppuStack_860;
              puStack_8cc = (undefined1 *)&uStack_930;
              iStack_8d8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_8dc = PTR____gxx_personality_sj0_0127c070;
              iStack_8d0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              uStack_8c0 = uVar7;
              uStack_8bc = uVar30;
              uStack_8b8 = uVar5;
              pcStack_8b4 = pcVar23;
              uStack_8b0 = unaff_d10;
              uStack_8a8 = unaff_d11;
              uStack_8a0 = unaff_d12;
              uStack_898 = unaff_d13;
              uStack_890 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8f4);
              if (cVar4 == '\0') {
                uStack_8f0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_8f0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_8f0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_8f0 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_8f0 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (iVar14 == 0) {
                uStack_8f0 = 1;
                func_0x00e899f0();
              }
              uStack_8f0 = 2;
              iStack_90c = iVar14;
              func_0x00e97d5c(&uStack_904,4,iVar14);
              uStack_8f0 = 3;
              iStack_910 = (*(code *)*puStack_900)(uStack_904);
              iVar6 = *(int *)(iStack_908 + 0x30);
              if (iVar6 == 0) {
                uStack_8f0 = 4;
                iVar6 = func_0x00e899f0();
                iStack_910 = extraout_r2;
              }
              if (iStack_910 == 0) {
                uStack_8f0 = 5;
                iVar6 = func_0x00e899f0();
                iStack_910 = extraout_r2_00;
              }
              iStack_918 = *(int *)(iVar6 + 0xc);
              uStack_914 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_8f0 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar7 = uStack_914;
              uStack_8f0 = 7;
              uStack_914 = uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_908,uVar7,0);
              uVar7 = uStack_914;
              iVar14 = *(int *)(iStack_908 + 0x30);
              iVar6 = iStack_910;
              if (iVar14 == 0) {
                uStack_8f0 = 8;
                func_0x00e899f0();
                iVar6 = extraout_r1_00;
                iVar14 = extraout_r2_01;
              }
              uVar29 = CONCAT44(iVar6,iStack_918);
              if (iStack_918 == 0) {
                uStack_8f0 = 9;
                uVar29 = func_0x00e899f0();
                iVar14 = extraout_r2_02;
              }
              iVar6 = (int)((ulonglong)uVar29 >> 0x20);
              uStack_928 = *(undefined4 *)(iVar14 + 0xc);
              uStack_8f0 = 10;
              uStack_930 = 0;
              uStack_92c = uVar7;
              uStack_924 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar29,iVar6,0,*(undefined4 *)(iVar6 + 0xc))
              ;
              uStack_8f0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_90c,0);
              pcVar23 = (char *)__Unwind_SjLj_Unregister(auStack_8f4);
              return pcVar23;
            }
          }
        }
      }
      pcVar23 = (char *)func_0x00e899f0();
      return pcVar23;
    }
  }
  pcVar23 = (char *)func_0x00e899f0();
  pcStack_800 = Exit + 1;
  pppppppuStack_804 = &ppppppiStack_7f8;
  pcStack_80c = pcVar8;
  pcStack_808 = pcVar10;
  if (cRam0141eb04 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  GameApp::Save(iVar6,0);
  pcVar17 = pcStack_80c;
  pcVar24 = pcStack_808;
  pppppppuVar21 = pppppppuStack_804;
  pcVar18 = pcStack_800;
  do {
    ppcVar26[-1] = (char *)pcVar18;
    ppcVar26[-2] = (char *)pppppppuVar21;
    ppcVar26[-3] = pcVar22;
    ppcVar26[-4] = pcVar24;
    ppcVar26[-5] = pcVar17;
    pcVar17 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141eb0c = '\x01';
    }
    puVar2 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    pcVar22 = pcVar23;
    if (iVar6 != 0) {
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 == 0) {
        if (*(int *)(pcVar23 + 8) != 0) {
          func_0x00e97d5c(ppcVar26 + -7,7);
          (**(code **)ppcVar26[-6])(ppcVar26[-7]);
LAB_0024b84a:
          ppuVar13 = &PTR_DAT_0127e700;
LAB_0024b854:
          pcVar23 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar13,0);
          return pcVar23;
        }
      }
      else {
        pcVar17 = (char *)NetworkManager::IsConnected(iVar6,0);
        if (*(int *)(pcVar23 + 8) != 0) {
          func_0x00e97d5c(ppcVar26 + -7,7);
          (**(code **)ppcVar26[-6])(ppcVar26[-7]);
          if (pcVar17 != (char *)0x1) goto LAB_0024b84a;
          pcVar22 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(pcVar22,0);
          iVar6 = *(int *)puVar2;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if (iVar6 != 0) {
            iVar6 = GameApp::GetNetworkManager(iVar6,0);
            if (iVar6 != 0) {
              NetworkManager::SendRequest(iVar6,pcVar22,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = Lobby::GetInstance(0,0);
              if (iVar6 != 0) {
                Lobby::set_IsMasterPlayer(iVar6,0,0);
                iVar6 = Lobby::GetInstance(0,0);
                if (iVar6 != 0) {
                  Lobby::SetCurrentRoomID(iVar6,0xffffffff,0);
                  ppuVar13 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar29 = func_0x00e899f0();
    pcVar24 = (char *)((ulonglong)uVar29 >> 0x20);
    pcVar23 = (char *)uVar29;
    ppcVar26[-8] = (char *)(HandleEvent + 1);
    ppcVar26[-9] = (char *)(ppcVar26 + -2);
    ppcVar26[-10] = puVar2;
    ppcVar26[-0xb] = pcVar17;
    ppcVar26[-0xc] = pcVar22;
    ppcVar26[-0xd] = (char *)uVar9;
    if (cRam0141eb10 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar23,pcVar24,extraout_r2_05);
    if (pcVar24 == *(char **)(pcVar23 + 0x28)) {
LAB_0024b8f4:
      iVar6 = AudioManager::GetInstance(0,0);
      piVar20 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
        ppcVar26[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar26[-0x11] = (char *)(ppcVar26 + -9);
        ppcVar26[-0x12] = (char *)piVar20;
        ppcVar26[-0x13] = (char *)0x0;
        ppcVar26[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar6,0);
        puVar2 = PTR_DAT_0127d3a0;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar6 + 0x3c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar6 + 0x54) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar6 + 0x40) = uVar7;
        puVar2 = PTR_DAT_0127d3ac;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar6 + 0x44) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar6 + 0x48) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar6 + 0x4c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar6 + 0x50) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        pcVar23 = (char *)UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar6 + 0x58) = uVar7;
        return pcVar23;
      }
    }
    else {
      if (pcVar24 != *(char **)(pcVar23 + 0x14)) {
        return *(char **)(pcVar23 + 0x14);
      }
      iVar6 = AudioManager::GetInstance(0,0);
      piVar20 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar6,**(undefined4 **)(*piVar20 + 0x50),0);
    uVar9 = ppcVar26[-0xd];
    pcVar17 = ppcVar26[-0xc];
    pcVar24 = ppcVar26[-0xb];
    pcVar22 = ppcVar26[-10];
    pppppppuVar21 = (undefined4 *******)ppcVar26[-9];
    pcVar18 = (code *)ppcVar26[-8];
    ppcVar26 = ppcVar26 + -7;
  } while( true );
}



// void NetStatisticsUIForCMI__InitBluePlayers (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x2458f4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCMI::InitBluePlayers(char *param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined **ppuVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r3;
  char *pcVar15;
  int iVar16;
  char *pcVar17;
  undefined4 *puVar18;
  char *pcVar19;
  char *unaff_r6;
  undefined4 *puVar20;
  int *piVar21;
  int ******ppppppiVar22;
  char *unaff_r8;
  char *unaff_r10;
  char *pcVar23;
  char *pcVar24;
  char **ppcVar25;
  code *pcVar26;
  bool bVar27;
  uint in_fpscr;
  uint uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar29;
  double dVar30;
  undefined8 uVar31;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined4 uStack_8f8;
  undefined4 uStack_8f4;
  int iStack_8e8;
  undefined4 uStack_8e4;
  int iStack_8e0;
  int iStack_8dc;
  int iStack_8d8;
  undefined4 uStack_8d4;
  undefined4 *puStack_8d0;
  undefined1 auStack_8c4 [4];
  undefined4 uStack_8c0;
  undefined *puStack_8ac;
  int iStack_8a8;
  undefined4 *******pppppppuStack_8a4;
  int iStack_8a0;
  undefined1 *puStack_89c;
  undefined4 uStack_890;
  uint uStack_88c;
  undefined4 uStack_888;
  char *pcStack_884;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  int ******ppppppiStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined8 uStack_814;
  char *pcStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 *puStack_7e4;
  undefined4 uStack_7e0;
  char *pcStack_7dc;
  char *pcStack_7d8;
  int ******ppppppiStack_7d4;
  code *pcStack_7d0;
  char *pcStack_7cc;
  undefined1 ******ppppppuStack_7c8;
  undefined4 uStack_7c4;
  char *pcStack_7c0;
  char *pcStack_7bc;
  undefined4 uStack_7b8;
  char *pcStack_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  int iStack_7a8;
  undefined4 uStack_7a4;
  char *pcStack_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  undefined4 uStack_788;
  undefined4 uStack_784;
  char *pcStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 *puStack_770;
  char *pcStack_76c;
  char *pcStack_768;
  char *pcStack_764;
  int iStack_760;
  int iStack_75c;
  uint uStack_758;
  undefined1 *****pppppuStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 *puStack_748;
  int iStack_744;
  char *pcStack_740;
  undefined1 ****ppppuStack_73c;
  undefined4 uStack_738;
  undefined4 *puStack_734;
  undefined4 uStack_730;
  uint uStack_72c;
  undefined1 ***pppuStack_728;
  undefined4 uStack_724;
  int iStack_720;
  int iStack_71c;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 *puStack_6dc;
  undefined4 uStack_6d8;
  undefined4 *puStack_6d4;
  undefined4 uStack_6d0;
  undefined4 *puStack_6cc;
  char *pcStack_6c8;
  undefined1 auStack_6c4 [4];
  undefined4 *puStack_6c0;
  undefined *puStack_6ac;
  int iStack_6a8;
  undefined1 ***pppuStack_6a4;
  int iStack_6a0;
  undefined1 *puStack_69c;
  undefined4 uStack_690;
  uint uStack_68c;
  undefined4 uStack_688;
  char *pcStack_684;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined1 **ppuStack_638;
  undefined4 uStack_634;
  char *pcStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_5b0;
  int *piStack_5ac;
  undefined4 *puStack_5a8;
  int iStack_5a4;
  undefined4 uStack_5a0;
  char *pcStack_59c;
  char *pcStack_598;
  char *pcStack_594;
  char *pcStack_590;
  char *pcStack_58c;
  undefined4 uStack_588;
  uint uStack_584;
  undefined4 uStack_580;
  char *pcStack_57c;
  undefined1 auStack_578 [16];
  undefined4 uStack_568;
  uint uStack_564;
  undefined4 uStack_560;
  char *pcStack_55c;
  undefined4 uStack_558;
  uint uStack_554;
  undefined4 uStack_550;
  char *pcStack_54c;
  undefined4 uStack_548;
  uint uStack_544;
  undefined4 uStack_540;
  char *pcStack_53c;
  undefined4 uStack_538;
  uint uStack_534;
  undefined4 uStack_530;
  char *pcStack_52c;
  undefined4 uStack_528;
  uint uStack_524;
  undefined4 uStack_520;
  char *pcStack_51c;
  undefined4 uStack_518;
  uint uStack_514;
  undefined4 uStack_510;
  char *pcStack_50c;
  undefined4 uStack_508;
  uint uStack_504;
  undefined4 uStack_500;
  char *pcStack_4fc;
  undefined4 uStack_4f8;
  uint uStack_4f4;
  undefined4 uStack_4f0;
  char *pcStack_4ec;
  undefined4 uStack_4e8;
  uint uStack_4e4;
  undefined4 uStack_4e0;
  char *pcStack_4dc;
  undefined4 uStack_4d8;
  uint uStack_4d4;
  undefined4 uStack_4d0;
  char *pcStack_4cc;
  undefined4 uStack_4c8;
  uint uStack_4c4;
  undefined4 uStack_4c0;
  char *pcStack_4bc;
  undefined4 uStack_4b8;
  uint uStack_4b4;
  undefined4 uStack_4b0;
  char *pcStack_4ac;
  undefined4 uStack_4a8;
  uint uStack_4a4;
  undefined4 uStack_4a0;
  char *pcStack_49c;
  undefined4 uStack_498;
  uint uStack_494;
  undefined4 uStack_490;
  char *pcStack_48c;
  undefined4 uStack_488;
  uint uStack_484;
  undefined4 uStack_480;
  char *pcStack_47c;
  undefined4 uStack_478;
  uint uStack_474;
  undefined4 uStack_470;
  char *pcStack_46c;
  undefined1 auStack_468 [16];
  undefined4 uStack_458;
  uint uStack_454;
  undefined4 uStack_450;
  char *pcStack_44c;
  longlong lStack_448;
  undefined8 uStack_440;
  undefined4 uStack_438;
  uint uStack_434;
  undefined4 uStack_430;
  char *pcStack_42c;
  undefined4 uStack_428;
  uint uStack_424;
  undefined4 uStack_420;
  char *pcStack_41c;
  undefined4 uStack_418;
  uint uStack_414;
  undefined4 uStack_410;
  char *pcStack_40c;
  undefined4 uStack_408;
  uint uStack_404;
  undefined4 uStack_400;
  char *pcStack_3fc;
  undefined4 uStack_3f8;
  uint uStack_3f4;
  undefined4 uStack_3f0;
  char *pcStack_3ec;
  undefined4 uStack_3e8;
  uint uStack_3e4;
  undefined4 uStack_3e0;
  char *pcStack_3dc;
  undefined4 uStack_3d8;
  uint uStack_3d4;
  undefined4 uStack_3d0;
  char *pcStack_3cc;
  undefined4 uStack_3c8;
  uint uStack_3c4;
  undefined4 uStack_3c0;
  char *pcStack_3bc;
  undefined4 uStack_3b8;
  uint uStack_3b4;
  undefined4 uStack_3b0;
  char *pcStack_3ac;
  longlong lStack_3a8;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  uint uStack_394;
  undefined4 uStack_390;
  char *pcStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined4 uStack_378;
  char *pcStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  char *pcStack_340;
  char *pcStack_33c;
  char *pcStack_338;
  char *pcStack_334;
  char *pcStack_330;
  char *pcStack_32c;
  undefined1 *puStack_328;
  undefined4 uStack_324;
  char *pcStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  int *piStack_294;
  char *pcStack_290;
  int iStack_28c;
  char *pcStack_288;
  char *pcStack_284;
  char *pcStack_280;
  char *pcStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  undefined4 uStack_270;
  char *pcStack_26c;
  char acStack_268 [16];
  undefined4 uStack_258;
  uint uStack_254;
  undefined4 uStack_250;
  char *pcStack_24c;
  undefined4 uStack_248;
  uint uStack_244;
  undefined4 uStack_240;
  char *pcStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  undefined4 uStack_230;
  char *pcStack_22c;
  undefined4 uStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  char *pcStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  undefined4 uStack_210;
  char *pcStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  char *pcStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  char *pcStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  char *pcStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  char *pcStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  char *pcStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  char *pcStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  char *pcStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  char *pcStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  char *pcStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  char *pcStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  char *pcStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  char *pcStack_14c;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  char *pcStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  char *pcStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  char *pcStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  char *pcStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  char *pcStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  char *pcStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  pcVar15 = &cRam0141eaf4;
  if (cRam0141eaf4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141eaf4 = '\x01';
  }
  uVar6 = 0;
  uVar28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar19 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar28 << 0x20;
  uStack_80 = CONCAT44(pcVar19,uVar5);
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  lStack_128 = (ulonglong)uVar28 << 0x20;
  uStack_120 = CONCAT44(pcVar19,uVar5);
  uStack_78 = 0;
  uStack_114 = uVar28;
  uStack_110 = uVar5;
  pcStack_10c = pcVar19;
  uStack_104 = uVar28;
  uStack_100 = uVar5;
  pcStack_fc = pcVar19;
  uStack_f4 = uVar28;
  uStack_f0 = uVar5;
  pcStack_ec = pcVar19;
  uStack_e4 = uVar28;
  uStack_e0 = uVar5;
  pcStack_dc = pcVar19;
  uStack_d4 = uVar28;
  uStack_d0 = uVar5;
  pcStack_cc = pcVar19;
  uStack_c4 = uVar28;
  uStack_c0 = uVar5;
  pcStack_bc = pcVar19;
  uStack_b4 = uVar28;
  uStack_b0 = uVar5;
  pcStack_ac = pcVar19;
  uStack_a4 = uVar28;
  uStack_a0 = uVar5;
  pcStack_9c = pcVar19;
  uStack_94 = uVar28;
  uStack_90 = uVar5;
  pcStack_8c = pcVar19;
  uStack_74 = uVar28;
  uStack_70 = uVar5;
  pcStack_6c = pcVar19;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    pcVar15 = *(char **)(iVar7 + 0x1c);
  }
  pcVar23 = (char *)&uStack_78;
  if (iVar7 != 0 && pcVar15 != (char *)0x0) {
    pcStack_288 = param_1;
    if (*(uint *)(pcVar15 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(char **)(pcVar15 + 0x4c);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      pcVar15 = *(char **)(iVar7 + 0x1c);
    }
    if (iVar7 != 0 && pcVar15 != (char *)0x0) {
      if (*(uint *)(pcVar15 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_29c = *(undefined4 *)(pcVar15 + 0x7c);
      pcVar8 = (char *)GetPlayers(pcStack_288,1);
      unaff_r10 = pcVar8;
      pcStack_284 = pcVar8;
      if (pcVar8 != (char *)0x0) {
        func_0x00e97d5c(&uStack_68,0x14,pcVar8);
        (*(code *)*puStack_64)(uStack_68);
        if (unaff_r6 != (char *)0x0) {
          pcStack_320 = (char *)0x24;
          uStack_31c = 0;
          UnitUI::GetModulePositionRect(&uStack_138,unaff_r6,0,0xe);
          uStack_78 = uStack_138;
          uStack_74 = uStack_134;
          uStack_70 = uStack_130;
          pcStack_6c = pcStack_12c;
          pcStack_280 = unaff_r6;
          uVar9 = UnityEngine.Rect::get_height(&uStack_78,0);
          pcStack_320 = (char *)0x18;
          uStack_31c = 0;
          UnitUI::GetModulePositionRect(auStack_148,unaff_r6,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pcVar15 = (char *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00249d30);
          puStack_298 = (undefined4 *)PTR_DAT_0127f598;
          piStack_294 = (int *)PTR_DAT_0127ccd8;
          pcVar23 = pcStack_288;
          do {
            param_1 = (char *)&uStack_68;
            unaff_r10 = (char *)0x0;
            pcVar10 = (char *)func_0x00e919f4(*puStack_298);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(param_1,0x14,pcVar8);
            iVar7 = (*(code *)*puStack_64)(uStack_68);
            unaff_r8 = unaff_r10;
            unaff_r6 = pcVar10;
            if ((int)pcVar15 < iVar7) {
              iVar16 = *(int *)(pcVar23 + 0xc);
              func_0x00e97d5c(param_1,0x1f,pcVar8);
              iVar7 = (*(code *)*puStack_64)(uStack_68,pcVar15);
              unaff_r8 = pcVar15;
              pcVar8 = unaff_r10;
              if (iVar16 != iVar7) goto LAB_00249ae8;
              if (pcVar10 != (char *)0x0) {
                iVar7 = *(int *)(pcVar10 + 0x3c);
              }
              if (pcVar10 == (char *)0x0 || iVar7 == 0) break;
              pcStack_320 = (char *)0x0;
              pcStack_27c = pcVar15;
              UIImage::AddObject(iVar7,pcStack_280,0xe,0x25);
              iStack_28c = 1;
            }
            else {
LAB_00249ae8:
              if (pcVar10 != (char *)0x0) {
                iVar7 = *(int *)(pcVar10 + 0x3c);
              }
              unaff_r10 = pcVar8;
              if (pcVar10 == (char *)0x0 || iVar7 == 0) break;
              pcStack_320 = (char *)0x0;
              iStack_28c = 0;
              pcStack_27c = pcVar15;
              UIImage::AddObject(iVar7,pcStack_280,0xe,0x24);
            }
            if (pcVar10 == (char *)0x0) break;
            param_1 = *(char **)(pcVar10 + 0x3c);
            unaff_r10 = (char *)UnityEngine.Rect::get_x(&uStack_78,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            unaff_r8 = (char *)UnityEngine.Rect::get_width(&uStack_78,0);
            pcStack_320 = (char *)UnityEngine.Rect::get_height(&uStack_78,0);
            uStack_31c = 0;
            uStack_158 = uVar6;
            uStack_154 = uVar28;
            uStack_150 = uVar5;
            pcStack_14c = pcVar19;
            UnityEngine.Rect::_ctor(&uStack_158,unaff_r10,(int)unaff_d13,unaff_r8);
            pcVar15 = (char *)&uStack_78;
            pcVar23 = (char *)0x0;
            if (param_1 == (char *)0x0) break;
            pcStack_320 = pcStack_14c;
            uStack_31c = 0;
            UIImage::set_Rect(param_1,uStack_158,uStack_154,uStack_150);
            pcVar17 = pcStack_27c;
            if (*(int *)(pcVar10 + 0x54) == 0) break;
            pcStack_320 = (char *)0x0;
            UIImage::AddObject(*(int *)(pcVar10 + 0x54),pcStack_280,0xe,pcStack_27c + 0x18);
            iVar7 = *(int *)(pcVar10 + 0x54);
            unaff_r10 = (char *)UnityEngine.Rect::get_x(&lStack_88,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            unaff_r6 = (char *)UnityEngine.Rect::get_width(&lStack_88,0);
            pcStack_320 = (char *)UnityEngine.Rect::get_height(&uStack_78,0);
            uStack_31c = 0;
            uStack_168 = uVar6;
            uStack_164 = uVar28;
            uStack_160 = uVar5;
            pcStack_15c = pcVar19;
            UnityEngine.Rect::_ctor(&uStack_168,unaff_r10,(int)unaff_d13,unaff_r6);
            pcVar15 = (char *)0x0;
            param_1 = (char *)0x0;
            unaff_r8 = pcVar10;
            pcVar23 = pcVar17;
            if (iVar7 == 0) break;
            pcStack_320 = pcStack_15c;
            uStack_31c = 0;
            UIImage::set_Rect(iVar7,uStack_168,uStack_164,uStack_160);
            pcVar8 = pcStack_284;
            func_0x00e97d5c(&uStack_68,0x14,pcStack_284);
            iVar7 = (*(code *)*puStack_64)(uStack_68);
            pcVar24 = pcStack_288;
            if ((int)pcVar17 < iVar7) {
              pcVar15 = *(char **)(pcVar10 + 0x40);
              func_0x00e97d5c(&uStack_68,0x1f,pcVar8);
              iVar7 = (*(code *)*puStack_64)(uStack_68,pcVar17);
              param_1 = pcVar17;
              unaff_r6 = pcVar10;
              unaff_r10 = pcVar8;
              pcVar23 = pcVar24;
              if (iVar7 == 0) break;
              uVar9 = Player::GetSeatID(iVar7,0);
              unaff_r10 = (char *)0x0;
              if (pcVar15 == (char *)0x0) break;
              pcStack_320 = (char *)0x0;
              UIImage::AddObject(pcVar15,uStack_29c,1,uVar9);
              param_1 = *(char **)(pcVar10 + 0x40);
              uVar9 = UnityEngine.Rect::get_x(&lStack_88,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar9,uVar9),unaff_d11,2);
              uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
              pcVar15 = (char *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              pcStack_320 = pcVar15;
              uStack_178 = uVar6;
              uStack_174 = uVar28;
              uStack_170 = uVar5;
              pcStack_16c = pcVar19;
              UnityEngine.Rect::_ctor(&uStack_178,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              pcVar23 = (char *)0x0;
              unaff_r8 = pcVar24;
              if (param_1 == (char *)0x0) break;
              pcStack_320 = pcStack_16c;
              uStack_31c = 0;
              UIImage::set_Rect(param_1,uStack_178,uStack_174,uStack_170);
              unaff_r10 = *(char **)(pcVar10 + 0x40);
              iVar7 = *piStack_294;
              if (iStack_28c == 0) {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *piStack_294;
                }
                param_1 = *(char **)(*(int *)(iVar7 + 0x50) + 600);
                if (param_1 == (char *)0x0) break;
                pcVar15 = param_1;
                if (*(int *)(param_1 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pcVar15 = *(char **)(*(int *)(*piStack_294 + 0x50) + 600);
                  if (pcVar15 == (char *)0x0) break;
                }
                uVar9 = *(undefined4 *)(param_1 + 0x10);
                unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar9);
                pcVar8 = pcVar15;
                if (*(int *)(pcVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pcVar8 = *(char **)(*(int *)(*piStack_294 + 0x50) + 600);
                }
                param_1 = (char *)0x0;
                if (pcVar8 == (char *)0x0) break;
                uVar11 = *(undefined4 *)(pcVar15 + 0x14);
                unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar11);
                if (*(int *)(pcVar8 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                param_1 = (char *)0x3ecccccd;
                pcStack_320 = (char *)0x3ecccccd;
                uStack_31c = 0;
                uStack_188 = uVar6;
                uStack_184 = uVar28;
                uStack_180 = uVar5;
                pcStack_17c = pcVar19;
                UnityEngine.Color::_ctor(&uStack_188,uVar9,uVar11,*(undefined4 *)(pcVar8 + 0x18));
                if (unaff_r10 == (char *)0x0) break;
                pcStack_320 = pcStack_17c;
                uVar9 = uStack_188;
                uVar12 = uStack_184;
                uVar11 = uStack_180;
              }
              else {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *piStack_294;
                }
                pcVar15 = *(char **)(*(int *)(iVar7 + 0x50) + 600);
                if (pcVar15 == (char *)0x0) break;
                if (*(int *)(pcVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r10 == (char *)0x0) break;
                pcStack_320 = *(char **)(pcVar15 + 0x1c);
                uVar9 = *(undefined4 *)(pcVar15 + 0x10);
                uVar12 = *(uint *)(pcVar15 + 0x14);
                uVar11 = *(undefined4 *)(pcVar15 + 0x18);
              }
              uStack_31c = 0;
              UIImage::SetColor(unaff_r10,uVar9,uVar12,uVar11);
              pcVar15 = pcStack_284;
              if (*(int *)(pcVar10 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x44),1,0);
              param_1 = *(char **)(pcVar10 + 0x44);
              func_0x00e97d5c(&uStack_68,0x1f,pcVar15);
              iVar7 = (*(code *)*puStack_64)(uStack_68,pcStack_27c);
              if (iVar7 == 0) break;
              iVar7 = Player::get_VSStatistics(iVar7,0);
              if (iVar7 == 0) break;
              pcVar15 = (char *)PlayerVSStatistics::get_CMIGiftHit(iVar7,0);
              iVar7 = *piStack_294;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                iVar7 = func_0x00e97f1c();
              }
              uVar9 = UIConstant::FormatNum(iVar7,pcVar15);
              if (param_1 == (char *)0x0) break;
              pcStack_320 = (char *)0x0;
              UINumeric::SetNumeric(param_1,pcStack_280,4,uVar9);
              param_1 = pcVar24;
              if (*(int *)(pcVar24 + 0x44) == 0) break;
              pcVar23 = *(char **)(pcVar10 + 0x44);
              UIImage::get_Rect(&uStack_198,*(int *)(pcVar24 + 0x44),0);
              uStack_98 = uStack_198;
              uStack_94 = uStack_194;
              uStack_90 = uStack_190;
              pcStack_8c = pcStack_18c;
              pcVar15 = (char *)UnityEngine.Rect::get_x(&uStack_98,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r8 = pcVar10;
              unaff_r10 = (char *)&uStack_78;
              if (*(int *)(pcVar24 + 0x44) == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_1a8,*(int *)(pcVar24 + 0x44),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_a8 = uStack_1a8;
              uStack_a4 = uStack_1a4;
              uStack_a0 = uStack_1a0;
              pcStack_9c = pcStack_19c;
              unaff_r6 = (char *)UnityEngine.Rect::get_width(&uStack_a8,0);
              pcStack_320 = (char *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_1b8 = uVar6;
              uStack_1b4 = uVar28;
              uStack_1b0 = uVar5;
              pcStack_1ac = pcVar19;
              UnityEngine.Rect::_ctor(&uStack_1b8,pcVar15,(int)unaff_d13,unaff_r6);
              param_1 = (char *)0x0;
              if (pcVar23 == (char *)0x0) break;
              pcStack_320 = pcStack_1ac;
              uStack_31c = 0;
              UINumeric::set_Rect(pcVar23,uStack_1b8,uStack_1b4,uStack_1b0);
              pcVar15 = pcStack_27c;
              if (*(int *)(pcVar10 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x48),1,0);
              param_1 = *(char **)(pcVar10 + 0x48);
              func_0x00e97d5c(&uStack_68,0x1f,pcStack_284);
              iVar7 = (*(code *)*puStack_64)(uStack_68,pcVar15);
              if (iVar7 == 0) break;
              iVar7 = Player::get_VSStatistics(iVar7,0);
              pcVar15 = (char *)0x0;
              if (iVar7 == 0) break;
              uVar9 = PlayerVSStatistics::get_Kills(iVar7,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (param_1 == (char *)0x0) break;
              pcStack_320 = (char *)0x0;
              UINumeric::SetNumeric(param_1,pcStack_280,3,uVar9);
              param_1 = pcStack_288;
              if (*(int *)(pcStack_288 + 0x48) == 0) break;
              pcVar23 = *(char **)(pcVar10 + 0x48);
              UIImage::get_Rect(&uStack_1c8,*(int *)(pcStack_288 + 0x48),0);
              uStack_b8 = uStack_1c8;
              uStack_b4 = uStack_1c4;
              uStack_b0 = uStack_1c0;
              pcStack_ac = pcStack_1bc;
              pcVar15 = (char *)UnityEngine.Rect::get_x(&uStack_b8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r6 = (char *)&uStack_78;
              if (*(int *)(param_1 + 0x48) == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_1d8,*(int *)(param_1 + 0x48),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_c8 = uStack_1d8;
              uStack_c4 = uStack_1d4;
              uStack_c0 = uStack_1d0;
              pcStack_bc = pcStack_1cc;
              unaff_r10 = (char *)UnityEngine.Rect::get_width(&uStack_c8,0);
              pcStack_320 = (char *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_1e8 = uVar6;
              uStack_1e4 = uVar28;
              uStack_1e0 = uVar5;
              pcStack_1dc = pcVar19;
              UnityEngine.Rect::_ctor(&uStack_1e8,pcVar15,(int)unaff_d13,unaff_r10);
              param_1 = (char *)0x0;
              if (pcVar23 == (char *)0x0) break;
              pcStack_320 = pcStack_1dc;
              uStack_31c = 0;
              UINumeric::set_Rect(pcVar23,uStack_1e8,uStack_1e4,uStack_1e0);
              param_1 = pcStack_284;
              if (*(int *)(pcVar10 + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x4c),1,0);
              unaff_r10 = *(char **)(pcVar10 + 0x4c);
              func_0x00e97d5c(&uStack_68,0x1f,param_1);
              iVar7 = (*(code *)*puStack_64)(uStack_68,pcStack_27c);
              pcVar15 = (char *)&uStack_68;
              if (iVar7 == 0) break;
              iVar7 = Player::get_VSStatistics(iVar7,0);
              pcVar15 = (char *)0x0;
              if (iVar7 == 0) break;
              uVar9 = PlayerVSStatistics::get_Death(iVar7,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (unaff_r10 == (char *)0x0) break;
              pcStack_320 = (char *)0x0;
              UINumeric::SetNumeric(unaff_r10,pcStack_280,4,uVar9);
              param_1 = pcStack_288;
              if (*(int *)(pcStack_288 + 0x4c) == 0) break;
              pcVar23 = *(char **)(pcVar10 + 0x4c);
              UIImage::get_Rect(&uStack_1f8,*(int *)(pcStack_288 + 0x4c),0);
              uStack_d8 = uStack_1f8;
              uStack_d4 = uStack_1f4;
              uStack_d0 = uStack_1f0;
              pcStack_cc = pcStack_1ec;
              pcVar15 = (char *)UnityEngine.Rect::get_x(&uStack_d8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
              if (*(int *)(param_1 + 0x4c) == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_208,*(int *)(param_1 + 0x4c),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_e8 = uStack_208;
              uStack_e4 = uStack_204;
              uStack_e0 = uStack_200;
              pcStack_dc = pcStack_1fc;
              unaff_r10 = (char *)UnityEngine.Rect::get_width(&uStack_e8,0);
              pcStack_320 = (char *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_218 = uVar6;
              uStack_214 = uVar28;
              uStack_210 = uVar5;
              pcStack_20c = pcVar19;
              UnityEngine.Rect::_ctor(&uStack_218,pcVar15,(int)unaff_d13,unaff_r10);
              param_1 = (char *)0x0;
              if (pcVar23 == (char *)0x0) break;
              pcStack_320 = pcStack_20c;
              uStack_31c = 0;
              UINumeric::set_Rect(pcVar23,uStack_218,uStack_214,uStack_210);
              unaff_r8 = pcStack_284;
              pcVar15 = pcVar10;
              if (*(int *)(pcVar10 + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x50),1,0);
              unaff_r10 = *(char **)(pcVar10 + 0x50);
              func_0x00e97d5c(&uStack_68,0x1f,unaff_r8);
              uVar9 = (*(code *)*puStack_64)(uStack_68,pcStack_27c);
              uVar9 = GetTotalScore(uVar9,uVar9);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              param_1 = (char *)&uStack_68;
              if (unaff_r10 == (char *)0x0) break;
              pcStack_320 = (char *)0x0;
              UINumeric::SetNumeric(unaff_r10,pcStack_280,3,uVar9);
              param_1 = pcStack_288;
              if (*(int *)(pcStack_288 + 0x50) == 0) break;
              pcVar23 = *(char **)(pcVar10 + 0x50);
              UIImage::get_Rect(&uStack_228,*(int *)(pcStack_288 + 0x50),0);
              uStack_f8 = uStack_228;
              uStack_f4 = uStack_224;
              uStack_f0 = uStack_220;
              pcStack_ec = pcStack_21c;
              pcVar15 = (char *)UnityEngine.Rect::get_x(&uStack_f8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r8 = pcVar10;
              if (*(int *)(param_1 + 0x50) == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_238,*(int *)(param_1 + 0x50),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_108 = uStack_238;
              uStack_104 = uStack_234;
              uStack_100 = uStack_230;
              pcStack_fc = pcStack_22c;
              unaff_r10 = (char *)UnityEngine.Rect::get_width(&uStack_108,0);
              pcStack_320 = (char *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_248 = uVar6;
              uStack_244 = uVar28;
              uStack_240 = uVar5;
              pcStack_23c = pcVar19;
              UnityEngine.Rect::_ctor(&uStack_248,pcVar15,(int)unaff_d13,unaff_r10);
              param_1 = (char *)0x0;
              if (pcVar23 == (char *)0x0) break;
              pcStack_320 = pcStack_23c;
              uStack_31c = 0;
              UINumeric::set_Rect(pcVar23,uStack_248,uStack_244,uStack_240);
              pcVar15 = pcStack_284;
              if (*(int *)(pcVar10 + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar10 + 0x58),1,0);
              param_1 = *(char **)(pcVar10 + 0x58);
              pcStack_290 = pcVar10;
              func_0x00e97d5c(&uStack_68,0x1f,pcVar15);
              iVar7 = (*(code *)*puStack_64)(uStack_68,pcStack_27c);
              unaff_r8 = (char *)&uStack_68;
              if (iVar7 == 0) break;
              iVar7 = Player::get_VSStatistics(iVar7,0);
              pcVar15 = (char *)0x0;
              if (iVar7 == 0) break;
              uVar9 = PlayerVSStatistics::get_CashReward(iVar7,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (param_1 == (char *)0x0) break;
              pcStack_320 = (char *)0x0;
              UINumeric::SetNumeric(param_1,pcStack_280,3,uVar9);
              pcVar24 = pcStack_288;
              param_1 = pcVar24;
              if (*(int *)(pcStack_288 + 0x58) == 0) break;
              unaff_r8 = *(char **)(pcStack_290 + 0x58);
              UIImage::get_Rect(&uStack_258,*(int *)(pcStack_288 + 0x58),0);
              uStack_118 = uStack_258;
              uStack_114 = uStack_254;
              uStack_110 = uStack_250;
              pcStack_10c = pcStack_24c;
              pcVar15 = (char *)UnityEngine.Rect::get_x(&uStack_118,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
              pcVar23 = pcVar24;
              if (*(int *)(pcVar24 + 0x58) == 0) break;
              param_1 = acStack_268;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(param_1,*(int *)(pcVar24 + 0x58),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = acStack_268._0_8_;
              uStack_120 = acStack_268._8_8_;
              unaff_r10 = (char *)UnityEngine.Rect::get_width(&lStack_128,0);
              pcStack_320 = (char *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_278 = uVar6;
              uStack_274 = uVar28;
              uStack_270 = uVar5;
              pcStack_26c = pcVar19;
              UnityEngine.Rect::_ctor(&uStack_278,pcVar15,(int)unaff_d13,unaff_r10);
              unaff_r6 = (char *)0x0;
              if (unaff_r8 == (char *)0x0) break;
              pcStack_320 = pcStack_26c;
              uStack_31c = 0;
              UINumeric::set_Rect(unaff_r8,uStack_278,uStack_274,uStack_270);
              pcVar17 = pcStack_27c;
              pcVar10 = pcStack_290;
              pcVar8 = pcStack_284;
            }
            if (iStack_28c == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(pcVar10,0x3ecccccd);
            }
            UIControl::set_Enable(pcVar10,0,0);
            func_0x00e97d5c(&uStack_68,0xe,pcVar10);
            (*(code *)*puStack_64)(uStack_68);
            pcVar10 = (char *)Add(pcVar24,pcVar10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pcVar15 = pcVar17 + 1;
            pcVar23 = pcVar24;
            if (3 < (int)pcVar15) {
              return pcVar10;
            }
          } while( true );
        }
      }
    }
  }
  pcVar10 = (char *)func_0x00e899f0();
  uStack_324 = 0x24a347;
  pcVar8 = &cRam0141eaf8;
  pcStack_59c = pcVar10;
  uStack_380 = uVar6;
  uStack_37c = uVar28;
  uStack_378 = uVar5;
  pcStack_374 = pcVar19;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  pcStack_340 = unaff_r8;
  pcStack_33c = unaff_r10;
  pcStack_338 = pcVar23;
  pcStack_334 = pcVar15;
  pcStack_330 = param_1;
  pcStack_32c = unaff_r6;
  puStack_328 = auStack_60 + 0x58;
  if (cRam0141eaf8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141eaf8 = '\x01';
  }
  uVar6 = 0;
  uVar28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar15 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3a8 = (ulonglong)uVar28 << 0x20;
  uStack_3a0 = CONCAT44(pcVar15,uVar5);
  uStack_3b8 = 0;
  uStack_3c8 = 0;
  uStack_3d8 = 0;
  uStack_3e8 = 0;
  uStack_3f8 = 0;
  uStack_408 = 0;
  uStack_418 = 0;
  uStack_428 = 0;
  uStack_438 = 0;
  lStack_448 = (ulonglong)uVar28 << 0x20;
  uStack_440 = CONCAT44(pcVar15,uVar5);
  uStack_398 = 0;
  uStack_434 = uVar28;
  uStack_430 = uVar5;
  pcStack_42c = pcVar15;
  uStack_424 = uVar28;
  uStack_420 = uVar5;
  pcStack_41c = pcVar15;
  uStack_414 = uVar28;
  uStack_410 = uVar5;
  pcStack_40c = pcVar15;
  uStack_404 = uVar28;
  uStack_400 = uVar5;
  pcStack_3fc = pcVar15;
  uStack_3f4 = uVar28;
  uStack_3f0 = uVar5;
  pcStack_3ec = pcVar15;
  uStack_3e4 = uVar28;
  uStack_3e0 = uVar5;
  pcStack_3dc = pcVar15;
  uStack_3d4 = uVar28;
  uStack_3d0 = uVar5;
  pcStack_3cc = pcVar15;
  uStack_3c4 = uVar28;
  uStack_3c0 = uVar5;
  pcStack_3bc = pcVar15;
  uStack_3b4 = uVar28;
  uStack_3b0 = uVar5;
  pcStack_3ac = pcVar15;
  uStack_394 = uVar28;
  uStack_390 = uVar5;
  pcStack_38c = pcVar15;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    pcVar8 = *(char **)(iVar7 + 0x1c);
  }
  if (iVar7 != 0 && pcVar8 != (char *)0x0) {
    if (*(uint *)(pcVar8 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(char **)(pcVar8 + 0x4c);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      pcVar8 = *(char **)(iVar7 + 0x1c);
    }
    if (iVar7 != 0 && pcVar8 != (char *)0x0) {
      if (*(uint *)(pcVar8 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_5b0 = *(undefined4 *)(pcVar8 + 0x7c);
      pcStack_594 = (char *)GetPlayers(pcVar10,0);
      pcVar23 = (char *)&uStack_398;
      if (pcStack_594 != (char *)0x0) {
        func_0x00e97d5c(&uStack_388,0x14);
        (*(code *)*puStack_384)(uStack_388);
        if (unaff_r8 != (char *)0x0) {
          unaff_r10 = (char *)0x0;
          pcStack_630 = (char *)0x26;
          uStack_62c = 0;
          UnitUI::GetModulePositionRect(&uStack_458,unaff_r8,0,0xe);
          uStack_398 = uStack_458;
          uStack_394 = uStack_454;
          uStack_390 = uStack_450;
          pcStack_38c = pcStack_44c;
          pcStack_590 = unaff_r8;
          uVar9 = UnityEngine.Rect::get_height(&uStack_398,0);
          pcStack_630 = (char *)0x18;
          uStack_62c = 0;
          UnitUI::GetModulePositionRect(auStack_468,unaff_r8,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pcVar8 = (char *)0x0;
          lStack_3a8 = auStack_468._0_8_;
          uStack_3a0 = auStack_468._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0024a55c);
          puStack_5a8 = (undefined4 *)PTR_DAT_0127f598;
          piStack_5ac = (int *)PTR_DAT_0127ccd8;
          pcVar19 = pcStack_594;
          do {
            pcVar23 = (char *)func_0x00e919f4(*puStack_5a8);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&uStack_388,0x14,pcVar19);
            iVar7 = (*(code *)*puStack_384)(uStack_388);
            unaff_r8 = pcVar8;
            if ((int)pcVar8 < iVar7) {
              iVar16 = *(int *)(pcVar10 + 0xc);
              func_0x00e97d5c(&uStack_388,0x1f,pcVar19);
              iVar7 = (*(code *)*puStack_384)(uStack_388,pcVar8);
              if (iVar16 != iVar7) goto LAB_0024a538;
              if ((pcVar23 == (char *)0x0) || (*(int *)(pcVar23 + 0x3c) == 0)) break;
              pcStack_630 = (char *)0x0;
              UIImage::AddObject(*(int *)(pcVar23 + 0x3c),pcStack_590,0xe,0x27);
              iStack_5a4 = 1;
            }
            else {
LAB_0024a538:
              if (pcVar23 != (char *)0x0) {
                iVar7 = *(int *)(pcVar23 + 0x3c);
              }
              if (pcVar23 == (char *)0x0 || iVar7 == 0) break;
              pcStack_630 = (char *)0x0;
              iStack_5a4 = 0;
              UIImage::AddObject(iVar7,pcStack_590,0xe,0x26);
            }
            unaff_r10 = pcVar8;
            if (pcVar23 == (char *)0x0) break;
            iVar7 = *(int *)(pcVar23 + 0x3c);
            uStack_5a0 = UnityEngine.Rect::get_x(&uStack_398,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_398,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            uVar9 = UnityEngine.Rect::get_width(&uStack_398,0);
            pcStack_630 = (char *)UnityEngine.Rect::get_height(&uStack_398,0);
            uStack_62c = 0;
            uStack_478 = uVar6;
            uStack_474 = uVar28;
            uStack_470 = uVar5;
            pcStack_46c = pcVar15;
            UnityEngine.Rect::_ctor(&uStack_478,uStack_5a0,(int)unaff_d13,uVar9);
            unaff_r8 = (char *)0x0;
            if (iVar7 == 0) break;
            pcStack_630 = pcStack_46c;
            uStack_62c = 0;
            UIImage::set_Rect(iVar7,uStack_478,uStack_474,uStack_470);
            if (*(int *)(pcVar23 + 0x54) == 0) break;
            pcStack_630 = (char *)0x0;
            UIImage::AddObject(*(int *)(pcVar23 + 0x54),pcStack_590,0xe,pcVar8 + 0x18);
            iVar7 = *(int *)(pcVar23 + 0x54);
            pcStack_58c = pcVar23;
            unaff_r8 = (char *)UnityEngine.Rect::get_x(&lStack_3a8,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_398,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            uVar9 = UnityEngine.Rect::get_width(&lStack_3a8,0);
            pcStack_630 = (char *)UnityEngine.Rect::get_height(&uStack_398,0);
            uStack_62c = 0;
            uStack_488 = uVar6;
            uStack_484 = uVar28;
            uStack_480 = uVar5;
            pcStack_47c = pcVar15;
            UnityEngine.Rect::_ctor(&uStack_488,unaff_r8,(int)unaff_d13,uVar9);
            if (iVar7 == 0) break;
            pcStack_630 = pcStack_47c;
            uStack_62c = 0;
            UIImage::set_Rect(iVar7,uStack_488,uStack_484,uStack_480);
            pcVar19 = pcStack_594;
            func_0x00e97d5c(&uStack_388,0x14,pcStack_594);
            iVar7 = (*(code *)*puStack_384)(uStack_388);
            pcVar17 = pcStack_58c;
            pcVar10 = pcStack_59c;
            if ((int)pcVar8 < iVar7) {
              iVar16 = *(int *)(pcStack_58c + 0x40);
              func_0x00e97d5c(&uStack_388,0x1f,pcVar19);
              iVar7 = (*(code *)*puStack_384)(uStack_388,pcVar8);
              unaff_r8 = pcVar8;
              pcVar23 = pcVar19;
              if (iVar7 == 0) break;
              uVar9 = Player::GetSeatID(iVar7,0);
              pcVar23 = (char *)&uStack_388;
              if (iVar16 == 0) break;
              pcStack_630 = (char *)0x0;
              UIImage::AddObject(iVar16,uStack_5b0,1,uVar9);
              iVar7 = *(int *)(pcVar17 + 0x40);
              uVar9 = UnityEngine.Rect::get_x(&lStack_3a8,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar9,uVar9),unaff_d11,2);
              uVar9 = UnityEngine.Rect::get_y(&uStack_398,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
              unaff_r10 = (char *)UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              pcStack_630 = unaff_r10;
              uStack_498 = uVar6;
              uStack_494 = uVar28;
              uStack_490 = uVar5;
              pcStack_48c = pcVar15;
              UnityEngine.Rect::_ctor(&uStack_498,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar7 == 0) break;
              pcStack_630 = pcStack_48c;
              uStack_62c = 0;
              UIImage::set_Rect(iVar7,uStack_498,uStack_494,uStack_490);
              unaff_r10 = pcStack_590;
              iVar16 = *(int *)(pcVar17 + 0x40);
              iVar7 = *piStack_5ac;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *piStack_5ac;
              }
              iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 600);
              if (iVar7 == 0) break;
              if (*(uint *)(iVar7 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar16 == 0) break;
              pcStack_630 = *(char **)(iVar7 + 0x2c);
              uStack_62c = 0;
              UIImage::SetColor(iVar16,*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0x24),
                                *(undefined4 *)(iVar7 + 0x28));
              if (*(int *)(pcVar17 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar17 + 0x44),1,0);
              iVar16 = *(int *)(pcVar17 + 0x44);
              func_0x00e97d5c(&uStack_388,0x1f,pcStack_594);
              iVar7 = (*(code *)*puStack_384)(uStack_388,pcVar8);
              if (iVar7 == 0) break;
              iVar7 = Player::get_VSStatistics(iVar7,0);
              if (iVar7 == 0) break;
              uVar9 = PlayerVSStatistics::get_CMIGiftHit(iVar7,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar16 == 0) break;
              pcStack_630 = (char *)0x0;
              pcStack_598 = pcVar8;
              UINumeric::SetNumeric(iVar16,unaff_r10,4,uVar9);
              pcVar19 = pcStack_59c;
              if (*(int *)(pcStack_59c + 0x44) == 0) break;
              unaff_r10 = *(char **)(pcVar17 + 0x44);
              UIImage::get_Rect(&uStack_4a8,*(int *)(pcStack_59c + 0x44),0);
              uStack_3b8 = uStack_4a8;
              uStack_3b4 = uStack_4a4;
              uStack_3b0 = uStack_4a0;
              pcStack_3ac = pcStack_49c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_3b8,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_398,0);
              unaff_r8 = (char *)&uStack_398;
              pcVar23 = pcVar17;
              if (*(int *)(pcVar19 + 0x44) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_4b8,*(int *)(pcVar19 + 0x44),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_3c8 = uStack_4b8;
              uStack_3c4 = uStack_4b4;
              uStack_3c0 = uStack_4b0;
              pcStack_3bc = pcStack_4ac;
              uVar11 = UnityEngine.Rect::get_width(&uStack_3c8,0);
              pcStack_630 = (char *)UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_4c8 = uVar6;
              uStack_4c4 = uVar28;
              uStack_4c0 = uVar5;
              pcStack_4bc = pcVar15;
              UnityEngine.Rect::_ctor(&uStack_4c8,uVar9,(int)unaff_d13,uVar11);
              if (unaff_r10 == (char *)0x0) break;
              pcStack_630 = pcStack_4bc;
              uStack_62c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_4c8,uStack_4c4,uStack_4c0);
              unaff_r10 = (char *)0x0;
              if (*(int *)(pcVar17 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcVar17 + 0x48),1,0);
              iVar16 = *(int *)(pcVar17 + 0x48);
              func_0x00e97d5c(&uStack_388,0x1f,pcStack_594);
              iVar7 = (*(code *)*puStack_384)(uStack_388,pcStack_598);
              pcVar10 = pcStack_59c;
              if (iVar7 == 0) break;
              iVar7 = Player::get_VSStatistics(iVar7,0);
              if (iVar7 == 0) break;
              uVar9 = PlayerVSStatistics::get_Kills(iVar7,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar16 == 0) break;
              pcStack_630 = (char *)0x0;
              UINumeric::SetNumeric(iVar16,pcStack_590,3,uVar9);
              if (*(int *)(pcVar10 + 0x48) == 0) break;
              iVar7 = *(int *)(pcVar17 + 0x48);
              UIImage::get_Rect(&uStack_4d8,*(int *)(pcVar10 + 0x48),0);
              uStack_3d8 = uStack_4d8;
              uStack_3d4 = uStack_4d4;
              uStack_3d0 = uStack_4d0;
              pcStack_3cc = pcStack_4cc;
              uVar9 = UnityEngine.Rect::get_x(&uStack_3d8,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_398,0);
              unaff_r10 = pcVar10;
              pcVar23 = (char *)&uStack_398;
              if (*(int *)(pcVar10 + 0x48) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_4e8,*(int *)(pcVar10 + 0x48),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_3e8 = uStack_4e8;
              uStack_3e4 = uStack_4e4;
              uStack_3e0 = uStack_4e0;
              pcStack_3dc = pcStack_4dc;
              unaff_r8 = (char *)UnityEngine.Rect::get_width(&uStack_3e8,0);
              pcStack_630 = (char *)UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_4f8 = uVar6;
              uStack_4f4 = uVar28;
              uStack_4f0 = uVar5;
              pcStack_4ec = pcVar15;
              UnityEngine.Rect::_ctor(&uStack_4f8,uVar9,(int)unaff_d13,unaff_r8);
              if (iVar7 == 0) break;
              pcStack_630 = pcStack_4ec;
              uStack_62c = 0;
              UINumeric::set_Rect(iVar7,uStack_4f8,uStack_4f4,uStack_4f0);
              pcVar8 = pcStack_58c;
              pcVar19 = pcStack_594;
              unaff_r8 = pcVar10;
              if (*(int *)(pcStack_58c + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcStack_58c + 0x4c),1,0);
              iVar16 = *(int *)(pcVar8 + 0x4c);
              func_0x00e97d5c(&uStack_388,0x1f,pcVar19);
              iVar7 = (*(code *)*puStack_384)(uStack_388,pcStack_598);
              if ((iVar7 == 0) || (iVar7 = Player::get_VSStatistics(iVar7,0), iVar7 == 0)) break;
              uVar9 = PlayerVSStatistics::get_Death(iVar7,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar16 == 0) break;
              pcStack_630 = (char *)0x0;
              UINumeric::SetNumeric(iVar16,pcStack_590,4,uVar9);
              if (*(int *)(pcVar10 + 0x4c) == 0) break;
              unaff_r10 = *(char **)(pcStack_58c + 0x4c);
              UIImage::get_Rect(&uStack_508,*(int *)(pcVar10 + 0x4c),0);
              uStack_3f8 = uStack_508;
              uStack_3f4 = uStack_504;
              uStack_3f0 = uStack_500;
              pcStack_3ec = pcStack_4fc;
              uVar9 = UnityEngine.Rect::get_x(&uStack_3f8,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_398,0);
              pcVar23 = pcVar10;
              if (*(int *)(pcVar10 + 0x4c) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_518,*(int *)(pcVar10 + 0x4c),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_408 = uStack_518;
              uStack_404 = uStack_514;
              uStack_400 = uStack_510;
              pcStack_3fc = pcStack_50c;
              unaff_r8 = (char *)UnityEngine.Rect::get_width(&uStack_408,0);
              pcStack_630 = (char *)UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_528 = uVar6;
              uStack_524 = uVar28;
              uStack_520 = uVar5;
              pcStack_51c = pcVar15;
              UnityEngine.Rect::_ctor(&uStack_528,uVar9,(int)unaff_d13,unaff_r8);
              if (unaff_r10 == (char *)0x0) break;
              unaff_r8 = (char *)0x0;
              pcStack_630 = pcStack_51c;
              uStack_62c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_528,uStack_524,uStack_520);
              pcVar19 = pcStack_58c;
              if (*(int *)(pcStack_58c + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcStack_58c + 0x50),1,0);
              iVar7 = *(int *)(pcVar19 + 0x50);
              func_0x00e97d5c(&uStack_388,0x1f,pcStack_594);
              uVar9 = (*(code *)*puStack_384)(uStack_388,pcStack_598);
              uVar9 = GetTotalScore(uVar9,uVar9);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar7 == 0) break;
              pcStack_630 = (char *)0x0;
              UINumeric::SetNumeric(iVar7,pcStack_590,3,uVar9);
              if (*(int *)(pcVar10 + 0x50) == 0) break;
              unaff_r10 = *(char **)(pcStack_58c + 0x50);
              UIImage::get_Rect(&uStack_538,*(int *)(pcVar10 + 0x50),0);
              uStack_418 = uStack_538;
              uStack_414 = uStack_534;
              uStack_410 = uStack_530;
              pcStack_40c = pcStack_52c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_418,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_398,0);
              if (*(int *)(pcVar10 + 0x50) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_548,*(int *)(pcVar10 + 0x50),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_428 = uStack_548;
              uStack_424 = uStack_544;
              uStack_420 = uStack_540;
              pcStack_41c = pcStack_53c;
              unaff_r8 = (char *)UnityEngine.Rect::get_width(&uStack_428,0);
              pcStack_630 = (char *)UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_558 = uVar6;
              uStack_554 = uVar28;
              uStack_550 = uVar5;
              pcStack_54c = pcVar15;
              UnityEngine.Rect::_ctor(&uStack_558,uVar9,(int)unaff_d13,unaff_r8);
              if (unaff_r10 == (char *)0x0) break;
              pcStack_630 = pcStack_54c;
              uStack_62c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_558,uStack_554,uStack_550);
              pcVar19 = pcStack_58c;
              unaff_r10 = (char *)0x0;
              unaff_r8 = pcVar10;
              pcVar23 = (char *)&uStack_388;
              if (*(int *)(pcStack_58c + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(pcStack_58c + 0x58),1,0);
              pcVar23 = *(char **)(pcVar19 + 0x58);
              func_0x00e97d5c(&uStack_388,0x1f,pcStack_594);
              iVar7 = (*(code *)*puStack_384)(uStack_388,pcStack_598);
              if (iVar7 == 0) break;
              iVar7 = Player::get_VSStatistics(iVar7,0);
              if (iVar7 == 0) break;
              uVar9 = PlayerVSStatistics::get_CashReward(iVar7,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (pcVar23 == (char *)0x0) break;
              pcStack_630 = (char *)0x0;
              UINumeric::SetNumeric(pcVar23,pcStack_590,3,uVar9);
              if (*(int *)(pcVar10 + 0x58) == 0) break;
              pcVar23 = *(char **)(pcVar19 + 0x58);
              UIImage::get_Rect(&uStack_568,*(int *)(pcVar10 + 0x58),0);
              uStack_438 = uStack_568;
              uStack_434 = uStack_564;
              uStack_430 = uStack_560;
              pcStack_42c = pcStack_55c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_438,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_398,0);
              unaff_r10 = pcVar10;
              if (*(int *)(pcVar10 + 0x58) == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(auStack_578,*(int *)(pcVar10 + 0x58),0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_448 = auStack_578._0_8_;
              uStack_440 = auStack_578._8_8_;
              unaff_r8 = (char *)UnityEngine.Rect::get_width(&lStack_448,0);
              pcStack_630 = (char *)UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_588 = uVar6;
              uStack_584 = uVar28;
              uStack_580 = uVar5;
              pcStack_57c = pcVar15;
              UnityEngine.Rect::_ctor(&uStack_588,uVar9,(int)unaff_d13,unaff_r8);
              if (pcVar23 == (char *)0x0) break;
              pcStack_630 = pcStack_57c;
              uStack_62c = 0;
              UINumeric::set_Rect(pcVar23,uStack_588,uStack_584,uStack_580);
              pcVar8 = pcStack_598;
              pcVar19 = pcStack_594;
            }
            pcVar23 = pcStack_58c;
            if (iStack_5a4 == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(pcStack_58c,0x3ecccccd);
            }
            UIControl::set_Enable(pcVar23,0,0);
            func_0x00e97d5c(&uStack_388,0xe,pcVar23);
            (*(code *)*puStack_384)(uStack_388);
            pcVar23 = (char *)Add(pcVar10,pcVar23);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pcVar8 = pcVar8 + 1;
            if (3 < (int)pcVar8) {
              return pcVar23;
            }
          } while( true );
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  cVar4 = cRam0141eafc;
  iStack_71c = (int)((ulonglong)uVar31 >> 0x20);
  puVar18 = (undefined4 *)uVar31;
  uStack_634 = 0x24ace7;
  puStack_69c = (undefined1 *)&iStack_720;
  iStack_6a8 = iRam0024b030 + 0x24ad22;
  puStack_6ac = PTR____gxx_personality_sj0_0127c070;
  iStack_6a0 = (uRam0024b034 | 1) + 0x24ad3a;
  pppuStack_6a4 = &ppuStack_638;
  uStack_690 = uVar6;
  uStack_68c = uVar28;
  uStack_688 = uVar5;
  pcStack_684 = pcVar15;
  uStack_680 = unaff_d10;
  uStack_678 = unaff_d11;
  uStack_670 = unaff_d12;
  uStack_668 = unaff_d13;
  uStack_660 = unaff_d14;
  ppuStack_638 = &puStack_328;
  __Unwind_SjLj_Register(auStack_6c4);
  if (cVar4 == '\0') {
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar9;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar9;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar9;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar9;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar9;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar9;
    cRam0141eafc = '\x01';
  }
  puVar20 = &uStack_6f0;
  uVar9 = 0xffffffff;
  uStack_6f0 = 0;
  uStack_6ec = 0;
  uStack_6e8 = 0;
  uStack_6e4 = 0;
  puStack_6c0 = (undefined4 *)0xffffffff;
  pcStack_6c8 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6c0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pcStack_6c8,*(undefined4 *)PTR_DAT_0127df04);
  piVar21 = puVar18 + 0xd;
  if (*piVar21 == 0) {
    puStack_6c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar18 = &uStack_700;
    puStack_6c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar18,*piVar21,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_6f0 = uStack_700;
    uStack_6ec = uStack_6fc;
    uStack_6e8 = uStack_6f8;
    uStack_6e4 = uStack_6f4;
    puStack_714 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_718 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6c0 = (undefined4 *)0xb;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6f0,*puStack_714);
      if (iVar7 != 1) break;
      puStack_6c0 = (undefined4 *)0xc;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_6f0,*puStack_718);
      if (iStack_71c == 0) {
        if (iVar7 == 0) {
          puStack_6c0 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar7 = extraout_r2_04;
        }
        puStack_6c0 = (undefined4 *)0x7;
        iStack_720 = iVar7;
        uVar12 = Player::GetSeatID(iVar7,0);
        if (3 < uVar12) {
          if (pcStack_6c8 == (char *)0x0) {
            puStack_6c0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_6c0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_6d8,0x16,pcStack_6c8);
          puStack_6c0 = (undefined4 *)0xa;
          (*(code *)*puStack_6d4)(uStack_6d8,iStack_720);
        }
      }
      else {
        if (iVar7 == 0) {
          puStack_6c0 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar7 = extraout_r2_03;
        }
        puStack_6c0 = (undefined4 *)0x2;
        iStack_720 = iVar7;
        uVar12 = Player::GetSeatID(iVar7,0);
        if (uVar12 < 4) {
          if (pcStack_6c8 == (char *)0x0) {
            puStack_6c0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_6c0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_6e0,0x16,pcStack_6c8);
          puStack_6c0 = (undefined4 *)0x5;
          (*(code *)*puStack_6dc)(uStack_6e0,iStack_720);
        }
      }
    }
    unaff_r8 = (char *)0x0;
    uVar9 = 1;
    uStack_710 = CONCAT44(uStack_6ec,uStack_6f0);
    auVar1._8_4_ = uStack_6e8;
    auVar1._0_8_ = uStack_710;
    auVar1._12_4_ = uStack_6e4;
    puVar20 = (undefined4 *)0xffffffff;
    uStack_708 = auVar1._8_8_;
    puStack_6c0 = (undefined4 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar7 != 0) {
      puStack_6c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_6d0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6cc)(uStack_6d0);
      pcVar15 = pcStack_6c8;
      __Unwind_SjLj_Unregister(auStack_6c4);
      return pcVar15;
    }
  }
  puStack_6c0 = puVar20;
  func_0x00e899f0();
  puStack_6c0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_6c0 = (undefined4 *)0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  uVar12 = extraout_r3 >> 0x10;
  iVar7 = iVar7 << 4;
  uStack_724 = 0x24b02f;
  pcVar19 = &cRam0141eb14;
  puStack_734 = puVar18;
  uStack_730 = uVar9;
  uStack_72c = uVar12;
  pppuStack_728 = &ppuStack_638;
  if (cRam0141eb14 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,iVar7,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar16 = GameApp::GetInstance(0,0);
  if ((((iVar16 != 0) && (iVar16 = GameApp::GetGameWorld(iVar16,0), iVar16 != 0)) &&
      (uVar12 = GameWorld::get_Exit(iVar16,0), iVar7 != 0)) &&
     (iVar16 = Player::get_VSStatistics(iVar7,0), iVar16 != 0)) {
    pcVar19 = (char *)PlayerVSStatistics::get_Score(iVar16,0);
    if (uVar12 != 0) {
      return pcVar19;
    }
    iVar16 = Player::get_VSStatistics(iVar7,0);
    if (iVar16 != 0) {
      iVar7 = PlayerVSStatistics::get_Bonus(iVar16,0);
      return pcVar19 + iVar7;
    }
  }
  uVar31 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar31 >> 0x20);
  iVar16 = (int)uVar31;
  dVar30 = (double)CONCAT44(iVar16,unaff_r8);
  uStack_738 = 0x24b0d5;
  iStack_744 = iVar7;
  pcStack_740 = pcVar19;
  ppppuStack_73c = &pppuStack_728;
  if ((iVar13 != 0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(iVar13), *(int *)(iVar16 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_74c,0x16);
    pcVar15 = (char *)(*(code *)*puStack_748)(uStack_74c,iVar13);
    return pcVar15;
  }
  pcVar8 = (char *)func_0x00e899f0();
  uStack_750 = 0x24b105;
  pcVar19 = &cRam0141eb00;
  pcStack_76c = unaff_r8;
  pcStack_768 = unaff_r10;
  pcStack_764 = pcVar23;
  uStack_758 = uVar12;
  pppppuStack_754 = &ppppuStack_73c;
  if (cRam0141eb00 == '\0') {
    iStack_760 = iVar13;
    iStack_75c = iVar16;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    uVar31 = CONCAT44(iStack_760,iStack_75c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141eb00 = '\x01';
  }
  iStack_760 = (int)((ulonglong)uVar31 >> 0x20);
  iStack_75c = (int)uVar31;
  uStack_778 = 0;
  uStack_77c = 0;
  cVar4 = pcVar8[0x2c];
  if (cVar4 == '\x02') {
    if (pcVar8[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar31 = CONCAT44(iStack_760,iStack_75c);
      }
      iStack_760 = (int)((ulonglong)uVar31 >> 0x20);
      iStack_75c = (int)uVar31;
      System.DateTime::get_Now(&uStack_788,0,0);
      dVar30 = (double)(ZEXT48(pcStack_780) << 0x20);
      pcStack_7bc = *(char **)(pcVar8 + 0x6c);
      uStack_7b8 = *(undefined4 *)(pcVar8 + 0x70);
      pcVar19 = *(char **)(pcVar8 + 0x74);
      pcStack_7c0 = pcStack_780;
      uStack_7b0 = 0;
      pcStack_7b4 = pcVar19;
      System.DateTime::op_Subtraction(&uStack_790,0,uStack_788,uStack_784);
      uStack_778 = uStack_78c;
      uStack_77c = uStack_790;
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        pcVar19 = *(char **)(iVar7 + 0x1c);
      }
      if (iVar7 == 0 || pcVar19 == (char *)0x0) goto LAB_0024b550;
      if (*(int *)(pcVar19 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar12 = *(uint *)(pcVar19 + 0x10);
      if (uVar12 != 0) {
        dVar30 = (double)System.TimeSpan::get_TotalSeconds(&uStack_77c,0);
        puVar2 = PTR_DAT_0127ee74;
        iVar7 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        unaff_r10 = (char *)UnityEngine.Mathf::Min
                                      (0,(int)(longlong)dVar30,**(undefined4 **)(iVar7 + 0x50),0);
        iVar7 = *(int *)(pcVar8 + 100);
        iVar16 = **(int **)(*(int *)puVar2 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        dVar30 = (double)(ulonglong)uVar12;
        uVar9 = System.Convert::ToString(0,iVar16 - (int)unaff_r10,0);
        pcVar19 = (char *)0x0;
        if (iVar7 == 0) goto LAB_0024b550;
        pcStack_7c0 = (char *)0x0;
        UINumeric::SetNumeric(iVar7,uVar12,0,uVar9);
      }
      dVar30 = (double)System.TimeSpan::get_TotalSeconds(&uStack_77c,0);
      pcVar19 = PTR_DAT_0127ee74;
      iVar7 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pcVar19;
      }
      uVar31 = CONCAT44(iStack_760,iStack_75c);
      dVar29 = (double)VectorSignedToFloat(**(undefined4 **)(iVar7 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar29 <= dVar30) {
        RestartGame();
        uVar31 = CONCAT44(iStack_760,iStack_75c);
        pcVar8[0x78] = '\0';
      }
    }
    uVar9 = (undefined4)((ulonglong)dVar30 >> 0x20);
    iStack_760 = (int)((ulonglong)uVar31 >> 0x20);
    iStack_75c = (int)uVar31;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar31 = CONCAT44(iStack_760,iStack_75c);
    }
    iStack_760 = (int)((ulonglong)uVar31 >> 0x20);
    iStack_75c = (int)uVar31;
    iStack_7a8 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_7a8 != 0) {
      pcVar23 = (char *)(iStack_7a8 + 0x2c);
      uVar12 = 0;
      do {
        dVar30 = (double)CONCAT44(uVar9,uVar12);
        if ((int)*(uint *)(iStack_7a8 + 0xc) <= (int)uVar12) {
          return (char *)0x0;
        }
        if (*(uint *)(iStack_7a8 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar8 + 8) == 0) break;
        uStack_794 = *(undefined4 *)(pcVar23 + -0x1c);
        uStack_798 = *(undefined4 *)(pcVar23 + -0x18);
        uStack_79c = *(undefined4 *)(pcVar23 + -0x14);
        pcStack_7a0 = *(char **)(pcVar23 + -4);
        uStack_7a4 = *(undefined4 *)pcVar23;
        unaff_r10 = *(char **)(pcVar23 + -0x10);
        pcVar19 = *(char **)(pcVar23 + -0xc);
        uVar9 = *(undefined4 *)(pcVar23 + -8);
        dVar30 = (double)CONCAT44(uVar9,uVar12);
        iVar7 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(pcVar8 + 8) + 0x24),0,0);
        if (iVar7 == 1) {
          iVar16 = *(int *)(pcVar8 + 8);
          iVar7 = 0;
          if (iVar16 != 0) {
            iVar7 = *(int *)(iVar16 + 0x24);
          }
          if (iVar16 == 0 || iVar7 == 0) break;
          pcStack_7b4 = pcStack_7a0;
          uStack_7b0 = uStack_7a4;
          uStack_7ac = 0;
          pcStack_7c0 = unaff_r10;
          pcStack_7bc = pcVar19;
          uStack_7b8 = uVar9;
          UIManager::HandleInput(iVar7,uStack_794,uStack_798,uStack_79c);
        }
        pcVar23 = pcVar23 + 0x20;
        uVar12 = uVar12 + 1;
      } while( true );
    }
  }
  else if (cVar4 == '\x01') {
    func_0x00e97d5c(&uStack_774,10,pcVar8);
    (*(code *)*puStack_770)(uStack_774);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    dVar30 = (double)CONCAT44(iVar16,unaff_r8);
    if (iVar7 != 0) {
      iVar7 = GameApp::GetUserState(iVar7,0);
      dVar30 = (double)CONCAT44(iVar16,unaff_r8);
      if (iVar7 != 0) {
        pcVar19 = (char *)UserState::GetBattleStates(iVar7,0);
        dVar30 = (double)CONCAT44(iVar16,unaff_r8);
        if (pcVar19 != (char *)0x0) {
          if (*(uint *)(pcVar19 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = func_0x00239d48(*(undefined4 *)(pcVar19 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
          iVar13 = GameApp::GetInstance(0,0);
          dVar30 = (double)CONCAT44(iVar16,iVar7);
          if (iVar13 != 0) {
            iVar13 = GameApp::GetGameWorld(iVar13,0);
            dVar30 = (double)CONCAT44(iVar16,iVar7);
            if (iVar13 != 0) {
              pcVar19 = (char *)GameWorld::get_Exit(iVar13,0);
              dVar30 = (double)CONCAT44(iVar16,iVar7);
              if (*(int *)(pcVar8 + 0xc) != 0) {
                iVar13 = Player::get_VSStatistics(*(int *)(pcVar8 + 0xc),0);
                dVar30 = (double)CONCAT44(iVar16,iVar7);
                if (iVar13 != 0) {
                  iVar16 = PlayerVSStatistics::get_Score(iVar13,0);
                  if (pcVar19 == (char *)0x1) {
                    dVar30 = (double)CONCAT44(iVar16,iVar7);
                    if (iVar7 != 0) {
LAB_0024b534:
                      CMIState::AddTotalScore(iVar7,iVar16,0);
                      pcVar8[0x5c] = '\0';
                      cVar4 = '\x02';
LAB_0024b542:
                      pcVar8[0x2c] = cVar4;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar30 = (double)CONCAT44(iVar16,iVar7);
                    if (*(int *)(pcVar8 + 0xc) != 0) {
                      iVar13 = Player::get_VSStatistics(*(int *)(pcVar8 + 0xc),0);
                      dVar30 = (double)CONCAT44(iVar16,iVar7);
                      if (iVar13 != 0) {
                        iVar13 = PlayerVSStatistics::get_Bonus(iVar13,0);
                        dVar30 = (double)CONCAT44(iVar16,iVar7);
                        if (iVar7 != 0) {
                          iVar16 = iVar13 + iVar16;
                          goto LAB_0024b534;
                        }
                      }
                    }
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
    if (cVar4 != '\0') {
      return (char *)0x0;
    }
    pcVar8[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar31 = CONCAT44(iStack_760,iStack_75c);
    }
    iStack_760 = (int)((ulonglong)uVar31 >> 0x20);
    iStack_75c = (int)uVar31;
    iVar7 = GameApp::GetInstance(0,0);
    dVar30 = (double)CONCAT44(iVar16,unaff_r8);
    if (iVar7 != 0) {
      iVar7 = GameApp::GetGameWorld(iVar7,0);
      dVar30 = (double)CONCAT44(iVar16,unaff_r8);
      if (iVar7 != 0) {
        uVar9 = GameWorld::GetPlayer(iVar7,0);
        *(undefined4 *)(pcVar8 + 0xc) = uVar9;
        iVar7 = GameApp::GetInstance(0,0);
        dVar30 = (double)CONCAT44(iVar16,unaff_r8);
        if (iVar7 != 0) {
          uVar6 = GameApp::GetUserState(iVar7,0);
          *(undefined4 *)(pcVar8 + 0x10) = uVar6;
          cVar4 = '\x01';
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  pcVar17 = (char *)((ulonglong)dVar30 >> 0x20);
  uVar9 = SUB84(dVar30,0);
  func_0x00e899f0();
  uStack_7c4 = 0x24b555;
  ppcVar25 = &pcStack_7cc;
  pcVar10 = &cRam0141eb08;
  pcStack_7cc = pcVar19;
  ppppppuStack_7c8 = &pppppuStack_754;
  if (cRam0141eb08 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    pcVar19 = (char *)Lobby::get_IsMasterPlayer(iVar7,0);
    if (pcVar19 != (char *)0x1) {
      return pcVar19;
    }
    pcVar10 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar10,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
      pcStack_7d0 = (code *)pcStack_7cc;
      iVar16 = *(int *)(iVar7 + 0x38);
      pcStack_7cc = pcVar17;
      if (iVar16 == 0) {
        iVar16 = func_0x00e899f0(0,pcVar10,0);
      }
      SendPacketCache::AddPacket(iVar16,pcVar10);
      ppppppiStack_7d4 = (int ******)pcStack_7d0;
      pcStack_7d0 = (code *)pcStack_7cc;
      pcStack_7cc = pcVar8;
      uStack_7e0 = uVar9;
      pcStack_7dc = unaff_r10;
      pcStack_7d8 = pcVar23;
      if (cRam0141dd30 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        uVar9 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
        uVar9 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
        uVar9 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
      }
      puVar2 = PTR_DAT_0127e81c;
      uStack_7ec = 0;
      uStack_7f0 = 0;
      *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x2c) + 1;
      iVar13 = *(int *)(iVar7 + 0x30);
      iVar16 = func_0x001a2a3c(pcVar10,*(undefined4 *)puVar2);
      if (iVar16 != 0) {
        uVar9 = func_0x001a2a3c(pcVar10,*(undefined4 *)puVar2);
        func_0x00e97d5c(&uStack_7e8,4,uVar9);
        iVar16 = (*(code *)*puStack_7e4)(uStack_7e8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127c1ec;
          *(uint *)(iVar7 + 0x30) = iVar13 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar2;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_7fc,0,0);
          uStack_824 = *(undefined4 *)(iVar7 + 0x20);
          uStack_820 = *(undefined4 *)(iVar7 + 0x24);
          uStack_81c = *(undefined4 *)(iVar7 + 0x28);
          uStack_828 = uStack_7f4;
          uStack_818 = 0;
          System.DateTime::op_Subtraction(&uStack_804,0,uStack_7fc,uStack_7f8);
          uStack_7ec = uStack_800;
          uStack_7f0 = uStack_804;
          dVar30 = (double)System.TimeSpan::get_TotalSeconds(&uStack_7f0,0);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)dVar30 <= 1.0) {
            return SUB84(dVar30,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar16 = GameApp::GetInstance(0,0);
          uVar9 = *(undefined4 *)(iVar7 + 0x2c);
          dVar30 = (double)System.TimeSpan::get_TotalSeconds(&uStack_7f0,0);
          if (iVar16 != 0) {
            uVar31 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            *(float *)(iVar16 + 0x24) = (float)uVar31 / (float)dVar30;
            iVar16 = GameApp::GetInstance(0,0);
            uVar9 = *(undefined4 *)(iVar7 + 0x30);
            dVar30 = (double)System.TimeSpan::get_TotalSeconds(&uStack_7f0,0);
            if (iVar16 != 0) {
              uVar31 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
              *(float *)(iVar16 + 0x28) = (float)uVar31 / (float)dVar30;
              iVar16 = GameApp::GetInstance(0,0);
              if (iVar16 != 0) {
                if (fRam001a2944 < *(float *)(iVar16 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar16 = GameApp::GetInstance(0,0);
                  if (iVar16 == 0) goto LAB_001a293e;
                  uStack_808 = *(undefined4 *)(iVar16 + 0x24);
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_808);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar6,0);
                  UnityEngine.Debug::Log(0,uVar6,0);
                }
                *(undefined8 *)(iVar7 + 0x2c) = 0;
                iVar16 = *(int *)puVar2;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_814,0,0);
                *(char **)(iVar7 + 0x28) = pcStack_80c;
                *(undefined8 *)(iVar7 + 0x20) = uStack_814;
                return pcStack_80c;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar7 = -extraout_r1;
      uStack_82c = 0x1a2943;
      ppppppiStack_830 = (int ******)&ppppppuStack_7c8;
      if (cRam0141dd28 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar7 + 0x38) != 0) {
          pcVar19 = (char *)SendPacketCache::isEmpty();
          bVar27 = pcVar19 != (char *)0x0;
          if (!bVar27) {
            pcVar19 = (char *)(uint)*(byte *)(iVar7 + 0x40);
          }
          if (bVar27 || pcVar19 != (char *)0x0) {
            return pcVar19;
          }
          if (*(int *)(iVar7 + 0x38) != 0) {
            uVar9 = SendPacketCache::SendPacket();
            iVar16 = func_0x001a2a3c(uVar9,*(undefined4 *)PTR_DAT_0127e81c);
            cVar4 = cRam0141dd74;
            iStack_8d8 = *(int *)(iVar7 + 0x18);
            if (iStack_8d8 != 0) {
              pppppppuStack_8a4 = &ppppppiStack_830;
              puStack_89c = (undefined1 *)&uStack_900;
              iStack_8a8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_8ac = PTR____gxx_personality_sj0_0127c070;
              iStack_8a0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              uStack_890 = uVar6;
              uStack_88c = uVar28;
              uStack_888 = uVar5;
              pcStack_884 = pcVar15;
              uStack_880 = unaff_d10;
              uStack_878 = unaff_d11;
              uStack_870 = unaff_d12;
              uStack_868 = unaff_d13;
              uStack_860 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8c4);
              if (cVar4 == '\0') {
                uStack_8c0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                uStack_8c0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                uStack_8c0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uStack_8c0 = 0xffffffff;
                uVar6 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                uStack_8c0 = 0xffffffff;
                uVar6 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
              }
              if (iVar16 == 0) {
                uStack_8c0 = 1;
                func_0x00e899f0();
              }
              uStack_8c0 = 2;
              iStack_8dc = iVar16;
              func_0x00e97d5c(&uStack_8d4,4,iVar16);
              uStack_8c0 = 3;
              iStack_8e0 = (*(code *)*puStack_8d0)(uStack_8d4);
              iVar7 = *(int *)(iStack_8d8 + 0x30);
              if (iVar7 == 0) {
                uStack_8c0 = 4;
                iVar7 = func_0x00e899f0();
                iStack_8e0 = extraout_r2;
              }
              if (iStack_8e0 == 0) {
                uStack_8c0 = 5;
                iVar7 = func_0x00e899f0();
                iStack_8e0 = extraout_r2_00;
              }
              iStack_8e8 = *(int *)(iVar7 + 0xc);
              uStack_8e4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_8c0 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar6 = uStack_8e4;
              uStack_8c0 = 7;
              uStack_8e4 = uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_8d8,uVar6,0);
              uVar6 = uStack_8e4;
              iVar16 = *(int *)(iStack_8d8 + 0x30);
              iVar7 = iStack_8e0;
              if (iVar16 == 0) {
                uStack_8c0 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar16 = extraout_r2_01;
              }
              uVar31 = CONCAT44(iVar7,iStack_8e8);
              if (iStack_8e8 == 0) {
                uStack_8c0 = 9;
                uVar31 = func_0x00e899f0();
                iVar16 = extraout_r2_02;
              }
              iVar7 = (int)((ulonglong)uVar31 >> 0x20);
              uStack_8f8 = *(undefined4 *)(iVar16 + 0xc);
              uStack_8c0 = 10;
              uStack_900 = 0;
              uStack_8fc = uVar6;
              uStack_8f4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar31,iVar7,0,*(undefined4 *)(iVar7 + 0xc))
              ;
              uStack_8c0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_8dc,0);
              pcVar15 = (char *)__Unwind_SjLj_Unregister(auStack_8c4);
              return pcVar15;
            }
          }
        }
      }
      pcVar15 = (char *)func_0x00e899f0();
      return pcVar15;
    }
  }
  pcVar15 = (char *)func_0x00e899f0();
  pcStack_7d0 = Exit + 1;
  ppppppiStack_7d4 = (int ******)&ppppppuStack_7c8;
  pcStack_7dc = pcVar10;
  pcStack_7d8 = pcVar17;
  if (cRam0141eb04 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  GameApp::Save(iVar7,0);
  pcVar19 = pcStack_7dc;
  pcVar23 = pcStack_7d8;
  ppppppiVar22 = ppppppiStack_7d4;
  pcVar26 = pcStack_7d0;
  do {
    ppcVar25[-1] = (char *)pcVar26;
    ppcVar25[-2] = (char *)ppppppiVar22;
    ppcVar25[-3] = pcVar8;
    ppcVar25[-4] = pcVar23;
    ppcVar25[-5] = pcVar19;
    pcVar19 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141eb0c = '\x01';
    }
    puVar2 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    pcVar23 = pcVar15;
    if (iVar7 != 0) {
      iVar7 = GameApp::GetNetworkManager(iVar7,0);
      if (iVar7 == 0) {
        if (*(int *)(pcVar15 + 8) != 0) {
          func_0x00e97d5c(ppcVar25 + -7,7);
          (**(code **)ppcVar25[-6])(ppcVar25[-7]);
LAB_0024b84a:
          ppuVar14 = &PTR_DAT_0127e700;
LAB_0024b854:
          pcVar15 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar14,0);
          return pcVar15;
        }
      }
      else {
        pcVar19 = (char *)NetworkManager::IsConnected(iVar7,0);
        if (*(int *)(pcVar15 + 8) != 0) {
          func_0x00e97d5c(ppcVar25 + -7,7);
          (**(code **)ppcVar25[-6])(ppcVar25[-7]);
          if (pcVar19 != (char *)0x1) goto LAB_0024b84a;
          pcVar23 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(pcVar23,0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 != 0) {
              NetworkManager::SendRequest(iVar7,pcVar23,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = Lobby::GetInstance(0,0);
              if (iVar7 != 0) {
                Lobby::set_IsMasterPlayer(iVar7,0,0);
                iVar7 = Lobby::GetInstance(0,0);
                if (iVar7 != 0) {
                  Lobby::SetCurrentRoomID(iVar7,0xffffffff,0);
                  ppuVar14 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar31 = func_0x00e899f0();
    pcVar8 = (char *)((ulonglong)uVar31 >> 0x20);
    pcVar15 = (char *)uVar31;
    ppcVar25[-8] = (char *)(HandleEvent + 1);
    ppcVar25[-9] = (char *)(ppcVar25 + -2);
    ppcVar25[-10] = puVar2;
    ppcVar25[-0xb] = pcVar19;
    ppcVar25[-0xc] = pcVar23;
    ppcVar25[-0xd] = (char *)uVar9;
    if (cRam0141eb10 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar15,pcVar8,extraout_r2_05);
    if (pcVar8 == *(char **)(pcVar15 + 0x28)) {
LAB_0024b8f4:
      iVar7 = AudioManager::GetInstance(0,0);
      piVar21 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0();
        ppcVar25[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar25[-0x11] = (char *)(ppcVar25 + -9);
        ppcVar25[-0x12] = (char *)piVar21;
        ppcVar25[-0x13] = (char *)0x0;
        ppcVar25[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar6 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar7,0);
        puVar2 = PTR_DAT_0127d3a0;
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x3c) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x54) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x40) = uVar6;
        puVar2 = PTR_DAT_0127d3ac;
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x44) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x48) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x4c) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x50) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
        pcVar15 = (char *)UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x58) = uVar6;
        return pcVar15;
      }
    }
    else {
      if (pcVar8 != *(char **)(pcVar15 + 0x14)) {
        return *(char **)(pcVar15 + 0x14);
      }
      iVar7 = AudioManager::GetInstance(0,0);
      piVar21 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar7,**(undefined4 **)(*piVar21 + 0x50),0);
    uVar9 = ppcVar25[-0xd];
    pcVar19 = ppcVar25[-0xc];
    pcVar23 = ppcVar25[-0xb];
    pcVar8 = ppcVar25[-10];
    ppppppiVar22 = (int ******)ppcVar25[-9];
    pcVar26 = (code *)ppcVar25[-8];
    ppcVar25 = ppcVar25 + -7;
  } while( true );
}



// void NetStatisticsUIForCMI__InitRedPlayers (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x246348

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCMI::InitRedPlayers(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  undefined **ppuVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r3;
  char *pcVar15;
  undefined4 *puVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  int *piVar20;
  undefined1 ******ppppppuVar21;
  undefined4 *unaff_r8;
  undefined4 *puVar22;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar23;
  code *pcVar24;
  bool bVar25;
  uint in_fpscr;
  uint uVar26;
  undefined4 *puVar27;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar28;
  double dVar29;
  undefined8 uVar30;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  int iStack_5c8;
  undefined4 uStack_5c4;
  int iStack_5c0;
  int iStack_5bc;
  int iStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined1 auStack_5a4 [4];
  undefined4 uStack_5a0;
  undefined *puStack_58c;
  int iStack_588;
  int ******ppppppiStack_584;
  int iStack_580;
  undefined1 *puStack_57c;
  undefined4 uStack_570;
  uint uStack_56c;
  undefined4 uStack_568;
  undefined4 *puStack_564;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined1 ******ppppppuStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined8 uStack_4f4;
  char *pcStack_4ec;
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
  undefined4 uStack_4c0;
  char *pcStack_4bc;
  char *pcStack_4b8;
  undefined1 ******ppppppuStack_4b4;
  code *pcStack_4b0;
  char *pcStack_4ac;
  undefined1 *****pppppuStack_4a8;
  undefined4 uStack_4a4;
  undefined4 *puStack_4a0;
  char *pcStack_49c;
  undefined4 uStack_498;
  char *pcStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  int iStack_488;
  undefined4 uStack_484;
  char *pcStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 *puStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 *puStack_450;
  undefined4 *puStack_44c;
  undefined4 *puStack_448;
  undefined4 *puStack_444;
  int iStack_440;
  int iStack_43c;
  uint uStack_438;
  undefined1 ****ppppuStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  int iStack_424;
  char *pcStack_420;
  undefined1 ***pppuStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  uint uStack_40c;
  undefined1 **ppuStack_408;
  undefined4 uStack_404;
  int iStack_400;
  int iStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 *puStack_3f4;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  char *pcStack_3a8;
  undefined1 auStack_3a4 [4];
  undefined4 *puStack_3a0;
  undefined *puStack_38c;
  int iStack_388;
  undefined1 **ppuStack_384;
  int iStack_380;
  undefined1 *puStack_37c;
  undefined4 uStack_370;
  uint uStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 *puStack_318;
  undefined4 uStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined4 *puStack_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  uint uStack_244;
  undefined4 uStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  pcVar15 = &cRam0141eaf8;
  puStack_27c = param_1;
  if (cRam0141eaf8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141eaf8 = '\x01';
  }
  uVar7 = 0;
  uVar26 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar27 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar26 << 0x20;
  uStack_80 = CONCAT44(puVar27,uVar6);
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  lStack_128 = (ulonglong)uVar26 << 0x20;
  uStack_120 = CONCAT44(puVar27,uVar6);
  uStack_78 = 0;
  uStack_114 = uVar26;
  uStack_110 = uVar6;
  puStack_10c = puVar27;
  uStack_104 = uVar26;
  uStack_100 = uVar6;
  puStack_fc = puVar27;
  uStack_f4 = uVar26;
  uStack_f0 = uVar6;
  puStack_ec = puVar27;
  uStack_e4 = uVar26;
  uStack_e0 = uVar6;
  puStack_dc = puVar27;
  uStack_d4 = uVar26;
  uStack_d0 = uVar6;
  puStack_cc = puVar27;
  uStack_c4 = uVar26;
  uStack_c0 = uVar6;
  puStack_bc = puVar27;
  uStack_b4 = uVar26;
  uStack_b0 = uVar6;
  puStack_ac = puVar27;
  uStack_a4 = uVar26;
  uStack_a0 = uVar6;
  puStack_9c = puVar27;
  uStack_94 = uVar26;
  uStack_90 = uVar6;
  puStack_8c = puVar27;
  uStack_74 = uVar26;
  uStack_70 = uVar6;
  puStack_6c = puVar27;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    pcVar15 = *(char **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && pcVar15 != (char *)0x0) {
    if (*(uint *)(pcVar15 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(undefined4 **)(pcVar15 + 0x4c);
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      pcVar15 = *(char **)(iVar8 + 0x1c);
    }
    if (iVar8 != 0 && pcVar15 != (char *)0x0) {
      if (*(uint *)(pcVar15 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_290 = *(undefined4 *)(pcVar15 + 0x7c);
      puStack_274 = (undefined4 *)GetPlayers(param_1,0);
      unaff_r11 = &uStack_78;
      if (puStack_274 != (undefined4 *)0x0) {
        func_0x00e97d5c(&uStack_68,0x14);
        (*(code *)*puStack_64)(uStack_68);
        if (unaff_r8 != (undefined4 *)0x0) {
          unaff_r10 = (undefined4 *)0x0;
          puStack_310 = (undefined4 *)0x26;
          uStack_30c = 0;
          UnitUI::GetModulePositionRect(&uStack_138,unaff_r8,0,0xe);
          uStack_78 = uStack_138;
          uStack_74 = uStack_134;
          uStack_70 = uStack_130;
          puStack_6c = puStack_12c;
          puStack_270 = unaff_r8;
          uVar9 = UnityEngine.Rect::get_height(&uStack_78,0);
          puStack_310 = (undefined4 *)0x18;
          uStack_30c = 0;
          UnitUI::GetModulePositionRect(auStack_148,unaff_r8,0,0xe);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0xc0000000c0000000,2);
          unaff_d10 = 0;
          puVar22 = (undefined4 *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0024a55c);
          puStack_288 = (undefined4 *)PTR_DAT_0127f598;
          piStack_28c = (int *)PTR_DAT_0127ccd8;
          puVar16 = puStack_274;
          do {
            unaff_r11 = (undefined4 *)func_0x00e919f4(*puStack_288);
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&uStack_68,0x14,puVar16);
            iVar8 = (*(code *)*puStack_64)(uStack_68);
            unaff_r8 = puVar22;
            if ((int)puVar22 < iVar8) {
              iVar19 = param_1[3];
              func_0x00e97d5c(&uStack_68,0x1f,puVar16);
              iVar8 = (*(code *)*puStack_64)(uStack_68,puVar22);
              if (iVar19 != iVar8) goto LAB_0024a538;
              if ((unaff_r11 == (undefined4 *)0x0) || (unaff_r11[0xf] == 0)) break;
              puStack_310 = (undefined4 *)0x0;
              UIImage::AddObject(unaff_r11[0xf],puStack_270,0xe,0x27);
              iStack_284 = 1;
            }
            else {
LAB_0024a538:
              if (unaff_r11 != (undefined4 *)0x0) {
                iVar8 = unaff_r11[0xf];
              }
              if (unaff_r11 == (undefined4 *)0x0 || iVar8 == 0) break;
              puStack_310 = (undefined4 *)0x0;
              iStack_284 = 0;
              UIImage::AddObject(iVar8,puStack_270,0xe,0x26);
            }
            unaff_r10 = puVar22;
            if (unaff_r11 == (undefined4 *)0x0) break;
            iVar8 = unaff_r11[0xf];
            uStack_280 = UnityEngine.Rect::get_x(&uStack_78,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            uVar9 = UnityEngine.Rect::get_width(&uStack_78,0);
            puStack_310 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
            uStack_30c = 0;
            uStack_158 = uVar7;
            uStack_154 = uVar26;
            uStack_150 = uVar6;
            puStack_14c = puVar27;
            UnityEngine.Rect::_ctor(&uStack_158,uStack_280,(int)unaff_d13,uVar9);
            unaff_r8 = (undefined4 *)0x0;
            if (iVar8 == 0) break;
            puStack_310 = puStack_14c;
            uStack_30c = 0;
            UIImage::set_Rect(iVar8,uStack_158,uStack_154,uStack_150);
            if (unaff_r11[0x15] == 0) break;
            puStack_310 = (undefined4 *)0x0;
            UIImage::AddObject(unaff_r11[0x15],puStack_270,0xe,puVar22 + 6);
            iVar8 = unaff_r11[0x15];
            puStack_26c = unaff_r11;
            unaff_r8 = (undefined4 *)UnityEngine.Rect::get_x(&lStack_88,0);
            uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
            uVar9 = UnityEngine.Rect::get_width(&lStack_88,0);
            puStack_310 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
            uStack_30c = 0;
            uStack_168 = uVar7;
            uStack_164 = uVar26;
            uStack_160 = uVar6;
            puStack_15c = puVar27;
            UnityEngine.Rect::_ctor(&uStack_168,unaff_r8,(int)unaff_d13,uVar9);
            if (iVar8 == 0) break;
            puStack_310 = puStack_15c;
            uStack_30c = 0;
            UIImage::set_Rect(iVar8,uStack_168,uStack_164,uStack_160);
            puVar16 = puStack_274;
            func_0x00e97d5c(&uStack_68,0x14,puStack_274);
            iVar8 = (*(code *)*puStack_64)(uStack_68);
            puVar4 = puStack_26c;
            param_1 = puStack_27c;
            if ((int)puVar22 < iVar8) {
              iVar19 = puStack_26c[0x10];
              func_0x00e97d5c(&uStack_68,0x1f,puVar16);
              iVar8 = (*(code *)*puStack_64)(uStack_68,puVar22);
              unaff_r8 = puVar22;
              unaff_r11 = puVar16;
              if (iVar8 == 0) break;
              uVar9 = Player::GetSeatID(iVar8,0);
              unaff_r11 = &uStack_68;
              if (iVar19 == 0) break;
              puStack_310 = (undefined4 *)0x0;
              UIImage::AddObject(iVar19,uStack_290,1,uVar9);
              iVar8 = puVar4[0x10];
              uVar9 = UnityEngine.Rect::get_x(&lStack_88,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar9,uVar9),unaff_d11,2);
              uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d10,2,0x20);
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              puStack_310 = unaff_r10;
              uStack_178 = uVar7;
              uStack_174 = uVar26;
              uStack_170 = uVar6;
              puStack_16c = puVar27;
              UnityEngine.Rect::_ctor(&uStack_178,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar8 == 0) break;
              puStack_310 = puStack_16c;
              uStack_30c = 0;
              UIImage::set_Rect(iVar8,uStack_178,uStack_174,uStack_170);
              unaff_r10 = puStack_270;
              iVar19 = puVar4[0x10];
              iVar8 = *piStack_28c;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *piStack_28c;
              }
              iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 600);
              if (iVar8 == 0) break;
              if (*(uint *)(iVar8 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar19 == 0) break;
              puStack_310 = *(undefined4 **)(iVar8 + 0x2c);
              uStack_30c = 0;
              UIImage::SetColor(iVar19,*(undefined4 *)(iVar8 + 0x20),*(undefined4 *)(iVar8 + 0x24),
                                *(undefined4 *)(iVar8 + 0x28));
              if (puVar4[0x11] == 0) break;
              UINumeric::set_AlignStyle(puVar4[0x11],1,0);
              iVar19 = puVar4[0x11];
              func_0x00e97d5c(&uStack_68,0x1f,puStack_274);
              iVar8 = (*(code *)*puStack_64)(uStack_68,puVar22);
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              if (iVar8 == 0) break;
              uVar9 = PlayerVSStatistics::get_CMIGiftHit(iVar8,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar19 == 0) break;
              puStack_310 = (undefined4 *)0x0;
              puStack_278 = puVar22;
              UINumeric::SetNumeric(iVar19,unaff_r10,4,uVar9);
              puVar16 = puStack_27c;
              if (puStack_27c[0x11] == 0) break;
              unaff_r10 = (undefined4 *)puVar4[0x11];
              UIImage::get_Rect(&uStack_188,puStack_27c[0x11],0);
              uStack_98 = uStack_188;
              uStack_94 = uStack_184;
              uStack_90 = uStack_180;
              puStack_8c = puStack_17c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_98,0);
              uVar10 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r8 = &uStack_78;
              unaff_r11 = puVar4;
              if (puVar16[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar10,uVar10);
              UIImage::get_Rect(&uStack_198,puVar16[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_a8 = uStack_198;
              uStack_a4 = uStack_194;
              uStack_a0 = uStack_190;
              puStack_9c = puStack_18c;
              uVar10 = UnityEngine.Rect::get_width(&uStack_a8,0);
              puStack_310 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_1a8 = uVar7;
              uStack_1a4 = uVar26;
              uStack_1a0 = uVar6;
              puStack_19c = puVar27;
              UnityEngine.Rect::_ctor(&uStack_1a8,uVar9,(int)unaff_d13,uVar10);
              if (unaff_r10 == (undefined4 *)0x0) break;
              puStack_310 = puStack_19c;
              uStack_30c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_1a8,uStack_1a4,uStack_1a0);
              unaff_r10 = (undefined4 *)0x0;
              if (puVar4[0x12] == 0) break;
              UINumeric::set_AlignStyle(puVar4[0x12],1,0);
              iVar19 = puVar4[0x12];
              func_0x00e97d5c(&uStack_68,0x1f,puStack_274);
              iVar8 = (*(code *)*puStack_64)(uStack_68,puStack_278);
              param_1 = puStack_27c;
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              if (iVar8 == 0) break;
              uVar9 = PlayerVSStatistics::get_Kills(iVar8,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar19 == 0) break;
              puStack_310 = (undefined4 *)0x0;
              UINumeric::SetNumeric(iVar19,puStack_270,3,uVar9);
              if (param_1[0x12] == 0) break;
              iVar8 = puVar4[0x12];
              UIImage::get_Rect(&uStack_1b8,param_1[0x12],0);
              uStack_b8 = uStack_1b8;
              uStack_b4 = uStack_1b4;
              uStack_b0 = uStack_1b0;
              puStack_ac = puStack_1ac;
              uVar9 = UnityEngine.Rect::get_x(&uStack_b8,0);
              uVar10 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r10 = param_1;
              unaff_r11 = &uStack_78;
              if (param_1[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar10,uVar10);
              UIImage::get_Rect(&uStack_1c8,param_1[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_c8 = uStack_1c8;
              uStack_c4 = uStack_1c4;
              uStack_c0 = uStack_1c0;
              puStack_bc = puStack_1bc;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_c8,0);
              puStack_310 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_1d8 = uVar7;
              uStack_1d4 = uVar26;
              uStack_1d0 = uVar6;
              puStack_1cc = puVar27;
              UnityEngine.Rect::_ctor(&uStack_1d8,uVar9,(int)unaff_d13,unaff_r8);
              if (iVar8 == 0) break;
              puStack_310 = puStack_1cc;
              uStack_30c = 0;
              UINumeric::set_Rect(iVar8,uStack_1d8,uStack_1d4,uStack_1d0);
              puVar22 = puStack_26c;
              puVar16 = puStack_274;
              unaff_r8 = param_1;
              if (puStack_26c[0x13] == 0) break;
              UINumeric::set_AlignStyle(puStack_26c[0x13],1,0);
              iVar19 = puVar22[0x13];
              func_0x00e97d5c(&uStack_68,0x1f,puVar16);
              iVar8 = (*(code *)*puStack_64)(uStack_68,puStack_278);
              if ((iVar8 == 0) || (iVar8 = Player::get_VSStatistics(iVar8,0), iVar8 == 0)) break;
              uVar9 = PlayerVSStatistics::get_Death(iVar8,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar19 == 0) break;
              puStack_310 = (undefined4 *)0x0;
              UINumeric::SetNumeric(iVar19,puStack_270,4,uVar9);
              if (param_1[0x13] == 0) break;
              unaff_r10 = (undefined4 *)puStack_26c[0x13];
              UIImage::get_Rect(&uStack_1e8,param_1[0x13],0);
              uStack_d8 = uStack_1e8;
              uStack_d4 = uStack_1e4;
              uStack_d0 = uStack_1e0;
              puStack_cc = puStack_1dc;
              uVar9 = UnityEngine.Rect::get_x(&uStack_d8,0);
              uVar10 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r11 = param_1;
              if (param_1[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar10,uVar10);
              UIImage::get_Rect(&uStack_1f8,param_1[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_e8 = uStack_1f8;
              uStack_e4 = uStack_1f4;
              uStack_e0 = uStack_1f0;
              puStack_dc = puStack_1ec;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_e8,0);
              puStack_310 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_208 = uVar7;
              uStack_204 = uVar26;
              uStack_200 = uVar6;
              puStack_1fc = puVar27;
              UnityEngine.Rect::_ctor(&uStack_208,uVar9,(int)unaff_d13,unaff_r8);
              if (unaff_r10 == (undefined4 *)0x0) break;
              unaff_r8 = (undefined4 *)0x0;
              puStack_310 = puStack_1fc;
              uStack_30c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_208,uStack_204,uStack_200);
              puVar16 = puStack_26c;
              if (puStack_26c[0x14] == 0) break;
              UINumeric::set_AlignStyle(puStack_26c[0x14],1,0);
              iVar8 = puVar16[0x14];
              func_0x00e97d5c(&uStack_68,0x1f,puStack_274);
              uVar9 = (*(code *)*puStack_64)(uStack_68,puStack_278);
              uVar9 = GetTotalScore(uVar9,uVar9);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (iVar8 == 0) break;
              puStack_310 = (undefined4 *)0x0;
              UINumeric::SetNumeric(iVar8,puStack_270,3,uVar9);
              if (param_1[0x14] == 0) break;
              unaff_r10 = (undefined4 *)puStack_26c[0x14];
              UIImage::get_Rect(&uStack_218,param_1[0x14],0);
              uStack_f8 = uStack_218;
              uStack_f4 = uStack_214;
              uStack_f0 = uStack_210;
              puStack_ec = puStack_20c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_f8,0);
              uVar10 = UnityEngine.Rect::get_y(&uStack_78,0);
              if (param_1[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar10,uVar10);
              UIImage::get_Rect(&uStack_228,param_1[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_108 = uStack_228;
              uStack_104 = uStack_224;
              uStack_100 = uStack_220;
              puStack_fc = puStack_21c;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_108,0);
              puStack_310 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_238 = uVar7;
              uStack_234 = uVar26;
              uStack_230 = uVar6;
              puStack_22c = puVar27;
              UnityEngine.Rect::_ctor(&uStack_238,uVar9,(int)unaff_d13,unaff_r8);
              if (unaff_r10 == (undefined4 *)0x0) break;
              puStack_310 = puStack_22c;
              uStack_30c = 0;
              UINumeric::set_Rect(unaff_r10,uStack_238,uStack_234,uStack_230);
              puVar16 = puStack_26c;
              unaff_r10 = (undefined4 *)0x0;
              unaff_r8 = param_1;
              unaff_r11 = &uStack_68;
              if (puStack_26c[0x16] == 0) break;
              UINumeric::set_AlignStyle(puStack_26c[0x16],1,0);
              unaff_r11 = (undefined4 *)puVar16[0x16];
              func_0x00e97d5c(&uStack_68,0x1f,puStack_274);
              iVar8 = (*(code *)*puStack_64)(uStack_68,puStack_278);
              if (iVar8 == 0) break;
              iVar8 = Player::get_VSStatistics(iVar8,0);
              if (iVar8 == 0) break;
              uVar9 = PlayerVSStatistics::get_CashReward(iVar8,0);
              uVar9 = UIConstant::FormatNum(uVar9,uVar9);
              if (unaff_r11 == (undefined4 *)0x0) break;
              puStack_310 = (undefined4 *)0x0;
              UINumeric::SetNumeric(unaff_r11,puStack_270,3,uVar9);
              if (param_1[0x16] == 0) break;
              unaff_r11 = (undefined4 *)puVar16[0x16];
              UIImage::get_Rect(&uStack_248,param_1[0x16],0);
              uStack_118 = uStack_248;
              uStack_114 = uStack_244;
              uStack_110 = uStack_240;
              puStack_10c = puStack_23c;
              uVar9 = UnityEngine.Rect::get_x(&uStack_118,0);
              uVar10 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r10 = param_1;
              if (param_1[0x16] == 0) break;
              unaff_d14 = CONCAT44(uVar10,uVar10);
              UIImage::get_Rect(auStack_258,param_1[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_258._0_8_;
              uStack_120 = auStack_258._8_8_;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&lStack_128,0);
              puStack_310 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_268 = uVar7;
              uStack_264 = uVar26;
              uStack_260 = uVar6;
              puStack_25c = puVar27;
              UnityEngine.Rect::_ctor(&uStack_268,uVar9,(int)unaff_d13,unaff_r8);
              if (unaff_r11 == (undefined4 *)0x0) break;
              puStack_310 = puStack_25c;
              uStack_30c = 0;
              UINumeric::set_Rect(unaff_r11,uStack_268,uStack_264,uStack_260);
              puVar22 = puStack_278;
              puVar16 = puStack_274;
            }
            puVar4 = puStack_26c;
            if (iStack_284 == 0) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha(puStack_26c,0x3ecccccd);
            }
            UIControl::set_Enable(puVar4,0,0);
            func_0x00e97d5c(&uStack_68,0xe,puVar4);
            (*(code *)*puStack_64)(uStack_68);
            pcVar15 = (char *)Add(param_1,puVar4);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            puVar22 = (undefined4 *)((int)puVar22 + 1);
            if (3 < (int)puVar22) {
              return pcVar15;
            }
          } while( true );
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  cVar5 = cRam0141eafc;
  iStack_3fc = (int)((ulonglong)uVar30 >> 0x20);
  puVar16 = (undefined4 *)uVar30;
  uStack_314 = 0x24ace7;
  puStack_37c = (undefined1 *)&iStack_400;
  iStack_388 = iRam0024b030 + 0x24ad22;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  iStack_380 = (uRam0024b034 | 1) + 0x24ad3a;
  ppuStack_384 = &puStack_318;
  uStack_370 = uVar7;
  uStack_36c = uVar26;
  uStack_368 = uVar6;
  puStack_364 = puVar27;
  uStack_360 = unaff_d10;
  uStack_358 = unaff_d11;
  uStack_350 = unaff_d12;
  uStack_348 = unaff_d13;
  uStack_340 = unaff_d14;
  puStack_318 = auStack_60 + 0x58;
  __Unwind_SjLj_Register(auStack_3a4);
  if (cVar5 == '\0') {
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar9;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar9;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar9;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar9;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar9;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar9;
    cRam0141eafc = '\x01';
  }
  puVar22 = &uStack_3d0;
  uVar9 = 0xffffffff;
  uStack_3d0 = 0;
  uStack_3cc = 0;
  uStack_3c8 = 0;
  uStack_3c4 = 0;
  puStack_3a0 = (undefined4 *)0xffffffff;
  pcStack_3a8 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_3a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pcStack_3a8,*(undefined4 *)PTR_DAT_0127df04);
  piVar20 = puVar16 + 0xd;
  if (*piVar20 == 0) {
    puStack_3a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar16 = &uStack_3e0;
    puStack_3a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar16,*piVar20,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_3d0 = uStack_3e0;
    uStack_3cc = uStack_3dc;
    uStack_3c8 = uStack_3d8;
    uStack_3c4 = uStack_3d4;
    puStack_3f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_3f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_3a0 = (undefined4 *)0xb;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3d0,*puStack_3f4);
      if (iVar8 != 1) break;
      puStack_3a0 = (undefined4 *)0xc;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_3d0,*puStack_3f8);
      if (iStack_3fc == 0) {
        if (iVar8 == 0) {
          puStack_3a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar8 = extraout_r2_04;
        }
        puStack_3a0 = (undefined4 *)0x7;
        iStack_400 = iVar8;
        uVar11 = Player::GetSeatID(iVar8,0);
        if (3 < uVar11) {
          if (pcStack_3a8 == (char *)0x0) {
            puStack_3a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_3a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_3b8,0x16,pcStack_3a8);
          puStack_3a0 = (undefined4 *)0xa;
          (*(code *)*puStack_3b4)(uStack_3b8,iStack_400);
        }
      }
      else {
        if (iVar8 == 0) {
          puStack_3a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar8 = extraout_r2_03;
        }
        puStack_3a0 = (undefined4 *)0x2;
        iStack_400 = iVar8;
        uVar11 = Player::GetSeatID(iVar8,0);
        if (uVar11 < 4) {
          if (pcStack_3a8 == (char *)0x0) {
            puStack_3a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_3a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_3c0,0x16,pcStack_3a8);
          puStack_3a0 = (undefined4 *)0x5;
          (*(code *)*puStack_3bc)(uStack_3c0,iStack_400);
        }
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar9 = 1;
    uStack_3f0 = CONCAT44(uStack_3cc,uStack_3d0);
    auVar1._8_4_ = uStack_3c8;
    auVar1._0_8_ = uStack_3f0;
    auVar1._12_4_ = uStack_3c4;
    puVar22 = (undefined4 *)0xffffffff;
    uStack_3e8 = auVar1._8_8_;
    puStack_3a0 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar8 != 0) {
      puStack_3a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ac)(uStack_3b0);
      pcVar15 = pcStack_3a8;
      __Unwind_SjLj_Unregister(auStack_3a4);
      return pcVar15;
    }
  }
  puStack_3a0 = puVar22;
  func_0x00e899f0();
  puStack_3a0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_3a0 = (undefined4 *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  uVar11 = extraout_r3 >> 0x10;
  iVar8 = iVar8 << 4;
  uStack_404 = 0x24b02f;
  pcVar15 = &cRam0141eb14;
  puStack_414 = puVar16;
  uStack_410 = uVar9;
  uStack_40c = uVar11;
  ppuStack_408 = &puStack_318;
  if (cRam0141eb14 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar19 = func_0x00e8e7f8(0xcd,iVar8,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar19;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar19 = GameApp::GetInstance(0,0);
  if ((((iVar19 != 0) && (iVar19 = GameApp::GetGameWorld(iVar19,0), iVar19 != 0)) &&
      (uVar11 = GameWorld::get_Exit(iVar19,0), iVar8 != 0)) &&
     (iVar19 = Player::get_VSStatistics(iVar8,0), iVar19 != 0)) {
    pcVar15 = (char *)PlayerVSStatistics::get_Score(iVar19,0);
    if (uVar11 != 0) {
      return pcVar15;
    }
    iVar19 = Player::get_VSStatistics(iVar8,0);
    if (iVar19 != 0) {
      iVar8 = PlayerVSStatistics::get_Bonus(iVar19,0);
      return pcVar15 + iVar8;
    }
  }
  uVar30 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar30 >> 0x20);
  iVar19 = (int)uVar30;
  dVar29 = (double)CONCAT44(iVar19,unaff_r8);
  uStack_418 = 0x24b0d5;
  iStack_424 = iVar8;
  pcStack_420 = pcVar15;
  pppuStack_41c = &ppuStack_408;
  if ((iVar13 != 0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(iVar13), *(int *)(iVar19 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_42c,0x16);
    pcVar15 = (char *)(*(code *)*puStack_428)(uStack_42c,iVar13);
    return pcVar15;
  }
  pcVar12 = (char *)func_0x00e899f0();
  uStack_430 = 0x24b105;
  pcVar15 = &cRam0141eb00;
  puStack_44c = unaff_r8;
  puStack_448 = unaff_r10;
  puStack_444 = unaff_r11;
  uStack_438 = uVar11;
  ppppuStack_434 = &pppuStack_41c;
  if (cRam0141eb00 == '\0') {
    iStack_440 = iVar13;
    iStack_43c = iVar19;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    uVar30 = CONCAT44(iStack_440,iStack_43c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141eb00 = '\x01';
  }
  iStack_440 = (int)((ulonglong)uVar30 >> 0x20);
  iStack_43c = (int)uVar30;
  uStack_458 = 0;
  uStack_45c = 0;
  cVar5 = pcVar12[0x2c];
  if (cVar5 == '\x02') {
    if (pcVar12[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar30 = CONCAT44(iStack_440,iStack_43c);
      }
      iStack_440 = (int)((ulonglong)uVar30 >> 0x20);
      iStack_43c = (int)uVar30;
      System.DateTime::get_Now(&uStack_468,0,0);
      dVar29 = (double)(ZEXT48(puStack_460) << 0x20);
      pcStack_49c = *(char **)(pcVar12 + 0x6c);
      uStack_498 = *(undefined4 *)(pcVar12 + 0x70);
      pcVar15 = *(char **)(pcVar12 + 0x74);
      puStack_4a0 = puStack_460;
      uStack_490 = 0;
      pcStack_494 = pcVar15;
      System.DateTime::op_Subtraction(&uStack_470,0,uStack_468,uStack_464);
      uStack_458 = uStack_46c;
      uStack_45c = uStack_470;
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 != 0) {
        pcVar15 = *(char **)(iVar8 + 0x1c);
      }
      if (iVar8 == 0 || pcVar15 == (char *)0x0) goto LAB_0024b550;
      if (*(int *)(pcVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar11 = *(uint *)(pcVar15 + 0x10);
      if (uVar11 != 0) {
        dVar29 = (double)System.TimeSpan::get_TotalSeconds(&uStack_45c,0);
        puVar2 = PTR_DAT_0127ee74;
        iVar8 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar2;
        }
        unaff_r10 = (undefined4 *)
                    UnityEngine.Mathf::Min
                              (0,(int)(longlong)dVar29,**(undefined4 **)(iVar8 + 0x50),0);
        iVar8 = *(int *)(pcVar12 + 100);
        iVar19 = **(int **)(*(int *)puVar2 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        dVar29 = (double)(ulonglong)uVar11;
        uVar9 = System.Convert::ToString(0,iVar19 - (int)unaff_r10,0);
        pcVar15 = (char *)0x0;
        if (iVar8 == 0) goto LAB_0024b550;
        puStack_4a0 = (undefined4 *)0x0;
        UINumeric::SetNumeric(iVar8,uVar11,0,uVar9);
      }
      dVar29 = (double)System.TimeSpan::get_TotalSeconds(&uStack_45c,0);
      pcVar15 = PTR_DAT_0127ee74;
      iVar8 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pcVar15;
      }
      uVar30 = CONCAT44(iStack_440,iStack_43c);
      dVar28 = (double)VectorSignedToFloat(**(undefined4 **)(iVar8 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar28 <= dVar29) {
        RestartGame();
        uVar30 = CONCAT44(iStack_440,iStack_43c);
        pcVar12[0x78] = '\0';
      }
    }
    uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
    iStack_440 = (int)((ulonglong)uVar30 >> 0x20);
    iStack_43c = (int)uVar30;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar30 = CONCAT44(iStack_440,iStack_43c);
    }
    iStack_440 = (int)((ulonglong)uVar30 >> 0x20);
    iStack_43c = (int)uVar30;
    iStack_488 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_488 != 0) {
      unaff_r11 = (undefined4 *)(iStack_488 + 0x2c);
      uVar11 = 0;
      do {
        dVar29 = (double)CONCAT44(uVar9,uVar11);
        if ((int)*(uint *)(iStack_488 + 0xc) <= (int)uVar11) {
          return (char *)0x0;
        }
        if (*(uint *)(iStack_488 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar12 + 8) == 0) break;
        uStack_474 = unaff_r11[-7];
        uStack_478 = unaff_r11[-6];
        uStack_47c = unaff_r11[-5];
        pcStack_480 = (char *)unaff_r11[-1];
        uStack_484 = *unaff_r11;
        unaff_r10 = (undefined4 *)unaff_r11[-4];
        pcVar15 = (char *)unaff_r11[-3];
        uVar9 = unaff_r11[-2];
        dVar29 = (double)CONCAT44(uVar9,uVar11);
        iVar8 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(pcVar12 + 8) + 0x24),0,0);
        if (iVar8 == 1) {
          iVar19 = *(int *)(pcVar12 + 8);
          iVar8 = 0;
          if (iVar19 != 0) {
            iVar8 = *(int *)(iVar19 + 0x24);
          }
          if (iVar19 == 0 || iVar8 == 0) break;
          pcStack_494 = pcStack_480;
          uStack_490 = uStack_484;
          uStack_48c = 0;
          puStack_4a0 = unaff_r10;
          pcStack_49c = pcVar15;
          uStack_498 = uVar9;
          UIManager::HandleInput(iVar8,uStack_474,uStack_478,uStack_47c);
        }
        unaff_r11 = unaff_r11 + 8;
        uVar11 = uVar11 + 1;
      } while( true );
    }
  }
  else if (cVar5 == '\x01') {
    func_0x00e97d5c(&uStack_454,10,pcVar12);
    (*(code *)*puStack_450)(uStack_454);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    dVar29 = (double)CONCAT44(iVar19,unaff_r8);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetUserState(iVar8,0);
      dVar29 = (double)CONCAT44(iVar19,unaff_r8);
      if (iVar8 != 0) {
        pcVar15 = (char *)UserState::GetBattleStates(iVar8,0);
        dVar29 = (double)CONCAT44(iVar19,unaff_r8);
        if (pcVar15 != (char *)0x0) {
          if (*(uint *)(pcVar15 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = func_0x00239d48(*(undefined4 *)(pcVar15 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
          iVar13 = GameApp::GetInstance(0,0);
          dVar29 = (double)CONCAT44(iVar19,iVar8);
          if (iVar13 != 0) {
            iVar13 = GameApp::GetGameWorld(iVar13,0);
            dVar29 = (double)CONCAT44(iVar19,iVar8);
            if (iVar13 != 0) {
              pcVar15 = (char *)GameWorld::get_Exit(iVar13,0);
              dVar29 = (double)CONCAT44(iVar19,iVar8);
              if (*(int *)(pcVar12 + 0xc) != 0) {
                iVar13 = Player::get_VSStatistics(*(int *)(pcVar12 + 0xc),0);
                dVar29 = (double)CONCAT44(iVar19,iVar8);
                if (iVar13 != 0) {
                  iVar19 = PlayerVSStatistics::get_Score(iVar13,0);
                  if (pcVar15 == (char *)0x1) {
                    dVar29 = (double)CONCAT44(iVar19,iVar8);
                    if (iVar8 != 0) {
LAB_0024b534:
                      CMIState::AddTotalScore(iVar8,iVar19,0);
                      pcVar12[0x5c] = '\0';
                      cVar5 = '\x02';
LAB_0024b542:
                      pcVar12[0x2c] = cVar5;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar29 = (double)CONCAT44(iVar19,iVar8);
                    if (*(int *)(pcVar12 + 0xc) != 0) {
                      iVar13 = Player::get_VSStatistics(*(int *)(pcVar12 + 0xc),0);
                      dVar29 = (double)CONCAT44(iVar19,iVar8);
                      if (iVar13 != 0) {
                        iVar13 = PlayerVSStatistics::get_Bonus(iVar13,0);
                        dVar29 = (double)CONCAT44(iVar19,iVar8);
                        if (iVar8 != 0) {
                          iVar19 = iVar13 + iVar19;
                          goto LAB_0024b534;
                        }
                      }
                    }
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
    if (cVar5 != '\0') {
      return (char *)0x0;
    }
    pcVar12[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar30 = CONCAT44(iStack_440,iStack_43c);
    }
    iStack_440 = (int)((ulonglong)uVar30 >> 0x20);
    iStack_43c = (int)uVar30;
    iVar8 = GameApp::GetInstance(0,0);
    dVar29 = (double)CONCAT44(iVar19,unaff_r8);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetGameWorld(iVar8,0);
      dVar29 = (double)CONCAT44(iVar19,unaff_r8);
      if (iVar8 != 0) {
        uVar9 = GameWorld::GetPlayer(iVar8,0);
        *(undefined4 *)(pcVar12 + 0xc) = uVar9;
        iVar8 = GameApp::GetInstance(0,0);
        dVar29 = (double)CONCAT44(iVar19,unaff_r8);
        if (iVar8 != 0) {
          uVar7 = GameApp::GetUserState(iVar8,0);
          *(undefined4 *)(pcVar12 + 0x10) = uVar7;
          cVar5 = '\x01';
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  pcVar18 = (char *)((ulonglong)dVar29 >> 0x20);
  uVar9 = SUB84(dVar29,0);
  func_0x00e899f0();
  uStack_4a4 = 0x24b555;
  ppcVar23 = &pcStack_4ac;
  pcVar17 = &cRam0141eb08;
  pcStack_4ac = pcVar15;
  pppppuStack_4a8 = &ppppuStack_434;
  if (cRam0141eb08 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 != 0) {
    pcVar15 = (char *)Lobby::get_IsMasterPlayer(iVar8,0);
    if (pcVar15 != (char *)0x1) {
      return pcVar15;
    }
    pcVar17 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar17,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
      pcStack_4b0 = (code *)pcStack_4ac;
      iVar19 = *(int *)(iVar8 + 0x38);
      pcStack_4ac = pcVar18;
      if (iVar19 == 0) {
        iVar19 = func_0x00e899f0(0,pcVar17,0);
      }
      SendPacketCache::AddPacket(iVar19,pcVar17);
      ppppppuStack_4b4 = (undefined1 ******)pcStack_4b0;
      pcStack_4b0 = (code *)pcStack_4ac;
      pcStack_4ac = pcVar12;
      uStack_4c0 = uVar9;
      pcStack_4bc = (char *)unaff_r10;
      pcStack_4b8 = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        uVar9 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
        uVar9 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
        uVar9 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
      }
      puVar2 = PTR_DAT_0127e81c;
      uStack_4cc = 0;
      uStack_4d0 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar13 = *(int *)(iVar8 + 0x30);
      iVar19 = func_0x001a2a3c(pcVar17,*(undefined4 *)puVar2);
      if (iVar19 != 0) {
        uVar9 = func_0x001a2a3c(pcVar17,*(undefined4 *)puVar2);
        func_0x00e97d5c(&uStack_4c8,4,uVar9);
        iVar19 = (*(code *)*puStack_4c4)(uStack_4c8);
        if (iVar19 != 0) {
          if (*(uint *)(iVar19 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar13 + (uint)*(byte *)(iVar19 + 0x11) + 2;
          iVar19 = *(int *)puVar2;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_4dc,0,0);
          uStack_504 = *(undefined4 *)(iVar8 + 0x20);
          uStack_500 = *(undefined4 *)(iVar8 + 0x24);
          uStack_4fc = *(undefined4 *)(iVar8 + 0x28);
          uStack_508 = uStack_4d4;
          uStack_4f8 = 0;
          System.DateTime::op_Subtraction(&uStack_4e4,0,uStack_4dc,uStack_4d8);
          uStack_4cc = uStack_4e0;
          uStack_4d0 = uStack_4e4;
          dVar29 = (double)System.TimeSpan::get_TotalSeconds(&uStack_4d0,0);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)dVar29 <= 1.0) {
            return SUB84(dVar29,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar19 = GameApp::GetInstance(0,0);
          uVar9 = *(undefined4 *)(iVar8 + 0x2c);
          dVar29 = (double)System.TimeSpan::get_TotalSeconds(&uStack_4d0,0);
          if (iVar19 != 0) {
            uVar30 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            *(float *)(iVar19 + 0x24) = (float)uVar30 / (float)dVar29;
            iVar19 = GameApp::GetInstance(0,0);
            uVar9 = *(undefined4 *)(iVar8 + 0x30);
            dVar29 = (double)System.TimeSpan::get_TotalSeconds(&uStack_4d0,0);
            if (iVar19 != 0) {
              uVar30 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
              *(float *)(iVar19 + 0x28) = (float)uVar30 / (float)dVar29;
              iVar19 = GameApp::GetInstance(0,0);
              if (iVar19 != 0) {
                if (fRam001a2944 < *(float *)(iVar19 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar19 = GameApp::GetInstance(0,0);
                  if (iVar19 == 0) goto LAB_001a293e;
                  uStack_4e8 = *(undefined4 *)(iVar19 + 0x24);
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_4e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar19 = *(int *)puVar2;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_4f4,0,0);
                *(char **)(iVar8 + 0x28) = pcStack_4ec;
                *(undefined8 *)(iVar8 + 0x20) = uStack_4f4;
                return pcStack_4ec;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_50c = 0x1a2943;
      ppppppuStack_510 = &pppppuStack_4a8;
      if (cRam0141dd28 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          pcVar15 = (char *)SendPacketCache::isEmpty();
          bVar25 = pcVar15 != (char *)0x0;
          if (!bVar25) {
            pcVar15 = (char *)(uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar25 || pcVar15 != (char *)0x0) {
            return pcVar15;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar9 = SendPacketCache::SendPacket();
            iVar19 = func_0x001a2a3c(uVar9,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            iStack_5b8 = *(int *)(iVar8 + 0x18);
            if (iStack_5b8 != 0) {
              ppppppiStack_584 = (int ******)&ppppppuStack_510;
              puStack_57c = (undefined1 *)&uStack_5e0;
              iStack_588 = _DAT_001a2e64 + 0x1a2bba;
              puStack_58c = PTR____gxx_personality_sj0_0127c070;
              iStack_580 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              uStack_570 = uVar7;
              uStack_56c = uVar26;
              uStack_568 = uVar6;
              puStack_564 = puVar27;
              uStack_560 = unaff_d10;
              uStack_558 = unaff_d11;
              uStack_550 = unaff_d12;
              uStack_548 = unaff_d13;
              uStack_540 = unaff_d14;
              __Unwind_SjLj_Register(auStack_5a4);
              if (cVar5 == '\0') {
                uStack_5a0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_5a0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_5a0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_5a0 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_5a0 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (iVar19 == 0) {
                uStack_5a0 = 1;
                func_0x00e899f0();
              }
              uStack_5a0 = 2;
              iStack_5bc = iVar19;
              func_0x00e97d5c(&uStack_5b4,4,iVar19);
              uStack_5a0 = 3;
              iStack_5c0 = (*(code *)*puStack_5b0)(uStack_5b4);
              iVar8 = *(int *)(iStack_5b8 + 0x30);
              if (iVar8 == 0) {
                uStack_5a0 = 4;
                iVar8 = func_0x00e899f0();
                iStack_5c0 = extraout_r2;
              }
              if (iStack_5c0 == 0) {
                uStack_5a0 = 5;
                iVar8 = func_0x00e899f0();
                iStack_5c0 = extraout_r2_00;
              }
              iStack_5c8 = *(int *)(iVar8 + 0xc);
              uStack_5c4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_5a0 = 6;
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar7 = uStack_5c4;
              uStack_5a0 = 7;
              uStack_5c4 = uVar6;
              System.AsyncCallback::_ctor(uVar6,iStack_5b8,uVar7,0);
              uVar7 = uStack_5c4;
              iVar19 = *(int *)(iStack_5b8 + 0x30);
              iVar8 = iStack_5c0;
              if (iVar19 == 0) {
                uStack_5a0 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar19 = extraout_r2_01;
              }
              uVar30 = CONCAT44(iVar8,iStack_5c8);
              if (iStack_5c8 == 0) {
                uStack_5a0 = 9;
                uVar30 = func_0x00e899f0();
                iVar19 = extraout_r2_02;
              }
              iVar8 = (int)((ulonglong)uVar30 >> 0x20);
              uStack_5d8 = *(undefined4 *)(iVar19 + 0xc);
              uStack_5a0 = 10;
              uStack_5e0 = 0;
              uStack_5dc = uVar7;
              uStack_5d4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar30,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_5a0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_5bc,0);
              pcVar15 = (char *)__Unwind_SjLj_Unregister(auStack_5a4);
              return pcVar15;
            }
          }
        }
      }
      pcVar15 = (char *)func_0x00e899f0();
      return pcVar15;
    }
  }
  pcVar15 = (char *)func_0x00e899f0();
  pcStack_4b0 = Exit + 1;
  ppppppuStack_4b4 = &pppppuStack_4a8;
  pcStack_4bc = pcVar17;
  pcStack_4b8 = pcVar18;
  if (cRam0141eb04 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  GameApp::Save(iVar8,0);
  pcVar17 = pcStack_4bc;
  pcVar18 = pcStack_4b8;
  ppppppuVar21 = ppppppuStack_4b4;
  pcVar24 = pcStack_4b0;
  do {
    ppcVar23[-1] = (char *)pcVar24;
    ppcVar23[-2] = (char *)ppppppuVar21;
    ppcVar23[-3] = pcVar12;
    ppcVar23[-4] = pcVar18;
    ppcVar23[-5] = pcVar17;
    pcVar12 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141eb0c = '\x01';
    }
    puVar2 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    pcVar17 = pcVar15;
    if (iVar8 != 0) {
      iVar8 = GameApp::GetNetworkManager(iVar8,0);
      if (iVar8 == 0) {
        if (*(int *)(pcVar15 + 8) != 0) {
          func_0x00e97d5c(ppcVar23 + -7,7);
          (**(code **)ppcVar23[-6])(ppcVar23[-7]);
LAB_0024b84a:
          ppuVar14 = &PTR_DAT_0127e700;
LAB_0024b854:
          pcVar15 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar14,0);
          return pcVar15;
        }
      }
      else {
        pcVar12 = (char *)NetworkManager::IsConnected(iVar8,0);
        if (*(int *)(pcVar15 + 8) != 0) {
          func_0x00e97d5c(ppcVar23 + -7,7);
          (**(code **)ppcVar23[-6])(ppcVar23[-7]);
          if (pcVar12 != (char *)0x1) goto LAB_0024b84a;
          pcVar17 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(pcVar17,0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            iVar8 = GameApp::GetNetworkManager(iVar8,0);
            if (iVar8 != 0) {
              NetworkManager::SendRequest(iVar8,pcVar17,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = Lobby::GetInstance(0,0);
              if (iVar8 != 0) {
                Lobby::set_IsMasterPlayer(iVar8,0,0);
                iVar8 = Lobby::GetInstance(0,0);
                if (iVar8 != 0) {
                  Lobby::SetCurrentRoomID(iVar8,0xffffffff,0);
                  ppuVar14 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar30 = func_0x00e899f0();
    pcVar18 = (char *)((ulonglong)uVar30 >> 0x20);
    pcVar15 = (char *)uVar30;
    ppcVar23[-8] = (char *)(HandleEvent + 1);
    ppcVar23[-9] = (char *)(ppcVar23 + -2);
    ppcVar23[-10] = puVar2;
    ppcVar23[-0xb] = pcVar12;
    ppcVar23[-0xc] = pcVar17;
    ppcVar23[-0xd] = (char *)uVar9;
    if (cRam0141eb10 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar15,pcVar18,extraout_r2_05);
    if (pcVar18 == *(char **)(pcVar15 + 0x28)) {
LAB_0024b8f4:
      iVar8 = AudioManager::GetInstance(0,0);
      piVar20 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        iVar8 = func_0x00e899f0();
        ppcVar23[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar23[-0x11] = (char *)(ppcVar23 + -9);
        ppcVar23[-0x12] = (char *)piVar20;
        ppcVar23[-0x13] = (char *)0x0;
        ppcVar23[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar8,0);
        puVar2 = PTR_DAT_0127d3a0;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x3c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x54) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x40) = uVar7;
        puVar2 = PTR_DAT_0127d3ac;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x44) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x48) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x4c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x50) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
        pcVar15 = (char *)UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x58) = uVar7;
        return pcVar15;
      }
    }
    else {
      if (pcVar18 != *(char **)(pcVar15 + 0x14)) {
        return *(char **)(pcVar15 + 0x14);
      }
      iVar8 = AudioManager::GetInstance(0,0);
      piVar20 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar8,**(undefined4 **)(*piVar20 + 0x50),0);
    uVar9 = ppcVar23[-0xd];
    pcVar17 = ppcVar23[-0xc];
    pcVar18 = ppcVar23[-0xb];
    pcVar12 = ppcVar23[-10];
    ppppppuVar21 = (undefined1 ******)ppcVar23[-9];
    pcVar24 = (code *)ppcVar23[-8];
    ppcVar23 = ppcVar23 + -7;
  } while( true );
}



// System_Collections_Generic_List_Player__o* NetStatisticsUIForCMI__GetPlayers (NetStatisticsUIForCMI_o* __this, bool blue, const MethodInfo* method);
// RVA 0x246ce8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCMI::GetPlayers(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined **ppuVar13;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r3;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined1 *****pppppuVar19;
  undefined4 unaff_r8;
  uint unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar20;
  code *pcVar21;
  bool bVar22;
  uint in_fpscr;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  int iStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  int iStack_278;
  undefined1 ******ppppppuStack_274;
  int iStack_270;
  undefined1 *puStack_26c;
  undefined1 *****pppppuStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  char *pcStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  char *pcStack_1ac;
  char *pcStack_1a8;
  undefined1 *****pppppuStack_1a4;
  code *pcStack_1a0;
  char *pcStack_19c;
  undefined1 ****ppppuStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  char *pcStack_18c;
  undefined4 uStack_188;
  char *pcStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  char *pcStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined1 ***pppuStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  char *pcStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  char *pcStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141eafc;
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_f0;
  iStack_78 = iRam0024b030 + 0x24ad22;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0024b034 | 1) + 0x24ad3a;
  iStack_ec = param_2;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar6;
    cRam0141eafc = '\x01';
  }
  puVar17 = &uStack_c0;
  uVar6 = 0xffffffff;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  pcStack_98 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pcStack_98,*(undefined4 *)PTR_DAT_0127df04);
  piVar18 = param_1 + 0xd;
  if (*piVar18 == 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    param_1 = &uStack_d0;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (param_1,*piVar18,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_c0 = uStack_d0;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_90 = (undefined4 *)0xb;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,*puStack_e4);
      if (iVar8 != 1) break;
      puStack_90 = (undefined4 *)0xc;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c0,*puStack_e8);
      if (iStack_ec == 0) {
        if (iVar8 == 0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar8 = extraout_r2_04;
        }
        puStack_90 = (undefined4 *)0x7;
        iStack_f0 = iVar8;
        uVar7 = Player::GetSeatID(iVar8,0);
        if (3 < uVar7) {
          if (pcStack_98 == (char *)0x0) {
            puStack_90 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_a8,0x16,pcStack_98);
          puStack_90 = (undefined4 *)0xa;
          (*(code *)*puStack_a4)(uStack_a8,iStack_f0);
        }
      }
      else {
        if (iVar8 == 0) {
          puStack_90 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar8 = extraout_r2_03;
        }
        puStack_90 = (undefined4 *)0x2;
        iStack_f0 = iVar8;
        uVar7 = Player::GetSeatID(iVar8,0);
        if (uVar7 < 4) {
          if (pcStack_98 == (char *)0x0) {
            puStack_90 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_b0,0x16,pcStack_98);
          puStack_90 = (undefined4 *)0x5;
          (*(code *)*puStack_ac)(uStack_b0,iStack_f0);
        }
      }
    }
    unaff_r8 = 0;
    uVar6 = 1;
    uStack_e0 = CONCAT44(uStack_bc,uStack_c0);
    auVar2._8_4_ = uStack_b8;
    auVar2._0_8_ = uStack_e0;
    auVar2._12_4_ = uStack_b4;
    puVar17 = (undefined4 *)0xffffffff;
    uStack_d8 = auVar2._8_8_;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar8 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      pcVar15 = pcStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pcVar15;
    }
  }
  puStack_90 = puVar17;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  uStack_fc = extraout_r3 >> 0x10;
  iVar8 = iVar8 << 4;
  uStack_f4 = 0x24b02f;
  pcVar15 = &cRam0141eb14;
  puStack_104 = param_1;
  uStack_100 = uVar6;
  puStack_f8 = puVar1;
  if (cRam0141eb14 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd,iVar8,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) &&
      (iVar9 = GameWorld::get_Exit(iVar9,0), iVar8 != 0)) &&
     (iVar10 = Player::get_VSStatistics(iVar8,0), iVar10 != 0)) {
    pcVar15 = (char *)PlayerVSStatistics::get_Score(iVar10,0);
    if (iVar9 != 0) {
      return pcVar15;
    }
    iVar9 = Player::get_VSStatistics(iVar8,0);
    if (iVar9 != 0) {
      iVar8 = PlayerVSStatistics::get_Bonus(iVar9,0);
      return pcVar15 + iVar8;
    }
  }
  uVar25 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar25 >> 0x20);
  iVar9 = (int)uVar25;
  dVar24 = (double)CONCAT44(iVar9,unaff_r8);
  uStack_108 = 0x24b0d5;
  iStack_114 = iVar8;
  pcStack_110 = pcVar15;
  ppuStack_10c = &puStack_f8;
  if ((iVar10 != 0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(iVar10), *(int *)(iVar9 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_11c,0x16);
    pcVar15 = (char *)(*(code *)*puStack_118)(uStack_11c,iVar10);
    return pcVar15;
  }
  pcVar11 = (char *)func_0x00e899f0();
  uStack_120 = 0x24b105;
  pcVar15 = &cRam0141eb00;
  uStack_13c = unaff_r8;
  pppuStack_124 = &ppuStack_10c;
  if (cRam0141eb00 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar6;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141eb00 = '\x01';
  }
  uStack_148 = 0;
  uStack_14c = 0;
  cVar5 = pcVar11[0x2c];
  if (cVar5 == '\x02') {
    if (pcVar11[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_158,0,0);
      dVar24 = (double)((ulonglong)uStack_150 << 0x20);
      pcStack_18c = *(char **)(pcVar11 + 0x6c);
      uStack_188 = *(undefined4 *)(pcVar11 + 0x70);
      pcVar15 = *(char **)(pcVar11 + 0x74);
      uStack_190 = uStack_150;
      uStack_180 = 0;
      pcStack_184 = pcVar15;
      System.DateTime::op_Subtraction(&uStack_160,0,uStack_158,uStack_154);
      uStack_148 = uStack_15c;
      uStack_14c = uStack_160;
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 != 0) {
        pcVar15 = *(char **)(iVar8 + 0x1c);
      }
      if (iVar8 == 0 || pcVar15 == (char *)0x0) goto LAB_0024b550;
      if (*(int *)(pcVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = *(uint *)(pcVar15 + 0x10);
      if (uVar7 != 0) {
        dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_14c,0);
        puVar3 = PTR_DAT_0127ee74;
        iVar8 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              (0,(int)(longlong)dVar24,**(undefined4 **)(iVar8 + 0x50),0);
        iVar8 = *(int *)(pcVar11 + 100);
        iVar9 = **(int **)(*(int *)puVar3 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        dVar24 = (double)(ulonglong)uVar7;
        uVar6 = System.Convert::ToString(0,iVar9 - unaff_r10,0);
        pcVar15 = (char *)0x0;
        if (iVar8 == 0) goto LAB_0024b550;
        uStack_190 = 0;
        UINumeric::SetNumeric(iVar8,uVar7,0,uVar6);
      }
      dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_14c,0);
      pcVar15 = PTR_DAT_0127ee74;
      iVar8 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pcVar15;
      }
      dVar23 = (double)VectorSignedToFloat(**(undefined4 **)(iVar8 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar23 <= dVar24) {
        RestartGame();
        pcVar11[0x78] = '\0';
      }
    }
    uVar6 = (undefined4)((ulonglong)dVar24 >> 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_178 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_178 != 0) {
      unaff_r11 = (undefined4 *)(iStack_178 + 0x2c);
      uVar7 = 0;
      do {
        dVar24 = (double)CONCAT44(uVar6,uVar7);
        if ((int)*(uint *)(iStack_178 + 0xc) <= (int)uVar7) {
          return (char *)0x0;
        }
        if (*(uint *)(iStack_178 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar11 + 8) == 0) break;
        uStack_164 = unaff_r11[-7];
        uStack_168 = unaff_r11[-6];
        uStack_16c = unaff_r11[-5];
        pcStack_170 = (char *)unaff_r11[-1];
        uStack_174 = *unaff_r11;
        unaff_r10 = unaff_r11[-4];
        pcVar15 = (char *)unaff_r11[-3];
        uVar6 = unaff_r11[-2];
        dVar24 = (double)CONCAT44(uVar6,uVar7);
        iVar8 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(pcVar11 + 8) + 0x24),0,0);
        if (iVar8 == 1) {
          iVar9 = *(int *)(pcVar11 + 8);
          iVar8 = 0;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 == 0 || iVar8 == 0) break;
          pcStack_184 = pcStack_170;
          uStack_180 = uStack_174;
          uStack_17c = 0;
          uStack_190 = unaff_r10;
          pcStack_18c = pcVar15;
          uStack_188 = uVar6;
          UIManager::HandleInput(iVar8,uStack_164,uStack_168,uStack_16c);
        }
        unaff_r11 = unaff_r11 + 8;
        uVar7 = uVar7 + 1;
      } while( true );
    }
  }
  else if (cVar5 == '\x01') {
    func_0x00e97d5c(&uStack_144,10,pcVar11);
    (*(code *)*puStack_140)(uStack_144);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    dVar24 = (double)CONCAT44(iVar9,unaff_r8);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetUserState(iVar8,0);
      dVar24 = (double)CONCAT44(iVar9,unaff_r8);
      if (iVar8 != 0) {
        pcVar15 = (char *)UserState::GetBattleStates(iVar8,0);
        dVar24 = (double)CONCAT44(iVar9,unaff_r8);
        if (pcVar15 != (char *)0x0) {
          if (*(uint *)(pcVar15 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = func_0x00239d48(*(undefined4 *)(pcVar15 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
          iVar10 = GameApp::GetInstance(0,0);
          dVar24 = (double)CONCAT44(iVar9,iVar8);
          if (iVar10 != 0) {
            iVar10 = GameApp::GetGameWorld(iVar10,0);
            dVar24 = (double)CONCAT44(iVar9,iVar8);
            if (iVar10 != 0) {
              pcVar15 = (char *)GameWorld::get_Exit(iVar10,0);
              dVar24 = (double)CONCAT44(iVar9,iVar8);
              if (*(int *)(pcVar11 + 0xc) != 0) {
                iVar10 = Player::get_VSStatistics(*(int *)(pcVar11 + 0xc),0);
                dVar24 = (double)CONCAT44(iVar9,iVar8);
                if (iVar10 != 0) {
                  iVar9 = PlayerVSStatistics::get_Score(iVar10,0);
                  if (pcVar15 == (char *)0x1) {
                    dVar24 = (double)CONCAT44(iVar9,iVar8);
                    if (iVar8 != 0) {
LAB_0024b534:
                      CMIState::AddTotalScore(iVar8,iVar9,0);
                      pcVar11[0x5c] = '\0';
                      cVar5 = '\x02';
LAB_0024b542:
                      pcVar11[0x2c] = cVar5;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar24 = (double)CONCAT44(iVar9,iVar8);
                    if (*(int *)(pcVar11 + 0xc) != 0) {
                      iVar10 = Player::get_VSStatistics(*(int *)(pcVar11 + 0xc),0);
                      dVar24 = (double)CONCAT44(iVar9,iVar8);
                      if (iVar10 != 0) {
                        iVar10 = PlayerVSStatistics::get_Bonus(iVar10,0);
                        dVar24 = (double)CONCAT44(iVar9,iVar8);
                        if (iVar8 != 0) {
                          iVar9 = iVar10 + iVar9;
                          goto LAB_0024b534;
                        }
                      }
                    }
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
    if (cVar5 != '\0') {
      return (char *)0x0;
    }
    pcVar11[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    dVar24 = (double)CONCAT44(iVar9,unaff_r8);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetGameWorld(iVar8,0);
      dVar24 = (double)CONCAT44(iVar9,unaff_r8);
      if (iVar8 != 0) {
        uVar6 = GameWorld::GetPlayer(iVar8,0);
        *(undefined4 *)(pcVar11 + 0xc) = uVar6;
        iVar8 = GameApp::GetInstance(0,0);
        dVar24 = (double)CONCAT44(iVar9,unaff_r8);
        if (iVar8 != 0) {
          uVar6 = GameApp::GetUserState(iVar8,0);
          *(undefined4 *)(pcVar11 + 0x10) = uVar6;
          cVar5 = '\x01';
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  pcVar16 = (char *)((ulonglong)dVar24 >> 0x20);
  uVar6 = SUB84(dVar24,0);
  func_0x00e899f0();
  uStack_194 = 0x24b555;
  ppcVar20 = &pcStack_19c;
  pcVar14 = &cRam0141eb08;
  pcStack_19c = pcVar15;
  ppppuStack_198 = &pppuStack_124;
  if (cRam0141eb08 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 != 0) {
    pcVar15 = (char *)Lobby::get_IsMasterPlayer(iVar8,0);
    if (pcVar15 != (char *)0x1) {
      return pcVar15;
    }
    pcVar14 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
      pcStack_1a0 = (code *)pcStack_19c;
      iVar9 = *(int *)(iVar8 + 0x38);
      pcStack_19c = pcVar16;
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0(0,pcVar14,0);
      }
      SendPacketCache::AddPacket(iVar9,pcVar14);
      pppppuStack_1a4 = (undefined1 *****)pcStack_1a0;
      pcStack_1a0 = (code *)pcStack_19c;
      pcStack_19c = pcVar11;
      uStack_1b0 = uVar6;
      pcStack_1ac = (char *)unaff_r10;
      pcStack_1a8 = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        uVar6 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
        uVar6 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
        uVar6 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar6;
        uVar6 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        uVar6 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
      }
      puVar3 = PTR_DAT_0127e81c;
      uStack_1bc = 0;
      uStack_1c0 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar10 = *(int *)(iVar8 + 0x30);
      iVar9 = func_0x001a2a3c(pcVar14,*(undefined4 *)puVar3);
      if (iVar9 != 0) {
        uVar6 = func_0x001a2a3c(pcVar14,*(undefined4 *)puVar3);
        func_0x00e97d5c(&uStack_1b8,4,uVar6);
        iVar9 = (*(code *)*puStack_1b4)(uStack_1b8);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar10 + (uint)*(byte *)(iVar9 + 0x11) + 2;
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_1cc,0,0);
          uStack_1f4 = *(undefined4 *)(iVar8 + 0x20);
          uStack_1f0 = *(undefined4 *)(iVar8 + 0x24);
          uStack_1ec = *(undefined4 *)(iVar8 + 0x28);
          uStack_1f8 = uStack_1c4;
          uStack_1e8 = 0;
          System.DateTime::op_Subtraction(&uStack_1d4,0,uStack_1cc,uStack_1c8);
          uStack_1bc = uStack_1d0;
          uStack_1c0 = uStack_1d4;
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_1c0,0);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)dVar24 <= 1.0) {
            return SUB84(dVar24,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          uVar6 = *(undefined4 *)(iVar8 + 0x2c);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_1c0,0);
          if (iVar9 != 0) {
            uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            *(float *)(iVar9 + 0x24) = (float)uVar25 / (float)dVar24;
            iVar9 = GameApp::GetInstance(0,0);
            uVar6 = *(undefined4 *)(iVar8 + 0x30);
            dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_1c0,0);
            if (iVar9 != 0) {
              uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
              *(float *)(iVar9 + 0x28) = (float)uVar25 / (float)dVar24;
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 != 0) {
                if (fRam001a2944 < *(float *)(iVar9 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = GameApp::GetInstance(0,0);
                  if (iVar9 == 0) goto LAB_001a293e;
                  uStack_1d8 = *(undefined4 *)(iVar9 + 0x24);
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_1d8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar6,0);
                  UnityEngine.Debug::Log(0,uVar6,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar9 = *(int *)puVar3;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_1e4,0,0);
                *(char **)(iVar8 + 0x28) = pcStack_1dc;
                *(undefined8 *)(iVar8 + 0x20) = uStack_1e4;
                return pcStack_1dc;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_1fc = 0x1a2943;
      pppppuStack_200 = &ppppuStack_198;
      if (cRam0141dd28 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          pcVar15 = (char *)SendPacketCache::isEmpty();
          bVar22 = pcVar15 != (char *)0x0;
          if (!bVar22) {
            pcVar15 = (char *)(uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar22 || pcVar15 != (char *)0x0) {
            return pcVar15;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar6 = SendPacketCache::SendPacket();
            iVar9 = func_0x001a2a3c(uVar6,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            iStack_2a8 = *(int *)(iVar8 + 0x18);
            if (iStack_2a8 != 0) {
              ppppppuStack_274 = &pppppuStack_200;
              puStack_26c = (undefined1 *)&uStack_2d0;
              iStack_278 = _DAT_001a2e64 + 0x1a2bba;
              puStack_27c = PTR____gxx_personality_sj0_0127c070;
              iStack_270 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(auStack_294);
              if (cVar5 == '\0') {
                uStack_290 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                uStack_290 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                uStack_290 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uStack_290 = 0xffffffff;
                uVar6 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                uStack_290 = 0xffffffff;
                uVar6 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
              }
              if (iVar9 == 0) {
                uStack_290 = 1;
                func_0x00e899f0();
              }
              uStack_290 = 2;
              iStack_2ac = iVar9;
              func_0x00e97d5c(&uStack_2a4,4,iVar9);
              uStack_290 = 3;
              iStack_2b0 = (*(code *)*puStack_2a0)(uStack_2a4);
              iVar8 = *(int *)(iStack_2a8 + 0x30);
              if (iVar8 == 0) {
                uStack_290 = 4;
                iVar8 = func_0x00e899f0();
                iStack_2b0 = extraout_r2;
              }
              if (iStack_2b0 == 0) {
                uStack_290 = 5;
                iVar8 = func_0x00e899f0();
                iStack_2b0 = extraout_r2_00;
              }
              iStack_2b8 = *(int *)(iVar8 + 0xc);
              uStack_2b4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_290 = 6;
              uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar6 = uStack_2b4;
              uStack_290 = 7;
              uStack_2b4 = uVar12;
              System.AsyncCallback::_ctor(uVar12,iStack_2a8,uVar6,0);
              uVar6 = uStack_2b4;
              iVar9 = *(int *)(iStack_2a8 + 0x30);
              iVar8 = iStack_2b0;
              if (iVar9 == 0) {
                uStack_290 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar9 = extraout_r2_01;
              }
              uVar25 = CONCAT44(iVar8,iStack_2b8);
              if (iStack_2b8 == 0) {
                uStack_290 = 9;
                uVar25 = func_0x00e899f0();
                iVar9 = extraout_r2_02;
              }
              iVar8 = (int)((ulonglong)uVar25 >> 0x20);
              uStack_2c8 = *(undefined4 *)(iVar9 + 0xc);
              uStack_290 = 10;
              uStack_2d0 = 0;
              uStack_2cc = uVar6;
              uStack_2c4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar25,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_290 = 0xb;
              UnityEngine.Debug::Log(0,iStack_2ac,0);
              pcVar15 = (char *)__Unwind_SjLj_Unregister(auStack_294);
              return pcVar15;
            }
          }
        }
      }
      pcVar15 = (char *)func_0x00e899f0();
      return pcVar15;
    }
  }
  pcVar15 = (char *)func_0x00e899f0();
  pcStack_1a0 = Exit + 1;
  pppppuStack_1a4 = &ppppuStack_198;
  pcStack_1ac = pcVar14;
  pcStack_1a8 = pcVar16;
  if (cRam0141eb04 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  GameApp::Save(iVar8,0);
  pcVar14 = pcStack_1ac;
  pcVar16 = pcStack_1a8;
  pppppuVar19 = pppppuStack_1a4;
  pcVar21 = pcStack_1a0;
  do {
    ppcVar20[-1] = (char *)pcVar21;
    ppcVar20[-2] = (char *)pppppuVar19;
    ppcVar20[-3] = pcVar11;
    ppcVar20[-4] = pcVar16;
    ppcVar20[-5] = pcVar14;
    pcVar11 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar12;
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141eb0c = '\x01';
    }
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    pcVar14 = pcVar15;
    if (iVar8 != 0) {
      iVar8 = GameApp::GetNetworkManager(iVar8,0);
      if (iVar8 == 0) {
        if (*(int *)(pcVar15 + 8) != 0) {
          func_0x00e97d5c(ppcVar20 + -7,7);
          (**(code **)ppcVar20[-6])(ppcVar20[-7]);
LAB_0024b84a:
          ppuVar13 = &PTR_DAT_0127e700;
LAB_0024b854:
          pcVar15 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar13,0);
          return pcVar15;
        }
      }
      else {
        pcVar11 = (char *)NetworkManager::IsConnected(iVar8,0);
        if (*(int *)(pcVar15 + 8) != 0) {
          func_0x00e97d5c(ppcVar20 + -7,7);
          (**(code **)ppcVar20[-6])(ppcVar20[-7]);
          if (pcVar11 != (char *)0x1) goto LAB_0024b84a;
          pcVar14 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(pcVar14,0);
          iVar8 = *(int *)puVar3;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            iVar8 = GameApp::GetNetworkManager(iVar8,0);
            if (iVar8 != 0) {
              NetworkManager::SendRequest(iVar8,pcVar14,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = Lobby::GetInstance(0,0);
              if (iVar8 != 0) {
                Lobby::set_IsMasterPlayer(iVar8,0,0);
                iVar8 = Lobby::GetInstance(0,0);
                if (iVar8 != 0) {
                  Lobby::SetCurrentRoomID(iVar8,0xffffffff,0);
                  ppuVar13 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar25 = func_0x00e899f0();
    pcVar16 = (char *)((ulonglong)uVar25 >> 0x20);
    pcVar15 = (char *)uVar25;
    ppcVar20[-8] = (char *)(HandleEvent + 1);
    ppcVar20[-9] = (char *)(ppcVar20 + -2);
    ppcVar20[-10] = puVar3;
    ppcVar20[-0xb] = pcVar11;
    ppcVar20[-0xc] = pcVar14;
    ppcVar20[-0xd] = (char *)uVar6;
    if (cRam0141eb10 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar15,pcVar16,extraout_r2_05);
    if (pcVar16 == *(char **)(pcVar15 + 0x28)) {
LAB_0024b8f4:
      iVar8 = AudioManager::GetInstance(0,0);
      piVar18 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        iVar8 = func_0x00e899f0();
        ppcVar20[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar20[-0x11] = (char *)(ppcVar20 + -9);
        ppcVar20[-0x12] = (char *)piVar18;
        ppcVar20[-0x13] = (char *)0x0;
        ppcVar20[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar6 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar8,0);
        puVar3 = PTR_DAT_0127d3a0;
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar8 + 0x3c) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar8 + 0x54) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar8 + 0x40) = uVar6;
        puVar3 = PTR_DAT_0127d3ac;
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar8 + 0x44) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar8 + 0x48) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar8 + 0x4c) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar8 + 0x50) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
        pcVar15 = (char *)UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar8 + 0x58) = uVar6;
        return pcVar15;
      }
    }
    else {
      if (pcVar16 != *(char **)(pcVar15 + 0x14)) {
        return *(char **)(pcVar15 + 0x14);
      }
      iVar8 = AudioManager::GetInstance(0,0);
      piVar18 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar8,**(undefined4 **)(*piVar18 + 0x50),0);
    uVar6 = ppcVar20[-0xd];
    pcVar14 = ppcVar20[-0xc];
    pcVar16 = ppcVar20[-0xb];
    pcVar11 = ppcVar20[-10];
    pppppuVar19 = (undefined1 *****)ppcVar20[-9];
    pcVar21 = (code *)ppcVar20[-8];
    ppcVar20 = ppcVar20 + -7;
  } while( true );
}



// int32_t NetStatisticsUIForCMI__GetTotalScore (NetStatisticsUIForCMI_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x247038

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCMI::GetTotalScore(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined **ppuVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  int *piVar14;
  int ****ppppiVar15;
  uint unaff_r8;
  char *unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar16;
  code *pcVar17;
  bool bVar18;
  uint in_fpscr;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int ****ppppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  char *pcStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  uint uStack_c0;
  char *pcStack_bc;
  char *pcStack_b8;
  int ****ppppiStack_b4;
  code *pcStack_b0;
  char *pcStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  char *pcStack_9c;
  char *pcStack_98;
  char *pcStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  int iStack_18;
  
  pcVar12 = &cRam0141eb14;
  if (cRam0141eb14 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
      (iVar5 = GameWorld::get_Exit(iVar5,0), param_2 != 0)) &&
     (iVar6 = Player::get_VSStatistics(param_2,0), iVar6 != 0)) {
    pcVar12 = (char *)PlayerVSStatistics::get_Score(iVar6,0);
    if (iVar5 != 0) {
      return pcVar12;
    }
    iVar5 = Player::get_VSStatistics(param_2,0);
    if (iVar5 != 0) {
      iVar5 = PlayerVSStatistics::get_Bonus(iVar5,0);
      return pcVar12 + iVar5;
    }
  }
  uVar21 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar21 >> 0x20);
  pcVar9 = (char *)uVar21;
  iStack_18 = 0x24b0d5;
  iStack_24 = param_2;
  pcStack_20 = pcVar12;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((iVar5 != 0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(iVar5), *(int *)(pcVar9 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    pcVar12 = (char *)(*(code *)*puStack_28)(uStack_2c,iVar5);
    return pcVar12;
  }
  pcVar7 = (char *)func_0x00e899f0();
  uStack_30 = 0x24b105;
  pcVar12 = &cRam0141eb00;
  ppiStack_34 = &piStack_1c;
  if (cRam0141eb00 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141eb00 = '\x01';
  }
  uStack_58 = 0;
  uStack_5c = 0;
  cVar3 = pcVar7[0x2c];
  if (cVar3 == '\x02') {
    if (pcVar7[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = 0;
      System.DateTime::get_Now(&uStack_68,0,0);
      pcStack_9c = *(char **)(pcVar7 + 0x6c);
      pcStack_98 = *(char **)(pcVar7 + 0x70);
      pcVar12 = *(char **)(pcVar7 + 0x74);
      pcStack_a0 = pcStack_60;
      uStack_90 = 0;
      pcStack_94 = pcVar12;
      System.DateTime::op_Subtraction(&uStack_70,0,uStack_68,uStack_64);
      uStack_58 = uStack_6c;
      uStack_5c = uStack_70;
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        pcVar12 = *(char **)(iVar5 + 0x1c);
      }
      pcVar9 = pcStack_60;
      if (iVar5 == 0 || pcVar12 == (char *)0x0) goto LAB_0024b550;
      if (*(int *)(pcVar12 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = *(uint *)(pcVar12 + 0x10);
      if (unaff_r8 != 0) {
        dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_5c,0);
        puVar1 = PTR_DAT_0127ee74;
        iVar5 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        unaff_r10 = (char *)UnityEngine.Mathf::Min
                                      (0,(int)(longlong)dVar20,**(undefined4 **)(iVar5 + 0x50),0);
        iVar5 = *(int *)(pcVar7 + 100);
        iVar6 = **(int **)(*(int *)puVar1 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar9 = (char *)0x0;
        uVar8 = System.Convert::ToString(0,iVar6 - (int)unaff_r10,0);
        pcVar12 = (char *)0x0;
        if (iVar5 == 0) goto LAB_0024b550;
        pcStack_a0 = (char *)0x0;
        UINumeric::SetNumeric(iVar5,unaff_r8,0,uVar8);
      }
      dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_5c,0);
      pcVar12 = PTR_DAT_0127ee74;
      pcVar9 = (char *)((ulonglong)dVar20 >> 0x20);
      unaff_r8 = SUB84(dVar20,0);
      iVar5 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)pcVar12;
      }
      dVar19 = (double)VectorSignedToFloat(**(undefined4 **)(iVar5 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar19 <= dVar20) {
        RestartGame();
        pcVar7[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_88 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_88 != 0) {
      unaff_r11 = (undefined4 *)(iStack_88 + 0x2c);
      unaff_r8 = 0;
      do {
        if ((int)*(uint *)(iStack_88 + 0xc) <= (int)unaff_r8) {
          return (char *)0x0;
        }
        if (*(uint *)(iStack_88 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar7 + 8) == 0) break;
        uStack_74 = unaff_r11[-7];
        uStack_78 = unaff_r11[-6];
        uStack_7c = unaff_r11[-5];
        pcStack_80 = (char *)unaff_r11[-1];
        uStack_84 = *unaff_r11;
        unaff_r10 = (char *)unaff_r11[-4];
        pcVar12 = (char *)unaff_r11[-3];
        pcVar9 = (char *)unaff_r11[-2];
        iVar5 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(pcVar7 + 8) + 0x24),0,0);
        if (iVar5 == 1) {
          iVar6 = *(int *)(pcVar7 + 8);
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x24);
          }
          if (iVar6 == 0 || iVar5 == 0) break;
          pcStack_94 = pcStack_80;
          uStack_90 = uStack_84;
          uStack_8c = 0;
          pcStack_a0 = unaff_r10;
          pcStack_9c = pcVar12;
          pcStack_98 = pcVar9;
          UIManager::HandleInput(iVar5,uStack_74,uStack_78,uStack_7c);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = unaff_r8 + 1;
      } while( true );
    }
  }
  else if (cVar3 == '\x01') {
    func_0x00e97d5c(&uStack_54,10,pcVar7);
    (*(code *)*puStack_50)(uStack_54);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = GameApp::GetUserState(iVar5,0);
      if (iVar5 != 0) {
        pcVar12 = (char *)UserState::GetBattleStates(iVar5,0);
        if (pcVar12 != (char *)0x0) {
          if (*(uint *)(pcVar12 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = func_0x00239d48(*(undefined4 *)(pcVar12 + 0x20),*(undefined4 *)PTR_DAT_0127de04
                                    );
          iVar5 = GameApp::GetInstance(0,0);
          if (iVar5 != 0) {
            iVar5 = GameApp::GetGameWorld(iVar5,0);
            if (iVar5 != 0) {
              pcVar12 = (char *)GameWorld::get_Exit(iVar5,0);
              if (*(int *)(pcVar7 + 0xc) != 0) {
                iVar5 = Player::get_VSStatistics(*(int *)(pcVar7 + 0xc),0);
                if (iVar5 != 0) {
                  pcVar9 = (char *)PlayerVSStatistics::get_Score(iVar5,0);
                  if (pcVar12 == (char *)0x1) {
                    if (unaff_r8 != 0) {
LAB_0024b534:
                      CMIState::AddTotalScore(unaff_r8,pcVar9,0);
                      pcVar7[0x5c] = '\0';
                      cVar3 = '\x02';
LAB_0024b542:
                      pcVar7[0x2c] = cVar3;
                      return (char *)0x0;
                    }
                  }
                  else if (*(int *)(pcVar7 + 0xc) != 0) {
                    iVar5 = Player::get_VSStatistics(*(int *)(pcVar7 + 0xc),0);
                    if (iVar5 != 0) {
                      iVar5 = PlayerVSStatistics::get_Bonus(iVar5,0);
                      if (unaff_r8 != 0) {
                        pcVar9 = pcVar9 + iVar5;
                        goto LAB_0024b534;
                      }
                    }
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
    if (cVar3 != '\0') {
      return (char *)0x0;
    }
    pcVar7[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = GameApp::GetGameWorld(iVar5,0);
      if (iVar5 != 0) {
        uVar8 = GameWorld::GetPlayer(iVar5,0);
        *(undefined4 *)(pcVar7 + 0xc) = uVar8;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          uVar8 = GameApp::GetUserState(iVar5,0);
          *(undefined4 *)(pcVar7 + 0x10) = uVar8;
          cVar3 = '\x01';
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  func_0x00e899f0();
  uStack_a4 = 0x24b555;
  ppcVar16 = &pcStack_ac;
  pcVar11 = &cRam0141eb08;
  pcStack_ac = pcVar12;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141eb08 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 != 0) {
    pcVar12 = (char *)Lobby::get_IsMasterPlayer(iVar5,0);
    if (pcVar12 != (char *)0x1) {
      return pcVar12;
    }
    pcVar11 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar11,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
      pcStack_b0 = (code *)pcStack_ac;
      iVar6 = *(int *)(iVar5 + 0x38);
      pcStack_ac = pcVar9;
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0(0,pcVar11,0);
      }
      SendPacketCache::AddPacket(iVar6,pcVar11);
      ppppiStack_b4 = (int ****)pcStack_b0;
      pcStack_b0 = (code *)pcStack_ac;
      pcStack_ac = pcVar7;
      uStack_c0 = unaff_r8;
      pcStack_bc = unaff_r10;
      pcStack_b8 = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        uVar8 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
        uVar8 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
        uVar8 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar8;
        uVar8 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar8;
        uVar8 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar8;
      }
      puVar1 = PTR_DAT_0127e81c;
      uStack_cc = 0;
      uStack_d0 = 0;
      *(int *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) + 1;
      iVar13 = *(int *)(iVar5 + 0x30);
      iVar6 = func_0x001a2a3c(pcVar11,*(undefined4 *)puVar1);
      if (iVar6 != 0) {
        uVar8 = func_0x001a2a3c(pcVar11,*(undefined4 *)puVar1);
        func_0x00e97d5c(&uStack_c8,4,uVar8);
        iVar6 = (*(code *)*puStack_c4)(uStack_c8);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127c1ec;
          *(uint *)(iVar5 + 0x30) = iVar13 + (uint)*(byte *)(iVar6 + 0x11) + 2;
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_dc,0,0);
          uStack_104 = *(undefined4 *)(iVar5 + 0x20);
          uStack_100 = *(undefined4 *)(iVar5 + 0x24);
          uStack_fc = *(undefined4 *)(iVar5 + 0x28);
          uStack_108 = uStack_d4;
          uStack_f8 = 0;
          System.DateTime::op_Subtraction(&uStack_e4,0,uStack_dc,uStack_d8);
          uStack_cc = uStack_e0;
          uStack_d0 = uStack_e4;
          dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d0,0);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)dVar20 <= 1.0) {
            return SUB84(dVar20,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          uVar8 = *(undefined4 *)(iVar5 + 0x2c);
          dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d0,0);
          if (iVar6 != 0) {
            uVar21 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            *(float *)(iVar6 + 0x24) = (float)uVar21 / (float)dVar20;
            iVar6 = GameApp::GetInstance(0,0);
            uVar8 = *(undefined4 *)(iVar5 + 0x30);
            dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d0,0);
            if (iVar6 != 0) {
              uVar21 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              *(float *)(iVar6 + 0x28) = (float)uVar21 / (float)dVar20;
              iVar6 = GameApp::GetInstance(0,0);
              if (iVar6 != 0) {
                if (fRam001a2944 < *(float *)(iVar6 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (iVar6 == 0) goto LAB_001a293e;
                  uStack_e8 = *(undefined4 *)(iVar6 + 0x24);
                  uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar8,0);
                  UnityEngine.Debug::Log(0,uVar8,0);
                }
                *(undefined8 *)(iVar5 + 0x2c) = 0;
                iVar6 = *(int *)puVar1;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_f4,0,0);
                *(char **)(iVar5 + 0x28) = pcStack_ec;
                *(undefined8 *)(iVar5 + 0x20) = uStack_f4;
                return pcStack_ec;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar5 = -extraout_r1;
      uStack_10c = 0x1a2943;
      ppppiStack_110 = &pppiStack_a8;
      if (cRam0141dd28 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar5 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar5 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar5 + 0x38) != 0) {
          pcVar12 = (char *)SendPacketCache::isEmpty();
          bVar18 = pcVar12 != (char *)0x0;
          if (!bVar18) {
            pcVar12 = (char *)(uint)*(byte *)(iVar5 + 0x40);
          }
          if (bVar18 || pcVar12 != (char *)0x0) {
            return pcVar12;
          }
          if (*(int *)(iVar5 + 0x38) != 0) {
            uVar8 = SendPacketCache::SendPacket();
            iVar6 = func_0x001a2a3c(uVar8,*(undefined4 *)PTR_DAT_0127e81c);
            cVar3 = cRam0141dd74;
            iStack_1b8 = *(int *)(iVar5 + 0x18);
            if (iStack_1b8 != 0) {
              ppppiStack_184 = (int ****)&ppppiStack_110;
              puStack_17c = (undefined1 *)&uStack_1e0;
              iStack_188 = _DAT_001a2e64 + 0x1a2bba;
              puStack_18c = PTR____gxx_personality_sj0_0127c070;
              iStack_180 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(auStack_1a4);
              if (cVar3 == '\0') {
                uStack_1a0 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar8;
                uStack_1a0 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar8;
                uStack_1a0 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                uStack_1a0 = 0xffffffff;
                uVar8 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar8;
                uStack_1a0 = 0xffffffff;
                uVar8 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar8;
              }
              if (iVar6 == 0) {
                uStack_1a0 = 1;
                func_0x00e899f0();
              }
              uStack_1a0 = 2;
              iStack_1bc = iVar6;
              func_0x00e97d5c(&uStack_1b4,4,iVar6);
              uStack_1a0 = 3;
              iStack_1c0 = (*(code *)*puStack_1b0)(uStack_1b4);
              iVar5 = *(int *)(iStack_1b8 + 0x30);
              if (iVar5 == 0) {
                uStack_1a0 = 4;
                iVar5 = func_0x00e899f0();
                iStack_1c0 = extraout_r2;
              }
              if (iStack_1c0 == 0) {
                uStack_1a0 = 5;
                iVar5 = func_0x00e899f0();
                iStack_1c0 = extraout_r2_00;
              }
              iStack_1c8 = *(int *)(iVar5 + 0xc);
              uStack_1c4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_1a0 = 6;
              uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar8 = uStack_1c4;
              uStack_1a0 = 7;
              uStack_1c4 = uVar4;
              System.AsyncCallback::_ctor(uVar4,iStack_1b8,uVar8,0);
              uVar8 = uStack_1c4;
              iVar6 = *(int *)(iStack_1b8 + 0x30);
              iVar5 = iStack_1c0;
              if (iVar6 == 0) {
                uStack_1a0 = 8;
                func_0x00e899f0();
                iVar5 = extraout_r1_00;
                iVar6 = extraout_r2_01;
              }
              uVar21 = CONCAT44(iVar5,iStack_1c8);
              if (iStack_1c8 == 0) {
                uStack_1a0 = 9;
                uVar21 = func_0x00e899f0();
                iVar6 = extraout_r2_02;
              }
              iVar5 = (int)((ulonglong)uVar21 >> 0x20);
              uStack_1d8 = *(undefined4 *)(iVar6 + 0xc);
              uStack_1a0 = 10;
              uStack_1e0 = 0;
              uStack_1dc = uVar8;
              uStack_1d4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar21,iVar5,0,*(undefined4 *)(iVar5 + 0xc))
              ;
              uStack_1a0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_1bc,0);
              pcVar12 = (char *)__Unwind_SjLj_Unregister(auStack_1a4);
              return pcVar12;
            }
          }
        }
      }
      pcVar12 = (char *)func_0x00e899f0();
      return pcVar12;
    }
  }
  pcVar12 = (char *)func_0x00e899f0();
  pcStack_b0 = Exit + 1;
  ppppiStack_b4 = &pppiStack_a8;
  pcStack_bc = pcVar11;
  pcStack_b8 = pcVar9;
  if (cRam0141eb04 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  GameApp::Save(iVar5,0);
  pcVar9 = pcStack_bc;
  pcVar11 = pcStack_b8;
  ppppiVar15 = ppppiStack_b4;
  pcVar17 = pcStack_b0;
  do {
    ppcVar16[-1] = (char *)pcVar17;
    ppcVar16[-2] = (char *)ppppiVar15;
    ppcVar16[-3] = pcVar7;
    ppcVar16[-4] = pcVar11;
    ppcVar16[-5] = pcVar9;
    pcVar9 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      uVar8 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar8;
      uVar8 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
      uVar8 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar8;
      uVar8 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar8;
      cRam0141eb0c = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    pcVar7 = pcVar12;
    if (iVar5 != 0) {
      iVar5 = GameApp::GetNetworkManager(iVar5,0);
      if (iVar5 == 0) {
        if (*(int *)(pcVar12 + 8) != 0) {
          func_0x00e97d5c(ppcVar16 + -7,7);
          (**(code **)ppcVar16[-6])(ppcVar16[-7]);
LAB_0024b84a:
          ppuVar10 = &PTR_DAT_0127e700;
LAB_0024b854:
          pcVar12 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar10,0);
          return pcVar12;
        }
      }
      else {
        pcVar9 = (char *)NetworkManager::IsConnected(iVar5,0);
        if (*(int *)(pcVar12 + 8) != 0) {
          func_0x00e97d5c(ppcVar16 + -7,7);
          (**(code **)ppcVar16[-6])(ppcVar16[-7]);
          if (pcVar9 != (char *)0x1) goto LAB_0024b84a;
          pcVar7 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(pcVar7,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if (iVar5 != 0) {
            iVar5 = GameApp::GetNetworkManager(iVar5,0);
            if (iVar5 != 0) {
              NetworkManager::SendRequest(iVar5,pcVar7,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = Lobby::GetInstance(0,0);
              if (iVar5 != 0) {
                Lobby::set_IsMasterPlayer(iVar5,0,0);
                iVar5 = Lobby::GetInstance(0,0);
                if (iVar5 != 0) {
                  Lobby::SetCurrentRoomID(iVar5,0xffffffff,0);
                  ppuVar10 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar21 = func_0x00e899f0();
    pcVar11 = (char *)((ulonglong)uVar21 >> 0x20);
    pcVar12 = (char *)uVar21;
    ppcVar16[-8] = (char *)(HandleEvent + 1);
    ppcVar16[-9] = (char *)(ppcVar16 + -2);
    ppcVar16[-10] = puVar1;
    ppcVar16[-0xb] = pcVar9;
    ppcVar16[-0xc] = pcVar7;
    ppcVar16[-0xd] = (char *)unaff_r8;
    if (cRam0141eb10 == '\0') {
      uVar8 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar12,pcVar11,extraout_r2_03);
    if (pcVar11 == *(char **)(pcVar12 + 0x28)) {
LAB_0024b8f4:
      iVar5 = AudioManager::GetInstance(0,0);
      piVar14 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
        ppcVar16[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar16[-0x11] = (char *)(ppcVar16 + -9);
        ppcVar16[-0x12] = (char *)piVar14;
        ppcVar16[-0x13] = (char *)0x0;
        ppcVar16[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar8 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar5,0);
        puVar1 = PTR_DAT_0127d3a0;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar5 + 0x3c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar5 + 0x54) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar5 + 0x40) = uVar8;
        puVar1 = PTR_DAT_0127d3ac;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar5 + 0x44) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar5 + 0x48) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar5 + 0x4c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar5 + 0x50) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        pcVar12 = (char *)UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar5 + 0x58) = uVar8;
        return pcVar12;
      }
    }
    else {
      if (pcVar11 != *(char **)(pcVar12 + 0x14)) {
        return *(char **)(pcVar12 + 0x14);
      }
      iVar5 = AudioManager::GetInstance(0,0);
      piVar14 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar5,**(undefined4 **)(*piVar14 + 0x50),0);
    unaff_r8 = (uint)ppcVar16[-0xd];
    pcVar9 = ppcVar16[-0xc];
    pcVar11 = ppcVar16[-0xb];
    pcVar7 = ppcVar16[-10];
    ppppiVar15 = (int ****)ppcVar16[-9];
    pcVar17 = (code *)ppcVar16[-8];
    ppcVar16 = ppcVar16 + -7;
  } while( true );
}



// void NetStatisticsUIForCMI__Add (NetStatisticsUIForCMI_o* __this, NetStatisticsUIForCMI_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x2470d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForCMI::Add(char *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined **ppuVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int ***pppiVar16;
  uint unaff_r8;
  char *unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar17;
  code *pcVar18;
  bool bVar19;
  uint in_fpscr;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int ****ppppiStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  uint uStack_ac;
  char *pcStack_a8;
  char *pcStack_a4;
  int ***pppiStack_a0;
  code *pcStack_9c;
  char *pcStack_98;
  int **ppiStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
  char *pcStack_88;
  char *pcStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  dVar22 = (double)CONCAT44(param_1,unaff_r8);
  if ((param_2 != 0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(param_2), *(int *)(param_1 + 0x68) != 0))
  {
    func_0x00e97d5c(&iStack_18,0x16);
    uVar6 = (*(code *)*puStack_14)(iStack_18,param_2);
    return uVar6;
  }
  pcVar7 = (char *)func_0x00e899f0();
  uStack_1c = 0x24b105;
  pcVar11 = &cRam0141eb00;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb00 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141eb00 = '\x01';
  }
  uStack_44 = 0;
  uStack_48 = 0;
  cVar3 = pcVar7[0x2c];
  if (cVar3 == '\x02') {
    if (pcVar7[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = 0;
      System.DateTime::get_Now(&uStack_54,0,0);
      pcStack_88 = *(char **)(pcVar7 + 0x6c);
      pcStack_84 = *(char **)(pcVar7 + 0x70);
      pcVar11 = *(char **)(pcVar7 + 0x74);
      pcStack_8c = pcStack_4c;
      uStack_7c = 0;
      pcStack_80 = pcVar11;
      System.DateTime::op_Subtraction(&uStack_5c,0,uStack_54,uStack_50);
      uStack_44 = uStack_58;
      uStack_48 = uStack_5c;
      iVar9 = Res2DManager::GetInstance(0,0);
      if (iVar9 != 0) {
        pcVar11 = *(char **)(iVar9 + 0x1c);
      }
      param_1 = pcStack_4c;
      if (iVar9 == 0 || pcVar11 == (char *)0x0) goto LAB_0024b550;
      if (*(int *)(pcVar11 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = *(uint *)(pcVar11 + 0x10);
      if (unaff_r8 != 0) {
        dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
        puVar1 = PTR_DAT_0127ee74;
        iVar9 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        unaff_r10 = (char *)UnityEngine.Mathf::Min
                                      (0,(int)(longlong)dVar22,**(undefined4 **)(iVar9 + 0x50),0);
        iVar9 = *(int *)(pcVar7 + 100);
        iVar4 = **(int **)(*(int *)puVar1 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        param_1 = (char *)0x0;
        uVar8 = System.Convert::ToString(0,iVar4 - (int)unaff_r10,0);
        pcVar11 = (char *)0x0;
        if (iVar9 == 0) goto LAB_0024b550;
        pcStack_8c = (char *)0x0;
        UINumeric::SetNumeric(iVar9,unaff_r8,0,uVar8);
      }
      dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
      pcVar11 = PTR_DAT_0127ee74;
      iVar9 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pcVar11;
      }
      dVar21 = (double)VectorSignedToFloat(**(undefined4 **)(iVar9 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar21 <= dVar22) {
        RestartGame();
        pcVar7[0x78] = '\0';
      }
    }
    param_1 = (char *)((ulonglong)dVar22 >> 0x20);
    unaff_r8 = SUB84(dVar22,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_74 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_74 != 0) {
      unaff_r11 = (undefined4 *)(iStack_74 + 0x2c);
      unaff_r8 = 0;
      do {
        if ((int)*(uint *)(iStack_74 + 0xc) <= (int)unaff_r8) {
          return 0;
        }
        if (*(uint *)(iStack_74 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar7 + 8) == 0) break;
        uStack_60 = unaff_r11[-7];
        uStack_64 = unaff_r11[-6];
        uStack_68 = unaff_r11[-5];
        pcStack_6c = (char *)unaff_r11[-1];
        uStack_70 = *unaff_r11;
        unaff_r10 = (char *)unaff_r11[-4];
        pcVar11 = (char *)unaff_r11[-3];
        param_1 = (char *)unaff_r11[-2];
        iVar9 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(pcVar7 + 8) + 0x24),0,0);
        if (iVar9 == 1) {
          iVar4 = *(int *)(pcVar7 + 8);
          iVar9 = 0;
          if (iVar4 != 0) {
            iVar9 = *(int *)(iVar4 + 0x24);
          }
          if (iVar4 == 0 || iVar9 == 0) break;
          pcStack_80 = pcStack_6c;
          uStack_7c = uStack_70;
          uStack_78 = 0;
          pcStack_8c = unaff_r10;
          pcStack_88 = pcVar11;
          pcStack_84 = param_1;
          UIManager::HandleInput(iVar9,uStack_60,uStack_64,uStack_68);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = unaff_r8 + 1;
      } while( true );
    }
  }
  else if (cVar3 == '\x01') {
    func_0x00e97d5c(&uStack_40,10,pcVar7);
    (*(code *)*puStack_3c)(uStack_40);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) &&
       (pcVar11 = (char *)UserState::GetBattleStates(iVar9,0), pcVar11 != (char *)0x0)) {
      if (*(uint *)(pcVar11 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = func_0x00239d48(*(undefined4 *)(pcVar11 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) {
        pcVar11 = (char *)GameWorld::get_Exit(iVar9,0);
        if ((*(int *)(pcVar7 + 0xc) != 0) &&
           (iVar9 = Player::get_VSStatistics(*(int *)(pcVar7 + 0xc),0), iVar9 != 0)) {
          param_1 = (char *)PlayerVSStatistics::get_Score(iVar9,0);
          if (pcVar11 == (char *)0x1) {
            if (unaff_r8 != 0) goto LAB_0024b534;
          }
          else if (((*(int *)(pcVar7 + 0xc) != 0) &&
                   (iVar9 = Player::get_VSStatistics(*(int *)(pcVar7 + 0xc),0), iVar9 != 0)) &&
                  (iVar9 = PlayerVSStatistics::get_Bonus(iVar9,0), unaff_r8 != 0)) {
            param_1 = param_1 + iVar9;
LAB_0024b534:
            CMIState::AddTotalScore(unaff_r8,param_1,0);
            pcVar7[0x5c] = '\0';
            cVar3 = '\x02';
LAB_0024b542:
            pcVar7[0x2c] = cVar3;
            return 0;
          }
        }
      }
    }
  }
  else {
    if (cVar3 != '\0') {
      return 0;
    }
    pcVar7[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) {
      uVar8 = GameWorld::GetPlayer(iVar9,0);
      *(undefined4 *)(pcVar7 + 0xc) = uVar8;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        uVar8 = GameApp::GetUserState(iVar9,0);
        *(undefined4 *)(pcVar7 + 0x10) = uVar8;
        cVar3 = '\x01';
        goto LAB_0024b542;
      }
    }
  }
LAB_0024b550:
  func_0x00e899f0();
  uStack_90 = 0x24b555;
  ppcVar17 = &pcStack_98;
  pcVar12 = &cRam0141eb08;
  pcStack_98 = pcVar11;
  ppiStack_94 = &piStack_20;
  if (cRam0141eb08 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 != 0) {
    uVar6 = Lobby::get_IsMasterPlayer(iVar9,0);
    if (uVar6 != 1) {
      return uVar6;
    }
    pcVar12 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
      pcStack_9c = (code *)pcStack_98;
      iVar4 = *(int *)(iVar9 + 0x38);
      pcStack_98 = param_1;
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0(0,pcVar12,0);
      }
      SendPacketCache::AddPacket(iVar4,pcVar12);
      pppiStack_a0 = (int ***)pcStack_9c;
      pcStack_9c = (code *)pcStack_98;
      pcStack_98 = pcVar7;
      uStack_ac = unaff_r8;
      pcStack_a8 = unaff_r10;
      pcStack_a4 = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        uVar8 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
        uVar8 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
        uVar8 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar8;
        uVar8 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar8;
        uVar8 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar8;
      }
      puVar1 = PTR_DAT_0127e81c;
      uStack_b8 = 0;
      uStack_bc = 0;
      *(int *)(iVar9 + 0x2c) = *(int *)(iVar9 + 0x2c) + 1;
      iVar14 = *(int *)(iVar9 + 0x30);
      iVar4 = func_0x001a2a3c(pcVar12,*(undefined4 *)puVar1);
      if (iVar4 != 0) {
        uVar8 = func_0x001a2a3c(pcVar12,*(undefined4 *)puVar1);
        func_0x00e97d5c(&uStack_b4,4,uVar8);
        iVar4 = (*(code *)*puStack_b0)(uStack_b4);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127c1ec;
          *(uint *)(iVar9 + 0x30) = iVar14 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_c8,0,0);
          uStack_f0 = *(undefined4 *)(iVar9 + 0x20);
          uStack_ec = *(undefined4 *)(iVar9 + 0x24);
          uStack_e8 = *(undefined4 *)(iVar9 + 0x28);
          uStack_f4 = uStack_c0;
          uStack_e4 = 0;
          System.DateTime::op_Subtraction(&uStack_d0,0,uStack_c8,uStack_c4);
          uStack_b8 = uStack_cc;
          uStack_bc = uStack_d0;
          dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_bc,0);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)dVar22 <= 1.0) {
            return SUB84(dVar22,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          uVar8 = *(undefined4 *)(iVar9 + 0x2c);
          dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_bc,0);
          if (iVar4 != 0) {
            uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            *(float *)(iVar4 + 0x24) = (float)uVar20 / (float)dVar22;
            iVar4 = GameApp::GetInstance(0,0);
            uVar8 = *(undefined4 *)(iVar9 + 0x30);
            dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_bc,0);
            if (iVar4 != 0) {
              uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              *(float *)(iVar4 + 0x28) = (float)uVar20 / (float)dVar22;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 != 0) {
                if (fRam001a2944 < *(float *)(iVar4 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 == 0) goto LAB_001a293e;
                  uStack_d4 = *(undefined4 *)(iVar4 + 0x24);
                  uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar8,0);
                  UnityEngine.Debug::Log(0,uVar8,0);
                }
                *(undefined8 *)(iVar9 + 0x2c) = 0;
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_e0,0,0);
                *(uint *)(iVar9 + 0x28) = uStack_d8;
                *(undefined8 *)(iVar9 + 0x20) = uStack_e0;
                return uStack_d8;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar9 = -extraout_r1;
      uStack_f8 = 0x1a2943;
      pppiStack_fc = &ppiStack_94;
      if (cRam0141dd28 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0x2c) == '\0') {
          return 0;
        }
        if (*(int *)(iVar9 + 0x38) != 0) {
          uVar6 = SendPacketCache::isEmpty();
          bVar19 = uVar6 != 0;
          if (!bVar19) {
            uVar6 = (uint)*(byte *)(iVar9 + 0x40);
          }
          if (bVar19 || uVar6 != 0) {
            return uVar6;
          }
          if (*(int *)(iVar9 + 0x38) != 0) {
            uVar8 = SendPacketCache::SendPacket();
            iVar4 = func_0x001a2a3c(uVar8,*(undefined4 *)PTR_DAT_0127e81c);
            cVar3 = cRam0141dd74;
            iStack_1a8 = *(int *)(iVar9 + 0x18);
            if (iStack_1a8 != 0) {
              ppppiStack_174 = &pppiStack_fc;
              puStack_16c = (undefined1 *)&uStack_1d0;
              iStack_178 = _DAT_001a2e64 + 0x1a2bba;
              puStack_17c = PTR____gxx_personality_sj0_0127c070;
              iStack_170 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(auStack_194);
              if (cVar3 == '\0') {
                uStack_190 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar8;
                uStack_190 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar8;
                uStack_190 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                uStack_190 = 0xffffffff;
                uVar8 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar8;
                uStack_190 = 0xffffffff;
                uVar8 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar8;
              }
              if (iVar4 == 0) {
                uStack_190 = 1;
                func_0x00e899f0();
              }
              uStack_190 = 2;
              iStack_1ac = iVar4;
              func_0x00e97d5c(&uStack_1a4,4,iVar4);
              uStack_190 = 3;
              iStack_1b0 = (*(code *)*puStack_1a0)(uStack_1a4);
              iVar9 = *(int *)(iStack_1a8 + 0x30);
              if (iVar9 == 0) {
                uStack_190 = 4;
                iVar9 = func_0x00e899f0();
                iStack_1b0 = extraout_r2;
              }
              if (iStack_1b0 == 0) {
                uStack_190 = 5;
                iVar9 = func_0x00e899f0();
                iStack_1b0 = extraout_r2_00;
              }
              iStack_1b8 = *(int *)(iVar9 + 0xc);
              uStack_1b4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_190 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar8 = uStack_1b4;
              uStack_190 = 7;
              uStack_1b4 = uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_1a8,uVar8,0);
              uVar8 = uStack_1b4;
              iVar4 = *(int *)(iStack_1a8 + 0x30);
              iVar9 = iStack_1b0;
              if (iVar4 == 0) {
                uStack_190 = 8;
                func_0x00e899f0();
                iVar9 = extraout_r1_00;
                iVar4 = extraout_r2_01;
              }
              uVar20 = CONCAT44(iVar9,iStack_1b8);
              if (iStack_1b8 == 0) {
                uStack_190 = 9;
                uVar20 = func_0x00e899f0();
                iVar4 = extraout_r2_02;
              }
              iVar9 = (int)((ulonglong)uVar20 >> 0x20);
              uStack_1c8 = *(undefined4 *)(iVar4 + 0xc);
              uStack_190 = 10;
              uStack_1d0 = 0;
              uStack_1cc = uVar8;
              uStack_1c4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar20,iVar9,0,*(undefined4 *)(iVar9 + 0xc))
              ;
              uStack_190 = 0xb;
              UnityEngine.Debug::Log(0,iStack_1ac,0);
              uVar6 = __Unwind_SjLj_Unregister(auStack_194);
              return uVar6;
            }
          }
        }
      }
      uVar6 = func_0x00e899f0();
      return uVar6;
    }
  }
  pcVar11 = (char *)func_0x00e899f0();
  pcStack_9c = Exit + 1;
  pppiStack_a0 = &ppiStack_94;
  pcStack_a8 = pcVar12;
  pcStack_a4 = param_1;
  if (cRam0141eb04 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  GameApp::Save(iVar9,0);
  pcVar12 = pcStack_a8;
  pcVar13 = pcStack_a4;
  pppiVar16 = pppiStack_a0;
  pcVar18 = pcStack_9c;
  do {
    ppcVar17[-1] = (char *)pcVar18;
    ppcVar17[-2] = (char *)pppiVar16;
    ppcVar17[-3] = pcVar7;
    ppcVar17[-4] = pcVar13;
    ppcVar17[-5] = pcVar12;
    pcVar7 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      uVar8 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar8;
      uVar8 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
      uVar8 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar8;
      uVar8 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar8;
      cRam0141eb0c = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    pcVar12 = pcVar11;
    if (iVar9 != 0) {
      iVar9 = GameApp::GetNetworkManager(iVar9,0);
      if (iVar9 == 0) {
        if (*(int *)(pcVar11 + 8) != 0) {
          func_0x00e97d5c(ppcVar17 + -7,7);
          (**(code **)ppcVar17[-6])(ppcVar17[-7]);
LAB_0024b84a:
          ppuVar10 = &PTR_DAT_0127e700;
LAB_0024b854:
          uVar6 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar10,0);
          return uVar6;
        }
      }
      else {
        pcVar7 = (char *)NetworkManager::IsConnected(iVar9,0);
        if (*(int *)(pcVar11 + 8) != 0) {
          func_0x00e97d5c(ppcVar17 + -7,7);
          (**(code **)ppcVar17[-6])(ppcVar17[-7]);
          if (pcVar7 != (char *)0x1) goto LAB_0024b84a;
          pcVar12 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(pcVar12,0);
          iVar9 = *(int *)puVar1;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 != 0) {
            iVar9 = GameApp::GetNetworkManager(iVar9,0);
            if (iVar9 != 0) {
              NetworkManager::SendRequest(iVar9,pcVar12,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = Lobby::GetInstance(0,0);
              if (iVar9 != 0) {
                Lobby::set_IsMasterPlayer(iVar9,0,0);
                iVar9 = Lobby::GetInstance(0,0);
                if (iVar9 != 0) {
                  Lobby::SetCurrentRoomID(iVar9,0xffffffff,0);
                  ppuVar10 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar20 = func_0x00e899f0();
    uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
    pcVar11 = (char *)uVar20;
    ppcVar17[-8] = (char *)(HandleEvent + 1);
    ppcVar17[-9] = (char *)(ppcVar17 + -2);
    ppcVar17[-10] = puVar1;
    ppcVar17[-0xb] = pcVar7;
    ppcVar17[-0xc] = pcVar12;
    ppcVar17[-0xd] = (char *)unaff_r8;
    if (cRam0141eb10 == '\0') {
      uVar8 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar11,uVar6,extraout_r2_03);
    if (uVar6 == *(uint *)(pcVar11 + 0x28)) {
LAB_0024b8f4:
      iVar9 = AudioManager::GetInstance(0,0);
      piVar15 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0();
        ppcVar17[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar17[-0x11] = (char *)(ppcVar17 + -9);
        ppcVar17[-0x12] = (char *)piVar15;
        ppcVar17[-0x13] = (char *)0x0;
        ppcVar17[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar8 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar9,0);
        puVar1 = PTR_DAT_0127d3a0;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x3c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x54) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x40) = uVar8;
        puVar1 = PTR_DAT_0127d3ac;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x44) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x48) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x4c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x50) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
        uVar6 = UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x58) = uVar8;
        return uVar6;
      }
    }
    else {
      if (uVar6 != *(uint *)(pcVar11 + 0x14)) {
        return *(uint *)(pcVar11 + 0x14);
      }
      iVar9 = AudioManager::GetInstance(0,0);
      piVar15 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar9 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar9,**(undefined4 **)(*piVar15 + 0x50),0);
    unaff_r8 = (uint)ppcVar17[-0xd];
    pcVar12 = ppcVar17[-0xc];
    pcVar13 = ppcVar17[-0xb];
    pcVar7 = ppcVar17[-10];
    pppiVar16 = (int ***)ppcVar17[-9];
    pcVar18 = (code *)ppcVar17[-8];
    ppcVar17 = ppcVar17 + -7;
  } while( true );
}



// bool NetStatisticsUIForCMI__Update (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x247104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForCMI::Update(char *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined **ppuVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar11;
  char *pcVar12;
  char *unaff_r5;
  int iVar13;
  int *piVar14;
  int **ppiVar15;
  uint unaff_r8;
  char *unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar16;
  code *pcVar17;
  bool bVar18;
  uint in_fpscr;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_198;
  undefined4 uStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int ***pppiStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  uint uStack_94;
  char *pcStack_90;
  char *pcStack_8c;
  int **ppiStack_88;
  code *pcStack_84;
  char *pcStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  char *pcStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  dVar21 = (double)CONCAT44(unaff_r5,unaff_r8);
  pcVar11 = &cRam0141eb00;
  if (cRam0141eb00 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar6;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141eb00 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  cVar3 = param_1[0x2c];
  if (cVar3 == '\x02') {
    if (param_1[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = 0;
      System.DateTime::get_Now(&uStack_3c,0,0);
      pcStack_70 = *(char **)(param_1 + 0x6c);
      pcStack_6c = *(char **)(param_1 + 0x70);
      pcVar11 = *(char **)(param_1 + 0x74);
      pcStack_74 = pcStack_34;
      uStack_64 = 0;
      pcStack_68 = pcVar11;
      System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
      uStack_2c = uStack_40;
      uStack_30 = uStack_44;
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        pcVar11 = *(char **)(iVar7 + 0x1c);
      }
      unaff_r5 = pcStack_34;
      if (iVar7 == 0 || pcVar11 == (char *)0x0) goto LAB_0024b550;
      if (*(int *)(pcVar11 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = *(uint *)(pcVar11 + 0x10);
      if (unaff_r8 != 0) {
        dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
        puVar1 = PTR_DAT_0127ee74;
        iVar7 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        unaff_r10 = (char *)UnityEngine.Mathf::Min
                                      (0,(int)(longlong)dVar21,**(undefined4 **)(iVar7 + 0x50),0);
        iVar7 = *(int *)(param_1 + 100);
        iVar4 = **(int **)(*(int *)puVar1 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = (char *)0x0;
        uVar6 = System.Convert::ToString(0,iVar4 - (int)unaff_r10,0);
        pcVar11 = (char *)0x0;
        if (iVar7 == 0) goto LAB_0024b550;
        pcStack_74 = (char *)0x0;
        UINumeric::SetNumeric(iVar7,unaff_r8,0,uVar6);
      }
      dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      pcVar11 = PTR_DAT_0127ee74;
      iVar7 = *(int *)PTR_DAT_0127ee74;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pcVar11;
      }
      dVar20 = (double)VectorSignedToFloat(**(undefined4 **)(iVar7 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar20 <= dVar21) {
        RestartGame();
        param_1[0x78] = '\0';
      }
    }
    unaff_r5 = (char *)((ulonglong)dVar21 >> 0x20);
    unaff_r8 = SUB84(dVar21,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_5c = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_5c != 0) {
      unaff_r11 = (undefined4 *)(iStack_5c + 0x2c);
      unaff_r8 = 0;
      do {
        if ((int)*(uint *)(iStack_5c + 0xc) <= (int)unaff_r8) {
          return 0;
        }
        if (*(uint *)(iStack_5c + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(param_1 + 8) == 0) break;
        uStack_48 = unaff_r11[-7];
        uStack_4c = unaff_r11[-6];
        uStack_50 = unaff_r11[-5];
        pcStack_54 = (char *)unaff_r11[-1];
        uStack_58 = *unaff_r11;
        unaff_r10 = (char *)unaff_r11[-4];
        pcVar11 = (char *)unaff_r11[-3];
        unaff_r5 = (char *)unaff_r11[-2];
        iVar7 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),0,0);
        if (iVar7 == 1) {
          iVar4 = *(int *)(param_1 + 8);
          iVar7 = 0;
          if (iVar4 != 0) {
            iVar7 = *(int *)(iVar4 + 0x24);
          }
          if (iVar4 == 0 || iVar7 == 0) break;
          pcStack_68 = pcStack_54;
          uStack_64 = uStack_58;
          uStack_60 = 0;
          pcStack_74 = unaff_r10;
          pcStack_70 = pcVar11;
          pcStack_6c = unaff_r5;
          UIManager::HandleInput(iVar7,uStack_48,uStack_4c,uStack_50);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = unaff_r8 + 1;
      } while( true );
    }
  }
  else if (cVar3 == '\x01') {
    func_0x00e97d5c(&uStack_28,10,param_1);
    (*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) &&
       (pcVar11 = (char *)UserState::GetBattleStates(iVar7,0), pcVar11 != (char *)0x0)) {
      if (*(uint *)(pcVar11 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = func_0x00239d48(*(undefined4 *)(pcVar11 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
        pcVar11 = (char *)GameWorld::get_Exit(iVar7,0);
        if ((*(int *)(param_1 + 0xc) != 0) &&
           (iVar7 = Player::get_VSStatistics(*(int *)(param_1 + 0xc),0), iVar7 != 0)) {
          unaff_r5 = (char *)PlayerVSStatistics::get_Score(iVar7,0);
          if (pcVar11 == (char *)0x1) {
            if (unaff_r8 != 0) goto LAB_0024b534;
          }
          else if (((*(int *)(param_1 + 0xc) != 0) &&
                   (iVar7 = Player::get_VSStatistics(*(int *)(param_1 + 0xc),0), iVar7 != 0)) &&
                  (iVar7 = PlayerVSStatistics::get_Bonus(iVar7,0), unaff_r8 != 0)) {
            unaff_r5 = unaff_r5 + iVar7;
LAB_0024b534:
            CMIState::AddTotalScore(unaff_r8,unaff_r5,0);
            param_1[0x5c] = '\0';
            cVar3 = '\x02';
LAB_0024b542:
            param_1[0x2c] = cVar3;
            return 0;
          }
        }
      }
    }
  }
  else {
    if (cVar3 != '\0') {
      return 0;
    }
    param_1[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
      uVar6 = GameWorld::GetPlayer(iVar7,0);
      *(undefined4 *)(param_1 + 0xc) = uVar6;
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        uVar6 = GameApp::GetUserState(iVar7,0);
        *(undefined4 *)(param_1 + 0x10) = uVar6;
        cVar3 = '\x01';
        goto LAB_0024b542;
      }
    }
  }
LAB_0024b550:
  func_0x00e899f0();
  uStack_78 = 0x24b555;
  ppcVar16 = &pcStack_80;
  pcVar12 = &cRam0141eb08;
  pcStack_80 = pcVar11;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb08 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    uVar8 = Lobby::get_IsMasterPlayer(iVar7,0);
    if (uVar8 != 1) {
      return uVar8;
    }
    pcVar12 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
      pcStack_84 = (code *)pcStack_80;
      iVar4 = *(int *)(iVar7 + 0x38);
      pcStack_80 = unaff_r5;
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0(0,pcVar12,0);
      }
      SendPacketCache::AddPacket(iVar4,pcVar12);
      ppiStack_88 = (int **)pcStack_84;
      pcStack_84 = (code *)pcStack_80;
      pcStack_80 = param_1;
      uStack_94 = unaff_r8;
      pcStack_90 = unaff_r10;
      pcStack_8c = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        uVar6 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
        uVar6 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
        uVar6 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar6;
        uVar6 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        uVar6 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
      }
      puVar1 = PTR_DAT_0127e81c;
      uStack_a0 = 0;
      uStack_a4 = 0;
      *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x2c) + 1;
      iVar13 = *(int *)(iVar7 + 0x30);
      iVar4 = func_0x001a2a3c(pcVar12,*(undefined4 *)puVar1);
      if (iVar4 != 0) {
        uVar6 = func_0x001a2a3c(pcVar12,*(undefined4 *)puVar1);
        func_0x00e97d5c(&uStack_9c,4,uVar6);
        iVar4 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127c1ec;
          *(uint *)(iVar7 + 0x30) = iVar13 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_b0,0,0);
          uStack_d8 = *(undefined4 *)(iVar7 + 0x20);
          uStack_d4 = *(undefined4 *)(iVar7 + 0x24);
          uStack_d0 = *(undefined4 *)(iVar7 + 0x28);
          uStack_dc = uStack_a8;
          uStack_cc = 0;
          System.DateTime::op_Subtraction(&uStack_b8,0,uStack_b0,uStack_ac);
          uStack_a0 = uStack_b4;
          uStack_a4 = uStack_b8;
          dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_a4,0);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)dVar21 <= 1.0) {
            return SUB84(dVar21,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          uVar6 = *(undefined4 *)(iVar7 + 0x2c);
          dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_a4,0);
          if (iVar4 != 0) {
            uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            *(float *)(iVar4 + 0x24) = (float)uVar19 / (float)dVar21;
            iVar4 = GameApp::GetInstance(0,0);
            uVar6 = *(undefined4 *)(iVar7 + 0x30);
            dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_a4,0);
            if (iVar4 != 0) {
              uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
              *(float *)(iVar4 + 0x28) = (float)uVar19 / (float)dVar21;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 != 0) {
                if (fRam001a2944 < *(float *)(iVar4 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 == 0) goto LAB_001a293e;
                  uStack_bc = *(undefined4 *)(iVar4 + 0x24);
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_bc);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar6,0);
                  UnityEngine.Debug::Log(0,uVar6,0);
                }
                *(undefined8 *)(iVar7 + 0x2c) = 0;
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_c8,0,0);
                *(uint *)(iVar7 + 0x28) = uStack_c0;
                *(undefined8 *)(iVar7 + 0x20) = uStack_c8;
                return uStack_c0;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar7 = -extraout_r1;
      uStack_e0 = 0x1a2943;
      ppiStack_e4 = &piStack_7c;
      if (cRam0141dd28 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return 0;
        }
        if (*(int *)(iVar7 + 0x38) != 0) {
          uVar8 = SendPacketCache::isEmpty();
          bVar18 = uVar8 != 0;
          if (!bVar18) {
            uVar8 = (uint)*(byte *)(iVar7 + 0x40);
          }
          if (bVar18 || uVar8 != 0) {
            return uVar8;
          }
          if (*(int *)(iVar7 + 0x38) != 0) {
            uVar6 = SendPacketCache::SendPacket();
            iVar4 = func_0x001a2a3c(uVar6,*(undefined4 *)PTR_DAT_0127e81c);
            cVar3 = cRam0141dd74;
            iStack_188 = *(int *)(iVar7 + 0x18);
            if (iStack_188 != 0) {
              pppiStack_154 = &ppiStack_e4;
              puStack_14c = (undefined1 *)&uStack_1b0;
              iStack_158 = _DAT_001a2e64 + 0x1a2bba;
              puStack_15c = PTR____gxx_personality_sj0_0127c070;
              iStack_150 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(auStack_174);
              if (cVar3 == '\0') {
                uStack_170 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                uStack_170 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                uStack_170 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uStack_170 = 0xffffffff;
                uVar6 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                uStack_170 = 0xffffffff;
                uVar6 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
              }
              if (iVar4 == 0) {
                uStack_170 = 1;
                func_0x00e899f0();
              }
              uStack_170 = 2;
              iStack_18c = iVar4;
              func_0x00e97d5c(&uStack_184,4,iVar4);
              uStack_170 = 3;
              iStack_190 = (*(code *)*puStack_180)(uStack_184);
              iVar7 = *(int *)(iStack_188 + 0x30);
              if (iVar7 == 0) {
                uStack_170 = 4;
                iVar7 = func_0x00e899f0();
                iStack_190 = extraout_r2;
              }
              if (iStack_190 == 0) {
                uStack_170 = 5;
                iVar7 = func_0x00e899f0();
                iStack_190 = extraout_r2_00;
              }
              iStack_198 = *(int *)(iVar7 + 0xc);
              uStack_194 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_170 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar6 = uStack_194;
              uStack_170 = 7;
              uStack_194 = uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_188,uVar6,0);
              uVar6 = uStack_194;
              iVar4 = *(int *)(iStack_188 + 0x30);
              iVar7 = iStack_190;
              if (iVar4 == 0) {
                uStack_170 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar4 = extraout_r2_01;
              }
              uVar19 = CONCAT44(iVar7,iStack_198);
              if (iStack_198 == 0) {
                uStack_170 = 9;
                uVar19 = func_0x00e899f0();
                iVar4 = extraout_r2_02;
              }
              iVar7 = (int)((ulonglong)uVar19 >> 0x20);
              uStack_1a8 = *(undefined4 *)(iVar4 + 0xc);
              uStack_170 = 10;
              uStack_1b0 = 0;
              uStack_1ac = uVar6;
              uStack_1a4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar19,iVar7,0,*(undefined4 *)(iVar7 + 0xc))
              ;
              uStack_170 = 0xb;
              UnityEngine.Debug::Log(0,iStack_18c,0);
              uVar8 = __Unwind_SjLj_Unregister(auStack_174);
              return uVar8;
            }
          }
        }
      }
      uVar8 = func_0x00e899f0();
      return uVar8;
    }
  }
  pcVar11 = (char *)func_0x00e899f0();
  pcStack_84 = Exit + 1;
  ppiStack_88 = &piStack_7c;
  pcStack_90 = pcVar12;
  pcStack_8c = unaff_r5;
  if (cRam0141eb04 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  GameApp::Save(iVar7,0);
  pcVar12 = pcStack_90;
  pcVar9 = pcStack_8c;
  ppiVar15 = ppiStack_88;
  pcVar17 = pcStack_84;
  do {
    ppcVar16[-1] = (char *)pcVar17;
    ppcVar16[-2] = (char *)ppiVar15;
    ppcVar16[-3] = param_1;
    ppcVar16[-4] = pcVar9;
    ppcVar16[-5] = pcVar12;
    pcVar12 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141eb0c = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    pcVar9 = pcVar11;
    if (iVar7 != 0) {
      iVar7 = GameApp::GetNetworkManager(iVar7,0);
      if (iVar7 == 0) {
        if (*(int *)(pcVar11 + 8) != 0) {
          func_0x00e97d5c(ppcVar16 + -7,7);
          (**(code **)ppcVar16[-6])(ppcVar16[-7]);
LAB_0024b84a:
          ppuVar10 = &PTR_DAT_0127e700;
LAB_0024b854:
          uVar8 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar10,0);
          return uVar8;
        }
      }
      else {
        pcVar12 = (char *)NetworkManager::IsConnected(iVar7,0);
        if (*(int *)(pcVar11 + 8) != 0) {
          func_0x00e97d5c(ppcVar16 + -7,7);
          (**(code **)ppcVar16[-6])(ppcVar16[-7]);
          if (pcVar12 != (char *)0x1) goto LAB_0024b84a;
          pcVar9 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(pcVar9,0);
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 != 0) {
              NetworkManager::SendRequest(iVar7,pcVar9,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = Lobby::GetInstance(0,0);
              if (iVar7 != 0) {
                Lobby::set_IsMasterPlayer(iVar7,0,0);
                iVar7 = Lobby::GetInstance(0,0);
                if (iVar7 != 0) {
                  Lobby::SetCurrentRoomID(iVar7,0xffffffff,0);
                  ppuVar10 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
                }
              }
            }
          }
        }
      }
    }
    uVar19 = func_0x00e899f0();
    uVar8 = (uint)((ulonglong)uVar19 >> 0x20);
    pcVar11 = (char *)uVar19;
    ppcVar16[-8] = (char *)(HandleEvent + 1);
    ppcVar16[-9] = (char *)(ppcVar16 + -2);
    ppcVar16[-10] = puVar1;
    ppcVar16[-0xb] = pcVar12;
    ppcVar16[-0xc] = pcVar9;
    ppcVar16[-0xd] = (char *)unaff_r8;
    if (cRam0141eb10 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar11,uVar8,extraout_r2_03);
    if (uVar8 == *(uint *)(pcVar11 + 0x28)) {
LAB_0024b8f4:
      iVar7 = AudioManager::GetInstance(0,0);
      piVar14 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0();
        ppcVar16[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar16[-0x11] = (char *)(ppcVar16 + -9);
        ppcVar16[-0x12] = (char *)piVar14;
        ppcVar16[-0x13] = (char *)0x0;
        ppcVar16[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar6 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar7,0);
        puVar1 = PTR_DAT_0127d3a0;
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x3c) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x54) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x40) = uVar6;
        puVar1 = PTR_DAT_0127d3ac;
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x44) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x48) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x4c) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x50) = uVar6;
        uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
        uVar8 = UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x58) = uVar6;
        return uVar8;
      }
    }
    else {
      if (uVar8 != *(uint *)(pcVar11 + 0x14)) {
        return *(uint *)(pcVar11 + 0x14);
      }
      iVar7 = AudioManager::GetInstance(0,0);
      piVar14 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar7,**(undefined4 **)(*piVar14 + 0x50),0);
    unaff_r8 = (uint)ppcVar16[-0xd];
    pcVar12 = ppcVar16[-0xc];
    pcVar9 = ppcVar16[-0xb];
    param_1 = ppcVar16[-10];
    ppiVar15 = (int **)ppcVar16[-9];
    pcVar17 = (code *)ppcVar16[-8];
    ppcVar16 = ppcVar16 + -7;
  } while( true );
}



// void NetStatisticsUIForCMI__RestartGame (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x247554

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void NetStatisticsUIForCMI::RestartGame(void)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined **ppuVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar10;
  undefined4 unaff_r5;
  int iVar11;
  undefined4 unaff_r6;
  int *piVar12;
  undefined4 unaff_r8;
  undefined1 *puVar13;
  bool bVar14;
  undefined8 uVar15;
  double dVar16;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int **ppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar4 = (int)register0x00000054 + -8;
  puVar13 = (undefined1 *)((int)register0x00000054 + -0xc);
  pcVar10 = &cRam0141eb08;
  if (cRam0141eb08 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
    if (iVar8 != 1) {
      return;
    }
    pcVar10 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar10,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
      iVar4 = *(int *)(iVar8 + 0x38);
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0(0,pcVar10,0);
      }
      SendPacketCache::AddPacket(iVar4,pcVar10);
      if (cRam0141dd30 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        uVar7 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uVar7 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
      }
      puVar1 = PTR_DAT_0127e81c;
      uStack_2c = 0;
      uStack_30 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar11 = *(int *)(iVar8 + 0x30);
      iVar4 = func_0x001a2a3c(pcVar10,*(undefined4 *)puVar1);
      if (iVar4 != 0) {
        uVar7 = func_0x001a2a3c(pcVar10,*(undefined4 *)puVar1);
        func_0x00e97d5c(&uStack_28,4,uVar7);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar11 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_3c,0,0);
          uStack_64 = *(undefined4 *)(iVar8 + 0x20);
          uStack_60 = *(undefined4 *)(iVar8 + 0x24);
          uStack_5c = *(undefined4 *)(iVar8 + 0x28);
          uStack_68 = uStack_34;
          uStack_58 = 0;
          System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
          uStack_2c = uStack_40;
          uStack_30 = uStack_44;
          dVar16 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)dVar16 <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          uVar7 = *(undefined4 *)(iVar8 + 0x2c);
          dVar16 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
          if (iVar4 != 0) {
            uVar15 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            *(float *)(iVar4 + 0x24) = (float)uVar15 / (float)dVar16;
            iVar4 = GameApp::GetInstance(0,0);
            uVar7 = *(undefined4 *)(iVar8 + 0x30);
            dVar16 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
            if (iVar4 != 0) {
              uVar15 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              *(float *)(iVar4 + 0x28) = (float)uVar15 / (float)dVar16;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 != 0) {
                if (fRam001a2944 < *(float *)(iVar4 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 == 0) goto LAB_001a293e;
                  uStack_48 = *(undefined4 *)(iVar4 + 0x24);
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_54,0,0);
                *(undefined4 *)(iVar8 + 0x28) = uStack_4c;
                *(undefined8 *)(iVar8 + 0x20) = uStack_54;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar4 = -extraout_r1;
      uStack_6c = 0x1a2943;
      piStack_70 = (int *)((int)register0x00000054 + -8);
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar4 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar4 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(int *)(iVar4 + 0x38) != 0) {
          uVar5 = SendPacketCache::isEmpty();
          bVar14 = uVar5 != 0;
          if (!bVar14) {
            uVar5 = (uint)*(byte *)(iVar4 + 0x40);
          }
          if (bVar14 || uVar5 != 0) {
            return;
          }
          if (*(int *)(iVar4 + 0x38) != 0) {
            uVar7 = SendPacketCache::SendPacket();
            iVar8 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
            cVar3 = cRam0141dd74;
            iStack_118 = *(int *)(iVar4 + 0x18);
            if (iStack_118 != 0) {
              ppiStack_e4 = &piStack_70;
              puStack_dc = (undefined1 *)&uStack_140;
              iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_ec = PTR____gxx_personality_sj0_0127c070;
              iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(auStack_104);
              if (cVar3 == '\0') {
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (iVar8 == 0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              iStack_11c = iVar8;
              func_0x00e97d5c(&uStack_114,4,iVar8);
              uStack_100 = 3;
              iStack_120 = (*(code *)*puStack_110)(uStack_114);
              iVar4 = *(int *)(iStack_118 + 0x30);
              if (iVar4 == 0) {
                uStack_100 = 4;
                iVar4 = func_0x00e899f0();
                iStack_120 = extraout_r2;
              }
              if (iStack_120 == 0) {
                uStack_100 = 5;
                iVar4 = func_0x00e899f0();
                iStack_120 = extraout_r2_00;
              }
              iStack_128 = *(int *)(iVar4 + 0xc);
              uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_100 = 6;
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar7 = uStack_124;
              uStack_100 = 7;
              uStack_124 = uVar6;
              System.AsyncCallback::_ctor(uVar6,iStack_118,uVar7,0);
              uVar7 = uStack_124;
              iVar8 = *(int *)(iStack_118 + 0x30);
              iVar4 = iStack_120;
              if (iVar8 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
                iVar8 = extraout_r2_01;
              }
              uVar15 = CONCAT44(iVar4,iStack_128);
              if (iStack_128 == 0) {
                uStack_100 = 9;
                uVar15 = func_0x00e899f0();
                iVar8 = extraout_r2_02;
              }
              iVar4 = (int)((ulonglong)uVar15 >> 0x20);
              uStack_138 = *(undefined4 *)(iVar8 + 0xc);
              uStack_100 = 10;
              uStack_140 = 0;
              uStack_13c = uVar7;
              uStack_134 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar15,iVar4,0,*(undefined4 *)(iVar4 + 0xc))
              ;
              uStack_100 = 0xb;
              UnityEngine.Debug::Log(0,iStack_11c,0);
              __Unwind_SjLj_Unregister(auStack_104);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  uVar7 = 0x24b641;
  if (cRam0141eb04 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 == 0) {
    iVar11 = func_0x00e899f0();
  }
  GameApp::Save(iVar11,0);
  do {
    *(undefined4 *)(puVar13 + -4) = uVar7;
    *(int *)(puVar13 + -8) = iVar4;
    *(undefined4 *)(puVar13 + -0xc) = unaff_r6;
    *(undefined4 *)(puVar13 + -0x10) = unaff_r5;
    *(char **)(puVar13 + -0x14) = pcVar10;
    pcVar10 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141eb0c = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    iVar4 = iVar8;
    if (iVar11 != 0) {
      iVar11 = GameApp::GetNetworkManager(iVar11,0);
      if (iVar11 == 0) {
        if (*(int *)(iVar8 + 8) != 0) {
          func_0x00e97d5c((int)puVar13 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar13 + -0x18))(*(undefined4 *)(puVar13 + -0x1c));
LAB_0024b84a:
          ppuVar9 = &PTR_DAT_0127e700;
LAB_0024b854:
          UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar9,0);
          return;
        }
      }
      else {
        pcVar10 = (char *)NetworkManager::IsConnected(iVar11,0);
        if (*(int *)(iVar8 + 8) != 0) {
          func_0x00e97d5c((int)puVar13 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar13 + -0x18))(*(undefined4 *)(puVar13 + -0x1c));
          if (pcVar10 != (char *)0x1) goto LAB_0024b84a;
          iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(iVar4,0);
          iVar8 = *(int *)puVar1;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
            NetworkManager::SendRequest(iVar8,iVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = Lobby::GetInstance(0,0);
            if (iVar8 != 0) {
              Lobby::set_IsMasterPlayer(iVar8,0,0);
              iVar8 = Lobby::GetInstance(0,0);
              if (iVar8 != 0) {
                Lobby::SetCurrentRoomID(iVar8,0xffffffff,0);
                ppuVar9 = &PTR_DAT_0127ea10;
                goto LAB_0024b854;
              }
            }
          }
        }
      }
    }
    uVar15 = func_0x00e899f0();
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    iVar8 = (int)uVar15;
    *(undefined4 *)(puVar13 + -0x20) = 0x24b869;
    *(int *)(puVar13 + -0x24) = (int)puVar13 + -8;
    *(undefined **)(puVar13 + -0x28) = puVar1;
    *(char **)(puVar13 + -0x2c) = pcVar10;
    *(int *)(puVar13 + -0x30) = iVar4;
    *(undefined4 *)(puVar13 + -0x34) = unaff_r8;
    if (cRam0141eb10 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(iVar8,iVar11,extraout_r2_03);
    if (iVar11 == *(int *)(iVar8 + 0x28)) {
LAB_0024b8f4:
      iVar4 = AudioManager::GetInstance(0,0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(puVar13 + -0x40) = 0x24b945;
        *(int *)(puVar13 + -0x44) = (int)puVar13 + -0x24;
        *(int **)(puVar13 + -0x48) = piVar12;
        *(undefined4 *)(puVar13 + -0x4c) = 0;
        *(char **)(puVar13 + -0x50) = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar4,0);
        puVar1 = PTR_DAT_0127d3a0;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar4 + 0x3c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar4 + 0x54) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar4 + 0x40) = uVar7;
        puVar1 = PTR_DAT_0127d3ac;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar4 + 0x44) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar4 + 0x48) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar4 + 0x4c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar4 + 0x50) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar4 + 0x58) = uVar7;
        return;
      }
    }
    else {
      if (iVar11 != *(int *)(iVar8 + 0x14)) {
        return;
      }
      iVar4 = AudioManager::GetInstance(0,0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar4,**(undefined4 **)(*piVar12 + 0x50),0);
    unaff_r8 = *(undefined4 *)(puVar13 + -0x34);
    pcVar10 = *(char **)(puVar13 + -0x30);
    unaff_r5 = *(undefined4 *)(puVar13 + -0x2c);
    unaff_r6 = *(undefined4 *)(puVar13 + -0x28);
    iVar4 = *(int *)(puVar13 + -0x24);
    uVar7 = *(undefined4 *)(puVar13 + -0x20);
    puVar13 = puVar13 + -0x1c;
  } while( true );
}



// void NetStatisticsUIForCMI__Exit (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x247640

void NetStatisticsUIForCMI::Exit(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *piVar7;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar8;
  
  if (cRam0141eb04 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  GameApp::Save(iVar2,0);
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    iVar2 = 0x141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
      uVar3 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar3;
      cRam0141eb0c = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    iVar5 = param_1;
    if (iVar4 != 0) {
      iVar4 = GameApp::GetNetworkManager(iVar4,0);
      if (iVar4 == 0) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0024b84a:
          ppuVar6 = &PTR_DAT_0127e700;
LAB_0024b854:
          UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar6,0);
          return;
        }
      }
      else {
        iVar2 = NetworkManager::IsConnected(iVar4,0);
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (iVar2 != 1) goto LAB_0024b84a;
          iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(iVar5,0);
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
            NetworkManager::SendRequest(iVar4,iVar5,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = Lobby::GetInstance(0,0);
            if (iVar4 != 0) {
              Lobby::set_IsMasterPlayer(iVar4,0,0);
              iVar4 = Lobby::GetInstance(0,0);
              if (iVar4 != 0) {
                Lobby::SetCurrentRoomID(iVar4,0xffffffff,0);
                ppuVar6 = &PTR_DAT_0127ea10;
                goto LAB_0024b854;
              }
            }
          }
        }
      }
    }
    uVar8 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x24b869;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(int *)((int)register0x00000054 + -0x2c) = iVar2;
    *(int *)((int)register0x00000054 + -0x30) = iVar5;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    if (cRam0141eb10 == '\0') {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(param_1,iVar4,extraout_r2);
    if (iVar4 == *(int *)(param_1 + 0x28)) {
LAB_0024b8f4:
      iVar2 = AudioManager::GetInstance(0,0);
      piVar7 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar2 == 0) {
        iVar2 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x24b945;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar7;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb10;
        if (cRam0141eb18 == '\0') {
          uVar3 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
          uVar3 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar2,0);
        puVar1 = PTR_DAT_0127d3a0;
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x3c) = uVar3;
        uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x54) = uVar3;
        uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x40) = uVar3;
        puVar1 = PTR_DAT_0127d3ac;
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x44) = uVar3;
        uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x48) = uVar3;
        uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x4c) = uVar3;
        uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x50) = uVar3;
        uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar3,0);
        *(undefined4 *)(iVar2 + 0x58) = uVar3;
        return;
      }
    }
    else {
      if (iVar4 != *(int *)(param_1 + 0x14)) {
        return;
      }
      iVar2 = AudioManager::GetInstance(0,0);
      piVar7 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar2 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar2,**(undefined4 **)(*piVar7 + 0x50),0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void NetStatisticsUIForCMI__GotoNextLevel (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x2476b4

void NetStatisticsUIForCMI::GotoNextLevel(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  int *piVar7;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar8;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    iVar6 = 0x141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      uVar2 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar2;
      uVar2 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar2;
      cRam0141eb0c = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    iVar4 = param_1;
    if (iVar3 != 0) {
      iVar3 = GameApp::GetNetworkManager(iVar3,0);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0024b84a:
          ppuVar5 = &PTR_DAT_0127e700;
LAB_0024b854:
          UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar5,0);
          return;
        }
      }
      else {
        iVar6 = NetworkManager::IsConnected(iVar3,0);
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (iVar6 != 1) goto LAB_0024b84a;
          iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(iVar4,0);
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
            NetworkManager::SendRequest(iVar3,iVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = Lobby::GetInstance(0,0);
            if (iVar3 != 0) {
              Lobby::set_IsMasterPlayer(iVar3,0,0);
              iVar3 = Lobby::GetInstance(0,0);
              if (iVar3 != 0) {
                Lobby::SetCurrentRoomID(iVar3,0xffffffff,0);
                ppuVar5 = &PTR_DAT_0127ea10;
                goto LAB_0024b854;
              }
            }
          }
        }
      }
    }
    uVar8 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x24b869;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(int *)((int)register0x00000054 + -0x2c) = iVar6;
    *(int *)((int)register0x00000054 + -0x30) = iVar4;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    if (cRam0141eb10 == '\0') {
      uVar2 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(param_1,iVar3,extraout_r2);
    if (iVar3 == *(int *)(param_1 + 0x28)) {
LAB_0024b8f4:
      iVar6 = AudioManager::GetInstance(0,0);
      piVar7 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x24b945;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar7;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb10;
        if (cRam0141eb18 == '\0') {
          uVar2 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
          uVar2 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar6,0);
        puVar1 = PTR_DAT_0127d3a0;
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar2,0);
        *(undefined4 *)(iVar6 + 0x3c) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar2,0);
        *(undefined4 *)(iVar6 + 0x54) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar2,0);
        *(undefined4 *)(iVar6 + 0x40) = uVar2;
        puVar1 = PTR_DAT_0127d3ac;
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar2,0);
        *(undefined4 *)(iVar6 + 0x44) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar2,0);
        *(undefined4 *)(iVar6 + 0x48) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar2,0);
        *(undefined4 *)(iVar6 + 0x4c) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar2,0);
        *(undefined4 *)(iVar6 + 0x50) = uVar2;
        uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar2,0);
        *(undefined4 *)(iVar6 + 0x58) = uVar2;
        return;
      }
    }
    else {
      if (iVar3 != *(int *)(param_1 + 0x14)) {
        return;
      }
      iVar6 = AudioManager::GetInstance(0,0);
      piVar7 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar6,**(undefined4 **)(*piVar7 + 0x50),0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void NetStatisticsUIForCMI__HandleEvent (NetStatisticsUIForCMI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x247868

void NetStatisticsUIForCMI::HandleEvent(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  int unaff_r4;
  int unaff_r5;
  undefined *unaff_r6;
  int *piVar6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  do {
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    iVar2 = (int)uVar7;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141eb10 == '\0') {
      uVar4 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
      cRam0141eb10 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(iVar2,iVar5,param_3);
    if (iVar5 == *(int *)(iVar2 + 0x28)) {
LAB_0024b8f4:
      iVar5 = AudioManager::GetInstance(0,0);
      piVar6 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 == 0) {
        iVar2 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x24b945;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x2c) = piVar6;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0x141eb10;
        if (cRam0141eb18 == '\0') {
          uVar4 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(iVar2,0);
        puVar1 = PTR_DAT_0127d3a0;
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar4,0);
        *(undefined4 *)(iVar2 + 0x3c) = uVar4;
        uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar4,0);
        *(undefined4 *)(iVar2 + 0x54) = uVar4;
        uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(uVar4,0);
        *(undefined4 *)(iVar2 + 0x40) = uVar4;
        puVar1 = PTR_DAT_0127d3ac;
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar4,0);
        *(undefined4 *)(iVar2 + 0x44) = uVar4;
        uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar4,0);
        *(undefined4 *)(iVar2 + 0x48) = uVar4;
        uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar4,0);
        *(undefined4 *)(iVar2 + 0x4c) = uVar4;
        uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar4,0);
        *(undefined4 *)(iVar2 + 0x50) = uVar4;
        uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(uVar4,0);
        *(undefined4 *)(iVar2 + 0x58) = uVar4;
        return;
      }
    }
    else {
      if (iVar5 != *(int *)(iVar2 + 0x14)) {
        return;
      }
      iVar5 = AudioManager::GetInstance(0,0);
      piVar6 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 == 0) {
        func_0x00e899f0();
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound(iVar5,**(undefined4 **)(*piVar6 + 0x50),0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    unaff_r5 = 0x141eb0c;
    if (cRam0141eb0c == '\0') {
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar4;
      uVar4 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
      uVar4 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
      uVar4 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar4;
      cRam0141eb0c = '\x01';
    }
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = GameApp::GetNetworkManager(iVar5,0);
      if (iVar5 == 0) {
        if (*(int *)(iVar2 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0024b84a:
          ppuVar3 = &PTR_DAT_0127e700;
          goto LAB_0024b854;
        }
      }
      else {
        unaff_r5 = NetworkManager::IsConnected(iVar5,0);
        if (*(int *)(iVar2 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_0024b84a;
          iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(iVar2,0);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
            NetworkManager::SendRequest(iVar5,iVar2,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = Lobby::GetInstance(0,0);
            if (iVar5 != 0) {
              Lobby::set_IsMasterPlayer(iVar5,0,0);
              iVar5 = Lobby::GetInstance(0,0);
              if (iVar5 != 0) {
                Lobby::SetCurrentRoomID(iVar5,0xffffffff,0);
                ppuVar3 = &PTR_DAT_0127ea10;
LAB_0024b854:
                UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar3,0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x24b869;
    uVar7 = func_0x00e899f0();
    param_3 = extraout_r2;
    unaff_r4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



