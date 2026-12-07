// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NetStatisticsUIForCTFFFA___ctor (NetStatisticsUIForCTFFFA_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x247dec

void NetStatisticsUIForCTFFFA::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141eb1c == '\0') {
    uVar1 = func_0x00e8e7f8(0x441);
    *(undefined4 *)PTR_DAT_0127f4a8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000241);
    *(undefined4 *)PTR_DAT_0127f450 = uVar1;
    cRam0141eb1c = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4a8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f450);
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



// void NetStatisticsUIForCTFFFA___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x247ea4

void NetStatisticsUIForCTFFFA::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (cRam0141eb20 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    iVar4 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f534 = *(int *)(iVar4 + 0x30) + 0x208;
    cRam0141eb20 = '\x01';
  }
  puVar2 = PTR_DAT_0127ee78;
  puVar1 = PTR_DAT_0127c75c;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee78 + 0x50) = 0xf;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,8);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            (0,uVar3,*(undefined4 *)PTR_DAT_0127f534,0);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = uVar3;
  return;
}



// void NetStatisticsUIForCTFFFA__Init (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x247f50

uint NetStatisticsUIForCTFFFA::Init(int param_1)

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



// void NetStatisticsUIForCTFFFA__Close (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x247f54

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCTFFFA::Close(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined **ppuVar15;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  char *pcVar16;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 uVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  code *pcVar22;
  undefined8 *unaff_r6;
  int *piVar23;
  int ******ppppppiVar24;
  undefined8 *unaff_r8;
  undefined4 **ppuVar25;
  undefined8 *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 **ppuVar26;
  bool bVar27;
  double *pdVar28;
  uint in_fpscr;
  uint uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar32;
  double dVar33;
  undefined8 uVar34;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  int iStack_638;
  undefined4 uStack_634;
  int iStack_630;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined1 auStack_614 [4];
  undefined4 uStack_610;
  undefined *puStack_5fc;
  int iStack_5f8;
  undefined4 *******pppppppuStack_5f4;
  int iStack_5f0;
  undefined1 *puStack_5ec;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  int ******ppppppiStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined8 uStack_564;
  char *pcStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  undefined4 **ppuStack_530;
  char *pcStack_52c;
  undefined8 *puStack_528;
  int ******ppppppiStack_524;
  code *pcStack_520;
  undefined8 *puStack_51c;
  int ******ppppppiStack_518;
  undefined4 uStack_514;
  undefined4 **ppuStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined8 *puStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 **ppuStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 *puStack_4c0;
  undefined4 **ppuStack_4bc;
  undefined8 *puStack_4b8;
  int iStack_4b4;
  int iStack_4b0;
  int iStack_4ac;
  undefined8 *puStack_4a8;
  int *****pppppiStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 *puStack_498;
  int iStack_494;
  char *pcStack_490;
  int ****ppppiStack_48c;
  undefined4 uStack_488;
  undefined8 *puStack_484;
  undefined8 *puStack_480;
  undefined8 *puStack_47c;
  int ***pppiStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  undefined8 uStack_468;
  undefined8 *puStack_460;
  undefined8 *puStack_45c;
  undefined4 *puStack_458;
  undefined8 *puStack_454;
  undefined8 *puStack_450;
  undefined8 *puStack_44c;
  int **ppiStack_448;
  undefined4 uStack_444;
  undefined8 *puStack_440;
  undefined4 uStack_43c;
  int *piStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 uStack_3b4;
  int *piStack_3b0;
  undefined8 *puStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  int *piStack_3a0;
  undefined8 *puStack_39c;
  undefined8 *puStack_398;
  undefined8 uStack_394;
  undefined8 uStack_38c;
  undefined8 uStack_384;
  undefined8 uStack_37c;
  undefined8 uStack_374;
  undefined4 uStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined8 *puStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined8 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined8 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined8 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined8 *puStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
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
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined8 *puStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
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
  uStack_18 = 0x24bf91;
  puStack_8c = (undefined1 *)&puStack_440;
  puVar20 = (undefined8 *)(uint)bRam0141eb24;
  iStack_98 = _DAT_0024cabc + 0x24bfce;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_0024cac0 | 1) + 0x24bfe2;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (puVar20 == (undefined8 *)0x0) {
    puVar20 = (undefined8 *)0xffffffff;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x440);
    *(undefined4 *)PTR_DAT_0127f59c = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x442);
    *(undefined4 *)PTR_DAT_0127f370 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000242);
    *(undefined4 *)PTR_DAT_0127f3f8 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000243);
    *(undefined4 *)PTR_DAT_0127f320 = uVar7;
    puStack_b0 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000244);
    *(undefined4 *)PTR_DAT_0127f2d0 = uVar7;
    bRam0141eb24 = 1;
  }
  auVar31 = (undefined1  [16])0x0;
  puVar18 = (undefined8 *)0xffffffff;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_178 = 0;
  uStack_170 = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  uStack_198 = 0;
  uStack_190 = 0;
  puStack_b0 = (undefined8 *)0xffffffff;
  NetStatisticsUIBase::Create(iStack_b8);
  puStack_b0 = (undefined8 *)0xffffffff;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 == 0) {
LAB_0024da04:
    puStack_b0 = puVar18;
    func_0x00e899f0();
  }
  else {
    iVar8 = *(int *)(iVar8 + 0x1c);
    puVar18 = (undefined8 *)0x0;
    puVar21 = puVar20;
    if (iVar8 == 0) goto LAB_0024d9f4;
    if (*(uint *)(iVar8 + 0xc) < 0x10) {
      puVar20 = (undefined8 *)0xffffffff;
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r10 = *(undefined8 **)(iVar8 + 0x4c);
    puVar18 = (undefined8 *)0xffffffff;
    puStack_b0 = (undefined8 *)0xffffffff;
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_0024da04;
    iVar8 = *(int *)(iVar8 + 0x1c);
    puVar18 = (undefined8 *)0x0;
    puVar21 = puVar20;
    if (iVar8 == 0) goto LAB_0024d9f4;
    if (*(uint *)(iVar8 + 0xc) < 0x1c) {
      puVar20 = (undefined8 *)0xffffffff;
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89944();
    }
    uStack_3b4 = *(undefined4 *)(iVar8 + 0x7c);
    puVar18 = (undefined8 *)0xffffffff;
    puStack_b0 = (undefined8 *)0xffffffff;
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_0024da04;
    iVar8 = *(int *)(iVar8 + 0x1c);
    puVar18 = (undefined8 *)0x0;
    puVar21 = puVar20;
    if (iVar8 == 0) goto LAB_0024d9f4;
    if (*(int *)(iVar8 + 0xc) == 0) {
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89944();
    }
    puVar21 = (undefined8 *)0xffffffff;
    unaff_r6 = *(undefined8 **)(iVar8 + 0x10);
    uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
    puStack_b0 = (undefined8 *)0xffffffff;
    func_0x00e87108(uVar7);
    puStack_b0 = (undefined8 *)0xffffffff;
    puVar18 = (undefined8 *)func_0x00e860a0(uVar7,2);
    if (puVar18 == (undefined8 *)0x0) goto LAB_0024d9fe;
    uVar9 = *(uint *)((int)puVar18 + 0xc);
    if (uVar9 == 0) {
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89944();
      uVar9 = *(uint *)((int)puVar18 + 0xc);
    }
    *(undefined1 *)(puVar18 + 2) = 0x15;
    puStack_398 = unaff_r6;
    if (uVar9 < 2) {
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_b0 = (undefined8 *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (undefined8 *)PTR_DAT_0127d3a0;
    unaff_r6 = (undefined8 *)0xffffffff;
    *(undefined1 *)((int)puVar18 + 0x11) = 0x16;
    puStack_b0 = (undefined8 *)0xffffffff;
    puVar20 = (undefined8 *)func_0x00e919f4(*(undefined4 *)unaff_r8);
    puStack_b0 = (undefined8 *)0xffffffff;
    unaff_r11 = (undefined4 *)0x0;
    UIImage::_ctor(puVar20,0);
    *(undefined8 **)(iStack_b8 + 0x54) = puVar20;
    if (puVar20 != (undefined8 *)0x0) {
      puStack_b0 = (undefined8 *)0xffffffff;
      puStack_440 = (undefined8 *)0x0;
      UIImage::AddObject(puVar20,unaff_r10,9,puVar18);
      iVar8 = *(int *)(iStack_b8 + 0x54);
      puVar18 = (undefined8 *)0x0;
      puVar21 = puVar20;
      if (iVar8 == 0) {
LAB_0024d9f4:
        puStack_b0 = (undefined8 *)0xffffffff;
        func_0x00e899f0();
      }
      else {
        puVar21 = (undefined8 *)0xffffffff;
        puStack_b0 = (undefined8 *)0xffffffff;
        unaff_r11 = (undefined4 *)0x0;
        UIImage::GetObjectRect(&uStack_1a8,iVar8,0);
        puStack_b0 = (undefined8 *)0xffffffff;
        puStack_440 = puStack_19c;
        uStack_43c = 0;
        UIImage::set_Rect(iVar8,uStack_1a8,uStack_1a4,uStack_1a0);
        puStack_b0 = (undefined8 *)0xffffffff;
        iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
        puStack_b0 = (undefined8 *)0xffffffff;
        UIImage::_ctor(iVar8,0);
        *(int *)(iStack_b8 + 0x44) = iVar8;
        puVar18 = (undefined8 *)0x0;
        if (iVar8 != 0) {
          puStack_b0 = (undefined8 *)0xffffffff;
          puStack_440 = (undefined8 *)0x0;
          UIImage::AddObject(iVar8,unaff_r10,0xb,0x1f);
          iVar8 = *(int *)(iStack_b8 + 0x44);
          puVar18 = (undefined8 *)0x0;
          if (iVar8 != 0) {
            puVar21 = (undefined8 *)0xffffffff;
            puStack_b0 = (undefined8 *)0xffffffff;
            unaff_r11 = (undefined4 *)0x0;
            UIImage::GetObjectRect(&uStack_1b8,iVar8,0);
            puStack_b0 = (undefined8 *)0xffffffff;
            puStack_440 = puStack_1ac;
            uStack_43c = 0;
            UIImage::set_Rect(iVar8,uStack_1b8,uStack_1b4,uStack_1b0);
            puStack_b0 = (undefined8 *)0xffffffff;
            iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
            puStack_b0 = (undefined8 *)0xffffffff;
            UIImage::_ctor(iVar8,0);
            *(int *)(iStack_b8 + 0x48) = iVar8;
            puVar18 = (undefined8 *)0x0;
            if (iVar8 == 0) goto LAB_0024d9fe;
            puStack_b0 = (undefined8 *)0xffffffff;
            puStack_440 = (undefined8 *)0x0;
            UIImage::AddObject(iVar8,unaff_r10,0xb,0x20);
            iVar8 = *(int *)(iStack_b8 + 0x48);
            puVar18 = (undefined8 *)0x0;
            if (iVar8 != 0) {
              puVar21 = (undefined8 *)0xffffffff;
              puStack_b0 = (undefined8 *)0xffffffff;
              unaff_r11 = (undefined4 *)0x0;
              UIImage::GetObjectRect(&uStack_1c8,iVar8,0);
              puStack_b0 = (undefined8 *)0xffffffff;
              puStack_440 = puStack_1bc;
              uStack_43c = 0;
              UIImage::set_Rect(iVar8,uStack_1c8,uStack_1c4,uStack_1c0);
              puStack_b0 = (undefined8 *)0xffffffff;
              iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
              puStack_b0 = (undefined8 *)0xffffffff;
              UIImage::_ctor(iVar8,0);
              *(int *)(iStack_b8 + 0x4c) = iVar8;
              puVar18 = (undefined8 *)0x0;
              if (iVar8 == 0) goto LAB_0024d9fe;
              puStack_b0 = (undefined8 *)0xffffffff;
              puStack_440 = (undefined8 *)0x0;
              UIImage::AddObject(iVar8,unaff_r10,0xb,0x21);
              iVar8 = *(int *)(iStack_b8 + 0x4c);
              puVar18 = (undefined8 *)0x0;
              if (iVar8 != 0) {
                puVar21 = (undefined8 *)0xffffffff;
                puStack_b0 = (undefined8 *)0xffffffff;
                unaff_r11 = (undefined4 *)0x0;
                UIImage::GetObjectRect(&uStack_1d8,iVar8,0);
                puStack_b0 = (undefined8 *)0xffffffff;
                puStack_440 = puStack_1cc;
                uStack_43c = 0;
                UIImage::set_Rect(iVar8,uStack_1d8,uStack_1d4,uStack_1d0);
                puStack_b0 = (undefined8 *)0xffffffff;
                iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
                puStack_b0 = (undefined8 *)0xffffffff;
                UIImage::_ctor(iVar8,0);
                *(int *)(iStack_b8 + 0x50) = iVar8;
                puVar18 = (undefined8 *)0x0;
                if (iVar8 == 0) goto LAB_0024d9fe;
                puStack_b0 = (undefined8 *)0xffffffff;
                puStack_440 = (undefined8 *)0x0;
                UIImage::AddObject(iVar8,unaff_r10,0xb,0x22);
                iVar8 = *(int *)(iStack_b8 + 0x50);
                puVar18 = (undefined8 *)0x0;
                if (iVar8 != 0) {
                  puVar21 = (undefined8 *)0xffffffff;
                  puStack_b0 = (undefined8 *)0xffffffff;
                  unaff_r11 = (undefined4 *)0x0;
                  UIImage::GetObjectRect(&uStack_1e8,iVar8,0);
                  puStack_b0 = (undefined8 *)0xffffffff;
                  puStack_440 = puStack_1dc;
                  uStack_43c = 0;
                  UIImage::set_Rect(iVar8,uStack_1e8,uStack_1e4,uStack_1e0);
                  puStack_b0 = (undefined8 *)0xffffffff;
                  iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
                  puStack_b0 = (undefined8 *)0xffffffff;
                  UIImage::_ctor(iVar8,0);
                  *(int *)(iStack_b8 + 0x58) = iVar8;
                  puVar18 = (undefined8 *)0x0;
                  if (iVar8 == 0) goto LAB_0024d9fe;
                  puStack_b0 = (undefined8 *)0xffffffff;
                  puStack_440 = (undefined8 *)0x0;
                  UIImage::AddObject(iVar8,unaff_r10,0xb,0x27);
                  iVar8 = *(int *)(iStack_b8 + 0x58);
                  puVar18 = (undefined8 *)0x0;
                  if (iVar8 != 0) {
                    puVar21 = (undefined8 *)0xffffffff;
                    puStack_b0 = (undefined8 *)0xffffffff;
                    unaff_r11 = (undefined4 *)0x0;
                    UIImage::GetObjectRect(&uStack_1f8,iVar8,0);
                    puStack_b0 = (undefined8 *)0xffffffff;
                    puStack_440 = puStack_1ec;
                    uStack_43c = 0;
                    UIImage::set_Rect(iVar8,uStack_1f8,uStack_1f4,uStack_1f0);
                    puStack_b0 = (undefined8 *)0xffffffff;
                    iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
                    puStack_b0 = (undefined8 *)0xffffffff;
                    UIImage::_ctor(iVar8,0);
                    *(int *)(iStack_b8 + 0x60) = iVar8;
                    puVar18 = (undefined8 *)0x0;
                    if (iVar8 == 0) goto LAB_0024d9fe;
                    puStack_b0 = (undefined8 *)0xffffffff;
                    puStack_440 = (undefined8 *)0x0;
                    UIImage::AddObject(iVar8,unaff_r10,0xb,0x25);
                    iVar8 = *(int *)(iStack_b8 + 0x60);
                    puVar18 = (undefined8 *)0x0;
                    if (iVar8 != 0) {
                      puVar21 = (undefined8 *)0xffffffff;
                      puStack_b0 = (undefined8 *)0xffffffff;
                      unaff_r11 = (undefined4 *)0x0;
                      UIImage::GetObjectRect(&uStack_208,iVar8,0);
                      puStack_b0 = (undefined8 *)0xffffffff;
                      puStack_440 = puStack_1fc;
                      uStack_43c = 0;
                      UIImage::set_Rect(iVar8,uStack_208,uStack_204,uStack_200);
                      puStack_b0 = (undefined8 *)0xffffffff;
                      puVar18 = (undefined8 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                      puStack_b0 = (undefined8 *)0xffffffff;
                      UINumeric::_ctor(puVar18,0);
                      *(undefined8 **)(iStack_b8 + 100) = puVar18;
                      if (puVar18 == (undefined8 *)0x0) goto LAB_0024d9fe;
                      puStack_b0 = (undefined8 *)0xffffffff;
                      UINumeric::set_AlignStyle(puVar18,0,0);
                      if (*(int *)(iStack_b8 + 100) != 0) {
                        puStack_b0 = (undefined8 *)0xffffffff;
                        UINumeric::set_SpacingOffsetX(*(int *)(iStack_b8 + 100),0x3f800000,0);
                        piStack_3c0 = (int *)PTR_DAT_0127ee78;
                        iVar8 = *(int *)PTR_DAT_0127ee78;
                        puVar18 = *(undefined8 **)(iStack_b8 + 100);
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          puStack_b0 = (undefined8 *)0xffffffff;
                          func_0x00e97f1c();
                          iVar8 = *piStack_3c0;
                        }
                        puVar20 = (undefined8 *)**(int **)(iVar8 + 0x50);
                        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                          puStack_b0 = (undefined8 *)0xffffffff;
                          func_0x00e97f1c();
                        }
                        unaff_r6 = (undefined8 *)0xffffffff;
                        puStack_b0 = (undefined8 *)0xffffffff;
                        unaff_r8 = (undefined8 *)0x0;
                        uVar7 = System.Convert::ToString(0,puVar20,0);
                        if (puVar18 == (undefined8 *)0x0) goto LAB_0024da0a;
                        puStack_b0 = (undefined8 *)0xffffffff;
                        puStack_440 = (undefined8 *)0x0;
                        UINumeric::SetNumeric(puVar18,puStack_398,0,uVar7);
                        puVar21 = puVar20;
                        if (unaff_r10 != (undefined8 *)0x0) {
                          puVar18 = *(undefined8 **)(iStack_b8 + 100);
                          puVar21 = (undefined8 *)0xffffffff;
                          unaff_r11 = (undefined4 *)0x0;
                          puStack_b0 = (undefined8 *)0xffffffff;
                          puStack_440 = (undefined8 *)0x26;
                          uStack_43c = 0;
                          puStack_39c = unaff_r10;
                          UnitUI::GetModulePositionRect(&uStack_218,unaff_r10,0,9);
                          unaff_r10 = (undefined8 *)0x26;
                          if (puVar18 == (undefined8 *)0x0) goto LAB_0024d9fe;
                          puStack_b0 = (undefined8 *)0xffffffff;
                          puStack_440 = puStack_20c;
                          uStack_43c = 0;
                          UINumeric::set_Rect(puVar18,uStack_218,uStack_214,uStack_210);
                          unaff_r10 = puStack_20c;
                          if (*(int *)(iStack_b8 + 0x34) != 0) {
                            puStack_b0 = (undefined8 *)0xffffffff;
                            func_0x00e97d5c(&uStack_c0,0x17);
                            puStack_b0 = (undefined8 *)0xffffffff;
                            (*(code *)*puStack_bc)(uStack_c0);
                            puStack_b0 = (undefined8 *)0xffffffff;
                            Sort(iStack_b8,*(undefined4 *)(iStack_b8 + 0xc));
                            piStack_3b0 = (int *)PTR_DAT_0127cb14;
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              puStack_b0 = (undefined8 *)0xffffffff;
                              func_0x00e97f1c();
                            }
                            puStack_b0 = (undefined8 *)0xffffffff;
                            iVar8 = GameApp::GetInstance(0,0);
                            puVar18 = (undefined8 *)0xffffffff;
                            unaff_r10 = puStack_20c;
                            if (iVar8 != 0) {
                              puVar18 = (undefined8 *)0xffffffff;
                              puStack_b0 = (undefined8 *)0xffffffff;
                              iVar8 = GameApp::GetGameWorld(iVar8,0);
                              if (iVar8 != 0) {
                                puStack_b0 = (undefined8 *)0xffffffff;
                                puVar18 = (undefined8 *)GameWorld::GetRemotePlayers(iVar8,0);
                                unaff_r10 = puStack_20c;
                                if (puVar18 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                unaff_r11 = &uStack_c0;
                                unaff_r6 = (undefined8 *)0x0;
                                while( true ) {
                                  puStack_b0 = (undefined8 *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x14,puVar18);
                                  puStack_b0 = (undefined8 *)0xffffffff;
                                  iVar8 = (*(code *)*puStack_bc)(uStack_c0);
                                  if (iVar8 <= (int)unaff_r6) break;
                                  puStack_b0 = (undefined8 *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x1f,puVar18);
                                  puStack_b0 = (undefined8 *)0xffffffff;
                                  uVar7 = (*(code *)*puStack_bc)(uStack_c0,unaff_r6);
                                  puStack_b0 = (undefined8 *)0xffffffff;
                                  Sort(iStack_b8,uVar7);
                                  unaff_r6 = (undefined8 *)((int)unaff_r6 + 1);
                                }
                              }
                              puVar21 = (undefined8 *)0xffffffff;
                              unaff_r10 = puStack_20c;
                              if (*(int *)(iStack_b8 + 0x34) != 0) {
                                puVar21 = (undefined8 *)0xffffffff;
                                puStack_b0 = (undefined8 *)0xffffffff;
                                func_0x00e97d5c(&uStack_c0,0x14);
                                puStack_b0 = (undefined8 *)0xffffffff;
                                unaff_r11 = (undefined4 *)(*(code *)*puStack_bc)(uStack_c0);
                                unaff_r10 = puStack_20c;
                                if (*(int *)(iStack_b8 + 0x68) == 0) goto LAB_0024d9fe;
                                puStack_b0 = (undefined8 *)0xffffffff;
                                func_0x00e97d5c(&uStack_c0,0x17);
                                puStack_b0 = (undefined8 *)0xffffffff;
                                (*(code *)*puStack_bc)(uStack_c0);
                                unaff_r6 = puStack_39c;
                                unaff_r8 = (undefined8 *)0x0;
                                puStack_b0 = (undefined8 *)0xffffffff;
                                puStack_440 = (undefined8 *)0x23;
                                uStack_43c = 0;
                                UnitUI::GetModulePositionRect(&uStack_228,puStack_39c,0,9);
                                uStack_d8 = uStack_228;
                                uStack_d0 = uStack_220;
                                puStack_b0 = (undefined8 *)0xffffffff;
                                puVar18 = (undefined8 *)UnityEngine.Rect::get_height(&uStack_d8,0);
                                puStack_b0 = (undefined8 *)0xffffffff;
                                puVar20 = &uStack_238;
                                puStack_440 = (undefined8 *)0x17;
                                uStack_43c = 0;
                                UnitUI::GetModulePositionRect(puVar20,unaff_r6,0,9);
                                uStack_e8 = uStack_238;
                                uStack_e0 = uStack_230;
                                unaff_r10 = unaff_r6;
                                puStack_3b8 = unaff_r11;
                                if (0 < (int)unaff_r11) {
                                  unaff_d10 = FloatVectorAdd(CONCAT44(puVar18,puVar18),
                                                             0xc0000000c0000000,2);
                                  unaff_d12 = 0;
                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                       _UNK_0024cac4);
                                  puStack_3bc = (undefined4 *)PTR_DAT_0127f59c;
                                  piStack_3a0 = (int *)PTR_DAT_0127ccd8;
                                  puStack_398 = (undefined8 *)0x0;
                                  do {
                                    unaff_r11 = (undefined4 *)0xffffffff;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar20 = (undefined8 *)func_0x00e919f4(*puStack_3bc);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor();
                                    puVar21 = &uStack_d8;
                                    unaff_r6 = puVar20;
                                    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                    puVar18 = *(undefined8 **)(iStack_b8 + 0xc);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_c0,0x1f);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar10 = (undefined8 *)
                                              (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                    puVar11 = puVar10;
                                    if (puVar20 != (undefined8 *)0x0) {
                                      puVar11 = *(undefined8 **)((int)puVar20 + 0x3c);
                                    }
                                    if (puVar20 == (undefined8 *)0x0 || puVar11 == (undefined8 *)0x0
                                       ) goto LAB_0024d9f4;
                                    if (puVar18 == puVar10) {
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      puStack_440 = (undefined8 *)0x0;
                                      UIImage::AddObject(puVar11,unaff_r10,9,0x24);
                                      *(char *)(iStack_b8 + 0x79) = (char)puStack_398;
                                      iStack_3a4 = 1;
                                    }
                                    else {
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      puStack_440 = (undefined8 *)0x0;
                                      iStack_3a4 = 0;
                                      UIImage::AddObject(puVar11,unaff_r10,9,0x23);
                                    }
                                    unaff_r6 = *(undefined8 **)((int)puVar20 + 0x3c);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_d8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_d8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d12,2,
                                                               0x20);
                                    unaff_r10 = (undefined8 *)
                                                UnityEngine.Rect::get_width(&uStack_d8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_d8,0);
                                    uStack_248 = auVar31._0_8_;
                                    uStack_240 = auVar31._8_8_;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_43c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_248,puVar21,(int)unaff_d13,unaff_r10);
                                    puVar18 = &uStack_d8;
                                    unaff_r8 = puVar20;
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = uStack_240._4_4_;
                                    uStack_43c = 0;
                                    UIImage::set_Rect(unaff_r6,(undefined4)uStack_248,
                                                      uStack_248._4_4_,(undefined4)uStack_240);
                                    puVar21 = (undefined8 *)0x0;
                                    if (*(int *)((int)puVar20 + 0x54) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)0x0;
                                    UIImage::AddObject(*(int *)((int)puVar20 + 0x54),puStack_39c,9,
                                                       (undefined *)((int)puStack_398 + 0x17));
                                    unaff_r6 = *(undefined8 **)((int)puVar20 + 0x54);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_3a8 = UnityEngine.Rect::get_x(&uStack_e8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_d8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d12,2,
                                                               0x20);
                                    unaff_r11 = (undefined4 *)0xffffffff;
                                    unaff_r10 = (undefined8 *)
                                                UnityEngine.Rect::get_width(&uStack_e8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_d8,0);
                                    uStack_258 = auVar31._0_8_;
                                    uStack_250 = auVar31._8_8_;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_43c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_258,uStack_3a8,(int)unaff_d13,unaff_r10);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = uStack_250._4_4_;
                                    uStack_43c = 0;
                                    UIImage::set_Rect(unaff_r6,(undefined4)uStack_258,
                                                      uStack_258._4_4_,(undefined4)uStack_250);
                                    puVar21 = *(undefined8 **)(puVar20 + 8);
                                    puVar18 = (undefined8 *)0x0;
                                    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_c0,0x1f);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = Player::GetSeatID(iVar8,0);
                                    if (puVar21 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)0x0;
                                    UIImage::AddObject(puVar21,uStack_3b4,1,uVar7);
                                    unaff_r6 = *(undefined8 **)(puVar20 + 8);
                                    iVar8 = *piStack_3a0;
                                    if (iStack_3a4 == 0) {
                                      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar8 + 0x60) == 0)) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar8 = *piStack_3a0;
                                      }
                                      puVar18 = *(undefined8 **)(*(int *)(iVar8 + 0x50) + 0x254);
                                      if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      func_0x00e97d5c(&uStack_c0,0x1f);
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      puVar21 = (undefined8 *)Player::GetSeatID(iVar8,0);
                                      if (puVar18 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)((int)puVar18 + 0xc) <= puVar21) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      uVar7 = *(undefined4 *)(puVar18 + (int)puVar21 * 2 + 2);
                                      unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar7
                                                          );
                                      puVar18 = *(undefined8 **)
                                                 (*(int *)(*piStack_3a0 + 0x50) + 0x254);
                                      if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      func_0x00e97d5c(&uStack_c0,0x1f);
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      puVar21 = (undefined8 *)Player::GetSeatID(iVar8,0);
                                      if (puVar18 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)((int)puVar18 + 0xc) <= puVar21) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      uVar5 = *(undefined4 *)
                                               ((int)puVar18 + (int)puVar21 * 0x10 + 0x14);
                                      unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar5
                                                          );
                                      puVar18 = *(undefined8 **)
                                                 (*(int *)(*piStack_3a0 + 0x50) + 0x254);
                                      if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      func_0x00e97d5c(&uStack_c0,0x1f);
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      puVar11 = (undefined8 *)Player::GetSeatID(iVar8,0);
                                      puVar21 = puVar11;
                                      if (puVar18 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)((int)puVar18 + 0xc) <= puVar11) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      puVar21 = &uStack_268;
                                      unaff_r10 = (undefined8 *)0x0;
                                      uStack_268 = auVar31._0_8_;
                                      uStack_260 = auVar31._8_8_;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      puStack_440 = (undefined8 *)0x3ecccccd;
                                      uStack_43c = 0;
                                      UnityEngine.Color::_ctor
                                                (puVar21,uVar7,uVar5,
                                                 *(undefined4 *)(puVar18 + (int)puVar11 * 2 + 3));
                                      if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      puStack_440 = uStack_260._4_4_;
                                      uVar7 = (undefined4)uStack_268;
                                      uVar5 = uStack_268._4_4_;
                                      uVar17 = (undefined4)uStack_260;
                                    }
                                    else {
                                      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar8 + 0x60) == 0)) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar8 = *piStack_3a0;
                                      }
                                      puVar18 = *(undefined8 **)(*(int *)(iVar8 + 0x50) + 0x254);
                                      if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      func_0x00e97d5c(&uStack_c0,0x1f);
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      puVar21 = (undefined8 *)Player::GetSeatID(iVar8,0);
                                      if (puVar18 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)((int)puVar18 + 0xc) <= puVar21) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      puStack_440 = *(undefined8 **)
                                                     ((int)puVar18 + (int)puVar21 * 0x10 + 0x1c);
                                      uVar7 = *(undefined4 *)(puVar18 + (int)puVar21 * 2 + 2);
                                      uVar5 = *(undefined4 *)
                                               ((int)puVar18 + (int)puVar21 * 0x10 + 0x14);
                                      uVar17 = *(undefined4 *)(puVar18 + (int)puVar21 * 2 + 3);
                                    }
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    unaff_r10 = (undefined8 *)0x0;
                                    uStack_43c = 0;
                                    UIImage::SetColor(unaff_r6,uVar7,uVar5,uVar17);
                                    unaff_r6 = *(undefined8 **)(puVar20 + 8);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_x(&uStack_e8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    unaff_d13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),unaff_d11,2);
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_d8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    unaff_d14 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d12,2,
                                                               0x20);
                                    unaff_r8 = (undefined8 *)
                                               UnityEngine.Rect::get_height(&uStack_d8,0);
                                    uStack_278 = auVar31._0_8_;
                                    uStack_270 = auVar31._8_8_;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_43c = 0;
                                    puStack_440 = unaff_r8;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_278,(int)unaff_d13,(int)unaff_d14,0x41a00000)
                                    ;
                                    puVar18 = puVar20;
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = uStack_270._4_4_;
                                    uStack_43c = 0;
                                    UIImage::set_Rect(unaff_r6,(undefined4)uStack_278,
                                                      uStack_278._4_4_,(undefined4)uStack_270);
                                    if (*(int *)((int)puVar20 + 0x44) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)((int)puVar20 + 0x44),1,0);
                                    unaff_r6 = *(undefined8 **)((int)puVar20 + 0x44);
                                    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_c0,0x1f);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = Player::get_VSStatistics(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)
                                              PlayerVSStatistics::get_SecureFlags(iVar8,0);
                                    iVar8 = *piStack_3a0;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      iVar8 = func_0x00e97f1c();
                                    }
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(iVar8,puVar21);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(unaff_r6,puStack_39c,4,uVar7);
                                    unaff_r8 = *(undefined8 **)((int)puVar20 + 0x44);
                                    unaff_r10 = puVar20;
                                    if (*(int *)(iStack_b8 + 0x44) == 0) goto LAB_0024d9f4;
                                    puVar18 = &uStack_288;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar18,*(int *)(iStack_b8 + 0x44),0);
                                    uStack_108 = uStack_288;
                                    uStack_100 = uStack_280;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_108,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_d8,0);
                                    unaff_r6 = &uStack_d8;
                                    if (*(int *)(iStack_b8 + 0x44) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_298,*(int *)(iStack_b8 + 0x44),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_118 = uStack_298;
                                    uStack_110 = uStack_290;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar18 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_118,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_d8,0);
                                    uStack_2a8 = auVar31._0_8_;
                                    uStack_2a0 = auVar31._8_8_;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_43c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_2a8,puVar21,(int)unaff_d13,puVar18);
                                    unaff_r6 = (undefined8 *)0x0;
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = uStack_2a0._4_4_;
                                    uStack_43c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_2a8,
                                                        uStack_2a8._4_4_,(undefined4)uStack_2a0);
                                    puVar18 = (undefined8 *)0x0;
                                    if (*(int *)(puVar20 + 9) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)(puVar20 + 9),1,0);
                                    unaff_r6 = *(undefined8 **)(puVar20 + 9);
                                    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_c0,0x1f);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = Player::get_VSStatistics(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = PlayerVSStatistics::get_AssistFlags(iVar8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(uVar7,uVar7);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(unaff_r6,puStack_39c,3,uVar7);
                                    unaff_r8 = *(undefined8 **)(puVar20 + 9);
                                    if (*(int *)(iStack_b8 + 0x48) == 0) goto LAB_0024d9f4;
                                    puVar18 = &uStack_2b8;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar18,*(int *)(iStack_b8 + 0x48),0);
                                    uStack_128 = uStack_2b8;
                                    uStack_120 = uStack_2b0;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_128,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_d8,0);
                                    unaff_r6 = &uStack_d8;
                                    if (*(int *)(iStack_b8 + 0x48) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_2c8,*(int *)(iStack_b8 + 0x48),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_138 = uStack_2c8;
                                    uStack_130 = uStack_2c0;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar18 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_138,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_d8,0);
                                    uStack_2d8 = auVar31._0_8_;
                                    uStack_2d0 = auVar31._8_8_;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_43c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_2d8,puVar21,(int)unaff_d13,puVar18);
                                    unaff_r6 = (undefined8 *)0x0;
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = uStack_2d0._4_4_;
                                    uStack_43c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_2d8,
                                                        uStack_2d8._4_4_,(undefined4)uStack_2d0);
                                    puVar18 = (undefined8 *)0x0;
                                    if (*(int *)((int)puVar20 + 0x4c) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)((int)puVar20 + 0x4c),1,0);
                                    unaff_r6 = *(undefined8 **)((int)puVar20 + 0x4c);
                                    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_c0,0x1f);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = Player::get_VSStatistics(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = PlayerVSStatistics::get_Kills(iVar8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(uVar7,uVar7);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(unaff_r6,puStack_39c,4,uVar7);
                                    unaff_r8 = *(undefined8 **)((int)puVar20 + 0x4c);
                                    if (*(int *)(iStack_b8 + 0x4c) == 0) goto LAB_0024d9f4;
                                    puVar18 = &uStack_2e8;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar18,*(int *)(iStack_b8 + 0x4c),0);
                                    uStack_148 = uStack_2e8;
                                    uStack_140 = uStack_2e0;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_148,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_d8,0);
                                    unaff_r6 = &uStack_d8;
                                    if (*(int *)(iStack_b8 + 0x4c) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_2f8,*(int *)(iStack_b8 + 0x4c),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_158 = uStack_2f8;
                                    uStack_150 = uStack_2f0;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar18 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_158,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_d8,0);
                                    unaff_r6 = (undefined8 *)0x0;
                                    uStack_308 = auVar31._0_8_;
                                    uStack_300 = auVar31._8_8_;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_43c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_308,puVar21,(int)unaff_d13,puVar18);
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = uStack_300._4_4_;
                                    uStack_43c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_308,
                                                        uStack_308._4_4_,(undefined4)uStack_300);
                                    puVar18 = (undefined8 *)0x0;
                                    unaff_r8 = puVar20;
                                    if (*(int *)(puVar20 + 10) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)(puVar20 + 10),1,0);
                                    if (((*(byte *)(*piStack_3b0 + 0xad) & 1) != 0) &&
                                       (*(int *)(*piStack_3b0 + 0x60) == 0)) {
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = GameApp::GetInstance(0,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = GameApp::GetGameWorld(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)GameWorld::get_Exit(iVar8,0);
                                    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_c0,0x1f);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    unaff_r6 = (undefined8 *)GetTotalScore(uVar7,uVar7);
                                    if (puVar21 == (undefined8 *)0x0) {
                                      iVar8 = *piStack_3c0;
                                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar8 + 0x60) == 0)) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar8 = *piStack_3c0;
                                      }
                                      iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 4);
                                      puVar18 = (undefined8 *)0x0;
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)(iVar8 + 0xc) <= puStack_398) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_r6 = (undefined8 *)
                                                 ((int)unaff_r6 +
                                                 *(int *)(iVar8 + (int)puStack_398 * 4 + 0x10));
                                    }
                                    puVar18 = (undefined8 *)0x0;
                                    puVar21 = *(undefined8 **)(puVar20 + 10);
                                    iVar8 = *piStack_3a0;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      iVar8 = func_0x00e97f1c();
                                    }
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(iVar8,unaff_r6);
                                    if (puVar21 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(puVar21,puStack_39c,3,uVar7);
                                    unaff_r8 = *(undefined8 **)(puVar20 + 10);
                                    unaff_r6 = &uStack_d8;
                                    if (*(int *)(iStack_b8 + 0x50) == 0) goto LAB_0024d9f4;
                                    puVar18 = &uStack_318;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar18,*(int *)(iStack_b8 + 0x50),0);
                                    uStack_168 = uStack_318;
                                    uStack_160 = uStack_310;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_168,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_d8,0);
                                    if (*(int *)(iStack_b8 + 0x50) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_328,*(int *)(iStack_b8 + 0x50),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_178 = uStack_328;
                                    uStack_170 = uStack_320;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar18 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_178,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_d8,0);
                                    uStack_338 = auVar31._0_8_;
                                    uStack_330 = auVar31._8_8_;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_43c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_338,puVar21,(int)unaff_d13,puVar18);
                                    unaff_r6 = (undefined8 *)0x0;
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = uStack_330._4_4_;
                                    uStack_43c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_338,
                                                        uStack_338._4_4_,(undefined4)uStack_330);
                                    puVar18 = (undefined8 *)0x0;
                                    if (*(int *)(puVar20 + 0xb) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)(puVar20 + 0xb),1,0);
                                    unaff_r6 = *(undefined8 **)(puVar20 + 0xb);
                                    if (*(int *)(iStack_b8 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_c0,0x1f);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_bc)(uStack_c0,puStack_398);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    iVar8 = Player::get_VSStatistics(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = PlayerVSStatistics::get_CashReward(iVar8,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(uVar7,uVar7);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(unaff_r6,puStack_39c,3,uVar7);
                                    unaff_r8 = *(undefined8 **)(puVar20 + 0xb);
                                    puStack_3ac = puVar20;
                                    if (*(int *)(iStack_b8 + 0x58) == 0) goto LAB_0024d9f4;
                                    puVar18 = &uStack_348;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar18,*(int *)(iStack_b8 + 0x58),0);
                                    uStack_188 = uStack_348;
                                    uStack_180 = uStack_340;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_188,0);
                                    puVar20 = &uStack_d8;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(puVar20,0);
                                    unaff_r6 = puVar20;
                                    if (*(int *)(iStack_b8 + 0x58) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_358,*(int *)(iStack_b8 + 0x58),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_198 = uStack_358;
                                    uStack_190 = uStack_350;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puVar18 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_198,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(puVar20,0);
                                    unaff_r6 = (undefined8 *)0x0;
                                    uStack_368 = auVar31._0_8_;
                                    uStack_360 = auVar31._8_8_;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    uStack_43c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_368,puVar21,(int)unaff_d13,puVar18);
                                    unaff_r10 = puVar20;
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    puStack_440 = uStack_360._4_4_;
                                    uStack_43c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_368,
                                                        uStack_368._4_4_,(undefined4)uStack_360);
                                    puVar18 = puStack_3ac;
                                    if (iStack_3a4 == 0) {
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetAlpha
                                                (puStack_3ac,0x3ecccccd);
                                    }
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIControl::set_Enable(puVar18,0,0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_c0,0xe,puVar18);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    (*(code *)*puStack_bc)(uStack_c0);
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    Add(iStack_b8,puVar18);
                                    unaff_d12 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                                    puStack_398 = (undefined8 *)((int)puStack_398 + 1);
                                    unaff_r10 = puStack_39c;
                                  } while ((int)puStack_398 < (int)puStack_3b8);
                                }
                                if (((*(byte *)(*piStack_3b0 + 0xad) & 1) != 0) &&
                                   (*(int *)(*piStack_3b0 + 0x60) == 0)) {
                                  puStack_b0 = (undefined8 *)0xffffffff;
                                  func_0x00e97f1c();
                                }
                                puVar18 = (undefined8 *)0xffffffff;
                                puStack_b0 = (undefined8 *)0xffffffff;
                                iVar8 = GameApp::GetInstance(0,0);
                                if (iVar8 == 0) goto LAB_0024da04;
                                puStack_b0 = (undefined8 *)0xffffffff;
                                iVar8 = GameApp::GetGameWorld(iVar8,0);
                                puVar21 = puVar20;
                                if (iVar8 != 0) {
                                  puStack_b0 = (undefined8 *)0xffffffff;
                                  iVar8 = GameWorld::get_Exit(iVar8,0);
                                  puVar3 = PTR_DAT_0127c1ec;
                                  if (iVar8 == 1) {
                                    puVar18 = *(undefined8 **)(iStack_b8 + 0x10);
                                    if (*(int *)(iStack_b8 + 0xc) != 0) {
                                      puVar21 = (undefined8 *)0xffffffff;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      iVar8 = Player::get_VSStatistics(*(int *)(iStack_b8 + 0xc),0);
                                      if (iVar8 == 0) goto LAB_0024d9fe;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      uVar7 = PlayerVSStatistics::get_CashReward(iVar8,0);
                                      if (puVar18 != (undefined8 *)0x0) {
                                        puVar21 = (undefined8 *)0xffffffff;
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        UserState::AddCash(puVar18,uVar7,0);
                                        if (*(int *)(iStack_b8 + 0x28) == 0) goto LAB_0024d9fe;
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        UIControl::set_Visible(*(int *)(iStack_b8 + 0x28),1,0);
                                        if (*(int *)(iStack_b8 + 0x60) != 0) {
                                          puVar18 = (undefined8 *)0xffffffff;
                                          puStack_b0 = (undefined8 *)0xffffffff;
                                          UIControl::set_Visible(*(int *)(iStack_b8 + 0x60),0,0);
                                          puVar20 = puVar21;
                                          if (*(int *)(iStack_b8 + 100) == 0) goto LAB_0024da04;
                                          puStack_b0 = (undefined8 *)0xffffffff;
                                          puVar18 = (undefined8 *)0x0;
                                          UIControl::set_Visible(*(int *)(iStack_b8 + 100),0,0);
                                          if (*(int *)(iStack_b8 + 0x28) != 0) {
                                            puStack_b0 = (undefined8 *)0xffffffff;
                                            UIControl::set_Enable(*(int *)(iStack_b8 + 0x28),1,0);
                                            *(undefined1 *)(iStack_b8 + 0x78) = 0;
                                            goto LAB_0024d5b0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    *(undefined1 *)(iStack_b8 + 0x78) = 1;
                                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    puVar18 = (undefined8 *)0xffffffff;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    System.DateTime::get_Now(&uStack_374,0,0);
                                    *(undefined4 *)(iStack_b8 + 0x74) = uStack_36c;
                                    *(undefined8 *)(iStack_b8 + 0x6c) = uStack_374;
                                    if (*(int *)(iStack_b8 + 0x28) == 0) goto LAB_0024da04;
                                    puStack_b0 = (undefined8 *)0xffffffff;
                                    UIControl::set_Enable(*(int *)(iStack_b8 + 0x28),0,0);
                                    if (*(int *)(iStack_b8 + 0x28) != 0) {
                                      puVar18 = (undefined8 *)0xffffffff;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      UIControl::set_Visible(*(int *)(iStack_b8 + 0x28),0,0);
                                      if (*(int *)(iStack_b8 + 0x60) == 0) goto LAB_0024da04;
                                      puStack_b0 = (undefined8 *)0xffffffff;
                                      UIControl::set_Visible(*(int *)(iStack_b8 + 0x60),1,0);
                                      if (*(int *)(iStack_b8 + 100) != 0) {
                                        puStack_b0 = (undefined8 *)0xffffffff;
                                        UIControl::set_Visible(*(int *)(iStack_b8 + 100),1,0);
LAB_0024d5b0:
                                        puVar21 = puVar20;
                                        if (*(int *)(iStack_b8 + 0x24) != 0) {
                                          puVar18 = (undefined8 *)0xffffffff;
                                          puStack_b0 = (undefined8 *)0xffffffff;
                                          UIControl::set_Visible(*(int *)(iStack_b8 + 0x24),0,0);
                                          if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0024da04;
                                          if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) != 0) {
                                            puVar21 = (undefined8 *)0xffffffff;
                                            puVar18 = *(undefined8 **)(iStack_b8 + 0x20);
                                            puStack_b0 = (undefined8 *)0xffffffff;
                                            func_0x00e97d5c(&uStack_c0,6);
                                            puStack_b0 = (undefined8 *)0xffffffff;
                                            (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                            if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0024d9fe;
                                            if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) != 0) {
                                              puVar21 = (undefined8 *)0xffffffff;
                                              puVar18 = *(undefined8 **)(iStack_b8 + 0x14);
                                              puStack_b0 = (undefined8 *)0xffffffff;
                                              func_0x00e97d5c(&uStack_c0,6);
                                              puStack_b0 = (undefined8 *)0xffffffff;
                                              (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                              if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0024d9fe;
                                              if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) != 0) {
                                                puVar21 = (undefined8 *)0xffffffff;
                                                puVar18 = *(undefined8 **)(iStack_b8 + 0x18);
                                                puStack_b0 = (undefined8 *)0xffffffff;
                                                func_0x00e97d5c(&uStack_c0,6);
                                                puStack_b0 = (undefined8 *)0xffffffff;
                                                (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                                if (*(int *)(iStack_b8 + 8) == 0) goto LAB_0024d9fe;
                                                if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) != 0) {
                                                  puVar21 = (undefined8 *)0xffffffff;
                                                  puVar18 = *(undefined8 **)(iStack_b8 + 0x1c);
                                                  puStack_b0 = (undefined8 *)0xffffffff;
                                                  func_0x00e97d5c(&uStack_c0,6);
                                                  puStack_b0 = (undefined8 *)0xffffffff;
                                                  (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                                  if (*(int *)(iStack_b8 + 8) == 0)
                                                  goto LAB_0024d9fe;
                                                  if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) != 0)
                                                  {
                                                    puVar21 = (undefined8 *)0xffffffff;
                                                    puVar18 = *(undefined8 **)(iStack_b8 + 0x28);
                                                    puStack_b0 = (undefined8 *)0xffffffff;
                                                    func_0x00e97d5c(&uStack_c0,6);
                                                    puStack_b0 = (undefined8 *)0xffffffff;
                                                    (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                                    if (*(int *)(iStack_b8 + 8) == 0)
                                                    goto LAB_0024d9fe;
                                                    if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24) !=
                                                        0) {
                                                      puVar21 = (undefined8 *)0xffffffff;
                                                      puVar18 = *(undefined8 **)(iStack_b8 + 0x44);
                                                      puStack_b0 = (undefined8 *)0xffffffff;
                                                      func_0x00e97d5c(&uStack_c0,6);
                                                      puStack_b0 = (undefined8 *)0xffffffff;
                                                      (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                                      if (*(int *)(iStack_b8 + 8) == 0)
                                                      goto LAB_0024d9fe;
                                                      if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24)
                                                          != 0) {
                                                        puVar21 = (undefined8 *)0xffffffff;
                                                        puVar18 = *(undefined8 **)(iStack_b8 + 0x48)
                                                        ;
                                                        puStack_b0 = (undefined8 *)0xffffffff;
                                                        func_0x00e97d5c(&uStack_c0,6);
                                                        puStack_b0 = (undefined8 *)0xffffffff;
                                                        (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                                        if (*(int *)(iStack_b8 + 8) == 0)
                                                        goto LAB_0024d9fe;
                                                        if (*(int *)(*(int *)(iStack_b8 + 8) + 0x24)
                                                            != 0) {
                                                          puVar21 = (undefined8 *)0xffffffff;
                                                          puVar18 = *(undefined8 **)
                                                                     (iStack_b8 + 0x4c);
                                                          puStack_b0 = (undefined8 *)0xffffffff;
                                                          func_0x00e97d5c(&uStack_c0,6);
                                                          puStack_b0 = (undefined8 *)0xffffffff;
                                                          (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                                          if (*(int *)(iStack_b8 + 8) == 0)
                                                          goto LAB_0024d9fe;
                                                          if (*(int *)(*(int *)(iStack_b8 + 8) +
                                                                      0x24) != 0) {
                                                            puVar21 = (undefined8 *)0xffffffff;
                                                            puVar18 = *(undefined8 **)
                                                                       (iStack_b8 + 0x50);
                                                            puStack_b0 = (undefined8 *)0xffffffff;
                                                            func_0x00e97d5c(&uStack_c0,6);
                                                            puStack_b0 = (undefined8 *)0xffffffff;
                                                            (*(code *)*puStack_bc)
                                                                      (uStack_c0,puVar18);
                                                            if (*(int *)(iStack_b8 + 8) == 0)
                                                            goto LAB_0024d9fe;
                                                            if (*(int *)(*(int *)(iStack_b8 + 8) +
                                                                        0x24) != 0) {
                                                              puVar21 = (undefined8 *)0xffffffff;
                                                              puVar18 = *(undefined8 **)
                                                                         (iStack_b8 + 0x54);
                                                              puStack_b0 = (undefined8 *)0xffffffff;
                                                              func_0x00e97d5c(&uStack_c0,6);
                                                              puStack_b0 = (undefined8 *)0xffffffff;
                                                              (*(code *)*puStack_bc)
                                                                        (uStack_c0,puVar18);
                                                              if (*(int *)(iStack_b8 + 8) == 0)
                                                              goto LAB_0024d9fe;
                                                              if (*(int *)(*(int *)(iStack_b8 + 8) +
                                                                          0x24) != 0) {
                                                                puVar21 = (undefined8 *)0xffffffff;
                                                                puVar18 = *(undefined8 **)
                                                                           (iStack_b8 + 0x58);
                                                                puStack_b0 = (undefined8 *)
                                                                             0xffffffff;
                                                                func_0x00e97d5c(&uStack_c0,6);
                                                                puStack_b0 = (undefined8 *)
                                                                             0xffffffff;
                                                                (*(code *)*puStack_bc)
                                                                          (uStack_c0,puVar18);
                                                                if (*(int *)(iStack_b8 + 8) == 0)
                                                                goto LAB_0024d9fe;
                                                                if (*(int *)(*(int *)(iStack_b8 + 8)
                                                                            + 0x24) != 0) {
                                                                  puVar21 = (undefined8 *)0xffffffff
                                                                  ;
                                                                  puVar18 = *(undefined8 **)
                                                                             (iStack_b8 + 0x60);
                                                                  puStack_b0 = (undefined8 *)
                                                                               0xffffffff;
                                                                  func_0x00e97d5c(&uStack_c0,6);
                                                                  puStack_b0 = (undefined8 *)
                                                                               0xffffffff;
                                                                  (*(code *)*puStack_bc)
                                                                            (uStack_c0,puVar18);
                                                                  if (*(int *)(iStack_b8 + 8) == 0)
                                                                  goto LAB_0024d9fe;
                                                                  if (*(int *)(*(int *)(iStack_b8 +
                                                                                       8) + 0x24) !=
                                                                      0) {
                                                                    puVar21 = (undefined8 *)
                                                                              0xffffffff;
                                                                    puVar18 = *(undefined8 **)
                                                                               (iStack_b8 + 100);
                                                                    puStack_b0 = (undefined8 *)
                                                                                 0xffffffff;
                                                                    func_0x00e97d5c(&uStack_c0,6);
                                                                    puStack_b0 = (undefined8 *)
                                                                                 0xffffffff;
                                                                    (*(code *)*puStack_bc)
                                                                              (uStack_c0,puVar18);
                                                                    if (*(int *)(iStack_b8 + 0x68)
                                                                        == 0) goto LAB_0024d9fe;
                                                                    puVar18 = &uStack_384;
                                                                    puStack_b0 = (undefined8 *)
                                                                                 0xffffffff;
                                                                                                                                        
                                                  System.Collections.Generic.List<Cookie>::
                                                  GetEnumerator(puVar18,*(int *)(iStack_b8 + 0x68),
                                                                *(undefined4 *)PTR_DAT_0127f3f8);
                                                  uStack_f8 = uStack_384;
                                                  uStack_f0 = uStack_37c;
                                                  piStack_3a0 = (int *)PTR_DAT_0127f2d0;
                                                  puStack_39c = (undefined8 *)PTR_DAT_0127f320;
                                                  while( true ) {
                                                    puStack_b0 = (undefined8 *)0x5;
                                                    iVar8 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::MoveNext(&uStack_f8,*piStack_3a0);
                                                  if (iVar8 != 1) break;
                                                  puStack_b0 = (undefined8 *)0x6;
                                                  uVar7 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::get_Current(&uStack_f8,
                                                                *(undefined4 *)puStack_39c);
                                                  uVar34 = CONCAT44(*(int *)(iStack_b8 + 8),uVar7);
                                                  if (*(int *)(iStack_b8 + 8) == 0) {
                                                    puStack_b0 = (undefined8 *)0x1;
                                                    uVar34 = func_0x00e899f0();
                                                  }
                                                  puStack_398 = (undefined8 *)uVar34;
                                                  if (*(int *)((int)((ulonglong)uVar34 >> 0x20) +
                                                              0x24) == 0) {
                                                    puStack_b0 = (undefined8 *)0x2;
                                                    func_0x00e899f0();
                                                  }
                                                  puStack_b0 = (undefined8 *)0x3;
                                                  func_0x00e97d5c(&uStack_c8,6);
                                                  puStack_b0 = (undefined8 *)0x4;
                                                  (*(code *)*puStack_c4)(uStack_c8,puStack_398);
                                                  }
                                                  unaff_r8 = (undefined8 *)0x0;
                                                  puVar20 = (undefined8 *)0x1;
                                                  unaff_r6 = (undefined8 *)0xffffffff;
                                                  uStack_394 = uStack_f8;
                                                  uStack_38c = uStack_f0;
                                                  puStack_b0 = (undefined8 *)0xffffffff;
                                                  iVar8 = func_0x00e91990(*(undefined4 *)
                                                                           PTR_DAT_0127f370);
                                                  if (iVar8 == 0) goto LAB_0024da0a;
                                                  puStack_b0 = (undefined8 *)0xffffffff;
                                                  func_0x00e97d9c(&uStack_c0,0,
                                                                  *(undefined4 *)PTR_DAT_0127c314);
                                                  puStack_b0 = (undefined8 *)0xffffffff;
                                                  (*(code *)*puStack_bc)(uStack_c0);
                                                  puVar18 = (undefined8 *)0x1;
                                                  iVar12 = *(int *)(iStack_b8 + 8);
                                                  iVar8 = extraout_r2_03;
                                                  if (iVar12 != 0) {
                                                    iVar8 = *(int *)(iVar12 + 0x28);
                                                  }
                                                  puVar21 = puVar20;
                                                  if (iVar12 != 0 && iVar8 != 0) {
                                                    uVar7 = *(undefined4 *)(iStack_b8 + 0x30);
                                                    puStack_b0 = (undefined8 *)0xffffffff;
                                                    func_0x00e97d5c(&uStack_c0,6);
                                                    puStack_b0 = (undefined8 *)0xffffffff;
                                                    (*(code *)*puStack_bc)(uStack_c0,uVar7);
                                                    puVar18 = *(undefined8 **)(iStack_b8 + 0x40);
                                                    if (puVar18 == (undefined8 *)0x0) {
LAB_0024d9d0:
                                                      pcVar6 = (char *)__Unwind_SjLj_Unregister
                                                                                 (auStack_b4);
                                                      return pcVar6;
                                                    }
                                                    iVar12 = *(int *)(iStack_b8 + 8);
                                                    iVar8 = extraout_r2_04;
                                                    if (iVar12 != 0) {
                                                      iVar8 = *(int *)(iVar12 + 0x28);
                                                    }
                                                    puVar21 = (undefined8 *)0xffffffff;
                                                    if (iVar12 != 0 && iVar8 != 0) {
                                                      puStack_b0 = (undefined8 *)0xffffffff;
                                                      func_0x00e97d5c(&uStack_c0,6);
                                                      puStack_b0 = (undefined8 *)0xffffffff;
                                                      (*(code *)*puStack_bc)(uStack_c0,puVar18);
                                                      goto LAB_0024d9d0;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0024d9f4;
        }
      }
LAB_0024d9fe:
      puStack_b0 = puVar21;
      func_0x00e899f0();
      puVar20 = puVar21;
      goto LAB_0024da04;
    }
  }
LAB_0024da0a:
  puStack_b0 = unaff_r6;
  func_0x00e899f0();
  puStack_b0 = (undefined8 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_b0 = (undefined8 *)0xffffffff;
  uVar34 = __Unwind_SjLj_Resume();
  ppuVar25 = (undefined4 **)((ulonglong)uVar34 >> 0x20);
  iVar8 = (int)uVar34;
  uStack_444 = 0x24da27;
  uStack_468 = auVar31._0_8_;
  puStack_460 = unaff_r8;
  puStack_45c = unaff_r10;
  puStack_458 = unaff_r11;
  puStack_454 = puVar18;
  puStack_450 = puVar20;
  puStack_44c = unaff_r6;
  ppiStack_448 = &piStack_1c;
  if (*(int *)(iVar8 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_470,0x14);
    iVar12 = (*(code *)*puStack_46c)(uStack_470);
    if (iVar12 == 0) {
      if (*(int *)(iVar8 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_470,0x16);
        (*(code *)*puStack_46c)(uStack_470,ppuVar25);
        return (char *)0x1;
      }
    }
    else {
      uVar7 = GetTotalScore(iVar12,ppuVar25);
      auVar31._4_4_ = uVar7;
      auVar31._0_4_ = uVar7;
      if (*(int *)(iVar8 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_470,0x14);
        unaff_r6 = (undefined8 *)(*(code *)*puStack_46c)(uStack_470);
        if (*(int *)(iVar8 + 0x34) != 0) {
          func_0x00e97d5c(&uStack_470,0x1f);
          uVar7 = (*(code *)*puStack_46c)(uStack_470,0);
          uVar7 = GetTotalScore(uVar7,uVar7);
          if (*(int *)(iVar8 + 0x34) != 0) {
            auVar31._0_8_ = FixedToFP(auVar31._0_8_,0,0,0,0x20);
            uVar30 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar9 = in_fpscr & 0xfffffff | (uint)((float)auVar31._0_8_ < (float)uVar30) << 0x1f;
            uVar29 = uVar9 | (uint)(NAN((float)auVar31._0_8_) || NAN((float)uVar30)) << 0x1c;
            if ((byte)(uVar9 >> 0x1f) == ((byte)(uVar29 >> 0x1c) & 1)) {
              func_0x00e97d5c(&uStack_470,0x1d);
              (*(code *)*puStack_46c)(uStack_470,0,ppuVar25);
              return (char *)0x1;
            }
            unaff_r10 = (undefined8 *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&uStack_470,0x1f);
            uVar7 = (*(code *)*puStack_46c)(uStack_470,unaff_r10);
            uVar7 = GetTotalScore(uVar7,uVar7);
            uVar30 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar9 = uVar29 & 0xfffffff | (uint)(auVar31._0_4_ == (float)uVar30) << 0x1e;
            in_fpscr = uVar9 | (uint)((float)uVar30 <= auVar31._0_4_) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar9 >> 0x1e,0)) {
              if (*(int *)(iVar8 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_470,0x1d);
                pcVar22 = (code *)*puStack_46c;
                goto LAB_0024dba4;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (undefined8 *)0x0;
              }
              else {
                puVar20 = (undefined8 *)0x0;
                puVar18 = unaff_r10;
                do {
                  if (*(int *)(iVar8 + 0x34) == 0) goto LAB_0024dbb6;
                  unaff_r6 = (undefined8 *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&uStack_470,0x1f);
                  uVar7 = (*(code *)*puStack_46c)(uStack_470,unaff_r6);
                  uVar7 = GetTotalScore(uVar7,uVar7);
                  uVar30 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar31._0_4_ == (float)uVar30) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar30 <= auVar31._0_4_) {
                    puVar18 = unaff_r6;
                  }
                  else {
                    puVar20 = unaff_r6;
                  }
                  unaff_r10 = (undefined8 *)((int)puVar20 + (int)puVar18);
                  unaff_r6 = puVar20;
                } while (1 < (int)puVar18 - (int)puVar20);
              }
              if (*(int *)(iVar8 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_470,0x1d);
                unaff_r6 = (undefined8 *)((int)unaff_r6 + 1);
                pcVar22 = (code *)*puStack_46c;
LAB_0024dba4:
                (*pcVar22)(uStack_470,unaff_r6,ppuVar25);
                return (char *)0x1;
              }
            }
          }
        }
      }
    }
  }
LAB_0024dbb6:
  func_0x00e899f0();
  uStack_474 = 0x24dbbb;
  pcVar6 = &cRam0141eb3c;
  puStack_484 = puVar18;
  puStack_480 = puVar20;
  puStack_47c = unaff_r6;
  pppiStack_478 = &ppiStack_448;
  if (cRam0141eb3c == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141eb3c = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((((iVar12 != 0) && (iVar12 = GameApp::GetGameWorld(iVar12,0), iVar12 != 0)) &&
      (unaff_r6 = (undefined8 *)GameWorld::get_Exit(iVar12,0), extraout_r1_01 != 0)) &&
     (iVar12 = Player::get_VSStatistics(extraout_r1_01,0), iVar12 != 0)) {
    pcVar6 = (char *)PlayerVSStatistics::get_Score(iVar12,0);
    if (unaff_r6 != (undefined8 *)0x0) {
      return pcVar6;
    }
    iVar12 = Player::get_VSStatistics(extraout_r1_01,0);
    if (iVar12 != 0) {
      iVar8 = PlayerVSStatistics::get_Bonus(iVar12,0);
      return pcVar6 + iVar8;
    }
  }
  uVar30 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar30 >> 0x20);
  iVar12 = (int)uVar30;
  uStack_488 = 0x24dc59;
  iStack_494 = extraout_r1_01;
  pcStack_490 = pcVar6;
  ppppiStack_48c = &pppiStack_478;
  if ((iVar14 != 0) &&
     (NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(iVar14), *(int *)(iVar12 + 0x68) != 0)
     ) {
    func_0x00e97d5c(&uStack_49c,0x16);
    pcVar6 = (char *)(*(code *)*puStack_498)(uStack_49c,iVar14);
    return pcVar6;
  }
  puVar13 = (undefined4 *)func_0x00e899f0();
  uStack_4a0 = 0x24dc89;
  dVar33 = (double)CONCAT44(iVar12,&cRam0141eb28);
  puStack_4b8 = unaff_r10;
  puStack_4a8 = unaff_r6;
  pppppiStack_4a4 = &ppppiStack_48c;
  if (cRam0141eb28 == '\0') {
    ppuStack_4bc = ppuVar25;
    iStack_4b4 = iVar8;
    iStack_4b0 = iVar14;
    iStack_4ac = iVar12;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar7;
    uVar7 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    uVar30 = CONCAT44(iStack_4b0,iStack_4ac);
    uVar34 = CONCAT44(ppuStack_4bc,iStack_4b4);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141eb28 = '\x01';
  }
  iStack_4b0 = (int)((ulonglong)uVar30 >> 0x20);
  iStack_4ac = (int)uVar30;
  ppuStack_4bc = (undefined4 **)((ulonglong)uVar34 >> 0x20);
  iStack_4b4 = (int)uVar34;
  uStack_4c8 = 0;
  uStack_4cc = 0;
  cVar1 = *(char *)(puVar13 + 0xb);
  if (cVar1 == '\x02') {
    if (*(char *)(puVar13 + 0x1e) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar30 = CONCAT44(iStack_4b0,iStack_4ac);
        uVar34 = CONCAT44(ppuStack_4bc,iStack_4b4);
      }
      iStack_4b0 = (int)((ulonglong)uVar30 >> 0x20);
      iStack_4ac = (int)uVar30;
      ppuStack_4bc = (undefined4 **)((ulonglong)uVar34 >> 0x20);
      iStack_4b4 = (int)uVar34;
      iVar8 = 0;
      System.DateTime::get_Now(&uStack_4d8,0,0);
      puStack_50c = (undefined4 *)puVar13[0x1b];
      uStack_508 = puVar13[0x1c];
      unaff_r6 = (undefined8 *)puVar13[0x1d];
      ppuVar25 = &puStack_50c;
      ppuStack_510 = ppuStack_4d0;
      uStack_500 = 0;
      puStack_504 = unaff_r6;
      System.DateTime::op_Subtraction(&uStack_4e0,0,uStack_4d8,uStack_4d4);
      uStack_4c8 = uStack_4dc;
      uStack_4cc = uStack_4e0;
      iVar12 = Res2DManager::GetInstance(0,0);
      if (iVar12 != 0) {
        iVar8 = *(int *)(iVar12 + 0x1c);
      }
      dVar33 = (double)CONCAT44(ppuStack_4d0,iVar8);
      if (iVar12 == 0 || iVar8 == 0) goto LAB_0024e12c;
      if (*(int *)(iVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppuVar25 = *(undefined4 ***)(iVar8 + 0x10);
      if (ppuVar25 != (undefined4 **)0x0) {
        dVar33 = (double)System.TimeSpan::get_TotalSeconds(&uStack_4cc,0);
        puVar3 = PTR_DAT_0127ee78;
        iVar8 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        unaff_r6 = (undefined8 *)
                   UnityEngine.Mathf::Min(0,(int)(longlong)dVar33,**(undefined4 **)(iVar8 + 0x50),0)
        ;
        iVar8 = puVar13[0x19];
        iVar12 = **(int **)(*(int *)puVar3 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar7 = System.Convert::ToString(0,iVar12 - (int)unaff_r6,0);
        dVar33 = 0.0;
        if (iVar8 == 0) goto LAB_0024e12c;
        ppuStack_510 = (undefined4 **)0x0;
        UINumeric::SetNumeric(iVar8,ppuVar25,0,uVar7);
      }
      dVar33 = (double)System.TimeSpan::get_TotalSeconds(&uStack_4cc,0);
      unaff_r6 = (undefined8 *)PTR_DAT_0127ee78;
      iVar8 = *(int *)PTR_DAT_0127ee78;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r6;
      }
      uVar30 = CONCAT44(iStack_4b0,iStack_4ac);
      uVar34 = CONCAT44(ppuStack_4bc,iStack_4b4);
      dVar32 = (double)VectorSignedToFloat(**(undefined4 **)(iVar8 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar32 <= dVar33) {
        RestartGame();
        uVar30 = CONCAT44(iStack_4b0,iStack_4ac);
        uVar34 = CONCAT44(ppuStack_4bc,iStack_4b4);
        *(undefined1 *)(puVar13 + 0x1e) = 0;
      }
    }
    iStack_4b0 = (int)((ulonglong)uVar30 >> 0x20);
    iStack_4ac = (int)uVar30;
    ppuStack_4bc = (undefined4 **)((ulonglong)uVar34 >> 0x20);
    iStack_4b4 = (int)uVar34;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar30 = CONCAT44(iStack_4b0,iStack_4ac);
      uVar34 = CONCAT44(ppuStack_4bc,iStack_4b4);
    }
    iStack_4b0 = (int)((ulonglong)uVar30 >> 0x20);
    iStack_4ac = (int)uVar30;
    ppuStack_4bc = (undefined4 **)((ulonglong)uVar34 >> 0x20);
    iStack_4b4 = (int)uVar34;
    puStack_4e4 = puVar13;
    iStack_4f8 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_4f8 != 0) {
      puVar13 = (undefined4 *)(iStack_4f8 + 0x2c);
      unaff_r10 = (undefined8 *)0x0;
      do {
        if ((int)*(undefined8 **)(iStack_4f8 + 0xc) <= (int)unaff_r10) {
          return (char *)0x0;
        }
        if (*(undefined8 **)(iStack_4f8 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puStack_4e4[2] == 0) break;
        uStack_4e8 = puVar13[-7];
        uStack_4ec = puVar13[-6];
        uStack_4f0 = puVar13[-5];
        ppuVar25 = (undefined4 **)puVar13[-4];
        unaff_r6 = (undefined8 *)puVar13[-1];
        uVar7 = puVar13[-2];
        pdVar28 = (double *)(puVar13 + -3);
        puVar19 = *(undefined4 **)pdVar28;
        dVar32 = *pdVar28;
        dVar33 = *pdVar28;
        uStack_4f4 = *puVar13;
        iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puStack_4e4[2] + 0x24),0,0);
        if (iVar8 == 1) {
          iVar12 = puStack_4e4[2];
          iVar8 = 0;
          if (iVar12 != 0) {
            iVar8 = *(int *)(iVar12 + 0x24);
          }
          if (iVar12 == 0 || iVar8 == 0) break;
          uStack_500 = uStack_4f4;
          uStack_4fc = 0;
          ppuStack_510 = ppuVar25;
          puStack_50c = puVar19;
          uStack_508 = uVar7;
          puStack_504 = unaff_r6;
          UIManager::HandleInput(iVar8,uStack_4e8,uStack_4ec,uStack_4f0);
        }
        puVar13 = puVar13 + 8;
        unaff_r10 = (undefined8 *)((int)unaff_r10 + 1);
        dVar33 = dVar32;
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&uStack_4c4,10,puVar13);
    (*(code *)*puStack_4c0)(uStack_4c4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetUserState(iVar8,0);
      if (iVar8 != 0) {
        iVar8 = UserState::GetBattleStates(iVar8,0);
        dVar33 = (double)CONCAT44(iVar12,iVar8);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (undefined8 *)
                      func_0x00239d48(*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)PTR_DAT_0127de8c)
          ;
          iVar14 = GameApp::GetInstance(0,0);
          dVar33 = (double)CONCAT44(iVar12,iVar8);
          if (iVar14 != 0) {
            iVar14 = GameApp::GetGameWorld(iVar14,0);
            dVar33 = (double)CONCAT44(iVar12,iVar8);
            if (iVar14 != 0) {
              iVar8 = GameWorld::get_Exit(iVar14,0);
              dVar33 = (double)CONCAT44(iVar12,iVar8);
              if (puVar13[3] != 0) {
                iVar14 = Player::get_VSStatistics(puVar13[3],0);
                dVar33 = (double)CONCAT44(iVar12,iVar8);
                if (iVar14 != 0) {
                  unaff_r6 = (undefined8 *)PlayerVSStatistics::get_Score(iVar14,0);
                  if (iVar8 == 1) {
                    dVar33 = (double)CONCAT44(iVar12,iVar8);
                    if (unaff_r10 != (undefined8 *)0x0) {
LAB_0024e110:
                      FFAState::AddTotalScore(unaff_r10,unaff_r6,0);
                      *(undefined1 *)(puVar13 + 0x17) = 0;
                      *(undefined1 *)(puVar13 + 0xb) = 2;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar33 = (double)CONCAT44(iVar12,iVar8);
                    if (puVar13[3] != 0) {
                      iVar14 = Player::get_VSStatistics(puVar13[3],0);
                      dVar33 = (double)CONCAT44(iVar12,iVar8);
                      if (iVar14 != 0) {
                        ppuVar25 = (undefined4 **)PlayerVSStatistics::get_Bonus(iVar14,0);
                        puVar3 = PTR_DAT_0127ee78;
                        iVar8 = *(int *)PTR_DAT_0127ee78;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar3;
                        }
                        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 4);
                        dVar33 = (double)CONCAT44(iVar12,iVar8);
                        if (iVar8 != 0) {
                          bVar2 = *(byte *)((int)puVar13 + 0x79);
                          if (*(uint *)(iVar8 + 0xc) <= (uint)bVar2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          dVar33 = (double)(ulonglong)CONCAT14(bVar2,iVar8);
                          if (unaff_r10 != (undefined8 *)0x0) {
                            unaff_r6 = (undefined8 *)
                                       ((undefined *)((int)ppuVar25 + (int)unaff_r6) +
                                       *(int *)(iVar8 + (bVar2 + 4) * 4));
                            goto LAB_0024e110;
                          }
                        }
                      }
                    }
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
    *(undefined1 *)(puVar13 + 0x1e) = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar30 = CONCAT44(iStack_4b0,iStack_4ac);
      uVar34 = CONCAT44(ppuStack_4bc,iStack_4b4);
    }
    iStack_4b0 = (int)((ulonglong)uVar30 >> 0x20);
    iStack_4ac = (int)uVar30;
    ppuStack_4bc = (undefined4 **)((ulonglong)uVar34 >> 0x20);
    iStack_4b4 = (int)uVar34;
    iVar8 = GameApp::GetInstance(0,0);
    dVar33 = (double)CONCAT44(iVar12,puVar13);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetGameWorld(iVar8,0);
      dVar33 = (double)CONCAT44(iVar12,puVar13);
      if (iVar8 != 0) {
        uVar7 = GameWorld::GetPlayer(iVar8,0);
        puVar13[3] = uVar7;
        iVar8 = GameApp::GetInstance(0,0);
        dVar33 = (double)CONCAT44(iVar12,puVar13);
        if (iVar8 != 0) {
          uVar7 = GameApp::GetUserState(iVar8,0);
          puVar13[4] = uVar7;
          *(undefined1 *)(puVar13 + 0xb) = 1;
          return (char *)0x0;
        }
      }
    }
  }
LAB_0024e12c:
  puVar20 = (undefined8 *)((ulonglong)dVar33 >> 0x20);
  func_0x00e899f0();
  uStack_514 = 0x24e131;
  ppuVar26 = &puStack_51c;
  pcVar6 = &cRam0141eb30;
  puStack_51c = SUB84(dVar33,0);
  ppppppiStack_518 = &pppppiStack_4a4;
  if (cRam0141eb30 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141eb30 = '\x01';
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
    pcVar6 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
      pcStack_520 = (code *)puStack_51c;
      iVar12 = *(int *)(iVar8 + 0x38);
      puStack_51c = puVar20;
      if (iVar12 == 0) {
        iVar12 = func_0x00e899f0(0,pcVar6,0);
      }
      SendPacketCache::AddPacket(iVar12,pcVar6);
      ppppppiStack_524 = (int ******)pcStack_520;
      pcStack_520 = (code *)puStack_51c;
      puStack_51c = unaff_r6;
      ppuStack_530 = ppuVar25;
      pcStack_52c = (char *)unaff_r10;
      puStack_528 = (undefined8 *)puVar13;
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
      puVar3 = PTR_DAT_0127e81c;
      uStack_53c = 0;
      uStack_540 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar14 = *(int *)(iVar8 + 0x30);
      iVar12 = func_0x001a2a3c(pcVar6,*(undefined4 *)puVar3);
      if (iVar12 != 0) {
        uVar7 = func_0x001a2a3c(pcVar6,*(undefined4 *)puVar3);
        func_0x00e97d5c(&uStack_538,4,uVar7);
        iVar12 = (*(code *)*puStack_534)(uStack_538);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar14 + (uint)*(byte *)(iVar12 + 0x11) + 2;
          iVar12 = *(int *)puVar3;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_54c,0,0);
          uStack_574 = *(undefined4 *)(iVar8 + 0x20);
          uStack_570 = *(undefined4 *)(iVar8 + 0x24);
          uStack_56c = *(undefined4 *)(iVar8 + 0x28);
          uStack_578 = uStack_544;
          uStack_568 = 0;
          System.DateTime::op_Subtraction(&uStack_554,0,uStack_54c,uStack_548);
          uStack_53c = uStack_550;
          uStack_540 = uStack_554;
          dVar33 = (double)System.TimeSpan::get_TotalSeconds(&uStack_540,0);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)dVar33 <= 1.0) {
            return SUB84(dVar33,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          uVar7 = *(undefined4 *)(iVar8 + 0x2c);
          dVar33 = (double)System.TimeSpan::get_TotalSeconds(&uStack_540,0);
          if (iVar12 != 0) {
            uVar34 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            *(float *)(iVar12 + 0x24) = (float)uVar34 / (float)dVar33;
            iVar12 = GameApp::GetInstance(0,0);
            uVar7 = *(undefined4 *)(iVar8 + 0x30);
            dVar33 = (double)System.TimeSpan::get_TotalSeconds(&uStack_540,0);
            if (iVar12 != 0) {
              uVar34 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              *(float *)(iVar12 + 0x28) = (float)uVar34 / (float)dVar33;
              iVar12 = GameApp::GetInstance(0,0);
              if (iVar12 != 0) {
                if (fRam001a2944 < *(float *)(iVar12 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar12 = GameApp::GetInstance(0,0);
                  if (iVar12 == 0) goto LAB_001a293e;
                  uStack_558 = *(undefined4 *)(iVar12 + 0x24);
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_558);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar12 = *(int *)puVar3;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_564,0,0);
                *(char **)(iVar8 + 0x28) = pcStack_55c;
                *(undefined8 *)(iVar8 + 0x20) = uStack_564;
                return pcStack_55c;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_57c = 0x1a2943;
      ppppppiStack_580 = (int ******)&ppppppiStack_518;
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          pcVar6 = (char *)SendPacketCache::isEmpty();
          bVar27 = pcVar6 != (char *)0x0;
          if (!bVar27) {
            pcVar6 = (char *)(uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar27 || pcVar6 != (char *)0x0) {
            return pcVar6;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar7 = SendPacketCache::SendPacket();
            iVar12 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            iStack_628 = *(int *)(iVar8 + 0x18);
            if (iStack_628 != 0) {
              pppppppuStack_5f4 = &ppppppiStack_580;
              uStack_5e0 = auVar31._0_8_;
              uStack_5d8 = auVar31._8_8_;
              puStack_5ec = (undefined1 *)&uStack_650;
              iStack_5f8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_5fc = PTR____gxx_personality_sj0_0127c070;
              iStack_5f0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              uStack_5d0 = unaff_d10;
              uStack_5c8 = unaff_d11;
              uStack_5c0 = unaff_d12;
              uStack_5b8 = unaff_d13;
              uStack_5b0 = unaff_d14;
              __Unwind_SjLj_Register(auStack_614);
              if (cVar1 == '\0') {
                uStack_610 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_610 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_610 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_610 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_610 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (iVar12 == 0) {
                uStack_610 = 1;
                func_0x00e899f0();
              }
              uStack_610 = 2;
              iStack_62c = iVar12;
              func_0x00e97d5c(&uStack_624,4,iVar12);
              uStack_610 = 3;
              iStack_630 = (*(code *)*puStack_620)(uStack_624);
              iVar8 = *(int *)(iStack_628 + 0x30);
              if (iVar8 == 0) {
                uStack_610 = 4;
                iVar8 = func_0x00e899f0();
                iStack_630 = extraout_r2;
              }
              if (iStack_630 == 0) {
                uStack_610 = 5;
                iVar8 = func_0x00e899f0();
                iStack_630 = extraout_r2_00;
              }
              iStack_638 = *(int *)(iVar8 + 0xc);
              uStack_634 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_610 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar7 = uStack_634;
              uStack_610 = 7;
              uStack_634 = uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_628,uVar7,0);
              uVar7 = uStack_634;
              iVar12 = *(int *)(iStack_628 + 0x30);
              iVar8 = iStack_630;
              if (iVar12 == 0) {
                uStack_610 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar12 = extraout_r2_01;
              }
              uVar34 = CONCAT44(iVar8,iStack_638);
              if (iStack_638 == 0) {
                uStack_610 = 9;
                uVar34 = func_0x00e899f0();
                iVar12 = extraout_r2_02;
              }
              iVar8 = (int)((ulonglong)uVar34 >> 0x20);
              uStack_648 = *(undefined4 *)(iVar12 + 0xc);
              uStack_610 = 10;
              uStack_650 = 0;
              uStack_64c = uVar7;
              uStack_644 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar34,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_610 = 0xb;
              UnityEngine.Debug::Log(0,iStack_62c,0);
              pcVar6 = (char *)__Unwind_SjLj_Unregister(auStack_614);
              return pcVar6;
            }
          }
        }
      }
      pcVar6 = (char *)func_0x00e899f0();
      return pcVar6;
    }
  }
  puVar18 = (undefined8 *)func_0x00e899f0();
  pcStack_520 = Exit + 1;
  ppppppiStack_524 = (int ******)&ppppppiStack_518;
  pcStack_52c = pcVar6;
  puStack_528 = puVar20;
  if (cRam0141eb2c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  GameApp::Save(iVar8,0);
  pcVar6 = pcStack_52c;
  puVar20 = puStack_528;
  ppppppiVar24 = ppppppiStack_524;
  pcVar22 = pcStack_520;
  do {
    ppuVar26[-1] = (undefined8 *)pcVar22;
    ppuVar26[-2] = (undefined8 *)ppppppiVar24;
    ppuVar26[-3] = unaff_r6;
    ppuVar26[-4] = puVar20;
    ppuVar26[-5] = (undefined8 *)pcVar6;
    pcVar6 = &cRam0141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
    }
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    puVar20 = puVar18;
    if (iVar8 != 0) {
      iVar8 = GameApp::GetNetworkManager(iVar8,0);
      if (iVar8 == 0) {
        if (*(int *)(puVar18 + 1) != 0) {
          func_0x00e97d5c(ppuVar26 + -7,7);
          (**(code **)ppuVar26[-6])(ppuVar26[-7]);
LAB_0024e426:
          ppuVar15 = &PTR_DAT_0127e700;
LAB_0024e430:
          pcVar6 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar15,0);
          return pcVar6;
        }
      }
      else {
        pcVar6 = (char *)NetworkManager::IsConnected(iVar8,0);
        if (*(int *)(puVar18 + 1) != 0) {
          func_0x00e97d5c(ppuVar26 + -7,7);
          (**(code **)ppuVar26[-6])(ppuVar26[-7]);
          if (pcVar6 != (char *)0x1) goto LAB_0024e426;
          puVar20 = (undefined8 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(puVar20,0);
          iVar8 = *(int *)puVar3;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            iVar8 = GameApp::GetNetworkManager(iVar8,0);
            if (iVar8 != 0) {
              NetworkManager::SendRequest(iVar8,puVar20,0);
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
                  ppuVar15 = &PTR_DAT_0127ea10;
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    uVar34 = func_0x00e899f0();
    pcVar16 = (char *)((ulonglong)uVar34 >> 0x20);
    puVar18 = (undefined8 *)uVar34;
    ppuVar26[-8] = (undefined8 *)(HandleEvent + 1);
    ppuVar26[-9] = (undefined8 *)(ppuVar26 + -2);
    ppuVar26[-10] = (undefined8 *)puVar3;
    ppuVar26[-0xb] = (undefined8 *)pcVar6;
    ppuVar26[-0xc] = puVar20;
    ppuVar26[-0xd] = (undefined8 *)ppuVar25;
    if (cRam0141eb38 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(puVar18,pcVar16,extraout_r2_05);
    if (pcVar16 == *(char **)(puVar18 + 5)) {
LAB_0024e4d0:
      iVar8 = AudioManager::GetInstance(0,0);
      piVar23 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        iVar8 = func_0x00e899f0();
        ppuVar26[-0x10] = (undefined8 *)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        ppuVar26[-0x11] = (undefined8 *)(ppuVar26 + -9);
        ppuVar26[-0x12] = (undefined8 *)piVar23;
        ppuVar26[-0x13] = (undefined8 *)0x0;
        ppuVar26[-0x14] = (undefined8 *)&cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(iVar8,0);
        puVar3 = PTR_DAT_0127d3a0;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x3c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x54) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x40) = uVar7;
        puVar3 = PTR_DAT_0127d3ac;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x44) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x48) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x4c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x50) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
        pcVar6 = (char *)UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x58) = uVar7;
        return pcVar6;
      }
    }
    else {
      if (pcVar16 != *(char **)((int)puVar18 + 0x14)) {
        return *(char **)((int)puVar18 + 0x14);
      }
      iVar8 = AudioManager::GetInstance(0,0);
      piVar23 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound(iVar8,**(undefined4 **)(*piVar23 + 0x50),0);
    ppuVar25 = (undefined4 **)ppuVar26[-0xd];
    pcVar6 = (char *)ppuVar26[-0xc];
    puVar20 = ppuVar26[-0xb];
    unaff_r6 = ppuVar26[-10];
    ppppppiVar24 = (int ******)ppuVar26[-9];
    pcVar22 = (code *)ppuVar26[-8];
    ppuVar26 = ppuVar26 + -7;
  } while( true );
}



// void NetStatisticsUIForCTFFFA__Create (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x247f90

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCTFFFA::Create(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined **ppuVar16;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  char *pcVar17;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 uVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  code *pcVar23;
  undefined8 *unaff_r6;
  int *piVar24;
  undefined1 ******ppppppuVar25;
  undefined8 *unaff_r8;
  undefined4 **ppuVar26;
  undefined8 *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 **ppuVar27;
  bool bVar28;
  double *pdVar29;
  uint in_fpscr;
  uint uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar33;
  double dVar34;
  undefined8 uVar35;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  int iStack_618;
  undefined4 uStack_614;
  int iStack_610;
  int iStack_60c;
  int iStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  int iStack_5d8;
  int ******ppppppiStack_5d4;
  int iStack_5d0;
  undefined1 *puStack_5cc;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined1 ******ppppppuStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined8 uStack_544;
  char *pcStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 *puStack_514;
  undefined4 **ppuStack_510;
  char *pcStack_50c;
  undefined8 *puStack_508;
  undefined1 ******ppppppuStack_504;
  code *pcStack_500;
  undefined8 *puStack_4fc;
  undefined1 *****pppppuStack_4f8;
  undefined4 uStack_4f4;
  undefined4 **ppuStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined8 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 **ppuStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 *puStack_4a0;
  undefined4 **ppuStack_49c;
  undefined8 *puStack_498;
  int iStack_494;
  int iStack_490;
  int iStack_48c;
  undefined8 *puStack_488;
  undefined1 ****ppppuStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 *puStack_478;
  int iStack_474;
  char *pcStack_470;
  undefined1 ***pppuStack_46c;
  undefined4 uStack_468;
  undefined8 *puStack_464;
  undefined8 *puStack_460;
  undefined8 *puStack_45c;
  undefined1 **ppuStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined8 uStack_448;
  undefined8 *puStack_440;
  undefined8 *puStack_43c;
  undefined4 *puStack_438;
  undefined8 *puStack_434;
  undefined8 *puStack_430;
  undefined8 *puStack_42c;
  undefined1 *puStack_428;
  undefined4 uStack_424;
  undefined8 *puStack_420;
  undefined4 uStack_41c;
  int *piStack_3a0;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  undefined4 uStack_394;
  int *piStack_390;
  undefined8 *puStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  int *piStack_380;
  undefined8 *puStack_37c;
  undefined8 *puStack_378;
  undefined8 uStack_374;
  undefined8 uStack_36c;
  undefined8 uStack_364;
  undefined8 uStack_35c;
  undefined8 uStack_354;
  undefined4 uStack_34c;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined8 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined8 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined8 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined8 *puStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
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
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined8 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_420;
  puVar21 = (undefined8 *)(uint)bRam0141eb24;
  iStack_78 = _DAT_0024cabc + 0x24bfce;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0024cac0 | 1) + 0x24bfe2;
  iStack_98 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar21 == (undefined8 *)0x0) {
    puVar21 = (undefined8 *)0xffffffff;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x440);
    *(undefined4 *)PTR_DAT_0127f59c = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x442);
    *(undefined4 *)PTR_DAT_0127f370 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000242);
    *(undefined4 *)PTR_DAT_0127f3f8 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000243);
    *(undefined4 *)PTR_DAT_0127f320 = uVar7;
    puStack_90 = (undefined8 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000244);
    *(undefined4 *)PTR_DAT_0127f2d0 = uVar7;
    bRam0141eb24 = 1;
  }
  auVar32 = (undefined1  [16])0x0;
  puVar19 = (undefined8 *)0xffffffff;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_178 = 0;
  uStack_170 = 0;
  puStack_90 = (undefined8 *)0xffffffff;
  NetStatisticsUIBase::Create(iStack_98);
  puStack_90 = (undefined8 *)0xffffffff;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 == 0) {
LAB_0024da04:
    puStack_90 = puVar19;
    func_0x00e899f0();
  }
  else {
    iVar8 = *(int *)(iVar8 + 0x1c);
    puVar19 = (undefined8 *)0x0;
    puVar22 = puVar21;
    if (iVar8 == 0) goto LAB_0024d9f4;
    if (*(uint *)(iVar8 + 0xc) < 0x10) {
      puVar21 = (undefined8 *)0xffffffff;
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r10 = *(undefined8 **)(iVar8 + 0x4c);
    puVar19 = (undefined8 *)0xffffffff;
    puStack_90 = (undefined8 *)0xffffffff;
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_0024da04;
    iVar8 = *(int *)(iVar8 + 0x1c);
    puVar19 = (undefined8 *)0x0;
    puVar22 = puVar21;
    if (iVar8 == 0) goto LAB_0024d9f4;
    if (*(uint *)(iVar8 + 0xc) < 0x1c) {
      puVar21 = (undefined8 *)0xffffffff;
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89944();
    }
    uStack_394 = *(undefined4 *)(iVar8 + 0x7c);
    puVar19 = (undefined8 *)0xffffffff;
    puStack_90 = (undefined8 *)0xffffffff;
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_0024da04;
    iVar8 = *(int *)(iVar8 + 0x1c);
    puVar19 = (undefined8 *)0x0;
    puVar22 = puVar21;
    if (iVar8 == 0) goto LAB_0024d9f4;
    if (*(int *)(iVar8 + 0xc) == 0) {
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89944();
    }
    puVar22 = (undefined8 *)0xffffffff;
    unaff_r6 = *(undefined8 **)(iVar8 + 0x10);
    uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
    puStack_90 = (undefined8 *)0xffffffff;
    func_0x00e87108(uVar7);
    puStack_90 = (undefined8 *)0xffffffff;
    puVar19 = (undefined8 *)func_0x00e860a0(uVar7,2);
    if (puVar19 == (undefined8 *)0x0) goto LAB_0024d9fe;
    uVar9 = *(uint *)((int)puVar19 + 0xc);
    if (uVar9 == 0) {
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89944();
      uVar9 = *(uint *)((int)puVar19 + 0xc);
    }
    *(undefined1 *)(puVar19 + 2) = 0x15;
    puStack_378 = unaff_r6;
    if (uVar9 < 2) {
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined8 *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (undefined8 *)PTR_DAT_0127d3a0;
    unaff_r6 = (undefined8 *)0xffffffff;
    *(undefined1 *)((int)puVar19 + 0x11) = 0x16;
    puStack_90 = (undefined8 *)0xffffffff;
    puVar21 = (undefined8 *)func_0x00e919f4(*(undefined4 *)unaff_r8);
    puStack_90 = (undefined8 *)0xffffffff;
    unaff_r11 = (undefined4 *)0x0;
    UIImage::_ctor(puVar21,0);
    *(undefined8 **)(iStack_98 + 0x54) = puVar21;
    if (puVar21 != (undefined8 *)0x0) {
      puStack_90 = (undefined8 *)0xffffffff;
      puStack_420 = (undefined8 *)0x0;
      UIImage::AddObject(puVar21,unaff_r10,9,puVar19);
      iVar8 = *(int *)(iStack_98 + 0x54);
      puVar19 = (undefined8 *)0x0;
      puVar22 = puVar21;
      if (iVar8 == 0) {
LAB_0024d9f4:
        puStack_90 = (undefined8 *)0xffffffff;
        func_0x00e899f0();
      }
      else {
        puVar22 = (undefined8 *)0xffffffff;
        puStack_90 = (undefined8 *)0xffffffff;
        unaff_r11 = (undefined4 *)0x0;
        UIImage::GetObjectRect(&uStack_188,iVar8,0);
        puStack_90 = (undefined8 *)0xffffffff;
        puStack_420 = puStack_17c;
        uStack_41c = 0;
        UIImage::set_Rect(iVar8,uStack_188,uStack_184,uStack_180);
        puStack_90 = (undefined8 *)0xffffffff;
        iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
        puStack_90 = (undefined8 *)0xffffffff;
        UIImage::_ctor(iVar8,0);
        *(int *)(iStack_98 + 0x44) = iVar8;
        puVar19 = (undefined8 *)0x0;
        if (iVar8 != 0) {
          puStack_90 = (undefined8 *)0xffffffff;
          puStack_420 = (undefined8 *)0x0;
          UIImage::AddObject(iVar8,unaff_r10,0xb,0x1f);
          iVar8 = *(int *)(iStack_98 + 0x44);
          puVar19 = (undefined8 *)0x0;
          if (iVar8 != 0) {
            puVar22 = (undefined8 *)0xffffffff;
            puStack_90 = (undefined8 *)0xffffffff;
            unaff_r11 = (undefined4 *)0x0;
            UIImage::GetObjectRect(&uStack_198,iVar8,0);
            puStack_90 = (undefined8 *)0xffffffff;
            puStack_420 = puStack_18c;
            uStack_41c = 0;
            UIImage::set_Rect(iVar8,uStack_198,uStack_194,uStack_190);
            puStack_90 = (undefined8 *)0xffffffff;
            iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
            puStack_90 = (undefined8 *)0xffffffff;
            UIImage::_ctor(iVar8,0);
            *(int *)(iStack_98 + 0x48) = iVar8;
            puVar19 = (undefined8 *)0x0;
            if (iVar8 == 0) goto LAB_0024d9fe;
            puStack_90 = (undefined8 *)0xffffffff;
            puStack_420 = (undefined8 *)0x0;
            UIImage::AddObject(iVar8,unaff_r10,0xb,0x20);
            iVar8 = *(int *)(iStack_98 + 0x48);
            puVar19 = (undefined8 *)0x0;
            if (iVar8 != 0) {
              puVar22 = (undefined8 *)0xffffffff;
              puStack_90 = (undefined8 *)0xffffffff;
              unaff_r11 = (undefined4 *)0x0;
              UIImage::GetObjectRect(&uStack_1a8,iVar8,0);
              puStack_90 = (undefined8 *)0xffffffff;
              puStack_420 = puStack_19c;
              uStack_41c = 0;
              UIImage::set_Rect(iVar8,uStack_1a8,uStack_1a4,uStack_1a0);
              puStack_90 = (undefined8 *)0xffffffff;
              iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
              puStack_90 = (undefined8 *)0xffffffff;
              UIImage::_ctor(iVar8,0);
              *(int *)(iStack_98 + 0x4c) = iVar8;
              puVar19 = (undefined8 *)0x0;
              if (iVar8 == 0) goto LAB_0024d9fe;
              puStack_90 = (undefined8 *)0xffffffff;
              puStack_420 = (undefined8 *)0x0;
              UIImage::AddObject(iVar8,unaff_r10,0xb,0x21);
              iVar8 = *(int *)(iStack_98 + 0x4c);
              puVar19 = (undefined8 *)0x0;
              if (iVar8 != 0) {
                puVar22 = (undefined8 *)0xffffffff;
                puStack_90 = (undefined8 *)0xffffffff;
                unaff_r11 = (undefined4 *)0x0;
                UIImage::GetObjectRect(&uStack_1b8,iVar8,0);
                puStack_90 = (undefined8 *)0xffffffff;
                puStack_420 = puStack_1ac;
                uStack_41c = 0;
                UIImage::set_Rect(iVar8,uStack_1b8,uStack_1b4,uStack_1b0);
                puStack_90 = (undefined8 *)0xffffffff;
                iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
                puStack_90 = (undefined8 *)0xffffffff;
                UIImage::_ctor(iVar8,0);
                *(int *)(iStack_98 + 0x50) = iVar8;
                puVar19 = (undefined8 *)0x0;
                if (iVar8 == 0) goto LAB_0024d9fe;
                puStack_90 = (undefined8 *)0xffffffff;
                puStack_420 = (undefined8 *)0x0;
                UIImage::AddObject(iVar8,unaff_r10,0xb,0x22);
                iVar8 = *(int *)(iStack_98 + 0x50);
                puVar19 = (undefined8 *)0x0;
                if (iVar8 != 0) {
                  puVar22 = (undefined8 *)0xffffffff;
                  puStack_90 = (undefined8 *)0xffffffff;
                  unaff_r11 = (undefined4 *)0x0;
                  UIImage::GetObjectRect(&uStack_1c8,iVar8,0);
                  puStack_90 = (undefined8 *)0xffffffff;
                  puStack_420 = puStack_1bc;
                  uStack_41c = 0;
                  UIImage::set_Rect(iVar8,uStack_1c8,uStack_1c4,uStack_1c0);
                  puStack_90 = (undefined8 *)0xffffffff;
                  iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
                  puStack_90 = (undefined8 *)0xffffffff;
                  UIImage::_ctor(iVar8,0);
                  *(int *)(iStack_98 + 0x58) = iVar8;
                  puVar19 = (undefined8 *)0x0;
                  if (iVar8 == 0) goto LAB_0024d9fe;
                  puStack_90 = (undefined8 *)0xffffffff;
                  puStack_420 = (undefined8 *)0x0;
                  UIImage::AddObject(iVar8,unaff_r10,0xb,0x27);
                  iVar8 = *(int *)(iStack_98 + 0x58);
                  puVar19 = (undefined8 *)0x0;
                  if (iVar8 != 0) {
                    puVar22 = (undefined8 *)0xffffffff;
                    puStack_90 = (undefined8 *)0xffffffff;
                    unaff_r11 = (undefined4 *)0x0;
                    UIImage::GetObjectRect(&uStack_1d8,iVar8,0);
                    puStack_90 = (undefined8 *)0xffffffff;
                    puStack_420 = puStack_1cc;
                    uStack_41c = 0;
                    UIImage::set_Rect(iVar8,uStack_1d8,uStack_1d4,uStack_1d0);
                    puStack_90 = (undefined8 *)0xffffffff;
                    iVar8 = func_0x00e919f4(*(undefined4 *)unaff_r8);
                    puStack_90 = (undefined8 *)0xffffffff;
                    UIImage::_ctor(iVar8,0);
                    *(int *)(iStack_98 + 0x60) = iVar8;
                    puVar19 = (undefined8 *)0x0;
                    if (iVar8 == 0) goto LAB_0024d9fe;
                    puStack_90 = (undefined8 *)0xffffffff;
                    puStack_420 = (undefined8 *)0x0;
                    UIImage::AddObject(iVar8,unaff_r10,0xb,0x25);
                    iVar8 = *(int *)(iStack_98 + 0x60);
                    puVar19 = (undefined8 *)0x0;
                    if (iVar8 != 0) {
                      puVar22 = (undefined8 *)0xffffffff;
                      puStack_90 = (undefined8 *)0xffffffff;
                      unaff_r11 = (undefined4 *)0x0;
                      UIImage::GetObjectRect(&uStack_1e8,iVar8,0);
                      puStack_90 = (undefined8 *)0xffffffff;
                      puStack_420 = puStack_1dc;
                      uStack_41c = 0;
                      UIImage::set_Rect(iVar8,uStack_1e8,uStack_1e4,uStack_1e0);
                      puStack_90 = (undefined8 *)0xffffffff;
                      puVar19 = (undefined8 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                      puStack_90 = (undefined8 *)0xffffffff;
                      UINumeric::_ctor(puVar19,0);
                      *(undefined8 **)(iStack_98 + 100) = puVar19;
                      if (puVar19 == (undefined8 *)0x0) goto LAB_0024d9fe;
                      puStack_90 = (undefined8 *)0xffffffff;
                      UINumeric::set_AlignStyle(puVar19,0,0);
                      if (*(int *)(iStack_98 + 100) != 0) {
                        puStack_90 = (undefined8 *)0xffffffff;
                        UINumeric::set_SpacingOffsetX(*(int *)(iStack_98 + 100),0x3f800000,0);
                        piStack_3a0 = (int *)PTR_DAT_0127ee78;
                        iVar8 = *(int *)PTR_DAT_0127ee78;
                        puVar19 = *(undefined8 **)(iStack_98 + 100);
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          puStack_90 = (undefined8 *)0xffffffff;
                          func_0x00e97f1c();
                          iVar8 = *piStack_3a0;
                        }
                        puVar21 = (undefined8 *)**(int **)(iVar8 + 0x50);
                        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                          puStack_90 = (undefined8 *)0xffffffff;
                          func_0x00e97f1c();
                        }
                        unaff_r6 = (undefined8 *)0xffffffff;
                        puStack_90 = (undefined8 *)0xffffffff;
                        unaff_r8 = (undefined8 *)0x0;
                        uVar7 = System.Convert::ToString(0,puVar21,0);
                        if (puVar19 == (undefined8 *)0x0) goto LAB_0024da0a;
                        puStack_90 = (undefined8 *)0xffffffff;
                        puStack_420 = (undefined8 *)0x0;
                        UINumeric::SetNumeric(puVar19,puStack_378,0,uVar7);
                        puVar22 = puVar21;
                        if (unaff_r10 != (undefined8 *)0x0) {
                          puVar19 = *(undefined8 **)(iStack_98 + 100);
                          puVar22 = (undefined8 *)0xffffffff;
                          unaff_r11 = (undefined4 *)0x0;
                          puStack_90 = (undefined8 *)0xffffffff;
                          puStack_420 = (undefined8 *)0x26;
                          uStack_41c = 0;
                          puStack_37c = unaff_r10;
                          UnitUI::GetModulePositionRect(&uStack_1f8,unaff_r10,0,9);
                          unaff_r10 = (undefined8 *)0x26;
                          if (puVar19 == (undefined8 *)0x0) goto LAB_0024d9fe;
                          puStack_90 = (undefined8 *)0xffffffff;
                          puStack_420 = puStack_1ec;
                          uStack_41c = 0;
                          UINumeric::set_Rect(puVar19,uStack_1f8,uStack_1f4,uStack_1f0);
                          unaff_r10 = puStack_1ec;
                          if (*(int *)(iStack_98 + 0x34) != 0) {
                            puStack_90 = (undefined8 *)0xffffffff;
                            func_0x00e97d5c(&uStack_a0,0x17);
                            puStack_90 = (undefined8 *)0xffffffff;
                            (*(code *)*puStack_9c)(uStack_a0);
                            puStack_90 = (undefined8 *)0xffffffff;
                            Sort(iStack_98,*(undefined4 *)(iStack_98 + 0xc));
                            piStack_390 = (int *)PTR_DAT_0127cb14;
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              puStack_90 = (undefined8 *)0xffffffff;
                              func_0x00e97f1c();
                            }
                            puStack_90 = (undefined8 *)0xffffffff;
                            iVar8 = GameApp::GetInstance(0,0);
                            puVar19 = (undefined8 *)0xffffffff;
                            unaff_r10 = puStack_1ec;
                            if (iVar8 != 0) {
                              puVar19 = (undefined8 *)0xffffffff;
                              puStack_90 = (undefined8 *)0xffffffff;
                              iVar8 = GameApp::GetGameWorld(iVar8,0);
                              if (iVar8 != 0) {
                                puStack_90 = (undefined8 *)0xffffffff;
                                puVar19 = (undefined8 *)GameWorld::GetRemotePlayers(iVar8,0);
                                unaff_r10 = puStack_1ec;
                                if (puVar19 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                unaff_r11 = &uStack_a0;
                                unaff_r6 = (undefined8 *)0x0;
                                while( true ) {
                                  puStack_90 = (undefined8 *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x14,puVar19);
                                  puStack_90 = (undefined8 *)0xffffffff;
                                  iVar8 = (*(code *)*puStack_9c)(uStack_a0);
                                  if (iVar8 <= (int)unaff_r6) break;
                                  puStack_90 = (undefined8 *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x1f,puVar19);
                                  puStack_90 = (undefined8 *)0xffffffff;
                                  uVar7 = (*(code *)*puStack_9c)(uStack_a0,unaff_r6);
                                  puStack_90 = (undefined8 *)0xffffffff;
                                  Sort(iStack_98,uVar7);
                                  unaff_r6 = (undefined8 *)((int)unaff_r6 + 1);
                                }
                              }
                              puVar22 = (undefined8 *)0xffffffff;
                              unaff_r10 = puStack_1ec;
                              if (*(int *)(iStack_98 + 0x34) != 0) {
                                puVar22 = (undefined8 *)0xffffffff;
                                puStack_90 = (undefined8 *)0xffffffff;
                                func_0x00e97d5c(&uStack_a0,0x14);
                                puStack_90 = (undefined8 *)0xffffffff;
                                unaff_r11 = (undefined4 *)(*(code *)*puStack_9c)(uStack_a0);
                                unaff_r10 = puStack_1ec;
                                if (*(int *)(iStack_98 + 0x68) == 0) goto LAB_0024d9fe;
                                puStack_90 = (undefined8 *)0xffffffff;
                                func_0x00e97d5c(&uStack_a0,0x17);
                                puStack_90 = (undefined8 *)0xffffffff;
                                (*(code *)*puStack_9c)(uStack_a0);
                                unaff_r6 = puStack_37c;
                                unaff_r8 = (undefined8 *)0x0;
                                puStack_90 = (undefined8 *)0xffffffff;
                                puStack_420 = (undefined8 *)0x23;
                                uStack_41c = 0;
                                UnitUI::GetModulePositionRect(&uStack_208,puStack_37c,0,9);
                                uStack_b8 = uStack_208;
                                uStack_b0 = uStack_200;
                                puStack_90 = (undefined8 *)0xffffffff;
                                puVar19 = (undefined8 *)UnityEngine.Rect::get_height(&uStack_b8,0);
                                puStack_90 = (undefined8 *)0xffffffff;
                                puVar21 = &uStack_218;
                                puStack_420 = (undefined8 *)0x17;
                                uStack_41c = 0;
                                UnitUI::GetModulePositionRect(puVar21,unaff_r6,0,9);
                                uStack_c8 = uStack_218;
                                uStack_c0 = uStack_210;
                                unaff_r10 = unaff_r6;
                                puStack_398 = unaff_r11;
                                if (0 < (int)unaff_r11) {
                                  unaff_d10 = FloatVectorAdd(CONCAT44(puVar19,puVar19),
                                                             0xc0000000c0000000,2);
                                  unaff_d12 = 0;
                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                       _UNK_0024cac4);
                                  puStack_39c = (undefined4 *)PTR_DAT_0127f59c;
                                  piStack_380 = (int *)PTR_DAT_0127ccd8;
                                  puStack_378 = (undefined8 *)0x0;
                                  do {
                                    unaff_r11 = (undefined4 *)0xffffffff;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar21 = (undefined8 *)func_0x00e919f4(*puStack_39c);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor();
                                    puVar22 = &uStack_b8;
                                    unaff_r6 = puVar21;
                                    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                    puVar19 = *(undefined8 **)(iStack_98 + 0xc);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_a0,0x1f);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar10 = (undefined8 *)
                                              (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                    puVar11 = puVar10;
                                    if (puVar21 != (undefined8 *)0x0) {
                                      puVar11 = *(undefined8 **)((int)puVar21 + 0x3c);
                                    }
                                    if (puVar21 == (undefined8 *)0x0 || puVar11 == (undefined8 *)0x0
                                       ) goto LAB_0024d9f4;
                                    if (puVar19 == puVar10) {
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      puStack_420 = (undefined8 *)0x0;
                                      UIImage::AddObject(puVar11,unaff_r10,9,0x24);
                                      *(char *)(iStack_98 + 0x79) = (char)puStack_378;
                                      iStack_384 = 1;
                                    }
                                    else {
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      puStack_420 = (undefined8 *)0x0;
                                      iStack_384 = 0;
                                      UIImage::AddObject(puVar11,unaff_r10,9,0x23);
                                    }
                                    unaff_r6 = *(undefined8 **)((int)puVar21 + 0x3c);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar22 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_b8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_b8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d12,2,
                                                               0x20);
                                    unaff_r10 = (undefined8 *)
                                                UnityEngine.Rect::get_width(&uStack_b8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_b8,0);
                                    uStack_228 = auVar32._0_8_;
                                    uStack_220 = auVar32._8_8_;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_41c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_228,puVar22,(int)unaff_d13,unaff_r10);
                                    puVar19 = &uStack_b8;
                                    unaff_r8 = puVar21;
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = uStack_220._4_4_;
                                    uStack_41c = 0;
                                    UIImage::set_Rect(unaff_r6,(undefined4)uStack_228,
                                                      uStack_228._4_4_,(undefined4)uStack_220);
                                    puVar22 = (undefined8 *)0x0;
                                    if (*(int *)((int)puVar21 + 0x54) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)0x0;
                                    UIImage::AddObject(*(int *)((int)puVar21 + 0x54),puStack_37c,9,
                                                       (undefined *)((int)puStack_378 + 0x17));
                                    unaff_r6 = *(undefined8 **)((int)puVar21 + 0x54);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_388 = UnityEngine.Rect::get_x(&uStack_c8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_b8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d12,2,
                                                               0x20);
                                    unaff_r11 = (undefined4 *)0xffffffff;
                                    unaff_r10 = (undefined8 *)
                                                UnityEngine.Rect::get_width(&uStack_c8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_b8,0);
                                    uStack_238 = auVar32._0_8_;
                                    uStack_230 = auVar32._8_8_;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_41c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_238,uStack_388,(int)unaff_d13,unaff_r10);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = uStack_230._4_4_;
                                    uStack_41c = 0;
                                    UIImage::set_Rect(unaff_r6,(undefined4)uStack_238,
                                                      uStack_238._4_4_,(undefined4)uStack_230);
                                    puVar22 = *(undefined8 **)(puVar21 + 8);
                                    puVar19 = (undefined8 *)0x0;
                                    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_a0,0x1f);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = Player::GetSeatID(iVar8,0);
                                    if (puVar22 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)0x0;
                                    UIImage::AddObject(puVar22,uStack_394,1,uVar7);
                                    unaff_r6 = *(undefined8 **)(puVar21 + 8);
                                    iVar8 = *piStack_380;
                                    if (iStack_384 == 0) {
                                      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar8 + 0x60) == 0)) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar8 = *piStack_380;
                                      }
                                      puVar19 = *(undefined8 **)(*(int *)(iVar8 + 0x50) + 0x254);
                                      if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      func_0x00e97d5c(&uStack_a0,0x1f);
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      puVar22 = (undefined8 *)Player::GetSeatID(iVar8,0);
                                      if (puVar19 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)((int)puVar19 + 0xc) <= puVar22) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      uVar7 = *(undefined4 *)(puVar19 + (int)puVar22 * 2 + 2);
                                      unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar7
                                                          );
                                      puVar19 = *(undefined8 **)
                                                 (*(int *)(*piStack_380 + 0x50) + 0x254);
                                      if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      func_0x00e97d5c(&uStack_a0,0x1f);
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      puVar22 = (undefined8 *)Player::GetSeatID(iVar8,0);
                                      if (puVar19 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)((int)puVar19 + 0xc) <= puVar22) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      uVar6 = *(undefined4 *)
                                               ((int)puVar19 + (int)puVar22 * 0x10 + 0x14);
                                      unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar6
                                                          );
                                      puVar19 = *(undefined8 **)
                                                 (*(int *)(*piStack_380 + 0x50) + 0x254);
                                      if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      func_0x00e97d5c(&uStack_a0,0x1f);
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      puVar11 = (undefined8 *)Player::GetSeatID(iVar8,0);
                                      puVar22 = puVar11;
                                      if (puVar19 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)((int)puVar19 + 0xc) <= puVar11) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      puVar22 = &uStack_248;
                                      unaff_r10 = (undefined8 *)0x0;
                                      uStack_248 = auVar32._0_8_;
                                      uStack_240 = auVar32._8_8_;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      puStack_420 = (undefined8 *)0x3ecccccd;
                                      uStack_41c = 0;
                                      UnityEngine.Color::_ctor
                                                (puVar22,uVar7,uVar6,
                                                 *(undefined4 *)(puVar19 + (int)puVar11 * 2 + 3));
                                      if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      puStack_420 = uStack_240._4_4_;
                                      uVar7 = (undefined4)uStack_248;
                                      uVar6 = uStack_248._4_4_;
                                      uVar18 = (undefined4)uStack_240;
                                    }
                                    else {
                                      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar8 + 0x60) == 0)) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar8 = *piStack_380;
                                      }
                                      puVar19 = *(undefined8 **)(*(int *)(iVar8 + 0x50) + 0x254);
                                      if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      func_0x00e97d5c(&uStack_a0,0x1f);
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      puVar22 = (undefined8 *)Player::GetSeatID(iVar8,0);
                                      if (puVar19 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)((int)puVar19 + 0xc) <= puVar22) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                      puStack_420 = *(undefined8 **)
                                                     ((int)puVar19 + (int)puVar22 * 0x10 + 0x1c);
                                      uVar7 = *(undefined4 *)(puVar19 + (int)puVar22 * 2 + 2);
                                      uVar6 = *(undefined4 *)
                                               ((int)puVar19 + (int)puVar22 * 0x10 + 0x14);
                                      uVar18 = *(undefined4 *)(puVar19 + (int)puVar22 * 2 + 3);
                                    }
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    unaff_r10 = (undefined8 *)0x0;
                                    uStack_41c = 0;
                                    UIImage::SetColor(unaff_r6,uVar7,uVar6,uVar18);
                                    unaff_r6 = *(undefined8 **)(puVar21 + 8);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_x(&uStack_c8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    unaff_d13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),unaff_d11,2);
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_b8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    unaff_d14 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d12,2,
                                                               0x20);
                                    unaff_r8 = (undefined8 *)
                                               UnityEngine.Rect::get_height(&uStack_b8,0);
                                    uStack_258 = auVar32._0_8_;
                                    uStack_250 = auVar32._8_8_;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_41c = 0;
                                    puStack_420 = unaff_r8;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_258,(int)unaff_d13,(int)unaff_d14,0x41a00000)
                                    ;
                                    puVar19 = puVar21;
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = uStack_250._4_4_;
                                    uStack_41c = 0;
                                    UIImage::set_Rect(unaff_r6,(undefined4)uStack_258,
                                                      uStack_258._4_4_,(undefined4)uStack_250);
                                    if (*(int *)((int)puVar21 + 0x44) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)((int)puVar21 + 0x44),1,0);
                                    unaff_r6 = *(undefined8 **)((int)puVar21 + 0x44);
                                    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_a0,0x1f);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = Player::get_VSStatistics(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar22 = (undefined8 *)
                                              PlayerVSStatistics::get_SecureFlags(iVar8,0);
                                    iVar8 = *piStack_380;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      iVar8 = func_0x00e97f1c();
                                    }
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(iVar8,puVar22);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(unaff_r6,puStack_37c,4,uVar7);
                                    unaff_r8 = *(undefined8 **)((int)puVar21 + 0x44);
                                    unaff_r10 = puVar21;
                                    if (*(int *)(iStack_98 + 0x44) == 0) goto LAB_0024d9f4;
                                    puVar19 = &uStack_268;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar19,*(int *)(iStack_98 + 0x44),0);
                                    uStack_e8 = uStack_268;
                                    uStack_e0 = uStack_260;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar22 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_e8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_b8,0);
                                    unaff_r6 = &uStack_b8;
                                    if (*(int *)(iStack_98 + 0x44) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_278,*(int *)(iStack_98 + 0x44),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_f8 = uStack_278;
                                    uStack_f0 = uStack_270;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar19 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_f8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_b8,0);
                                    uStack_288 = auVar32._0_8_;
                                    uStack_280 = auVar32._8_8_;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_41c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_288,puVar22,(int)unaff_d13,puVar19);
                                    unaff_r6 = (undefined8 *)0x0;
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = uStack_280._4_4_;
                                    uStack_41c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_288,
                                                        uStack_288._4_4_,(undefined4)uStack_280);
                                    puVar19 = (undefined8 *)0x0;
                                    if (*(int *)(puVar21 + 9) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)(puVar21 + 9),1,0);
                                    unaff_r6 = *(undefined8 **)(puVar21 + 9);
                                    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_a0,0x1f);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = Player::get_VSStatistics(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = PlayerVSStatistics::get_AssistFlags(iVar8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(uVar7,uVar7);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(unaff_r6,puStack_37c,3,uVar7);
                                    unaff_r8 = *(undefined8 **)(puVar21 + 9);
                                    if (*(int *)(iStack_98 + 0x48) == 0) goto LAB_0024d9f4;
                                    puVar19 = &uStack_298;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar19,*(int *)(iStack_98 + 0x48),0);
                                    uStack_108 = uStack_298;
                                    uStack_100 = uStack_290;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar22 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_108,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_b8,0);
                                    unaff_r6 = &uStack_b8;
                                    if (*(int *)(iStack_98 + 0x48) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_2a8,*(int *)(iStack_98 + 0x48),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_118 = uStack_2a8;
                                    uStack_110 = uStack_2a0;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar19 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_118,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_b8,0);
                                    uStack_2b8 = auVar32._0_8_;
                                    uStack_2b0 = auVar32._8_8_;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_41c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_2b8,puVar22,(int)unaff_d13,puVar19);
                                    unaff_r6 = (undefined8 *)0x0;
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = uStack_2b0._4_4_;
                                    uStack_41c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_2b8,
                                                        uStack_2b8._4_4_,(undefined4)uStack_2b0);
                                    puVar19 = (undefined8 *)0x0;
                                    if (*(int *)((int)puVar21 + 0x4c) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)((int)puVar21 + 0x4c),1,0);
                                    unaff_r6 = *(undefined8 **)((int)puVar21 + 0x4c);
                                    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_a0,0x1f);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = Player::get_VSStatistics(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = PlayerVSStatistics::get_Kills(iVar8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(uVar7,uVar7);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(unaff_r6,puStack_37c,4,uVar7);
                                    unaff_r8 = *(undefined8 **)((int)puVar21 + 0x4c);
                                    if (*(int *)(iStack_98 + 0x4c) == 0) goto LAB_0024d9f4;
                                    puVar19 = &uStack_2c8;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar19,*(int *)(iStack_98 + 0x4c),0);
                                    uStack_128 = uStack_2c8;
                                    uStack_120 = uStack_2c0;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar22 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_128,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_b8,0);
                                    unaff_r6 = &uStack_b8;
                                    if (*(int *)(iStack_98 + 0x4c) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_2d8,*(int *)(iStack_98 + 0x4c),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_138 = uStack_2d8;
                                    uStack_130 = uStack_2d0;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar19 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_138,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_b8,0);
                                    unaff_r6 = (undefined8 *)0x0;
                                    uStack_2e8 = auVar32._0_8_;
                                    uStack_2e0 = auVar32._8_8_;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_41c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_2e8,puVar22,(int)unaff_d13,puVar19);
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = uStack_2e0._4_4_;
                                    uStack_41c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_2e8,
                                                        uStack_2e8._4_4_,(undefined4)uStack_2e0);
                                    puVar19 = (undefined8 *)0x0;
                                    unaff_r8 = puVar21;
                                    if (*(int *)(puVar21 + 10) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)(puVar21 + 10),1,0);
                                    if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) &&
                                       (*(int *)(*piStack_390 + 0x60) == 0)) {
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = GameApp::GetInstance(0,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = GameApp::GetGameWorld(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar22 = (undefined8 *)GameWorld::get_Exit(iVar8,0);
                                    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_a0,0x1f);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    unaff_r6 = (undefined8 *)GetTotalScore(uVar7,uVar7);
                                    if (puVar22 == (undefined8 *)0x0) {
                                      iVar8 = *piStack_3a0;
                                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar8 + 0x60) == 0)) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar8 = *piStack_3a0;
                                      }
                                      iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 4);
                                      puVar19 = (undefined8 *)0x0;
                                      if (iVar8 == 0) goto LAB_0024d9f4;
                                      if (*(undefined8 **)(iVar8 + 0xc) <= puStack_378) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89b48();
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_r6 = (undefined8 *)
                                                 ((int)unaff_r6 +
                                                 *(int *)(iVar8 + (int)puStack_378 * 4 + 0x10));
                                    }
                                    puVar19 = (undefined8 *)0x0;
                                    puVar22 = *(undefined8 **)(puVar21 + 10);
                                    iVar8 = *piStack_380;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      iVar8 = func_0x00e97f1c();
                                    }
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(iVar8,unaff_r6);
                                    if (puVar22 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(puVar22,puStack_37c,3,uVar7);
                                    unaff_r8 = *(undefined8 **)(puVar21 + 10);
                                    unaff_r6 = &uStack_b8;
                                    if (*(int *)(iStack_98 + 0x50) == 0) goto LAB_0024d9f4;
                                    puVar19 = &uStack_2f8;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar19,*(int *)(iStack_98 + 0x50),0);
                                    uStack_148 = uStack_2f8;
                                    uStack_140 = uStack_2f0;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar22 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_148,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(&uStack_b8,0);
                                    if (*(int *)(iStack_98 + 0x50) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_308,*(int *)(iStack_98 + 0x50),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_158 = uStack_308;
                                    uStack_150 = uStack_300;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar19 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_158,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(&uStack_b8,0);
                                    uStack_318 = auVar32._0_8_;
                                    uStack_310 = auVar32._8_8_;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_41c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_318,puVar22,(int)unaff_d13,puVar19);
                                    unaff_r6 = (undefined8 *)0x0;
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = uStack_310._4_4_;
                                    uStack_41c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_318,
                                                        uStack_318._4_4_,(undefined4)uStack_310);
                                    puVar19 = (undefined8 *)0x0;
                                    if (*(int *)(puVar21 + 0xb) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UINumeric::set_AlignStyle(*(int *)(puVar21 + 0xb),1,0);
                                    unaff_r6 = *(undefined8 **)(puVar21 + 0xb);
                                    if (*(int *)(iStack_98 + 0x34) == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_a0,0x1f);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = (*(code *)*puStack_9c)(uStack_a0,puStack_378);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    iVar8 = Player::get_VSStatistics(iVar8,0);
                                    if (iVar8 == 0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = PlayerVSStatistics::get_CashReward(iVar8,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UIConstant::FormatNum(uVar7,uVar7);
                                    if (unaff_r6 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)0x0;
                                    UINumeric::SetNumeric(unaff_r6,puStack_37c,3,uVar7);
                                    unaff_r8 = *(undefined8 **)(puVar21 + 0xb);
                                    puStack_38c = puVar21;
                                    if (*(int *)(iStack_98 + 0x58) == 0) goto LAB_0024d9f4;
                                    puVar19 = &uStack_328;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(puVar19,*(int *)(iStack_98 + 0x58),0);
                                    uStack_168 = uStack_328;
                                    uStack_160 = uStack_320;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar22 = (undefined8 *)UnityEngine.Rect::get_x(&uStack_168,0);
                                    puVar21 = &uStack_b8;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uVar7 = UnityEngine.Rect::get_y(puVar21,0);
                                    unaff_r6 = puVar21;
                                    if (*(int *)(iStack_98 + 0x58) == 0) goto LAB_0024d9f4;
                                    unaff_d14 = CONCAT44(uVar7,uVar7);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIImage::get_Rect(&uStack_338,*(int *)(iStack_98 + 0x58),0);
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    uStack_178 = uStack_338;
                                    uStack_170 = uStack_330;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puVar19 = (undefined8 *)
                                              UnityEngine.Rect::get_width(&uStack_178,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = (undefined8 *)
                                                  UnityEngine.Rect::get_height(puVar21,0);
                                    unaff_r6 = (undefined8 *)0x0;
                                    uStack_348 = auVar32._0_8_;
                                    uStack_340 = auVar32._8_8_;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    uStack_41c = 0;
                                    UnityEngine.Rect::_ctor
                                              (&uStack_348,puVar22,(int)unaff_d13,puVar19);
                                    unaff_r10 = puVar21;
                                    if (unaff_r8 == (undefined8 *)0x0) goto LAB_0024d9f4;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    puStack_420 = uStack_340._4_4_;
                                    uStack_41c = 0;
                                    UINumeric::set_Rect(unaff_r8,(undefined4)uStack_348,
                                                        uStack_348._4_4_,(undefined4)uStack_340);
                                    puVar19 = puStack_38c;
                                    if (iStack_384 == 0) {
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetAlpha
                                                (puStack_38c,0x3ecccccd);
                                    }
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIControl::set_Enable(puVar19,0,0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    func_0x00e97d5c(&uStack_a0,0xe,puVar19);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    (*(code *)*puStack_9c)(uStack_a0);
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    Add(iStack_98,puVar19);
                                    unaff_d12 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                                    puStack_378 = (undefined8 *)((int)puStack_378 + 1);
                                    unaff_r10 = puStack_37c;
                                  } while ((int)puStack_378 < (int)puStack_398);
                                }
                                if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) &&
                                   (*(int *)(*piStack_390 + 0x60) == 0)) {
                                  puStack_90 = (undefined8 *)0xffffffff;
                                  func_0x00e97f1c();
                                }
                                puVar19 = (undefined8 *)0xffffffff;
                                puStack_90 = (undefined8 *)0xffffffff;
                                iVar8 = GameApp::GetInstance(0,0);
                                if (iVar8 == 0) goto LAB_0024da04;
                                puStack_90 = (undefined8 *)0xffffffff;
                                iVar8 = GameApp::GetGameWorld(iVar8,0);
                                puVar22 = puVar21;
                                if (iVar8 != 0) {
                                  puStack_90 = (undefined8 *)0xffffffff;
                                  iVar8 = GameWorld::get_Exit(iVar8,0);
                                  puVar4 = PTR_DAT_0127c1ec;
                                  if (iVar8 == 1) {
                                    puVar19 = *(undefined8 **)(iStack_98 + 0x10);
                                    if (*(int *)(iStack_98 + 0xc) != 0) {
                                      puVar22 = (undefined8 *)0xffffffff;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      iVar8 = Player::get_VSStatistics(*(int *)(iStack_98 + 0xc),0);
                                      if (iVar8 == 0) goto LAB_0024d9fe;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      uVar7 = PlayerVSStatistics::get_CashReward(iVar8,0);
                                      if (puVar19 != (undefined8 *)0x0) {
                                        puVar22 = (undefined8 *)0xffffffff;
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        UserState::AddCash(puVar19,uVar7,0);
                                        if (*(int *)(iStack_98 + 0x28) == 0) goto LAB_0024d9fe;
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        UIControl::set_Visible(*(int *)(iStack_98 + 0x28),1,0);
                                        if (*(int *)(iStack_98 + 0x60) != 0) {
                                          puVar19 = (undefined8 *)0xffffffff;
                                          puStack_90 = (undefined8 *)0xffffffff;
                                          UIControl::set_Visible(*(int *)(iStack_98 + 0x60),0,0);
                                          puVar21 = puVar22;
                                          if (*(int *)(iStack_98 + 100) == 0) goto LAB_0024da04;
                                          puStack_90 = (undefined8 *)0xffffffff;
                                          puVar19 = (undefined8 *)0x0;
                                          UIControl::set_Visible(*(int *)(iStack_98 + 100),0,0);
                                          if (*(int *)(iStack_98 + 0x28) != 0) {
                                            puStack_90 = (undefined8 *)0xffffffff;
                                            UIControl::set_Enable(*(int *)(iStack_98 + 0x28),1,0);
                                            *(undefined1 *)(iStack_98 + 0x78) = 0;
                                            goto LAB_0024d5b0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    *(undefined1 *)(iStack_98 + 0x78) = 1;
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    puVar19 = (undefined8 *)0xffffffff;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    System.DateTime::get_Now(&uStack_354,0,0);
                                    *(undefined4 *)(iStack_98 + 0x74) = uStack_34c;
                                    *(undefined8 *)(iStack_98 + 0x6c) = uStack_354;
                                    if (*(int *)(iStack_98 + 0x28) == 0) goto LAB_0024da04;
                                    puStack_90 = (undefined8 *)0xffffffff;
                                    UIControl::set_Enable(*(int *)(iStack_98 + 0x28),0,0);
                                    if (*(int *)(iStack_98 + 0x28) != 0) {
                                      puVar19 = (undefined8 *)0xffffffff;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      UIControl::set_Visible(*(int *)(iStack_98 + 0x28),0,0);
                                      if (*(int *)(iStack_98 + 0x60) == 0) goto LAB_0024da04;
                                      puStack_90 = (undefined8 *)0xffffffff;
                                      UIControl::set_Visible(*(int *)(iStack_98 + 0x60),1,0);
                                      if (*(int *)(iStack_98 + 100) != 0) {
                                        puStack_90 = (undefined8 *)0xffffffff;
                                        UIControl::set_Visible(*(int *)(iStack_98 + 100),1,0);
LAB_0024d5b0:
                                        puVar22 = puVar21;
                                        if (*(int *)(iStack_98 + 0x24) != 0) {
                                          puVar19 = (undefined8 *)0xffffffff;
                                          puStack_90 = (undefined8 *)0xffffffff;
                                          UIControl::set_Visible(*(int *)(iStack_98 + 0x24),0,0);
                                          if (*(int *)(iStack_98 + 8) == 0) goto LAB_0024da04;
                                          if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) != 0) {
                                            puVar22 = (undefined8 *)0xffffffff;
                                            puVar19 = *(undefined8 **)(iStack_98 + 0x20);
                                            puStack_90 = (undefined8 *)0xffffffff;
                                            func_0x00e97d5c(&uStack_a0,6);
                                            puStack_90 = (undefined8 *)0xffffffff;
                                            (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                            if (*(int *)(iStack_98 + 8) == 0) goto LAB_0024d9fe;
                                            if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) != 0) {
                                              puVar22 = (undefined8 *)0xffffffff;
                                              puVar19 = *(undefined8 **)(iStack_98 + 0x14);
                                              puStack_90 = (undefined8 *)0xffffffff;
                                              func_0x00e97d5c(&uStack_a0,6);
                                              puStack_90 = (undefined8 *)0xffffffff;
                                              (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                              if (*(int *)(iStack_98 + 8) == 0) goto LAB_0024d9fe;
                                              if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) != 0) {
                                                puVar22 = (undefined8 *)0xffffffff;
                                                puVar19 = *(undefined8 **)(iStack_98 + 0x18);
                                                puStack_90 = (undefined8 *)0xffffffff;
                                                func_0x00e97d5c(&uStack_a0,6);
                                                puStack_90 = (undefined8 *)0xffffffff;
                                                (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                                if (*(int *)(iStack_98 + 8) == 0) goto LAB_0024d9fe;
                                                if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) != 0) {
                                                  puVar22 = (undefined8 *)0xffffffff;
                                                  puVar19 = *(undefined8 **)(iStack_98 + 0x1c);
                                                  puStack_90 = (undefined8 *)0xffffffff;
                                                  func_0x00e97d5c(&uStack_a0,6);
                                                  puStack_90 = (undefined8 *)0xffffffff;
                                                  (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                                  if (*(int *)(iStack_98 + 8) == 0)
                                                  goto LAB_0024d9fe;
                                                  if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) != 0)
                                                  {
                                                    puVar22 = (undefined8 *)0xffffffff;
                                                    puVar19 = *(undefined8 **)(iStack_98 + 0x28);
                                                    puStack_90 = (undefined8 *)0xffffffff;
                                                    func_0x00e97d5c(&uStack_a0,6);
                                                    puStack_90 = (undefined8 *)0xffffffff;
                                                    (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                                    if (*(int *)(iStack_98 + 8) == 0)
                                                    goto LAB_0024d9fe;
                                                    if (*(int *)(*(int *)(iStack_98 + 8) + 0x24) !=
                                                        0) {
                                                      puVar22 = (undefined8 *)0xffffffff;
                                                      puVar19 = *(undefined8 **)(iStack_98 + 0x44);
                                                      puStack_90 = (undefined8 *)0xffffffff;
                                                      func_0x00e97d5c(&uStack_a0,6);
                                                      puStack_90 = (undefined8 *)0xffffffff;
                                                      (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                                      if (*(int *)(iStack_98 + 8) == 0)
                                                      goto LAB_0024d9fe;
                                                      if (*(int *)(*(int *)(iStack_98 + 8) + 0x24)
                                                          != 0) {
                                                        puVar22 = (undefined8 *)0xffffffff;
                                                        puVar19 = *(undefined8 **)(iStack_98 + 0x48)
                                                        ;
                                                        puStack_90 = (undefined8 *)0xffffffff;
                                                        func_0x00e97d5c(&uStack_a0,6);
                                                        puStack_90 = (undefined8 *)0xffffffff;
                                                        (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                                        if (*(int *)(iStack_98 + 8) == 0)
                                                        goto LAB_0024d9fe;
                                                        if (*(int *)(*(int *)(iStack_98 + 8) + 0x24)
                                                            != 0) {
                                                          puVar22 = (undefined8 *)0xffffffff;
                                                          puVar19 = *(undefined8 **)
                                                                     (iStack_98 + 0x4c);
                                                          puStack_90 = (undefined8 *)0xffffffff;
                                                          func_0x00e97d5c(&uStack_a0,6);
                                                          puStack_90 = (undefined8 *)0xffffffff;
                                                          (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                                          if (*(int *)(iStack_98 + 8) == 0)
                                                          goto LAB_0024d9fe;
                                                          if (*(int *)(*(int *)(iStack_98 + 8) +
                                                                      0x24) != 0) {
                                                            puVar22 = (undefined8 *)0xffffffff;
                                                            puVar19 = *(undefined8 **)
                                                                       (iStack_98 + 0x50);
                                                            puStack_90 = (undefined8 *)0xffffffff;
                                                            func_0x00e97d5c(&uStack_a0,6);
                                                            puStack_90 = (undefined8 *)0xffffffff;
                                                            (*(code *)*puStack_9c)
                                                                      (uStack_a0,puVar19);
                                                            if (*(int *)(iStack_98 + 8) == 0)
                                                            goto LAB_0024d9fe;
                                                            if (*(int *)(*(int *)(iStack_98 + 8) +
                                                                        0x24) != 0) {
                                                              puVar22 = (undefined8 *)0xffffffff;
                                                              puVar19 = *(undefined8 **)
                                                                         (iStack_98 + 0x54);
                                                              puStack_90 = (undefined8 *)0xffffffff;
                                                              func_0x00e97d5c(&uStack_a0,6);
                                                              puStack_90 = (undefined8 *)0xffffffff;
                                                              (*(code *)*puStack_9c)
                                                                        (uStack_a0,puVar19);
                                                              if (*(int *)(iStack_98 + 8) == 0)
                                                              goto LAB_0024d9fe;
                                                              if (*(int *)(*(int *)(iStack_98 + 8) +
                                                                          0x24) != 0) {
                                                                puVar22 = (undefined8 *)0xffffffff;
                                                                puVar19 = *(undefined8 **)
                                                                           (iStack_98 + 0x58);
                                                                puStack_90 = (undefined8 *)
                                                                             0xffffffff;
                                                                func_0x00e97d5c(&uStack_a0,6);
                                                                puStack_90 = (undefined8 *)
                                                                             0xffffffff;
                                                                (*(code *)*puStack_9c)
                                                                          (uStack_a0,puVar19);
                                                                if (*(int *)(iStack_98 + 8) == 0)
                                                                goto LAB_0024d9fe;
                                                                if (*(int *)(*(int *)(iStack_98 + 8)
                                                                            + 0x24) != 0) {
                                                                  puVar22 = (undefined8 *)0xffffffff
                                                                  ;
                                                                  puVar19 = *(undefined8 **)
                                                                             (iStack_98 + 0x60);
                                                                  puStack_90 = (undefined8 *)
                                                                               0xffffffff;
                                                                  func_0x00e97d5c(&uStack_a0,6);
                                                                  puStack_90 = (undefined8 *)
                                                                               0xffffffff;
                                                                  (*(code *)*puStack_9c)
                                                                            (uStack_a0,puVar19);
                                                                  if (*(int *)(iStack_98 + 8) == 0)
                                                                  goto LAB_0024d9fe;
                                                                  if (*(int *)(*(int *)(iStack_98 +
                                                                                       8) + 0x24) !=
                                                                      0) {
                                                                    puVar22 = (undefined8 *)
                                                                              0xffffffff;
                                                                    puVar19 = *(undefined8 **)
                                                                               (iStack_98 + 100);
                                                                    puStack_90 = (undefined8 *)
                                                                                 0xffffffff;
                                                                    func_0x00e97d5c(&uStack_a0,6);
                                                                    puStack_90 = (undefined8 *)
                                                                                 0xffffffff;
                                                                    (*(code *)*puStack_9c)
                                                                              (uStack_a0,puVar19);
                                                                    if (*(int *)(iStack_98 + 0x68)
                                                                        == 0) goto LAB_0024d9fe;
                                                                    puVar19 = &uStack_364;
                                                                    puStack_90 = (undefined8 *)
                                                                                 0xffffffff;
                                                                                                                                        
                                                  System.Collections.Generic.List<Cookie>::
                                                  GetEnumerator(puVar19,*(int *)(iStack_98 + 0x68),
                                                                *(undefined4 *)PTR_DAT_0127f3f8);
                                                  uStack_d8 = uStack_364;
                                                  uStack_d0 = uStack_35c;
                                                  piStack_380 = (int *)PTR_DAT_0127f2d0;
                                                  puStack_37c = (undefined8 *)PTR_DAT_0127f320;
                                                  while( true ) {
                                                    puStack_90 = (undefined8 *)0x5;
                                                    iVar8 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::MoveNext(&uStack_d8,*piStack_380);
                                                  if (iVar8 != 1) break;
                                                  puStack_90 = (undefined8 *)0x6;
                                                  uVar7 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::get_Current(&uStack_d8,
                                                                *(undefined4 *)puStack_37c);
                                                  uVar35 = CONCAT44(*(int *)(iStack_98 + 8),uVar7);
                                                  if (*(int *)(iStack_98 + 8) == 0) {
                                                    puStack_90 = (undefined8 *)0x1;
                                                    uVar35 = func_0x00e899f0();
                                                  }
                                                  puStack_378 = (undefined8 *)uVar35;
                                                  if (*(int *)((int)((ulonglong)uVar35 >> 0x20) +
                                                              0x24) == 0) {
                                                    puStack_90 = (undefined8 *)0x2;
                                                    func_0x00e899f0();
                                                  }
                                                  puStack_90 = (undefined8 *)0x3;
                                                  func_0x00e97d5c(&uStack_a8,6);
                                                  puStack_90 = (undefined8 *)0x4;
                                                  (*(code *)*puStack_a4)(uStack_a8,puStack_378);
                                                  }
                                                  unaff_r8 = (undefined8 *)0x0;
                                                  puVar21 = (undefined8 *)0x1;
                                                  unaff_r6 = (undefined8 *)0xffffffff;
                                                  uStack_374 = uStack_d8;
                                                  uStack_36c = uStack_d0;
                                                  puStack_90 = (undefined8 *)0xffffffff;
                                                  iVar8 = func_0x00e91990(*(undefined4 *)
                                                                           PTR_DAT_0127f370);
                                                  if (iVar8 == 0) goto LAB_0024da0a;
                                                  puStack_90 = (undefined8 *)0xffffffff;
                                                  func_0x00e97d9c(&uStack_a0,0,
                                                                  *(undefined4 *)PTR_DAT_0127c314);
                                                  puStack_90 = (undefined8 *)0xffffffff;
                                                  (*(code *)*puStack_9c)(uStack_a0);
                                                  puVar19 = (undefined8 *)0x1;
                                                  iVar12 = *(int *)(iStack_98 + 8);
                                                  iVar8 = extraout_r2_03;
                                                  if (iVar12 != 0) {
                                                    iVar8 = *(int *)(iVar12 + 0x28);
                                                  }
                                                  puVar22 = puVar21;
                                                  if (iVar12 != 0 && iVar8 != 0) {
                                                    uVar7 = *(undefined4 *)(iStack_98 + 0x30);
                                                    puStack_90 = (undefined8 *)0xffffffff;
                                                    func_0x00e97d5c(&uStack_a0,6);
                                                    puStack_90 = (undefined8 *)0xffffffff;
                                                    (*(code *)*puStack_9c)(uStack_a0,uVar7);
                                                    puVar19 = *(undefined8 **)(iStack_98 + 0x40);
                                                    if (puVar19 == (undefined8 *)0x0) {
LAB_0024d9d0:
                                                      pcVar13 = (char *)__Unwind_SjLj_Unregister
                                                                                  (auStack_94);
                                                      return pcVar13;
                                                    }
                                                    iVar12 = *(int *)(iStack_98 + 8);
                                                    iVar8 = extraout_r2_04;
                                                    if (iVar12 != 0) {
                                                      iVar8 = *(int *)(iVar12 + 0x28);
                                                    }
                                                    puVar22 = (undefined8 *)0xffffffff;
                                                    if (iVar12 != 0 && iVar8 != 0) {
                                                      puStack_90 = (undefined8 *)0xffffffff;
                                                      func_0x00e97d5c(&uStack_a0,6);
                                                      puStack_90 = (undefined8 *)0xffffffff;
                                                      (*(code *)*puStack_9c)(uStack_a0,puVar19);
                                                      goto LAB_0024d9d0;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0024d9f4;
        }
      }
LAB_0024d9fe:
      puStack_90 = puVar22;
      func_0x00e899f0();
      puVar21 = puVar22;
      goto LAB_0024da04;
    }
  }
LAB_0024da0a:
  puStack_90 = unaff_r6;
  func_0x00e899f0();
  puStack_90 = (undefined8 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_90 = (undefined8 *)0xffffffff;
  uVar35 = __Unwind_SjLj_Resume();
  ppuVar26 = (undefined4 **)((ulonglong)uVar35 >> 0x20);
  iVar8 = (int)uVar35;
  uStack_424 = 0x24da27;
  uStack_448 = auVar32._0_8_;
  puStack_440 = unaff_r8;
  puStack_43c = unaff_r10;
  puStack_438 = unaff_r11;
  puStack_434 = puVar19;
  puStack_430 = puVar21;
  puStack_42c = unaff_r6;
  puStack_428 = puVar1;
  if (*(int *)(iVar8 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_450,0x14);
    iVar12 = (*(code *)*puStack_44c)(uStack_450);
    if (iVar12 == 0) {
      if (*(int *)(iVar8 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_450,0x16);
        (*(code *)*puStack_44c)(uStack_450,ppuVar26);
        return (char *)0x1;
      }
    }
    else {
      uVar7 = GetTotalScore(iVar12,ppuVar26);
      auVar32._4_4_ = uVar7;
      auVar32._0_4_ = uVar7;
      if (*(int *)(iVar8 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_450,0x14);
        unaff_r6 = (undefined8 *)(*(code *)*puStack_44c)(uStack_450);
        if (*(int *)(iVar8 + 0x34) != 0) {
          func_0x00e97d5c(&uStack_450,0x1f);
          uVar7 = (*(code *)*puStack_44c)(uStack_450,0);
          uVar7 = GetTotalScore(uVar7,uVar7);
          if (*(int *)(iVar8 + 0x34) != 0) {
            auVar32._0_8_ = FixedToFP(auVar32._0_8_,0,0,0,0x20);
            uVar31 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar9 = in_fpscr & 0xfffffff | (uint)((float)auVar32._0_8_ < (float)uVar31) << 0x1f;
            uVar30 = uVar9 | (uint)(NAN((float)auVar32._0_8_) || NAN((float)uVar31)) << 0x1c;
            if ((byte)(uVar9 >> 0x1f) == ((byte)(uVar30 >> 0x1c) & 1)) {
              func_0x00e97d5c(&uStack_450,0x1d);
              (*(code *)*puStack_44c)(uStack_450,0,ppuVar26);
              return (char *)0x1;
            }
            unaff_r10 = (undefined8 *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&uStack_450,0x1f);
            uVar7 = (*(code *)*puStack_44c)(uStack_450,unaff_r10);
            uVar7 = GetTotalScore(uVar7,uVar7);
            uVar31 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uVar9 = uVar30 & 0xfffffff | (uint)(auVar32._0_4_ == (float)uVar31) << 0x1e;
            in_fpscr = uVar9 | (uint)((float)uVar31 <= auVar32._0_4_) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar9 >> 0x1e,0)) {
              if (*(int *)(iVar8 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_450,0x1d);
                pcVar23 = (code *)*puStack_44c;
                goto LAB_0024dba4;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (undefined8 *)0x0;
              }
              else {
                puVar21 = (undefined8 *)0x0;
                puVar19 = unaff_r10;
                do {
                  if (*(int *)(iVar8 + 0x34) == 0) goto LAB_0024dbb6;
                  unaff_r6 = (undefined8 *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&uStack_450,0x1f);
                  uVar7 = (*(code *)*puStack_44c)(uStack_450,unaff_r6);
                  uVar7 = GetTotalScore(uVar7,uVar7);
                  uVar31 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar32._0_4_ == (float)uVar31) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar31 <= auVar32._0_4_) {
                    puVar19 = unaff_r6;
                  }
                  else {
                    puVar21 = unaff_r6;
                  }
                  unaff_r10 = (undefined8 *)((int)puVar21 + (int)puVar19);
                  unaff_r6 = puVar21;
                } while (1 < (int)puVar19 - (int)puVar21);
              }
              if (*(int *)(iVar8 + 0x34) != 0) {
                func_0x00e97d5c(&uStack_450,0x1d);
                unaff_r6 = (undefined8 *)((int)unaff_r6 + 1);
                pcVar23 = (code *)*puStack_44c;
LAB_0024dba4:
                (*pcVar23)(uStack_450,unaff_r6,ppuVar26);
                return (char *)0x1;
              }
            }
          }
        }
      }
    }
  }
LAB_0024dbb6:
  func_0x00e899f0();
  uStack_454 = 0x24dbbb;
  pcVar13 = &cRam0141eb3c;
  puStack_464 = puVar19;
  puStack_460 = puVar21;
  puStack_45c = unaff_r6;
  ppuStack_458 = &puStack_428;
  if (cRam0141eb3c == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141eb3c = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((((iVar12 != 0) && (iVar12 = GameApp::GetGameWorld(iVar12,0), iVar12 != 0)) &&
      (unaff_r6 = (undefined8 *)GameWorld::get_Exit(iVar12,0), extraout_r1_01 != 0)) &&
     (iVar12 = Player::get_VSStatistics(extraout_r1_01,0), iVar12 != 0)) {
    pcVar13 = (char *)PlayerVSStatistics::get_Score(iVar12,0);
    if (unaff_r6 != (undefined8 *)0x0) {
      return pcVar13;
    }
    iVar12 = Player::get_VSStatistics(extraout_r1_01,0);
    if (iVar12 != 0) {
      iVar8 = PlayerVSStatistics::get_Bonus(iVar12,0);
      return pcVar13 + iVar8;
    }
  }
  uVar31 = func_0x00e899f0();
  iVar15 = (int)((ulonglong)uVar31 >> 0x20);
  iVar12 = (int)uVar31;
  uStack_468 = 0x24dc59;
  iStack_474 = extraout_r1_01;
  pcStack_470 = pcVar13;
  pppuStack_46c = &ppuStack_458;
  if ((iVar15 != 0) &&
     (NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(iVar15), *(int *)(iVar12 + 0x68) != 0)
     ) {
    func_0x00e97d5c(&uStack_47c,0x16);
    pcVar13 = (char *)(*(code *)*puStack_478)(uStack_47c,iVar15);
    return pcVar13;
  }
  puVar14 = (undefined4 *)func_0x00e899f0();
  uStack_480 = 0x24dc89;
  dVar34 = (double)CONCAT44(iVar12,&cRam0141eb28);
  puStack_498 = unaff_r10;
  puStack_488 = unaff_r6;
  ppppuStack_484 = &pppuStack_46c;
  if (cRam0141eb28 == '\0') {
    ppuStack_49c = ppuVar26;
    iStack_494 = iVar8;
    iStack_490 = iVar15;
    iStack_48c = iVar12;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar7;
    uVar7 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    uVar31 = CONCAT44(iStack_490,iStack_48c);
    uVar35 = CONCAT44(ppuStack_49c,iStack_494);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141eb28 = '\x01';
  }
  iStack_490 = (int)((ulonglong)uVar31 >> 0x20);
  iStack_48c = (int)uVar31;
  ppuStack_49c = (undefined4 **)((ulonglong)uVar35 >> 0x20);
  iStack_494 = (int)uVar35;
  uStack_4a8 = 0;
  uStack_4ac = 0;
  cVar2 = *(char *)(puVar14 + 0xb);
  if (cVar2 == '\x02') {
    if (*(char *)(puVar14 + 0x1e) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar31 = CONCAT44(iStack_490,iStack_48c);
        uVar35 = CONCAT44(ppuStack_49c,iStack_494);
      }
      iStack_490 = (int)((ulonglong)uVar31 >> 0x20);
      iStack_48c = (int)uVar31;
      ppuStack_49c = (undefined4 **)((ulonglong)uVar35 >> 0x20);
      iStack_494 = (int)uVar35;
      iVar8 = 0;
      System.DateTime::get_Now(&uStack_4b8,0,0);
      puStack_4ec = (undefined4 *)puVar14[0x1b];
      uStack_4e8 = puVar14[0x1c];
      unaff_r6 = (undefined8 *)puVar14[0x1d];
      ppuVar26 = &puStack_4ec;
      ppuStack_4f0 = ppuStack_4b0;
      uStack_4e0 = 0;
      puStack_4e4 = unaff_r6;
      System.DateTime::op_Subtraction(&uStack_4c0,0,uStack_4b8,uStack_4b4);
      uStack_4a8 = uStack_4bc;
      uStack_4ac = uStack_4c0;
      iVar12 = Res2DManager::GetInstance(0,0);
      if (iVar12 != 0) {
        iVar8 = *(int *)(iVar12 + 0x1c);
      }
      dVar34 = (double)CONCAT44(ppuStack_4b0,iVar8);
      if (iVar12 == 0 || iVar8 == 0) goto LAB_0024e12c;
      if (*(int *)(iVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppuVar26 = *(undefined4 ***)(iVar8 + 0x10);
      if (ppuVar26 != (undefined4 **)0x0) {
        dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_4ac,0);
        puVar4 = PTR_DAT_0127ee78;
        iVar8 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar4;
        }
        unaff_r6 = (undefined8 *)
                   UnityEngine.Mathf::Min(0,(int)(longlong)dVar34,**(undefined4 **)(iVar8 + 0x50),0)
        ;
        iVar8 = puVar14[0x19];
        iVar12 = **(int **)(*(int *)puVar4 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar7 = System.Convert::ToString(0,iVar12 - (int)unaff_r6,0);
        dVar34 = 0.0;
        if (iVar8 == 0) goto LAB_0024e12c;
        ppuStack_4f0 = (undefined4 **)0x0;
        UINumeric::SetNumeric(iVar8,ppuVar26,0,uVar7);
      }
      dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_4ac,0);
      unaff_r6 = (undefined8 *)PTR_DAT_0127ee78;
      iVar8 = *(int *)PTR_DAT_0127ee78;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r6;
      }
      uVar31 = CONCAT44(iStack_490,iStack_48c);
      uVar35 = CONCAT44(ppuStack_49c,iStack_494);
      dVar33 = (double)VectorSignedToFloat(**(undefined4 **)(iVar8 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar33 <= dVar34) {
        RestartGame();
        uVar31 = CONCAT44(iStack_490,iStack_48c);
        uVar35 = CONCAT44(ppuStack_49c,iStack_494);
        *(undefined1 *)(puVar14 + 0x1e) = 0;
      }
    }
    iStack_490 = (int)((ulonglong)uVar31 >> 0x20);
    iStack_48c = (int)uVar31;
    ppuStack_49c = (undefined4 **)((ulonglong)uVar35 >> 0x20);
    iStack_494 = (int)uVar35;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar31 = CONCAT44(iStack_490,iStack_48c);
      uVar35 = CONCAT44(ppuStack_49c,iStack_494);
    }
    iStack_490 = (int)((ulonglong)uVar31 >> 0x20);
    iStack_48c = (int)uVar31;
    ppuStack_49c = (undefined4 **)((ulonglong)uVar35 >> 0x20);
    iStack_494 = (int)uVar35;
    puStack_4c4 = puVar14;
    iStack_4d8 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_4d8 != 0) {
      puVar14 = (undefined4 *)(iStack_4d8 + 0x2c);
      unaff_r10 = (undefined8 *)0x0;
      do {
        if ((int)*(undefined8 **)(iStack_4d8 + 0xc) <= (int)unaff_r10) {
          return (char *)0x0;
        }
        if (*(undefined8 **)(iStack_4d8 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puStack_4c4[2] == 0) break;
        uStack_4c8 = puVar14[-7];
        uStack_4cc = puVar14[-6];
        uStack_4d0 = puVar14[-5];
        ppuVar26 = (undefined4 **)puVar14[-4];
        unaff_r6 = (undefined8 *)puVar14[-1];
        uVar7 = puVar14[-2];
        pdVar29 = (double *)(puVar14 + -3);
        puVar20 = *(undefined4 **)pdVar29;
        dVar33 = *pdVar29;
        dVar34 = *pdVar29;
        uStack_4d4 = *puVar14;
        iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puStack_4c4[2] + 0x24),0,0);
        if (iVar8 == 1) {
          iVar12 = puStack_4c4[2];
          iVar8 = 0;
          if (iVar12 != 0) {
            iVar8 = *(int *)(iVar12 + 0x24);
          }
          if (iVar12 == 0 || iVar8 == 0) break;
          uStack_4e0 = uStack_4d4;
          uStack_4dc = 0;
          ppuStack_4f0 = ppuVar26;
          puStack_4ec = puVar20;
          uStack_4e8 = uVar7;
          puStack_4e4 = unaff_r6;
          UIManager::HandleInput(iVar8,uStack_4c8,uStack_4cc,uStack_4d0);
        }
        puVar14 = puVar14 + 8;
        unaff_r10 = (undefined8 *)((int)unaff_r10 + 1);
        dVar34 = dVar33;
      } while( true );
    }
  }
  else if (cVar2 == '\x01') {
    func_0x00e97d5c(&uStack_4a4,10,puVar14);
    (*(code *)*puStack_4a0)(uStack_4a4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetUserState(iVar8,0);
      if (iVar8 != 0) {
        iVar8 = UserState::GetBattleStates(iVar8,0);
        dVar34 = (double)CONCAT44(iVar12,iVar8);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (undefined8 *)
                      func_0x00239d48(*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)PTR_DAT_0127de8c)
          ;
          iVar15 = GameApp::GetInstance(0,0);
          dVar34 = (double)CONCAT44(iVar12,iVar8);
          if (iVar15 != 0) {
            iVar15 = GameApp::GetGameWorld(iVar15,0);
            dVar34 = (double)CONCAT44(iVar12,iVar8);
            if (iVar15 != 0) {
              iVar8 = GameWorld::get_Exit(iVar15,0);
              dVar34 = (double)CONCAT44(iVar12,iVar8);
              if (puVar14[3] != 0) {
                iVar15 = Player::get_VSStatistics(puVar14[3],0);
                dVar34 = (double)CONCAT44(iVar12,iVar8);
                if (iVar15 != 0) {
                  unaff_r6 = (undefined8 *)PlayerVSStatistics::get_Score(iVar15,0);
                  if (iVar8 == 1) {
                    dVar34 = (double)CONCAT44(iVar12,iVar8);
                    if (unaff_r10 != (undefined8 *)0x0) {
LAB_0024e110:
                      FFAState::AddTotalScore(unaff_r10,unaff_r6,0);
                      *(undefined1 *)(puVar14 + 0x17) = 0;
                      *(undefined1 *)(puVar14 + 0xb) = 2;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar34 = (double)CONCAT44(iVar12,iVar8);
                    if (puVar14[3] != 0) {
                      iVar15 = Player::get_VSStatistics(puVar14[3],0);
                      dVar34 = (double)CONCAT44(iVar12,iVar8);
                      if (iVar15 != 0) {
                        ppuVar26 = (undefined4 **)PlayerVSStatistics::get_Bonus(iVar15,0);
                        puVar4 = PTR_DAT_0127ee78;
                        iVar8 = *(int *)PTR_DAT_0127ee78;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar4;
                        }
                        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 4);
                        dVar34 = (double)CONCAT44(iVar12,iVar8);
                        if (iVar8 != 0) {
                          bVar3 = *(byte *)((int)puVar14 + 0x79);
                          if (*(uint *)(iVar8 + 0xc) <= (uint)bVar3) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          dVar34 = (double)(ulonglong)CONCAT14(bVar3,iVar8);
                          if (unaff_r10 != (undefined8 *)0x0) {
                            unaff_r6 = (undefined8 *)
                                       ((undefined *)((int)ppuVar26 + (int)unaff_r6) +
                                       *(int *)(iVar8 + (bVar3 + 4) * 4));
                            goto LAB_0024e110;
                          }
                        }
                      }
                    }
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
    if (cVar2 != '\0') {
      return (char *)0x0;
    }
    *(undefined1 *)(puVar14 + 0x1e) = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar31 = CONCAT44(iStack_490,iStack_48c);
      uVar35 = CONCAT44(ppuStack_49c,iStack_494);
    }
    iStack_490 = (int)((ulonglong)uVar31 >> 0x20);
    iStack_48c = (int)uVar31;
    ppuStack_49c = (undefined4 **)((ulonglong)uVar35 >> 0x20);
    iStack_494 = (int)uVar35;
    iVar8 = GameApp::GetInstance(0,0);
    dVar34 = (double)CONCAT44(iVar12,puVar14);
    if (iVar8 != 0) {
      iVar8 = GameApp::GetGameWorld(iVar8,0);
      dVar34 = (double)CONCAT44(iVar12,puVar14);
      if (iVar8 != 0) {
        uVar7 = GameWorld::GetPlayer(iVar8,0);
        puVar14[3] = uVar7;
        iVar8 = GameApp::GetInstance(0,0);
        dVar34 = (double)CONCAT44(iVar12,puVar14);
        if (iVar8 != 0) {
          uVar7 = GameApp::GetUserState(iVar8,0);
          puVar14[4] = uVar7;
          *(undefined1 *)(puVar14 + 0xb) = 1;
          return (char *)0x0;
        }
      }
    }
  }
LAB_0024e12c:
  puVar21 = (undefined8 *)((ulonglong)dVar34 >> 0x20);
  func_0x00e899f0();
  uStack_4f4 = 0x24e131;
  ppuVar27 = &puStack_4fc;
  pcVar13 = &cRam0141eb30;
  puStack_4fc = SUB84(dVar34,0);
  pppppuStack_4f8 = &ppppuStack_484;
  if (cRam0141eb30 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141eb30 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 != 0) {
    pcVar13 = (char *)Lobby::get_IsMasterPlayer(iVar8,0);
    if (pcVar13 != (char *)0x1) {
      return pcVar13;
    }
    pcVar13 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
      pcStack_500 = (code *)puStack_4fc;
      iVar12 = *(int *)(iVar8 + 0x38);
      puStack_4fc = puVar21;
      if (iVar12 == 0) {
        iVar12 = func_0x00e899f0(0,pcVar13,0);
      }
      SendPacketCache::AddPacket(iVar12,pcVar13);
      ppppppuStack_504 = (undefined1 ******)pcStack_500;
      pcStack_500 = (code *)puStack_4fc;
      puStack_4fc = unaff_r6;
      ppuStack_510 = ppuVar26;
      pcStack_50c = (char *)unaff_r10;
      puStack_508 = (undefined8 *)puVar14;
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
      puVar4 = PTR_DAT_0127e81c;
      uStack_51c = 0;
      uStack_520 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar15 = *(int *)(iVar8 + 0x30);
      iVar12 = func_0x001a2a3c(pcVar13,*(undefined4 *)puVar4);
      if (iVar12 != 0) {
        uVar7 = func_0x001a2a3c(pcVar13,*(undefined4 *)puVar4);
        func_0x00e97d5c(&uStack_518,4,uVar7);
        iVar12 = (*(code *)*puStack_514)(uStack_518);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar15 + (uint)*(byte *)(iVar12 + 0x11) + 2;
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_52c,0,0);
          uStack_554 = *(undefined4 *)(iVar8 + 0x20);
          uStack_550 = *(undefined4 *)(iVar8 + 0x24);
          uStack_54c = *(undefined4 *)(iVar8 + 0x28);
          uStack_558 = uStack_524;
          uStack_548 = 0;
          System.DateTime::op_Subtraction(&uStack_534,0,uStack_52c,uStack_528);
          uStack_51c = uStack_530;
          uStack_520 = uStack_534;
          dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_520,0);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)dVar34 <= 1.0) {
            return SUB84(dVar34,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          uVar7 = *(undefined4 *)(iVar8 + 0x2c);
          dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_520,0);
          if (iVar12 != 0) {
            uVar35 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            *(float *)(iVar12 + 0x24) = (float)uVar35 / (float)dVar34;
            iVar12 = GameApp::GetInstance(0,0);
            uVar7 = *(undefined4 *)(iVar8 + 0x30);
            dVar34 = (double)System.TimeSpan::get_TotalSeconds(&uStack_520,0);
            if (iVar12 != 0) {
              uVar35 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              *(float *)(iVar12 + 0x28) = (float)uVar35 / (float)dVar34;
              iVar12 = GameApp::GetInstance(0,0);
              if (iVar12 != 0) {
                if (fRam001a2944 < *(float *)(iVar12 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar12 = GameApp::GetInstance(0,0);
                  if (iVar12 == 0) goto LAB_001a293e;
                  uStack_538 = *(undefined4 *)(iVar12 + 0x24);
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_538);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar12 = *(int *)puVar4;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_544,0,0);
                *(char **)(iVar8 + 0x28) = pcStack_53c;
                *(undefined8 *)(iVar8 + 0x20) = uStack_544;
                return pcStack_53c;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_55c = 0x1a2943;
      ppppppuStack_560 = &pppppuStack_4f8;
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          pcVar13 = (char *)SendPacketCache::isEmpty();
          bVar28 = pcVar13 != (char *)0x0;
          if (!bVar28) {
            pcVar13 = (char *)(uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar28 || pcVar13 != (char *)0x0) {
            return pcVar13;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar7 = SendPacketCache::SendPacket();
            iVar12 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
            cVar2 = cRam0141dd74;
            iStack_608 = *(int *)(iVar8 + 0x18);
            if (iStack_608 != 0) {
              ppppppiStack_5d4 = (int ******)&ppppppuStack_560;
              uStack_5c0 = auVar32._0_8_;
              uStack_5b8 = auVar32._8_8_;
              puStack_5cc = (undefined1 *)&uStack_630;
              iStack_5d8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_5dc = PTR____gxx_personality_sj0_0127c070;
              iStack_5d0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              uStack_5b0 = unaff_d10;
              uStack_5a8 = unaff_d11;
              uStack_5a0 = unaff_d12;
              uStack_598 = unaff_d13;
              uStack_590 = unaff_d14;
              __Unwind_SjLj_Register(auStack_5f4);
              if (cVar2 == '\0') {
                uStack_5f0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_5f0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_5f0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_5f0 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_5f0 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (iVar12 == 0) {
                uStack_5f0 = 1;
                func_0x00e899f0();
              }
              uStack_5f0 = 2;
              iStack_60c = iVar12;
              func_0x00e97d5c(&uStack_604,4,iVar12);
              uStack_5f0 = 3;
              iStack_610 = (*(code *)*puStack_600)(uStack_604);
              iVar8 = *(int *)(iStack_608 + 0x30);
              if (iVar8 == 0) {
                uStack_5f0 = 4;
                iVar8 = func_0x00e899f0();
                iStack_610 = extraout_r2;
              }
              if (iStack_610 == 0) {
                uStack_5f0 = 5;
                iVar8 = func_0x00e899f0();
                iStack_610 = extraout_r2_00;
              }
              iStack_618 = *(int *)(iVar8 + 0xc);
              uStack_614 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_5f0 = 6;
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar7 = uStack_614;
              uStack_5f0 = 7;
              uStack_614 = uVar6;
              System.AsyncCallback::_ctor(uVar6,iStack_608,uVar7,0);
              uVar7 = uStack_614;
              iVar12 = *(int *)(iStack_608 + 0x30);
              iVar8 = iStack_610;
              if (iVar12 == 0) {
                uStack_5f0 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar12 = extraout_r2_01;
              }
              uVar35 = CONCAT44(iVar8,iStack_618);
              if (iStack_618 == 0) {
                uStack_5f0 = 9;
                uVar35 = func_0x00e899f0();
                iVar12 = extraout_r2_02;
              }
              iVar8 = (int)((ulonglong)uVar35 >> 0x20);
              uStack_628 = *(undefined4 *)(iVar12 + 0xc);
              uStack_5f0 = 10;
              uStack_630 = 0;
              uStack_62c = uVar7;
              uStack_624 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar35,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_5f0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_60c,0);
              pcVar13 = (char *)__Unwind_SjLj_Unregister(auStack_5f4);
              return pcVar13;
            }
          }
        }
      }
      pcVar13 = (char *)func_0x00e899f0();
      return pcVar13;
    }
  }
  puVar19 = (undefined8 *)func_0x00e899f0();
  pcStack_500 = Exit + 1;
  ppppppuStack_504 = &pppppuStack_4f8;
  pcStack_50c = pcVar13;
  puStack_508 = puVar21;
  if (cRam0141eb2c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  GameApp::Save(iVar8,0);
  pcVar13 = pcStack_50c;
  puVar21 = puStack_508;
  ppppppuVar25 = ppppppuStack_504;
  pcVar23 = pcStack_500;
  do {
    ppuVar27[-1] = (undefined8 *)pcVar23;
    ppuVar27[-2] = (undefined8 *)ppppppuVar25;
    ppuVar27[-3] = unaff_r6;
    ppuVar27[-4] = puVar21;
    ppuVar27[-5] = (undefined8 *)pcVar13;
    pcVar13 = &cRam0141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
    }
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    puVar21 = puVar19;
    if (iVar8 != 0) {
      iVar8 = GameApp::GetNetworkManager(iVar8,0);
      if (iVar8 == 0) {
        if (*(int *)(puVar19 + 1) != 0) {
          func_0x00e97d5c(ppuVar27 + -7,7);
          (**(code **)ppuVar27[-6])(ppuVar27[-7]);
LAB_0024e426:
          ppuVar16 = &PTR_DAT_0127e700;
LAB_0024e430:
          pcVar13 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar16,0);
          return pcVar13;
        }
      }
      else {
        pcVar13 = (char *)NetworkManager::IsConnected(iVar8,0);
        if (*(int *)(puVar19 + 1) != 0) {
          func_0x00e97d5c(ppuVar27 + -7,7);
          (**(code **)ppuVar27[-6])(ppuVar27[-7]);
          if (pcVar13 != (char *)0x1) goto LAB_0024e426;
          puVar21 = (undefined8 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(puVar21,0);
          iVar8 = *(int *)puVar4;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            iVar8 = GameApp::GetNetworkManager(iVar8,0);
            if (iVar8 != 0) {
              NetworkManager::SendRequest(iVar8,puVar21,0);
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
                  ppuVar16 = &PTR_DAT_0127ea10;
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    uVar35 = func_0x00e899f0();
    pcVar17 = (char *)((ulonglong)uVar35 >> 0x20);
    puVar19 = (undefined8 *)uVar35;
    ppuVar27[-8] = (undefined8 *)(HandleEvent + 1);
    ppuVar27[-9] = (undefined8 *)(ppuVar27 + -2);
    ppuVar27[-10] = (undefined8 *)puVar4;
    ppuVar27[-0xb] = (undefined8 *)pcVar13;
    ppuVar27[-0xc] = puVar21;
    ppuVar27[-0xd] = (undefined8 *)ppuVar26;
    if (cRam0141eb38 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(puVar19,pcVar17,extraout_r2_05);
    if (pcVar17 == *(char **)(puVar19 + 5)) {
LAB_0024e4d0:
      iVar8 = AudioManager::GetInstance(0,0);
      piVar24 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        iVar8 = func_0x00e899f0();
        ppuVar27[-0x10] = (undefined8 *)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        ppuVar27[-0x11] = (undefined8 *)(ppuVar27 + -9);
        ppuVar27[-0x12] = (undefined8 *)piVar24;
        ppuVar27[-0x13] = (undefined8 *)0x0;
        ppuVar27[-0x14] = (undefined8 *)&cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(iVar8,0);
        puVar4 = PTR_DAT_0127d3a0;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x3c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x54) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x40) = uVar7;
        puVar4 = PTR_DAT_0127d3ac;
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x44) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar4);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x48) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar4);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x4c) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar4);
        UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x50) = uVar7;
        uVar7 = func_0x00e919f4(*(undefined4 *)puVar4);
        pcVar13 = (char *)UINumeric::_ctor(uVar7,0);
        *(undefined4 *)(iVar8 + 0x58) = uVar7;
        return pcVar13;
      }
    }
    else {
      if (pcVar17 != *(char **)((int)puVar19 + 0x14)) {
        return *(char **)((int)puVar19 + 0x14);
      }
      iVar8 = AudioManager::GetInstance(0,0);
      piVar24 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 == 0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound(iVar8,**(undefined4 **)(*piVar24 + 0x50),0);
    ppuVar26 = (undefined4 **)ppuVar27[-0xd];
    pcVar13 = (char *)ppuVar27[-0xc];
    puVar21 = ppuVar27[-0xb];
    unaff_r6 = ppuVar27[-10];
    ppppppuVar25 = (undefined1 ******)ppuVar27[-9];
    pcVar23 = (code *)ppuVar27[-8];
    ppuVar27 = ppuVar27 + -7;
  } while( true );
}



// bool NetStatisticsUIForCTFFFA__Sort (NetStatisticsUIForCTFFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x249a28

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCTFFFA::Sort(int param_1,undefined4 **param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined **ppuVar13;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  char *pcVar14;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  code *pcVar15;
  char *pcVar16;
  undefined4 *unaff_r6;
  int *piVar17;
  int *****pppppiVar18;
  undefined4 *unaff_r10;
  undefined4 **ppuVar19;
  bool bVar20;
  double *pdVar21;
  uint in_fpscr;
  uint uVar22;
  undefined8 uVar23;
  float fVar24;
  undefined8 unaff_d8;
  double dVar25;
  double dVar26;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int iStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int ******ppppppiStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  int *****pppppiStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  char *pcStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 **ppuStack_f0;
  char *pcStack_ec;
  undefined4 *puStack_e8;
  int *****pppppiStack_e4;
  code *pcStack_e0;
  undefined4 *puStack_dc;
  int ****ppppiStack_d8;
  undefined4 uStack_d4;
  undefined4 **ppuStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 **ppuStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  char *pcStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar7 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar7 == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,param_2);
        return (char *)0x1;
      }
    }
    else {
      uVar8 = GetTotalScore(iVar7,param_2);
      unaff_d8 = CONCAT44(uVar8,uVar8);
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r6 = (undefined4 *)(*(code *)*puStack_2c)(iStack_30);
        if (*(int *)(param_1 + 0x34) != 0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          uVar8 = (*(code *)*puStack_2c)(iStack_30,0);
          uVar8 = GetTotalScore(uVar8,uVar8);
          if (*(int *)(param_1 + 0x34) != 0) {
            unaff_d8 = FixedToFP(unaff_d8,0,0,0,0x20);
            uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            fVar24 = (float)unaff_d8;
            uVar1 = in_fpscr & 0xfffffff | (uint)(fVar24 < (float)uVar23) << 0x1f;
            uVar22 = uVar1 | (uint)(NAN(fVar24) || NAN((float)uVar23)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              (*(code *)*puStack_2c)(iStack_30,0,param_2);
              return (char *)0x1;
            }
            unaff_r10 = (undefined4 *)((int)unaff_r6 + -1);
            func_0x00e97d5c(&iStack_30,0x1f);
            uVar8 = (*(code *)*puStack_2c)(iStack_30,unaff_r10);
            uVar8 = GetTotalScore(uVar8,uVar8);
            uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            uVar1 = uVar22 & 0xfffffff | (uint)(fVar24 == (float)uVar23) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar23 <= fVar24) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                pcVar15 = (code *)*puStack_2c;
                goto LAB_0024dba4;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (undefined4 *)0x0;
              }
              else {
                unaff_r5 = (undefined4 *)0x0;
                unaff_r4 = unaff_r10;
                do {
                  if (*(int *)(param_1 + 0x34) == 0) goto LAB_0024dbb6;
                  unaff_r6 = (undefined4 *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&iStack_30,0x1f);
                  uVar8 = (*(code *)*puStack_2c)(iStack_30,unaff_r6);
                  uVar8 = GetTotalScore(uVar8,uVar8);
                  uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar24 == (float)uVar23) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar23 <= fVar24) {
                    unaff_r4 = unaff_r6;
                  }
                  else {
                    unaff_r5 = unaff_r6;
                  }
                  unaff_r10 = (undefined4 *)((int)unaff_r5 + (int)unaff_r4);
                  unaff_r6 = unaff_r5;
                } while (1 < (int)unaff_r4 - (int)unaff_r5);
              }
              if (*(int *)(param_1 + 0x34) != 0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                pcVar15 = (code *)*puStack_2c;
LAB_0024dba4:
                (*pcVar15)(iStack_30,unaff_r6,param_2);
                return (char *)0x1;
              }
            }
          }
        }
      }
    }
  }
LAB_0024dbb6:
  func_0x00e899f0();
  uStack_34 = 0x24dbbb;
  pcVar16 = &cRam0141eb3c;
  puStack_44 = unaff_r4;
  puStack_40 = unaff_r5;
  puStack_3c = unaff_r6;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb3c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb3c = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) &&
      (unaff_r6 = (undefined4 *)GameWorld::get_Exit(iVar7,0), extraout_r1_01 != 0)) &&
     (iVar7 = Player::get_VSStatistics(extraout_r1_01,0), iVar7 != 0)) {
    pcVar16 = (char *)PlayerVSStatistics::get_Score(iVar7,0);
    if (unaff_r6 != (undefined4 *)0x0) {
      return pcVar16;
    }
    iVar7 = Player::get_VSStatistics(extraout_r1_01,0);
    if (iVar7 != 0) {
      iVar7 = PlayerVSStatistics::get_Bonus(iVar7,0);
      return pcVar16 + iVar7;
    }
  }
  uVar23 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar23 >> 0x20);
  iVar7 = (int)uVar23;
  uStack_48 = 0x24dc59;
  iStack_54 = extraout_r1_01;
  pcStack_50 = pcVar16;
  ppiStack_4c = &piStack_38;
  if ((iVar10 != 0) &&
     (NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(iVar10), *(int *)(iVar7 + 0x68) != 0))
  {
    func_0x00e97d5c(&uStack_5c,0x16);
    pcVar16 = (char *)(*(code *)*puStack_58)(uStack_5c,iVar10);
    return pcVar16;
  }
  puVar9 = (undefined4 *)func_0x00e899f0();
  uStack_60 = 0x24dc89;
  dVar26 = (double)CONCAT44(iVar7,&cRam0141eb28);
  ppuStack_7c = param_2;
  puStack_78 = unaff_r10;
  iStack_74 = param_1;
  puStack_68 = unaff_r6;
  pppiStack_64 = &ppiStack_4c;
  if (cRam0141eb28 == '\0') {
    iStack_70 = iVar10;
    iStack_6c = iVar7;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar8;
    uVar8 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x182);
    uVar23 = CONCAT44(iStack_70,iStack_6c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141eb28 = '\x01';
  }
  iStack_70 = (int)((ulonglong)uVar23 >> 0x20);
  iStack_6c = (int)uVar23;
  uStack_88 = 0;
  uStack_8c = 0;
  cVar2 = *(char *)(puVar9 + 0xb);
  if (cVar2 == '\x02') {
    if (*(char *)(puVar9 + 0x1e) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar23 = CONCAT44(iStack_70,iStack_6c);
      }
      iStack_70 = (int)((ulonglong)uVar23 >> 0x20);
      iStack_6c = (int)uVar23;
      iVar7 = 0;
      System.DateTime::get_Now(&uStack_98,0,0);
      puStack_cc = (undefined4 *)puVar9[0x1b];
      uStack_c8 = puVar9[0x1c];
      unaff_r6 = (undefined4 *)puVar9[0x1d];
      param_2 = &puStack_cc;
      ppuStack_d0 = ppuStack_90;
      uStack_c0 = 0;
      puStack_c4 = unaff_r6;
      System.DateTime::op_Subtraction(&uStack_a0,0,uStack_98,uStack_94);
      uStack_88 = uStack_9c;
      uStack_8c = uStack_a0;
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 != 0) {
        iVar7 = *(int *)(iVar10 + 0x1c);
      }
      dVar26 = (double)CONCAT44(ppuStack_90,iVar7);
      if (iVar10 == 0 || iVar7 == 0) goto LAB_0024e12c;
      if (*(int *)(iVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      param_2 = *(undefined4 ***)(iVar7 + 0x10);
      if (param_2 != (undefined4 **)0x0) {
        dVar26 = (double)System.TimeSpan::get_TotalSeconds(&uStack_8c,0);
        puVar4 = PTR_DAT_0127ee78;
        iVar7 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        unaff_r6 = (undefined4 *)
                   UnityEngine.Mathf::Min(0,(int)(longlong)dVar26,**(undefined4 **)(iVar7 + 0x50),0)
        ;
        iVar7 = puVar9[0x19];
        iVar10 = **(int **)(*(int *)puVar4 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = System.Convert::ToString(0,iVar10 - (int)unaff_r6,0);
        dVar26 = 0.0;
        if (iVar7 == 0) goto LAB_0024e12c;
        ppuStack_d0 = (undefined4 **)0x0;
        UINumeric::SetNumeric(iVar7,param_2,0,uVar8);
      }
      dVar26 = (double)System.TimeSpan::get_TotalSeconds(&uStack_8c,0);
      unaff_r6 = (undefined4 *)PTR_DAT_0127ee78;
      iVar7 = *(int *)PTR_DAT_0127ee78;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *unaff_r6;
      }
      uVar23 = CONCAT44(iStack_70,iStack_6c);
      dVar25 = (double)VectorSignedToFloat(**(undefined4 **)(iVar7 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar25 <= dVar26) {
        RestartGame();
        uVar23 = CONCAT44(iStack_70,iStack_6c);
        *(undefined1 *)(puVar9 + 0x1e) = 0;
      }
    }
    iStack_70 = (int)((ulonglong)uVar23 >> 0x20);
    iStack_6c = (int)uVar23;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar23 = CONCAT44(iStack_70,iStack_6c);
    }
    iStack_70 = (int)((ulonglong)uVar23 >> 0x20);
    iStack_6c = (int)uVar23;
    puStack_a4 = puVar9;
    iStack_b8 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_b8 != 0) {
      puVar9 = (undefined4 *)(iStack_b8 + 0x2c);
      unaff_r10 = (undefined4 *)0x0;
      do {
        if ((int)*(undefined4 **)(iStack_b8 + 0xc) <= (int)unaff_r10) {
          return (char *)0x0;
        }
        if (*(undefined4 **)(iStack_b8 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puStack_a4[2] == 0) break;
        uStack_a8 = puVar9[-7];
        uStack_ac = puVar9[-6];
        uStack_b0 = puVar9[-5];
        param_2 = (undefined4 **)puVar9[-4];
        unaff_r6 = (undefined4 *)puVar9[-1];
        uVar8 = puVar9[-2];
        pdVar21 = (double *)(puVar9 + -3);
        puVar12 = *(undefined4 **)pdVar21;
        dVar25 = *pdVar21;
        dVar26 = *pdVar21;
        uStack_b4 = *puVar9;
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puStack_a4[2] + 0x24),0,0);
        if (iVar7 == 1) {
          iVar10 = puStack_a4[2];
          iVar7 = 0;
          if (iVar10 != 0) {
            iVar7 = *(int *)(iVar10 + 0x24);
          }
          if (iVar10 == 0 || iVar7 == 0) break;
          uStack_c0 = uStack_b4;
          uStack_bc = 0;
          ppuStack_d0 = param_2;
          puStack_cc = puVar12;
          uStack_c8 = uVar8;
          puStack_c4 = unaff_r6;
          UIManager::HandleInput(iVar7,uStack_a8,uStack_ac,uStack_b0);
        }
        puVar9 = puVar9 + 8;
        unaff_r10 = (undefined4 *)((int)unaff_r10 + 1);
        dVar26 = dVar25;
      } while( true );
    }
  }
  else if (cVar2 == '\x01') {
    func_0x00e97d5c(&uStack_84,10,puVar9);
    (*(code *)*puStack_80)(uStack_84);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar10 = GameApp::GetUserState(iVar10,0);
      if (iVar10 != 0) {
        iVar10 = UserState::GetBattleStates(iVar10,0);
        dVar26 = (double)CONCAT44(iVar7,iVar10);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (undefined4 *)
                      func_0x00239d48(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)PTR_DAT_0127de8c
                                     );
          iVar11 = GameApp::GetInstance(0,0);
          dVar26 = (double)CONCAT44(iVar7,iVar10);
          if (iVar11 != 0) {
            iVar11 = GameApp::GetGameWorld(iVar11,0);
            dVar26 = (double)CONCAT44(iVar7,iVar10);
            if (iVar11 != 0) {
              iVar10 = GameWorld::get_Exit(iVar11,0);
              dVar26 = (double)CONCAT44(iVar7,iVar10);
              if (puVar9[3] != 0) {
                iVar11 = Player::get_VSStatistics(puVar9[3],0);
                dVar26 = (double)CONCAT44(iVar7,iVar10);
                if (iVar11 != 0) {
                  unaff_r6 = (undefined4 *)PlayerVSStatistics::get_Score(iVar11,0);
                  if (iVar10 == 1) {
                    dVar26 = (double)CONCAT44(iVar7,iVar10);
                    if (unaff_r10 != (undefined4 *)0x0) {
LAB_0024e110:
                      FFAState::AddTotalScore(unaff_r10,unaff_r6,0);
                      *(undefined1 *)(puVar9 + 0x17) = 0;
                      *(undefined1 *)(puVar9 + 0xb) = 2;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar26 = (double)CONCAT44(iVar7,iVar10);
                    if (puVar9[3] != 0) {
                      iVar11 = Player::get_VSStatistics(puVar9[3],0);
                      dVar26 = (double)CONCAT44(iVar7,iVar10);
                      if (iVar11 != 0) {
                        param_2 = (undefined4 **)PlayerVSStatistics::get_Bonus(iVar11,0);
                        puVar4 = PTR_DAT_0127ee78;
                        iVar10 = *(int *)PTR_DAT_0127ee78;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar4;
                        }
                        iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 4);
                        dVar26 = (double)CONCAT44(iVar7,iVar10);
                        if (iVar10 != 0) {
                          bVar3 = *(byte *)((int)puVar9 + 0x79);
                          if (*(uint *)(iVar10 + 0xc) <= (uint)bVar3) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          dVar26 = (double)(ulonglong)CONCAT14(bVar3,iVar10);
                          if (unaff_r10 != (undefined4 *)0x0) {
                            unaff_r6 = (undefined4 *)
                                       ((undefined *)((int)param_2 + (int)unaff_r6) +
                                       *(int *)(iVar10 + (bVar3 + 4) * 4));
                            goto LAB_0024e110;
                          }
                        }
                      }
                    }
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
    if (cVar2 != '\0') {
      return (char *)0x0;
    }
    *(undefined1 *)(puVar9 + 0x1e) = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar23 = CONCAT44(iStack_70,iStack_6c);
    }
    iStack_70 = (int)((ulonglong)uVar23 >> 0x20);
    iStack_6c = (int)uVar23;
    iVar10 = GameApp::GetInstance(0,0);
    dVar26 = (double)CONCAT44(iVar7,puVar9);
    if (iVar10 != 0) {
      iVar10 = GameApp::GetGameWorld(iVar10,0);
      dVar26 = (double)CONCAT44(iVar7,puVar9);
      if (iVar10 != 0) {
        uVar8 = GameWorld::GetPlayer(iVar10,0);
        puVar9[3] = uVar8;
        iVar10 = GameApp::GetInstance(0,0);
        dVar26 = (double)CONCAT44(iVar7,puVar9);
        if (iVar10 != 0) {
          uVar8 = GameApp::GetUserState(iVar10,0);
          puVar9[4] = uVar8;
          *(undefined1 *)(puVar9 + 0xb) = 1;
          return (char *)0x0;
        }
      }
    }
  }
LAB_0024e12c:
  puVar12 = (undefined4 *)((ulonglong)dVar26 >> 0x20);
  func_0x00e899f0();
  uStack_d4 = 0x24e131;
  ppuVar19 = &puStack_dc;
  pcVar16 = &cRam0141eb30;
  puStack_dc = SUB84(dVar26,0);
  ppppiStack_d8 = &pppiStack_64;
  if (cRam0141eb30 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141eb30 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    pcVar16 = (char *)Lobby::get_IsMasterPlayer(iVar7,0);
    if (pcVar16 != (char *)0x1) {
      return pcVar16;
    }
    pcVar16 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar16,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
      pcStack_e0 = (code *)puStack_dc;
      iVar10 = *(int *)(iVar7 + 0x38);
      puStack_dc = puVar12;
      if (iVar10 == 0) {
        iVar10 = func_0x00e899f0(0,pcVar16,0);
      }
      SendPacketCache::AddPacket(iVar10,pcVar16);
      pppppiStack_e4 = (int *****)pcStack_e0;
      pcStack_e0 = (code *)puStack_dc;
      puStack_dc = unaff_r6;
      ppuStack_f0 = param_2;
      pcStack_ec = (char *)unaff_r10;
      puStack_e8 = puVar9;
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
      puVar4 = PTR_DAT_0127e81c;
      uStack_fc = 0;
      uStack_100 = 0;
      *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x2c) + 1;
      iVar11 = *(int *)(iVar7 + 0x30);
      iVar10 = func_0x001a2a3c(pcVar16,*(undefined4 *)puVar4);
      if (iVar10 != 0) {
        uVar8 = func_0x001a2a3c(pcVar16,*(undefined4 *)puVar4);
        func_0x00e97d5c(&uStack_f8,4,uVar8);
        iVar10 = (*(code *)*puStack_f4)(uStack_f8);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127c1ec;
          *(uint *)(iVar7 + 0x30) = iVar11 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_10c,0,0);
          uStack_134 = *(undefined4 *)(iVar7 + 0x20);
          uStack_130 = *(undefined4 *)(iVar7 + 0x24);
          uStack_12c = *(undefined4 *)(iVar7 + 0x28);
          uStack_138 = uStack_104;
          uStack_128 = 0;
          System.DateTime::op_Subtraction(&uStack_114,0,uStack_10c,uStack_108);
          uStack_fc = uStack_110;
          uStack_100 = uStack_114;
          dVar26 = (double)System.TimeSpan::get_TotalSeconds(&uStack_100,0);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)dVar26 <= 1.0) {
            return SUB84(dVar26,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          uVar8 = *(undefined4 *)(iVar7 + 0x2c);
          dVar26 = (double)System.TimeSpan::get_TotalSeconds(&uStack_100,0);
          if (iVar10 != 0) {
            uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            *(float *)(iVar10 + 0x24) = (float)uVar23 / (float)dVar26;
            iVar10 = GameApp::GetInstance(0,0);
            uVar8 = *(undefined4 *)(iVar7 + 0x30);
            dVar26 = (double)System.TimeSpan::get_TotalSeconds(&uStack_100,0);
            if (iVar10 != 0) {
              uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              *(float *)(iVar10 + 0x28) = (float)uVar23 / (float)dVar26;
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 != 0) {
                if (fRam001a2944 < *(float *)(iVar10 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if (iVar10 == 0) goto LAB_001a293e;
                  uStack_118 = *(undefined4 *)(iVar10 + 0x24);
                  uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_118);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar8,0);
                  UnityEngine.Debug::Log(0,uVar8,0);
                }
                *(undefined8 *)(iVar7 + 0x2c) = 0;
                iVar10 = *(int *)puVar4;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_124,0,0);
                *(char **)(iVar7 + 0x28) = pcStack_11c;
                *(undefined8 *)(iVar7 + 0x20) = uStack_124;
                return pcStack_11c;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar7 = -extraout_r1;
      uStack_13c = 0x1a2943;
      pppppiStack_140 = &ppppiStack_d8;
      if (cRam0141dd28 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar7 + 0x38) != 0) {
          pcVar16 = (char *)SendPacketCache::isEmpty();
          bVar20 = pcVar16 != (char *)0x0;
          if (!bVar20) {
            pcVar16 = (char *)(uint)*(byte *)(iVar7 + 0x40);
          }
          if (bVar20 || pcVar16 != (char *)0x0) {
            return pcVar16;
          }
          if (*(int *)(iVar7 + 0x38) != 0) {
            uVar8 = SendPacketCache::SendPacket();
            iVar10 = func_0x001a2a3c(uVar8,*(undefined4 *)PTR_DAT_0127e81c);
            cVar2 = cRam0141dd74;
            iStack_1e8 = *(int *)(iVar7 + 0x18);
            if (iStack_1e8 != 0) {
              ppppppiStack_1b4 = &pppppiStack_140;
              puStack_1ac = (undefined1 *)&uStack_210;
              iStack_1b8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_1bc = PTR____gxx_personality_sj0_0127c070;
              iStack_1b0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              uStack_1a0 = unaff_d8;
              __Unwind_SjLj_Register(auStack_1d4);
              if (cVar2 == '\0') {
                uStack_1d0 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar8;
                uStack_1d0 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar8;
                uStack_1d0 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                uStack_1d0 = 0xffffffff;
                uVar8 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar8;
                uStack_1d0 = 0xffffffff;
                uVar8 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar8;
              }
              if (iVar10 == 0) {
                uStack_1d0 = 1;
                func_0x00e899f0();
              }
              uStack_1d0 = 2;
              iStack_1ec = iVar10;
              func_0x00e97d5c(&uStack_1e4,4,iVar10);
              uStack_1d0 = 3;
              iStack_1f0 = (*(code *)*puStack_1e0)(uStack_1e4);
              iVar7 = *(int *)(iStack_1e8 + 0x30);
              if (iVar7 == 0) {
                uStack_1d0 = 4;
                iVar7 = func_0x00e899f0();
                iStack_1f0 = extraout_r2;
              }
              if (iStack_1f0 == 0) {
                uStack_1d0 = 5;
                iVar7 = func_0x00e899f0();
                iStack_1f0 = extraout_r2_00;
              }
              iStack_1f8 = *(int *)(iVar7 + 0xc);
              uStack_1f4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_1d0 = 6;
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar8 = uStack_1f4;
              uStack_1d0 = 7;
              uStack_1f4 = uVar6;
              System.AsyncCallback::_ctor(uVar6,iStack_1e8,uVar8,0);
              uVar8 = uStack_1f4;
              iVar10 = *(int *)(iStack_1e8 + 0x30);
              iVar7 = iStack_1f0;
              if (iVar10 == 0) {
                uStack_1d0 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar10 = extraout_r2_01;
              }
              uVar23 = CONCAT44(iVar7,iStack_1f8);
              if (iStack_1f8 == 0) {
                uStack_1d0 = 9;
                uVar23 = func_0x00e899f0();
                iVar10 = extraout_r2_02;
              }
              iVar7 = (int)((ulonglong)uVar23 >> 0x20);
              uStack_208 = *(undefined4 *)(iVar10 + 0xc);
              uStack_1d0 = 10;
              uStack_210 = 0;
              uStack_20c = uVar8;
              uStack_204 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar23,iVar7,0,*(undefined4 *)(iVar7 + 0xc))
              ;
              uStack_1d0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_1ec,0);
              pcVar16 = (char *)__Unwind_SjLj_Unregister(auStack_1d4);
              return pcVar16;
            }
          }
        }
      }
      pcVar16 = (char *)func_0x00e899f0();
      return pcVar16;
    }
  }
  puVar9 = (undefined4 *)func_0x00e899f0();
  pcStack_e0 = Exit + 1;
  pppppiStack_e4 = &ppppiStack_d8;
  pcStack_ec = pcVar16;
  puStack_e8 = puVar12;
  if (cRam0141eb2c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  GameApp::Save(iVar7,0);
  pcVar16 = pcStack_ec;
  puVar12 = puStack_e8;
  pppppiVar18 = pppppiStack_e4;
  pcVar15 = pcStack_e0;
  do {
    ppuVar19[-1] = (undefined4 *)pcVar15;
    ppuVar19[-2] = pppppiVar18;
    ppuVar19[-3] = unaff_r6;
    ppuVar19[-4] = puVar12;
    ppuVar19[-5] = (undefined4 *)pcVar16;
    pcVar16 = &cRam0141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
    }
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    puVar12 = puVar9;
    if (iVar7 != 0) {
      iVar7 = GameApp::GetNetworkManager(iVar7,0);
      if (iVar7 == 0) {
        if (puVar9[2] != 0) {
          func_0x00e97d5c(ppuVar19 + -7,7);
          (*(code *)*ppuVar19[-6])(ppuVar19[-7]);
LAB_0024e426:
          ppuVar13 = &PTR_DAT_0127e700;
LAB_0024e430:
          pcVar16 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar13,0);
          return pcVar16;
        }
      }
      else {
        pcVar16 = (char *)NetworkManager::IsConnected(iVar7,0);
        if (puVar9[2] != 0) {
          func_0x00e97d5c(ppuVar19 + -7,7);
          (*(code *)*ppuVar19[-6])(ppuVar19[-7]);
          if (pcVar16 != (char *)0x1) goto LAB_0024e426;
          puVar12 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(puVar12,0);
          iVar7 = *(int *)puVar4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 != 0) {
              NetworkManager::SendRequest(iVar7,puVar12,0);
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
                  ppuVar13 = &PTR_DAT_0127ea10;
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    uVar23 = func_0x00e899f0();
    pcVar14 = (char *)((ulonglong)uVar23 >> 0x20);
    puVar9 = (undefined4 *)uVar23;
    ppuVar19[-8] = (undefined4 *)(HandleEvent + 1);
    ppuVar19[-9] = ppuVar19 + -2;
    ppuVar19[-10] = (undefined4 *)puVar4;
    ppuVar19[-0xb] = (undefined4 *)pcVar16;
    ppuVar19[-0xc] = puVar12;
    ppuVar19[-0xd] = param_2;
    if (cRam0141eb38 == '\0') {
      uVar8 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(puVar9,pcVar14,extraout_r2_03);
    if (pcVar14 == (char *)puVar9[10]) {
LAB_0024e4d0:
      iVar7 = AudioManager::GetInstance(0,0);
      piVar17 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0();
        ppuVar19[-0x10] = (undefined4 *)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        ppuVar19[-0x11] = ppuVar19 + -9;
        ppuVar19[-0x12] = piVar17;
        ppuVar19[-0x13] = (undefined4 *)0x0;
        ppuVar19[-0x14] = (undefined4 *)&cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar8 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(iVar7,0);
        puVar4 = PTR_DAT_0127d3a0;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar7 + 0x3c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar7 + 0x54) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar7 + 0x40) = uVar8;
        puVar4 = PTR_DAT_0127d3ac;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar7 + 0x44) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar7 + 0x48) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar7 + 0x4c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar7 + 0x50) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar4);
        pcVar16 = (char *)UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar7 + 0x58) = uVar8;
        return pcVar16;
      }
    }
    else {
      if (pcVar14 != (char *)puVar9[5]) {
        return (char *)puVar9[5];
      }
      iVar7 = AudioManager::GetInstance(0,0);
      piVar17 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound(iVar7,**(undefined4 **)(*piVar17 + 0x50),0);
    param_2 = (undefined4 **)ppuVar19[-0xd];
    pcVar16 = (char *)ppuVar19[-0xc];
    puVar12 = ppuVar19[-0xb];
    unaff_r6 = ppuVar19[-10];
    pppppiVar18 = (int *****)ppuVar19[-9];
    pcVar15 = (code *)ppuVar19[-8];
    ppuVar19 = ppuVar19 + -7;
  } while( true );
}



