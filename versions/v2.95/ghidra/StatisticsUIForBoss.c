// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StatisticsUIForBoss___ctor (StatisticsUIForBoss_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x266594

void StatisticsUIForBoss::_ctor(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141ed2c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar1;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}



// void StatisticsUIForBoss___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2665fc

uint StatisticsUIForBoss::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int extraout_r2;
  int extraout_r2_00;
  int iVar13;
  undefined4 uVar14;
  undefined *puVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar16;
  undefined4 extraout_s3;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 unaff_d10;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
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
  undefined4 in_stack_ffffffb8;
  undefined4 *puStack_44;
  int aiStack_40 [3];
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ed30 == '\0') {
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar9;
    iVar10 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f548 = *(int *)(iVar10 + 0x30) + 0x26c;
    iVar10 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f54c = *(int *)(iVar10 + 0x30) + 0x280;
    cRam0141ed30 = '\x01';
  }
  puVar15 = PTR_DAT_0127ca38;
  uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar9);
  iVar10 = func_0x00e860a0(uVar9,2);
  if (iVar10 != 0) {
    uVar11 = *(uint *)(iVar10 + 0xc);
    if (uVar11 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar11 = *(uint *)(iVar10 + 0xc);
    }
    *(undefined1 *)(iVar10 + 0x10) = 0x17;
    if (uVar11 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127eee8;
    *(undefined1 *)(iVar10 + 0x11) = 0x41;
    **(int **)(*(int *)puVar1 + 0x50) = iVar10;
    uVar9 = *(undefined4 *)puVar15;
    func_0x00e87108(uVar9);
    iVar10 = func_0x00e860a0(uVar9,2);
    if (iVar10 != 0) {
      uVar11 = *(uint *)(iVar10 + 0xc);
      if (uVar11 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = *(uint *)(iVar10 + 0xc);
      }
      *(undefined1 *)(iVar10 + 0x10) = 0x1d;
      if (uVar11 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar10 + 0x11) = 0x42;
      *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = iVar10;
      uVar9 = *(undefined4 *)puVar15;
      func_0x00e87108(uVar9);
      iVar10 = func_0x00e860a0(uVar9,2);
      if (iVar10 != 0) {
        uVar11 = *(uint *)(iVar10 + 0xc);
        if (uVar11 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(iVar10 + 0xc);
        }
        *(undefined1 *)(iVar10 + 0x10) = 0x24;
        if (uVar11 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar10 + 0x11) = 0x4e;
        *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = iVar10;
        uVar9 = *(undefined4 *)puVar15;
        func_0x00e87108(uVar9);
        iVar10 = func_0x00e860a0(uVar9,2);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar10 + 0x11) = 1;
          *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = iVar10;
          uVar9 = *(undefined4 *)puVar15;
          func_0x00e87108(uVar9);
          uVar9 = func_0x00e860a0(uVar9,5);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar9,*(undefined4 *)PTR_DAT_0127f548,0);
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = uVar9;
          uVar9 = *(undefined4 *)puVar15;
          func_0x00e87108(uVar9);
          uVar9 = func_0x00e860a0(uVar9,9);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar9,*(undefined4 *)PTR_DAT_0127f54c,0);
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = uVar9;
          uVar11 = *(uint *)(*(int *)puVar1 + 0x50);
          *(undefined4 *)(uVar11 + 0x18) = 0x41200000;
          return uVar11;
        }
      }
    }
  }
  puVar12 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x26a7e9;
  iVar13 = 0;
  uStack_24 = 0;
  puStack_20 = puVar15;
  piStack_1c = aiStack_40 + 0xe;
  UnityEngine.Time::set_timeScale(0,0,0);
  *(undefined1 *)(puVar12 + 0xb) = 0;
  iVar4 = puVar12[2];
  iVar10 = 0;
  if (iVar4 != 0) {
    iVar10 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar10 != 0) {
    UIManager::SetEnable(iVar10,1,0);
    iVar4 = puVar12[2];
    iVar10 = 0;
    if (iVar4 != 0) {
      iVar10 = *(int *)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && iVar10 != 0) {
      UIManager::SetUIHandler(iVar10,puVar12,0);
      iVar10 = puVar12[2];
      uVar11 = 0;
      if (iVar10 != 0) {
        uVar11 = *(uint *)(iVar10 + 0x28);
      }
      if (iVar10 != 0 && uVar11 != 0) {
        *(undefined4 **)(uVar11 + 0x24) = puVar12;
        return uVar11;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_28 = 0x26584f;
  iVar5 = *(int *)(iVar4 + 8);
  iVar10 = 0;
  if (iVar5 != 0) {
    iVar10 = *(int *)(iVar5 + 0x24);
  }
  puStack_30 = puVar12;
  ppiStack_2c = &piStack_1c;
  if (iVar5 != 0 && iVar10 != 0) {
    UIManager::RemoveAll(iVar10,0);
    iVar4 = *(int *)(iVar4 + 8);
    iVar10 = 0;
    if (iVar4 != 0) {
      iVar10 = *(int *)(iVar4 + 0x28);
    }
    if (iVar4 != 0 && iVar10 != 0) {
      if (*(int *)(iVar10 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_34,0x1f);
        uVar11 = (*(code *)*puStack_30)(uStack_34);
        return uVar11;
      }
      iVar10 = func_0x00e899f0(iVar10,0);
      iVar10 = *(int *)(iVar10 + 0x1c);
      if (iVar10 == 0) {
        iVar10 = func_0x00e899f0();
      }
      if (*(int *)(iVar10 + 0x1c) != 0) {
        func_0x00e97d5c(aiStack_40 + -2,0x1f);
        (*(code *)*puStack_44)(in_stack_ffffffb8);
        if ((*(int *)(iVar10 + 0x14) != 0) &&
           (iVar10 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar10 + 0x14),0), iVar10 != 0)) {
          uVar11 = UnityEngine.Mesh::Clear(iVar10,0);
          return uVar11;
        }
      }
      iVar10 = func_0x00e899f0();
      return *(uint *)(iVar10 + 0x28);
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_34 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar9;
    uVar9 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar9;
    cRam0141ece8 = '\x01';
  }
  uVar9 = 0;
  uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar11 << 0x20;
  uStack_80 = CONCAT44(uVar18,uVar17);
  iVar5 = *(int *)(iVar10 + 8);
  iVar4 = 0;
  if (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar4 != 0) {
    UIManager::RemoveAll(iVar4,0);
    iVar5 = *(int *)(iVar10 + 8);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x28);
    }
    if (iVar5 != 0 && iVar4 != 0) {
      UIManager::RemoveAll(iVar4,0);
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar13 = *(int *)(iVar4 + 0x1c);
      }
      if (iVar4 != 0 && iVar13 != 0) {
        if (*(uint *)(iVar13 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar15 = PTR_DAT_0127d3a0;
        iVar4 = *(int *)(iVar13 + 0x4c);
        iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar13,0);
        *(int *)(iVar10 + 0x20) = iVar13;
        if (iVar13 != 0) {
          UIImage::AddObject(iVar13,iVar4,0,0,0);
          iVar13 = *(int *)(iVar10 + 0x20);
          if (iVar13 != 0) {
            UIImage::GetObjectRect(&uStack_98,iVar13,0);
            UIImage::set_Rect(iVar13,uStack_98,uStack_94,uStack_90,uStack_8c,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar5 = *(int *)(iVar10 + 0x20);
            iVar13 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
            }
            uStack_9c = 0;
            uStack_a0 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_a0,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 8),
                       *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc),0);
            if (iVar5 != 0) {
              UIImage::SetSize(iVar5,uStack_a0,uStack_9c,0);
              uVar14 = *(undefined4 *)(iVar10 + 8);
              iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(iVar13,uVar14,0);
              *(int *)(iVar10 + 0x14) = iVar13;
              if (iVar13 != 0) {
                NavigationBarUI::Create(iVar13,0);
                if ((*(int *)(iVar10 + 0x14) != 0) &&
                   (NavigationBarUI::SetTitle
                              (*(int *)(iVar10 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                   *(int *)(iVar10 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_78,0xe);
                  (*(code *)*puStack_74)(uStack_78);
                  if (iVar4 != 0) {
                    UnitUI::GetModulePositionRect(&lStack_b0,iVar4,0,0,2,0);
                    lStack_88 = lStack_b0;
                    uStack_80 = uStack_a8;
                    iVar13 = func_0x00e919f4(*(undefined4 *)puVar15);
                    UIImage::_ctor(iVar13,0);
                    *(int *)(iVar10 + 0x1c) = iVar13;
                    if (iVar13 != 0) {
                      UIImage::AddObject(iVar13,iVar4,0,1,0);
                      iVar13 = *(int *)(iVar10 + 0x1c);
                      if (iVar13 != 0) {
                        UIImage::GetObjectRect(&uStack_c0,iVar13,0);
                        UIImage::set_Rect(iVar13,uStack_c0,uStack_bc,uStack_b8,uStack_b4,0);
                        iVar13 = *(int *)(iVar10 + 0x1c);
                        uVar14 = UnityEngine.Rect::get_width(&lStack_88,0);
                        uVar6 = UnityEngine.Rect::get_height(&lStack_88,0);
                        uStack_c4 = 0;
                        uStack_c8 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_c8,uVar14,uVar6,0);
                        if (iVar13 != 0) {
                          UIImage::SetSize(iVar13,uStack_c8,uStack_c4,0);
                          iVar13 = func_0x00e919f4(*(undefined4 *)puVar15);
                          UIImage::_ctor(iVar13,0);
                          *(int *)(iVar10 + 0x18) = iVar13;
                          puVar3 = PTR_DAT_0127f518;
                          iVar5 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar5 = *(int *)puVar3;
                          }
                          if (iVar13 != 0) {
                            UIImage::AddObject(iVar13,iVar4,0,
                                               *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x14),
                                               *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x15),0);
                            iVar13 = *(int *)(iVar10 + 0x18);
                            if (iVar13 != 0) {
                              UIImage::GetObjectRect(&uStack_d8,iVar13,0);
                              UIImage::set_Rect(iVar13,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0);
                              puVar2 = PTR_DAT_0127d890;
                              iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(iVar13,0);
                              *(int *)(iVar10 + 0x24) = iVar13;
                              if (iVar13 != 0) {
                                UIButtonBase::AddObject
                                          (iVar13,0,iVar4,0,**(undefined4 **)(*(int *)puVar3 + 0x50)
                                           ,0);
                                if (*(int *)(iVar10 + 0x24) != 0) {
                                  UIButtonBase::AddObject
                                            (*(int *)(iVar10 + 0x24),1,iVar4,0,
                                             *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4),0)
                                  ;
                                  iVar13 = *(int *)(iVar10 + 0x24);
                                  if (iVar13 != 0) {
                                    UIButtonBase::GetObjectRect(&uStack_e8,iVar13,0,0);
                                    UIClickButton::set_Rect
                                              (iVar13,uStack_e8,uStack_e4,uStack_e0,uStack_dc,0);
                                    iVar13 = func_0x00e919f4(*(undefined4 *)puVar2);
                                    UIClickButton::_ctor(iVar13,0);
                                    *(int *)(iVar10 + 0x28) = iVar13;
                                    if (iVar13 != 0) {
                                      UIButtonBase::AddObject
                                                (iVar13,0,iVar4,0,
                                                 *(undefined4 *)
                                                  (*(int *)(*(int *)puVar3 + 0x50) + 8),0);
                                      if (*(int *)(iVar10 + 0x28) != 0) {
                                        UIButtonBase::AddObject
                                                  (*(int *)(iVar10 + 0x28),1,iVar4,0,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar3 + 0x50) + 0xc),0);
                                        if (*(int *)(iVar10 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar10 + 0x28),2,iVar4,0,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar3 + 0x50) + 0x10),0);
                                          iVar13 = *(int *)(iVar10 + 0x28);
                                          if (iVar13 != 0) {
                                            UIButtonBase::GetObjectRect(&uStack_f8,iVar13,0,0);
                                            UIClickButton::set_Rect
                                                      (iVar13,uStack_f8,uStack_f4,uStack_f0,
                                                       uStack_ec,0);
                                            if (*(int *)(iVar10 + 0x28) != 0) {
                                              UIControl::set_Enable(*(int *)(iVar10 + 0x28),0,0);
                                              iVar13 = *(int *)(iVar10 + 8);
                                              iVar4 = func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(iVar4,iVar13,0);
                                              *(int *)(iVar10 + 0x3c) = iVar4;
                                              if ((iVar4 != 0) &&
                                                 (MessageBoxUI::Create(iVar4,0),
                                                 *(int *)(iVar10 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_78,0xd);
                                                (*(code *)*puStack_74)(uStack_78);
                                                iVar4 = UIConstant::Is16By9();
                                                iVar5 = Res2DManager::GetInstance(0,0);
                                                if (iVar5 != 0) {
                                                  iVar13 = *(int *)(iVar5 + 0x1c);
                                                }
                                                if (iVar5 != 0 && iVar13 != 0) {
                                                  uVar7 = *(uint *)(iVar13 + 0xc);
                                                  if (iVar4 == 1) {
                                                    if (uVar7 < 0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uVar14 = *(undefined4 *)(iVar13 + 0x68);
                                                    uVar6 = UnityEngine.Screen::get_height(0,0);
                                                    iVar13 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar13 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar13 = *(int *)puVar1;
                                                    }
                                                    uVar19 = *(undefined4 *)
                                                              (*(int *)(iVar13 + 0x50) + 8);
                                                    fVar20 = *(float *)(*(int *)(iVar13 + 0x50) +
                                                                       0xc);
                                                    uVar8 = UnityEngine.Screen::get_width(0,0);
                                                    iVar4 = func_0x00e919f4(*(undefined4 *)puVar15);
                                                    UIImage::_ctor(iVar4,0);
                                                    *(int *)(iVar10 + 0x30) = iVar4;
                                                    uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,
                                                                       0x20);
                                                    uVar21 = FloatVectorMult(uVar21,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar19),2,0x20);
                                                  uVar22 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,
                                                                     0x20);
                                                  uVar21 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar21 >>
                                                                                        0x20),
                                                                                   (float)uVar21 /
                                                                                   fVar20),uVar22,2,
                                                                          0x20);
                                                  uVar21 = FloatVectorAbsolute(uVar21,4);
                                                  uVar21 = FPToFixed(uVar21,0,0,3,0x20);
                                                  iVar13 = (int)uVar21 / 2;
                                                  uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,
                                                                     0x20);
                                                  if (iVar4 != 0) {
                                                    UIImage::AddObject(iVar4,uVar14,0,0);
                                                    iVar13 = *(int *)(iVar10 + 0x30);
                                                    UnityEngine.Color::get_black(&uStack_108,0,0);
                                                    if (iVar13 != 0) {
                                                      uVar21 = FloatVectorMult(uVar21,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar13,uStack_108,uStack_104,
                                                                    uStack_100,uStack_fc,0);
                                                  iVar13 = *(int *)(iVar10 + 0x30);
                                                  uStack_10c = 0;
                                                  uStack_110 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_110,(int)uVar21,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar1 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar13 != 0) {
                                                    UIImage::SetSize(iVar13,uStack_110,uStack_10c,0)
                                                    ;
                                                    iVar13 = *(int *)(iVar10 + 0x30);
                                                    uVar16 = FloatVectorMult(uVar21,
                                                  0xbf000000bf000000,2,0x20);
                                                  uVar22 = FloatVectorMult(CONCAT44(extraout_s1,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_120 = uVar9;
                                                  uStack_11c = uVar11;
                                                  uStack_118 = uVar17;
                                                  uStack_114 = uVar18;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_120,(int)uVar16,(int)uVar22,0,0
                                                             ,0);
                                                  if (iVar13 != 0) {
                                                    UIImage::set_Rect(iVar13,uStack_120,uStack_11c,
                                                                      uStack_118,uStack_114,0);
                                                    iVar4 = *(int *)(iVar10 + 8);
                                                    iVar13 = extraout_r2;
                                                    if (iVar4 != 0) {
                                                      iVar13 = *(int *)(iVar4 + 0x28);
                                                    }
                                                    if (iVar4 != 0 && iVar13 != 0) {
                                                      uVar6 = *(undefined4 *)(iVar10 + 0x30);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      (*(code *)*puStack_74)(uStack_78,uVar6);
                                                      iVar13 = func_0x00e919f4(*(undefined4 *)
                                                                                puVar15);
                                                      UIImage::_ctor(iVar13,0);
                                                      *(int *)(iVar10 + 0x30) = iVar13;
                                                      if (iVar13 != 0) {
                                                        UIImage::AddObject(iVar13,uVar14,0,0);
                                                        iVar13 = *(int *)(iVar10 + 0x30);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_130,0,0);
                                                        if (iVar13 != 0) {
                                                          UIImage::SetColor(iVar13,uStack_130,
                                                                            uStack_12c,uStack_128,
                                                                            uStack_124,0);
                                                          iVar13 = *(int *)(iVar10 + 0x30);
                                                          uStack_134 = 0;
                                                          uStack_138 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_138,(int)uVar21,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar1 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar13 != 0) {
                                                            UIImage::SetSize(iVar13,uStack_138,
                                                                             uStack_134,0);
                                                            iVar13 = *(int *)(iVar10 + 0x30);
                                                            uVar21 = FloatVectorMult(uVar21,
                                                  0x3f0000003f000000,2,0x20);
                                                  uVar21 = FloatVectorAdd(uVar21,CONCAT44(
                                                  extraout_s1_00,
                                                  *(undefined4 *)
                                                   (*(int *)(*(int *)puVar1 + 0x50) + 8)),2);
                                                  uVar22 = FloatVectorMult(CONCAT44(extraout_s3,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_148 = uVar9;
                                                  uStack_144 = uVar11;
                                                  uStack_140 = uVar17;
                                                  uStack_13c = uVar18;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_148,(int)uVar21,(int)uVar22,0,0
                                                             ,0);
                                                  if (iVar13 != 0) {
                                                    UIImage::set_Rect(iVar13,uStack_148,uStack_144,
                                                                      uStack_140,uStack_13c,0);
                                                    iVar4 = *(int *)(iVar10 + 8);
                                                    iVar13 = extraout_r2_00;
                                                    if (iVar4 != 0) {
                                                      iVar13 = *(int *)(iVar4 + 0x28);
                                                    }
                                                    if (iVar4 != 0 && iVar13 != 0) {
                                                      uVar9 = *(undefined4 *)(iVar10 + 0x30);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      uVar11 = (*(code *)*puStack_74)
                                                                         (uStack_78,uVar9);
                                                      return uVar11;
                                                    }
                                                  }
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
                                                    iVar13 = *(int *)(iVar13 + 0x78);
                                                    if (iVar13 == 0) {
                                                      return uVar7;
                                                    }
                                                    iVar4 = func_0x00e919f4(*(undefined4 *)puVar15);
                                                    UIImage::_ctor(iVar4,0);
                                                    *(int *)(iVar10 + 0x30) = iVar4;
                                                    if (iVar4 != 0) {
                                                      UIImage::AddObject(iVar4,iVar13,0,0);
                                                      iVar10 = *(int *)(iVar10 + 0x30);
                                                      if (iVar10 != 0) {
                                                        UIImage::GetObjectRect(&uStack_158,iVar10,0)
                                                        ;
                                                        uVar11 = UIImage::set_Rect(iVar10,uStack_158
                                                                                   ,uStack_154,
                                                                                   uStack_150,
                                                                                   uStack_14c,0);
                                                        return uVar11;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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
  return 0;
}



// void StatisticsUIForBoss__Init (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2667e8

uint StatisticsUIForBoss::Init(undefined4 *param_1)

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
  int iVar13;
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
  undefined4 in_stack_ffffffcc;
  undefined4 uStack_30;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar13 = 0;
  UnityEngine.Time::set_timeScale(0,0,0);
  *(undefined1 *)(param_1 + 0xb) = 0;
  iVar5 = param_1[2];
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    UIManager::SetEnable(iVar6,1,0);
    iVar5 = param_1[2];
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x24);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      UIManager::SetUIHandler(iVar6,param_1,0);
      iVar6 = param_1[2];
      uVar7 = 0;
      if (iVar6 != 0) {
        uVar7 = *(uint *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && uVar7 != 0) {
        *(undefined4 **)(uVar7 + 0x24) = param_1;
        return uVar7;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_14 = 0x26584f;
  iVar8 = *(int *)(iVar5 + 8);
  iVar6 = 0;
  if (iVar8 != 0) {
    iVar6 = *(int *)(iVar8 + 0x24);
  }
  puStack_1c = param_1;
  iStack_18 = (int)register0x00000054 + -8;
  if (iVar8 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar5 = *(int *)(iVar5 + 8);
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x28);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      if (*(int *)(iVar6 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_20,0x1f);
        uVar7 = (*(code *)*puStack_1c)(uStack_20);
        return uVar7;
      }
      iVar6 = func_0x00e899f0(iVar6,0);
      iVar6 = *(int *)(iVar6 + 0x1c);
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
      }
      if (*(int *)(iVar6 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x34,0x1f);
        (*(code *)*uStack_30)(in_stack_ffffffcc);
        if ((*(int *)(iVar6 + 0x14) != 0) &&
           (iVar6 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar6 + 0x14),0), iVar6 != 0)) {
          uVar7 = UnityEngine.Mesh::Clear(iVar6,0);
          return uVar7;
        }
      }
      iVar6 = func_0x00e899f0();
      return *(uint *)(iVar6 + 0x28);
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_20 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar9;
    uVar9 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar9;
    cRam0141ece8 = '\x01';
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
        iVar13 = *(int *)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && iVar13 != 0) {
        if (*(uint *)(iVar13 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        iVar5 = *(int *)(iVar13 + 0x4c);
        iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar13,0);
        *(int *)(iVar6 + 0x20) = iVar13;
        if (iVar13 != 0) {
          UIImage::AddObject(iVar13,iVar5,0,0,0);
          iVar13 = *(int *)(iVar6 + 0x20);
          if (iVar13 != 0) {
            UIImage::GetObjectRect(&uStack_88,iVar13,0);
            UIImage::set_Rect(iVar13,uStack_88,uStack_84,uStack_80,uStack_7c,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar8 = *(int *)(iVar6 + 0x20);
            iVar13 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
            }
            uStack_8c = 0;
            uStack_90 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_90,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 8),
                       *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc),0);
            if (iVar8 != 0) {
              UIImage::SetSize(iVar8,uStack_90,uStack_8c,0);
              uVar14 = *(undefined4 *)(iVar6 + 8);
              iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(iVar13,uVar14,0);
              *(int *)(iVar6 + 0x14) = iVar13;
              if (iVar13 != 0) {
                NavigationBarUI::Create(iVar13,0);
                if ((*(int *)(iVar6 + 0x14) != 0) &&
                   (NavigationBarUI::SetTitle
                              (*(int *)(iVar6 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                   *(int *)(iVar6 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_68,0xe);
                  (*(code *)*puStack_64)(uStack_68);
                  if (iVar5 != 0) {
                    UnitUI::GetModulePositionRect(&lStack_a0,iVar5,0,0,2,0);
                    lStack_78 = lStack_a0;
                    uStack_70 = uStack_98;
                    iVar13 = func_0x00e919f4(*(undefined4 *)puVar2);
                    UIImage::_ctor(iVar13,0);
                    *(int *)(iVar6 + 0x1c) = iVar13;
                    if (iVar13 != 0) {
                      UIImage::AddObject(iVar13,iVar5,0,1,0);
                      iVar13 = *(int *)(iVar6 + 0x1c);
                      if (iVar13 != 0) {
                        UIImage::GetObjectRect(&uStack_b0,iVar13,0);
                        UIImage::set_Rect(iVar13,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
                        iVar13 = *(int *)(iVar6 + 0x1c);
                        uVar14 = UnityEngine.Rect::get_width(&lStack_78,0);
                        uVar10 = UnityEngine.Rect::get_height(&lStack_78,0);
                        uStack_b4 = 0;
                        uStack_b8 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_b8,uVar14,uVar10,0);
                        if (iVar13 != 0) {
                          UIImage::SetSize(iVar13,uStack_b8,uStack_b4,0);
                          iVar13 = func_0x00e919f4(*(undefined4 *)puVar2);
                          UIImage::_ctor(iVar13,0);
                          *(int *)(iVar6 + 0x18) = iVar13;
                          puVar4 = PTR_DAT_0127f518;
                          iVar8 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar8 = *(int *)puVar4;
                          }
                          if (iVar13 != 0) {
                            UIImage::AddObject(iVar13,iVar5,0,
                                               *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x14),
                                               *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x15),0);
                            iVar13 = *(int *)(iVar6 + 0x18);
                            if (iVar13 != 0) {
                              UIImage::GetObjectRect(&uStack_c8,iVar13,0);
                              UIImage::set_Rect(iVar13,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
                              puVar3 = PTR_DAT_0127d890;
                              iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(iVar13,0);
                              *(int *)(iVar6 + 0x24) = iVar13;
                              if (iVar13 != 0) {
                                UIButtonBase::AddObject
                                          (iVar13,0,iVar5,0,**(undefined4 **)(*(int *)puVar4 + 0x50)
                                           ,0);
                                if (*(int *)(iVar6 + 0x24) != 0) {
                                  UIButtonBase::AddObject
                                            (*(int *)(iVar6 + 0x24),1,iVar5,0,
                                             *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4),0)
                                  ;
                                  iVar13 = *(int *)(iVar6 + 0x24);
                                  if (iVar13 != 0) {
                                    UIButtonBase::GetObjectRect(&uStack_d8,iVar13,0,0);
                                    UIClickButton::set_Rect
                                              (iVar13,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0);
                                    iVar13 = func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(iVar13,0);
                                    *(int *)(iVar6 + 0x28) = iVar13;
                                    if (iVar13 != 0) {
                                      UIButtonBase::AddObject
                                                (iVar13,0,iVar5,0,
                                                 *(undefined4 *)
                                                  (*(int *)(*(int *)puVar4 + 0x50) + 8),0);
                                      if (*(int *)(iVar6 + 0x28) != 0) {
                                        UIButtonBase::AddObject
                                                  (*(int *)(iVar6 + 0x28),1,iVar5,0,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar4 + 0x50) + 0xc),0);
                                        if (*(int *)(iVar6 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar6 + 0x28),2,iVar5,0,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar4 + 0x50) + 0x10),0);
                                          iVar13 = *(int *)(iVar6 + 0x28);
                                          if (iVar13 != 0) {
                                            UIButtonBase::GetObjectRect(&uStack_e8,iVar13,0,0);
                                            UIClickButton::set_Rect
                                                      (iVar13,uStack_e8,uStack_e4,uStack_e0,
                                                       uStack_dc,0);
                                            if (*(int *)(iVar6 + 0x28) != 0) {
                                              UIControl::set_Enable(*(int *)(iVar6 + 0x28),0,0);
                                              iVar13 = *(int *)(iVar6 + 8);
                                              iVar5 = func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(iVar5,iVar13,0);
                                              *(int *)(iVar6 + 0x3c) = iVar5;
                                              if ((iVar5 != 0) &&
                                                 (MessageBoxUI::Create(iVar5,0),
                                                 *(int *)(iVar6 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_68,0xd);
                                                (*(code *)*puStack_64)(uStack_68);
                                                iVar5 = UIConstant::Is16By9();
                                                iVar8 = Res2DManager::GetInstance(0,0);
                                                if (iVar8 != 0) {
                                                  iVar13 = *(int *)(iVar8 + 0x1c);
                                                }
                                                if (iVar8 != 0 && iVar13 != 0) {
                                                  uVar11 = *(uint *)(iVar13 + 0xc);
                                                  if (iVar5 == 1) {
                                                    if (uVar11 < 0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uVar14 = *(undefined4 *)(iVar13 + 0x68);
                                                    uVar10 = UnityEngine.Screen::get_height(0,0);
                                                    iVar13 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar13 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar13 = *(int *)puVar1;
                                                    }
                                                    uVar18 = *(undefined4 *)
                                                              (*(int *)(iVar13 + 0x50) + 8);
                                                    fVar19 = *(float *)(*(int *)(iVar13 + 0x50) +
                                                                       0xc);
                                                    uVar12 = UnityEngine.Screen::get_width(0,0);
                                                    iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
                                                    UIImage::_ctor(iVar5,0);
                                                    *(int *)(iVar6 + 0x30) = iVar5;
                                                    uVar20 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0
                                                                       ,0x20);
                                                    uVar20 = FloatVectorMult(uVar20,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar18),2,0x20);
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
                                                  iVar13 = (int)uVar20 / 2;
                                                  uVar20 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,
                                                                     0x20);
                                                  if (iVar5 != 0) {
                                                    UIImage::AddObject(iVar5,uVar14,0,0);
                                                    iVar13 = *(int *)(iVar6 + 0x30);
                                                    UnityEngine.Color::get_black(&uStack_f8,0,0);
                                                    if (iVar13 != 0) {
                                                      uVar20 = FloatVectorMult(uVar20,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar13,uStack_f8,uStack_f4,
                                                                    uStack_f0,uStack_ec,0);
                                                  iVar13 = *(int *)(iVar6 + 0x30);
                                                  uStack_fc = 0;
                                                  uStack_100 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_100,(int)uVar20,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar1 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar13 != 0) {
                                                    UIImage::SetSize(iVar13,uStack_100,uStack_fc,0);
                                                    iVar13 = *(int *)(iVar6 + 0x30);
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
                                                  if (iVar13 != 0) {
                                                    UIImage::set_Rect(iVar13,uStack_110,uStack_10c,
                                                                      uStack_108,uStack_104,0);
                                                    iVar5 = *(int *)(iVar6 + 8);
                                                    iVar13 = extraout_r2;
                                                    if (iVar5 != 0) {
                                                      iVar13 = *(int *)(iVar5 + 0x28);
                                                    }
                                                    if (iVar5 != 0 && iVar13 != 0) {
                                                      uVar10 = *(undefined4 *)(iVar6 + 0x30);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)(uStack_68,uVar10);
                                                      iVar13 = func_0x00e919f4(*(undefined4 *)puVar2
                                                                              );
                                                      UIImage::_ctor(iVar13,0);
                                                      *(int *)(iVar6 + 0x30) = iVar13;
                                                      if (iVar13 != 0) {
                                                        UIImage::AddObject(iVar13,uVar14,0,0);
                                                        iVar13 = *(int *)(iVar6 + 0x30);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_120,0,0);
                                                        if (iVar13 != 0) {
                                                          UIImage::SetColor(iVar13,uStack_120,
                                                                            uStack_11c,uStack_118,
                                                                            uStack_114,0);
                                                          iVar13 = *(int *)(iVar6 + 0x30);
                                                          uStack_124 = 0;
                                                          uStack_128 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_128,(int)uVar20,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar1 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar13 != 0) {
                                                            UIImage::SetSize(iVar13,uStack_128,
                                                                             uStack_124,0);
                                                            iVar13 = *(int *)(iVar6 + 0x30);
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
                                                  if (iVar13 != 0) {
                                                    UIImage::set_Rect(iVar13,uStack_138,uStack_134,
                                                                      uStack_130,uStack_12c,0);
                                                    iVar5 = *(int *)(iVar6 + 8);
                                                    iVar13 = extraout_r2_00;
                                                    if (iVar5 != 0) {
                                                      iVar13 = *(int *)(iVar5 + 0x28);
                                                    }
                                                    if (iVar5 != 0 && iVar13 != 0) {
                                                      uVar9 = *(undefined4 *)(iVar6 + 0x30);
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
                                                    iVar13 = *(int *)(iVar13 + 0x78);
                                                    if (iVar13 == 0) {
                                                      return uVar11;
                                                    }
                                                    iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
                                                    UIImage::_ctor(iVar5,0);
                                                    *(int *)(iVar6 + 0x30) = iVar5;
                                                    if (iVar5 != 0) {
                                                      UIImage::AddObject(iVar5,iVar13,0,0);
                                                      iVar6 = *(int *)(iVar6 + 0x30);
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
  func_0x00e899f0();
  return 0;
}



// void StatisticsUIForBoss__Close (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2667ec

uint StatisticsUIForBoss::Close(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *unaff_r4;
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
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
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
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  longlong lStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 uStack_10;
  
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
      if (*(int *)(iVar7 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        uVar5 = (*(code *)*unaff_r4)(uStack_10);
        return uVar5;
      }
      iVar7 = func_0x00e899f0(iVar7,0);
      iVar7 = *(int *)(iVar7 + 0x1c);
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0();
      }
      if (*(int *)(iVar7 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x24,0x1f);
        (*(code *)*uStack_20)(in_stack_ffffffdc);
        if ((*(int *)(iVar7 + 0x14) != 0) &&
           (iVar7 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar7 + 0x14),0), iVar7 != 0)) {
          uVar5 = UnityEngine.Mesh::Clear(iVar7,0);
          return uVar5;
        }
      }
      iVar7 = func_0x00e899f0();
      return *(uint *)(iVar7 + 0x28);
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_10 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar8;
    uVar8 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar8;
    uVar8 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar8;
    cRam0141ece8 = '\x01';
  }
  uVar8 = 0;
  uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar5 << 0x20;
  uStack_60 = CONCAT44(uVar17,uVar16);
  iVar9 = *(int *)(iVar7 + 8);
  iVar6 = 0;
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar9 = *(int *)(iVar7 + 8);
    iVar6 = 0;
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && iVar6 != 0) {
      UIManager::RemoveAll(iVar6,0);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        unaff_r5 = *(int *)(iVar6 + 0x1c);
      }
      if (iVar6 != 0 && unaff_r5 != 0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        iVar9 = *(int *)(unaff_r5 + 0x4c);
        iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar6,0);
        *(int *)(iVar7 + 0x20) = iVar6;
        if (iVar6 != 0) {
          UIImage::AddObject(iVar6,iVar9,0,0,0);
          iVar6 = *(int *)(iVar7 + 0x20);
          if (iVar6 != 0) {
            UIImage::GetObjectRect(&uStack_78,iVar6,0);
            UIImage::set_Rect(iVar6,uStack_78,uStack_74,uStack_70,uStack_6c,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar14 = *(int *)(iVar7 + 0x20);
            iVar6 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
            }
            uStack_7c = 0;
            uStack_80 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_80,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8),
                       *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc),0);
            if (iVar14 != 0) {
              UIImage::SetSize(iVar14,uStack_80,uStack_7c,0);
              uVar13 = *(undefined4 *)(iVar7 + 8);
              iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(iVar6,uVar13,0);
              *(int *)(iVar7 + 0x14) = iVar6;
              if (iVar6 != 0) {
                NavigationBarUI::Create(iVar6,0);
                if ((*(int *)(iVar7 + 0x14) != 0) &&
                   (NavigationBarUI::SetTitle
                              (*(int *)(iVar7 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                   *(int *)(iVar7 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_58,0xe);
                  (*(code *)*puStack_54)(uStack_58);
                  if (iVar9 != 0) {
                    UnitUI::GetModulePositionRect(&lStack_90,iVar9,0,0,2,0);
                    lStack_68 = lStack_90;
                    uStack_60 = uStack_88;
                    iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
                    UIImage::_ctor(iVar6,0);
                    *(int *)(iVar7 + 0x1c) = iVar6;
                    if (iVar6 != 0) {
                      UIImage::AddObject(iVar6,iVar9,0,1,0);
                      iVar6 = *(int *)(iVar7 + 0x1c);
                      if (iVar6 != 0) {
                        UIImage::GetObjectRect(&uStack_a0,iVar6,0);
                        UIImage::set_Rect(iVar6,uStack_a0,uStack_9c,uStack_98,uStack_94,0);
                        iVar6 = *(int *)(iVar7 + 0x1c);
                        uVar13 = UnityEngine.Rect::get_width(&lStack_68,0);
                        uVar10 = UnityEngine.Rect::get_height(&lStack_68,0);
                        uStack_a4 = 0;
                        uStack_a8 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_a8,uVar13,uVar10,0);
                        if (iVar6 != 0) {
                          UIImage::SetSize(iVar6,uStack_a8,uStack_a4,0);
                          iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
                          UIImage::_ctor(iVar6,0);
                          *(int *)(iVar7 + 0x18) = iVar6;
                          puVar4 = PTR_DAT_0127f518;
                          iVar14 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar14 = *(int *)puVar4;
                          }
                          if (iVar6 != 0) {
                            UIImage::AddObject(iVar6,iVar9,0,
                                               *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x14),
                                               *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x15),0);
                            iVar6 = *(int *)(iVar7 + 0x18);
                            if (iVar6 != 0) {
                              UIImage::GetObjectRect(&uStack_b8,iVar6,0);
                              UIImage::set_Rect(iVar6,uStack_b8,uStack_b4,uStack_b0,uStack_ac,0);
                              puVar3 = PTR_DAT_0127d890;
                              iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(iVar6,0);
                              *(int *)(iVar7 + 0x24) = iVar6;
                              if (iVar6 != 0) {
                                UIButtonBase::AddObject
                                          (iVar6,0,iVar9,0,**(undefined4 **)(*(int *)puVar4 + 0x50),
                                           0);
                                if (*(int *)(iVar7 + 0x24) != 0) {
                                  UIButtonBase::AddObject
                                            (*(int *)(iVar7 + 0x24),1,iVar9,0,
                                             *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4),0)
                                  ;
                                  iVar6 = *(int *)(iVar7 + 0x24);
                                  if (iVar6 != 0) {
                                    UIButtonBase::GetObjectRect(&uStack_c8,iVar6,0,0);
                                    UIClickButton::set_Rect
                                              (iVar6,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
                                    iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(iVar6,0);
                                    *(int *)(iVar7 + 0x28) = iVar6;
                                    if (iVar6 != 0) {
                                      UIButtonBase::AddObject
                                                (iVar6,0,iVar9,0,
                                                 *(undefined4 *)
                                                  (*(int *)(*(int *)puVar4 + 0x50) + 8),0);
                                      if (*(int *)(iVar7 + 0x28) != 0) {
                                        UIButtonBase::AddObject
                                                  (*(int *)(iVar7 + 0x28),1,iVar9,0,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar4 + 0x50) + 0xc),0);
                                        if (*(int *)(iVar7 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar7 + 0x28),2,iVar9,0,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar4 + 0x50) + 0x10),0);
                                          iVar6 = *(int *)(iVar7 + 0x28);
                                          if (iVar6 != 0) {
                                            UIButtonBase::GetObjectRect(&uStack_d8,iVar6,0,0);
                                            UIClickButton::set_Rect
                                                      (iVar6,uStack_d8,uStack_d4,uStack_d0,uStack_cc
                                                       ,0);
                                            if (*(int *)(iVar7 + 0x28) != 0) {
                                              UIControl::set_Enable(*(int *)(iVar7 + 0x28),0,0);
                                              iVar6 = *(int *)(iVar7 + 8);
                                              iVar9 = func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(iVar9,iVar6,0);
                                              *(int *)(iVar7 + 0x3c) = iVar9;
                                              if ((iVar9 != 0) &&
                                                 (MessageBoxUI::Create(iVar9,0),
                                                 *(int *)(iVar7 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_58,0xd);
                                                (*(code *)*puStack_54)(uStack_58);
                                                iVar9 = UIConstant::Is16By9();
                                                iVar14 = Res2DManager::GetInstance(0,0);
                                                if (iVar14 != 0) {
                                                  iVar6 = *(int *)(iVar14 + 0x1c);
                                                }
                                                if (iVar14 != 0 && iVar6 != 0) {
                                                  uVar11 = *(uint *)(iVar6 + 0xc);
                                                  if (iVar9 == 1) {
                                                    if (uVar11 < 0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uVar13 = *(undefined4 *)(iVar6 + 0x68);
                                                    uVar10 = UnityEngine.Screen::get_height(0,0);
                                                    iVar6 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar6 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar6 = *(int *)puVar1;
                                                    }
                                                    uVar18 = *(undefined4 *)
                                                              (*(int *)(iVar6 + 0x50) + 8);
                                                    fVar19 = *(float *)(*(int *)(iVar6 + 0x50) + 0xc
                                                                       );
                                                    uVar12 = UnityEngine.Screen::get_width(0,0);
                                                    iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
                                                    UIImage::_ctor(iVar9,0);
                                                    *(int *)(iVar7 + 0x30) = iVar9;
                                                    uVar20 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0
                                                                       ,0x20);
                                                    uVar20 = FloatVectorMult(uVar20,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar18),2,0x20);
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
                                                  iVar6 = (int)uVar20 / 2;
                                                  uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,
                                                                     0x20);
                                                  if (iVar9 != 0) {
                                                    UIImage::AddObject(iVar9,uVar13,0,0);
                                                    iVar6 = *(int *)(iVar7 + 0x30);
                                                    UnityEngine.Color::get_black(&uStack_e8,0,0);
                                                    if (iVar6 != 0) {
                                                      uVar20 = FloatVectorMult(uVar20,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar6,uStack_e8,uStack_e4,
                                                                    uStack_e0,uStack_dc,0);
                                                  iVar6 = *(int *)(iVar7 + 0x30);
                                                  uStack_ec = 0;
                                                  uStack_f0 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_f0,(int)uVar20,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar1 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar6 != 0) {
                                                    UIImage::SetSize(iVar6,uStack_f0,uStack_ec,0);
                                                    iVar6 = *(int *)(iVar7 + 0x30);
                                                    uVar15 = FloatVectorMult(uVar20,
                                                  0xbf000000bf000000,2,0x20);
                                                  uVar21 = FloatVectorMult(CONCAT44(extraout_s1,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_100 = uVar8;
                                                  uStack_fc = uVar5;
                                                  uStack_f8 = uVar16;
                                                  uStack_f4 = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_100,(int)uVar15,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar6 != 0) {
                                                    UIImage::set_Rect(iVar6,uStack_100,uStack_fc,
                                                                      uStack_f8,uStack_f4,0);
                                                    iVar9 = *(int *)(iVar7 + 8);
                                                    iVar6 = extraout_r2;
                                                    if (iVar9 != 0) {
                                                      iVar6 = *(int *)(iVar9 + 0x28);
                                                    }
                                                    if (iVar9 != 0 && iVar6 != 0) {
                                                      uVar10 = *(undefined4 *)(iVar7 + 0x30);
                                                      func_0x00e97d5c(&uStack_58,6);
                                                      (*(code *)*puStack_54)(uStack_58,uVar10);
                                                      iVar6 = func_0x00e919f4(*(undefined4 *)puVar2)
                                                      ;
                                                      UIImage::_ctor(iVar6,0);
                                                      *(int *)(iVar7 + 0x30) = iVar6;
                                                      if (iVar6 != 0) {
                                                        UIImage::AddObject(iVar6,uVar13,0,0);
                                                        iVar6 = *(int *)(iVar7 + 0x30);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_110,0,0);
                                                        if (iVar6 != 0) {
                                                          UIImage::SetColor(iVar6,uStack_110,
                                                                            uStack_10c,uStack_108,
                                                                            uStack_104,0);
                                                          iVar6 = *(int *)(iVar7 + 0x30);
                                                          uStack_114 = 0;
                                                          uStack_118 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_118,(int)uVar20,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar1 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar6 != 0) {
                                                            UIImage::SetSize(iVar6,uStack_118,
                                                                             uStack_114,0);
                                                            iVar6 = *(int *)(iVar7 + 0x30);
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
                                                  uStack_128 = uVar8;
                                                  uStack_124 = uVar5;
                                                  uStack_120 = uVar16;
                                                  uStack_11c = uVar17;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_128,(int)uVar20,(int)uVar21,0,0
                                                             ,0);
                                                  if (iVar6 != 0) {
                                                    UIImage::set_Rect(iVar6,uStack_128,uStack_124,
                                                                      uStack_120,uStack_11c,0);
                                                    iVar9 = *(int *)(iVar7 + 8);
                                                    iVar6 = extraout_r2_00;
                                                    if (iVar9 != 0) {
                                                      iVar6 = *(int *)(iVar9 + 0x28);
                                                    }
                                                    if (iVar9 != 0 && iVar6 != 0) {
                                                      uVar8 = *(undefined4 *)(iVar7 + 0x30);
                                                      func_0x00e97d5c(&uStack_58,6);
                                                      uVar5 = (*(code *)*puStack_54)
                                                                        (uStack_58,uVar8);
                                                      return uVar5;
                                                    }
                                                  }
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
                                                    iVar6 = *(int *)(iVar6 + 0x78);
                                                    if (iVar6 == 0) {
                                                      return uVar11;
                                                    }
                                                    iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
                                                    UIImage::_ctor(iVar9,0);
                                                    *(int *)(iVar7 + 0x30) = iVar9;
                                                    if (iVar9 != 0) {
                                                      UIImage::AddObject(iVar9,iVar6,0,0);
                                                      iVar7 = *(int *)(iVar7 + 0x30);
                                                      if (iVar7 != 0) {
                                                        UIImage::GetObjectRect(&uStack_138,iVar7,0);
                                                        uVar5 = UIImage::set_Rect(iVar7,uStack_138,
                                                                                  uStack_134,
                                                                                  uStack_130,
                                                                                  uStack_12c,0);
                                                        return uVar5;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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
  return 0;
}



// void StatisticsUIForBoss__Create (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2667f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUIForBoss::Create(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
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
  undefined4 extraout_r2_37;
  int *piVar12;
  int iVar13;
  undefined8 *puVar14;
  char *pcVar15;
  int *unaff_r5;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *******pppppppuVar20;
  int *piVar21;
  int *unaff_r10;
  int *unaff_r11;
  char cVar22;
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
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined8 uVar27;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 unaff_d10;
  double dVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  undefined1 auStack_5b4 [64];
  undefined8 uStack_574;
  int *piStack_56c;
  int iStack_568;
  int *piStack_564;
  int iStack_560;
  uint uStack_55c;
  int iStack_558;
  undefined4 *******pppppppuStack_554;
  undefined4 uStack_550;
  int iStack_54c;
  uint uStack_548;
  int iStack_544;
  int ******ppppppiStack_540;
  undefined4 uStack_53c;
  undefined8 uStack_538;
  uint uStack_530;
  int *piStack_52c;
  int iStack_528;
  undefined8 *puStack_524;
  int *piStack_520;
  int iStack_51c;
  undefined1 ******ppppppuStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  uint uStack_508;
  undefined4 uStack_504;
  int *piStack_500;
  undefined8 uStack_4fc;
  undefined8 uStack_4f4;
  undefined8 uStack_4ec;
  undefined8 uStack_4e4;
  undefined8 uStack_4dc;
  undefined8 uStack_4d4;
  undefined8 uStack_4cc;
  undefined8 uStack_4c4;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined8 uStack_49c;
  undefined8 uStack_494;
  undefined4 uStack_48c;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined4 *puStack_444;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  int *piStack_428;
  int *piStack_424;
  int *piStack_420;
  int iStack_41c;
  int *piStack_418;
  int iStack_414;
  undefined1 *****pppppuStack_410;
  undefined4 uStack_40c;
  int *piStack_408;
  int iStack_404;
  int *piStack_400;
  int iStack_3fc;
  int iStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  int iStack_3ec;
  int iStack_3e8;
  int iStack_3e4;
  int iStack_3e0;
  int iStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  int *piStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  int *piStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined8 uStack_398;
  int *piStack_390;
  int *piStack_38c;
  int *piStack_388;
  undefined4 uStack_384;
  int *piStack_380;
  int *piStack_37c;
  undefined1 ****ppppuStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  int iStack_36c;
  undefined1 ***pppuStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  undefined1 **ppuStack_358;
  undefined4 uStack_354;
  int *piStack_350;
  int *piStack_34c;
  undefined1 *puStack_348;
  undefined4 uStack_344;
  int *piStack_340;
  undefined4 uStack_33c;
  int *piStack_31c;
  undefined4 *puStack_318;
  int *piStack_314;
  int *piStack_310;
  int *piStack_30c;
  int *piStack_308;
  int *piStack_304;
  int *piStack_300;
  undefined8 uStack_2fc;
  undefined8 uStack_2f4;
  undefined1 auStack_2ec [16];
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  int *piStack_2d0;
  undefined8 uStack_2cc;
  undefined8 uStack_2c4;
  undefined8 uStack_2bc;
  undefined8 uStack_2b4;
  undefined8 uStack_2ac;
  undefined8 uStack_2a4;
  undefined8 uStack_29c;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  int *piStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int *piStack_270;
  undefined8 uStack_26c;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int *piStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int *piStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  
  piVar12 = (int *)0x141ed34;
  if (cRam0141ed34 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x438);
    *(undefined4 *)PTR_DAT_0127f584 = uVar3;
    uVar3 = func_0x00e8e7f8(0x439);
    *(undefined4 *)PTR_DAT_0127f588 = uVar3;
    uVar3 = func_0x00e8e7f8(0x43a);
    *(undefined4 *)PTR_DAT_0127f590 = uVar3;
    uVar3 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x55e);
    *(undefined4 *)PTR_DAT_0127f6b0 = uVar3;
    cRam0141ed34 = '\x01';
  }
  auVar24 = (undefined1  [16])0x0;
  piVar21 = (int *)&uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_94 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_a4 = 0;
  uStack_9c = 0;
  uStack_b4 = 0;
  uStack_ac = 0;
  uStack_c4 = 0;
  uStack_bc = 0;
  uStack_d4 = 0;
  uStack_cc = 0;
  StatisticsBaseUI::Create(param_1);
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    piVar12 = *(int **)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && piVar12 != (int *)0x0) {
    if ((uint)piVar12[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar16 = (int *)piVar12[0x13];
    unaff_r5 = param_1;
    if (piVar16 == (int *)0x0) goto LAB_0026bfd8;
    unaff_r11 = (int *)0x0;
    piStack_340 = (int *)0x15;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_e4,piVar16,0,0);
    uStack_70 = uStack_e4;
    uStack_68 = uStack_dc;
    piStack_304 = (int *)PTR_DAT_0127d3a0;
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar4,0);
    param_1[0x10] = iVar4;
    piVar12 = (int *)0x0;
    unaff_r10 = piVar16;
    if (iVar4 == 0) goto LAB_0026bfd8;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar16,0,0x16);
    iVar4 = param_1[0x10];
    piVar12 = (int *)0x0;
    piVar17 = piVar16;
    if (iVar4 == 0) goto LAB_0026bfdc;
    unaff_r11 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_f4,iVar4,0);
    piStack_340 = piStack_e8;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_f4,uStack_f0,uStack_ec);
    piVar21 = (int *)&uStack_70;
    iVar4 = param_1[0x10];
    unaff_r5 = (int *)UnityEngine.Rect::get_width(piVar21,0);
    uVar3 = UnityEngine.Rect::get_height(piVar21,0);
    uStack_f8 = 0;
    uStack_fc = 0;
    UnityEngine.Vector2::_ctor(&uStack_fc,unaff_r5,uVar3,0);
    piVar12 = (int *)0x0;
    piVar17 = param_1;
    if (iVar4 == 0) goto LAB_0026bfdc;
    UIImage::SetSize(iVar4,uStack_fc,uStack_f8,0);
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x13] = iVar4;
    piStack_31c = (int *)PTR_DAT_0127eee8;
    if (((*(byte *)(*(int *)PTR_DAT_0127eee8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127eee8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026bfe0;
    piVar17 = (int *)0x0;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar16,0,**(undefined4 **)(*piStack_31c + 0x50));
    iVar4 = param_1[0x13];
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026bfe0;
    UIImage::GetObjectRect(&uStack_10c,iVar4,0);
    piStack_340 = piStack_100;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_10c,uStack_108,uStack_104);
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x11] = iVar4;
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026bfe4;
    piVar17 = (int *)0x0;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar16,0,0x18);
    iVar4 = param_1[0x11];
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026bfe4;
    UIImage::GetObjectRect(&uStack_11c,iVar4,0);
    piStack_340 = piStack_110;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_11c,uStack_118,uStack_114);
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x12] = iVar4;
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026bfe8;
    piVar17 = (int *)0x0;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar16,0,0x19);
    iVar4 = param_1[0x12];
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026bfe8;
    UIImage::GetObjectRect(&uStack_12c,iVar4,0);
    piStack_340 = piStack_120;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_12c,uStack_128,uStack_124);
    piVar12 = (int *)param_1[4];
    if (piVar12 == (int *)0x0) goto LAB_0026bfec;
    uVar3 = UserState::GetExp(piVar12,0);
    iVar4 = UserState::GetRank(piVar12,uVar3,0);
    if (iVar4 == 0) goto LAB_0026bfec;
    param_1[0x2a] = (uint)*(byte *)(iVar4 + 0x10);
    piVar5 = param_1;
    if (param_1[4] == 0) goto LAB_0026bff0;
    piVar12 = (int *)UserState::GetRankList(param_1[4],0);
    piVar17 = param_1;
    if (param_1[4] == 0) goto LAB_0026bff0;
    piVar5 = (int *)UserState::GetExp(param_1[4],0);
    if (param_1[3] == 0) goto LAB_0026bff4;
    iVar4 = Player::GetExp(param_1[3],0);
    piVar5 = (int *)((int)piVar5 + iVar4);
    param_1[0x28] = (int)piVar5;
    unaff_r11 = param_1;
    if (piVar12 == (int *)0x0) goto LAB_0026bff4;
    func_0x00e97d5c(&uStack_60,0x14,piVar12);
    piVar17 = (int *)(*(code *)*uStack_60._4_4_)((int)uStack_60);
    func_0x00e97d5c(&uStack_60,0x1f,piVar12);
    iVar4 = (*(code *)*uStack_60._4_4_)((int)uStack_60,(undefined *)((int)piVar17 + -1));
    if (iVar4 == 0) goto LAB_0026bff8;
    iVar4 = UnityEngine.Mathf::Min(0,piVar5,*(undefined4 *)(iVar4 + 0xc),0);
    param_1[0x28] = iVar4;
    piStack_308 = (int *)PTR_DAT_0127d3ac;
    piVar12 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(piVar12,0);
    param_1[0x14] = (int)piVar12;
    piVar5 = param_1;
    if (piVar12 == (int *)0x0) goto LAB_0026bff8;
    unaff_r11 = (int *)0x0;
    UINumeric::set_AlignStyle(piVar12,2,0);
    if (param_1[0x14] == 0) goto LAB_0026bffc;
    piStack_340 = (int *)0x0;
    UINumeric::SetNumeric(param_1[0x14],piVar16,2,*(undefined4 *)PTR_DAT_0127f6b0);
    iVar4 = param_1[0x14];
    piStack_340 = (int *)0x1a;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_13c,piVar16,0,0);
    piVar12 = (int *)0x0;
    piVar17 = piVar16;
    if (iVar4 == 0) goto LAB_0026bffc;
    unaff_r11 = (int *)0x0;
    piStack_340 = (int *)uStack_130;
    uStack_33c = 0;
    UINumeric::set_Rect(iVar4,uStack_13c,uStack_138,uStack_134);
    piStack_340 = (int *)0x1b;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_14c,piVar16,0,0);
    uStack_70 = uStack_14c;
    uStack_68 = uStack_144;
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x15] = iVar4;
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c000;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar16,0,0x1c);
    iVar4 = param_1[0x15];
    piVar12 = (int *)0x0;
    piVar21 = piVar16;
    if (iVar4 == 0) goto LAB_0026c000;
    unaff_r11 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_15c,iVar4,0);
    piStack_340 = piStack_150;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_15c,uStack_158,uStack_154);
    piVar17 = (int *)&uStack_70;
    iVar4 = param_1[0x15];
    piVar5 = (int *)UnityEngine.Rect::get_width(piVar17,0);
    uVar3 = UnityEngine.Rect::get_height(piVar17,0);
    uStack_160 = 0;
    uStack_164 = 0;
    UnityEngine.Vector2::_ctor(&uStack_164,piVar5,uVar3,0);
    piVar12 = (int *)0x0;
    unaff_r10 = param_1;
    if (iVar4 == 0) goto LAB_0026c004;
    UIImage::SetSize(iVar4,uStack_164,uStack_160,0);
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x16] = iVar4;
    piVar12 = (int *)0x0;
    piVar5 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c004;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar16,0,*(undefined4 *)(*(int *)(*piStack_31c + 0x50) + 4));
    iVar4 = param_1[0x16];
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c008;
    unaff_r11 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_174,iVar4,0);
    piStack_340 = piStack_168;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_174,uStack_170,uStack_16c);
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x17] = iVar4;
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c008;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar16,0,0x1e);
    iVar4 = param_1[0x17];
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c00c;
    unaff_r11 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_184,iVar4,0);
    piStack_340 = piStack_178;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_184,uStack_180,uStack_17c);
    piVar12 = (int *)func_0x00e919f4(*piStack_308);
    UINumeric::_ctor(piVar12,0);
    param_1[0x19] = (int)piVar12;
    if (piVar12 == (int *)0x0) goto LAB_0026c00c;
    UINumeric::set_AlignStyle(piVar12,0,0);
    piVar5 = param_1;
    if (param_1[3] == 0) goto LAB_0026c010;
    iVar13 = param_1[0x19];
    piVar5 = (int *)Player::GetBounsCash(param_1[3],0);
    iVar4 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    uVar3 = UIConstant::FormatNum(iVar4,piVar5);
    piVar12 = (int *)0x0;
    if (iVar13 == 0) goto LAB_0026c010;
    unaff_r11 = (int *)0x0;
    piStack_340 = (int *)0x0;
    UINumeric::SetNumeric(iVar13,piVar16,3,uVar3);
    iVar4 = param_1[0x19];
    piStack_340 = (int *)0x1f;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_194,piVar16,0,0);
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c014;
    piStack_340 = piStack_188;
    uStack_33c = 0;
    UINumeric::set_Rect(iVar4,uStack_194,uStack_190,uStack_18c);
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x18] = iVar4;
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c014;
    unaff_r11 = (int *)0x0;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar16,0,0x20);
    iVar4 = param_1[0x18];
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c018;
    UIImage::GetObjectRect(&uStack_1a4,iVar4,0);
    piStack_340 = piStack_198;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_1a4,uStack_1a0,uStack_19c);
    piVar12 = (int *)func_0x00e919f4(*piStack_308);
    UINumeric::_ctor(piVar12,0);
    param_1[0x1a] = (int)piVar12;
    if (piVar12 == (int *)0x0) goto LAB_0026c018;
    UINumeric::set_AlignStyle(piVar12,0,0);
    if (param_1[3] == 0) goto LAB_0026c01c;
    iVar4 = param_1[0x1a];
    unaff_r11 = (int *)0x0;
    uStack_94 = Player::GetMaxCombo(param_1[3],0);
    uVar3 = System.Int32::ToString(&uStack_94,0);
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c01c;
    piStack_340 = (int *)0x0;
    UINumeric::SetNumeric(iVar4,piVar16,5,uVar3);
    iVar4 = param_1[0x1a];
    piStack_340 = (int *)0x21;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_1b4,piVar16,0,0);
    piVar12 = (int *)0x0;
    piVar17 = piVar16;
    if (iVar4 == 0) goto LAB_0026c020;
    unaff_r11 = (int *)0x0;
    piStack_340 = (int *)uStack_1a8;
    uStack_33c = 0;
    UINumeric::set_Rect(iVar4,uStack_1b4,uStack_1b0,uStack_1ac);
    piStack_340 = (int *)0x22;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_1c4,piVar16,0,0);
    uStack_70 = uStack_1c4;
    uStack_68 = uStack_1bc;
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x1b] = iVar4;
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c020;
    piStack_340 = (int *)0x0;
    piStack_300 = piVar16;
    UIImage::AddObject(iVar4,piVar16,0,0x23);
    iVar4 = param_1[0x1b];
    piVar12 = (int *)0x0;
    piVar16 = param_1;
    if (iVar4 == 0) goto LAB_0026c024;
    unaff_r11 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_1d4,iVar4,0);
    piStack_340 = piStack_1c8;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_1d4,uStack_1d0,uStack_1cc);
    piVar17 = (int *)&uStack_70;
    iVar4 = param_1[0x1b];
    piVar16 = (int *)UnityEngine.Rect::get_width(piVar17,0);
    uVar3 = UnityEngine.Rect::get_height(piVar17,0);
    uStack_1d8 = 0;
    uStack_1dc = 0;
    UnityEngine.Vector2::_ctor(&uStack_1dc,piVar16,uVar3,0);
    piVar12 = (int *)0x0;
    piVar21 = param_1;
    if (iVar4 == 0) goto LAB_0026c024;
    piVar17 = (int *)0x0;
    UIImage::SetSize(iVar4,uStack_1dc,uStack_1d8,0);
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x1c] = iVar4;
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c028;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piStack_300,0,*(undefined4 *)(*(int *)(*piStack_31c + 0x50) + 8));
    iVar4 = param_1[0x1c];
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c028;
    UIImage::GetObjectRect(&uStack_1ec,iVar4,0);
    piStack_340 = piStack_1e0;
    uStack_33c = 0;
    UIImage::set_Rect(iVar4,uStack_1ec,uStack_1e8,uStack_1e4);
    piVar17 = piStack_304;
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    piVar21 = piStack_308;
    param_1[0x1d] = iVar4;
    iVar4 = func_0x00e919f4(*piStack_308);
    UINumeric::_ctor(iVar4,0);
    param_1[0x1e] = iVar4;
    iVar4 = func_0x00e919f4(*piVar17);
    UIImage::_ctor(iVar4,0);
    param_1[0x1f] = iVar4;
    piVar12 = (int *)func_0x00e919f4(*piVar21);
    UINumeric::_ctor(piVar12,0);
    param_1[0x20] = (int)piVar12;
    piVar16 = param_1;
    if (param_1[4] == 0) goto LAB_0026c02c;
    iVar4 = param_1[0x1d];
    unaff_r10 = (int *)UserState::GetStage(param_1[4],0);
    piVar17 = piStack_300;
    piVar16 = (int *)PTR_DAT_0127cb44;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar12 = (int *)0x0;
    piVar21 = param_1;
    if (iVar4 == 0) goto LAB_0026c02c;
    unaff_r11 = (int *)0x0;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(iVar4,piVar17,0,
                       (undefined *)
                       ((int)unaff_r10 + (0x48 - *(int *)(*(int *)(*piVar16 + 0x50) + 0x50))));
    piVar12 = (int *)param_1[0x1d];
    piVar16 = piVar17;
    if (piVar12 == (int *)0x0) goto LAB_0026c030;
    UIImage::GetObjectRect(&uStack_1fc,piVar12,0);
    piStack_340 = piStack_1f0;
    uStack_33c = 0;
    UIImage::set_Rect(piVar12,uStack_1fc,uStack_1f8,uStack_1f4);
    unaff_r10 = piStack_1f0;
    if (param_1[0x1e] == 0) goto LAB_0026c030;
    UINumeric::set_AlignStyle(param_1[0x1e],0,0);
    if (param_1[3] == 0) goto LAB_0026c034;
    iVar4 = param_1[0x1e];
    piVar16 = (int *)0x0;
    uVar3 = Player::GetBossCash(param_1[3],0);
    uVar3 = UIConstant::FormatNum(uVar3,uVar3);
    piVar12 = (int *)0x0;
    if (iVar4 == 0) goto LAB_0026c034;
    piStack_340 = (int *)0x0;
    UINumeric::SetNumeric(iVar4,piVar17,3,uVar3);
    piVar12 = (int *)param_1[0x1e];
    piStack_340 = (int *)0x26;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_20c,piVar17,0,0);
    if (piVar12 == (int *)0x0) goto LAB_0026c038;
    piVar16 = (int *)0x0;
    piStack_340 = piStack_200;
    uStack_33c = 0;
    UINumeric::set_Rect(piVar12,uStack_20c,uStack_208,uStack_204);
    if (param_1[0x1f] == 0) goto LAB_0026c038;
    piStack_340 = (int *)0x0;
    UIImage::AddObject(param_1[0x1f],piVar17,0,0x4d);
    piVar12 = (int *)param_1[0x1f];
    if (piVar12 == (int *)0x0) goto LAB_0026c03c;
    piVar16 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_21c,piVar12,0);
    piStack_340 = piStack_210;
    uStack_33c = 0;
    UIImage::set_Rect(piVar12,uStack_21c,uStack_218,uStack_214);
    if (param_1[0x20] == 0) goto LAB_0026c03c;
    UINumeric::set_AlignStyle(param_1[0x20],0,0);
    if (param_1[3] == 0) goto LAB_0026c040;
    piVar12 = (int *)param_1[0x20];
    piVar16 = (int *)Player::GetMonsterCash(param_1[3],0);
    if (param_1[3] == 0) goto LAB_0026c040;
    unaff_r11 = (int *)0x0;
    iVar4 = Player::GetPickupCash(param_1[3],0);
    uVar3 = UIConstant::FormatNum(iVar4,(undefined *)(iVar4 + (int)piVar16));
    if (piVar12 == (int *)0x0) goto LAB_0026c044;
    piStack_340 = (int *)0x0;
    UINumeric::SetNumeric(piVar12,piVar17,4,uVar3);
    unaff_r10 = (int *)0x28;
    iVar4 = param_1[0x20];
    piStack_340 = (int *)0x28;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_22c,piVar17,0,0);
    piVar12 = (int *)0x0;
    piVar16 = piVar17;
    if (iVar4 == 0) goto LAB_0026c044;
    unaff_r11 = (int *)0x0;
    piStack_340 = piStack_220;
    uStack_33c = 0;
    UINumeric::set_Rect(iVar4,uStack_22c,uStack_228,uStack_224);
    iVar4 = func_0x00e919f4(*piStack_304);
    UIImage::_ctor(iVar4,0);
    param_1[0x21] = iVar4;
    piVar12 = (int *)0x0;
    unaff_r5 = param_1;
    piVar21 = piVar17;
    if (iVar4 != 0) {
      piStack_340 = (int *)0x3;
      uStack_33c = 0;
      UIImage::AddObject(iVar4,piVar17,0,0x32);
      iVar4 = param_1[0x21];
      piVar12 = (int *)0x0;
      if (iVar4 != 0) {
        unaff_r5 = (int *)0x0;
        UIImage::GetObjectRect(&uStack_23c,iVar4,0);
        piStack_340 = piStack_230;
        uStack_33c = 0;
        UIImage::set_Rect(iVar4,uStack_23c,uStack_238,uStack_234);
        piStack_308 = (int *)PTR_DAT_0127ef94;
        uVar3 = *(undefined4 *)PTR_DAT_0127ef94;
        func_0x00e87108(uVar3);
        piVar12 = (int *)func_0x00e860a0(uVar3,3);
        param_1[0x22] = (int)piVar12;
        unaff_r10 = (int *)0x4;
        while( true ) {
          piVar5 = (int *)func_0x00e919f4(*piStack_304);
          UIImage::_ctor(piVar5,0);
          piVar16 = param_1;
          piVar21 = piVar17;
          piVar6 = unaff_r5;
          if (piVar12 == (int *)0x0) break;
          piVar21 = unaff_r10 + -1;
          if ((int *)piVar12[3] <= piVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((piVar5 != (int *)0x0) &&
             (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*piVar5),
             unaff_r11 = unaff_r5, iVar4 == 0)) goto LAB_0026bfc0;
          piVar12[(int)unaff_r10] = (int)piVar5;
          unaff_r11 = (int *)param_1[0x22];
          if (unaff_r11 == (int *)0x0) goto LAB_0026bf8c;
          if ((int *)unaff_r11[3] <= piVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (unaff_r11[(int)unaff_r10] == 0) goto LAB_0026bf8c;
          piVar12 = (int *)((int)unaff_r10 + 0x31);
          piStack_340 = (int *)0x0;
          UIImage::AddObject(unaff_r11[(int)unaff_r10],piStack_300,0,piVar12);
          piVar16 = (int *)param_1[0x22];
          piVar5 = param_1;
          piVar21 = param_1;
          unaff_r11 = unaff_r5;
          if (piVar16 == (int *)0x0) goto LAB_0026bfc8;
          piVar12 = unaff_r10 + -1;
          piVar5 = piVar16;
          if ((int *)piVar16[3] <= piVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            piVar5 = (int *)param_1[0x22];
            if (piVar5 == (int *)0x0) goto LAB_0026bfc8;
          }
          if ((int *)piVar5[3] <= piVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (piVar5[(int)unaff_r10] == 0) goto LAB_0026bf90;
          UIImage::GetObjectRect(&uStack_24c,piVar5[(int)unaff_r10],0);
          piVar17 = piStack_240;
          piVar1 = piVar16 + (int)unaff_r10;
          piVar16 = param_1;
          if (*piVar1 == 0) goto LAB_0026bf90;
          piStack_340 = piStack_240;
          uStack_33c = 0;
          UIImage::set_Rect(*piVar1,uStack_24c,uStack_248,uStack_244);
          if (2 < (int)((int)unaff_r10 + -3)) {
            iVar4 = *piStack_308;
            func_0x00e87108(iVar4);
            piVar12 = (int *)func_0x00e860a0(iVar4,9);
            param_1[0x23] = (int)piVar12;
            unaff_r10 = (int *)0x4;
            piStack_30c = param_1;
            goto LAB_0026b3e4;
          }
          piVar12 = (int *)param_1[0x22];
          unaff_r10 = (int *)((int)unaff_r10 + 1);
        }
        goto LAB_0026bf94;
      }
    }
    goto LAB_0026c048;
  }
  goto LAB_0026c064;
LAB_0026b3e4:
  piVar6 = (int *)0x0;
  piVar5 = (int *)func_0x00e919f4(*piStack_304);
  UIImage::_ctor(piVar5,0);
  unaff_r11 = piVar12;
  piVar21 = param_1;
  if (piVar12 == (int *)0x0) goto LAB_0026bf9c;
  piVar16 = unaff_r10 + -1;
  if ((int *)piVar12[3] <= piVar16) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((piVar5 != (int *)0x0) &&
     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*piVar5), unaff_r11 = piVar6,
     iVar4 == 0)) goto LAB_0026bfc0;
  piVar12[(int)unaff_r10] = (int)piVar5;
  piVar12 = (int *)param_1[0x23];
  if (piVar12 == (int *)0x0) goto LAB_0026bf94;
  if ((int *)piVar12[3] <= piVar16) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar17 = piVar12 + (int)unaff_r10;
  if (*piVar17 == 0) goto LAB_0026bf98;
  piVar12 = unaff_r10 + 0xd;
  piStack_340 = (int *)0x0;
  UIImage::AddObject(*piVar17,piStack_300,0,piVar12);
  piVar16 = (int *)param_1[0x23];
  piVar6 = param_1;
  if (piVar16 == (int *)0x0) goto LAB_0026bf98;
  piVar21 = unaff_r10 + -1;
  piVar5 = piVar16;
  if ((int *)piVar16[3] <= piVar21) {
    func_0x00e89b48();
    func_0x00e89944();
    piVar5 = (int *)param_1[0x23];
    unaff_r11 = param_1;
    if (piVar5 == (int *)0x0) goto LAB_0026bfcc;
  }
  if ((int *)piVar5[3] <= piVar21) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r11 = param_1;
  if (piVar5[(int)unaff_r10] == 0) goto LAB_0026bfcc;
  UIImage::GetObjectRect(&uStack_25c,piVar5[(int)unaff_r10],0);
  unaff_r11 = piVar12;
  piVar5 = param_1;
  if (piVar16[(int)unaff_r10] == 0) goto LAB_0026bf9c;
  piStack_340 = piStack_250;
  uStack_33c = 0;
  UIImage::set_Rect(piVar16[(int)unaff_r10],uStack_25c,uStack_258,uStack_254);
  if (8 < (int)((int)unaff_r10 + -3)) {
    uVar3 = *(undefined4 *)PTR_DAT_0127f584;
    func_0x00e87108(uVar3);
    iVar4 = func_0x00e860a0(uVar3,9);
    param_1[0x24] = iVar4;
    piVar16 = (int *)0x0;
    piStack_340 = (int *)0x0;
    uStack_33c = 0;
    UnitUI::GetModulePositionRect(&uStack_26c,piStack_300,0,1);
    unaff_d10 = 0x40a0000040a00000;
    piVar21 = (int *)0x0;
    uStack_80 = uStack_26c;
    uStack_78 = uStack_264;
    puStack_318 = (undefined4 *)PTR_DAT_0127f588;
    piStack_308 = (int *)PTR_DAT_0127f590;
    unaff_r5 = param_1;
    piVar6 = (int *)0x0;
    goto LAB_0026b52a;
  }
  piVar12 = (int *)param_1[0x23];
  unaff_r10 = (int *)((int)unaff_r10 + 1);
  goto LAB_0026b3e4;
LAB_0026b52a:
  do {
    piVar5 = (int *)unaff_r5[0x24];
    piVar12 = (int *)func_0x00e919f4(*puStack_318);
    UIMarquee::_ctor(piVar12,0);
    unaff_r10 = unaff_r5;
    unaff_r11 = piVar6;
    if (piVar5 == (int *)0x0) goto LAB_0026bfd0;
    if ((int *)piVar5[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((piVar12 != (int *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*piVar12), iVar4 == 0))
    goto LAB_0026bfc0;
    piVar5[(int)(piVar21 + 1)] = (int)piVar12;
    unaff_r11 = (int *)unaff_r5[0x24];
    if (unaff_r11 == (int *)0x0) goto LAB_0026bfa0;
    if ((int *)unaff_r11[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar6 = unaff_r5;
    if (unaff_r11[(int)(piVar21 + 1)] == 0) goto LAB_0026bfa0;
    unaff_r10 = (int *)0x0;
    UIMarquee::Create(unaff_r11[(int)(piVar21 + 1)],piStack_300,0);
    do {
      param_1 = (int *)func_0x00e919f4(*piStack_308);
      UIMarquee.UINumIcon::_ctor(param_1,0);
      unaff_r11 = (int *)func_0x00e919f4(*piStack_304);
      UIImage::_ctor(unaff_r11,0);
      if (param_1 == (int *)0x0) {
LAB_0026bf88:
        func_0x00e899f0();
        goto LAB_0026bf8c;
      }
      param_1[0xf] = (int)unaff_r11;
      if (unaff_r11 == (int *)0x0) {
LAB_0026bf80:
        func_0x00e899f0();
LAB_0026bf84:
        func_0x00e899f0();
        goto LAB_0026bf88;
      }
      piStack_340 = (int *)0x0;
      UIImage::AddObject(unaff_r11,piStack_300,1,unaff_r10);
      unaff_r11 = (int *)param_1[0xf];
      if (unaff_r11 == (int *)0x0) goto LAB_0026bf80;
      UIImage::GetObjectRect(&uStack_27c,unaff_r11,0);
      piStack_340 = piStack_270;
      uStack_33c = 0;
      UIImage::set_Rect(unaff_r11,uStack_27c,uStack_278,uStack_274);
      UIControl::set_Visible(param_1,0,0);
      UIControl::set_Enable(param_1,0,0);
      if (param_1[0xf] == 0) goto LAB_0026bf84;
      UIImage::get_Rect(&uStack_28c,param_1[0xf],0);
      piStack_340 = piStack_280;
      uStack_33c = 0;
      UIMarquee.UINumIcon::set_Rect(param_1,uStack_28c,uStack_288,uStack_284);
      unaff_r11 = (int *)unaff_r5[0x24];
      if (unaff_r11 == (int *)0x0) goto LAB_0026bf84;
      if ((int *)unaff_r11[3] <= piVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (unaff_r11[(int)(piVar21 + 1)] == 0) goto LAB_0026bf88;
      func_0x00e97d5c(&uStack_60,0x11);
      (*(code *)*uStack_60._4_4_)((int)uStack_60,param_1);
      unaff_r10 = (int *)((int)unaff_r10 + 1);
    } while ((int)unaff_r10 < 10);
    unaff_r10 = (int *)unaff_r5[0x24];
    if (unaff_r10 == (int *)0x0) goto LAB_0026bfa4;
    if ((int *)unaff_r10[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r11 = (int *)unaff_r5[0x23];
    if (unaff_r11 == (int *)0x0) goto LAB_0026bfa4;
    if ((int *)unaff_r11[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r11[(int)(piVar21 + 1)] == 0) goto LAB_0026bfa8;
    UIImage::get_Rect(&uStack_29c,unaff_r11[(int)(piVar21 + 1)],0);
    uStack_a4 = uStack_29c;
    uStack_9c = uStack_294;
    piVar6 = (int *)UnityEngine.Rect::get_x(&uStack_a4,0);
    unaff_r11 = (int *)unaff_r5[0x23];
    if (unaff_r11 == (int *)0x0) goto LAB_0026bfa8;
    if ((int *)unaff_r11[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r11[(int)(piVar21 + 1)] == 0) goto LAB_0026bfac;
    UIImage::get_Rect(&uStack_2ac,unaff_r11[(int)(piVar21 + 1)],0);
    uStack_b4 = uStack_2ac;
    uStack_ac = uStack_2a4;
    unaff_r11 = (int *)UnityEngine.Rect::get_y(&uStack_b4,0);
    unaff_r5 = (int *)unaff_r5[0x23];
    if (unaff_r5 == (int *)0x0) goto LAB_0026bfac;
    piStack_314 = piVar6;
    if ((int *)unaff_r5[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar12 = unaff_r11;
    piStack_310 = unaff_r10;
    if (unaff_r5[(int)(piVar21 + 1)] == 0) goto LAB_0026bfb0;
    UIImage::get_Rect(&uStack_2bc,unaff_r5[(int)(piVar21 + 1)],0);
    uStack_c4 = uStack_2bc;
    uStack_bc = uStack_2b4;
    unaff_r5 = (int *)UnityEngine.Rect::get_width(&uStack_c4,0);
    unaff_r10 = (int *)piStack_30c[0x23];
    if (unaff_r10 == (int *)0x0) goto LAB_0026bfb0;
    if ((int *)unaff_r10[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r10[(int)(piVar21 + 1)] == 0) goto LAB_0026bfb4;
    piVar12 = (int *)&uStack_2cc;
    UIImage::get_Rect(piVar12,unaff_r10[(int)(piVar21 + 1)],0);
    uStack_d4 = uStack_2cc;
    uStack_cc = uStack_2c4;
    piVar17 = (int *)UnityEngine.Rect::get_height(&uStack_d4,0);
    if (piStack_310[(int)(piVar21 + 1)] == 0) goto LAB_0026bfb4;
    uStack_33c = 0;
    piStack_340 = piVar17;
    UIMarquee::SetClipRect(piVar17,piStack_310[(int)(piVar21 + 1)],piStack_314,unaff_r11,unaff_r5);
    uVar3 = UnityEngine.Rect::get_height(&uStack_80,0);
    unaff_r5 = piStack_30c;
    piVar12 = (int *)piStack_30c[0x24];
    if (piVar12 == (int *)0x0) goto LAB_0026bfb8;
    if ((int *)piVar12[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar12[(int)(piVar21 + 1)] == 0) goto LAB_0026bfb8;
    auVar26._0_8_ = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x40a0000040a00000,2);
    piStack_340 = (int *)0x0;
    uVar23 = FloatVectorMult(auVar26._0_8_,0x4120000041200000,2,0x20);
    UIMarquee::SetMarquee(piVar12[(int)(piVar21 + 1)],0,(int)uVar23,(int)auVar26._0_8_);
    piVar12 = (int *)unaff_r5[0x24];
    if (piVar12 == (int *)0x0) goto LAB_0026bfbc;
    if ((int *)piVar12[3] <= piVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar12[(int)(piVar21 + 1)] == 0) goto LAB_0026bfbc;
    UIMarquee::SetSelection(piVar12[(int)(piVar21 + 1)],0,0);
    piVar21 = (int *)((int)piVar21 + 1);
    piVar6 = unaff_r11;
  } while ((int)piVar21 < 9);
  piVar5 = unaff_r5;
  if (unaff_r5[4] == 0) goto LAB_0026bfd0;
  piVar21 = (int *)UserState::GetCash(unaff_r5[4],0);
  if (unaff_r5[3] == 0) goto LAB_0026c04c;
  unaff_r10 = (int *)Player::GetMonsterCash(unaff_r5[3],0);
  if (unaff_r5[3] == 0) goto LAB_0026c04c;
  piVar16 = (int *)Player::GetBounsCash(unaff_r5[3],0);
  if (unaff_r5[3] == 0) goto LAB_0026c050;
  piVar12 = (int *)Player::GetPickupCash(unaff_r5[3],0);
  if (unaff_r5[3] == 0) goto LAB_0026c050;
  iVar4 = Player::GetBossCash(unaff_r5[3],0);
  unaff_r5[0x29] =
       (int)((undefined *)((int)unaff_r10 + (int)piVar21) + (int)piVar16 + (int)piVar12 + iVar4);
  iVar4 = UnityEngine.Mathf::Min
                    (0,(undefined *)((int)unaff_r10 + (int)piVar21) + (int)piVar16 + (int)piVar12 +
                       iVar4,999999999,0);
  unaff_r5[0x29] = iVar4;
  iVar4 = func_0x00e919f4(*piStack_304);
  UIImage::_ctor(iVar4,0);
  unaff_r5[0x26] = iVar4;
  if (((*(byte *)(*piStack_31c + 0xad) & 1) != 0) && (*(int *)(*piStack_31c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r10 = piStack_300;
  piVar12 = (int *)0x0;
  if (iVar4 == 0) goto LAB_0026c054;
  piVar16 = (int *)0x0;
  piStack_340 = (int *)0x0;
  UIImage::AddObject(iVar4,piStack_300,6,*(undefined4 *)(*(int *)(*piStack_31c + 0x50) + 0xc));
  piVar12 = (int *)unaff_r5[0x26];
  if (piVar12 == (int *)0x0) goto LAB_0026c054;
  UIImage::GetObjectRect(&uStack_2dc,piVar12,0);
  piStack_340 = piStack_2d0;
  uStack_33c = 0;
  UIImage::set_Rect(piVar12,uStack_2dc,uStack_2d8,uStack_2d4);
  if (unaff_r5[0x26] == 0) goto LAB_0026c058;
  unaff_r11 = (int *)0x0;
  UIControl::set_Visible(unaff_r5[0x26],0,0);
  piVar21 = (int *)0x2;
  piStack_340 = (int *)0x2;
  uStack_33c = 0;
  UnitUI::GetModulePositionRect(auStack_2ec,unaff_r10,0,6);
  piVar16 = (int *)unaff_r5[2];
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
  UIPanelX::_ctor(iVar4,0);
  *(int **)(iVar4 + 0x3c) = piVar16;
  *(undefined4 *)(iVar4 + 0x84) = 0;
  unaff_r5[0x25] = iVar4;
  piVar12 = (int *)0x0;
  if (iVar4 == 0) goto LAB_0026c058;
  UIDialog::Create(iVar4);
  piStack_340 = (int *)0x2;
  uStack_33c = 0;
  UnitUI::GetModulePositionRect(&uStack_2fc,unaff_r10,0,6);
  uStack_90 = uStack_2fc;
  uStack_88 = uStack_2f4;
  piVar12 = (int *)unaff_r5[0x25];
  piVar21 = (int *)UnityEngine.Rect::get_x(&uStack_90,0);
  unaff_r10 = (int *)UnityEngine.Rect::get_y(&uStack_90,0);
  unaff_r11 = (int *)UnityEngine.Rect::get_width(&uStack_90,0);
  piVar17 = (int *)UnityEngine.Rect::get_height(&uStack_90,0);
  piVar16 = (int *)&uStack_90;
  if (piVar12 == (int *)0x0) goto LAB_0026c05c;
  uStack_33c = 0;
  uStack_60 = auVar24._0_8_;
  uStack_58 = auVar24._8_8_;
  piStack_340 = piVar17;
  UnityEngine.Rect::_ctor(piVar17,&uStack_60,piVar21,unaff_r10,unaff_r11);
  *(undefined8 *)(piVar12 + 0x18) = uStack_60;
  *(undefined8 *)(piVar12 + 0x1a) = uStack_58;
  piVar16 = unaff_r5;
  if (unaff_r5[0x25] == 0) goto LAB_0026c05c;
  func_0x00e97d5c(&uStack_60,0xd);
  (*(code *)*uStack_60._4_4_)((int)uStack_60);
  param_1 = unaff_r5;
  if (unaff_r5[0x25] == 0) goto LAB_0026c060;
  UIDialog::SetBlock(unaff_r5[0x25],0);
  if (unaff_r5[5] == 0) goto LAB_0026c060;
  NavigationBarUI::SetDisabledForBackBtn(unaff_r5[5],0);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c068;
  piVar12 = (int *)unaff_r5[8];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_00;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c06c;
  piVar12 = (int *)unaff_r5[5];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_01;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c070;
  piVar12 = (int *)unaff_r5[6];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_02;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c074;
  piVar12 = (int *)unaff_r5[7];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_03;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c078;
  piVar12 = (int *)unaff_r5[9];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_04;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c07c;
  piVar12 = (int *)unaff_r5[10];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_05;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c080;
  piVar12 = (int *)unaff_r5[0x10];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_06;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c084;
  piVar12 = (int *)unaff_r5[0x11];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_07;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c088;
  piVar12 = (int *)unaff_r5[0x12];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_08;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c08c;
  piVar12 = (int *)unaff_r5[0x13];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_09;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c090;
  piVar12 = (int *)unaff_r5[0x14];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_10;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c094;
  piVar12 = (int *)unaff_r5[0x15];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_11;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c098;
  piVar12 = (int *)unaff_r5[0x16];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_12;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c09c;
  piVar12 = (int *)unaff_r5[0x17];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_13;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c0a0;
  piVar12 = (int *)unaff_r5[0x18];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_14;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c0a4;
  piVar12 = (int *)unaff_r5[0x19];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_15;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 == 0 || iVar4 == 0) goto LAB_0026c0a8;
  piVar12 = (int *)unaff_r5[0x1a];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
  iVar13 = unaff_r5[2];
  iVar4 = extraout_r2_16;
  if (iVar13 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
  }
  if (iVar13 != 0 && iVar4 != 0) {
    piVar12 = (int *)unaff_r5[0x1b];
    func_0x00e97d5c(&uStack_60,6);
    (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
    iVar13 = unaff_r5[2];
    iVar4 = extraout_r2_17;
    if (iVar13 != 0) {
      iVar4 = *(int *)(iVar13 + 0x24);
    }
    if (iVar13 != 0 && iVar4 != 0) {
      piVar12 = (int *)unaff_r5[0x1c];
      func_0x00e97d5c(&uStack_60,6);
      (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
      iVar13 = unaff_r5[2];
      iVar4 = extraout_r2_18;
      if (iVar13 != 0) {
        iVar4 = *(int *)(iVar13 + 0x24);
      }
      if (iVar13 != 0 && iVar4 != 0) {
        piVar12 = (int *)unaff_r5[0x1d];
        func_0x00e97d5c(&uStack_60,6);
        (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
        iVar13 = unaff_r5[2];
        iVar4 = extraout_r2_19;
        if (iVar13 != 0) {
          iVar4 = *(int *)(iVar13 + 0x24);
        }
        if (iVar13 != 0 && iVar4 != 0) {
          piVar12 = (int *)unaff_r5[0x1e];
          func_0x00e97d5c(&uStack_60,6);
          (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
          iVar13 = unaff_r5[2];
          iVar4 = extraout_r2_20;
          if (iVar13 != 0) {
            iVar4 = *(int *)(iVar13 + 0x24);
          }
          if (iVar13 != 0 && iVar4 != 0) {
            piVar12 = (int *)unaff_r5[0x1f];
            func_0x00e97d5c(&uStack_60,6);
            (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
            iVar13 = unaff_r5[2];
            iVar4 = extraout_r2_21;
            if (iVar13 != 0) {
              iVar4 = *(int *)(iVar13 + 0x24);
            }
            if (iVar13 != 0 && iVar4 != 0) {
              piVar12 = (int *)unaff_r5[0x20];
              func_0x00e97d5c(&uStack_60,6);
              (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
              iVar13 = unaff_r5[2];
              iVar4 = extraout_r2_22;
              if (iVar13 != 0) {
                iVar4 = *(int *)(iVar13 + 0x24);
              }
              if (iVar13 != 0 && iVar4 != 0) {
                piVar12 = (int *)unaff_r5[0x21];
                func_0x00e97d5c(&uStack_60,6);
                (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
                unaff_r11 = (int *)unaff_r5[0x22];
                if (unaff_r11 != (int *)0x0) {
                  unaff_r10 = unaff_r11 + 4;
                  piVar21 = (int *)&uStack_60;
                  iVar4 = extraout_r2_23;
                  for (piVar12 = (int *)0x0; (int)piVar12 < unaff_r11[3];
                      piVar12 = (int *)((int)piVar12 + 1)) {
                    if ((int *)unaff_r11[3] <= piVar12) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar4 = extraout_r2_25;
                    }
                    iVar13 = unaff_r5[2];
                    if (iVar13 != 0) {
                      iVar4 = *(int *)(iVar13 + 0x24);
                    }
                    if (iVar13 == 0 || iVar4 == 0) goto LAB_0026bfd4;
                    piVar16 = (int *)unaff_r10[(int)piVar12];
                    func_0x00e97d5c(piVar21,6);
                    (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar16);
                    iVar4 = extraout_r2_24;
                  }
                  unaff_r11 = (int *)unaff_r5[0x24];
                  if (unaff_r11 != (int *)0x0) {
                    unaff_r10 = unaff_r11 + 4;
                    piVar21 = (int *)&uStack_60;
                    for (piVar12 = (int *)0x0; (int)piVar12 < unaff_r11[3];
                        piVar12 = (int *)((int)piVar12 + 1)) {
                      if ((int *)unaff_r11[3] <= piVar12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar4 = extraout_r2_27;
                      }
                      iVar13 = unaff_r5[2];
                      if (iVar13 != 0) {
                        iVar4 = *(int *)(iVar13 + 0x24);
                      }
                      if (iVar13 == 0 || iVar4 == 0) goto LAB_0026bfd4;
                      piVar16 = (int *)unaff_r10[(int)piVar12];
                      func_0x00e97d5c(piVar21,6);
                      (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar16);
                      iVar4 = extraout_r2_26;
                    }
                    unaff_r11 = (int *)unaff_r5[0x23];
                    if (unaff_r11 != (int *)0x0) {
                      unaff_r10 = unaff_r11 + 4;
                      piVar21 = (int *)&uStack_60;
                      for (piVar12 = (int *)0x0; (int)piVar12 < unaff_r11[3];
                          piVar12 = (int *)((int)piVar12 + 1)) {
                        if ((int *)unaff_r11[3] <= piVar12) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar4 = extraout_r2_29;
                        }
                        iVar13 = unaff_r5[2];
                        if (iVar13 != 0) {
                          iVar4 = *(int *)(iVar13 + 0x24);
                        }
                        if (iVar13 == 0 || iVar4 == 0) goto LAB_0026bfd4;
                        piVar16 = (int *)unaff_r10[(int)piVar12];
                        func_0x00e97d5c(piVar21,6);
                        (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar16);
                        iVar4 = extraout_r2_28;
                      }
                      iVar13 = unaff_r5[2];
                      if (iVar13 != 0) {
                        iVar4 = *(int *)(iVar13 + 0x24);
                      }
                      piVar16 = unaff_r5;
                      if (iVar13 != 0 && iVar4 != 0) {
                        piVar12 = (int *)unaff_r5[0x26];
                        func_0x00e97d5c(&uStack_60,6);
                        (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
                        iVar13 = unaff_r5[2];
                        iVar4 = extraout_r2_30;
                        if (iVar13 != 0) {
                          iVar4 = *(int *)(iVar13 + 0x24);
                        }
                        if (iVar13 != 0 && iVar4 != 0) {
                          piVar12 = (int *)unaff_r5[0x25];
                          func_0x00e97d5c(&uStack_60,6);
                          (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
                          iVar13 = unaff_r5[2];
                          iVar4 = extraout_r2_31;
                          if (iVar13 != 0) {
                            iVar4 = *(int *)(iVar13 + 0x28);
                          }
                          if (iVar13 != 0 && iVar4 != 0) {
                            iVar4 = unaff_r5[0xf];
                            func_0x00e97d5c(&uStack_60,6);
                            (*(code *)*uStack_60._4_4_)((int)uStack_60,iVar4);
                            piVar12 = (int *)unaff_r5[0xc];
                            if (piVar12 != (int *)0x0) {
                              iVar13 = unaff_r5[2];
                              iVar4 = extraout_r2_32;
                              if (iVar13 != 0) {
                                iVar4 = *(int *)(iVar13 + 0x28);
                              }
                              if (iVar13 == 0 || iVar4 == 0) goto LAB_0026bfd4;
                              func_0x00e97d5c(&uStack_60,6);
                              (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar12);
                            }
                            SetExpVisible(unaff_r5,0);
                            SetComboVisible(unaff_r5,0);
                            SetPickupVisible(unaff_r5,0);
                            if (unaff_r5[4] != 0) {
                              UserState::UnLockEquip(unaff_r5[4],0);
                              if (unaff_r5[4] != 0) {
                                UserState::SetCash(unaff_r5[4],unaff_r5[0x29],0);
                                if (unaff_r5[4] != 0) {
                                  UserState::SetExp(unaff_r5[4],unaff_r5[0x28],0);
                                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar4 = GameApp::GetInstance(0,0);
                                  if (iVar4 != 0) {
                                    uVar7 = GameApp::Save(iVar4,0);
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
    goto LAB_0026bfd4;
  }
  goto LAB_0026c0ac;
LAB_0026bf8c:
  func_0x00e899f0();
  piVar12 = unaff_r11;
  piVar5 = param_1;
  piVar6 = unaff_r5;
LAB_0026bf90:
  func_0x00e899f0();
LAB_0026bf94:
  func_0x00e899f0();
LAB_0026bf98:
  func_0x00e899f0();
  unaff_r11 = piVar12;
LAB_0026bf9c:
  func_0x00e899f0();
LAB_0026bfa0:
  unaff_r5 = piVar5;
  func_0x00e899f0();
LAB_0026bfa4:
  func_0x00e899f0();
LAB_0026bfa8:
  func_0x00e899f0();
LAB_0026bfac:
  func_0x00e899f0();
  piVar12 = unaff_r11;
LAB_0026bfb0:
  unaff_r11 = piVar6;
  func_0x00e899f0();
LAB_0026bfb4:
  func_0x00e899f0();
LAB_0026bfb8:
  func_0x00e899f0();
LAB_0026bfbc:
  func_0x00e899f0();
  piVar5 = unaff_r5;
LAB_0026bfc0:
  func_0x00e89c8c();
  func_0x00237844();
LAB_0026bfc8:
  func_0x00e899f0();
LAB_0026bfcc:
  func_0x00e899f0();
LAB_0026bfd0:
  unaff_r5 = piVar5;
  func_0x00e899f0();
LAB_0026bfd4:
  func_0x00e899f0();
LAB_0026bfd8:
  func_0x00e899f0();
  piVar17 = piVar16;
LAB_0026bfdc:
  param_1 = unaff_r5;
  func_0x00e899f0();
LAB_0026bfe0:
  func_0x00e899f0();
LAB_0026bfe4:
  func_0x00e899f0();
LAB_0026bfe8:
  func_0x00e899f0();
LAB_0026bfec:
  func_0x00e899f0();
  piVar5 = param_1;
LAB_0026bff0:
  func_0x00e899f0();
LAB_0026bff4:
  func_0x00e899f0();
LAB_0026bff8:
  func_0x00e899f0();
LAB_0026bffc:
  func_0x00e899f0();
LAB_0026c000:
  func_0x00e899f0();
LAB_0026c004:
  param_1 = piVar5;
  func_0x00e899f0();
LAB_0026c008:
  func_0x00e899f0();
LAB_0026c00c:
  func_0x00e899f0();
  piVar5 = param_1;
LAB_0026c010:
  param_1 = piVar5;
  piVar16 = piVar17;
  func_0x00e899f0();
LAB_0026c014:
  func_0x00e899f0();
LAB_0026c018:
  func_0x00e899f0();
LAB_0026c01c:
  func_0x00e899f0();
  piVar17 = piVar16;
LAB_0026c020:
  func_0x00e899f0();
  piVar16 = param_1;
LAB_0026c024:
  param_1 = piVar16;
  func_0x00e899f0();
LAB_0026c028:
  func_0x00e899f0();
  piVar16 = param_1;
LAB_0026c02c:
  param_1 = piVar16;
  func_0x00e899f0();
  piVar16 = piVar17;
LAB_0026c030:
  piVar17 = piVar21;
  func_0x00e899f0();
LAB_0026c034:
  func_0x00e899f0();
LAB_0026c038:
  func_0x00e899f0();
LAB_0026c03c:
  func_0x00e899f0();
LAB_0026c040:
  func_0x00e899f0();
LAB_0026c044:
  func_0x00e899f0();
  unaff_r5 = param_1;
  piVar21 = piVar17;
LAB_0026c048:
  func_0x00e899f0();
LAB_0026c04c:
  func_0x00e899f0();
LAB_0026c050:
  func_0x00e899f0();
LAB_0026c054:
  func_0x00e899f0();
LAB_0026c058:
  func_0x00e899f0();
LAB_0026c05c:
  func_0x00e899f0();
  param_1 = unaff_r5;
LAB_0026c060:
  func_0x00e899f0();
  unaff_r5 = piVar16;
LAB_0026c064:
  func_0x00e899f0();
LAB_0026c068:
  func_0x00e899f0();
LAB_0026c06c:
  func_0x00e899f0();
LAB_0026c070:
  func_0x00e899f0();
LAB_0026c074:
  func_0x00e899f0();
LAB_0026c078:
  func_0x00e899f0();
LAB_0026c07c:
  func_0x00e899f0();
LAB_0026c080:
  func_0x00e899f0();
LAB_0026c084:
  func_0x00e899f0();
LAB_0026c088:
  func_0x00e899f0();
LAB_0026c08c:
  func_0x00e899f0();
LAB_0026c090:
  func_0x00e899f0();
LAB_0026c094:
  func_0x00e899f0();
LAB_0026c098:
  func_0x00e899f0();
LAB_0026c09c:
  func_0x00e899f0();
LAB_0026c0a0:
  func_0x00e899f0();
LAB_0026c0a4:
  func_0x00e899f0();
LAB_0026c0a8:
  func_0x00e899f0();
LAB_0026c0ac:
  auVar26._0_8_ = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)auVar26._0_8_ >> 0x20);
  iVar4 = (int)auVar26._0_8_;
  uStack_344 = 0x26c0b1;
  piStack_350 = piVar12;
  piStack_34c = unaff_r5;
  puStack_348 = auStack_50 + 0x48;
  if (*(int *)(iVar4 + 0x40) != 0) {
    UIControl::set_Visible(*(int *)(iVar4 + 0x40),uVar3,0);
    if (*(int *)(iVar4 + 0x44) != 0) {
      UIControl::set_Visible(*(int *)(iVar4 + 0x44),uVar3,0);
      if (*(int *)(iVar4 + 0x48) != 0) {
        UIControl::set_Visible(*(int *)(iVar4 + 0x48),uVar3,0);
        if (*(int *)(iVar4 + 0x4c) != 0) {
          UIControl::set_Visible(*(int *)(iVar4 + 0x4c),uVar3,0);
          uVar7 = *(uint *)(iVar4 + 0x50);
          if (uVar7 != 0) goto code_r0x000ee730;
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  uVar19 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar13 = (int)uVar23;
  uStack_354 = 0x26c0ff;
  ppuStack_358 = &puStack_348;
  if (*(int *)(iVar13 + 0x54) != 0) {
    uStack_360 = uVar3;
    iStack_35c = iVar4;
    UIControl::set_Visible(*(int *)(iVar13 + 0x54),uVar19,0);
    auVar26._0_8_ = CONCAT44(uStack_360,iStack_35c);
    if (*(int *)(iVar13 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar13 + 0x58),uVar19,0);
      auVar26._0_8_ = CONCAT44(uStack_360,iStack_35c);
      if (*(int *)(iVar13 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar13 + 0x5c),uVar19,0);
        auVar26._0_8_ = CONCAT44(uStack_360,iStack_35c);
        if (*(int *)(iVar13 + 0x60) != 0) {
          UIControl::set_Visible(*(int *)(iVar13 + 0x60),uVar19,0);
          auVar26._0_8_ = CONCAT44(uStack_360,iStack_35c);
          if (*(int *)(iVar13 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar13 + 100),uVar19,0);
            auVar26._0_8_ = CONCAT44(uStack_360,iStack_35c);
            uVar7 = *(uint *)(iVar13 + 0x68);
            uVar3 = uVar19;
            if (uVar7 != 0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uStack_360 = (undefined4)((ulonglong)auVar26._0_8_ >> 0x20);
  iStack_35c = (int)auVar26._0_8_;
  auVar26._0_8_ = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)auVar26._0_8_ >> 0x20);
  piVar12 = (int *)auVar26._0_8_;
  uStack_364 = 0x26c15b;
  pppuStack_368 = &ppuStack_358;
  if (piVar12[0x1b] != 0) {
    uStack_370 = uVar19;
    iStack_36c = iVar13;
    UIControl::set_Visible(piVar12[0x1b],uVar3,0);
    uVar23 = CONCAT44(uStack_370,iStack_36c);
    if (piVar12[0x1c] != 0) {
      UIControl::set_Visible(piVar12[0x1c],uVar3,0);
      uVar23 = CONCAT44(uStack_370,iStack_36c);
      if (piVar12[0x1d] != 0) {
        UIControl::set_Visible(piVar12[0x1d],uVar3,0);
        uVar23 = CONCAT44(uStack_370,iStack_36c);
        if (piVar12[0x1e] != 0) {
          UIControl::set_Visible(piVar12[0x1e],uVar3,0);
          uVar23 = CONCAT44(uStack_370,iStack_36c);
          if (piVar12[0x1f] != 0) {
            UIControl::set_Visible(piVar12[0x1f],uVar3,0);
            uVar23 = CONCAT44(uStack_370,iStack_36c);
            uVar7 = piVar12[0x20];
            if (uVar7 != 0) {
code_r0x000ee730:
              *(char *)(uVar7 + 0x20) = (char)uVar3;
              return uVar7;
            }
          }
        }
      }
    }
  }
  uStack_370 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iStack_36c = (int)uVar23;
  iVar13 = func_0x00e899f0();
  uStack_374 = 0x26c1b9;
  uStack_398 = auVar24._0_8_;
  iVar4 = 0x141ed38;
  piStack_390 = piVar21;
  piStack_38c = unaff_r10;
  piStack_388 = unaff_r11;
  piStack_37c = param_1;
  ppppuStack_378 = &pppuStack_368;
  if (cRam0141ed38 == '\0') {
    uStack_384 = uVar3;
    piStack_380 = piVar12;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x182);
    auVar26._0_8_ = CONCAT44(uStack_384,piStack_380);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141ed38 = '\x01';
  }
  uStack_384 = (undefined4)((ulonglong)auVar26._0_8_ >> 0x20);
  piStack_380 = (int *)auVar26._0_8_;
  uStack_3a4 = 0;
  uStack_3ac = 0;
  uStack_3a8 = 0;
  uStack_3b0 = 0;
  cVar22 = *(char *)(iVar13 + 0x2c);
  if (cVar22 != '\x02') {
    if (cVar22 == '\x01') {
      *(undefined1 *)(iVar13 + 0xb9) = 0;
      func_0x00e97d5c(&uStack_3a0,10,iVar13);
      (*(code *)*puStack_39c)(uStack_3a0);
      CalcExp(iVar13);
      CalcCash(iVar13);
      *(undefined1 *)(iVar13 + 0x2c) = 2;
      return 0;
    }
    if (cVar22 != '\0') {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar26._0_8_ = CONCAT44(uStack_384,piStack_380);
    }
    uStack_384 = (undefined4)((ulonglong)auVar26._0_8_ >> 0x20);
    piStack_380 = (int *)auVar26._0_8_;
    iVar8 = GameApp::GetInstance(0,0);
    fVar11 = extraout_s0_01;
    if ((iVar8 != 0) &&
       (iVar8 = GameApp::GetGameWorld(iVar8,0), fVar11 = extraout_s0_02, iVar8 != 0)) {
      uVar3 = GameWorld::GetPlayer(iVar8,0);
      *(undefined4 *)(iVar13 + 0xc) = uVar3;
      iVar8 = GameApp::GetInstance(0,0);
      fVar11 = extraout_s0_03;
      if (iVar8 != 0) {
        uVar3 = GameApp::GetUserState(iVar8,0);
        *(undefined4 *)(iVar13 + 0x10) = uVar3;
        *(undefined1 *)(iVar13 + 0x2c) = 1;
        return 0;
      }
    }
    goto LAB_0026c600;
  }
  cVar22 = *(char *)(iVar13 + 0xb9);
  if (cVar22 == '\x02') {
    iVar8 = UpdateCash(iVar13);
    fVar11 = extraout_s0_04;
    if (iVar8 == 1) {
      *(undefined1 *)(iVar13 + 0xb9) = 3;
      *(undefined1 *)(iVar13 + 0xb8) = 0;
      *(undefined4 *)(iVar13 + 0xb4) = 0;
      if (*(int *)(iVar13 + 0x28) == 0) goto LAB_0026c600;
      fVar11 = (float)UIControl::set_Enable(*(int *)(iVar13 + 0x28),1,0);
    }
LAB_0026c426:
    auVar26._0_8_ = CONCAT44(uStack_384,piStack_380);
    if (2 < *(byte *)(iVar13 + 0xb9)) goto LAB_0026c514;
    iVar4 = *(int *)(iVar13 + 0x90);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 9) {
        func_0x00e89b48();
        fVar11 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar4 + 0x30) != 0) {
        fVar11 = (float)UIMarquee::GetVelocity(*(int *)(iVar4 + 0x30),0);
        auVar26._0_8_ = CONCAT44(uStack_384,piStack_380);
        if (fVar11 == 0.0) goto LAB_0026c514;
        iVar4 = *(int *)(iVar13 + 0x90);
        if (iVar4 != 0) {
          auVar24._0_4_ = *(undefined4 *)(iVar13 + 200);
          if (*(uint *)(iVar4 + 0xc) < 9) {
            func_0x00e89b48();
            fVar11 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x30) != 0) {
            uVar3 = UIMarquee::GetVelocity(*(int *)(iVar4 + 0x30),0);
            auVar24._0_8_ =
                 FloatVectorAdd(auVar24._0_8_,CONCAT44(uVar3,uVar3) & 0x7fffffff7fffffff,2);
            *(int *)(iVar13 + 200) = (int)auVar24._0_8_;
            iVar4 = *(int *)(iVar13 + 0x90);
            fVar11 = extraout_s0_08;
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 9) {
                func_0x00e89b48();
                fVar11 = (float)func_0x00e89944();
              }
              auVar26._0_8_ = CONCAT44(uStack_384,piStack_380);
              if (*(int *)(iVar4 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar4 + 0x30) + 0x48) < auVar24._0_4_) {
                  iVar4 = AudioManager::GetInstance(0,0);
                  piVar12 = (int *)PTR_DAT_0127e1d0;
                  fVar11 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar11 = (float)func_0x00e97f1c();
                  }
                  if (iVar4 == 0) goto LAB_0026c600;
                  iVar8 = *piVar12;
                  piVar12 = (int *)0x0;
                  AudioManager::PlaySound(iVar4,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
                  auVar26._0_8_ = CONCAT44(uStack_384,piStack_380);
                  *(undefined4 *)(iVar13 + 200) = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar22 == '\x01') {
      iVar8 = UpdateCash(iVar13);
      fVar11 = extraout_s0;
      if (iVar8 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piVar21 = (int *)0x0;
        System.DateTime::get_Now(&uStack_3d0,0,0);
        iStack_404 = *(int *)(iVar13 + 0xbc);
        piStack_400 = *(int **)(iVar13 + 0xc0);
        iVar4 = *(int *)(iVar13 + 0xc4);
        piStack_408 = piStack_3c8;
        iStack_3f8 = 0;
        iStack_3fc = iVar4;
        System.DateTime::op_Subtraction(&uStack_3d8,0,uStack_3d0,uStack_3cc);
        uStack_3ac = uStack_3d4;
        uStack_3b0 = uStack_3d8;
        uVar3 = System.TimeSpan::get_TotalSeconds(&uStack_3b0,0);
        piVar12 = piStack_3c8;
        fVar11 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar3)) {
          uVar2 = 2;
LAB_0026c41c:
          piVar21 = (int *)0x0;
          *(undefined1 *)(iVar13 + 0xb9) = uVar2;
          fVar11 = (float)CalcCash(iVar13);
        }
      }
      goto LAB_0026c426;
    }
    if (cVar22 == '\0') {
      iVar8 = UpdateExp(iVar13);
      fVar11 = extraout_s0_05;
      if ((iVar8 == 1) && (iVar8 = UpdateCash(iVar13), fVar11 = extraout_s0_06, iVar8 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piVar21 = (int *)0x0;
        System.DateTime::get_Now(&uStack_3bc,0,0);
        iStack_404 = *(int *)(iVar13 + 0xbc);
        piStack_400 = *(int **)(iVar13 + 0xc0);
        iVar4 = *(int *)(iVar13 + 0xc4);
        piStack_408 = piStack_3b4;
        iStack_3f8 = 0;
        iStack_3fc = iVar4;
        System.DateTime::op_Subtraction(&uStack_3c4,0,uStack_3bc,uStack_3b8);
        uStack_3a4 = uStack_3c0;
        uStack_3a8 = uStack_3c4;
        uVar3 = System.TimeSpan::get_TotalSeconds(&uStack_3a8,0);
        piVar12 = piStack_3b4;
        fVar11 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar3)) {
          uVar2 = 1;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    uStack_384 = (undefined4)((ulonglong)auVar26._0_8_ >> 0x20);
    piStack_380 = (int *)auVar26._0_8_;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar26._0_8_ = CONCAT44(uStack_384,piStack_380);
    }
    uStack_384 = (undefined4)((ulonglong)auVar26._0_8_ >> 0x20);
    piStack_380 = (int *)auVar26._0_8_;
    iStack_3f0 = iPhoneInputMgr::MockTouches(0,0);
    fVar11 = extraout_s0_10;
    if (iStack_3f0 != 0) {
      unaff_r11 = (int *)(iStack_3f0 + 0x2c);
      piVar21 = (int *)0x0;
      while( true ) {
        piVar16 = *(int **)(iStack_3f0 + 0xc);
        if ((int)piVar16 <= (int)piVar21) break;
        if (piVar16 <= piVar21) {
          func_0x00e89b48();
          fVar11 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar13 + 8) == 0) goto LAB_0026c600;
        iStack_3dc = unaff_r11[-7];
        iStack_3e0 = unaff_r11[-6];
        iStack_3e4 = unaff_r11[-5];
        iStack_3e8 = unaff_r11[-1];
        iStack_3ec = *unaff_r11;
        unaff_r10 = (int *)unaff_r11[-4];
        iVar4 = unaff_r11[-3];
        piVar12 = (int *)unaff_r11[-2];
        iVar8 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(iVar13 + 8) + 0x24),0,0);
        fVar11 = extraout_s0_11;
        if (iVar8 == 1) {
          iVar9 = *(int *)(iVar13 + 8);
          iVar8 = 0;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 == 0 || iVar8 == 0) goto LAB_0026c600;
          iStack_3fc = iStack_3e8;
          iStack_3f8 = iStack_3ec;
          uStack_3f4 = 0;
          piStack_408 = unaff_r10;
          iStack_404 = iVar4;
          piStack_400 = piVar12;
          fVar11 = (float)UIManager::HandleInput(iVar8,iStack_3dc,iStack_3e0,iStack_3e4);
        }
        unaff_r11 = unaff_r11 + 8;
        piVar21 = (int *)((int)piVar21 + 1);
      }
      iVar13 = *(int *)(iVar13 + 0x94);
      if (iVar13 != 0) {
        piVar16 = *(int **)(iVar13 + 0x4c);
      }
      if (iVar13 != 0 && piVar16 != (int *)0x0) {
        piStack_408 = *(int **)(iVar13 + 0x6c);
        iStack_404 = 0;
        FrUIText::set_Rect(piVar16,*(undefined4 *)(iVar13 + 0x60),*(undefined4 *)(iVar13 + 100),
                           *(undefined4 *)(iVar13 + 0x68));
        return 0;
      }
    }
  }
LAB_0026c600:
  iVar8 = func_0x00e899f0(fVar11);
  uStack_40c = 0x26c605;
  uStack_440 = auVar24._0_8_;
  uStack_438 = auVar24._8_8_;
  puVar14 = (undefined8 *)0x141ed40;
  uStack_430 = unaff_d10;
  piStack_428 = piVar21;
  piStack_424 = unaff_r10;
  piStack_420 = unaff_r11;
  iStack_41c = iVar4;
  piStack_418 = piVar12;
  iStack_414 = iVar13;
  pppppuStack_410 = &ppppuStack_378;
  if (cRam0141ed40 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    piVar12 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  auVar24 = (undefined1  [16])0x0;
  uStack_458 = 0;
  uStack_450 = 0;
  uStack_468 = 0;
  uStack_460 = 0;
  uStack_478 = 0;
  uStack_470 = 0;
  uStack_488 = 0;
  uStack_480 = 0;
  uVar29 = Res2DManager::GetInstance(0,0);
  uVar7 = (uint)(uVar29 >> 0x20);
  iVar4 = (int)uVar29;
  if (iVar4 != 0) {
    puVar14 = *(undefined8 **)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && puVar14 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar14 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar7 = extraout_r1_01;
    }
    uVar29 = (ulonglong)uVar7 << 0x20;
    if (*(int *)(iVar8 + 0x10) != 0) {
      piVar21 = *(int **)((int)puVar14 + 0x4c);
      uVar29 = UserState::GetRankList(*(int *)(iVar8 + 0x10),0);
      iVar13 = (int)uVar29;
      uVar29 = uVar29 & 0xffffffff00000000;
      if (*(int *)(iVar8 + 0x10) != 0) {
        uVar29 = UserState::GetExp(*(int *)(iVar8 + 0x10),0);
        piVar12 = (int *)uVar29;
        if (iVar13 != 0) {
          func_0x00e97d5c(&uStack_448,0x14,iVar13);
          puVar14 = (undefined8 *)(*(code *)*puStack_444)(uStack_448);
          func_0x00e97d5c(&uStack_448,0x1f,iVar13);
          auVar26._0_8_ = (*(code *)*puStack_444)(uStack_448,(int)puVar14 - 1);
          uVar7 = (uint)((ulonglong)auVar26._0_8_ >> 0x20);
          uVar29 = (ulonglong)uVar7 << 0x20;
          if ((int)auVar26._0_8_ != 0) {
            if ((int)piVar12 < *(int *)((int)auVar26._0_8_ + 0xc)) {
              uVar29 = (ulonglong)uVar7 << 0x20;
              if (*(int *)(iVar8 + 0x10) != 0) {
                piStack_500 = piVar21;
                unaff_r11 = (int *)UserState::GetExp(*(int *)(iVar8 + 0x10),0);
                puVar14 = *(undefined8 **)(iVar8 + 0xa8);
                func_0x00e97d5c(&uStack_448,0x1f,iVar13);
                uVar30 = (*(code *)*puStack_444)(uStack_448,puVar14);
                uVar29 = uVar30 & 0xffffffff00000000;
                if ((int)uVar30 != 0) {
                  piVar21 = *(int **)((int)uVar30 + 0xc);
                  puVar14 = *(undefined8 **)(iVar8 + 0xa8);
                  func_0x00e97d5c(&uStack_448,0x1f,iVar13);
                  uVar30 = (*(code *)*puStack_444)(uStack_448,(int)puVar14 + 1);
                  uVar29 = uVar30 & 0xffffffff00000000;
                  if ((int)uVar30 != 0) {
                    piVar12 = *(int **)((int)uVar30 + 0xc);
                    puVar14 = *(undefined8 **)(iVar8 + 0xa8);
                    func_0x00e97d5c(&uStack_448,0x1f,iVar13);
                    iVar4 = (*(code *)*puStack_444)(uStack_448,puVar14);
                    uVar29 = 0;
                    if (iVar4 != 0) {
                      puVar14 = *(undefined8 **)(iVar4 + 0xc);
                      iVar4 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        iVar4 = func_0x00e97f1c();
                      }
                      iVar13 = (int)piVar12 - (int)puVar14;
                      unaff_r11 = (int *)((int)unaff_r11 - (int)piVar21);
                      uStack_504 = UIConstant::FormatNum(iVar4,iVar13);
                      uStack_508 = UIConstant::FormatNum(uStack_504,unaff_r11);
                      uVar29 = (ulonglong)uStack_508;
                      if (*(int *)(iVar8 + 0x44) != 0) {
                        piVar21 = (int *)0x0;
                        UIImage::get_Rect(&uStack_49c,*(int *)(iVar8 + 0x44),0);
                        uStack_458 = uStack_49c;
                        uStack_450 = uStack_494;
                        piVar12 = (int *)UnityEngine.Rect::get_width(&uStack_458,0);
                        iVar4 = *(int *)(iVar8 + 0x48);
                        uStack_4a0 = 0;
                        uStack_4a4 = 0;
                        uVar29 = UnityEngine.Vector2::_ctor(&uStack_4a4,0x41200000,0,0);
                        uVar23 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar26._0_8_ = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                        uVar23 = FloatVectorMult(uVar23,CONCAT44(piVar12,piVar12),2,0x20);
                        puVar14 = (undefined8 *)0x0;
                        if (iVar4 != 0) {
                          uStack_510 = 0;
                          UIControlVisible::SetClipOffs(iVar4,0,uStack_4a4,uStack_4a0);
                          iVar4 = *(int *)(iVar8 + 0x48);
                          uStack_4a8 = 0;
                          uStack_4ac = 0;
                          uVar29 = UnityEngine.Vector2::_ctor(&uStack_4ac,0,0,0);
                          unaff_r11 = (int *)&uStack_478;
                          puVar14 = (undefined8 *)0x0;
                          if (iVar4 != 0) {
                            piVar12 = (int *)0x0;
                            uStack_510 = 0;
                            UIControlVisible::SetClipOffs(iVar4,1,uStack_4ac,uStack_4a8);
                            iVar4 = *(int *)(iVar8 + 0x48);
                            uStack_4b0 = 0;
                            uStack_4b4 = 0;
                            uVar29 = UnityEngine.Vector2::_ctor(&uStack_4b4,0xc1200000,0,0);
                            puVar14 = (undefined8 *)0x0;
                            if (iVar4 != 0) {
                              uStack_510 = 0;
                              UIControlVisible::SetClipOffs(iVar4,2,uStack_4b4,uStack_4b0);
                              puVar14 = *(undefined8 **)(iVar8 + 0x48);
                              uStack_4b8 = 0;
                              uStack_4bc = 0;
                              uVar29 = UnityEngine.Vector2::_ctor(&uStack_4bc,0,0,0);
                              if (puVar14 != (undefined8 *)0x0) {
                                uStack_510 = 0;
                                uVar29 = UIControlVisible::SetClipOffs
                                                   (puVar14,3,uStack_4bc,uStack_4b8);
                                iVar13 = *(int *)(iVar8 + 0x48);
                                if (iVar13 != 0) {
                                  puVar14 = &uStack_4cc;
                                  UIImage::get_Rect(puVar14,iVar13,0);
                                  uStack_468 = uStack_4cc;
                                  uStack_460 = uStack_4c4;
                                  piVar21 = (int *)UnityEngine.Rect::get_x(&uStack_468,0);
                                  uVar29 = ZEXT48(piVar21);
                                  if (*(int *)(iVar8 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_4dc,*(int *)(iVar8 + 0x48),0);
                                    uStack_478 = uStack_4dc;
                                    uStack_470 = uStack_4d4;
                                    puVar14 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar29 = ZEXT48(puVar14);
                                    if (*(int *)(iVar8 + 0x48) != 0) {
                                      uVar29 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar23 /
                                                                         (float)auVar26._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (int *)uVar29;
                                      UIImage::get_Rect(&uStack_4ec,*(int *)(iVar8 + 0x48),0);
                                      uStack_488 = uStack_4ec;
                                      uStack_480 = uStack_4e4;
                                      uStack_510 = UnityEngine.Rect::get_height(&uStack_488,0);
                                      auVar26._0_8_ =
                                           FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_4fc = auVar24._0_8_;
                                      uStack_4f4 = auVar24._8_8_;
                                      uStack_50c = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_4fc,piVar21,puVar14,(int)auVar26._0_8_);
                                      uStack_510 = uStack_4f4._4_4_;
                                      uStack_50c = 0;
                                      UIControlVisible::SetClip
                                                (iVar13,(undefined4)uStack_4fc,uStack_4fc._4_4_,
                                                 (undefined4)uStack_4f4);
                                      iVar4 = *(int *)(iVar8 + 0x50);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      piVar12 = (int *)0x0;
                                      uStack_510 = 0;
                                      uVar3 = System.String::Concat
                                                        (0,uStack_508,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_504)
                                      ;
                                      uVar29 = CONCAT44(piStack_500,uVar3);
                                      puVar14 = (undefined8 *)0x0;
                                      if (iVar4 != 0) {
                                        uStack_510 = 0;
                                        uVar7 = UINumeric::SetNumeric(iVar4,piStack_500,2,uVar3);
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
            else {
              func_0x00e97d5c(&uStack_448,0x14,iVar13);
              puVar14 = (undefined8 *)(*(code *)*puStack_444)(uStack_448);
              func_0x00e97d5c(&uStack_448,0x1f,iVar13);
              uVar30 = (*(code *)*puStack_444)(uStack_448,(int)puVar14 - 1);
              uVar29 = uVar30 & 0xffffffff00000000;
              if ((int)uVar30 != 0) {
                uStack_48c = *(undefined4 *)((int)uVar30 + 0xc);
                uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                piVar12 = (int *)0x0;
                uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar3,0);
                puVar14 = *(undefined8 **)(iVar8 + 0x50);
                uStack_510 = 0;
                uVar29 = System.String::Concat(0,uVar3,*(undefined4 *)PTR_DAT_0127c93c,uVar3);
                if (puVar14 != (undefined8 *)0x0) {
                  uStack_510 = 0;
                  UINumeric::SetNumeric(puVar14,piVar21,2,(int)uVar29);
                  uVar29 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar8 + 0x48) != 0) {
                    uVar7 = UIControlVisible::ClearClip(*(int *)(iVar8 + 0x48),0);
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
  iVar4 = func_0x00e899f0((int)uVar29,(int)(uVar29 >> 0x20));
  uStack_514 = 0x26cac9;
  piStack_52c = piVar21;
  iStack_528 = iVar8;
  puStack_524 = puVar14;
  piStack_520 = piVar12;
  iStack_51c = iVar13;
  ppppppuStack_518 = &pppppuStack_410;
  if (cRam0141ed3c == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141ed3c = '\x01';
  }
  cVar22 = *(char *)(iVar4 + 0xb9);
  if (cVar22 == '\x02') {
    *(undefined4 *)(iVar4 + 0xac) = *(undefined4 *)(iVar4 + 0xb0);
    if (*(int *)(iVar4 + 0xc) != 0) {
      piVar21 = (int *)Player::GetMonsterCash(*(int *)(iVar4 + 0xc),0);
      if (*(int *)(iVar4 + 0xc) != 0) {
        iVar8 = Player::GetBossCash(*(int *)(iVar4 + 0xc),0);
        if (*(int *)(iVar4 + 0xc) != 0) {
          iVar13 = Player::GetBounsCash(*(int *)(iVar4 + 0xc),0);
          if (*(int *)(iVar4 + 0xc) != 0) {
            iVar9 = Player::GetPickupCash(*(int *)(iVar4 + 0xc),0);
            *(undefined **)(iVar4 + 0xb0) = (undefined *)((int)piVar21 + iVar9 + iVar13 + iVar8);
            *(undefined1 *)(iVar4 + 0xb8) = 1;
            iVar9 = System.Int32::ToString((undefined4 *)(iVar4 + 0xb0),0);
            if (iVar9 != 0) {
              uVar3 = System.String::get_Length(iVar9,0);
              *(undefined4 *)(iVar4 + 0xb4) = uVar3;
              PlayMarquee(iVar4);
              SetPickupVisible(iVar4,1);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar22 != '\x01') {
      if (cVar22 == '\0') {
        *(undefined4 *)(iVar4 + 200) = 0;
        *(undefined8 *)(iVar4 + 0xac) = 0;
        SetExpVisible(iVar4,1);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_538,0,0);
      *(uint *)(iVar4 + 0xc4) = uStack_530;
      *(undefined8 *)(iVar4 + 0xbc) = uStack_538;
      return uStack_530;
    }
    *(undefined4 *)(iVar4 + 0xac) = *(undefined4 *)(iVar4 + 0xb0);
    if (*(int *)(iVar4 + 0xc) != 0) {
      uVar3 = Player::GetBounsCash(*(int *)(iVar4 + 0xc),0);
      *(undefined4 *)(iVar4 + 0xb0) = uVar3;
      *(undefined1 *)(iVar4 + 0xb8) = 1;
      iVar9 = System.Int32::ToString((undefined4 *)(iVar4 + 0xb0),0);
      if (iVar9 != 0) {
        uVar3 = System.String::get_Length(iVar9,0);
        *(undefined4 *)(iVar4 + 0xb4) = uVar3;
        PlayMarquee(iVar4);
        SetComboVisible(iVar4,1);
        goto LAB_0026cbe2;
      }
    }
  }
  uVar18 = iVar4 + 0xb0;
  uVar7 = func_0x00e899f0();
  uStack_53c = 0x26cc29;
  piVar12 = &iStack_54c;
  cVar22 = '\0';
  iStack_54c = iVar4;
  uStack_548 = uVar18;
  iStack_544 = iVar13;
  ppppppiStack_540 = (int ******)&ppppppuStack_518;
  if (*(int *)(uVar7 + 0x10) != 0) {
    iVar4 = UserState::GetExp(*(int *)(uVar7 + 0x10),0);
    if (iVar4 < *(int *)(uVar7 + 0xa0)) {
      cVar22 = '\0';
      if (*(int *)(uVar7 + 0xc) != 0) {
        uVar3 = Player::GetExp(*(int *)(uVar7 + 0xc),0);
        auVar26._0_8_ = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        auVar26._0_8_ = FloatVectorMult(auVar26._0_8_,CONCAT44(extraout_s1,uRam0026ccf8),2,0x20);
        auVar26._0_8_ = FPToFixed(auVar26._0_8_,0,0,3,0x20);
        uVar3 = UnityEngine.Mathf::Max(0,1,(int)auVar26._0_8_,0);
        cVar22 = '\0';
        if (*(int *)(uVar7 + 0x10) != 0) {
          UserState::AddExp(*(int *)(uVar7 + 0x10),uVar3,0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar22 = '\0';
      if (*(int *)(uVar7 + 0x10) != 0) {
        uVar18 = 0;
        iVar4 = UserState::GetExp(*(int *)(uVar7 + 0x10),0);
        iVar9 = *(int *)(uVar7 + 0xa0);
        cVar22 = SBORROW4(iVar4,iVar9);
        if (iVar9 <= iVar4) {
          if (*(int *)(uVar7 + 0x10) == 0) goto LAB_0026ccf4;
          UserState::SetExp(*(int *)(uVar7 + 0x10),iVar9,0);
          uVar18 = 1;
        }
        CalcExp(uVar7);
        iVar13 = *(int *)(uVar7 + 0x10);
        if (iVar13 != 0) {
          uVar3 = UserState::GetExp(iVar13,0);
          iVar4 = UserState::GetRank(iVar13,uVar3,0);
          if (iVar4 != 0) {
            cVar22 = SBORROW4((uint)*(byte *)(iVar4 + 0x10),*(uint *)(uVar7 + 0xa8));
            if ((uint)*(byte *)(iVar4 + 0x10) == *(uint *)(uVar7 + 0xa8)) {
              return uVar18;
            }
            iVar13 = *(int *)(uVar7 + 0x10);
            if (iVar13 != 0) {
              uVar3 = UserState::GetExp(iVar13,0);
              iVar4 = UserState::GetRank(iVar13,uVar3,0);
              if (iVar4 != 0) {
                *(uint *)(uVar7 + 0xa8) = (uint)*(byte *)(iVar4 + 0x10);
                uVar2 = IsUnlockEquip(uVar7);
                *(undefined1 *)(uVar7 + 0x9c) = uVar2;
                return uVar18;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  iVar9 = func_0x00e899f0();
  iVar4 = iVar13;
  pppppppuVar20 = &ppppppiStack_540;
  if (cVar22 != '\0') {
    iStack_560 = uVar7 - 0xa3;
    uStack_550 = 0x26ccf9;
    pppppppuVar20 = &pppppppuStack_554;
    uStack_574 = auVar24._0_8_;
    piVar12 = (int *)auStack_5b4;
    uVar7 = 0x2030;
    iVar4 = iVar9;
    piStack_56c = piVar21;
    iStack_568 = iVar8;
    piStack_564 = unaff_r11;
    uStack_55c = uVar18;
    iStack_558 = iVar13;
    pppppppuStack_554 = &ppppppiStack_540;
  }
  pcVar15 = (char *)((uVar7 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar15 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar13 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar13;
    *pcVar15 = '\x01';
  }
  piVar12[0xf] = 0;
  piVar12[0xe] = 0;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar12 + 0xb,0,0);
  piVar21 = (int *)(iVar4 + 0xbc);
  iVar8 = *piVar21;
  iVar9 = *(int *)(iVar4 + 0xc0);
  iVar13 = *(int *)(iVar4 + 0xc4);
  *piVar12 = piVar12[0xd];
  piVar12[1] = iVar8;
  piVar12[2] = iVar9;
  piVar12[3] = iVar13;
  piVar12[4] = 0;
  System.DateTime::op_Subtraction(piVar12 + 9,0,piVar12[0xb],piVar12[0xc]);
  piVar12[0xf] = piVar12[10];
  piVar12[0xe] = piVar12[9];
  iVar8 = *(int *)(iVar4 + 0xb4);
  if (iVar8 < 1) {
    return 1;
  }
  if (*(char *)(iVar4 + 0xb9) == '\0') {
    dVar28 = (double)System.TimeSpan::get_TotalSeconds(piVar12 + 0xe,0);
    if (dVar28 < 1.0) {
      return 0;
    }
    iVar8 = *(int *)(iVar4 + 0xb4);
  }
  uVar7 = 9 - iVar8;
  if (*(char *)(iVar4 + 0xb8) != '\0') {
    auVar26._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)auVar26._0_8_);
    auVar26._0_8_ = CONCAT44(uVar3,uVar3);
    uVar23 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    piVar16 = (int *)(iVar4 + 0x90);
    iVar8 = *piVar16;
    iVar9 = (int)uVar23;
    uVar3 = ___modsi3(*(undefined4 *)(iVar4 + 0xb0),iVar9);
    iVar13 = ___divsi3(uVar3,iVar9 / 10);
    piVar12[5] = iVar13;
    iVar13 = iVar4;
    if (iVar8 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar8 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar8 + uVar7 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_0026d0de;
    uVar3 = UIMarquee::GetVelocity(iVar10,0);
    uVar23 = CONCAT44(extraout_s1_00,uVar3);
    iVar10 = *piVar16;
    iVar9 = 0;
    iVar8 = iVar4;
    if (iVar10 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar10 + 0xc) <= uVar7) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar23 = CONCAT44(extraout_s1_01,uVar3);
    }
    iVar8 = *(int *)(iVar10 + uVar7 * 4 + 0x10);
    if (iVar8 != 0) {
      auVar26._0_8_ = CONCAT44(piVar12[5],piVar12[5]);
      uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(iVar8 + 0x48));
    }
    auVar26._0_8_ = FixedToFP(auVar26._0_8_,0,0,0,0x20);
    uVar27 = auVar24._8_8_;
    auVar26._0_8_ = FloatVectorMult(auVar26._0_8_,uVar23,2,0x20);
    iVar9 = *piVar16;
    iVar8 = iVar4;
    if (iVar9 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar9 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar9 + uVar7 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_0026d0de;
    uVar29 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar9 = *piVar16;
    if (iVar9 == 0) goto LAB_0026d0de;
    auVar25._0_8_ = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
    auVar25._8_8_ = uVar27;
    if ((float)auVar25._0_8_ <= fVar11) {
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar7 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      uVar3 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar26._0_8_ = FloatVectorSub(CONCAT44(uVar3,uVar3),auVar25._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar7 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      iVar9 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar8 = *piVar16;
      if (iVar8 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar8 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar8 + uVar7 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      auVar25._0_8_ = FloatVectorSub(CONCAT44(iVar9,iVar9),auVar25._0_8_,2,0x20);
      uVar3 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar26._0_8_ = FloatVectorAdd(auVar25._0_8_,CONCAT44(uVar3,uVar3),2);
    }
    auVar26._8_8_ = auVar25._8_8_;
    auVar26._0_8_ = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    iVar9 = *piVar16;
    iVar8 = iVar4;
    if (iVar9 == 0) goto LAB_0026d0de;
    if ((int)auVar26._0_8_ == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar7 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar10,piVar12[5],0);
      iVar9 = *piVar16;
      if (iVar9 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar7 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar7 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      auVar26._0_8_ = FixedToFP(auVar26._0_8_,0,0,0,0x20);
      *piVar12 = 0;
      UIMarquee::Play(iVar10,-((float)auVar26._0_8_ / 10.0),0x41200000,piVar12[5]);
    }
    *(undefined1 *)(iVar4 + 0xb8) = 0;
  }
  iVar9 = *(int *)(iVar4 + 0x90);
  iVar8 = iVar4;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar12[5] = (int)piVar21;
    iVar10 = *(int *)(iVar9 + uVar7 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar13 = UIMarquee::GetSelection(iVar10,0);
      uVar19 = *(undefined4 *)(iVar4 + 0xb0);
      iVar9 = *(int *)(iVar4 + 0xb4);
      auVar26._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)auVar26._0_8_);
      auVar26._0_8_ = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar19,(int)auVar26._0_8_);
      iVar8 = ___divsi3(uVar3,(int)auVar26._0_8_ / 10);
      if (iVar13 != iVar8) {
        return 0;
      }
      *(int *)(iVar4 + 0xb4) = iVar9 + -1;
      *(undefined1 *)(iVar4 + 0xb8) = 1;
      if (0 < iVar9 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar4 + 0xac) = uVar19;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar12 + 6,0,0);
      puVar14 = (undefined8 *)piVar12[5];
      auVar26._0_8_ = *(undefined8 *)(piVar12 + 6);
      *(int *)(puVar14 + 1) = piVar12[8];
      *puVar14 = auVar26._0_8_;
      return 1;
    }
  }
LAB_0026d0de:
  iVar10 = func_0x00e899f0();
  piVar12[-1] = 0x26d0e3;
  piVar12[-2] = (int)pppppppuVar20;
  piVar12[-3] = iVar8;
  piVar12[-4] = iVar9;
  piVar12[-5] = uVar7;
  piVar12[-6] = iVar13;
  piVar12[-7] = iVar4 + 0x90;
  piVar12[-8] = (int)piVar21;
  if (cRam0141ed44 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar3;
    cRam0141ed44 = '\x01';
  }
  iVar4 = *(int *)(iVar10 + 0xb4);
  iVar13 = Res2DManager::GetInstance(0,0);
  if (iVar13 != 0) {
    iVar8 = *(int *)(iVar13 + 0x1c);
  }
  iVar9 = iVar10;
  if (iVar13 == 0 || iVar8 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar8 = func_0x00e899f0();
    piVar12[-0xd] = 0x26d335;
    piVar12[-0xe] = (int)(piVar12 + -2);
    piVar12[-0xf] = iVar4;
    piVar12[-0x10] = iVar9;
    iVar13 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar4 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar13 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar13 = iVar8,
         iVar4 != 0)) {
        func_0x00e97d5c(piVar12 + -0x12,0x14,iVar4);
        iVar13 = (**(code **)piVar12[-0x11])(piVar12[-0x12]);
        if (0 < iVar13) {
          return 1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar12 + -0x12,0x14,iVar8);
          iVar4 = (**(code **)piVar12[-0x11])(piVar12[-0x12]);
          return (uint)(0 < iVar4);
        }
      }
    }
    func_0x00e899f0(iVar13);
    piVar12[-0x13] = 0x26d399;
    piVar12[-0x14] = (int)(piVar12 + -0xe);
    piVar12[-0x15] = iVar4;
    piVar12[-0x16] = iVar8;
    auVar26._0_8_ = FixedToFP(CONCAT44(extraout_r2_37,extraout_r2_37),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)auVar26._0_8_);
    auVar26._0_8_ = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
    uVar3 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar3,(int)auVar26._0_8_ / 10);
    return uVar7;
  }
  if (*(uint *)(iVar8 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar3 = *(undefined4 *)(iVar8 + 0x4c);
  iVar9 = 9 - iVar4;
  uVar7 = 0;
  piVar12[-0xb] = (int)PTR_DAT_0127eee8;
  do {
    uVar18 = (uint)*(byte *)(iVar10 + 0xb9);
    if (uVar18 == 0) {
      if (iVar9 <= (int)uVar7) {
        iVar13 = *(int *)(iVar10 + 0x90);
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)piVar12[-0xb];
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)piVar12[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
          iVar4 = iVar10;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = *(int *)(iVar13 + uVar7 * 4 + 0x10);
            if (iVar13 != 0) {
              iVar4 = -(uint)*(byte *)(iVar8 + uVar7 + 0x10);
              auVar26._0_8_ = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
              uVar18 = *(uint *)(*(int *)(*(int *)piVar12[-0xb] + 0x50) + 0x18);
              piVar12[-0xc] = 0;
              UIMarquee::Play(iVar13,(int)auVar26._0_8_,uVar18 ^ 0x80000000,0xffffffff);
              iVar4 = *(int *)(iVar10 + 0x90);
              if (iVar4 != 0) {
                iVar13 = extraout_r2_35;
                if (*(uint *)(iVar4 + 0xc) <= uVar7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar13 = extraout_r2_36;
                }
                iVar8 = *(int *)(iVar4 + uVar7 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar13 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar13 != 0) {
                  func_0x00e97d5c(piVar12 + -10,0x1f);
                  iVar13 = (**(code **)piVar12[-9])(piVar12[-10],0);
                  if (iVar13 != 0) {
                    iVar13 = *(int *)(iVar13 + 0x3c);
                    if (iVar13 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar9 < (int)uVar7) {
      iVar13 = *(int *)(iVar10 + 0x90);
      if (iVar13 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar13 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)piVar12[-0xb];
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)piVar12[-0xb];
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
      if (iVar4 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = *(int *)(iVar13 + uVar7 * 4 + 0x10);
      if (iVar13 == 0) goto LAB_0026d32c;
      iVar4 = -(uint)*(byte *)(iVar4 + uVar7 + 0x10);
      auVar26._0_8_ = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar18 = *(uint *)(*(int *)(*(int *)piVar12[-0xb] + 0x50) + 0x18);
      piVar12[-0xc] = 0;
      UIMarquee::Play(iVar13,(int)auVar26._0_8_,uVar18 ^ 0x80000000,0xffffffff);
      iVar4 = *(int *)(iVar10 + 0x90);
      if (iVar4 == 0) goto LAB_0026d32c;
      iVar13 = extraout_r2_33;
      if (*(uint *)(iVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar13 = extraout_r2_34;
      }
      iVar8 = *(int *)(iVar4 + uVar7 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar13 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar13 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(piVar12 + -10,0x1f);
      iVar8 = (**(code **)piVar12[-9])(piVar12[-10],0);
      iVar13 = 0;
      if (iVar8 != 0) {
        iVar13 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar13 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      piVar12[-0xc] = 0;
      uVar18 = UIImage::SetTexture(iVar13,uVar3,1,10);
    }
    uVar7 = uVar7 + 1;
    if (8 < (int)uVar7) {
      return uVar18;
    }
  } while( true );
}



// void StatisticsUIForBoss__SetExpVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x2680b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUIForBoss::SetExpVisible(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined8 *puVar12;
  char *pcVar13;
  undefined *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 *******pppppppuVar17;
  uint unaff_r8;
  undefined *puVar18;
  undefined8 *unaff_r11;
  int *piVar19;
  char cVar20;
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
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined1 in_q4 [16];
  undefined8 uVar23;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 unaff_d10;
  double dVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined1 auStack_274 [64];
  undefined8 uStack_234;
  uint uStack_22c;
  int iStack_228;
  undefined8 *puStack_224;
  int iStack_220;
  uint uStack_21c;
  int iStack_218;
  undefined4 *******pppppppuStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  uint uStack_208;
  int iStack_204;
  undefined4 ******ppppppuStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  uint uStack_1f0;
  uint uStack_1ec;
  int iStack_1e8;
  undefined8 *puStack_1e4;
  undefined *puStack_1e0;
  int iStack_1dc;
  undefined4 *****pppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 ***pppuStack_d0;
  undefined4 uStack_cc;
  undefined *puStack_c8;
  undefined4 uStack_c4;
  undefined *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *apuStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piStack_18 = (int *)(apuStack_38 + 0xc);
  if (*(int *)(param_1 + 0x40) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x40),param_2,0);
    if (*(int *)(param_1 + 0x44) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x44),param_2,0);
      if (*(int *)(param_1 + 0x48) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x48),param_2,0);
        if (*(int *)(param_1 + 0x4c) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0x4c),param_2,0);
          uVar4 = *(uint *)(param_1 + 0x50);
          if (uVar4 != 0) goto code_r0x000ee730;
        }
      }
    }
  }
  auVar22._0_8_ = func_0x00e899f0();
  uStack_30 = (undefined4)((ulonglong)auVar22._0_8_ >> 0x20);
  iStack_2c = (int)auVar22._0_8_;
  iStack_14 = 0x26c0ff;
  ppiStack_28 = &piStack_18;
  uStack_20 = param_2;
  iStack_1c = param_1;
  if (*(int *)(iStack_2c + 0x54) != 0) {
    UIControl::set_Visible(*(int *)(iStack_2c + 0x54),uStack_30,0);
    if (*(int *)(iStack_2c + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iStack_2c + 0x58),uStack_30,0);
      if (*(int *)(iStack_2c + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iStack_2c + 0x5c),uStack_30,0);
        if (*(int *)(iStack_2c + 0x60) != 0) {
          UIControl::set_Visible(*(int *)(iStack_2c + 0x60),uStack_30,0);
          if (*(int *)(iStack_2c + 100) != 0) {
            UIControl::set_Visible(*(int *)(iStack_2c + 100),uStack_30,0);
            uVar4 = *(uint *)(iStack_2c + 0x68);
            param_2 = uStack_30;
            if (uVar4 != 0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uVar25 = func_0x00e899f0();
  param_2 = (undefined4)((ulonglong)uVar25 >> 0x20);
  puVar14 = (undefined *)uVar25;
  uStack_24 = 0x26c15b;
  if (*(int *)(puVar14 + 0x6c) != 0) {
    UIControl::set_Visible(*(int *)(puVar14 + 0x6c),param_2,0);
    auVar22._0_8_ = CONCAT44(uStack_30,iStack_2c);
    if (*(int *)(puVar14 + 0x70) != 0) {
      UIControl::set_Visible(*(int *)(puVar14 + 0x70),param_2,0);
      auVar22._0_8_ = CONCAT44(uStack_30,iStack_2c);
      if (*(int *)(puVar14 + 0x74) != 0) {
        UIControl::set_Visible(*(int *)(puVar14 + 0x74),param_2,0);
        auVar22._0_8_ = CONCAT44(uStack_30,iStack_2c);
        if (*(int *)(puVar14 + 0x78) != 0) {
          UIControl::set_Visible(*(int *)(puVar14 + 0x78),param_2,0);
          auVar22._0_8_ = CONCAT44(uStack_30,iStack_2c);
          if (*(int *)(puVar14 + 0x7c) != 0) {
            UIControl::set_Visible(*(int *)(puVar14 + 0x7c),param_2,0);
            auVar22._0_8_ = CONCAT44(uStack_30,iStack_2c);
            uVar4 = *(uint *)(puVar14 + 0x80);
            if (uVar4 != 0) {
code_r0x000ee730:
              *(char *)(uVar4 + 0x20) = (char)param_2;
              return uVar4;
            }
          }
        }
      }
    }
  }
  uStack_30 = (undefined4)((ulonglong)auVar22._0_8_ >> 0x20);
  iStack_2c = (int)auVar22._0_8_;
  iVar5 = func_0x00e899f0();
  if (cRam0141ed38 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141ed38 = '\x01';
  }
  cVar20 = *(char *)(iVar5 + 0x2c);
  if (cVar20 != '\x02') {
    if (cVar20 == '\x01') {
      *(undefined1 *)(iVar5 + 0xb9) = 0;
      func_0x00e97d5c(&uStack_60,10,iVar5);
      (*(code *)*puStack_5c)(uStack_60);
      CalcExp(iVar5);
      CalcCash(iVar5);
      *(undefined1 *)(iVar5 + 0x2c) = 2;
      return 0;
    }
    if (cVar20 != '\0') {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    fVar11 = extraout_s0_01;
    if ((iVar7 != 0) &&
       (iVar7 = GameApp::GetGameWorld(iVar7,0), fVar11 = extraout_s0_02, iVar7 != 0)) {
      uVar6 = GameWorld::GetPlayer(iVar7,0);
      *(undefined4 *)(iVar5 + 0xc) = uVar6;
      iVar7 = GameApp::GetInstance(0,0);
      fVar11 = extraout_s0_03;
      if (iVar7 != 0) {
        uVar6 = GameApp::GetUserState(iVar7,0);
        *(undefined4 *)(iVar5 + 0x10) = uVar6;
        *(undefined1 *)(iVar5 + 0x2c) = 1;
        return 0;
      }
    }
    goto LAB_0026c600;
  }
  cVar20 = *(char *)(iVar5 + 0xb9);
  if (cVar20 == '\x02') {
    iVar7 = UpdateCash(iVar5);
    fVar11 = extraout_s0_04;
    if (iVar7 == 1) {
      *(undefined1 *)(iVar5 + 0xb9) = 3;
      *(undefined1 *)(iVar5 + 0xb8) = 0;
      *(undefined4 *)(iVar5 + 0xb4) = 0;
      if (*(int *)(iVar5 + 0x28) == 0) goto LAB_0026c600;
      fVar11 = (float)UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
    }
LAB_0026c426:
    if (2 < *(byte *)(iVar5 + 0xb9)) goto LAB_0026c514;
    iVar7 = *(int *)(iVar5 + 0x90);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 9) {
        func_0x00e89b48();
        fVar11 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar7 + 0x30) != 0) {
        fVar11 = (float)UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
        if (fVar11 == 0.0) goto LAB_0026c514;
        iVar7 = *(int *)(iVar5 + 0x90);
        if (iVar7 != 0) {
          in_q4._0_4_ = *(undefined4 *)(iVar5 + 200);
          if (*(uint *)(iVar7 + 0xc) < 9) {
            func_0x00e89b48();
            fVar11 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x30) != 0) {
            uVar6 = UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar6,uVar6) & 0x7fffffff7fffffff,2);
            *(int *)(iVar5 + 200) = (int)in_q4._0_8_;
            iVar7 = *(int *)(iVar5 + 0x90);
            fVar11 = extraout_s0_08;
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 9) {
                func_0x00e89b48();
                fVar11 = (float)func_0x00e89944();
              }
              if (*(int *)(iVar7 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar7 + 0x30) + 0x48) < in_q4._0_4_) {
                  iVar7 = AudioManager::GetInstance(0,0);
                  puVar14 = PTR_DAT_0127e1d0;
                  fVar11 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar11 = (float)func_0x00e97f1c();
                  }
                  if (iVar7 == 0) goto LAB_0026c600;
                  iVar8 = *(int *)puVar14;
                  puVar14 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
                  *(undefined4 *)(iVar5 + 200) = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar20 == '\x01') {
      iVar7 = UpdateCash(iVar5);
      fVar11 = extraout_s0;
      if (iVar7 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_90,0,0);
        uStack_c4 = *(undefined4 *)(iVar5 + 0xbc);
        puStack_c0 = *(undefined **)(iVar5 + 0xc0);
        uStack_bc = *(undefined4 *)(iVar5 + 0xc4);
        puStack_c8 = puStack_88;
        uStack_b8 = 0;
        System.DateTime::op_Subtraction(auStack_98,0,uStack_90,uStack_8c);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_70,0);
        puVar14 = puStack_88;
        fVar11 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar6)) {
          uVar3 = 2;
LAB_0026c41c:
          unaff_r8 = 0;
          *(undefined1 *)(iVar5 + 0xb9) = uVar3;
          fVar11 = (float)CalcCash(iVar5);
        }
      }
      goto LAB_0026c426;
    }
    if (cVar20 == '\0') {
      iVar7 = UpdateExp(iVar5);
      fVar11 = extraout_s0_05;
      if ((iVar7 == 1) && (iVar7 = UpdateCash(iVar5), fVar11 = extraout_s0_06, iVar7 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_7c,0,0);
        uStack_c4 = *(undefined4 *)(iVar5 + 0xbc);
        puStack_c0 = *(undefined **)(iVar5 + 0xc0);
        uStack_bc = *(undefined4 *)(iVar5 + 0xc4);
        puStack_c8 = puStack_74;
        uStack_b8 = 0;
        System.DateTime::op_Subtraction(auStack_84,0,uStack_7c,uStack_78);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_68,0);
        puVar14 = puStack_74;
        fVar11 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar6)) {
          uVar3 = 1;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_b0 = iPhoneInputMgr::MockTouches(0,0);
    fVar11 = extraout_s0_10;
    if (iStack_b0 != 0) {
      unaff_r11 = (undefined8 *)(iStack_b0 + 0x2c);
      unaff_r8 = 0;
      while( true ) {
        uVar4 = *(uint *)(iStack_b0 + 0xc);
        if ((int)uVar4 <= (int)unaff_r8) break;
        if (uVar4 <= unaff_r8) {
          func_0x00e89b48();
          fVar11 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar5 + 8) == 0) goto LAB_0026c600;
        uStack_9c = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uStack_a0 = *(undefined4 *)(unaff_r11 + -3);
        uStack_a4 = *(undefined4 *)((int)unaff_r11 + -0x14);
        uStack_a8 = *(undefined4 *)((int)unaff_r11 + -4);
        uStack_ac = *(undefined4 *)unaff_r11;
        puVar18 = *(undefined **)(unaff_r11 + -2);
        uVar6 = *(undefined4 *)((int)unaff_r11 + -0xc);
        puVar14 = *(undefined **)(unaff_r11 + -1);
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x24),0,0)
        ;
        fVar11 = extraout_s0_11;
        if (iVar7 == 1) {
          iVar8 = *(int *)(iVar5 + 8);
          iVar7 = 0;
          if (iVar8 != 0) {
            iVar7 = *(int *)(iVar8 + 0x24);
          }
          if (iVar8 == 0 || iVar7 == 0) goto LAB_0026c600;
          uStack_bc = uStack_a8;
          uStack_b8 = uStack_ac;
          uStack_b4 = 0;
          puStack_c8 = puVar18;
          uStack_c4 = uVar6;
          puStack_c0 = puVar14;
          fVar11 = (float)UIManager::HandleInput(iVar7,uStack_9c,uStack_a0,uStack_a4);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      iVar5 = *(int *)(iVar5 + 0x94);
      if (iVar5 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c);
      }
      if (iVar5 != 0 && uVar4 != 0) {
        puStack_c8 = *(undefined **)(iVar5 + 0x6c);
        uStack_c4 = 0;
        FrUIText::set_Rect(uVar4,*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 100),
                           *(undefined4 *)(iVar5 + 0x68));
        return 0;
      }
    }
  }
LAB_0026c600:
  iVar7 = func_0x00e899f0(fVar11);
  uStack_cc = 0x26c605;
  uStack_100 = in_q4._0_8_;
  uStack_f8 = in_q4._8_8_;
  puVar12 = (undefined8 *)0x141ed40;
  pppuStack_d0 = (undefined4 ***)apuStack_38;
  if (cRam0141ed40 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    puVar14 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
  }
  auVar21 = (undefined1  [16])0x0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uVar26 = Res2DManager::GetInstance(0,0);
  uVar4 = (uint)(uVar26 >> 0x20);
  iVar8 = (int)uVar26;
  if (iVar8 != 0) {
    puVar12 = *(undefined8 **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && puVar12 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar12 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = extraout_r1_01;
    }
    uVar26 = (ulonglong)uVar4 << 0x20;
    if (*(int *)(iVar7 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar12 + 0x4c);
      uVar26 = UserState::GetRankList(*(int *)(iVar7 + 0x10),0);
      iVar5 = (int)uVar26;
      uVar26 = uVar26 & 0xffffffff00000000;
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar26 = UserState::GetExp(*(int *)(iVar7 + 0x10),0);
        puVar14 = (undefined *)uVar26;
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_108,0x14,iVar5);
          puVar12 = (undefined8 *)(*(code *)*puStack_104)(uStack_108);
          func_0x00e97d5c(&uStack_108,0x1f,iVar5);
          auVar22._0_8_ = (*(code *)*puStack_104)(uStack_108,(int)puVar12 - 1);
          uVar4 = (uint)((ulonglong)auVar22._0_8_ >> 0x20);
          uVar26 = (ulonglong)uVar4 << 0x20;
          if ((int)auVar22._0_8_ != 0) {
            if ((int)puVar14 < *(int *)((int)auVar22._0_8_ + 0xc)) {
              uVar26 = (ulonglong)uVar4 << 0x20;
              if (*(int *)(iVar7 + 0x10) != 0) {
                uStack_1c0 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar7 + 0x10),0);
                puVar12 = *(undefined8 **)(iVar7 + 0xa8);
                func_0x00e97d5c(&uStack_108,0x1f,iVar5);
                uVar27 = (*(code *)*puStack_104)(uStack_108,puVar12);
                uVar26 = uVar27 & 0xffffffff00000000;
                if ((int)uVar27 != 0) {
                  unaff_r8 = *(uint *)((int)uVar27 + 0xc);
                  puVar12 = *(undefined8 **)(iVar7 + 0xa8);
                  func_0x00e97d5c(&uStack_108,0x1f,iVar5);
                  uVar27 = (*(code *)*puStack_104)(uStack_108,(int)puVar12 + 1);
                  uVar26 = uVar27 & 0xffffffff00000000;
                  if ((int)uVar27 != 0) {
                    puVar14 = *(undefined **)((int)uVar27 + 0xc);
                    puVar12 = *(undefined8 **)(iVar7 + 0xa8);
                    func_0x00e97d5c(&uStack_108,0x1f,iVar5);
                    iVar8 = (*(code *)*puStack_104)(uStack_108,puVar12);
                    uVar26 = 0;
                    if (iVar8 != 0) {
                      puVar12 = *(undefined8 **)(iVar8 + 0xc);
                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        iVar8 = func_0x00e97f1c();
                      }
                      iVar5 = (int)puVar14 - (int)puVar12;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_1c4 = UIConstant::FormatNum(iVar8,iVar5);
                      uStack_1c8 = UIConstant::FormatNum(uStack_1c4,unaff_r11);
                      uVar26 = (ulonglong)uStack_1c8;
                      if (*(int *)(iVar7 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_15c,*(int *)(iVar7 + 0x44),0);
                        uStack_118 = uStack_15c;
                        uStack_110 = uStack_154;
                        puVar14 = (undefined *)UnityEngine.Rect::get_width(&uStack_118,0);
                        iVar8 = *(int *)(iVar7 + 0x48);
                        uStack_160 = 0;
                        uStack_164 = 0;
                        uVar26 = UnityEngine.Vector2::_ctor(&uStack_164,0x41200000,0,0);
                        uVar25 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar22._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                        uVar25 = FloatVectorMult(uVar25,CONCAT44(puVar14,puVar14),2,0x20);
                        puVar12 = (undefined8 *)0x0;
                        if (iVar8 != 0) {
                          uStack_1d0 = 0;
                          UIControlVisible::SetClipOffs(iVar8,0,uStack_164,uStack_160);
                          iVar8 = *(int *)(iVar7 + 0x48);
                          uStack_168 = 0;
                          uStack_16c = 0;
                          uVar26 = UnityEngine.Vector2::_ctor(&uStack_16c,0,0,0);
                          unaff_r11 = &uStack_138;
                          puVar12 = (undefined8 *)0x0;
                          if (iVar8 != 0) {
                            puVar14 = (undefined *)0x0;
                            uStack_1d0 = 0;
                            UIControlVisible::SetClipOffs(iVar8,1,uStack_16c,uStack_168);
                            iVar8 = *(int *)(iVar7 + 0x48);
                            uStack_170 = 0;
                            uStack_174 = 0;
                            uVar26 = UnityEngine.Vector2::_ctor(&uStack_174,0xc1200000,0,0);
                            puVar12 = (undefined8 *)0x0;
                            if (iVar8 != 0) {
                              uStack_1d0 = 0;
                              UIControlVisible::SetClipOffs(iVar8,2,uStack_174,uStack_170);
                              puVar12 = *(undefined8 **)(iVar7 + 0x48);
                              uStack_178 = 0;
                              uStack_17c = 0;
                              uVar26 = UnityEngine.Vector2::_ctor(&uStack_17c,0,0,0);
                              if (puVar12 != (undefined8 *)0x0) {
                                uStack_1d0 = 0;
                                uVar26 = UIControlVisible::SetClipOffs
                                                   (puVar12,3,uStack_17c,uStack_178);
                                iVar5 = *(int *)(iVar7 + 0x48);
                                if (iVar5 != 0) {
                                  puVar12 = &uStack_18c;
                                  UIImage::get_Rect(puVar12,iVar5,0);
                                  uStack_128 = uStack_18c;
                                  uStack_120 = uStack_184;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_128,0);
                                  uVar26 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar7 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_19c,*(int *)(iVar7 + 0x48),0);
                                    uStack_138 = uStack_19c;
                                    uStack_130 = uStack_194;
                                    puVar12 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar26 = ZEXT48(puVar12);
                                    if (*(int *)(iVar7 + 0x48) != 0) {
                                      uVar26 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar25 /
                                                                         (float)auVar22._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar26;
                                      UIImage::get_Rect(&uStack_1ac,*(int *)(iVar7 + 0x48),0);
                                      uStack_148 = uStack_1ac;
                                      uStack_140 = uStack_1a4;
                                      uStack_1d0 = UnityEngine.Rect::get_height(&uStack_148,0);
                                      auVar22._0_8_ =
                                           FixedToFP((uVar26 << 0x20) + (uVar26 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_1bc = auVar21._0_8_;
                                      uStack_1b4 = auVar21._8_8_;
                                      uStack_1cc = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_1bc,unaff_r8,puVar12,(int)auVar22._0_8_);
                                      uStack_1d0 = uStack_1b4._4_4_;
                                      uStack_1cc = 0;
                                      UIControlVisible::SetClip
                                                (iVar5,(undefined4)uStack_1bc,uStack_1bc._4_4_,
                                                 (undefined4)uStack_1b4);
                                      iVar8 = *(int *)(iVar7 + 0x50);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      puVar14 = (undefined *)0x0;
                                      uStack_1d0 = 0;
                                      uVar6 = System.String::Concat
                                                        (0,uStack_1c8,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_1c4)
                                      ;
                                      uVar26 = CONCAT44(uStack_1c0,uVar6);
                                      puVar12 = (undefined8 *)0x0;
                                      if (iVar8 != 0) {
                                        uStack_1d0 = 0;
                                        uVar4 = UINumeric::SetNumeric(iVar8,uStack_1c0,2,uVar6);
                                        return uVar4;
                                      }
                                    }
                                  }
                                }
                              }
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
              func_0x00e97d5c(&uStack_108,0x14,iVar5);
              puVar12 = (undefined8 *)(*(code *)*puStack_104)(uStack_108);
              func_0x00e97d5c(&uStack_108,0x1f,iVar5);
              uVar27 = (*(code *)*puStack_104)(uStack_108,(int)puVar12 - 1);
              uVar26 = uVar27 & 0xffffffff00000000;
              if ((int)uVar27 != 0) {
                uStack_14c = *(undefined4 *)((int)uVar27 + 0xc);
                uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_14c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar14 = (undefined *)0x0;
                uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar6,0);
                puVar12 = *(undefined8 **)(iVar7 + 0x50);
                uStack_1d0 = 0;
                uVar26 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c93c,uVar6);
                if (puVar12 != (undefined8 *)0x0) {
                  uStack_1d0 = 0;
                  UINumeric::SetNumeric(puVar12,unaff_r8,2,(int)uVar26);
                  uVar26 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar7 + 0x48) != 0) {
                    uVar4 = UIControlVisible::ClearClip(*(int *)(iVar7 + 0x48),0);
                    return uVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0((int)uVar26,(int)(uVar26 >> 0x20));
  uStack_1d4 = 0x26cac9;
  uStack_1ec = unaff_r8;
  iStack_1e8 = iVar7;
  puStack_1e4 = puVar12;
  puStack_1e0 = puVar14;
  iStack_1dc = iVar5;
  pppppuStack_1d8 = (undefined4 *****)&pppuStack_d0;
  if (cRam0141ed3c == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ed3c = '\x01';
  }
  cVar20 = *(char *)(iVar8 + 0xb9);
  if (cVar20 == '\x02') {
    *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0xb0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar7 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar5 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            iVar9 = Player::GetPickupCash(*(int *)(iVar8 + 0xc),0);
            *(uint *)(iVar8 + 0xb0) = unaff_r8 + iVar9 + iVar5 + iVar7;
            *(undefined1 *)(iVar8 + 0xb8) = 1;
            iVar9 = System.Int32::ToString((undefined4 *)(iVar8 + 0xb0),0);
            if (iVar9 != 0) {
              uVar6 = System.String::get_Length(iVar9,0);
              *(undefined4 *)(iVar8 + 0xb4) = uVar6;
              PlayMarquee(iVar8);
              SetPickupVisible(iVar8,1);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar20 != '\x01') {
      if (cVar20 == '\0') {
        *(undefined4 *)(iVar8 + 200) = 0;
        *(undefined8 *)(iVar8 + 0xac) = 0;
        SetExpVisible(iVar8,1);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_1f8,0,0);
      *(uint *)(iVar8 + 0xc4) = uStack_1f0;
      *(undefined8 *)(iVar8 + 0xbc) = uStack_1f8;
      return uStack_1f0;
    }
    *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0xb0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      uVar6 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
      *(undefined4 *)(iVar8 + 0xb0) = uVar6;
      *(undefined1 *)(iVar8 + 0xb8) = 1;
      iVar9 = System.Int32::ToString((undefined4 *)(iVar8 + 0xb0),0);
      if (iVar9 != 0) {
        uVar6 = System.String::get_Length(iVar9,0);
        *(undefined4 *)(iVar8 + 0xb4) = uVar6;
        PlayMarquee(iVar8);
        SetComboVisible(iVar8,1);
        goto LAB_0026cbe2;
      }
    }
  }
  uVar15 = iVar8 + 0xb0;
  uVar4 = func_0x00e899f0();
  uStack_1fc = 0x26cc29;
  piVar19 = &iStack_20c;
  cVar20 = '\0';
  iStack_20c = iVar8;
  uStack_208 = uVar15;
  iStack_204 = iVar5;
  ppppppuStack_200 = &pppppuStack_1d8;
  if (*(int *)(uVar4 + 0x10) != 0) {
    iVar8 = UserState::GetExp(*(int *)(uVar4 + 0x10),0);
    if (iVar8 < *(int *)(uVar4 + 0xa0)) {
      cVar20 = '\0';
      if (*(int *)(uVar4 + 0xc) != 0) {
        uVar6 = Player::GetExp(*(int *)(uVar4 + 0xc),0);
        auVar22._0_8_ = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        auVar22._0_8_ = FloatVectorMult(auVar22._0_8_,CONCAT44(extraout_s1,uRam0026ccf8),2,0x20);
        auVar22._0_8_ = FPToFixed(auVar22._0_8_,0,0,3,0x20);
        uVar6 = UnityEngine.Mathf::Max(0,1,(int)auVar22._0_8_,0);
        cVar20 = '\0';
        if (*(int *)(uVar4 + 0x10) != 0) {
          UserState::AddExp(*(int *)(uVar4 + 0x10),uVar6,0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar20 = '\0';
      if (*(int *)(uVar4 + 0x10) != 0) {
        uVar15 = 0;
        iVar8 = UserState::GetExp(*(int *)(uVar4 + 0x10),0);
        iVar9 = *(int *)(uVar4 + 0xa0);
        cVar20 = SBORROW4(iVar8,iVar9);
        if (iVar9 <= iVar8) {
          if (*(int *)(uVar4 + 0x10) == 0) goto LAB_0026ccf4;
          UserState::SetExp(*(int *)(uVar4 + 0x10),iVar9,0);
          uVar15 = 1;
        }
        CalcExp(uVar4);
        iVar5 = *(int *)(uVar4 + 0x10);
        if (iVar5 != 0) {
          uVar6 = UserState::GetExp(iVar5,0);
          iVar8 = UserState::GetRank(iVar5,uVar6,0);
          if (iVar8 != 0) {
            cVar20 = SBORROW4((uint)*(byte *)(iVar8 + 0x10),*(uint *)(uVar4 + 0xa8));
            if ((uint)*(byte *)(iVar8 + 0x10) == *(uint *)(uVar4 + 0xa8)) {
              return uVar15;
            }
            iVar5 = *(int *)(uVar4 + 0x10);
            if (iVar5 != 0) {
              uVar6 = UserState::GetExp(iVar5,0);
              iVar8 = UserState::GetRank(iVar5,uVar6,0);
              if (iVar8 != 0) {
                *(uint *)(uVar4 + 0xa8) = (uint)*(byte *)(iVar8 + 0x10);
                uVar3 = IsUnlockEquip(uVar4);
                *(undefined1 *)(uVar4 + 0x9c) = uVar3;
                return uVar15;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  iVar9 = func_0x00e899f0();
  iVar8 = iVar5;
  pppppppuVar17 = &ppppppuStack_200;
  if (cVar20 != '\0') {
    iStack_220 = uVar4 - 0xa3;
    uStack_210 = 0x26ccf9;
    pppppppuVar17 = &pppppppuStack_214;
    uStack_234 = auVar21._0_8_;
    piVar19 = (int *)auStack_274;
    uVar4 = 0x2030;
    iVar8 = iVar9;
    uStack_22c = unaff_r8;
    iStack_228 = iVar7;
    puStack_224 = unaff_r11;
    uStack_21c = uVar15;
    iStack_218 = iVar5;
    pppppppuStack_214 = &ppppppuStack_200;
  }
  pcVar13 = (char *)((uVar4 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar13 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar13 = '\x01';
  }
  piVar19[0xf] = 0;
  piVar19[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar19 + 0xb,0,0);
  piVar1 = (int *)(iVar8 + 0xbc);
  iVar7 = *piVar1;
  iVar9 = *(int *)(iVar8 + 0xc0);
  iVar5 = *(int *)(iVar8 + 0xc4);
  *piVar19 = piVar19[0xd];
  piVar19[1] = iVar7;
  piVar19[2] = iVar9;
  piVar19[3] = iVar5;
  piVar19[4] = 0;
  System.DateTime::op_Subtraction(piVar19 + 9,0,piVar19[0xb],piVar19[0xc]);
  piVar19[0xf] = piVar19[10];
  piVar19[0xe] = piVar19[9];
  iVar7 = *(int *)(iVar8 + 0xb4);
  if (iVar7 < 1) {
    return 1;
  }
  if (*(char *)(iVar8 + 0xb9) == '\0') {
    dVar24 = (double)System.TimeSpan::get_TotalSeconds(piVar19 + 0xe,0);
    if (dVar24 < 1.0) {
      return 0;
    }
    iVar7 = *(int *)(iVar8 + 0xb4);
  }
  uVar4 = 9 - iVar7;
  if (*(char *)(iVar8 + 0xb8) != '\0') {
    auVar22._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar22._0_8_);
    auVar22._0_8_ = CONCAT44(uVar6,uVar6);
    uVar25 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar8 + 0x90);
    iVar7 = *piVar2;
    iVar9 = (int)uVar25;
    uVar6 = ___modsi3(*(undefined4 *)(iVar8 + 0xb0),iVar9);
    iVar5 = ___divsi3(uVar6,iVar9 / 10);
    piVar19[5] = iVar5;
    iVar5 = iVar8;
    if (iVar7 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_0026d0de;
    uVar6 = UIMarquee::GetVelocity(iVar10,0);
    uVar25 = CONCAT44(extraout_s1_00,uVar6);
    iVar10 = *piVar2;
    iVar9 = 0;
    iVar7 = iVar8;
    if (iVar10 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar10 + 0xc) <= uVar4) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar25 = CONCAT44(extraout_s1_01,uVar6);
    }
    iVar7 = *(int *)(iVar10 + uVar4 * 4 + 0x10);
    if (iVar7 != 0) {
      auVar22._0_8_ = CONCAT44(piVar19[5],piVar19[5]);
      uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    auVar22._0_8_ = FixedToFP(auVar22._0_8_,0,0,0,0x20);
    uVar23 = auVar21._8_8_;
    auVar22._0_8_ = FloatVectorMult(auVar22._0_8_,uVar25,2,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar9 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_0026d0de;
    uVar26 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_0026d0de;
    auVar21._0_8_ = FixedToFP((uVar26 << 0x20) + (uVar26 & 0xffffffff),0,0,0,0x20);
    auVar21._8_8_ = uVar23;
    if ((float)auVar21._0_8_ <= fVar11) {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar22._0_8_ = FloatVectorSub(CONCAT44(uVar6,uVar6),auVar21._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      iVar9 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar7 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      auVar21._0_8_ = FloatVectorSub(CONCAT44(iVar9,iVar9),auVar21._0_8_,2,0x20);
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar22._0_8_ = FloatVectorAdd(auVar21._0_8_,CONCAT44(uVar6,uVar6),2);
    }
    auVar22._8_8_ = auVar21._8_8_;
    auVar22._0_8_ = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_0026d0de;
    if ((int)auVar22._0_8_ == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar10,piVar19[5],0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      auVar22._0_8_ = FixedToFP(auVar22._0_8_,0,0,0,0x20);
      *piVar19 = 0;
      UIMarquee::Play(iVar10,-((float)auVar22._0_8_ / 10.0),0x41200000,piVar19[5]);
    }
    *(undefined1 *)(iVar8 + 0xb8) = 0;
  }
  iVar9 = *(int *)(iVar8 + 0x90);
  iVar7 = iVar8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar19[5] = (int)piVar1;
    iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar10,0);
      uVar16 = *(undefined4 *)(iVar8 + 0xb0);
      iVar9 = *(int *)(iVar8 + 0xb4);
      auVar22._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)auVar22._0_8_);
      auVar22._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar16,(int)auVar22._0_8_);
      iVar7 = ___divsi3(uVar6,(int)auVar22._0_8_ / 10);
      if (iVar5 != iVar7) {
        return 0;
      }
      *(int *)(iVar8 + 0xb4) = iVar9 + -1;
      *(undefined1 *)(iVar8 + 0xb8) = 1;
      if (0 < iVar9 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar8 + 0xac) = uVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar19 + 6,0,0);
      puVar12 = (undefined8 *)piVar19[5];
      auVar22._0_8_ = *(undefined8 *)(piVar19 + 6);
      *(int *)(puVar12 + 1) = piVar19[8];
      *puVar12 = auVar22._0_8_;
      return 1;
    }
  }
LAB_0026d0de:
  iVar10 = func_0x00e899f0();
  piVar19[-1] = 0x26d0e3;
  piVar19[-2] = (int)pppppppuVar17;
  piVar19[-3] = iVar7;
  piVar19[-4] = iVar9;
  piVar19[-5] = uVar4;
  piVar19[-6] = iVar5;
  piVar19[-7] = iVar8 + 0x90;
  piVar19[-8] = (int)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar6;
    cRam0141ed44 = '\x01';
  }
  iVar5 = *(int *)(iVar10 + 0xb4);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  iVar9 = iVar10;
  if (iVar8 == 0 || iVar7 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar8 = func_0x00e899f0();
    piVar19[-0xd] = 0x26d335;
    piVar19[-0xe] = (int)(piVar19 + -2);
    piVar19[-0xf] = iVar5;
    piVar19[-0x10] = iVar9;
    iVar7 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar7 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar7 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar19 + -0x12,0x14,iVar5);
        iVar7 = (**(code **)piVar19[-0x11])(piVar19[-0x12]);
        if (0 < iVar7) {
          return 1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar19 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar19[-0x11])(piVar19[-0x12]);
          return (uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar7);
    piVar19[-0x13] = 0x26d399;
    piVar19[-0x14] = (int)(piVar19 + -0xe);
    piVar19[-0x15] = iVar5;
    piVar19[-0x16] = iVar8;
    auVar22._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar22._0_8_);
    auVar22._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar6,(int)auVar22._0_8_ / 10);
    return uVar4;
  }
  if (*(uint *)(iVar7 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar6 = *(undefined4 *)(iVar7 + 0x4c);
  iVar9 = 9 - iVar5;
  uVar4 = 0;
  piVar19[-0xb] = (int)PTR_DAT_0127eee8;
  do {
    uVar15 = (uint)*(byte *)(iVar10 + 0xb9);
    if (uVar15 == 0) {
      if (iVar9 <= (int)uVar4) {
        iVar7 = *(int *)(iVar10 + 0x90);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar19[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar19[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar10;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
            if (iVar7 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar4 + 0x10);
              auVar22._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar15 = *(uint *)(*(int *)(*(int *)piVar19[-0xb] + 0x50) + 0x18);
              piVar19[-0xc] = 0;
              UIMarquee::Play(iVar7,(int)auVar22._0_8_,uVar15 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar10 + 0x90);
              if (iVar5 != 0) {
                iVar7 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar7 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar7 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar7 != 0) {
                  func_0x00e97d5c(piVar19 + -10,0x1f);
                  iVar7 = (**(code **)piVar19[-9])(piVar19[-10],0);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    if (iVar7 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar9 < (int)uVar4) {
      iVar7 = *(int *)(iVar10 + 0x90);
      if (iVar7 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar7 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar19[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar19[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d32c;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar4 + 0x10);
      auVar22._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar15 = *(uint *)(*(int *)(*(int *)piVar19[-0xb] + 0x50) + 0x18);
      piVar19[-0xc] = 0;
      UIMarquee::Play(iVar7,(int)auVar22._0_8_,uVar15 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar10 + 0x90);
      if (iVar5 == 0) goto LAB_0026d32c;
      iVar7 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(piVar19 + -10,0x1f);
      iVar8 = (**(code **)piVar19[-9])(piVar19[-10],0);
      iVar7 = 0;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      piVar19[-0xc] = 0;
      uVar15 = UIImage::SetTexture(iVar7,uVar6,1,10);
    }
    uVar4 = uVar4 + 1;
    if (8 < (int)uVar4) {
      return uVar15;
    }
  } while( true );
}



// void StatisticsUIForBoss__SetComboVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x268100

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUIForBoss::SetComboVisible(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 uVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *******pppppppuVar18;
  uint unaff_r8;
  undefined *puVar19;
  undefined8 *unaff_r11;
  int *piVar20;
  char cVar21;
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
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined1 in_q4 [16];
  undefined8 uVar24;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 unaff_d10;
  undefined8 uVar25;
  double dVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 auStack_264 [64];
  undefined8 uStack_224;
  uint uStack_21c;
  int iStack_218;
  undefined8 *puStack_214;
  int iStack_210;
  uint uStack_20c;
  int iStack_208;
  undefined4 *******pppppppuStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  uint uStack_1f8;
  int iStack_1f4;
  undefined4 ******ppppppuStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  uint uStack_1e0;
  uint uStack_1dc;
  int iStack_1d8;
  undefined8 *puStack_1d4;
  undefined *puStack_1d0;
  int iStack_1cc;
  undefined4 *****pppppuStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 ***pppuStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  puStack_18 = apuStack_28 + 8;
  if (*(int *)(param_1 + 0x54) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x54),param_2,0);
    if (*(int *)(param_1 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x58),param_2,0);
      if (*(int *)(param_1 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x5c),param_2,0);
        if (*(int *)(param_1 + 0x60) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0x60),param_2,0);
          if (*(int *)(param_1 + 100) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 100),param_2,0);
            uVar4 = *(uint *)(param_1 + 0x68);
            uVar6 = param_2;
            if (uVar4 != 0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  auVar23._0_8_ = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)auVar23._0_8_ >> 0x20);
  puVar15 = (undefined *)auVar23._0_8_;
  uStack_14 = 0x26c15b;
  uStack_20 = param_2;
  iStack_1c = param_1;
  if (*(int *)(puVar15 + 0x6c) != 0) {
    UIControl::set_Visible(*(int *)(puVar15 + 0x6c),uVar6,0);
    if (*(int *)(puVar15 + 0x70) != 0) {
      UIControl::set_Visible(*(int *)(puVar15 + 0x70),uVar6,0);
      if (*(int *)(puVar15 + 0x74) != 0) {
        UIControl::set_Visible(*(int *)(puVar15 + 0x74),uVar6,0);
        if (*(int *)(puVar15 + 0x78) != 0) {
          UIControl::set_Visible(*(int *)(puVar15 + 0x78),uVar6,0);
          if (*(int *)(puVar15 + 0x7c) != 0) {
            UIControl::set_Visible(*(int *)(puVar15 + 0x7c),uVar6,0);
            uVar4 = *(uint *)(puVar15 + 0x80);
            if (uVar4 != 0) {
code_r0x000ee730:
              *(char *)(uVar4 + 0x20) = (char)uVar6;
              return uVar4;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141ed38 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141ed38 = '\x01';
  }
  cVar21 = *(char *)(iVar5 + 0x2c);
  if (cVar21 != '\x02') {
    if (cVar21 == '\x01') {
      *(undefined1 *)(iVar5 + 0xb9) = 0;
      func_0x00e97d5c(&uStack_50,10,iVar5);
      (*(code *)*puStack_4c)(uStack_50);
      CalcExp(iVar5);
      CalcCash(iVar5);
      *(undefined1 *)(iVar5 + 0x2c) = 2;
      return 0;
    }
    if (cVar21 != '\0') {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    fVar11 = extraout_s0_01;
    if ((iVar7 != 0) &&
       (iVar7 = GameApp::GetGameWorld(iVar7,0), fVar11 = extraout_s0_02, iVar7 != 0)) {
      uVar6 = GameWorld::GetPlayer(iVar7,0);
      *(undefined4 *)(iVar5 + 0xc) = uVar6;
      iVar7 = GameApp::GetInstance(0,0);
      fVar11 = extraout_s0_03;
      if (iVar7 != 0) {
        uVar6 = GameApp::GetUserState(iVar7,0);
        *(undefined4 *)(iVar5 + 0x10) = uVar6;
        *(undefined1 *)(iVar5 + 0x2c) = 1;
        return 0;
      }
    }
    goto LAB_0026c600;
  }
  cVar21 = *(char *)(iVar5 + 0xb9);
  if (cVar21 == '\x02') {
    iVar7 = UpdateCash(iVar5);
    fVar11 = extraout_s0_04;
    if (iVar7 == 1) {
      *(undefined1 *)(iVar5 + 0xb9) = 3;
      *(undefined1 *)(iVar5 + 0xb8) = 0;
      *(undefined4 *)(iVar5 + 0xb4) = 0;
      if (*(int *)(iVar5 + 0x28) == 0) goto LAB_0026c600;
      fVar11 = (float)UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
    }
LAB_0026c426:
    if (2 < *(byte *)(iVar5 + 0xb9)) goto LAB_0026c514;
    iVar7 = *(int *)(iVar5 + 0x90);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 9) {
        func_0x00e89b48();
        fVar11 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar7 + 0x30) != 0) {
        fVar11 = (float)UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
        if (fVar11 == 0.0) goto LAB_0026c514;
        iVar7 = *(int *)(iVar5 + 0x90);
        if (iVar7 != 0) {
          in_q4._0_4_ = *(undefined4 *)(iVar5 + 200);
          if (*(uint *)(iVar7 + 0xc) < 9) {
            func_0x00e89b48();
            fVar11 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x30) != 0) {
            uVar6 = UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar6,uVar6) & 0x7fffffff7fffffff,2);
            *(int *)(iVar5 + 200) = (int)in_q4._0_8_;
            iVar7 = *(int *)(iVar5 + 0x90);
            fVar11 = extraout_s0_08;
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 9) {
                func_0x00e89b48();
                fVar11 = (float)func_0x00e89944();
              }
              if (*(int *)(iVar7 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar7 + 0x30) + 0x48) < in_q4._0_4_) {
                  iVar7 = AudioManager::GetInstance(0,0);
                  puVar15 = PTR_DAT_0127e1d0;
                  fVar11 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar11 = (float)func_0x00e97f1c();
                  }
                  if (iVar7 == 0) goto LAB_0026c600;
                  iVar8 = *(int *)puVar15;
                  puVar15 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
                  *(undefined4 *)(iVar5 + 200) = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar21 == '\x01') {
      iVar7 = UpdateCash(iVar5);
      fVar11 = extraout_s0;
      if (iVar7 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_80,0,0);
        uStack_b4 = *(undefined4 *)(iVar5 + 0xbc);
        puStack_b0 = *(undefined **)(iVar5 + 0xc0);
        uStack_ac = *(undefined4 *)(iVar5 + 0xc4);
        puStack_b8 = puStack_78;
        uStack_a8 = 0;
        System.DateTime::op_Subtraction(auStack_88,0,uStack_80,uStack_7c);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_60,0);
        puVar15 = puStack_78;
        fVar11 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar6)) {
          uVar3 = 2;
LAB_0026c41c:
          unaff_r8 = 0;
          *(undefined1 *)(iVar5 + 0xb9) = uVar3;
          fVar11 = (float)CalcCash(iVar5);
        }
      }
      goto LAB_0026c426;
    }
    if (cVar21 == '\0') {
      iVar7 = UpdateExp(iVar5);
      fVar11 = extraout_s0_05;
      if ((iVar7 == 1) && (iVar7 = UpdateCash(iVar5), fVar11 = extraout_s0_06, iVar7 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_6c,0,0);
        uStack_b4 = *(undefined4 *)(iVar5 + 0xbc);
        puStack_b0 = *(undefined **)(iVar5 + 0xc0);
        uStack_ac = *(undefined4 *)(iVar5 + 0xc4);
        puStack_b8 = puStack_64;
        uStack_a8 = 0;
        System.DateTime::op_Subtraction(auStack_74,0,uStack_6c,uStack_68);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_58,0);
        puVar15 = puStack_64;
        fVar11 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar6)) {
          uVar3 = 1;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_a0 = iPhoneInputMgr::MockTouches(0,0);
    fVar11 = extraout_s0_10;
    if (iStack_a0 != 0) {
      unaff_r11 = (undefined8 *)(iStack_a0 + 0x2c);
      unaff_r8 = 0;
      while( true ) {
        uVar4 = *(uint *)(iStack_a0 + 0xc);
        if ((int)uVar4 <= (int)unaff_r8) break;
        if (uVar4 <= unaff_r8) {
          func_0x00e89b48();
          fVar11 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar5 + 8) == 0) goto LAB_0026c600;
        uVar6 = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uVar17 = *(undefined4 *)(unaff_r11 + -3);
        uStack_94 = *(undefined4 *)((int)unaff_r11 + -0x14);
        uStack_98 = *(undefined4 *)((int)unaff_r11 + -4);
        uStack_9c = *(undefined4 *)unaff_r11;
        puVar19 = *(undefined **)(unaff_r11 + -2);
        uVar12 = *(undefined4 *)((int)unaff_r11 + -0xc);
        puVar15 = *(undefined **)(unaff_r11 + -1);
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x24),0,0)
        ;
        fVar11 = extraout_s0_11;
        if (iVar7 == 1) {
          iVar8 = *(int *)(iVar5 + 8);
          iVar7 = 0;
          if (iVar8 != 0) {
            iVar7 = *(int *)(iVar8 + 0x24);
          }
          if (iVar8 == 0 || iVar7 == 0) goto LAB_0026c600;
          uStack_ac = uStack_98;
          uStack_a8 = uStack_9c;
          uStack_a4 = 0;
          puStack_b8 = puVar19;
          uStack_b4 = uVar12;
          puStack_b0 = puVar15;
          fVar11 = (float)UIManager::HandleInput(iVar7,uVar6,uVar17,uStack_94);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      iVar5 = *(int *)(iVar5 + 0x94);
      if (iVar5 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c);
      }
      if (iVar5 != 0 && uVar4 != 0) {
        puStack_b8 = *(undefined **)(iVar5 + 0x6c);
        uStack_b4 = 0;
        FrUIText::set_Rect(uVar4,*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 100),
                           *(undefined4 *)(iVar5 + 0x68));
        return 0;
      }
    }
  }
LAB_0026c600:
  iVar7 = func_0x00e899f0(fVar11);
  uStack_bc = 0x26c605;
  uStack_f0 = in_q4._0_8_;
  uStack_e8 = in_q4._8_8_;
  puVar13 = (undefined8 *)0x141ed40;
  pppuStack_c0 = (undefined4 ***)apuStack_28;
  if (cRam0141ed40 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    puVar15 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
  }
  auVar22 = (undefined1  [16])0x0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uVar27 = Res2DManager::GetInstance(0,0);
  uVar4 = (uint)(uVar27 >> 0x20);
  iVar8 = (int)uVar27;
  if (iVar8 != 0) {
    puVar13 = *(undefined8 **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && puVar13 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar13 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = extraout_r1_01;
    }
    uVar27 = (ulonglong)uVar4 << 0x20;
    if (*(int *)(iVar7 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar13 + 0x4c);
      uVar27 = UserState::GetRankList(*(int *)(iVar7 + 0x10),0);
      iVar5 = (int)uVar27;
      uVar27 = uVar27 & 0xffffffff00000000;
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar27 = UserState::GetExp(*(int *)(iVar7 + 0x10),0);
        puVar15 = (undefined *)uVar27;
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_f8,0x14,iVar5);
          puVar13 = (undefined8 *)(*(code *)*puStack_f4)(uStack_f8);
          func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
          auVar23._0_8_ = (*(code *)*puStack_f4)(uStack_f8,(int)puVar13 - 1);
          uVar4 = (uint)((ulonglong)auVar23._0_8_ >> 0x20);
          uVar27 = (ulonglong)uVar4 << 0x20;
          if ((int)auVar23._0_8_ != 0) {
            if ((int)puVar15 < *(int *)((int)auVar23._0_8_ + 0xc)) {
              uVar27 = (ulonglong)uVar4 << 0x20;
              if (*(int *)(iVar7 + 0x10) != 0) {
                uStack_1b0 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar7 + 0x10),0);
                puVar13 = *(undefined8 **)(iVar7 + 0xa8);
                func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
                uVar28 = (*(code *)*puStack_f4)(uStack_f8,puVar13);
                uVar27 = uVar28 & 0xffffffff00000000;
                if ((int)uVar28 != 0) {
                  unaff_r8 = *(uint *)((int)uVar28 + 0xc);
                  puVar13 = *(undefined8 **)(iVar7 + 0xa8);
                  func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
                  uVar28 = (*(code *)*puStack_f4)(uStack_f8,(int)puVar13 + 1);
                  uVar27 = uVar28 & 0xffffffff00000000;
                  if ((int)uVar28 != 0) {
                    puVar15 = *(undefined **)((int)uVar28 + 0xc);
                    puVar13 = *(undefined8 **)(iVar7 + 0xa8);
                    func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
                    iVar8 = (*(code *)*puStack_f4)(uStack_f8,puVar13);
                    uVar27 = 0;
                    if (iVar8 != 0) {
                      puVar13 = *(undefined8 **)(iVar8 + 0xc);
                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        iVar8 = func_0x00e97f1c();
                      }
                      iVar5 = (int)puVar15 - (int)puVar13;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_1b4 = UIConstant::FormatNum(iVar8,iVar5);
                      uStack_1b8 = UIConstant::FormatNum(uStack_1b4,unaff_r11);
                      uVar27 = (ulonglong)uStack_1b8;
                      if (*(int *)(iVar7 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_14c,*(int *)(iVar7 + 0x44),0);
                        uStack_108 = uStack_14c;
                        uStack_100 = uStack_144;
                        puVar15 = (undefined *)UnityEngine.Rect::get_width(&uStack_108,0);
                        iVar8 = *(int *)(iVar7 + 0x48);
                        uStack_150 = 0;
                        uStack_154 = 0;
                        uVar27 = UnityEngine.Vector2::_ctor(&uStack_154,0x41200000,0,0);
                        uVar25 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                        uVar25 = FloatVectorMult(uVar25,CONCAT44(puVar15,puVar15),2,0x20);
                        puVar13 = (undefined8 *)0x0;
                        if (iVar8 != 0) {
                          uStack_1c0 = 0;
                          UIControlVisible::SetClipOffs(iVar8,0,uStack_154,uStack_150);
                          iVar8 = *(int *)(iVar7 + 0x48);
                          uStack_158 = 0;
                          uStack_15c = 0;
                          uVar27 = UnityEngine.Vector2::_ctor(&uStack_15c,0,0,0);
                          unaff_r11 = &uStack_128;
                          puVar13 = (undefined8 *)0x0;
                          if (iVar8 != 0) {
                            puVar15 = (undefined *)0x0;
                            uStack_1c0 = 0;
                            UIControlVisible::SetClipOffs(iVar8,1,uStack_15c,uStack_158);
                            iVar8 = *(int *)(iVar7 + 0x48);
                            uStack_160 = 0;
                            uStack_164 = 0;
                            uVar27 = UnityEngine.Vector2::_ctor(&uStack_164,0xc1200000,0,0);
                            puVar13 = (undefined8 *)0x0;
                            if (iVar8 != 0) {
                              uStack_1c0 = 0;
                              UIControlVisible::SetClipOffs(iVar8,2,uStack_164,uStack_160);
                              puVar13 = *(undefined8 **)(iVar7 + 0x48);
                              uStack_168 = 0;
                              uStack_16c = 0;
                              uVar27 = UnityEngine.Vector2::_ctor(&uStack_16c,0,0,0);
                              if (puVar13 != (undefined8 *)0x0) {
                                uStack_1c0 = 0;
                                uVar27 = UIControlVisible::SetClipOffs
                                                   (puVar13,3,uStack_16c,uStack_168);
                                iVar5 = *(int *)(iVar7 + 0x48);
                                if (iVar5 != 0) {
                                  puVar13 = &uStack_17c;
                                  UIImage::get_Rect(puVar13,iVar5,0);
                                  uStack_118 = uStack_17c;
                                  uStack_110 = uStack_174;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_118,0);
                                  uVar27 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar7 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_18c,*(int *)(iVar7 + 0x48),0);
                                    uStack_128 = uStack_18c;
                                    uStack_120 = uStack_184;
                                    puVar13 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar27 = ZEXT48(puVar13);
                                    if (*(int *)(iVar7 + 0x48) != 0) {
                                      uVar27 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar25 /
                                                                         (float)auVar23._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar27;
                                      UIImage::get_Rect(&uStack_19c,*(int *)(iVar7 + 0x48),0);
                                      uStack_138 = uStack_19c;
                                      uStack_130 = uStack_194;
                                      uStack_1c0 = UnityEngine.Rect::get_height(&uStack_138,0);
                                      auVar23._0_8_ =
                                           FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_1ac = auVar22._0_8_;
                                      uStack_1a4 = auVar22._8_8_;
                                      uStack_1bc = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_1ac,unaff_r8,puVar13,(int)auVar23._0_8_);
                                      uStack_1c0 = uStack_1a4._4_4_;
                                      uStack_1bc = 0;
                                      UIControlVisible::SetClip
                                                (iVar5,(undefined4)uStack_1ac,uStack_1ac._4_4_,
                                                 (undefined4)uStack_1a4);
                                      iVar8 = *(int *)(iVar7 + 0x50);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      puVar15 = (undefined *)0x0;
                                      uStack_1c0 = 0;
                                      uVar6 = System.String::Concat
                                                        (0,uStack_1b8,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_1b4)
                                      ;
                                      uVar27 = CONCAT44(uStack_1b0,uVar6);
                                      puVar13 = (undefined8 *)0x0;
                                      if (iVar8 != 0) {
                                        uStack_1c0 = 0;
                                        uVar4 = UINumeric::SetNumeric(iVar8,uStack_1b0,2,uVar6);
                                        return uVar4;
                                      }
                                    }
                                  }
                                }
                              }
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
              func_0x00e97d5c(&uStack_f8,0x14,iVar5);
              puVar13 = (undefined8 *)(*(code *)*puStack_f4)(uStack_f8);
              func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
              uVar28 = (*(code *)*puStack_f4)(uStack_f8,(int)puVar13 - 1);
              uVar27 = uVar28 & 0xffffffff00000000;
              if ((int)uVar28 != 0) {
                uStack_13c = *(undefined4 *)((int)uVar28 + 0xc);
                uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_13c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar15 = (undefined *)0x0;
                uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar6,0);
                puVar13 = *(undefined8 **)(iVar7 + 0x50);
                uStack_1c0 = 0;
                uVar27 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c93c,uVar6);
                if (puVar13 != (undefined8 *)0x0) {
                  uStack_1c0 = 0;
                  UINumeric::SetNumeric(puVar13,unaff_r8,2,(int)uVar27);
                  uVar27 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar7 + 0x48) != 0) {
                    uVar4 = UIControlVisible::ClearClip(*(int *)(iVar7 + 0x48),0);
                    return uVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0((int)uVar27,(int)(uVar27 >> 0x20));
  uStack_1c4 = 0x26cac9;
  uStack_1dc = unaff_r8;
  iStack_1d8 = iVar7;
  puStack_1d4 = puVar13;
  puStack_1d0 = puVar15;
  iStack_1cc = iVar5;
  pppppuStack_1c8 = (undefined4 *****)&pppuStack_c0;
  if (cRam0141ed3c == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ed3c = '\x01';
  }
  cVar21 = *(char *)(iVar8 + 0xb9);
  if (cVar21 == '\x02') {
    *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0xb0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar7 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar5 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            iVar9 = Player::GetPickupCash(*(int *)(iVar8 + 0xc),0);
            *(uint *)(iVar8 + 0xb0) = unaff_r8 + iVar9 + iVar5 + iVar7;
            *(undefined1 *)(iVar8 + 0xb8) = 1;
            iVar9 = System.Int32::ToString((undefined4 *)(iVar8 + 0xb0),0);
            if (iVar9 != 0) {
              uVar6 = System.String::get_Length(iVar9,0);
              *(undefined4 *)(iVar8 + 0xb4) = uVar6;
              PlayMarquee(iVar8);
              SetPickupVisible(iVar8,1);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar21 != '\x01') {
      if (cVar21 == '\0') {
        *(undefined4 *)(iVar8 + 200) = 0;
        *(undefined8 *)(iVar8 + 0xac) = 0;
        SetExpVisible(iVar8,1);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_1e8,0,0);
      *(uint *)(iVar8 + 0xc4) = uStack_1e0;
      *(undefined8 *)(iVar8 + 0xbc) = uStack_1e8;
      return uStack_1e0;
    }
    *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0xb0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      uVar6 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
      *(undefined4 *)(iVar8 + 0xb0) = uVar6;
      *(undefined1 *)(iVar8 + 0xb8) = 1;
      iVar9 = System.Int32::ToString((undefined4 *)(iVar8 + 0xb0),0);
      if (iVar9 != 0) {
        uVar6 = System.String::get_Length(iVar9,0);
        *(undefined4 *)(iVar8 + 0xb4) = uVar6;
        PlayMarquee(iVar8);
        SetComboVisible(iVar8,1);
        goto LAB_0026cbe2;
      }
    }
  }
  uVar16 = iVar8 + 0xb0;
  uVar4 = func_0x00e899f0();
  uStack_1ec = 0x26cc29;
  piVar20 = &iStack_1fc;
  cVar21 = '\0';
  iStack_1fc = iVar8;
  uStack_1f8 = uVar16;
  iStack_1f4 = iVar5;
  ppppppuStack_1f0 = &pppppuStack_1c8;
  if (*(int *)(uVar4 + 0x10) != 0) {
    iVar8 = UserState::GetExp(*(int *)(uVar4 + 0x10),0);
    if (iVar8 < *(int *)(uVar4 + 0xa0)) {
      cVar21 = '\0';
      if (*(int *)(uVar4 + 0xc) != 0) {
        uVar6 = Player::GetExp(*(int *)(uVar4 + 0xc),0);
        auVar23._0_8_ = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        auVar23._0_8_ = FloatVectorMult(auVar23._0_8_,CONCAT44(extraout_s1,uRam0026ccf8),2,0x20);
        auVar23._0_8_ = FPToFixed(auVar23._0_8_,0,0,3,0x20);
        uVar6 = UnityEngine.Mathf::Max(0,1,(int)auVar23._0_8_,0);
        cVar21 = '\0';
        if (*(int *)(uVar4 + 0x10) != 0) {
          UserState::AddExp(*(int *)(uVar4 + 0x10),uVar6,0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar21 = '\0';
      if (*(int *)(uVar4 + 0x10) != 0) {
        uVar16 = 0;
        iVar8 = UserState::GetExp(*(int *)(uVar4 + 0x10),0);
        iVar9 = *(int *)(uVar4 + 0xa0);
        cVar21 = SBORROW4(iVar8,iVar9);
        if (iVar9 <= iVar8) {
          if (*(int *)(uVar4 + 0x10) == 0) goto LAB_0026ccf4;
          UserState::SetExp(*(int *)(uVar4 + 0x10),iVar9,0);
          uVar16 = 1;
        }
        CalcExp(uVar4);
        iVar5 = *(int *)(uVar4 + 0x10);
        if (iVar5 != 0) {
          uVar6 = UserState::GetExp(iVar5,0);
          iVar8 = UserState::GetRank(iVar5,uVar6,0);
          if (iVar8 != 0) {
            cVar21 = SBORROW4((uint)*(byte *)(iVar8 + 0x10),*(uint *)(uVar4 + 0xa8));
            if ((uint)*(byte *)(iVar8 + 0x10) == *(uint *)(uVar4 + 0xa8)) {
              return uVar16;
            }
            iVar5 = *(int *)(uVar4 + 0x10);
            if (iVar5 != 0) {
              uVar6 = UserState::GetExp(iVar5,0);
              iVar8 = UserState::GetRank(iVar5,uVar6,0);
              if (iVar8 != 0) {
                *(uint *)(uVar4 + 0xa8) = (uint)*(byte *)(iVar8 + 0x10);
                uVar3 = IsUnlockEquip(uVar4);
                *(undefined1 *)(uVar4 + 0x9c) = uVar3;
                return uVar16;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  iVar9 = func_0x00e899f0();
  iVar8 = iVar5;
  pppppppuVar18 = &ppppppuStack_1f0;
  if (cVar21 != '\0') {
    iStack_210 = uVar4 - 0xa3;
    uStack_200 = 0x26ccf9;
    pppppppuVar18 = &pppppppuStack_204;
    uStack_224 = auVar22._0_8_;
    piVar20 = (int *)auStack_264;
    uVar4 = 0x2030;
    iVar8 = iVar9;
    uStack_21c = unaff_r8;
    iStack_218 = iVar7;
    puStack_214 = unaff_r11;
    uStack_20c = uVar16;
    iStack_208 = iVar5;
    pppppppuStack_204 = &ppppppuStack_1f0;
  }
  pcVar14 = (char *)((uVar4 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar14 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar14 = '\x01';
  }
  piVar20[0xf] = 0;
  piVar20[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar20 + 0xb,0,0);
  piVar1 = (int *)(iVar8 + 0xbc);
  iVar7 = *piVar1;
  iVar9 = *(int *)(iVar8 + 0xc0);
  iVar5 = *(int *)(iVar8 + 0xc4);
  *piVar20 = piVar20[0xd];
  piVar20[1] = iVar7;
  piVar20[2] = iVar9;
  piVar20[3] = iVar5;
  piVar20[4] = 0;
  System.DateTime::op_Subtraction(piVar20 + 9,0,piVar20[0xb],piVar20[0xc]);
  piVar20[0xf] = piVar20[10];
  piVar20[0xe] = piVar20[9];
  iVar7 = *(int *)(iVar8 + 0xb4);
  if (iVar7 < 1) {
    return 1;
  }
  if (*(char *)(iVar8 + 0xb9) == '\0') {
    dVar26 = (double)System.TimeSpan::get_TotalSeconds(piVar20 + 0xe,0);
    if (dVar26 < 1.0) {
      return 0;
    }
    iVar7 = *(int *)(iVar8 + 0xb4);
  }
  uVar4 = 9 - iVar7;
  if (*(char *)(iVar8 + 0xb8) != '\0') {
    auVar23._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar23._0_8_);
    auVar23._0_8_ = CONCAT44(uVar6,uVar6);
    uVar25 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar8 + 0x90);
    iVar7 = *piVar2;
    iVar9 = (int)uVar25;
    uVar6 = ___modsi3(*(undefined4 *)(iVar8 + 0xb0),iVar9);
    iVar5 = ___divsi3(uVar6,iVar9 / 10);
    piVar20[5] = iVar5;
    iVar5 = iVar8;
    if (iVar7 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_0026d0de;
    uVar6 = UIMarquee::GetVelocity(iVar10,0);
    uVar25 = CONCAT44(extraout_s1_00,uVar6);
    iVar10 = *piVar2;
    iVar9 = 0;
    iVar7 = iVar8;
    if (iVar10 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar10 + 0xc) <= uVar4) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar25 = CONCAT44(extraout_s1_01,uVar6);
    }
    iVar7 = *(int *)(iVar10 + uVar4 * 4 + 0x10);
    if (iVar7 != 0) {
      auVar23._0_8_ = CONCAT44(piVar20[5],piVar20[5]);
      uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    auVar23._0_8_ = FixedToFP(auVar23._0_8_,0,0,0,0x20);
    uVar24 = auVar22._8_8_;
    auVar23._0_8_ = FloatVectorMult(auVar23._0_8_,uVar25,2,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar9 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_0026d0de;
    uVar27 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_0026d0de;
    auVar22._0_8_ = FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,0x20);
    auVar22._8_8_ = uVar24;
    if ((float)auVar22._0_8_ <= fVar11) {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar23._0_8_ = FloatVectorSub(CONCAT44(uVar6,uVar6),auVar22._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      iVar9 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar7 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      auVar22._0_8_ = FloatVectorSub(CONCAT44(iVar9,iVar9),auVar22._0_8_,2,0x20);
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar23._0_8_ = FloatVectorAdd(auVar22._0_8_,CONCAT44(uVar6,uVar6),2);
    }
    auVar23._8_8_ = auVar22._8_8_;
    auVar23._0_8_ = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_0026d0de;
    if ((int)auVar23._0_8_ == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar10,piVar20[5],0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      auVar23._0_8_ = FixedToFP(auVar23._0_8_,0,0,0,0x20);
      *piVar20 = 0;
      UIMarquee::Play(iVar10,-((float)auVar23._0_8_ / 10.0),0x41200000,piVar20[5]);
    }
    *(undefined1 *)(iVar8 + 0xb8) = 0;
  }
  iVar9 = *(int *)(iVar8 + 0x90);
  iVar7 = iVar8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar20[5] = (int)piVar1;
    iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar10,0);
      uVar17 = *(undefined4 *)(iVar8 + 0xb0);
      iVar9 = *(int *)(iVar8 + 0xb4);
      auVar23._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)auVar23._0_8_);
      auVar23._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar17,(int)auVar23._0_8_);
      iVar7 = ___divsi3(uVar6,(int)auVar23._0_8_ / 10);
      if (iVar5 != iVar7) {
        return 0;
      }
      *(int *)(iVar8 + 0xb4) = iVar9 + -1;
      *(undefined1 *)(iVar8 + 0xb8) = 1;
      if (0 < iVar9 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar8 + 0xac) = uVar17;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar20 + 6,0,0);
      puVar13 = (undefined8 *)piVar20[5];
      auVar23._0_8_ = *(undefined8 *)(piVar20 + 6);
      *(int *)(puVar13 + 1) = piVar20[8];
      *puVar13 = auVar23._0_8_;
      return 1;
    }
  }
LAB_0026d0de:
  iVar10 = func_0x00e899f0();
  piVar20[-1] = 0x26d0e3;
  piVar20[-2] = (int)pppppppuVar18;
  piVar20[-3] = iVar7;
  piVar20[-4] = iVar9;
  piVar20[-5] = uVar4;
  piVar20[-6] = iVar5;
  piVar20[-7] = iVar8 + 0x90;
  piVar20[-8] = (int)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar6;
    cRam0141ed44 = '\x01';
  }
  iVar5 = *(int *)(iVar10 + 0xb4);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  iVar9 = iVar10;
  if (iVar8 == 0 || iVar7 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar8 = func_0x00e899f0();
    piVar20[-0xd] = 0x26d335;
    piVar20[-0xe] = (int)(piVar20 + -2);
    piVar20[-0xf] = iVar5;
    piVar20[-0x10] = iVar9;
    iVar7 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar7 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar7 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar20 + -0x12,0x14,iVar5);
        iVar7 = (**(code **)piVar20[-0x11])(piVar20[-0x12]);
        if (0 < iVar7) {
          return 1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar20 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar20[-0x11])(piVar20[-0x12]);
          return (uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar7);
    piVar20[-0x13] = 0x26d399;
    piVar20[-0x14] = (int)(piVar20 + -0xe);
    piVar20[-0x15] = iVar5;
    piVar20[-0x16] = iVar8;
    auVar23._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar23._0_8_);
    auVar23._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar6,(int)auVar23._0_8_ / 10);
    return uVar4;
  }
  if (*(uint *)(iVar7 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar6 = *(undefined4 *)(iVar7 + 0x4c);
  iVar9 = 9 - iVar5;
  uVar4 = 0;
  piVar20[-0xb] = (int)PTR_DAT_0127eee8;
  do {
    uVar16 = (uint)*(byte *)(iVar10 + 0xb9);
    if (uVar16 == 0) {
      if (iVar9 <= (int)uVar4) {
        iVar7 = *(int *)(iVar10 + 0x90);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar20[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar20[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar10;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
            if (iVar7 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar4 + 0x10);
              auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar16 = *(uint *)(*(int *)(*(int *)piVar20[-0xb] + 0x50) + 0x18);
              piVar20[-0xc] = 0;
              UIMarquee::Play(iVar7,(int)auVar23._0_8_,uVar16 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar10 + 0x90);
              if (iVar5 != 0) {
                iVar7 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar7 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar7 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar7 != 0) {
                  func_0x00e97d5c(piVar20 + -10,0x1f);
                  iVar7 = (**(code **)piVar20[-9])(piVar20[-10],0);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    if (iVar7 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar9 < (int)uVar4) {
      iVar7 = *(int *)(iVar10 + 0x90);
      if (iVar7 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar7 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar20[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar20[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d32c;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar4 + 0x10);
      auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar16 = *(uint *)(*(int *)(*(int *)piVar20[-0xb] + 0x50) + 0x18);
      piVar20[-0xc] = 0;
      UIMarquee::Play(iVar7,(int)auVar23._0_8_,uVar16 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar10 + 0x90);
      if (iVar5 == 0) goto LAB_0026d32c;
      iVar7 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(piVar20 + -10,0x1f);
      iVar8 = (**(code **)piVar20[-9])(piVar20[-10],0);
      iVar7 = 0;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      piVar20[-0xc] = 0;
      uVar16 = UIImage::SetTexture(iVar7,uVar6,1,10);
    }
    uVar4 = uVar4 + 1;
    if (8 < (int)uVar4) {
      return uVar16;
    }
  } while( true );
}



// void StatisticsUIForBoss__SetPickupVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x26815c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUIForBoss::SetPickupVisible(undefined *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 uVar15;
  undefined8 *puVar16;
  char *pcVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *******pppppppuVar20;
  uint unaff_r8;
  undefined *puVar21;
  undefined8 *unaff_r11;
  int *piVar22;
  char cVar23;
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
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined1 in_q4 [16];
  undefined8 uVar26;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 unaff_d10;
  undefined8 uVar27;
  double dVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  undefined1 auStack_254 [64];
  undefined8 uStack_214;
  uint uStack_20c;
  int iStack_208;
  undefined8 *puStack_204;
  int iStack_200;
  uint uStack_1fc;
  int iStack_1f8;
  undefined4 *******pppppppuStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  undefined4 ******ppppppuStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  uint uStack_1d0;
  uint uStack_1cc;
  int iStack_1c8;
  undefined8 *puStack_1c4;
  undefined *puStack_1c0;
  int iStack_1bc;
  undefined4 *****pppppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined8 uStack_16c;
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
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 ***pppuStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  undefined *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined1 auStack_64 [8];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 *apuStack_18 [2];
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x6c),param_2,0);
    if (*(int *)(param_1 + 0x70) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x70),param_2,0);
      if (*(int *)(param_1 + 0x74) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x74),param_2,0);
        if (*(int *)(param_1 + 0x78) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0x78),param_2,0);
          if (*(int *)(param_1 + 0x7c) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 0x7c),param_2,0);
            uVar4 = *(uint *)(param_1 + 0x80);
            if (uVar4 != 0) {
              *(char *)(uVar4 + 0x20) = (char)param_2;
              return uVar4;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141ed38 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141ed38 = '\x01';
  }
  cVar23 = *(char *)(iVar5 + 0x2c);
  if (cVar23 != '\x02') {
    if (cVar23 == '\x01') {
      *(undefined1 *)(iVar5 + 0xb9) = 0;
      func_0x00e97d5c(&uStack_40,10,iVar5);
      (*(code *)*puStack_3c)(uStack_40);
      CalcExp(iVar5);
      CalcCash(iVar5);
      *(undefined1 *)(iVar5 + 0x2c) = 2;
      return 0;
    }
    if (cVar23 != '\0') {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    fVar11 = extraout_s0_01;
    if ((iVar7 != 0) &&
       (iVar7 = GameApp::GetGameWorld(iVar7,0), fVar11 = extraout_s0_02, iVar7 != 0)) {
      uVar6 = GameWorld::GetPlayer(iVar7,0);
      *(undefined4 *)(iVar5 + 0xc) = uVar6;
      iVar7 = GameApp::GetInstance(0,0);
      fVar11 = extraout_s0_03;
      if (iVar7 != 0) {
        uVar6 = GameApp::GetUserState(iVar7,0);
        *(undefined4 *)(iVar5 + 0x10) = uVar6;
        *(undefined1 *)(iVar5 + 0x2c) = 1;
        return 0;
      }
    }
    goto LAB_0026c600;
  }
  cVar23 = *(char *)(iVar5 + 0xb9);
  if (cVar23 == '\x02') {
    iVar7 = UpdateCash(iVar5);
    fVar11 = extraout_s0_04;
    if (iVar7 == 1) {
      *(undefined1 *)(iVar5 + 0xb9) = 3;
      *(undefined1 *)(iVar5 + 0xb8) = 0;
      *(undefined4 *)(iVar5 + 0xb4) = 0;
      if (*(int *)(iVar5 + 0x28) == 0) goto LAB_0026c600;
      fVar11 = (float)UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
    }
LAB_0026c426:
    if (2 < *(byte *)(iVar5 + 0xb9)) goto LAB_0026c514;
    iVar7 = *(int *)(iVar5 + 0x90);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 9) {
        func_0x00e89b48();
        fVar11 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar7 + 0x30) != 0) {
        fVar11 = (float)UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
        if (fVar11 == 0.0) goto LAB_0026c514;
        iVar7 = *(int *)(iVar5 + 0x90);
        if (iVar7 != 0) {
          in_q4._0_4_ = *(undefined4 *)(iVar5 + 200);
          if (*(uint *)(iVar7 + 0xc) < 9) {
            func_0x00e89b48();
            fVar11 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x30) != 0) {
            uVar6 = UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar6,uVar6) & 0x7fffffff7fffffff,2);
            *(int *)(iVar5 + 200) = (int)in_q4._0_8_;
            iVar7 = *(int *)(iVar5 + 0x90);
            fVar11 = extraout_s0_08;
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 9) {
                func_0x00e89b48();
                fVar11 = (float)func_0x00e89944();
              }
              if (*(int *)(iVar7 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar7 + 0x30) + 0x48) < in_q4._0_4_) {
                  iVar7 = AudioManager::GetInstance(0,0);
                  param_1 = PTR_DAT_0127e1d0;
                  fVar11 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar11 = (float)func_0x00e97f1c();
                  }
                  if (iVar7 == 0) goto LAB_0026c600;
                  iVar8 = *(int *)param_1;
                  param_1 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
                  *(undefined4 *)(iVar5 + 200) = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar23 == '\x01') {
      iVar7 = UpdateCash(iVar5);
      fVar11 = extraout_s0;
      if (iVar7 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_70,0,0);
        uStack_a4 = *(undefined4 *)(iVar5 + 0xbc);
        puStack_a0 = *(undefined **)(iVar5 + 0xc0);
        uStack_9c = *(undefined4 *)(iVar5 + 0xc4);
        puStack_a8 = puStack_68;
        uStack_98 = 0;
        System.DateTime::op_Subtraction(auStack_78,0,uStack_70,uStack_6c);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_50,0);
        param_1 = puStack_68;
        fVar11 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar6)) {
          uVar3 = 2;
LAB_0026c41c:
          unaff_r8 = 0;
          *(undefined1 *)(iVar5 + 0xb9) = uVar3;
          fVar11 = (float)CalcCash(iVar5);
        }
      }
      goto LAB_0026c426;
    }
    if (cVar23 == '\0') {
      iVar7 = UpdateExp(iVar5);
      fVar11 = extraout_s0_05;
      if ((iVar7 == 1) && (iVar7 = UpdateCash(iVar5), fVar11 = extraout_s0_06, iVar7 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_5c,0,0);
        uStack_a4 = *(undefined4 *)(iVar5 + 0xbc);
        puStack_a0 = *(undefined **)(iVar5 + 0xc0);
        uStack_9c = *(undefined4 *)(iVar5 + 0xc4);
        puStack_a8 = puStack_54;
        uStack_98 = 0;
        System.DateTime::op_Subtraction(auStack_64,0,uStack_5c,uStack_58);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_48,0);
        param_1 = puStack_54;
        fVar11 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar6)) {
          uVar3 = 1;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = iPhoneInputMgr::MockTouches(0,0);
    fVar11 = extraout_s0_10;
    if (iVar7 != 0) {
      unaff_r11 = (undefined8 *)(iVar7 + 0x2c);
      unaff_r8 = 0;
      while( true ) {
        uVar4 = *(uint *)(iVar7 + 0xc);
        if ((int)uVar4 <= (int)unaff_r8) break;
        if (uVar4 <= unaff_r8) {
          func_0x00e89b48();
          fVar11 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar5 + 8) == 0) goto LAB_0026c600;
        uVar6 = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uVar19 = *(undefined4 *)(unaff_r11 + -3);
        uVar12 = *(undefined4 *)((int)unaff_r11 + -0x14);
        uVar13 = *(undefined4 *)((int)unaff_r11 + -4);
        uVar14 = *(undefined4 *)unaff_r11;
        puVar21 = *(undefined **)(unaff_r11 + -2);
        uVar15 = *(undefined4 *)((int)unaff_r11 + -0xc);
        param_1 = *(undefined **)(unaff_r11 + -1);
        iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x24),0,0)
        ;
        fVar11 = extraout_s0_11;
        if (iVar8 == 1) {
          iVar9 = *(int *)(iVar5 + 8);
          iVar8 = 0;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 == 0 || iVar8 == 0) goto LAB_0026c600;
          uStack_94 = 0;
          puStack_a8 = puVar21;
          uStack_a4 = uVar15;
          puStack_a0 = param_1;
          uStack_9c = uVar13;
          uStack_98 = uVar14;
          fVar11 = (float)UIManager::HandleInput(iVar8,uVar6,uVar19,uVar12);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      iVar5 = *(int *)(iVar5 + 0x94);
      if (iVar5 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c);
      }
      if (iVar5 != 0 && uVar4 != 0) {
        puStack_a8 = *(undefined **)(iVar5 + 0x6c);
        uStack_a4 = 0;
        FrUIText::set_Rect(uVar4,*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 100),
                           *(undefined4 *)(iVar5 + 0x68));
        return 0;
      }
    }
  }
LAB_0026c600:
  iVar7 = func_0x00e899f0(fVar11);
  uStack_ac = 0x26c605;
  uStack_e0 = in_q4._0_8_;
  uStack_d8 = in_q4._8_8_;
  puVar16 = (undefined8 *)0x141ed40;
  pppuStack_b0 = (undefined4 ***)apuStack_18;
  if (cRam0141ed40 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    param_1 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
  }
  auVar24 = (undefined1  [16])0x0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uVar29 = Res2DManager::GetInstance(0,0);
  uVar4 = (uint)(uVar29 >> 0x20);
  iVar8 = (int)uVar29;
  if (iVar8 != 0) {
    puVar16 = *(undefined8 **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && puVar16 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar16 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = extraout_r1_01;
    }
    uVar29 = (ulonglong)uVar4 << 0x20;
    if (*(int *)(iVar7 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar16 + 0x4c);
      uVar29 = UserState::GetRankList(*(int *)(iVar7 + 0x10),0);
      iVar5 = (int)uVar29;
      uVar29 = uVar29 & 0xffffffff00000000;
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar29 = UserState::GetExp(*(int *)(iVar7 + 0x10),0);
        param_1 = (undefined *)uVar29;
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_e8,0x14,iVar5);
          puVar16 = (undefined8 *)(*(code *)*puStack_e4)(uStack_e8);
          func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
          auVar25._0_8_ = (*(code *)*puStack_e4)(uStack_e8,(int)puVar16 - 1);
          uVar4 = (uint)((ulonglong)auVar25._0_8_ >> 0x20);
          uVar29 = (ulonglong)uVar4 << 0x20;
          if ((int)auVar25._0_8_ != 0) {
            if ((int)param_1 < *(int *)((int)auVar25._0_8_ + 0xc)) {
              uVar29 = (ulonglong)uVar4 << 0x20;
              if (*(int *)(iVar7 + 0x10) != 0) {
                uStack_1a0 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar7 + 0x10),0);
                puVar16 = *(undefined8 **)(iVar7 + 0xa8);
                func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
                uVar30 = (*(code *)*puStack_e4)(uStack_e8,puVar16);
                uVar29 = uVar30 & 0xffffffff00000000;
                if ((int)uVar30 != 0) {
                  unaff_r8 = *(uint *)((int)uVar30 + 0xc);
                  puVar16 = *(undefined8 **)(iVar7 + 0xa8);
                  func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
                  uVar30 = (*(code *)*puStack_e4)(uStack_e8,(int)puVar16 + 1);
                  uVar29 = uVar30 & 0xffffffff00000000;
                  if ((int)uVar30 != 0) {
                    param_1 = *(undefined **)((int)uVar30 + 0xc);
                    puVar16 = *(undefined8 **)(iVar7 + 0xa8);
                    func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
                    iVar8 = (*(code *)*puStack_e4)(uStack_e8,puVar16);
                    uVar29 = 0;
                    if (iVar8 != 0) {
                      puVar16 = *(undefined8 **)(iVar8 + 0xc);
                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        iVar8 = func_0x00e97f1c();
                      }
                      iVar5 = (int)param_1 - (int)puVar16;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_1a4 = UIConstant::FormatNum(iVar8,iVar5);
                      uStack_1a8 = UIConstant::FormatNum(uStack_1a4,unaff_r11);
                      uVar29 = (ulonglong)uStack_1a8;
                      if (*(int *)(iVar7 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_13c,*(int *)(iVar7 + 0x44),0);
                        uStack_f8 = uStack_13c;
                        uStack_f0 = uStack_134;
                        param_1 = (undefined *)UnityEngine.Rect::get_width(&uStack_f8,0);
                        iVar8 = *(int *)(iVar7 + 0x48);
                        uStack_140 = 0;
                        uStack_144 = 0;
                        uVar29 = UnityEngine.Vector2::_ctor(&uStack_144,0x41200000,0,0);
                        uVar27 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar25._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                        uVar27 = FloatVectorMult(uVar27,CONCAT44(param_1,param_1),2,0x20);
                        puVar16 = (undefined8 *)0x0;
                        if (iVar8 != 0) {
                          uStack_1b0 = 0;
                          UIControlVisible::SetClipOffs(iVar8,0,uStack_144,uStack_140);
                          iVar8 = *(int *)(iVar7 + 0x48);
                          uStack_148 = 0;
                          uStack_14c = 0;
                          uVar29 = UnityEngine.Vector2::_ctor(&uStack_14c,0,0,0);
                          unaff_r11 = &uStack_118;
                          puVar16 = (undefined8 *)0x0;
                          if (iVar8 != 0) {
                            param_1 = (undefined *)0x0;
                            uStack_1b0 = 0;
                            UIControlVisible::SetClipOffs(iVar8,1,uStack_14c,uStack_148);
                            iVar8 = *(int *)(iVar7 + 0x48);
                            uStack_150 = 0;
                            uStack_154 = 0;
                            uVar29 = UnityEngine.Vector2::_ctor(&uStack_154,0xc1200000,0,0);
                            puVar16 = (undefined8 *)0x0;
                            if (iVar8 != 0) {
                              uStack_1b0 = 0;
                              UIControlVisible::SetClipOffs(iVar8,2,uStack_154,uStack_150);
                              puVar16 = *(undefined8 **)(iVar7 + 0x48);
                              uStack_158 = 0;
                              uStack_15c = 0;
                              uVar29 = UnityEngine.Vector2::_ctor(&uStack_15c,0,0,0);
                              if (puVar16 != (undefined8 *)0x0) {
                                uStack_1b0 = 0;
                                uVar29 = UIControlVisible::SetClipOffs
                                                   (puVar16,3,uStack_15c,uStack_158);
                                iVar5 = *(int *)(iVar7 + 0x48);
                                if (iVar5 != 0) {
                                  puVar16 = &uStack_16c;
                                  UIImage::get_Rect(puVar16,iVar5,0);
                                  uStack_108 = uStack_16c;
                                  uStack_100 = uStack_164;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_108,0);
                                  uVar29 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar7 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_17c,*(int *)(iVar7 + 0x48),0);
                                    uStack_118 = uStack_17c;
                                    uStack_110 = uStack_174;
                                    puVar16 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar29 = ZEXT48(puVar16);
                                    if (*(int *)(iVar7 + 0x48) != 0) {
                                      uVar29 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar27 /
                                                                         (float)auVar25._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar29;
                                      UIImage::get_Rect(&uStack_18c,*(int *)(iVar7 + 0x48),0);
                                      uStack_128 = uStack_18c;
                                      uStack_120 = uStack_184;
                                      uStack_1b0 = UnityEngine.Rect::get_height(&uStack_128,0);
                                      auVar25._0_8_ =
                                           FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_19c = auVar24._0_8_;
                                      uStack_194 = auVar24._8_8_;
                                      uStack_1ac = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_19c,unaff_r8,puVar16,(int)auVar25._0_8_);
                                      uStack_1b0 = uStack_194._4_4_;
                                      uStack_1ac = 0;
                                      UIControlVisible::SetClip
                                                (iVar5,(undefined4)uStack_19c,uStack_19c._4_4_,
                                                 (undefined4)uStack_194);
                                      iVar8 = *(int *)(iVar7 + 0x50);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      param_1 = (undefined *)0x0;
                                      uStack_1b0 = 0;
                                      uVar6 = System.String::Concat
                                                        (0,uStack_1a8,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_1a4)
                                      ;
                                      uVar29 = CONCAT44(uStack_1a0,uVar6);
                                      puVar16 = (undefined8 *)0x0;
                                      if (iVar8 != 0) {
                                        uStack_1b0 = 0;
                                        uVar4 = UINumeric::SetNumeric(iVar8,uStack_1a0,2,uVar6);
                                        return uVar4;
                                      }
                                    }
                                  }
                                }
                              }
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
              func_0x00e97d5c(&uStack_e8,0x14,iVar5);
              puVar16 = (undefined8 *)(*(code *)*puStack_e4)(uStack_e8);
              func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
              uVar30 = (*(code *)*puStack_e4)(uStack_e8,(int)puVar16 - 1);
              uVar29 = uVar30 & 0xffffffff00000000;
              if ((int)uVar30 != 0) {
                uStack_12c = *(undefined4 *)((int)uVar30 + 0xc);
                uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_12c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                param_1 = (undefined *)0x0;
                uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar6,0);
                puVar16 = *(undefined8 **)(iVar7 + 0x50);
                uStack_1b0 = 0;
                uVar29 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c93c,uVar6);
                if (puVar16 != (undefined8 *)0x0) {
                  uStack_1b0 = 0;
                  UINumeric::SetNumeric(puVar16,unaff_r8,2,(int)uVar29);
                  uVar29 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar7 + 0x48) != 0) {
                    uVar4 = UIControlVisible::ClearClip(*(int *)(iVar7 + 0x48),0);
                    return uVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0((int)uVar29,(int)(uVar29 >> 0x20));
  uStack_1b4 = 0x26cac9;
  uStack_1cc = unaff_r8;
  iStack_1c8 = iVar7;
  puStack_1c4 = puVar16;
  puStack_1c0 = param_1;
  iStack_1bc = iVar5;
  pppppuStack_1b8 = (undefined4 *****)&pppuStack_b0;
  if (cRam0141ed3c == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ed3c = '\x01';
  }
  cVar23 = *(char *)(iVar8 + 0xb9);
  if (cVar23 == '\x02') {
    *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0xb0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar7 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar5 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            iVar9 = Player::GetPickupCash(*(int *)(iVar8 + 0xc),0);
            *(uint *)(iVar8 + 0xb0) = unaff_r8 + iVar9 + iVar5 + iVar7;
            *(undefined1 *)(iVar8 + 0xb8) = 1;
            iVar9 = System.Int32::ToString((undefined4 *)(iVar8 + 0xb0),0);
            if (iVar9 != 0) {
              uVar6 = System.String::get_Length(iVar9,0);
              *(undefined4 *)(iVar8 + 0xb4) = uVar6;
              PlayMarquee(iVar8);
              SetPickupVisible(iVar8,1);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar23 != '\x01') {
      if (cVar23 == '\0') {
        *(undefined4 *)(iVar8 + 200) = 0;
        *(undefined8 *)(iVar8 + 0xac) = 0;
        SetExpVisible(iVar8,1);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_1d8,0,0);
      *(uint *)(iVar8 + 0xc4) = uStack_1d0;
      *(undefined8 *)(iVar8 + 0xbc) = uStack_1d8;
      return uStack_1d0;
    }
    *(undefined4 *)(iVar8 + 0xac) = *(undefined4 *)(iVar8 + 0xb0);
    if (*(int *)(iVar8 + 0xc) != 0) {
      uVar6 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
      *(undefined4 *)(iVar8 + 0xb0) = uVar6;
      *(undefined1 *)(iVar8 + 0xb8) = 1;
      iVar9 = System.Int32::ToString((undefined4 *)(iVar8 + 0xb0),0);
      if (iVar9 != 0) {
        uVar6 = System.String::get_Length(iVar9,0);
        *(undefined4 *)(iVar8 + 0xb4) = uVar6;
        PlayMarquee(iVar8);
        SetComboVisible(iVar8,1);
        goto LAB_0026cbe2;
      }
    }
  }
  uVar18 = iVar8 + 0xb0;
  uVar4 = func_0x00e899f0();
  uStack_1dc = 0x26cc29;
  piVar22 = &iStack_1ec;
  cVar23 = '\0';
  iStack_1ec = iVar8;
  uStack_1e8 = uVar18;
  iStack_1e4 = iVar5;
  ppppppuStack_1e0 = &pppppuStack_1b8;
  if (*(int *)(uVar4 + 0x10) != 0) {
    iVar8 = UserState::GetExp(*(int *)(uVar4 + 0x10),0);
    if (iVar8 < *(int *)(uVar4 + 0xa0)) {
      cVar23 = '\0';
      if (*(int *)(uVar4 + 0xc) != 0) {
        uVar6 = Player::GetExp(*(int *)(uVar4 + 0xc),0);
        auVar25._0_8_ = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        auVar25._0_8_ = FloatVectorMult(auVar25._0_8_,CONCAT44(extraout_s1,uRam0026ccf8),2,0x20);
        auVar25._0_8_ = FPToFixed(auVar25._0_8_,0,0,3,0x20);
        uVar6 = UnityEngine.Mathf::Max(0,1,(int)auVar25._0_8_,0);
        cVar23 = '\0';
        if (*(int *)(uVar4 + 0x10) != 0) {
          UserState::AddExp(*(int *)(uVar4 + 0x10),uVar6,0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar23 = '\0';
      if (*(int *)(uVar4 + 0x10) != 0) {
        uVar18 = 0;
        iVar8 = UserState::GetExp(*(int *)(uVar4 + 0x10),0);
        iVar9 = *(int *)(uVar4 + 0xa0);
        cVar23 = SBORROW4(iVar8,iVar9);
        if (iVar9 <= iVar8) {
          if (*(int *)(uVar4 + 0x10) == 0) goto LAB_0026ccf4;
          UserState::SetExp(*(int *)(uVar4 + 0x10),iVar9,0);
          uVar18 = 1;
        }
        CalcExp(uVar4);
        iVar5 = *(int *)(uVar4 + 0x10);
        if (iVar5 != 0) {
          uVar6 = UserState::GetExp(iVar5,0);
          iVar8 = UserState::GetRank(iVar5,uVar6,0);
          if (iVar8 != 0) {
            cVar23 = SBORROW4((uint)*(byte *)(iVar8 + 0x10),*(uint *)(uVar4 + 0xa8));
            if ((uint)*(byte *)(iVar8 + 0x10) == *(uint *)(uVar4 + 0xa8)) {
              return uVar18;
            }
            iVar5 = *(int *)(uVar4 + 0x10);
            if (iVar5 != 0) {
              uVar6 = UserState::GetExp(iVar5,0);
              iVar8 = UserState::GetRank(iVar5,uVar6,0);
              if (iVar8 != 0) {
                *(uint *)(uVar4 + 0xa8) = (uint)*(byte *)(iVar8 + 0x10);
                uVar3 = IsUnlockEquip(uVar4);
                *(undefined1 *)(uVar4 + 0x9c) = uVar3;
                return uVar18;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  iVar9 = func_0x00e899f0();
  iVar8 = iVar5;
  pppppppuVar20 = &ppppppuStack_1e0;
  if (cVar23 != '\0') {
    iStack_200 = uVar4 - 0xa3;
    uStack_1f0 = 0x26ccf9;
    pppppppuVar20 = &pppppppuStack_1f4;
    uStack_214 = auVar24._0_8_;
    piVar22 = (int *)auStack_254;
    uVar4 = 0x2030;
    iVar8 = iVar9;
    uStack_20c = unaff_r8;
    iStack_208 = iVar7;
    puStack_204 = unaff_r11;
    uStack_1fc = uVar18;
    iStack_1f8 = iVar5;
    pppppppuStack_1f4 = &ppppppuStack_1e0;
  }
  pcVar17 = (char *)((uVar4 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar17 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar17 = '\x01';
  }
  piVar22[0xf] = 0;
  piVar22[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar22 + 0xb,0,0);
  piVar1 = (int *)(iVar8 + 0xbc);
  iVar7 = *piVar1;
  iVar9 = *(int *)(iVar8 + 0xc0);
  iVar5 = *(int *)(iVar8 + 0xc4);
  *piVar22 = piVar22[0xd];
  piVar22[1] = iVar7;
  piVar22[2] = iVar9;
  piVar22[3] = iVar5;
  piVar22[4] = 0;
  System.DateTime::op_Subtraction(piVar22 + 9,0,piVar22[0xb],piVar22[0xc]);
  piVar22[0xf] = piVar22[10];
  piVar22[0xe] = piVar22[9];
  iVar7 = *(int *)(iVar8 + 0xb4);
  if (iVar7 < 1) {
    return 1;
  }
  if (*(char *)(iVar8 + 0xb9) == '\0') {
    dVar28 = (double)System.TimeSpan::get_TotalSeconds(piVar22 + 0xe,0);
    if (dVar28 < 1.0) {
      return 0;
    }
    iVar7 = *(int *)(iVar8 + 0xb4);
  }
  uVar4 = 9 - iVar7;
  if (*(char *)(iVar8 + 0xb8) != '\0') {
    auVar25._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar25._0_8_);
    auVar25._0_8_ = CONCAT44(uVar6,uVar6);
    uVar27 = FPToFixed(auVar25._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar8 + 0x90);
    iVar7 = *piVar2;
    iVar9 = (int)uVar27;
    uVar6 = ___modsi3(*(undefined4 *)(iVar8 + 0xb0),iVar9);
    iVar5 = ___divsi3(uVar6,iVar9 / 10);
    piVar22[5] = iVar5;
    iVar5 = iVar8;
    if (iVar7 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_0026d0de;
    uVar6 = UIMarquee::GetVelocity(iVar10,0);
    uVar27 = CONCAT44(extraout_s1_00,uVar6);
    iVar10 = *piVar2;
    iVar9 = 0;
    iVar7 = iVar8;
    if (iVar10 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar10 + 0xc) <= uVar4) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar27 = CONCAT44(extraout_s1_01,uVar6);
    }
    iVar7 = *(int *)(iVar10 + uVar4 * 4 + 0x10);
    if (iVar7 != 0) {
      auVar25._0_8_ = CONCAT44(piVar22[5],piVar22[5]);
      uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    auVar25._0_8_ = FixedToFP(auVar25._0_8_,0,0,0,0x20);
    uVar26 = auVar24._8_8_;
    auVar25._0_8_ = FloatVectorMult(auVar25._0_8_,uVar27,2,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar9 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_0026d0de;
    uVar29 = FPToFixed(auVar25._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_0026d0de;
    auVar24._0_8_ = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
    auVar24._8_8_ = uVar26;
    if ((float)auVar24._0_8_ <= fVar11) {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar25._0_8_ = FloatVectorSub(CONCAT44(uVar6,uVar6),auVar24._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      iVar9 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar7 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      auVar24._0_8_ = FloatVectorSub(CONCAT44(iVar9,iVar9),auVar24._0_8_,2,0x20);
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar25._0_8_ = FloatVectorAdd(auVar24._0_8_,CONCAT44(uVar6,uVar6),2);
    }
    auVar25._8_8_ = auVar24._8_8_;
    auVar25._0_8_ = FPToFixed(auVar25._0_8_,0,0,3,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_0026d0de;
    if ((int)auVar25._0_8_ == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar10,piVar22[5],0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_0026d0de;
      auVar25._0_8_ = FixedToFP(auVar25._0_8_,0,0,0,0x20);
      *piVar22 = 0;
      UIMarquee::Play(iVar10,-((float)auVar25._0_8_ / 10.0),0x41200000,piVar22[5]);
    }
    *(undefined1 *)(iVar8 + 0xb8) = 0;
  }
  iVar9 = *(int *)(iVar8 + 0x90);
  iVar7 = iVar8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar22[5] = (int)piVar1;
    iVar10 = *(int *)(iVar9 + uVar4 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar10,0);
      uVar19 = *(undefined4 *)(iVar8 + 0xb0);
      iVar9 = *(int *)(iVar8 + 0xb4);
      auVar25._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)auVar25._0_8_);
      auVar25._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar19,(int)auVar25._0_8_);
      iVar7 = ___divsi3(uVar6,(int)auVar25._0_8_ / 10);
      if (iVar5 != iVar7) {
        return 0;
      }
      *(int *)(iVar8 + 0xb4) = iVar9 + -1;
      *(undefined1 *)(iVar8 + 0xb8) = 1;
      if (0 < iVar9 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar8 + 0xac) = uVar19;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar22 + 6,0,0);
      puVar16 = (undefined8 *)piVar22[5];
      auVar25._0_8_ = *(undefined8 *)(piVar22 + 6);
      *(int *)(puVar16 + 1) = piVar22[8];
      *puVar16 = auVar25._0_8_;
      return 1;
    }
  }
LAB_0026d0de:
  iVar10 = func_0x00e899f0();
  piVar22[-1] = 0x26d0e3;
  piVar22[-2] = (int)pppppppuVar20;
  piVar22[-3] = iVar7;
  piVar22[-4] = iVar9;
  piVar22[-5] = uVar4;
  piVar22[-6] = iVar5;
  piVar22[-7] = iVar8 + 0x90;
  piVar22[-8] = (int)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar6;
    cRam0141ed44 = '\x01';
  }
  iVar5 = *(int *)(iVar10 + 0xb4);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  iVar9 = iVar10;
  if (iVar8 == 0 || iVar7 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar8 = func_0x00e899f0();
    piVar22[-0xd] = 0x26d335;
    piVar22[-0xe] = (int)(piVar22 + -2);
    piVar22[-0xf] = iVar5;
    piVar22[-0x10] = iVar9;
    iVar7 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar7 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar7 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar22 + -0x12,0x14,iVar5);
        iVar7 = (**(code **)piVar22[-0x11])(piVar22[-0x12]);
        if (0 < iVar7) {
          return 1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar22 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar22[-0x11])(piVar22[-0x12]);
          return (uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar7);
    piVar22[-0x13] = 0x26d399;
    piVar22[-0x14] = (int)(piVar22 + -0xe);
    piVar22[-0x15] = iVar5;
    piVar22[-0x16] = iVar8;
    auVar25._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar25._0_8_);
    auVar25._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar6,(int)auVar25._0_8_ / 10);
    return uVar4;
  }
  if (*(uint *)(iVar7 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar6 = *(undefined4 *)(iVar7 + 0x4c);
  iVar9 = 9 - iVar5;
  uVar4 = 0;
  piVar22[-0xb] = (int)PTR_DAT_0127eee8;
  do {
    uVar18 = (uint)*(byte *)(iVar10 + 0xb9);
    if (uVar18 == 0) {
      if (iVar9 <= (int)uVar4) {
        iVar7 = *(int *)(iVar10 + 0x90);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar22[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar22[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar10;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
            if (iVar7 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar4 + 0x10);
              auVar25._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar18 = *(uint *)(*(int *)(*(int *)piVar22[-0xb] + 0x50) + 0x18);
              piVar22[-0xc] = 0;
              UIMarquee::Play(iVar7,(int)auVar25._0_8_,uVar18 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar10 + 0x90);
              if (iVar5 != 0) {
                iVar7 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar7 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar7 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar7 != 0) {
                  func_0x00e97d5c(piVar22 + -10,0x1f);
                  iVar7 = (**(code **)piVar22[-9])(piVar22[-10],0);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    if (iVar7 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar9 < (int)uVar4) {
      iVar7 = *(int *)(iVar10 + 0x90);
      if (iVar7 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar7 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar22[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar22[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar4 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d32c;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar4 + 0x10);
      auVar25._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar18 = *(uint *)(*(int *)(*(int *)piVar22[-0xb] + 0x50) + 0x18);
      piVar22[-0xc] = 0;
      UIMarquee::Play(iVar7,(int)auVar25._0_8_,uVar18 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar10 + 0x90);
      if (iVar5 == 0) goto LAB_0026d32c;
      iVar7 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar4 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(piVar22 + -10,0x1f);
      iVar8 = (**(code **)piVar22[-9])(piVar22[-10],0);
      iVar7 = 0;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      piVar22[-0xc] = 0;
      uVar18 = UIImage::SetTexture(iVar7,uVar6,1,10);
    }
    uVar4 = uVar4 + 1;
    if (8 < (int)uVar4) {
      return uVar18;
    }
  } while( true );
}



// bool StatisticsUIForBoss__Update (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2681b8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUIForBoss::Update(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined8 *puVar11;
  char *pcVar12;
  undefined *unaff_r5;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *******pppppppuVar15;
  uint unaff_r8;
  undefined *puVar16;
  int iVar17;
  undefined8 *unaff_r11;
  int *piVar18;
  char cVar19;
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
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined1 in_q4 [16];
  undefined8 uVar22;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 unaff_d10;
  undefined8 uVar23;
  double dVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined1 auStack_244 [64];
  undefined8 uStack_204;
  uint uStack_1fc;
  int iStack_1f8;
  undefined8 *puStack_1f4;
  int iStack_1f0;
  uint uStack_1ec;
  int iStack_1e8;
  undefined4 *******pppppppuStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  uint uStack_1d8;
  int iStack_1d4;
  undefined4 ******ppppppuStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  uint uStack_1c0;
  uint uStack_1bc;
  int iStack_1b8;
  undefined8 *puStack_1b4;
  undefined *puStack_1b0;
  int iStack_1ac;
  undefined4 *****pppppuStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined8 uStack_16c;
  undefined8 uStack_164;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 ***pppuStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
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
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  if (cRam0141ed38 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141ed38 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  cVar19 = *(char *)(param_1 + 0x2c);
  if (cVar19 != '\x02') {
    if (cVar19 == '\x01') {
      *(undefined1 *)(param_1 + 0xb9) = 0;
      func_0x00e97d5c(&uStack_30,10,param_1);
      (*(code *)*puStack_2c)(uStack_30);
      CalcExp(param_1);
      CalcCash(param_1);
      *(undefined1 *)(param_1 + 0x2c) = 2;
      return 0;
    }
    if (cVar19 != '\0') {
      return 0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    fVar10 = extraout_s0_01;
    if ((iVar5 != 0) &&
       (iVar5 = GameApp::GetGameWorld(iVar5,0), fVar10 = extraout_s0_02, iVar5 != 0)) {
      uVar4 = GameWorld::GetPlayer(iVar5,0);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      iVar5 = GameApp::GetInstance(0,0);
      fVar10 = extraout_s0_03;
      if (iVar5 != 0) {
        uVar4 = GameApp::GetUserState(iVar5,0);
        *(undefined4 *)(param_1 + 0x10) = uVar4;
        *(undefined1 *)(param_1 + 0x2c) = 1;
        return 0;
      }
    }
    goto LAB_0026c600;
  }
  cVar19 = *(char *)(param_1 + 0xb9);
  if (cVar19 == '\x02') {
    iVar5 = UpdateCash(param_1);
    fVar10 = extraout_s0_04;
    if (iVar5 == 1) {
      *(undefined1 *)(param_1 + 0xb9) = 3;
      *(undefined1 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_0026c600;
      fVar10 = (float)UIControl::set_Enable(*(int *)(param_1 + 0x28),1,0);
    }
LAB_0026c426:
    if (2 < *(byte *)(param_1 + 0xb9)) goto LAB_0026c514;
    iVar5 = *(int *)(param_1 + 0x90);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 9) {
        func_0x00e89b48();
        fVar10 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
        fVar10 = (float)UIMarquee::GetVelocity(*(int *)(iVar5 + 0x30),0);
        if (fVar10 == 0.0) goto LAB_0026c514;
        iVar5 = *(int *)(param_1 + 0x90);
        if (iVar5 != 0) {
          in_q4._0_4_ = *(undefined4 *)(param_1 + 200);
          if (*(uint *)(iVar5 + 0xc) < 9) {
            func_0x00e89b48();
            fVar10 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar5 + 0x30) != 0) {
            uVar4 = UIMarquee::GetVelocity(*(int *)(iVar5 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar4,uVar4) & 0x7fffffff7fffffff,2);
            *(int *)(param_1 + 200) = (int)in_q4._0_8_;
            iVar5 = *(int *)(param_1 + 0x90);
            fVar10 = extraout_s0_08;
            if (iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 9) {
                func_0x00e89b48();
                fVar10 = (float)func_0x00e89944();
              }
              if (*(int *)(iVar5 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar5 + 0x30) + 0x48) < in_q4._0_4_) {
                  iVar5 = AudioManager::GetInstance(0,0);
                  unaff_r5 = PTR_DAT_0127e1d0;
                  fVar10 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar10 = (float)func_0x00e97f1c();
                  }
                  if (iVar5 == 0) goto LAB_0026c600;
                  iVar6 = *(int *)unaff_r5;
                  unaff_r5 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar5,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x24),0);
                  *(undefined4 *)(param_1 + 200) = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar19 == '\x01') {
      iVar5 = UpdateCash(param_1);
      fVar10 = extraout_s0;
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_60,0,0);
        uStack_94 = *(undefined4 *)(param_1 + 0xbc);
        puStack_90 = *(undefined **)(param_1 + 0xc0);
        uStack_8c = *(undefined4 *)(param_1 + 0xc4);
        puStack_98 = puStack_58;
        uStack_88 = 0;
        System.DateTime::op_Subtraction(&uStack_68,0,uStack_60,uStack_5c);
        uStack_3c = uStack_64;
        uStack_40 = uStack_68;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_40,0);
        unaff_r5 = puStack_58;
        fVar10 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar4)) {
          uVar3 = 2;
LAB_0026c41c:
          unaff_r8 = 0;
          *(undefined1 *)(param_1 + 0xb9) = uVar3;
          fVar10 = (float)CalcCash(param_1);
        }
      }
      goto LAB_0026c426;
    }
    if (cVar19 == '\0') {
      iVar5 = UpdateExp(param_1);
      fVar10 = extraout_s0_05;
      if ((iVar5 == 1) && (iVar5 = UpdateCash(param_1), fVar10 = extraout_s0_06, iVar5 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_4c,0,0);
        uStack_94 = *(undefined4 *)(param_1 + 0xbc);
        puStack_90 = *(undefined **)(param_1 + 0xc0);
        uStack_8c = *(undefined4 *)(param_1 + 0xc4);
        puStack_98 = puStack_44;
        uStack_88 = 0;
        System.DateTime::op_Subtraction(&uStack_54,0,uStack_4c,uStack_48);
        uStack_34 = uStack_50;
        uStack_38 = uStack_54;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_38,0);
        unaff_r5 = puStack_44;
        fVar10 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar4)) {
          uVar3 = 1;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_80 = iPhoneInputMgr::MockTouches(0,0);
    fVar10 = extraout_s0_10;
    if (iStack_80 != 0) {
      unaff_r11 = (undefined8 *)(iStack_80 + 0x2c);
      unaff_r8 = 0;
      while( true ) {
        uVar7 = *(uint *)(iStack_80 + 0xc);
        if ((int)uVar7 <= (int)unaff_r8) break;
        if (uVar7 <= unaff_r8) {
          func_0x00e89b48();
          fVar10 = (float)func_0x00e89944();
        }
        if (*(int *)(param_1 + 8) == 0) goto LAB_0026c600;
        uStack_6c = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uStack_70 = *(undefined4 *)(unaff_r11 + -3);
        uStack_74 = *(undefined4 *)((int)unaff_r11 + -0x14);
        uStack_78 = *(undefined4 *)((int)unaff_r11 + -4);
        uStack_7c = *(undefined4 *)unaff_r11;
        puVar16 = *(undefined **)(unaff_r11 + -2);
        uVar4 = *(undefined4 *)((int)unaff_r11 + -0xc);
        unaff_r5 = *(undefined **)(unaff_r11 + -1);
        iVar5 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),0,0);
        fVar10 = extraout_s0_11;
        if (iVar5 == 1) {
          iVar6 = *(int *)(param_1 + 8);
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x24);
          }
          if (iVar6 == 0 || iVar5 == 0) goto LAB_0026c600;
          uStack_8c = uStack_78;
          uStack_88 = uStack_7c;
          uStack_84 = 0;
          puStack_98 = puVar16;
          uStack_94 = uVar4;
          puStack_90 = unaff_r5;
          fVar10 = (float)UIManager::HandleInput(iVar5,uStack_6c,uStack_70,uStack_74);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      param_1 = *(int *)(param_1 + 0x94);
      if (param_1 != 0) {
        uVar7 = *(uint *)(param_1 + 0x4c);
      }
      if (param_1 != 0 && uVar7 != 0) {
        puStack_98 = *(undefined **)(param_1 + 0x6c);
        uStack_94 = 0;
        FrUIText::set_Rect(uVar7,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                           *(undefined4 *)(param_1 + 0x68));
        return 0;
      }
    }
  }
LAB_0026c600:
  iVar5 = func_0x00e899f0(fVar10);
  uStack_9c = 0x26c605;
  uStack_d0 = in_q4._0_8_;
  uStack_c8 = in_q4._8_8_;
  puVar11 = (undefined8 *)0x141ed40;
  pppuStack_a0 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141ed40 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r5 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  auVar20 = (undefined1  [16])0x0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uVar25 = Res2DManager::GetInstance(0,0);
  uVar7 = (uint)(uVar25 >> 0x20);
  iVar6 = (int)uVar25;
  if (iVar6 != 0) {
    puVar11 = *(undefined8 **)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && puVar11 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar11 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar7 = extraout_r1_01;
    }
    uVar25 = (ulonglong)uVar7 << 0x20;
    if (*(int *)(iVar5 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar11 + 0x4c);
      uVar25 = UserState::GetRankList(*(int *)(iVar5 + 0x10),0);
      param_1 = (int)uVar25;
      uVar25 = uVar25 & 0xffffffff00000000;
      if (*(int *)(iVar5 + 0x10) != 0) {
        uVar25 = UserState::GetExp(*(int *)(iVar5 + 0x10),0);
        unaff_r5 = (undefined *)uVar25;
        if (param_1 != 0) {
          func_0x00e97d5c(&uStack_d8,0x14,param_1);
          puVar11 = (undefined8 *)(*(code *)*puStack_d4)(uStack_d8);
          func_0x00e97d5c(&uStack_d8,0x1f,param_1);
          auVar21._0_8_ = (*(code *)*puStack_d4)(uStack_d8,(int)puVar11 - 1);
          uVar7 = (uint)((ulonglong)auVar21._0_8_ >> 0x20);
          uVar25 = (ulonglong)uVar7 << 0x20;
          if ((int)auVar21._0_8_ != 0) {
            if ((int)unaff_r5 < *(int *)((int)auVar21._0_8_ + 0xc)) {
              uVar25 = (ulonglong)uVar7 << 0x20;
              if (*(int *)(iVar5 + 0x10) != 0) {
                uStack_190 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar5 + 0x10),0);
                puVar11 = *(undefined8 **)(iVar5 + 0xa8);
                func_0x00e97d5c(&uStack_d8,0x1f,param_1);
                uVar26 = (*(code *)*puStack_d4)(uStack_d8,puVar11);
                uVar25 = uVar26 & 0xffffffff00000000;
                if ((int)uVar26 != 0) {
                  unaff_r8 = *(uint *)((int)uVar26 + 0xc);
                  puVar11 = *(undefined8 **)(iVar5 + 0xa8);
                  func_0x00e97d5c(&uStack_d8,0x1f,param_1);
                  uVar26 = (*(code *)*puStack_d4)(uStack_d8,(int)puVar11 + 1);
                  uVar25 = uVar26 & 0xffffffff00000000;
                  if ((int)uVar26 != 0) {
                    unaff_r5 = *(undefined **)((int)uVar26 + 0xc);
                    puVar11 = *(undefined8 **)(iVar5 + 0xa8);
                    func_0x00e97d5c(&uStack_d8,0x1f,param_1);
                    iVar6 = (*(code *)*puStack_d4)(uStack_d8,puVar11);
                    uVar25 = 0;
                    if (iVar6 != 0) {
                      puVar11 = *(undefined8 **)(iVar6 + 0xc);
                      iVar6 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        iVar6 = func_0x00e97f1c();
                      }
                      param_1 = (int)unaff_r5 - (int)puVar11;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_194 = UIConstant::FormatNum(iVar6,param_1);
                      uStack_198 = UIConstant::FormatNum(uStack_194,unaff_r11);
                      uVar25 = (ulonglong)uStack_198;
                      if (*(int *)(iVar5 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_12c,*(int *)(iVar5 + 0x44),0);
                        uStack_e8 = uStack_12c;
                        uStack_e0 = uStack_124;
                        unaff_r5 = (undefined *)UnityEngine.Rect::get_width(&uStack_e8,0);
                        iVar6 = *(int *)(iVar5 + 0x48);
                        uStack_130 = 0;
                        uStack_134 = 0;
                        uVar25 = UnityEngine.Vector2::_ctor(&uStack_134,0x41200000,0,0);
                        uVar23 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar21._0_8_ = FixedToFP(CONCAT44(param_1,param_1),0,0,0,0x20);
                        uVar23 = FloatVectorMult(uVar23,CONCAT44(unaff_r5,unaff_r5),2,0x20);
                        puVar11 = (undefined8 *)0x0;
                        if (iVar6 != 0) {
                          uStack_1a0 = 0;
                          UIControlVisible::SetClipOffs(iVar6,0,uStack_134,uStack_130);
                          iVar6 = *(int *)(iVar5 + 0x48);
                          uStack_138 = 0;
                          uStack_13c = 0;
                          uVar25 = UnityEngine.Vector2::_ctor(&uStack_13c,0,0,0);
                          unaff_r11 = &uStack_108;
                          puVar11 = (undefined8 *)0x0;
                          if (iVar6 != 0) {
                            unaff_r5 = (undefined *)0x0;
                            uStack_1a0 = 0;
                            UIControlVisible::SetClipOffs(iVar6,1,uStack_13c,uStack_138);
                            iVar6 = *(int *)(iVar5 + 0x48);
                            uStack_140 = 0;
                            uStack_144 = 0;
                            uVar25 = UnityEngine.Vector2::_ctor(&uStack_144,0xc1200000,0,0);
                            puVar11 = (undefined8 *)0x0;
                            if (iVar6 != 0) {
                              uStack_1a0 = 0;
                              UIControlVisible::SetClipOffs(iVar6,2,uStack_144,uStack_140);
                              puVar11 = *(undefined8 **)(iVar5 + 0x48);
                              uStack_148 = 0;
                              uStack_14c = 0;
                              uVar25 = UnityEngine.Vector2::_ctor(&uStack_14c,0,0,0);
                              if (puVar11 != (undefined8 *)0x0) {
                                uStack_1a0 = 0;
                                uVar25 = UIControlVisible::SetClipOffs
                                                   (puVar11,3,uStack_14c,uStack_148);
                                param_1 = *(int *)(iVar5 + 0x48);
                                if (param_1 != 0) {
                                  puVar11 = &uStack_15c;
                                  UIImage::get_Rect(puVar11,param_1,0);
                                  uStack_f8 = uStack_15c;
                                  uStack_f0 = uStack_154;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_f8,0);
                                  uVar25 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar5 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_16c,*(int *)(iVar5 + 0x48),0);
                                    uStack_108 = uStack_16c;
                                    uStack_100 = uStack_164;
                                    puVar11 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar25 = ZEXT48(puVar11);
                                    if (*(int *)(iVar5 + 0x48) != 0) {
                                      uVar25 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar23 /
                                                                         (float)auVar21._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar25;
                                      UIImage::get_Rect(&uStack_17c,*(int *)(iVar5 + 0x48),0);
                                      uStack_118 = uStack_17c;
                                      uStack_110 = uStack_174;
                                      uStack_1a0 = UnityEngine.Rect::get_height(&uStack_118,0);
                                      auVar21._0_8_ =
                                           FixedToFP((uVar25 << 0x20) + (uVar25 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_18c = auVar20._0_8_;
                                      uStack_184 = auVar20._8_8_;
                                      uStack_19c = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_18c,unaff_r8,puVar11,(int)auVar21._0_8_);
                                      uStack_1a0 = uStack_184._4_4_;
                                      uStack_19c = 0;
                                      UIControlVisible::SetClip
                                                (param_1,(undefined4)uStack_18c,uStack_18c._4_4_,
                                                 (undefined4)uStack_184);
                                      iVar6 = *(int *)(iVar5 + 0x50);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      unaff_r5 = (undefined *)0x0;
                                      uStack_1a0 = 0;
                                      uVar4 = System.String::Concat
                                                        (0,uStack_198,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_194)
                                      ;
                                      uVar25 = CONCAT44(uStack_190,uVar4);
                                      puVar11 = (undefined8 *)0x0;
                                      if (iVar6 != 0) {
                                        uStack_1a0 = 0;
                                        uVar7 = UINumeric::SetNumeric(iVar6,uStack_190,2,uVar4);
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
            else {
              func_0x00e97d5c(&uStack_d8,0x14,param_1);
              puVar11 = (undefined8 *)(*(code *)*puStack_d4)(uStack_d8);
              func_0x00e97d5c(&uStack_d8,0x1f,param_1);
              uVar26 = (*(code *)*puStack_d4)(uStack_d8,(int)puVar11 - 1);
              uVar25 = uVar26 & 0xffffffff00000000;
              if ((int)uVar26 != 0) {
                uStack_11c = *(undefined4 *)((int)uVar26 + 0xc);
                uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_11c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = (undefined *)0x0;
                uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar4,0);
                puVar11 = *(undefined8 **)(iVar5 + 0x50);
                uStack_1a0 = 0;
                uVar25 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,uVar4);
                if (puVar11 != (undefined8 *)0x0) {
                  uStack_1a0 = 0;
                  UINumeric::SetNumeric(puVar11,unaff_r8,2,(int)uVar25);
                  uVar25 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar5 + 0x48) != 0) {
                    uVar7 = UIControlVisible::ClearClip(*(int *)(iVar5 + 0x48),0);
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
  iVar6 = func_0x00e899f0((int)uVar25,(int)(uVar25 >> 0x20));
  uStack_1a4 = 0x26cac9;
  uStack_1bc = unaff_r8;
  iStack_1b8 = iVar5;
  puStack_1b4 = puVar11;
  puStack_1b0 = unaff_r5;
  iStack_1ac = param_1;
  pppppuStack_1a8 = (undefined4 *****)&pppuStack_a0;
  if (cRam0141ed3c == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed3c = '\x01';
  }
  cVar19 = *(char *)(iVar6 + 0xb9);
  if (cVar19 == '\x02') {
    *(undefined4 *)(iVar6 + 0xac) = *(undefined4 *)(iVar6 + 0xb0);
    if (*(int *)(iVar6 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar6 + 0xc),0);
      if (*(int *)(iVar6 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(iVar6 + 0xc),0);
        if (*(int *)(iVar6 + 0xc) != 0) {
          param_1 = Player::GetBounsCash(*(int *)(iVar6 + 0xc),0);
          if (*(int *)(iVar6 + 0xc) != 0) {
            iVar8 = Player::GetPickupCash(*(int *)(iVar6 + 0xc),0);
            *(uint *)(iVar6 + 0xb0) = unaff_r8 + iVar8 + param_1 + iVar5;
            *(undefined1 *)(iVar6 + 0xb8) = 1;
            iVar8 = System.Int32::ToString((undefined4 *)(iVar6 + 0xb0),0);
            if (iVar8 != 0) {
              uVar4 = System.String::get_Length(iVar8,0);
              *(undefined4 *)(iVar6 + 0xb4) = uVar4;
              PlayMarquee(iVar6);
              SetPickupVisible(iVar6,1);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar19 != '\x01') {
      if (cVar19 == '\0') {
        *(undefined4 *)(iVar6 + 200) = 0;
        *(undefined8 *)(iVar6 + 0xac) = 0;
        SetExpVisible(iVar6,1);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_1c8,0,0);
      *(uint *)(iVar6 + 0xc4) = uStack_1c0;
      *(undefined8 *)(iVar6 + 0xbc) = uStack_1c8;
      return uStack_1c0;
    }
    *(undefined4 *)(iVar6 + 0xac) = *(undefined4 *)(iVar6 + 0xb0);
    if (*(int *)(iVar6 + 0xc) != 0) {
      uVar4 = Player::GetBounsCash(*(int *)(iVar6 + 0xc),0);
      *(undefined4 *)(iVar6 + 0xb0) = uVar4;
      *(undefined1 *)(iVar6 + 0xb8) = 1;
      iVar8 = System.Int32::ToString((undefined4 *)(iVar6 + 0xb0),0);
      if (iVar8 != 0) {
        uVar4 = System.String::get_Length(iVar8,0);
        *(undefined4 *)(iVar6 + 0xb4) = uVar4;
        PlayMarquee(iVar6);
        SetComboVisible(iVar6,1);
        goto LAB_0026cbe2;
      }
    }
  }
  uVar13 = iVar6 + 0xb0;
  uVar7 = func_0x00e899f0();
  uStack_1cc = 0x26cc29;
  piVar18 = &iStack_1dc;
  cVar19 = '\0';
  iStack_1dc = iVar6;
  uStack_1d8 = uVar13;
  iStack_1d4 = param_1;
  ppppppuStack_1d0 = &pppppuStack_1a8;
  if (*(int *)(uVar7 + 0x10) != 0) {
    iVar6 = UserState::GetExp(*(int *)(uVar7 + 0x10),0);
    if (iVar6 < *(int *)(uVar7 + 0xa0)) {
      cVar19 = '\0';
      if (*(int *)(uVar7 + 0xc) != 0) {
        uVar4 = Player::GetExp(*(int *)(uVar7 + 0xc),0);
        auVar21._0_8_ = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        auVar21._0_8_ = FloatVectorMult(auVar21._0_8_,CONCAT44(extraout_s1,uRam0026ccf8),2,0x20);
        auVar21._0_8_ = FPToFixed(auVar21._0_8_,0,0,3,0x20);
        uVar4 = UnityEngine.Mathf::Max(0,1,(int)auVar21._0_8_,0);
        cVar19 = '\0';
        if (*(int *)(uVar7 + 0x10) != 0) {
          UserState::AddExp(*(int *)(uVar7 + 0x10),uVar4,0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar19 = '\0';
      if (*(int *)(uVar7 + 0x10) != 0) {
        uVar13 = 0;
        iVar6 = UserState::GetExp(*(int *)(uVar7 + 0x10),0);
        iVar8 = *(int *)(uVar7 + 0xa0);
        cVar19 = SBORROW4(iVar6,iVar8);
        if (iVar8 <= iVar6) {
          if (*(int *)(uVar7 + 0x10) == 0) goto LAB_0026ccf4;
          UserState::SetExp(*(int *)(uVar7 + 0x10),iVar8,0);
          uVar13 = 1;
        }
        CalcExp(uVar7);
        param_1 = *(int *)(uVar7 + 0x10);
        if (param_1 != 0) {
          uVar4 = UserState::GetExp(param_1,0);
          iVar6 = UserState::GetRank(param_1,uVar4,0);
          if (iVar6 != 0) {
            cVar19 = SBORROW4((uint)*(byte *)(iVar6 + 0x10),*(uint *)(uVar7 + 0xa8));
            if ((uint)*(byte *)(iVar6 + 0x10) == *(uint *)(uVar7 + 0xa8)) {
              return uVar13;
            }
            param_1 = *(int *)(uVar7 + 0x10);
            if (param_1 != 0) {
              uVar4 = UserState::GetExp(param_1,0);
              iVar6 = UserState::GetRank(param_1,uVar4,0);
              if (iVar6 != 0) {
                *(uint *)(uVar7 + 0xa8) = (uint)*(byte *)(iVar6 + 0x10);
                uVar3 = IsUnlockEquip(uVar7);
                *(undefined1 *)(uVar7 + 0x9c) = uVar3;
                return uVar13;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  iVar8 = func_0x00e899f0();
  iVar6 = param_1;
  pppppppuVar15 = &ppppppuStack_1d0;
  if (cVar19 != '\0') {
    iStack_1f0 = uVar7 - 0xa3;
    uStack_1e0 = 0x26ccf9;
    pppppppuVar15 = &pppppppuStack_1e4;
    uStack_204 = auVar20._0_8_;
    piVar18 = (int *)auStack_244;
    uVar7 = 0x2030;
    iVar6 = iVar8;
    uStack_1fc = unaff_r8;
    iStack_1f8 = iVar5;
    puStack_1f4 = unaff_r11;
    uStack_1ec = uVar13;
    iStack_1e8 = param_1;
    pppppppuStack_1e4 = &ppppppuStack_1d0;
  }
  pcVar12 = (char *)((uVar7 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar12 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar12 = '\x01';
  }
  piVar18[0xf] = 0;
  piVar18[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar18 + 0xb,0,0);
  piVar1 = (int *)(iVar6 + 0xbc);
  iVar8 = *piVar1;
  iVar17 = *(int *)(iVar6 + 0xc0);
  iVar5 = *(int *)(iVar6 + 0xc4);
  *piVar18 = piVar18[0xd];
  piVar18[1] = iVar8;
  piVar18[2] = iVar17;
  piVar18[3] = iVar5;
  piVar18[4] = 0;
  System.DateTime::op_Subtraction(piVar18 + 9,0,piVar18[0xb],piVar18[0xc]);
  piVar18[0xf] = piVar18[10];
  piVar18[0xe] = piVar18[9];
  iVar8 = *(int *)(iVar6 + 0xb4);
  if (iVar8 < 1) {
    return 1;
  }
  if (*(char *)(iVar6 + 0xb9) == '\0') {
    dVar24 = (double)System.TimeSpan::get_TotalSeconds(piVar18 + 0xe,0);
    if (dVar24 < 1.0) {
      return 0;
    }
    iVar8 = *(int *)(iVar6 + 0xb4);
  }
  uVar7 = 9 - iVar8;
  if (*(char *)(iVar6 + 0xb8) != '\0') {
    auVar21._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar21._0_8_);
    auVar21._0_8_ = CONCAT44(uVar4,uVar4);
    uVar23 = FPToFixed(auVar21._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar6 + 0x90);
    iVar8 = *piVar2;
    iVar17 = (int)uVar23;
    uVar4 = ___modsi3(*(undefined4 *)(iVar6 + 0xb0),iVar17);
    iVar5 = ___divsi3(uVar4,iVar17 / 10);
    piVar18[5] = iVar5;
    iVar5 = iVar6;
    if (iVar8 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar8 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar8 + uVar7 * 4 + 0x10);
    if (iVar9 == 0) goto LAB_0026d0de;
    uVar4 = UIMarquee::GetVelocity(iVar9,0);
    uVar23 = CONCAT44(extraout_s1_00,uVar4);
    iVar9 = *piVar2;
    iVar17 = 0;
    iVar8 = iVar6;
    if (iVar9 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar9 + 0xc) <= uVar7) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar23 = CONCAT44(extraout_s1_01,uVar4);
    }
    iVar8 = *(int *)(iVar9 + uVar7 * 4 + 0x10);
    if (iVar8 != 0) {
      auVar21._0_8_ = CONCAT44(piVar18[5],piVar18[5]);
      uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(iVar8 + 0x48));
    }
    auVar21._0_8_ = FixedToFP(auVar21._0_8_,0,0,0,0x20);
    uVar22 = auVar20._8_8_;
    auVar21._0_8_ = FloatVectorMult(auVar21._0_8_,uVar23,2,0x20);
    iVar17 = *piVar2;
    iVar8 = iVar6;
    if (iVar17 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar17 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar17 + uVar7 * 4 + 0x10);
    if (iVar9 == 0) goto LAB_0026d0de;
    uVar25 = FPToFixed(auVar21._0_8_,0,0,3,0x20);
    fVar10 = (float)UIMarquee::GetMarqueePos(iVar9,0);
    iVar17 = *piVar2;
    if (iVar17 == 0) goto LAB_0026d0de;
    auVar20._0_8_ = FixedToFP((uVar25 << 0x20) + (uVar25 & 0xffffffff),0,0,0,0x20);
    auVar20._8_8_ = uVar22;
    if ((float)auVar20._0_8_ <= fVar10) {
      if (*(uint *)(iVar17 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar17 + uVar7 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      uVar4 = UIMarquee::GetMarqueePos(iVar9,0);
      auVar21._0_8_ = FloatVectorSub(CONCAT44(uVar4,uVar4),auVar20._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar17 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar17 + uVar7 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      iVar17 = UIMarquee::GetMarqueeMaxPos(iVar9,0);
      iVar8 = *piVar2;
      if (iVar8 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar8 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar8 + uVar7 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      auVar20._0_8_ = FloatVectorSub(CONCAT44(iVar17,iVar17),auVar20._0_8_,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar9,0);
      auVar21._0_8_ = FloatVectorAdd(auVar20._0_8_,CONCAT44(uVar4,uVar4),2);
    }
    auVar21._8_8_ = auVar20._8_8_;
    auVar21._0_8_ = FPToFixed(auVar21._0_8_,0,0,3,0x20);
    iVar17 = *piVar2;
    iVar8 = iVar6;
    if (iVar17 == 0) goto LAB_0026d0de;
    if ((int)auVar21._0_8_ == 0) {
      if (*(uint *)(iVar17 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar17 + uVar7 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar9,piVar18[5],0);
      iVar17 = *piVar2;
      if (iVar17 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar17 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar17 + uVar7 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar9,0);
    }
    else {
      if (*(uint *)(iVar17 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar17 + uVar7 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      auVar21._0_8_ = FixedToFP(auVar21._0_8_,0,0,0,0x20);
      *piVar18 = 0;
      UIMarquee::Play(iVar9,-((float)auVar21._0_8_ / 10.0),0x41200000,piVar18[5]);
    }
    *(undefined1 *)(iVar6 + 0xb8) = 0;
  }
  iVar17 = *(int *)(iVar6 + 0x90);
  iVar8 = iVar6;
  if (iVar17 != 0) {
    if (*(uint *)(iVar17 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar18[5] = (int)piVar1;
    iVar9 = *(int *)(iVar17 + uVar7 * 4 + 0x10);
    if (iVar9 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar9,0);
      uVar14 = *(undefined4 *)(iVar6 + 0xb0);
      iVar17 = *(int *)(iVar6 + 0xb4);
      auVar21._0_8_ = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)auVar21._0_8_);
      auVar21._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar14,(int)auVar21._0_8_);
      iVar8 = ___divsi3(uVar4,(int)auVar21._0_8_ / 10);
      if (iVar5 != iVar8) {
        return 0;
      }
      *(int *)(iVar6 + 0xb4) = iVar17 + -1;
      *(undefined1 *)(iVar6 + 0xb8) = 1;
      if (0 < iVar17 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar6 + 0xac) = uVar14;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar18 + 6,0,0);
      puVar11 = (undefined8 *)piVar18[5];
      auVar21._0_8_ = *(undefined8 *)(piVar18 + 6);
      *(int *)(puVar11 + 1) = piVar18[8];
      *puVar11 = auVar21._0_8_;
      return 1;
    }
  }
LAB_0026d0de:
  iVar9 = func_0x00e899f0();
  piVar18[-1] = 0x26d0e3;
  piVar18[-2] = (int)pppppppuVar15;
  piVar18[-3] = iVar8;
  piVar18[-4] = iVar17;
  piVar18[-5] = uVar7;
  piVar18[-6] = iVar5;
  piVar18[-7] = iVar6 + 0x90;
  piVar18[-8] = (int)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar4;
    cRam0141ed44 = '\x01';
  }
  iVar5 = *(int *)(iVar9 + 0xb4);
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar8 = *(int *)(iVar6 + 0x1c);
  }
  iVar17 = iVar9;
  if (iVar6 == 0 || iVar8 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar8 = func_0x00e899f0();
    piVar18[-0xd] = 0x26d335;
    piVar18[-0xe] = (int)(piVar18 + -2);
    piVar18[-0xf] = iVar5;
    piVar18[-0x10] = iVar17;
    iVar6 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar6 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar6 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar18 + -0x12,0x14,iVar5);
        iVar6 = (**(code **)piVar18[-0x11])(piVar18[-0x12]);
        if (0 < iVar6) {
          return 1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar18 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar18[-0x11])(piVar18[-0x12]);
          return (uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar6);
    piVar18[-0x13] = 0x26d399;
    piVar18[-0x14] = (int)(piVar18 + -0xe);
    piVar18[-0x15] = iVar5;
    piVar18[-0x16] = iVar8;
    auVar21._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar21._0_8_);
    auVar21._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)auVar21._0_8_ / 10);
    return uVar7;
  }
  if (*(uint *)(iVar8 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar8 + 0x4c);
  iVar17 = 9 - iVar5;
  uVar7 = 0;
  piVar18[-0xb] = (int)PTR_DAT_0127eee8;
  do {
    uVar13 = (uint)*(byte *)(iVar9 + 0xb9);
    if (uVar13 == 0) {
      if (iVar17 <= (int)uVar7) {
        iVar6 = *(int *)(iVar9 + 0x90);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar18[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar18[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar9;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar6 + uVar7 * 4 + 0x10);
            if (iVar6 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar7 + 0x10);
              auVar21._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar13 = *(uint *)(*(int *)(*(int *)piVar18[-0xb] + 0x50) + 0x18);
              piVar18[-0xc] = 0;
              UIMarquee::Play(iVar6,(int)auVar21._0_8_,uVar13 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar9 + 0x90);
              if (iVar5 != 0) {
                iVar6 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar6 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar7 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar6 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar6 != 0) {
                  func_0x00e97d5c(piVar18 + -10,0x1f);
                  iVar6 = (**(code **)piVar18[-9])(piVar18[-10],0);
                  if (iVar6 != 0) {
                    iVar6 = *(int *)(iVar6 + 0x3c);
                    if (iVar6 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar17 < (int)uVar7) {
      iVar6 = *(int *)(iVar9 + 0x90);
      if (iVar6 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar18[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar18[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar5 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + uVar7 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d32c;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar7 + 0x10);
      auVar21._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar13 = *(uint *)(*(int *)(*(int *)piVar18[-0xb] + 0x50) + 0x18);
      piVar18[-0xc] = 0;
      UIMarquee::Play(iVar6,(int)auVar21._0_8_,uVar13 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar9 + 0x90);
      if (iVar5 == 0) goto LAB_0026d32c;
      iVar6 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar6 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar7 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(piVar18 + -10,0x1f);
      iVar8 = (**(code **)piVar18[-9])(piVar18[-10],0);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      piVar18[-0xc] = 0;
      uVar13 = UIImage::SetTexture(iVar6,uVar4,1,10);
    }
    uVar7 = uVar7 + 1;
    if (8 < (int)uVar7) {
      return uVar13;
    }
  } while( true );
}



// void StatisticsUIForBoss__CalcExp (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268604

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUIForBoss::CalcExp(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined8 *puVar11;
  char *pcVar12;
  int unaff_r5;
  uint uVar13;
  int unaff_r6;
  undefined4 uVar14;
  undefined4 *******pppppppuVar15;
  uint unaff_r8;
  int iVar16;
  undefined8 *unaff_r11;
  int *piVar17;
  char cVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar21;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 unaff_d10;
  undefined8 uVar22;
  double dVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined1 auStack_1b4 [64];
  undefined8 uStack_174;
  uint uStack_16c;
  int iStack_168;
  undefined8 *puStack_164;
  int iStack_160;
  uint uStack_15c;
  int iStack_158;
  undefined4 *******pppppppuStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  uint uStack_148;
  int iStack_144;
  undefined4 ******ppppppuStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  uint uStack_130;
  uint uStack_12c;
  int iStack_128;
  undefined8 *puStack_124;
  int iStack_120;
  int iStack_11c;
  undefined4 *****pppppuStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 ***apppuStack_40 [4];
  
  puVar11 = (undefined8 *)0x141ed40;
  if (cRam0141ed40 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  auVar19 = (undefined1  [16])0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uVar24 = Res2DManager::GetInstance(0,0);
  uVar6 = (uint)(uVar24 >> 0x20);
  iVar5 = (int)uVar24;
  if (iVar5 != 0) {
    puVar11 = *(undefined8 **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && puVar11 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar11 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = extraout_r1;
    }
    uVar24 = (ulonglong)uVar6 << 0x20;
    if (*(int *)(param_1 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar11 + 0x4c);
      uVar24 = UserState::GetRankList(*(int *)(param_1 + 0x10),0);
      unaff_r6 = (int)uVar24;
      uVar24 = uVar24 & 0xffffffff00000000;
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar24 = UserState::GetExp(*(int *)(param_1 + 0x10),0);
        unaff_r5 = (int)uVar24;
        if (unaff_r6 != 0) {
          func_0x00e97d5c(&uStack_48,0x14,unaff_r6);
          puVar11 = (undefined8 *)(*(code *)*puStack_44)(uStack_48);
          func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
          auVar20._0_8_ = (*(code *)*puStack_44)(uStack_48,(int)puVar11 - 1);
          uVar6 = (uint)((ulonglong)auVar20._0_8_ >> 0x20);
          uVar24 = (ulonglong)uVar6 << 0x20;
          if ((int)auVar20._0_8_ != 0) {
            if (unaff_r5 < *(int *)((int)auVar20._0_8_ + 0xc)) {
              uVar24 = (ulonglong)uVar6 << 0x20;
              if (*(int *)(param_1 + 0x10) != 0) {
                uStack_100 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(param_1 + 0x10),0);
                puVar11 = *(undefined8 **)(param_1 + 0xa8);
                func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
                uVar25 = (*(code *)*puStack_44)(uStack_48,puVar11);
                uVar24 = uVar25 & 0xffffffff00000000;
                if ((int)uVar25 != 0) {
                  unaff_r8 = *(uint *)((int)uVar25 + 0xc);
                  puVar11 = *(undefined8 **)(param_1 + 0xa8);
                  func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
                  uVar25 = (*(code *)*puStack_44)(uStack_48,(int)puVar11 + 1);
                  uVar24 = uVar25 & 0xffffffff00000000;
                  if ((int)uVar25 != 0) {
                    unaff_r5 = *(int *)((int)uVar25 + 0xc);
                    puVar11 = *(undefined8 **)(param_1 + 0xa8);
                    func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
                    iVar5 = (*(code *)*puStack_44)(uStack_48,puVar11);
                    uVar24 = 0;
                    if (iVar5 != 0) {
                      puVar11 = *(undefined8 **)(iVar5 + 0xc);
                      iVar5 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        iVar5 = func_0x00e97f1c();
                      }
                      unaff_r6 = unaff_r5 - (int)puVar11;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_104 = UIConstant::FormatNum(iVar5,unaff_r6);
                      uStack_108 = UIConstant::FormatNum(uStack_104,unaff_r11);
                      uVar24 = (ulonglong)uStack_108;
                      if (*(int *)(param_1 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_9c,*(int *)(param_1 + 0x44),0);
                        uStack_58 = uStack_9c;
                        uStack_50 = uStack_94;
                        unaff_r5 = UnityEngine.Rect::get_width(&uStack_58,0);
                        iVar5 = *(int *)(param_1 + 0x48);
                        uStack_a0 = 0;
                        uStack_a4 = 0;
                        uVar24 = UnityEngine.Vector2::_ctor(&uStack_a4,0x41200000,0,0);
                        uVar22 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar20._0_8_ = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                        uVar22 = FloatVectorMult(uVar22,CONCAT44(unaff_r5,unaff_r5),2,0x20);
                        puVar11 = (undefined8 *)0x0;
                        if (iVar5 != 0) {
                          uStack_110 = 0;
                          UIControlVisible::SetClipOffs(iVar5,0,uStack_a4,uStack_a0);
                          iVar5 = *(int *)(param_1 + 0x48);
                          uStack_a8 = 0;
                          uStack_ac = 0;
                          uVar24 = UnityEngine.Vector2::_ctor(&uStack_ac,0,0,0);
                          unaff_r11 = &uStack_78;
                          puVar11 = (undefined8 *)0x0;
                          if (iVar5 != 0) {
                            unaff_r5 = 0;
                            uStack_110 = 0;
                            UIControlVisible::SetClipOffs(iVar5,1,uStack_ac,uStack_a8);
                            iVar5 = *(int *)(param_1 + 0x48);
                            uStack_b0 = 0;
                            uStack_b4 = 0;
                            uVar24 = UnityEngine.Vector2::_ctor(&uStack_b4,0xc1200000,0,0);
                            puVar11 = (undefined8 *)0x0;
                            if (iVar5 != 0) {
                              uStack_110 = 0;
                              UIControlVisible::SetClipOffs(iVar5,2,uStack_b4,uStack_b0);
                              puVar11 = *(undefined8 **)(param_1 + 0x48);
                              uStack_b8 = 0;
                              uStack_bc = 0;
                              uVar24 = UnityEngine.Vector2::_ctor(&uStack_bc,0,0,0);
                              if (puVar11 != (undefined8 *)0x0) {
                                uStack_110 = 0;
                                uVar24 = UIControlVisible::SetClipOffs
                                                   (puVar11,3,uStack_bc,uStack_b8);
                                unaff_r6 = *(int *)(param_1 + 0x48);
                                if (unaff_r6 != 0) {
                                  puVar11 = &uStack_cc;
                                  UIImage::get_Rect(puVar11,unaff_r6,0);
                                  uStack_68 = uStack_cc;
                                  uStack_60 = uStack_c4;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_68,0);
                                  uVar24 = (ulonglong)unaff_r8;
                                  if (*(int *)(param_1 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_dc,*(int *)(param_1 + 0x48),0);
                                    uStack_78 = uStack_dc;
                                    uStack_70 = uStack_d4;
                                    puVar11 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar24 = ZEXT48(puVar11);
                                    if (*(int *)(param_1 + 0x48) != 0) {
                                      uVar24 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar22 /
                                                                         (float)auVar20._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar24;
                                      UIImage::get_Rect(&uStack_ec,*(int *)(param_1 + 0x48),0);
                                      uStack_88 = uStack_ec;
                                      uStack_80 = uStack_e4;
                                      uStack_110 = UnityEngine.Rect::get_height(&uStack_88,0);
                                      auVar20._0_8_ =
                                           FixedToFP((uVar24 << 0x20) + (uVar24 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_fc = auVar19._0_8_;
                                      uStack_f4 = auVar19._8_8_;
                                      uStack_10c = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_fc,unaff_r8,puVar11,(int)auVar20._0_8_);
                                      uStack_110 = uStack_f4._4_4_;
                                      uStack_10c = 0;
                                      UIControlVisible::SetClip
                                                (unaff_r6,(undefined4)uStack_fc,uStack_fc._4_4_,
                                                 (undefined4)uStack_f4);
                                      iVar5 = *(int *)(param_1 + 0x50);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      unaff_r5 = 0;
                                      uStack_110 = 0;
                                      uVar4 = System.String::Concat
                                                        (0,uStack_108,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_104)
                                      ;
                                      uVar24 = CONCAT44(uStack_100,uVar4);
                                      puVar11 = (undefined8 *)0x0;
                                      if (iVar5 != 0) {
                                        uStack_110 = 0;
                                        uVar6 = UINumeric::SetNumeric(iVar5,uStack_100,2,uVar4);
                                        return uVar6;
                                      }
                                    }
                                  }
                                }
                              }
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
              func_0x00e97d5c(&uStack_48,0x14,unaff_r6);
              puVar11 = (undefined8 *)(*(code *)*puStack_44)(uStack_48);
              func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
              uVar25 = (*(code *)*puStack_44)(uStack_48,(int)puVar11 - 1);
              uVar24 = uVar25 & 0xffffffff00000000;
              if ((int)uVar25 != 0) {
                uStack_8c = *(undefined4 *)((int)uVar25 + 0xc);
                uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_8c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = 0;
                uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar4,0);
                puVar11 = *(undefined8 **)(param_1 + 0x50);
                uStack_110 = 0;
                uVar24 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,uVar4);
                if (puVar11 != (undefined8 *)0x0) {
                  uStack_110 = 0;
                  UINumeric::SetNumeric(puVar11,unaff_r8,2,(int)uVar24);
                  uVar24 = (ulonglong)extraout_r1_00 << 0x20;
                  if (*(int *)(param_1 + 0x48) != 0) {
                    uVar6 = UIControlVisible::ClearClip(*(int *)(param_1 + 0x48),0);
                    return uVar6;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0((int)uVar24,(int)(uVar24 >> 0x20));
  uStack_114 = 0x26cac9;
  uStack_12c = unaff_r8;
  iStack_128 = param_1;
  puStack_124 = puVar11;
  iStack_120 = unaff_r5;
  iStack_11c = unaff_r6;
  pppppuStack_118 = (undefined4 *****)(apppuStack_40 + 0xe);
  if (cRam0141ed3c == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed3c = '\x01';
  }
  cVar18 = *(char *)(iVar5 + 0xb9);
  if (cVar18 == '\x02') {
    *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)(iVar5 + 0xb0);
    if (*(int *)(iVar5 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        param_1 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0xc) != 0) {
          unaff_r6 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
          if (*(int *)(iVar5 + 0xc) != 0) {
            iVar7 = Player::GetPickupCash(*(int *)(iVar5 + 0xc),0);
            *(uint *)(iVar5 + 0xb0) = unaff_r8 + iVar7 + unaff_r6 + param_1;
            *(undefined1 *)(iVar5 + 0xb8) = 1;
            iVar7 = System.Int32::ToString((undefined4 *)(iVar5 + 0xb0),0);
            if (iVar7 != 0) {
              uVar4 = System.String::get_Length(iVar7,0);
              *(undefined4 *)(iVar5 + 0xb4) = uVar4;
              PlayMarquee(iVar5);
              SetPickupVisible(iVar5,1);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar18 != '\x01') {
      if (cVar18 == '\0') {
        *(undefined4 *)(iVar5 + 200) = 0;
        *(undefined8 *)(iVar5 + 0xac) = 0;
        SetExpVisible(iVar5,1);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_138,0,0);
      *(uint *)(iVar5 + 0xc4) = uStack_130;
      *(undefined8 *)(iVar5 + 0xbc) = uStack_138;
      return uStack_130;
    }
    *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)(iVar5 + 0xb0);
    if (*(int *)(iVar5 + 0xc) != 0) {
      uVar4 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
      *(undefined4 *)(iVar5 + 0xb0) = uVar4;
      *(undefined1 *)(iVar5 + 0xb8) = 1;
      iVar7 = System.Int32::ToString((undefined4 *)(iVar5 + 0xb0),0);
      if (iVar7 != 0) {
        uVar4 = System.String::get_Length(iVar7,0);
        *(undefined4 *)(iVar5 + 0xb4) = uVar4;
        PlayMarquee(iVar5);
        SetComboVisible(iVar5,1);
        goto LAB_0026cbe2;
      }
    }
  }
  uVar13 = iVar5 + 0xb0;
  uVar6 = func_0x00e899f0();
  uStack_13c = 0x26cc29;
  piVar17 = &iStack_14c;
  cVar18 = '\0';
  iStack_14c = iVar5;
  uStack_148 = uVar13;
  iStack_144 = unaff_r6;
  ppppppuStack_140 = &pppppuStack_118;
  if (*(int *)(uVar6 + 0x10) != 0) {
    iVar5 = UserState::GetExp(*(int *)(uVar6 + 0x10),0);
    if (iVar5 < *(int *)(uVar6 + 0xa0)) {
      cVar18 = '\0';
      if (*(int *)(uVar6 + 0xc) != 0) {
        uVar4 = Player::GetExp(*(int *)(uVar6 + 0xc),0);
        auVar20._0_8_ = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        auVar20._0_8_ = FloatVectorMult(auVar20._0_8_,CONCAT44(extraout_s1,uRam0026ccf8),2,0x20);
        auVar20._0_8_ = FPToFixed(auVar20._0_8_,0,0,3,0x20);
        uVar4 = UnityEngine.Mathf::Max(0,1,(int)auVar20._0_8_,0);
        cVar18 = '\0';
        if (*(int *)(uVar6 + 0x10) != 0) {
          UserState::AddExp(*(int *)(uVar6 + 0x10),uVar4,0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar18 = '\0';
      if (*(int *)(uVar6 + 0x10) != 0) {
        uVar13 = 0;
        iVar5 = UserState::GetExp(*(int *)(uVar6 + 0x10),0);
        iVar7 = *(int *)(uVar6 + 0xa0);
        cVar18 = SBORROW4(iVar5,iVar7);
        if (iVar7 <= iVar5) {
          if (*(int *)(uVar6 + 0x10) == 0) goto LAB_0026ccf4;
          UserState::SetExp(*(int *)(uVar6 + 0x10),iVar7,0);
          uVar13 = 1;
        }
        CalcExp(uVar6);
        unaff_r6 = *(int *)(uVar6 + 0x10);
        if (unaff_r6 != 0) {
          uVar4 = UserState::GetExp(unaff_r6,0);
          iVar5 = UserState::GetRank(unaff_r6,uVar4,0);
          if (iVar5 != 0) {
            cVar18 = SBORROW4((uint)*(byte *)(iVar5 + 0x10),*(uint *)(uVar6 + 0xa8));
            if ((uint)*(byte *)(iVar5 + 0x10) == *(uint *)(uVar6 + 0xa8)) {
              return uVar13;
            }
            unaff_r6 = *(int *)(uVar6 + 0x10);
            if (unaff_r6 != 0) {
              uVar4 = UserState::GetExp(unaff_r6,0);
              iVar5 = UserState::GetRank(unaff_r6,uVar4,0);
              if (iVar5 != 0) {
                *(uint *)(uVar6 + 0xa8) = (uint)*(byte *)(iVar5 + 0x10);
                uVar3 = IsUnlockEquip(uVar6);
                *(undefined1 *)(uVar6 + 0x9c) = uVar3;
                return uVar13;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  iVar7 = func_0x00e899f0();
  iVar5 = unaff_r6;
  pppppppuVar15 = &ppppppuStack_140;
  if (cVar18 != '\0') {
    iStack_160 = uVar6 - 0xa3;
    uStack_150 = 0x26ccf9;
    pppppppuVar15 = &pppppppuStack_154;
    uStack_174 = auVar19._0_8_;
    piVar17 = (int *)auStack_1b4;
    uVar6 = 0x2030;
    iVar5 = iVar7;
    uStack_16c = unaff_r8;
    iStack_168 = param_1;
    puStack_164 = unaff_r11;
    uStack_15c = uVar13;
    iStack_158 = unaff_r6;
    pppppppuStack_154 = &ppppppuStack_140;
  }
  pcVar12 = (char *)((uVar6 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar12 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    *pcVar12 = '\x01';
  }
  piVar17[0xf] = 0;
  piVar17[0xe] = 0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar17 + 0xb,0,0);
  piVar1 = (int *)(iVar5 + 0xbc);
  iVar8 = *piVar1;
  iVar16 = *(int *)(iVar5 + 0xc0);
  iVar7 = *(int *)(iVar5 + 0xc4);
  *piVar17 = piVar17[0xd];
  piVar17[1] = iVar8;
  piVar17[2] = iVar16;
  piVar17[3] = iVar7;
  piVar17[4] = 0;
  System.DateTime::op_Subtraction(piVar17 + 9,0,piVar17[0xb],piVar17[0xc]);
  piVar17[0xf] = piVar17[10];
  piVar17[0xe] = piVar17[9];
  iVar8 = *(int *)(iVar5 + 0xb4);
  if (iVar8 < 1) {
    return 1;
  }
  if (*(char *)(iVar5 + 0xb9) == '\0') {
    dVar23 = (double)System.TimeSpan::get_TotalSeconds(piVar17 + 0xe,0);
    if (dVar23 < 1.0) {
      return 0;
    }
    iVar8 = *(int *)(iVar5 + 0xb4);
  }
  uVar6 = 9 - iVar8;
  if (*(char *)(iVar5 + 0xb8) != '\0') {
    auVar20._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar20._0_8_);
    auVar20._0_8_ = CONCAT44(uVar4,uVar4);
    uVar22 = FPToFixed(auVar20._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar5 + 0x90);
    iVar8 = *piVar2;
    iVar16 = (int)uVar22;
    uVar4 = ___modsi3(*(undefined4 *)(iVar5 + 0xb0),iVar16);
    iVar7 = ___divsi3(uVar4,iVar16 / 10);
    piVar17[5] = iVar7;
    iVar7 = iVar5;
    if (iVar8 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar8 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar8 + uVar6 * 4 + 0x10);
    if (iVar9 == 0) goto LAB_0026d0de;
    uVar4 = UIMarquee::GetVelocity(iVar9,0);
    uVar22 = CONCAT44(extraout_s1_00,uVar4);
    iVar9 = *piVar2;
    iVar16 = 0;
    iVar8 = iVar5;
    if (iVar9 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar9 + 0xc) <= uVar6) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar22 = CONCAT44(extraout_s1_01,uVar4);
    }
    iVar8 = *(int *)(iVar9 + uVar6 * 4 + 0x10);
    if (iVar8 != 0) {
      auVar20._0_8_ = CONCAT44(piVar17[5],piVar17[5]);
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(iVar8 + 0x48));
    }
    auVar20._0_8_ = FixedToFP(auVar20._0_8_,0,0,0,0x20);
    uVar21 = auVar19._8_8_;
    auVar20._0_8_ = FloatVectorMult(auVar20._0_8_,uVar22,2,0x20);
    iVar16 = *piVar2;
    iVar8 = iVar5;
    if (iVar16 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar16 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
    if (iVar9 == 0) goto LAB_0026d0de;
    uVar24 = FPToFixed(auVar20._0_8_,0,0,3,0x20);
    fVar10 = (float)UIMarquee::GetMarqueePos(iVar9,0);
    iVar16 = *piVar2;
    if (iVar16 == 0) goto LAB_0026d0de;
    auVar19._0_8_ = FixedToFP((uVar24 << 0x20) + (uVar24 & 0xffffffff),0,0,0,0x20);
    auVar19._8_8_ = uVar21;
    if ((float)auVar19._0_8_ <= fVar10) {
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      uVar4 = UIMarquee::GetMarqueePos(iVar9,0);
      auVar20._0_8_ = FloatVectorSub(CONCAT44(uVar4,uVar4),auVar19._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      iVar16 = UIMarquee::GetMarqueeMaxPos(iVar9,0);
      iVar8 = *piVar2;
      if (iVar8 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar8 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar8 + uVar6 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      auVar19._0_8_ = FloatVectorSub(CONCAT44(iVar16,iVar16),auVar19._0_8_,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar9,0);
      auVar20._0_8_ = FloatVectorAdd(auVar19._0_8_,CONCAT44(uVar4,uVar4),2);
    }
    auVar20._8_8_ = auVar19._8_8_;
    auVar20._0_8_ = FPToFixed(auVar20._0_8_,0,0,3,0x20);
    iVar16 = *piVar2;
    iVar8 = iVar5;
    if (iVar16 == 0) goto LAB_0026d0de;
    if ((int)auVar20._0_8_ == 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar9,piVar17[5],0);
      iVar16 = *piVar2;
      if (iVar16 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar9,0);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d0de;
      auVar20._0_8_ = FixedToFP(auVar20._0_8_,0,0,0,0x20);
      *piVar17 = 0;
      UIMarquee::Play(iVar9,-((float)auVar20._0_8_ / 10.0),0x41200000,piVar17[5]);
    }
    *(undefined1 *)(iVar5 + 0xb8) = 0;
  }
  iVar16 = *(int *)(iVar5 + 0x90);
  iVar8 = iVar5;
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar17[5] = (int)piVar1;
    iVar9 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
    if (iVar9 != 0) {
      iVar7 = UIMarquee::GetSelection(iVar9,0);
      uVar14 = *(undefined4 *)(iVar5 + 0xb0);
      iVar16 = *(int *)(iVar5 + 0xb4);
      auVar20._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)auVar20._0_8_);
      auVar20._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar14,(int)auVar20._0_8_);
      iVar8 = ___divsi3(uVar4,(int)auVar20._0_8_ / 10);
      if (iVar7 != iVar8) {
        return 0;
      }
      *(int *)(iVar5 + 0xb4) = iVar16 + -1;
      *(undefined1 *)(iVar5 + 0xb8) = 1;
      if (0 < iVar16 + -1) {
        return 0;
      }
      *(undefined4 *)(iVar5 + 0xac) = uVar14;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar17 + 6,0,0);
      puVar11 = (undefined8 *)piVar17[5];
      auVar20._0_8_ = *(undefined8 *)(piVar17 + 6);
      *(int *)(puVar11 + 1) = piVar17[8];
      *puVar11 = auVar20._0_8_;
      return 1;
    }
  }
LAB_0026d0de:
  iVar9 = func_0x00e899f0();
  piVar17[-1] = 0x26d0e3;
  piVar17[-2] = (int)pppppppuVar15;
  piVar17[-3] = iVar8;
  piVar17[-4] = iVar16;
  piVar17[-5] = uVar6;
  piVar17[-6] = iVar7;
  piVar17[-7] = iVar5 + 0x90;
  piVar17[-8] = (int)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar4;
    cRam0141ed44 = '\x01';
  }
  iVar5 = *(int *)(iVar9 + 0xb4);
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 0x1c);
  }
  iVar16 = iVar9;
  if (iVar7 == 0 || iVar8 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar8 = func_0x00e899f0();
    piVar17[-0xd] = 0x26d335;
    piVar17[-0xe] = (int)(piVar17 + -2);
    piVar17[-0xf] = iVar5;
    piVar17[-0x10] = iVar16;
    iVar7 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar7 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar7 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar17 + -0x12,0x14,iVar5);
        iVar7 = (**(code **)piVar17[-0x11])(piVar17[-0x12]);
        if (0 < iVar7) {
          return 1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar17 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar17[-0x11])(piVar17[-0x12]);
          return (uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar7);
    piVar17[-0x13] = 0x26d399;
    piVar17[-0x14] = (int)(piVar17 + -0xe);
    piVar17[-0x15] = iVar5;
    piVar17[-0x16] = iVar8;
    auVar20._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar20._0_8_);
    auVar20._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)auVar20._0_8_ / 10);
    return uVar6;
  }
  if (*(uint *)(iVar8 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar8 + 0x4c);
  iVar16 = 9 - iVar5;
  uVar6 = 0;
  piVar17[-0xb] = (int)PTR_DAT_0127eee8;
  do {
    uVar13 = (uint)*(byte *)(iVar9 + 0xb9);
    if (uVar13 == 0) {
      if (iVar16 <= (int)uVar6) {
        iVar7 = *(int *)(iVar9 + 0x90);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar17[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar17[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar9;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + uVar6 * 4 + 0x10);
            if (iVar7 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar6 + 0x10);
              auVar20._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar13 = *(uint *)(*(int *)(*(int *)piVar17[-0xb] + 0x50) + 0x18);
              piVar17[-0xc] = 0;
              UIMarquee::Play(iVar7,(int)auVar20._0_8_,uVar13 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar9 + 0x90);
              if (iVar5 != 0) {
                iVar7 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar7 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar7 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar7 != 0) {
                  func_0x00e97d5c(piVar17 + -10,0x1f);
                  iVar7 = (**(code **)piVar17[-9])(piVar17[-10],0);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    if (iVar7 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar16 < (int)uVar6) {
      iVar7 = *(int *)(iVar9 + 0x90);
      if (iVar7 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar17[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar17[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar6 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d32c;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar6 + 0x10);
      auVar20._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar13 = *(uint *)(*(int *)(*(int *)piVar17[-0xb] + 0x50) + 0x18);
      piVar17[-0xc] = 0;
      UIMarquee::Play(iVar7,(int)auVar20._0_8_,uVar13 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar9 + 0x90);
      if (iVar5 == 0) goto LAB_0026d32c;
      iVar7 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(piVar17 + -10,0x1f);
      iVar8 = (**(code **)piVar17[-9])(piVar17[-10],0);
      iVar7 = 0;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      piVar17[-0xc] = 0;
      uVar13 = UIImage::SetTexture(iVar7,uVar4,1,10);
    }
    uVar6 = uVar6 + 1;
    if (8 < (int)uVar6) {
      return uVar13;
    }
  } while( true );
}



// void StatisticsUIForBoss__CalcCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268ac8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUIForBoss::CalcCash(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int unaff_r6;
  undefined4 uVar14;
  undefined4 *******pppppppuVar15;
  int iVar16;
  int *piVar17;
  char cVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar20;
  undefined8 uVar21;
  double dVar22;
  undefined1 auStack_a4 [64];
  undefined4 *******pppppppuStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 ******ppppppuStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 *****pppppuStack_20;
  
  if (cRam0141ed3c == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed3c = '\x01';
  }
  cVar18 = *(char *)(param_1 + 0xb9);
  if (cVar18 == '\x02') {
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xb0);
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar5 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar9 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          unaff_r6 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar16 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
            *(int *)(param_1 + 0xb0) = iVar16 + iVar9 + iVar5 + unaff_r6;
            *(undefined1 *)(param_1 + 0xb8) = 1;
            iVar5 = System.Int32::ToString((undefined4 *)(param_1 + 0xb0),0);
            if (iVar5 != 0) {
              uVar4 = System.String::get_Length(iVar5,0);
              *(undefined4 *)(param_1 + 0xb4) = uVar4;
              PlayMarquee(param_1);
              SetPickupVisible(param_1,1);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar18 != '\x01') {
      if (cVar18 == '\0') {
        *(undefined4 *)(param_1 + 200) = 0;
        *(undefined8 *)(param_1 + 0xac) = 0;
        SetExpVisible(param_1,1);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_28,0,0);
      *(undefined4 ******)(param_1 + 0xc4) = pppppuStack_20;
      *(undefined8 *)(param_1 + 0xbc) = uStack_28;
      return (uint)pppppuStack_20;
    }
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xb0);
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar4 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
      *(undefined4 *)(param_1 + 0xb0) = uVar4;
      *(undefined1 *)(param_1 + 0xb8) = 1;
      iVar5 = System.Int32::ToString((undefined4 *)(param_1 + 0xb0),0);
      if (iVar5 != 0) {
        uVar4 = System.String::get_Length(iVar5,0);
        *(undefined4 *)(param_1 + 0xb4) = uVar4;
        PlayMarquee(param_1);
        SetComboVisible(param_1,1);
        goto LAB_0026cbe2;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_2c = 0x26cc29;
  piVar17 = &iStack_3c;
  cVar18 = '\0';
  iStack_3c = param_1;
  iStack_38 = param_1 + 0xb0;
  iStack_34 = unaff_r6;
  ppppppuStack_30 = (undefined4 ******)(auStack_a4 + 0x9c);
  if (*(int *)(uVar6 + 0x10) != 0) {
    iVar5 = UserState::GetExp(*(int *)(uVar6 + 0x10),0);
    if (iVar5 < *(int *)(uVar6 + 0xa0)) {
      cVar18 = '\0';
      if (*(int *)(uVar6 + 0xc) != 0) {
        uVar4 = Player::GetExp(*(int *)(uVar6 + 0xc),0);
        uVar21 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar21 = FloatVectorMult(uVar21,CONCAT44(extraout_s1,uRam0026ccf8),2,0x20);
        uVar21 = FPToFixed(uVar21,0,0,3,0x20);
        uVar4 = UnityEngine.Mathf::Max(0,1,(int)uVar21,0);
        cVar18 = '\0';
        if (*(int *)(uVar6 + 0x10) != 0) {
          UserState::AddExp(*(int *)(uVar6 + 0x10),uVar4,0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar18 = '\0';
      if (*(int *)(uVar6 + 0x10) != 0) {
        uVar13 = 0;
        iVar5 = UserState::GetExp(*(int *)(uVar6 + 0x10),0);
        iVar9 = *(int *)(uVar6 + 0xa0);
        cVar18 = SBORROW4(iVar5,iVar9);
        if (iVar9 <= iVar5) {
          if (*(int *)(uVar6 + 0x10) == 0) goto LAB_0026ccf4;
          UserState::SetExp(*(int *)(uVar6 + 0x10),iVar9,0);
          uVar13 = 1;
        }
        CalcExp(uVar6);
        unaff_r6 = *(int *)(uVar6 + 0x10);
        if (unaff_r6 != 0) {
          uVar4 = UserState::GetExp(unaff_r6,0);
          iVar5 = UserState::GetRank(unaff_r6,uVar4,0);
          if (iVar5 != 0) {
            cVar18 = SBORROW4((uint)*(byte *)(iVar5 + 0x10),*(uint *)(uVar6 + 0xa8));
            if ((uint)*(byte *)(iVar5 + 0x10) == *(uint *)(uVar6 + 0xa8)) {
              return uVar13;
            }
            unaff_r6 = *(int *)(uVar6 + 0x10);
            if (unaff_r6 != 0) {
              uVar4 = UserState::GetExp(unaff_r6,0);
              iVar5 = UserState::GetRank(unaff_r6,uVar4,0);
              if (iVar5 != 0) {
                *(uint *)(uVar6 + 0xa8) = (uint)*(byte *)(iVar5 + 0x10);
                uVar3 = IsUnlockEquip(uVar6);
                *(undefined1 *)(uVar6 + 0x9c) = uVar3;
                return uVar13;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  iVar5 = func_0x00e899f0();
  pppppppuVar15 = &ppppppuStack_30;
  if (cVar18 != '\0') {
    uStack_40 = 0x26ccf9;
    pppppppuVar15 = &pppppppuStack_44;
    piVar17 = (int *)auStack_a4;
    uVar6 = 0x2030;
    unaff_r6 = iVar5;
    pppppppuStack_44 = &ppppppuStack_30;
  }
  pcVar11 = (char *)((uVar6 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar11 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar11 = '\x01';
  }
  piVar17[0xf] = 0;
  piVar17[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar17 + 0xb,0,0);
  piVar1 = (int *)(unaff_r6 + 0xbc);
  iVar9 = *piVar1;
  iVar16 = *(int *)(unaff_r6 + 0xc0);
  iVar5 = *(int *)(unaff_r6 + 0xc4);
  *piVar17 = piVar17[0xd];
  piVar17[1] = iVar9;
  piVar17[2] = iVar16;
  piVar17[3] = iVar5;
  piVar17[4] = 0;
  System.DateTime::op_Subtraction(piVar17 + 9,0,piVar17[0xb],piVar17[0xc]);
  piVar17[0xf] = piVar17[10];
  piVar17[0xe] = piVar17[9];
  iVar9 = *(int *)(unaff_r6 + 0xb4);
  if (iVar9 < 1) {
    return 1;
  }
  if (*(char *)(unaff_r6 + 0xb9) == '\0') {
    dVar22 = (double)System.TimeSpan::get_TotalSeconds(piVar17 + 0xe,0);
    if (dVar22 < 1.0) {
      return 0;
    }
    iVar9 = *(int *)(unaff_r6 + 0xb4);
  }
  uVar6 = 9 - iVar9;
  if (*(char *)(unaff_r6 + 0xb8) != '\0') {
    uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)uVar21);
    uVar21 = CONCAT44(uVar4,uVar4);
    uVar19 = FPToFixed(uVar21,0,0,3,0x20);
    piVar2 = (int *)(unaff_r6 + 0x90);
    iVar9 = *piVar2;
    iVar16 = (int)uVar19;
    uVar4 = ___modsi3(*(undefined4 *)(unaff_r6 + 0xb0),iVar16);
    iVar5 = ___divsi3(uVar4,iVar16 / 10);
    piVar17[5] = iVar5;
    iVar5 = unaff_r6;
    if (iVar9 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar9 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar9 + uVar6 * 4 + 0x10);
    if (iVar7 == 0) goto LAB_0026d0de;
    uVar4 = UIMarquee::GetVelocity(iVar7,0);
    uVar19 = CONCAT44(extraout_s1_00,uVar4);
    iVar7 = *piVar2;
    iVar16 = 0;
    iVar9 = unaff_r6;
    if (iVar7 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar19 = CONCAT44(extraout_s1_01,uVar4);
    }
    iVar9 = *(int *)(iVar7 + uVar6 * 4 + 0x10);
    if (iVar9 != 0) {
      uVar21 = CONCAT44(piVar17[5],piVar17[5]);
      uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    uVar21 = FixedToFP(uVar21,0,0,0,0x20);
    uVar21 = FloatVectorMult(uVar21,uVar19,2,0x20);
    iVar16 = *piVar2;
    iVar9 = unaff_r6;
    if (iVar16 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar16 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
    if (iVar7 == 0) goto LAB_0026d0de;
    uVar20 = FPToFixed(uVar21,0,0,3,0x20);
    fVar8 = (float)UIMarquee::GetMarqueePos(iVar7,0);
    iVar16 = *piVar2;
    if (iVar16 == 0) goto LAB_0026d0de;
    uVar21 = FixedToFP((uVar20 << 0x20) + (uVar20 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar21 <= fVar8) {
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d0de;
      uVar4 = UIMarquee::GetMarqueePos(iVar7,0);
      uVar21 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar21,2,0x20);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d0de;
      iVar16 = UIMarquee::GetMarqueeMaxPos(iVar7,0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar9 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar9 + uVar6 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d0de;
      uVar21 = FloatVectorSub(CONCAT44(iVar16,iVar16),uVar21,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar7,0);
      uVar21 = FloatVectorAdd(uVar21,CONCAT44(uVar4,uVar4),2);
    }
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    iVar16 = *piVar2;
    iVar9 = unaff_r6;
    if (iVar16 == 0) goto LAB_0026d0de;
    if ((int)uVar21 == 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar7,piVar17[5],0);
      iVar16 = *piVar2;
      if (iVar16 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar7,0);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_0026d0de;
      uVar21 = FixedToFP(uVar21,0,0,0,0x20);
      *piVar17 = 0;
      UIMarquee::Play(iVar7,-((float)uVar21 / 10.0),0x41200000,piVar17[5]);
    }
    *(undefined1 *)(unaff_r6 + 0xb8) = 0;
  }
  iVar16 = *(int *)(unaff_r6 + 0x90);
  iVar9 = unaff_r6;
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar17[5] = (int)piVar1;
    iVar7 = *(int *)(iVar16 + uVar6 * 4 + 0x10);
    if (iVar7 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar7,0);
      uVar14 = *(undefined4 *)(unaff_r6 + 0xb0);
      iVar16 = *(int *)(unaff_r6 + 0xb4);
      uVar21 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)uVar21);
      uVar21 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar14,(int)uVar21);
      iVar9 = ___divsi3(uVar4,(int)uVar21 / 10);
      if (iVar5 != iVar9) {
        return 0;
      }
      *(int *)(unaff_r6 + 0xb4) = iVar16 + -1;
      *(undefined1 *)(unaff_r6 + 0xb8) = 1;
      if (0 < iVar16 + -1) {
        return 0;
      }
      *(undefined4 *)(unaff_r6 + 0xac) = uVar14;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar17 + 6,0,0);
      puVar10 = (undefined8 *)piVar17[5];
      uVar21 = *(undefined8 *)(piVar17 + 6);
      *(int *)(puVar10 + 1) = piVar17[8];
      *puVar10 = uVar21;
      return 1;
    }
  }
LAB_0026d0de:
  iVar7 = func_0x00e899f0();
  piVar17[-1] = 0x26d0e3;
  piVar17[-2] = (int)pppppppuVar15;
  piVar17[-3] = iVar9;
  piVar17[-4] = iVar16;
  piVar17[-5] = uVar6;
  piVar17[-6] = iVar5;
  piVar17[-7] = unaff_r6 + 0x90;
  piVar17[-8] = (int)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar4;
    cRam0141ed44 = '\x01';
  }
  iVar5 = *(int *)(iVar7 + 0xb4);
  iVar16 = Res2DManager::GetInstance(0,0);
  if (iVar16 != 0) {
    iVar9 = *(int *)(iVar16 + 0x1c);
  }
  iVar12 = iVar7;
  if (iVar16 == 0 || iVar9 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar16 = func_0x00e899f0();
    piVar17[-0xd] = 0x26d335;
    piVar17[-0xe] = (int)(piVar17 + -2);
    piVar17[-0xf] = iVar5;
    piVar17[-0x10] = iVar12;
    iVar9 = 0;
    if (*(int *)(iVar16 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar16 + 0x10),0);
      iVar9 = 0;
      if ((*(int *)(iVar16 + 0x10) != 0) &&
         (iVar16 = UserState::GetWeaponListForUnLock(*(int *)(iVar16 + 0x10),0), iVar9 = iVar16,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar17 + -0x12,0x14,iVar5);
        iVar9 = (**(code **)piVar17[-0x11])(piVar17[-0x12]);
        if (0 < iVar9) {
          return 1;
        }
        if (iVar16 != 0) {
          func_0x00e97d5c(piVar17 + -0x12,0x14,iVar16);
          iVar5 = (**(code **)piVar17[-0x11])(piVar17[-0x12]);
          return (uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar9);
    piVar17[-0x13] = 0x26d399;
    piVar17[-0x14] = (int)(piVar17 + -0xe);
    piVar17[-0x15] = iVar5;
    piVar17[-0x16] = iVar16;
    uVar21 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)uVar21);
    uVar21 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)uVar21 / 10);
    return uVar6;
  }
  if (*(uint *)(iVar9 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar9 + 0x4c);
  iVar12 = 9 - iVar5;
  uVar6 = 0;
  piVar17[-0xb] = (int)PTR_DAT_0127eee8;
  do {
    uVar13 = (uint)*(byte *)(iVar7 + 0xb9);
    if (uVar13 == 0) {
      if (iVar12 <= (int)uVar6) {
        iVar9 = *(int *)(iVar7 + 0x90);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar17[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar17[-0xb];
          }
          iVar16 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar7;
          if (iVar16 != 0) {
            if (*(uint *)(iVar16 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar9 = *(int *)(iVar9 + uVar6 * 4 + 0x10);
            if (iVar9 != 0) {
              iVar5 = -(uint)*(byte *)(iVar16 + uVar6 + 0x10);
              uVar21 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar13 = *(uint *)(*(int *)(*(int *)piVar17[-0xb] + 0x50) + 0x18);
              piVar17[-0xc] = 0;
              UIMarquee::Play(iVar9,(int)uVar21,uVar13 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar7 + 0x90);
              if (iVar5 != 0) {
                iVar9 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar9 = extraout_r2_02;
                }
                iVar16 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
                if (iVar16 != 0) {
                  iVar9 = *(int *)(iVar16 + 0x3c);
                }
                if (iVar16 != 0 && iVar9 != 0) {
                  func_0x00e97d5c(piVar17 + -10,0x1f);
                  iVar9 = (**(code **)piVar17[-9])(piVar17[-10],0);
                  if (iVar9 != 0) {
                    iVar9 = *(int *)(iVar9 + 0x3c);
                    if (iVar9 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar12 < (int)uVar6) {
      iVar9 = *(int *)(iVar7 + 0x90);
      if (iVar9 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar9 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar17[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar17[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + uVar6 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d32c;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar6 + 0x10);
      uVar21 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar13 = *(uint *)(*(int *)(*(int *)piVar17[-0xb] + 0x50) + 0x18);
      piVar17[-0xc] = 0;
      UIMarquee::Play(iVar9,(int)uVar21,uVar13 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar7 + 0x90);
      if (iVar5 == 0) goto LAB_0026d32c;
      iVar9 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar9 = extraout_r2_00;
      }
      iVar16 = *(int *)(iVar5 + uVar6 * 4 + 0x10);
      if (iVar16 != 0) {
        iVar9 = *(int *)(iVar16 + 0x3c);
      }
      if (iVar16 == 0 || iVar9 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(piVar17 + -10,0x1f);
      iVar16 = (**(code **)piVar17[-9])(piVar17[-10],0);
      iVar9 = 0;
      if (iVar16 != 0) {
        iVar9 = *(int *)(iVar16 + 0x3c);
      }
      if (iVar16 == 0 || iVar9 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      piVar17[-0xc] = 0;
      uVar13 = UIImage::SetTexture(iVar9,uVar4,1,10);
    }
    uVar6 = uVar6 + 1;
    if (8 < (int)uVar6) {
      return uVar13;
    }
  } while( true );
}



// bool StatisticsUIForBoss__UpdateExp (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268c28

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUIForBoss::UpdateExp(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int unaff_r6;
  undefined4 *******pppppppuVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  char cVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar20;
  undefined8 uVar21;
  double dVar22;
  undefined1 auStack_7c [64];
  undefined4 *******pppppppuStack_1c;
  undefined4 uStack_18;
  
  puVar17 = (undefined4 *)(auStack_7c + 0x68);
  cVar18 = '\0';
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar4 = UserState::GetExp(*(int *)(param_1 + 0x10),0);
    if (iVar4 < *(int *)(param_1 + 0xa0)) {
      cVar18 = '\0';
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar5 = Player::GetExp(*(int *)(param_1 + 0xc),0);
        uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar21 = FloatVectorMult(uVar21,CONCAT44(extraout_s1,uRam0026ccf8),2,0x20);
        uVar21 = FPToFixed(uVar21,0,0,3,0x20);
        uVar5 = UnityEngine.Mathf::Max(0,1,(int)uVar21,0);
        cVar18 = '\0';
        if (*(int *)(param_1 + 0x10) != 0) {
          UserState::AddExp(*(int *)(param_1 + 0x10),uVar5,0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar18 = '\0';
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar13 = 0;
        iVar4 = UserState::GetExp(*(int *)(param_1 + 0x10),0);
        iVar9 = *(int *)(param_1 + 0xa0);
        cVar18 = SBORROW4(iVar4,iVar9);
        if (iVar9 <= iVar4) {
          if (*(int *)(param_1 + 0x10) == 0) goto LAB_0026ccf4;
          UserState::SetExp(*(int *)(param_1 + 0x10),iVar9,0);
          uVar13 = 1;
        }
        CalcExp(param_1);
        unaff_r6 = *(int *)(param_1 + 0x10);
        if (unaff_r6 != 0) {
          uVar5 = UserState::GetExp(unaff_r6,0);
          iVar4 = UserState::GetRank(unaff_r6,uVar5,0);
          if (iVar4 != 0) {
            cVar18 = SBORROW4((uint)*(byte *)(iVar4 + 0x10),*(uint *)(param_1 + 0xa8));
            if ((uint)*(byte *)(iVar4 + 0x10) == *(uint *)(param_1 + 0xa8)) {
              return uVar13;
            }
            unaff_r6 = *(int *)(param_1 + 0x10);
            if (unaff_r6 != 0) {
              uVar5 = UserState::GetExp(unaff_r6,0);
              iVar4 = UserState::GetRank(unaff_r6,uVar5,0);
              if (iVar4 != 0) {
                *(uint *)(param_1 + 0xa8) = (uint)*(byte *)(iVar4 + 0x10);
                uVar3 = IsUnlockEquip(param_1);
                *(undefined1 *)(param_1 + 0x9c) = uVar3;
                return uVar13;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  iVar4 = func_0x00e899f0();
  pppppppuVar15 = (undefined4 *******)(auStack_7c + 0x74);
  if (cVar18 != '\0') {
    uStack_18 = 0x26ccf9;
    pppppppuVar15 = &pppppppuStack_1c;
    puVar17 = (undefined4 *)auStack_7c;
    param_1 = 0x2030;
    unaff_r6 = iVar4;
    pppppppuStack_1c = (undefined4 *******)(auStack_7c + 0x74);
  }
  pcVar11 = (char *)((param_1 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar11 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar4 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar4;
    *pcVar11 = '\x01';
  }
  puVar17[0xf] = 0;
  puVar17[0xe] = 0;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(puVar17 + 0xb,0,0);
  puVar1 = (undefined4 *)(unaff_r6 + 0xbc);
  uVar5 = *puVar1;
  uVar16 = *(undefined4 *)(unaff_r6 + 0xc0);
  iVar4 = *(int *)(unaff_r6 + 0xc4);
  *puVar17 = puVar17[0xd];
  puVar17[1] = uVar5;
  puVar17[2] = uVar16;
  puVar17[3] = iVar4;
  puVar17[4] = 0;
  System.DateTime::op_Subtraction(puVar17 + 9,0,puVar17[0xb],puVar17[0xc]);
  puVar17[0xf] = puVar17[10];
  puVar17[0xe] = puVar17[9];
  iVar9 = *(int *)(unaff_r6 + 0xb4);
  if (iVar9 < 1) {
    return 1;
  }
  if (*(char *)(unaff_r6 + 0xb9) == '\0') {
    dVar22 = (double)System.TimeSpan::get_TotalSeconds(puVar17 + 0xe,0);
    if (dVar22 < 1.0) {
      return 0;
    }
    iVar9 = *(int *)(unaff_r6 + 0xb4);
  }
  uVar13 = 9 - iVar9;
  if (*(char *)(unaff_r6 + 0xb8) != '\0') {
    uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar21);
    uVar21 = CONCAT44(uVar5,uVar5);
    uVar19 = FPToFixed(uVar21,0,0,3,0x20);
    piVar2 = (int *)(unaff_r6 + 0x90);
    iVar9 = *piVar2;
    iVar14 = (int)uVar19;
    uVar5 = ___modsi3(*(undefined4 *)(unaff_r6 + 0xb0),iVar14);
    uVar5 = ___divsi3(uVar5,iVar14 / 10);
    puVar17[5] = uVar5;
    iVar4 = unaff_r6;
    if (iVar9 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar9 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar9 + uVar13 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_0026d0de;
    uVar5 = UIMarquee::GetVelocity(iVar6,0);
    uVar19 = CONCAT44(extraout_s1_00,uVar5);
    iVar6 = *piVar2;
    iVar14 = 0;
    iVar9 = unaff_r6;
    if (iVar6 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar6 + 0xc) <= uVar13) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      uVar19 = CONCAT44(extraout_s1_01,uVar5);
    }
    iVar9 = *(int *)(iVar6 + uVar13 * 4 + 0x10);
    if (iVar9 != 0) {
      uVar21 = CONCAT44(puVar17[5],puVar17[5]);
      uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    uVar21 = FixedToFP(uVar21,0,0,0,0x20);
    uVar21 = FloatVectorMult(uVar21,uVar19,2,0x20);
    iVar14 = *piVar2;
    iVar9 = unaff_r6;
    if (iVar14 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar14 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_0026d0de;
    uVar20 = FPToFixed(uVar21,0,0,3,0x20);
    fVar7 = (float)UIMarquee::GetMarqueePos(iVar6,0);
    iVar14 = *piVar2;
    if (iVar14 == 0) goto LAB_0026d0de;
    uVar21 = FixedToFP((uVar20 << 0x20) + (uVar20 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar21 <= fVar7) {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar21 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar21,2,0x20);
    }
    else {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      iVar14 = UIMarquee::GetMarqueeMaxPos(iVar6,0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar9 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar9 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      uVar21 = FloatVectorSub(CONCAT44(iVar14,iVar14),uVar21,2,0x20);
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar21 = FloatVectorAdd(uVar21,CONCAT44(uVar5,uVar5),2);
    }
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    iVar14 = *piVar2;
    iVar9 = unaff_r6;
    if (iVar14 == 0) goto LAB_0026d0de;
    if ((int)uVar21 == 0) {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar6,puVar17[5],0);
      iVar14 = *piVar2;
      if (iVar14 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar6,0);
    }
    else {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      uVar21 = FixedToFP(uVar21,0,0,0,0x20);
      *puVar17 = 0;
      UIMarquee::Play(iVar6,-((float)uVar21 / 10.0),0x41200000,puVar17[5]);
    }
    *(undefined1 *)(unaff_r6 + 0xb8) = 0;
  }
  iVar14 = *(int *)(unaff_r6 + 0x90);
  iVar9 = unaff_r6;
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar17[5] = puVar1;
    iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
    if (iVar6 != 0) {
      iVar4 = UIMarquee::GetSelection(iVar6,0);
      uVar16 = *(undefined4 *)(unaff_r6 + 0xb0);
      iVar14 = *(int *)(unaff_r6 + 0xb4);
      uVar21 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar21);
      uVar21 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(uVar16,(int)uVar21);
      iVar9 = ___divsi3(uVar5,(int)uVar21 / 10);
      if (iVar4 != iVar9) {
        return 0;
      }
      *(int *)(unaff_r6 + 0xb4) = iVar14 + -1;
      *(undefined1 *)(unaff_r6 + 0xb8) = 1;
      if (0 < iVar14 + -1) {
        return 0;
      }
      *(undefined4 *)(unaff_r6 + 0xac) = uVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(puVar17 + 6,0,0);
      puVar10 = (undefined8 *)puVar17[5];
      uVar21 = *(undefined8 *)(puVar17 + 6);
      *(undefined4 *)(puVar10 + 1) = puVar17[8];
      *puVar10 = uVar21;
      return 1;
    }
  }
LAB_0026d0de:
  iVar6 = func_0x00e899f0();
  puVar17[-1] = 0x26d0e3;
  puVar17[-2] = pppppppuVar15;
  puVar17[-3] = iVar9;
  puVar17[-4] = iVar14;
  puVar17[-5] = uVar13;
  puVar17[-6] = iVar4;
  puVar17[-7] = unaff_r6 + 0x90;
  puVar17[-8] = puVar1;
  if (cRam0141ed44 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar5;
    cRam0141ed44 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0xb4);
  iVar14 = Res2DManager::GetInstance(0,0);
  if (iVar14 != 0) {
    iVar9 = *(int *)(iVar14 + 0x1c);
  }
  iVar12 = iVar6;
  if (iVar14 == 0 || iVar9 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar14 = func_0x00e899f0();
    puVar17[-0xd] = 0x26d335;
    puVar17[-0xe] = puVar17 + -2;
    puVar17[-0xf] = iVar4;
    puVar17[-0x10] = iVar12;
    iVar9 = 0;
    if (*(int *)(iVar14 + 0x10) != 0) {
      iVar4 = UserState::GetArmorListForUnLock(*(int *)(iVar14 + 0x10),0);
      iVar9 = 0;
      if ((*(int *)(iVar14 + 0x10) != 0) &&
         (iVar14 = UserState::GetWeaponListForUnLock(*(int *)(iVar14 + 0x10),0), iVar9 = iVar14,
         iVar4 != 0)) {
        func_0x00e97d5c(puVar17 + -0x12,0x14,iVar4);
        iVar9 = (**(code **)puVar17[-0x11])(puVar17[-0x12]);
        if (0 < iVar9) {
          return 1;
        }
        if (iVar14 != 0) {
          func_0x00e97d5c(puVar17 + -0x12,0x14,iVar14);
          iVar4 = (**(code **)puVar17[-0x11])(puVar17[-0x12]);
          return (uint)(0 < iVar4);
        }
      }
    }
    func_0x00e899f0(iVar9);
    puVar17[-0x13] = 0x26d399;
    puVar17[-0x14] = puVar17 + -0xe;
    puVar17[-0x15] = iVar4;
    puVar17[-0x16] = iVar14;
    uVar21 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar21);
    uVar21 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar13 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar5,(int)uVar21 / 10);
    return uVar13;
  }
  if (*(uint *)(iVar9 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar5 = *(undefined4 *)(iVar9 + 0x4c);
  iVar12 = 9 - iVar4;
  uVar13 = 0;
  puVar17[-0xb] = PTR_DAT_0127eee8;
  do {
    uVar8 = (uint)*(byte *)(iVar6 + 0xb9);
    if (uVar8 == 0) {
      if (iVar12 <= (int)uVar13) {
        iVar9 = *(int *)(iVar6 + 0x90);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)puVar17[-0xb];
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar17[-0xb];
          }
          iVar14 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
          iVar4 = iVar6;
          if (iVar14 != 0) {
            if (*(uint *)(iVar14 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar9 = *(int *)(iVar9 + uVar13 * 4 + 0x10);
            if (iVar9 != 0) {
              iVar4 = -(uint)*(byte *)(iVar14 + uVar13 + 0x10);
              uVar21 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
              uVar8 = *(uint *)(*(int *)(*(int *)puVar17[-0xb] + 0x50) + 0x18);
              puVar17[-0xc] = 0;
              UIMarquee::Play(iVar9,(int)uVar21,uVar8 ^ 0x80000000,0xffffffff);
              iVar4 = *(int *)(iVar6 + 0x90);
              if (iVar4 != 0) {
                iVar9 = extraout_r2_01;
                if (*(uint *)(iVar4 + 0xc) <= uVar13) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar9 = extraout_r2_02;
                }
                iVar14 = *(int *)(iVar4 + uVar13 * 4 + 0x10);
                if (iVar14 != 0) {
                  iVar9 = *(int *)(iVar14 + 0x3c);
                }
                if (iVar14 != 0 && iVar9 != 0) {
                  func_0x00e97d5c(puVar17 + -10,0x1f);
                  iVar9 = (**(code **)puVar17[-9])(puVar17[-10],0);
                  if (iVar9 != 0) {
                    iVar9 = *(int *)(iVar9 + 0x3c);
                    if (iVar9 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar12 < (int)uVar13) {
      iVar9 = *(int *)(iVar6 + 0x90);
      if (iVar9 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar9 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)puVar17[-0xb];
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17[-0xb];
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
      if (iVar4 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar4 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + uVar13 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_0026d32c;
      iVar4 = -(uint)*(byte *)(iVar4 + uVar13 + 0x10);
      uVar21 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar8 = *(uint *)(*(int *)(*(int *)puVar17[-0xb] + 0x50) + 0x18);
      puVar17[-0xc] = 0;
      UIMarquee::Play(iVar9,(int)uVar21,uVar8 ^ 0x80000000,0xffffffff);
      iVar4 = *(int *)(iVar6 + 0x90);
      if (iVar4 == 0) goto LAB_0026d32c;
      iVar9 = extraout_r2;
      if (*(uint *)(iVar4 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar9 = extraout_r2_00;
      }
      iVar14 = *(int *)(iVar4 + uVar13 * 4 + 0x10);
      if (iVar14 != 0) {
        iVar9 = *(int *)(iVar14 + 0x3c);
      }
      if (iVar14 == 0 || iVar9 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(puVar17 + -10,0x1f);
      iVar14 = (**(code **)puVar17[-9])(puVar17[-10],0);
      iVar9 = 0;
      if (iVar14 != 0) {
        iVar9 = *(int *)(iVar14 + 0x3c);
      }
      if (iVar14 == 0 || iVar9 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      puVar17[-0xc] = 0;
      uVar8 = UIImage::SetTexture(iVar9,uVar5,1,10);
    }
    uVar13 = uVar13 + 1;
    if (8 < (int)uVar13) {
      return uVar8;
    }
  } while( true );
}



// bool StatisticsUIForBoss__UpdateCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268cfc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint StatisticsUIForBoss::UpdateCash(int param_1)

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
  
  if (cRam0141ed48 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar3 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar3;
    cRam0141ed48 = '\x01';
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
  if (*(char *)(param_1 + 0xb9) == '\0') {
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
    if (iVar4 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar4 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_0026d0de;
    uVar5 = UIMarquee::GetVelocity(iVar6,0);
    uVar14 = CONCAT44(extraout_s1,uVar5);
    iVar6 = *piVar2;
    iVar11 = 0;
    iVar4 = param_1;
    if (iVar6 == 0) goto LAB_0026d0de;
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
    if (iVar11 == 0) goto LAB_0026d0de;
    if (*(uint *)(iVar11 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_0026d0de;
    uVar15 = FPToFixed(uVar13,0,0,3,0x20);
    fVar7 = (float)UIMarquee::GetMarqueePos(iVar6,0);
    iVar11 = *piVar2;
    if (iVar11 == 0) goto LAB_0026d0de;
    uVar13 = FixedToFP((uVar15 << 0x20) + (uVar15 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar13 <= fVar7) {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar13,2,0x20);
    }
    else {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      iVar11 = UIMarquee::GetMarqueeMaxPos(iVar6,0);
      iVar4 = *piVar2;
      if (iVar4 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar4 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      uVar13 = FloatVectorSub(CONCAT44(iVar11,iVar11),uVar13,2,0x20);
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar13 = FloatVectorAdd(uVar13,CONCAT44(uVar5,uVar5),2);
    }
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    iVar11 = *piVar2;
    iVar4 = param_1;
    if (iVar11 == 0) goto LAB_0026d0de;
    if ((int)uVar13 == 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      UIMarquee::SetSelection(iVar6,puStack_54,0);
      iVar11 = *piVar2;
      if (iVar11 == 0) goto LAB_0026d0de;
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
      UIMarquee::Stop(iVar6,0);
    }
    else {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_0026d0de;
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
LAB_0026d0de:
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x26d0e3;
  puStack_88 = puVar1;
  iStack_84 = param_1 + 0x90;
  iStack_80 = iVar3;
  uStack_7c = uVar9;
  iStack_78 = iVar11;
  iStack_74 = iVar4;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ed44 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar5;
    cRam0141ed44 = '\x01';
  }
  iVar3 = *(int *)(iVar6 + 0xb4);
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    iVar4 = *(int *)(iVar11 + 0x1c);
  }
  iVar10 = iVar6;
  if (iVar11 == 0 || iVar4 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar11 = func_0x00e899f0();
    uStack_9c = 0x26d335;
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
  piStack_94 = (int *)PTR_DAT_0127eee8;
  do {
    uVar8 = (uint)*(byte *)(iVar6 + 0xb9);
    if (uVar8 == 0) {
      if (iVar10 <= (int)uVar9) {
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
          iVar11 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
          iVar3 = iVar6;
          if (iVar11 != 0) {
            if (*(uint *)(iVar11 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
            if (iVar4 != 0) {
              iVar3 = -(uint)*(byte *)(iVar11 + uVar9 + 0x10);
              uVar13 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
              uStack_98 = 0;
              UIMarquee::Play(iVar4,(int)uVar13,
                              *(uint *)(*(int *)(*piStack_94 + 0x50) + 0x18) ^ 0x80000000,0xffffffff
                             );
              iVar3 = *(int *)(iVar6 + 0x90);
              if (iVar3 != 0) {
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
                if (iVar11 != 0 && iVar4 != 0) {
                  func_0x00e97d5c(&uStack_90,0x1f);
                  iVar4 = (*(code *)*puStack_8c)(uStack_90,0);
                  if (iVar4 != 0) {
                    iVar4 = *(int *)(iVar4 + 0x3c);
                    if (iVar4 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar10 < (int)uVar9) {
      iVar4 = *(int *)(iVar6 + 0x90);
      if (iVar4 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar4 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *piStack_94;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *piStack_94;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
      if (iVar3 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar3 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_0026d32c;
      iVar3 = -(uint)*(byte *)(iVar3 + uVar9 + 0x10);
      uVar13 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uStack_98 = 0;
      UIMarquee::Play(iVar4,(int)uVar13,*(uint *)(*(int *)(*piStack_94 + 0x50) + 0x18) ^ 0x80000000,
                      0xffffffff);
      iVar3 = *(int *)(iVar6 + 0x90);
      if (iVar3 == 0) goto LAB_0026d32c;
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
      if (iVar11 == 0 || iVar4 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(&uStack_90,0x1f);
      iVar11 = (*(code *)*puStack_8c)(uStack_90,0);
      iVar4 = 0;
      if (iVar11 != 0) {
        iVar4 = *(int *)(iVar11 + 0x3c);
      }
      if (iVar11 == 0 || iVar4 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      uStack_98 = 0;
      uVar8 = UIImage::SetTexture(iVar4,uVar5,1,10);
    }
    uVar9 = uVar9 + 1;
    if (8 < (int)uVar9) {
      return uVar8;
    }
  } while( true );
}



// void StatisticsUIForBoss__PlayMarquee (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2690e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint StatisticsUIForBoss::PlayMarquee(int param_1)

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
  
  if (cRam0141ed44 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar1;
    cRam0141ed44 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0xb4);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = *(int *)(iVar2 + 0x1c);
  }
  iVar5 = param_1;
  if (iVar2 == 0 || unaff_r6 == 0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    iVar4 = func_0x00e899f0();
    uStack_34 = 0x26d335;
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
  piStack_2c = (int *)PTR_DAT_0127eee8;
  do {
    uVar3 = (uint)*(byte *)(param_1 + 0xb9);
    if (uVar3 == 0) {
      if (iVar5 <= (int)uVar7) {
        iVar2 = *(int *)(param_1 + 0x90);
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
          iVar4 = *(int *)(*(int *)(iVar6 + 0x50) + 0x14);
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
                              *(uint *)(*(int *)(*piStack_2c + 0x50) + 0x18) ^ 0x80000000,0xffffffff
                             );
              iVar6 = *(int *)(param_1 + 0x90);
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
                    if (iVar2 != 0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if (iVar5 < (int)uVar7) {
      iVar2 = *(int *)(param_1 + 0x90);
      if (iVar2 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *piStack_2c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piStack_2c;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x14);
      if (iVar6 == 0) goto LAB_0026d32c;
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_0026d32c;
      iVar6 = -(uint)*(byte *)(iVar6 + uVar7 + 0x10);
      uVar8 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uStack_30 = 0;
      UIMarquee::Play(iVar2,(int)uVar8,*(uint *)(*(int *)(*piStack_2c + 0x50) + 0x18) ^ 0x80000000,
                      0xffffffff);
      iVar6 = *(int *)(param_1 + 0x90);
      if (iVar6 == 0) goto LAB_0026d32c;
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
      if (iVar4 == 0 || iVar2 == 0) goto LAB_0026d32c;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*uStack_24)(uStack_28,0);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x3c);
      }
      if (iVar4 == 0 || iVar2 == 0) goto LAB_0026d32c;
LAB_0026d30a:
      uStack_30 = 0;
      uVar3 = UIImage::SetTexture(iVar2,uVar1,1,10);
    }
    uVar7 = uVar7 + 1;
    if (8 < (int)uVar7) {
      return uVar3;
    }
  } while( true );
}



// bool StatisticsUIForBoss__IsUnlockEquip (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x269334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint StatisticsUIForBoss::IsUnlockEquip(int param_1)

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



// int32_t StatisticsUIForBoss__GetValue (StatisticsUIForBoss_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x269398

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StatisticsUIForBoss::GetValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// void StatisticsUIForBoss__Exit (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2693e4

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * StatisticsUIForBoss::Exit(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int extraout_r2_16;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  int **ppiVar18;
  undefined4 unaff_r8;
  undefined4 *puVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_700 [4];
  int iStack_6fc;
  undefined1 auStack_6f8 [4];
  undefined1 auStack_6f4 [4];
  undefined4 uStack_6f0;
  undefined *puStack_6dc;
  int iStack_6d8;
  int ***pppiStack_6d4;
  int iStack_6d0;
  undefined1 *puStack_6cc;
  int **ppiStack_668;
  undefined4 uStack_664;
  undefined1 auStack_660 [4];
  int iStack_65c;
  undefined4 *puStack_658;
  undefined4 *puStack_654;
  undefined4 *puStack_650;
  undefined4 uStack_64c;
  undefined4 *puStack_648;
  undefined4 uStack_644;
  undefined4 *puStack_640;
  undefined4 uStack_63c;
  undefined4 *puStack_638;
  undefined4 uStack_634;
  undefined4 *puStack_630;
  int iStack_62c;
  int iStack_628;
  undefined1 auStack_624 [4];
  uint uStack_620;
  undefined *puStack_60c;
  int iStack_608;
  int **ppiStack_604;
  int iStack_600;
  undefined1 *puStack_5fc;
  int *piStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  char *pcStack_580;
  int iStack_57c;
  int iStack_578;
  undefined4 uStack_574;
  int iStack_570;
  int iStack_56c;
  int iStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  int iStack_55c;
  undefined4 uStack_548;
  int iStack_544;
  undefined4 *puStack_540;
  int *piStack_53c;
  int iStack_538;
  undefined4 *puStack_534;
  undefined4 *puStack_530;
  undefined4 uStack_52c;
  undefined4 *puStack_528;
  undefined4 uStack_524;
  undefined4 *puStack_520;
  undefined4 uStack_51c;
  undefined4 *puStack_518;
  undefined8 uStack_514;
  int iStack_50c;
  int iStack_508;
  undefined1 auStack_504 [4];
  undefined4 uStack_500;
  undefined *puStack_4ec;
  int iStack_4e8;
  int **ppiStack_4e4;
  int iStack_4e0;
  undefined1 *puStack_4dc;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  int iStack_4c4;
  int *piStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  int iStack_454;
  char *pcStack_450;
  int iStack_44c;
  undefined4 uStack_444;
  int iStack_440;
  int iStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  undefined4 auStack_430 [3];
  undefined4 uStack_424;
  int iStack_420;
  undefined4 *puStack_41c;
  int *piStack_418;
  int iStack_414;
  undefined4 *puStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined8 uStack_3f0;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  int *piStack_3e0;
  undefined *puStack_3cc;
  int iStack_3c8;
  int *piStack_3c4;
  int iStack_3c0;
  undefined1 *puStack_3bc;
  int iStack_3b0;
  int iStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  int aiStack_348 [4];
  int iStack_338;
  undefined4 *puStack_334;
  int *piStack_330;
  undefined4 *puStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined *puStack_2ec;
  int iStack_2e8;
  int **ppiStack_2e4;
  int iStack_2e0;
  undefined1 *puStack_2dc;
  int *piStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  int iStack_258;
  undefined4 uStack_254;
  int iStack_250;
  int iStack_24c;
  int aiStack_248 [2];
  undefined1 auStack_240 [12];
  undefined4 uStack_234;
  int iStack_230;
  undefined4 *puStack_22c;
  int *piStack_228;
  int iStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  undefined8 uStack_200;
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined *puStack_1dc;
  int iStack_1d8;
  int **ppiStack_1d4;
  int iStack_1d0;
  undefined1 *puStack_1cc;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_144;
  int iStack_140;
  int iStack_13c;
  int aiStack_138 [4];
  undefined4 uStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  int *piStack_11c;
  int iStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  int iStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141ed4c == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
    uVar9 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar9;
    cRam0141ed4c = '\x01';
  }
  UnityEngine.Time::set_timeScale(0,0x3f800000,0);
  if (*(int *)(param_1 + 0x10) != 0) {
    UserState::UnLockEquip(*(int *)(param_1 + 0x10),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = Lobby::GetInstance(0,0);
    if (iVar10 != 0) {
      Lobby::set_IsMasterPlayer(iVar10,0,0);
      if (*(int *)(param_1 + 0x10) != 0) {
        UserState::SetCash(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa4),0);
        if (*(int *)(param_1 + 0x10) != 0) {
          UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa0),0);
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 != 0) && (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 != 0)) {
            GameWorld::get_State(iVar10,0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 != 0) {
              GameApp::Save(iVar10,0);
              if (*(int *)(param_1 + 0xc) != 0) {
                iVar10 = Player::get_Hp(*(int *)(param_1 + 0xc),0);
                if (iVar10 < 1) {
                  if (*(int *)(param_1 + 0x10) != 0) {
                    UserState::AtomicDeadTimer(*(int *)(param_1 + 0x10),0);
                    if (*(int *)(param_1 + 0x10) != 0) {
                      iVar10 = UserState::GetDeadTimer(*(int *)(param_1 + 0x10),0);
                      if (iVar10 != 0) goto LAB_0026d5ac;
                      iVar10 = UnityEngine.Random::Range(0,0,2,0);
                      iVar15 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                        iVar15 = func_0x00e97f1c();
                      }
                      iVar10 = UIConstant::GetMessage(iVar15,iVar10 + 0x13);
                      if (iVar10 != 0) {
                        unaff_r8 = System.String::Replace
                                             (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                              *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar15 = *(int *)(param_1 + 0x3c);
                        iVar10 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar2;
                        }
                        if ((iVar15 != 0) &&
                           (MessageBoxUI::CreateQuery
                                      (iVar15,unaff_r8,
                                       *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2d),
                                       *(undefined1 *)(*(int *)(iVar10 + 0x50) + 9)),
                           *(int *)(param_1 + 0x3c) != 0)) {
                          func_0x00e97d5c(&uStack_20,0xe);
                          piVar11 = (int *)(*(code *)*puStack_1c)(uStack_20);
                          return piVar11;
                        }
                      }
                    }
                  }
                }
                else {
LAB_0026d5ac:
                  if (*(int *)(param_1 + 8) != 0) {
                    func_0x00e97d5c(&uStack_20,7);
                    (*(code *)*puStack_1c)(uStack_20);
                    piVar11 = (int *)UnityEngine.Application::LoadLevel
                                               (0,*(undefined4 *)PTR_DAT_0127f040,0);
                    return piVar11;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  piVar17 = (int *)((ulonglong)uVar20 >> 0x20);
  iVar10 = (int)uVar20;
  piVar11 = (int *)&cRam0141ed50;
  uStack_44 = unaff_r8;
  if (cRam0141ed50 == '\0') {
    uVar9 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar9;
    uVar9 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar9;
    cRam0141ed50 = '\x01';
  }
  StatisticsBaseUI::HandleEvent(iVar10,piVar17,extraout_r2_09);
  if (piVar17 == *(int **)(iVar10 + 0x24)) {
    if ((*(byte *)(iVar10 + 0xb9) & 0xfe) == 4) {
      return (int *)0x4;
    }
    *(undefined1 *)(iVar10 + 0xb9) = 3;
    SetExpVisible(iVar10,1);
    SetComboVisible(iVar10,1);
    SetPickupVisible(iVar10,1);
    iVar15 = extraout_r2_09;
    if (*(int *)(iVar10 + 0x10) != 0) {
      UserState::SetCash(*(int *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0xa4),0);
      iVar15 = extraout_r2_09;
      if (*(int *)(iVar10 + 0x10) != 0) {
        UserState::SetExp(*(int *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0xa0),0);
        CalcExp(iVar10);
        uVar4 = IsUnlockEquip(iVar10);
        *(undefined1 *)(iVar10 + 0x9c) = uVar4;
        iVar15 = extraout_r2_09;
        if (*(int *)(iVar10 + 0xc) != 0) {
          iVar15 = Player::GetMonsterCash(*(int *)(iVar10 + 0xc),0);
          if (*(int *)(iVar10 + 0xc) != 0) {
            iVar14 = Player::GetBossCash(*(int *)(iVar10 + 0xc),0);
            uVar20 = CONCAT44(iVar14,iVar10);
            if (*(int *)(iVar10 + 0xc) != 0) {
              piVar11 = (int *)Player::GetBounsCash(*(int *)(iVar10 + 0xc),0);
              uVar20 = CONCAT44(iVar14,iVar10);
              if (*(int *)(iVar10 + 0xc) != 0) {
                iVar6 = Player::GetPickupCash(*(int *)(iVar10 + 0xc),0);
                *(undefined4 *)(iVar10 + 0xb0) = (char *)((int)piVar11 + iVar14 + iVar6 + iVar15);
                iVar6 = System.Int32::ToString((undefined4 *)(iVar10 + 0xb0),0);
                uVar20 = CONCAT44(iVar14,iVar10);
                if (iVar6 != 0) {
                  uVar9 = System.String::get_Length(iVar6,0);
                  *(undefined4 *)(iVar10 + 0xb4) = uVar9;
                  iVar6 = Res2DManager::GetInstance(0,0);
                  if (iVar6 != 0) {
                    piVar11 = *(int **)(iVar6 + 0x1c);
                  }
                  uVar20 = CONCAT44(iVar14,iVar10);
                  if (iVar6 != 0 && piVar11 != (int *)0x0) {
                    iVar14 = extraout_r2_10;
                    uVar9 = extraout_s1;
                    if ((uint)piVar11[3] < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar14 = extraout_r2_11;
                      uVar9 = extraout_s1_00;
                    }
                    iVar15 = piVar11[0x13];
                    piVar11 = (int *)(9 - *(int *)(iVar10 + 0xb4));
                    iVar6 = 4;
                    iStack_50 = iVar15;
                    do {
                      uVar13 = iVar6 - 4;
                      if ((int)uVar13 < (int)piVar11) {
                        iVar7 = *(int *)(iVar10 + 0x90);
                        uVar20 = CONCAT44(iVar7,iVar10);
                        if (iVar7 == 0) goto LAB_0026db84;
                        if (*(uint *)(iVar7 + 0xc) <= uVar13) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar14 = extraout_r2_12;
                        }
                        iVar16 = *(int *)(iVar7 + iVar6 * 4);
                        if (iVar16 != 0) {
                          iVar14 = *(int *)(iVar16 + 0x3c);
                        }
                        uVar20 = CONCAT44(iVar7,iVar10);
                        if (iVar16 == 0 || iVar14 == 0) goto LAB_0026db84;
                        func_0x00e97d5c(&uStack_4c,0x1f);
                        iVar16 = (*(code *)*puStack_48)(uStack_4c,0);
                        iVar14 = 0;
                        if (iVar16 != 0) {
                          iVar14 = *(int *)(iVar16 + 0x3c);
                        }
                        uVar20 = CONCAT44(iVar7,iVar10);
                        if (iVar16 == 0 || iVar14 == 0) goto LAB_0026db84;
                        uStack_58 = 0;
                        UIImage::SetTexture(iVar14,iVar15,1,0);
                        iVar14 = extraout_r2_13;
                        uVar9 = extraout_s1_01;
                      }
                      else {
                        uVar20 = FixedToFP(CONCAT44(uVar9,*(undefined4 *)(iVar10 + 0xb4)),0,0,0,0x20
                                          );
                        uVar9 = _powf(0x41200000,(int)uVar20);
                        uVar20 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
                        uVar9 = ___modsi3(*(undefined4 *)(iVar10 + 0xb0),(int)uVar20);
                        uVar9 = ___divsi3(uVar9,(int)uVar20 / 10);
                        iVar14 = *(int *)(iVar10 + 0x90);
                        iVar15 = iVar10;
                        uVar20 = CONCAT44(uVar9,iVar14);
                        if (iVar14 == 0) goto LAB_0026db84;
                        if (*(uint *)(iVar14 + 0xc) <= uVar13) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar7 = *(int *)(iVar14 + iVar6 * 4);
                        uVar20 = CONCAT44(uVar9,iVar14);
                        if (iVar7 == 0) goto LAB_0026db84;
                        UIMarquee::SetSelection(iVar7,uVar9,0);
                        iVar15 = iStack_50;
                        iVar14 = *(int *)(iVar10 + 0x90);
                        uVar20 = CONCAT44(iVar14,iVar10);
                        if (iVar14 == 0) goto LAB_0026db84;
                        if (*(uint *)(iVar14 + 0xc) <= uVar13) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar7 = *(int *)(iVar14 + iVar6 * 4);
                        uVar20 = CONCAT44(iVar14,iVar10);
                        if (iVar7 == 0) goto LAB_0026db84;
                        UIMarquee::Stop(iVar7,0);
                        iVar7 = *(int *)(iVar10 + 0x90);
                        uVar20 = CONCAT44(iVar7,iVar10);
                        if (iVar7 == 0) goto LAB_0026db84;
                        iVar14 = extraout_r2_14;
                        if (*(uint *)(iVar7 + 0xc) <= uVar13) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar14 = extraout_r2_15;
                        }
                        iVar16 = *(int *)(iVar7 + iVar6 * 4);
                        if (iVar16 != 0) {
                          iVar14 = *(int *)(iVar16 + 0x3c);
                        }
                        uVar20 = CONCAT44(iVar7,iVar10);
                        if (iVar16 == 0 || iVar14 == 0) goto LAB_0026db84;
                        func_0x00e97d5c(&uStack_4c,0x1f);
                        iVar16 = (*(code *)*puStack_48)(uStack_4c,0);
                        iVar14 = 0;
                        if (iVar16 != 0) {
                          iVar14 = *(int *)(iVar16 + 0x3c);
                        }
                        uVar20 = CONCAT44(iVar7,iVar10);
                        if (iVar16 == 0 || iVar14 == 0) goto LAB_0026db84;
                        uStack_58 = 0;
                        UIImage::SetTexture(iVar14,iVar15,1,10);
                        *(int *)(iVar10 + 0xb4) = *(int *)(iVar10 + 0xb4) + -1;
                        iVar14 = extraout_r2_16;
                        uVar9 = extraout_s1_02;
                      }
                      iVar16 = iVar6 + -3;
                      iVar6 = iVar6 + 1;
                    } while (iVar16 < 9);
                    uVar20 = CONCAT44(iVar7,iVar10);
                    if (*(int *)(iVar10 + 0x28) != 0) {
                      UIControl::set_Enable(*(int *)(iVar10 + 0x28),1,0);
                      iVar14 = AudioManager::GetInstance(0,0);
                      piVar11 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar20 = CONCAT44(iVar7,iVar10);
                      if (iVar14 != 0) {
                        piVar11 = (int *)AudioManager::PlaySound
                                                   (iVar14,**(undefined4 **)(*piVar11 + 0x50),0);
                        return piVar11;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_0026db84;
  }
  if (piVar17 != *(int **)(iVar10 + 0x28)) {
    piVar12 = *(int **)(iVar10 + 0x3c);
    if (piVar17 != piVar12) {
      return piVar12;
    }
    iVar15 = extraout_r2_09;
    if (piVar12 != (int *)0x0) {
      uVar13 = MessageBoxUI::GetEventID(piVar12,0);
      piVar11 = (int *)PTR_DAT_0127e7f0;
      uVar20 = CONCAT44(uVar13,iVar10);
      iVar14 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *piVar11;
      }
      uVar21 = CONCAT44(*(int *)(iVar14 + 0x50),iVar14);
      iVar15 = extraout_r2_09;
      if (uVar13 != *(byte *)(*(int *)(iVar14 + 0x50) + 9)) goto LAB_0026db88;
      iVar14 = AudioManager::GetInstance(0,0);
      piVar11 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar15 = extraout_r2_09;
      uVar20 = CONCAT44(iVar14,iVar10);
      if ((iVar14 != 0) &&
         (AudioManager::PlaySound(iVar14,**(undefined4 **)(*piVar11 + 0x50),0),
         iVar15 = extraout_r2_09, uVar20 = CONCAT44(iVar14,iVar10), *(int *)(iVar10 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_4c,0xd);
        (*(code *)*puStack_48)(uStack_4c);
        iVar15 = extraout_r2_09;
        uVar20 = CONCAT44(iVar14,iVar10);
        if (*(int *)(iVar10 + 8) != 0) {
          func_0x00e97d5c(&uStack_4c,7);
          (*(code *)*puStack_48)(uStack_4c);
          if (extraout_r2_09 == 10) {
            iVar15 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              iVar15 = func_0x00e97f1c();
            }
            piVar11 = (int *)0x1;
            UIConstant::GotoShopAndCustomize(iVar15,1,4);
            iVar15 = extraout_r2_09;
            uVar20 = CONCAT44(iVar14,iVar10);
            if (*(int *)(iVar10 + 0x10) == 0) goto LAB_0026db84;
            *(undefined1 *)(*(int *)(iVar10 + 0x10) + 0x8a) = 1;
            uVar9 = *(undefined4 *)PTR_DAT_0127e698;
          }
          else {
            uVar9 = *(undefined4 *)PTR_DAT_0127f040;
          }
          piVar11 = (int *)UnityEngine.Application::LoadLevel(0,uVar9,0);
          return piVar11;
        }
      }
    }
    goto LAB_0026db84;
  }
  if (*(char *)(iVar10 + 0xb9) == '\x04') {
LAB_0026db32:
    Exit(iVar10);
  }
  else if (*(char *)(iVar10 + 0xb9) == '\x03') {
    if (*(char *)(iVar10 + 0x9c) == '\0') goto LAB_0026db32;
    *(undefined1 *)(iVar10 + 0xb9) = 4;
    SetStatisticsPanel(iVar10,0);
    UnlockEquip(iVar10);
  }
  iVar10 = AudioManager::GetInstance(0,0);
  piVar11 = (int *)PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar15 = extraout_r2_09;
  if (iVar10 == 0) {
LAB_0026db84:
    do {
      do {
        uVar21 = func_0x00e899f0();
LAB_0026db88:
        iVar10 = (int)((ulonglong)uVar21 >> 0x20);
        iVar14 = (int)uVar20;
        if (((*(byte *)((int)uVar21 + 0xad) & 1) != 0) && (*(int *)((int)uVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)(*piVar11 + 0x50);
        }
        if ((int *)((ulonglong)uVar20 >> 0x20) != (int *)(uint)*(byte *)(iVar10 + 0x18)) {
          return (int *)(uint)*(byte *)(iVar10 + 0x18);
        }
        iVar10 = AudioManager::GetInstance(0,0);
        piVar11 = (int *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar20 = CONCAT44(iVar10,iVar14);
      } while (iVar10 == 0);
      piVar17 = (int *)AudioManager::PlaySound(iVar10,**(undefined4 **)(*piVar11 + 0x50),0);
      if (iVar15 != 9) {
        return piVar17;
      }
      uVar20 = CONCAT44(iVar10,iVar14);
    } while (*(int *)(iVar14 + 0x3c) == 0);
    func_0x00e97d5c(&uStack_4c,0xd);
    piVar11 = (int *)(*(code *)*puStack_48)(uStack_4c);
    return piVar11;
  }
  uVar9 = **(undefined4 **)(*piVar11 + 0x50);
  uVar13 = (uint)bRam0141c428;
  if (uVar13 == 0) {
    uVar5 = func_0x00e8e844(0x77,uVar9,0);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar15 = AudioManager::LoadSound(uVar13,uVar9);
  if (iVar15 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar15,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar9,0);
    if (iVar14 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar9 = UnityEngine.Component::get_transform(iVar10,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar14,0);
        iVar7 = UnityEngine.Component::get_transform(iVar10,0);
        if ((iVar7 != 0) && (UnityEngine.Transform::get_position(&uStack_4c,iVar7,0), iVar6 != 0)) {
          UnityEngine.Transform::set_position(iVar6,uStack_4c,puStack_48,uStack_44);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar9,0);
          if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar11 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar11,iVar15,0);
            UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iVar10 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar11,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
            UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar10 + 0x10),0);
            uVar9 = UnityEngine.AudioClip::get_length(iVar15,0);
            piVar11 = (int *)UnityEngine.Object::Destroy(0,iVar14,uVar9,0);
            return piVar11;
          }
        }
      }
    }
  }
  uStack_f4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_54 = 0x64315;
  puStack_c4 = &uStack_58;
  puStack_bc = (undefined1 *)(aiStack_138 + 2);
  iVar14 = iRam00064618 + 0x6434e;
  iStack_c0 = (uRam0006461c | 1) + 0x6435c;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  uStack_ec = extraout_r2;
  iStack_c8 = iVar14;
  uVar9 = func_0x00e0bfbc(auStack_e4);
  uVar20 = uStack_f4;
  if (cVar3 == '\0') {
    iStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    iStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    iStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar20 = uStack_f4;
  }
  uStack_f4._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
  iStack_e0 = 0xffffffff;
  iVar6 = AudioManager::LoadMusic(uVar9,uStack_f4._4_4_);
  uStack_f4 = uVar20;
  iStack_e0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_f4,0);
  if (iVar7 != 0) {
    iStack_e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_fc,4);
    iStack_e0 = 0xffffffff;
    iStack_e8 = (*(code *)*puStack_f8)(uStack_fc);
    if (iStack_e8 == 0) {
      iStack_e0 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      iVar14 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_104);
      puStack_110 = (undefined4 *)PTR_DAT_0127c754;
      puStack_114 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_11c = (int *)PTR_DAT_0127c380;
      puStack_120 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_118 = iVar6;
    }
    do {
      iStack_e0 = iVar14;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_e8);
      iStack_e0 = 0xe;
      iVar10 = (*(code *)*puStack_100)(uStack_104);
      if (iVar10 == 0) {
        iVar10 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_e0 = 1;
      func_0x00e97d9c(&uStack_10c,0,*puStack_110,iStack_e8);
      iStack_e0 = 2;
      uVar9 = (*(code *)*puStack_108)(uStack_10c);
      iStack_e0 = 3;
      iVar10 = func_0x00055ca4(uVar9,*puStack_114);
      if (iVar10 == 0) {
        iStack_e0 = 4;
        iVar10 = func_0x00e899f0();
      }
      iStack_e0 = 5;
      iStack_124 = UnityEngine.Object::get_name(iVar10,0);
      iVar10 = iStack_118;
      if (iStack_118 == 0) {
        iStack_e0 = 6;
        iVar10 = func_0x00e899f0();
      }
      iStack_e0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar10,0);
      if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) && (*(int *)(*piStack_11c + 0x60) == 0)) {
        iStack_e0 = 8;
        uStack_128 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_128;
      }
      iStack_e0 = 9;
      aiStack_138[2] = 0;
      uVar9 = System.String::Concat(0,*puStack_120,uVar9,uStack_ec);
      iVar10 = iStack_124;
      if (iStack_124 == 0) {
        iStack_e0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1;
        iVar10 = extraout_r2_00;
      }
      iStack_e0 = 0xb;
      iVar10 = System.String::Equals(iVar10,uVar9,0);
      uVar20 = CONCAT44(puStack_110,&uStack_104);
      iVar14 = 0xd;
    } while (iVar10 == 0);
    iVar10 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_e0 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar20 = uStack_f4;
    if (iVar15 != 0) {
      iStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)puVar2);
      iStack_e0 = 0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
      uVar20 = uStack_f4;
    }
    uStack_f4._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
    uStack_f4._0_4_ = (undefined4)uVar20;
    if ((iVar10 == 0x6d) || (iVar10 != 0x75)) {
      iStack_e0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_f4,uStack_f4._4_4_,uStack_ec);
      uStack_f4 = uVar20;
      uVar20 = uStack_f4;
    }
    uStack_f4 = uVar20;
    piVar11 = (int *)func_0x00e0bfa4(auStack_e4);
    return piVar11;
  }
  iStack_e0 = 0xffffffff;
  func_0x00e899f0();
  iStack_e0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_e0 = 0xffffffff;
  func_0x00047c54(iVar10);
  aiStack_138[0] = extraout_r3 << 4;
  iVar7 = iVar6 * 0x80;
  aiStack_138[1] = 0x64617;
  uStack_144 = 0xffffffff;
  uVar13 = (uint)bRam0141c42c;
  iStack_150 = iVar10;
  iStack_14c = iVar15;
  iStack_140 = iVar6;
  iStack_13c = iVar14;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar10 = AudioManager::LoadSound(uVar13,extraout_r1_00);
  if (iVar10 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar10,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_160 = 0;
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,extraout_r2_01);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar9,0);
    if (iVar14 != 0) {
      iVar15 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar9 = UnityEngine.Component::get_transform(iVar7,0);
      if (iVar15 != 0) {
        UnityEngine.Transform::set_parent(iVar15,uVar9,0);
        iVar15 = UnityEngine.GameObject::get_transform(iVar14,0);
        iVar6 = UnityEngine.Component::get_transform(iVar7,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_15c,iVar6,0);
          if (iVar15 != 0) {
            uStack_160 = 0;
            UnityEngine.Transform::set_position(iVar15,uStack_15c,uStack_158,uStack_154);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar9,0);
            if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar11 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar11,iVar10,0);
              UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iVar7 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar11,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
              UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar7 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar10,0);
              piVar11 = (int *)UnityEngine.Object::Destroy(0,iVar14,uVar9,0);
              return piVar11;
            }
          }
        }
      }
    }
  }
  uStack_200 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_164 = 0x64841;
  ppiStack_1d4 = &piStack_168;
  puStack_1cc = auStack_240;
  iStack_1d8 = iRam00064b3c + 0x6487a;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  iStack_1d0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_168 = aiStack_138;
  uVar9 = func_0x00e0bfbc(auStack_1f4);
  uVar20 = uStack_200;
  if (cVar3 == '\0') {
    iStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    iStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    iStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar20 = uStack_200;
  }
  uStack_200._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
  iStack_1f0 = 0xffffffff;
  iVar15 = AudioManager::LoadMusic(uVar9,uStack_200._4_4_);
  uStack_200 = uVar20;
  iStack_1f0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_200,0);
  if (iVar6 != 0) {
    iStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_208,4);
    iStack_1f0 = 0xffffffff;
    iStack_1f8 = (*(code *)*puStack_204)(uStack_208);
    if (iStack_1f8 == 0) {
      iStack_1f0 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      iVar14 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_210);
      puStack_21c = (undefined4 *)PTR_DAT_0127c754;
      puStack_220 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_228 = (int *)PTR_DAT_0127c380;
      puStack_22c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_224 = iVar15;
    }
    do {
      iStack_1f0 = iVar14;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_1f8);
      iStack_1f0 = 0xe;
      iVar10 = (*(code *)*puStack_20c)(uStack_210);
      if (iVar10 == 0) {
        iVar10 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_1f0 = 1;
      func_0x00e97d9c(&uStack_218,0,*puStack_21c,iStack_1f8);
      iStack_1f0 = 2;
      uVar9 = (*(code *)*puStack_214)(uStack_218);
      iStack_1f0 = 3;
      iVar10 = func_0x00055ca4(uVar9,*puStack_220);
      if (iVar10 == 0) {
        iStack_1f0 = 4;
        iVar10 = func_0x00e899f0();
      }
      iStack_1f0 = 5;
      iStack_230 = UnityEngine.Object::get_name(iVar10,0);
      iVar10 = iStack_224;
      if (iStack_224 == 0) {
        iStack_1f0 = 6;
        iVar10 = func_0x00e899f0();
      }
      iStack_1f0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar10,0);
      if (((*(byte *)(*piStack_228 + 0xad) & 1) != 0) && (*(int *)(*piStack_228 + 0x60) == 0)) {
        iStack_1f0 = 8;
        uStack_234 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_234;
      }
      iStack_1f0 = 9;
      uVar9 = System.String::Concat(0,*puStack_22c,uVar9,0);
      iVar10 = iStack_230;
      if (iStack_230 == 0) {
        iStack_1f0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_01;
        iVar10 = extraout_r2_02;
      }
      iStack_1f0 = 0xb;
      iVar10 = System.String::Equals(iVar10,uVar9,0);
      uVar20 = CONCAT44(puStack_21c,&uStack_210);
      iVar14 = 0xd;
    } while (iVar10 == 0);
    iVar10 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_1f0 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_1f8,*(undefined4 *)PTR_DAT_0127c314);
    uVar20 = uStack_200;
    if (iVar15 != 0) {
      iStack_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_208,0,*(undefined4 *)puVar2);
      iStack_1f0 = 0xffffffff;
      (*(code *)*puStack_204)(uStack_208);
      uVar20 = uStack_200;
    }
    uStack_200._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
    uStack_200._0_4_ = (undefined4)uVar20;
    if ((iVar10 == 0x6c) || (iVar10 != 0x73)) {
      iStack_1f0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_200,uStack_200._4_4_);
      uStack_200 = uVar20;
      uVar20 = uStack_200;
    }
    uStack_200 = uVar20;
    piVar11 = (int *)func_0x00e0bfa4(auStack_1f4);
    return piVar11;
  }
  iStack_1f0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1f0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1f0 = 0xffffffff;
  uVar20 = func_0x00047c54(iVar7);
  iVar14 = (int)uVar20;
  aiStack_248[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_24c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_248[1] = 0x64b3b;
  uStack_254 = 0xffffffff;
  uVar13 = (uint)bRam0141c430;
  iStack_25c = iVar7;
  iStack_258 = iVar10;
  iStack_250 = iVar15;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar10 = AudioManager::LoadSound(uVar13,(int)((ulonglong)uVar20 >> 0x20));
  if (iVar10 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar10,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar15,uVar9,0);
    if (iVar15 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar15,0);
      uVar9 = UnityEngine.Component::get_transform(iVar14,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar15,0);
        iVar7 = UnityEngine.Component::get_transform(iVar14,0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position(&uStack_268,iVar7,0);
          if (iVar6 != 0) {
            uStack_26c = 0;
            UnityEngine.Transform::set_position(iVar6,uStack_268,uStack_264,uStack_260);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar15,uVar9,0);
            if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar11 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar11,iVar10,0);
              UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iVar14 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar11,1,0);
              UnityEngine.AudioSource::Play(piVar11,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
              UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar14 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar10,0);
              piVar11 = (int *)UnityEngine.Object::Destroy(0,iVar15,uVar9,0);
              return piVar11;
            }
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  uStack_328 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uStack_270 = 0x64d65;
  ppiStack_2e4 = &piStack_274;
  puStack_2dc = (undefined1 *)(aiStack_348 + 2);
  iStack_2e8 = iRam0006503c + 0x64d9e;
  uVar13 = (uint)bRam0141c414;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  iStack_2e0 = (uRam00065040 | 1) + 0x64db6;
  piStack_274 = aiStack_248;
  func_0x00e0bfbc(auStack_304);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_300 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_300 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_300 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_300 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_300 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uStack_300 = 0xffffffff;
  iVar15 = UnityEngine.Component::get_transform((int)uVar20,0);
  if (iVar15 != 0) {
    uStack_300 = 0xffffffff;
    func_0x00e97d5c(&uStack_310,4);
    uStack_300 = 0xffffffff;
    iStack_308 = (*(code *)*puStack_30c)(uStack_310);
    if (iStack_308 == 0) {
      uStack_300 = 10;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xb;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_318);
      puStack_324 = (undefined4 *)PTR_DAT_0127c754;
      puStack_32c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_330 = (int *)PTR_DAT_0127c380;
      puStack_334 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_300 = uVar13;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_308);
      uStack_300 = 0xc;
      iVar10 = (*(code *)*puStack_314)(uStack_318);
      if (iVar10 == 0) {
        iVar10 = 0x61;
        piVar11 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_300 = 1;
      func_0x00e97d9c(&uStack_320,0,*puStack_324,iStack_308);
      uStack_300 = 2;
      uVar9 = (*(code *)*puStack_31c)(uStack_320);
      uStack_300 = 3;
      iVar10 = func_0x00055ca4(uVar9,*puStack_32c);
      if (iVar10 == 0) {
        uStack_300 = 4;
        iVar10 = func_0x00e899f0();
      }
      uStack_300 = 5;
      iStack_338 = UnityEngine.Object::get_name(iVar10,0);
      if (((*(byte *)(*piStack_330 + 0xad) & 1) != 0) && (*(int *)(*piStack_330 + 0x60) == 0)) {
        uStack_300 = 6;
        func_0x00e97f1c();
      }
      uStack_300 = 7;
      uVar9 = System.String::Concat(0,*puStack_334,uStack_328,0);
      iVar10 = iStack_338;
      if (iStack_338 == 0) {
        uStack_300 = 8;
        func_0x00e899f0(8,uVar9);
        uVar9 = extraout_r1_02;
        iVar10 = extraout_r2_03;
      }
      uStack_300 = 9;
      iVar10 = System.String::Equals(iVar10,uVar9,0);
      uVar20 = CONCAT44(puStack_324,&uStack_318);
      uVar13 = 0xb;
    } while (iVar10 == 0);
    piVar11 = (int *)0x1;
    iVar10 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_300 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_308,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStack_300 = 0xffffffff;
      func_0x00e97d9c(&uStack_310,0,*(undefined4 *)puVar2);
      uStack_300 = 0xffffffff;
      (*(code *)*puStack_30c)(uStack_310);
    }
    if ((iVar10 == 0x61) || (iVar10 != 99)) {
      piVar11 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_304);
    return piVar11;
  }
  uStack_300 = 0xffffffff;
  func_0x00e899f0();
  uStack_300 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_300 = 0xffffffff;
  uStack_3f0 = func_0x00047c54(iVar14);
  cVar3 = cRam0141c418;
  aiStack_348[0] = extraout_r3_01 << 4;
  iStack_3b0 = uVar13 << 6;
  aiStack_348[1] = 0x6503b;
  piStack_3c4 = aiStack_348;
  puStack_3bc = (undefined1 *)auStack_430;
  iStack_3c8 = iRam00065398 + 0x6508a;
  iStack_3a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar11 = &iStack_3b0;
  uStack_3a8 = aiStack_348[2];
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  iStack_3c0 = (uRam0006539c | 1) + 0x650b2;
  iStack_3ac = extraout_r3_01;
  uVar9 = func_0x00e0bfbc(auStack_3e4);
  uVar20 = uStack_3f0;
  if (cVar3 == '\0') {
    piStack_3e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    piStack_3e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    piStack_3e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    piStack_3e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    piStack_3e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar20 = uStack_3f0;
  }
  uStack_3f0._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
  piStack_3e0 = (int *)0xffffffff;
  iVar15 = AudioManager::LoadMusic(uVar9,uStack_3f0._4_4_);
  uStack_3f0 = uVar20;
  piStack_3e0 = (int *)0xffffffff;
  iVar14 = UnityEngine.Component::get_transform((undefined4)uStack_3f0,0);
  if (iVar14 != 0) {
    piStack_3e0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_3f8,4);
    piStack_3e0 = (int *)0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3f4)(uStack_3f8);
    if (iStack_3e8 == 0) {
      piStack_3e0 = (int *)0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      piVar11 = (int *)0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_400);
      puStack_40c = (undefined4 *)PTR_DAT_0127c754;
      puStack_410 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_418 = (int *)PTR_DAT_0127c380;
      puStack_41c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_414 = iVar15;
    }
    do {
      piStack_3e0 = piVar11;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_3e8);
      piStack_3e0 = (int *)0xe;
      iVar10 = (*(code *)*puStack_3fc)(uStack_400);
      if (iVar10 == 0) goto LAB_0006535a;
      piStack_3e0 = (int *)0x1;
      func_0x00e97d9c(&uStack_408,0,*puStack_40c,iStack_3e8);
      piStack_3e0 = (int *)0x2;
      uVar9 = (*(code *)*puStack_404)(uStack_408);
      piStack_3e0 = (int *)0x3;
      iVar10 = func_0x00055ca4(uVar9,*puStack_410);
      if (iVar10 == 0) {
        piStack_3e0 = (int *)0x4;
        iVar10 = func_0x00e899f0();
      }
      piStack_3e0 = (int *)0x5;
      iStack_420 = UnityEngine.Object::get_name(iVar10,0);
      iVar10 = iStack_414;
      if (iStack_414 == 0) {
        piStack_3e0 = (int *)0x6;
        iVar10 = func_0x00e899f0();
      }
      piStack_3e0 = (int *)0x7;
      uVar9 = UnityEngine.Object::get_name(iVar10,0);
      if (((*(byte *)(*piStack_418 + 0xad) & 1) != 0) && (*(int *)(*piStack_418 + 0x60) == 0)) {
        piStack_3e0 = (int *)0x8;
        uStack_424 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_424;
      }
      piStack_3e0 = (int *)0x9;
      uVar9 = System.String::Concat(0,*puStack_41c,uVar9,0);
      iVar10 = iStack_420;
      if (iStack_420 == 0) {
        piStack_3e0 = (int *)0xa;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_03;
        iVar10 = extraout_r2_04;
      }
      piStack_3e0 = (int *)0xb;
      iVar10 = System.String::Equals(iVar10,uVar9,0);
      uVar20 = CONCAT44(puStack_40c,&uStack_400);
      piVar11 = (int *)0xd;
    } while (iVar10 == 0);
    iVar10 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar14 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_3e0 = (int *)0xffffffff;
      iVar15 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar20 = uStack_3f0;
      if (iVar15 != 0) {
        piStack_3e0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_3f8,0,*(undefined4 *)puVar2);
        piStack_3e0 = (int *)0xffffffff;
        (*(code *)*puStack_3f4)(uStack_3f8);
        uVar20 = uStack_3f0;
      }
      uStack_3f0._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
      uStack_3f0._0_4_ = (undefined4)uVar20;
      if ((iVar10 == 0x6c) || (iVar10 != 0x74)) {
        piStack_3e0 = (int *)0xffffffff;
        auStack_430[0] = uStack_3a8;
        AudioManager::PlaySoundAt((undefined4)uStack_3f0,uStack_3f0._4_4_,iStack_3b0,iStack_3ac);
        uStack_3f0 = uVar20;
        uVar20 = uStack_3f0;
      }
      uStack_3f0 = uVar20;
      func_0x00e0bfa4(auStack_3e4);
      if (iVar14 == iStack_3a4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar10 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_3e0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_3e0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_3e0 = (int *)0xffffffff;
  uVar20 = func_0x00047c54(&cRam0141c418);
  iStack_454 = (int)uVar20;
  iStack_438 = extraout_r3_02 << 4;
  iStack_43c = extraout_r3_02 << 7;
  uStack_434 = 0x65399;
  uStack_444 = 0xffffffff;
  pcStack_450 = &cRam0141c418;
  uVar13 = (uint)bRam0141c420;
  iStack_44c = iVar10;
  iStack_440 = iVar15;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    iVar10 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar15 = AudioManager::LoadSound(uVar13,(int)((ulonglong)uVar20 >> 0x20));
  if (iVar15 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar15,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar9,0);
    if (iVar14 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar9 = UnityEngine.Component::get_transform(iStack_454,0);
      iVar10 = extraout_r3_02;
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar14,0);
        if (iVar6 != 0) {
          uStack_458 = 0;
          UnityEngine.Transform::set_position(iVar6,extraout_r2_05,extraout_r3_02,auStack_430[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar9,0);
          if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar11 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar11,iVar15,0);
            iVar10 = iStack_454;
            UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iStack_454 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar11,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar11,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
            UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar10 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar11,0x42c80000,0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar15,0);
            puVar19 = auStack_430;
            uVar9 = uStack_444;
            iVar10 = iStack_440;
            iVar15 = iStack_43c;
            iVar6 = iStack_438;
            uVar5 = uStack_434;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_514 = func_0x00e899f0();
  uVar9 = uStack_458;
  cVar3 = cRam0141c41c;
  uStack_45c = 0x655c9;
  ppiStack_4e4 = &piStack_460;
  puStack_4dc = (undefined1 *)&uStack_560;
  iStack_4c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_4e8 = iRam0006592c + 0x65616;
  uStack_4c8 = uStack_458;
  iStack_50c = iStack_454;
  iStack_4e0 = (uRam00065930 | 1) + 0x65630;
  puStack_4ec = PTR____gxx_personality_sj0_0127c070;
  uStack_4d0 = extraout_r2_06;
  uStack_4cc = extraout_r3_03;
  piStack_460 = &iStack_438;
  uVar5 = func_0x00e0bfbc(auStack_504);
  uVar20 = uStack_514;
  if (cVar3 == '\0') {
    uStack_500 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_500 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_500 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_500 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_500 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar20 = uStack_514;
  }
  uStack_514._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
  uStack_500 = 0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar5,uStack_514._4_4_);
  uStack_514 = uVar20;
  uStack_500 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_514,0);
  if (iVar6 != 0) {
    uStack_500 = 0xffffffff;
    func_0x00e97d5c(&uStack_51c,4);
    uStack_500 = 0xffffffff;
    iStack_508 = (*(code *)*puStack_518)(uStack_51c);
    if (iStack_508 == 0) {
      uStack_500 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_524);
      puStack_530 = (undefined4 *)PTR_DAT_0127c754;
      puStack_534 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_53c = (int *)PTR_DAT_0127c380;
      puStack_540 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_538 = iVar14;
    }
    do {
      uStack_500 = uVar9;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_508);
      uStack_500 = 0xe;
      iVar10 = (*(code *)*puStack_520)(uStack_524);
      if (iVar10 == 0) goto LAB_000658ee;
      uStack_500 = 1;
      func_0x00e97d9c(&uStack_52c,0,*puStack_530,iStack_508);
      uStack_500 = 2;
      uVar9 = (*(code *)*puStack_528)(uStack_52c);
      uStack_500 = 3;
      iVar10 = func_0x00055ca4(uVar9,*puStack_534);
      if (iVar10 == 0) {
        uStack_500 = 4;
        iVar10 = func_0x00e899f0();
      }
      uStack_500 = 5;
      iStack_544 = UnityEngine.Object::get_name(iVar10,0);
      iVar10 = iStack_538;
      if (iStack_538 == 0) {
        uStack_500 = 6;
        iVar10 = func_0x00e899f0();
      }
      uStack_500 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar10,0);
      if (((*(byte *)(*piStack_53c + 0xad) & 1) != 0) && (*(int *)(*piStack_53c + 0x60) == 0)) {
        uStack_500 = 8;
        uStack_548 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_548;
      }
      uStack_500 = 9;
      uStack_560 = 0;
      uVar9 = System.String::Concat(0,*puStack_540,uVar9,iStack_50c);
      iVar10 = iStack_544;
      if (iStack_544 == 0) {
        uStack_500 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_04;
        iVar10 = extraout_r2_07;
      }
      uStack_500 = 0xb;
      iVar10 = System.String::Equals(iVar10,uVar9,0);
      uVar20 = CONCAT44(puStack_530,&uStack_524);
      uVar9 = 0xd;
    } while (iVar10 == 0);
    iVar10 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar14 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_500 = 0xffffffff;
      iVar15 = func_0x00e91ac4(iStack_508,*(undefined4 *)PTR_DAT_0127c314);
      uVar20 = uStack_514;
      if (iVar15 != 0) {
        uStack_500 = 0xffffffff;
        func_0x00e97d9c(&uStack_51c,0,*(undefined4 *)puVar2);
        uStack_500 = 0xffffffff;
        (*(code *)*puStack_518)(uStack_51c);
        uVar20 = uStack_514;
      }
      uStack_514._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
      uStack_514._0_4_ = (undefined4)uVar20;
      if ((iVar10 == 0x6d) || (iVar10 != 0x76)) {
        uStack_500 = 0xffffffff;
        uStack_560 = uStack_4c8;
        iStack_55c = iStack_50c;
        AudioManager::PlaySoundAt((undefined4)uStack_514,uStack_514._4_4_,uStack_4d0,uStack_4cc);
        uStack_514 = uVar20;
        uVar20 = uStack_514;
      }
      uStack_514 = uVar20;
      func_0x00e0bfa4(auStack_504);
      if (iVar14 == iStack_4c4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar10 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_500 = 0xffffffff;
  func_0x00e899f0();
  uStack_500 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_500 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_568 = extraout_r3_04 << 4;
  uStack_564 = 0x6592d;
  iStack_56c = 0x7a;
  uStack_574 = 0xffffffff;
  pcStack_580 = &cRam0141c41c;
  iStack_584 = 0x3d00;
  uVar13 = (uint)bRam0141c424;
  iStack_57c = iVar10;
  iStack_578 = iVar15;
  iStack_570 = iVar14;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar15 = AudioManager::LoadSound(uVar13,extraout_r1_05);
  iVar10 = extraout_r3_04;
  if (iVar15 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar15,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_588 = 0;
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,iStack_55c);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar9,0);
    if (iVar14 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar9 = UnityEngine.Component::get_transform(iStack_584,0);
      if (iVar6 != 0) {
        iVar10 = 0;
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar14,0);
        if (iVar6 != 0) {
          uStack_588 = 0;
          UnityEngine.Transform::set_position(iVar6,extraout_r2_08,extraout_r3_04,uStack_560);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar11 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar9,0);
          if (((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar11 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar11,iVar15,0);
            iVar10 = iStack_584;
            UnityEngine.AudioSource::set_volume(piVar11,*(undefined4 *)(iStack_584 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar11,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar11,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar11,0,0);
            UnityEngine.AudioSource::set_mute(piVar11,*(undefined1 *)(iVar10 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar11,0x42c80000,0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar15,0);
            puVar19 = &uStack_560;
            uVar9 = uStack_574;
            iVar10 = iStack_570;
            iVar15 = iStack_56c;
            iVar6 = iStack_568;
            uVar5 = uStack_564;
code_r0x0051c0d4:
            puVar19[-1] = uVar5;
            puVar19[-2] = iVar6;
            puVar19[-3] = iVar15;
            puVar19[-4] = iVar10;
            puVar19[-5] = uVar9;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar14,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar11 = (int *)(*pcRam01424a64)(iVar14,uVar8);
            return piVar11;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uStack_58c = 0x65b5b;
  ppiVar18 = &piStack_590;
  puStack_5fc = auStack_660;
  iStack_608 = iRam00065ed0 + 0x65b94;
  uVar13 = (uint)bRam0141c434;
  puStack_60c = PTR____gxx_personality_sj0_0127c070;
  iStack_600 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_604 = ppiVar18;
  piStack_590 = &iStack_568;
  func_0x00e0bfbc(auStack_624);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_620 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_620 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_620 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_620 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_620 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_620 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStack_620 = 0xffffffff;
  iStack_62c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_620 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_62c,0);
  uStack_620 = 0xffffffff;
  iVar15 = UnityEngine.Component::get_transform(uVar9,0);
  if (iVar15 == 0) {
    uStack_620 = 0xffffffff;
    func_0x00e899f0();
    uStack_620 = 0xffffffff;
    func_0x00047c54(iVar10);
LAB_00065eba:
    uStack_620 = 0xffffffff;
    func_0x00e899f0();
    uStack_620 = 0xffffffff;
    uVar9 = 0x65ecf;
    piVar11 = (int *)func_0x00e0bfa0();
    iVar10 = 0x24;
    ppiVar18 = (int **)(extraout_r3_05 << 4);
  }
  else {
    uStack_620 = 0xffffffff;
    func_0x00e97d5c(&uStack_634,4);
    uStack_620 = 0xffffffff;
    iStack_628 = (*(code *)*puStack_630)(uStack_634);
    if (iStack_628 == 0) {
      uStack_620 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_63c);
      puStack_650 = (undefined4 *)PTR_DAT_0127c754;
      puStack_654 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_658 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_620 = uVar13;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_628);
      uStack_620 = 0xe;
      iVar10 = (*(code *)*puStack_638)(uStack_63c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar10 == 0) break;
      uStack_620 = 1;
      func_0x00e97d9c(&uStack_64c,0,*puStack_650,iStack_628);
      uStack_620 = 2;
      uVar9 = (*(code *)*puStack_648)(uStack_64c);
      uStack_620 = 3;
      iVar10 = func_0x00055ca4(uVar9,*puStack_654);
      if (iVar10 == 0) {
        uStack_620 = 4;
        func_0x00e899f0();
        iVar10 = extraout_r1_06;
      }
      uStack_620 = 5;
      iStack_65c = iVar10;
      iVar10 = UnityEngine.Object::get_name(iVar10,0);
      if (iVar10 == 0) {
        uStack_620 = 6;
        iVar10 = func_0x00e899f0();
      }
      uStack_620 = 7;
      iVar10 = System.String::StartsWith(iVar10,*puStack_658,0);
      uVar20 = CONCAT44(puStack_650,&uStack_63c);
      uVar13 = 0xd;
      if (iVar10 != 0) {
        uStack_620 = 8;
        iStack_65c = UnityEngine.Component::get_gameObject(iStack_65c,0);
        if (iStack_62c == 0) {
          uStack_620 = 9;
          func_0x00e899f0();
        }
        uStack_620 = 10;
        func_0x00e97d5c(&uStack_644,0x1e,iStack_62c);
        uStack_620 = 0xb;
        (*(code *)*puStack_640)(uStack_644,iStack_65c);
        uVar13 = 0xd;
        uVar20 = CONCAT44(puStack_650,&uStack_63c);
      }
    }
    uStack_620 = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_628,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStack_620 = 0xffffffff;
      func_0x00e97d9c(&uStack_634,0,*(undefined4 *)puVar2);
      uStack_620 = 0xffffffff;
      (*(code *)*puStack_630)(uStack_634);
    }
    if (iStack_62c == 0) goto LAB_00065eba;
    uStack_620 = 0xffffffff;
    func_0x00e97d5c(&uStack_634,0x17,iStack_62c);
    uStack_620 = 0xffffffff;
    iVar10 = (*(code *)*puStack_630)(uStack_634);
    puVar2 = PTR_DAT_0127c750;
    if (iVar10 < 1) {
      piVar11 = (int *)func_0x00e0bfa4(auStack_624);
      return piVar11;
    }
    uStack_620 = 0xffffffff;
    func_0x00e97d5c(&uStack_634,0x15,iStack_62c);
    uStack_620 = 0xffffffff;
    piVar11 = (int *)(*(code *)*puStack_630)(uStack_634,0);
    iVar10 = *(int *)puVar2;
    uStack_620 = 0xffffffff;
    uVar9 = 0x65e73;
  }
  pppiStack_6d4 = &ppiStack_668;
  puStack_6cc = auStack_700;
  iStack_6d8 = _DAT_00066000 + 0x65f0a;
  puStack_6dc = PTR____gxx_personality_sj0_0127c070;
  iStack_6d0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_668 = ppiVar18;
  uStack_664 = uVar9;
  func_0x00e0bfbc(auStack_6f4);
  if (piVar11 != (int *)0x0) {
    if (*piVar11 == iVar10) goto LAB_00065f66;
    uStack_6f0 = 0xffffffff;
    func_0x00e89e94(&iStack_6fc,*(undefined4 *)(*piVar11 + 0x18),iVar10);
    uStack_6f0 = 1;
    func_0x00e89b0c(iStack_6fc);
    uStack_6f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_6fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar11 = (int *)(iStack_6fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar10 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 < 1) {
        func_0x00e0c148((undefined *)(iStack_6fc + -0xc),auStack_6f8);
      }
    }
  }
  piVar11 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_6f4);
  return piVar11;
}



// void StatisticsUIForBoss__HandleEvent (StatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x269694

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * StatisticsUIForBoss::HandleEvent(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  int *piVar15;
  int **ppiVar16;
  undefined4 unaff_r8;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar18;
  undefined1 auStack_6e0 [4];
  int iStack_6dc;
  undefined1 auStack_6d8 [4];
  undefined1 auStack_6d4 [4];
  undefined4 uStack_6d0;
  undefined *puStack_6bc;
  int iStack_6b8;
  int ***pppiStack_6b4;
  int iStack_6b0;
  undefined1 *puStack_6ac;
  int **ppiStack_648;
  undefined4 uStack_644;
  undefined1 auStack_640 [4];
  int iStack_63c;
  undefined4 *puStack_638;
  undefined4 *puStack_634;
  undefined4 *puStack_630;
  undefined4 uStack_62c;
  undefined4 *puStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined4 *puStack_610;
  int iStack_60c;
  int iStack_608;
  undefined1 auStack_604 [4];
  uint uStack_600;
  undefined *puStack_5ec;
  int iStack_5e8;
  int **ppiStack_5e4;
  int iStack_5e0;
  undefined1 *puStack_5dc;
  int *piStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  int iStack_564;
  char *pcStack_560;
  int iStack_55c;
  int iStack_558;
  undefined4 uStack_554;
  int iStack_550;
  int iStack_54c;
  int iStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_528;
  int iStack_524;
  undefined4 *puStack_520;
  int *piStack_51c;
  int iStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  undefined4 uStack_4fc;
  undefined4 *puStack_4f8;
  undefined8 uStack_4f4;
  int iStack_4ec;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  undefined4 uStack_4e0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int **ppiStack_4c4;
  int iStack_4c0;
  undefined1 *puStack_4bc;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  int iStack_4a4;
  int *piStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  int iStack_434;
  char *pcStack_430;
  int iStack_42c;
  undefined4 uStack_424;
  int iStack_420;
  int iStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  undefined4 auStack_410 [3];
  undefined4 uStack_404;
  int iStack_400;
  undefined4 *puStack_3fc;
  int *piStack_3f8;
  int iStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined8 uStack_3d0;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  int *piStack_3c0;
  undefined *puStack_3ac;
  int iStack_3a8;
  int *piStack_3a4;
  int iStack_3a0;
  undefined1 *puStack_39c;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  int aiStack_328 [4];
  int iStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  uint uStack_2e0;
  undefined *puStack_2cc;
  int iStack_2c8;
  int **ppiStack_2c4;
  int iStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  int aiStack_228 [2];
  undefined1 auStack_220 [12];
  undefined4 uStack_214;
  int iStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  int iStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined8 uStack_1e0;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  int iStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int **ppiStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  int iStack_12c;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int aiStack_118 [4];
  undefined4 uStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  int *piStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  piVar15 = (int *)&cRam0141ed50;
  if (cRam0141ed50 == '\0') {
    uVar12 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar12;
    uVar12 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar12;
    cRam0141ed50 = '\x01';
  }
  StatisticsBaseUI::HandleEvent(param_1,param_2,param_3);
  iVar7 = param_1;
  if (param_2 == *(int **)(param_1 + 0x24)) {
    if ((*(byte *)(param_1 + 0xb9) & 0xfe) == 4) {
      return (int *)0x4;
    }
    *(undefined1 *)(param_1 + 0xb9) = 3;
    SetExpVisible(param_1,1);
    SetComboVisible(param_1,1);
    SetPickupVisible(param_1,1);
    if (*(int *)(param_1 + 0x10) != 0) {
      UserState::SetCash(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa4),0);
      if (*(int *)(param_1 + 0x10) != 0) {
        UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa0),0);
        CalcExp(param_1);
        uVar4 = IsUnlockEquip(param_1);
        *(undefined1 *)(param_1 + 0x9c) = uVar4;
        if (*(int *)(param_1 + 0xc) != 0) {
          param_3 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
          if (*(int *)(param_1 + 0xc) != 0) {
            param_2 = (int *)Player::GetBossCash(*(int *)(param_1 + 0xc),0);
            if (*(int *)(param_1 + 0xc) != 0) {
              piVar15 = (int *)Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
              if (*(int *)(param_1 + 0xc) != 0) {
                iVar14 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
                *(undefined4 *)(param_1 + 0xb0) =
                     (char *)((int)piVar15 + (int)param_2 + iVar14 + param_3);
                iVar14 = System.Int32::ToString((undefined4 *)(param_1 + 0xb0),0);
                if (iVar14 != 0) {
                  uVar12 = System.String::get_Length(iVar14,0);
                  *(undefined4 *)(param_1 + 0xb4) = uVar12;
                  iVar14 = Res2DManager::GetInstance(0,0);
                  if (iVar14 != 0) {
                    piVar15 = *(int **)(iVar14 + 0x1c);
                  }
                  if (iVar14 != 0 && piVar15 != (int *)0x0) {
                    iVar14 = extraout_r2_09;
                    uVar12 = extraout_s1;
                    if ((uint)piVar15[3] < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar14 = extraout_r2_10;
                      uVar12 = extraout_s1_00;
                    }
                    param_3 = piVar15[0x13];
                    piVar15 = (int *)(9 - *(int *)(param_1 + 0xb4));
                    iVar8 = 4;
                    iStack_2c = param_3;
                    do {
                      uVar5 = iVar8 - 4;
                      if ((int)uVar5 < (int)piVar15) {
                        param_2 = *(int **)(param_1 + 0x90);
                        iVar7 = param_1;
                        if (param_2 == (int *)0x0) goto LAB_0026db84;
                        if ((uint)param_2[3] <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar14 = extraout_r2_11;
                        }
                        iVar9 = param_2[iVar8];
                        if (iVar9 != 0) {
                          iVar14 = *(int *)(iVar9 + 0x3c);
                        }
                        if (iVar9 == 0 || iVar14 == 0) goto LAB_0026db84;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar9 = (*(code *)*puStack_24)(uStack_28,0);
                        iVar14 = 0;
                        if (iVar9 != 0) {
                          iVar14 = *(int *)(iVar9 + 0x3c);
                        }
                        if (iVar9 == 0 || iVar14 == 0) goto LAB_0026db84;
                        uStack_34 = 0;
                        UIImage::SetTexture(iVar14,param_3,1,0);
                        iVar14 = extraout_r2_12;
                        uVar12 = extraout_s1_01;
                      }
                      else {
                        uVar18 = FixedToFP(CONCAT44(uVar12,*(undefined4 *)(param_1 + 0xb4)),0,0,0,
                                           0x20);
                        uVar12 = _powf(0x41200000,(int)uVar18);
                        uVar18 = FPToFixed(CONCAT44(uVar12,uVar12),0,0,3,0x20);
                        uVar12 = ___modsi3(*(undefined4 *)(param_1 + 0xb0),(int)uVar18);
                        param_2 = (int *)___divsi3(uVar12,(int)uVar18 / 10);
                        iVar7 = *(int *)(param_1 + 0x90);
                        param_3 = param_1;
                        if (iVar7 == 0) goto LAB_0026db84;
                        if (*(uint *)(iVar7 + 0xc) <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar14 = *(int *)(iVar7 + iVar8 * 4);
                        if (iVar14 == 0) goto LAB_0026db84;
                        UIMarquee::SetSelection(iVar14,param_2,0);
                        param_3 = iStack_2c;
                        param_2 = *(int **)(param_1 + 0x90);
                        iVar7 = param_1;
                        if (param_2 == (int *)0x0) goto LAB_0026db84;
                        if ((uint)param_2[3] <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (param_2[iVar8] == 0) goto LAB_0026db84;
                        UIMarquee::Stop(param_2[iVar8],0);
                        param_2 = *(int **)(param_1 + 0x90);
                        if (param_2 == (int *)0x0) goto LAB_0026db84;
                        iVar14 = extraout_r2_13;
                        if ((uint)param_2[3] <= uVar5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar14 = extraout_r2_14;
                        }
                        iVar9 = param_2[iVar8];
                        if (iVar9 != 0) {
                          iVar14 = *(int *)(iVar9 + 0x3c);
                        }
                        if (iVar9 == 0 || iVar14 == 0) goto LAB_0026db84;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar9 = (*(code *)*puStack_24)(uStack_28,0);
                        iVar14 = 0;
                        if (iVar9 != 0) {
                          iVar14 = *(int *)(iVar9 + 0x3c);
                        }
                        if (iVar9 == 0 || iVar14 == 0) goto LAB_0026db84;
                        uStack_34 = 0;
                        UIImage::SetTexture(iVar14,param_3,1,10);
                        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
                        iVar14 = extraout_r2_15;
                        uVar12 = extraout_s1_02;
                      }
                      iVar7 = iVar8 + -3;
                      iVar8 = iVar8 + 1;
                    } while (iVar7 < 9);
                    iVar7 = param_1;
                    if (*(int *)(param_1 + 0x28) != 0) {
                      UIControl::set_Enable(*(int *)(param_1 + 0x28),1,0);
                      iVar14 = AudioManager::GetInstance(0,0);
                      piVar15 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (iVar14 != 0) {
                        piVar15 = (int *)AudioManager::PlaySound
                                                   (iVar14,**(undefined4 **)(*piVar15 + 0x50),0);
                        return piVar15;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_0026db84;
  }
  if (param_2 != *(int **)(param_1 + 0x28)) {
    piVar13 = *(int **)(param_1 + 0x3c);
    if (param_2 != piVar13) {
      return piVar13;
    }
    if (piVar13 != (int *)0x0) {
      param_2 = (int *)MessageBoxUI::GetEventID(piVar13,0);
      piVar15 = (int *)PTR_DAT_0127e7f0;
      iVar14 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *piVar15;
      }
      uVar18 = CONCAT44(*(int *)(iVar14 + 0x50),iVar14);
      if (param_2 != (int *)(uint)*(byte *)(*(int *)(iVar14 + 0x50) + 9)) goto LAB_0026db88;
      param_2 = (int *)AudioManager::GetInstance(0,0);
      piVar15 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((param_2 != (int *)0x0) &&
         (AudioManager::PlaySound(param_2,**(undefined4 **)(*piVar15 + 0x50),0),
         *(int *)(param_1 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_28,0xd);
        (*(code *)*puStack_24)(uStack_28);
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c(&uStack_28,7);
          (*(code *)*puStack_24)(uStack_28);
          if (param_3 == 10) {
            iVar14 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              iVar14 = func_0x00e97f1c();
            }
            piVar15 = (int *)0x1;
            UIConstant::GotoShopAndCustomize(iVar14,1,4);
            if (*(int *)(param_1 + 0x10) == 0) goto LAB_0026db84;
            *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x8a) = 1;
            uVar12 = *(undefined4 *)PTR_DAT_0127e698;
          }
          else {
            uVar12 = *(undefined4 *)PTR_DAT_0127f040;
          }
          piVar15 = (int *)UnityEngine.Application::LoadLevel(0,uVar12,0);
          return piVar15;
        }
      }
    }
    goto LAB_0026db84;
  }
  if (*(char *)(param_1 + 0xb9) == '\x04') {
LAB_0026db32:
    Exit(param_1);
  }
  else if (*(char *)(param_1 + 0xb9) == '\x03') {
    if (*(char *)(param_1 + 0x9c) == '\0') goto LAB_0026db32;
    *(undefined1 *)(param_1 + 0xb9) = 4;
    SetStatisticsPanel(param_1,0);
    UnlockEquip(param_1);
  }
  iVar14 = AudioManager::GetInstance(0,0);
  piVar15 = (int *)PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar14 == 0) {
LAB_0026db84:
    do {
      do {
        uVar18 = func_0x00e899f0();
LAB_0026db88:
        iVar14 = (int)((ulonglong)uVar18 >> 0x20);
        if (((*(byte *)((int)uVar18 + 0xad) & 1) != 0) && (*(int *)((int)uVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)(*piVar15 + 0x50);
        }
        if (param_2 != (int *)(uint)*(byte *)(iVar14 + 0x18)) {
          return (int *)(uint)*(byte *)(iVar14 + 0x18);
        }
        param_2 = (int *)AudioManager::GetInstance(0,0);
        piVar15 = (int *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
      } while (param_2 == (int *)0x0);
      piVar13 = (int *)AudioManager::PlaySound(param_2,**(undefined4 **)(*piVar15 + 0x50),0);
      if (param_3 != 9) {
        return piVar13;
      }
    } while (*(int *)(iVar7 + 0x3c) == 0);
    func_0x00e97d5c(&uStack_28,0xd);
    piVar15 = (int *)(*(code *)*puStack_24)(uStack_28);
    return piVar15;
  }
  uVar12 = **(undefined4 **)(*piVar15 + 0x50);
  uVar5 = (uint)bRam0141c428;
  if (uVar5 == 0) {
    uVar6 = func_0x00e8e844(0x77,uVar12,0);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar7 = AudioManager::LoadSound(uVar5,uVar12);
  if (iVar7 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar12,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar12 = UnityEngine.Component::get_transform(iVar14,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar12,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar10 = UnityEngine.Component::get_transform(iVar14,0);
        if ((iVar10 != 0) && (UnityEngine.Transform::get_position(&uStack_28,iVar10,0), iVar9 != 0))
        {
          UnityEngine.Transform::set_position(iVar9,uStack_28,puStack_24,unaff_r8);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar15 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar12,0);
          if (((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar15 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar15,iVar7,0);
            UnityEngine.AudioSource::set_volume(piVar15,*(undefined4 *)(iVar14 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar15,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar15,0,0);
            UnityEngine.AudioSource::set_mute(piVar15,*(undefined1 *)(iVar14 + 0x10),0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar7,0);
            piVar15 = (int *)UnityEngine.Object::Destroy(0,iVar8,uVar12,0);
            return piVar15;
          }
        }
      }
    }
  }
  uStack_d4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_30 = 0x64315;
  puStack_a4 = &uStack_34;
  puStack_9c = (undefined1 *)(aiStack_118 + 2);
  iVar8 = iRam00064618 + 0x6434e;
  iStack_a0 = (uRam0006461c | 1) + 0x6435c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  uStack_cc = extraout_r2;
  iStack_a8 = iVar8;
  uVar12 = func_0x00e0bfbc(auStack_c4);
  uVar18 = uStack_d4;
  if (cVar3 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    iStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    iStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    iStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    iStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar18 = uStack_d4;
  }
  uStack_d4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_c0 = 0xffffffff;
  iVar9 = AudioManager::LoadMusic(uVar12,uStack_d4._4_4_);
  uStack_d4 = uVar18;
  iStack_c0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_d4,0);
  if (iVar10 != 0) {
    iStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_dc,4);
    iStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d8)(uStack_dc);
    if (iStack_c8 == 0) {
      iStack_c0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar8 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_e4);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_fc = (int *)PTR_DAT_0127c380;
      puStack_100 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_f8 = iVar9;
    }
    do {
      iStack_c0 = iVar8;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_c8);
      iStack_c0 = 0xe;
      iVar7 = (*(code *)*puStack_e0)(uStack_e4);
      if (iVar7 == 0) {
        iVar7 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      iStack_c0 = 2;
      uVar12 = (*(code *)*puStack_e8)(uStack_ec);
      iStack_c0 = 3;
      iVar7 = func_0x00055ca4(uVar12,*puStack_f4);
      if (iVar7 == 0) {
        iStack_c0 = 4;
        iVar7 = func_0x00e899f0();
      }
      iStack_c0 = 5;
      iStack_104 = UnityEngine.Object::get_name(iVar7,0);
      iVar7 = iStack_f8;
      if (iStack_f8 == 0) {
        iStack_c0 = 6;
        iVar7 = func_0x00e899f0();
      }
      iStack_c0 = 7;
      uVar12 = UnityEngine.Object::get_name(iVar7,0);
      if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
        iStack_c0 = 8;
        uStack_108 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_108;
      }
      iStack_c0 = 9;
      aiStack_118[2] = 0;
      uVar12 = System.String::Concat(0,*puStack_100,uVar12,uStack_cc);
      iVar7 = iStack_104;
      if (iStack_104 == 0) {
        iStack_c0 = 10;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1;
        iVar7 = extraout_r2_00;
      }
      iStack_c0 = 0xb;
      iVar7 = System.String::Equals(iVar7,uVar12,0);
      uVar18 = CONCAT44(puStack_f0,&uStack_e4);
      iVar8 = 0xd;
    } while (iVar7 == 0);
    iVar7 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_c0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_d4;
    if (iVar14 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar2);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      uVar18 = uStack_d4;
    }
    uStack_d4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_d4._0_4_ = (undefined4)uVar18;
    if ((iVar7 == 0x6d) || (iVar7 != 0x75)) {
      iStack_c0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_d4,uStack_d4._4_4_,uStack_cc);
      uStack_d4 = uVar18;
      uVar18 = uStack_d4;
    }
    uStack_d4 = uVar18;
    piVar15 = (int *)func_0x00e0bfa4(auStack_c4);
    return piVar15;
  }
  iStack_c0 = 0xffffffff;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_c0 = 0xffffffff;
  func_0x00047c54(iVar14);
  aiStack_118[0] = extraout_r3 << 4;
  iVar10 = iVar9 * 0x80;
  aiStack_118[1] = 0x64617;
  uStack_124 = 0xffffffff;
  uVar5 = (uint)bRam0141c42c;
  iStack_130 = iVar14;
  iStack_12c = iVar7;
  iStack_120 = iVar9;
  iStack_11c = iVar8;
  if (uVar5 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar7 = AudioManager::LoadSound(uVar5,extraout_r1_00);
  if (iVar7 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_140 = 0;
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,extraout_r2_01);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar12,0);
    if (iVar8 != 0) {
      iVar14 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar12 = UnityEngine.Component::get_transform(iVar10,0);
      if (iVar14 != 0) {
        UnityEngine.Transform::set_parent(iVar14,uVar12,0);
        iVar14 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar9 = UnityEngine.Component::get_transform(iVar10,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_position(&uStack_13c,iVar9,0);
          if (iVar14 != 0) {
            uStack_140 = 0;
            UnityEngine.Transform::set_position(iVar14,uStack_13c,uStack_138,uStack_134);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar15 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar12,0);
            if (((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar15 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar15,iVar7,0);
              UnityEngine.AudioSource::set_volume(piVar15,*(undefined4 *)(iVar10 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar15,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar15,0,0);
              UnityEngine.AudioSource::set_mute(piVar15,*(undefined1 *)(iVar10 + 0x10),0);
              uVar12 = UnityEngine.AudioClip::get_length(iVar7,0);
              piVar15 = (int *)UnityEngine.Object::Destroy(0,iVar8,uVar12,0);
              return piVar15;
            }
          }
        }
      }
    }
  }
  uStack_1e0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_144 = 0x64841;
  ppiStack_1b4 = &piStack_148;
  puStack_1ac = auStack_220;
  iStack_1b8 = iRam00064b3c + 0x6487a;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_148 = aiStack_118;
  uVar12 = func_0x00e0bfbc(auStack_1d4);
  uVar18 = uStack_1e0;
  if (cVar3 == '\0') {
    iStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    iStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    iStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    iStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    iStack_1d0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar18 = uStack_1e0;
  }
  uStack_1e0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_1d0 = 0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar12,uStack_1e0._4_4_);
  uStack_1e0 = uVar18;
  iStack_1d0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_1e0,0);
  if (iVar9 != 0) {
    iStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e8,4);
    iStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e4)(uStack_1e8);
    if (iStack_1d8 == 0) {
      iStack_1d0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar8 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_1f0);
      puStack_1fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_200 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_208 = (int *)PTR_DAT_0127c380;
      puStack_20c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_204 = iVar14;
    }
    do {
      iStack_1d0 = iVar8;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_1d8);
      iStack_1d0 = 0xe;
      iVar7 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar7 == 0) {
        iVar7 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1f8,0,*puStack_1fc,iStack_1d8);
      iStack_1d0 = 2;
      uVar12 = (*(code *)*puStack_1f4)(uStack_1f8);
      iStack_1d0 = 3;
      iVar7 = func_0x00055ca4(uVar12,*puStack_200);
      if (iVar7 == 0) {
        iStack_1d0 = 4;
        iVar7 = func_0x00e899f0();
      }
      iStack_1d0 = 5;
      iStack_210 = UnityEngine.Object::get_name(iVar7,0);
      iVar7 = iStack_204;
      if (iStack_204 == 0) {
        iStack_1d0 = 6;
        iVar7 = func_0x00e899f0();
      }
      iStack_1d0 = 7;
      uVar12 = UnityEngine.Object::get_name(iVar7,0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        iStack_1d0 = 8;
        uStack_214 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_214;
      }
      iStack_1d0 = 9;
      uVar12 = System.String::Concat(0,*puStack_20c,uVar12,0);
      iVar7 = iStack_210;
      if (iStack_210 == 0) {
        iStack_1d0 = 10;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1_01;
        iVar7 = extraout_r2_02;
      }
      iStack_1d0 = 0xb;
      iVar7 = System.String::Equals(iVar7,uVar12,0);
      uVar18 = CONCAT44(puStack_1fc,&uStack_1f0);
      iVar8 = 0xd;
    } while (iVar7 == 0);
    iVar7 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_1d0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_1e0;
    if (iVar14 != 0) {
      iStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e8,0,*(undefined4 *)puVar2);
      iStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e4)(uStack_1e8);
      uVar18 = uStack_1e0;
    }
    uStack_1e0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_1e0._0_4_ = (undefined4)uVar18;
    if ((iVar7 == 0x6c) || (iVar7 != 0x73)) {
      iStack_1d0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_1e0,uStack_1e0._4_4_);
      uStack_1e0 = uVar18;
      uVar18 = uStack_1e0;
    }
    uStack_1e0 = uVar18;
    piVar15 = (int *)func_0x00e0bfa4(auStack_1d4);
    return piVar15;
  }
  iStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1d0 = 0xffffffff;
  uVar18 = func_0x00047c54(iVar10);
  iVar8 = (int)uVar18;
  aiStack_228[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_22c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_228[1] = 0x64b3b;
  uStack_234 = 0xffffffff;
  uVar5 = (uint)bRam0141c430;
  iStack_23c = iVar10;
  iStack_238 = iVar7;
  iStack_230 = iVar14;
  if (uVar5 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar7 = AudioManager::LoadSound(uVar5,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar7 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,0);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar12,0);
    if (iVar14 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar12 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar12,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar14,0);
        iVar10 = UnityEngine.Component::get_transform(iVar8,0);
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_248,iVar10,0);
          if (iVar9 != 0) {
            uStack_24c = 0;
            UnityEngine.Transform::set_position(iVar9,uStack_248,uStack_244,uStack_240);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar15 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar12,0);
            if (((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar15 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar15,iVar7,0);
              UnityEngine.AudioSource::set_volume(piVar15,*(undefined4 *)(iVar8 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar15,1,0);
              UnityEngine.AudioSource::Play(piVar15,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar15,0,0);
              UnityEngine.AudioSource::set_mute(piVar15,*(undefined1 *)(iVar8 + 0x10),0);
              uVar12 = UnityEngine.AudioClip::get_length(iVar7,0);
              piVar15 = (int *)UnityEngine.Object::Destroy(0,iVar14,uVar12,0);
              return piVar15;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uStack_308 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_250 = 0x64d65;
  ppiStack_2c4 = &piStack_254;
  puStack_2bc = (undefined1 *)(aiStack_328 + 2);
  iStack_2c8 = iRam0006503c + 0x64d9e;
  uVar5 = (uint)bRam0141c414;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  iStack_2c0 = (uRam00065040 | 1) + 0x64db6;
  piStack_254 = aiStack_228;
  func_0x00e0bfbc(auStack_2e4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_2e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_2e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_2e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_2e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_2e0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_2e0 = 0xffffffff;
  iVar14 = UnityEngine.Component::get_transform((int)uVar18,0);
  if (iVar14 != 0) {
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f0,4);
    uStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2ec)(uStack_2f0);
    if (iStack_2e8 == 0) {
      uStack_2e0 = 10;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xb;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_2f8);
      puStack_304 = (undefined4 *)PTR_DAT_0127c754;
      puStack_30c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_310 = (int *)PTR_DAT_0127c380;
      puStack_314 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2e0 = uVar5;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_2e8);
      uStack_2e0 = 0xc;
      iVar7 = (*(code *)*puStack_2f4)(uStack_2f8);
      if (iVar7 == 0) {
        iVar7 = 0x61;
        piVar15 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_2e0 = 1;
      func_0x00e97d9c(&uStack_300,0,*puStack_304,iStack_2e8);
      uStack_2e0 = 2;
      uVar12 = (*(code *)*puStack_2fc)(uStack_300);
      uStack_2e0 = 3;
      iVar7 = func_0x00055ca4(uVar12,*puStack_30c);
      if (iVar7 == 0) {
        uStack_2e0 = 4;
        iVar7 = func_0x00e899f0();
      }
      uStack_2e0 = 5;
      iStack_318 = UnityEngine.Object::get_name(iVar7,0);
      if (((*(byte *)(*piStack_310 + 0xad) & 1) != 0) && (*(int *)(*piStack_310 + 0x60) == 0)) {
        uStack_2e0 = 6;
        func_0x00e97f1c();
      }
      uStack_2e0 = 7;
      uVar12 = System.String::Concat(0,*puStack_314,uStack_308,0);
      iVar7 = iStack_318;
      if (iStack_318 == 0) {
        uStack_2e0 = 8;
        func_0x00e899f0(8,uVar12);
        uVar12 = extraout_r1_02;
        iVar7 = extraout_r2_03;
      }
      uStack_2e0 = 9;
      iVar7 = System.String::Equals(iVar7,uVar12,0);
      uVar18 = CONCAT44(puStack_304,&uStack_2f8);
      uVar5 = 0xb;
    } while (iVar7 == 0);
    piVar15 = (int *)0x1;
    iVar7 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_2e0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f0,0,*(undefined4 *)puVar2);
      uStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2ec)(uStack_2f0);
    }
    if ((iVar7 == 0x61) || (iVar7 != 99)) {
      piVar15 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_2e4);
    return piVar15;
  }
  uStack_2e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2e0 = 0xffffffff;
  uStack_3d0 = func_0x00047c54(iVar8);
  cVar3 = cRam0141c418;
  aiStack_328[0] = extraout_r3_01 << 4;
  iStack_390 = uVar5 << 6;
  aiStack_328[1] = 0x6503b;
  piStack_3a4 = aiStack_328;
  puStack_39c = (undefined1 *)auStack_410;
  iStack_3a8 = iRam00065398 + 0x6508a;
  iStack_384 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar15 = &iStack_390;
  uStack_388 = aiStack_328[2];
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  iStack_3a0 = (uRam0006539c | 1) + 0x650b2;
  iStack_38c = extraout_r3_01;
  uVar12 = func_0x00e0bfbc(auStack_3c4);
  uVar18 = uStack_3d0;
  if (cVar3 == '\0') {
    piStack_3c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    piStack_3c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    piStack_3c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    piStack_3c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    piStack_3c0 = (int *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar18 = uStack_3d0;
  }
  uStack_3d0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  piStack_3c0 = (int *)0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar12,uStack_3d0._4_4_);
  uStack_3d0 = uVar18;
  piStack_3c0 = (int *)0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_3d0,0);
  if (iVar8 != 0) {
    piStack_3c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_3d8,4);
    piStack_3c0 = (int *)0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3d4)(uStack_3d8);
    if (iStack_3c8 == 0) {
      piStack_3c0 = (int *)0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      piVar15 = (int *)0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_3e0);
      puStack_3ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_3f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f8 = (int *)PTR_DAT_0127c380;
      puStack_3fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_3f4 = iVar14;
    }
    do {
      piStack_3c0 = piVar15;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_3c8);
      piStack_3c0 = (int *)0xe;
      iVar7 = (*(code *)*puStack_3dc)(uStack_3e0);
      if (iVar7 == 0) goto LAB_0006535a;
      piStack_3c0 = (int *)0x1;
      func_0x00e97d9c(&uStack_3e8,0,*puStack_3ec,iStack_3c8);
      piStack_3c0 = (int *)0x2;
      uVar12 = (*(code *)*puStack_3e4)(uStack_3e8);
      piStack_3c0 = (int *)0x3;
      iVar7 = func_0x00055ca4(uVar12,*puStack_3f0);
      if (iVar7 == 0) {
        piStack_3c0 = (int *)0x4;
        iVar7 = func_0x00e899f0();
      }
      piStack_3c0 = (int *)0x5;
      iStack_400 = UnityEngine.Object::get_name(iVar7,0);
      iVar7 = iStack_3f4;
      if (iStack_3f4 == 0) {
        piStack_3c0 = (int *)0x6;
        iVar7 = func_0x00e899f0();
      }
      piStack_3c0 = (int *)0x7;
      uVar12 = UnityEngine.Object::get_name(iVar7,0);
      if (((*(byte *)(*piStack_3f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f8 + 0x60) == 0)) {
        piStack_3c0 = (int *)0x8;
        uStack_404 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_404;
      }
      piStack_3c0 = (int *)0x9;
      uVar12 = System.String::Concat(0,*puStack_3fc,uVar12,0);
      iVar7 = iStack_400;
      if (iStack_400 == 0) {
        piStack_3c0 = (int *)0xa;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1_03;
        iVar7 = extraout_r2_04;
      }
      piStack_3c0 = (int *)0xb;
      iVar7 = System.String::Equals(iVar7,uVar12,0);
      uVar18 = CONCAT44(puStack_3ec,&uStack_3e0);
      piVar15 = (int *)0xd;
    } while (iVar7 == 0);
    iVar7 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_3c0 = (int *)0xffffffff;
      iVar14 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_3d0;
      if (iVar14 != 0) {
        piStack_3c0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_3d8,0,*(undefined4 *)puVar2);
        piStack_3c0 = (int *)0xffffffff;
        (*(code *)*puStack_3d4)(uStack_3d8);
        uVar18 = uStack_3d0;
      }
      uStack_3d0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_3d0._0_4_ = (undefined4)uVar18;
      if ((iVar7 == 0x6c) || (iVar7 != 0x74)) {
        piStack_3c0 = (int *)0xffffffff;
        auStack_410[0] = uStack_388;
        AudioManager::PlaySoundAt((undefined4)uStack_3d0,uStack_3d0._4_4_,iStack_390,iStack_38c);
        uStack_3d0 = uVar18;
        uVar18 = uStack_3d0;
      }
      uStack_3d0 = uVar18;
      func_0x00e0bfa4(auStack_3c4);
      if (iVar8 == iStack_384) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar7 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_3c0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_3c0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_3c0 = (int *)0xffffffff;
  uVar18 = func_0x00047c54(&cRam0141c418);
  iStack_434 = (int)uVar18;
  iStack_418 = extraout_r3_02 << 4;
  iStack_41c = extraout_r3_02 << 7;
  uStack_414 = 0x65399;
  uStack_424 = 0xffffffff;
  pcStack_430 = &cRam0141c418;
  uVar5 = (uint)bRam0141c420;
  iStack_42c = iVar7;
  iStack_420 = iVar14;
  if (uVar5 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar14 = AudioManager::LoadSound(uVar5,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar14 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar12,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar12 = UnityEngine.Component::get_transform(iStack_434,0);
      iVar7 = extraout_r3_02;
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar12,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar9 != 0) {
          uStack_438 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_05,extraout_r3_02,auStack_410[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar15 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar12,0);
          if (((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar15 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar15,iVar14,0);
            iVar7 = iStack_434;
            UnityEngine.AudioSource::set_volume(piVar15,*(undefined4 *)(iStack_434 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar15,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar15,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar15,0,0);
            UnityEngine.AudioSource::set_mute(piVar15,*(undefined1 *)(iVar7 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar15,0x42c80000,0);
            uVar11 = UnityEngine.AudioClip::get_length(iVar14,0);
            puVar17 = auStack_410;
            uVar12 = uStack_424;
            iVar7 = iStack_420;
            iVar14 = iStack_41c;
            iVar9 = iStack_418;
            uVar6 = uStack_414;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4f4 = func_0x00e899f0();
  uVar12 = uStack_438;
  cVar3 = cRam0141c41c;
  uStack_43c = 0x655c9;
  ppiStack_4c4 = &piStack_440;
  puStack_4bc = (undefined1 *)&uStack_540;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_4c8 = iRam0006592c + 0x65616;
  uStack_4a8 = uStack_438;
  iStack_4ec = iStack_434;
  iStack_4c0 = (uRam00065930 | 1) + 0x65630;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  uStack_4b0 = extraout_r2_06;
  uStack_4ac = extraout_r3_03;
  piStack_440 = &iStack_418;
  uVar6 = func_0x00e0bfbc(auStack_4e4);
  uVar18 = uStack_4f4;
  if (cVar3 == '\0') {
    uStack_4e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_4e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_4e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_4e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_4e0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
    uVar18 = uStack_4f4;
  }
  uStack_4f4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_4e0 = 0xffffffff;
  iVar8 = AudioManager::LoadMusic(uVar6,uStack_4f4._4_4_);
  uStack_4f4 = uVar18;
  uStack_4e0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_4f4,0);
  if (iVar9 != 0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4fc,4);
    uStack_4e0 = 0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f8)(uStack_4fc);
    if (iStack_4e8 == 0) {
      uStack_4e0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar12 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_504);
      puStack_510 = (undefined4 *)PTR_DAT_0127c754;
      puStack_514 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_51c = (int *)PTR_DAT_0127c380;
      puStack_520 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_518 = iVar8;
    }
    do {
      uStack_4e0 = uVar12;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_4e8);
      uStack_4e0 = 0xe;
      iVar7 = (*(code *)*puStack_500)(uStack_504);
      if (iVar7 == 0) goto LAB_000658ee;
      uStack_4e0 = 1;
      func_0x00e97d9c(&uStack_50c,0,*puStack_510,iStack_4e8);
      uStack_4e0 = 2;
      uVar12 = (*(code *)*puStack_508)(uStack_50c);
      uStack_4e0 = 3;
      iVar7 = func_0x00055ca4(uVar12,*puStack_514);
      if (iVar7 == 0) {
        uStack_4e0 = 4;
        iVar7 = func_0x00e899f0();
      }
      uStack_4e0 = 5;
      iStack_524 = UnityEngine.Object::get_name(iVar7,0);
      iVar7 = iStack_518;
      if (iStack_518 == 0) {
        uStack_4e0 = 6;
        iVar7 = func_0x00e899f0();
      }
      uStack_4e0 = 7;
      uVar12 = UnityEngine.Object::get_name(iVar7,0);
      if (((*(byte *)(*piStack_51c + 0xad) & 1) != 0) && (*(int *)(*piStack_51c + 0x60) == 0)) {
        uStack_4e0 = 8;
        uStack_528 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_528;
      }
      uStack_4e0 = 9;
      uStack_540 = 0;
      uVar12 = System.String::Concat(0,*puStack_520,uVar12,iStack_4ec);
      iVar7 = iStack_524;
      if (iStack_524 == 0) {
        uStack_4e0 = 10;
        func_0x00e899f0(10,uVar12);
        uVar12 = extraout_r1_04;
        iVar7 = extraout_r2_07;
      }
      uStack_4e0 = 0xb;
      iVar7 = System.String::Equals(iVar7,uVar12,0);
      uVar18 = CONCAT44(puStack_510,&uStack_504);
      uVar12 = 0xd;
    } while (iVar7 == 0);
    iVar7 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4e0 = 0xffffffff;
      iVar14 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_4f4;
      if (iVar14 != 0) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4fc,0,*(undefined4 *)puVar2);
        uStack_4e0 = 0xffffffff;
        (*(code *)*puStack_4f8)(uStack_4fc);
        uVar18 = uStack_4f4;
      }
      uStack_4f4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_4f4._0_4_ = (undefined4)uVar18;
      if ((iVar7 == 0x6d) || (iVar7 != 0x76)) {
        uStack_4e0 = 0xffffffff;
        uStack_540 = uStack_4a8;
        iStack_53c = iStack_4ec;
        AudioManager::PlaySoundAt((undefined4)uStack_4f4,uStack_4f4._4_4_,uStack_4b0,uStack_4ac);
        uStack_4f4 = uVar18;
        uVar18 = uStack_4f4;
      }
      uStack_4f4 = uVar18;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar8 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar7 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_4e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_4e0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_548 = extraout_r3_04 << 4;
  uStack_544 = 0x6592d;
  iStack_54c = 0x7a;
  uStack_554 = 0xffffffff;
  pcStack_560 = &cRam0141c41c;
  iStack_564 = 0x3d00;
  uVar5 = (uint)bRam0141c424;
  iStack_55c = iVar7;
  iStack_558 = iVar14;
  iStack_550 = iVar8;
  if (uVar5 == 0) {
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar5;
  }
  iVar14 = AudioManager::LoadSound(uVar5,extraout_r1_05);
  iVar7 = extraout_r3_04;
  if (iVar14 != 0) {
    uVar12 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_568 = 0;
    uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar12,iStack_53c);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar12,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar12 = UnityEngine.Component::get_transform(iStack_564,0);
      if (iVar9 != 0) {
        iVar7 = 0;
        UnityEngine.Transform::set_parent(iVar9,uVar12,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar9 != 0) {
          uStack_568 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_08,extraout_r3_04,uStack_540);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar15 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar12,0);
          if (((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar15 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar15,iVar14,0);
            iVar7 = iStack_564;
            UnityEngine.AudioSource::set_volume(piVar15,*(undefined4 *)(iStack_564 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar15,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar15,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar15,0,0);
            UnityEngine.AudioSource::set_mute(piVar15,*(undefined1 *)(iVar7 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar15,0x42c80000,0);
            uVar11 = UnityEngine.AudioClip::get_length(iVar14,0);
            puVar17 = &uStack_540;
            uVar12 = uStack_554;
            iVar7 = iStack_550;
            iVar14 = iStack_54c;
            iVar9 = iStack_548;
            uVar6 = uStack_544;
code_r0x0051c0d4:
            puVar17[-1] = uVar6;
            puVar17[-2] = iVar9;
            puVar17[-3] = iVar14;
            puVar17[-4] = iVar7;
            puVar17[-5] = uVar12;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar8,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar15 = (int *)(*pcRam01424a64)(iVar8,uVar11);
            return piVar15;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uStack_56c = 0x65b5b;
  ppiVar16 = &piStack_570;
  puStack_5dc = auStack_640;
  iStack_5e8 = iRam00065ed0 + 0x65b94;
  uVar5 = (uint)bRam0141c434;
  puStack_5ec = PTR____gxx_personality_sj0_0127c070;
  iStack_5e0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_5e4 = ppiVar16;
  piStack_570 = &iStack_548;
  func_0x00e0bfbc(auStack_604);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_600 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_600 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_600 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_600 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_600 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_600 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    bRam0141c434 = 1;
  }
  uStack_600 = 0xffffffff;
  iStack_60c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_600 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_60c,0);
  uStack_600 = 0xffffffff;
  iVar14 = UnityEngine.Component::get_transform(uVar12,0);
  if (iVar14 == 0) {
    uStack_600 = 0xffffffff;
    func_0x00e899f0();
    uStack_600 = 0xffffffff;
    func_0x00047c54(iVar7);
LAB_00065eba:
    uStack_600 = 0xffffffff;
    func_0x00e899f0();
    uStack_600 = 0xffffffff;
    uVar12 = 0x65ecf;
    piVar15 = (int *)func_0x00e0bfa0();
    iVar7 = 0x24;
    ppiVar16 = (int **)(extraout_r3_05 << 4);
  }
  else {
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_614,4);
    uStack_600 = 0xffffffff;
    iStack_608 = (*(code *)*puStack_610)(uStack_614);
    if (iStack_608 == 0) {
      uStack_600 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_61c);
      puStack_630 = (undefined4 *)PTR_DAT_0127c754;
      puStack_634 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_638 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_600 = uVar5;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_608);
      uStack_600 = 0xe;
      iVar7 = (*(code *)*puStack_618)(uStack_61c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_600 = 1;
      func_0x00e97d9c(&uStack_62c,0,*puStack_630,iStack_608);
      uStack_600 = 2;
      uVar12 = (*(code *)*puStack_628)(uStack_62c);
      uStack_600 = 3;
      iVar7 = func_0x00055ca4(uVar12,*puStack_634);
      if (iVar7 == 0) {
        uStack_600 = 4;
        func_0x00e899f0();
        iVar7 = extraout_r1_06;
      }
      uStack_600 = 5;
      iStack_63c = iVar7;
      iVar7 = UnityEngine.Object::get_name(iVar7,0);
      if (iVar7 == 0) {
        uStack_600 = 6;
        iVar7 = func_0x00e899f0();
      }
      uStack_600 = 7;
      iVar7 = System.String::StartsWith(iVar7,*puStack_638,0);
      uVar18 = CONCAT44(puStack_630,&uStack_61c);
      uVar5 = 0xd;
      if (iVar7 != 0) {
        uStack_600 = 8;
        iStack_63c = UnityEngine.Component::get_gameObject(iStack_63c,0);
        if (iStack_60c == 0) {
          uStack_600 = 9;
          func_0x00e899f0();
        }
        uStack_600 = 10;
        func_0x00e97d5c(&uStack_624,0x1e,iStack_60c);
        uStack_600 = 0xb;
        (*(code *)*puStack_620)(uStack_624,iStack_63c);
        uVar5 = 0xd;
        uVar18 = CONCAT44(puStack_630,&uStack_61c);
      }
    }
    uStack_600 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_608,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_600 = 0xffffffff;
      func_0x00e97d9c(&uStack_614,0,*(undefined4 *)puVar2);
      uStack_600 = 0xffffffff;
      (*(code *)*puStack_610)(uStack_614);
    }
    if (iStack_60c == 0) goto LAB_00065eba;
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_614,0x17,iStack_60c);
    uStack_600 = 0xffffffff;
    iVar7 = (*(code *)*puStack_610)(uStack_614);
    puVar2 = PTR_DAT_0127c750;
    if (iVar7 < 1) {
      piVar15 = (int *)func_0x00e0bfa4(auStack_604);
      return piVar15;
    }
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_614,0x15,iStack_60c);
    uStack_600 = 0xffffffff;
    piVar15 = (int *)(*(code *)*puStack_610)(uStack_614,0);
    iVar7 = *(int *)puVar2;
    uStack_600 = 0xffffffff;
    uVar12 = 0x65e73;
  }
  pppiStack_6b4 = &ppiStack_648;
  puStack_6ac = auStack_6e0;
  iStack_6b8 = _DAT_00066000 + 0x65f0a;
  puStack_6bc = PTR____gxx_personality_sj0_0127c070;
  iStack_6b0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_648 = ppiVar16;
  uStack_644 = uVar12;
  func_0x00e0bfbc(auStack_6d4);
  if (piVar15 != (int *)0x0) {
    if (*piVar15 == iVar7) goto LAB_00065f66;
    uStack_6d0 = 0xffffffff;
    func_0x00e89e94(&iStack_6dc,*(undefined4 *)(*piVar15 + 0x18),iVar7);
    uStack_6d0 = 1;
    func_0x00e89b0c(iStack_6dc);
    uStack_6d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_6dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar15 = (int *)(iStack_6dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar7 = *piVar15;
        bVar1 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar1);
      *piVar15 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        func_0x00e0c148((undefined *)(iStack_6dc + -0xc),auStack_6d8);
      }
    }
  }
  piVar15 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_6d4);
  return piVar15;
}



// void StatisticsUIForBoss__SetStatisticsPanel (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x269c20

void StatisticsUIForBoss::SetStatisticsPanel(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  SetExpVisible();
  SetComboVisible(param_1,param_2);
  SetPickupVisible(param_1,param_2);
  if (*(int *)(param_1 + 0x84) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x84),param_2,0);
    iVar3 = *(int *)(param_1 + 0x88);
    if (iVar3 != 0) {
      for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
        if (*(uint *)(iVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
        if (iVar1 == 0) goto LAB_0026dce6;
        UIControl::set_Visible(iVar1,param_2,0);
      }
      iVar3 = *(int *)(param_1 + 0x90);
      if (iVar3 != 0) {
        for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
          if (*(uint *)(iVar3 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
          if (iVar1 == 0) goto LAB_0026dce6;
          UIControl::set_Visible(iVar1,param_2,0);
        }
        iVar3 = *(int *)(param_1 + 0x8c);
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
    }
  }
LAB_0026dce6:
  func_0x00e899f0();
  return;
}



// void StatisticsUIForBoss__UnlockEquip (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x269cf0

void StatisticsUIForBoss::UnlockEquip(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ed54 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    cRam0141ed54 = '\x01';
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar8 = **(int **)(*(int *)puVar1 + 0x50);
    iVar4 = UserState::GetArmorListForUnLock(*(int *)(param_1 + 0x10),0);
    puVar2 = PTR_DAT_0127f664;
    if (iVar4 != 0) {
      iVar7 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,iVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar7) break;
        func_0x00e97d5c(&uStack_28,0x1f,iVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28,iVar7);
        if (iVar5 == 0) goto LAB_0026dfe8;
        uVar3 = Armor::get_Name(iVar5,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = System.String::Concat(0,iVar8,uVar3,*(undefined4 *)puVar2);
        iVar7 = iVar7 + 1;
      }
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar4 = UserState::GetWeaponListForUnLock(*(int *)(param_1 + 0x10),0), iVar4 != 0)) {
        iVar7 = 0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x14,iVar4);
          iVar5 = (*(code *)*puStack_24)(uStack_28);
          if (iVar5 <= iVar7) break;
          func_0x00e97d5c(&uStack_28,0x1f,iVar4);
          iVar5 = (*(code *)*puStack_24)(uStack_28,iVar7);
          if (iVar5 == 0) goto LAB_0026dfe8;
          uVar3 = Weapon::get_Name(iVar5,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = System.String::Concat(0,iVar8,uVar3,*(undefined4 *)puVar2);
          iVar7 = iVar7 + 1;
        }
        uVar3 = *(undefined4 *)PTR_DAT_0127c63c;
        func_0x00e87108(uVar3);
        iVar4 = func_0x00e860a0(uVar3,1);
        if (iVar4 != 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)(iVar4 + 0x10) = 10;
          if (iVar8 != 0) {
            uVar3 = System.String::Trim(iVar8,iVar4,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar8 = *(int *)(param_1 + 0x94);
            iVar4 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar4 + 0xad) & 1) == 0) || (*(int *)(iVar4 + 0x60) != 0)) {
              iVar7 = iVar8;
            }
            else {
              func_0x00e97f1c();
              iVar7 = *(int *)(param_1 + 0x94);
              iVar4 = *(int *)puVar1;
            }
            if (iVar7 != 0) {
              uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x114);
              uStack_38 = *(undefined4 *)(iVar7 + 0x60);
              uStack_34 = *(undefined4 *)(iVar7 + 100);
              uStack_30 = *(undefined4 *)(iVar7 + 0x68);
              uStack_2c = *(undefined4 *)(iVar7 + 0x6c);
              uVar6 = UnityEngine.Rect::get_width(&uStack_38,0);
              if (iVar8 != 0) {
                UIDialog::SetText(uVar6,iVar8,*(undefined4 *)PTR_DAT_0127d408,uVar3,uVar9);
                iVar4 = *(int *)(param_1 + 0x94);
                if ((iVar4 != 0) &&
                   (UIControl::set_Rect(iVar4,*(undefined4 *)(iVar4 + 0x60),
                                        *(undefined4 *)(iVar4 + 100),*(undefined4 *)(iVar4 + 0x68)),
                   *(int *)(param_1 + 0x94) != 0)) {
                  func_0x00e97d5c(&uStack_28,0xe);
                  (*(code *)*puStack_24)(uStack_28);
                  if (*(int *)(param_1 + 0x98) != 0) {
                    UIControl::set_Visible(*(int *)(param_1 + 0x98),1,0);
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
LAB_0026dfe8:
  uVar10 = func_0x00e899f0();
  iVar4 = *(int *)((int)uVar10 + 0x94);
  if (iVar4 != 0) {
    UIControl::set_Visible(iVar4,(int)((ulonglong)uVar10 >> 0x20),0);
    iVar4 = *(int *)((int)uVar10 + 0x98);
    if (iVar4 != 0) {
      *(char *)(iVar4 + 0x20) = (char)((ulonglong)uVar10 >> 0x20);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141ed58 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141ed58 = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x58) = uVar3;
  *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// void StatisticsUIForBoss__SetUnlockEquipPanel (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x269fec

void StatisticsUIForBoss::SetUnlockEquipPanel(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x94),param_2,0);
    if (*(int *)(param_1 + 0x98) != 0) {
      *(char *)(*(int *)(param_1 + 0x98) + 0x20) = (char)param_2;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141ed58 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141ed58 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar1 + 0x58) = uVar2;
  *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



