// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetStatisticsUIForTDM___ctor (NetStatisticsUIForTDM_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x255498

void NetStatisticsUIForTDM::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141ebd0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x44a);
    *(undefined4 *)PTR_DAT_0127f4b4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000024d);
    *(undefined4 *)PTR_DAT_0127f45c = uVar1;
    cRam0141ebd0 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4b4);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f45c);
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



// void NetStatisticsUIForTDM___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x255550

uint NetStatisticsUIForTDM::_cctor(void)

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
  
  if (cRam0141ebd4 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar12;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    cRam0141ebd4 = '\x01';
  }
  puVar13 = PTR_DAT_0127ee88;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee88 + 0x50) = 0xf;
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
  iStack_14 = 0x259645;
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



// void NetStatisticsUIForTDM__Init (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x255644

uint NetStatisticsUIForTDM::Init(int param_1)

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



// void NetStatisticsUIForTDM__Close (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x255648

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NetStatisticsUIForTDM::Close(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar12;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  code *pcVar18;
  int *unaff_r6;
  undefined4 *puVar19;
  undefined4 *unaff_r8;
  int *unaff_r10;
  int *piVar20;
  undefined *unaff_r11;
  int *piVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined1 in_q4 [16];
  int *piVar24;
  undefined4 uVar25;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar26;
  int iStack_900;
  int iStack_8fc;
  undefined4 *puStack_8f8;
  undefined4 *puStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 uStack_8e8;
  undefined4 uStack_8e4;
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
  int iStack_8a8;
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
  undefined4 uStack_864;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  int *****pppppiStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_790;
  int *piStack_78c;
  undefined4 *puStack_788;
  int iStack_784;
  undefined4 uStack_780;
  int *piStack_77c;
  int *piStack_778;
  int iStack_774;
  int *piStack_770;
  int iStack_76c;
  undefined4 uStack_768;
  uint uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined1 auStack_758 [16];
  undefined4 uStack_748;
  uint uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  uint uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  uint uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  uint uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  uint uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  uint uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  uint uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  uint uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  uint uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  uint uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  uint uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  uint uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  uint uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  uint uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  uint uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  uint uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined1 auStack_648 [16];
  int iStack_638;
  uint uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  longlong lStack_628;
  undefined8 uStack_620;
  undefined4 uStack_618;
  uint uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  uint uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  uint uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  uint uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  uint uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  uint uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  uint uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  uint uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  uint uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  longlong lStack_588;
  undefined8 uStack_580;
  int iStack_578;
  uint uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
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
  undefined4 uStack_1c4;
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
      iVar2 = (*(code *)*puStack_10)(iStack_14);
      return iVar2;
    }
  }
  iStack_b8 = func_0x00e899f0();
  uStack_18 = 0x259685;
  uStack_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  puStack_8c = (undefined1 *)&piStack_1b0;
  uVar16 = (uint)bRam0141ebd8;
  iStack_98 = iRam0025a4b0 + 0x2596c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0025a4b4 | 1) + 0x2596d4;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1099);
    *(undefined4 *)PTR_DAT_0127f37c = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000024e);
    *(undefined4 *)PTR_DAT_0127f404 = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000024f);
    *(undefined4 *)PTR_DAT_0127f32c = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000250);
    *(undefined4 *)PTR_DAT_0127f2dc = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar3;
    piStack_b0 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x54c);
    *(undefined4 *)PTR_DAT_0127f668 = uVar3;
    bRam0141ebd8 = 1;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = (undefined *)0xffffffff;
  uStack_d8 = 0;
  piStack_b0 = (int *)0xffffffff;
  NetStatisticsUIBase::Create(iStack_b8);
  piStack_b0 = (int *)0xffffffff;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_0025a486;
  iVar2 = *(int *)(iVar2 + 0x1c);
  puVar13 = (undefined *)0x0;
  if (iVar2 == 0) goto LAB_0025a47c;
  if (*(uint *)(iVar2 + 0xc) < 0x10) {
    uVar16 = 0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    func_0x00e89b48();
    piStack_b0 = (int *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(int **)(iVar2 + 0x4c);
  puVar13 = (undefined *)0xffffffff;
  piStack_b0 = (int *)0xffffffff;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_0025a486;
  if (*(int *)(iVar2 + 0x1c) == 0) goto LAB_0025a47c;
  if (*(uint *)(*(int *)(iVar2 + 0x1c) + 0xc) < 0x1c) {
    piStack_b0 = (int *)0xffffffff;
    func_0x00e89b48();
    piStack_b0 = (int *)0xffffffff;
    func_0x00e89944();
  }
  puVar13 = (undefined *)0xffffffff;
  piStack_b0 = (int *)0xffffffff;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_0025a486;
  iVar2 = *(int *)(iVar2 + 0x1c);
  puVar13 = (undefined *)0x0;
  if (iVar2 == 0) {
LAB_0025a47c:
    piStack_b0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_0025a486:
    piStack_b0 = (int *)puVar13;
    func_0x00e899f0();
LAB_0025a48c:
    piStack_b0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    if (*(int *)(iVar2 + 0xc) == 0) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_b0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (undefined4 *)PTR_DAT_0127d3a0;
    unaff_r6 = *(int **)(iVar2 + 0x10);
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    unaff_r11 = PTR_DAT_0127cb14;
    *(uint *)(iStack_b8 + 0x54) = uVar16;
    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_b0 = (int *)0xffffffff;
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    piStack_198 = unaff_r6;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    iVar2 = GameWorld::get_State(iVar2,0);
    puVar13 = PTR_DAT_0127ee88;
    unaff_r6 = *(int **)(iStack_b8 + 0x54);
    iVar4 = *(int *)PTR_DAT_0127ee88;
    if (iVar2 != 2) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        piStack_b0 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_1a0 = (int *)unaff_r11;
      if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
      iVar2 = *(int *)puVar13;
      unaff_r11 = (undefined *)0x0;
      piStack_19c = (int *)puVar13;
      puVar13 = (undefined *)0xffffffff;
      piStack_b0 = (int *)0xffffffff;
      piStack_1b0 = (int *)0x0;
      UIImage::AddObject(unaff_r6,unaff_r10,10,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 8));
      iVar2 = *(int *)(iStack_b8 + 0x54);
      uVar16 = 0;
      if (iVar2 != 0) {
        piStack_b0 = (int *)0xffffffff;
        UIImage::GetObjectRect(&uStack_f8,iVar2,0);
        piStack_b0 = (int *)0xffffffff;
        piStack_1b0 = piStack_ec;
        uStack_1ac = 0;
        UIImage::set_Rect(iVar2,uStack_f8,uStack_f4,uStack_f0);
        ppuVar5 = &PTR_DAT_0127f668;
        goto LAB_00259a5a;
      }
      goto LAB_0025a486;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_1a0 = (int *)unaff_r11;
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    iVar2 = *(int *)puVar13;
    unaff_r11 = (undefined *)0x0;
    piStack_19c = (int *)puVar13;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(unaff_r6,unaff_r10,10,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 4));
    iVar2 = *(int *)(iStack_b8 + 0x54);
    uVar16 = 0;
    if (iVar2 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    UIImage::GetObjectRect(&uStack_e8,iVar2,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_dc;
    uStack_1ac = 0;
    UIImage::set_Rect(iVar2,uStack_e8,uStack_e4,uStack_e0);
    ppuVar5 = &PTR_DAT_0127cef0;
LAB_00259a5a:
    unaff_r11 = (undefined *)0x0;
    piStack_b0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)*ppuVar5,0);
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    unaff_r6 = (int *)0x0;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_b8 + 0x44) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x20);
    unaff_r6 = *(int **)(iStack_b8 + 0x44);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_108,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_fc;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_108,uStack_104,uStack_100);
    piStack_b0 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_b8 + 0x48) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x21);
    unaff_r6 = *(int **)(iStack_b8 + 0x48);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_118,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_10c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_118,uStack_114,uStack_110);
    piStack_b0 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_b8 + 0x4c) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x22);
    unaff_r6 = *(int **)(iStack_b8 + 0x4c);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_128,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_11c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_128,uStack_124,uStack_120);
    piStack_b0 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_b8 + 0x50) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x23);
    unaff_r6 = *(int **)(iStack_b8 + 0x50);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_138,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_12c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_138,uStack_134,uStack_130);
    piStack_b0 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_b8 + 0x58) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x2a);
    unaff_r6 = *(int **)(iStack_b8 + 0x58);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_148,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_13c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_148,uStack_144,uStack_140);
    piStack_b0 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_b0 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_b8 + 0x60) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x28);
    unaff_r6 = *(int **)(iStack_b8 + 0x60);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    UIImage::GetObjectRect(&uStack_158,unaff_r6,0);
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_14c;
    uStack_1ac = 0;
    UIImage::set_Rect(unaff_r6,uStack_158,uStack_154,uStack_150);
    piStack_b0 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    piStack_b0 = (int *)0xffffffff;
    UINumeric::_ctor(uVar16,0);
    *(uint *)(iStack_b8 + 100) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    UINumeric::set_AlignStyle(uVar16,0,0);
    if (*(int *)(iStack_b8 + 100) == 0) goto LAB_0025a47c;
    piStack_b0 = (int *)0xffffffff;
    UINumeric::set_SpacingOffsetX(*(int *)(iStack_b8 + 100),0x3f800000,0);
    piVar9 = piStack_19c;
    unaff_r6 = *(int **)(iStack_b8 + 100);
    iVar2 = *piStack_19c;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar2 = *piVar9;
    }
    uVar16 = **(uint **)(iVar2 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    unaff_r8 = (undefined4 *)0x0;
    uVar3 = System.Convert::ToString(0,uVar16,0);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x0;
    UINumeric::SetNumeric(unaff_r6,piStack_198,0,uVar3);
    if (unaff_r10 == (int *)0x0) goto LAB_0025a47c;
    uVar16 = *(uint *)(iStack_b8 + 100);
    puVar13 = (undefined *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = (int *)0x29;
    uStack_1ac = 0;
    UnitUI::GetModulePositionRect(&uStack_168,unaff_r10,0,10);
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    piStack_1b0 = piStack_15c;
    uStack_1ac = 0;
    UINumeric::set_Rect(uVar16,uStack_168,uStack_164,uStack_160);
    unaff_r10 = piStack_15c;
    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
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
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 != 0) {
      piStack_b0 = (int *)0xffffffff;
      puVar13 = (undefined *)GameWorld::GetRemotePlayers(iVar2,0);
      if (puVar13 == (undefined *)0x0) goto LAB_0025a47c;
      unaff_r8 = &uStack_c0;
      uVar16 = 0;
      unaff_r6 = (int *)0xffffffff;
      while( true ) {
        piStack_b0 = (int *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,puVar13);
        piStack_b0 = (int *)0xffffffff;
        iVar2 = (*(code *)*puStack_bc)(uStack_c0);
        if (iVar2 <= (int)uVar16) break;
        piStack_b0 = (int *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,puVar13);
        piStack_b0 = (int *)0xffffffff;
        uVar3 = (*(code *)*puStack_bc)(uStack_c0,uVar16);
        piStack_b0 = (int *)0xffffffff;
        Sort(iStack_b8,uVar3);
        uVar16 = uVar16 + 1;
      }
    }
    if (*(int *)(iStack_b8 + 0x68) == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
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
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    iVar2 = GameWorld::get_Exit(iVar2,0);
    puVar13 = PTR_DAT_0127c1ec;
    if (iVar2 == 1) {
      puVar13 = *(undefined **)(iStack_b8 + 0x10);
      if (*(int *)(iStack_b8 + 0xc) == 0) goto LAB_0025a47c;
      uVar16 = 0xffffffff;
      piStack_b0 = (int *)0xffffffff;
      iVar2 = Player::get_VSStatistics(*(int *)(iStack_b8 + 0xc),0);
      if (iVar2 != 0) {
        piStack_b0 = (int *)0xffffffff;
        uVar3 = PlayerVSStatistics::get_CashReward(iVar2,0);
        if (puVar13 != (undefined *)0x0) {
          uVar16 = 0xffffffff;
          piStack_b0 = (int *)0xffffffff;
          UserState::AddCash(puVar13,uVar3,0);
          if (*(int *)(iStack_b8 + 0x28) == 0) goto LAB_0025a48c;
          piStack_b0 = (int *)0xffffffff;
          UIControl::set_Visible(*(int *)(iStack_b8 + 0x28),1,0);
          if (*(int *)(iStack_b8 + 0x60) != 0) {
            puVar13 = (undefined *)0xffffffff;
            piStack_b0 = (int *)0xffffffff;
            UIControl::set_Visible(*(int *)(iStack_b8 + 0x60),0,0);
            if (*(int *)(iStack_b8 + 100) == 0) goto LAB_0025a486;
            piStack_b0 = (int *)0xffffffff;
            puVar13 = (undefined *)0x0;
            UIControl::set_Visible(*(int *)(iStack_b8 + 100),0,0);
            if (*(int *)(iStack_b8 + 0x28) != 0) {
              piStack_b0 = (int *)0xffffffff;
              UIControl::set_Enable(*(int *)(iStack_b8 + 0x28),1,0);
              *(undefined1 *)(iStack_b8 + 0x78) = 0;
              goto LAB_0025a038;
            }
          }
        }
        goto LAB_0025a47c;
      }
      goto LAB_0025a48c;
    }
    *(undefined1 *)(iStack_b8 + 0x78) = 1;
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    System.DateTime::get_Now(&uStack_174,0,0);
    *(undefined4 *)(iStack_b8 + 0x74) = uStack_16c;
    *(undefined4 *)(iStack_b8 + 0x6c) = uStack_174;
    *(undefined4 *)(iStack_b8 + 0x70) = uStack_170;
    if (*(int *)(iStack_b8 + 0x28) == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Enable(*(int *)(iStack_b8 + 0x28),0,0);
    if (*(int *)(iStack_b8 + 0x28) == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_b8 + 0x28),0,0);
    if (*(int *)(iStack_b8 + 0x60) == 0) goto LAB_0025a486;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_b8 + 0x60),1,0);
    if (*(int *)(iStack_b8 + 100) == 0) goto LAB_0025a47c;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_b8 + 100),1,0);