// int32_t NetStatisticsUIForCTFFFA__GetTotalScore (NetStatisticsUIForCTFFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x249bbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * NetStatisticsUIForCTFFFA::GetTotalScore(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
  int extraout_r1;
  int extraout_r1_00;
  char *pcVar13;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar14;
  undefined4 *unaff_r6;
  int *piVar15;
  int ****ppppiVar16;
  undefined4 **unaff_r8;
  uint unaff_r10;
  undefined4 **ppuVar17;
  code *pcVar18;
  bool bVar19;
  double *pdVar20;
  uint in_fpscr;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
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
  undefined4 **ppuStack_c0;
  char *pcStack_bc;
  undefined4 *puStack_b8;
  int ****ppppiStack_b4;
  code *pcStack_b0;
  undefined4 *puStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  undefined4 **ppuStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 **ppuStack_60;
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
  
  pcVar14 = &cRam0141eb3c;
  if (cRam0141eb3c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141eb3c = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
      (unaff_r6 = (undefined4 *)GameWorld::get_Exit(iVar6,0), param_2 != 0)) &&
     (iVar6 = Player::get_VSStatistics(param_2,0), iVar6 != 0)) {
    pcVar14 = (char *)PlayerVSStatistics::get_Score(iVar6,0);
    if (unaff_r6 != (undefined4 *)0x0) {
      return pcVar14;
    }
    iVar6 = Player::get_VSStatistics(param_2,0);
    if (iVar6 != 0) {
      iVar6 = PlayerVSStatistics::get_Bonus(iVar6,0);
      return pcVar14 + iVar6;
    }
  }
  uVar23 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar23 >> 0x20);
  iVar6 = (int)uVar23;
  iStack_18 = 0x24dc59;
  iStack_24 = param_2;
  pcStack_20 = pcVar14;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((iVar9 != 0) &&
     (NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(iVar9), *(int *)(iVar6 + 0x68) != 0))
  {
    func_0x00e97d5c(&uStack_2c,0x16);
    pcVar14 = (char *)(*(code *)*puStack_28)(uStack_2c,iVar9);
    return pcVar14;
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  uStack_30 = 0x24dc89;
  dVar22 = (double)CONCAT44(iVar6,&cRam0141eb28);
  ppiStack_34 = &piStack_1c;
  if (cRam0141eb28 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar8;
    uVar8 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141eb28 = '\x01';
  }
  uStack_58 = 0;
  uStack_5c = 0;
  cVar1 = *(char *)(puVar7 + 0xb);
  if (cVar1 == '\x02') {
    if (*(char *)(puVar7 + 0x1e) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = 0;
      System.DateTime::get_Now(&uStack_68,0,0);
      puStack_9c = (undefined4 *)puVar7[0x1b];
      uStack_98 = puVar7[0x1c];
      unaff_r6 = (undefined4 *)puVar7[0x1d];
      unaff_r8 = &puStack_9c;
      ppuStack_a0 = ppuStack_60;
      uStack_90 = 0;
      puStack_94 = unaff_r6;
      System.DateTime::op_Subtraction(&uStack_70,0,uStack_68,uStack_64);
      uStack_58 = uStack_6c;
      uStack_5c = uStack_70;
      iVar9 = Res2DManager::GetInstance(0,0);
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 0x1c);
      }
      dVar22 = (double)CONCAT44(ppuStack_60,iVar6);
      if (iVar9 == 0 || iVar6 == 0) goto LAB_0024e12c;
      if (*(int *)(iVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = *(undefined4 ***)(iVar6 + 0x10);
      if (unaff_r8 != (undefined4 **)0x0) {
        dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_5c,0);
        puVar3 = PTR_DAT_0127ee78;
        iVar6 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        unaff_r6 = (undefined4 *)
                   UnityEngine.Mathf::Min(0,(int)(longlong)dVar22,**(undefined4 **)(iVar6 + 0x50),0)
        ;
        iVar6 = puVar7[0x19];
        iVar9 = **(int **)(*(int *)puVar3 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = System.Convert::ToString(0,iVar9 - (int)unaff_r6,0);
        dVar22 = 0.0;
        if (iVar6 == 0) goto LAB_0024e12c;
        ppuStack_a0 = (undefined4 **)0x0;
        UINumeric::SetNumeric(iVar6,unaff_r8,0,uVar8);
      }
      dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_5c,0);
      unaff_r6 = (undefined4 *)PTR_DAT_0127ee78;
      iVar6 = *(int *)PTR_DAT_0127ee78;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *unaff_r6;
      }
      dVar21 = (double)VectorSignedToFloat(**(undefined4 **)(iVar6 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar21 <= dVar22) {
        RestartGame();
        *(undefined1 *)(puVar7 + 0x1e) = 0;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_74 = puVar7;
    iStack_88 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_88 != 0) {
      puVar7 = (undefined4 *)(iStack_88 + 0x2c);
      unaff_r10 = 0;
      do {
        if ((int)*(uint *)(iStack_88 + 0xc) <= (int)unaff_r10) {
          return (char *)0x0;
        }
        if (*(uint *)(iStack_88 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puStack_74[2] == 0) break;
        uStack_78 = puVar7[-7];
        uStack_7c = puVar7[-6];
        uStack_80 = puVar7[-5];
        unaff_r8 = (undefined4 **)puVar7[-4];
        unaff_r6 = (undefined4 *)puVar7[-1];
        uVar8 = puVar7[-2];
        pdVar20 = (double *)(puVar7 + -3);
        puVar11 = *(undefined4 **)pdVar20;
        dVar21 = *pdVar20;
        dVar22 = *pdVar20;
        uStack_84 = *puVar7;
        iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puStack_74[2] + 0x24),0,0);
        if (iVar6 == 1) {
          iVar9 = puStack_74[2];
          iVar6 = 0;
          if (iVar9 != 0) {
            iVar6 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 == 0 || iVar6 == 0) break;
          uStack_90 = uStack_84;
          uStack_8c = 0;
          ppuStack_a0 = unaff_r8;
          puStack_9c = puVar11;
          uStack_98 = uVar8;
          puStack_94 = unaff_r6;
          UIManager::HandleInput(iVar6,uStack_78,uStack_7c,uStack_80);
        }
        puVar7 = puVar7 + 8;
        unaff_r10 = unaff_r10 + 1;
        dVar22 = dVar21;
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&uStack_54,10,puVar7);
    (*(code *)*puStack_50)(uStack_54);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar9 = GameApp::GetUserState(iVar9,0);
      if (iVar9 != 0) {
        iVar9 = UserState::GetBattleStates(iVar9,0);
        dVar22 = (double)CONCAT44(iVar6,iVar9);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = func_0x00239d48(*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)PTR_DAT_0127de8c)
          ;
          iVar10 = GameApp::GetInstance(0,0);
          dVar22 = (double)CONCAT44(iVar6,iVar9);
          if (iVar10 != 0) {
            iVar10 = GameApp::GetGameWorld(iVar10,0);
            dVar22 = (double)CONCAT44(iVar6,iVar9);
            if (iVar10 != 0) {
              iVar9 = GameWorld::get_Exit(iVar10,0);
              dVar22 = (double)CONCAT44(iVar6,iVar9);
              if (puVar7[3] != 0) {
                iVar10 = Player::get_VSStatistics(puVar7[3],0);
                dVar22 = (double)CONCAT44(iVar6,iVar9);
                if (iVar10 != 0) {
                  unaff_r6 = (undefined4 *)PlayerVSStatistics::get_Score(iVar10,0);
                  if (iVar9 == 1) {
                    dVar22 = (double)CONCAT44(iVar6,iVar9);
                    if (unaff_r10 != 0) {
LAB_0024e110:
                      FFAState::AddTotalScore(unaff_r10,unaff_r6,0);
                      *(undefined1 *)(puVar7 + 0x17) = 0;
                      *(undefined1 *)(puVar7 + 0xb) = 2;
                      return (char *)0x0;
                    }
                  }
                  else {
                    dVar22 = (double)CONCAT44(iVar6,iVar9);
                    if (puVar7[3] != 0) {
                      iVar10 = Player::get_VSStatistics(puVar7[3],0);
                      dVar22 = (double)CONCAT44(iVar6,iVar9);
                      if (iVar10 != 0) {
                        unaff_r8 = (undefined4 **)PlayerVSStatistics::get_Bonus(iVar10,0);
                        puVar3 = PTR_DAT_0127ee78;
                        iVar9 = *(int *)PTR_DAT_0127ee78;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar9 = *(int *)puVar3;
                        }
                        iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
                        dVar22 = (double)CONCAT44(iVar6,iVar9);
                        if (iVar9 != 0) {
                          bVar2 = *(byte *)((int)puVar7 + 0x79);
                          if (*(uint *)(iVar9 + 0xc) <= (uint)bVar2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          dVar22 = (double)(ulonglong)CONCAT14(bVar2,iVar9);
                          if (unaff_r10 != 0) {
                            unaff_r6 = (undefined4 *)
                                       ((undefined *)((int)unaff_r8 + (int)unaff_r6) +
                                       *(int *)(iVar9 + (bVar2 + 4) * 4));
                            goto LAB_0024e110;
                          }
                        }
                      }
                    }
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
    *(undefined1 *)(puVar7 + 0x1e) = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    dVar22 = (double)CONCAT44(iVar6,puVar7);
    if (iVar9 != 0) {
      iVar9 = GameApp::GetGameWorld(iVar9,0);
      dVar22 = (double)CONCAT44(iVar6,puVar7);
      if (iVar9 != 0) {
        uVar8 = GameWorld::GetPlayer(iVar9,0);
        puVar7[3] = uVar8;
        iVar9 = GameApp::GetInstance(0,0);
        dVar22 = (double)CONCAT44(iVar6,puVar7);
        if (iVar9 != 0) {
          uVar8 = GameApp::GetUserState(iVar9,0);
          puVar7[4] = uVar8;
          *(undefined1 *)(puVar7 + 0xb) = 1;
          return (char *)0x0;
        }
      }
    }
  }
LAB_0024e12c:
  puVar11 = (undefined4 *)((ulonglong)dVar22 >> 0x20);
  func_0x00e899f0();
  uStack_a4 = 0x24e131;
  ppuVar17 = &puStack_ac;
  pcVar14 = &cRam0141eb30;
  puStack_ac = SUB84(dVar22,0);
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141eb30 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141eb30 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    pcVar14 = (char *)Lobby::get_IsMasterPlayer(iVar6,0);
    if (pcVar14 != (char *)0x1) {
      return pcVar14;
    }
    pcVar14 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pcVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
      pcStack_b0 = (code *)puStack_ac;
      iVar9 = *(int *)(iVar6 + 0x38);
      puStack_ac = puVar11;
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0(0,pcVar14,0);
      }
      SendPacketCache::AddPacket(iVar9,pcVar14);
      ppppiStack_b4 = (int ****)pcStack_b0;
      pcStack_b0 = (code *)puStack_ac;
      puStack_ac = unaff_r6;
      ppuStack_c0 = unaff_r8;
      pcStack_bc = (char *)unaff_r10;
      puStack_b8 = puVar7;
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
      puVar3 = PTR_DAT_0127e81c;
      uStack_cc = 0;
      uStack_d0 = 0;
      *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
      iVar10 = *(int *)(iVar6 + 0x30);
      iVar9 = func_0x001a2a3c(pcVar14,*(undefined4 *)puVar3);
      if (iVar9 != 0) {
        uVar8 = func_0x001a2a3c(pcVar14,*(undefined4 *)puVar3);
        func_0x00e97d5c(&uStack_c8,4,uVar8);
        iVar9 = (*(code *)*puStack_c4)(uStack_c8);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127c1ec;
          *(uint *)(iVar6 + 0x30) = iVar10 + (uint)*(byte *)(iVar9 + 0x11) + 2;
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_dc,0,0);
          uStack_104 = *(undefined4 *)(iVar6 + 0x20);
          uStack_100 = *(undefined4 *)(iVar6 + 0x24);
          uStack_fc = *(undefined4 *)(iVar6 + 0x28);
          uStack_108 = uStack_d4;
          uStack_f8 = 0;
          System.DateTime::op_Subtraction(&uStack_e4,0,uStack_dc,uStack_d8);
          uStack_cc = uStack_e0;
          uStack_d0 = uStack_e4;
          dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d0,0);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)dVar22 <= 1.0) {
            return SUB84(dVar22,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          uVar8 = *(undefined4 *)(iVar6 + 0x2c);
          dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d0,0);
          if (iVar9 != 0) {
            uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            *(float *)(iVar9 + 0x24) = (float)uVar23 / (float)dVar22;
            iVar9 = GameApp::GetInstance(0,0);
            uVar8 = *(undefined4 *)(iVar6 + 0x30);
            dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d0,0);
            if (iVar9 != 0) {
              uVar23 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              *(float *)(iVar9 + 0x28) = (float)uVar23 / (float)dVar22;
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 != 0) {
                if (fRam001a2944 < *(float *)(iVar9 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = GameApp::GetInstance(0,0);
                  if (iVar9 == 0) goto LAB_001a293e;
                  uStack_e8 = *(undefined4 *)(iVar9 + 0x24);
                  uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar8,0);
                  UnityEngine.Debug::Log(0,uVar8,0);
                }
                *(undefined8 *)(iVar6 + 0x2c) = 0;
                iVar9 = *(int *)puVar3;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_f4,0,0);
                *(char **)(iVar6 + 0x28) = pcStack_ec;
                *(undefined8 *)(iVar6 + 0x20) = uStack_f4;
                return pcStack_ec;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar6 = -extraout_r1;
      uStack_10c = 0x1a2943;
      ppppiStack_110 = &pppiStack_a8;
      if (cRam0141dd28 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0x2c) == '\0') {
          return (char *)0x0;
        }
        if (*(int *)(iVar6 + 0x38) != 0) {
          pcVar14 = (char *)SendPacketCache::isEmpty();
          bVar19 = pcVar14 != (char *)0x0;
          if (!bVar19) {
            pcVar14 = (char *)(uint)*(byte *)(iVar6 + 0x40);
          }
          if (bVar19 || pcVar14 != (char *)0x0) {
            return pcVar14;
          }
          if (*(int *)(iVar6 + 0x38) != 0) {
            uVar8 = SendPacketCache::SendPacket();
            iVar9 = func_0x001a2a3c(uVar8,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            iStack_1b8 = *(int *)(iVar6 + 0x18);
            if (iStack_1b8 != 0) {
              ppppiStack_184 = (int ****)&ppppiStack_110;
              puStack_17c = (undefined1 *)&uStack_1e0;
              iStack_188 = _DAT_001a2e64 + 0x1a2bba;
              puStack_18c = PTR____gxx_personality_sj0_0127c070;
              iStack_180 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(auStack_1a4);
              if (cVar1 == '\0') {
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
              if (iVar9 == 0) {
                uStack_1a0 = 1;
                func_0x00e899f0();
              }
              uStack_1a0 = 2;
              iStack_1bc = iVar9;
              func_0x00e97d5c(&uStack_1b4,4,iVar9);
              uStack_1a0 = 3;
              iStack_1c0 = (*(code *)*puStack_1b0)(uStack_1b4);
              iVar6 = *(int *)(iStack_1b8 + 0x30);
              if (iVar6 == 0) {
                uStack_1a0 = 4;
                iVar6 = func_0x00e899f0();
                iStack_1c0 = extraout_r2;
              }
              if (iStack_1c0 == 0) {
                uStack_1a0 = 5;
                iVar6 = func_0x00e899f0();
                iStack_1c0 = extraout_r2_00;
              }
              iStack_1c8 = *(int *)(iVar6 + 0xc);
              uStack_1c4 = *(undefined4 *)PTR_DAT_0127e82c;
              uStack_1a0 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uVar8 = uStack_1c4;
              uStack_1a0 = 7;
              uStack_1c4 = uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_1b8,uVar8,0);
              uVar8 = uStack_1c4;
              iVar9 = *(int *)(iStack_1b8 + 0x30);
              iVar6 = iStack_1c0;
              if (iVar9 == 0) {
                uStack_1a0 = 8;
                func_0x00e899f0();
                iVar6 = extraout_r1_00;
                iVar9 = extraout_r2_01;
              }
              uVar23 = CONCAT44(iVar6,iStack_1c8);
              if (iStack_1c8 == 0) {
                uStack_1a0 = 9;
                uVar23 = func_0x00e899f0();
                iVar9 = extraout_r2_02;
              }
              iVar6 = (int)((ulonglong)uVar23 >> 0x20);
              uStack_1d8 = *(undefined4 *)(iVar9 + 0xc);
              uStack_1a0 = 10;
              uStack_1e0 = 0;
              uStack_1dc = uVar8;
              uStack_1d4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar23,iVar6,0,*(undefined4 *)(iVar6 + 0xc))
              ;
              uStack_1a0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_1bc,0);
              pcVar14 = (char *)__Unwind_SjLj_Unregister(auStack_1a4);
              return pcVar14;
            }
          }
        }
      }
      pcVar14 = (char *)func_0x00e899f0();
      return pcVar14;
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  pcStack_b0 = Exit + 1;
  ppppiStack_b4 = &pppiStack_a8;
  pcStack_bc = pcVar14;
  puStack_b8 = puVar11;
  if (cRam0141eb2c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  GameApp::Save(iVar6,0);
  pcVar14 = pcStack_bc;
  puVar11 = puStack_b8;
  ppppiVar16 = ppppiStack_b4;
  pcVar18 = pcStack_b0;
  do {
    ppuVar17[-1] = (undefined4 *)pcVar18;
    ppuVar17[-2] = ppppiVar16;
    ppuVar17[-3] = unaff_r6;
    ppuVar17[-4] = puVar11;
    ppuVar17[-5] = (undefined4 *)pcVar14;
    pcVar14 = &cRam0141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
    }
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    puVar11 = puVar7;
    if (iVar6 != 0) {
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      if (iVar6 == 0) {
        if (puVar7[2] != 0) {
          func_0x00e97d5c(ppuVar17 + -7,7);
          (*(code *)*ppuVar17[-6])(ppuVar17[-7]);
LAB_0024e426:
          ppuVar12 = &PTR_DAT_0127e700;
LAB_0024e430:
          pcVar14 = (char *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar12,0);
          return pcVar14;
        }
      }
      else {
        pcVar14 = (char *)NetworkManager::IsConnected(iVar6,0);
        if (puVar7[2] != 0) {
          func_0x00e97d5c(ppuVar17 + -7,7);
          (*(code *)*ppuVar17[-6])(ppuVar17[-7]);
          if (pcVar14 != (char *)0x1) goto LAB_0024e426;
          puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(puVar11,0);
          iVar6 = *(int *)puVar3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if (iVar6 != 0) {
            iVar6 = GameApp::GetNetworkManager(iVar6,0);
            if (iVar6 != 0) {
              NetworkManager::SendRequest(iVar6,puVar11,0);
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
                  ppuVar12 = &PTR_DAT_0127ea10;
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    uVar23 = func_0x00e899f0();
    pcVar13 = (char *)((ulonglong)uVar23 >> 0x20);
    puVar7 = (undefined4 *)uVar23;
    ppuVar17[-8] = (undefined4 *)(HandleEvent + 1);
    ppuVar17[-9] = ppuVar17 + -2;
    ppuVar17[-10] = (undefined4 *)puVar3;
    ppuVar17[-0xb] = (undefined4 *)pcVar14;
    ppuVar17[-0xc] = puVar11;
    ppuVar17[-0xd] = unaff_r8;
    if (cRam0141eb38 == '\0') {
      uVar8 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(puVar7,pcVar13,extraout_r2_03);
    if (pcVar13 == (char *)puVar7[10]) {
LAB_0024e4d0:
      iVar6 = AudioManager::GetInstance(0,0);
      piVar15 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
        ppuVar17[-0x10] = (undefined4 *)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        ppuVar17[-0x11] = ppuVar17 + -9;
        ppuVar17[-0x12] = piVar15;
        ppuVar17[-0x13] = (undefined4 *)0x0;
        ppuVar17[-0x14] = (undefined4 *)&cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar8 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(iVar6,0);
        puVar3 = PTR_DAT_0127d3a0;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar6 + 0x3c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar6 + 0x54) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar6 + 0x40) = uVar8;
        puVar3 = PTR_DAT_0127d3ac;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar6 + 0x44) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar6 + 0x48) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar6 + 0x4c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar6 + 0x50) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar3);
        pcVar14 = (char *)UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar6 + 0x58) = uVar8;
        return pcVar14;
      }
    }
    else {
      if (pcVar13 != (char *)puVar7[5]) {
        return (char *)puVar7[5];
      }
      iVar6 = AudioManager::GetInstance(0,0);
      piVar15 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 == 0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound(iVar6,**(undefined4 **)(*piVar15 + 0x50),0);
    unaff_r8 = (undefined4 **)ppuVar17[-0xd];
    pcVar14 = (char *)ppuVar17[-0xc];
    puVar11 = ppuVar17[-0xb];
    unaff_r6 = ppuVar17[-10];
    ppppiVar16 = (int ****)ppuVar17[-9];
    pcVar18 = (code *)ppuVar17[-8];
    ppuVar17 = ppuVar17 + -7;
  } while( true );
}



// void NetStatisticsUIForCTFFFA__Add (NetStatisticsUIForCTFFFA_o* __this, NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x249c58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *** NetStatisticsUIForCTFFFA::Add(char ****param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 ***pppuVar6;
  undefined4 ****ppppuVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 **ppuVar10;
  undefined **ppuVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 ****ppppuVar12;
  undefined4 ****ppppuVar13;
  char ****ppppcVar14;
  int iVar15;
  undefined4 ****unaff_r6;
  int *piVar16;
  char ****unaff_r8;
  uint unaff_r10;
  undefined4 *****pppppuVar17;
  char ****ppppcVar18;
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
  undefined4 ***pppuStack_d8;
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
  char ****ppppcStack_ac;
  undefined4 ****ppppuStack_a8;
  char ****ppppcStack_a4;
  undefined4 ****ppppuStack_a0;
  char ****ppppcStack_9c;
  char ****ppppcStack_98;
  undefined4 ***pppuStack_94;
  undefined4 uStack_90;
  char ****ppppcStack_8c;
  undefined4 ****ppppuStack_88;
  char ****ppppcStack_84;
  undefined4 ****ppppuStack_80;
  undefined4 ***pppuStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 ***pppuStack_70;
  undefined4 ***pppuStack_6c;
  undefined4 ***pppuStack_68;
  undefined4 ***pppuStack_64;
  undefined4 ****ppppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char ****ppppcStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((param_2 != 0) &&
     (NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(param_2),
     param_1[0x1a] != (char ***)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    pppuVar6 = (undefined4 ***)(*(code *)*puStack_14)(iStack_18,param_2);
    return pppuVar6;
  }
  ppppuVar7 = (undefined4 ****)func_0x00e899f0();
  uStack_1c = 0x24dc89;
  ppppuVar12 = (undefined4 ****)&cRam0141eb28;
  ppuStack_20 = (undefined4 **)((int)register0x00000054 + -8);
  if (cRam0141eb28 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar8;
    uVar8 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141eb28 = '\x01';
  }
  uStack_44 = 0;
  uStack_48 = 0;
  cVar1 = *(char *)(ppppuVar7 + 0xb);
  if (cVar1 == '\x02') {
    if (*(char *)(ppppuVar7 + 0x1e) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppppuVar12 = (undefined4 ****)0x0;
      System.DateTime::get_Now(&uStack_54,0,0);
      ppppuStack_88 = (undefined4 ****)ppppuVar7[0x1b];
      ppppcStack_84 = (char ****)ppppuVar7[0x1c];
      unaff_r6 = (undefined4 ****)ppppuVar7[0x1d];
      unaff_r8 = (char ****)&ppppuStack_88;
      ppppcStack_8c = ppppcStack_4c;
      pppuStack_7c = (undefined4 ***)0x0;
      ppppuStack_80 = unaff_r6;
      System.DateTime::op_Subtraction(&uStack_5c,0,uStack_54,uStack_50);
      uStack_44 = uStack_58;
      uStack_48 = uStack_5c;
      iVar9 = Res2DManager::GetInstance(0,0);
      if (iVar9 != 0) {
        ppppuVar12 = *(undefined4 *****)(iVar9 + 0x1c);
      }
      param_1 = ppppcStack_4c;
      if (iVar9 == 0 || ppppuVar12 == (undefined4 ****)0x0) goto LAB_0024e12c;
      if (ppppuVar12[3] == (undefined4 ***)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (char ****)ppppuVar12[4];
      if (unaff_r8 != (char ****)0x0) {
        dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
        puVar2 = PTR_DAT_0127ee78;
        iVar9 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar2;
        }
        unaff_r6 = (undefined4 ****)
                   UnityEngine.Mathf::Min(0,(int)(longlong)dVar22,**(undefined4 **)(iVar9 + 0x50),0)
        ;
        pppuVar6 = ppppuVar7[0x19];
        iVar9 = **(int **)(*(int *)puVar2 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        param_1 = (char ****)0x0;
        uVar8 = System.Convert::ToString(0,iVar9 - (int)unaff_r6,0);
        ppppuVar12 = (undefined4 ****)0x0;
        if (pppuVar6 == (undefined4 ***)0x0) goto LAB_0024e12c;
        ppppcStack_8c = (char ****)0x0;
        UINumeric::SetNumeric(pppuVar6,unaff_r8,0,uVar8);
      }
      dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
      unaff_r6 = (undefined4 ****)PTR_DAT_0127ee78;
      param_1 = (char ****)((ulonglong)dVar22 >> 0x20);
      ppppuVar12 = SUB84(dVar22,0);
      iVar9 = *(int *)PTR_DAT_0127ee78;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = (int)*unaff_r6;
      }
      dVar21 = (double)VectorSignedToFloat(**(undefined4 **)(iVar9 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar21 <= dVar22) {
        RestartGame();
        *(char *)(ppppuVar7 + 0x1e) = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppppuStack_60 = ppppuVar7;
    iStack_74 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_74 != 0) {
      ppppuVar7 = (undefined4 ****)(iStack_74 + 0x2c);
      unaff_r10 = 0;
      do {
        if ((int)*(uint *)(iStack_74 + 0xc) <= (int)unaff_r10) {
          return (undefined4 ***)0x0;
        }
        if (*(uint *)(iStack_74 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (ppppuStack_60[2] == (undefined4 ***)0x0) break;
        pppuStack_64 = ppppuVar7[-7];
        pppuStack_68 = ppppuVar7[-6];
        pppuStack_6c = ppppuVar7[-5];
        unaff_r8 = (char ****)ppppuVar7[-4];
        unaff_r6 = (undefined4 ****)ppppuVar7[-1];
        param_1 = (char ****)ppppuVar7[-2];
        ppppuVar12 = (undefined4 ****)ppppuVar7[-3];
        pppuStack_70 = *ppppuVar7;
        iVar9 = UnityEngine.Object::op_Inequality(0,ppppuStack_60[2][9],0,0);
        if (iVar9 == 1) {
          pppuVar6 = ppppuStack_60[2];
          ppuVar10 = (undefined4 **)0x0;
          if (pppuVar6 != (undefined4 ***)0x0) {
            ppuVar10 = pppuVar6[9];
          }
          if (pppuVar6 == (undefined4 ***)0x0 || ppuVar10 == (undefined4 **)0x0) break;
          pppuStack_7c = pppuStack_70;
          uStack_78 = 0;
          ppppcStack_8c = unaff_r8;
          ppppuStack_88 = ppppuVar12;
          ppppcStack_84 = param_1;
          ppppuStack_80 = unaff_r6;
          UIManager::HandleInput(ppuVar10,pppuStack_64,pppuStack_68,pppuStack_6c);
        }
        ppppuVar7 = ppppuVar7 + 8;
        unaff_r10 = unaff_r10 + 1;
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&uStack_40,10,ppppuVar7);
    (*(code *)*puStack_3c)(uStack_40);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar9 = GameApp::GetUserState(iVar9,0);
      if (iVar9 != 0) {
        ppppuVar12 = (undefined4 ****)UserState::GetBattleStates(iVar9,0);
        if (ppppuVar12 != (undefined4 ****)0x0) {
          if (ppppuVar12[3] < (undefined4 ***)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = func_0x00239d48(ppppuVar12[6],*(undefined4 *)PTR_DAT_0127de8c);
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 != 0) {
            iVar9 = GameApp::GetGameWorld(iVar9,0);
            if (iVar9 != 0) {
              ppppuVar12 = (undefined4 ****)GameWorld::get_Exit(iVar9,0);
              if (ppppuVar7[3] != (undefined4 ***)0x0) {
                iVar9 = Player::get_VSStatistics(ppppuVar7[3],0);
                if (iVar9 != 0) {
                  unaff_r6 = (undefined4 ****)PlayerVSStatistics::get_Score(iVar9,0);
                  if (ppppuVar12 == (undefined4 ****)0x1) {
                    if (unaff_r10 != 0) {
LAB_0024e110:
                      FFAState::AddTotalScore(unaff_r10,unaff_r6,0);
                      *(char *)(ppppuVar7 + 0x17) = '\0';
                      *(char *)(ppppuVar7 + 0xb) = '\x02';
                      return (undefined4 ***)0x0;
                    }
                  }
                  else if (ppppuVar7[3] != (undefined4 ***)0x0) {
                    iVar9 = Player::get_VSStatistics(ppppuVar7[3],0);
                    if (iVar9 != 0) {
                      unaff_r8 = (char ****)PlayerVSStatistics::get_Bonus(iVar9,0);
                      puVar2 = PTR_DAT_0127ee78;
                      iVar9 = *(int *)PTR_DAT_0127ee78;
                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar9 = *(int *)puVar2;
                      }
                      ppppuVar12 = *(undefined4 *****)(*(int *)(iVar9 + 0x50) + 4);
                      if (ppppuVar12 != (undefined4 ****)0x0) {
                        param_1 = (char ****)(uint)*(byte *)((int)ppppuVar7 + 0x79);
                        if (ppppuVar12[3] <= param_1) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != 0) {
                          unaff_r6 = (undefined4 ****)
                                     ((undefined *)((int)unaff_r8 + (int)unaff_r6) +
                                     (int)ppppuVar12[(int)(param_1 + 1)]);
                          goto LAB_0024e110;
                        }
                      }
                    }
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
      return (undefined4 ***)0x0;
    }
    *(char *)(ppppuVar7 + 0x1e) = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    ppppuVar12 = ppppuVar7;
    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) {
      pppuVar6 = (undefined4 ***)GameWorld::GetPlayer(iVar9,0);
      ppppuVar7[3] = pppuVar6;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        pppuVar6 = (undefined4 ***)GameApp::GetUserState(iVar9,0);
        ppppuVar7[4] = pppuVar6;
        *(char *)(ppppuVar7 + 0xb) = '\x01';
        return (undefined4 ***)0x0;
      }
    }
  }
LAB_0024e12c:
  func_0x00e899f0();
  uStack_90 = 0x24e131;
  pppppuVar17 = (undefined4 *****)&ppppcStack_98;
  ppppuVar13 = (undefined4 ****)&cRam0141eb30;
  ppppcStack_98 = (char ****)ppppuVar12;
  pppuStack_94 = &ppuStack_20;
  if (cRam0141eb30 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141eb30 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 != 0) {
    pppuVar6 = (undefined4 ***)Lobby::get_IsMasterPlayer(iVar9,0);
    if (pppuVar6 != (undefined4 ***)0x1) {
      return pppuVar6;
    }
    ppppuVar13 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(ppppuVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
      ppppcStack_9c = ppppcStack_98;
      iVar4 = *(int *)(iVar9 + 0x38);
      ppppcStack_98 = param_1;
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0(0,ppppuVar13,0);
      }
      SendPacketCache::AddPacket(iVar4,ppppuVar13);
      ppppuStack_a0 = (undefined4 ****)ppppcStack_9c;
      ppppcStack_9c = ppppcStack_98;
      ppppcStack_98 = (char ****)unaff_r6;
      ppppcStack_ac = unaff_r8;
      ppppuStack_a8 = (undefined4 ****)unaff_r10;
      ppppcStack_a4 = (char ****)ppppuVar7;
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
      puVar2 = PTR_DAT_0127e81c;
      uStack_b8 = 0;
      uStack_bc = 0;
      *(int *)(iVar9 + 0x2c) = *(int *)(iVar9 + 0x2c) + 1;
      iVar15 = *(int *)(iVar9 + 0x30);
      iVar4 = func_0x001a2a3c(ppppuVar13,*(undefined4 *)puVar2);
      if (iVar4 != 0) {
        uVar8 = func_0x001a2a3c(ppppuVar13,*(undefined4 *)puVar2);
        func_0x00e97d5c(&uStack_b4,4,uVar8);
        iVar4 = (*(code *)*puStack_b0)(uStack_b4);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127c1ec;
          *(uint *)(iVar9 + 0x30) = iVar15 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar2;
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
          puVar3 = PTR_DAT_0127cb14;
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
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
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
                iVar4 = *(int *)puVar2;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_e0,0,0);
                *(undefined4 ****)(iVar9 + 0x28) = pppuStack_d8;
                *(undefined8 *)(iVar9 + 0x20) = uStack_e0;
                return pppuStack_d8;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar9 = -extraout_r1;
      uStack_f8 = 0x1a2943;
      pppiStack_fc = (int ***)&pppuStack_94;
      if (cRam0141dd28 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0x2c) == '\0') {
          return (undefined4 ***)0x0;
        }
        if (*(int *)(iVar9 + 0x38) != 0) {
          pppuVar6 = (undefined4 ***)SendPacketCache::isEmpty();
          bVar19 = pppuVar6 != (undefined4 ***)0x0;
          if (!bVar19) {
            pppuVar6 = (undefined4 ***)(uint)*(byte *)(iVar9 + 0x40);
          }
          if (bVar19 || pppuVar6 != (undefined4 ***)0x0) {
            return pppuVar6;
          }
          if (*(int *)(iVar9 + 0x38) != 0) {
            uVar8 = SendPacketCache::SendPacket();
            iVar4 = func_0x001a2a3c(uVar8,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            iStack_1a8 = *(int *)(iVar9 + 0x18);
            if (iStack_1a8 != 0) {
              ppppiStack_174 = &pppiStack_fc;
              puStack_16c = (undefined1 *)&uStack_1d0;
              iStack_178 = _DAT_001a2e64 + 0x1a2bba;
              puStack_17c = PTR____gxx_personality_sj0_0127c070;
              iStack_170 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(auStack_194);
              if (cVar1 == '\0') {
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
              pppuVar6 = (undefined4 ***)__Unwind_SjLj_Unregister(auStack_194);
              return pppuVar6;
            }
          }
        }
      }
      pppuVar6 = (undefined4 ***)func_0x00e899f0();
      return pppuVar6;
    }
  }
  ppppuVar12 = (undefined4 ****)func_0x00e899f0();
  ppppcStack_9c = (char ****)(Exit + 1);
  ppppuStack_a0 = &pppuStack_94;
  ppppuStack_a8 = ppppuVar13;
  ppppcStack_a4 = param_1;
  if (cRam0141eb2c == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  GameApp::Save(iVar9,0);
  ppppuVar7 = ppppuStack_a8;
  ppppcVar14 = ppppcStack_a4;
  ppppuVar13 = ppppuStack_a0;
  ppppcVar18 = ppppcStack_9c;
  do {
    pppppuVar17[-1] = (undefined4 ****)ppppcVar18;
    pppppuVar17[-2] = ppppuVar13;
    pppppuVar17[-3] = unaff_r6;
    pppppuVar17[-4] = (undefined4 ****)ppppcVar14;
    pppppuVar17[-5] = ppppuVar7;
    ppppuVar7 = (undefined4 ****)&cRam0141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
    }
    puVar2 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    ppppuVar13 = ppppuVar12;
    if (iVar9 != 0) {
      iVar9 = GameApp::GetNetworkManager(iVar9,0);
      if (iVar9 == 0) {
        if (ppppuVar12[2] != (undefined4 ***)0x0) {
          func_0x00e97d5c(pppppuVar17 + -7,7);
          (*(code *)*pppppuVar17[-6])(pppppuVar17[-7]);
LAB_0024e426:
          ppuVar11 = &PTR_DAT_0127e700;
LAB_0024e430:
          pppuVar6 = (undefined4 ***)
                     UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar11,0);
          return pppuVar6;
        }
      }
      else {
        ppppuVar7 = (undefined4 ****)NetworkManager::IsConnected(iVar9,0);
        if (ppppuVar12[2] != (undefined4 ***)0x0) {
          func_0x00e97d5c(pppppuVar17 + -7,7);
          (*(code *)*pppppuVar17[-6])(pppppuVar17[-7]);
          if (ppppuVar7 != (undefined4 ****)0x1) goto LAB_0024e426;
          ppppuVar13 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(ppppuVar13,0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 != 0) {
            iVar9 = GameApp::GetNetworkManager(iVar9,0);
            if (iVar9 != 0) {
              NetworkManager::SendRequest(iVar9,ppppuVar13,0);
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
                  ppuVar11 = &PTR_DAT_0127ea10;
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    uVar20 = func_0x00e899f0();
    pppuVar6 = (undefined4 ***)((ulonglong)uVar20 >> 0x20);
    ppppuVar12 = (undefined4 ****)uVar20;
    pppppuVar17[-8] = (undefined4 ****)(HandleEvent + 1);
    pppppuVar17[-9] = pppppuVar17 + -2;
    pppppuVar17[-10] = (undefined4 ****)puVar2;
    pppppuVar17[-0xb] = ppppuVar7;
    pppppuVar17[-0xc] = ppppuVar13;
    pppppuVar17[-0xd] = (undefined4 ****)unaff_r8;
    if (cRam0141eb38 == '\0') {
      uVar8 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(ppppuVar12,pppuVar6,extraout_r2_03);
    if (pppuVar6 == ppppuVar12[10]) {
LAB_0024e4d0:
      iVar9 = AudioManager::GetInstance(0,0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0();
        pppppuVar17[-0x10] =
             (undefined4 ****)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        pppppuVar17[-0x11] = pppppuVar17 + -9;
        pppppuVar17[-0x12] = (undefined4 ****)piVar16;
        pppppuVar17[-0x13] = (undefined4 ****)0x0;
        pppppuVar17[-0x14] = (undefined4 ****)&cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar8 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(iVar9,0);
        puVar2 = PTR_DAT_0127d3a0;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x3c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x54) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x40) = uVar8;
        puVar2 = PTR_DAT_0127d3ac;
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x44) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x48) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x4c) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
        UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x50) = uVar8;
        uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
        pppuVar6 = (undefined4 ***)UINumeric::_ctor(uVar8,0);
        *(undefined4 *)(iVar9 + 0x58) = uVar8;
        return pppuVar6;
      }
    }
    else {
      if (pppuVar6 != ppppuVar12[5]) {
        return ppppuVar12[5];
      }
      iVar9 = AudioManager::GetInstance(0,0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar9 == 0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound(iVar9,**(undefined4 **)(*piVar16 + 0x50),0);
    unaff_r8 = (char ****)pppppuVar17[-0xd];
    ppppuVar7 = pppppuVar17[-0xc];
    ppppcVar14 = (char ****)pppppuVar17[-0xb];
    unaff_r6 = pppppuVar17[-10];
    ppppuVar13 = pppppuVar17[-9];
    ppppcVar18 = (char ****)pppppuVar17[-8];
    pppppuVar17 = pppppuVar17 + -7;
  } while( true );
}



// bool NetStatisticsUIForCTFFFA__Update (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x249c88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *** NetStatisticsUIForCTFFFA::Update(undefined4 ****param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 **ppuVar8;
  undefined4 ***pppuVar9;
  undefined4 ****ppppuVar10;
  undefined **ppuVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 ****ppppuVar12;
  undefined4 ****ppppuVar13;
  char ****unaff_r5;
  char ****ppppcVar14;
  int iVar15;
  undefined4 ****unaff_r6;
  int *piVar16;
  char ****unaff_r8;
  uint unaff_r10;
  undefined4 *****pppppuVar17;
  char ****ppppcVar18;
  bool bVar19;
  uint in_fpscr;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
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
  undefined4 ****ppppuStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  char ***pppcStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 ***pppuStack_c0;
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
  char ****ppppcStack_94;
  undefined4 ****ppppuStack_90;
  char ****ppppcStack_8c;
  undefined4 ****ppppuStack_88;
  char ****ppppcStack_84;
  char ****ppppcStack_80;
  undefined4 ***pppuStack_7c;
  undefined4 uStack_78;
  char ****ppppcStack_74;
  undefined4 ****ppppuStack_70;
  char ****ppppcStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 ***pppuStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 ***pppuStack_58;
  undefined4 ***pppuStack_54;
  undefined4 ***pppuStack_50;
  undefined4 ***pppuStack_4c;
  undefined4 ****ppppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char ****ppppcStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  
  ppppuVar12 = (undefined4 ****)&cRam0141eb28;
  if (cRam0141eb28 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar6;
    uVar6 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141eb28 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  cVar1 = *(char *)(param_1 + 0xb);
  if (cVar1 == '\x02') {
    if (*(char *)(param_1 + 0x1e) != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppppuVar12 = (undefined4 ****)0x0;
      System.DateTime::get_Now(&uStack_3c,0,0);
      ppppuStack_70 = (undefined4 ****)param_1[0x1b];
      ppppcStack_6c = (char ****)param_1[0x1c];
      unaff_r6 = (undefined4 ****)param_1[0x1d];
      unaff_r8 = (char ****)&ppppuStack_70;
      ppppcStack_74 = ppppcStack_34;
      pppuStack_64 = (undefined4 ***)0x0;
      ppppuStack_68 = unaff_r6;
      System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
      uStack_2c = uStack_40;
      uStack_30 = uStack_44;
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        ppppuVar12 = *(undefined4 *****)(iVar7 + 0x1c);
      }
      unaff_r5 = ppppcStack_34;
      if (iVar7 == 0 || ppppuVar12 == (undefined4 ****)0x0) goto LAB_0024e12c;
      if (ppppuVar12[3] == (undefined4 ***)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (char ****)ppppuVar12[4];
      if (unaff_r8 != (char ****)0x0) {
        dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
        puVar2 = PTR_DAT_0127ee78;
        iVar7 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        unaff_r6 = (undefined4 ****)
                   UnityEngine.Mathf::Min(0,(int)(longlong)dVar22,**(undefined4 **)(iVar7 + 0x50),0)
        ;
        pppuVar9 = param_1[0x19];
        iVar7 = **(int **)(*(int *)puVar2 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = (char ****)0x0;
        uVar6 = System.Convert::ToString(0,iVar7 - (int)unaff_r6,0);
        ppppuVar12 = (undefined4 ****)0x0;
        if (pppuVar9 == (undefined4 ***)0x0) goto LAB_0024e12c;
        ppppcStack_74 = (char ****)0x0;
        UINumeric::SetNumeric(pppuVar9,unaff_r8,0,uVar6);
      }
      dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
      unaff_r6 = (undefined4 ****)PTR_DAT_0127ee78;
      unaff_r5 = (char ****)((ulonglong)dVar22 >> 0x20);
      ppppuVar12 = SUB84(dVar22,0);
      iVar7 = *(int *)PTR_DAT_0127ee78;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = (int)*unaff_r6;
      }
      dVar21 = (double)VectorSignedToFloat(**(undefined4 **)(iVar7 + 0x50),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar21 <= dVar22) {
        RestartGame();
        *(char *)(param_1 + 0x1e) = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    ppppuStack_48 = param_1;
    iStack_5c = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_5c != 0) {
      param_1 = (undefined4 ****)(iStack_5c + 0x2c);
      unaff_r10 = 0;
      do {
        if ((int)*(uint *)(iStack_5c + 0xc) <= (int)unaff_r10) {
          return (undefined4 ***)0x0;
        }
        if (*(uint *)(iStack_5c + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (ppppuStack_48[2] == (undefined4 ***)0x0) break;
        pppuStack_4c = param_1[-7];
        pppuStack_50 = param_1[-6];
        pppuStack_54 = param_1[-5];
        unaff_r8 = (char ****)param_1[-4];
        unaff_r6 = (undefined4 ****)param_1[-1];
        unaff_r5 = (char ****)param_1[-2];
        ppppuVar12 = (undefined4 ****)param_1[-3];
        pppuStack_58 = *param_1;
        iVar7 = UnityEngine.Object::op_Inequality(0,ppppuStack_48[2][9],0,0);
        if (iVar7 == 1) {
          pppuVar9 = ppppuStack_48[2];
          ppuVar8 = (undefined4 **)0x0;
          if (pppuVar9 != (undefined4 ***)0x0) {
            ppuVar8 = pppuVar9[9];
          }
          if (pppuVar9 == (undefined4 ***)0x0 || ppuVar8 == (undefined4 **)0x0) break;
          pppuStack_64 = pppuStack_58;
          uStack_60 = 0;
          ppppcStack_74 = unaff_r8;
          ppppuStack_70 = ppppuVar12;
          ppppcStack_6c = unaff_r5;
          ppppuStack_68 = unaff_r6;
          UIManager::HandleInput(ppuVar8,pppuStack_4c,pppuStack_50,pppuStack_54);
        }
        param_1 = param_1 + 8;
        unaff_r10 = unaff_r10 + 1;
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&uStack_28,10,param_1);
    (*(code *)*ppuStack_24)(uStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar7 = GameApp::GetUserState(iVar7,0);
      if (iVar7 != 0) {
        ppppuVar12 = (undefined4 ****)UserState::GetBattleStates(iVar7,0);
        if (ppppuVar12 != (undefined4 ****)0x0) {
          if (ppppuVar12[3] < (undefined4 ***)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = func_0x00239d48(ppppuVar12[6],*(undefined4 *)PTR_DAT_0127de8c);
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar7 = GameApp::GetGameWorld(iVar7,0);
            if (iVar7 != 0) {
              ppppuVar12 = (undefined4 ****)GameWorld::get_Exit(iVar7,0);
              if (param_1[3] != (undefined4 ***)0x0) {
                iVar7 = Player::get_VSStatistics(param_1[3],0);
                if (iVar7 != 0) {
                  unaff_r6 = (undefined4 ****)PlayerVSStatistics::get_Score(iVar7,0);
                  if (ppppuVar12 == (undefined4 ****)0x1) {
                    if (unaff_r10 != 0) {
LAB_0024e110:
                      FFAState::AddTotalScore(unaff_r10,unaff_r6,0);
                      *(char *)(param_1 + 0x17) = '\0';
                      *(char *)(param_1 + 0xb) = '\x02';
                      return (undefined4 ***)0x0;
                    }
                  }
                  else if (param_1[3] != (undefined4 ***)0x0) {
                    iVar7 = Player::get_VSStatistics(param_1[3],0);
                    if (iVar7 != 0) {
                      unaff_r8 = (char ****)PlayerVSStatistics::get_Bonus(iVar7,0);
                      puVar2 = PTR_DAT_0127ee78;
                      iVar7 = *(int *)PTR_DAT_0127ee78;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar7 = *(int *)puVar2;
                      }
                      ppppuVar12 = *(undefined4 *****)(*(int *)(iVar7 + 0x50) + 4);
                      if (ppppuVar12 != (undefined4 ****)0x0) {
                        unaff_r5 = (char ****)(uint)*(byte *)((int)param_1 + 0x79);
                        if (ppppuVar12[3] <= unaff_r5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != 0) {
                          unaff_r6 = (undefined4 ****)
                                     ((undefined *)((int)unaff_r8 + (int)unaff_r6) +
                                     (int)ppppuVar12[(int)(unaff_r5 + 1)]);
                          goto LAB_0024e110;
                        }
                      }
                    }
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
      return (undefined4 ***)0x0;
    }
    *(char *)(param_1 + 0x1e) = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    ppppuVar12 = param_1;
    if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
      pppuVar9 = (undefined4 ***)GameWorld::GetPlayer(iVar7,0);
      param_1[3] = pppuVar9;
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        pppuVar9 = (undefined4 ***)GameApp::GetUserState(iVar7,0);
        param_1[4] = pppuVar9;
        *(char *)(param_1 + 0xb) = '\x01';
        return (undefined4 ***)0x0;
      }
    }
  }
LAB_0024e12c:
  func_0x00e899f0();
  uStack_78 = 0x24e131;
  pppppuVar17 = (undefined4 *****)&ppppcStack_80;
  ppppuVar13 = (undefined4 ****)&cRam0141eb30;
  ppppcStack_80 = (char ****)ppppuVar12;
  pppuStack_7c = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141eb30 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141eb30 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    pppuVar9 = (undefined4 ***)Lobby::get_IsMasterPlayer(iVar7,0);
    if (pppuVar9 != (undefined4 ***)0x1) {
      return pppuVar9;
    }
    ppppuVar13 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(ppppuVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
      ppppcStack_84 = ppppcStack_80;
      iVar4 = *(int *)(iVar7 + 0x38);
      ppppcStack_80 = unaff_r5;
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0(0,ppppuVar13,0);
      }
      SendPacketCache::AddPacket(iVar4,ppppuVar13);
      ppppuStack_88 = (undefined4 ****)ppppcStack_84;
      ppppcStack_84 = ppppcStack_80;
      ppppcStack_80 = (char ****)unaff_r6;
      ppppcStack_94 = unaff_r8;
      ppppuStack_90 = (undefined4 ****)unaff_r10;
      ppppcStack_8c = (char ****)param_1;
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
      puVar2 = PTR_DAT_0127e81c;
      uStack_a0 = 0;
      uStack_a4 = 0;
      *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x2c) + 1;
      iVar15 = *(int *)(iVar7 + 0x30);
      iVar4 = func_0x001a2a3c(ppppuVar13,*(undefined4 *)puVar2);
      if (iVar4 != 0) {
        uVar6 = func_0x001a2a3c(ppppuVar13,*(undefined4 *)puVar2);
        func_0x00e97d5c(&uStack_9c,4,uVar6);
        iVar4 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127c1ec;
          *(uint *)(iVar7 + 0x30) = iVar15 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar2;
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
          dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_a4,0);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)dVar22 <= 1.0) {
            return SUB84(dVar22,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          uVar6 = *(undefined4 *)(iVar7 + 0x2c);
          dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_a4,0);
          if (iVar4 != 0) {
            uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            *(float *)(iVar4 + 0x24) = (float)uVar20 / (float)dVar22;
            iVar4 = GameApp::GetInstance(0,0);
            uVar6 = *(undefined4 *)(iVar7 + 0x30);
            dVar22 = (double)System.TimeSpan::get_TotalSeconds(&uStack_a4,0);
            if (iVar4 != 0) {
              uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
              *(float *)(iVar4 + 0x28) = (float)uVar20 / (float)dVar22;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 != 0) {
                if (fRam001a2944 < *(float *)(iVar4 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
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
                iVar4 = *(int *)puVar2;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_c8,0,0);
                *(undefined4 ****)(iVar7 + 0x28) = pppuStack_c0;
                *(undefined8 *)(iVar7 + 0x20) = uStack_c8;
                return pppuStack_c0;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar7 = -extraout_r1;
      uStack_e0 = 0x1a2943;
      pppcStack_e4 = (char ***)&pppuStack_7c;
      if (cRam0141dd28 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return (undefined4 ***)0x0;
        }
        if (*(int *)(iVar7 + 0x38) != 0) {
          pppuVar9 = (undefined4 ***)SendPacketCache::isEmpty();
          bVar19 = pppuVar9 != (undefined4 ***)0x0;
          if (!bVar19) {
            pppuVar9 = (undefined4 ***)(uint)*(byte *)(iVar7 + 0x40);
          }
          if (bVar19 || pppuVar9 != (undefined4 ***)0x0) {
            return pppuVar9;
          }
          if (*(int *)(iVar7 + 0x38) != 0) {
            uVar6 = SendPacketCache::SendPacket();
            iVar4 = func_0x001a2a3c(uVar6,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            iStack_188 = *(int *)(iVar7 + 0x18);
            if (iStack_188 != 0) {
              ppppuStack_154 = (undefined4 ****)&pppcStack_e4;
              puStack_14c = (undefined1 *)&uStack_1b0;
              iStack_158 = _DAT_001a2e64 + 0x1a2bba;
              puStack_15c = PTR____gxx_personality_sj0_0127c070;
              iStack_150 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(auStack_174);
              if (cVar1 == '\0') {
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
              uVar20 = CONCAT44(iVar7,iStack_198);
              if (iStack_198 == 0) {
                uStack_170 = 9;
                uVar20 = func_0x00e899f0();
                iVar4 = extraout_r2_02;
              }
              iVar7 = (int)((ulonglong)uVar20 >> 0x20);
              uStack_1a8 = *(undefined4 *)(iVar4 + 0xc);
              uStack_170 = 10;
              uStack_1b0 = 0;
              uStack_1ac = uVar6;
              uStack_1a4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar20,iVar7,0,*(undefined4 *)(iVar7 + 0xc))
              ;
              uStack_170 = 0xb;
              UnityEngine.Debug::Log(0,iStack_18c,0);
              pppuVar9 = (undefined4 ***)__Unwind_SjLj_Unregister(auStack_174);
              return pppuVar9;
            }
          }
        }
      }
      pppuVar9 = (undefined4 ***)func_0x00e899f0();
      return pppuVar9;
    }
  }
  ppppuVar12 = (undefined4 ****)func_0x00e899f0();
  ppppcStack_84 = (char ****)(Exit + 1);
  ppppuStack_88 = &pppuStack_7c;
  ppppuStack_90 = ppppuVar13;
  ppppcStack_8c = unaff_r5;
  if (cRam0141eb2c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  GameApp::Save(iVar7,0);
  ppppuVar13 = ppppuStack_90;
  ppppcVar14 = ppppcStack_8c;
  ppppuVar10 = ppppuStack_88;
  ppppcVar18 = ppppcStack_84;
  do {
    pppppuVar17[-1] = (undefined4 ****)ppppcVar18;
    pppppuVar17[-2] = ppppuVar10;
    pppppuVar17[-3] = unaff_r6;
    pppppuVar17[-4] = (undefined4 ****)ppppcVar14;
    pppppuVar17[-5] = ppppuVar13;
    ppppuVar13 = (undefined4 ****)&cRam0141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
    }
    puVar2 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    ppppuVar10 = ppppuVar12;
    if (iVar7 != 0) {
      iVar7 = GameApp::GetNetworkManager(iVar7,0);
      if (iVar7 == 0) {
        if (ppppuVar12[2] != (undefined4 ***)0x0) {
          func_0x00e97d5c(pppppuVar17 + -7,7);
          (*(code *)*pppppuVar17[-6])(pppppuVar17[-7]);
LAB_0024e426:
          ppuVar11 = &PTR_DAT_0127e700;
LAB_0024e430:
          pppuVar9 = (undefined4 ***)
                     UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar11,0);
          return pppuVar9;
        }
      }
      else {
        ppppuVar13 = (undefined4 ****)NetworkManager::IsConnected(iVar7,0);
        if (ppppuVar12[2] != (undefined4 ***)0x0) {
          func_0x00e97d5c(pppppuVar17 + -7,7);
          (*(code *)*pppppuVar17[-6])(pppppuVar17[-7]);
          if (ppppuVar13 != (undefined4 ****)0x1) goto LAB_0024e426;
          ppppuVar10 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor(ppppuVar10,0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 != 0) {
              NetworkManager::SendRequest(iVar7,ppppuVar10,0);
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
                  ppuVar11 = &PTR_DAT_0127ea10;
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    uVar20 = func_0x00e899f0();
    pppuVar9 = (undefined4 ***)((ulonglong)uVar20 >> 0x20);
    ppppuVar12 = (undefined4 ****)uVar20;
    pppppuVar17[-8] = (undefined4 ****)(HandleEvent + 1);
    pppppuVar17[-9] = pppppuVar17 + -2;
    pppppuVar17[-10] = (undefined4 ****)puVar2;
    pppppuVar17[-0xb] = ppppuVar13;
    pppppuVar17[-0xc] = ppppuVar10;
    pppppuVar17[-0xd] = (undefined4 ****)unaff_r8;
    if (cRam0141eb38 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(ppppuVar12,pppuVar9,extraout_r2_03);
    if (pppuVar9 == ppppuVar12[10]) {
LAB_0024e4d0:
      iVar7 = AudioManager::GetInstance(0,0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0();
        pppppuVar17[-0x10] =
             (undefined4 ****)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        pppppuVar17[-0x11] = pppppuVar17 + -9;
        pppppuVar17[-0x12] = (undefined4 ****)piVar16;
        pppppuVar17[-0x13] = (undefined4 ****)0x0;
        pppppuVar17[-0x14] = (undefined4 ****)&cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar6 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
          cRam0141eb40 = '\x01';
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
        pppuVar9 = (undefined4 ***)UINumeric::_ctor(uVar6,0);
        *(undefined4 *)(iVar7 + 0x58) = uVar6;
        return pppuVar9;
      }
    }
    else {
      if (pppuVar9 != ppppuVar12[5]) {
        return ppppuVar12[5];
      }
      iVar7 = AudioManager::GetInstance(0,0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar7 == 0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound(iVar7,**(undefined4 **)(*piVar16 + 0x50),0);
    unaff_r8 = (char ****)pppppuVar17[-0xd];
    ppppuVar13 = pppppuVar17[-0xc];
    ppppcVar14 = (char ****)pppppuVar17[-0xb];
    unaff_r6 = pppppuVar17[-10];
    ppppuVar10 = pppppuVar17[-9];
    ppppcVar18 = (char ****)pppppuVar17[-8];
    pppppuVar17 = pppppuVar17 + -7;
  } while( true );
}



// void NetStatisticsUIForCTFFFA__RestartGame (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x24a130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void NetStatisticsUIForCTFFFA::RestartGame(void)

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
  pcVar10 = &cRam0141eb30;
  if (cRam0141eb30 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141eb30 = '\x01';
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
  uVar7 = 0x24e21d;
  if (cRam0141eb2c == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141eb2c = '\x01';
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
    pcVar10 = &cRam0141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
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
LAB_0024e426:
          ppuVar9 = &PTR_DAT_0127e700;
LAB_0024e430:
          UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar9,0);
          return;
        }
      }
      else {
        pcVar10 = (char *)NetworkManager::IsConnected(iVar11,0);
        if (*(int *)(iVar8 + 8) != 0) {
          func_0x00e97d5c((int)puVar13 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar13 + -0x18))(*(undefined4 *)(puVar13 + -0x1c));
          if (pcVar10 != (char *)0x1) goto LAB_0024e426;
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
                goto LAB_0024e430;
              }
            }
          }
        }
      }
    }
    uVar15 = func_0x00e899f0();
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    iVar8 = (int)uVar15;
    *(undefined4 *)(puVar13 + -0x20) = 0x24e445;
    *(int *)(puVar13 + -0x24) = (int)puVar13 + -8;
    *(undefined **)(puVar13 + -0x28) = puVar1;
    *(char **)(puVar13 + -0x2c) = pcVar10;
    *(int *)(puVar13 + -0x30) = iVar4;
    *(undefined4 *)(puVar13 + -0x34) = unaff_r8;
    if (cRam0141eb38 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(iVar8,iVar11,extraout_r2_03);
    if (iVar11 == *(int *)(iVar8 + 0x28)) {
LAB_0024e4d0:
      iVar4 = AudioManager::GetInstance(0,0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(puVar13 + -0x40) = 0x24e521;
        *(int *)(puVar13 + -0x44) = (int)puVar13 + -0x24;
        *(int **)(puVar13 + -0x48) = piVar12;
        *(undefined4 *)(puVar13 + -0x4c) = 0;
        *(char **)(puVar13 + -0x50) = &cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb40 = '\x01';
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
        goto LAB_0024e4d0;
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



// void NetStatisticsUIForCTFFFA__Exit (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x24a21c

void NetStatisticsUIForCTFFFA::Exit(int param_1)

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
  
  if (cRam0141eb2c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141eb2c = '\x01';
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
    iVar2 = 0x141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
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
LAB_0024e426:
          ppuVar6 = &PTR_DAT_0127e700;
LAB_0024e430:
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
          if (iVar2 != 1) goto LAB_0024e426;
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
                goto LAB_0024e430;
              }
            }
          }
        }
      }
    }
    uVar8 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x24e445;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(int *)((int)register0x00000054 + -0x2c) = iVar2;
    *(int *)((int)register0x00000054 + -0x30) = iVar5;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    if (cRam0141eb38 == '\0') {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(param_1,iVar4,extraout_r2);
    if (iVar4 == *(int *)(param_1 + 0x28)) {
LAB_0024e4d0:
      iVar2 = AudioManager::GetInstance(0,0);
      piVar7 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar2 == 0) {
        iVar2 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x24e521;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar7;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb38;
        if (cRam0141eb40 == '\0') {
          uVar3 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
          uVar3 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
          cRam0141eb40 = '\x01';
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
        goto LAB_0024e4d0;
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



// void NetStatisticsUIForCTFFFA__GotoNextLevel (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x24a290

void NetStatisticsUIForCTFFFA::GotoNextLevel(int param_1)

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
    iVar6 = 0x141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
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
LAB_0024e426:
          ppuVar5 = &PTR_DAT_0127e700;
LAB_0024e430:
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
          if (iVar6 != 1) goto LAB_0024e426;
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
                goto LAB_0024e430;
              }
            }
          }
        }
      }
    }
    uVar8 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    param_1 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x24e445;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(int *)((int)register0x00000054 + -0x2c) = iVar6;
    *(int *)((int)register0x00000054 + -0x30) = iVar4;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    if (cRam0141eb38 == '\0') {
      uVar2 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(param_1,iVar3,extraout_r2);
    if (iVar3 == *(int *)(param_1 + 0x28)) {
LAB_0024e4d0:
      iVar6 = AudioManager::GetInstance(0,0);
      piVar7 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x24e521;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar7;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb38;
        if (cRam0141eb40 == '\0') {
          uVar2 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
          uVar2 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
          cRam0141eb40 = '\x01';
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
        goto LAB_0024e4d0;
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



// void NetStatisticsUIForCTFFFA__HandleEvent (NetStatisticsUIForCTFFFA_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x24a444

void NetStatisticsUIForCTFFFA::HandleEvent(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
    if (cRam0141eb38 == '\0') {
      uVar4 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
      cRam0141eb38 = '\x01';
    }
    NetStatisticsUIBase::HandleEvent(iVar2,iVar5,param_3);
    if (iVar5 == *(int *)(iVar2 + 0x28)) {
LAB_0024e4d0:
      iVar5 = AudioManager::GetInstance(0,0);
      piVar6 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar5 == 0) {
        iVar2 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x24e521;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x2c) = piVar6;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0x141eb38;
        if (cRam0141eb40 == '\0') {
          uVar4 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
          cRam0141eb40 = '\x01';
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
        goto LAB_0024e4d0;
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
    unaff_r5 = 0x141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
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
LAB_0024e426:
          ppuVar3 = &PTR_DAT_0127e700;
          goto LAB_0024e430;
        }
      }
      else {
        unaff_r5 = NetworkManager::IsConnected(iVar5,0);
        if (*(int *)(iVar2 + 8) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_0024e426;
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
LAB_0024e430:
                UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar3,0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x24e445;
    uVar7 = func_0x00e899f0();
    param_3 = extraout_r2;
    unaff_r4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