LAB_0025a038:
    if (*(int *)(iStack_b8 + 0x24) == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_b0 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_b8 + 0x24),0,0);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a486;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x20);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x14);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x18);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x1c);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x28);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x44);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x48);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x4c);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x50);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x54);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x58);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_b8 + 0x60);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,puVar13);
    if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    uVar3 = *(undefined4 *)(iStack_b8 + 100);
    piStack_b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_c0,6);
    piStack_b0 = (int *)0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0,uVar3);
    if (*(int *)(iStack_b8 + 0x68) == 0) goto LAB_0025a48c;
    piStack_b0 = (int *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_184,*(int *)(iStack_b8 + 0x68),*(undefined4 *)PTR_DAT_0127f404);
    uStack_d8 = uStack_184;
    uStack_d4 = uStack_180;
    uStack_d0 = uStack_17c;
    uStack_cc = uStack_178;
    piStack_1a0 = (int *)PTR_DAT_0127f2dc;
    piStack_19c = (int *)PTR_DAT_0127f32c;
    while( true ) {
      piStack_b0 = (int *)0x5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*piStack_1a0);
      if (iVar2 != 1) break;
      piStack_b0 = (int *)0x6;
      uVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*piStack_19c);
      uVar26 = CONCAT44(*(int *)(iStack_b8 + 8),uVar3);
      if (*(int *)(iStack_b8 + 8) == 0) {
        piStack_b0 = (int *)0x1;
        uVar26 = func_0x00e899f0();
      }
      piStack_198 = (int *)uVar26;
      if (*(int *)((int)((ulonglong)uVar26 >> 0x20) + 0x24) == 0) {
        piStack_b0 = (int *)0x2;
        func_0x00e899f0();
      }
      piStack_b0 = (int *)0x3;
      func_0x00e97d5c(&uStack_c8,6);
      piStack_b0 = (int *)0x4;
      (*(code *)*puStack_c4)(uStack_c8,piStack_198);
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar16 = 1;
    unaff_r6 = (int *)0xffffffff;
    uStack_194 = uStack_d8;
    uStack_190 = uStack_d4;
    uStack_18c = uStack_d0;
    uStack_188 = uStack_cc;
    piStack_b0 = (int *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f37c);
    if (iVar2 != 0) {
      piStack_b0 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_b0 = (int *)0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      puVar13 = (undefined *)0x1;
      iVar4 = *(int *)(iStack_b8 + 8);
      iVar2 = extraout_r2;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x28);
      }
      if (iVar4 != 0 && iVar2 != 0) {
        uVar16 = 0xffffffff;
        uVar3 = *(undefined4 *)(iStack_b8 + 0x30);
        piStack_b0 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_c0,6);
        piStack_b0 = (int *)0xffffffff;
        (*(code *)*puStack_bc)(uStack_c0,uVar3);
        puVar13 = *(undefined **)(iStack_b8 + 0x40);
        if (puVar13 == (undefined *)0x0) {
LAB_0025a458:
          iVar2 = __Unwind_SjLj_Unregister(auStack_b4);
          return iVar2;
        }
        iVar4 = *(int *)(iStack_b8 + 8);
        iVar2 = extraout_r2_00;
        if (iVar4 != 0) {
          iVar2 = *(int *)(iVar4 + 0x28);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          piStack_b0 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_c0,6);
          piStack_b0 = (int *)0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0,puVar13);
          goto LAB_0025a458;
        }
      }
      goto LAB_0025a47c;
    }
  }
  piStack_b0 = unaff_r6;
  func_0x00e899f0();
  piStack_b0 = (int *)0xffffffff;
  func_0x00237844(unaff_r8);
  piStack_b0 = (int *)0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  piVar9 = (int *)((ulonglong)uVar26 >> 0x20);
  iVar2 = (int)uVar26 * 0x10;
  uStack_1b4 = 0x25a4af;
  uStack_1c4 = 0;
  uStack_1d8 = in_q4._0_8_;
  puStack_1d0 = unaff_r8;
  piStack_1cc = unaff_r10;
  puStack_1c8 = unaff_r11;
  uStack_1c0 = uVar16;
  piStack_1bc = unaff_r6;
  ppiStack_1b8 = &piStack_1c;
  if (*(int *)(iVar2 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_1e0,0x14);
    iVar4 = (*(code *)*puStack_1dc)(uStack_1e0);
    if (iVar4 == 0) {
      if (*(int *)(iVar2 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_1e0,0x16);
        (*(code *)*puStack_1dc)(uStack_1e0,piVar9);
        return 1;
      }
    }
    else {
      uVar3 = GetTotalScore(iVar4,piVar9);
      in_q4._4_4_ = uVar3;
      in_q4._0_4_ = uVar3;
      if (*(int *)(iVar2 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_1e0,0x14);
        unaff_r6 = (int *)(*(code *)*puStack_1dc)(uStack_1e0);
        if (*(int *)(iVar2 + 0x34) != 0) {
          func_0x00e97d5c(&uStack_1e0,0x1f);
          uVar3 = (*(code *)*puStack_1dc)(uStack_1e0,0);
          uVar3 = GetTotalScore(uVar3,uVar3);
          if (*(int *)(iVar2 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar26 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            if ((float)uVar26 <= (float)in_q4._0_8_) {
              func_0x00e97d5c(&uStack_1e0,0x1d);
              (*(code *)*puStack_1dc)(uStack_1e0,0,piVar9);
              return 1;
            }
            piVar20 = (int *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&uStack_1e0,0x1f);
            uVar3 = (*(code *)*puStack_1dc)(uStack_1e0,piVar20);
            uVar3 = GetTotalScore(uVar3,uVar3);
            uVar26 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            unaff_r10 = piVar20;
            if (in_q4._0_4_ <= (float)uVar26) {
              if (*(int *)(iVar2 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_1e0,0x1d);
                pcVar18 = (code *)*puStack_1dc;
                goto LAB_0025a634;
              }
            }
            else {
              if ((int)piVar20 < 2) {
                unaff_r6 = (int *)0x0;
              }
              else {
                piVar17 = (int *)0x0;
                do {
                  if (*(int *)(iVar2 + 0x34) == 0) goto LAB_0025a646;
                  unaff_r6 = (int *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&uStack_1e0,0x1f);
                  uVar3 = (*(code *)*puStack_1dc)(uStack_1e0,unaff_r6);
                  uVar3 = GetTotalScore(uVar3,uVar3);
                  uVar26 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                  if (in_q4._0_4_ == (float)uVar26) break;
                  if ((float)uVar26 <= in_q4._0_4_) {
                    piVar20 = unaff_r6;
                  }
                  else {
                    piVar17 = unaff_r6;
                  }
                  unaff_r10 = (int *)((int)piVar17 + (int)piVar20);
                  unaff_r6 = piVar17;
                } while (1 < (int)piVar20 - (int)piVar17);
              }
              if (*(int *)(iVar2 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_1e0,0x1d);
                unaff_r6 = (int *)((int)unaff_r6 + 1);
                pcVar18 = (code *)*puStack_1dc;
LAB_0025a634:
                (*pcVar18)(uStack_1e0,unaff_r6,piVar9);
                return 1;
              }
            }
          }
        }
      }
    }
  }
LAB_0025a646:
  piVar20 = (int *)func_0x00e899f0();
  uStack_1e4 = 0x25a64b;
  uStack_240 = in_q4._0_8_;
  uStack_238 = in_q4._8_8_;
  piVar17 = (int *)0x141ebdc;
  pppiStack_1e8 = &ppiStack_1b8;
  if (cRam0141ebdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141ebdc = '\x01';
  }
  iVar2 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar24 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_268 = (ulonglong)uVar16 << 0x20;
  uStack_260 = CONCAT44(piVar24,iVar4);
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uStack_2b8 = 0;
  uStack_2c8 = 0;
  uStack_2d8 = 0;
  uStack_2e8 = 0;
  uStack_2f8 = 0;
  lStack_308 = (ulonglong)uVar16 << 0x20;
  uStack_300 = CONCAT44(piVar24,iVar4);
  iStack_258 = 0;
  uStack_2f4 = uVar16;
  iStack_2f0 = iVar4;
  piStack_2ec = piVar24;
  uStack_2e4 = uVar16;
  iStack_2e0 = iVar4;
  piStack_2dc = piVar24;
  uStack_2d4 = uVar16;
  iStack_2d0 = iVar4;
  piStack_2cc = piVar24;
  uStack_2c4 = uVar16;
  iStack_2c0 = iVar4;
  piStack_2bc = piVar24;
  uStack_2b4 = uVar16;
  iStack_2b0 = iVar4;
  piStack_2ac = piVar24;
  uStack_2a4 = uVar16;
  iStack_2a0 = iVar4;
  piStack_29c = piVar24;
  uStack_294 = uVar16;
  iStack_290 = iVar4;
  piStack_28c = piVar24;
  uStack_284 = uVar16;
  iStack_280 = iVar4;
  piStack_27c = piVar24;
  uStack_274 = uVar16;
  iStack_270 = iVar4;
  piStack_26c = piVar24;
  uStack_254 = uVar16;
  iStack_250 = iVar4;
  piStack_24c = piVar24;
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    piVar17 = *(int **)(iVar6 + 0x1c);
  }
  piVar21 = &iStack_258;
  if (iVar6 != 0 && piVar17 != (int *)0x0) {
    piStack_468 = piVar20;
    if ((uint)piVar17[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (int *)piVar17[0x13];
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      piVar17 = *(int **)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && piVar17 != (int *)0x0) {
      if ((uint)piVar17[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_47c = piVar17[0x1f];
      piVar7 = (int *)GetPlayers(piStack_468,1);
      unaff_r10 = piVar7;
      piStack_464 = piVar7;
      if (piVar7 != (int *)0x0) {
        func_0x00e97d5c(&iStack_248,0x14,piVar7);
        (*(code *)*puStack_244)(iStack_248);
        if (unaff_r6 != (int *)0x0) {
          piStack_500 = (int *)0x24;
          uStack_4fc = 0;
          UnitUI::GetModulePositionRect(&iStack_318,unaff_r6,0,10);
          iStack_258 = iStack_318;
          uStack_254 = uStack_314;
          iStack_250 = iStack_310;
          piStack_24c = piStack_30c;
          piStack_460 = unaff_r6;
          uVar3 = UnityEngine.Rect::get_height(&iStack_258,0);
          piStack_500 = (int *)0x18;
          uStack_4fc = 0;
          UnitUI::GetModulePositionRect(auStack_328,unaff_r6,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0xc0000000c0000000,2);
          unaff_d10 = 0;
          piVar17 = (int *)0x0;
          lStack_268 = auStack_328._0_8_;
          uStack_260 = auStack_328._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025aa88);
          puStack_478 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_474 = (int *)PTR_DAT_0127ccd8;
          piVar21 = piStack_468;
          do {
            piVar20 = &iStack_248;
            unaff_r10 = (int *)0x0;
            piVar8 = (int *)func_0x00e919f4(*puStack_478);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(piVar20,0x14,piVar7);
            iVar6 = (*(code *)*puStack_244)(iStack_248);
            piVar9 = unaff_r10;
            unaff_r6 = piVar8;
            if ((int)piVar17 < iVar6) {
              iVar14 = piVar21[3];
              func_0x00e97d5c(piVar20,0x1f,piVar7);
              iVar6 = (*(code *)*puStack_244)(iStack_248,piVar17);
              piVar9 = piVar17;
              piVar7 = unaff_r10;
              if (iVar14 != iVar6) goto LAB_0025a840;
              if (piVar8 != (int *)0x0) {
                iVar6 = piVar8[0xf];
              }
              if (piVar8 == (int *)0x0 || iVar6 == 0) break;
              piStack_500 = (int *)0x0;
              piStack_45c = piVar17;
              UIImage::AddObject(iVar6,piStack_460,10,0x25);
              iStack_46c = 1;
            }
            else {
LAB_0025a840:
              if (piVar8 != (int *)0x0) {
                iVar6 = piVar8[0xf];
              }
              unaff_r10 = piVar7;
              if (piVar8 == (int *)0x0 || iVar6 == 0) break;
              piStack_500 = (int *)0x0;
              iStack_46c = 0;
              piStack_45c = piVar17;
              UIImage::AddObject(iVar6,piStack_460,10,0x24);
            }
            if (piVar8 == (int *)0x0) break;
            piVar20 = (int *)piVar8[0xf];
            unaff_r10 = (int *)UnityEngine.Rect::get_x(&iStack_258,0);
            uVar3 = UnityEngine.Rect::get_y(&iStack_258,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar3,uVar3),unaff_d10,2,0x20);
            piVar9 = (int *)UnityEngine.Rect::get_width(&iStack_258,0);
            piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
            uStack_4fc = 0;
            iStack_338 = iVar2;
            uStack_334 = uVar16;
            iStack_330 = iVar4;
            piStack_32c = piVar24;
            UnityEngine.Rect::_ctor(&iStack_338,unaff_r10,(int)unaff_d13,piVar9);
            piVar17 = &iStack_258;
            piVar21 = (int *)0x0;
            if (piVar20 == (int *)0x0) break;
            piStack_500 = piStack_32c;
            uStack_4fc = 0;
            UIImage::set_Rect(piVar20,iStack_338,uStack_334,iStack_330);
            piVar15 = piStack_45c;
            if (piVar8[0x15] == 0) break;
            piStack_500 = (int *)0x0;
            UIImage::AddObject(piVar8[0x15],piStack_460,10,piStack_45c + 6);
            iVar6 = piVar8[0x15];
            unaff_r10 = (int *)UnityEngine.Rect::get_x(&lStack_268,0);
            uVar3 = UnityEngine.Rect::get_y(&iStack_258,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar3,uVar3),unaff_d10,2,0x20);
            unaff_r6 = (int *)UnityEngine.Rect::get_width(&lStack_268,0);
            piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
            uStack_4fc = 0;
            iStack_348 = iVar2;
            uStack_344 = uVar16;
            iStack_340 = iVar4;
            piStack_33c = piVar24;
            UnityEngine.Rect::_ctor(&iStack_348,unaff_r10,(int)unaff_d13,unaff_r6);
            piVar17 = (int *)0x0;
            piVar20 = (int *)0x0;
            piVar9 = piVar8;
            piVar21 = piVar15;
            if (iVar6 == 0) break;
            piStack_500 = piStack_33c;
            uStack_4fc = 0;
            UIImage::set_Rect(iVar6,iStack_348,uStack_344,iStack_340);
            piVar7 = piStack_464;
            func_0x00e97d5c(&iStack_248,0x14,piStack_464);
            iVar6 = (*(code *)*puStack_244)(iStack_248);
            piVar22 = piStack_468;
            if ((int)piVar15 < iVar6) {
              piVar17 = (int *)piVar8[0x10];
              func_0x00e97d5c(&iStack_248,0x1f,piVar7);
              iVar6 = (*(code *)*puStack_244)(iStack_248,piVar15);
              piVar20 = piVar15;
              unaff_r6 = piVar8;
              unaff_r10 = piVar7;
              piVar21 = piVar22;
              if (iVar6 == 0) break;
              uVar3 = Player::GetSeatID(iVar6,0);
              unaff_r10 = (int *)0x0;
              if (piVar17 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UIImage::AddObject(piVar17,iStack_47c,1,uVar3);
              piVar20 = (int *)piVar8[0x10];
              uVar3 = UnityEngine.Rect::get_x(&lStack_268,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar3,uVar3),unaff_d11,2);
              uVar3 = UnityEngine.Rect::get_y(&iStack_258,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar3,uVar3),unaff_d10,2,0x20);
              piVar17 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              piStack_500 = piVar17;
              iStack_358 = iVar2;
              uStack_354 = uVar16;
              iStack_350 = iVar4;
              piStack_34c = piVar24;
              UnityEngine.Rect::_ctor(&iStack_358,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              piVar21 = (int *)0x0;
              piVar9 = piVar22;
              if (piVar20 == (int *)0x0) break;
              piStack_500 = piStack_34c;
              uStack_4fc = 0;
              UIImage::set_Rect(piVar20,iStack_358,uStack_354,iStack_350);
              unaff_r10 = (int *)piVar8[0x10];
              iVar6 = *piStack_474;
              if (iStack_46c == 0) {
                if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *piStack_474;
                }
                piVar20 = *(int **)(*(int *)(iVar6 + 0x50) + 600);
                if (piVar20 == (int *)0x0) break;
                piVar17 = piVar20;
                if (piVar20[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  piVar17 = *(int **)(*(int *)(*piStack_474 + 0x50) + 600);
                  if (piVar17 == (int *)0x0) break;
                }
                iVar6 = piVar20[4];
                unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar6);
                piVar7 = piVar17;
                if (piVar17[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  piVar7 = *(int **)(*(int *)(*piStack_474 + 0x50) + 600);
                }
                piVar20 = (int *)0x0;
                if (piVar7 == (int *)0x0) break;
                iVar14 = piVar17[5];
                unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),iVar14);
                if (piVar7[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar20 = (int *)0x3ecccccd;
                piStack_500 = (int *)0x3ecccccd;
                uStack_4fc = 0;
                iStack_368 = iVar2;
                uStack_364 = uVar16;
                iStack_360 = iVar4;
                piStack_35c = piVar24;
                UnityEngine.Color::_ctor(&iStack_368,iVar6,iVar14,piVar7[6]);
                if (unaff_r10 == (int *)0x0) break;
                piStack_500 = piStack_35c;
                iVar6 = iStack_368;
                uVar12 = uStack_364;
                iVar14 = iStack_360;
              }
              else {
                if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *piStack_474;
                }
                piVar17 = *(int **)(*(int *)(iVar6 + 0x50) + 600);
                if (piVar17 == (int *)0x0) break;
                if (piVar17[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r10 == (int *)0x0) break;
                piStack_500 = (int *)piVar17[7];
                iVar6 = piVar17[4];
                uVar12 = piVar17[5];
                iVar14 = piVar17[6];
              }
              uStack_4fc = 0;
              UIImage::SetColor(unaff_r10,iVar6,uVar12,iVar14);
              piVar17 = piStack_464;
              if (piVar8[0x11] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x11],1,0);
              piVar20 = (int *)piVar8[0x11];
              func_0x00e97d5c(&iStack_248,0x1f,piVar17);
              iVar6 = (*(code *)*puStack_244)(iStack_248,piStack_45c);
              if ((iVar6 == 0) || (iVar6 = Player::get_VSStatistics(iVar6,0), iVar6 == 0)) break;
              piVar17 = (int *)PlayerVSStatistics::get_Kills(iVar6,0);
              iVar6 = *piStack_474;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                iVar6 = func_0x00e97f1c();
              }
              uVar3 = UIConstant::FormatNum(iVar6,piVar17);
              if (piVar20 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(piVar20,piStack_460,4,uVar3);
              piVar20 = piVar22;
              if (piVar22[0x11] == 0) break;
              piVar21 = (int *)piVar8[0x11];
              UIImage::get_Rect(&uStack_378,piVar22[0x11],0);
              uStack_278 = uStack_378;
              uStack_274 = uStack_374;
              iStack_270 = iStack_370;
              piStack_26c = piStack_36c;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_278,0);
              uVar3 = UnityEngine.Rect::get_y(&iStack_258,0);
              piVar9 = piVar8;
              unaff_r10 = &iStack_258;
              if (piVar22[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar3,uVar3);
              UIImage::get_Rect(&uStack_388,piVar22[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_288 = uStack_388;
              uStack_284 = uStack_384;
              iStack_280 = iStack_380;
              piStack_27c = piStack_37c;
              unaff_r6 = (int *)UnityEngine.Rect::get_width(&uStack_288,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_398 = iVar2;
              uStack_394 = uVar16;
              iStack_390 = iVar4;
              piStack_38c = piVar24;
              UnityEngine.Rect::_ctor(&iStack_398,piVar17,(int)unaff_d13,unaff_r6);
              piVar20 = (int *)0x0;
              if (piVar21 == (int *)0x0) break;
              piStack_500 = piStack_38c;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar21,iStack_398,uStack_394,iStack_390);
              piVar17 = piStack_45c;
              if (piVar8[0x12] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x12],1,0);
              piVar20 = (int *)piVar8[0x12];
              func_0x00e97d5c(&iStack_248,0x1f,piStack_464);
              iVar6 = (*(code *)*puStack_244)(iStack_248,piVar17);
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              piVar17 = (int *)0x0;
              if (iVar6 == 0) break;
              uVar3 = PlayerVSStatistics::get_Death(iVar6,0);
              uVar3 = UIConstant::FormatNum(uVar3,uVar3);
              if (piVar20 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(piVar20,piStack_460,3,uVar3);
              piVar20 = piStack_468;
              if (piStack_468[0x12] == 0) break;
              piVar21 = (int *)piVar8[0x12];
              UIImage::get_Rect(&uStack_3a8,piStack_468[0x12],0);
              uStack_298 = uStack_3a8;
              uStack_294 = uStack_3a4;
              iStack_290 = iStack_3a0;
              piStack_28c = piStack_39c;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_298,0);
              uVar3 = UnityEngine.Rect::get_y(&iStack_258,0);
              unaff_r6 = &iStack_258;
              if (piVar20[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar3,uVar3);
              UIImage::get_Rect(&uStack_3b8,piVar20[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2a8 = uStack_3b8;
              uStack_2a4 = uStack_3b4;
              iStack_2a0 = iStack_3b0;
              piStack_29c = piStack_3ac;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2a8,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_3c8 = iVar2;
              uStack_3c4 = uVar16;
              iStack_3c0 = iVar4;
              piStack_3bc = piVar24;
              UnityEngine.Rect::_ctor(&iStack_3c8,piVar17,(int)unaff_d13,unaff_r10);
              piVar20 = (int *)0x0;
              if (piVar21 == (int *)0x0) break;
              piStack_500 = piStack_3bc;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar21,iStack_3c8,uStack_3c4,iStack_3c0);
              piVar20 = piStack_464;
              if (piVar8[0x13] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x13],1,0);
              unaff_r10 = (int *)piVar8[0x13];
              func_0x00e97d5c(&iStack_248,0x1f,piVar20);
              iVar6 = (*(code *)*puStack_244)(iStack_248,piStack_45c);
              piVar17 = &iStack_248;
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              piVar17 = (int *)0x0;
              if (iVar6 == 0) break;
              uVar3 = PlayerVSStatistics::get_Assist(iVar6,0);
              uVar3 = UIConstant::FormatNum(uVar3,uVar3);
              if (unaff_r10 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(unaff_r10,piStack_460,4,uVar3);
              piVar20 = piStack_468;
              if (piStack_468[0x13] == 0) break;
              piVar21 = (int *)piVar8[0x13];
              UIImage::get_Rect(&uStack_3d8,piStack_468[0x13],0);
              uStack_2b8 = uStack_3d8;
              uStack_2b4 = uStack_3d4;
              iStack_2b0 = iStack_3d0;
              piStack_2ac = piStack_3cc;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_2b8,0);
              uVar3 = UnityEngine.Rect::get_y(&iStack_258,0);
              if (piVar20[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar3,uVar3);
              UIImage::get_Rect(&uStack_3e8,piVar20[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2c8 = uStack_3e8;
              uStack_2c4 = uStack_3e4;
              iStack_2c0 = iStack_3e0;
              piStack_2bc = piStack_3dc;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2c8,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_3f8 = iVar2;
              uStack_3f4 = uVar16;
              iStack_3f0 = iVar4;
              piStack_3ec = piVar24;
              UnityEngine.Rect::_ctor(&iStack_3f8,piVar17,(int)unaff_d13,unaff_r10);
              piVar20 = (int *)0x0;
              if (piVar21 == (int *)0x0) break;
              piStack_500 = piStack_3ec;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar21,iStack_3f8,uStack_3f4,iStack_3f0);
              piVar9 = piStack_464;
              piVar17 = piVar8;
              if (piVar8[0x14] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x14],1,0);
              unaff_r10 = (int *)piVar8[0x14];
              func_0x00e97d5c(&iStack_248,0x1f,piVar9);
              uVar3 = (*(code *)*puStack_244)(iStack_248,piStack_45c);
              uVar3 = GetTotalScore(uVar3,uVar3);
              uVar3 = UIConstant::FormatNum(uVar3,uVar3);
              piVar20 = &iStack_248;
              if (unaff_r10 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(unaff_r10,piStack_460,3,uVar3);
              piVar20 = piStack_468;
              if (piStack_468[0x14] == 0) break;
              piVar21 = (int *)piVar8[0x14];
              UIImage::get_Rect(&uStack_408,piStack_468[0x14],0);
              uStack_2d8 = uStack_408;
              uStack_2d4 = uStack_404;
              iStack_2d0 = iStack_400;
              piStack_2cc = piStack_3fc;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_2d8,0);
              uVar3 = UnityEngine.Rect::get_y(&iStack_258,0);
              piVar9 = piVar8;
              if (piVar20[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar3,uVar3);
              UIImage::get_Rect(&uStack_418,piVar20[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2e8 = uStack_418;
              uStack_2e4 = uStack_414;
              iStack_2e0 = iStack_410;
              piStack_2dc = piStack_40c;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2e8,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_428 = iVar2;
              uStack_424 = uVar16;
              iStack_420 = iVar4;
              piStack_41c = piVar24;
              UnityEngine.Rect::_ctor(&iStack_428,piVar17,(int)unaff_d13,unaff_r10);
              piVar20 = (int *)0x0;
              if (piVar21 == (int *)0x0) break;
              piStack_500 = piStack_41c;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar21,iStack_428,uStack_424,iStack_420);
              piVar17 = piStack_464;
              if (piVar8[0x16] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x16],1,0);
              piVar20 = (int *)piVar8[0x16];
              piStack_470 = piVar8;
              func_0x00e97d5c(&iStack_248,0x1f,piVar17);
              iVar6 = (*(code *)*puStack_244)(iStack_248,piStack_45c);
              piVar9 = &iStack_248;
              if (iVar6 == 0) break;
              iVar6 = Player::get_VSStatistics(iVar6,0);
              piVar17 = (int *)0x0;
              if (iVar6 == 0) break;
              uVar3 = PlayerVSStatistics::get_CashReward(iVar6,0);
              uVar3 = UIConstant::FormatNum(uVar3,uVar3);
              if (piVar20 == (int *)0x0) break;
              piStack_500 = (int *)0x0;
              UINumeric::SetNumeric(piVar20,piStack_460,3,uVar3);
              piVar22 = piStack_468;
              piVar20 = piVar22;
              if (piStack_468[0x16] == 0) break;
              piVar9 = (int *)piStack_470[0x16];
              UIImage::get_Rect(&uStack_438,piStack_468[0x16],0);
              uStack_2f8 = uStack_438;
              uStack_2f4 = uStack_434;
              iStack_2f0 = iStack_430;
              piStack_2ec = piStack_42c;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_2f8,0);
              uVar3 = UnityEngine.Rect::get_y(&iStack_258,0);
              piVar21 = piVar22;
              if (piVar22[0x16] == 0) break;
              piVar20 = aiStack_448;
              unaff_d14 = CONCAT44(uVar3,uVar3);
              UIImage::get_Rect(piVar20,piVar22[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_308 = aiStack_448._0_8_;
              uStack_300 = aiStack_448._8_8_;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&lStack_308,0);
              piStack_500 = (int *)UnityEngine.Rect::get_height(&iStack_258,0);
              uStack_4fc = 0;
              iStack_458 = iVar2;
              uStack_454 = uVar16;
              iStack_450 = iVar4;
              piStack_44c = piVar24;
              UnityEngine.Rect::_ctor(&iStack_458,piVar17,(int)unaff_d13,unaff_r10);
              unaff_r6 = (int *)0x0;
              if (piVar9 == (int *)0x0) break;
              piStack_500 = piStack_44c;
              uStack_4fc = 0;
              UINumeric::set_Rect(piVar9,iStack_458,uStack_454,iStack_450);
              piVar15 = piStack_45c;
              piVar8 = piStack_470;
              piVar7 = piStack_464;
            }
            if (iStack_46c == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(piVar8,0x3ecccccd);
            }
            UIControl::set_Enable(piVar8,0,0);
            func_0x00e97d5c(&iStack_248,0xe,piVar8);
            (*(code *)*puStack_244)(iStack_248);
            iVar6 = Add(piVar22,piVar8);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            piVar17 = (int *)((int)piVar15 + 1);
            piVar21 = piVar22;
            if (3 < (int)piVar17) {
              return iVar6;
            }
          } while( true );
        }
      }
    }
  }
  piVar7 = (int *)func_0x00e899f0();
  uStack_504 = 0x25b09f;
  iVar6 = 0x141ebe0;
  piStack_77c = piVar7;
  iStack_560 = iVar2;
  uStack_55c = uVar16;
  iStack_558 = iVar4;
  piStack_554 = piVar24;
  uStack_550 = unaff_d10;
  uStack_548 = unaff_d11;
  uStack_540 = unaff_d12;
  uStack_538 = unaff_d13;
  uStack_530 = unaff_d14;
  piStack_520 = piVar9;
  piStack_51c = unaff_r10;
  piStack_518 = piVar21;
  piStack_514 = piVar17;
  piStack_510 = piVar20;
  piStack_50c = unaff_r6;
  ppppiStack_508 = &pppiStack_1e8;
  if (cRam0141ebe0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141ebe0 = '\x01';
  }
  uVar3 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_588 = (ulonglong)uVar16 << 0x20;
  uStack_580 = CONCAT44(uVar25,uVar23);
  uStack_598 = 0;
  uStack_5a8 = 0;
  uStack_5b8 = 0;
  uStack_5c8 = 0;
  uStack_5d8 = 0;
  uStack_5e8 = 0;
  uStack_5f8 = 0;
  uStack_608 = 0;
  uStack_618 = 0;
  lStack_628 = (ulonglong)uVar16 << 0x20;
  uStack_620 = CONCAT44(uVar25,uVar23);
  iStack_578 = 0;
  uStack_614 = uVar16;
  uStack_610 = uVar23;
  uStack_60c = uVar25;
  uStack_604 = uVar16;
  uStack_600 = uVar23;
  uStack_5fc = uVar25;
  uStack_5f4 = uVar16;
  uStack_5f0 = uVar23;
  uStack_5ec = uVar25;
  uStack_5e4 = uVar16;
  uStack_5e0 = uVar23;
  uStack_5dc = uVar25;
  uStack_5d4 = uVar16;
  uStack_5d0 = uVar23;
  uStack_5cc = uVar25;
  uStack_5c4 = uVar16;
  uStack_5c0 = uVar23;
  uStack_5bc = uVar25;
  uStack_5b4 = uVar16;
  uStack_5b0 = uVar23;
  uStack_5ac = uVar25;
  uStack_5a4 = uVar16;
  uStack_5a0 = uVar23;
  uStack_59c = uVar25;
  uStack_594 = uVar16;
  uStack_590 = uVar23;
  uStack_58c = uVar25;
  uStack_574 = uVar16;
  uStack_570 = uVar23;
  uStack_56c = uVar25;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = *(int **)(iVar6 + 0x4c);
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      iVar6 = *(int *)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_790 = *(undefined4 *)(iVar6 + 0x7c);
      iStack_774 = GetPlayers(piVar7,0);
      if (iStack_774 != 0) {
        func_0x00e97d5c(&uStack_568,0x14);
        (*(code *)*puStack_564)(uStack_568);
        if (piVar9 != (int *)0x0) {
          uStack_810 = 0x26;
          uStack_80c = 0;
          UnitUI::GetModulePositionRect(&iStack_638,piVar9,0,10);
          iStack_578 = iStack_638;
          uStack_574 = uStack_634;
          uStack_570 = uStack_630;
          uStack_56c = uStack_62c;
          piStack_770 = piVar9;
          uVar10 = UnityEngine.Rect::get_height(&iStack_578,0);
          uStack_810 = 0x18;
          uStack_80c = 0;
          UnitUI::GetModulePositionRect(auStack_648,piVar9,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0xc0000000c0000000,2);
          unaff_d10 = 0;
          piVar20 = (int *)0x0;
          lStack_588 = auStack_648._0_8_;
          uStack_580 = auStack_648._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025b2b4);
          puStack_788 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_78c = (int *)PTR_DAT_0127ccd8;
          iVar2 = iStack_774;
          do {
            iVar6 = func_0x00e919f4(*puStack_788);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&uStack_568,0x14,iVar2);
            iVar4 = (*(code *)*puStack_564)(uStack_568);
            piVar9 = piVar20;
            if ((int)piVar20 < iVar4) {
              iVar14 = piVar7[3];
              func_0x00e97d5c(&uStack_568,0x1f,iVar2);
              iVar4 = (*(code *)*puStack_564)(uStack_568,piVar20);
              if (iVar14 != iVar4) goto LAB_0025b290;
              if ((iVar6 == 0) || (*(int *)(iVar6 + 0x3c) == 0)) break;
              uStack_810 = 0;
              UIImage::AddObject(*(int *)(iVar6 + 0x3c),piStack_770,10,0x27);
              iStack_784 = 1;
            }
            else {
LAB_0025b290:
              if (iVar6 != 0) {
                iVar4 = *(int *)(iVar6 + 0x3c);
              }
              if (iVar6 == 0 || iVar4 == 0) break;
              uStack_810 = 0;
              iStack_784 = 0;
              UIImage::AddObject(iVar4,piStack_770,10,0x26);
            }
            if (iVar6 == 0) break;
            iVar2 = *(int *)(iVar6 + 0x3c);
            uStack_780 = UnityEngine.Rect::get_x(&iStack_578,0);
            uVar10 = UnityEngine.Rect::get_y(&iStack_578,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar10,uVar10),unaff_d10,2,0x20);
            uVar10 = UnityEngine.Rect::get_width(&iStack_578,0);
            uStack_810 = UnityEngine.Rect::get_height(&iStack_578,0);
            uStack_80c = 0;
            uStack_658 = uVar3;
            uStack_654 = uVar16;
            uStack_650 = uVar23;
            uStack_64c = uVar25;
            UnityEngine.Rect::_ctor(&uStack_658,uStack_780,(int)unaff_d13,uVar10);
            piVar9 = (int *)0x0;
            if (iVar2 == 0) break;
            uStack_810 = uStack_64c;
            uStack_80c = 0;
            UIImage::set_Rect(iVar2,uStack_658,uStack_654,uStack_650);
            if (*(int *)(iVar6 + 0x54) == 0) break;
            uStack_810 = 0;
            UIImage::AddObject(*(int *)(iVar6 + 0x54),piStack_770,10,piVar20 + 6);
            iVar2 = *(int *)(iVar6 + 0x54);
            iStack_76c = iVar6;
            piVar9 = (int *)UnityEngine.Rect::get_x(&lStack_588,0);
            uVar10 = UnityEngine.Rect::get_y(&iStack_578,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar10,uVar10),unaff_d10,2,0x20);
            uVar10 = UnityEngine.Rect::get_width(&lStack_588,0);
            uStack_810 = UnityEngine.Rect::get_height(&iStack_578,0);
            uStack_80c = 0;
            uStack_668 = uVar3;
            uStack_664 = uVar16;
            uStack_660 = uVar23;
            uStack_65c = uVar25;
            UnityEngine.Rect::_ctor(&uStack_668,piVar9,(int)unaff_d13,uVar10);
            if (iVar2 == 0) break;
            uStack_810 = uStack_65c;
            uStack_80c = 0;
            UIImage::set_Rect(iVar2,uStack_668,uStack_664,uStack_660);
            iVar2 = iStack_774;
            func_0x00e97d5c(&uStack_568,0x14,iStack_774);
            iVar6 = (*(code *)*puStack_564)(uStack_568);
            iVar4 = iStack_76c;
            piVar7 = piStack_77c;
            if ((int)piVar20 < iVar6) {
              iVar6 = *(int *)(iStack_76c + 0x40);
              func_0x00e97d5c(&uStack_568,0x1f,iVar2);
              iVar2 = (*(code *)*puStack_564)(uStack_568,piVar20);
              piVar9 = piVar20;
              if ((iVar2 == 0) || (uVar10 = Player::GetSeatID(iVar2,0), iVar6 == 0)) break;
              uStack_810 = 0;
              UIImage::AddObject(iVar6,uStack_790,1,uVar10);
              iVar2 = *(int *)(iVar4 + 0x40);
              uVar10 = UnityEngine.Rect::get_x(&lStack_588,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar10,uVar10),unaff_d11,2);
              uVar10 = UnityEngine.Rect::get_y(&iStack_578,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar10,uVar10),unaff_d10,2,0x20);
              uStack_810 = UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_678 = uVar3;
              uStack_674 = uVar16;
              uStack_670 = uVar23;
              uStack_66c = uVar25;
              UnityEngine.Rect::_ctor(&uStack_678,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar2 == 0) break;
              uStack_810 = uStack_66c;
              uStack_80c = 0;
              UIImage::set_Rect(iVar2,uStack_678,uStack_674,uStack_670);
              piVar17 = piStack_770;
              iVar6 = *(int *)(iVar4 + 0x40);
              iVar2 = *piStack_78c;
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar2 = *piStack_78c;
              }
              iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 600);
              if (iVar2 == 0) break;
              if (*(uint *)(iVar2 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar6 == 0) break;
              uStack_810 = *(undefined4 *)(iVar2 + 0x2c);
              uStack_80c = 0;
              UIImage::SetColor(iVar6,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
                                *(undefined4 *)(iVar2 + 0x28));
              if (*(int *)(iVar4 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar4 + 0x44),1,0);
              iVar6 = *(int *)(iVar4 + 0x44);
              func_0x00e97d5c(&uStack_568,0x1f,iStack_774);
              iVar2 = (*(code *)*puStack_564)(uStack_568,piVar20);
              if ((iVar2 == 0) || (iVar2 = Player::get_VSStatistics(iVar2,0), iVar2 == 0)) break;
              uVar10 = PlayerVSStatistics::get_Kills(iVar2,0);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar6 == 0) break;
              uStack_810 = 0;
              piStack_778 = piVar20;
              UINumeric::SetNumeric(iVar6,piVar17,4,uVar10);
              piVar17 = piStack_77c;
              if (piStack_77c[0x11] == 0) break;
              iVar2 = *(int *)(iVar4 + 0x44);
              UIImage::get_Rect(&uStack_688,piStack_77c[0x11],0);
              uStack_598 = uStack_688;
              uStack_594 = uStack_684;
              uStack_590 = uStack_680;
              uStack_58c = uStack_67c;
              uVar10 = UnityEngine.Rect::get_x(&uStack_598,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_578,0);
              piVar9 = &iStack_578;
              if (piVar17[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_698,piVar17[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5a8 = uStack_698;
              uStack_5a4 = uStack_694;
              uStack_5a0 = uStack_690;
              uStack_59c = uStack_68c;
              uVar11 = UnityEngine.Rect::get_width(&uStack_5a8,0);
              uStack_810 = UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_6a8 = uVar3;
              uStack_6a4 = uVar16;
              uStack_6a0 = uVar23;
              uStack_69c = uVar25;
              UnityEngine.Rect::_ctor(&uStack_6a8,uVar10,(int)unaff_d13,uVar11);
              if (iVar2 == 0) break;
              uStack_810 = uStack_69c;
              uStack_80c = 0;
              UINumeric::set_Rect(iVar2,uStack_6a8,uStack_6a4,uStack_6a0);
              if (*(int *)(iVar4 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar4 + 0x48),1,0);
              iVar6 = *(int *)(iVar4 + 0x48);
              func_0x00e97d5c(&uStack_568,0x1f,iStack_774);
              iVar2 = (*(code *)*puStack_564)(uStack_568,piStack_778);
              piVar7 = piStack_77c;
              if ((iVar2 == 0) || (iVar2 = Player::get_VSStatistics(iVar2,0), iVar2 == 0)) break;
              uVar10 = PlayerVSStatistics::get_Death(iVar2,0);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar6 == 0) break;
              uStack_810 = 0;
              UINumeric::SetNumeric(iVar6,piStack_770,3,uVar10);
              if (piVar7[0x12] == 0) break;
              iVar2 = *(int *)(iVar4 + 0x48);
              UIImage::get_Rect(&uStack_6b8,piVar7[0x12],0);
              uStack_5b8 = uStack_6b8;
              uStack_5b4 = uStack_6b4;
              uStack_5b0 = uStack_6b0;
              uStack_5ac = uStack_6ac;
              uVar10 = UnityEngine.Rect::get_x(&uStack_5b8,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_578,0);
              if (piVar7[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_6c8,piVar7[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5c8 = uStack_6c8;
              uStack_5c4 = uStack_6c4;
              uStack_5c0 = uStack_6c0;
              uStack_5bc = uStack_6bc;
              piVar9 = (int *)UnityEngine.Rect::get_width(&uStack_5c8,0);
              uStack_810 = UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_6d8 = uVar3;
              uStack_6d4 = uVar16;
              uStack_6d0 = uVar23;
              uStack_6cc = uVar25;
              UnityEngine.Rect::_ctor(&uStack_6d8,uVar10,(int)unaff_d13,piVar9);
              if (iVar2 == 0) break;
              uStack_810 = uStack_6cc;
              uStack_80c = 0;
              UINumeric::set_Rect(iVar2,uStack_6d8,uStack_6d4,uStack_6d0);
              iVar4 = iStack_76c;
              iVar2 = iStack_774;
              piVar9 = piVar7;
              if (*(int *)(iStack_76c + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_76c + 0x4c),1,0);
              iVar4 = *(int *)(iVar4 + 0x4c);
              func_0x00e97d5c(&uStack_568,0x1f,iVar2);
              iVar2 = (*(code *)*puStack_564)(uStack_568,piStack_778);
              if ((iVar2 == 0) || (iVar2 = Player::get_VSStatistics(iVar2,0), iVar2 == 0)) break;
              uVar10 = PlayerVSStatistics::get_Assist(iVar2,0);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar4 == 0) break;
              uStack_810 = 0;
              UINumeric::SetNumeric(iVar4,piStack_770,4,uVar10);
              if (piVar7[0x13] == 0) break;
              iVar2 = *(int *)(iStack_76c + 0x4c);
              UIImage::get_Rect(&uStack_6e8,piVar7[0x13],0);
              uStack_5d8 = uStack_6e8;
              uStack_5d4 = uStack_6e4;
              uStack_5d0 = uStack_6e0;
              uStack_5cc = uStack_6dc;
              uVar10 = UnityEngine.Rect::get_x(&uStack_5d8,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_578,0);
              if (piVar7[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_6f8,piVar7[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5e8 = uStack_6f8;
              uStack_5e4 = uStack_6f4;
              uStack_5e0 = uStack_6f0;
              uStack_5dc = uStack_6ec;
              piVar9 = (int *)UnityEngine.Rect::get_width(&uStack_5e8,0);
              uStack_810 = UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_708 = uVar3;
              uStack_704 = uVar16;
              uStack_700 = uVar23;
              uStack_6fc = uVar25;
              UnityEngine.Rect::_ctor(&uStack_708,uVar10,(int)unaff_d13,piVar9);
              if (iVar2 == 0) break;
              piVar9 = (int *)0x0;
              uStack_810 = uStack_6fc;
              uStack_80c = 0;
              UINumeric::set_Rect(iVar2,uStack_708,uStack_704,uStack_700);
              iVar2 = iStack_76c;
              if (*(int *)(iStack_76c + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_76c + 0x50),1,0);
              iVar2 = *(int *)(iVar2 + 0x50);
              func_0x00e97d5c(&uStack_568,0x1f,iStack_774);
              uVar10 = (*(code *)*puStack_564)(uStack_568,piStack_778);
              uVar10 = GetTotalScore(uVar10,uVar10);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar2 == 0) break;
              uStack_810 = 0;
              UINumeric::SetNumeric(iVar2,piStack_770,3,uVar10);
              if (piVar7[0x14] == 0) break;
              iVar2 = *(int *)(iStack_76c + 0x50);
              UIImage::get_Rect(&uStack_718,piVar7[0x14],0);
              uStack_5f8 = uStack_718;
              uStack_5f4 = uStack_714;
              uStack_5f0 = uStack_710;
              uStack_5ec = uStack_70c;
              uVar10 = UnityEngine.Rect::get_x(&uStack_5f8,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_578,0);
              if (piVar7[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_728,piVar7[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_608 = uStack_728;
              uStack_604 = uStack_724;
              uStack_600 = uStack_720;
              uStack_5fc = uStack_71c;
              piVar9 = (int *)UnityEngine.Rect::get_width(&uStack_608,0);
              uStack_810 = UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_738 = uVar3;
              uStack_734 = uVar16;
              uStack_730 = uVar23;
              uStack_72c = uVar25;
              UnityEngine.Rect::_ctor(&uStack_738,uVar10,(int)unaff_d13,piVar9);
              if (iVar2 == 0) break;
              uStack_810 = uStack_72c;
              uStack_80c = 0;
              UINumeric::set_Rect(iVar2,uStack_738,uStack_734,uStack_730);
              iVar2 = iStack_76c;
              piVar9 = piVar7;
              if (*(int *)(iStack_76c + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_76c + 0x58),1,0);
              iVar6 = *(int *)(iVar2 + 0x58);
              func_0x00e97d5c(&uStack_568,0x1f,iStack_774);
              iVar4 = (*(code *)*puStack_564)(uStack_568,piStack_778);
              if ((iVar4 == 0) || (iVar4 = Player::get_VSStatistics(iVar4,0), iVar4 == 0)) break;
              uVar10 = PlayerVSStatistics::get_CashReward(iVar4,0);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar6 == 0) break;
              uStack_810 = 0;
              UINumeric::SetNumeric(iVar6,piStack_770,3,uVar10);
              if (piVar7[0x16] == 0) break;
              iVar2 = *(int *)(iVar2 + 0x58);
              UIImage::get_Rect(&uStack_748,piVar7[0x16],0);
              uStack_618 = uStack_748;
              uStack_614 = uStack_744;
              uStack_610 = uStack_740;
              uStack_60c = uStack_73c;
              uVar10 = UnityEngine.Rect::get_x(&uStack_618,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_578,0);
              if (piVar7[0x16] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(auStack_758,piVar7[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_628 = auStack_758._0_8_;
              uStack_620 = auStack_758._8_8_;
              piVar9 = (int *)UnityEngine.Rect::get_width(&lStack_628,0);
              uStack_810 = UnityEngine.Rect::get_height(&iStack_578,0);
              uStack_80c = 0;
              uStack_768 = uVar3;
              uStack_764 = uVar16;
              uStack_760 = uVar23;
              uStack_75c = uVar25;
              UnityEngine.Rect::_ctor(&uStack_768,uVar10,(int)unaff_d13,piVar9);
              if (iVar2 == 0) break;
              uStack_810 = uStack_75c;
              uStack_80c = 0;
              UINumeric::set_Rect(iVar2,uStack_768,uStack_764,uStack_760);
              piVar20 = piStack_778;
              iVar2 = iStack_774;
            }
            iVar4 = iStack_76c;
            if (iStack_784 == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(iStack_76c,0x3ecccccd);
            }
            UIControl::set_Enable(iVar4,0,0);
            func_0x00e97d5c(&uStack_568,0xe,iVar4);
            (*(code *)*puStack_564)(uStack_568);
            iVar4 = Add(piVar7,iVar4);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            piVar20 = (int *)((int)piVar20 + 1);
            if (3 < (int)piVar20) {
              return iVar4;
            }
          } while( true );
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  cVar1 = cRam0141ebe4;
  iStack_8fc = (int)((ulonglong)uVar26 >> 0x20);
  uStack_814 = 0x25ba3f;
  ppppppiStack_884 = &pppppiStack_818;
  puStack_87c = (undefined1 *)&iStack_900;
  iStack_888 = _DAT_0025bd88 + 0x25ba7a;
  puStack_88c = PTR____gxx_personality_sj0_0127c070;
  iStack_880 = (_DAT_0025bd8c | 1) + 0x25ba92;
  uStack_870 = uVar3;
  uStack_86c = uVar16;
  uStack_868 = uVar23;
  uStack_864 = uVar25;
  uStack_860 = unaff_d10;
  uStack_858 = unaff_d11;
  uStack_850 = unaff_d12;
  uStack_848 = unaff_d13;
  uStack_840 = unaff_d14;
  pppppiStack_818 = &ppppiStack_508;
  __Unwind_SjLj_Register(auStack_8a4);
  if (cVar1 == '\0') {
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar3;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar3;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar3;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar3;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar3;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar3;
    cRam0141ebe4 = '\x01';
  }
  uStack_8cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar19 = &uStack_8d0;
  uStack_8d0 = 0;
  puStack_8a0 = (undefined4 *)0xffffffff;
  iStack_8a8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_8a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_8a8,*(undefined4 *)PTR_DAT_0127df04);
  iVar2 = *(int *)((int)uVar26 + 0x34);
  if (iVar2 == 0) {
    puStack_8a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_8a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_8e0,iVar2,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_8d0 = uStack_8e0;
    uStack_8cc = uStack_8dc;
    uStack_8c8 = uStack_8d8;
    uStack_8c4 = uStack_8d4;
    puStack_8f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_8f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_8a0 = (undefined4 *)0xb;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_8d0,*puStack_8f4);
      if (iVar2 != 1) break;
      puStack_8a0 = (undefined4 *)0xc;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_8d0,*puStack_8f8);
      if (iStack_8fc == 0) {
        if (iVar2 == 0) {
          puStack_8a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar2 = extraout_r2_02;
        }
        puStack_8a0 = (undefined4 *)0x7;
        iStack_900 = iVar2;
        uVar16 = Player::GetSeatID(iVar2,0);
        if (3 < uVar16) {
          if (iStack_8a8 == 0) {
            puStack_8a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_8a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_8b8,0x16,iStack_8a8);
          puStack_8a0 = (undefined4 *)0xa;
          (*(code *)*puStack_8b4)(uStack_8b8,iStack_900);
        }
      }
      else {
        if (iVar2 == 0) {
          puStack_8a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar2 = extraout_r2_01;
        }
        puStack_8a0 = (undefined4 *)0x2;
        iStack_900 = iVar2;
        uVar16 = Player::GetSeatID(iVar2,0);
        if (uVar16 < 4) {
          if (iStack_8a8 == 0) {
            puStack_8a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_8a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_8c0,0x16,iStack_8a8);
          puStack_8a0 = (undefined4 *)0x5;
          (*(code *)*puStack_8bc)(uStack_8c0,iStack_900);
        }
      }
    }
    piVar9 = (int *)0x0;
    puVar19 = (undefined4 *)0xffffffff;
    uStack_8f0 = uStack_8d0;
    uStack_8ec = uStack_8cc;
    uStack_8e8 = uStack_8c8;
    uStack_8e4 = uStack_8c4;
    puStack_8a0 = (undefined4 *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar2 != 0) {
      puStack_8a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_8b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_8a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_8ac)(uStack_8b0);
      iVar2 = iStack_8a8;
      __Unwind_SjLj_Unregister(auStack_8a4);
      return iVar2;
    }
  }
  puStack_8a0 = puVar19;
  func_0x00e899f0();
  puStack_8a0 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar9);
  puStack_8a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__Create (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x255684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NetStatisticsUIForTDM::Create(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar12;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  code *pcVar18;
  int *unaff_r6;
  undefined4 *puVar19;
  undefined4 *unaff_r8;
  int *unaff_r10;
  int *piVar20;
  undefined *unaff_r11;
  int *piVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined1 in_q4 [16];
  int *piVar24;
  undefined4 uVar25;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar26;
  int iStack_8e0;
  int iStack_8dc;
  undefined4 *puStack_8d8;
  undefined4 *puStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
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
  int iStack_888;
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
  undefined4 uStack_844;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  int ***pppiStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_770;
  int *piStack_76c;
  undefined4 *puStack_768;
  int iStack_764;
  undefined4 uStack_760;
  int *piStack_75c;
  int *piStack_758;
  int iStack_754;
  int *piStack_750;
  int iStack_74c;
  undefined4 uStack_748;
  uint uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined1 auStack_738 [16];
  undefined4 uStack_728;
  uint uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  uint uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  uint uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  uint uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  uint uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  uint uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  uint uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  uint uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  uint uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  uint uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  uint uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  uint uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  uint uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  uint uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  uint uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  uint uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined1 auStack_628 [16];
  int iStack_618;
  uint uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  longlong lStack_608;
  undefined8 uStack_600;
  undefined4 uStack_5f8;
  uint uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  uint uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  uint uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  uint uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  uint uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  uint uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  uint uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  uint uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  uint uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  longlong lStack_568;
  undefined8 uStack_560;
  int iStack_558;
  uint uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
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
  undefined4 uStack_1a4;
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
  
  iVar6 = (int)register0x00000054 + -8;
  uStack_60 = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  puStack_6c = (undefined1 *)&piStack_190;
  uVar16 = (uint)bRam0141ebd8;
  iStack_78 = iRam0025a4b0 + 0x2596c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0025a4b4 | 1) + 0x2596d4;
  iStack_98 = param_1;
  iStack_74 = iVar6;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(1099);
    *(undefined4 *)PTR_DAT_0127f37c = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000024e);
    *(undefined4 *)PTR_DAT_0127f404 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000024f);
    *(undefined4 *)PTR_DAT_0127f32c = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000250);
    *(undefined4 *)PTR_DAT_0127f2dc = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x54c);
    *(undefined4 *)PTR_DAT_0127f668 = uVar2;
    bRam0141ebd8 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = (undefined *)0xffffffff;
  uStack_b8 = 0;
  piStack_90 = (int *)0xffffffff;
  NetStatisticsUIBase::Create(iStack_98);
  piStack_90 = (int *)0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0025a486;
  iVar3 = *(int *)(iVar3 + 0x1c);
  puVar13 = (undefined *)0x0;
  if (iVar3 == 0) goto LAB_0025a47c;
  if (*(uint *)(iVar3 + 0xc) < 0x10) {
    uVar16 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    func_0x00e89b48();
    piStack_90 = (int *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(int **)(iVar3 + 0x4c);
  puVar13 = (undefined *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0025a486;
  if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_0025a47c;
  if (*(uint *)(*(int *)(iVar3 + 0x1c) + 0xc) < 0x1c) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e89b48();
    piStack_90 = (int *)0xffffffff;
    func_0x00e89944();
  }
  puVar13 = (undefined *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0025a486;
  iVar3 = *(int *)(iVar3 + 0x1c);
  puVar13 = (undefined *)0x0;
  if (iVar3 == 0) {
LAB_0025a47c:
    piStack_90 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_0025a486:
    piStack_90 = (int *)puVar13;
    func_0x00e899f0();
LAB_0025a48c:
    piStack_90 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    if (*(int *)(iVar3 + 0xc) == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (undefined4 *)PTR_DAT_0127d3a0;
    unaff_r6 = *(int **)(iVar3 + 0x10);
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    unaff_r11 = PTR_DAT_0127cb14;
    *(uint *)(iStack_98 + 0x54) = uVar16;
    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piStack_178 = unaff_r6;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    iVar3 = GameWorld::get_State(iVar3,0);
    puVar13 = PTR_DAT_0127ee88;
    unaff_r6 = *(int **)(iStack_98 + 0x54);
    iVar4 = *(int *)PTR_DAT_0127ee88;
    if (iVar3 != 2) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_180 = (int *)unaff_r11;
      if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
      iVar3 = *(int *)puVar13;
      unaff_r11 = (undefined *)0x0;
      piStack_17c = (int *)puVar13;
      puVar13 = (undefined *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      piStack_190 = (int *)0x0;
      UIImage::AddObject(unaff_r6,unaff_r10,10,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 8));
      iVar3 = *(int *)(iStack_98 + 0x54);
      uVar16 = 0;
      if (iVar3 != 0) {
        piStack_90 = (int *)0xffffffff;
        UIImage::GetObjectRect(&uStack_d8,iVar3,0);
        piStack_90 = (int *)0xffffffff;
        piStack_190 = piStack_cc;
        uStack_18c = 0;
        UIImage::set_Rect(iVar3,uStack_d8,uStack_d4,uStack_d0);
        ppuVar5 = &PTR_DAT_0127f668;
        goto LAB_00259a5a;
      }
      goto LAB_0025a486;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_180 = (int *)unaff_r11;
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    iVar3 = *(int *)puVar13;
    unaff_r11 = (undefined *)0x0;
    piStack_17c = (int *)puVar13;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(unaff_r6,unaff_r10,10,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 4));
    iVar3 = *(int *)(iStack_98 + 0x54);
    uVar16 = 0;
    if (iVar3 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    UIImage::GetObjectRect(&uStack_c8,iVar3,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_bc;
    uStack_18c = 0;
    UIImage::set_Rect(iVar3,uStack_c8,uStack_c4,uStack_c0);
    ppuVar5 = &PTR_DAT_0127cef0;
LAB_00259a5a:
    unaff_r11 = (undefined *)0x0;
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)*ppuVar5,0);
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    unaff_r6 = (int *)0x0;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_98 + 0x44) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x20);
    unaff_r6 = *(int **)(iStack_98 + 0x44);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_e8,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_dc;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_e8,uStack_e4,uStack_e0);
    piStack_90 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_98 + 0x48) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x21);
    unaff_r6 = *(int **)(iStack_98 + 0x48);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_f8,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_ec;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_f8,uStack_f4,uStack_f0);
    piStack_90 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_98 + 0x4c) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x22);
    unaff_r6 = *(int **)(iStack_98 + 0x4c);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_108,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_fc;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_108,uStack_104,uStack_100);
    piStack_90 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_98 + 0x50) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x23);
    unaff_r6 = *(int **)(iStack_98 + 0x50);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_118,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_10c;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_118,uStack_114,uStack_110);
    piStack_90 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_98 + 0x58) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x2a);
    unaff_r6 = *(int **)(iStack_98 + 0x58);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    UIImage::GetObjectRect(&uStack_128,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_11c;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_128,uStack_124,uStack_120);
    piStack_90 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*unaff_r8);
    piStack_90 = (int *)0xffffffff;
    UIImage::_ctor(uVar16,0);
    *(uint *)(iStack_98 + 0x60) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UIImage::AddObject(uVar16,unaff_r10,10,0x28);
    unaff_r6 = *(int **)(iStack_98 + 0x60);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    UIImage::GetObjectRect(&uStack_138,unaff_r6,0);
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_12c;
    uStack_18c = 0;
    UIImage::set_Rect(unaff_r6,uStack_138,uStack_134,uStack_130);
    piStack_90 = (int *)0xffffffff;
    uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    piStack_90 = (int *)0xffffffff;
    UINumeric::_ctor(uVar16,0);
    *(uint *)(iStack_98 + 100) = uVar16;
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    UINumeric::set_AlignStyle(uVar16,0,0);
    if (*(int *)(iStack_98 + 100) == 0) goto LAB_0025a47c;
    piStack_90 = (int *)0xffffffff;
    UINumeric::set_SpacingOffsetX(*(int *)(iStack_98 + 100),0x3f800000,0);
    piVar9 = piStack_17c;
    unaff_r6 = *(int **)(iStack_98 + 100);
    iVar3 = *piStack_17c;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar3 = *piVar9;
    }
    uVar16 = **(uint **)(iVar3 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r8 = (undefined4 *)0x0;
    uVar2 = System.Convert::ToString(0,uVar16,0);
    if (unaff_r6 == (int *)0x0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
    UINumeric::SetNumeric(unaff_r6,piStack_178,0,uVar2);
    if (unaff_r10 == (int *)0x0) goto LAB_0025a47c;
    uVar16 = *(uint *)(iStack_98 + 100);
    puVar13 = (undefined *)0xffffffff;
    unaff_r11 = (undefined *)0x0;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = (int *)0x29;
    uStack_18c = 0;
    UnitUI::GetModulePositionRect(&uStack_148,unaff_r10,0,10);
    if (uVar16 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    piStack_190 = piStack_13c;
    uStack_18c = 0;
    UINumeric::set_Rect(uVar16,uStack_148,uStack_144,uStack_140);
    unaff_r10 = piStack_13c;
    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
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
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 != 0) {
      piStack_90 = (int *)0xffffffff;
      puVar13 = (undefined *)GameWorld::GetRemotePlayers(iVar3,0);
      if (puVar13 == (undefined *)0x0) goto LAB_0025a47c;
      unaff_r8 = &uStack_a0;
      uVar16 = 0;
      unaff_r6 = (int *)0xffffffff;
      while( true ) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,puVar13);
        piStack_90 = (int *)0xffffffff;
        iVar3 = (*(code *)*puStack_9c)(uStack_a0);
        if (iVar3 <= (int)uVar16) break;
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,puVar13);
        piStack_90 = (int *)0xffffffff;
        uVar2 = (*(code *)*puStack_9c)(uStack_a0,uVar16);
        piStack_90 = (int *)0xffffffff;
        Sort(iStack_98,uVar2);
        uVar16 = uVar16 + 1;
      }
    }
    if (*(int *)(iStack_98 + 0x68) == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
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
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    iVar3 = GameWorld::get_Exit(iVar3,0);
    puVar13 = PTR_DAT_0127c1ec;
    if (iVar3 == 1) {
      puVar13 = *(undefined **)(iStack_98 + 0x10);
      if (*(int *)(iStack_98 + 0xc) == 0) goto LAB_0025a47c;
      uVar16 = 0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar3 = Player::get_VSStatistics(*(int *)(iStack_98 + 0xc),0);
      if (iVar3 != 0) {
        piStack_90 = (int *)0xffffffff;
        uVar2 = PlayerVSStatistics::get_CashReward(iVar3,0);
        if (puVar13 != (undefined *)0x0) {
          uVar16 = 0xffffffff;
          piStack_90 = (int *)0xffffffff;
          UserState::AddCash(puVar13,uVar2,0);
          if (*(int *)(iStack_98 + 0x28) == 0) goto LAB_0025a48c;
          piStack_90 = (int *)0xffffffff;
          UIControl::set_Visible(*(int *)(iStack_98 + 0x28),1,0);
          if (*(int *)(iStack_98 + 0x60) != 0) {
            puVar13 = (undefined *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            UIControl::set_Visible(*(int *)(iStack_98 + 0x60),0,0);
            if (*(int *)(iStack_98 + 100) == 0) goto LAB_0025a486;
            piStack_90 = (int *)0xffffffff;
            puVar13 = (undefined *)0x0;
            UIControl::set_Visible(*(int *)(iStack_98 + 100),0,0);
            if (*(int *)(iStack_98 + 0x28) != 0) {
              piStack_90 = (int *)0xffffffff;
              UIControl::set_Enable(*(int *)(iStack_98 + 0x28),1,0);
              *(undefined1 *)(iStack_98 + 0x78) = 0;
              goto LAB_0025a038;
            }
          }
        }
        goto LAB_0025a47c;
      }
      goto LAB_0025a48c;
    }
    *(undefined1 *)(iStack_98 + 0x78) = 1;
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    System.DateTime::get_Now(&uStack_154,0,0);
    *(undefined4 *)(iStack_98 + 0x74) = uStack_14c;
    *(undefined4 *)(iStack_98 + 0x6c) = uStack_154;
    *(undefined4 *)(iStack_98 + 0x70) = uStack_150;
    if (*(int *)(iStack_98 + 0x28) == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Enable(*(int *)(iStack_98 + 0x28),0,0);
    if (*(int *)(iStack_98 + 0x28) == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_98 + 0x28),0,0);
    if (*(int *)(iStack_98 + 0x60) == 0) goto LAB_0025a486;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_98 + 0x60),1,0);
    if (*(int *)(iStack_98 + 100) == 0) goto LAB_0025a47c;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_98 + 100),1,0);
LAB_0025a038:
    if (*(int *)(iStack_98 + 0x24) == 0) goto LAB_0025a47c;
    puVar13 = (undefined *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    UIControl::set_Visible(*(int *)(iStack_98 + 0x24),0,0);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a486;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x20);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x14);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x18);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x1c);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x28);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x44);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x48);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x4c);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x50);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x54);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x58);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    puVar13 = *(undefined **)(iStack_98 + 0x60);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,puVar13);
    if (*(int *)(iStack_98 + 8) == 0) goto LAB_0025a48c;
    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) == 0) goto LAB_0025a47c;
    uVar16 = 0xffffffff;
    uVar2 = *(undefined4 *)(iStack_98 + 100);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,6);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,uVar2);
    if (*(int *)(iStack_98 + 0x68) == 0) goto LAB_0025a48c;
    piStack_90 = (int *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_164,*(int *)(iStack_98 + 0x68),*(undefined4 *)PTR_DAT_0127f404);
    uStack_b8 = uStack_164;
    uStack_b4 = uStack_160;
    uStack_b0 = uStack_15c;
    uStack_ac = uStack_158;
    piStack_180 = (int *)PTR_DAT_0127f2dc;
    piStack_17c = (int *)PTR_DAT_0127f32c;
    while( true ) {
      piStack_90 = (int *)0x5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*piStack_180);
      if (iVar3 != 1) break;
      piStack_90 = (int *)0x6;
      uVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*piStack_17c);
      uVar26 = CONCAT44(*(int *)(iStack_98 + 8),uVar2);
      if (*(int *)(iStack_98 + 8) == 0) {
        piStack_90 = (int *)0x1;
        uVar26 = func_0x00e899f0();
      }
      piStack_178 = (int *)uVar26;
      if (*(int *)((int)((ulonglong)uVar26 >> 0x20) + 0x24) == 0) {
        piStack_90 = (int *)0x2;
        func_0x00e899f0();
      }
      piStack_90 = (int *)0x3;
      func_0x00e97d5c(&uStack_a8,6);
      piStack_90 = (int *)0x4;
      (*(code *)*puStack_a4)(uStack_a8,piStack_178);
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar16 = 1;
    unaff_r6 = (int *)0xffffffff;
    uStack_174 = uStack_b8;
    uStack_170 = uStack_b4;
    uStack_16c = uStack_b0;
    uStack_168 = uStack_ac;
    piStack_90 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f37c);
    if (iVar3 != 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_90 = (int *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      puVar13 = (undefined *)0x1;
      iVar4 = *(int *)(iStack_98 + 8);
      iVar3 = extraout_r2;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 0x28);
      }
      if (iVar4 != 0 && iVar3 != 0) {
        uVar16 = 0xffffffff;
        uVar2 = *(undefined4 *)(iStack_98 + 0x30);
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_a0,6);
        piStack_90 = (int *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0,uVar2);
        puVar13 = *(undefined **)(iStack_98 + 0x40);
        if (puVar13 == (undefined *)0x0) {
LAB_0025a458:
          iVar6 = __Unwind_SjLj_Unregister(auStack_94);
          return iVar6;
        }
        iVar4 = *(int *)(iStack_98 + 8);
        iVar3 = extraout_r2_00;
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x28);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,6);
          piStack_90 = (int *)0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0,puVar13);
          goto LAB_0025a458;
        }
      }
      goto LAB_0025a47c;
    }
  }
  piStack_90 = unaff_r6;
  func_0x00e899f0();
  piStack_90 = (int *)0xffffffff;
  func_0x00237844(unaff_r8);
  piStack_90 = (int *)0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  piVar9 = (int *)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26 * 0x10;
  aiStack_198[1] = 0x25a4af;
  uStack_1a4 = 0;
  uStack_1b8 = in_q4._0_8_;
  puStack_1b0 = unaff_r8;
  piStack_1ac = unaff_r10;
  puStack_1a8 = unaff_r11;
  uStack_1a0 = uVar16;
  piStack_19c = unaff_r6;
  aiStack_198[0] = iVar6;
  if (*(int *)(iVar3 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_1c0,0x14);
    iVar6 = (*(code *)*puStack_1bc)(uStack_1c0);
    if (iVar6 == 0) {
      if (*(int *)(iVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_1c0,0x16);
        (*(code *)*puStack_1bc)(uStack_1c0,piVar9);
        return 1;
      }
    }
    else {
      uVar2 = GetTotalScore(iVar6,piVar9);
      in_q4._4_4_ = uVar2;
      in_q4._0_4_ = uVar2;
      if (*(int *)(iVar3 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_1c0,0x14);
        unaff_r6 = (int *)(*(code *)*puStack_1bc)(uStack_1c0);
        if (*(int *)(iVar3 + 0x34) != 0) {
          func_0x00e97d5c(&uStack_1c0,0x1f);
          uVar2 = (*(code *)*puStack_1bc)(uStack_1c0,0);
          uVar2 = GetTotalScore(uVar2,uVar2);
          if (*(int *)(iVar3 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar26 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            if ((float)uVar26 <= (float)in_q4._0_8_) {
              func_0x00e97d5c(&uStack_1c0,0x1d);
              (*(code *)*puStack_1bc)(uStack_1c0,0,piVar9);
              return 1;
            }
            piVar20 = (int *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&uStack_1c0,0x1f);
            uVar2 = (*(code *)*puStack_1bc)(uStack_1c0,piVar20);
            uVar2 = GetTotalScore(uVar2,uVar2);
            uVar26 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            unaff_r10 = piVar20;
            if (in_q4._0_4_ <= (float)uVar26) {
              if (*(int *)(iVar3 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_1c0,0x1d);
                pcVar18 = (code *)*puStack_1bc;
                goto LAB_0025a634;
              }
            }
            else {
              if ((int)piVar20 < 2) {
                unaff_r6 = (int *)0x0;
              }
              else {
                piVar17 = (int *)0x0;
                do {
                  if (*(int *)(iVar3 + 0x34) == 0) goto LAB_0025a646;
                  unaff_r6 = (int *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&uStack_1c0,0x1f);
                  uVar2 = (*(code *)*puStack_1bc)(uStack_1c0,unaff_r6);
                  uVar2 = GetTotalScore(uVar2,uVar2);
                  uVar26 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                  if (in_q4._0_4_ == (float)uVar26) break;
                  if ((float)uVar26 <= in_q4._0_4_) {
                    piVar20 = unaff_r6;
                  }
                  else {
                    piVar17 = unaff_r6;
                  }
                  unaff_r10 = (int *)((int)piVar17 + (int)piVar20);
                  unaff_r6 = piVar17;
                } while (1 < (int)piVar20 - (int)piVar17);
              }
              if (*(int *)(iVar3 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_1c0,0x1d);
                unaff_r6 = (int *)((int)unaff_r6 + 1);
                pcVar18 = (code *)*puStack_1bc;
LAB_0025a634:
                (*pcVar18)(uStack_1c0,unaff_r6,piVar9);
                return 1;
              }
            }
          }
        }
      }
    }
  }
LAB_0025a646:
  piVar20 = (int *)func_0x00e899f0();
  uStack_1c4 = 0x25a64b;
  uStack_220 = in_q4._0_8_;
  uStack_218 = in_q4._8_8_;
  piVar17 = (int *)0x141ebdc;
  piStack_1c8 = aiStack_198;
  if (cRam0141ebdc == '\0') {
    uVar2 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ebdc = '\x01';
  }
  iVar6 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar24 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_248 = (ulonglong)uVar16 << 0x20;
  uStack_240 = CONCAT44(piVar24,iVar3);
  uStack_258 = 0;
  uStack_268 = 0;
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  uStack_2a8 = 0;
  uStack_2b8 = 0;
  uStack_2c8 = 0;
  uStack_2d8 = 0;
  lStack_2e8 = (ulonglong)uVar16 << 0x20;
  uStack_2e0 = CONCAT44(piVar24,iVar3);
  iStack_238 = 0;
  uStack_2d4 = uVar16;
  iStack_2d0 = iVar3;
  piStack_2cc = piVar24;
  uStack_2c4 = uVar16;
  iStack_2c0 = iVar3;
  piStack_2bc = piVar24;
  uStack_2b4 = uVar16;
  iStack_2b0 = iVar3;
  piStack_2ac = piVar24;
  uStack_2a4 = uVar16;
  iStack_2a0 = iVar3;
  piStack_29c = piVar24;
  uStack_294 = uVar16;
  iStack_290 = iVar3;
  piStack_28c = piVar24;
  uStack_284 = uVar16;
  iStack_280 = iVar3;
  piStack_27c = piVar24;
  uStack_274 = uVar16;
  iStack_270 = iVar3;
  piStack_26c = piVar24;
  uStack_264 = uVar16;
  iStack_260 = iVar3;
  piStack_25c = piVar24;
  uStack_254 = uVar16;
  iStack_250 = iVar3;
  piStack_24c = piVar24;
  uStack_234 = uVar16;
  iStack_230 = iVar3;
  piStack_22c = piVar24;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    piVar17 = *(int **)(iVar4 + 0x1c);
  }
  piVar21 = &iStack_238;
  if (iVar4 != 0 && piVar17 != (int *)0x0) {
    piStack_448 = piVar20;
    if ((uint)piVar17[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (int *)piVar17[0x13];
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      piVar17 = *(int **)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && piVar17 != (int *)0x0) {
      if ((uint)piVar17[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_45c = piVar17[0x1f];
      piVar7 = (int *)GetPlayers(piStack_448,1);
      unaff_r10 = piVar7;
      piStack_444 = piVar7;
      if (piVar7 != (int *)0x0) {
        func_0x00e97d5c(&iStack_228,0x14,piVar7);
        (*(code *)*puStack_224)(iStack_228);
        if (unaff_r6 != (int *)0x0) {
          piStack_4e0 = (int *)0x24;
          uStack_4dc = 0;
          UnitUI::GetModulePositionRect(&iStack_2f8,unaff_r6,0,10);
          iStack_238 = iStack_2f8;
          uStack_234 = uStack_2f4;
          iStack_230 = iStack_2f0;
          piStack_22c = piStack_2ec;
          piStack_440 = unaff_r6;
          uVar2 = UnityEngine.Rect::get_height(&iStack_238,0);
          piStack_4e0 = (int *)0x18;
          uStack_4dc = 0;
          UnitUI::GetModulePositionRect(auStack_308,unaff_r6,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xc0000000c0000000,2);
          unaff_d10 = 0;
          piVar17 = (int *)0x0;
          lStack_248 = auStack_308._0_8_;
          uStack_240 = auStack_308._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025aa88);
          puStack_458 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_454 = (int *)PTR_DAT_0127ccd8;
          piVar21 = piStack_448;
          do {
            piVar20 = &iStack_228;
            unaff_r10 = (int *)0x0;
            piVar8 = (int *)func_0x00e919f4(*puStack_458);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(piVar20,0x14,piVar7);
            iVar4 = (*(code *)*puStack_224)(iStack_228);
            piVar9 = unaff_r10;
            unaff_r6 = piVar8;
            if ((int)piVar17 < iVar4) {
              iVar14 = piVar21[3];
              func_0x00e97d5c(piVar20,0x1f,piVar7);
              iVar4 = (*(code *)*puStack_224)(iStack_228,piVar17);
              piVar9 = piVar17;
              piVar7 = unaff_r10;
              if (iVar14 != iVar4) goto LAB_0025a840;
              if (piVar8 != (int *)0x0) {
                iVar4 = piVar8[0xf];
              }
              if (piVar8 == (int *)0x0 || iVar4 == 0) break;
              piStack_4e0 = (int *)0x0;
              piStack_43c = piVar17;
              UIImage::AddObject(iVar4,piStack_440,10,0x25);
              iStack_44c = 1;
            }
            else {
LAB_0025a840:
              if (piVar8 != (int *)0x0) {
                iVar4 = piVar8[0xf];
              }
              unaff_r10 = piVar7;
              if (piVar8 == (int *)0x0 || iVar4 == 0) break;
              piStack_4e0 = (int *)0x0;
              iStack_44c = 0;
              piStack_43c = piVar17;
              UIImage::AddObject(iVar4,piStack_440,10,0x24);
            }
            if (piVar8 == (int *)0x0) break;
            piVar20 = (int *)piVar8[0xf];
            unaff_r10 = (int *)UnityEngine.Rect::get_x(&iStack_238,0);
            uVar2 = UnityEngine.Rect::get_y(&iStack_238,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar2,uVar2),unaff_d10,2,0x20);
            piVar9 = (int *)UnityEngine.Rect::get_width(&iStack_238,0);
            piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
            uStack_4dc = 0;
            iStack_318 = iVar6;
            uStack_314 = uVar16;
            iStack_310 = iVar3;
            piStack_30c = piVar24;
            UnityEngine.Rect::_ctor(&iStack_318,unaff_r10,(int)unaff_d13,piVar9);
            piVar17 = &iStack_238;
            piVar21 = (int *)0x0;
            if (piVar20 == (int *)0x0) break;
            piStack_4e0 = piStack_30c;
            uStack_4dc = 0;
            UIImage::set_Rect(piVar20,iStack_318,uStack_314,iStack_310);
            piVar15 = piStack_43c;
            if (piVar8[0x15] == 0) break;
            piStack_4e0 = (int *)0x0;
            UIImage::AddObject(piVar8[0x15],piStack_440,10,piStack_43c + 6);
            iVar4 = piVar8[0x15];
            unaff_r10 = (int *)UnityEngine.Rect::get_x(&lStack_248,0);
            uVar2 = UnityEngine.Rect::get_y(&iStack_238,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar2,uVar2),unaff_d10,2,0x20);
            unaff_r6 = (int *)UnityEngine.Rect::get_width(&lStack_248,0);
            piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
            uStack_4dc = 0;
            iStack_328 = iVar6;
            uStack_324 = uVar16;
            iStack_320 = iVar3;
            piStack_31c = piVar24;
            UnityEngine.Rect::_ctor(&iStack_328,unaff_r10,(int)unaff_d13,unaff_r6);
            piVar17 = (int *)0x0;
            piVar20 = (int *)0x0;
            piVar9 = piVar8;
            piVar21 = piVar15;
            if (iVar4 == 0) break;
            piStack_4e0 = piStack_31c;
            uStack_4dc = 0;
            UIImage::set_Rect(iVar4,iStack_328,uStack_324,iStack_320);
            piVar7 = piStack_444;
            func_0x00e97d5c(&iStack_228,0x14,piStack_444);
            iVar4 = (*(code *)*puStack_224)(iStack_228);
            piVar22 = piStack_448;
            if ((int)piVar15 < iVar4) {
              piVar17 = (int *)piVar8[0x10];
              func_0x00e97d5c(&iStack_228,0x1f,piVar7);
              iVar4 = (*(code *)*puStack_224)(iStack_228,piVar15);
              piVar20 = piVar15;
              unaff_r6 = piVar8;
              unaff_r10 = piVar7;
              piVar21 = piVar22;
              if (iVar4 == 0) break;
              uVar2 = Player::GetSeatID(iVar4,0);
              unaff_r10 = (int *)0x0;
              if (piVar17 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UIImage::AddObject(piVar17,iStack_45c,1,uVar2);
              piVar20 = (int *)piVar8[0x10];
              uVar2 = UnityEngine.Rect::get_x(&lStack_248,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar2,uVar2),unaff_d11,2);
              uVar2 = UnityEngine.Rect::get_y(&iStack_238,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar2,uVar2),unaff_d10,2,0x20);
              piVar17 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              piStack_4e0 = piVar17;
              iStack_338 = iVar6;
              uStack_334 = uVar16;
              iStack_330 = iVar3;
              piStack_32c = piVar24;
              UnityEngine.Rect::_ctor(&iStack_338,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              piVar21 = (int *)0x0;
              piVar9 = piVar22;
              if (piVar20 == (int *)0x0) break;
              piStack_4e0 = piStack_32c;
              uStack_4dc = 0;
              UIImage::set_Rect(piVar20,iStack_338,uStack_334,iStack_330);
              unaff_r10 = (int *)piVar8[0x10];
              iVar4 = *piStack_454;
              if (iStack_44c == 0) {
                if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *piStack_454;
                }
                piVar20 = *(int **)(*(int *)(iVar4 + 0x50) + 600);
                if (piVar20 == (int *)0x0) break;
                piVar17 = piVar20;
                if (piVar20[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  piVar17 = *(int **)(*(int *)(*piStack_454 + 0x50) + 600);
                  if (piVar17 == (int *)0x0) break;
                }
                iVar4 = piVar20[4];
                unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar4);
                piVar7 = piVar17;
                if (piVar17[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  piVar7 = *(int **)(*(int *)(*piStack_454 + 0x50) + 600);
                }
                piVar20 = (int *)0x0;
                if (piVar7 == (int *)0x0) break;
                iVar14 = piVar17[5];
                unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),iVar14);
                if (piVar7[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar20 = (int *)0x3ecccccd;
                piStack_4e0 = (int *)0x3ecccccd;
                uStack_4dc = 0;
                iStack_348 = iVar6;
                uStack_344 = uVar16;
                iStack_340 = iVar3;
                piStack_33c = piVar24;
                UnityEngine.Color::_ctor(&iStack_348,iVar4,iVar14,piVar7[6]);
                if (unaff_r10 == (int *)0x0) break;
                piStack_4e0 = piStack_33c;
                iVar4 = iStack_348;
                uVar12 = uStack_344;
                iVar14 = iStack_340;
              }
              else {
                if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *piStack_454;
                }
                piVar17 = *(int **)(*(int *)(iVar4 + 0x50) + 600);
                if (piVar17 == (int *)0x0) break;
                if (piVar17[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r10 == (int *)0x0) break;
                piStack_4e0 = (int *)piVar17[7];
                iVar4 = piVar17[4];
                uVar12 = piVar17[5];
                iVar14 = piVar17[6];
              }
              uStack_4dc = 0;
              UIImage::SetColor(unaff_r10,iVar4,uVar12,iVar14);
              piVar17 = piStack_444;
              if (piVar8[0x11] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x11],1,0);
              piVar20 = (int *)piVar8[0x11];
              func_0x00e97d5c(&iStack_228,0x1f,piVar17);
              iVar4 = (*(code *)*puStack_224)(iStack_228,piStack_43c);
              if ((iVar4 == 0) || (iVar4 = Player::get_VSStatistics(iVar4,0), iVar4 == 0)) break;
              piVar17 = (int *)PlayerVSStatistics::get_Kills(iVar4,0);
              iVar4 = *piStack_454;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                iVar4 = func_0x00e97f1c();
              }
              uVar2 = UIConstant::FormatNum(iVar4,piVar17);
              if (piVar20 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(piVar20,piStack_440,4,uVar2);
              piVar20 = piVar22;
              if (piVar22[0x11] == 0) break;
              piVar21 = (int *)piVar8[0x11];
              UIImage::get_Rect(&uStack_358,piVar22[0x11],0);
              uStack_258 = uStack_358;
              uStack_254 = uStack_354;
              iStack_250 = iStack_350;
              piStack_24c = piStack_34c;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_258,0);
              uVar2 = UnityEngine.Rect::get_y(&iStack_238,0);
              piVar9 = piVar8;
              unaff_r10 = &iStack_238;
              if (piVar22[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar2,uVar2);
              UIImage::get_Rect(&uStack_368,piVar22[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_268 = uStack_368;
              uStack_264 = uStack_364;
              iStack_260 = iStack_360;
              piStack_25c = piStack_35c;
              unaff_r6 = (int *)UnityEngine.Rect::get_width(&uStack_268,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_378 = iVar6;
              uStack_374 = uVar16;
              iStack_370 = iVar3;
              piStack_36c = piVar24;
              UnityEngine.Rect::_ctor(&iStack_378,piVar17,(int)unaff_d13,unaff_r6);
              piVar20 = (int *)0x0;
              if (piVar21 == (int *)0x0) break;
              piStack_4e0 = piStack_36c;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar21,iStack_378,uStack_374,iStack_370);
              piVar17 = piStack_43c;
              if (piVar8[0x12] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x12],1,0);
              piVar20 = (int *)piVar8[0x12];
              func_0x00e97d5c(&iStack_228,0x1f,piStack_444);
              iVar4 = (*(code *)*puStack_224)(iStack_228,piVar17);
              if (iVar4 == 0) break;
              iVar4 = Player::get_VSStatistics(iVar4,0);
              piVar17 = (int *)0x0;
              if (iVar4 == 0) break;
              uVar2 = PlayerVSStatistics::get_Death(iVar4,0);
              uVar2 = UIConstant::FormatNum(uVar2,uVar2);
              if (piVar20 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(piVar20,piStack_440,3,uVar2);
              piVar20 = piStack_448;
              if (piStack_448[0x12] == 0) break;
              piVar21 = (int *)piVar8[0x12];
              UIImage::get_Rect(&uStack_388,piStack_448[0x12],0);
              uStack_278 = uStack_388;
              uStack_274 = uStack_384;
              iStack_270 = iStack_380;
              piStack_26c = piStack_37c;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_278,0);
              uVar2 = UnityEngine.Rect::get_y(&iStack_238,0);
              unaff_r6 = &iStack_238;
              if (piVar20[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar2,uVar2);
              UIImage::get_Rect(&uStack_398,piVar20[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_288 = uStack_398;
              uStack_284 = uStack_394;
              iStack_280 = iStack_390;
              piStack_27c = piStack_38c;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_288,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_3a8 = iVar6;
              uStack_3a4 = uVar16;
              iStack_3a0 = iVar3;
              piStack_39c = piVar24;
              UnityEngine.Rect::_ctor(&iStack_3a8,piVar17,(int)unaff_d13,unaff_r10);
              piVar20 = (int *)0x0;
              if (piVar21 == (int *)0x0) break;
              piStack_4e0 = piStack_39c;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar21,iStack_3a8,uStack_3a4,iStack_3a0);
              piVar20 = piStack_444;
              if (piVar8[0x13] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x13],1,0);
              unaff_r10 = (int *)piVar8[0x13];
              func_0x00e97d5c(&iStack_228,0x1f,piVar20);
              iVar4 = (*(code *)*puStack_224)(iStack_228,piStack_43c);
              piVar17 = &iStack_228;
              if (iVar4 == 0) break;
              iVar4 = Player::get_VSStatistics(iVar4,0);
              piVar17 = (int *)0x0;
              if (iVar4 == 0) break;
              uVar2 = PlayerVSStatistics::get_Assist(iVar4,0);
              uVar2 = UIConstant::FormatNum(uVar2,uVar2);
              if (unaff_r10 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(unaff_r10,piStack_440,4,uVar2);
              piVar20 = piStack_448;
              if (piStack_448[0x13] == 0) break;
              piVar21 = (int *)piVar8[0x13];
              UIImage::get_Rect(&uStack_3b8,piStack_448[0x13],0);
              uStack_298 = uStack_3b8;
              uStack_294 = uStack_3b4;
              iStack_290 = iStack_3b0;
              piStack_28c = piStack_3ac;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_298,0);
              uVar2 = UnityEngine.Rect::get_y(&iStack_238,0);
              if (piVar20[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar2,uVar2);
              UIImage::get_Rect(&uStack_3c8,piVar20[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2a8 = uStack_3c8;
              uStack_2a4 = uStack_3c4;
              iStack_2a0 = iStack_3c0;
              piStack_29c = piStack_3bc;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2a8,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_3d8 = iVar6;
              uStack_3d4 = uVar16;
              iStack_3d0 = iVar3;
              piStack_3cc = piVar24;
              UnityEngine.Rect::_ctor(&iStack_3d8,piVar17,(int)unaff_d13,unaff_r10);
              piVar20 = (int *)0x0;
              if (piVar21 == (int *)0x0) break;
              piStack_4e0 = piStack_3cc;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar21,iStack_3d8,uStack_3d4,iStack_3d0);
              piVar9 = piStack_444;
              piVar17 = piVar8;
              if (piVar8[0x14] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x14],1,0);
              unaff_r10 = (int *)piVar8[0x14];
              func_0x00e97d5c(&iStack_228,0x1f,piVar9);
              uVar2 = (*(code *)*puStack_224)(iStack_228,piStack_43c);
              uVar2 = GetTotalScore(uVar2,uVar2);
              uVar2 = UIConstant::FormatNum(uVar2,uVar2);
              piVar20 = &iStack_228;
              if (unaff_r10 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(unaff_r10,piStack_440,3,uVar2);
              piVar20 = piStack_448;
              if (piStack_448[0x14] == 0) break;
              piVar21 = (int *)piVar8[0x14];
              UIImage::get_Rect(&uStack_3e8,piStack_448[0x14],0);
              uStack_2b8 = uStack_3e8;
              uStack_2b4 = uStack_3e4;
              iStack_2b0 = iStack_3e0;
              piStack_2ac = piStack_3dc;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_2b8,0);
              uVar2 = UnityEngine.Rect::get_y(&iStack_238,0);
              piVar9 = piVar8;
              if (piVar20[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar2,uVar2);
              UIImage::get_Rect(&uStack_3f8,piVar20[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_2c8 = uStack_3f8;
              uStack_2c4 = uStack_3f4;
              iStack_2c0 = iStack_3f0;
              piStack_2bc = piStack_3ec;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&uStack_2c8,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_408 = iVar6;
              uStack_404 = uVar16;
              iStack_400 = iVar3;
              piStack_3fc = piVar24;
              UnityEngine.Rect::_ctor(&iStack_408,piVar17,(int)unaff_d13,unaff_r10);
              piVar20 = (int *)0x0;
              if (piVar21 == (int *)0x0) break;
              piStack_4e0 = piStack_3fc;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar21,iStack_408,uStack_404,iStack_400);
              piVar17 = piStack_444;
              if (piVar8[0x16] == 0) break;
              UINumeric::set_AlignStyle(piVar8[0x16],1,0);
              piVar20 = (int *)piVar8[0x16];
              piStack_450 = piVar8;
              func_0x00e97d5c(&iStack_228,0x1f,piVar17);
              iVar4 = (*(code *)*puStack_224)(iStack_228,piStack_43c);
              piVar9 = &iStack_228;
              if (iVar4 == 0) break;
              iVar4 = Player::get_VSStatistics(iVar4,0);
              piVar17 = (int *)0x0;
              if (iVar4 == 0) break;
              uVar2 = PlayerVSStatistics::get_CashReward(iVar4,0);
              uVar2 = UIConstant::FormatNum(uVar2,uVar2);
              if (piVar20 == (int *)0x0) break;
              piStack_4e0 = (int *)0x0;
              UINumeric::SetNumeric(piVar20,piStack_440,3,uVar2);
              piVar22 = piStack_448;
              piVar20 = piVar22;
              if (piStack_448[0x16] == 0) break;
              piVar9 = (int *)piStack_450[0x16];
              UIImage::get_Rect(&uStack_418,piStack_448[0x16],0);
              uStack_2d8 = uStack_418;
              uStack_2d4 = uStack_414;
              iStack_2d0 = iStack_410;
              piStack_2cc = piStack_40c;
              piVar17 = (int *)UnityEngine.Rect::get_x(&uStack_2d8,0);
              uVar2 = UnityEngine.Rect::get_y(&iStack_238,0);
              piVar21 = piVar22;
              if (piVar22[0x16] == 0) break;
              piVar20 = aiStack_428;
              unaff_d14 = CONCAT44(uVar2,uVar2);
              UIImage::get_Rect(piVar20,piVar22[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_2e8 = aiStack_428._0_8_;
              uStack_2e0 = aiStack_428._8_8_;
              unaff_r10 = (int *)UnityEngine.Rect::get_width(&lStack_2e8,0);
              piStack_4e0 = (int *)UnityEngine.Rect::get_height(&iStack_238,0);
              uStack_4dc = 0;
              iStack_438 = iVar6;
              uStack_434 = uVar16;
              iStack_430 = iVar3;
              piStack_42c = piVar24;
              UnityEngine.Rect::_ctor(&iStack_438,piVar17,(int)unaff_d13,unaff_r10);
              unaff_r6 = (int *)0x0;
              if (piVar9 == (int *)0x0) break;
              piStack_4e0 = piStack_42c;
              uStack_4dc = 0;
              UINumeric::set_Rect(piVar9,iStack_438,uStack_434,iStack_430);
              piVar15 = piStack_43c;
              piVar8 = piStack_450;
              piVar7 = piStack_444;
            }
            if (iStack_44c == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(piVar8,0x3ecccccd);
            }
            UIControl::set_Enable(piVar8,0,0);
            func_0x00e97d5c(&iStack_228,0xe,piVar8);
            (*(code *)*puStack_224)(iStack_228);
            iVar4 = Add(piVar22,piVar8);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            piVar17 = (int *)((int)piVar15 + 1);
            piVar21 = piVar22;
            if (3 < (int)piVar17) {
              return iVar4;
            }
          } while( true );
        }
      }
    }
  }
  piVar7 = (int *)func_0x00e899f0();
  uStack_4e4 = 0x25b09f;
  iVar4 = 0x141ebe0;
  piStack_75c = piVar7;
  iStack_540 = iVar6;
  uStack_53c = uVar16;
  iStack_538 = iVar3;
  piStack_534 = piVar24;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_520 = unaff_d12;
  uStack_518 = unaff_d13;
  uStack_510 = unaff_d14;
  piStack_500 = piVar9;
  piStack_4fc = unaff_r10;
  piStack_4f8 = piVar21;
  piStack_4f4 = piVar17;
  piStack_4f0 = piVar20;
  piStack_4ec = unaff_r6;
  ppiStack_4e8 = &piStack_1c8;
  if (cRam0141ebe0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ebe0 = '\x01';
  }
  uVar2 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_568 = (ulonglong)uVar16 << 0x20;
  uStack_560 = CONCAT44(uVar25,uVar23);
  uStack_578 = 0;
  uStack_588 = 0;
  uStack_598 = 0;
  uStack_5a8 = 0;
  uStack_5b8 = 0;
  uStack_5c8 = 0;
  uStack_5d8 = 0;
  uStack_5e8 = 0;
  uStack_5f8 = 0;
  lStack_608 = (ulonglong)uVar16 << 0x20;
  uStack_600 = CONCAT44(uVar25,uVar23);
  iStack_558 = 0;
  uStack_5f4 = uVar16;
  uStack_5f0 = uVar23;
  uStack_5ec = uVar25;
  uStack_5e4 = uVar16;
  uStack_5e0 = uVar23;
  uStack_5dc = uVar25;
  uStack_5d4 = uVar16;
  uStack_5d0 = uVar23;
  uStack_5cc = uVar25;
  uStack_5c4 = uVar16;
  uStack_5c0 = uVar23;
  uStack_5bc = uVar25;
  uStack_5b4 = uVar16;
  uStack_5b0 = uVar23;
  uStack_5ac = uVar25;
  uStack_5a4 = uVar16;
  uStack_5a0 = uVar23;
  uStack_59c = uVar25;
  uStack_594 = uVar16;
  uStack_590 = uVar23;
  uStack_58c = uVar25;
  uStack_584 = uVar16;
  uStack_580 = uVar23;
  uStack_57c = uVar25;
  uStack_574 = uVar16;
  uStack_570 = uVar23;
  uStack_56c = uVar25;
  uStack_554 = uVar16;
  uStack_550 = uVar23;
  uStack_54c = uVar25;
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar4 = *(int *)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar9 = *(int **)(iVar4 + 0x4c);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_770 = *(undefined4 *)(iVar4 + 0x7c);
      iStack_754 = GetPlayers(piVar7,0);
      if (iStack_754 != 0) {
        func_0x00e97d5c(&uStack_548,0x14);
        (*(code *)*puStack_544)(uStack_548);
        if (piVar9 != (int *)0x0) {
          uStack_7f0 = 0x26;
          uStack_7ec = 0;
          UnitUI::GetModulePositionRect(&iStack_618,piVar9,0,10);
          iStack_558 = iStack_618;
          uStack_554 = uStack_614;
          uStack_550 = uStack_610;
          uStack_54c = uStack_60c;
          piStack_750 = piVar9;
          uVar10 = UnityEngine.Rect::get_height(&iStack_558,0);
          uStack_7f0 = 0x18;
          uStack_7ec = 0;
          UnitUI::GetModulePositionRect(auStack_628,piVar9,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0xc0000000c0000000,2);
          unaff_d10 = 0;
          piVar20 = (int *)0x0;
          lStack_568 = auStack_628._0_8_;
          uStack_560 = auStack_628._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025b2b4);
          puStack_768 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_76c = (int *)PTR_DAT_0127ccd8;
          iVar6 = iStack_754;
          do {
            iVar4 = func_0x00e919f4(*puStack_768);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&uStack_548,0x14,iVar6);
            iVar3 = (*(code *)*puStack_544)(uStack_548);
            piVar9 = piVar20;
            if ((int)piVar20 < iVar3) {
              iVar14 = piVar7[3];
              func_0x00e97d5c(&uStack_548,0x1f,iVar6);
              iVar3 = (*(code *)*puStack_544)(uStack_548,piVar20);
              if (iVar14 != iVar3) goto LAB_0025b290;
              if ((iVar4 == 0) || (*(int *)(iVar4 + 0x3c) == 0)) break;
              uStack_7f0 = 0;
              UIImage::AddObject(*(int *)(iVar4 + 0x3c),piStack_750,10,0x27);
              iStack_764 = 1;
            }
            else {
LAB_0025b290:
              if (iVar4 != 0) {
                iVar3 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar4 == 0 || iVar3 == 0) break;
              uStack_7f0 = 0;
              iStack_764 = 0;
              UIImage::AddObject(iVar3,piStack_750,10,0x26);
            }
            if (iVar4 == 0) break;
            iVar6 = *(int *)(iVar4 + 0x3c);
            uStack_760 = UnityEngine.Rect::get_x(&iStack_558,0);
            uVar10 = UnityEngine.Rect::get_y(&iStack_558,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar10,uVar10),unaff_d10,2,0x20);
            uVar10 = UnityEngine.Rect::get_width(&iStack_558,0);
            uStack_7f0 = UnityEngine.Rect::get_height(&iStack_558,0);
            uStack_7ec = 0;
            uStack_638 = uVar2;
            uStack_634 = uVar16;
            uStack_630 = uVar23;
            uStack_62c = uVar25;
            UnityEngine.Rect::_ctor(&uStack_638,uStack_760,(int)unaff_d13,uVar10);
            piVar9 = (int *)0x0;
            if (iVar6 == 0) break;
            uStack_7f0 = uStack_62c;
            uStack_7ec = 0;
            UIImage::set_Rect(iVar6,uStack_638,uStack_634,uStack_630);
            if (*(int *)(iVar4 + 0x54) == 0) break;
            uStack_7f0 = 0;
            UIImage::AddObject(*(int *)(iVar4 + 0x54),piStack_750,10,piVar20 + 6);
            iVar6 = *(int *)(iVar4 + 0x54);
            iStack_74c = iVar4;
            piVar9 = (int *)UnityEngine.Rect::get_x(&lStack_568,0);
            uVar10 = UnityEngine.Rect::get_y(&iStack_558,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar10,uVar10),unaff_d10,2,0x20);
            uVar10 = UnityEngine.Rect::get_width(&lStack_568,0);
            uStack_7f0 = UnityEngine.Rect::get_height(&iStack_558,0);
            uStack_7ec = 0;
            uStack_648 = uVar2;
            uStack_644 = uVar16;
            uStack_640 = uVar23;
            uStack_63c = uVar25;
            UnityEngine.Rect::_ctor(&uStack_648,piVar9,(int)unaff_d13,uVar10);
            if (iVar6 == 0) break;
            uStack_7f0 = uStack_63c;
            uStack_7ec = 0;
            UIImage::set_Rect(iVar6,uStack_648,uStack_644,uStack_640);
            iVar6 = iStack_754;
            func_0x00e97d5c(&uStack_548,0x14,iStack_754);
            iVar4 = (*(code *)*puStack_544)(uStack_548);
            iVar3 = iStack_74c;
            piVar7 = piStack_75c;
            if ((int)piVar20 < iVar4) {
              iVar4 = *(int *)(iStack_74c + 0x40);
              func_0x00e97d5c(&uStack_548,0x1f,iVar6);
              iVar6 = (*(code *)*puStack_544)(uStack_548,piVar20);
              piVar9 = piVar20;
              if ((iVar6 == 0) || (uVar10 = Player::GetSeatID(iVar6,0), iVar4 == 0)) break;
              uStack_7f0 = 0;
              UIImage::AddObject(iVar4,uStack_770,1,uVar10);
              iVar6 = *(int *)(iVar3 + 0x40);
              uVar10 = UnityEngine.Rect::get_x(&lStack_568,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar10,uVar10),unaff_d11,2);
              uVar10 = UnityEngine.Rect::get_y(&iStack_558,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar10,uVar10),unaff_d10,2,0x20);
              uStack_7f0 = UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_658 = uVar2;
              uStack_654 = uVar16;
              uStack_650 = uVar23;
              uStack_64c = uVar25;
              UnityEngine.Rect::_ctor(&uStack_658,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar6 == 0) break;
              uStack_7f0 = uStack_64c;
              uStack_7ec = 0;
              UIImage::set_Rect(iVar6,uStack_658,uStack_654,uStack_650);
              piVar17 = piStack_750;
              iVar4 = *(int *)(iVar3 + 0x40);
              iVar6 = *piStack_76c;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *piStack_76c;
              }
              iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 600);
              if (iVar6 == 0) break;
              if (*(uint *)(iVar6 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar4 == 0) break;
              uStack_7f0 = *(undefined4 *)(iVar6 + 0x2c);
              uStack_7ec = 0;
              UIImage::SetColor(iVar4,*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24),
                                *(undefined4 *)(iVar6 + 0x28));
              if (*(int *)(iVar3 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar3 + 0x44),1,0);
              iVar4 = *(int *)(iVar3 + 0x44);
              func_0x00e97d5c(&uStack_548,0x1f,iStack_754);
              iVar6 = (*(code *)*puStack_544)(uStack_548,piVar20);
              if ((iVar6 == 0) || (iVar6 = Player::get_VSStatistics(iVar6,0), iVar6 == 0)) break;
              uVar10 = PlayerVSStatistics::get_Kills(iVar6,0);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar4 == 0) break;
              uStack_7f0 = 0;
              piStack_758 = piVar20;
              UINumeric::SetNumeric(iVar4,piVar17,4,uVar10);
              piVar17 = piStack_75c;
              if (piStack_75c[0x11] == 0) break;
              iVar6 = *(int *)(iVar3 + 0x44);
              UIImage::get_Rect(&uStack_668,piStack_75c[0x11],0);
              uStack_578 = uStack_668;
              uStack_574 = uStack_664;
              uStack_570 = uStack_660;
              uStack_56c = uStack_65c;
              uVar10 = UnityEngine.Rect::get_x(&uStack_578,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_558,0);
              piVar9 = &iStack_558;
              if (piVar17[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_678,piVar17[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_588 = uStack_678;
              uStack_584 = uStack_674;
              uStack_580 = uStack_670;
              uStack_57c = uStack_66c;
              uVar11 = UnityEngine.Rect::get_width(&uStack_588,0);
              uStack_7f0 = UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_688 = uVar2;
              uStack_684 = uVar16;
              uStack_680 = uVar23;
              uStack_67c = uVar25;
              UnityEngine.Rect::_ctor(&uStack_688,uVar10,(int)unaff_d13,uVar11);
              if (iVar6 == 0) break;
              uStack_7f0 = uStack_67c;
              uStack_7ec = 0;
              UINumeric::set_Rect(iVar6,uStack_688,uStack_684,uStack_680);
              if (*(int *)(iVar3 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar3 + 0x48),1,0);
              iVar4 = *(int *)(iVar3 + 0x48);
              func_0x00e97d5c(&uStack_548,0x1f,iStack_754);
              iVar6 = (*(code *)*puStack_544)(uStack_548,piStack_758);
              piVar7 = piStack_75c;
              if ((iVar6 == 0) || (iVar6 = Player::get_VSStatistics(iVar6,0), iVar6 == 0)) break;
              uVar10 = PlayerVSStatistics::get_Death(iVar6,0);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar4 == 0) break;
              uStack_7f0 = 0;
              UINumeric::SetNumeric(iVar4,piStack_750,3,uVar10);
              if (piVar7[0x12] == 0) break;
              iVar6 = *(int *)(iVar3 + 0x48);
              UIImage::get_Rect(&uStack_698,piVar7[0x12],0);
              uStack_598 = uStack_698;
              uStack_594 = uStack_694;
              uStack_590 = uStack_690;
              uStack_58c = uStack_68c;
              uVar10 = UnityEngine.Rect::get_x(&uStack_598,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_558,0);
              if (piVar7[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_6a8,piVar7[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5a8 = uStack_6a8;
              uStack_5a4 = uStack_6a4;
              uStack_5a0 = uStack_6a0;
              uStack_59c = uStack_69c;
              piVar9 = (int *)UnityEngine.Rect::get_width(&uStack_5a8,0);
              uStack_7f0 = UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_6b8 = uVar2;
              uStack_6b4 = uVar16;
              uStack_6b0 = uVar23;
              uStack_6ac = uVar25;
              UnityEngine.Rect::_ctor(&uStack_6b8,uVar10,(int)unaff_d13,piVar9);
              if (iVar6 == 0) break;
              uStack_7f0 = uStack_6ac;
              uStack_7ec = 0;
              UINumeric::set_Rect(iVar6,uStack_6b8,uStack_6b4,uStack_6b0);
              iVar3 = iStack_74c;
              iVar6 = iStack_754;
              piVar9 = piVar7;
              if (*(int *)(iStack_74c + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_74c + 0x4c),1,0);
              iVar3 = *(int *)(iVar3 + 0x4c);
              func_0x00e97d5c(&uStack_548,0x1f,iVar6);
              iVar6 = (*(code *)*puStack_544)(uStack_548,piStack_758);
              if ((iVar6 == 0) || (iVar6 = Player::get_VSStatistics(iVar6,0), iVar6 == 0)) break;
              uVar10 = PlayerVSStatistics::get_Assist(iVar6,0);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar3 == 0) break;
              uStack_7f0 = 0;
              UINumeric::SetNumeric(iVar3,piStack_750,4,uVar10);
              if (piVar7[0x13] == 0) break;
              iVar6 = *(int *)(iStack_74c + 0x4c);
              UIImage::get_Rect(&uStack_6c8,piVar7[0x13],0);
              uStack_5b8 = uStack_6c8;
              uStack_5b4 = uStack_6c4;
              uStack_5b0 = uStack_6c0;
              uStack_5ac = uStack_6bc;
              uVar10 = UnityEngine.Rect::get_x(&uStack_5b8,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_558,0);
              if (piVar7[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_6d8,piVar7[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5c8 = uStack_6d8;
              uStack_5c4 = uStack_6d4;
              uStack_5c0 = uStack_6d0;
              uStack_5bc = uStack_6cc;
              piVar9 = (int *)UnityEngine.Rect::get_width(&uStack_5c8,0);
              uStack_7f0 = UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_6e8 = uVar2;
              uStack_6e4 = uVar16;
              uStack_6e0 = uVar23;
              uStack_6dc = uVar25;
              UnityEngine.Rect::_ctor(&uStack_6e8,uVar10,(int)unaff_d13,piVar9);
              if (iVar6 == 0) break;
              piVar9 = (int *)0x0;
              uStack_7f0 = uStack_6dc;
              uStack_7ec = 0;
              UINumeric::set_Rect(iVar6,uStack_6e8,uStack_6e4,uStack_6e0);
              iVar6 = iStack_74c;
              if (*(int *)(iStack_74c + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_74c + 0x50),1,0);
              iVar6 = *(int *)(iVar6 + 0x50);
              func_0x00e97d5c(&uStack_548,0x1f,iStack_754);
              uVar10 = (*(code *)*puStack_544)(uStack_548,piStack_758);
              uVar10 = GetTotalScore(uVar10,uVar10);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar6 == 0) break;
              uStack_7f0 = 0;
              UINumeric::SetNumeric(iVar6,piStack_750,3,uVar10);
              if (piVar7[0x14] == 0) break;
              iVar6 = *(int *)(iStack_74c + 0x50);
              UIImage::get_Rect(&uStack_6f8,piVar7[0x14],0);
              uStack_5d8 = uStack_6f8;
              uStack_5d4 = uStack_6f4;
              uStack_5d0 = uStack_6f0;
              uStack_5cc = uStack_6ec;
              uVar10 = UnityEngine.Rect::get_x(&uStack_5d8,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_558,0);
              if (piVar7[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(&uStack_708,piVar7[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_5e8 = uStack_708;
              uStack_5e4 = uStack_704;
              uStack_5e0 = uStack_700;
              uStack_5dc = uStack_6fc;
              piVar9 = (int *)UnityEngine.Rect::get_width(&uStack_5e8,0);
              uStack_7f0 = UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_718 = uVar2;
              uStack_714 = uVar16;
              uStack_710 = uVar23;
              uStack_70c = uVar25;
              UnityEngine.Rect::_ctor(&uStack_718,uVar10,(int)unaff_d13,piVar9);
              if (iVar6 == 0) break;
              uStack_7f0 = uStack_70c;
              uStack_7ec = 0;
              UINumeric::set_Rect(iVar6,uStack_718,uStack_714,uStack_710);
              iVar6 = iStack_74c;
              piVar9 = piVar7;
              if (*(int *)(iStack_74c + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_74c + 0x58),1,0);
              iVar4 = *(int *)(iVar6 + 0x58);
              func_0x00e97d5c(&uStack_548,0x1f,iStack_754);
              iVar3 = (*(code *)*puStack_544)(uStack_548,piStack_758);
              if ((iVar3 == 0) || (iVar3 = Player::get_VSStatistics(iVar3,0), iVar3 == 0)) break;
              uVar10 = PlayerVSStatistics::get_CashReward(iVar3,0);
              uVar10 = UIConstant::FormatNum(uVar10,uVar10);
              if (iVar4 == 0) break;
              uStack_7f0 = 0;
              UINumeric::SetNumeric(iVar4,piStack_750,3,uVar10);
              if (piVar7[0x16] == 0) break;
              iVar6 = *(int *)(iVar6 + 0x58);
              UIImage::get_Rect(&uStack_728,piVar7[0x16],0);
              uStack_5f8 = uStack_728;
              uStack_5f4 = uStack_724;
              uStack_5f0 = uStack_720;
              uStack_5ec = uStack_71c;
              uVar10 = UnityEngine.Rect::get_x(&uStack_5f8,0);
              uVar11 = UnityEngine.Rect::get_y(&iStack_558,0);
              if (piVar7[0x16] == 0) break;
              unaff_d14 = CONCAT44(uVar11,uVar11);
              UIImage::get_Rect(auStack_738,piVar7[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_608 = auStack_738._0_8_;
              uStack_600 = auStack_738._8_8_;
              piVar9 = (int *)UnityEngine.Rect::get_width(&lStack_608,0);
              uStack_7f0 = UnityEngine.Rect::get_height(&iStack_558,0);
              uStack_7ec = 0;
              uStack_748 = uVar2;
              uStack_744 = uVar16;
              uStack_740 = uVar23;
              uStack_73c = uVar25;
              UnityEngine.Rect::_ctor(&uStack_748,uVar10,(int)unaff_d13,piVar9);
              if (iVar6 == 0) break;
              uStack_7f0 = uStack_73c;
              uStack_7ec = 0;
              UINumeric::set_Rect(iVar6,uStack_748,uStack_744,uStack_740);
              piVar20 = piStack_758;
              iVar6 = iStack_754;
            }
            iVar3 = iStack_74c;
            if (iStack_764 == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(iStack_74c,0x3ecccccd);
            }
            UIControl::set_Enable(iVar3,0,0);
            func_0x00e97d5c(&uStack_548,0xe,iVar3);
            (*(code *)*puStack_544)(uStack_548);
            iVar3 = Add(piVar7,iVar3);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            piVar20 = (int *)((int)piVar20 + 1);
            if (3 < (int)piVar20) {
              return iVar3;
            }
          } while( true );
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  cVar1 = cRam0141ebe4;
  iStack_8dc = (int)((ulonglong)uVar26 >> 0x20);
  uStack_7f4 = 0x25ba3f;
  ppppiStack_864 = &pppiStack_7f8;
  puStack_85c = (undefined1 *)&iStack_8e0;
  iStack_868 = _DAT_0025bd88 + 0x25ba7a;
  puStack_86c = PTR____gxx_personality_sj0_0127c070;
  iStack_860 = (_DAT_0025bd8c | 1) + 0x25ba92;
  uStack_850 = uVar2;
  uStack_84c = uVar16;
  uStack_848 = uVar23;
  uStack_844 = uVar25;
  uStack_840 = unaff_d10;
  uStack_838 = unaff_d11;
  uStack_830 = unaff_d12;
  uStack_828 = unaff_d13;
  uStack_820 = unaff_d14;
  pppiStack_7f8 = &ppiStack_4e8;
  __Unwind_SjLj_Register(auStack_884);
  if (cVar1 == '\0') {
    puStack_880 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar2;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar2;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar2;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar2;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar2;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar2;
    cRam0141ebe4 = '\x01';
  }
  uStack_8ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar19 = &uStack_8b0;
  uStack_8b0 = 0;
  puStack_880 = (undefined4 *)0xffffffff;
  iStack_888 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_880 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_888,*(undefined4 *)PTR_DAT_0127df04);
  iVar6 = *(int *)((int)uVar26 + 0x34);
  if (iVar6 == 0) {
    puStack_880 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_880 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_8c0,iVar6,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_8b0 = uStack_8c0;
    uStack_8ac = uStack_8bc;
    uStack_8a8 = uStack_8b8;
    uStack_8a4 = uStack_8b4;
    puStack_8d4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_8d8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_880 = (undefined4 *)0xb;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_8b0,*puStack_8d4);
      if (iVar6 != 1) break;
      puStack_880 = (undefined4 *)0xc;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_8b0,*puStack_8d8);
      if (iStack_8dc == 0) {
        if (iVar6 == 0) {
          puStack_880 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar6 = extraout_r2_02;
        }
        puStack_880 = (undefined4 *)0x7;
        iStack_8e0 = iVar6;
        uVar16 = Player::GetSeatID(iVar6,0);
        if (3 < uVar16) {
          if (iStack_888 == 0) {
            puStack_880 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_880 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_898,0x16,iStack_888);
          puStack_880 = (undefined4 *)0xa;
          (*(code *)*puStack_894)(uStack_898,iStack_8e0);
        }
      }
      else {
        if (iVar6 == 0) {
          puStack_880 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar6 = extraout_r2_01;
        }
        puStack_880 = (undefined4 *)0x2;
        iStack_8e0 = iVar6;
        uVar16 = Player::GetSeatID(iVar6,0);
        if (uVar16 < 4) {
          if (iStack_888 == 0) {
            puStack_880 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_880 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_8a0,0x16,iStack_888);
          puStack_880 = (undefined4 *)0x5;
          (*(code *)*puStack_89c)(uStack_8a0,iStack_8e0);
        }
      }
    }
    piVar9 = (int *)0x0;
    puVar19 = (undefined4 *)0xffffffff;
    uStack_8d0 = uStack_8b0;
    uStack_8cc = uStack_8ac;
    uStack_8c8 = uStack_8a8;
    uStack_8c4 = uStack_8a4;
    puStack_880 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar6 != 0) {
      puStack_880 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_890,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_880 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_88c)(uStack_890);
      iVar6 = iStack_888;
      __Unwind_SjLj_Unregister(auStack_884);
      return iVar6;
    }
  }
  puStack_880 = puVar19;
  func_0x00e899f0();
  puStack_880 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar9);
  puStack_880 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForTDM__Sort (NetStatisticsUIForTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x2564b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NetStatisticsUIForTDM::Sort(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int extraout_r2;
  int extraout_r2_00;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  code *pcVar15;
  undefined4 *unaff_r6;
  int iVar16;
  undefined4 *unaff_r10;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined1 in_q4 [16];
  undefined4 *puVar22;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  int iStack_750;
  int iStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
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
  int iStack_6f8;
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
  undefined4 uStack_6b4;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  int ***pppiStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_5e0;
  int *piStack_5dc;
  undefined4 *puStack_5d8;
  int iStack_5d4;
  undefined4 uStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 *puStack_5c8;
  int iStack_5c4;
  undefined4 *puStack_5c0;
  int iStack_5bc;
  undefined4 uStack_5b8;
  uint uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined1 auStack_5a8 [16];
  undefined4 uStack_598;
  uint uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  uint uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  uint uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  uint uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  uint uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  uint uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  uint uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  uint uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  uint uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  uint uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  uint uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  uint uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  uint uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  uint uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  uint uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  uint uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined1 auStack_498 [16];
  undefined4 uStack_488;
  uint uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  longlong lStack_478;
  undefined8 uStack_470;
  undefined4 uStack_468;
  uint uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  uint uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  uint uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  uint uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  uint uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  uint uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  uint uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  uint uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  uint uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  longlong lStack_3d8;
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  uint uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  uint uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined4 *puStack_370;
  undefined4 *puStack_36c;
  undefined4 *puStack_368;
  undefined4 *puStack_364;
  undefined4 *puStack_360;
  undefined4 *puStack_35c;
  int **ppiStack_358;
  undefined4 uStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_2cc;
  undefined4 *puStack_2c8;
  int *piStack_2c4;
  undefined4 *puStack_2c0;
  int iStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 *puStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 auStack_298 [4];
  undefined4 uStack_288;
  uint uStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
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
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  longlong lStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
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
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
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
    iVar2 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,param_2);
        return 1;
      }
    }
    else {
      uVar3 = GetTotalScore(iVar2,param_2);
      in_q4._4_4_ = uVar3;
      in_q4._0_4_ = uVar3;
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r6 = (undefined4 *)(*(code *)*puStack_2c)(iStack_30);
        if (*(int *)(param_1 + 0x34) != 0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          uVar3 = (*(code *)*puStack_2c)(iStack_30,0);
          uVar3 = GetTotalScore(uVar3,uVar3);
          if (*(int *)(param_1 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar20 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            if ((float)uVar20 <= (float)in_q4._0_8_) {
              func_0x00e97d5c(&iStack_30,0x1d);
              (*(code *)*puStack_2c)(iStack_30,0,param_2);
              return 1;
            }
            puVar17 = (undefined4 *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&iStack_30,0x1f);
            uVar3 = (*(code *)*puStack_2c)(iStack_30,puVar17);
            uVar3 = GetTotalScore(uVar3,uVar3);
            uVar20 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            unaff_r10 = puVar17;
            if (in_q4._0_4_ <= (float)uVar20) {
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                pcVar15 = (code *)*puStack_2c;
                goto LAB_0025a634;
              }
            }
            else {
              if ((int)puVar17 < 2) {
                unaff_r6 = (undefined4 *)0x0;
              }
              else {
                puVar14 = (undefined4 *)0x0;
                do {
                  if (*(int *)(param_1 + 0x34) == 0) goto LAB_0025a646;
                  unaff_r6 = (undefined4 *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&iStack_30,0x1f);
                  uVar3 = (*(code *)*puStack_2c)(iStack_30,unaff_r6);
                  uVar3 = GetTotalScore(uVar3,uVar3);
                  uVar20 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                  if (in_q4._0_4_ == (float)uVar20) break;
                  if ((float)uVar20 <= in_q4._0_4_) {
                    puVar17 = unaff_r6;
                  }
                  else {
                    puVar14 = unaff_r6;
                  }
                  unaff_r10 = (undefined4 *)((int)puVar14 + (int)puVar17);
                  unaff_r6 = puVar14;
                } while (1 < (int)puVar17 - (int)puVar14);
              }
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                pcVar15 = (code *)*puStack_2c;
LAB_0025a634:
                (*pcVar15)(iStack_30,unaff_r6,param_2);
                return 1;
              }
            }
          }
        }
      }
    }
  }
LAB_0025a646:
  puVar17 = (undefined4 *)func_0x00e899f0();
  uStack_34 = 0x25a64b;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  puVar14 = (undefined4 *)0x141ebdc;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141ebdc = '\x01';
  }
  uVar3 = 0;
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar22 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_b8 = (ulonglong)uVar10 << 0x20;
  uStack_b0 = CONCAT44(puVar22,uVar21);
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  uStack_128 = 0;
  uStack_138 = 0;
  uStack_148 = 0;
  lStack_158 = (ulonglong)uVar10 << 0x20;
  uStack_150 = CONCAT44(puVar22,uVar21);
  uStack_a8 = 0;
  uStack_144 = uVar10;
  uStack_140 = uVar21;
  puStack_13c = puVar22;
  uStack_134 = uVar10;
  uStack_130 = uVar21;
  puStack_12c = puVar22;
  uStack_124 = uVar10;
  uStack_120 = uVar21;
  puStack_11c = puVar22;
  uStack_114 = uVar10;
  uStack_110 = uVar21;
  puStack_10c = puVar22;
  uStack_104 = uVar10;
  uStack_100 = uVar21;
  puStack_fc = puVar22;
  uStack_f4 = uVar10;
  uStack_f0 = uVar21;
  puStack_ec = puVar22;
  uStack_e4 = uVar10;
  uStack_e0 = uVar21;
  puStack_dc = puVar22;
  uStack_d4 = uVar10;
  uStack_d0 = uVar21;
  puStack_cc = puVar22;
  uStack_c4 = uVar10;
  uStack_c0 = uVar21;
  puStack_bc = puVar22;
  uStack_a4 = uVar10;
  uStack_a0 = uVar21;
  puStack_9c = puVar22;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar14 = *(undefined4 **)(iVar2 + 0x1c);
  }
  puVar18 = &uStack_a8;
  if (iVar2 != 0 && puVar14 != (undefined4 *)0x0) {
    puStack_2b8 = puVar17;
    if ((uint)puVar14[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (undefined4 *)puVar14[0x13];
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      puVar14 = *(undefined4 **)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && puVar14 != (undefined4 *)0x0) {
      if ((uint)puVar14[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_2cc = puVar14[0x1f];
      puVar4 = (undefined4 *)GetPlayers(puStack_2b8,1);
      unaff_r10 = puVar4;
      puStack_2b4 = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        func_0x00e97d5c(&uStack_98,0x14,puVar4);
        (*(code *)*puStack_94)(uStack_98);
        if (unaff_r6 != (undefined4 *)0x0) {
          puStack_350 = (undefined4 *)0x24;
          uStack_34c = 0;
          UnitUI::GetModulePositionRect(&uStack_168,unaff_r6,0,10);
          uStack_a8 = uStack_168;
          uStack_a4 = uStack_164;
          uStack_a0 = uStack_160;
          puStack_9c = puStack_15c;
          puStack_2b0 = unaff_r6;
          uVar5 = UnityEngine.Rect::get_height(&uStack_a8,0);
          puStack_350 = (undefined4 *)0x18;
          uStack_34c = 0;
          UnitUI::GetModulePositionRect(auStack_178,unaff_r6,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0xc0000000c0000000,2);
          unaff_d10 = 0;
          puVar14 = (undefined4 *)0x0;
          lStack_b8 = auStack_178._0_8_;
          uStack_b0 = auStack_178._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025aa88);
          puStack_2c8 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_2c4 = (int *)PTR_DAT_0127ccd8;
          puVar18 = puStack_2b8;
          do {
            puVar17 = &uStack_98;
            unaff_r10 = (undefined4 *)0x0;
            puVar6 = (undefined4 *)func_0x00e919f4(*puStack_2c8);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(puVar17,0x14,puVar4);
            iVar2 = (*(code *)*puStack_94)(uStack_98);
            param_2 = unaff_r10;
            unaff_r6 = puVar6;
            if ((int)puVar14 < iVar2) {
              iVar12 = puVar18[3];
              func_0x00e97d5c(puVar17,0x1f,puVar4);
              iVar2 = (*(code *)*puStack_94)(uStack_98,puVar14);
              param_2 = puVar14;
              puVar4 = unaff_r10;
              if (iVar12 != iVar2) goto LAB_0025a840;
              if (puVar6 != (undefined4 *)0x0) {
                iVar2 = puVar6[0xf];
              }
              if (puVar6 == (undefined4 *)0x0 || iVar2 == 0) break;
              puStack_350 = (undefined4 *)0x0;
              puStack_2ac = puVar14;
              UIImage::AddObject(iVar2,puStack_2b0,10,0x25);
              iStack_2bc = 1;
            }
            else {
LAB_0025a840:
              if (puVar6 != (undefined4 *)0x0) {
                iVar2 = puVar6[0xf];
              }
              unaff_r10 = puVar4;
              if (puVar6 == (undefined4 *)0x0 || iVar2 == 0) break;
              puStack_350 = (undefined4 *)0x0;
              iStack_2bc = 0;
              puStack_2ac = puVar14;
              UIImage::AddObject(iVar2,puStack_2b0,10,0x24);
            }
            if (puVar6 == (undefined4 *)0x0) break;
            puVar17 = (undefined4 *)puVar6[0xf];
            unaff_r10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_a8,0);
            uVar5 = UnityEngine.Rect::get_y(&uStack_a8,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
            param_2 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_a8,0);
            puStack_350 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
            uStack_34c = 0;
            uStack_188 = uVar3;
            uStack_184 = uVar10;
            uStack_180 = uVar21;
            puStack_17c = puVar22;
            UnityEngine.Rect::_ctor(&uStack_188,unaff_r10,(int)unaff_d13,param_2);
            puVar14 = &uStack_a8;
            puVar18 = (undefined4 *)0x0;
            if (puVar17 == (undefined4 *)0x0) break;
            puStack_350 = puStack_17c;
            uStack_34c = 0;
            UIImage::set_Rect(puVar17,uStack_188,uStack_184,uStack_180);
            puVar13 = puStack_2ac;
            if (puVar6[0x15] == 0) break;
            puStack_350 = (undefined4 *)0x0;
            UIImage::AddObject(puVar6[0x15],puStack_2b0,10,puStack_2ac + 6);
            iVar2 = puVar6[0x15];
            unaff_r10 = (undefined4 *)UnityEngine.Rect::get_x(&lStack_b8,0);
            uVar5 = UnityEngine.Rect::get_y(&uStack_a8,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
            unaff_r6 = (undefined4 *)UnityEngine.Rect::get_width(&lStack_b8,0);
            puStack_350 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
            uStack_34c = 0;
            uStack_198 = uVar3;
            uStack_194 = uVar10;
            uStack_190 = uVar21;
            puStack_18c = puVar22;
            UnityEngine.Rect::_ctor(&uStack_198,unaff_r10,(int)unaff_d13,unaff_r6);
            puVar14 = (undefined4 *)0x0;
            puVar17 = (undefined4 *)0x0;
            param_2 = puVar6;
            puVar18 = puVar13;
            if (iVar2 == 0) break;
            puStack_350 = puStack_18c;
            uStack_34c = 0;
            UIImage::set_Rect(iVar2,uStack_198,uStack_194,uStack_190);
            puVar4 = puStack_2b4;
            func_0x00e97d5c(&uStack_98,0x14,puStack_2b4);
            iVar2 = (*(code *)*puStack_94)(uStack_98);
            puVar19 = puStack_2b8;
            if ((int)puVar13 < iVar2) {
              puVar14 = (undefined4 *)puVar6[0x10];
              func_0x00e97d5c(&uStack_98,0x1f,puVar4);
              iVar2 = (*(code *)*puStack_94)(uStack_98,puVar13);
              puVar17 = puVar13;
              unaff_r6 = puVar6;
              unaff_r10 = puVar4;
              puVar18 = puVar19;
              if (iVar2 == 0) break;
              uVar5 = Player::GetSeatID(iVar2,0);
              unaff_r10 = (undefined4 *)0x0;
              if (puVar14 == (undefined4 *)0x0) break;
              puStack_350 = (undefined4 *)0x0;
              UIImage::AddObject(puVar14,uStack_2cc,1,uVar5);
              puVar17 = (undefined4 *)puVar6[0x10];
              uVar5 = UnityEngine.Rect::get_x(&lStack_b8,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar5,uVar5),unaff_d11,2);
              uVar5 = UnityEngine.Rect::get_y(&uStack_a8,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
              puVar14 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              puStack_350 = puVar14;
              uStack_1a8 = uVar3;
              uStack_1a4 = uVar10;
              uStack_1a0 = uVar21;
              puStack_19c = puVar22;
              UnityEngine.Rect::_ctor(&uStack_1a8,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              puVar18 = (undefined4 *)0x0;
              param_2 = puVar19;
              if (puVar17 == (undefined4 *)0x0) break;
              puStack_350 = puStack_19c;
              uStack_34c = 0;
              UIImage::set_Rect(puVar17,uStack_1a8,uStack_1a4,uStack_1a0);
              unaff_r10 = (undefined4 *)puVar6[0x10];
              iVar2 = *piStack_2c4;
              if (iStack_2bc == 0) {
                if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar2 = *piStack_2c4;
                }
                puVar17 = *(undefined4 **)(*(int *)(iVar2 + 0x50) + 600);
                if (puVar17 == (undefined4 *)0x0) break;
                puVar14 = puVar17;
                if (puVar17[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar14 = *(undefined4 **)(*(int *)(*piStack_2c4 + 0x50) + 600);
                  if (puVar14 == (undefined4 *)0x0) break;
                }
                uVar5 = puVar17[4];
                unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar5);
                puVar4 = puVar14;
                if (puVar14[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar4 = *(undefined4 **)(*(int *)(*piStack_2c4 + 0x50) + 600);
                }
                puVar17 = (undefined4 *)0x0;
                if (puVar4 == (undefined4 *)0x0) break;
                uVar7 = puVar14[5];
                unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar7);
                if (puVar4[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar17 = (undefined4 *)0x3ecccccd;
                puStack_350 = (undefined4 *)0x3ecccccd;
                uStack_34c = 0;
                uStack_1b8 = uVar3;
                uStack_1b4 = uVar10;
                uStack_1b0 = uVar21;
                puStack_1ac = puVar22;
                UnityEngine.Color::_ctor(&uStack_1b8,uVar5,uVar7,puVar4[6]);
                if (unaff_r10 == (undefined4 *)0x0) break;
                puStack_350 = puStack_1ac;
                uVar5 = uStack_1b8;
                uVar11 = uStack_1b4;
                uVar7 = uStack_1b0;
              }
              else {
                if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar2 = *piStack_2c4;
                }
                puVar14 = *(undefined4 **)(*(int *)(iVar2 + 0x50) + 600);
                if (puVar14 == (undefined4 *)0x0) break;
                if (puVar14[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r10 == (undefined4 *)0x0) break;
                puStack_350 = (undefined4 *)puVar14[7];
                uVar5 = puVar14[4];
                uVar11 = puVar14[5];
                uVar7 = puVar14[6];
              }
              uStack_34c = 0;
              UIImage::SetColor(unaff_r10,uVar5,uVar11,uVar7);
              puVar14 = puStack_2b4;
              if (puVar6[0x11] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x11],1,0);
              puVar17 = (undefined4 *)puVar6[0x11];
              func_0x00e97d5c(&uStack_98,0x1f,puVar14);
              iVar2 = (*(code *)*puStack_94)(uStack_98,puStack_2ac);
              if ((iVar2 == 0) || (iVar2 = Player::get_VSStatistics(iVar2,0), iVar2 == 0)) break;
              puVar14 = (undefined4 *)PlayerVSStatistics::get_Kills(iVar2,0);
              iVar2 = *piStack_2c4;
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                iVar2 = func_0x00e97f1c();
              }
              uVar5 = UIConstant::FormatNum(iVar2,puVar14);
              if (puVar17 == (undefined4 *)0x0) break;
              puStack_350 = (undefined4 *)0x0;
              UINumeric::SetNumeric(puVar17,puStack_2b0,4,uVar5);
              puVar17 = puVar19;
              if (puVar19[0x11] == 0) break;
              puVar18 = (undefined4 *)puVar6[0x11];
              UIImage::get_Rect(&uStack_1c8,puVar19[0x11],0);
              uStack_c8 = uStack_1c8;
              uStack_c4 = uStack_1c4;
              uStack_c0 = uStack_1c0;
              puStack_bc = puStack_1bc;
              puVar14 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_c8,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_a8,0);
              param_2 = puVar6;
              unaff_r10 = &uStack_a8;
              if (puVar19[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(&uStack_1d8,puVar19[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_d8 = uStack_1d8;
              uStack_d4 = uStack_1d4;
              uStack_d0 = uStack_1d0;
              puStack_cc = puStack_1cc;
              unaff_r6 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_d8,0);
              puStack_350 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_1e8 = uVar3;
              uStack_1e4 = uVar10;
              uStack_1e0 = uVar21;
              puStack_1dc = puVar22;
              UnityEngine.Rect::_ctor(&uStack_1e8,puVar14,(int)unaff_d13,unaff_r6);
              puVar17 = (undefined4 *)0x0;
              if (puVar18 == (undefined4 *)0x0) break;
              puStack_350 = puStack_1dc;
              uStack_34c = 0;
              UINumeric::set_Rect(puVar18,uStack_1e8,uStack_1e4,uStack_1e0);
              puVar14 = puStack_2ac;
              if (puVar6[0x12] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x12],1,0);
              puVar17 = (undefined4 *)puVar6[0x12];
              func_0x00e97d5c(&uStack_98,0x1f,puStack_2b4);
              iVar2 = (*(code *)*puStack_94)(uStack_98,puVar14);
              if (iVar2 == 0) break;
              iVar2 = Player::get_VSStatistics(iVar2,0);
              puVar14 = (undefined4 *)0x0;
              if (iVar2 == 0) break;
              uVar5 = PlayerVSStatistics::get_Death(iVar2,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (puVar17 == (undefined4 *)0x0) break;
              puStack_350 = (undefined4 *)0x0;
              UINumeric::SetNumeric(puVar17,puStack_2b0,3,uVar5);
              puVar17 = puStack_2b8;
              if (puStack_2b8[0x12] == 0) break;
              puVar18 = (undefined4 *)puVar6[0x12];
              UIImage::get_Rect(&uStack_1f8,puStack_2b8[0x12],0);
              uStack_e8 = uStack_1f8;
              uStack_e4 = uStack_1f4;
              uStack_e0 = uStack_1f0;
              puStack_dc = puStack_1ec;
              puVar14 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_e8,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_a8,0);
              unaff_r6 = &uStack_a8;
              if (puVar17[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(&uStack_208,puVar17[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_f8 = uStack_208;
              uStack_f4 = uStack_204;
              uStack_f0 = uStack_200;
              puStack_ec = puStack_1fc;
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_f8,0);
              puStack_350 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_218 = uVar3;
              uStack_214 = uVar10;
              uStack_210 = uVar21;
              puStack_20c = puVar22;
              UnityEngine.Rect::_ctor(&uStack_218,puVar14,(int)unaff_d13,unaff_r10);
              puVar17 = (undefined4 *)0x0;
              if (puVar18 == (undefined4 *)0x0) break;
              puStack_350 = puStack_20c;
              uStack_34c = 0;
              UINumeric::set_Rect(puVar18,uStack_218,uStack_214,uStack_210);
              puVar17 = puStack_2b4;
              if (puVar6[0x13] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x13],1,0);
              unaff_r10 = (undefined4 *)puVar6[0x13];
              func_0x00e97d5c(&uStack_98,0x1f,puVar17);
              iVar2 = (*(code *)*puStack_94)(uStack_98,puStack_2ac);
              puVar14 = &uStack_98;
              if (iVar2 == 0) break;
              iVar2 = Player::get_VSStatistics(iVar2,0);
              puVar14 = (undefined4 *)0x0;
              if (iVar2 == 0) break;
              uVar5 = PlayerVSStatistics::get_Assist(iVar2,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (unaff_r10 == (undefined4 *)0x0) break;
              puStack_350 = (undefined4 *)0x0;
              UINumeric::SetNumeric(unaff_r10,puStack_2b0,4,uVar5);
              puVar17 = puStack_2b8;
              if (puStack_2b8[0x13] == 0) break;
              puVar18 = (undefined4 *)puVar6[0x13];
              UIImage::get_Rect(&uStack_228,puStack_2b8[0x13],0);
              uStack_108 = uStack_228;
              uStack_104 = uStack_224;
              uStack_100 = uStack_220;
              puStack_fc = puStack_21c;
              puVar14 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_108,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_a8,0);
              if (puVar17[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(&uStack_238,puVar17[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_118 = uStack_238;
              uStack_114 = uStack_234;
              uStack_110 = uStack_230;
              puStack_10c = puStack_22c;
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_118,0);
              puStack_350 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_248 = uVar3;
              uStack_244 = uVar10;
              uStack_240 = uVar21;
              puStack_23c = puVar22;
              UnityEngine.Rect::_ctor(&uStack_248,puVar14,(int)unaff_d13,unaff_r10);
              puVar17 = (undefined4 *)0x0;
              if (puVar18 == (undefined4 *)0x0) break;
              puStack_350 = puStack_23c;
              uStack_34c = 0;
              UINumeric::set_Rect(puVar18,uStack_248,uStack_244,uStack_240);
              param_2 = puStack_2b4;
              puVar14 = puVar6;
              if (puVar6[0x14] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x14],1,0);
              unaff_r10 = (undefined4 *)puVar6[0x14];
              func_0x00e97d5c(&uStack_98,0x1f,param_2);
              uVar5 = (*(code *)*puStack_94)(uStack_98,puStack_2ac);
              uVar5 = GetTotalScore(uVar5,uVar5);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              puVar17 = &uStack_98;
              if (unaff_r10 == (undefined4 *)0x0) break;
              puStack_350 = (undefined4 *)0x0;
              UINumeric::SetNumeric(unaff_r10,puStack_2b0,3,uVar5);
              puVar17 = puStack_2b8;
              if (puStack_2b8[0x14] == 0) break;
              puVar18 = (undefined4 *)puVar6[0x14];
              UIImage::get_Rect(&uStack_258,puStack_2b8[0x14],0);
              uStack_128 = uStack_258;
              uStack_124 = uStack_254;
              uStack_120 = uStack_250;
              puStack_11c = puStack_24c;
              puVar14 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_128,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_a8,0);
              param_2 = puVar6;
              if (puVar17[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(&uStack_268,puVar17[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_138 = uStack_268;
              uStack_134 = uStack_264;
              uStack_130 = uStack_260;
              puStack_12c = puStack_25c;
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_138,0);
              puStack_350 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_278 = uVar3;
              uStack_274 = uVar10;
              uStack_270 = uVar21;
              puStack_26c = puVar22;
              UnityEngine.Rect::_ctor(&uStack_278,puVar14,(int)unaff_d13,unaff_r10);
              puVar17 = (undefined4 *)0x0;
              if (puVar18 == (undefined4 *)0x0) break;
              puStack_350 = puStack_26c;
              uStack_34c = 0;
              UINumeric::set_Rect(puVar18,uStack_278,uStack_274,uStack_270);
              puVar14 = puStack_2b4;
              if (puVar6[0x16] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x16],1,0);
              puVar17 = (undefined4 *)puVar6[0x16];
              puStack_2c0 = puVar6;
              func_0x00e97d5c(&uStack_98,0x1f,puVar14);
              iVar2 = (*(code *)*puStack_94)(uStack_98,puStack_2ac);
              param_2 = &uStack_98;
              if (iVar2 == 0) break;
              iVar2 = Player::get_VSStatistics(iVar2,0);
              puVar14 = (undefined4 *)0x0;
              if (iVar2 == 0) break;
              uVar5 = PlayerVSStatistics::get_CashReward(iVar2,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (puVar17 == (undefined4 *)0x0) break;
              puStack_350 = (undefined4 *)0x0;
              UINumeric::SetNumeric(puVar17,puStack_2b0,3,uVar5);
              puVar19 = puStack_2b8;
              puVar17 = puVar19;
              if (puStack_2b8[0x16] == 0) break;
              param_2 = (undefined4 *)puStack_2c0[0x16];
              UIImage::get_Rect(&uStack_288,puStack_2b8[0x16],0);
              uStack_148 = uStack_288;
              uStack_144 = uStack_284;
              uStack_140 = uStack_280;
              puStack_13c = puStack_27c;
              puVar14 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_148,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_a8,0);
              puVar18 = puVar19;
              if (puVar19[0x16] == 0) break;
              puVar17 = auStack_298;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(puVar17,puVar19[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_158 = auStack_298._0_8_;
              uStack_150 = auStack_298._8_8_;
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(&lStack_158,0);
              puStack_350 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_a8,0);
              uStack_34c = 0;
              uStack_2a8 = uVar3;
              uStack_2a4 = uVar10;
              uStack_2a0 = uVar21;
              puStack_29c = puVar22;
              UnityEngine.Rect::_ctor(&uStack_2a8,puVar14,(int)unaff_d13,unaff_r10);
              unaff_r6 = (undefined4 *)0x0;
              if (param_2 == (undefined4 *)0x0) break;
              puStack_350 = puStack_29c;
              uStack_34c = 0;
              UINumeric::set_Rect(param_2,uStack_2a8,uStack_2a4,uStack_2a0);
              puVar13 = puStack_2ac;
              puVar6 = puStack_2c0;
              puVar4 = puStack_2b4;
            }
            if (iStack_2bc == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(puVar6,0x3ecccccd);
            }
            UIControl::set_Enable(puVar6,0,0);
            func_0x00e97d5c(&uStack_98,0xe,puVar6);
            (*(code *)*puStack_94)(uStack_98);
            iVar2 = Add(puVar19,puVar6);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            puVar14 = (undefined4 *)((int)puVar13 + 1);
            puVar18 = puVar19;
            if (3 < (int)puVar14) {
              return iVar2;
            }
          } while( true );
        }
      }
    }
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  uStack_354 = 0x25b09f;
  iVar2 = 0x141ebe0;
  puStack_5cc = puVar4;
  uStack_3b0 = uVar3;
  uStack_3ac = uVar10;
  uStack_3a8 = uVar21;
  puStack_3a4 = puVar22;
  uStack_3a0 = unaff_d10;
  uStack_398 = unaff_d11;
  uStack_390 = unaff_d12;
  uStack_388 = unaff_d13;
  uStack_380 = unaff_d14;
  puStack_370 = param_2;
  puStack_36c = unaff_r10;
  puStack_368 = puVar18;
  puStack_364 = puVar14;
  puStack_360 = puVar17;
  puStack_35c = unaff_r6;
  ppiStack_358 = &piStack_38;
  if (cRam0141ebe0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141ebe0 = '\x01';
  }
  uVar3 = 0;
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3d8 = (ulonglong)uVar10 << 0x20;
  uStack_3d0 = CONCAT44(uVar5,uVar21);
  uStack_3e8 = 0;
  uStack_3f8 = 0;
  uStack_408 = 0;
  uStack_418 = 0;
  uStack_428 = 0;
  uStack_438 = 0;
  uStack_448 = 0;
  uStack_458 = 0;
  uStack_468 = 0;
  lStack_478 = (ulonglong)uVar10 << 0x20;
  uStack_470 = CONCAT44(uVar5,uVar21);
  uStack_3c8 = 0;
  uStack_464 = uVar10;
  uStack_460 = uVar21;
  uStack_45c = uVar5;
  uStack_454 = uVar10;
  uStack_450 = uVar21;
  uStack_44c = uVar5;
  uStack_444 = uVar10;
  uStack_440 = uVar21;
  uStack_43c = uVar5;
  uStack_434 = uVar10;
  uStack_430 = uVar21;
  uStack_42c = uVar5;
  uStack_424 = uVar10;
  uStack_420 = uVar21;
  uStack_41c = uVar5;
  uStack_414 = uVar10;
  uStack_410 = uVar21;
  uStack_40c = uVar5;
  uStack_404 = uVar10;
  uStack_400 = uVar21;
  uStack_3fc = uVar5;
  uStack_3f4 = uVar10;
  uStack_3f0 = uVar21;
  uStack_3ec = uVar5;
  uStack_3e4 = uVar10;
  uStack_3e0 = uVar21;
  uStack_3dc = uVar5;
  uStack_3c4 = uVar10;
  uStack_3c0 = uVar21;
  uStack_3bc = uVar5;
  iVar12 = Res2DManager::GetInstance(0,0);
  if (iVar12 != 0) {
    iVar2 = *(int *)(iVar12 + 0x1c);
  }
  if (iVar12 != 0 && iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    param_2 = *(undefined4 **)(iVar2 + 0x4c);
    iVar12 = Res2DManager::GetInstance(0,0);
    if (iVar12 != 0) {
      iVar2 = *(int *)(iVar12 + 0x1c);
    }
    if (iVar12 != 0 && iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_5e0 = *(undefined4 *)(iVar2 + 0x7c);
      iStack_5c4 = GetPlayers(puVar4,0);
      if (iStack_5c4 != 0) {
        func_0x00e97d5c(&uStack_3b8,0x14);
        (*(code *)*puStack_3b4)(uStack_3b8);
        if (param_2 != (undefined4 *)0x0) {
          uStack_660 = 0x26;
          uStack_65c = 0;
          UnitUI::GetModulePositionRect(&uStack_488,param_2,0,10);
          uStack_3c8 = uStack_488;
          uStack_3c4 = uStack_484;
          uStack_3c0 = uStack_480;
          uStack_3bc = uStack_47c;
          puStack_5c0 = param_2;
          uVar7 = UnityEngine.Rect::get_height(&uStack_3c8,0);
          uStack_660 = 0x18;
          uStack_65c = 0;
          UnitUI::GetModulePositionRect(auStack_498,param_2,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc0000000c0000000,2);
          unaff_d10 = 0;
          puVar17 = (undefined4 *)0x0;
          lStack_3d8 = auStack_498._0_8_;
          uStack_3d0 = auStack_498._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025b2b4);
          puStack_5d8 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_5dc = (int *)PTR_DAT_0127ccd8;
          iVar2 = iStack_5c4;
          do {
            iVar8 = func_0x00e919f4(*puStack_5d8);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&uStack_3b8,0x14,iVar2);
            iVar12 = (*(code *)*puStack_3b4)(uStack_3b8);
            param_2 = puVar17;
            if ((int)puVar17 < iVar12) {
              iVar16 = puVar4[3];
              func_0x00e97d5c(&uStack_3b8,0x1f,iVar2);
              iVar12 = (*(code *)*puStack_3b4)(uStack_3b8,puVar17);
              if (iVar16 != iVar12) goto LAB_0025b290;
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0x3c) == 0)) break;
              uStack_660 = 0;
              UIImage::AddObject(*(int *)(iVar8 + 0x3c),puStack_5c0,10,0x27);
              iStack_5d4 = 1;
            }
            else {
LAB_0025b290:
              if (iVar8 != 0) {
                iVar12 = *(int *)(iVar8 + 0x3c);
              }
              if (iVar8 == 0 || iVar12 == 0) break;
              uStack_660 = 0;
              iStack_5d4 = 0;
              UIImage::AddObject(iVar12,puStack_5c0,10,0x26);
            }
            if (iVar8 == 0) break;
            iVar2 = *(int *)(iVar8 + 0x3c);
            uStack_5d0 = UnityEngine.Rect::get_x(&uStack_3c8,0);
            uVar7 = UnityEngine.Rect::get_y(&uStack_3c8,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
            uVar7 = UnityEngine.Rect::get_width(&uStack_3c8,0);
            uStack_660 = UnityEngine.Rect::get_height(&uStack_3c8,0);
            uStack_65c = 0;
            uStack_4a8 = uVar3;
            uStack_4a4 = uVar10;
            uStack_4a0 = uVar21;
            uStack_49c = uVar5;
            UnityEngine.Rect::_ctor(&uStack_4a8,uStack_5d0,(int)unaff_d13,uVar7);
            param_2 = (undefined4 *)0x0;
            if (iVar2 == 0) break;
            uStack_660 = uStack_49c;
            uStack_65c = 0;
            UIImage::set_Rect(iVar2,uStack_4a8,uStack_4a4,uStack_4a0);
            if (*(int *)(iVar8 + 0x54) == 0) break;
            uStack_660 = 0;
            UIImage::AddObject(*(int *)(iVar8 + 0x54),puStack_5c0,10,puVar17 + 6);
            iVar2 = *(int *)(iVar8 + 0x54);
            iStack_5bc = iVar8;
            param_2 = (undefined4 *)UnityEngine.Rect::get_x(&lStack_3d8,0);
            uVar7 = UnityEngine.Rect::get_y(&uStack_3c8,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
            uVar7 = UnityEngine.Rect::get_width(&lStack_3d8,0);
            uStack_660 = UnityEngine.Rect::get_height(&uStack_3c8,0);
            uStack_65c = 0;
            uStack_4b8 = uVar3;
            uStack_4b4 = uVar10;
            uStack_4b0 = uVar21;
            uStack_4ac = uVar5;
            UnityEngine.Rect::_ctor(&uStack_4b8,param_2,(int)unaff_d13,uVar7);
            if (iVar2 == 0) break;
            uStack_660 = uStack_4ac;
            uStack_65c = 0;
            UIImage::set_Rect(iVar2,uStack_4b8,uStack_4b4,uStack_4b0);
            iVar2 = iStack_5c4;
            func_0x00e97d5c(&uStack_3b8,0x14,iStack_5c4);
            iVar8 = (*(code *)*puStack_3b4)(uStack_3b8);
            iVar12 = iStack_5bc;
            puVar4 = puStack_5cc;
            if ((int)puVar17 < iVar8) {
              iVar8 = *(int *)(iStack_5bc + 0x40);
              func_0x00e97d5c(&uStack_3b8,0x1f,iVar2);
              iVar2 = (*(code *)*puStack_3b4)(uStack_3b8,puVar17);
              param_2 = puVar17;
              if ((iVar2 == 0) || (uVar7 = Player::GetSeatID(iVar2,0), iVar8 == 0)) break;
              uStack_660 = 0;
              UIImage::AddObject(iVar8,uStack_5e0,1,uVar7);
              iVar2 = *(int *)(iVar12 + 0x40);
              uVar7 = UnityEngine.Rect::get_x(&lStack_3d8,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),unaff_d11,2);
              uVar7 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
              uStack_660 = UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_4c8 = uVar3;
              uStack_4c4 = uVar10;
              uStack_4c0 = uVar21;
              uStack_4bc = uVar5;
              UnityEngine.Rect::_ctor(&uStack_4c8,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar2 == 0) break;
              uStack_660 = uStack_4bc;
              uStack_65c = 0;
              UIImage::set_Rect(iVar2,uStack_4c8,uStack_4c4,uStack_4c0);
              puVar14 = puStack_5c0;
              iVar8 = *(int *)(iVar12 + 0x40);
              iVar2 = *piStack_5dc;
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar2 = *piStack_5dc;
              }
              iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 600);
              if (iVar2 == 0) break;
              if (*(uint *)(iVar2 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar8 == 0) break;
              uStack_660 = *(undefined4 *)(iVar2 + 0x2c);
              uStack_65c = 0;
              UIImage::SetColor(iVar8,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
                                *(undefined4 *)(iVar2 + 0x28));
              if (*(int *)(iVar12 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar12 + 0x44),1,0);
              iVar8 = *(int *)(iVar12 + 0x44);
              func_0x00e97d5c(&uStack_3b8,0x1f,iStack_5c4);
              iVar2 = (*(code *)*puStack_3b4)(uStack_3b8,puVar17);
              if ((iVar2 == 0) || (iVar2 = Player::get_VSStatistics(iVar2,0), iVar2 == 0)) break;
              uVar7 = PlayerVSStatistics::get_Kills(iVar2,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar8 == 0) break;
              uStack_660 = 0;
              puStack_5c8 = puVar17;
              UINumeric::SetNumeric(iVar8,puVar14,4,uVar7);
              puVar14 = puStack_5cc;
              if (puStack_5cc[0x11] == 0) break;
              iVar2 = *(int *)(iVar12 + 0x44);
              UIImage::get_Rect(&uStack_4d8,puStack_5cc[0x11],0);
              uStack_3e8 = uStack_4d8;
              uStack_3e4 = uStack_4d4;
              uStack_3e0 = uStack_4d0;
              uStack_3dc = uStack_4cc;
              uVar7 = UnityEngine.Rect::get_x(&uStack_3e8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              param_2 = &uStack_3c8;
              if (puVar14[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_4e8,puVar14[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_3f8 = uStack_4e8;
              uStack_3f4 = uStack_4e4;
              uStack_3f0 = uStack_4e0;
              uStack_3ec = uStack_4dc;
              uVar9 = UnityEngine.Rect::get_width(&uStack_3f8,0);
              uStack_660 = UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_4f8 = uVar3;
              uStack_4f4 = uVar10;
              uStack_4f0 = uVar21;
              uStack_4ec = uVar5;
              UnityEngine.Rect::_ctor(&uStack_4f8,uVar7,(int)unaff_d13,uVar9);
              if (iVar2 == 0) break;
              uStack_660 = uStack_4ec;
              uStack_65c = 0;
              UINumeric::set_Rect(iVar2,uStack_4f8,uStack_4f4,uStack_4f0);
              if (*(int *)(iVar12 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar12 + 0x48),1,0);
              iVar8 = *(int *)(iVar12 + 0x48);
              func_0x00e97d5c(&uStack_3b8,0x1f,iStack_5c4);
              iVar2 = (*(code *)*puStack_3b4)(uStack_3b8,puStack_5c8);
              puVar4 = puStack_5cc;
              if ((iVar2 == 0) || (iVar2 = Player::get_VSStatistics(iVar2,0), iVar2 == 0)) break;
              uVar7 = PlayerVSStatistics::get_Death(iVar2,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar8 == 0) break;
              uStack_660 = 0;
              UINumeric::SetNumeric(iVar8,puStack_5c0,3,uVar7);
              if (puVar4[0x12] == 0) break;
              iVar2 = *(int *)(iVar12 + 0x48);
              UIImage::get_Rect(&uStack_508,puVar4[0x12],0);
              uStack_408 = uStack_508;
              uStack_404 = uStack_504;
              uStack_400 = uStack_500;
              uStack_3fc = uStack_4fc;
              uVar7 = UnityEngine.Rect::get_x(&uStack_408,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              if (puVar4[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_518,puVar4[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_418 = uStack_518;
              uStack_414 = uStack_514;
              uStack_410 = uStack_510;
              uStack_40c = uStack_50c;
              param_2 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_418,0);
              uStack_660 = UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_528 = uVar3;
              uStack_524 = uVar10;
              uStack_520 = uVar21;
              uStack_51c = uVar5;
              UnityEngine.Rect::_ctor(&uStack_528,uVar7,(int)unaff_d13,param_2);
              if (iVar2 == 0) break;
              uStack_660 = uStack_51c;
              uStack_65c = 0;
              UINumeric::set_Rect(iVar2,uStack_528,uStack_524,uStack_520);
              iVar12 = iStack_5bc;
              iVar2 = iStack_5c4;
              param_2 = puVar4;
              if (*(int *)(iStack_5bc + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_5bc + 0x4c),1,0);
              iVar12 = *(int *)(iVar12 + 0x4c);
              func_0x00e97d5c(&uStack_3b8,0x1f,iVar2);
              iVar2 = (*(code *)*puStack_3b4)(uStack_3b8,puStack_5c8);
              if ((iVar2 == 0) || (iVar2 = Player::get_VSStatistics(iVar2,0), iVar2 == 0)) break;
              uVar7 = PlayerVSStatistics::get_Assist(iVar2,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar12 == 0) break;
              uStack_660 = 0;
              UINumeric::SetNumeric(iVar12,puStack_5c0,4,uVar7);
              if (puVar4[0x13] == 0) break;
              iVar2 = *(int *)(iStack_5bc + 0x4c);
              UIImage::get_Rect(&uStack_538,puVar4[0x13],0);
              uStack_428 = uStack_538;
              uStack_424 = uStack_534;
              uStack_420 = uStack_530;
              uStack_41c = uStack_52c;
              uVar7 = UnityEngine.Rect::get_x(&uStack_428,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              if (puVar4[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_548,puVar4[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_438 = uStack_548;
              uStack_434 = uStack_544;
              uStack_430 = uStack_540;
              uStack_42c = uStack_53c;
              param_2 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_438,0);
              uStack_660 = UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_558 = uVar3;
              uStack_554 = uVar10;
              uStack_550 = uVar21;
              uStack_54c = uVar5;
              UnityEngine.Rect::_ctor(&uStack_558,uVar7,(int)unaff_d13,param_2);
              if (iVar2 == 0) break;
              param_2 = (undefined4 *)0x0;
              uStack_660 = uStack_54c;
              uStack_65c = 0;
              UINumeric::set_Rect(iVar2,uStack_558,uStack_554,uStack_550);
              iVar2 = iStack_5bc;
              if (*(int *)(iStack_5bc + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_5bc + 0x50),1,0);
              iVar2 = *(int *)(iVar2 + 0x50);
              func_0x00e97d5c(&uStack_3b8,0x1f,iStack_5c4);
              uVar7 = (*(code *)*puStack_3b4)(uStack_3b8,puStack_5c8);
              uVar7 = GetTotalScore(uVar7,uVar7);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar2 == 0) break;
              uStack_660 = 0;
              UINumeric::SetNumeric(iVar2,puStack_5c0,3,uVar7);
              if (puVar4[0x14] == 0) break;
              iVar2 = *(int *)(iStack_5bc + 0x50);
              UIImage::get_Rect(&uStack_568,puVar4[0x14],0);
              uStack_448 = uStack_568;
              uStack_444 = uStack_564;
              uStack_440 = uStack_560;
              uStack_43c = uStack_55c;
              uVar7 = UnityEngine.Rect::get_x(&uStack_448,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              if (puVar4[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_578,puVar4[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_458 = uStack_578;
              uStack_454 = uStack_574;
              uStack_450 = uStack_570;
              uStack_44c = uStack_56c;
              param_2 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_458,0);
              uStack_660 = UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_588 = uVar3;
              uStack_584 = uVar10;
              uStack_580 = uVar21;
              uStack_57c = uVar5;
              UnityEngine.Rect::_ctor(&uStack_588,uVar7,(int)unaff_d13,param_2);
              if (iVar2 == 0) break;
              uStack_660 = uStack_57c;
              uStack_65c = 0;
              UINumeric::set_Rect(iVar2,uStack_588,uStack_584,uStack_580);
              iVar2 = iStack_5bc;
              param_2 = puVar4;
              if (*(int *)(iStack_5bc + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_5bc + 0x58),1,0);
              iVar8 = *(int *)(iVar2 + 0x58);
              func_0x00e97d5c(&uStack_3b8,0x1f,iStack_5c4);
              iVar12 = (*(code *)*puStack_3b4)(uStack_3b8,puStack_5c8);
              if ((iVar12 == 0) || (iVar12 = Player::get_VSStatistics(iVar12,0), iVar12 == 0))
              break;
              uVar7 = PlayerVSStatistics::get_CashReward(iVar12,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar8 == 0) break;
              uStack_660 = 0;
              UINumeric::SetNumeric(iVar8,puStack_5c0,3,uVar7);
              if (puVar4[0x16] == 0) break;
              iVar2 = *(int *)(iVar2 + 0x58);
              UIImage::get_Rect(&uStack_598,puVar4[0x16],0);
              uStack_468 = uStack_598;
              uStack_464 = uStack_594;
              uStack_460 = uStack_590;
              uStack_45c = uStack_58c;
              uVar7 = UnityEngine.Rect::get_x(&uStack_468,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_3c8,0);
              if (puVar4[0x16] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(auStack_5a8,puVar4[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_478 = auStack_5a8._0_8_;
              uStack_470 = auStack_5a8._8_8_;
              param_2 = (undefined4 *)UnityEngine.Rect::get_width(&lStack_478,0);
              uStack_660 = UnityEngine.Rect::get_height(&uStack_3c8,0);
              uStack_65c = 0;
              uStack_5b8 = uVar3;
              uStack_5b4 = uVar10;
              uStack_5b0 = uVar21;
              uStack_5ac = uVar5;
              UnityEngine.Rect::_ctor(&uStack_5b8,uVar7,(int)unaff_d13,param_2);
              if (iVar2 == 0) break;
              uStack_660 = uStack_5ac;
              uStack_65c = 0;
              UINumeric::set_Rect(iVar2,uStack_5b8,uStack_5b4,uStack_5b0);
              puVar17 = puStack_5c8;
              iVar2 = iStack_5c4;
            }
            iVar12 = iStack_5bc;
            if (iStack_5d4 == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(iStack_5bc,0x3ecccccd);
            }
            UIControl::set_Enable(iVar12,0,0);
            func_0x00e97d5c(&uStack_3b8,0xe,iVar12);
            (*(code *)*puStack_3b4)(uStack_3b8);
            iVar12 = Add(puVar4,iVar12);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            puVar17 = (undefined4 *)((int)puVar17 + 1);
            if (3 < (int)puVar17) {
              return iVar12;
            }
          } while( true );
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  cVar1 = cRam0141ebe4;
  iStack_74c = (int)((ulonglong)uVar20 >> 0x20);
  uStack_664 = 0x25ba3f;
  ppppiStack_6d4 = &pppiStack_668;
  puStack_6cc = (undefined1 *)&iStack_750;
  iStack_6d8 = _DAT_0025bd88 + 0x25ba7a;
  puStack_6dc = PTR____gxx_personality_sj0_0127c070;
  iStack_6d0 = (_DAT_0025bd8c | 1) + 0x25ba92;
  uStack_6c0 = uVar3;
  uStack_6bc = uVar10;
  uStack_6b8 = uVar21;
  uStack_6b4 = uVar5;
  uStack_6b0 = unaff_d10;
  uStack_6a8 = unaff_d11;
  uStack_6a0 = unaff_d12;
  uStack_698 = unaff_d13;
  uStack_690 = unaff_d14;
  pppiStack_668 = &ppiStack_358;
  __Unwind_SjLj_Register(auStack_6f4);
  if (cVar1 == '\0') {
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar3;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar3;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar3;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar3;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar3;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar3;
    cRam0141ebe4 = '\x01';
  }
  uStack_71c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_718 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_714 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = &uStack_720;
  uStack_720 = 0;
  puStack_6f0 = (undefined4 *)0xffffffff;
  iStack_6f8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6f0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_6f8,*(undefined4 *)PTR_DAT_0127df04);
  iVar2 = *(int *)((int)uVar20 + 0x34);
  if (iVar2 == 0) {
    puStack_6f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_6f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_730,iVar2,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_720 = uStack_730;
    uStack_71c = uStack_72c;
    uStack_718 = uStack_728;
    uStack_714 = uStack_724;
    puStack_744 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_748 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6f0 = (undefined4 *)0xb;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_720,*puStack_744);
      if (iVar2 != 1) break;
      puStack_6f0 = (undefined4 *)0xc;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_720,*puStack_748);
      if (iStack_74c == 0) {
        if (iVar2 == 0) {
          puStack_6f0 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar2 = extraout_r2_00;
        }
        puStack_6f0 = (undefined4 *)0x7;
        iStack_750 = iVar2;
        uVar10 = Player::GetSeatID(iVar2,0);
        if (3 < uVar10) {
          if (iStack_6f8 == 0) {
            puStack_6f0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_6f0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_708,0x16,iStack_6f8);
          puStack_6f0 = (undefined4 *)0xa;
          (*(code *)*puStack_704)(uStack_708,iStack_750);
        }
      }
      else {
        if (iVar2 == 0) {
          puStack_6f0 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar2 = extraout_r2;
        }
        puStack_6f0 = (undefined4 *)0x2;
        iStack_750 = iVar2;
        uVar10 = Player::GetSeatID(iVar2,0);
        if (uVar10 < 4) {
          if (iStack_6f8 == 0) {
            puStack_6f0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_6f0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_710,0x16,iStack_6f8);
          puStack_6f0 = (undefined4 *)0x5;
          (*(code *)*puStack_70c)(uStack_710,iStack_750);
        }
      }
    }
    param_2 = (undefined4 *)0x0;
    puVar17 = (undefined4 *)0xffffffff;
    uStack_740 = uStack_720;
    uStack_73c = uStack_71c;
    uStack_738 = uStack_718;
    uStack_734 = uStack_714;
    puStack_6f0 = (undefined4 *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar2 != 0) {
      puStack_6f0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_700,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6fc)(uStack_700);
      iVar2 = iStack_6f8;
      __Unwind_SjLj_Unregister(auStack_6f4);
      return iVar2;
    }
  }
  puStack_6f0 = puVar17;
  func_0x00e899f0();
  puStack_6f0 = (undefined4 *)0xffffffff;
  func_0x00237844(param_2);
  puStack_6f0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__InitBluePlayers (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x25664c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NetStatisticsUIForTDM::InitBluePlayers(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r6;
  int iVar15;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar20;
  int iStack_720;
  int iStack_71c;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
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
  int iStack_6c8;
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
  undefined4 uStack_684;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined1 **ppuStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_5b0;
  int *piStack_5ac;
  undefined4 *puStack_5a8;
  int iStack_5a4;
  undefined4 uStack_5a0;
  undefined4 *puStack_59c;
  undefined4 *puStack_598;
  int iStack_594;
  undefined4 *puStack_590;
  int iStack_58c;
  undefined4 uStack_588;
  uint uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined1 auStack_578 [16];
  undefined4 uStack_568;
  uint uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  uint uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  uint uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  uint uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  uint uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  uint uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  uint uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  uint uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  uint uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  uint uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  uint uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  uint uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  uint uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  uint uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  uint uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  uint uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined1 auStack_468 [16];
  undefined4 uStack_458;
  uint uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  longlong lStack_448;
  undefined8 uStack_440;
  undefined4 uStack_438;
  uint uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  uint uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  uint uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  uint uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  uint uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  uint uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  uint uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  uint uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  uint uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  longlong lStack_3a8;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  uint uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined4 *puStack_340;
  undefined4 *puStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  undefined4 *puStack_330;
  undefined4 *puStack_32c;
  undefined1 *puStack_328;
  undefined4 uStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  int *piStack_294;
  undefined4 *puStack_290;
  int iStack_28c;
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined4 *puStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 auStack_268 [4];
  undefined4 uStack_258;
  uint uStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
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
  
  puVar12 = (undefined4 *)0x141ebdc;
  if (cRam0141ebdc == '\0') {
    uVar2 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ebdc = '\x01';
  }
  uVar2 = 0;
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar19 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar10 << 0x20;
  uStack_80 = CONCAT44(puVar19,uVar18);
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  lStack_128 = (ulonglong)uVar10 << 0x20;
  uStack_120 = CONCAT44(puVar19,uVar18);
  uStack_78 = 0;
  uStack_114 = uVar10;
  uStack_110 = uVar18;
  puStack_10c = puVar19;
  uStack_104 = uVar10;
  uStack_100 = uVar18;
  puStack_fc = puVar19;
  uStack_f4 = uVar10;
  uStack_f0 = uVar18;
  puStack_ec = puVar19;
  uStack_e4 = uVar10;
  uStack_e0 = uVar18;
  puStack_dc = puVar19;
  uStack_d4 = uVar10;
  uStack_d0 = uVar18;
  puStack_cc = puVar19;
  uStack_c4 = uVar10;
  uStack_c0 = uVar18;
  puStack_bc = puVar19;
  uStack_b4 = uVar10;
  uStack_b0 = uVar18;
  puStack_ac = puVar19;
  uStack_a4 = uVar10;
  uStack_a0 = uVar18;
  puStack_9c = puVar19;
  uStack_94 = uVar10;
  uStack_90 = uVar18;
  puStack_8c = puVar19;
  uStack_74 = uVar10;
  uStack_70 = uVar18;
  puStack_6c = puVar19;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    puVar12 = *(undefined4 **)(iVar3 + 0x1c);
  }
  puVar16 = &uStack_78;
  if (iVar3 != 0 && puVar12 != (undefined4 *)0x0) {
    puStack_288 = param_1;
    if ((uint)puVar12[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (undefined4 *)puVar12[0x13];
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      puVar12 = *(undefined4 **)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && puVar12 != (undefined4 *)0x0) {
      if ((uint)puVar12[3] < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_29c = puVar12[0x1f];
      puVar4 = (undefined4 *)GetPlayers(puStack_288,1);
      unaff_r10 = puVar4;
      puStack_284 = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        func_0x00e97d5c(&uStack_68,0x14,puVar4);
        (*(code *)*puStack_64)(uStack_68);
        if (unaff_r6 != (undefined4 *)0x0) {
          puStack_320 = (undefined4 *)0x24;
          uStack_31c = 0;
          UnitUI::GetModulePositionRect(&uStack_138,unaff_r6,0,10);
          uStack_78 = uStack_138;
          uStack_74 = uStack_134;
          uStack_70 = uStack_130;
          puStack_6c = puStack_12c;
          puStack_280 = unaff_r6;
          uVar5 = UnityEngine.Rect::get_height(&uStack_78,0);
          puStack_320 = (undefined4 *)0x18;
          uStack_31c = 0;
          UnitUI::GetModulePositionRect(auStack_148,unaff_r6,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0xc0000000c0000000,2);
          unaff_d10 = 0;
          puVar12 = (undefined4 *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025aa88);
          puStack_298 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_294 = (int *)PTR_DAT_0127ccd8;
          puVar16 = puStack_288;
          do {
            param_1 = &uStack_68;
            unaff_r10 = (undefined4 *)0x0;
            puVar6 = (undefined4 *)func_0x00e919f4(*puStack_298);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(param_1,0x14,puVar4);
            iVar3 = (*(code *)*puStack_64)(uStack_68);
            unaff_r8 = unaff_r10;
            unaff_r6 = puVar6;
            if ((int)puVar12 < iVar3) {
              iVar13 = puVar16[3];
              func_0x00e97d5c(param_1,0x1f,puVar4);
              iVar3 = (*(code *)*puStack_64)(uStack_68,puVar12);
              unaff_r8 = puVar12;
              puVar4 = unaff_r10;
              if (iVar13 != iVar3) goto LAB_0025a840;
              if (puVar6 != (undefined4 *)0x0) {
                iVar3 = puVar6[0xf];
              }
              if (puVar6 == (undefined4 *)0x0 || iVar3 == 0) break;
              puStack_320 = (undefined4 *)0x0;
              puStack_27c = puVar12;
              UIImage::AddObject(iVar3,puStack_280,10,0x25);
              iStack_28c = 1;
            }
            else {
LAB_0025a840:
              if (puVar6 != (undefined4 *)0x0) {
                iVar3 = puVar6[0xf];
              }
              unaff_r10 = puVar4;
              if (puVar6 == (undefined4 *)0x0 || iVar3 == 0) break;
              puStack_320 = (undefined4 *)0x0;
              iStack_28c = 0;
              puStack_27c = puVar12;
              UIImage::AddObject(iVar3,puStack_280,10,0x24);
            }
            if (puVar6 == (undefined4 *)0x0) break;
            param_1 = (undefined4 *)puVar6[0xf];
            unaff_r10 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_78,0);
            uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
            unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_78,0);
            puStack_320 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
            uStack_31c = 0;
            uStack_158 = uVar2;
            uStack_154 = uVar10;
            uStack_150 = uVar18;
            puStack_14c = puVar19;
            UnityEngine.Rect::_ctor(&uStack_158,unaff_r10,(int)unaff_d13,unaff_r8);
            puVar12 = &uStack_78;
            puVar16 = (undefined4 *)0x0;
            if (param_1 == (undefined4 *)0x0) break;
            puStack_320 = puStack_14c;
            uStack_31c = 0;
            UIImage::set_Rect(param_1,uStack_158,uStack_154,uStack_150);
            puVar14 = puStack_27c;
            if (puVar6[0x15] == 0) break;
            puStack_320 = (undefined4 *)0x0;
            UIImage::AddObject(puVar6[0x15],puStack_280,10,puStack_27c + 6);
            iVar3 = puVar6[0x15];
            unaff_r10 = (undefined4 *)UnityEngine.Rect::get_x(&lStack_88,0);
            uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
            unaff_r6 = (undefined4 *)UnityEngine.Rect::get_width(&lStack_88,0);
            puStack_320 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
            uStack_31c = 0;
            uStack_168 = uVar2;
            uStack_164 = uVar10;
            uStack_160 = uVar18;
            puStack_15c = puVar19;
            UnityEngine.Rect::_ctor(&uStack_168,unaff_r10,(int)unaff_d13,unaff_r6);
            puVar12 = (undefined4 *)0x0;
            param_1 = (undefined4 *)0x0;
            unaff_r8 = puVar6;
            puVar16 = puVar14;
            if (iVar3 == 0) break;
            puStack_320 = puStack_15c;
            uStack_31c = 0;
            UIImage::set_Rect(iVar3,uStack_168,uStack_164,uStack_160);
            puVar4 = puStack_284;
            func_0x00e97d5c(&uStack_68,0x14,puStack_284);
            iVar3 = (*(code *)*puStack_64)(uStack_68);
            puVar17 = puStack_288;
            if ((int)puVar14 < iVar3) {
              puVar12 = (undefined4 *)puVar6[0x10];
              func_0x00e97d5c(&uStack_68,0x1f,puVar4);
              iVar3 = (*(code *)*puStack_64)(uStack_68,puVar14);
              param_1 = puVar14;
              unaff_r6 = puVar6;
              unaff_r10 = puVar4;
              puVar16 = puVar17;
              if (iVar3 == 0) break;
              uVar5 = Player::GetSeatID(iVar3,0);
              unaff_r10 = (undefined4 *)0x0;
              if (puVar12 == (undefined4 *)0x0) break;
              puStack_320 = (undefined4 *)0x0;
              UIImage::AddObject(puVar12,uStack_29c,1,uVar5);
              param_1 = (undefined4 *)puVar6[0x10];
              uVar5 = UnityEngine.Rect::get_x(&lStack_88,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar5,uVar5),unaff_d11,2);
              uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
              puVar12 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              puStack_320 = puVar12;
              uStack_178 = uVar2;
              uStack_174 = uVar10;
              uStack_170 = uVar18;
              puStack_16c = puVar19;
              UnityEngine.Rect::_ctor(&uStack_178,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              puVar16 = (undefined4 *)0x0;
              unaff_r8 = puVar17;
              if (param_1 == (undefined4 *)0x0) break;
              puStack_320 = puStack_16c;
              uStack_31c = 0;
              UIImage::set_Rect(param_1,uStack_178,uStack_174,uStack_170);
              unaff_r10 = (undefined4 *)puVar6[0x10];
              iVar3 = *piStack_294;
              if (iStack_28c == 0) {
                if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *piStack_294;
                }
                param_1 = *(undefined4 **)(*(int *)(iVar3 + 0x50) + 600);
                if (param_1 == (undefined4 *)0x0) break;
                puVar12 = param_1;
                if (param_1[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar12 = *(undefined4 **)(*(int *)(*piStack_294 + 0x50) + 600);
                  if (puVar12 == (undefined4 *)0x0) break;
                }
                uVar5 = param_1[4];
                unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar5);
                puVar4 = puVar12;
                if (puVar12[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar4 = *(undefined4 **)(*(int *)(*piStack_294 + 0x50) + 600);
                }
                param_1 = (undefined4 *)0x0;
                if (puVar4 == (undefined4 *)0x0) break;
                uVar7 = puVar12[5];
                unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar7);
                if (puVar4[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                param_1 = (undefined4 *)0x3ecccccd;
                puStack_320 = (undefined4 *)0x3ecccccd;
                uStack_31c = 0;
                uStack_188 = uVar2;
                uStack_184 = uVar10;
                uStack_180 = uVar18;
                puStack_17c = puVar19;
                UnityEngine.Color::_ctor(&uStack_188,uVar5,uVar7,puVar4[6]);
                if (unaff_r10 == (undefined4 *)0x0) break;
                puStack_320 = puStack_17c;
                uVar5 = uStack_188;
                uVar11 = uStack_184;
                uVar7 = uStack_180;
              }
              else {
                if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *piStack_294;
                }
                puVar12 = *(undefined4 **)(*(int *)(iVar3 + 0x50) + 600);
                if (puVar12 == (undefined4 *)0x0) break;
                if (puVar12[3] == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (unaff_r10 == (undefined4 *)0x0) break;
                puStack_320 = (undefined4 *)puVar12[7];
                uVar5 = puVar12[4];
                uVar11 = puVar12[5];
                uVar7 = puVar12[6];
              }
              uStack_31c = 0;
              UIImage::SetColor(unaff_r10,uVar5,uVar11,uVar7);
              puVar12 = puStack_284;
              if (puVar6[0x11] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x11],1,0);
              param_1 = (undefined4 *)puVar6[0x11];
              func_0x00e97d5c(&uStack_68,0x1f,puVar12);
              iVar3 = (*(code *)*puStack_64)(uStack_68,puStack_27c);
              if ((iVar3 == 0) || (iVar3 = Player::get_VSStatistics(iVar3,0), iVar3 == 0)) break;
              puVar12 = (undefined4 *)PlayerVSStatistics::get_Kills(iVar3,0);
              iVar3 = *piStack_294;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                iVar3 = func_0x00e97f1c();
              }
              uVar5 = UIConstant::FormatNum(iVar3,puVar12);
              if (param_1 == (undefined4 *)0x0) break;
              puStack_320 = (undefined4 *)0x0;
              UINumeric::SetNumeric(param_1,puStack_280,4,uVar5);
              param_1 = puVar17;
              if (puVar17[0x11] == 0) break;
              puVar16 = (undefined4 *)puVar6[0x11];
              UIImage::get_Rect(&uStack_198,puVar17[0x11],0);
              uStack_98 = uStack_198;
              uStack_94 = uStack_194;
              uStack_90 = uStack_190;
              puStack_8c = puStack_18c;
              puVar12 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_98,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r8 = puVar6;
              unaff_r10 = &uStack_78;
              if (puVar17[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(&uStack_1a8,puVar17[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_a8 = uStack_1a8;
              uStack_a4 = uStack_1a4;
              uStack_a0 = uStack_1a0;
              puStack_9c = puStack_19c;
              unaff_r6 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_a8,0);
              puStack_320 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_1b8 = uVar2;
              uStack_1b4 = uVar10;
              uStack_1b0 = uVar18;
              puStack_1ac = puVar19;
              UnityEngine.Rect::_ctor(&uStack_1b8,puVar12,(int)unaff_d13,unaff_r6);
              param_1 = (undefined4 *)0x0;
              if (puVar16 == (undefined4 *)0x0) break;
              puStack_320 = puStack_1ac;
              uStack_31c = 0;
              UINumeric::set_Rect(puVar16,uStack_1b8,uStack_1b4,uStack_1b0);
              puVar12 = puStack_27c;
              if (puVar6[0x12] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x12],1,0);
              param_1 = (undefined4 *)puVar6[0x12];
              func_0x00e97d5c(&uStack_68,0x1f,puStack_284);
              iVar3 = (*(code *)*puStack_64)(uStack_68,puVar12);
              if (iVar3 == 0) break;
              iVar3 = Player::get_VSStatistics(iVar3,0);
              puVar12 = (undefined4 *)0x0;
              if (iVar3 == 0) break;
              uVar5 = PlayerVSStatistics::get_Death(iVar3,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (param_1 == (undefined4 *)0x0) break;
              puStack_320 = (undefined4 *)0x0;
              UINumeric::SetNumeric(param_1,puStack_280,3,uVar5);
              param_1 = puStack_288;
              if (puStack_288[0x12] == 0) break;
              puVar16 = (undefined4 *)puVar6[0x12];
              UIImage::get_Rect(&uStack_1c8,puStack_288[0x12],0);
              uStack_b8 = uStack_1c8;
              uStack_b4 = uStack_1c4;
              uStack_b0 = uStack_1c0;
              puStack_ac = puStack_1bc;
              puVar12 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_b8,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r6 = &uStack_78;
              if (param_1[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(&uStack_1d8,param_1[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_c8 = uStack_1d8;
              uStack_c4 = uStack_1d4;
              uStack_c0 = uStack_1d0;
              puStack_bc = puStack_1cc;
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_c8,0);
              puStack_320 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_1e8 = uVar2;
              uStack_1e4 = uVar10;
              uStack_1e0 = uVar18;
              puStack_1dc = puVar19;
              UnityEngine.Rect::_ctor(&uStack_1e8,puVar12,(int)unaff_d13,unaff_r10);
              param_1 = (undefined4 *)0x0;
              if (puVar16 == (undefined4 *)0x0) break;
              puStack_320 = puStack_1dc;
              uStack_31c = 0;
              UINumeric::set_Rect(puVar16,uStack_1e8,uStack_1e4,uStack_1e0);
              param_1 = puStack_284;
              if (puVar6[0x13] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x13],1,0);
              unaff_r10 = (undefined4 *)puVar6[0x13];
              func_0x00e97d5c(&uStack_68,0x1f,param_1);
              iVar3 = (*(code *)*puStack_64)(uStack_68,puStack_27c);
              puVar12 = &uStack_68;
              if (iVar3 == 0) break;
              iVar3 = Player::get_VSStatistics(iVar3,0);
              puVar12 = (undefined4 *)0x0;
              if (iVar3 == 0) break;
              uVar5 = PlayerVSStatistics::get_Assist(iVar3,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (unaff_r10 == (undefined4 *)0x0) break;
              puStack_320 = (undefined4 *)0x0;
              UINumeric::SetNumeric(unaff_r10,puStack_280,4,uVar5);
              param_1 = puStack_288;
              if (puStack_288[0x13] == 0) break;
              puVar16 = (undefined4 *)puVar6[0x13];
              UIImage::get_Rect(&uStack_1f8,puStack_288[0x13],0);
              uStack_d8 = uStack_1f8;
              uStack_d4 = uStack_1f4;
              uStack_d0 = uStack_1f0;
              puStack_cc = puStack_1ec;
              puVar12 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_d8,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
              if (param_1[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(&uStack_208,param_1[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_e8 = uStack_208;
              uStack_e4 = uStack_204;
              uStack_e0 = uStack_200;
              puStack_dc = puStack_1fc;
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_e8,0);
              puStack_320 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_218 = uVar2;
              uStack_214 = uVar10;
              uStack_210 = uVar18;
              puStack_20c = puVar19;
              UnityEngine.Rect::_ctor(&uStack_218,puVar12,(int)unaff_d13,unaff_r10);
              param_1 = (undefined4 *)0x0;
              if (puVar16 == (undefined4 *)0x0) break;
              puStack_320 = puStack_20c;
              uStack_31c = 0;
              UINumeric::set_Rect(puVar16,uStack_218,uStack_214,uStack_210);
              unaff_r8 = puStack_284;
              puVar12 = puVar6;
              if (puVar6[0x14] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x14],1,0);
              unaff_r10 = (undefined4 *)puVar6[0x14];
              func_0x00e97d5c(&uStack_68,0x1f,unaff_r8);
              uVar5 = (*(code *)*puStack_64)(uStack_68,puStack_27c);
              uVar5 = GetTotalScore(uVar5,uVar5);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              param_1 = &uStack_68;
              if (unaff_r10 == (undefined4 *)0x0) break;
              puStack_320 = (undefined4 *)0x0;
              UINumeric::SetNumeric(unaff_r10,puStack_280,3,uVar5);
              param_1 = puStack_288;
              if (puStack_288[0x14] == 0) break;
              puVar16 = (undefined4 *)puVar6[0x14];
              UIImage::get_Rect(&uStack_228,puStack_288[0x14],0);
              uStack_f8 = uStack_228;
              uStack_f4 = uStack_224;
              uStack_f0 = uStack_220;
              puStack_ec = puStack_21c;
              puVar12 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_f8,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r8 = puVar6;
              if (param_1[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(&uStack_238,param_1[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_108 = uStack_238;
              uStack_104 = uStack_234;
              uStack_100 = uStack_230;
              puStack_fc = puStack_22c;
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_108,0);
              puStack_320 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_248 = uVar2;
              uStack_244 = uVar10;
              uStack_240 = uVar18;
              puStack_23c = puVar19;
              UnityEngine.Rect::_ctor(&uStack_248,puVar12,(int)unaff_d13,unaff_r10);
              param_1 = (undefined4 *)0x0;
              if (puVar16 == (undefined4 *)0x0) break;
              puStack_320 = puStack_23c;
              uStack_31c = 0;
              UINumeric::set_Rect(puVar16,uStack_248,uStack_244,uStack_240);
              puVar12 = puStack_284;
              if (puVar6[0x16] == 0) break;
              UINumeric::set_AlignStyle(puVar6[0x16],1,0);
              param_1 = (undefined4 *)puVar6[0x16];
              puStack_290 = puVar6;
              func_0x00e97d5c(&uStack_68,0x1f,puVar12);
              iVar3 = (*(code *)*puStack_64)(uStack_68,puStack_27c);
              unaff_r8 = &uStack_68;
              if (iVar3 == 0) break;
              iVar3 = Player::get_VSStatistics(iVar3,0);
              puVar12 = (undefined4 *)0x0;
              if (iVar3 == 0) break;
              uVar5 = PlayerVSStatistics::get_CashReward(iVar3,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (param_1 == (undefined4 *)0x0) break;
              puStack_320 = (undefined4 *)0x0;
              UINumeric::SetNumeric(param_1,puStack_280,3,uVar5);
              puVar17 = puStack_288;
              param_1 = puVar17;
              if (puStack_288[0x16] == 0) break;
              unaff_r8 = (undefined4 *)puStack_290[0x16];
              UIImage::get_Rect(&uStack_258,puStack_288[0x16],0);
              uStack_118 = uStack_258;
              uStack_114 = uStack_254;
              uStack_110 = uStack_250;
              puStack_10c = puStack_24c;
              puVar12 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_118,0);
              uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
              puVar16 = puVar17;
              if (puVar17[0x16] == 0) break;
              param_1 = auStack_268;
              unaff_d14 = CONCAT44(uVar5,uVar5);
              UIImage::get_Rect(param_1,puVar17[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_268._0_8_;
              uStack_120 = auStack_268._8_8_;
              unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(&lStack_128,0);
              puStack_320 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_31c = 0;
              uStack_278 = uVar2;
              uStack_274 = uVar10;
              uStack_270 = uVar18;
              puStack_26c = puVar19;
              UnityEngine.Rect::_ctor(&uStack_278,puVar12,(int)unaff_d13,unaff_r10);
              unaff_r6 = (undefined4 *)0x0;
              if (unaff_r8 == (undefined4 *)0x0) break;
              puStack_320 = puStack_26c;
              uStack_31c = 0;
              UINumeric::set_Rect(unaff_r8,uStack_278,uStack_274,uStack_270);
              puVar14 = puStack_27c;
              puVar6 = puStack_290;
              puVar4 = puStack_284;
            }
            if (iStack_28c == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(puVar6,0x3ecccccd);
            }
            UIControl::set_Enable(puVar6,0,0);
            func_0x00e97d5c(&uStack_68,0xe,puVar6);
            (*(code *)*puStack_64)(uStack_68);
            iVar3 = Add(puVar17,puVar6);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            puVar12 = (undefined4 *)((int)puVar14 + 1);
            puVar16 = puVar17;
            if (3 < (int)puVar12) {
              return iVar3;
            }
          } while( true );
        }
      }
    }
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  uStack_324 = 0x25b09f;
  iVar3 = 0x141ebe0;
  puStack_59c = puVar4;
  uStack_380 = uVar2;
  uStack_37c = uVar10;
  uStack_378 = uVar18;
  puStack_374 = puVar19;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  puStack_340 = unaff_r8;
  puStack_33c = unaff_r10;
  puStack_338 = puVar16;
  puStack_334 = puVar12;
  puStack_330 = param_1;
  puStack_32c = unaff_r6;
  puStack_328 = auStack_60 + 0x58;
  if (cRam0141ebe0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ebe0 = '\x01';
  }
  uVar2 = 0;
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3a8 = (ulonglong)uVar10 << 0x20;
  uStack_3a0 = CONCAT44(uVar5,uVar18);
  uStack_3b8 = 0;
  uStack_3c8 = 0;
  uStack_3d8 = 0;
  uStack_3e8 = 0;
  uStack_3f8 = 0;
  uStack_408 = 0;
  uStack_418 = 0;
  uStack_428 = 0;
  uStack_438 = 0;
  lStack_448 = (ulonglong)uVar10 << 0x20;
  uStack_440 = CONCAT44(uVar5,uVar18);
  uStack_398 = 0;
  uStack_434 = uVar10;
  uStack_430 = uVar18;
  uStack_42c = uVar5;
  uStack_424 = uVar10;
  uStack_420 = uVar18;
  uStack_41c = uVar5;
  uStack_414 = uVar10;
  uStack_410 = uVar18;
  uStack_40c = uVar5;
  uStack_404 = uVar10;
  uStack_400 = uVar18;
  uStack_3fc = uVar5;
  uStack_3f4 = uVar10;
  uStack_3f0 = uVar18;
  uStack_3ec = uVar5;
  uStack_3e4 = uVar10;
  uStack_3e0 = uVar18;
  uStack_3dc = uVar5;
  uStack_3d4 = uVar10;
  uStack_3d0 = uVar18;
  uStack_3cc = uVar5;
  uStack_3c4 = uVar10;
  uStack_3c0 = uVar18;
  uStack_3bc = uVar5;
  uStack_3b4 = uVar10;
  uStack_3b0 = uVar18;
  uStack_3ac = uVar5;
  uStack_394 = uVar10;
  uStack_390 = uVar18;
  uStack_38c = uVar5;
  iVar13 = Res2DManager::GetInstance(0,0);
  if (iVar13 != 0) {
    iVar3 = *(int *)(iVar13 + 0x1c);
  }
  if (iVar13 != 0 && iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(undefined4 **)(iVar3 + 0x4c);
    iVar13 = Res2DManager::GetInstance(0,0);
    if (iVar13 != 0) {
      iVar3 = *(int *)(iVar13 + 0x1c);
    }
    if (iVar13 != 0 && iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_5b0 = *(undefined4 *)(iVar3 + 0x7c);
      iStack_594 = GetPlayers(puVar4,0);
      if (iStack_594 != 0) {
        func_0x00e97d5c(&uStack_388,0x14);
        (*(code *)*puStack_384)(uStack_388);
        if (unaff_r8 != (undefined4 *)0x0) {
          uStack_630 = 0x26;
          uStack_62c = 0;
          UnitUI::GetModulePositionRect(&uStack_458,unaff_r8,0,10);
          uStack_398 = uStack_458;
          uStack_394 = uStack_454;
          uStack_390 = uStack_450;
          uStack_38c = uStack_44c;
          puStack_590 = unaff_r8;
          uVar7 = UnityEngine.Rect::get_height(&uStack_398,0);
          uStack_630 = 0x18;
          uStack_62c = 0;
          UnitUI::GetModulePositionRect(auStack_468,unaff_r8,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc0000000c0000000,2);
          unaff_d10 = 0;
          puVar12 = (undefined4 *)0x0;
          lStack_3a8 = auStack_468._0_8_;
          uStack_3a0 = auStack_468._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025b2b4);
          puStack_5a8 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_5ac = (int *)PTR_DAT_0127ccd8;
          iVar3 = iStack_594;
          do {
            iVar8 = func_0x00e919f4(*puStack_5a8);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&uStack_388,0x14,iVar3);
            iVar13 = (*(code *)*puStack_384)(uStack_388);
            unaff_r8 = puVar12;
            if ((int)puVar12 < iVar13) {
              iVar15 = puVar4[3];
              func_0x00e97d5c(&uStack_388,0x1f,iVar3);
              iVar13 = (*(code *)*puStack_384)(uStack_388,puVar12);
              if (iVar15 != iVar13) goto LAB_0025b290;
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0x3c) == 0)) break;
              uStack_630 = 0;
              UIImage::AddObject(*(int *)(iVar8 + 0x3c),puStack_590,10,0x27);
              iStack_5a4 = 1;
            }
            else {
LAB_0025b290:
              if (iVar8 != 0) {
                iVar13 = *(int *)(iVar8 + 0x3c);
              }
              if (iVar8 == 0 || iVar13 == 0) break;
              uStack_630 = 0;
              iStack_5a4 = 0;
              UIImage::AddObject(iVar13,puStack_590,10,0x26);
            }
            if (iVar8 == 0) break;
            iVar3 = *(int *)(iVar8 + 0x3c);
            uStack_5a0 = UnityEngine.Rect::get_x(&uStack_398,0);
            uVar7 = UnityEngine.Rect::get_y(&uStack_398,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
            uVar7 = UnityEngine.Rect::get_width(&uStack_398,0);
            uStack_630 = UnityEngine.Rect::get_height(&uStack_398,0);
            uStack_62c = 0;
            uStack_478 = uVar2;
            uStack_474 = uVar10;
            uStack_470 = uVar18;
            uStack_46c = uVar5;
            UnityEngine.Rect::_ctor(&uStack_478,uStack_5a0,(int)unaff_d13,uVar7);
            unaff_r8 = (undefined4 *)0x0;
            if (iVar3 == 0) break;
            uStack_630 = uStack_46c;
            uStack_62c = 0;
            UIImage::set_Rect(iVar3,uStack_478,uStack_474,uStack_470);
            if (*(int *)(iVar8 + 0x54) == 0) break;
            uStack_630 = 0;
            UIImage::AddObject(*(int *)(iVar8 + 0x54),puStack_590,10,puVar12 + 6);
            iVar3 = *(int *)(iVar8 + 0x54);
            iStack_58c = iVar8;
            unaff_r8 = (undefined4 *)UnityEngine.Rect::get_x(&lStack_3a8,0);
            uVar7 = UnityEngine.Rect::get_y(&uStack_398,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
            uVar7 = UnityEngine.Rect::get_width(&lStack_3a8,0);
            uStack_630 = UnityEngine.Rect::get_height(&uStack_398,0);
            uStack_62c = 0;
            uStack_488 = uVar2;
            uStack_484 = uVar10;
            uStack_480 = uVar18;
            uStack_47c = uVar5;
            UnityEngine.Rect::_ctor(&uStack_488,unaff_r8,(int)unaff_d13,uVar7);
            if (iVar3 == 0) break;
            uStack_630 = uStack_47c;
            uStack_62c = 0;
            UIImage::set_Rect(iVar3,uStack_488,uStack_484,uStack_480);
            iVar3 = iStack_594;
            func_0x00e97d5c(&uStack_388,0x14,iStack_594);
            iVar8 = (*(code *)*puStack_384)(uStack_388);
            iVar13 = iStack_58c;
            puVar4 = puStack_59c;
            if ((int)puVar12 < iVar8) {
              iVar8 = *(int *)(iStack_58c + 0x40);
              func_0x00e97d5c(&uStack_388,0x1f,iVar3);
              iVar3 = (*(code *)*puStack_384)(uStack_388,puVar12);
              unaff_r8 = puVar12;
              if ((iVar3 == 0) || (uVar7 = Player::GetSeatID(iVar3,0), iVar8 == 0)) break;
              uStack_630 = 0;
              UIImage::AddObject(iVar8,uStack_5b0,1,uVar7);
              iVar3 = *(int *)(iVar13 + 0x40);
              uVar7 = UnityEngine.Rect::get_x(&lStack_3a8,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),unaff_d11,2);
              uVar7 = UnityEngine.Rect::get_y(&uStack_398,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d10,2,0x20);
              uStack_630 = UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_498 = uVar2;
              uStack_494 = uVar10;
              uStack_490 = uVar18;
              uStack_48c = uVar5;
              UnityEngine.Rect::_ctor(&uStack_498,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar3 == 0) break;
              uStack_630 = uStack_48c;
              uStack_62c = 0;
              UIImage::set_Rect(iVar3,uStack_498,uStack_494,uStack_490);
              puVar19 = puStack_590;
              iVar8 = *(int *)(iVar13 + 0x40);
              iVar3 = *piStack_5ac;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *piStack_5ac;
              }
              iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
              if (iVar3 == 0) break;
              if (*(uint *)(iVar3 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar8 == 0) break;
              uStack_630 = *(undefined4 *)(iVar3 + 0x2c);
              uStack_62c = 0;
              UIImage::SetColor(iVar8,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),
                                *(undefined4 *)(iVar3 + 0x28));
              if (*(int *)(iVar13 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar13 + 0x44),1,0);
              iVar8 = *(int *)(iVar13 + 0x44);
              func_0x00e97d5c(&uStack_388,0x1f,iStack_594);
              iVar3 = (*(code *)*puStack_384)(uStack_388,puVar12);
              if ((iVar3 == 0) || (iVar3 = Player::get_VSStatistics(iVar3,0), iVar3 == 0)) break;
              uVar7 = PlayerVSStatistics::get_Kills(iVar3,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar8 == 0) break;
              uStack_630 = 0;
              puStack_598 = puVar12;
              UINumeric::SetNumeric(iVar8,puVar19,4,uVar7);
              puVar19 = puStack_59c;
              if (puStack_59c[0x11] == 0) break;
              iVar3 = *(int *)(iVar13 + 0x44);
              UIImage::get_Rect(&uStack_4a8,puStack_59c[0x11],0);
              uStack_3b8 = uStack_4a8;
              uStack_3b4 = uStack_4a4;
              uStack_3b0 = uStack_4a0;
              uStack_3ac = uStack_49c;
              uVar7 = UnityEngine.Rect::get_x(&uStack_3b8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_398,0);
              unaff_r8 = &uStack_398;
              if (puVar19[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_4b8,puVar19[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_3c8 = uStack_4b8;
              uStack_3c4 = uStack_4b4;
              uStack_3c0 = uStack_4b0;
              uStack_3bc = uStack_4ac;
              uVar9 = UnityEngine.Rect::get_width(&uStack_3c8,0);
              uStack_630 = UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_4c8 = uVar2;
              uStack_4c4 = uVar10;
              uStack_4c0 = uVar18;
              uStack_4bc = uVar5;
              UnityEngine.Rect::_ctor(&uStack_4c8,uVar7,(int)unaff_d13,uVar9);
              if (iVar3 == 0) break;
              uStack_630 = uStack_4bc;
              uStack_62c = 0;
              UINumeric::set_Rect(iVar3,uStack_4c8,uStack_4c4,uStack_4c0);
              if (*(int *)(iVar13 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar13 + 0x48),1,0);
              iVar8 = *(int *)(iVar13 + 0x48);
              func_0x00e97d5c(&uStack_388,0x1f,iStack_594);
              iVar3 = (*(code *)*puStack_384)(uStack_388,puStack_598);
              puVar4 = puStack_59c;
              if ((iVar3 == 0) || (iVar3 = Player::get_VSStatistics(iVar3,0), iVar3 == 0)) break;
              uVar7 = PlayerVSStatistics::get_Death(iVar3,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar8 == 0) break;
              uStack_630 = 0;
              UINumeric::SetNumeric(iVar8,puStack_590,3,uVar7);
              if (puVar4[0x12] == 0) break;
              iVar3 = *(int *)(iVar13 + 0x48);
              UIImage::get_Rect(&uStack_4d8,puVar4[0x12],0);
              uStack_3d8 = uStack_4d8;
              uStack_3d4 = uStack_4d4;
              uStack_3d0 = uStack_4d0;
              uStack_3cc = uStack_4cc;
              uVar7 = UnityEngine.Rect::get_x(&uStack_3d8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_398,0);
              if (puVar4[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_4e8,puVar4[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_3e8 = uStack_4e8;
              uStack_3e4 = uStack_4e4;
              uStack_3e0 = uStack_4e0;
              uStack_3dc = uStack_4dc;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_3e8,0);
              uStack_630 = UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_4f8 = uVar2;
              uStack_4f4 = uVar10;
              uStack_4f0 = uVar18;
              uStack_4ec = uVar5;
              UnityEngine.Rect::_ctor(&uStack_4f8,uVar7,(int)unaff_d13,unaff_r8);
              if (iVar3 == 0) break;
              uStack_630 = uStack_4ec;
              uStack_62c = 0;
              UINumeric::set_Rect(iVar3,uStack_4f8,uStack_4f4,uStack_4f0);
              iVar13 = iStack_58c;
              iVar3 = iStack_594;
              unaff_r8 = puVar4;
              if (*(int *)(iStack_58c + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_58c + 0x4c),1,0);
              iVar13 = *(int *)(iVar13 + 0x4c);
              func_0x00e97d5c(&uStack_388,0x1f,iVar3);
              iVar3 = (*(code *)*puStack_384)(uStack_388,puStack_598);
              if ((iVar3 == 0) || (iVar3 = Player::get_VSStatistics(iVar3,0), iVar3 == 0)) break;
              uVar7 = PlayerVSStatistics::get_Assist(iVar3,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar13 == 0) break;
              uStack_630 = 0;
              UINumeric::SetNumeric(iVar13,puStack_590,4,uVar7);
              if (puVar4[0x13] == 0) break;
              iVar3 = *(int *)(iStack_58c + 0x4c);
              UIImage::get_Rect(&uStack_508,puVar4[0x13],0);
              uStack_3f8 = uStack_508;
              uStack_3f4 = uStack_504;
              uStack_3f0 = uStack_500;
              uStack_3ec = uStack_4fc;
              uVar7 = UnityEngine.Rect::get_x(&uStack_3f8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_398,0);
              if (puVar4[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_518,puVar4[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_408 = uStack_518;
              uStack_404 = uStack_514;
              uStack_400 = uStack_510;
              uStack_3fc = uStack_50c;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_408,0);
              uStack_630 = UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_528 = uVar2;
              uStack_524 = uVar10;
              uStack_520 = uVar18;
              uStack_51c = uVar5;
              UnityEngine.Rect::_ctor(&uStack_528,uVar7,(int)unaff_d13,unaff_r8);
              if (iVar3 == 0) break;
              unaff_r8 = (undefined4 *)0x0;
              uStack_630 = uStack_51c;
              uStack_62c = 0;
              UINumeric::set_Rect(iVar3,uStack_528,uStack_524,uStack_520);
              iVar3 = iStack_58c;
              if (*(int *)(iStack_58c + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_58c + 0x50),1,0);
              iVar3 = *(int *)(iVar3 + 0x50);
              func_0x00e97d5c(&uStack_388,0x1f,iStack_594);
              uVar7 = (*(code *)*puStack_384)(uStack_388,puStack_598);
              uVar7 = GetTotalScore(uVar7,uVar7);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar3 == 0) break;
              uStack_630 = 0;
              UINumeric::SetNumeric(iVar3,puStack_590,3,uVar7);
              if (puVar4[0x14] == 0) break;
              iVar3 = *(int *)(iStack_58c + 0x50);
              UIImage::get_Rect(&uStack_538,puVar4[0x14],0);
              uStack_418 = uStack_538;
              uStack_414 = uStack_534;
              uStack_410 = uStack_530;
              uStack_40c = uStack_52c;
              uVar7 = UnityEngine.Rect::get_x(&uStack_418,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_398,0);
              if (puVar4[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(&uStack_548,puVar4[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_428 = uStack_548;
              uStack_424 = uStack_544;
              uStack_420 = uStack_540;
              uStack_41c = uStack_53c;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_428,0);
              uStack_630 = UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_558 = uVar2;
              uStack_554 = uVar10;
              uStack_550 = uVar18;
              uStack_54c = uVar5;
              UnityEngine.Rect::_ctor(&uStack_558,uVar7,(int)unaff_d13,unaff_r8);
              if (iVar3 == 0) break;
              uStack_630 = uStack_54c;
              uStack_62c = 0;
              UINumeric::set_Rect(iVar3,uStack_558,uStack_554,uStack_550);
              iVar3 = iStack_58c;
              unaff_r8 = puVar4;
              if (*(int *)(iStack_58c + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_58c + 0x58),1,0);
              iVar8 = *(int *)(iVar3 + 0x58);
              func_0x00e97d5c(&uStack_388,0x1f,iStack_594);
              iVar13 = (*(code *)*puStack_384)(uStack_388,puStack_598);
              if ((iVar13 == 0) || (iVar13 = Player::get_VSStatistics(iVar13,0), iVar13 == 0))
              break;
              uVar7 = PlayerVSStatistics::get_CashReward(iVar13,0);
              uVar7 = UIConstant::FormatNum(uVar7,uVar7);
              if (iVar8 == 0) break;
              uStack_630 = 0;
              UINumeric::SetNumeric(iVar8,puStack_590,3,uVar7);
              if (puVar4[0x16] == 0) break;
              iVar3 = *(int *)(iVar3 + 0x58);
              UIImage::get_Rect(&uStack_568,puVar4[0x16],0);
              uStack_438 = uStack_568;
              uStack_434 = uStack_564;
              uStack_430 = uStack_560;
              uStack_42c = uStack_55c;
              uVar7 = UnityEngine.Rect::get_x(&uStack_438,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_398,0);
              if (puVar4[0x16] == 0) break;
              unaff_d14 = CONCAT44(uVar9,uVar9);
              UIImage::get_Rect(auStack_578,puVar4[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_448 = auStack_578._0_8_;
              uStack_440 = auStack_578._8_8_;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&lStack_448,0);
              uStack_630 = UnityEngine.Rect::get_height(&uStack_398,0);
              uStack_62c = 0;
              uStack_588 = uVar2;
              uStack_584 = uVar10;
              uStack_580 = uVar18;
              uStack_57c = uVar5;
              UnityEngine.Rect::_ctor(&uStack_588,uVar7,(int)unaff_d13,unaff_r8);
              if (iVar3 == 0) break;
              uStack_630 = uStack_57c;
              uStack_62c = 0;
              UINumeric::set_Rect(iVar3,uStack_588,uStack_584,uStack_580);
              puVar12 = puStack_598;
              iVar3 = iStack_594;
            }
            iVar13 = iStack_58c;
            if (iStack_5a4 == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(iStack_58c,0x3ecccccd);
            }
            UIControl::set_Enable(iVar13,0,0);
            func_0x00e97d5c(&uStack_388,0xe,iVar13);
            (*(code *)*puStack_384)(uStack_388);
            iVar13 = Add(puVar4,iVar13);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
            if (3 < (int)puVar12) {
              return iVar13;
            }
          } while( true );
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  cVar1 = cRam0141ebe4;
  iStack_71c = (int)((ulonglong)uVar20 >> 0x20);
  uStack_634 = 0x25ba3f;
  pppuStack_6a4 = &ppuStack_638;
  puStack_69c = (undefined1 *)&iStack_720;
  iStack_6a8 = _DAT_0025bd88 + 0x25ba7a;
  puStack_6ac = PTR____gxx_personality_sj0_0127c070;
  iStack_6a0 = (_DAT_0025bd8c | 1) + 0x25ba92;
  uStack_690 = uVar2;
  uStack_68c = uVar10;
  uStack_688 = uVar18;
  uStack_684 = uVar5;
  uStack_680 = unaff_d10;
  uStack_678 = unaff_d11;
  uStack_670 = unaff_d12;
  uStack_668 = unaff_d13;
  uStack_660 = unaff_d14;
  ppuStack_638 = &puStack_328;
  __Unwind_SjLj_Register(auStack_6c4);
  if (cVar1 == '\0') {
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar2;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar2;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar2;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar2;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar2;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar2;
    cRam0141ebe4 = '\x01';
  }
  uStack_6ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar12 = &uStack_6f0;
  uStack_6f0 = 0;
  puStack_6c0 = (undefined4 *)0xffffffff;
  iStack_6c8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6c0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_6c8,*(undefined4 *)PTR_DAT_0127df04);
  iVar3 = *(int *)((int)uVar20 + 0x34);
  if (iVar3 == 0) {
    puStack_6c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_6c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_700,iVar3,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_6f0 = uStack_700;
    uStack_6ec = uStack_6fc;
    uStack_6e8 = uStack_6f8;
    uStack_6e4 = uStack_6f4;
    puStack_714 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_718 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6c0 = (undefined4 *)0xb;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6f0,*puStack_714);
      if (iVar3 != 1) break;
      puStack_6c0 = (undefined4 *)0xc;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_6f0,*puStack_718);
      if (iStack_71c == 0) {
        if (iVar3 == 0) {
          puStack_6c0 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar3 = extraout_r2_00;
        }
        puStack_6c0 = (undefined4 *)0x7;
        iStack_720 = iVar3;
        uVar10 = Player::GetSeatID(iVar3,0);
        if (3 < uVar10) {
          if (iStack_6c8 == 0) {
            puStack_6c0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_6c0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_6d8,0x16,iStack_6c8);
          puStack_6c0 = (undefined4 *)0xa;
          (*(code *)*puStack_6d4)(uStack_6d8,iStack_720);
        }
      }
      else {
        if (iVar3 == 0) {
          puStack_6c0 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar3 = extraout_r2;
        }
        puStack_6c0 = (undefined4 *)0x2;
        iStack_720 = iVar3;
        uVar10 = Player::GetSeatID(iVar3,0);
        if (uVar10 < 4) {
          if (iStack_6c8 == 0) {
            puStack_6c0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_6c0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_6e0,0x16,iStack_6c8);
          puStack_6c0 = (undefined4 *)0x5;
          (*(code *)*puStack_6dc)(uStack_6e0,iStack_720);
        }
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar12 = (undefined4 *)0xffffffff;
    uStack_710 = uStack_6f0;
    uStack_70c = uStack_6ec;
    uStack_708 = uStack_6e8;
    uStack_704 = uStack_6e4;
    puStack_6c0 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar3 != 0) {
      puStack_6c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_6d0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6cc)(uStack_6d0);
      iVar3 = iStack_6c8;
      __Unwind_SjLj_Unregister(auStack_6c4);
      return iVar3;
    }
  }
  puStack_6c0 = puVar12;
  func_0x00e899f0();
  puStack_6c0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_6c0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__InitRedPlayers (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x2570a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NetStatisticsUIForTDM::InitRedPlayers(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int extraout_r2;
  int extraout_r2_00;
  int iVar9;
  int iVar10;
  undefined4 *unaff_r8;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar14;
  int iStack_400;
  int iStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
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
  int iStack_3a8;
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
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 *puStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined4 *puStack_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 *puStack_278;
  int iStack_274;
  undefined4 *puStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  uint uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  iVar9 = 0x141ebe0;
  puStack_27c = param_1;
  if (cRam0141ebe0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141ebe0 = '\x01';
  }
  uVar3 = 0;
  uVar8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar8 << 0x20;
  uStack_80 = CONCAT44(uVar13,uVar12);
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  lStack_128 = (ulonglong)uVar8 << 0x20;
  uStack_120 = CONCAT44(uVar13,uVar12);
  uStack_78 = 0;
  uStack_114 = uVar8;
  uStack_110 = uVar12;
  uStack_10c = uVar13;
  uStack_104 = uVar8;
  uStack_100 = uVar12;
  uStack_fc = uVar13;
  uStack_f4 = uVar8;
  uStack_f0 = uVar12;
  uStack_ec = uVar13;
  uStack_e4 = uVar8;
  uStack_e0 = uVar12;
  uStack_dc = uVar13;
  uStack_d4 = uVar8;
  uStack_d0 = uVar12;
  uStack_cc = uVar13;
  uStack_c4 = uVar8;
  uStack_c0 = uVar12;
  uStack_bc = uVar13;
  uStack_b4 = uVar8;
  uStack_b0 = uVar12;
  uStack_ac = uVar13;
  uStack_a4 = uVar8;
  uStack_a0 = uVar12;
  uStack_9c = uVar13;
  uStack_94 = uVar8;
  uStack_90 = uVar12;
  uStack_8c = uVar13;
  uStack_74 = uVar8;
  uStack_70 = uVar12;
  uStack_6c = uVar13;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar9 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(undefined4 **)(iVar9 + 0x4c);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar9 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_290 = *(undefined4 *)(iVar9 + 0x7c);
      iStack_274 = GetPlayers(param_1,0);
      if (iStack_274 != 0) {
        func_0x00e97d5c(&uStack_68,0x14);
        (*(code *)*puStack_64)(uStack_68);
        if (unaff_r8 != (undefined4 *)0x0) {
          uStack_310 = 0x26;
          uStack_30c = 0;
          UnitUI::GetModulePositionRect(&uStack_138,unaff_r8,0,10);
          uStack_78 = uStack_138;
          uStack_74 = uStack_134;
          uStack_70 = uStack_130;
          uStack_6c = uStack_12c;
          puStack_270 = unaff_r8;
          uVar5 = UnityEngine.Rect::get_height(&uStack_78,0);
          uStack_310 = 0x18;
          uStack_30c = 0;
          UnitUI::GetModulePositionRect(auStack_148,unaff_r8,0,10);
          unaff_d12 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0xc0000000c0000000,2);
          unaff_d10 = 0;
          puVar11 = (undefined4 *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_0025b2b4);
          puStack_288 = (undefined4 *)PTR_DAT_0127f5a8;
          piStack_28c = (int *)PTR_DAT_0127ccd8;
          iVar9 = iStack_274;
          do {
            iVar6 = func_0x00e919f4(*puStack_288);
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor();
            func_0x00e97d5c(&uStack_68,0x14,iVar9);
            iVar4 = (*(code *)*puStack_64)(uStack_68);
            unaff_r8 = puVar11;
            if ((int)puVar11 < iVar4) {
              iVar10 = param_1[3];
              func_0x00e97d5c(&uStack_68,0x1f,iVar9);
              iVar4 = (*(code *)*puStack_64)(uStack_68,puVar11);
              if (iVar10 != iVar4) goto LAB_0025b290;
              if ((iVar6 == 0) || (*(int *)(iVar6 + 0x3c) == 0)) break;
              uStack_310 = 0;
              UIImage::AddObject(*(int *)(iVar6 + 0x3c),puStack_270,10,0x27);
              iStack_284 = 1;
            }
            else {
LAB_0025b290:
              if (iVar6 != 0) {
                iVar4 = *(int *)(iVar6 + 0x3c);
              }
              if (iVar6 == 0 || iVar4 == 0) break;
              uStack_310 = 0;
              iStack_284 = 0;
              UIImage::AddObject(iVar4,puStack_270,10,0x26);
            }
            if (iVar6 == 0) break;
            iVar9 = *(int *)(iVar6 + 0x3c);
            uStack_280 = UnityEngine.Rect::get_x(&uStack_78,0);
            uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
            uVar5 = UnityEngine.Rect::get_width(&uStack_78,0);
            uStack_310 = UnityEngine.Rect::get_height(&uStack_78,0);
            uStack_30c = 0;
            uStack_158 = uVar3;
            uStack_154 = uVar8;
            uStack_150 = uVar12;
            uStack_14c = uVar13;
            UnityEngine.Rect::_ctor(&uStack_158,uStack_280,(int)unaff_d13,uVar5);
            unaff_r8 = (undefined4 *)0x0;
            if (iVar9 == 0) break;
            uStack_310 = uStack_14c;
            uStack_30c = 0;
            UIImage::set_Rect(iVar9,uStack_158,uStack_154,uStack_150);
            if (*(int *)(iVar6 + 0x54) == 0) break;
            uStack_310 = 0;
            UIImage::AddObject(*(int *)(iVar6 + 0x54),puStack_270,10,puVar11 + 6);
            iVar9 = *(int *)(iVar6 + 0x54);
            iStack_26c = iVar6;
            unaff_r8 = (undefined4 *)UnityEngine.Rect::get_x(&lStack_88,0);
            uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_d13 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
            uVar5 = UnityEngine.Rect::get_width(&lStack_88,0);
            uStack_310 = UnityEngine.Rect::get_height(&uStack_78,0);
            uStack_30c = 0;
            uStack_168 = uVar3;
            uStack_164 = uVar8;
            uStack_160 = uVar12;
            uStack_15c = uVar13;
            UnityEngine.Rect::_ctor(&uStack_168,unaff_r8,(int)unaff_d13,uVar5);
            if (iVar9 == 0) break;
            uStack_310 = uStack_15c;
            uStack_30c = 0;
            UIImage::set_Rect(iVar9,uStack_168,uStack_164,uStack_160);
            iVar9 = iStack_274;
            func_0x00e97d5c(&uStack_68,0x14,iStack_274);
            iVar6 = (*(code *)*puStack_64)(uStack_68);
            iVar4 = iStack_26c;
            param_1 = puStack_27c;
            if ((int)puVar11 < iVar6) {
              iVar6 = *(int *)(iStack_26c + 0x40);
              func_0x00e97d5c(&uStack_68,0x1f,iVar9);
              iVar9 = (*(code *)*puStack_64)(uStack_68,puVar11);
              unaff_r8 = puVar11;
              if ((iVar9 == 0) || (uVar5 = Player::GetSeatID(iVar9,0), iVar6 == 0)) break;
              uStack_310 = 0;
              UIImage::AddObject(iVar6,uStack_290,1,uVar5);
              iVar9 = *(int *)(iVar4 + 0x40);
              uVar5 = UnityEngine.Rect::get_x(&lStack_88,0);
              unaff_d13 = FloatVectorAdd(CONCAT44(uVar5,uVar5),unaff_d11,2);
              uVar5 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_d14 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
              uStack_310 = UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_178 = uVar3;
              uStack_174 = uVar8;
              uStack_170 = uVar12;
              uStack_16c = uVar13;
              UnityEngine.Rect::_ctor(&uStack_178,(int)unaff_d13,(int)unaff_d14,0x41a00000);
              if (iVar9 == 0) break;
              uStack_310 = uStack_16c;
              uStack_30c = 0;
              UIImage::set_Rect(iVar9,uStack_178,uStack_174,uStack_170);
              puVar2 = puStack_270;
              iVar6 = *(int *)(iVar4 + 0x40);
              iVar9 = *piStack_28c;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *piStack_28c;
              }
              iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
              if (iVar9 == 0) break;
              if (*(uint *)(iVar9 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar6 == 0) break;
              uStack_310 = *(undefined4 *)(iVar9 + 0x2c);
              uStack_30c = 0;
              UIImage::SetColor(iVar6,*(undefined4 *)(iVar9 + 0x20),*(undefined4 *)(iVar9 + 0x24),
                                *(undefined4 *)(iVar9 + 0x28));
              if (*(int *)(iVar4 + 0x44) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar4 + 0x44),1,0);
              iVar6 = *(int *)(iVar4 + 0x44);
              func_0x00e97d5c(&uStack_68,0x1f,iStack_274);
              iVar9 = (*(code *)*puStack_64)(uStack_68,puVar11);
              if ((iVar9 == 0) || (iVar9 = Player::get_VSStatistics(iVar9,0), iVar9 == 0)) break;
              uVar5 = PlayerVSStatistics::get_Kills(iVar9,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (iVar6 == 0) break;
              uStack_310 = 0;
              puStack_278 = puVar11;
              UINumeric::SetNumeric(iVar6,puVar2,4,uVar5);
              puVar2 = puStack_27c;
              if (puStack_27c[0x11] == 0) break;
              iVar9 = *(int *)(iVar4 + 0x44);
              UIImage::get_Rect(&uStack_188,puStack_27c[0x11],0);
              uStack_98 = uStack_188;
              uStack_94 = uStack_184;
              uStack_90 = uStack_180;
              uStack_8c = uStack_17c;
              uVar5 = UnityEngine.Rect::get_x(&uStack_98,0);
              uVar7 = UnityEngine.Rect::get_y(&uStack_78,0);
              unaff_r8 = &uStack_78;
              if (puVar2[0x11] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(&uStack_198,puVar2[0x11],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_a8 = uStack_198;
              uStack_a4 = uStack_194;
              uStack_a0 = uStack_190;
              uStack_9c = uStack_18c;
              uVar7 = UnityEngine.Rect::get_width(&uStack_a8,0);
              uStack_310 = UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_1a8 = uVar3;
              uStack_1a4 = uVar8;
              uStack_1a0 = uVar12;
              uStack_19c = uVar13;
              UnityEngine.Rect::_ctor(&uStack_1a8,uVar5,(int)unaff_d13,uVar7);
              if (iVar9 == 0) break;
              uStack_310 = uStack_19c;
              uStack_30c = 0;
              UINumeric::set_Rect(iVar9,uStack_1a8,uStack_1a4,uStack_1a0);
              if (*(int *)(iVar4 + 0x48) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iVar4 + 0x48),1,0);
              iVar6 = *(int *)(iVar4 + 0x48);
              func_0x00e97d5c(&uStack_68,0x1f,iStack_274);
              iVar9 = (*(code *)*puStack_64)(uStack_68,puStack_278);
              param_1 = puStack_27c;
              if ((iVar9 == 0) || (iVar9 = Player::get_VSStatistics(iVar9,0), iVar9 == 0)) break;
              uVar5 = PlayerVSStatistics::get_Death(iVar9,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (iVar6 == 0) break;
              uStack_310 = 0;
              UINumeric::SetNumeric(iVar6,puStack_270,3,uVar5);
              if (param_1[0x12] == 0) break;
              iVar9 = *(int *)(iVar4 + 0x48);
              UIImage::get_Rect(&uStack_1b8,param_1[0x12],0);
              uStack_b8 = uStack_1b8;
              uStack_b4 = uStack_1b4;
              uStack_b0 = uStack_1b0;
              uStack_ac = uStack_1ac;
              uVar5 = UnityEngine.Rect::get_x(&uStack_b8,0);
              uVar7 = UnityEngine.Rect::get_y(&uStack_78,0);
              if (param_1[0x12] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(&uStack_1c8,param_1[0x12],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_c8 = uStack_1c8;
              uStack_c4 = uStack_1c4;
              uStack_c0 = uStack_1c0;
              uStack_bc = uStack_1bc;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_c8,0);
              uStack_310 = UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_1d8 = uVar3;
              uStack_1d4 = uVar8;
              uStack_1d0 = uVar12;
              uStack_1cc = uVar13;
              UnityEngine.Rect::_ctor(&uStack_1d8,uVar5,(int)unaff_d13,unaff_r8);
              if (iVar9 == 0) break;
              uStack_310 = uStack_1cc;
              uStack_30c = 0;
              UINumeric::set_Rect(iVar9,uStack_1d8,uStack_1d4,uStack_1d0);
              iVar4 = iStack_26c;
              iVar9 = iStack_274;
              unaff_r8 = param_1;
              if (*(int *)(iStack_26c + 0x4c) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_26c + 0x4c),1,0);
              iVar4 = *(int *)(iVar4 + 0x4c);
              func_0x00e97d5c(&uStack_68,0x1f,iVar9);
              iVar9 = (*(code *)*puStack_64)(uStack_68,puStack_278);
              if ((iVar9 == 0) || (iVar9 = Player::get_VSStatistics(iVar9,0), iVar9 == 0)) break;
              uVar5 = PlayerVSStatistics::get_Assist(iVar9,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (iVar4 == 0) break;
              uStack_310 = 0;
              UINumeric::SetNumeric(iVar4,puStack_270,4,uVar5);
              if (param_1[0x13] == 0) break;
              iVar9 = *(int *)(iStack_26c + 0x4c);
              UIImage::get_Rect(&uStack_1e8,param_1[0x13],0);
              uStack_d8 = uStack_1e8;
              uStack_d4 = uStack_1e4;
              uStack_d0 = uStack_1e0;
              uStack_cc = uStack_1dc;
              uVar5 = UnityEngine.Rect::get_x(&uStack_d8,0);
              uVar7 = UnityEngine.Rect::get_y(&uStack_78,0);
              if (param_1[0x13] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(&uStack_1f8,param_1[0x13],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_e8 = uStack_1f8;
              uStack_e4 = uStack_1f4;
              uStack_e0 = uStack_1f0;
              uStack_dc = uStack_1ec;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_e8,0);
              uStack_310 = UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_208 = uVar3;
              uStack_204 = uVar8;
              uStack_200 = uVar12;
              uStack_1fc = uVar13;
              UnityEngine.Rect::_ctor(&uStack_208,uVar5,(int)unaff_d13,unaff_r8);
              if (iVar9 == 0) break;
              unaff_r8 = (undefined4 *)0x0;
              uStack_310 = uStack_1fc;
              uStack_30c = 0;
              UINumeric::set_Rect(iVar9,uStack_208,uStack_204,uStack_200);
              iVar9 = iStack_26c;
              if (*(int *)(iStack_26c + 0x50) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_26c + 0x50),1,0);
              iVar9 = *(int *)(iVar9 + 0x50);
              func_0x00e97d5c(&uStack_68,0x1f,iStack_274);
              uVar5 = (*(code *)*puStack_64)(uStack_68,puStack_278);
              uVar5 = GetTotalScore(uVar5,uVar5);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (iVar9 == 0) break;
              uStack_310 = 0;
              UINumeric::SetNumeric(iVar9,puStack_270,3,uVar5);
              if (param_1[0x14] == 0) break;
              iVar9 = *(int *)(iStack_26c + 0x50);
              UIImage::get_Rect(&uStack_218,param_1[0x14],0);
              uStack_f8 = uStack_218;
              uStack_f4 = uStack_214;
              uStack_f0 = uStack_210;
              uStack_ec = uStack_20c;
              uVar5 = UnityEngine.Rect::get_x(&uStack_f8,0);
              uVar7 = UnityEngine.Rect::get_y(&uStack_78,0);
              if (param_1[0x14] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(&uStack_228,param_1[0x14],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              uStack_108 = uStack_228;
              uStack_104 = uStack_224;
              uStack_100 = uStack_220;
              uStack_fc = uStack_21c;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_108,0);
              uStack_310 = UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_238 = uVar3;
              uStack_234 = uVar8;
              uStack_230 = uVar12;
              uStack_22c = uVar13;
              UnityEngine.Rect::_ctor(&uStack_238,uVar5,(int)unaff_d13,unaff_r8);
              if (iVar9 == 0) break;
              uStack_310 = uStack_22c;
              uStack_30c = 0;
              UINumeric::set_Rect(iVar9,uStack_238,uStack_234,uStack_230);
              iVar9 = iStack_26c;
              unaff_r8 = param_1;
              if (*(int *)(iStack_26c + 0x58) == 0) break;
              UINumeric::set_AlignStyle(*(int *)(iStack_26c + 0x58),1,0);
              iVar6 = *(int *)(iVar9 + 0x58);
              func_0x00e97d5c(&uStack_68,0x1f,iStack_274);
              iVar4 = (*(code *)*puStack_64)(uStack_68,puStack_278);
              if ((iVar4 == 0) || (iVar4 = Player::get_VSStatistics(iVar4,0), iVar4 == 0)) break;
              uVar5 = PlayerVSStatistics::get_CashReward(iVar4,0);
              uVar5 = UIConstant::FormatNum(uVar5,uVar5);
              if (iVar6 == 0) break;
              uStack_310 = 0;
              UINumeric::SetNumeric(iVar6,puStack_270,3,uVar5);
              if (param_1[0x16] == 0) break;
              iVar9 = *(int *)(iVar9 + 0x58);
              UIImage::get_Rect(&uStack_248,param_1[0x16],0);
              uStack_118 = uStack_248;
              uStack_114 = uStack_244;
              uStack_110 = uStack_240;
              uStack_10c = uStack_23c;
              uVar5 = UnityEngine.Rect::get_x(&uStack_118,0);
              uVar7 = UnityEngine.Rect::get_y(&uStack_78,0);
              if (param_1[0x16] == 0) break;
              unaff_d14 = CONCAT44(uVar7,uVar7);
              UIImage::get_Rect(auStack_258,param_1[0x16],0);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_258._0_8_;
              uStack_120 = auStack_258._8_8_;
              unaff_r8 = (undefined4 *)UnityEngine.Rect::get_width(&lStack_128,0);
              uStack_310 = UnityEngine.Rect::get_height(&uStack_78,0);
              uStack_30c = 0;
              uStack_268 = uVar3;
              uStack_264 = uVar8;
              uStack_260 = uVar12;
              uStack_25c = uVar13;
              UnityEngine.Rect::_ctor(&uStack_268,uVar5,(int)unaff_d13,unaff_r8);
              if (iVar9 == 0) break;
              uStack_310 = uStack_25c;
              uStack_30c = 0;
              UINumeric::set_Rect(iVar9,uStack_268,uStack_264,uStack_260);
              puVar11 = puStack_278;
              iVar9 = iStack_274;
            }
            iVar4 = iStack_26c;
            if (iStack_284 == 0) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(iStack_26c,0x3ecccccd);
            }
            UIControl::set_Enable(iVar4,0,0);
            func_0x00e97d5c(&uStack_68,0xe,iVar4);
            (*(code *)*puStack_64)(uStack_68);
            iVar4 = Add(param_1,iVar4);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            if (3 < (int)puVar11) {
              return iVar4;
            }
          } while( true );
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  cVar1 = cRam0141ebe4;
  iStack_3fc = (int)((ulonglong)uVar14 >> 0x20);
  uStack_314 = 0x25ba3f;
  ppuStack_384 = &puStack_318;
  puStack_37c = (undefined1 *)&iStack_400;
  iStack_388 = _DAT_0025bd88 + 0x25ba7a;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  iStack_380 = (_DAT_0025bd8c | 1) + 0x25ba92;
  uStack_370 = uVar3;
  uStack_36c = uVar8;
  uStack_368 = uVar12;
  uStack_364 = uVar13;
  uStack_360 = unaff_d10;
  uStack_358 = unaff_d11;
  uStack_350 = unaff_d12;
  uStack_348 = unaff_d13;
  uStack_340 = unaff_d14;
  puStack_318 = auStack_60 + 0x58;
  __Unwind_SjLj_Register(auStack_3a4);
  if (cVar1 == '\0') {
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar3;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar3;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar3;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar3;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar3;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar3;
    cRam0141ebe4 = '\x01';
  }
  uStack_3cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_3d0;
  uStack_3d0 = 0;
  puStack_3a0 = (undefined4 *)0xffffffff;
  iStack_3a8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_3a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_3a8,*(undefined4 *)PTR_DAT_0127df04);
  iVar9 = *(int *)((int)uVar14 + 0x34);
  if (iVar9 == 0) {
    puStack_3a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_3a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3e0,iVar9,*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_3d0 = uStack_3e0;
    uStack_3cc = uStack_3dc;
    uStack_3c8 = uStack_3d8;
    uStack_3c4 = uStack_3d4;
    puStack_3f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_3f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_3a0 = (undefined4 *)0xb;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3d0,*puStack_3f4);
      if (iVar9 != 1) break;
      puStack_3a0 = (undefined4 *)0xc;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_3d0,*puStack_3f8);
      if (iStack_3fc == 0) {
        if (iVar9 == 0) {
          puStack_3a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar9 = extraout_r2_00;
        }
        puStack_3a0 = (undefined4 *)0x7;
        iStack_400 = iVar9;
        uVar8 = Player::GetSeatID(iVar9,0);
        if (3 < uVar8) {
          if (iStack_3a8 == 0) {
            puStack_3a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_3a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_3b8,0x16,iStack_3a8);
          puStack_3a0 = (undefined4 *)0xa;
          (*(code *)*puStack_3b4)(uStack_3b8,iStack_400);
        }
      }
      else {
        if (iVar9 == 0) {
          puStack_3a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar9 = extraout_r2;
        }
        puStack_3a0 = (undefined4 *)0x2;
        iStack_400 = iVar9;
        uVar8 = Player::GetSeatID(iVar9,0);
        if (uVar8 < 4) {
          if (iStack_3a8 == 0) {
            puStack_3a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_3a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_3c0,0x16,iStack_3a8);
          puStack_3a0 = (undefined4 *)0x5;
          (*(code *)*puStack_3bc)(uStack_3c0,iStack_400);
        }
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar11 = (undefined4 *)0xffffffff;
    uStack_3f0 = uStack_3d0;
    uStack_3ec = uStack_3cc;
    uStack_3e8 = uStack_3c8;
    uStack_3e4 = uStack_3c4;
    puStack_3a0 = (undefined4 *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar9 != 0) {
      puStack_3a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ac)(uStack_3b0);
      iVar9 = iStack_3a8;
      __Unwind_SjLj_Unregister(auStack_3a4);
      return iVar9;
    }
  }
  puStack_3a0 = puVar11;
  func_0x00e899f0();
  puStack_3a0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_3a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Player__o* NetStatisticsUIForTDM__GetPlayers (NetStatisticsUIForTDM_o* __this, bool blue, const MethodInfo* method);
// RVA 0x257a40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NetStatisticsUIForTDM::GetPlayers(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *puVar5;
  undefined4 unaff_r8;
  int iStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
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
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ebe4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_f0;
  iStack_78 = _DAT_0025bd88 + 0x25ba7a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0025bd8c | 1) + 0x25ba92;
  iStack_ec = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar2;
    cRam0141ebe4 = '\x01';
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5 = &uStack_c0;
  uStack_c0 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_98,*(undefined4 *)PTR_DAT_0127df04);
  if (*(int *)(param_1 + 0x34) == 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d0,*(int *)(param_1 + 0x34),*(undefined4 *)PTR_DAT_0127d2a8);
    uStack_c0 = uStack_d0;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_90 = (undefined4 *)0xb;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,*puStack_e4);
      if (iVar4 != 1) break;
      puStack_90 = (undefined4 *)0xc;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c0,*puStack_e8);
      if (iStack_ec == 0) {
        if (iVar4 == 0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          iVar4 = extraout_r2_00;
        }
        puStack_90 = (undefined4 *)0x7;
        iStack_f0 = iVar4;
        uVar3 = Player::GetSeatID(iVar4,0);
        if (3 < uVar3) {
          if (iStack_98 == 0) {
            puStack_90 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_a8,0x16,iStack_98);
          puStack_90 = (undefined4 *)0xa;
          (*(code *)*puStack_a4)(uStack_a8,iStack_f0);
        }
      }
      else {
        if (iVar4 == 0) {
          puStack_90 = (undefined4 *)0x1;
          func_0x00e899f0();
          iVar4 = extraout_r2;
        }
        puStack_90 = (undefined4 *)0x2;
        iStack_f0 = iVar4;
        uVar3 = Player::GetSeatID(iVar4,0);
        if (uVar3 < 4) {
          if (iStack_98 == 0) {
            puStack_90 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_b0,0x16,iStack_98);
          puStack_90 = (undefined4 *)0x5;
          (*(code *)*puStack_ac)(uStack_b0,iStack_f0);
        }
      }
    }
    unaff_r8 = 0;
    puVar5 = (undefined4 *)0xffffffff;
    uStack_e0 = uStack_c0;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar4 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      iVar4 = iStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar4;
    }
  }
  puStack_90 = puVar5;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NetStatisticsUIForTDM__GetTotalScore (NetStatisticsUIForTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x257d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForTDM::GetTotalScore(undefined4 param_1,int param_2)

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
  
  pcVar12 = &cRam0141ebfc;
  if (cRam0141ebfc == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141ebfc = '\x01';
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
  iStack_18 = 0x25be2d;
  iStack_24 = param_2;
  pcStack_20 = pcVar12;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((iVar5 != 0) &&
     (NetStatisticsUIForTDM.UIPlayerScoreIcon::SetParentEx(iVar5), *(int *)(pcVar9 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    pcVar12 = (char *)(*(code *)*puStack_28)(uStack_2c,iVar5);
    return pcVar12;
  }
  pcVar7 = (char *)func_0x00e899f0();
  uStack_30 = 0x25be5d;
  pcVar12 = &cRam0141ebe8;
  ppiStack_34 = &piStack_1c;
  if (cRam0141ebe8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141ebe8 = '\x01';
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
      if (iVar5 == 0 || pcVar12 == (char *)0x0) goto LAB_0025c2a8;
      if (*(int *)(pcVar12 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = *(uint *)(pcVar12 + 0x10);
      if (unaff_r8 != 0) {
        dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_5c,0);
        puVar1 = PTR_DAT_0127ee88;
        iVar5 = *(int *)PTR_DAT_0127ee88;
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
        if (iVar5 == 0) goto LAB_0025c2a8;
        pcStack_a0 = (char *)0x0;
        UINumeric::SetNumeric(iVar5,unaff_r8,0,uVar8);
      }
      dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_5c,0);
      pcVar12 = PTR_DAT_0127ee88;
      pcVar9 = (char *)((ulonglong)dVar20 >> 0x20);
      unaff_r8 = SUB84(dVar20,0);
      iVar5 = *(int *)PTR_DAT_0127ee88;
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
          if (*(uint *)(pcVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = func_0x00239d48(*(undefined4 *)(pcVar12 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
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
LAB_0025c28c:
                      TDMState::AddTotalScore(unaff_r8,pcVar9,0);
                      pcVar7[0x5c] = '\0';
                      cVar3 = '\x02';
LAB_0025c29a:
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
                        goto LAB_0025c28c;
                      }
                    }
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
          goto LAB_0025c29a;
        }
      }
    }
  }
LAB_0025c2a8:
  func_0x00e899f0();
  uStack_a4 = 0x25c2ad;
  ppcVar16 = &pcStack_ac;
  pcVar11 = &cRam0141ebf0;
  pcStack_ac = pcVar12;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141ebf0 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141ebf0 = '\x01';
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
  if (cRam0141ebec == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141ebec = '\x01';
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
    pcVar9 = &cRam0141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar10 = &PTR_DAT_0127e700;
LAB_0025c5ac:
          pcVar12 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar10,0);
          return pcVar12;
        }
      }
      else {
        pcVar9 = (char *)NetworkManager::IsConnected(iVar5,0);
        if (*(int *)(pcVar12 + 8) != 0) {
          func_0x00e97d5c(ppcVar16 + -7,7);
          (**(code **)ppcVar16[-6])(ppcVar16[-7]);
          if (pcVar9 != (char *)0x1) goto LAB_0025c5a2;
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
                  goto LAB_0025c5ac;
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
    if (cRam0141ebf8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
      cRam0141ebf8 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar12,pcVar11,extraout_r2_03);
    if (pcVar11 == *(char **)(pcVar12 + 0x28)) {
LAB_0025c64c:
      iVar5 = AudioManager::GetInstance(0,0);
      piVar14 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
        ppcVar16[-0x10] = (char *)(NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor + 1);
        ppcVar16[-0x11] = (char *)(ppcVar16 + -9);
        ppcVar16[-0x12] = (char *)piVar14;
        ppcVar16[-0x13] = (char *)0x0;
        ppcVar16[-0x14] = &cRam0141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar8 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__Add (NetStatisticsUIForTDM_o* __this, NetStatisticsUIForTDM_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x257e2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForTDM::Add(char *param_1,int param_2)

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
     (NetStatisticsUIForTDM.UIPlayerScoreIcon::SetParentEx(param_2), *(int *)(param_1 + 0x68) != 0))
  {
    func_0x00e97d5c(&iStack_18,0x16);
    uVar6 = (*(code *)*puStack_14)(iStack_18,param_2);
    return uVar6;
  }
  pcVar7 = (char *)func_0x00e899f0();
  uStack_1c = 0x25be5d;
  pcVar11 = &cRam0141ebe8;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebe8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141ebe8 = '\x01';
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
      if (iVar9 == 0 || pcVar11 == (char *)0x0) goto LAB_0025c2a8;
      if (*(int *)(pcVar11 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = *(uint *)(pcVar11 + 0x10);
      if (unaff_r8 != 0) {
        dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
        puVar1 = PTR_DAT_0127ee88;
        iVar9 = *(int *)PTR_DAT_0127ee88;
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
        if (iVar9 == 0) goto LAB_0025c2a8;
        pcStack_8c = (char *)0x0;
        UINumeric::SetNumeric(iVar9,unaff_r8,0,uVar8);
      }
      dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
      pcVar11 = PTR_DAT_0127ee88;
      iVar9 = *(int *)PTR_DAT_0127ee88;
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
      if (*(uint *)(pcVar11 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = func_0x00239d48(*(undefined4 *)(pcVar11 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) {
        pcVar11 = (char *)GameWorld::get_Exit(iVar9,0);
        if ((*(int *)(pcVar7 + 0xc) != 0) &&
           (iVar9 = Player::get_VSStatistics(*(int *)(pcVar7 + 0xc),0), iVar9 != 0)) {
          param_1 = (char *)PlayerVSStatistics::get_Score(iVar9,0);
          if (pcVar11 == (char *)0x1) {
            if (unaff_r8 != 0) goto LAB_0025c28c;
          }
          else if (((*(int *)(pcVar7 + 0xc) != 0) &&
                   (iVar9 = Player::get_VSStatistics(*(int *)(pcVar7 + 0xc),0), iVar9 != 0)) &&
                  (iVar9 = PlayerVSStatistics::get_Bonus(iVar9,0), unaff_r8 != 0)) {
            param_1 = param_1 + iVar9;
LAB_0025c28c:
            TDMState::AddTotalScore(unaff_r8,param_1,0);
            pcVar7[0x5c] = '\0';
            cVar3 = '\x02';
LAB_0025c29a:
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
        goto LAB_0025c29a;
      }
    }
  }
LAB_0025c2a8:
  func_0x00e899f0();
  uStack_90 = 0x25c2ad;
  ppcVar17 = &pcStack_98;
  pcVar12 = &cRam0141ebf0;
  pcStack_98 = pcVar11;
  ppiStack_94 = &piStack_20;
  if (cRam0141ebf0 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141ebf0 = '\x01';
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
  if (cRam0141ebec == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141ebec = '\x01';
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
    pcVar7 = &cRam0141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar10 = &PTR_DAT_0127e700;
LAB_0025c5ac:
          uVar6 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar10,0);
          return uVar6;
        }
      }
      else {
        pcVar7 = (char *)NetworkManager::IsConnected(iVar9,0);
        if (*(int *)(pcVar11 + 8) != 0) {
          func_0x00e97d5c(ppcVar17 + -7,7);
          (**(code **)ppcVar17[-6])(ppcVar17[-7]);
          if (pcVar7 != (char *)0x1) goto LAB_0025c5a2;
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
                  goto LAB_0025c5ac;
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
    if (cRam0141ebf8 == '\0') {
      uVar8 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
      cRam0141ebf8 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar11,uVar6,extraout_r2_03);
    if (uVar6 == *(uint *)(pcVar11 + 0x28)) {
LAB_0025c64c:
      iVar9 = AudioManager::GetInstance(0,0);
      piVar15 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0();
        ppcVar17[-0x10] = (char *)(NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor + 1);
        ppcVar17[-0x11] = (char *)(ppcVar17 + -9);
        ppcVar17[-0x12] = (char *)piVar15;
        ppcVar17[-0x13] = (char *)0x0;
        ppcVar17[-0x14] = &cRam0141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar8 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// bool NetStatisticsUIForTDM__Update (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x257e5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint NetStatisticsUIForTDM::Update(char *param_1)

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
  pcVar11 = &cRam0141ebe8;
  if (cRam0141ebe8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar6;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141ebe8 = '\x01';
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
      if (iVar7 == 0 || pcVar11 == (char *)0x0) goto LAB_0025c2a8;
      if (*(int *)(pcVar11 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = *(uint *)(pcVar11 + 0x10);
      if (unaff_r8 != 0) {
        dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
        puVar1 = PTR_DAT_0127ee88;
        iVar7 = *(int *)PTR_DAT_0127ee88;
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
        if (iVar7 == 0) goto LAB_0025c2a8;
        pcStack_74 = (char *)0x0;
        UINumeric::SetNumeric(iVar7,unaff_r8,0,uVar6);
      }
      dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      pcVar11 = PTR_DAT_0127ee88;
      iVar7 = *(int *)PTR_DAT_0127ee88;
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
      if (*(uint *)(pcVar11 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = func_0x00239d48(*(undefined4 *)(pcVar11 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
        pcVar11 = (char *)GameWorld::get_Exit(iVar7,0);
        if ((*(int *)(param_1 + 0xc) != 0) &&
           (iVar7 = Player::get_VSStatistics(*(int *)(param_1 + 0xc),0), iVar7 != 0)) {
          unaff_r5 = (char *)PlayerVSStatistics::get_Score(iVar7,0);
          if (pcVar11 == (char *)0x1) {
            if (unaff_r8 != 0) goto LAB_0025c28c;
          }
          else if (((*(int *)(param_1 + 0xc) != 0) &&
                   (iVar7 = Player::get_VSStatistics(*(int *)(param_1 + 0xc),0), iVar7 != 0)) &&
                  (iVar7 = PlayerVSStatistics::get_Bonus(iVar7,0), unaff_r8 != 0)) {
            unaff_r5 = unaff_r5 + iVar7;
LAB_0025c28c:
            TDMState::AddTotalScore(unaff_r8,unaff_r5,0);
            param_1[0x5c] = '\0';
            cVar3 = '\x02';
LAB_0025c29a:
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
        goto LAB_0025c29a;
      }
    }
  }
LAB_0025c2a8:
  func_0x00e899f0();
  uStack_78 = 0x25c2ad;
  ppcVar16 = &pcStack_80;
  pcVar12 = &cRam0141ebf0;
  pcStack_80 = pcVar11;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebf0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141ebf0 = '\x01';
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
  if (cRam0141ebec == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141ebec = '\x01';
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
    pcVar12 = &cRam0141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar10 = &PTR_DAT_0127e700;
LAB_0025c5ac:
          uVar8 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar10,0);
          return uVar8;
        }
      }
      else {
        pcVar12 = (char *)NetworkManager::IsConnected(iVar7,0);
        if (*(int *)(pcVar11 + 8) != 0) {
          func_0x00e97d5c(ppcVar16 + -7,7);
          (**(code **)ppcVar16[-6])(ppcVar16[-7]);
          if (pcVar12 != (char *)0x1) goto LAB_0025c5a2;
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
                  goto LAB_0025c5ac;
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
    if (cRam0141ebf8 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141ebf8 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(pcVar11,uVar8,extraout_r2_03);
    if (uVar8 == *(uint *)(pcVar11 + 0x28)) {
LAB_0025c64c:
      iVar7 = AudioManager::GetInstance(0,0);
      piVar14 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0();
        ppcVar16[-0x10] = (char *)(NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor + 1);
        ppcVar16[-0x11] = (char *)(ppcVar16 + -9);
        ppcVar16[-0x12] = (char *)piVar14;
        ppcVar16[-0x13] = (char *)0x0;
        ppcVar16[-0x14] = &cRam0141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar6 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__RestartGame (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x2582ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void NetStatisticsUIForTDM::RestartGame(void)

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
  pcVar10 = &cRam0141ebf0;
  if (cRam0141ebf0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141ebf0 = '\x01';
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
  uVar7 = 0x25c399;
  if (cRam0141ebec == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141ebec = '\x01';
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
    pcVar10 = &cRam0141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar9 = &PTR_DAT_0127e700;
LAB_0025c5ac:
          UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar9,0);
          return;
        }
      }
      else {
        pcVar10 = (char *)NetworkManager::IsConnected(iVar11,0);
        if (*(int *)(iVar8 + 8) != 0) {
          func_0x00e97d5c((int)puVar13 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar13 + -0x18))(*(undefined4 *)(puVar13 + -0x1c));
          if (pcVar10 != (char *)0x1) goto LAB_0025c5a2;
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
                goto LAB_0025c5ac;
              }
            }
          }
        }
      }
    }
    uVar15 = func_0x00e899f0();
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    iVar8 = (int)uVar15;
    *(undefined4 *)(puVar13 + -0x20) = 0x25c5c1;
    *(int *)(puVar13 + -0x24) = (int)puVar13 + -8;
    *(undefined **)(puVar13 + -0x28) = puVar1;
    *(char **)(puVar13 + -0x2c) = pcVar10;
    *(int *)(puVar13 + -0x30) = iVar4;
    *(undefined4 *)(puVar13 + -0x34) = unaff_r8;
    if (cRam0141ebf8 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141ebf8 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(iVar8,iVar11,extraout_r2_03);
    if (iVar11 == *(int *)(iVar8 + 0x28)) {
LAB_0025c64c:
      iVar4 = AudioManager::GetInstance(0,0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(puVar13 + -0x40) = 0x25c69d;
        *(int *)(puVar13 + -0x44) = (int)puVar13 + -0x24;
        *(int **)(puVar13 + -0x48) = piVar12;
        *(undefined4 *)(puVar13 + -0x4c) = 0;
        *(char **)(puVar13 + -0x50) = &cRam0141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__Exit (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x258398

void NetStatisticsUIForTDM::Exit(int param_1)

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
  
  if (cRam0141ebec == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141ebec = '\x01';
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
    iVar2 = 0x141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar6 = &PTR_DAT_0127e700;
LAB_0025c5ac:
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
          if (iVar2 != 1) goto LAB_0025c5a2;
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
                goto LAB_0025c5ac;
              }
            }
          }
        }
      }
    }
    uVar8 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x25c5c1;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(int *)((int)register0x00000054 + -0x2c) = iVar2;
    *(int *)((int)register0x00000054 + -0x30) = iVar5;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    if (cRam0141ebf8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      cRam0141ebf8 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(param_1,iVar4,extraout_r2);
    if (iVar4 == *(int *)(param_1 + 0x28)) {
LAB_0025c64c:
      iVar2 = AudioManager::GetInstance(0,0);
      piVar7 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar2 == 0) {
        iVar2 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x25c69d;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar7;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar3 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
          uVar3 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__GotoNextLevel (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x25840c

void NetStatisticsUIForTDM::GotoNextLevel(int param_1)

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
    iVar6 = 0x141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar5 = &PTR_DAT_0127e700;
LAB_0025c5ac:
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
          if (iVar6 != 1) goto LAB_0025c5a2;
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
                goto LAB_0025c5ac;
              }
            }
          }
        }
      }
    }
    uVar8 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x25c5c1;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(int *)((int)register0x00000054 + -0x2c) = iVar6;
    *(int *)((int)register0x00000054 + -0x30) = iVar4;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    if (cRam0141ebf8 == '\0') {
      uVar2 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
      cRam0141ebf8 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(param_1,iVar3,extraout_r2);
    if (iVar3 == *(int *)(param_1 + 0x28)) {
LAB_0025c64c:
      iVar6 = AudioManager::GetInstance(0,0);
      piVar7 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x25c69d;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar7;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar2 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
          uVar2 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__HandleEvent (NetStatisticsUIForTDM_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2585c0

void NetStatisticsUIForTDM::HandleEvent(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
    if (cRam0141ebf8 == '\0') {
      uVar4 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
      cRam0141ebf8 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(iVar2,iVar5,param_3);
    if (iVar5 == *(int *)(iVar2 + 0x28)) {
LAB_0025c64c:
      iVar5 = AudioManager::GetInstance(0,0);
      piVar6 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 == 0) {
        iVar2 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x25c69d;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x2c) = piVar6;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0x141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar4 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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
    unaff_r5 = 0x141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar3 = &PTR_DAT_0127e700;
          goto LAB_0025c5ac;
        }
      }
      else {
        unaff_r5 = NetworkManager::IsConnected(iVar5,0);
        if (*(int *)(iVar2 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_0025c5a2;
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
LAB_0025c5ac:
                UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar3,0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x25c5c1;
    uVar7 = func_0x00e899f0();
    param_3 = extraout_r2;
    unaff_r4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



