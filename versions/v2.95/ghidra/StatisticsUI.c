// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StatisticsUI___ctor (StatisticsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x262434

void StatisticsUI::_ctor(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141ecf8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar1;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}



// void StatisticsUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26249c

uint StatisticsUI::_cctor(void)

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
  
  if (cRam0141ecfc == '\0') {
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar9;
    iVar10 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f540 = *(int *)(iVar10 + 0x30) + 0x244;
    iVar10 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f544 = *(int *)(iVar10 + 0x30) + 600;
    cRam0141ecfc = '\x01';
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
    puVar1 = PTR_DAT_0127eeec;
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
        *(undefined1 *)(iVar10 + 0x11) = 0x43;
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
                    (0,uVar9,*(undefined4 *)PTR_DAT_0127f540,0);
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = uVar9;
          uVar9 = *(undefined4 *)puVar15;
          func_0x00e87108(uVar9);
          uVar9 = func_0x00e860a0(uVar9,9);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar9,*(undefined4 *)PTR_DAT_0127f544,0);
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = uVar9;
          uVar11 = *(uint *)(*(int *)puVar1 + 0x50);
          *(undefined4 *)(uVar11 + 0x18) = 0x41200000;
          return uVar11;
        }
      }
    }
  }
  puVar12 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x266689;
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



// void StatisticsUI__Init (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x262688

uint StatisticsUI::Init(undefined4 *param_1)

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



// void StatisticsUI__Close (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x26268c

uint StatisticsUI::Close(int param_1)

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



// void StatisticsUI__Create (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x262690

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * StatisticsUI::Create(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  int iVar12;
  float fVar13;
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
  uint uVar14;
  int extraout_r2_19;
  int extraout_r2_20;
  int extraout_r2_21;
  int extraout_r2_22;
  undefined4 extraout_r2_23;
  int *piVar15;
  int iVar16;
  undefined8 *puVar17;
  char *pcVar18;
  uint uVar19;
  int *unaff_r5;
  undefined4 uVar20;
  undefined4 *******pppppppuVar21;
  int *piVar22;
  int *unaff_r10;
  int *unaff_r11;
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
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 uVar28;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d10;
  double dVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined1 auStack_5f4 [64];
  undefined8 uStack_5b4;
  int *piStack_5ac;
  int iStack_5a8;
  int *piStack_5a4;
  undefined *puStack_5a0;
  undefined4 *puStack_59c;
  int iStack_598;
  undefined4 *******pppppppuStack_594;
  undefined4 uStack_590;
  int iStack_58c;
  undefined4 *puStack_588;
  int iStack_584;
  undefined4 *******pppppppuStack_580;
  undefined4 uStack_57c;
  undefined8 uStack_578;
  undefined4 *puStack_570;
  int *piStack_56c;
  int iStack_568;
  undefined8 *puStack_564;
  int *piStack_560;
  int iStack_55c;
  int ******ppppppiStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  uint uStack_548;
  undefined4 uStack_544;
  int *piStack_540;
  undefined8 uStack_53c;
  undefined8 uStack_534;
  undefined8 uStack_52c;
  undefined8 uStack_524;
  undefined8 uStack_51c;
  undefined8 uStack_514;
  undefined8 uStack_50c;
  undefined8 uStack_504;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined8 uStack_4dc;
  undefined8 uStack_4d4;
  undefined4 uStack_4cc;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined4 uStack_488;
  undefined4 *puStack_484;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  int *piStack_460;
  int *piStack_45c;
  int *piStack_458;
  int iStack_454;
  int *piStack_450;
  int iStack_44c;
  undefined1 ******ppppppuStack_448;
  undefined4 uStack_444;
  int *piStack_440;
  int iStack_43c;
  int *piStack_438;
  int iStack_434;
  int iStack_430;
  undefined4 uStack_42c;
  int iStack_428;
  int iStack_424;
  int iStack_420;
  int iStack_41c;
  int iStack_418;
  int iStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  int *piStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  int *piStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined8 uStack_3d0;
  int *piStack_3c8;
  int *piStack_3c4;
  int *piStack_3c0;
  undefined4 uStack_3bc;
  int *piStack_3b8;
  int *piStack_3b4;
  undefined1 *****pppppuStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined1 ****ppppuStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  int iStack_394;
  undefined1 ***pppuStack_390;
  undefined4 uStack_38c;
  undefined *puStack_388;
  int *piStack_384;
  undefined1 **ppuStack_380;
  undefined4 uStack_37c;
  int *piStack_378;
  int *piStack_374;
  int *piStack_370;
  int *piStack_36c;
  undefined1 *puStack_368;
  undefined4 uStack_364;
  int *piStack_360;
  undefined4 uStack_35c;
  int *piStack_340;
  int *piStack_33c;
  undefined4 *puStack_338;
  undefined4 uStack_334;
  int *piStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  int *piStack_324;
  int *piStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  int *piStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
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
  
  piVar15 = (int *)0x141ed00;
  if (cRam0141ed00 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar4;
    uVar4 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar4;
    uVar4 = func_0x00e8e7f8(0x438);
    *(undefined4 *)PTR_DAT_0127f584 = uVar4;
    uVar4 = func_0x00e8e7f8(0x439);
    *(undefined4 *)PTR_DAT_0127f588 = uVar4;
    uVar4 = func_0x00e8e7f8(0x43a);
    *(undefined4 *)PTR_DAT_0127f590 = uVar4;
    uVar4 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar4;
    uVar4 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    uVar4 = func_0x00e8f1d0(0x55e);
    *(undefined4 *)PTR_DAT_0127f6b0 = uVar4;
    cRam0141ed00 = '\x01';
  }
  auVar25 = (undefined1  [16])0x0;
  piVar22 = (int *)&uStack_70;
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
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    piVar15 = *(int **)(iVar5 + 0x1c);
  }
  piVar6 = param_1;
  if (iVar5 != 0 && piVar15 != (int *)0x0) {
    if ((uint)piVar15[3] < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (int *)piVar15[0x13];
    if (unaff_r5 == (int *)0x0) goto LAB_00267f96;
    unaff_r11 = (int *)0x0;
    unaff_r10 = (int *)0x15;
    piStack_360 = (int *)0x15;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_e4,unaff_r5,0,0);
    uStack_70 = uStack_e4;
    uStack_68 = uStack_dc;
    piStack_324 = (int *)PTR_DAT_0127d3a0;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar5,0);
    param_1[0x10] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267f96;
    piStack_360 = (int *)0x0;
    piStack_320 = unaff_r5;
    UIImage::AddObject(iVar5,unaff_r5,0,0x16);
    iVar5 = param_1[0x10];
    piVar15 = (int *)0x0;
    piVar7 = unaff_r11;
    if (iVar5 == 0) goto LAB_00267f9a;
    UIImage::GetObjectRect(&uStack_f4,iVar5,0);
    piStack_360 = piStack_e8;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_f4,uStack_f0,uStack_ec);
    piVar15 = (int *)&uStack_70;
    piVar22 = (int *)param_1[0x10];
    unaff_r5 = (int *)UnityEngine.Rect::get_width(piVar15,0);
    uVar4 = UnityEngine.Rect::get_height(piVar15,0);
    uStack_f8 = 0;
    uStack_fc = 0;
    UnityEngine.Vector2::_ctor(&uStack_fc,unaff_r5,uVar4,0);
    unaff_r10 = param_1;
    piVar7 = (int *)0x0;
    if (piVar22 == (int *)0x0) goto LAB_00267f9a;
    UIImage::SetSize(piVar22,uStack_fc,uStack_f8,0);
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    piVar7 = piStack_320;
    param_1[0x13] = iVar5;
    piStack_33c = (int *)PTR_DAT_0127eeec;
    if (((*(byte *)(*(int *)PTR_DAT_0127eeec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127eeec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267f9e;
    unaff_r5 = (int *)0x0;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piVar7,0,**(undefined4 **)(*piStack_33c + 0x50));
    iVar5 = param_1[0x13];
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267f9e;
    UIImage::GetObjectRect(&uStack_10c,iVar5,0);
    piStack_360 = piStack_100;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_10c,uStack_108,uStack_104);
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    param_1[0x11] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fa2;
    unaff_r5 = (int *)0x0;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piVar7,0,0x18);
    iVar5 = param_1[0x11];
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fa2;
    UIImage::GetObjectRect(&uStack_11c,iVar5,0);
    piStack_360 = piStack_110;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_11c,uStack_118,uStack_114);
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    param_1[0x12] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fa6;
    unaff_r5 = (int *)0x0;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piVar7,0,0x19);
    iVar5 = param_1[0x12];
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fa6;
    UIImage::GetObjectRect(&uStack_12c,iVar5,0);
    piStack_360 = piStack_120;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_12c,uStack_128,uStack_124);
    piVar15 = (int *)param_1[4];
    if (piVar15 == (int *)0x0) goto LAB_00267faa;
    uVar4 = UserState::GetExp(piVar15,0);
    iVar5 = UserState::GetRank(piVar15,uVar4,0);
    if (iVar5 == 0) goto LAB_00267faa;
    param_1[0x2c] = (uint)*(byte *)(iVar5 + 0x10);
    if (param_1[4] == 0) goto LAB_00267fae;
    piVar15 = (int *)UserState::GetRankList(param_1[4],0);
    if (param_1[4] == 0) goto LAB_00267fae;
    unaff_r5 = (int *)UserState::GetExp(param_1[4],0);
    if (param_1[3] == 0) goto LAB_00267fb2;
    iVar5 = Player::GetExp(param_1[3],0);
    unaff_r5 = (int *)((int)unaff_r5 + iVar5);
    param_1[0x2a] = (int)unaff_r5;
    if (piVar15 == (int *)0x0) goto LAB_00267fb2;
    func_0x00e97d5c(&uStack_60,0x14,piVar15);
    piVar6 = (int *)(*(code *)*uStack_60._4_4_)((int)uStack_60);
    func_0x00e97d5c(&uStack_60,0x1f,piVar15);
    iVar5 = (*(code *)*uStack_60._4_4_)((int)uStack_60,(undefined *)((int)piVar6 + -1));
    if (iVar5 == 0) goto LAB_00267fb6;
    iVar5 = UnityEngine.Mathf::Min(0,unaff_r5,*(undefined4 *)(iVar5 + 0xc),0);
    param_1[0x2a] = iVar5;
    piStack_340 = (int *)PTR_DAT_0127d3ac;
    piVar15 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(piVar15,0);
    param_1[0x14] = (int)piVar15;
    if (piVar15 == (int *)0x0) goto LAB_00267fb6;
    unaff_r5 = (int *)0x0;
    UINumeric::set_AlignStyle(piVar15,2,0);
    if (param_1[0x14] == 0) goto LAB_00267fba;
    piStack_360 = (int *)0x0;
    UINumeric::SetNumeric(param_1[0x14],piVar7,2,*(undefined4 *)PTR_DAT_0127f6b0);
    iVar5 = param_1[0x14];
    piStack_360 = (int *)0x1a;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_13c,piVar7,0,0);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fba;
    unaff_r5 = (int *)0x0;
    piStack_360 = (int *)uStack_130;
    uStack_35c = 0;
    UINumeric::set_Rect(iVar5,uStack_13c,uStack_138,uStack_134);
    piStack_360 = (int *)0x1b;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_14c,piVar7,0,0);
    uStack_70 = uStack_14c;
    uStack_68 = uStack_144;
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    param_1[0x15] = iVar5;
    piVar15 = (int *)0x0;
    unaff_r11 = piVar7;
    if (iVar5 == 0) goto LAB_00267fbe;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piVar7,0,0x1c);
    iVar5 = param_1[0x15];
    piVar15 = (int *)0x0;
    piVar6 = param_1;
    piVar22 = piVar7;
    if (iVar5 == 0) goto LAB_00267fbe;
    unaff_r11 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_15c,iVar5,0);
    piStack_360 = piStack_150;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_15c,uStack_158,uStack_154);
    unaff_r10 = (int *)&uStack_70;
    iVar5 = param_1[0x15];
    unaff_r5 = (int *)UnityEngine.Rect::get_width(unaff_r10,0);
    uVar4 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_160 = 0;
    uStack_164 = 0;
    UnityEngine.Vector2::_ctor(&uStack_164,unaff_r5,uVar4,0);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fc2;
    unaff_r5 = (int *)0x0;
    UIImage::SetSize(iVar5,uStack_164,uStack_160,0);
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    param_1[0x16] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fc2;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piVar7,0,*(undefined4 *)(*(int *)(*piStack_33c + 0x50) + 4));
    iVar5 = param_1[0x16];
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fc6;
    unaff_r5 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_174,iVar5,0);
    piStack_360 = piStack_168;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_174,uStack_170,uStack_16c);
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    param_1[0x17] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fc6;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piVar7,0,0x1e);
    iVar5 = param_1[0x17];
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fca;
    unaff_r5 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_184,iVar5,0);
    piStack_360 = piStack_178;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_184,uStack_180,uStack_17c);
    piVar15 = (int *)func_0x00e919f4(*piStack_340);
    UINumeric::_ctor(piVar15,0);
    param_1[0x19] = (int)piVar15;
    if (piVar15 == (int *)0x0) goto LAB_00267fca;
    UINumeric::set_AlignStyle(piVar15,0,0);
    if (param_1[3] == 0) goto LAB_00267fce;
    iVar16 = param_1[0x19];
    unaff_r5 = (int *)Player::GetBounsCash(param_1[3],0);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      iVar5 = func_0x00e97f1c();
    }
    uVar4 = UIConstant::FormatNum(iVar5,unaff_r5);
    piVar15 = (int *)0x0;
    if (iVar16 == 0) goto LAB_00267fce;
    unaff_r5 = (int *)0x0;
    piStack_360 = (int *)0x0;
    UINumeric::SetNumeric(iVar16,piVar7,3,uVar4);
    iVar5 = param_1[0x19];
    piStack_360 = (int *)0x1f;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_194,piVar7,0,0);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fd2;
    piStack_360 = piStack_188;
    uStack_35c = 0;
    UINumeric::set_Rect(iVar5,uStack_194,uStack_190,uStack_18c);
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    param_1[0x18] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fd2;
    unaff_r5 = (int *)0x0;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piVar7,0,0x20);
    iVar5 = param_1[0x18];
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fd6;
    UIImage::GetObjectRect(&uStack_1a4,iVar5,0);
    piStack_360 = piStack_198;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_1a4,uStack_1a0,uStack_19c);
    piVar15 = (int *)func_0x00e919f4(*piStack_340);
    UINumeric::_ctor(piVar15,0);
    param_1[0x1a] = (int)piVar15;
    if (piVar15 == (int *)0x0) goto LAB_00267fd6;
    UINumeric::set_AlignStyle(piVar15,0,0);
    if (param_1[3] == 0) goto LAB_00267fda;
    iVar5 = param_1[0x1a];
    unaff_r5 = (int *)0x0;
    uStack_94 = Player::GetMaxCombo(param_1[3],0);
    uVar4 = System.Int32::ToString(&uStack_94,0);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fda;
    piStack_360 = (int *)0x0;
    UINumeric::SetNumeric(iVar5,piVar7,5,uVar4);
    iVar5 = param_1[0x1a];
    piStack_360 = (int *)0x21;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_1b4,piVar7,0,0);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fde;
    unaff_r5 = (int *)0x0;
    piStack_360 = (int *)uStack_1a8;
    uStack_35c = 0;
    UINumeric::set_Rect(iVar5,uStack_1b4,uStack_1b0,uStack_1ac);
    piStack_360 = (int *)0x22;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_1c4,piVar7,0,0);
    uStack_70 = uStack_1c4;
    uStack_68 = uStack_1bc;
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    param_1[0x1b] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fde;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piVar7,0,0x23);
    iVar5 = param_1[0x1b];
    piVar15 = (int *)0x0;
    piVar22 = param_1;
    if (iVar5 == 0) goto LAB_00267fe2;
    unaff_r11 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_1d4,iVar5,0);
    piStack_360 = piStack_1c8;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_1d4,uStack_1d0,uStack_1cc);
    unaff_r5 = (int *)&uStack_70;
    iVar5 = param_1[0x1b];
    piVar6 = (int *)UnityEngine.Rect::get_width(unaff_r5,0);
    uVar4 = UnityEngine.Rect::get_height(unaff_r5,0);
    uStack_1d8 = 0;
    uStack_1dc = 0;
    UnityEngine.Vector2::_ctor(&uStack_1dc,piVar6,uVar4,0);
    piVar15 = (int *)0x0;
    unaff_r10 = param_1;
    if (iVar5 == 0) goto LAB_00267fe2;
    unaff_r5 = (int *)0x0;
    UIImage::SetSize(iVar5,uStack_1dc,uStack_1d8,0);
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    piVar22 = piStack_320;
    param_1[0x1c] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fe6;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(iVar5,piStack_320,0,*(undefined4 *)(*(int *)(*piStack_33c + 0x50) + 8));
    iVar5 = param_1[0x1c];
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267fe6;
    unaff_r11 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_1ec,iVar5,0);
    piStack_360 = piStack_1e0;
    uStack_35c = 0;
    UIImage::set_Rect(iVar5,uStack_1ec,uStack_1e8,uStack_1e4);
    unaff_r5 = piStack_324;
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    piVar6 = piStack_340;
    param_1[0x1d] = iVar5;
    iVar5 = func_0x00e919f4(*piStack_340);
    UINumeric::_ctor(iVar5,0);
    param_1[0x1e] = iVar5;
    iVar5 = func_0x00e919f4(*unaff_r5);
    UIImage::_ctor(iVar5,0);
    param_1[0x1f] = iVar5;
    piVar15 = (int *)func_0x00e919f4(*piVar6);
    UINumeric::_ctor(piVar15,0);
    param_1[0x20] = (int)piVar15;
    if (param_1[0x1d] == 0) goto LAB_00267fea;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(param_1[0x1d],piVar22,0,0x25);
    piVar15 = (int *)param_1[0x1d];
    if (piVar15 == (int *)0x0) goto LAB_00267fea;
    unaff_r5 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_1fc,piVar15,0);
    piStack_360 = piStack_1f0;
    uStack_35c = 0;
    UIImage::set_Rect(piVar15,uStack_1fc,uStack_1f8,uStack_1f4);
    if (param_1[0x1e] == 0) goto LAB_00267fee;
    UINumeric::set_AlignStyle(param_1[0x1e],0,0);
    if (param_1[3] == 0) goto LAB_00267fee;
    iVar5 = param_1[0x1e];
    unaff_r5 = (int *)0x0;
    uVar4 = Player::GetPickupCash(param_1[3],0);
    uVar4 = UIConstant::FormatNum(uVar4,uVar4);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267ff2;
    piStack_360 = (int *)0x0;
    UINumeric::SetNumeric(iVar5,piVar22,3,uVar4);
    piVar15 = (int *)param_1[0x1e];
    piStack_360 = (int *)0x26;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_20c,piVar22,0,0);
    if (piVar15 == (int *)0x0) goto LAB_00267ff2;
    unaff_r5 = (int *)0x0;
    piStack_360 = piStack_200;
    uStack_35c = 0;
    UINumeric::set_Rect(piVar15,uStack_20c,uStack_208,uStack_204);
    if (param_1[0x1f] == 0) goto LAB_00267ff6;
    piStack_360 = (int *)0x0;
    UIImage::AddObject(param_1[0x1f],piVar22,0,0x27);
    piVar15 = (int *)param_1[0x1f];
    if (piVar15 == (int *)0x0) goto LAB_00267ff6;
    unaff_r5 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_21c,piVar15,0);
    piStack_360 = piStack_210;
    uStack_35c = 0;
    UIImage::set_Rect(piVar15,uStack_21c,uStack_218,uStack_214);
    if (param_1[0x20] == 0) goto LAB_00267ffa;
    UINumeric::set_AlignStyle(param_1[0x20],0,0);
    if (param_1[3] == 0) goto LAB_00267ffa;
    iVar5 = param_1[0x20];
    unaff_r5 = (int *)0x0;
    uVar4 = Player::GetPickupEnegy(param_1[3],0);
    uVar4 = UIConstant::FormatNum(uVar4,uVar4);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267ffe;
    piStack_360 = (int *)0x0;
    UINumeric::SetNumeric(iVar5,piVar22,4,uVar4);
    iVar5 = param_1[0x20];
    piStack_360 = (int *)0x28;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_22c,piVar22,0,0);
    piVar15 = (int *)0x0;
    if (iVar5 == 0) goto LAB_00267ffe;
    unaff_r5 = (int *)0x0;
    piStack_360 = piStack_220;
    uStack_35c = 0;
    UINumeric::set_Rect(iVar5,uStack_22c,uStack_228,uStack_224);
    iVar5 = func_0x00e919f4(*piStack_324);
    UIImage::_ctor(iVar5,0);
    param_1[0x21] = iVar5;
    piVar15 = (int *)0x0;
    if (iVar5 != 0) {
      piStack_360 = (int *)0x3;
      uStack_35c = 0;
      UIImage::AddObject(iVar5,piVar22,0,0x32);
      iVar5 = param_1[0x21];
      piVar15 = (int *)0x0;
      piVar6 = param_1;
      if (iVar5 != 0) {
        UIImage::GetObjectRect(&uStack_23c,iVar5,0);
        piStack_360 = piStack_230;
        uStack_35c = 0;
        UIImage::set_Rect(iVar5,uStack_23c,uStack_238,uStack_234);
        puStack_328 = (undefined4 *)PTR_DAT_0127ef94;
        uVar4 = *(undefined4 *)PTR_DAT_0127ef94;
        func_0x00e87108(uVar4);
        piVar15 = (int *)func_0x00e860a0(uVar4,3);
        param_1[0x22] = (int)piVar15;
        unaff_r10 = (int *)0x4;
        while( true ) {
          piVar7 = (int *)func_0x00e919f4(*piStack_324);
          UIImage::_ctor(piVar7,0);
          unaff_r11 = param_1;
          if (piVar15 == (int *)0x0) break;
          piVar22 = unaff_r10 + -1;
          if ((int *)piVar15[3] <= piVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((piVar7 != (int *)0x0) &&
             (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*piVar7), unaff_r5 = piVar7,
             iVar5 == 0)) goto LAB_00267f7e;
          piVar15[(int)unaff_r10] = (int)piVar7;
          unaff_r5 = (int *)param_1[0x22];
          if (unaff_r5 == (int *)0x0) goto LAB_00267f4a;
          if ((int *)unaff_r5[3] <= piVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (unaff_r5[(int)unaff_r10] == 0) goto LAB_00267f4a;
          piVar15 = (int *)((int)unaff_r10 + 0x31);
          piStack_360 = (int *)0x0;
          UIImage::AddObject(unaff_r5[(int)unaff_r10],piStack_320,0,piVar15);
          piVar6 = (int *)param_1[0x22];
          unaff_r5 = piVar7;
          if (piVar6 == (int *)0x0) goto LAB_00267f86;
          piVar15 = unaff_r10 + -1;
          unaff_r5 = piVar6;
          if ((int *)piVar6[3] <= piVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            unaff_r5 = (int *)param_1[0x22];
            if (unaff_r5 == (int *)0x0) goto LAB_00267f86;
          }
          if ((int *)unaff_r5[3] <= piVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar7 = unaff_r5;
          if (unaff_r5[(int)unaff_r10] == 0) goto LAB_00267f4e;
          UIImage::GetObjectRect(&uStack_24c,unaff_r5[(int)unaff_r10],0);
          piVar2 = piStack_240;
          piVar1 = piVar6 + (int)unaff_r10;
          if (*piVar1 == 0) goto LAB_00267f4e;
          piVar6 = (int *)0x0;
          piStack_360 = piStack_240;
          uStack_35c = 0;
          UIImage::set_Rect(*piVar1,uStack_24c,uStack_248,uStack_244);
          piVar22 = piVar2;
          if (2 < (int)((int)unaff_r10 + -3)) {
            uVar4 = *puStack_328;
            func_0x00e87108(uVar4);
            piVar15 = (int *)func_0x00e860a0(uVar4,9);
            unaff_r10 = (int *)0x4;
            param_1[0x23] = (int)piVar15;
            goto LAB_00267212;
          }
          piVar15 = (int *)param_1[0x22];
          unaff_r10 = (int *)((int)unaff_r10 + 1);
        }
        goto LAB_00267f52;
      }
    }
    goto LAB_00268002;
  }
  goto LAB_0026806a;
LAB_00267212:
  piVar6 = (int *)0x0;
  piVar7 = (int *)func_0x00e919f4(*piStack_324);
  UIImage::_ctor(piVar7,0);
  unaff_r5 = piVar15;
  if (piVar15 == (int *)0x0) goto LAB_00267f5a;
  piVar6 = unaff_r10 + -1;
  if ((int *)piVar15[3] <= piVar6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((piVar7 != (int *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*piVar7), unaff_r5 = piVar7,
     iVar5 == 0)) goto LAB_00267f7e;
  piVar15[(int)unaff_r10] = (int)piVar7;
  piVar15 = (int *)param_1[0x23];
  if (piVar15 == (int *)0x0) goto LAB_00267f52;
  if ((int *)piVar15[3] <= piVar6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar1 = piVar15 + (int)unaff_r10;
  if (*piVar1 == 0) goto LAB_00267f56;
  piVar15 = unaff_r10 + 0xd;
  piStack_360 = (int *)0x0;
  UIImage::AddObject(*piVar1,piStack_320,0,piVar15);
  piVar7 = (int *)param_1[0x23];
  if (piVar7 == (int *)0x0) goto LAB_00267f56;
  piVar22 = unaff_r10 + -1;
  piVar6 = piVar7;
  unaff_r5 = piVar7;
  if ((int *)piVar7[3] <= piVar22) {
    func_0x00e89b48();
    func_0x00e89944();
    piVar6 = (int *)param_1[0x23];
    if (piVar6 == (int *)0x0) goto LAB_00267f8a;
  }
  if ((int *)piVar6[3] <= piVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (piVar6[(int)unaff_r10] == 0) goto LAB_00267f8a;
  UIImage::GetObjectRect(&uStack_25c,piVar6[(int)unaff_r10],0);
  unaff_r5 = piVar15;
  if (piVar7[(int)unaff_r10] == 0) goto LAB_00267f5a;
  piStack_360 = piStack_250;
  uStack_35c = 0;
  UIImage::set_Rect(piVar7[(int)unaff_r10],uStack_25c,uStack_258,uStack_254);
  if (8 < (int)((int)unaff_r10 + -3)) {
    uVar4 = *(undefined4 *)PTR_DAT_0127f584;
    func_0x00e87108(uVar4);
    iVar5 = func_0x00e860a0(uVar4,9);
    unaff_r11 = (int *)0x0;
    param_1[0x24] = iVar5;
    piStack_360 = (int *)0x0;
    uStack_35c = 0;
    UnitUI::GetModulePositionRect(&uStack_26c,piStack_320,0,1);
    unaff_d10 = 0x40a0000040a00000;
    piVar22 = (int *)0x0;
    uStack_80 = uStack_26c;
    uStack_78 = uStack_264;
    puStack_338 = (undefined4 *)PTR_DAT_0127f588;
    puStack_328 = (undefined4 *)PTR_DAT_0127f590;
    piVar6 = (int *)0x0;
    goto LAB_0026735a;
  }
  piVar15 = (int *)param_1[0x23];
  unaff_r10 = (int *)((int)unaff_r10 + 1);
  goto LAB_00267212;
LAB_0026735a:
  do {
    piVar7 = (int *)param_1[0x24];
    piVar15 = (int *)func_0x00e919f4(*puStack_338);
    UIMarquee::_ctor(piVar15,0);
    unaff_r5 = piVar7;
    unaff_r10 = param_1;
    if (piVar7 == (int *)0x0) goto LAB_00267f8e;
    if ((int *)piVar7[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((piVar15 != (int *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*piVar15), iVar5 == 0))
    goto LAB_00267f7e;
    piVar7[(int)(piVar22 + 1)] = (int)piVar15;
    unaff_r5 = (int *)param_1[0x24];
    if (unaff_r5 == (int *)0x0) goto LAB_00267f5e;
    if ((int *)unaff_r5[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar6 = param_1;
    if (unaff_r5[(int)(piVar22 + 1)] == 0) goto LAB_00267f5e;
    unaff_r10 = (int *)0x0;
    UIMarquee::Create(unaff_r5[(int)(piVar22 + 1)],piStack_320,0);
    do {
      piVar7 = (int *)func_0x00e919f4(*puStack_328);
      UIMarquee.UINumIcon::_ctor(piVar7,0);
      unaff_r5 = (int *)func_0x00e919f4(*piStack_324);
      UIImage::_ctor(unaff_r5,0);
      if (piVar7 == (int *)0x0) {
LAB_00267f46:
        func_0x00e899f0();
        goto LAB_00267f4a;
      }
      piVar7[0xf] = (int)unaff_r5;
      if (unaff_r5 == (int *)0x0) {
LAB_00267f3e:
        func_0x00e899f0();
LAB_00267f42:
        func_0x00e899f0();
        goto LAB_00267f46;
      }
      piStack_360 = (int *)0x0;
      UIImage::AddObject(unaff_r5,piStack_320,1,unaff_r10);
      unaff_r5 = (int *)piVar7[0xf];
      if (unaff_r5 == (int *)0x0) goto LAB_00267f3e;
      UIImage::GetObjectRect(&uStack_27c,unaff_r5,0);
      piStack_360 = piStack_270;
      uStack_35c = 0;
      UIImage::set_Rect(unaff_r5,uStack_27c,uStack_278,uStack_274);
      UIControl::set_Visible(piVar7,0,0);
      UIControl::set_Enable(piVar7,0,0);
      if (piVar7[0xf] == 0) goto LAB_00267f42;
      UIImage::get_Rect(&uStack_28c,piVar7[0xf],0);
      piStack_360 = piStack_280;
      uStack_35c = 0;
      UIMarquee.UINumIcon::set_Rect(piVar7,uStack_28c,uStack_288,uStack_284);
      unaff_r5 = (int *)param_1[0x24];
      if (unaff_r5 == (int *)0x0) goto LAB_00267f42;
      if ((int *)unaff_r5[3] <= piVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (unaff_r5[(int)(piVar22 + 1)] == 0) goto LAB_00267f46;
      func_0x00e97d5c(&uStack_60,0x11);
      (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar7);
      unaff_r10 = (int *)((int)unaff_r10 + 1);
    } while ((int)unaff_r10 < 10);
    unaff_r10 = (int *)param_1[0x24];
    if (unaff_r10 == (int *)0x0) goto LAB_00267f62;
    if ((int *)unaff_r10[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (int *)param_1[0x23];
    if (unaff_r5 == (int *)0x0) goto LAB_00267f62;
    if ((int *)unaff_r5[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(piVar22 + 1)] == 0) goto LAB_00267f66;
    UIImage::get_Rect(&uStack_29c,unaff_r5[(int)(piVar22 + 1)],0);
    uStack_a4 = uStack_29c;
    uStack_9c = uStack_294;
    uVar4 = UnityEngine.Rect::get_x(&uStack_a4,0);
    unaff_r5 = (int *)param_1[0x23];
    if (unaff_r5 == (int *)0x0) goto LAB_00267f66;
    uStack_32c = uVar4;
    if ((int *)unaff_r5[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(piVar22 + 1)] == 0) goto LAB_00267f6a;
    UIImage::get_Rect(&uStack_2ac,unaff_r5[(int)(piVar22 + 1)],0);
    uStack_b4 = uStack_2ac;
    uStack_ac = uStack_2a4;
    unaff_r5 = (int *)UnityEngine.Rect::get_y(&uStack_b4,0);
    piVar7 = (int *)param_1[0x23];
    if (piVar7 == (int *)0x0) goto LAB_00267f6a;
    if ((int *)piVar7[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15 = unaff_r5;
    piStack_330 = unaff_r10;
    if (piVar7[(int)(piVar22 + 1)] == 0) goto LAB_00267f6e;
    UIImage::get_Rect(&uStack_2bc,piVar7[(int)(piVar22 + 1)],0);
    uStack_c4 = uStack_2bc;
    uStack_bc = uStack_2b4;
    uVar4 = UnityEngine.Rect::get_width(&uStack_c4,0);
    unaff_r10 = (int *)param_1[0x23];
    piVar7 = (int *)&uStack_2bc;
    if (unaff_r10 == (int *)0x0) goto LAB_00267f6e;
    uStack_334 = uVar4;
    if ((int *)unaff_r10[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r10[(int)(piVar22 + 1)] == 0) goto LAB_00267f72;
    piVar15 = (int *)&uStack_2cc;
    UIImage::get_Rect(piVar15,unaff_r10[(int)(piVar22 + 1)],0);
    uStack_d4 = uStack_2cc;
    uStack_cc = uStack_2c4;
    piVar7 = (int *)UnityEngine.Rect::get_height(&uStack_d4,0);
    unaff_r10 = param_1;
    if (piStack_330[(int)(piVar22 + 1)] == 0) goto LAB_00267f72;
    uStack_35c = 0;
    piStack_360 = piVar7;
    UIMarquee::SetClipRect(piVar7,piStack_330[(int)(piVar22 + 1)],uStack_32c,unaff_r5,uStack_334);
    uVar4 = UnityEngine.Rect::get_height(&uStack_80,0);
    piVar15 = (int *)param_1[0x24];
    if (piVar15 == (int *)0x0) goto LAB_00267f76;
    if ((int *)piVar15[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar15[(int)(piVar22 + 1)] == 0) goto LAB_00267f76;
    auVar27._0_8_ = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x40a0000040a00000,2);
    piStack_360 = (int *)0x0;
    uVar24 = FloatVectorMult(auVar27._0_8_,0x4120000041200000,2,0x20);
    UIMarquee::SetMarquee(piVar15[(int)(piVar22 + 1)],0,(int)uVar24,(int)auVar27._0_8_);
    piVar15 = (int *)param_1[0x24];
    if (piVar15 == (int *)0x0) goto LAB_00267f7a;
    if ((int *)piVar15[3] <= piVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar15[(int)(piVar22 + 1)] == 0) goto LAB_00267f7a;
    UIMarquee::SetSelection(piVar15[(int)(piVar22 + 1)],0,0);
    piVar22 = (int *)((int)piVar22 + 1);
  } while ((int)piVar22 < 9);
  if (param_1[4] == 0) goto LAB_00267f8e;
  piVar22 = (int *)UserState::GetCash(param_1[4],0);
  unaff_r11 = piStack_320;
  if (param_1[3] == 0) goto LAB_00268006;
  unaff_r5 = (int *)Player::GetMonsterCash(param_1[3],0);
  if (param_1[3] == 0) goto LAB_00268006;
  piVar6 = (int *)Player::GetBounsCash(param_1[3],0);
  if (param_1[3] == 0) goto LAB_0026800a;
  piVar15 = (int *)Player::GetPickupCash(param_1[3],0);
  if (param_1[3] == 0) goto LAB_0026800a;
  iVar5 = Player::GetBossCash(param_1[3],0);
  param_1[0x2b] =
       (int)((undefined *)((int)unaff_r5 + (int)piVar22) + (int)piVar6 + (int)piVar15 + iVar5);
  iVar5 = UnityEngine.Mathf::Min
                    (0,(undefined *)((int)unaff_r5 + (int)piVar22) + (int)piVar6 + (int)piVar15 +
                       iVar5,999999999,0);
  param_1[0x2b] = iVar5;
  iVar5 = func_0x00e919f4(*piStack_324);
  UIImage::_ctor(iVar5,0);
  param_1[0x26] = iVar5;
  if (((*(byte *)(*piStack_33c + 0xad) & 1) != 0) && (*(int *)(*piStack_33c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  piVar15 = (int *)0x0;
  if (iVar5 == 0) goto LAB_0026800e;
  unaff_r5 = (int *)0x0;
  piStack_360 = (int *)0x0;
  UIImage::AddObject(iVar5,unaff_r11,6,*(undefined4 *)(*(int *)(*piStack_33c + 0x50) + 0xc));
  piVar15 = (int *)param_1[0x26];
  if (piVar15 == (int *)0x0) goto LAB_0026800e;
  UIImage::GetObjectRect(&uStack_2dc,piVar15,0);
  piStack_360 = piStack_2d0;
  uStack_35c = 0;
  UIImage::set_Rect(piVar15,uStack_2dc,uStack_2d8,uStack_2d4);
  if (param_1[0x26] == 0) goto LAB_00268012;
  unaff_r5 = (int *)0x0;
  UIControl::set_Visible(param_1[0x26],0,0);
  piVar22 = (int *)0x2;
  piStack_360 = (int *)0x2;
  uStack_35c = 0;
  UnitUI::GetModulePositionRect(auStack_2ec,unaff_r11,0,6);
  piVar6 = (int *)param_1[2];
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
  UIPanelX::_ctor(iVar5,0);
  *(int **)(iVar5 + 0x3c) = piVar6;
  *(undefined4 *)(iVar5 + 0x84) = 0;
  param_1[0x25] = iVar5;
  piVar15 = (int *)0x0;
  if (iVar5 == 0) goto LAB_00268012;
  UIDialog::Create(iVar5);
  piStack_360 = (int *)0x2;
  uStack_35c = 0;
  UnitUI::GetModulePositionRect(&uStack_2fc,unaff_r11,0,6);
  unaff_r11 = (int *)&uStack_90;
  uStack_90 = uStack_2fc;
  uStack_88 = uStack_2f4;
  piVar15 = (int *)param_1[0x25];
  puStack_328 = (undefined4 *)UnityEngine.Rect::get_x(unaff_r11,0);
  piVar22 = (int *)UnityEngine.Rect::get_y(unaff_r11,0);
  piVar6 = (int *)UnityEngine.Rect::get_width(unaff_r11,0);
  piVar7 = (int *)UnityEngine.Rect::get_height(unaff_r11,0);
  if (piVar15 == (int *)0x0) goto LAB_00268016;
  unaff_r5 = (int *)&uStack_60;
  uStack_35c = 0;
  uStack_60 = auVar25._0_8_;
  uStack_58 = auVar25._8_8_;
  piStack_360 = piVar7;
  UnityEngine.Rect::_ctor(piVar7,unaff_r5,puStack_328,piVar22,piVar6);
  *(undefined8 *)(piVar15 + 0x18) = uStack_60;
  *(undefined8 *)(piVar15 + 0x1a) = uStack_58;
  if (param_1[0x25] == 0) goto LAB_00268016;
  func_0x00e97d5c(&uStack_60,0xd);
  (*(code *)*uStack_60._4_4_)((int)uStack_60);
  piVar6 = piStack_320;
  if (param_1[0x25] == 0) goto LAB_0026801a;
  unaff_r5 = (int *)0x0;
  UIDialog::SetBlock(param_1[0x25],0);
  iVar5 = func_0x00e919f4(*piStack_324);
  UIImage::_ctor(iVar5,0);
  param_1[0x28] = iVar5;
  piVar15 = (int *)0x0;
  if (iVar5 == 0) goto LAB_0026801a;
  piStack_360 = (int *)0x0;
  UIImage::AddObject(iVar5,piVar6,8,*(undefined4 *)(*(int *)(*piStack_33c + 0x50) + 0x10));
  piVar15 = (int *)param_1[0x28];
  if (piVar15 == (int *)0x0) goto LAB_0026801e;
  unaff_r5 = (int *)0x0;
  UIImage::GetObjectRect(&uStack_30c,piVar15,0);
  piStack_360 = piStack_300;
  uStack_35c = 0;
  UIImage::set_Rect(piVar15,uStack_30c,uStack_308,uStack_304);
  if (param_1[0x28] == 0) goto LAB_0026801e;
  UIControl::set_Visible(param_1[0x28],0,0);
  iVar5 = func_0x00e919f4(*piStack_340);
  UINumeric::_ctor(iVar5,0);
  param_1[0x29] = iVar5;
  piVar15 = (int *)0x0;
  if (iVar5 == 0) goto LAB_00268022;
  UINumeric::set_AlignStyle(iVar5,1,0);
  iVar5 = param_1[0x29];
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r5 = (int *)0x0;
  uVar4 = System.Convert::ToString(0,0,0);
  piVar15 = (int *)0x0;
  if (iVar5 == 0) goto LAB_00268022;
  piStack_360 = (int *)0x0;
  piVar22 = (int *)0x5;
  UINumeric::SetNumeric(iVar5,piVar6,5,uVar4);
  piVar15 = (int *)param_1[0x29];
  piStack_360 = (int *)0x5;
  uStack_35c = 0;
  UnitUI::GetModulePositionRect(&uStack_31c,piVar6,0,8);
  if (piVar15 == (int *)0x0) goto LAB_00268026;
  piStack_360 = piStack_310;
  uStack_35c = 0;
  UINumeric::set_Rect(piVar15,uStack_31c,uStack_318,uStack_314);
  if (param_1[0x29] == 0) goto LAB_00268026;
  UIControl::set_Visible(param_1[0x29],0,0);
  uVar3 = IsUnlockStage();
  *(undefined1 *)((int)param_1 + 0x9d) = uVar3;
  if (param_1[5] == 0) goto LAB_0026802a;
  NavigationBarUI::SetDisabledForBackBtn(param_1[5],0);
  if (param_1[2] == 0) goto LAB_0026802a;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_0026802e;
  piVar15 = (int *)param_1[8];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_0026802e;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_00268032;
  piVar15 = (int *)param_1[5];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_00268032;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_00268036;
  piVar15 = (int *)param_1[6];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_00268036;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_0026803a;
  piVar15 = (int *)param_1[7];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_0026803a;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_0026803e;
  piVar15 = (int *)param_1[9];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_0026803e;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_00268042;
  piVar15 = (int *)param_1[10];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_00268042;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_00268046;
  piVar15 = (int *)param_1[0x10];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_00268046;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_0026804a;
  piVar15 = (int *)param_1[0x11];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_0026804a;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_0026804e;
  piVar15 = (int *)param_1[0x12];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_0026804e;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_00268052;
  piVar15 = (int *)param_1[0x13];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_00268052;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_00268056;
  piVar15 = (int *)param_1[0x14];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_00268056;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_0026805a;
  piVar15 = (int *)param_1[0x15];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_0026805a;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_0026805e;
  piVar15 = (int *)param_1[0x16];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_0026805e;
  if (*(int *)(param_1[2] + 0x24) == 0) goto LAB_00268062;
  piVar15 = (int *)param_1[0x17];
  func_0x00e97d5c(&uStack_60,6);
  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
  if (param_1[2] == 0) goto LAB_00268062;
  if (*(int *)(param_1[2] + 0x24) != 0) {
    piVar15 = (int *)param_1[0x18];
    func_0x00e97d5c(&uStack_60,6);
    (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
    if (param_1[2] == 0) goto LAB_00268066;
    if (*(int *)(param_1[2] + 0x24) != 0) {
      piVar15 = (int *)param_1[0x19];
      func_0x00e97d5c(&uStack_60,6);
      (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
      iVar16 = param_1[2];
      iVar5 = extraout_r2;
      if (iVar16 != 0) {
        iVar5 = *(int *)(iVar16 + 0x24);
      }
      if (iVar16 != 0 && iVar5 != 0) {
        piVar15 = (int *)param_1[0x1a];
        func_0x00e97d5c(&uStack_60,6);
        (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
        iVar16 = param_1[2];
        iVar5 = extraout_r2_00;
        if (iVar16 != 0) {
          iVar5 = *(int *)(iVar16 + 0x24);
        }
        if (iVar16 != 0 && iVar5 != 0) {
          piVar15 = (int *)param_1[0x1b];
          func_0x00e97d5c(&uStack_60,6);
          (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
          iVar16 = param_1[2];
          iVar5 = extraout_r2_01;
          if (iVar16 != 0) {
            iVar5 = *(int *)(iVar16 + 0x24);
          }
          if (iVar16 != 0 && iVar5 != 0) {
            piVar15 = (int *)param_1[0x1c];
            func_0x00e97d5c(&uStack_60,6);
            (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
            iVar16 = param_1[2];
            iVar5 = extraout_r2_02;
            if (iVar16 != 0) {
              iVar5 = *(int *)(iVar16 + 0x24);
            }
            if (iVar16 != 0 && iVar5 != 0) {
              piVar15 = (int *)param_1[0x1d];
              func_0x00e97d5c(&uStack_60,6);
              (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
              iVar16 = param_1[2];
              iVar5 = extraout_r2_03;
              if (iVar16 != 0) {
                iVar5 = *(int *)(iVar16 + 0x24);
              }
              if (iVar16 != 0 && iVar5 != 0) {
                piVar15 = (int *)param_1[0x1e];
                func_0x00e97d5c(&uStack_60,6);
                (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                iVar16 = param_1[2];
                iVar5 = extraout_r2_04;
                if (iVar16 != 0) {
                  iVar5 = *(int *)(iVar16 + 0x24);
                }
                if (iVar16 != 0 && iVar5 != 0) {
                  piVar15 = (int *)param_1[0x1f];
                  func_0x00e97d5c(&uStack_60,6);
                  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                  iVar16 = param_1[2];
                  iVar5 = extraout_r2_05;
                  if (iVar16 != 0) {
                    iVar5 = *(int *)(iVar16 + 0x24);
                  }
                  if (iVar16 != 0 && iVar5 != 0) {
                    piVar15 = (int *)param_1[0x20];
                    func_0x00e97d5c(&uStack_60,6);
                    (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                    iVar16 = param_1[2];
                    iVar5 = extraout_r2_06;
                    if (iVar16 != 0) {
                      iVar5 = *(int *)(iVar16 + 0x24);
                    }
                    if (iVar16 != 0 && iVar5 != 0) {
                      piVar15 = (int *)param_1[0x21];
                      func_0x00e97d5c(&uStack_60,6);
                      (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                      unaff_r11 = (int *)param_1[0x22];
                      piVar6 = param_1;
                      if (unaff_r11 != (int *)0x0) {
                        unaff_r10 = unaff_r11 + 4;
                        piVar22 = (int *)&uStack_60;
                        iVar5 = extraout_r2_07;
                        for (piVar15 = (int *)0x0; (int)piVar15 < unaff_r11[3];
                            piVar15 = (int *)((int)piVar15 + 1)) {
                          if ((int *)unaff_r11[3] <= piVar15) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar5 = extraout_r2_09;
                          }
                          iVar16 = param_1[2];
                          if (iVar16 != 0) {
                            iVar5 = *(int *)(iVar16 + 0x24);
                          }
                          if (iVar16 == 0 || iVar5 == 0) goto LAB_00267f92;
                          unaff_r5 = (int *)unaff_r10[(int)piVar15];
                          func_0x00e97d5c(piVar22,6);
                          (*(code *)*uStack_60._4_4_)((int)uStack_60,unaff_r5);
                          iVar5 = extraout_r2_08;
                        }
                        unaff_r11 = (int *)param_1[0x24];
                        if (unaff_r11 != (int *)0x0) {
                          unaff_r10 = unaff_r11 + 4;
                          piVar22 = (int *)&uStack_60;
                          for (piVar15 = (int *)0x0; (int)piVar15 < unaff_r11[3];
                              piVar15 = (int *)((int)piVar15 + 1)) {
                            if ((int *)unaff_r11[3] <= piVar15) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              iVar5 = extraout_r2_11;
                            }
                            iVar16 = param_1[2];
                            if (iVar16 != 0) {
                              iVar5 = *(int *)(iVar16 + 0x24);
                            }
                            if (iVar16 == 0 || iVar5 == 0) goto LAB_00267f92;
                            unaff_r5 = (int *)unaff_r10[(int)piVar15];
                            func_0x00e97d5c(piVar22,6);
                            (*(code *)*uStack_60._4_4_)((int)uStack_60,unaff_r5);
                            iVar5 = extraout_r2_10;
                          }
                          unaff_r11 = (int *)param_1[0x23];
                          if (unaff_r11 != (int *)0x0) {
                            unaff_r10 = unaff_r11 + 4;
                            piVar22 = (int *)&uStack_60;
                            for (piVar15 = (int *)0x0; (int)piVar15 < unaff_r11[3];
                                piVar15 = (int *)((int)piVar15 + 1)) {
                              if ((int *)unaff_r11[3] <= piVar15) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                iVar5 = extraout_r2_13;
                              }
                              iVar16 = param_1[2];
                              if (iVar16 != 0) {
                                iVar5 = *(int *)(iVar16 + 0x24);
                              }
                              if (iVar16 == 0 || iVar5 == 0) goto LAB_00267f92;
                              unaff_r5 = (int *)unaff_r10[(int)piVar15];
                              func_0x00e97d5c(piVar22,6);
                              (*(code *)*uStack_60._4_4_)((int)uStack_60,unaff_r5);
                              iVar5 = extraout_r2_12;
                            }
                            iVar16 = param_1[2];
                            if (iVar16 != 0) {
                              iVar5 = *(int *)(iVar16 + 0x24);
                            }
                            unaff_r5 = param_1;
                            if (iVar16 != 0 && iVar5 != 0) {
                              piVar15 = (int *)param_1[0x26];
                              func_0x00e97d5c(&uStack_60,6);
                              (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                              iVar16 = param_1[2];
                              iVar5 = extraout_r2_14;
                              if (iVar16 != 0) {
                                iVar5 = *(int *)(iVar16 + 0x24);
                              }
                              if (iVar16 != 0 && iVar5 != 0) {
                                piVar15 = (int *)param_1[0x25];
                                func_0x00e97d5c(&uStack_60,6);
                                (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                                iVar16 = param_1[2];
                                iVar5 = extraout_r2_15;
                                if (iVar16 != 0) {
                                  iVar5 = *(int *)(iVar16 + 0x24);
                                }
                                if (iVar16 != 0 && iVar5 != 0) {
                                  piVar15 = (int *)param_1[0x28];
                                  func_0x00e97d5c(&uStack_60,6);
                                  (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                                  iVar16 = param_1[2];
                                  iVar5 = extraout_r2_16;
                                  if (iVar16 != 0) {
                                    iVar5 = *(int *)(iVar16 + 0x24);
                                  }
                                  if (iVar16 != 0 && iVar5 != 0) {
                                    piVar15 = (int *)param_1[0x29];
                                    func_0x00e97d5c(&uStack_60,6);
                                    (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                                    iVar16 = param_1[2];
                                    iVar5 = extraout_r2_17;
                                    if (iVar16 != 0) {
                                      iVar5 = *(int *)(iVar16 + 0x28);
                                    }
                                    if (iVar16 != 0 && iVar5 != 0) {
                                      iVar5 = param_1[0xf];
                                      func_0x00e97d5c(&uStack_60,6);
                                      (*(code *)*uStack_60._4_4_)((int)uStack_60,iVar5);
                                      piVar15 = (int *)param_1[0xc];
                                      if (piVar15 == (int *)0x0) {
LAB_00267f08:
                                        SetExpVisible(param_1,0);
                                        SetComboVisible(param_1,0);
                                        puVar10 = (undefined4 *)SetPickupVisible(param_1,0);
                                        return puVar10;
                                      }
                                      iVar16 = param_1[2];
                                      iVar5 = extraout_r2_18;
                                      if (iVar16 != 0) {
                                        iVar5 = *(int *)(iVar16 + 0x28);
                                      }
                                      if (iVar16 != 0 && iVar5 != 0) {
                                        func_0x00e97d5c(&uStack_60,6);
                                        (*(code *)*uStack_60._4_4_)((int)uStack_60,piVar15);
                                        goto LAB_00267f08;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_00267f92;
  }
LAB_00268066:
  func_0x00e899f0();
  unaff_r10 = param_1;
LAB_0026806a:
  func_0x00e899f0();
  uStack_364 = 0x26806f;
  piStack_378 = piVar22;
  piStack_374 = piVar15;
  piStack_370 = unaff_r5;
  piStack_36c = piVar6;
  puStack_368 = auStack_50 + 0x48;
  if (cRam0141ed28 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141ed28 = '\x01';
  }
  puVar11 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
    iVar5 = GameWorld::get_State(iVar5,0);
    if (iVar5 != 2) {
      return (undefined4 *)0x0;
    }
    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = GameApp::GetUserState(iVar5,0);
      puVar11 = (undefined *)0x0;
      if (iVar5 != 0) {
        iVar16 = UserState::GetStage(iVar5,0);
        iVar8 = UserState::GetSubStage(iVar5,0);
        puVar11 = PTR_DAT_0127cb44;
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar11;
        }
        iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x54);
        if (iVar8 + 1 != iVar9 + -1) {
          return (undefined4 *)0x0;
        }
        iVar5 = UserState::GetCompletedLevelId(iVar5,0);
        if (iVar5 < iVar9 * iVar16 + iVar8 + 1) {
          return (undefined4 *)0x1;
        }
        return (undefined4 *)0x0;
      }
    }
  }
  auVar27._0_8_ = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)auVar27._0_8_ >> 0x20);
  iVar5 = (int)auVar27._0_8_;
  uStack_37c = 0x268181;
  puStack_388 = puVar11;
  piStack_384 = unaff_r5;
  ppuStack_380 = &puStack_368;
  if (*(int *)(iVar5 + 0x40) != 0) {
    UIControl::set_Visible(*(int *)(iVar5 + 0x40),uVar4,0);
    if (*(int *)(iVar5 + 0x44) != 0) {
      UIControl::set_Visible(*(int *)(iVar5 + 0x44),uVar4,0);
      if (*(int *)(iVar5 + 0x48) != 0) {
        UIControl::set_Visible(*(int *)(iVar5 + 0x48),uVar4,0);
        if (*(int *)(iVar5 + 0x4c) != 0) {
          UIControl::set_Visible(*(int *)(iVar5 + 0x4c),uVar4,0);
          puVar10 = *(undefined4 **)(iVar5 + 0x50);
          if (puVar10 != (undefined4 *)0x0) goto code_r0x000ee730;
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  uVar20 = (undefined4)((ulonglong)uVar24 >> 0x20);
  iVar16 = (int)uVar24;
  uStack_38c = 0x2681cf;
  pppuStack_390 = &ppuStack_380;
  if (*(int *)(iVar16 + 0x54) != 0) {
    uStack_398 = uVar4;
    iStack_394 = iVar5;
    UIControl::set_Visible(*(int *)(iVar16 + 0x54),uVar20,0);
    auVar27._0_8_ = CONCAT44(uStack_398,iStack_394);
    if (*(int *)(iVar16 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar16 + 0x58),uVar20,0);
      auVar27._0_8_ = CONCAT44(uStack_398,iStack_394);
      if (*(int *)(iVar16 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar16 + 0x5c),uVar20,0);
        auVar27._0_8_ = CONCAT44(uStack_398,iStack_394);
        if (*(int *)(iVar16 + 0x60) != 0) {
          UIControl::set_Visible(*(int *)(iVar16 + 0x60),uVar20,0);
          auVar27._0_8_ = CONCAT44(uStack_398,iStack_394);
          if (*(int *)(iVar16 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar16 + 100),uVar20,0);
            auVar27._0_8_ = CONCAT44(uStack_398,iStack_394);
            puVar10 = *(undefined4 **)(iVar16 + 0x68);
            uVar4 = uVar20;
            if (puVar10 != (undefined4 *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uStack_398 = (undefined4)((ulonglong)auVar27._0_8_ >> 0x20);
  iStack_394 = (int)auVar27._0_8_;
  auVar27._0_8_ = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)auVar27._0_8_ >> 0x20);
  piVar15 = (int *)auVar27._0_8_;
  uStack_39c = 0x26822b;
  ppppuStack_3a0 = &pppuStack_390;
  if (piVar15[0x1b] != 0) {
    uStack_3a8 = uVar20;
    iStack_3a4 = iVar16;
    UIControl::set_Visible(piVar15[0x1b],uVar4,0);
    uVar24 = CONCAT44(uStack_3a8,iStack_3a4);
    if (piVar15[0x1c] != 0) {
      UIControl::set_Visible(piVar15[0x1c],uVar4,0);
      uVar24 = CONCAT44(uStack_3a8,iStack_3a4);
      if (piVar15[0x1d] != 0) {
        UIControl::set_Visible(piVar15[0x1d],uVar4,0);
        uVar24 = CONCAT44(uStack_3a8,iStack_3a4);
        if (piVar15[0x1e] != 0) {
          UIControl::set_Visible(piVar15[0x1e],uVar4,0);
          uVar24 = CONCAT44(uStack_3a8,iStack_3a4);
          if (piVar15[0x1f] != 0) {
            UIControl::set_Visible(piVar15[0x1f],uVar4,0);
            uVar24 = CONCAT44(uStack_3a8,iStack_3a4);
            puVar10 = (undefined4 *)piVar15[0x20];
            if (puVar10 != (undefined4 *)0x0) {
code_r0x000ee730:
              *(char *)(puVar10 + 8) = (char)uVar4;
              return puVar10;
            }
          }
        }
      }
    }
  }
  uStack_3a8 = (undefined4)((ulonglong)uVar24 >> 0x20);
  iStack_3a4 = (int)uVar24;
  iVar16 = func_0x00e899f0();
  uStack_3ac = 0x268289;
  uStack_3d0 = auVar25._0_8_;
  iVar5 = 0x141ed04;
  piStack_3c8 = piVar22;
  piStack_3c4 = unaff_r10;
  piStack_3c0 = unaff_r11;
  piStack_3b4 = piVar6;
  pppppuStack_3b0 = &ppppuStack_3a0;
  if (cRam0141ed04 == '\0') {
    uStack_3bc = uVar4;
    piStack_3b8 = piVar15;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x182);
    auVar27._0_8_ = CONCAT44(uStack_3bc,piStack_3b8);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141ed04 = '\x01';
  }
  uStack_3bc = (undefined4)((ulonglong)auVar27._0_8_ >> 0x20);
  piStack_3b8 = (int *)auVar27._0_8_;
  uStack_3dc = 0;
  uStack_3e4 = 0;
  uStack_3e0 = 0;
  uStack_3e8 = 0;
  cVar23 = *(char *)(iVar16 + 0x2c);
  if (cVar23 != '\x02') {
    if (cVar23 == '\x01') {
      *(undefined1 *)(iVar16 + 0xc1) = 0;
      func_0x00e97d5c(&uStack_3d8,10,iVar16);
      (*(code *)*puStack_3d4)(uStack_3d8);
      CalcExp(iVar16);
      CalcCash(iVar16);
      *(undefined1 *)(iVar16 + 0x2c) = 2;
      return (undefined4 *)0x0;
    }
    if (cVar23 != '\0') {
      return (undefined4 *)0x0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar27._0_8_ = CONCAT44(uStack_3bc,piStack_3b8);
    }
    uStack_3bc = (undefined4)((ulonglong)auVar27._0_8_ >> 0x20);
    piStack_3b8 = (int *)auVar27._0_8_;
    iVar8 = GameApp::GetInstance(0,0);
    fVar13 = extraout_s0_01;
    if ((iVar8 != 0) &&
       (iVar8 = GameApp::GetGameWorld(iVar8,0), fVar13 = extraout_s0_02, iVar8 != 0)) {
      uVar4 = GameWorld::GetPlayer(iVar8,0);
      *(undefined4 *)(iVar16 + 0xc) = uVar4;
      iVar8 = GameApp::GetInstance(0,0);
      fVar13 = extraout_s0_03;
      if (iVar8 != 0) {
        uVar4 = GameApp::GetUserState(iVar8,0);
        *(undefined4 *)(iVar16 + 0x10) = uVar4;
        *(undefined1 *)(iVar16 + 0x2c) = 1;
        return (undefined4 *)0x0;
      }
    }
    goto LAB_002686d0;
  }
  cVar23 = *(char *)(iVar16 + 0xc1);
  if (cVar23 == '\x02') {
    iVar8 = UpdateCash(iVar16);
    fVar13 = extraout_s0_04;
    if (iVar8 == 1) {
      *(undefined1 *)(iVar16 + 0xc1) = 3;
      *(undefined1 *)(iVar16 + 0xc0) = 0;
      *(undefined4 *)(iVar16 + 0xbc) = 0;
      if (*(int *)(iVar16 + 0x28) == 0) goto LAB_002686d0;
      fVar13 = (float)UIControl::set_Enable(*(int *)(iVar16 + 0x28),1,0);
    }
LAB_002684f6:
    auVar27._0_8_ = CONCAT44(uStack_3bc,piStack_3b8);
    if (2 < *(byte *)(iVar16 + 0xc1)) goto LAB_002685e4;
    iVar5 = *(int *)(iVar16 + 0x90);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 9) {
        func_0x00e89b48();
        fVar13 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
        fVar13 = (float)UIMarquee::GetVelocity(*(int *)(iVar5 + 0x30),0);
        auVar27._0_8_ = CONCAT44(uStack_3bc,piStack_3b8);
        if (fVar13 == 0.0) goto LAB_002685e4;
        iVar5 = *(int *)(iVar16 + 0x90);
        if (iVar5 != 0) {
          auVar25._0_4_ = *(undefined4 *)(iVar16 + 0xd0);
          if (*(uint *)(iVar5 + 0xc) < 9) {
            func_0x00e89b48();
            fVar13 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar5 + 0x30) != 0) {
            uVar4 = UIMarquee::GetVelocity(*(int *)(iVar5 + 0x30),0);
            auVar25._0_8_ =
                 FloatVectorAdd(auVar25._0_8_,CONCAT44(uVar4,uVar4) & 0x7fffffff7fffffff,2);
            *(int *)(iVar16 + 0xd0) = (int)auVar25._0_8_;
            iVar5 = *(int *)(iVar16 + 0x90);
            fVar13 = extraout_s0_08;
            if (iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 9) {
                func_0x00e89b48();
                fVar13 = (float)func_0x00e89944();
              }
              auVar27._0_8_ = CONCAT44(uStack_3bc,piStack_3b8);
              if (*(int *)(iVar5 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar5 + 0x30) + 0x48) < auVar25._0_4_) {
                  iVar5 = AudioManager::GetInstance(0,0);
                  piVar15 = (int *)PTR_DAT_0127e1d0;
                  fVar13 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar13 = (float)func_0x00e97f1c();
                  }
                  if (iVar5 == 0) goto LAB_002686d0;
                  iVar8 = *piVar15;
                  piVar15 = (int *)0x0;
                  AudioManager::PlaySound(iVar5,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
                  auVar27._0_8_ = CONCAT44(uStack_3bc,piStack_3b8);
                  *(undefined4 *)(iVar16 + 0xd0) = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar23 == '\x01') {
      iVar8 = UpdateCash(iVar16);
      fVar13 = extraout_s0;
      if (iVar8 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piVar22 = (int *)0x0;
        System.DateTime::get_Now(&uStack_408,0,0);
        iStack_43c = *(int *)(iVar16 + 0xc4);
        piStack_438 = *(int **)(iVar16 + 200);
        iVar5 = *(int *)(iVar16 + 0xcc);
        piStack_440 = piStack_400;
        iStack_430 = 0;
        iStack_434 = iVar5;
        System.DateTime::op_Subtraction(&uStack_410,0,uStack_408,uStack_404);
        uStack_3e4 = uStack_40c;
        uStack_3e8 = uStack_410;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_3e8,0);
        piVar15 = piStack_400;
        fVar13 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar4)) {
          uVar3 = 2;
LAB_002684ec:
          piVar22 = (int *)0x0;
          *(undefined1 *)(iVar16 + 0xc1) = uVar3;
          fVar13 = (float)CalcCash(iVar16);
        }
      }
      goto LAB_002684f6;
    }
    if (cVar23 == '\0') {
      iVar8 = UpdateExp(iVar16);
      fVar13 = extraout_s0_05;
      if ((iVar8 == 1) && (iVar8 = UpdateCash(iVar16), fVar13 = extraout_s0_06, iVar8 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piVar22 = (int *)0x0;
        System.DateTime::get_Now(&uStack_3f4,0,0);
        iStack_43c = *(int *)(iVar16 + 0xc4);
        piStack_438 = *(int **)(iVar16 + 200);
        iVar5 = *(int *)(iVar16 + 0xcc);
        piStack_440 = piStack_3ec;
        iStack_430 = 0;
        iStack_434 = iVar5;
        System.DateTime::op_Subtraction(&uStack_3fc,0,uStack_3f4,uStack_3f0);
        uStack_3dc = uStack_3f8;
        uStack_3e0 = uStack_3fc;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_3e0,0);
        piVar15 = piStack_3ec;
        fVar13 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar4)) {
          uVar3 = 1;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    uStack_3bc = (undefined4)((ulonglong)auVar27._0_8_ >> 0x20);
    piStack_3b8 = (int *)auVar27._0_8_;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar27._0_8_ = CONCAT44(uStack_3bc,piStack_3b8);
    }
    uStack_3bc = (undefined4)((ulonglong)auVar27._0_8_ >> 0x20);
    piStack_3b8 = (int *)auVar27._0_8_;
    iStack_428 = iPhoneInputMgr::MockTouches(0,0);
    fVar13 = extraout_s0_10;
    if (iStack_428 != 0) {
      unaff_r11 = (int *)(iStack_428 + 0x2c);
      piVar22 = (int *)0x0;
      while( true ) {
        piVar6 = *(int **)(iStack_428 + 0xc);
        if ((int)piVar6 <= (int)piVar22) break;
        if (piVar6 <= piVar22) {
          func_0x00e89b48();
          fVar13 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar16 + 8) == 0) goto LAB_002686d0;
        iStack_414 = unaff_r11[-7];
        iStack_418 = unaff_r11[-6];
        iStack_41c = unaff_r11[-5];
        iStack_420 = unaff_r11[-1];
        iStack_424 = *unaff_r11;
        unaff_r10 = (int *)unaff_r11[-4];
        iVar5 = unaff_r11[-3];
        piVar15 = (int *)unaff_r11[-2];
        iVar8 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(iVar16 + 8) + 0x24),0,0);
        fVar13 = extraout_s0_11;
        if (iVar8 == 1) {
          iVar9 = *(int *)(iVar16 + 8);
          iVar8 = 0;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 == 0 || iVar8 == 0) goto LAB_002686d0;
          iStack_434 = iStack_420;
          iStack_430 = iStack_424;
          uStack_42c = 0;
          piStack_440 = unaff_r10;
          iStack_43c = iVar5;
          piStack_438 = piVar15;
          fVar13 = (float)UIManager::HandleInput(iVar8,iStack_414,iStack_418,iStack_41c);
        }
        unaff_r11 = unaff_r11 + 8;
        piVar22 = (int *)((int)piVar22 + 1);
      }
      iVar16 = *(int *)(iVar16 + 0x94);
      if (iVar16 != 0) {
        piVar6 = *(int **)(iVar16 + 0x4c);
      }
      if (iVar16 != 0 && piVar6 != (int *)0x0) {
        piStack_440 = *(int **)(iVar16 + 0x6c);
        iStack_43c = 0;
        FrUIText::set_Rect(piVar6,*(undefined4 *)(iVar16 + 0x60),*(undefined4 *)(iVar16 + 100),
                           *(undefined4 *)(iVar16 + 0x68));
        return (undefined4 *)0x0;
      }
    }
  }
LAB_002686d0:
  iVar8 = func_0x00e899f0(fVar13);
  uStack_444 = 0x2686d5;
  uStack_480 = auVar25._0_8_;
  uStack_478 = auVar25._8_8_;
  puVar17 = (undefined8 *)0x141ed0c;
  uStack_470 = unaff_d10;
  piStack_460 = piVar22;
  piStack_45c = unaff_r10;
  piStack_458 = unaff_r11;
  iStack_454 = iVar5;
  piStack_450 = piVar15;
  iStack_44c = iVar16;
  ppppppuStack_448 = &pppppuStack_3b0;
  if (cRam0141ed0c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    piVar15 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  auVar25 = (undefined1  [16])0x0;
  uStack_498 = 0;
  uStack_490 = 0;
  uStack_4a8 = 0;
  uStack_4a0 = 0;
  uStack_4b8 = 0;
  uStack_4b0 = 0;
  uStack_4c8 = 0;
  uStack_4c0 = 0;
  uVar30 = Res2DManager::GetInstance(0,0);
  uVar19 = (uint)(uVar30 >> 0x20);
  iVar5 = (int)uVar30;
  if (iVar5 != 0) {
    puVar17 = *(undefined8 **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && puVar17 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar17 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar19 = extraout_r1_01;
    }
    uVar30 = (ulonglong)uVar19 << 0x20;
    if (*(int *)(iVar8 + 0x10) != 0) {
      piVar22 = *(int **)((int)puVar17 + 0x4c);
      uVar30 = UserState::GetRankList(*(int *)(iVar8 + 0x10),0);
      iVar16 = (int)uVar30;
      uVar30 = uVar30 & 0xffffffff00000000;
      if (*(int *)(iVar8 + 0x10) != 0) {
        uVar30 = UserState::GetExp(*(int *)(iVar8 + 0x10),0);
        piVar15 = (int *)uVar30;
        if (iVar16 != 0) {
          func_0x00e97d5c(&uStack_488,0x14,iVar16);
          puVar17 = (undefined8 *)(*(code *)*puStack_484)(uStack_488);
          func_0x00e97d5c(&uStack_488,0x1f,iVar16);
          auVar27._0_8_ = (*(code *)*puStack_484)(uStack_488,(int)puVar17 - 1);
          uVar19 = (uint)((ulonglong)auVar27._0_8_ >> 0x20);
          uVar30 = (ulonglong)uVar19 << 0x20;
          if ((int)auVar27._0_8_ != 0) {
            if ((int)piVar15 < *(int *)((int)auVar27._0_8_ + 0xc)) {
              uVar30 = (ulonglong)uVar19 << 0x20;
              if (*(int *)(iVar8 + 0x10) != 0) {
                piStack_540 = piVar22;
                unaff_r11 = (int *)UserState::GetExp(*(int *)(iVar8 + 0x10),0);
                puVar17 = *(undefined8 **)(iVar8 + 0xb0);
                func_0x00e97d5c(&uStack_488,0x1f,iVar16);
                uVar31 = (*(code *)*puStack_484)(uStack_488,puVar17);
                uVar30 = uVar31 & 0xffffffff00000000;
                if ((int)uVar31 != 0) {
                  piVar22 = *(int **)((int)uVar31 + 0xc);
                  puVar17 = *(undefined8 **)(iVar8 + 0xb0);
                  func_0x00e97d5c(&uStack_488,0x1f,iVar16);
                  uVar31 = (*(code *)*puStack_484)(uStack_488,(int)puVar17 + 1);
                  uVar30 = uVar31 & 0xffffffff00000000;
                  if ((int)uVar31 != 0) {
                    piVar15 = *(int **)((int)uVar31 + 0xc);
                    puVar17 = *(undefined8 **)(iVar8 + 0xb0);
                    func_0x00e97d5c(&uStack_488,0x1f,iVar16);
                    iVar5 = (*(code *)*puStack_484)(uStack_488,puVar17);
                    uVar30 = 0;
                    if (iVar5 != 0) {
                      puVar17 = *(undefined8 **)(iVar5 + 0xc);
                      iVar5 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        iVar5 = func_0x00e97f1c();
                      }
                      iVar16 = (int)piVar15 - (int)puVar17;
                      unaff_r11 = (int *)((int)unaff_r11 - (int)piVar22);
                      uStack_544 = UIConstant::FormatNum(iVar5,iVar16);
                      uStack_548 = UIConstant::FormatNum(uStack_544,unaff_r11);
                      uVar30 = (ulonglong)uStack_548;
                      if (*(int *)(iVar8 + 0x44) != 0) {
                        piVar22 = (int *)0x0;
                        UIImage::get_Rect(&uStack_4dc,*(int *)(iVar8 + 0x44),0);
                        uStack_498 = uStack_4dc;
                        uStack_490 = uStack_4d4;
                        piVar15 = (int *)UnityEngine.Rect::get_width(&uStack_498,0);
                        iVar5 = *(int *)(iVar8 + 0x48);
                        uStack_4e0 = 0;
                        uStack_4e4 = 0;
                        uVar30 = UnityEngine.Vector2::_ctor(&uStack_4e4,0x41200000,0,0);
                        uVar24 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar27._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                        uVar24 = FloatVectorMult(uVar24,CONCAT44(piVar15,piVar15),2,0x20);
                        puVar17 = (undefined8 *)0x0;
                        if (iVar5 != 0) {
                          uStack_550 = 0;
                          UIControlVisible::SetClipOffs(iVar5,0,uStack_4e4,uStack_4e0);
                          iVar5 = *(int *)(iVar8 + 0x48);
                          uStack_4e8 = 0;
                          uStack_4ec = 0;
                          uVar30 = UnityEngine.Vector2::_ctor(&uStack_4ec,0,0,0);
                          unaff_r11 = (int *)&uStack_4b8;
                          puVar17 = (undefined8 *)0x0;
                          if (iVar5 != 0) {
                            piVar15 = (int *)0x0;
                            uStack_550 = 0;
                            UIControlVisible::SetClipOffs(iVar5,1,uStack_4ec,uStack_4e8);
                            iVar5 = *(int *)(iVar8 + 0x48);
                            uStack_4f0 = 0;
                            uStack_4f4 = 0;
                            uVar30 = UnityEngine.Vector2::_ctor(&uStack_4f4,0xc1200000,0,0);
                            puVar17 = (undefined8 *)0x0;
                            if (iVar5 != 0) {
                              uStack_550 = 0;
                              UIControlVisible::SetClipOffs(iVar5,2,uStack_4f4,uStack_4f0);
                              puVar17 = *(undefined8 **)(iVar8 + 0x48);
                              uStack_4f8 = 0;
                              uStack_4fc = 0;
                              uVar30 = UnityEngine.Vector2::_ctor(&uStack_4fc,0,0,0);
                              if (puVar17 != (undefined8 *)0x0) {
                                uStack_550 = 0;
                                uVar30 = UIControlVisible::SetClipOffs
                                                   (puVar17,3,uStack_4fc,uStack_4f8);
                                iVar16 = *(int *)(iVar8 + 0x48);
                                if (iVar16 != 0) {
                                  puVar17 = &uStack_50c;
                                  UIImage::get_Rect(puVar17,iVar16,0);
                                  uStack_4a8 = uStack_50c;
                                  uStack_4a0 = uStack_504;
                                  piVar22 = (int *)UnityEngine.Rect::get_x(&uStack_4a8,0);
                                  uVar30 = ZEXT48(piVar22);
                                  if (*(int *)(iVar8 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_51c,*(int *)(iVar8 + 0x48),0);
                                    uStack_4b8 = uStack_51c;
                                    uStack_4b0 = uStack_514;
                                    puVar17 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar30 = ZEXT48(puVar17);
                                    if (*(int *)(iVar8 + 0x48) != 0) {
                                      uVar30 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar24 /
                                                                         (float)auVar27._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (int *)uVar30;
                                      UIImage::get_Rect(&uStack_52c,*(int *)(iVar8 + 0x48),0);
                                      uStack_4c8 = uStack_52c;
                                      uStack_4c0 = uStack_524;
                                      uStack_550 = UnityEngine.Rect::get_height(&uStack_4c8,0);
                                      auVar27._0_8_ =
                                           FixedToFP((uVar30 << 0x20) + (uVar30 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_53c = auVar25._0_8_;
                                      uStack_534 = auVar25._8_8_;
                                      uStack_54c = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_53c,piVar22,puVar17,(int)auVar27._0_8_);
                                      uStack_550 = uStack_534._4_4_;
                                      uStack_54c = 0;
                                      UIControlVisible::SetClip
                                                (iVar16,(undefined4)uStack_53c,uStack_53c._4_4_,
                                                 (undefined4)uStack_534);
                                      iVar5 = *(int *)(iVar8 + 0x50);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      piVar15 = (int *)0x0;
                                      uStack_550 = 0;
                                      uVar4 = System.String::Concat
                                                        (0,uStack_548,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_544)
                                      ;
                                      uVar30 = CONCAT44(piStack_540,uVar4);
                                      puVar17 = (undefined8 *)0x0;
                                      if (iVar5 != 0) {
                                        uStack_550 = 0;
                                        puVar10 = (undefined4 *)
                                                  UINumeric::SetNumeric(iVar5,piStack_540,2,uVar4);
                                        return puVar10;
                                      }
                                    }
                                  }
                                }
                              }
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
              func_0x00e97d5c(&uStack_488,0x14,iVar16);
              puVar17 = (undefined8 *)(*(code *)*puStack_484)(uStack_488);
              func_0x00e97d5c(&uStack_488,0x1f,iVar16);
              uVar31 = (*(code *)*puStack_484)(uStack_488,(int)puVar17 - 1);
              uVar30 = uVar31 & 0xffffffff00000000;
              if ((int)uVar31 != 0) {
                uStack_4cc = *(undefined4 *)((int)uVar31 + 0xc);
                uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_4cc);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                piVar15 = (int *)0x0;
                uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar4,0);
                puVar17 = *(undefined8 **)(iVar8 + 0x50);
                uStack_550 = 0;
                uVar30 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,uVar4);
                if (puVar17 != (undefined8 *)0x0) {
                  uStack_550 = 0;
                  UINumeric::SetNumeric(puVar17,piVar22,2,(int)uVar30);
                  uVar30 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar8 + 0x48) != 0) {
                    puVar10 = (undefined4 *)UIControlVisible::ClearClip(*(int *)(iVar8 + 0x48),0);
                    return puVar10;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0((int)uVar30,(int)(uVar30 >> 0x20));
  uStack_554 = 0x268b99;
  puVar10 = (undefined4 *)0x141ed08;
  piStack_56c = piVar22;
  iStack_568 = iVar8;
  puStack_564 = puVar17;
  piStack_560 = piVar15;
  iStack_55c = iVar16;
  ppppppiStack_558 = (int ******)&ppppppuStack_448;
  if (cRam0141ed08 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed08 = '\x01';
  }
  cVar23 = *(char *)(iVar5 + 0xc1);
  if (cVar23 == '\x02') {
    puVar10 = (undefined4 *)(iVar5 + 0xb8);
    *(undefined4 *)(iVar5 + 0xb4) = *puVar10;
    if (*(int *)(iVar5 + 0xc) != 0) {
      piVar22 = (int *)Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar8 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar16 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
          if (*(int *)(iVar5 + 0xc) != 0) {
            iVar9 = Player::GetPickupCash(*(int *)(iVar5 + 0xc),0);
            *(undefined **)(iVar5 + 0xb8) = (undefined *)((int)piVar22 + iVar9 + iVar16 + iVar8);
            *(undefined1 *)(iVar5 + 0xc0) = 1;
            iVar9 = System.Int32::ToString(puVar10,0);
            if (iVar9 != 0) {
              uVar4 = System.String::get_Length(iVar9,0);
              *(undefined4 *)(iVar5 + 0xbc) = uVar4;
              PlayMarquee(iVar5);
              SetPickupVisible(iVar5,1);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (cVar23 == '\x01') {
    puVar10 = (undefined4 *)(iVar5 + 0xb8);
    *(undefined4 *)(iVar5 + 0xb4) = *puVar10;
    if (*(int *)(iVar5 + 0xc) != 0) {
      piVar22 = (int *)Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar16 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar9 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
          *(undefined **)(iVar5 + 0xb8) = (undefined *)((int)piVar22 + iVar9 + iVar16);
          *(undefined1 *)(iVar5 + 0xc0) = 1;
          iVar9 = System.Int32::ToString(puVar10,0);
          if (iVar9 != 0) {
            uVar4 = System.String::get_Length(iVar9,0);
            *(undefined4 *)(iVar5 + 0xbc) = uVar4;
            PlayMarquee(iVar5);
            SetComboVisible(iVar5,1);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (cVar23 != '\0') {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_578,0,0);
      *(undefined4 **)(iVar5 + 0xcc) = puStack_570;
      *(undefined8 *)(iVar5 + 0xc4) = uStack_578;
      return puStack_570;
    }
    *(undefined4 *)(iVar5 + 0xd0) = 0;
    *(undefined4 *)(iVar5 + 0xb4) = 0;
    if (*(int *)(iVar5 + 0xc) != 0) {
      puVar10 = (undefined4 *)Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar9 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        *(int *)(iVar5 + 0xb8) = iVar9 + (int)puVar10;
        *(undefined1 *)(iVar5 + 0xc0) = 1;
        iVar9 = System.Int32::ToString((int *)(iVar5 + 0xb8),0);
        if (iVar9 != 0) {
          uVar4 = System.String::get_Length(iVar9,0);
          *(undefined4 *)(iVar5 + 0xbc) = uVar4;
          PlayMarquee(iVar5);
          SetExpVisible(iVar5,1);
          goto LAB_00268d16;
        }
      }
    }
  }
  puVar11 = (undefined *)func_0x00e899f0();
  uStack_57c = 0x268d5d;
  piVar15 = &iStack_58c;
  cVar23 = '\0';
  iStack_58c = iVar5;
  puStack_588 = puVar10;
  iStack_584 = iVar16;
  pppppppuStack_580 = &ppppppiStack_558;
  if (*(int *)(puVar11 + 0x10) != 0) {
    iVar5 = UserState::GetExp(*(int *)(puVar11 + 0x10),0);
    if (iVar5 < *(int *)(puVar11 + 0xa8)) {
      cVar23 = '\0';
      if (*(int *)(puVar11 + 0xc) != 0) {
        uVar4 = Player::GetExp(*(int *)(puVar11 + 0xc),0);
        auVar27._0_8_ = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        auVar27._0_8_ = FloatVectorMult(auVar27._0_8_,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        auVar27._0_8_ = FPToFixed(auVar27._0_8_,0,0,3,0x20);
        uVar4 = UnityEngine.Mathf::Max(0,1,(int)auVar27._0_8_,0);
        cVar23 = '\0';
        if (*(int *)(puVar11 + 0x10) != 0) {
          UserState::AddExp(*(int *)(puVar11 + 0x10),uVar4,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar23 = '\0';
      if (*(int *)(puVar11 + 0x10) != 0) {
        puVar10 = (undefined4 *)0x0;
        iVar5 = UserState::GetExp(*(int *)(puVar11 + 0x10),0);
        iVar9 = *(int *)(puVar11 + 0xa8);
        cVar23 = SBORROW4(iVar5,iVar9);
        if (iVar9 <= iVar5) {
          if (*(int *)(puVar11 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(puVar11 + 0x10),iVar9,0);
          puVar10 = (undefined4 *)0x1;
        }
        CalcExp(puVar11);
        iVar16 = *(int *)(puVar11 + 0x10);
        if (iVar16 != 0) {
          uVar4 = UserState::GetExp(iVar16,0);
          iVar5 = UserState::GetRank(iVar16,uVar4,0);
          if (iVar5 != 0) {
            cVar23 = SBORROW4((uint)*(byte *)(iVar5 + 0x10),*(uint *)(puVar11 + 0xb0));
            if ((uint)*(byte *)(iVar5 + 0x10) == *(uint *)(puVar11 + 0xb0)) {
              return puVar10;
            }
            iVar16 = *(int *)(puVar11 + 0x10);
            if (iVar16 != 0) {
              uVar4 = UserState::GetExp(iVar16,0);
              iVar5 = UserState::GetRank(iVar16,uVar4,0);
              if (iVar5 != 0) {
                *(uint *)(puVar11 + 0xb0) = (uint)*(byte *)(iVar5 + 0x10);
                uVar3 = IsUnlockEquip(puVar11);
                puVar11[0x9c] = uVar3;
                return puVar10;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar9 = func_0x00e899f0();
  iVar5 = iVar16;
  pppppppuVar21 = &pppppppuStack_580;
  if (cVar23 != '\0') {
    puStack_5a0 = puVar11 + -0xa3;
    uStack_590 = 0x268e2d;
    pppppppuVar21 = &pppppppuStack_594;
    uStack_5b4 = auVar25._0_8_;
    piVar15 = (int *)auStack_5f4;
    puVar11 = &UNK_00005ec8;
    iVar5 = iVar9;
    piStack_5ac = piVar22;
    iStack_5a8 = iVar8;
    piStack_5a4 = unaff_r11;
    puStack_59c = puVar10;
    iStack_598 = iVar16;
    pppppppuStack_594 = &pppppppuStack_580;
  }
  pcVar18 = (char *)(((uint)puVar11 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar18 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    *pcVar18 = '\x01';
  }
  piVar15[0xf] = 0;
  piVar15[0xe] = 0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar15 + 0xb,0,0);
  piVar22 = (int *)(iVar5 + 0xc4);
  iVar8 = *piVar22;
  iVar9 = *(int *)(iVar5 + 200);
  iVar16 = *(int *)(iVar5 + 0xcc);
  *piVar15 = piVar15[0xd];
  piVar15[1] = iVar8;
  piVar15[2] = iVar9;
  piVar15[3] = iVar16;
  piVar15[4] = 0;
  System.DateTime::op_Subtraction(piVar15 + 9,0,piVar15[0xb],piVar15[0xc]);
  piVar15[0xf] = piVar15[10];
  piVar15[0xe] = piVar15[9];
  iVar8 = *(int *)(iVar5 + 0xbc);
  if (iVar8 < 1) {
    return (undefined4 *)0x1;
  }
  if (*(char *)(iVar5 + 0xc1) == '\0') {
    dVar29 = (double)System.TimeSpan::get_TotalSeconds(piVar15 + 0xe,0);
    if (dVar29 < 1.0) {
      return (undefined4 *)0x0;
    }
    iVar8 = *(int *)(iVar5 + 0xbc);
  }
  uVar19 = 9 - iVar8;
  if (*(char *)(iVar5 + 0xc0) != '\0') {
    auVar27._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar27._0_8_);
    auVar27._0_8_ = CONCAT44(uVar4,uVar4);
    uVar24 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
    piVar6 = (int *)(iVar5 + 0x90);
    iVar8 = *piVar6;
    iVar9 = (int)uVar24;
    uVar4 = ___modsi3(*(undefined4 *)(iVar5 + 0xb8),iVar9);
    iVar16 = ___divsi3(uVar4,iVar9 / 10);
    piVar15[5] = iVar16;
    iVar16 = iVar5;
    if (iVar8 == 0) goto LAB_00269212;
    if (*(uint *)(iVar8 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar8 + uVar19 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_00269212;
    uVar4 = UIMarquee::GetVelocity(iVar12,0);
    uVar24 = CONCAT44(extraout_s1_00,uVar4);
    iVar12 = *piVar6;
    iVar9 = 0;
    iVar8 = iVar5;
    if (iVar12 == 0) goto LAB_00269212;
    if (*(uint *)(iVar12 + 0xc) <= uVar19) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar24 = CONCAT44(extraout_s1_01,uVar4);
    }
    iVar8 = *(int *)(iVar12 + uVar19 * 4 + 0x10);
    if (iVar8 != 0) {
      auVar27._0_8_ = CONCAT44(piVar15[5],piVar15[5]);
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar8 + 0x48));
    }
    auVar27._0_8_ = FixedToFP(auVar27._0_8_,0,0,0,0x20);
    uVar28 = auVar25._8_8_;
    auVar27._0_8_ = FloatVectorMult(auVar27._0_8_,uVar24,2,0x20);
    iVar9 = *piVar6;
    iVar8 = iVar5;
    if (iVar9 == 0) goto LAB_00269212;
    if (*(uint *)(iVar9 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar12 = *(int *)(iVar9 + uVar19 * 4 + 0x10);
    if (iVar12 == 0) goto LAB_00269212;
    uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
    fVar13 = (float)UIMarquee::GetMarqueePos(iVar12,0);
    iVar9 = *piVar6;
    if (iVar9 == 0) goto LAB_00269212;
    auVar26._0_8_ = FixedToFP((uVar30 << 0x20) + (uVar30 & 0xffffffff),0,0,0,0x20);
    auVar26._8_8_ = uVar28;
    if ((float)auVar26._0_8_ <= fVar13) {
      if (*(uint *)(iVar9 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar9 + uVar19 * 4 + 0x10);
      if (iVar12 == 0) goto LAB_00269212;
      uVar4 = UIMarquee::GetMarqueePos(iVar12,0);
      auVar27._0_8_ = FloatVectorSub(CONCAT44(uVar4,uVar4),auVar26._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar9 + uVar19 * 4 + 0x10);
      if (iVar12 == 0) goto LAB_00269212;
      iVar9 = UIMarquee::GetMarqueeMaxPos(iVar12,0);
      iVar8 = *piVar6;
      if (iVar8 == 0) goto LAB_00269212;
      if (*(uint *)(iVar8 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar8 + uVar19 * 4 + 0x10);
      if (iVar12 == 0) goto LAB_00269212;
      auVar26._0_8_ = FloatVectorSub(CONCAT44(iVar9,iVar9),auVar26._0_8_,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar12,0);
      auVar27._0_8_ = FloatVectorAdd(auVar26._0_8_,CONCAT44(uVar4,uVar4),2);
    }
    auVar27._8_8_ = auVar26._8_8_;
    auVar27._0_8_ = FPToFixed(auVar27._0_8_,0,0,3,0x20);
    iVar9 = *piVar6;
    iVar8 = iVar5;
    if (iVar9 == 0) goto LAB_00269212;
    if ((int)auVar27._0_8_ == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar9 + uVar19 * 4 + 0x10);
      if (iVar12 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar12,piVar15[5],0);
      iVar9 = *piVar6;
      if (iVar9 == 0) goto LAB_00269212;
      if (*(uint *)(iVar9 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar9 + uVar19 * 4 + 0x10);
      if (iVar12 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar12,0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar12 = *(int *)(iVar9 + uVar19 * 4 + 0x10);
      if (iVar12 == 0) goto LAB_00269212;
      auVar27._0_8_ = FixedToFP(auVar27._0_8_,0,0,0,0x20);
      *piVar15 = 0;
      UIMarquee::Play(iVar12,-((float)auVar27._0_8_ / 10.0),0x41200000,piVar15[5]);
    }
    *(undefined1 *)(iVar5 + 0xc0) = 0;
  }
  iVar9 = *(int *)(iVar5 + 0x90);
  iVar8 = iVar5;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar15[5] = (int)piVar22;
    iVar12 = *(int *)(iVar9 + uVar19 * 4 + 0x10);
    if (iVar12 != 0) {
      iVar16 = UIMarquee::GetSelection(iVar12,0);
      uVar20 = *(undefined4 *)(iVar5 + 0xb8);
      iVar9 = *(int *)(iVar5 + 0xbc);
      auVar27._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)auVar27._0_8_);
      auVar27._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar20,(int)auVar27._0_8_);
      iVar8 = ___divsi3(uVar4,(int)auVar27._0_8_ / 10);
      if (iVar16 != iVar8) {
        return (undefined4 *)0x0;
      }
      *(int *)(iVar5 + 0xbc) = iVar9 + -1;
      *(undefined1 *)(iVar5 + 0xc0) = 1;
      if (0 < iVar9 + -1) {
        return (undefined4 *)0x0;
      }
      *(undefined4 *)(iVar5 + 0xb4) = uVar20;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar15 + 6,0,0);
      puVar17 = (undefined8 *)piVar15[5];
      auVar27._0_8_ = *(undefined8 *)(piVar15 + 6);
      *(int *)(puVar17 + 1) = piVar15[8];
      *puVar17 = auVar27._0_8_;
      return (undefined4 *)0x1;
    }
  }
LAB_00269212:
  iVar12 = func_0x00e899f0();
  piVar15[-1] = 0x269217;
  piVar15[-2] = (int)pppppppuVar21;
  piVar15[-3] = iVar8;
  piVar15[-4] = iVar9;
  piVar15[-5] = uVar19;
  piVar15[-6] = iVar16;
  piVar15[-7] = iVar5 + 0x90;
  piVar15[-8] = (int)piVar22;
  if (cRam0141ed10 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar4;
    cRam0141ed10 = '\x01';
  }
  iVar5 = *(int *)(iVar12 + 0xbc);
  iVar16 = Res2DManager::GetInstance(0,0);
  if (iVar16 != 0) {
    iVar8 = *(int *)(iVar16 + 0x1c);
  }
  iVar9 = iVar12;
  if (iVar16 == 0 || iVar8 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar8 = func_0x00e899f0();
    piVar15[-0xd] = 0x269469;
    piVar15[-0xe] = (int)(piVar15 + -2);
    piVar15[-0xf] = iVar5;
    piVar15[-0x10] = iVar9;
    iVar16 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar16 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar16 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar15 + -0x12,0x14,iVar5);
        iVar16 = (**(code **)piVar15[-0x11])(piVar15[-0x12]);
        if (0 < iVar16) {
          return (undefined4 *)0x1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar15 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar15[-0x11])(piVar15[-0x12]);
          return (undefined4 *)(uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar16);
    piVar15[-0x13] = 0x2694cd;
    piVar15[-0x14] = (int)(piVar15 + -0xe);
    piVar15[-0x15] = iVar5;
    piVar15[-0x16] = iVar8;
    auVar27._0_8_ = FixedToFP(CONCAT44(extraout_r2_23,extraout_r2_23),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar27._0_8_);
    auVar27._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar10 = (undefined4 *)
              (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)auVar27._0_8_ / 10);
    return puVar10;
  }
  if (*(uint *)(iVar8 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar8 + 0x4c);
  iVar9 = 9 - iVar5;
  uVar19 = 0;
  piVar15[-0xb] = (int)PTR_DAT_0127eeec;
  do {
    puVar10 = (undefined4 *)(uint)*(byte *)(iVar12 + 0xc1);
    if (puVar10 == (undefined4 *)0x0) {
      if (iVar9 <= (int)uVar19) {
        iVar16 = *(int *)(iVar12 + 0x90);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar15[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar15[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar12;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar16 = *(int *)(iVar16 + uVar19 * 4 + 0x10);
            if (iVar16 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar19 + 0x10);
              auVar27._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar14 = *(uint *)(*(int *)(*(int *)piVar15[-0xb] + 0x50) + 0x18);
              piVar15[-0xc] = 0;
              UIMarquee::Play(iVar16,(int)auVar27._0_8_,uVar14 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar12 + 0x90);
              if (iVar5 != 0) {
                iVar16 = extraout_r2_21;
                if (*(uint *)(iVar5 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar16 = extraout_r2_22;
                }
                iVar8 = *(int *)(iVar5 + uVar19 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar16 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar16 != 0) {
                  func_0x00e97d5c(piVar15 + -10,0x1f);
                  iVar16 = (**(code **)piVar15[-9])(piVar15[-10],0);
                  if (iVar16 != 0) {
                    iVar16 = *(int *)(iVar16 + 0x3c);
                    if (iVar16 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar9 < (int)uVar19) {
      iVar16 = *(int *)(iVar12 + 0x90);
      if (iVar16 == 0) goto LAB_00269460;
      if (*(uint *)(iVar16 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar15[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar15[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_00269460;
      if (*(uint *)(iVar5 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar16 = *(int *)(iVar16 + uVar19 * 4 + 0x10);
      if (iVar16 == 0) goto LAB_00269460;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar19 + 0x10);
      auVar27._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar14 = *(uint *)(*(int *)(*(int *)piVar15[-0xb] + 0x50) + 0x18);
      piVar15[-0xc] = 0;
      UIMarquee::Play(iVar16,(int)auVar27._0_8_,uVar14 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar12 + 0x90);
      if (iVar5 == 0) goto LAB_00269460;
      iVar16 = extraout_r2_19;
      if (*(uint *)(iVar5 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar16 = extraout_r2_20;
      }
      iVar8 = *(int *)(iVar5 + uVar19 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar16 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar16 == 0) goto LAB_00269460;
      func_0x00e97d5c(piVar15 + -10,0x1f);
      iVar8 = (**(code **)piVar15[-9])(piVar15[-10],0);
      iVar16 = 0;
      if (iVar8 != 0) {
        iVar16 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar16 == 0) goto LAB_00269460;
LAB_0026943e:
      piVar15[-0xc] = 0;
      puVar10 = (undefined4 *)UIImage::SetTexture(iVar16,uVar4,1,10);
    }
    uVar19 = uVar19 + 1;
    if (8 < (int)uVar19) {
      return puVar10;
    }
  } while( true );
LAB_00267f4a:
  func_0x00e899f0();
  piVar15 = unaff_r5;
LAB_00267f4e:
  func_0x00e899f0();
LAB_00267f52:
  func_0x00e899f0();
LAB_00267f56:
  func_0x00e899f0();
  unaff_r5 = piVar15;
LAB_00267f5a:
  func_0x00e899f0();
LAB_00267f5e:
  func_0x00e899f0();
LAB_00267f62:
  func_0x00e899f0();
LAB_00267f66:
  func_0x00e899f0();
LAB_00267f6a:
  func_0x00e899f0();
  piVar15 = unaff_r5;
LAB_00267f6e:
  unaff_r5 = piVar7;
  func_0x00e899f0();
LAB_00267f72:
  func_0x00e899f0();
LAB_00267f76:
  func_0x00e899f0();
LAB_00267f7a:
  func_0x00e899f0();
LAB_00267f7e:
  func_0x00e89c8c();
  func_0x00237844();
LAB_00267f86:
  func_0x00e899f0();
LAB_00267f8a:
  func_0x00e899f0();
LAB_00267f8e:
  func_0x00e899f0();
LAB_00267f92:
  func_0x00e899f0();
LAB_00267f96:
  func_0x00e899f0();
  piVar7 = unaff_r11;
LAB_00267f9a:
  func_0x00e899f0();
LAB_00267f9e:
  func_0x00e899f0();
LAB_00267fa2:
  func_0x00e899f0();
LAB_00267fa6:
  func_0x00e899f0();
LAB_00267faa:
  func_0x00e899f0();
LAB_00267fae:
  func_0x00e899f0();
LAB_00267fb2:
  func_0x00e899f0();
LAB_00267fb6:
  func_0x00e899f0();
LAB_00267fba:
  func_0x00e899f0();
  unaff_r11 = piVar7;
LAB_00267fbe:
  func_0x00e899f0();
LAB_00267fc2:
  func_0x00e899f0();
LAB_00267fc6:
  func_0x00e899f0();
LAB_00267fca:
  func_0x00e899f0();
LAB_00267fce:
  func_0x00e899f0();
LAB_00267fd2:
  func_0x00e899f0();
LAB_00267fd6:
  func_0x00e899f0();
LAB_00267fda:
  func_0x00e899f0();
LAB_00267fde:
  func_0x00e899f0();
LAB_00267fe2:
  func_0x00e899f0();
LAB_00267fe6:
  func_0x00e899f0();
LAB_00267fea:
  func_0x00e899f0();
LAB_00267fee:
  func_0x00e899f0();
LAB_00267ff2:
  func_0x00e899f0();
LAB_00267ff6:
  func_0x00e899f0();
LAB_00267ffa:
  func_0x00e899f0();
LAB_00267ffe:
  func_0x00e899f0();
  param_1 = unaff_r10;
LAB_00268002:
  func_0x00e899f0();
LAB_00268006:
  func_0x00e899f0();
LAB_0026800a:
  func_0x00e899f0();
LAB_0026800e:
  func_0x00e899f0();
LAB_00268012:
  func_0x00e899f0();
LAB_00268016:
  func_0x00e899f0();
LAB_0026801a:
  func_0x00e899f0();
LAB_0026801e:
  func_0x00e899f0();
LAB_00268022:
  func_0x00e899f0();
LAB_00268026:
  func_0x00e899f0();
LAB_0026802a:
  func_0x00e899f0();
LAB_0026802e:
  func_0x00e899f0();
LAB_00268032:
  func_0x00e899f0();
LAB_00268036:
  func_0x00e899f0();
LAB_0026803a:
  func_0x00e899f0();
LAB_0026803e:
  func_0x00e899f0();
LAB_00268042:
  func_0x00e899f0();
LAB_00268046:
  func_0x00e899f0();
LAB_0026804a:
  func_0x00e899f0();
LAB_0026804e:
  func_0x00e899f0();
LAB_00268052:
  func_0x00e899f0();
LAB_00268056:
  func_0x00e899f0();
LAB_0026805a:
  func_0x00e899f0();
LAB_0026805e:
  func_0x00e899f0();
LAB_00268062:
  func_0x00e899f0();
  goto LAB_00268066;
}



// bool StatisticsUI__IsUnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264070

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * StatisticsUI::IsUnlockStage(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float fVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined8 *puVar13;
  char *pcVar14;
  uint uVar15;
  undefined *puVar16;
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
  double dVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 auStack_294 [64];
  undefined8 uStack_254;
  uint uStack_24c;
  int iStack_248;
  undefined8 *puStack_244;
  undefined *puStack_240;
  undefined4 *puStack_23c;
  int iStack_238;
  undefined4 *******pppppppuStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 *puStack_228;
  int iStack_224;
  int ******ppppppiStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 *puStack_210;
  uint uStack_20c;
  int iStack_208;
  undefined8 *puStack_204;
  undefined *puStack_200;
  int iStack_1fc;
  int ******ppppppiStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  uint uStack_1e0;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  int *****pppppiStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int ****ppppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int ***pppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141ed28 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141ed28 = '\x01';
  }
  puVar16 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
    iVar5 = GameWorld::get_State(iVar5,0);
    if (iVar5 != 2) {
      return (undefined4 *)0x0;
    }
    if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = GameApp::GetUserState(iVar5,0);
      puVar16 = (undefined *)0x0;
      if (iVar5 != 0) {
        iVar6 = UserState::GetStage(iVar5,0);
        iVar7 = UserState::GetSubStage(iVar5,0);
        puVar16 = PTR_DAT_0127cb44;
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar16;
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x54);
        if (iVar7 + 1 != iVar8 + -1) {
          return (undefined4 *)0x0;
        }
        iVar5 = UserState::GetCompletedLevelId(iVar5,0);
        if (iVar5 < iVar8 * iVar6 + iVar7 + 1) {
          return (undefined4 *)0x1;
        }
        return (undefined4 *)0x0;
      }
    }
  }
  auVar23._0_8_ = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)auVar23._0_8_ >> 0x20);
  iVar5 = (int)auVar23._0_8_;
  iStack_1c = 0x268181;
  puStack_28 = puVar16;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar5 + 0x40) != 0) {
    UIControl::set_Visible(*(int *)(iVar5 + 0x40),uVar4,0);
    if (*(int *)(iVar5 + 0x44) != 0) {
      UIControl::set_Visible(*(int *)(iVar5 + 0x44),uVar4,0);
      if (*(int *)(iVar5 + 0x48) != 0) {
        UIControl::set_Visible(*(int *)(iVar5 + 0x48),uVar4,0);
        if (*(int *)(iVar5 + 0x4c) != 0) {
          UIControl::set_Visible(*(int *)(iVar5 + 0x4c),uVar4,0);
          puVar9 = *(undefined4 **)(iVar5 + 0x50);
          if (puVar9 != (undefined4 *)0x0) goto code_r0x000ee730;
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  uVar17 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iVar6 = (int)uVar26;
  uStack_2c = 0x2681cf;
  ppiStack_30 = &piStack_20;
  if (*(int *)(iVar6 + 0x54) != 0) {
    uStack_38 = uVar4;
    iStack_34 = iVar5;
    UIControl::set_Visible(*(int *)(iVar6 + 0x54),uVar17,0);
    auVar23._0_8_ = CONCAT44(uStack_38,iStack_34);
    if (*(int *)(iVar6 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar6 + 0x58),uVar17,0);
      auVar23._0_8_ = CONCAT44(uStack_38,iStack_34);
      if (*(int *)(iVar6 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar6 + 0x5c),uVar17,0);
        auVar23._0_8_ = CONCAT44(uStack_38,iStack_34);
        if (*(int *)(iVar6 + 0x60) != 0) {
          UIControl::set_Visible(*(int *)(iVar6 + 0x60),uVar17,0);
          auVar23._0_8_ = CONCAT44(uStack_38,iStack_34);
          if (*(int *)(iVar6 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar6 + 100),uVar17,0);
            auVar23._0_8_ = CONCAT44(uStack_38,iStack_34);
            puVar9 = *(undefined4 **)(iVar6 + 0x68);
            uVar4 = uVar17;
            if (puVar9 != (undefined4 *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uStack_38 = (undefined4)((ulonglong)auVar23._0_8_ >> 0x20);
  iStack_34 = (int)auVar23._0_8_;
  auVar23._0_8_ = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)auVar23._0_8_ >> 0x20);
  puVar16 = (undefined *)auVar23._0_8_;
  uStack_3c = 0x26822b;
  pppiStack_40 = &ppiStack_30;
  if (*(int *)(puVar16 + 0x6c) != 0) {
    uStack_48 = uVar17;
    iStack_44 = iVar6;
    UIControl::set_Visible(*(int *)(puVar16 + 0x6c),uVar4,0);
    uVar26 = CONCAT44(uStack_48,iStack_44);
    if (*(int *)(puVar16 + 0x70) != 0) {
      UIControl::set_Visible(*(int *)(puVar16 + 0x70),uVar4,0);
      uVar26 = CONCAT44(uStack_48,iStack_44);
      if (*(int *)(puVar16 + 0x74) != 0) {
        UIControl::set_Visible(*(int *)(puVar16 + 0x74),uVar4,0);
        uVar26 = CONCAT44(uStack_48,iStack_44);
        if (*(int *)(puVar16 + 0x78) != 0) {
          UIControl::set_Visible(*(int *)(puVar16 + 0x78),uVar4,0);
          uVar26 = CONCAT44(uStack_48,iStack_44);
          if (*(int *)(puVar16 + 0x7c) != 0) {
            UIControl::set_Visible(*(int *)(puVar16 + 0x7c),uVar4,0);
            uVar26 = CONCAT44(uStack_48,iStack_44);
            puVar9 = *(undefined4 **)(puVar16 + 0x80);
            if (puVar9 != (undefined4 *)0x0) {
code_r0x000ee730:
              *(char *)(puVar9 + 8) = (char)uVar4;
              return puVar9;
            }
          }
        }
      }
    }
  }
  uStack_48 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iStack_44 = (int)uVar26;
  iVar5 = func_0x00e899f0();
  uStack_4c = 0x268289;
  uStack_70 = in_q4._0_8_;
  ppppiStack_50 = &pppiStack_40;
  if (cRam0141ed04 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141ed04 = '\x01';
  }
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  cVar21 = *(char *)(iVar5 + 0x2c);
  if (cVar21 != '\x02') {
    if (cVar21 == '\x01') {
      *(undefined1 *)(iVar5 + 0xc1) = 0;
      func_0x00e97d5c(&uStack_78,10,iVar5);
      (*(code *)*puStack_74)(uStack_78);
      CalcExp(iVar5);
      CalcCash(iVar5);
      *(undefined1 *)(iVar5 + 0x2c) = 2;
      return (undefined4 *)0x0;
    }
    if (cVar21 != '\0') {
      return (undefined4 *)0x0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    fVar11 = extraout_s0_01;
    if ((iVar6 != 0) &&
       (iVar6 = GameApp::GetGameWorld(iVar6,0), fVar11 = extraout_s0_02, iVar6 != 0)) {
      uVar4 = GameWorld::GetPlayer(iVar6,0);
      *(undefined4 *)(iVar5 + 0xc) = uVar4;
      iVar6 = GameApp::GetInstance(0,0);
      fVar11 = extraout_s0_03;
      if (iVar6 != 0) {
        uVar4 = GameApp::GetUserState(iVar6,0);
        *(undefined4 *)(iVar5 + 0x10) = uVar4;
        *(undefined1 *)(iVar5 + 0x2c) = 1;
        return (undefined4 *)0x0;
      }
    }
    goto LAB_002686d0;
  }
  cVar21 = *(char *)(iVar5 + 0xc1);
  if (cVar21 == '\x02') {
    iVar6 = UpdateCash(iVar5);
    fVar11 = extraout_s0_04;
    if (iVar6 == 1) {
      *(undefined1 *)(iVar5 + 0xc1) = 3;
      *(undefined1 *)(iVar5 + 0xc0) = 0;
      *(undefined4 *)(iVar5 + 0xbc) = 0;
      if (*(int *)(iVar5 + 0x28) == 0) goto LAB_002686d0;
      fVar11 = (float)UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
    }
LAB_002684f6:
    if (2 < *(byte *)(iVar5 + 0xc1)) goto LAB_002685e4;
    iVar6 = *(int *)(iVar5 + 0x90);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 9) {
        func_0x00e89b48();
        fVar11 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar6 + 0x30) != 0) {
        fVar11 = (float)UIMarquee::GetVelocity(*(int *)(iVar6 + 0x30),0);
        if (fVar11 == 0.0) goto LAB_002685e4;
        iVar6 = *(int *)(iVar5 + 0x90);
        if (iVar6 != 0) {
          in_q4._0_4_ = *(undefined4 *)(iVar5 + 0xd0);
          if (*(uint *)(iVar6 + 0xc) < 9) {
            func_0x00e89b48();
            fVar11 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar6 + 0x30) != 0) {
            uVar4 = UIMarquee::GetVelocity(*(int *)(iVar6 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar4,uVar4) & 0x7fffffff7fffffff,2);
            *(int *)(iVar5 + 0xd0) = (int)in_q4._0_8_;
            iVar6 = *(int *)(iVar5 + 0x90);
            fVar11 = extraout_s0_08;
            if (iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 9) {
                func_0x00e89b48();
                fVar11 = (float)func_0x00e89944();
              }
              if (*(int *)(iVar6 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar6 + 0x30) + 0x48) < in_q4._0_4_) {
                  iVar6 = AudioManager::GetInstance(0,0);
                  puVar16 = PTR_DAT_0127e1d0;
                  fVar11 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar11 = (float)func_0x00e97f1c();
                  }
                  if (iVar6 == 0) goto LAB_002686d0;
                  iVar7 = *(int *)puVar16;
                  puVar16 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar6,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x24),0);
                  *(undefined4 *)(iVar5 + 0xd0) = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar21 == '\x01') {
      iVar6 = UpdateCash(iVar5);
      fVar11 = extraout_s0;
      if (iVar6 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_a8,0,0);
        uStack_dc = *(undefined4 *)(iVar5 + 0xc4);
        puStack_d8 = *(undefined **)(iVar5 + 200);
        uStack_d4 = *(undefined4 *)(iVar5 + 0xcc);
        puStack_e0 = puStack_a0;
        uStack_d0 = 0;
        System.DateTime::op_Subtraction(&uStack_b0,0,uStack_a8,uStack_a4);
        uStack_84 = uStack_ac;
        uStack_88 = uStack_b0;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_88,0);
        puVar16 = puStack_a0;
        fVar11 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar4)) {
          uVar3 = 2;
LAB_002684ec:
          unaff_r8 = 0;
          *(undefined1 *)(iVar5 + 0xc1) = uVar3;
          fVar11 = (float)CalcCash(iVar5);
        }
      }
      goto LAB_002684f6;
    }
    if (cVar21 == '\0') {
      iVar6 = UpdateExp(iVar5);
      fVar11 = extraout_s0_05;
      if ((iVar6 == 1) && (iVar6 = UpdateCash(iVar5), fVar11 = extraout_s0_06, iVar6 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_94,0,0);
        uStack_dc = *(undefined4 *)(iVar5 + 0xc4);
        puStack_d8 = *(undefined **)(iVar5 + 200);
        uStack_d4 = *(undefined4 *)(iVar5 + 0xcc);
        puStack_e0 = puStack_8c;
        uStack_d0 = 0;
        System.DateTime::op_Subtraction(&uStack_9c,0,uStack_94,uStack_90);
        uStack_7c = uStack_98;
        uStack_80 = uStack_9c;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_80,0);
        puVar16 = puStack_8c;
        fVar11 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar4)) {
          uVar3 = 1;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_c8 = iPhoneInputMgr::MockTouches(0,0);
    fVar11 = extraout_s0_10;
    if (iStack_c8 != 0) {
      unaff_r11 = (undefined8 *)(iStack_c8 + 0x2c);
      unaff_r8 = 0;
      while( true ) {
        uVar15 = *(uint *)(iStack_c8 + 0xc);
        if ((int)uVar15 <= (int)unaff_r8) break;
        if (uVar15 <= unaff_r8) {
          func_0x00e89b48();
          fVar11 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar5 + 8) == 0) goto LAB_002686d0;
        uStack_b4 = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uStack_b8 = *(undefined4 *)(unaff_r11 + -3);
        uStack_bc = *(undefined4 *)((int)unaff_r11 + -0x14);
        uStack_c0 = *(undefined4 *)((int)unaff_r11 + -4);
        uStack_c4 = *(undefined4 *)unaff_r11;
        puVar19 = *(undefined **)(unaff_r11 + -2);
        uVar4 = *(undefined4 *)((int)unaff_r11 + -0xc);
        puVar16 = *(undefined **)(unaff_r11 + -1);
        iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x24),0,0)
        ;
        fVar11 = extraout_s0_11;
        if (iVar6 == 1) {
          iVar7 = *(int *)(iVar5 + 8);
          iVar6 = 0;
          if (iVar7 != 0) {
            iVar6 = *(int *)(iVar7 + 0x24);
          }
          if (iVar7 == 0 || iVar6 == 0) goto LAB_002686d0;
          uStack_d4 = uStack_c0;
          uStack_d0 = uStack_c4;
          uStack_cc = 0;
          puStack_e0 = puVar19;
          uStack_dc = uVar4;
          puStack_d8 = puVar16;
          fVar11 = (float)UIManager::HandleInput(iVar6,uStack_b4,uStack_b8,uStack_bc);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      iVar5 = *(int *)(iVar5 + 0x94);
      if (iVar5 != 0) {
        uVar15 = *(uint *)(iVar5 + 0x4c);
      }
      if (iVar5 != 0 && uVar15 != 0) {
        puStack_e0 = *(undefined **)(iVar5 + 0x6c);
        uStack_dc = 0;
        FrUIText::set_Rect(uVar15,*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 100),
                           *(undefined4 *)(iVar5 + 0x68));
        return (undefined4 *)0x0;
      }
    }
  }
LAB_002686d0:
  iVar6 = func_0x00e899f0(fVar11);
  uStack_e4 = 0x2686d5;
  uStack_120 = in_q4._0_8_;
  uStack_118 = in_q4._8_8_;
  puVar13 = (undefined8 *)0x141ed0c;
  pppppiStack_e8 = &ppppiStack_50;
  if (cRam0141ed0c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    puVar16 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  auVar22 = (undefined1  [16])0x0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uVar27 = Res2DManager::GetInstance(0,0);
  uVar15 = (uint)(uVar27 >> 0x20);
  iVar7 = (int)uVar27;
  if (iVar7 != 0) {
    puVar13 = *(undefined8 **)(iVar7 + 0x1c);
  }
  if (iVar7 != 0 && puVar13 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar13 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar15 = extraout_r1_01;
    }
    uVar27 = (ulonglong)uVar15 << 0x20;
    if (*(int *)(iVar6 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar13 + 0x4c);
      uVar27 = UserState::GetRankList(*(int *)(iVar6 + 0x10),0);
      iVar5 = (int)uVar27;
      uVar27 = uVar27 & 0xffffffff00000000;
      if (*(int *)(iVar6 + 0x10) != 0) {
        uVar27 = UserState::GetExp(*(int *)(iVar6 + 0x10),0);
        puVar16 = (undefined *)uVar27;
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_128,0x14,iVar5);
          puVar13 = (undefined8 *)(*(code *)*puStack_124)(uStack_128);
          func_0x00e97d5c(&uStack_128,0x1f,iVar5);
          auVar23._0_8_ = (*(code *)*puStack_124)(uStack_128,(int)puVar13 - 1);
          uVar15 = (uint)((ulonglong)auVar23._0_8_ >> 0x20);
          uVar27 = (ulonglong)uVar15 << 0x20;
          if ((int)auVar23._0_8_ != 0) {
            if ((int)puVar16 < *(int *)((int)auVar23._0_8_ + 0xc)) {
              uVar27 = (ulonglong)uVar15 << 0x20;
              if (*(int *)(iVar6 + 0x10) != 0) {
                uStack_1e0 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar6 + 0x10),0);
                puVar13 = *(undefined8 **)(iVar6 + 0xb0);
                func_0x00e97d5c(&uStack_128,0x1f,iVar5);
                uVar28 = (*(code *)*puStack_124)(uStack_128,puVar13);
                uVar27 = uVar28 & 0xffffffff00000000;
                if ((int)uVar28 != 0) {
                  unaff_r8 = *(uint *)((int)uVar28 + 0xc);
                  puVar13 = *(undefined8 **)(iVar6 + 0xb0);
                  func_0x00e97d5c(&uStack_128,0x1f,iVar5);
                  uVar28 = (*(code *)*puStack_124)(uStack_128,(int)puVar13 + 1);
                  uVar27 = uVar28 & 0xffffffff00000000;
                  if ((int)uVar28 != 0) {
                    puVar16 = *(undefined **)((int)uVar28 + 0xc);
                    puVar13 = *(undefined8 **)(iVar6 + 0xb0);
                    func_0x00e97d5c(&uStack_128,0x1f,iVar5);
                    iVar7 = (*(code *)*puStack_124)(uStack_128,puVar13);
                    uVar27 = 0;
                    if (iVar7 != 0) {
                      puVar13 = *(undefined8 **)(iVar7 + 0xc);
                      iVar7 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        iVar7 = func_0x00e97f1c();
                      }
                      iVar5 = (int)puVar16 - (int)puVar13;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_1e4 = UIConstant::FormatNum(iVar7,iVar5);
                      uStack_1e8 = UIConstant::FormatNum(uStack_1e4,unaff_r11);
                      uVar27 = (ulonglong)uStack_1e8;
                      if (*(int *)(iVar6 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_17c,*(int *)(iVar6 + 0x44),0);
                        uStack_138 = uStack_17c;
                        uStack_130 = uStack_174;
                        puVar16 = (undefined *)UnityEngine.Rect::get_width(&uStack_138,0);
                        iVar7 = *(int *)(iVar6 + 0x48);
                        uStack_180 = 0;
                        uStack_184 = 0;
                        uVar27 = UnityEngine.Vector2::_ctor(&uStack_184,0x41200000,0,0);
                        uVar26 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                        uVar26 = FloatVectorMult(uVar26,CONCAT44(puVar16,puVar16),2,0x20);
                        puVar13 = (undefined8 *)0x0;
                        if (iVar7 != 0) {
                          uStack_1f0 = 0;
                          UIControlVisible::SetClipOffs(iVar7,0,uStack_184,uStack_180);
                          iVar7 = *(int *)(iVar6 + 0x48);
                          uStack_188 = 0;
                          uStack_18c = 0;
                          uVar27 = UnityEngine.Vector2::_ctor(&uStack_18c,0,0,0);
                          unaff_r11 = &uStack_158;
                          puVar13 = (undefined8 *)0x0;
                          if (iVar7 != 0) {
                            puVar16 = (undefined *)0x0;
                            uStack_1f0 = 0;
                            UIControlVisible::SetClipOffs(iVar7,1,uStack_18c,uStack_188);
                            iVar7 = *(int *)(iVar6 + 0x48);
                            uStack_190 = 0;
                            uStack_194 = 0;
                            uVar27 = UnityEngine.Vector2::_ctor(&uStack_194,0xc1200000,0,0);
                            puVar13 = (undefined8 *)0x0;
                            if (iVar7 != 0) {
                              uStack_1f0 = 0;
                              UIControlVisible::SetClipOffs(iVar7,2,uStack_194,uStack_190);
                              puVar13 = *(undefined8 **)(iVar6 + 0x48);
                              uStack_198 = 0;
                              uStack_19c = 0;
                              uVar27 = UnityEngine.Vector2::_ctor(&uStack_19c,0,0,0);
                              if (puVar13 != (undefined8 *)0x0) {
                                uStack_1f0 = 0;
                                uVar27 = UIControlVisible::SetClipOffs
                                                   (puVar13,3,uStack_19c,uStack_198);
                                iVar5 = *(int *)(iVar6 + 0x48);
                                if (iVar5 != 0) {
                                  puVar13 = &uStack_1ac;
                                  UIImage::get_Rect(puVar13,iVar5,0);
                                  uStack_148 = uStack_1ac;
                                  uStack_140 = uStack_1a4;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_148,0);
                                  uVar27 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar6 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_1bc,*(int *)(iVar6 + 0x48),0);
                                    uStack_158 = uStack_1bc;
                                    uStack_150 = uStack_1b4;
                                    puVar13 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar27 = ZEXT48(puVar13);
                                    if (*(int *)(iVar6 + 0x48) != 0) {
                                      uVar27 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar26 /
                                                                         (float)auVar23._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar27;
                                      UIImage::get_Rect(&uStack_1cc,*(int *)(iVar6 + 0x48),0);
                                      uStack_168 = uStack_1cc;
                                      uStack_160 = uStack_1c4;
                                      uStack_1f0 = UnityEngine.Rect::get_height(&uStack_168,0);
                                      auVar23._0_8_ =
                                           FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_1dc = auVar22._0_8_;
                                      uStack_1d4 = auVar22._8_8_;
                                      uStack_1ec = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_1dc,unaff_r8,puVar13,(int)auVar23._0_8_);
                                      uStack_1f0 = uStack_1d4._4_4_;
                                      uStack_1ec = 0;
                                      UIControlVisible::SetClip
                                                (iVar5,(undefined4)uStack_1dc,uStack_1dc._4_4_,
                                                 (undefined4)uStack_1d4);
                                      iVar7 = *(int *)(iVar6 + 0x50);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      puVar16 = (undefined *)0x0;
                                      uStack_1f0 = 0;
                                      uVar4 = System.String::Concat
                                                        (0,uStack_1e8,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_1e4)
                                      ;
                                      uVar27 = CONCAT44(uStack_1e0,uVar4);
                                      puVar13 = (undefined8 *)0x0;
                                      if (iVar7 != 0) {
                                        uStack_1f0 = 0;
                                        puVar9 = (undefined4 *)
                                                 UINumeric::SetNumeric(iVar7,uStack_1e0,2,uVar4);
                                        return puVar9;
                                      }
                                    }
                                  }
                                }
                              }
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
              func_0x00e97d5c(&uStack_128,0x14,iVar5);
              puVar13 = (undefined8 *)(*(code *)*puStack_124)(uStack_128);
              func_0x00e97d5c(&uStack_128,0x1f,iVar5);
              uVar28 = (*(code *)*puStack_124)(uStack_128,(int)puVar13 - 1);
              uVar27 = uVar28 & 0xffffffff00000000;
              if ((int)uVar28 != 0) {
                uStack_16c = *(undefined4 *)((int)uVar28 + 0xc);
                uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_16c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar16 = (undefined *)0x0;
                uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar4,0);
                puVar13 = *(undefined8 **)(iVar6 + 0x50);
                uStack_1f0 = 0;
                uVar27 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,uVar4);
                if (puVar13 != (undefined8 *)0x0) {
                  uStack_1f0 = 0;
                  UINumeric::SetNumeric(puVar13,unaff_r8,2,(int)uVar27);
                  uVar27 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar6 + 0x48) != 0) {
                    puVar9 = (undefined4 *)UIControlVisible::ClearClip(*(int *)(iVar6 + 0x48),0);
                    return puVar9;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0((int)uVar27,(int)(uVar27 >> 0x20));
  uStack_1f4 = 0x268b99;
  puVar9 = (undefined4 *)0x141ed08;
  uStack_20c = unaff_r8;
  iStack_208 = iVar6;
  puStack_204 = puVar13;
  puStack_200 = puVar16;
  iStack_1fc = iVar5;
  ppppppiStack_1f8 = &pppppiStack_e8;
  if (cRam0141ed08 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed08 = '\x01';
  }
  cVar21 = *(char *)(iVar7 + 0xc1);
  if (cVar21 == '\x02') {
    puVar9 = (undefined4 *)(iVar7 + 0xb8);
    *(undefined4 *)(iVar7 + 0xb4) = *puVar9;
    if (*(int *)(iVar7 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar7 + 0xc),0);
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar6 = Player::GetBossCash(*(int *)(iVar7 + 0xc),0);
        if (*(int *)(iVar7 + 0xc) != 0) {
          iVar5 = Player::GetBounsCash(*(int *)(iVar7 + 0xc),0);
          if (*(int *)(iVar7 + 0xc) != 0) {
            iVar8 = Player::GetPickupCash(*(int *)(iVar7 + 0xc),0);
            *(uint *)(iVar7 + 0xb8) = unaff_r8 + iVar8 + iVar5 + iVar6;
            *(undefined1 *)(iVar7 + 0xc0) = 1;
            iVar8 = System.Int32::ToString(puVar9,0);
            if (iVar8 != 0) {
              uVar4 = System.String::get_Length(iVar8,0);
              *(undefined4 *)(iVar7 + 0xbc) = uVar4;
              PlayMarquee(iVar7);
              SetPickupVisible(iVar7,1);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (cVar21 == '\x01') {
    puVar9 = (undefined4 *)(iVar7 + 0xb8);
    *(undefined4 *)(iVar7 + 0xb4) = *puVar9;
    if (*(int *)(iVar7 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar7 + 0xc),0);
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(iVar7 + 0xc),0);
        if (*(int *)(iVar7 + 0xc) != 0) {
          iVar8 = Player::GetBounsCash(*(int *)(iVar7 + 0xc),0);
          *(uint *)(iVar7 + 0xb8) = unaff_r8 + iVar8 + iVar5;
          *(undefined1 *)(iVar7 + 0xc0) = 1;
          iVar8 = System.Int32::ToString(puVar9,0);
          if (iVar8 != 0) {
            uVar4 = System.String::get_Length(iVar8,0);
            *(undefined4 *)(iVar7 + 0xbc) = uVar4;
            PlayMarquee(iVar7);
            SetComboVisible(iVar7,1);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (cVar21 != '\0') {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_218,0,0);
      *(undefined4 **)(iVar7 + 0xcc) = puStack_210;
      *(undefined8 *)(iVar7 + 0xc4) = uStack_218;
      return puStack_210;
    }
    *(undefined4 *)(iVar7 + 0xd0) = 0;
    *(undefined4 *)(iVar7 + 0xb4) = 0;
    if (*(int *)(iVar7 + 0xc) != 0) {
      puVar9 = (undefined4 *)Player::GetMonsterCash(*(int *)(iVar7 + 0xc),0);
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar8 = Player::GetBossCash(*(int *)(iVar7 + 0xc),0);
        *(int *)(iVar7 + 0xb8) = iVar8 + (int)puVar9;
        *(undefined1 *)(iVar7 + 0xc0) = 1;
        iVar8 = System.Int32::ToString((int *)(iVar7 + 0xb8),0);
        if (iVar8 != 0) {
          uVar4 = System.String::get_Length(iVar8,0);
          *(undefined4 *)(iVar7 + 0xbc) = uVar4;
          PlayMarquee(iVar7);
          SetExpVisible(iVar7,1);
          goto LAB_00268d16;
        }
      }
    }
  }
  puVar16 = (undefined *)func_0x00e899f0();
  uStack_21c = 0x268d5d;
  piVar20 = &iStack_22c;
  cVar21 = '\0';
  iStack_22c = iVar7;
  puStack_228 = puVar9;
  iStack_224 = iVar5;
  ppppppiStack_220 = (int ******)&ppppppiStack_1f8;
  if (*(int *)(puVar16 + 0x10) != 0) {
    iVar7 = UserState::GetExp(*(int *)(puVar16 + 0x10),0);
    if (iVar7 < *(int *)(puVar16 + 0xa8)) {
      cVar21 = '\0';
      if (*(int *)(puVar16 + 0xc) != 0) {
        uVar4 = Player::GetExp(*(int *)(puVar16 + 0xc),0);
        auVar23._0_8_ = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        auVar23._0_8_ = FloatVectorMult(auVar23._0_8_,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        auVar23._0_8_ = FPToFixed(auVar23._0_8_,0,0,3,0x20);
        uVar4 = UnityEngine.Mathf::Max(0,1,(int)auVar23._0_8_,0);
        cVar21 = '\0';
        if (*(int *)(puVar16 + 0x10) != 0) {
          UserState::AddExp(*(int *)(puVar16 + 0x10),uVar4,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar21 = '\0';
      if (*(int *)(puVar16 + 0x10) != 0) {
        puVar9 = (undefined4 *)0x0;
        iVar7 = UserState::GetExp(*(int *)(puVar16 + 0x10),0);
        iVar8 = *(int *)(puVar16 + 0xa8);
        cVar21 = SBORROW4(iVar7,iVar8);
        if (iVar8 <= iVar7) {
          if (*(int *)(puVar16 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(puVar16 + 0x10),iVar8,0);
          puVar9 = (undefined4 *)0x1;
        }
        CalcExp(puVar16);
        iVar5 = *(int *)(puVar16 + 0x10);
        if (iVar5 != 0) {
          uVar4 = UserState::GetExp(iVar5,0);
          iVar7 = UserState::GetRank(iVar5,uVar4,0);
          if (iVar7 != 0) {
            cVar21 = SBORROW4((uint)*(byte *)(iVar7 + 0x10),*(uint *)(puVar16 + 0xb0));
            if ((uint)*(byte *)(iVar7 + 0x10) == *(uint *)(puVar16 + 0xb0)) {
              return puVar9;
            }
            iVar5 = *(int *)(puVar16 + 0x10);
            if (iVar5 != 0) {
              uVar4 = UserState::GetExp(iVar5,0);
              iVar7 = UserState::GetRank(iVar5,uVar4,0);
              if (iVar7 != 0) {
                *(uint *)(puVar16 + 0xb0) = (uint)*(byte *)(iVar7 + 0x10);
                uVar3 = IsUnlockEquip(puVar16);
                puVar16[0x9c] = uVar3;
                return puVar9;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar8 = func_0x00e899f0();
  iVar7 = iVar5;
  pppppppuVar18 = &ppppppiStack_220;
  if (cVar21 != '\0') {
    puStack_240 = puVar16 + -0xa3;
    uStack_230 = 0x268e2d;
    pppppppuVar18 = &pppppppuStack_234;
    uStack_254 = auVar22._0_8_;
    piVar20 = (int *)auStack_294;
    puVar16 = &UNK_00005ec8;
    iVar7 = iVar8;
    uStack_24c = unaff_r8;
    iStack_248 = iVar6;
    puStack_244 = unaff_r11;
    puStack_23c = puVar9;
    iStack_238 = iVar5;
    pppppppuStack_234 = &ppppppiStack_220;
  }
  pcVar14 = (char *)(((uint)puVar16 & 0xffff | 0x11b0000) + 0x268e4c);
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
  piVar1 = (int *)(iVar7 + 0xc4);
  iVar6 = *piVar1;
  iVar8 = *(int *)(iVar7 + 200);
  iVar5 = *(int *)(iVar7 + 0xcc);
  *piVar20 = piVar20[0xd];
  piVar20[1] = iVar6;
  piVar20[2] = iVar8;
  piVar20[3] = iVar5;
  piVar20[4] = 0;
  System.DateTime::op_Subtraction(piVar20 + 9,0,piVar20[0xb],piVar20[0xc]);
  piVar20[0xf] = piVar20[10];
  piVar20[0xe] = piVar20[9];
  iVar6 = *(int *)(iVar7 + 0xbc);
  if (iVar6 < 1) {
    return (undefined4 *)0x1;
  }
  if (*(char *)(iVar7 + 0xc1) == '\0') {
    dVar25 = (double)System.TimeSpan::get_TotalSeconds(piVar20 + 0xe,0);
    if (dVar25 < 1.0) {
      return (undefined4 *)0x0;
    }
    iVar6 = *(int *)(iVar7 + 0xbc);
  }
  uVar15 = 9 - iVar6;
  if (*(char *)(iVar7 + 0xc0) != '\0') {
    auVar23._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar23._0_8_);
    auVar23._0_8_ = CONCAT44(uVar4,uVar4);
    uVar26 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar7 + 0x90);
    iVar6 = *piVar2;
    iVar8 = (int)uVar26;
    uVar4 = ___modsi3(*(undefined4 *)(iVar7 + 0xb8),iVar8);
    iVar5 = ___divsi3(uVar4,iVar8 / 10);
    piVar20[5] = iVar5;
    iVar5 = iVar7;
    if (iVar6 == 0) goto LAB_00269212;
    if (*(uint *)(iVar6 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar4 = UIMarquee::GetVelocity(iVar10,0);
    uVar26 = CONCAT44(extraout_s1_00,uVar4);
    iVar10 = *piVar2;
    iVar8 = 0;
    iVar6 = iVar7;
    if (iVar10 == 0) goto LAB_00269212;
    if (*(uint *)(iVar10 + 0xc) <= uVar15) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar4);
    }
    iVar6 = *(int *)(iVar10 + uVar15 * 4 + 0x10);
    if (iVar6 != 0) {
      auVar23._0_8_ = CONCAT44(piVar20[5],piVar20[5]);
      uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    auVar23._0_8_ = FixedToFP(auVar23._0_8_,0,0,0,0x20);
    uVar24 = auVar22._8_8_;
    auVar23._0_8_ = FloatVectorMult(auVar23._0_8_,uVar26,2,0x20);
    iVar8 = *piVar2;
    iVar6 = iVar7;
    if (iVar8 == 0) goto LAB_00269212;
    if (*(uint *)(iVar8 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar27 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar8 = *piVar2;
    if (iVar8 == 0) goto LAB_00269212;
    auVar22._0_8_ = FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,0x20);
    auVar22._8_8_ = uVar24;
    if ((float)auVar22._0_8_ <= fVar11) {
      if (*(uint *)(iVar8 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      uVar4 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar23._0_8_ = FloatVectorSub(CONCAT44(uVar4,uVar4),auVar22._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar8 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      iVar8 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar6 = *piVar2;
      if (iVar6 == 0) goto LAB_00269212;
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar22._0_8_ = FloatVectorSub(CONCAT44(iVar8,iVar8),auVar22._0_8_,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar23._0_8_ = FloatVectorAdd(auVar22._0_8_,CONCAT44(uVar4,uVar4),2);
    }
    auVar23._8_8_ = auVar22._8_8_;
    auVar23._0_8_ = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    iVar8 = *piVar2;
    iVar6 = iVar7;
    if (iVar8 == 0) goto LAB_00269212;
    if ((int)auVar23._0_8_ == 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar10,piVar20[5],0);
      iVar8 = *piVar2;
      if (iVar8 == 0) goto LAB_00269212;
      if (*(uint *)(iVar8 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar8 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar23._0_8_ = FixedToFP(auVar23._0_8_,0,0,0,0x20);
      *piVar20 = 0;
      UIMarquee::Play(iVar10,-((float)auVar23._0_8_ / 10.0),0x41200000,piVar20[5]);
    }
    *(undefined1 *)(iVar7 + 0xc0) = 0;
  }
  iVar8 = *(int *)(iVar7 + 0x90);
  iVar6 = iVar7;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar20[5] = (int)piVar1;
    iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar10,0);
      uVar17 = *(undefined4 *)(iVar7 + 0xb8);
      iVar8 = *(int *)(iVar7 + 0xbc);
      auVar23._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)auVar23._0_8_);
      auVar23._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar17,(int)auVar23._0_8_);
      iVar6 = ___divsi3(uVar4,(int)auVar23._0_8_ / 10);
      if (iVar5 != iVar6) {
        return (undefined4 *)0x0;
      }
      *(int *)(iVar7 + 0xbc) = iVar8 + -1;
      *(undefined1 *)(iVar7 + 0xc0) = 1;
      if (0 < iVar8 + -1) {
        return (undefined4 *)0x0;
      }
      *(undefined4 *)(iVar7 + 0xb4) = uVar17;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar20 + 6,0,0);
      puVar13 = (undefined8 *)piVar20[5];
      auVar23._0_8_ = *(undefined8 *)(piVar20 + 6);
      *(int *)(puVar13 + 1) = piVar20[8];
      *puVar13 = auVar23._0_8_;
      return (undefined4 *)0x1;
    }
  }
LAB_00269212:
  iVar10 = func_0x00e899f0();
  piVar20[-1] = 0x269217;
  piVar20[-2] = (int)pppppppuVar18;
  piVar20[-3] = iVar6;
  piVar20[-4] = iVar8;
  piVar20[-5] = uVar15;
  piVar20[-6] = iVar5;
  piVar20[-7] = iVar7 + 0x90;
  piVar20[-8] = (int)piVar1;
  if (cRam0141ed10 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar4;
    cRam0141ed10 = '\x01';
  }
  iVar5 = *(int *)(iVar10 + 0xbc);
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0x1c);
  }
  iVar8 = iVar10;
  if (iVar7 == 0 || iVar6 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar7 = func_0x00e899f0();
    piVar20[-0xd] = 0x269469;
    piVar20[-0xe] = (int)(piVar20 + -2);
    piVar20[-0xf] = iVar5;
    piVar20[-0x10] = iVar8;
    iVar6 = 0;
    if (*(int *)(iVar7 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar7 + 0x10),0);
      iVar6 = 0;
      if ((*(int *)(iVar7 + 0x10) != 0) &&
         (iVar7 = UserState::GetWeaponListForUnLock(*(int *)(iVar7 + 0x10),0), iVar6 = iVar7,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar20 + -0x12,0x14,iVar5);
        iVar6 = (**(code **)piVar20[-0x11])(piVar20[-0x12]);
        if (0 < iVar6) {
          return (undefined4 *)0x1;
        }
        if (iVar7 != 0) {
          func_0x00e97d5c(piVar20 + -0x12,0x14,iVar7);
          iVar5 = (**(code **)piVar20[-0x11])(piVar20[-0x12]);
          return (undefined4 *)(uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar6);
    piVar20[-0x13] = 0x2694cd;
    piVar20[-0x14] = (int)(piVar20 + -0xe);
    piVar20[-0x15] = iVar5;
    piVar20[-0x16] = iVar7;
    auVar23._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar23._0_8_);
    auVar23._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar9 = (undefined4 *)(*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)auVar23._0_8_ / 10)
    ;
    return puVar9;
  }
  if (*(uint *)(iVar6 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar6 + 0x4c);
  iVar8 = 9 - iVar5;
  uVar15 = 0;
  piVar20[-0xb] = (int)PTR_DAT_0127eeec;
  do {
    puVar9 = (undefined4 *)(uint)*(byte *)(iVar10 + 0xc1);
    if (puVar9 == (undefined4 *)0x0) {
      if (iVar8 <= (int)uVar15) {
        iVar6 = *(int *)(iVar10 + 0x90);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar20[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar20[-0xb];
          }
          iVar7 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar10;
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
            if (iVar6 != 0) {
              iVar5 = -(uint)*(byte *)(iVar7 + uVar15 + 0x10);
              auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar12 = *(uint *)(*(int *)(*(int *)piVar20[-0xb] + 0x50) + 0x18);
              piVar20[-0xc] = 0;
              UIMarquee::Play(iVar6,(int)auVar23._0_8_,uVar12 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar10 + 0x90);
              if (iVar5 != 0) {
                iVar6 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar6 = extraout_r2_02;
                }
                iVar7 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
                if (iVar7 != 0) {
                  iVar6 = *(int *)(iVar7 + 0x3c);
                }
                if (iVar7 != 0 && iVar6 != 0) {
                  func_0x00e97d5c(piVar20 + -10,0x1f);
                  iVar6 = (**(code **)piVar20[-9])(piVar20[-10],0);
                  if (iVar6 != 0) {
                    iVar6 = *(int *)(iVar6 + 0x3c);
                    if (iVar6 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar8 < (int)uVar15) {
      iVar6 = *(int *)(iVar10 + 0x90);
      if (iVar6 == 0) goto LAB_00269460;
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar20[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar20[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_00269460;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269460;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar15 + 0x10);
      auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar12 = *(uint *)(*(int *)(*(int *)piVar20[-0xb] + 0x50) + 0x18);
      piVar20[-0xc] = 0;
      UIMarquee::Play(iVar6,(int)auVar23._0_8_,uVar12 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar10 + 0x90);
      if (iVar5 == 0) goto LAB_00269460;
      iVar6 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar6 = extraout_r2_00;
      }
      iVar7 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 0x3c);
      }
      if (iVar7 == 0 || iVar6 == 0) goto LAB_00269460;
      func_0x00e97d5c(piVar20 + -10,0x1f);
      iVar7 = (**(code **)piVar20[-9])(piVar20[-10],0);
      iVar6 = 0;
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 0x3c);
      }
      if (iVar7 == 0 || iVar6 == 0) goto LAB_00269460;
LAB_0026943e:
      piVar20[-0xc] = 0;
      puVar9 = (undefined4 *)UIImage::SetTexture(iVar6,uVar4,1,10);
    }
    uVar15 = uVar15 + 1;
    if (8 < (int)uVar15) {
      return puVar9;
    }
  } while( true );
}



// void StatisticsUI__SetExpVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x264180

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * StatisticsUI::SetExpVisible(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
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
  uint uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined8 *puVar13;
  char *pcVar14;
  uint uVar15;
  undefined *puVar16;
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
  double dVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 auStack_274 [64];
  undefined8 uStack_234;
  uint uStack_22c;
  int iStack_228;
  undefined8 *puStack_224;
  undefined *puStack_220;
  undefined4 *puStack_21c;
  int iStack_218;
  undefined4 *******pppppppuStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 *puStack_208;
  int iStack_204;
  undefined4 ******ppppppuStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined4 *puStack_1f0;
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
          puVar4 = *(undefined4 **)(param_1 + 0x50);
          if (puVar4 != (undefined4 *)0x0) goto code_r0x000ee730;
        }
      }
    }
  }
  auVar23._0_8_ = func_0x00e899f0();
  uStack_30 = (undefined4)((ulonglong)auVar23._0_8_ >> 0x20);
  iStack_2c = (int)auVar23._0_8_;
  iStack_14 = 0x2681cf;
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
            puVar4 = *(undefined4 **)(iStack_2c + 0x68);
            param_2 = uStack_30;
            if (puVar4 != (undefined4 *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  param_2 = (undefined4)((ulonglong)uVar26 >> 0x20);
  puVar16 = (undefined *)uVar26;
  uStack_24 = 0x26822b;
  if (*(int *)(puVar16 + 0x6c) != 0) {
    UIControl::set_Visible(*(int *)(puVar16 + 0x6c),param_2,0);
    auVar23._0_8_ = CONCAT44(uStack_30,iStack_2c);
    if (*(int *)(puVar16 + 0x70) != 0) {
      UIControl::set_Visible(*(int *)(puVar16 + 0x70),param_2,0);
      auVar23._0_8_ = CONCAT44(uStack_30,iStack_2c);
      if (*(int *)(puVar16 + 0x74) != 0) {
        UIControl::set_Visible(*(int *)(puVar16 + 0x74),param_2,0);
        auVar23._0_8_ = CONCAT44(uStack_30,iStack_2c);
        if (*(int *)(puVar16 + 0x78) != 0) {
          UIControl::set_Visible(*(int *)(puVar16 + 0x78),param_2,0);
          auVar23._0_8_ = CONCAT44(uStack_30,iStack_2c);
          if (*(int *)(puVar16 + 0x7c) != 0) {
            UIControl::set_Visible(*(int *)(puVar16 + 0x7c),param_2,0);
            auVar23._0_8_ = CONCAT44(uStack_30,iStack_2c);
            puVar4 = *(undefined4 **)(puVar16 + 0x80);
            if (puVar4 != (undefined4 *)0x0) {
code_r0x000ee730:
              *(char *)(puVar4 + 8) = (char)param_2;
              return puVar4;
            }
          }
        }
      }
    }
  }
  uStack_30 = (undefined4)((ulonglong)auVar23._0_8_ >> 0x20);
  iStack_2c = (int)auVar23._0_8_;
  iVar5 = func_0x00e899f0();
  if (cRam0141ed04 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141ed04 = '\x01';
  }
  cVar21 = *(char *)(iVar5 + 0x2c);
  if (cVar21 != '\x02') {
    if (cVar21 == '\x01') {
      *(undefined1 *)(iVar5 + 0xc1) = 0;
      func_0x00e97d5c(&uStack_60,10,iVar5);
      (*(code *)*puStack_5c)(uStack_60);
      CalcExp(iVar5);
      CalcCash(iVar5);
      *(undefined1 *)(iVar5 + 0x2c) = 2;
      return (undefined4 *)0x0;
    }
    if (cVar21 != '\0') {
      return (undefined4 *)0x0;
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
        return (undefined4 *)0x0;
      }
    }
    goto LAB_002686d0;
  }
  cVar21 = *(char *)(iVar5 + 0xc1);
  if (cVar21 == '\x02') {
    iVar7 = UpdateCash(iVar5);
    fVar11 = extraout_s0_04;
    if (iVar7 == 1) {
      *(undefined1 *)(iVar5 + 0xc1) = 3;
      *(undefined1 *)(iVar5 + 0xc0) = 0;
      *(undefined4 *)(iVar5 + 0xbc) = 0;
      if (*(int *)(iVar5 + 0x28) == 0) goto LAB_002686d0;
      fVar11 = (float)UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
    }
LAB_002684f6:
    if (2 < *(byte *)(iVar5 + 0xc1)) goto LAB_002685e4;
    iVar7 = *(int *)(iVar5 + 0x90);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 9) {
        func_0x00e89b48();
        fVar11 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar7 + 0x30) != 0) {
        fVar11 = (float)UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
        if (fVar11 == 0.0) goto LAB_002685e4;
        iVar7 = *(int *)(iVar5 + 0x90);
        if (iVar7 != 0) {
          in_q4._0_4_ = *(undefined4 *)(iVar5 + 0xd0);
          if (*(uint *)(iVar7 + 0xc) < 9) {
            func_0x00e89b48();
            fVar11 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x30) != 0) {
            uVar6 = UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar6,uVar6) & 0x7fffffff7fffffff,2);
            *(int *)(iVar5 + 0xd0) = (int)in_q4._0_8_;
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
                  puVar16 = PTR_DAT_0127e1d0;
                  fVar11 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar11 = (float)func_0x00e97f1c();
                  }
                  if (iVar7 == 0) goto LAB_002686d0;
                  iVar8 = *(int *)puVar16;
                  puVar16 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
                  *(undefined4 *)(iVar5 + 0xd0) = 0;
                }
                goto LAB_002685e4;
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
        System.DateTime::get_Now(&uStack_90,0,0);
        uStack_c4 = *(undefined4 *)(iVar5 + 0xc4);
        puStack_c0 = *(undefined **)(iVar5 + 200);
        uStack_bc = *(undefined4 *)(iVar5 + 0xcc);
        puStack_c8 = puStack_88;
        uStack_b8 = 0;
        System.DateTime::op_Subtraction(auStack_98,0,uStack_90,uStack_8c);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_70,0);
        puVar16 = puStack_88;
        fVar11 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar6)) {
          uVar3 = 2;
LAB_002684ec:
          unaff_r8 = 0;
          *(undefined1 *)(iVar5 + 0xc1) = uVar3;
          fVar11 = (float)CalcCash(iVar5);
        }
      }
      goto LAB_002684f6;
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
        System.DateTime::get_Now(&uStack_7c,0,0);
        uStack_c4 = *(undefined4 *)(iVar5 + 0xc4);
        puStack_c0 = *(undefined **)(iVar5 + 200);
        uStack_bc = *(undefined4 *)(iVar5 + 0xcc);
        puStack_c8 = puStack_74;
        uStack_b8 = 0;
        System.DateTime::op_Subtraction(auStack_84,0,uStack_7c,uStack_78);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_68,0);
        puVar16 = puStack_74;
        fVar11 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar6)) {
          uVar3 = 1;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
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
        uVar15 = *(uint *)(iStack_b0 + 0xc);
        if ((int)uVar15 <= (int)unaff_r8) break;
        if (uVar15 <= unaff_r8) {
          func_0x00e89b48();
          fVar11 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar5 + 8) == 0) goto LAB_002686d0;
        uStack_9c = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uStack_a0 = *(undefined4 *)(unaff_r11 + -3);
        uStack_a4 = *(undefined4 *)((int)unaff_r11 + -0x14);
        uStack_a8 = *(undefined4 *)((int)unaff_r11 + -4);
        uStack_ac = *(undefined4 *)unaff_r11;
        puVar19 = *(undefined **)(unaff_r11 + -2);
        uVar6 = *(undefined4 *)((int)unaff_r11 + -0xc);
        puVar16 = *(undefined **)(unaff_r11 + -1);
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x24),0,0)
        ;
        fVar11 = extraout_s0_11;
        if (iVar7 == 1) {
          iVar8 = *(int *)(iVar5 + 8);
          iVar7 = 0;
          if (iVar8 != 0) {
            iVar7 = *(int *)(iVar8 + 0x24);
          }
          if (iVar8 == 0 || iVar7 == 0) goto LAB_002686d0;
          uStack_bc = uStack_a8;
          uStack_b8 = uStack_ac;
          uStack_b4 = 0;
          puStack_c8 = puVar19;
          uStack_c4 = uVar6;
          puStack_c0 = puVar16;
          fVar11 = (float)UIManager::HandleInput(iVar7,uStack_9c,uStack_a0,uStack_a4);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      iVar5 = *(int *)(iVar5 + 0x94);
      if (iVar5 != 0) {
        uVar15 = *(uint *)(iVar5 + 0x4c);
      }
      if (iVar5 != 0 && uVar15 != 0) {
        puStack_c8 = *(undefined **)(iVar5 + 0x6c);
        uStack_c4 = 0;
        FrUIText::set_Rect(uVar15,*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 100),
                           *(undefined4 *)(iVar5 + 0x68));
        return (undefined4 *)0x0;
      }
    }
  }
LAB_002686d0:
  iVar7 = func_0x00e899f0(fVar11);
  uStack_cc = 0x2686d5;
  uStack_100 = in_q4._0_8_;
  uStack_f8 = in_q4._8_8_;
  puVar13 = (undefined8 *)0x141ed0c;
  pppuStack_d0 = (undefined4 ***)apuStack_38;
  if (cRam0141ed0c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    puVar16 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
  }
  auVar22 = (undefined1  [16])0x0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uVar27 = Res2DManager::GetInstance(0,0);
  uVar15 = (uint)(uVar27 >> 0x20);
  iVar8 = (int)uVar27;
  if (iVar8 != 0) {
    puVar13 = *(undefined8 **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && puVar13 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar13 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar15 = extraout_r1_01;
    }
    uVar27 = (ulonglong)uVar15 << 0x20;
    if (*(int *)(iVar7 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar13 + 0x4c);
      uVar27 = UserState::GetRankList(*(int *)(iVar7 + 0x10),0);
      iVar5 = (int)uVar27;
      uVar27 = uVar27 & 0xffffffff00000000;
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar27 = UserState::GetExp(*(int *)(iVar7 + 0x10),0);
        puVar16 = (undefined *)uVar27;
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_108,0x14,iVar5);
          puVar13 = (undefined8 *)(*(code *)*puStack_104)(uStack_108);
          func_0x00e97d5c(&uStack_108,0x1f,iVar5);
          auVar23._0_8_ = (*(code *)*puStack_104)(uStack_108,(int)puVar13 - 1);
          uVar15 = (uint)((ulonglong)auVar23._0_8_ >> 0x20);
          uVar27 = (ulonglong)uVar15 << 0x20;
          if ((int)auVar23._0_8_ != 0) {
            if ((int)puVar16 < *(int *)((int)auVar23._0_8_ + 0xc)) {
              uVar27 = (ulonglong)uVar15 << 0x20;
              if (*(int *)(iVar7 + 0x10) != 0) {
                uStack_1c0 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar7 + 0x10),0);
                puVar13 = *(undefined8 **)(iVar7 + 0xb0);
                func_0x00e97d5c(&uStack_108,0x1f,iVar5);
                uVar28 = (*(code *)*puStack_104)(uStack_108,puVar13);
                uVar27 = uVar28 & 0xffffffff00000000;
                if ((int)uVar28 != 0) {
                  unaff_r8 = *(uint *)((int)uVar28 + 0xc);
                  puVar13 = *(undefined8 **)(iVar7 + 0xb0);
                  func_0x00e97d5c(&uStack_108,0x1f,iVar5);
                  uVar28 = (*(code *)*puStack_104)(uStack_108,(int)puVar13 + 1);
                  uVar27 = uVar28 & 0xffffffff00000000;
                  if ((int)uVar28 != 0) {
                    puVar16 = *(undefined **)((int)uVar28 + 0xc);
                    puVar13 = *(undefined8 **)(iVar7 + 0xb0);
                    func_0x00e97d5c(&uStack_108,0x1f,iVar5);
                    iVar8 = (*(code *)*puStack_104)(uStack_108,puVar13);
                    uVar27 = 0;
                    if (iVar8 != 0) {
                      puVar13 = *(undefined8 **)(iVar8 + 0xc);
                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        iVar8 = func_0x00e97f1c();
                      }
                      iVar5 = (int)puVar16 - (int)puVar13;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_1c4 = UIConstant::FormatNum(iVar8,iVar5);
                      uStack_1c8 = UIConstant::FormatNum(uStack_1c4,unaff_r11);
                      uVar27 = (ulonglong)uStack_1c8;
                      if (*(int *)(iVar7 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_15c,*(int *)(iVar7 + 0x44),0);
                        uStack_118 = uStack_15c;
                        uStack_110 = uStack_154;
                        puVar16 = (undefined *)UnityEngine.Rect::get_width(&uStack_118,0);
                        iVar8 = *(int *)(iVar7 + 0x48);
                        uStack_160 = 0;
                        uStack_164 = 0;
                        uVar27 = UnityEngine.Vector2::_ctor(&uStack_164,0x41200000,0,0);
                        uVar26 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                        uVar26 = FloatVectorMult(uVar26,CONCAT44(puVar16,puVar16),2,0x20);
                        puVar13 = (undefined8 *)0x0;
                        if (iVar8 != 0) {
                          uStack_1d0 = 0;
                          UIControlVisible::SetClipOffs(iVar8,0,uStack_164,uStack_160);
                          iVar8 = *(int *)(iVar7 + 0x48);
                          uStack_168 = 0;
                          uStack_16c = 0;
                          uVar27 = UnityEngine.Vector2::_ctor(&uStack_16c,0,0,0);
                          unaff_r11 = &uStack_138;
                          puVar13 = (undefined8 *)0x0;
                          if (iVar8 != 0) {
                            puVar16 = (undefined *)0x0;
                            uStack_1d0 = 0;
                            UIControlVisible::SetClipOffs(iVar8,1,uStack_16c,uStack_168);
                            iVar8 = *(int *)(iVar7 + 0x48);
                            uStack_170 = 0;
                            uStack_174 = 0;
                            uVar27 = UnityEngine.Vector2::_ctor(&uStack_174,0xc1200000,0,0);
                            puVar13 = (undefined8 *)0x0;
                            if (iVar8 != 0) {
                              uStack_1d0 = 0;
                              UIControlVisible::SetClipOffs(iVar8,2,uStack_174,uStack_170);
                              puVar13 = *(undefined8 **)(iVar7 + 0x48);
                              uStack_178 = 0;
                              uStack_17c = 0;
                              uVar27 = UnityEngine.Vector2::_ctor(&uStack_17c,0,0,0);
                              if (puVar13 != (undefined8 *)0x0) {
                                uStack_1d0 = 0;
                                uVar27 = UIControlVisible::SetClipOffs
                                                   (puVar13,3,uStack_17c,uStack_178);
                                iVar5 = *(int *)(iVar7 + 0x48);
                                if (iVar5 != 0) {
                                  puVar13 = &uStack_18c;
                                  UIImage::get_Rect(puVar13,iVar5,0);
                                  uStack_128 = uStack_18c;
                                  uStack_120 = uStack_184;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_128,0);
                                  uVar27 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar7 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_19c,*(int *)(iVar7 + 0x48),0);
                                    uStack_138 = uStack_19c;
                                    uStack_130 = uStack_194;
                                    puVar13 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar27 = ZEXT48(puVar13);
                                    if (*(int *)(iVar7 + 0x48) != 0) {
                                      uVar27 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar26 /
                                                                         (float)auVar23._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar27;
                                      UIImage::get_Rect(&uStack_1ac,*(int *)(iVar7 + 0x48),0);
                                      uStack_148 = uStack_1ac;
                                      uStack_140 = uStack_1a4;
                                      uStack_1d0 = UnityEngine.Rect::get_height(&uStack_148,0);
                                      auVar23._0_8_ =
                                           FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_1bc = auVar22._0_8_;
                                      uStack_1b4 = auVar22._8_8_;
                                      uStack_1cc = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_1bc,unaff_r8,puVar13,(int)auVar23._0_8_);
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
                                      puVar16 = (undefined *)0x0;
                                      uStack_1d0 = 0;
                                      uVar6 = System.String::Concat
                                                        (0,uStack_1c8,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_1c4)
                                      ;
                                      uVar27 = CONCAT44(uStack_1c0,uVar6);
                                      puVar13 = (undefined8 *)0x0;
                                      if (iVar8 != 0) {
                                        uStack_1d0 = 0;
                                        puVar4 = (undefined4 *)
                                                 UINumeric::SetNumeric(iVar8,uStack_1c0,2,uVar6);
                                        return puVar4;
                                      }
                                    }
                                  }
                                }
                              }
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
              puVar13 = (undefined8 *)(*(code *)*puStack_104)(uStack_108);
              func_0x00e97d5c(&uStack_108,0x1f,iVar5);
              uVar28 = (*(code *)*puStack_104)(uStack_108,(int)puVar13 - 1);
              uVar27 = uVar28 & 0xffffffff00000000;
              if ((int)uVar28 != 0) {
                uStack_14c = *(undefined4 *)((int)uVar28 + 0xc);
                uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_14c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar16 = (undefined *)0x0;
                uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar6,0);
                puVar13 = *(undefined8 **)(iVar7 + 0x50);
                uStack_1d0 = 0;
                uVar27 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c93c,uVar6);
                if (puVar13 != (undefined8 *)0x0) {
                  uStack_1d0 = 0;
                  UINumeric::SetNumeric(puVar13,unaff_r8,2,(int)uVar27);
                  uVar27 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar7 + 0x48) != 0) {
                    puVar4 = (undefined4 *)UIControlVisible::ClearClip(*(int *)(iVar7 + 0x48),0);
                    return puVar4;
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
  uStack_1d4 = 0x268b99;
  puVar4 = (undefined4 *)0x141ed08;
  uStack_1ec = unaff_r8;
  iStack_1e8 = iVar7;
  puStack_1e4 = puVar13;
  puStack_1e0 = puVar16;
  iStack_1dc = iVar5;
  pppppuStack_1d8 = (undefined4 *****)&pppuStack_d0;
  if (cRam0141ed08 == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ed08 = '\x01';
  }
  cVar21 = *(char *)(iVar8 + 0xc1);
  if (cVar21 == '\x02') {
    puVar4 = (undefined4 *)(iVar8 + 0xb8);
    *(undefined4 *)(iVar8 + 0xb4) = *puVar4;
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar7 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar5 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            iVar9 = Player::GetPickupCash(*(int *)(iVar8 + 0xc),0);
            *(uint *)(iVar8 + 0xb8) = unaff_r8 + iVar9 + iVar5 + iVar7;
            *(undefined1 *)(iVar8 + 0xc0) = 1;
            iVar9 = System.Int32::ToString(puVar4,0);
            if (iVar9 != 0) {
              uVar6 = System.String::get_Length(iVar9,0);
              *(undefined4 *)(iVar8 + 0xbc) = uVar6;
              PlayMarquee(iVar8);
              SetPickupVisible(iVar8,1);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (cVar21 == '\x01') {
    puVar4 = (undefined4 *)(iVar8 + 0xb8);
    *(undefined4 *)(iVar8 + 0xb4) = *puVar4;
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar9 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          *(uint *)(iVar8 + 0xb8) = unaff_r8 + iVar9 + iVar5;
          *(undefined1 *)(iVar8 + 0xc0) = 1;
          iVar9 = System.Int32::ToString(puVar4,0);
          if (iVar9 != 0) {
            uVar6 = System.String::get_Length(iVar9,0);
            *(undefined4 *)(iVar8 + 0xbc) = uVar6;
            PlayMarquee(iVar8);
            SetComboVisible(iVar8,1);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (cVar21 != '\0') {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_1f8,0,0);
      *(undefined4 **)(iVar8 + 0xcc) = puStack_1f0;
      *(undefined8 *)(iVar8 + 0xc4) = uStack_1f8;
      return puStack_1f0;
    }
    *(undefined4 *)(iVar8 + 0xd0) = 0;
    *(undefined4 *)(iVar8 + 0xb4) = 0;
    if (*(int *)(iVar8 + 0xc) != 0) {
      puVar4 = (undefined4 *)Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar9 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        *(int *)(iVar8 + 0xb8) = iVar9 + (int)puVar4;
        *(undefined1 *)(iVar8 + 0xc0) = 1;
        iVar9 = System.Int32::ToString((int *)(iVar8 + 0xb8),0);
        if (iVar9 != 0) {
          uVar6 = System.String::get_Length(iVar9,0);
          *(undefined4 *)(iVar8 + 0xbc) = uVar6;
          PlayMarquee(iVar8);
          SetExpVisible(iVar8,1);
          goto LAB_00268d16;
        }
      }
    }
  }
  puVar16 = (undefined *)func_0x00e899f0();
  uStack_1fc = 0x268d5d;
  piVar20 = &iStack_20c;
  cVar21 = '\0';
  iStack_20c = iVar8;
  puStack_208 = puVar4;
  iStack_204 = iVar5;
  ppppppuStack_200 = &pppppuStack_1d8;
  if (*(int *)(puVar16 + 0x10) != 0) {
    iVar8 = UserState::GetExp(*(int *)(puVar16 + 0x10),0);
    if (iVar8 < *(int *)(puVar16 + 0xa8)) {
      cVar21 = '\0';
      if (*(int *)(puVar16 + 0xc) != 0) {
        uVar6 = Player::GetExp(*(int *)(puVar16 + 0xc),0);
        auVar23._0_8_ = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        auVar23._0_8_ = FloatVectorMult(auVar23._0_8_,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        auVar23._0_8_ = FPToFixed(auVar23._0_8_,0,0,3,0x20);
        uVar6 = UnityEngine.Mathf::Max(0,1,(int)auVar23._0_8_,0);
        cVar21 = '\0';
        if (*(int *)(puVar16 + 0x10) != 0) {
          UserState::AddExp(*(int *)(puVar16 + 0x10),uVar6,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar21 = '\0';
      if (*(int *)(puVar16 + 0x10) != 0) {
        puVar4 = (undefined4 *)0x0;
        iVar8 = UserState::GetExp(*(int *)(puVar16 + 0x10),0);
        iVar9 = *(int *)(puVar16 + 0xa8);
        cVar21 = SBORROW4(iVar8,iVar9);
        if (iVar9 <= iVar8) {
          if (*(int *)(puVar16 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(puVar16 + 0x10),iVar9,0);
          puVar4 = (undefined4 *)0x1;
        }
        CalcExp(puVar16);
        iVar5 = *(int *)(puVar16 + 0x10);
        if (iVar5 != 0) {
          uVar6 = UserState::GetExp(iVar5,0);
          iVar8 = UserState::GetRank(iVar5,uVar6,0);
          if (iVar8 != 0) {
            cVar21 = SBORROW4((uint)*(byte *)(iVar8 + 0x10),*(uint *)(puVar16 + 0xb0));
            if ((uint)*(byte *)(iVar8 + 0x10) == *(uint *)(puVar16 + 0xb0)) {
              return puVar4;
            }
            iVar5 = *(int *)(puVar16 + 0x10);
            if (iVar5 != 0) {
              uVar6 = UserState::GetExp(iVar5,0);
              iVar8 = UserState::GetRank(iVar5,uVar6,0);
              if (iVar8 != 0) {
                *(uint *)(puVar16 + 0xb0) = (uint)*(byte *)(iVar8 + 0x10);
                uVar3 = IsUnlockEquip(puVar16);
                puVar16[0x9c] = uVar3;
                return puVar4;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar9 = func_0x00e899f0();
  iVar8 = iVar5;
  pppppppuVar18 = &ppppppuStack_200;
  if (cVar21 != '\0') {
    puStack_220 = puVar16 + -0xa3;
    uStack_210 = 0x268e2d;
    pppppppuVar18 = &pppppppuStack_214;
    uStack_234 = auVar22._0_8_;
    piVar20 = (int *)auStack_274;
    puVar16 = &UNK_00005ec8;
    iVar8 = iVar9;
    uStack_22c = unaff_r8;
    iStack_228 = iVar7;
    puStack_224 = unaff_r11;
    puStack_21c = puVar4;
    iStack_218 = iVar5;
    pppppppuStack_214 = &ppppppuStack_200;
  }
  pcVar14 = (char *)(((uint)puVar16 & 0xffff | 0x11b0000) + 0x268e4c);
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
  piVar1 = (int *)(iVar8 + 0xc4);
  iVar7 = *piVar1;
  iVar9 = *(int *)(iVar8 + 200);
  iVar5 = *(int *)(iVar8 + 0xcc);
  *piVar20 = piVar20[0xd];
  piVar20[1] = iVar7;
  piVar20[2] = iVar9;
  piVar20[3] = iVar5;
  piVar20[4] = 0;
  System.DateTime::op_Subtraction(piVar20 + 9,0,piVar20[0xb],piVar20[0xc]);
  piVar20[0xf] = piVar20[10];
  piVar20[0xe] = piVar20[9];
  iVar7 = *(int *)(iVar8 + 0xbc);
  if (iVar7 < 1) {
    return (undefined4 *)0x1;
  }
  if (*(char *)(iVar8 + 0xc1) == '\0') {
    dVar25 = (double)System.TimeSpan::get_TotalSeconds(piVar20 + 0xe,0);
    if (dVar25 < 1.0) {
      return (undefined4 *)0x0;
    }
    iVar7 = *(int *)(iVar8 + 0xbc);
  }
  uVar15 = 9 - iVar7;
  if (*(char *)(iVar8 + 0xc0) != '\0') {
    auVar23._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar23._0_8_);
    auVar23._0_8_ = CONCAT44(uVar6,uVar6);
    uVar26 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar8 + 0x90);
    iVar7 = *piVar2;
    iVar9 = (int)uVar26;
    uVar6 = ___modsi3(*(undefined4 *)(iVar8 + 0xb8),iVar9);
    iVar5 = ___divsi3(uVar6,iVar9 / 10);
    piVar20[5] = iVar5;
    iVar5 = iVar8;
    if (iVar7 == 0) goto LAB_00269212;
    if (*(uint *)(iVar7 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar7 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar6 = UIMarquee::GetVelocity(iVar10,0);
    uVar26 = CONCAT44(extraout_s1_00,uVar6);
    iVar10 = *piVar2;
    iVar9 = 0;
    iVar7 = iVar8;
    if (iVar10 == 0) goto LAB_00269212;
    if (*(uint *)(iVar10 + 0xc) <= uVar15) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar6);
    }
    iVar7 = *(int *)(iVar10 + uVar15 * 4 + 0x10);
    if (iVar7 != 0) {
      auVar23._0_8_ = CONCAT44(piVar20[5],piVar20[5]);
      uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    auVar23._0_8_ = FixedToFP(auVar23._0_8_,0,0,0,0x20);
    uVar24 = auVar22._8_8_;
    auVar23._0_8_ = FloatVectorMult(auVar23._0_8_,uVar26,2,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_00269212;
    if (*(uint *)(iVar9 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar27 = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_00269212;
    auVar22._0_8_ = FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,0x20);
    auVar22._8_8_ = uVar24;
    if ((float)auVar22._0_8_ <= fVar11) {
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar23._0_8_ = FloatVectorSub(CONCAT44(uVar6,uVar6),auVar22._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      iVar9 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_00269212;
      if (*(uint *)(iVar7 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar7 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar22._0_8_ = FloatVectorSub(CONCAT44(iVar9,iVar9),auVar22._0_8_,2,0x20);
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar23._0_8_ = FloatVectorAdd(auVar22._0_8_,CONCAT44(uVar6,uVar6),2);
    }
    auVar23._8_8_ = auVar22._8_8_;
    auVar23._0_8_ = FPToFixed(auVar23._0_8_,0,0,3,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_00269212;
    if ((int)auVar23._0_8_ == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar10,piVar20[5],0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_00269212;
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar23._0_8_ = FixedToFP(auVar23._0_8_,0,0,0,0x20);
      *piVar20 = 0;
      UIMarquee::Play(iVar10,-((float)auVar23._0_8_ / 10.0),0x41200000,piVar20[5]);
    }
    *(undefined1 *)(iVar8 + 0xc0) = 0;
  }
  iVar9 = *(int *)(iVar8 + 0x90);
  iVar7 = iVar8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar20[5] = (int)piVar1;
    iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar10,0);
      uVar17 = *(undefined4 *)(iVar8 + 0xb8);
      iVar9 = *(int *)(iVar8 + 0xbc);
      auVar23._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)auVar23._0_8_);
      auVar23._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar17,(int)auVar23._0_8_);
      iVar7 = ___divsi3(uVar6,(int)auVar23._0_8_ / 10);
      if (iVar5 != iVar7) {
        return (undefined4 *)0x0;
      }
      *(int *)(iVar8 + 0xbc) = iVar9 + -1;
      *(undefined1 *)(iVar8 + 0xc0) = 1;
      if (0 < iVar9 + -1) {
        return (undefined4 *)0x0;
      }
      *(undefined4 *)(iVar8 + 0xb4) = uVar17;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar20 + 6,0,0);
      puVar13 = (undefined8 *)piVar20[5];
      auVar23._0_8_ = *(undefined8 *)(piVar20 + 6);
      *(int *)(puVar13 + 1) = piVar20[8];
      *puVar13 = auVar23._0_8_;
      return (undefined4 *)0x1;
    }
  }
LAB_00269212:
  iVar10 = func_0x00e899f0();
  piVar20[-1] = 0x269217;
  piVar20[-2] = (int)pppppppuVar18;
  piVar20[-3] = iVar7;
  piVar20[-4] = iVar9;
  piVar20[-5] = uVar15;
  piVar20[-6] = iVar5;
  piVar20[-7] = iVar8 + 0x90;
  piVar20[-8] = (int)piVar1;
  if (cRam0141ed10 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar6;
    cRam0141ed10 = '\x01';
  }
  iVar5 = *(int *)(iVar10 + 0xbc);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  iVar9 = iVar10;
  if (iVar8 == 0 || iVar7 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar8 = func_0x00e899f0();
    piVar20[-0xd] = 0x269469;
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
          return (undefined4 *)0x1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar20 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar20[-0x11])(piVar20[-0x12]);
          return (undefined4 *)(uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar7);
    piVar20[-0x13] = 0x2694cd;
    piVar20[-0x14] = (int)(piVar20 + -0xe);
    piVar20[-0x15] = iVar5;
    piVar20[-0x16] = iVar8;
    auVar23._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar23._0_8_);
    auVar23._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar4 = (undefined4 *)(*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar6,(int)auVar23._0_8_ / 10)
    ;
    return puVar4;
  }
  if (*(uint *)(iVar7 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar6 = *(undefined4 *)(iVar7 + 0x4c);
  iVar9 = 9 - iVar5;
  uVar15 = 0;
  piVar20[-0xb] = (int)PTR_DAT_0127eeec;
  do {
    puVar4 = (undefined4 *)(uint)*(byte *)(iVar10 + 0xc1);
    if (puVar4 == (undefined4 *)0x0) {
      if (iVar9 <= (int)uVar15) {
        iVar7 = *(int *)(iVar10 + 0x90);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar15) {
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
            if (*(uint *)(iVar8 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + uVar15 * 4 + 0x10);
            if (iVar7 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar15 + 0x10);
              auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar12 = *(uint *)(*(int *)(*(int *)piVar20[-0xb] + 0x50) + 0x18);
              piVar20[-0xc] = 0;
              UIMarquee::Play(iVar7,(int)auVar23._0_8_,uVar12 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar10 + 0x90);
              if (iVar5 != 0) {
                iVar7 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar7 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar7 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar7 != 0) {
                  func_0x00e97d5c(piVar20 + -10,0x1f);
                  iVar7 = (**(code **)piVar20[-9])(piVar20[-10],0);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    if (iVar7 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar9 < (int)uVar15) {
      iVar7 = *(int *)(iVar10 + 0x90);
      if (iVar7 == 0) goto LAB_00269460;
      if (*(uint *)(iVar7 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar20[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar20[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_00269460;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar15 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00269460;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar15 + 0x10);
      auVar23._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar12 = *(uint *)(*(int *)(*(int *)piVar20[-0xb] + 0x50) + 0x18);
      piVar20[-0xc] = 0;
      UIMarquee::Play(iVar7,(int)auVar23._0_8_,uVar12 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar10 + 0x90);
      if (iVar5 == 0) goto LAB_00269460;
      iVar7 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_00269460;
      func_0x00e97d5c(piVar20 + -10,0x1f);
      iVar8 = (**(code **)piVar20[-9])(piVar20[-10],0);
      iVar7 = 0;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_00269460;
LAB_0026943e:
      piVar20[-0xc] = 0;
      puVar4 = (undefined4 *)UIImage::SetTexture(iVar7,uVar6,1,10);
    }
    uVar15 = uVar15 + 1;
    if (8 < (int)uVar15) {
      return puVar4;
    }
  } while( true );
}



// void StatisticsUI__SetComboVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x2641d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * StatisticsUI::SetComboVisible(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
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
  uint uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 uVar13;
  undefined8 *puVar14;
  char *pcVar15;
  uint uVar16;
  undefined *puVar17;
  undefined4 uVar18;
  undefined4 *******pppppppuVar19;
  uint unaff_r8;
  undefined *puVar20;
  undefined8 *unaff_r11;
  int *piVar21;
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
  undefined1 in_q4 [16];
  undefined8 uVar25;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 unaff_d10;
  undefined8 uVar26;
  double dVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined1 auStack_264 [64];
  undefined8 uStack_224;
  uint uStack_21c;
  int iStack_218;
  undefined8 *puStack_214;
  undefined *puStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  undefined4 *******pppppppuStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 *puStack_1f8;
  int iStack_1f4;
  undefined4 ******ppppppuStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 *puStack_1e0;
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
            puVar4 = *(undefined4 **)(param_1 + 0x68);
            uVar6 = param_2;
            if (puVar4 != (undefined4 *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  auVar24._0_8_ = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)auVar24._0_8_ >> 0x20);
  puVar17 = (undefined *)auVar24._0_8_;
  uStack_14 = 0x26822b;
  uStack_20 = param_2;
  iStack_1c = param_1;
  if (*(int *)(puVar17 + 0x6c) != 0) {
    UIControl::set_Visible(*(int *)(puVar17 + 0x6c),uVar6,0);
    if (*(int *)(puVar17 + 0x70) != 0) {
      UIControl::set_Visible(*(int *)(puVar17 + 0x70),uVar6,0);
      if (*(int *)(puVar17 + 0x74) != 0) {
        UIControl::set_Visible(*(int *)(puVar17 + 0x74),uVar6,0);
        if (*(int *)(puVar17 + 0x78) != 0) {
          UIControl::set_Visible(*(int *)(puVar17 + 0x78),uVar6,0);
          if (*(int *)(puVar17 + 0x7c) != 0) {
            UIControl::set_Visible(*(int *)(puVar17 + 0x7c),uVar6,0);
            puVar4 = *(undefined4 **)(puVar17 + 0x80);
            if (puVar4 != (undefined4 *)0x0) {
code_r0x000ee730:
              *(char *)(puVar4 + 8) = (char)uVar6;
              return puVar4;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141ed04 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141ed04 = '\x01';
  }
  cVar22 = *(char *)(iVar5 + 0x2c);
  if (cVar22 != '\x02') {
    if (cVar22 == '\x01') {
      *(undefined1 *)(iVar5 + 0xc1) = 0;
      func_0x00e97d5c(&uStack_50,10,iVar5);
      (*(code *)*puStack_4c)(uStack_50);
      CalcExp(iVar5);
      CalcCash(iVar5);
      *(undefined1 *)(iVar5 + 0x2c) = 2;
      return (undefined4 *)0x0;
    }
    if (cVar22 != '\0') {
      return (undefined4 *)0x0;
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
        return (undefined4 *)0x0;
      }
    }
    goto LAB_002686d0;
  }
  cVar22 = *(char *)(iVar5 + 0xc1);
  if (cVar22 == '\x02') {
    iVar7 = UpdateCash(iVar5);
    fVar11 = extraout_s0_04;
    if (iVar7 == 1) {
      *(undefined1 *)(iVar5 + 0xc1) = 3;
      *(undefined1 *)(iVar5 + 0xc0) = 0;
      *(undefined4 *)(iVar5 + 0xbc) = 0;
      if (*(int *)(iVar5 + 0x28) == 0) goto LAB_002686d0;
      fVar11 = (float)UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
    }
LAB_002684f6:
    if (2 < *(byte *)(iVar5 + 0xc1)) goto LAB_002685e4;
    iVar7 = *(int *)(iVar5 + 0x90);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 9) {
        func_0x00e89b48();
        fVar11 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar7 + 0x30) != 0) {
        fVar11 = (float)UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
        if (fVar11 == 0.0) goto LAB_002685e4;
        iVar7 = *(int *)(iVar5 + 0x90);
        if (iVar7 != 0) {
          in_q4._0_4_ = *(undefined4 *)(iVar5 + 0xd0);
          if (*(uint *)(iVar7 + 0xc) < 9) {
            func_0x00e89b48();
            fVar11 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x30) != 0) {
            uVar6 = UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar6,uVar6) & 0x7fffffff7fffffff,2);
            *(int *)(iVar5 + 0xd0) = (int)in_q4._0_8_;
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
                  puVar17 = PTR_DAT_0127e1d0;
                  fVar11 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar11 = (float)func_0x00e97f1c();
                  }
                  if (iVar7 == 0) goto LAB_002686d0;
                  iVar8 = *(int *)puVar17;
                  puVar17 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
                  *(undefined4 *)(iVar5 + 0xd0) = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar22 == '\x01') {
      iVar7 = UpdateCash(iVar5);
      fVar11 = extraout_s0;
      if (iVar7 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_80,0,0);
        uStack_b4 = *(undefined4 *)(iVar5 + 0xc4);
        puStack_b0 = *(undefined **)(iVar5 + 200);
        uStack_ac = *(undefined4 *)(iVar5 + 0xcc);
        puStack_b8 = puStack_78;
        uStack_a8 = 0;
        System.DateTime::op_Subtraction(auStack_88,0,uStack_80,uStack_7c);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_60,0);
        puVar17 = puStack_78;
        fVar11 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar6)) {
          uVar3 = 2;
LAB_002684ec:
          unaff_r8 = 0;
          *(undefined1 *)(iVar5 + 0xc1) = uVar3;
          fVar11 = (float)CalcCash(iVar5);
        }
      }
      goto LAB_002684f6;
    }
    if (cVar22 == '\0') {
      iVar7 = UpdateExp(iVar5);
      fVar11 = extraout_s0_05;
      if ((iVar7 == 1) && (iVar7 = UpdateCash(iVar5), fVar11 = extraout_s0_06, iVar7 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_6c,0,0);
        uStack_b4 = *(undefined4 *)(iVar5 + 0xc4);
        puStack_b0 = *(undefined **)(iVar5 + 200);
        uStack_ac = *(undefined4 *)(iVar5 + 0xcc);
        puStack_b8 = puStack_64;
        uStack_a8 = 0;
        System.DateTime::op_Subtraction(auStack_74,0,uStack_6c,uStack_68);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_58,0);
        puVar17 = puStack_64;
        fVar11 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar6)) {
          uVar3 = 1;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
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
        uVar16 = *(uint *)(iStack_a0 + 0xc);
        if ((int)uVar16 <= (int)unaff_r8) break;
        if (uVar16 <= unaff_r8) {
          func_0x00e89b48();
          fVar11 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar5 + 8) == 0) goto LAB_002686d0;
        uVar6 = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uVar18 = *(undefined4 *)(unaff_r11 + -3);
        uStack_94 = *(undefined4 *)((int)unaff_r11 + -0x14);
        uStack_98 = *(undefined4 *)((int)unaff_r11 + -4);
        uStack_9c = *(undefined4 *)unaff_r11;
        puVar20 = *(undefined **)(unaff_r11 + -2);
        uVar13 = *(undefined4 *)((int)unaff_r11 + -0xc);
        puVar17 = *(undefined **)(unaff_r11 + -1);
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x24),0,0)
        ;
        fVar11 = extraout_s0_11;
        if (iVar7 == 1) {
          iVar8 = *(int *)(iVar5 + 8);
          iVar7 = 0;
          if (iVar8 != 0) {
            iVar7 = *(int *)(iVar8 + 0x24);
          }
          if (iVar8 == 0 || iVar7 == 0) goto LAB_002686d0;
          uStack_ac = uStack_98;
          uStack_a8 = uStack_9c;
          uStack_a4 = 0;
          puStack_b8 = puVar20;
          uStack_b4 = uVar13;
          puStack_b0 = puVar17;
          fVar11 = (float)UIManager::HandleInput(iVar7,uVar6,uVar18,uStack_94);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      iVar5 = *(int *)(iVar5 + 0x94);
      if (iVar5 != 0) {
        uVar16 = *(uint *)(iVar5 + 0x4c);
      }
      if (iVar5 != 0 && uVar16 != 0) {
        puStack_b8 = *(undefined **)(iVar5 + 0x6c);
        uStack_b4 = 0;
        FrUIText::set_Rect(uVar16,*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 100),
                           *(undefined4 *)(iVar5 + 0x68));
        return (undefined4 *)0x0;
      }
    }
  }
LAB_002686d0:
  iVar7 = func_0x00e899f0(fVar11);
  uStack_bc = 0x2686d5;
  uStack_f0 = in_q4._0_8_;
  uStack_e8 = in_q4._8_8_;
  puVar14 = (undefined8 *)0x141ed0c;
  pppuStack_c0 = (undefined4 ***)apuStack_28;
  if (cRam0141ed0c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    puVar17 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
  }
  auVar23 = (undefined1  [16])0x0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uVar28 = Res2DManager::GetInstance(0,0);
  uVar16 = (uint)(uVar28 >> 0x20);
  iVar8 = (int)uVar28;
  if (iVar8 != 0) {
    puVar14 = *(undefined8 **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && puVar14 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar14 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar16 = extraout_r1_01;
    }
    uVar28 = (ulonglong)uVar16 << 0x20;
    if (*(int *)(iVar7 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar14 + 0x4c);
      uVar28 = UserState::GetRankList(*(int *)(iVar7 + 0x10),0);
      iVar5 = (int)uVar28;
      uVar28 = uVar28 & 0xffffffff00000000;
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar28 = UserState::GetExp(*(int *)(iVar7 + 0x10),0);
        puVar17 = (undefined *)uVar28;
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_f8,0x14,iVar5);
          puVar14 = (undefined8 *)(*(code *)*puStack_f4)(uStack_f8);
          func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
          auVar24._0_8_ = (*(code *)*puStack_f4)(uStack_f8,(int)puVar14 - 1);
          uVar16 = (uint)((ulonglong)auVar24._0_8_ >> 0x20);
          uVar28 = (ulonglong)uVar16 << 0x20;
          if ((int)auVar24._0_8_ != 0) {
            if ((int)puVar17 < *(int *)((int)auVar24._0_8_ + 0xc)) {
              uVar28 = (ulonglong)uVar16 << 0x20;
              if (*(int *)(iVar7 + 0x10) != 0) {
                uStack_1b0 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar7 + 0x10),0);
                puVar14 = *(undefined8 **)(iVar7 + 0xb0);
                func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
                uVar29 = (*(code *)*puStack_f4)(uStack_f8,puVar14);
                uVar28 = uVar29 & 0xffffffff00000000;
                if ((int)uVar29 != 0) {
                  unaff_r8 = *(uint *)((int)uVar29 + 0xc);
                  puVar14 = *(undefined8 **)(iVar7 + 0xb0);
                  func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
                  uVar29 = (*(code *)*puStack_f4)(uStack_f8,(int)puVar14 + 1);
                  uVar28 = uVar29 & 0xffffffff00000000;
                  if ((int)uVar29 != 0) {
                    puVar17 = *(undefined **)((int)uVar29 + 0xc);
                    puVar14 = *(undefined8 **)(iVar7 + 0xb0);
                    func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
                    iVar8 = (*(code *)*puStack_f4)(uStack_f8,puVar14);
                    uVar28 = 0;
                    if (iVar8 != 0) {
                      puVar14 = *(undefined8 **)(iVar8 + 0xc);
                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        iVar8 = func_0x00e97f1c();
                      }
                      iVar5 = (int)puVar17 - (int)puVar14;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_1b4 = UIConstant::FormatNum(iVar8,iVar5);
                      uStack_1b8 = UIConstant::FormatNum(uStack_1b4,unaff_r11);
                      uVar28 = (ulonglong)uStack_1b8;
                      if (*(int *)(iVar7 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_14c,*(int *)(iVar7 + 0x44),0);
                        uStack_108 = uStack_14c;
                        uStack_100 = uStack_144;
                        puVar17 = (undefined *)UnityEngine.Rect::get_width(&uStack_108,0);
                        iVar8 = *(int *)(iVar7 + 0x48);
                        uStack_150 = 0;
                        uStack_154 = 0;
                        uVar28 = UnityEngine.Vector2::_ctor(&uStack_154,0x41200000,0,0);
                        uVar26 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar24._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                        uVar26 = FloatVectorMult(uVar26,CONCAT44(puVar17,puVar17),2,0x20);
                        puVar14 = (undefined8 *)0x0;
                        if (iVar8 != 0) {
                          uStack_1c0 = 0;
                          UIControlVisible::SetClipOffs(iVar8,0,uStack_154,uStack_150);
                          iVar8 = *(int *)(iVar7 + 0x48);
                          uStack_158 = 0;
                          uStack_15c = 0;
                          uVar28 = UnityEngine.Vector2::_ctor(&uStack_15c,0,0,0);
                          unaff_r11 = &uStack_128;
                          puVar14 = (undefined8 *)0x0;
                          if (iVar8 != 0) {
                            puVar17 = (undefined *)0x0;
                            uStack_1c0 = 0;
                            UIControlVisible::SetClipOffs(iVar8,1,uStack_15c,uStack_158);
                            iVar8 = *(int *)(iVar7 + 0x48);
                            uStack_160 = 0;
                            uStack_164 = 0;
                            uVar28 = UnityEngine.Vector2::_ctor(&uStack_164,0xc1200000,0,0);
                            puVar14 = (undefined8 *)0x0;
                            if (iVar8 != 0) {
                              uStack_1c0 = 0;
                              UIControlVisible::SetClipOffs(iVar8,2,uStack_164,uStack_160);
                              puVar14 = *(undefined8 **)(iVar7 + 0x48);
                              uStack_168 = 0;
                              uStack_16c = 0;
                              uVar28 = UnityEngine.Vector2::_ctor(&uStack_16c,0,0,0);
                              if (puVar14 != (undefined8 *)0x0) {
                                uStack_1c0 = 0;
                                uVar28 = UIControlVisible::SetClipOffs
                                                   (puVar14,3,uStack_16c,uStack_168);
                                iVar5 = *(int *)(iVar7 + 0x48);
                                if (iVar5 != 0) {
                                  puVar14 = &uStack_17c;
                                  UIImage::get_Rect(puVar14,iVar5,0);
                                  uStack_118 = uStack_17c;
                                  uStack_110 = uStack_174;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_118,0);
                                  uVar28 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar7 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_18c,*(int *)(iVar7 + 0x48),0);
                                    uStack_128 = uStack_18c;
                                    uStack_120 = uStack_184;
                                    puVar14 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar28 = ZEXT48(puVar14);
                                    if (*(int *)(iVar7 + 0x48) != 0) {
                                      uVar28 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar26 /
                                                                         (float)auVar24._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar28;
                                      UIImage::get_Rect(&uStack_19c,*(int *)(iVar7 + 0x48),0);
                                      uStack_138 = uStack_19c;
                                      uStack_130 = uStack_194;
                                      uStack_1c0 = UnityEngine.Rect::get_height(&uStack_138,0);
                                      auVar24._0_8_ =
                                           FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_1ac = auVar23._0_8_;
                                      uStack_1a4 = auVar23._8_8_;
                                      uStack_1bc = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_1ac,unaff_r8,puVar14,(int)auVar24._0_8_);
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
                                      puVar17 = (undefined *)0x0;
                                      uStack_1c0 = 0;
                                      uVar6 = System.String::Concat
                                                        (0,uStack_1b8,
                                                         *(undefined4 *)PTR_DAT_0127c93c,uStack_1b4)
                                      ;
                                      uVar28 = CONCAT44(uStack_1b0,uVar6);
                                      puVar14 = (undefined8 *)0x0;
                                      if (iVar8 != 0) {
                                        uStack_1c0 = 0;
                                        puVar4 = (undefined4 *)
                                                 UINumeric::SetNumeric(iVar8,uStack_1b0,2,uVar6);
                                        return puVar4;
                                      }
                                    }
                                  }
                                }
                              }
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
              puVar14 = (undefined8 *)(*(code *)*puStack_f4)(uStack_f8);
              func_0x00e97d5c(&uStack_f8,0x1f,iVar5);
              uVar29 = (*(code *)*puStack_f4)(uStack_f8,(int)puVar14 - 1);
              uVar28 = uVar29 & 0xffffffff00000000;
              if ((int)uVar29 != 0) {
                uStack_13c = *(undefined4 *)((int)uVar29 + 0xc);
                uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_13c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar17 = (undefined *)0x0;
                uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar6,0);
                puVar14 = *(undefined8 **)(iVar7 + 0x50);
                uStack_1c0 = 0;
                uVar28 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c93c,uVar6);
                if (puVar14 != (undefined8 *)0x0) {
                  uStack_1c0 = 0;
                  UINumeric::SetNumeric(puVar14,unaff_r8,2,(int)uVar28);
                  uVar28 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar7 + 0x48) != 0) {
                    puVar4 = (undefined4 *)UIControlVisible::ClearClip(*(int *)(iVar7 + 0x48),0);
                    return puVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0((int)uVar28,(int)(uVar28 >> 0x20));
  uStack_1c4 = 0x268b99;
  puVar4 = (undefined4 *)0x141ed08;
  uStack_1dc = unaff_r8;
  iStack_1d8 = iVar7;
  puStack_1d4 = puVar14;
  puStack_1d0 = puVar17;
  iStack_1cc = iVar5;
  pppppuStack_1c8 = (undefined4 *****)&pppuStack_c0;
  if (cRam0141ed08 == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ed08 = '\x01';
  }
  cVar22 = *(char *)(iVar8 + 0xc1);
  if (cVar22 == '\x02') {
    puVar4 = (undefined4 *)(iVar8 + 0xb8);
    *(undefined4 *)(iVar8 + 0xb4) = *puVar4;
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar7 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar5 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            iVar9 = Player::GetPickupCash(*(int *)(iVar8 + 0xc),0);
            *(uint *)(iVar8 + 0xb8) = unaff_r8 + iVar9 + iVar5 + iVar7;
            *(undefined1 *)(iVar8 + 0xc0) = 1;
            iVar9 = System.Int32::ToString(puVar4,0);
            if (iVar9 != 0) {
              uVar6 = System.String::get_Length(iVar9,0);
              *(undefined4 *)(iVar8 + 0xbc) = uVar6;
              PlayMarquee(iVar8);
              SetPickupVisible(iVar8,1);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (cVar22 == '\x01') {
    puVar4 = (undefined4 *)(iVar8 + 0xb8);
    *(undefined4 *)(iVar8 + 0xb4) = *puVar4;
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar9 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          *(uint *)(iVar8 + 0xb8) = unaff_r8 + iVar9 + iVar5;
          *(undefined1 *)(iVar8 + 0xc0) = 1;
          iVar9 = System.Int32::ToString(puVar4,0);
          if (iVar9 != 0) {
            uVar6 = System.String::get_Length(iVar9,0);
            *(undefined4 *)(iVar8 + 0xbc) = uVar6;
            PlayMarquee(iVar8);
            SetComboVisible(iVar8,1);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (cVar22 != '\0') {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_1e8,0,0);
      *(undefined4 **)(iVar8 + 0xcc) = puStack_1e0;
      *(undefined8 *)(iVar8 + 0xc4) = uStack_1e8;
      return puStack_1e0;
    }
    *(undefined4 *)(iVar8 + 0xd0) = 0;
    *(undefined4 *)(iVar8 + 0xb4) = 0;
    if (*(int *)(iVar8 + 0xc) != 0) {
      puVar4 = (undefined4 *)Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar9 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        *(int *)(iVar8 + 0xb8) = iVar9 + (int)puVar4;
        *(undefined1 *)(iVar8 + 0xc0) = 1;
        iVar9 = System.Int32::ToString((int *)(iVar8 + 0xb8),0);
        if (iVar9 != 0) {
          uVar6 = System.String::get_Length(iVar9,0);
          *(undefined4 *)(iVar8 + 0xbc) = uVar6;
          PlayMarquee(iVar8);
          SetExpVisible(iVar8,1);
          goto LAB_00268d16;
        }
      }
    }
  }
  puVar17 = (undefined *)func_0x00e899f0();
  uStack_1ec = 0x268d5d;
  piVar21 = &iStack_1fc;
  cVar22 = '\0';
  iStack_1fc = iVar8;
  puStack_1f8 = puVar4;
  iStack_1f4 = iVar5;
  ppppppuStack_1f0 = &pppppuStack_1c8;
  if (*(int *)(puVar17 + 0x10) != 0) {
    iVar8 = UserState::GetExp(*(int *)(puVar17 + 0x10),0);
    if (iVar8 < *(int *)(puVar17 + 0xa8)) {
      cVar22 = '\0';
      if (*(int *)(puVar17 + 0xc) != 0) {
        uVar6 = Player::GetExp(*(int *)(puVar17 + 0xc),0);
        auVar24._0_8_ = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        auVar24._0_8_ = FloatVectorMult(auVar24._0_8_,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        auVar24._0_8_ = FPToFixed(auVar24._0_8_,0,0,3,0x20);
        uVar6 = UnityEngine.Mathf::Max(0,1,(int)auVar24._0_8_,0);
        cVar22 = '\0';
        if (*(int *)(puVar17 + 0x10) != 0) {
          UserState::AddExp(*(int *)(puVar17 + 0x10),uVar6,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar22 = '\0';
      if (*(int *)(puVar17 + 0x10) != 0) {
        puVar4 = (undefined4 *)0x0;
        iVar8 = UserState::GetExp(*(int *)(puVar17 + 0x10),0);
        iVar9 = *(int *)(puVar17 + 0xa8);
        cVar22 = SBORROW4(iVar8,iVar9);
        if (iVar9 <= iVar8) {
          if (*(int *)(puVar17 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(puVar17 + 0x10),iVar9,0);
          puVar4 = (undefined4 *)0x1;
        }
        CalcExp(puVar17);
        iVar5 = *(int *)(puVar17 + 0x10);
        if (iVar5 != 0) {
          uVar6 = UserState::GetExp(iVar5,0);
          iVar8 = UserState::GetRank(iVar5,uVar6,0);
          if (iVar8 != 0) {
            cVar22 = SBORROW4((uint)*(byte *)(iVar8 + 0x10),*(uint *)(puVar17 + 0xb0));
            if ((uint)*(byte *)(iVar8 + 0x10) == *(uint *)(puVar17 + 0xb0)) {
              return puVar4;
            }
            iVar5 = *(int *)(puVar17 + 0x10);
            if (iVar5 != 0) {
              uVar6 = UserState::GetExp(iVar5,0);
              iVar8 = UserState::GetRank(iVar5,uVar6,0);
              if (iVar8 != 0) {
                *(uint *)(puVar17 + 0xb0) = (uint)*(byte *)(iVar8 + 0x10);
                uVar3 = IsUnlockEquip(puVar17);
                puVar17[0x9c] = uVar3;
                return puVar4;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar9 = func_0x00e899f0();
  iVar8 = iVar5;
  pppppppuVar19 = &ppppppuStack_1f0;
  if (cVar22 != '\0') {
    puStack_210 = puVar17 + -0xa3;
    uStack_200 = 0x268e2d;
    pppppppuVar19 = &pppppppuStack_204;
    uStack_224 = auVar23._0_8_;
    piVar21 = (int *)auStack_264;
    puVar17 = &UNK_00005ec8;
    iVar8 = iVar9;
    uStack_21c = unaff_r8;
    iStack_218 = iVar7;
    puStack_214 = unaff_r11;
    puStack_20c = puVar4;
    iStack_208 = iVar5;
    pppppppuStack_204 = &ppppppuStack_1f0;
  }
  pcVar15 = (char *)(((uint)puVar17 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar15 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar15 = '\x01';
  }
  piVar21[0xf] = 0;
  piVar21[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar21 + 0xb,0,0);
  piVar1 = (int *)(iVar8 + 0xc4);
  iVar7 = *piVar1;
  iVar9 = *(int *)(iVar8 + 200);
  iVar5 = *(int *)(iVar8 + 0xcc);
  *piVar21 = piVar21[0xd];
  piVar21[1] = iVar7;
  piVar21[2] = iVar9;
  piVar21[3] = iVar5;
  piVar21[4] = 0;
  System.DateTime::op_Subtraction(piVar21 + 9,0,piVar21[0xb],piVar21[0xc]);
  piVar21[0xf] = piVar21[10];
  piVar21[0xe] = piVar21[9];
  iVar7 = *(int *)(iVar8 + 0xbc);
  if (iVar7 < 1) {
    return (undefined4 *)0x1;
  }
  if (*(char *)(iVar8 + 0xc1) == '\0') {
    dVar27 = (double)System.TimeSpan::get_TotalSeconds(piVar21 + 0xe,0);
    if (dVar27 < 1.0) {
      return (undefined4 *)0x0;
    }
    iVar7 = *(int *)(iVar8 + 0xbc);
  }
  uVar16 = 9 - iVar7;
  if (*(char *)(iVar8 + 0xc0) != '\0') {
    auVar24._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar24._0_8_);
    auVar24._0_8_ = CONCAT44(uVar6,uVar6);
    uVar26 = FPToFixed(auVar24._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar8 + 0x90);
    iVar7 = *piVar2;
    iVar9 = (int)uVar26;
    uVar6 = ___modsi3(*(undefined4 *)(iVar8 + 0xb8),iVar9);
    iVar5 = ___divsi3(uVar6,iVar9 / 10);
    piVar21[5] = iVar5;
    iVar5 = iVar8;
    if (iVar7 == 0) goto LAB_00269212;
    if (*(uint *)(iVar7 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar7 + uVar16 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar6 = UIMarquee::GetVelocity(iVar10,0);
    uVar26 = CONCAT44(extraout_s1_00,uVar6);
    iVar10 = *piVar2;
    iVar9 = 0;
    iVar7 = iVar8;
    if (iVar10 == 0) goto LAB_00269212;
    if (*(uint *)(iVar10 + 0xc) <= uVar16) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar6);
    }
    iVar7 = *(int *)(iVar10 + uVar16 * 4 + 0x10);
    if (iVar7 != 0) {
      auVar24._0_8_ = CONCAT44(piVar21[5],piVar21[5]);
      uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    auVar24._0_8_ = FixedToFP(auVar24._0_8_,0,0,0,0x20);
    uVar25 = auVar23._8_8_;
    auVar24._0_8_ = FloatVectorMult(auVar24._0_8_,uVar26,2,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_00269212;
    if (*(uint *)(iVar9 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar28 = FPToFixed(auVar24._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_00269212;
    auVar23._0_8_ = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
    auVar23._8_8_ = uVar25;
    if ((float)auVar23._0_8_ <= fVar11) {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar24._0_8_ = FloatVectorSub(CONCAT44(uVar6,uVar6),auVar23._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      iVar9 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_00269212;
      if (*(uint *)(iVar7 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar7 + uVar16 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar23._0_8_ = FloatVectorSub(CONCAT44(iVar9,iVar9),auVar23._0_8_,2,0x20);
      uVar6 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar24._0_8_ = FloatVectorAdd(auVar23._0_8_,CONCAT44(uVar6,uVar6),2);
    }
    auVar24._8_8_ = auVar23._8_8_;
    auVar24._0_8_ = FPToFixed(auVar24._0_8_,0,0,3,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_00269212;
    if ((int)auVar24._0_8_ == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar10,piVar21[5],0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_00269212;
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar24._0_8_ = FixedToFP(auVar24._0_8_,0,0,0,0x20);
      *piVar21 = 0;
      UIMarquee::Play(iVar10,-((float)auVar24._0_8_ / 10.0),0x41200000,piVar21[5]);
    }
    *(undefined1 *)(iVar8 + 0xc0) = 0;
  }
  iVar9 = *(int *)(iVar8 + 0x90);
  iVar7 = iVar8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar21[5] = (int)piVar1;
    iVar10 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar10,0);
      uVar18 = *(undefined4 *)(iVar8 + 0xb8);
      iVar9 = *(int *)(iVar8 + 0xbc);
      auVar24._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)auVar24._0_8_);
      auVar24._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar18,(int)auVar24._0_8_);
      iVar7 = ___divsi3(uVar6,(int)auVar24._0_8_ / 10);
      if (iVar5 != iVar7) {
        return (undefined4 *)0x0;
      }
      *(int *)(iVar8 + 0xbc) = iVar9 + -1;
      *(undefined1 *)(iVar8 + 0xc0) = 1;
      if (0 < iVar9 + -1) {
        return (undefined4 *)0x0;
      }
      *(undefined4 *)(iVar8 + 0xb4) = uVar18;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar21 + 6,0,0);
      puVar14 = (undefined8 *)piVar21[5];
      auVar24._0_8_ = *(undefined8 *)(piVar21 + 6);
      *(int *)(puVar14 + 1) = piVar21[8];
      *puVar14 = auVar24._0_8_;
      return (undefined4 *)0x1;
    }
  }
LAB_00269212:
  iVar10 = func_0x00e899f0();
  piVar21[-1] = 0x269217;
  piVar21[-2] = (int)pppppppuVar19;
  piVar21[-3] = iVar7;
  piVar21[-4] = iVar9;
  piVar21[-5] = uVar16;
  piVar21[-6] = iVar5;
  piVar21[-7] = iVar8 + 0x90;
  piVar21[-8] = (int)piVar1;
  if (cRam0141ed10 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar6;
    cRam0141ed10 = '\x01';
  }
  iVar5 = *(int *)(iVar10 + 0xbc);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  iVar9 = iVar10;
  if (iVar8 == 0 || iVar7 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar8 = func_0x00e899f0();
    piVar21[-0xd] = 0x269469;
    piVar21[-0xe] = (int)(piVar21 + -2);
    piVar21[-0xf] = iVar5;
    piVar21[-0x10] = iVar9;
    iVar7 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar7 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar7 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar21 + -0x12,0x14,iVar5);
        iVar7 = (**(code **)piVar21[-0x11])(piVar21[-0x12]);
        if (0 < iVar7) {
          return (undefined4 *)0x1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar21 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar21[-0x11])(piVar21[-0x12]);
          return (undefined4 *)(uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar7);
    piVar21[-0x13] = 0x2694cd;
    piVar21[-0x14] = (int)(piVar21 + -0xe);
    piVar21[-0x15] = iVar5;
    piVar21[-0x16] = iVar8;
    auVar24._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar24._0_8_);
    auVar24._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar4 = (undefined4 *)(*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar6,(int)auVar24._0_8_ / 10)
    ;
    return puVar4;
  }
  if (*(uint *)(iVar7 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar6 = *(undefined4 *)(iVar7 + 0x4c);
  iVar9 = 9 - iVar5;
  uVar16 = 0;
  piVar21[-0xb] = (int)PTR_DAT_0127eeec;
  do {
    puVar4 = (undefined4 *)(uint)*(byte *)(iVar10 + 0xc1);
    if (puVar4 == (undefined4 *)0x0) {
      if (iVar9 <= (int)uVar16) {
        iVar7 = *(int *)(iVar10 + 0x90);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar21[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar21[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar10;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + uVar16 * 4 + 0x10);
            if (iVar7 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar16 + 0x10);
              auVar24._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar12 = *(uint *)(*(int *)(*(int *)piVar21[-0xb] + 0x50) + 0x18);
              piVar21[-0xc] = 0;
              UIMarquee::Play(iVar7,(int)auVar24._0_8_,uVar12 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar10 + 0x90);
              if (iVar5 != 0) {
                iVar7 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar7 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar16 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar7 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar7 != 0) {
                  func_0x00e97d5c(piVar21 + -10,0x1f);
                  iVar7 = (**(code **)piVar21[-9])(piVar21[-10],0);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    if (iVar7 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar9 < (int)uVar16) {
      iVar7 = *(int *)(iVar10 + 0x90);
      if (iVar7 == 0) goto LAB_00269460;
      if (*(uint *)(iVar7 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar21[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar21[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_00269460;
      if (*(uint *)(iVar5 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar16 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00269460;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar16 + 0x10);
      auVar24._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar12 = *(uint *)(*(int *)(*(int *)piVar21[-0xb] + 0x50) + 0x18);
      piVar21[-0xc] = 0;
      UIMarquee::Play(iVar7,(int)auVar24._0_8_,uVar12 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar10 + 0x90);
      if (iVar5 == 0) goto LAB_00269460;
      iVar7 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar16 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_00269460;
      func_0x00e97d5c(piVar21 + -10,0x1f);
      iVar8 = (**(code **)piVar21[-9])(piVar21[-10],0);
      iVar7 = 0;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_00269460;
LAB_0026943e:
      piVar21[-0xc] = 0;
      puVar4 = (undefined4 *)UIImage::SetTexture(iVar7,uVar6,1,10);
    }
    uVar16 = uVar16 + 1;
    if (8 < (int)uVar16) {
      return puVar4;
    }
  } while( true );
}



// void StatisticsUI__SetPickupVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x26422c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * StatisticsUI::SetPickupVisible(undefined *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  float fVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar16;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 uVar17;
  undefined8 *puVar18;
  char *pcVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 *******pppppppuVar22;
  uint unaff_r8;
  undefined8 *unaff_r11;
  int *piVar23;
  char cVar24;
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
  undefined8 uVar27;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 unaff_d10;
  undefined8 uVar28;
  double dVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined1 auStack_254 [64];
  undefined8 uStack_214;
  uint uStack_20c;
  int iStack_208;
  undefined8 *puStack_204;
  undefined *puStack_200;
  undefined4 *puStack_1fc;
  int iStack_1f8;
  undefined4 *******pppppppuStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  undefined4 ******ppppppuStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  undefined4 *puStack_1d0;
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
            puVar4 = *(undefined4 **)(param_1 + 0x80);
            if (puVar4 != (undefined4 *)0x0) {
              *(char *)(puVar4 + 8) = (char)param_2;
              return puVar4;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141ed04 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141ed04 = '\x01';
  }
  cVar24 = *(char *)(iVar5 + 0x2c);
  if (cVar24 != '\x02') {
    if (cVar24 == '\x01') {
      *(undefined1 *)(iVar5 + 0xc1) = 0;
      func_0x00e97d5c(&uStack_40,10,iVar5);
      (*(code *)*puStack_3c)(uStack_40);
      CalcExp(iVar5);
      CalcCash(iVar5);
      *(undefined1 *)(iVar5 + 0x2c) = 2;
      return (undefined4 *)0x0;
    }
    if (cVar24 != '\0') {
      return (undefined4 *)0x0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    fVar12 = extraout_s0_01;
    if ((iVar7 != 0) &&
       (iVar7 = GameApp::GetGameWorld(iVar7,0), fVar12 = extraout_s0_02, iVar7 != 0)) {
      uVar6 = GameWorld::GetPlayer(iVar7,0);
      *(undefined4 *)(iVar5 + 0xc) = uVar6;
      iVar7 = GameApp::GetInstance(0,0);
      fVar12 = extraout_s0_03;
      if (iVar7 != 0) {
        uVar6 = GameApp::GetUserState(iVar7,0);
        *(undefined4 *)(iVar5 + 0x10) = uVar6;
        *(undefined1 *)(iVar5 + 0x2c) = 1;
        return (undefined4 *)0x0;
      }
    }
    goto LAB_002686d0;
  }
  cVar24 = *(char *)(iVar5 + 0xc1);
  if (cVar24 == '\x02') {
    iVar7 = UpdateCash(iVar5);
    fVar12 = extraout_s0_04;
    if (iVar7 == 1) {
      *(undefined1 *)(iVar5 + 0xc1) = 3;
      *(undefined1 *)(iVar5 + 0xc0) = 0;
      *(undefined4 *)(iVar5 + 0xbc) = 0;
      if (*(int *)(iVar5 + 0x28) == 0) goto LAB_002686d0;
      fVar12 = (float)UIControl::set_Enable(*(int *)(iVar5 + 0x28),1,0);
    }
LAB_002684f6:
    if (2 < *(byte *)(iVar5 + 0xc1)) goto LAB_002685e4;
    iVar7 = *(int *)(iVar5 + 0x90);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 9) {
        func_0x00e89b48();
        fVar12 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar7 + 0x30) != 0) {
        fVar12 = (float)UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
        if (fVar12 == 0.0) goto LAB_002685e4;
        iVar7 = *(int *)(iVar5 + 0x90);
        if (iVar7 != 0) {
          in_q4._0_4_ = *(undefined4 *)(iVar5 + 0xd0);
          if (*(uint *)(iVar7 + 0xc) < 9) {
            func_0x00e89b48();
            fVar12 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x30) != 0) {
            uVar6 = UIMarquee::GetVelocity(*(int *)(iVar7 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar6,uVar6) & 0x7fffffff7fffffff,2);
            *(int *)(iVar5 + 0xd0) = (int)in_q4._0_8_;
            iVar7 = *(int *)(iVar5 + 0x90);
            fVar12 = extraout_s0_08;
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 9) {
                func_0x00e89b48();
                fVar12 = (float)func_0x00e89944();
              }
              if (*(int *)(iVar7 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar7 + 0x30) + 0x48) < in_q4._0_4_) {
                  iVar7 = AudioManager::GetInstance(0,0);
                  param_1 = PTR_DAT_0127e1d0;
                  fVar12 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar12 = (float)func_0x00e97f1c();
                  }
                  if (iVar7 == 0) goto LAB_002686d0;
                  iVar8 = *(int *)param_1;
                  param_1 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
                  *(undefined4 *)(iVar5 + 0xd0) = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar24 == '\x01') {
      iVar7 = UpdateCash(iVar5);
      fVar12 = extraout_s0;
      if (iVar7 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_70,0,0);
        uStack_a4 = *(undefined4 *)(iVar5 + 0xc4);
        puStack_a0 = *(undefined **)(iVar5 + 200);
        uStack_9c = *(undefined4 *)(iVar5 + 0xcc);
        puStack_a8 = puStack_68;
        uStack_98 = 0;
        System.DateTime::op_Subtraction(auStack_78,0,uStack_70,uStack_6c);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_50,0);
        param_1 = puStack_68;
        fVar12 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar6)) {
          uVar3 = 2;
LAB_002684ec:
          unaff_r8 = 0;
          *(undefined1 *)(iVar5 + 0xc1) = uVar3;
          fVar12 = (float)CalcCash(iVar5);
        }
      }
      goto LAB_002684f6;
    }
    if (cVar24 == '\0') {
      iVar7 = UpdateExp(iVar5);
      fVar12 = extraout_s0_05;
      if ((iVar7 == 1) && (iVar7 = UpdateCash(iVar5), fVar12 = extraout_s0_06, iVar7 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_5c,0,0);
        uStack_a4 = *(undefined4 *)(iVar5 + 0xc4);
        puStack_a0 = *(undefined **)(iVar5 + 200);
        uStack_9c = *(undefined4 *)(iVar5 + 0xcc);
        puStack_a8 = puStack_54;
        uStack_98 = 0;
        System.DateTime::op_Subtraction(auStack_64,0,uStack_5c,uStack_58);
        uVar6 = System.TimeSpan::get_TotalSeconds(auStack_48,0);
        param_1 = puStack_54;
        fVar12 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar6)) {
          uVar3 = 1;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = iPhoneInputMgr::MockTouches(0,0);
    fVar12 = extraout_s0_10;
    if (iVar7 != 0) {
      unaff_r11 = (undefined8 *)(iVar7 + 0x2c);
      unaff_r8 = 0;
      while( true ) {
        uVar20 = *(uint *)(iVar7 + 0xc);
        if ((int)uVar20 <= (int)unaff_r8) break;
        if (uVar20 <= unaff_r8) {
          func_0x00e89b48();
          fVar12 = (float)func_0x00e89944();
        }
        if (*(int *)(iVar5 + 8) == 0) goto LAB_002686d0;
        uVar6 = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uVar21 = *(undefined4 *)(unaff_r11 + -3);
        uVar13 = *(undefined4 *)((int)unaff_r11 + -0x14);
        uVar14 = *(undefined4 *)((int)unaff_r11 + -4);
        uVar15 = *(undefined4 *)unaff_r11;
        puVar10 = *(undefined **)(unaff_r11 + -2);
        uVar17 = *(undefined4 *)((int)unaff_r11 + -0xc);
        param_1 = *(undefined **)(unaff_r11 + -1);
        iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x24),0,0)
        ;
        fVar12 = extraout_s0_11;
        if (iVar8 == 1) {
          iVar9 = *(int *)(iVar5 + 8);
          iVar8 = 0;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 0x24);
          }
          if (iVar9 == 0 || iVar8 == 0) goto LAB_002686d0;
          uStack_94 = 0;
          puStack_a8 = puVar10;
          uStack_a4 = uVar17;
          puStack_a0 = param_1;
          uStack_9c = uVar14;
          uStack_98 = uVar15;
          fVar12 = (float)UIManager::HandleInput(iVar8,uVar6,uVar21,uVar13);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      iVar5 = *(int *)(iVar5 + 0x94);
      if (iVar5 != 0) {
        uVar20 = *(uint *)(iVar5 + 0x4c);
      }
      if (iVar5 != 0 && uVar20 != 0) {
        puStack_a8 = *(undefined **)(iVar5 + 0x6c);
        uStack_a4 = 0;
        FrUIText::set_Rect(uVar20,*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 100),
                           *(undefined4 *)(iVar5 + 0x68));
        return (undefined4 *)0x0;
      }
    }
  }
LAB_002686d0:
  iVar7 = func_0x00e899f0(fVar12);
  uStack_ac = 0x2686d5;
  uStack_e0 = in_q4._0_8_;
  uStack_d8 = in_q4._8_8_;
  puVar18 = (undefined8 *)0x141ed0c;
  pppuStack_b0 = (undefined4 ***)apuStack_18;
  if (cRam0141ed0c == '\0') {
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
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
  }
  auVar25 = (undefined1  [16])0x0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uVar30 = Res2DManager::GetInstance(0,0);
  uVar20 = (uint)(uVar30 >> 0x20);
  iVar8 = (int)uVar30;
  if (iVar8 != 0) {
    puVar18 = *(undefined8 **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && puVar18 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar18 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar20 = extraout_r1_01;
    }
    uVar30 = (ulonglong)uVar20 << 0x20;
    if (*(int *)(iVar7 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar18 + 0x4c);
      uVar30 = UserState::GetRankList(*(int *)(iVar7 + 0x10),0);
      iVar5 = (int)uVar30;
      uVar30 = uVar30 & 0xffffffff00000000;
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar30 = UserState::GetExp(*(int *)(iVar7 + 0x10),0);
        param_1 = (undefined *)uVar30;
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_e8,0x14,iVar5);
          puVar18 = (undefined8 *)(*(code *)*puStack_e4)(uStack_e8);
          func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
          auVar26._0_8_ = (*(code *)*puStack_e4)(uStack_e8,(int)puVar18 - 1);
          uVar20 = (uint)((ulonglong)auVar26._0_8_ >> 0x20);
          uVar30 = (ulonglong)uVar20 << 0x20;
          if ((int)auVar26._0_8_ != 0) {
            if ((int)param_1 < *(int *)((int)auVar26._0_8_ + 0xc)) {
              uVar30 = (ulonglong)uVar20 << 0x20;
              if (*(int *)(iVar7 + 0x10) != 0) {
                uStack_1a0 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar7 + 0x10),0);
                puVar18 = *(undefined8 **)(iVar7 + 0xb0);
                func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
                uVar31 = (*(code *)*puStack_e4)(uStack_e8,puVar18);
                uVar30 = uVar31 & 0xffffffff00000000;
                if ((int)uVar31 != 0) {
                  unaff_r8 = *(uint *)((int)uVar31 + 0xc);
                  puVar18 = *(undefined8 **)(iVar7 + 0xb0);
                  func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
                  uVar31 = (*(code *)*puStack_e4)(uStack_e8,(int)puVar18 + 1);
                  uVar30 = uVar31 & 0xffffffff00000000;
                  if ((int)uVar31 != 0) {
                    param_1 = *(undefined **)((int)uVar31 + 0xc);
                    puVar18 = *(undefined8 **)(iVar7 + 0xb0);
                    func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
                    iVar8 = (*(code *)*puStack_e4)(uStack_e8,puVar18);
                    uVar30 = 0;
                    if (iVar8 != 0) {
                      puVar18 = *(undefined8 **)(iVar8 + 0xc);
                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        iVar8 = func_0x00e97f1c();
                      }
                      iVar5 = (int)param_1 - (int)puVar18;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_1a4 = UIConstant::FormatNum(iVar8,iVar5);
                      uStack_1a8 = UIConstant::FormatNum(uStack_1a4,unaff_r11);
                      uVar30 = (ulonglong)uStack_1a8;
                      if (*(int *)(iVar7 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_13c,*(int *)(iVar7 + 0x44),0);
                        uStack_f8 = uStack_13c;
                        uStack_f0 = uStack_134;
                        param_1 = (undefined *)UnityEngine.Rect::get_width(&uStack_f8,0);
                        iVar8 = *(int *)(iVar7 + 0x48);
                        uStack_140 = 0;
                        uStack_144 = 0;
                        uVar30 = UnityEngine.Vector2::_ctor(&uStack_144,0x41200000,0,0);
                        uVar28 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar26._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                        uVar28 = FloatVectorMult(uVar28,CONCAT44(param_1,param_1),2,0x20);
                        puVar18 = (undefined8 *)0x0;
                        if (iVar8 != 0) {
                          uStack_1b0 = 0;
                          UIControlVisible::SetClipOffs(iVar8,0,uStack_144,uStack_140);
                          iVar8 = *(int *)(iVar7 + 0x48);
                          uStack_148 = 0;
                          uStack_14c = 0;
                          uVar30 = UnityEngine.Vector2::_ctor(&uStack_14c,0,0,0);
                          unaff_r11 = &uStack_118;
                          puVar18 = (undefined8 *)0x0;
                          if (iVar8 != 0) {
                            param_1 = (undefined *)0x0;
                            uStack_1b0 = 0;
                            UIControlVisible::SetClipOffs(iVar8,1,uStack_14c,uStack_148);
                            iVar8 = *(int *)(iVar7 + 0x48);
                            uStack_150 = 0;
                            uStack_154 = 0;
                            uVar30 = UnityEngine.Vector2::_ctor(&uStack_154,0xc1200000,0,0);
                            puVar18 = (undefined8 *)0x0;
                            if (iVar8 != 0) {
                              uStack_1b0 = 0;
                              UIControlVisible::SetClipOffs(iVar8,2,uStack_154,uStack_150);
                              puVar18 = *(undefined8 **)(iVar7 + 0x48);
                              uStack_158 = 0;
                              uStack_15c = 0;
                              uVar30 = UnityEngine.Vector2::_ctor(&uStack_15c,0,0,0);
                              if (puVar18 != (undefined8 *)0x0) {
                                uStack_1b0 = 0;
                                uVar30 = UIControlVisible::SetClipOffs
                                                   (puVar18,3,uStack_15c,uStack_158);
                                iVar5 = *(int *)(iVar7 + 0x48);
                                if (iVar5 != 0) {
                                  puVar18 = &uStack_16c;
                                  UIImage::get_Rect(puVar18,iVar5,0);
                                  uStack_108 = uStack_16c;
                                  uStack_100 = uStack_164;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_108,0);
                                  uVar30 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar7 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_17c,*(int *)(iVar7 + 0x48),0);
                                    uStack_118 = uStack_17c;
                                    uStack_110 = uStack_174;
                                    puVar18 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar30 = ZEXT48(puVar18);
                                    if (*(int *)(iVar7 + 0x48) != 0) {
                                      uVar30 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar28 /
                                                                         (float)auVar26._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar30;
                                      UIImage::get_Rect(&uStack_18c,*(int *)(iVar7 + 0x48),0);
                                      uStack_128 = uStack_18c;
                                      uStack_120 = uStack_184;
                                      uStack_1b0 = UnityEngine.Rect::get_height(&uStack_128,0);
                                      auVar26._0_8_ =
                                           FixedToFP((uVar30 << 0x20) + (uVar30 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_19c = auVar25._0_8_;
                                      uStack_194 = auVar25._8_8_;
                                      uStack_1ac = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_19c,unaff_r8,puVar18,(int)auVar26._0_8_);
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
                                      uVar30 = CONCAT44(uStack_1a0,uVar6);
                                      puVar18 = (undefined8 *)0x0;
                                      if (iVar8 != 0) {
                                        uStack_1b0 = 0;
                                        puVar4 = (undefined4 *)
                                                 UINumeric::SetNumeric(iVar8,uStack_1a0,2,uVar6);
                                        return puVar4;
                                      }
                                    }
                                  }
                                }
                              }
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
              puVar18 = (undefined8 *)(*(code *)*puStack_e4)(uStack_e8);
              func_0x00e97d5c(&uStack_e8,0x1f,iVar5);
              uVar31 = (*(code *)*puStack_e4)(uStack_e8,(int)puVar18 - 1);
              uVar30 = uVar31 & 0xffffffff00000000;
              if ((int)uVar31 != 0) {
                uStack_12c = *(undefined4 *)((int)uVar31 + 0xc);
                uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_12c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                param_1 = (undefined *)0x0;
                uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar6,0);
                puVar18 = *(undefined8 **)(iVar7 + 0x50);
                uStack_1b0 = 0;
                uVar30 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c93c,uVar6);
                if (puVar18 != (undefined8 *)0x0) {
                  uStack_1b0 = 0;
                  UINumeric::SetNumeric(puVar18,unaff_r8,2,(int)uVar30);
                  uVar30 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar7 + 0x48) != 0) {
                    puVar4 = (undefined4 *)UIControlVisible::ClearClip(*(int *)(iVar7 + 0x48),0);
                    return puVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0((int)uVar30,(int)(uVar30 >> 0x20));
  uStack_1b4 = 0x268b99;
  puVar4 = (undefined4 *)0x141ed08;
  uStack_1cc = unaff_r8;
  iStack_1c8 = iVar7;
  puStack_1c4 = puVar18;
  puStack_1c0 = param_1;
  iStack_1bc = iVar5;
  pppppuStack_1b8 = (undefined4 *****)&pppuStack_b0;
  if (cRam0141ed08 == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ed08 = '\x01';
  }
  cVar24 = *(char *)(iVar8 + 0xc1);
  if (cVar24 == '\x02') {
    puVar4 = (undefined4 *)(iVar8 + 0xb8);
    *(undefined4 *)(iVar8 + 0xb4) = *puVar4;
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar7 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar5 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            iVar9 = Player::GetPickupCash(*(int *)(iVar8 + 0xc),0);
            *(uint *)(iVar8 + 0xb8) = unaff_r8 + iVar9 + iVar5 + iVar7;
            *(undefined1 *)(iVar8 + 0xc0) = 1;
            iVar9 = System.Int32::ToString(puVar4,0);
            if (iVar9 != 0) {
              uVar6 = System.String::get_Length(iVar9,0);
              *(undefined4 *)(iVar8 + 0xbc) = uVar6;
              PlayMarquee(iVar8);
              SetPickupVisible(iVar8,1);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (cVar24 == '\x01') {
    puVar4 = (undefined4 *)(iVar8 + 0xb8);
    *(undefined4 *)(iVar8 + 0xb4) = *puVar4;
    if (*(int *)(iVar8 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar9 = Player::GetBounsCash(*(int *)(iVar8 + 0xc),0);
          *(uint *)(iVar8 + 0xb8) = unaff_r8 + iVar9 + iVar5;
          *(undefined1 *)(iVar8 + 0xc0) = 1;
          iVar9 = System.Int32::ToString(puVar4,0);
          if (iVar9 != 0) {
            uVar6 = System.String::get_Length(iVar9,0);
            *(undefined4 *)(iVar8 + 0xbc) = uVar6;
            PlayMarquee(iVar8);
            SetComboVisible(iVar8,1);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (cVar24 != '\0') {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_1d8,0,0);
      *(undefined4 **)(iVar8 + 0xcc) = puStack_1d0;
      *(undefined8 *)(iVar8 + 0xc4) = uStack_1d8;
      return puStack_1d0;
    }
    *(undefined4 *)(iVar8 + 0xd0) = 0;
    *(undefined4 *)(iVar8 + 0xb4) = 0;
    if (*(int *)(iVar8 + 0xc) != 0) {
      puVar4 = (undefined4 *)Player::GetMonsterCash(*(int *)(iVar8 + 0xc),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        iVar9 = Player::GetBossCash(*(int *)(iVar8 + 0xc),0);
        *(int *)(iVar8 + 0xb8) = iVar9 + (int)puVar4;
        *(undefined1 *)(iVar8 + 0xc0) = 1;
        iVar9 = System.Int32::ToString((int *)(iVar8 + 0xb8),0);
        if (iVar9 != 0) {
          uVar6 = System.String::get_Length(iVar9,0);
          *(undefined4 *)(iVar8 + 0xbc) = uVar6;
          PlayMarquee(iVar8);
          SetExpVisible(iVar8,1);
          goto LAB_00268d16;
        }
      }
    }
  }
  puVar10 = (undefined *)func_0x00e899f0();
  uStack_1dc = 0x268d5d;
  piVar23 = &iStack_1ec;
  cVar24 = '\0';
  iStack_1ec = iVar8;
  puStack_1e8 = puVar4;
  iStack_1e4 = iVar5;
  ppppppuStack_1e0 = &pppppuStack_1b8;
  if (*(int *)(puVar10 + 0x10) != 0) {
    iVar8 = UserState::GetExp(*(int *)(puVar10 + 0x10),0);
    if (iVar8 < *(int *)(puVar10 + 0xa8)) {
      cVar24 = '\0';
      if (*(int *)(puVar10 + 0xc) != 0) {
        uVar6 = Player::GetExp(*(int *)(puVar10 + 0xc),0);
        auVar26._0_8_ = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        auVar26._0_8_ = FloatVectorMult(auVar26._0_8_,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        auVar26._0_8_ = FPToFixed(auVar26._0_8_,0,0,3,0x20);
        uVar6 = UnityEngine.Mathf::Max(0,1,(int)auVar26._0_8_,0);
        cVar24 = '\0';
        if (*(int *)(puVar10 + 0x10) != 0) {
          UserState::AddExp(*(int *)(puVar10 + 0x10),uVar6,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar24 = '\0';
      if (*(int *)(puVar10 + 0x10) != 0) {
        puVar4 = (undefined4 *)0x0;
        iVar8 = UserState::GetExp(*(int *)(puVar10 + 0x10),0);
        iVar9 = *(int *)(puVar10 + 0xa8);
        cVar24 = SBORROW4(iVar8,iVar9);
        if (iVar9 <= iVar8) {
          if (*(int *)(puVar10 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(puVar10 + 0x10),iVar9,0);
          puVar4 = (undefined4 *)0x1;
        }
        CalcExp(puVar10);
        iVar5 = *(int *)(puVar10 + 0x10);
        if (iVar5 != 0) {
          uVar6 = UserState::GetExp(iVar5,0);
          iVar8 = UserState::GetRank(iVar5,uVar6,0);
          if (iVar8 != 0) {
            cVar24 = SBORROW4((uint)*(byte *)(iVar8 + 0x10),*(uint *)(puVar10 + 0xb0));
            if ((uint)*(byte *)(iVar8 + 0x10) == *(uint *)(puVar10 + 0xb0)) {
              return puVar4;
            }
            iVar5 = *(int *)(puVar10 + 0x10);
            if (iVar5 != 0) {
              uVar6 = UserState::GetExp(iVar5,0);
              iVar8 = UserState::GetRank(iVar5,uVar6,0);
              if (iVar8 != 0) {
                *(uint *)(puVar10 + 0xb0) = (uint)*(byte *)(iVar8 + 0x10);
                uVar3 = IsUnlockEquip(puVar10);
                puVar10[0x9c] = uVar3;
                return puVar4;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar9 = func_0x00e899f0();
  iVar8 = iVar5;
  pppppppuVar22 = &ppppppuStack_1e0;
  if (cVar24 != '\0') {
    puStack_200 = puVar10 + -0xa3;
    uStack_1f0 = 0x268e2d;
    pppppppuVar22 = &pppppppuStack_1f4;
    uStack_214 = auVar25._0_8_;
    piVar23 = (int *)auStack_254;
    puVar10 = &UNK_00005ec8;
    iVar8 = iVar9;
    uStack_20c = unaff_r8;
    iStack_208 = iVar7;
    puStack_204 = unaff_r11;
    puStack_1fc = puVar4;
    iStack_1f8 = iVar5;
    pppppppuStack_1f4 = &ppppppuStack_1e0;
  }
  pcVar19 = (char *)(((uint)puVar10 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar19 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar19 = '\x01';
  }
  piVar23[0xf] = 0;
  piVar23[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar23 + 0xb,0,0);
  piVar1 = (int *)(iVar8 + 0xc4);
  iVar7 = *piVar1;
  iVar9 = *(int *)(iVar8 + 200);
  iVar5 = *(int *)(iVar8 + 0xcc);
  *piVar23 = piVar23[0xd];
  piVar23[1] = iVar7;
  piVar23[2] = iVar9;
  piVar23[3] = iVar5;
  piVar23[4] = 0;
  System.DateTime::op_Subtraction(piVar23 + 9,0,piVar23[0xb],piVar23[0xc]);
  piVar23[0xf] = piVar23[10];
  piVar23[0xe] = piVar23[9];
  iVar7 = *(int *)(iVar8 + 0xbc);
  if (iVar7 < 1) {
    return (undefined4 *)0x1;
  }
  if (*(char *)(iVar8 + 0xc1) == '\0') {
    dVar29 = (double)System.TimeSpan::get_TotalSeconds(piVar23 + 0xe,0);
    if (dVar29 < 1.0) {
      return (undefined4 *)0x0;
    }
    iVar7 = *(int *)(iVar8 + 0xbc);
  }
  uVar20 = 9 - iVar7;
  if (*(char *)(iVar8 + 0xc0) != '\0') {
    auVar26._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar26._0_8_);
    auVar26._0_8_ = CONCAT44(uVar6,uVar6);
    uVar28 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar8 + 0x90);
    iVar7 = *piVar2;
    iVar9 = (int)uVar28;
    uVar6 = ___modsi3(*(undefined4 *)(iVar8 + 0xb8),iVar9);
    iVar5 = ___divsi3(uVar6,iVar9 / 10);
    piVar23[5] = iVar5;
    iVar5 = iVar8;
    if (iVar7 == 0) goto LAB_00269212;
    if (*(uint *)(iVar7 + 0xc) <= uVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar7 + uVar20 * 4 + 0x10);
    if (iVar11 == 0) goto LAB_00269212;
    uVar6 = UIMarquee::GetVelocity(iVar11,0);
    uVar28 = CONCAT44(extraout_s1_00,uVar6);
    iVar11 = *piVar2;
    iVar9 = 0;
    iVar7 = iVar8;
    if (iVar11 == 0) goto LAB_00269212;
    if (*(uint *)(iVar11 + 0xc) <= uVar20) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar28 = CONCAT44(extraout_s1_01,uVar6);
    }
    iVar7 = *(int *)(iVar11 + uVar20 * 4 + 0x10);
    if (iVar7 != 0) {
      auVar26._0_8_ = CONCAT44(piVar23[5],piVar23[5]);
      uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    auVar26._0_8_ = FixedToFP(auVar26._0_8_,0,0,0,0x20);
    uVar27 = auVar25._8_8_;
    auVar26._0_8_ = FloatVectorMult(auVar26._0_8_,uVar28,2,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_00269212;
    if (*(uint *)(iVar9 + 0xc) <= uVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
    if (iVar11 == 0) goto LAB_00269212;
    uVar30 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    fVar12 = (float)UIMarquee::GetMarqueePos(iVar11,0);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_00269212;
    auVar25._0_8_ = FixedToFP((uVar30 << 0x20) + (uVar30 & 0xffffffff),0,0,0,0x20);
    auVar25._8_8_ = uVar27;
    if ((float)auVar25._0_8_ <= fVar12) {
      if (*(uint *)(iVar9 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00269212;
      uVar6 = UIMarquee::GetMarqueePos(iVar11,0);
      auVar26._0_8_ = FloatVectorSub(CONCAT44(uVar6,uVar6),auVar25._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00269212;
      iVar9 = UIMarquee::GetMarqueeMaxPos(iVar11,0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_00269212;
      if (*(uint *)(iVar7 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar7 + uVar20 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00269212;
      auVar25._0_8_ = FloatVectorSub(CONCAT44(iVar9,iVar9),auVar25._0_8_,2,0x20);
      uVar6 = UIMarquee::GetMarqueePos(iVar11,0);
      auVar26._0_8_ = FloatVectorAdd(auVar25._0_8_,CONCAT44(uVar6,uVar6),2);
    }
    auVar26._8_8_ = auVar25._8_8_;
    auVar26._0_8_ = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    iVar9 = *piVar2;
    iVar7 = iVar8;
    if (iVar9 == 0) goto LAB_00269212;
    if ((int)auVar26._0_8_ == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar11,piVar23[5],0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_00269212;
      if (*(uint *)(iVar9 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar11,0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
      if (iVar11 == 0) goto LAB_00269212;
      auVar26._0_8_ = FixedToFP(auVar26._0_8_,0,0,0,0x20);
      *piVar23 = 0;
      UIMarquee::Play(iVar11,-((float)auVar26._0_8_ / 10.0),0x41200000,piVar23[5]);
    }
    *(undefined1 *)(iVar8 + 0xc0) = 0;
  }
  iVar9 = *(int *)(iVar8 + 0x90);
  iVar7 = iVar8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar23[5] = (int)piVar1;
    iVar11 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
    if (iVar11 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar11,0);
      uVar21 = *(undefined4 *)(iVar8 + 0xb8);
      iVar9 = *(int *)(iVar8 + 0xbc);
      auVar26._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)auVar26._0_8_);
      auVar26._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar21,(int)auVar26._0_8_);
      iVar7 = ___divsi3(uVar6,(int)auVar26._0_8_ / 10);
      if (iVar5 != iVar7) {
        return (undefined4 *)0x0;
      }
      *(int *)(iVar8 + 0xbc) = iVar9 + -1;
      *(undefined1 *)(iVar8 + 0xc0) = 1;
      if (0 < iVar9 + -1) {
        return (undefined4 *)0x0;
      }
      *(undefined4 *)(iVar8 + 0xb4) = uVar21;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar23 + 6,0,0);
      puVar18 = (undefined8 *)piVar23[5];
      auVar26._0_8_ = *(undefined8 *)(piVar23 + 6);
      *(int *)(puVar18 + 1) = piVar23[8];
      *puVar18 = auVar26._0_8_;
      return (undefined4 *)0x1;
    }
  }
LAB_00269212:
  iVar11 = func_0x00e899f0();
  piVar23[-1] = 0x269217;
  piVar23[-2] = (int)pppppppuVar22;
  piVar23[-3] = iVar7;
  piVar23[-4] = iVar9;
  piVar23[-5] = uVar20;
  piVar23[-6] = iVar5;
  piVar23[-7] = iVar8 + 0x90;
  piVar23[-8] = (int)piVar1;
  if (cRam0141ed10 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar6;
    cRam0141ed10 = '\x01';
  }
  iVar5 = *(int *)(iVar11 + 0xbc);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  iVar9 = iVar11;
  if (iVar8 == 0 || iVar7 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar8 = func_0x00e899f0();
    piVar23[-0xd] = 0x269469;
    piVar23[-0xe] = (int)(piVar23 + -2);
    piVar23[-0xf] = iVar5;
    piVar23[-0x10] = iVar9;
    iVar7 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar7 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar7 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar23 + -0x12,0x14,iVar5);
        iVar7 = (**(code **)piVar23[-0x11])(piVar23[-0x12]);
        if (0 < iVar7) {
          return (undefined4 *)0x1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar23 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar23[-0x11])(piVar23[-0x12]);
          return (undefined4 *)(uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar7);
    piVar23[-0x13] = 0x2694cd;
    piVar23[-0x14] = (int)(piVar23 + -0xe);
    piVar23[-0x15] = iVar5;
    piVar23[-0x16] = iVar8;
    auVar26._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)auVar26._0_8_);
    auVar26._0_8_ = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar4 = (undefined4 *)(*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar6,(int)auVar26._0_8_ / 10)
    ;
    return puVar4;
  }
  if (*(uint *)(iVar7 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar6 = *(undefined4 *)(iVar7 + 0x4c);
  iVar9 = 9 - iVar5;
  uVar20 = 0;
  piVar23[-0xb] = (int)PTR_DAT_0127eeec;
  do {
    puVar4 = (undefined4 *)(uint)*(byte *)(iVar11 + 0xc1);
    if (puVar4 == (undefined4 *)0x0) {
      if (iVar9 <= (int)uVar20) {
        iVar7 = *(int *)(iVar11 + 0x90);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar23[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar23[-0xb];
          }
          iVar8 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar11;
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + uVar20 * 4 + 0x10);
            if (iVar7 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar20 + 0x10);
              auVar26._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar16 = *(uint *)(*(int *)(*(int *)piVar23[-0xb] + 0x50) + 0x18);
              piVar23[-0xc] = 0;
              UIMarquee::Play(iVar7,(int)auVar26._0_8_,uVar16 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar11 + 0x90);
              if (iVar5 != 0) {
                iVar7 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar7 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar20 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar7 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar7 != 0) {
                  func_0x00e97d5c(piVar23 + -10,0x1f);
                  iVar7 = (**(code **)piVar23[-9])(piVar23[-10],0);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    if (iVar7 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar9 < (int)uVar20) {
      iVar7 = *(int *)(iVar11 + 0x90);
      if (iVar7 == 0) goto LAB_00269460;
      if (*(uint *)(iVar7 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar23[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar23[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_00269460;
      if (*(uint *)(iVar5 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar20 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00269460;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar20 + 0x10);
      auVar26._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar16 = *(uint *)(*(int *)(*(int *)piVar23[-0xb] + 0x50) + 0x18);
      piVar23[-0xc] = 0;
      UIMarquee::Play(iVar7,(int)auVar26._0_8_,uVar16 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar11 + 0x90);
      if (iVar5 == 0) goto LAB_00269460;
      iVar7 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar20) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar20 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_00269460;
      func_0x00e97d5c(piVar23 + -10,0x1f);
      iVar8 = (**(code **)piVar23[-9])(piVar23[-10],0);
      iVar7 = 0;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) goto LAB_00269460;
LAB_0026943e:
      piVar23[-0xc] = 0;
      puVar4 = (undefined4 *)UIImage::SetTexture(iVar7,uVar6,1,10);
    }
    uVar20 = uVar20 + 1;
    if (8 < (int)uVar20) {
      return puVar4;
    }
  } while( true );
}



// bool StatisticsUI__Update (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264288

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * StatisticsUI::Update(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  float fVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined8 *puVar13;
  char *pcVar14;
  uint uVar15;
  undefined *unaff_r5;
  undefined4 uVar16;
  undefined4 *******pppppppuVar17;
  uint unaff_r8;
  int iVar18;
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
  undefined8 uVar24;
  double dVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined1 auStack_244 [64];
  undefined8 uStack_204;
  uint uStack_1fc;
  int iStack_1f8;
  undefined8 *puStack_1f4;
  undefined *puStack_1f0;
  undefined4 *puStack_1ec;
  int iStack_1e8;
  undefined4 *******pppppppuStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 *puStack_1d8;
  int iStack_1d4;
  undefined4 ******ppppppuStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined4 *puStack_1c0;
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
  if (cRam0141ed04 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141ed04 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  cVar20 = *(char *)(param_1 + 0x2c);
  if (cVar20 != '\x02') {
    if (cVar20 == '\x01') {
      *(undefined1 *)(param_1 + 0xc1) = 0;
      func_0x00e97d5c(&uStack_30,10,param_1);
      (*(code *)*puStack_2c)(uStack_30);
      CalcExp(param_1);
      CalcCash(param_1);
      *(undefined1 *)(param_1 + 0x2c) = 2;
      return (undefined4 *)0x0;
    }
    if (cVar20 != '\0') {
      return (undefined4 *)0x0;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    fVar11 = extraout_s0_01;
    if ((iVar5 != 0) &&
       (iVar5 = GameApp::GetGameWorld(iVar5,0), fVar11 = extraout_s0_02, iVar5 != 0)) {
      uVar4 = GameWorld::GetPlayer(iVar5,0);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      iVar5 = GameApp::GetInstance(0,0);
      fVar11 = extraout_s0_03;
      if (iVar5 != 0) {
        uVar4 = GameApp::GetUserState(iVar5,0);
        *(undefined4 *)(param_1 + 0x10) = uVar4;
        *(undefined1 *)(param_1 + 0x2c) = 1;
        return (undefined4 *)0x0;
      }
    }
    goto LAB_002686d0;
  }
  cVar20 = *(char *)(param_1 + 0xc1);
  if (cVar20 == '\x02') {
    iVar5 = UpdateCash(param_1);
    fVar11 = extraout_s0_04;
    if (iVar5 == 1) {
      *(undefined1 *)(param_1 + 0xc1) = 3;
      *(undefined1 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_002686d0;
      fVar11 = (float)UIControl::set_Enable(*(int *)(param_1 + 0x28),1,0);
    }
LAB_002684f6:
    if (2 < *(byte *)(param_1 + 0xc1)) goto LAB_002685e4;
    iVar5 = *(int *)(param_1 + 0x90);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 9) {
        func_0x00e89b48();
        fVar11 = (float)func_0x00e89944();
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
        fVar11 = (float)UIMarquee::GetVelocity(*(int *)(iVar5 + 0x30),0);
        if (fVar11 == 0.0) goto LAB_002685e4;
        iVar5 = *(int *)(param_1 + 0x90);
        if (iVar5 != 0) {
          in_q4._0_4_ = *(undefined4 *)(param_1 + 0xd0);
          if (*(uint *)(iVar5 + 0xc) < 9) {
            func_0x00e89b48();
            fVar11 = (float)func_0x00e89944();
          }
          if (*(int *)(iVar5 + 0x30) != 0) {
            uVar4 = UIMarquee::GetVelocity(*(int *)(iVar5 + 0x30),0);
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,CONCAT44(uVar4,uVar4) & 0x7fffffff7fffffff,2);
            *(int *)(param_1 + 0xd0) = (int)in_q4._0_8_;
            iVar5 = *(int *)(param_1 + 0x90);
            fVar11 = extraout_s0_08;
            if (iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 9) {
                func_0x00e89b48();
                fVar11 = (float)func_0x00e89944();
              }
              if (*(int *)(iVar5 + 0x30) != 0) {
                if (*(float *)(*(int *)(iVar5 + 0x30) + 0x48) < in_q4._0_4_) {
                  iVar5 = AudioManager::GetInstance(0,0);
                  unaff_r5 = PTR_DAT_0127e1d0;
                  fVar11 = extraout_s0_09;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    fVar11 = (float)func_0x00e97f1c();
                  }
                  if (iVar5 == 0) goto LAB_002686d0;
                  iVar6 = *(int *)unaff_r5;
                  unaff_r5 = (undefined *)0x0;
                  AudioManager::PlaySound(iVar5,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x24),0);
                  *(undefined4 *)(param_1 + 0xd0) = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar20 == '\x01') {
      iVar5 = UpdateCash(param_1);
      fVar11 = extraout_s0;
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_60,0,0);
        uStack_94 = *(undefined4 *)(param_1 + 0xc4);
        puStack_90 = *(undefined **)(param_1 + 200);
        uStack_8c = *(undefined4 *)(param_1 + 0xcc);
        puStack_98 = puStack_58;
        uStack_88 = 0;
        System.DateTime::op_Subtraction(&uStack_68,0,uStack_60,uStack_5c);
        uStack_3c = uStack_64;
        uStack_40 = uStack_68;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_40,0);
        unaff_r5 = puStack_58;
        fVar11 = extraout_s0_00;
        if (1.5 < (double)CONCAT44(extraout_r1,uVar4)) {
          uVar3 = 2;
LAB_002684ec:
          unaff_r8 = 0;
          *(undefined1 *)(param_1 + 0xc1) = uVar3;
          fVar11 = (float)CalcCash(param_1);
        }
      }
      goto LAB_002684f6;
    }
    if (cVar20 == '\0') {
      iVar5 = UpdateExp(param_1);
      fVar11 = extraout_s0_05;
      if ((iVar5 == 1) && (iVar5 = UpdateCash(param_1), fVar11 = extraout_s0_06, iVar5 == 1)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = 0;
        System.DateTime::get_Now(&uStack_4c,0,0);
        uStack_94 = *(undefined4 *)(param_1 + 0xc4);
        puStack_90 = *(undefined **)(param_1 + 200);
        uStack_8c = *(undefined4 *)(param_1 + 0xcc);
        puStack_98 = puStack_44;
        uStack_88 = 0;
        System.DateTime::op_Subtraction(&uStack_54,0,uStack_4c,uStack_48);
        uStack_34 = uStack_50;
        uStack_38 = uStack_54;
        uVar4 = System.TimeSpan::get_TotalSeconds(&uStack_38,0);
        unaff_r5 = puStack_44;
        fVar11 = extraout_s0_07;
        if (1.5 < (double)CONCAT44(extraout_r1_00,uVar4)) {
          uVar3 = 1;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_80 = iPhoneInputMgr::MockTouches(0,0);
    fVar11 = extraout_s0_10;
    if (iStack_80 != 0) {
      unaff_r11 = (undefined8 *)(iStack_80 + 0x2c);
      unaff_r8 = 0;
      while( true ) {
        uVar15 = *(uint *)(iStack_80 + 0xc);
        if ((int)uVar15 <= (int)unaff_r8) break;
        if (uVar15 <= unaff_r8) {
          func_0x00e89b48();
          fVar11 = (float)func_0x00e89944();
        }
        if (*(int *)(param_1 + 8) == 0) goto LAB_002686d0;
        uStack_6c = *(undefined4 *)((int)unaff_r11 + -0x1c);
        uStack_70 = *(undefined4 *)(unaff_r11 + -3);
        uStack_74 = *(undefined4 *)((int)unaff_r11 + -0x14);
        uStack_78 = *(undefined4 *)((int)unaff_r11 + -4);
        uStack_7c = *(undefined4 *)unaff_r11;
        puVar9 = *(undefined **)(unaff_r11 + -2);
        uVar4 = *(undefined4 *)((int)unaff_r11 + -0xc);
        unaff_r5 = *(undefined **)(unaff_r11 + -1);
        iVar5 = UnityEngine.Object::op_Inequality
                          (0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),0,0);
        fVar11 = extraout_s0_11;
        if (iVar5 == 1) {
          iVar6 = *(int *)(param_1 + 8);
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x24);
          }
          if (iVar6 == 0 || iVar5 == 0) goto LAB_002686d0;
          uStack_8c = uStack_78;
          uStack_88 = uStack_7c;
          uStack_84 = 0;
          puStack_98 = puVar9;
          uStack_94 = uVar4;
          puStack_90 = unaff_r5;
          fVar11 = (float)UIManager::HandleInput(iVar5,uStack_6c,uStack_70,uStack_74);
        }
        unaff_r11 = unaff_r11 + 4;
        unaff_r8 = unaff_r8 + 1;
      }
      param_1 = *(int *)(param_1 + 0x94);
      if (param_1 != 0) {
        uVar15 = *(uint *)(param_1 + 0x4c);
      }
      if (param_1 != 0 && uVar15 != 0) {
        puStack_98 = *(undefined **)(param_1 + 0x6c);
        uStack_94 = 0;
        FrUIText::set_Rect(uVar15,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                           *(undefined4 *)(param_1 + 0x68));
        return (undefined4 *)0x0;
      }
    }
  }
LAB_002686d0:
  iVar5 = func_0x00e899f0(fVar11);
  uStack_9c = 0x2686d5;
  uStack_d0 = in_q4._0_8_;
  uStack_c8 = in_q4._8_8_;
  puVar13 = (undefined8 *)0x141ed0c;
  pppuStack_a0 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141ed0c == '\0') {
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
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  auVar21 = (undefined1  [16])0x0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uVar26 = Res2DManager::GetInstance(0,0);
  uVar15 = (uint)(uVar26 >> 0x20);
  iVar6 = (int)uVar26;
  if (iVar6 != 0) {
    puVar13 = *(undefined8 **)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && puVar13 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar13 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar15 = extraout_r1_01;
    }
    uVar26 = (ulonglong)uVar15 << 0x20;
    if (*(int *)(iVar5 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar13 + 0x4c);
      uVar26 = UserState::GetRankList(*(int *)(iVar5 + 0x10),0);
      param_1 = (int)uVar26;
      uVar26 = uVar26 & 0xffffffff00000000;
      if (*(int *)(iVar5 + 0x10) != 0) {
        uVar26 = UserState::GetExp(*(int *)(iVar5 + 0x10),0);
        unaff_r5 = (undefined *)uVar26;
        if (param_1 != 0) {
          func_0x00e97d5c(&uStack_d8,0x14,param_1);
          puVar13 = (undefined8 *)(*(code *)*puStack_d4)(uStack_d8);
          func_0x00e97d5c(&uStack_d8,0x1f,param_1);
          auVar22._0_8_ = (*(code *)*puStack_d4)(uStack_d8,(int)puVar13 - 1);
          uVar15 = (uint)((ulonglong)auVar22._0_8_ >> 0x20);
          uVar26 = (ulonglong)uVar15 << 0x20;
          if ((int)auVar22._0_8_ != 0) {
            if ((int)unaff_r5 < *(int *)((int)auVar22._0_8_ + 0xc)) {
              uVar26 = (ulonglong)uVar15 << 0x20;
              if (*(int *)(iVar5 + 0x10) != 0) {
                uStack_190 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(iVar5 + 0x10),0);
                puVar13 = *(undefined8 **)(iVar5 + 0xb0);
                func_0x00e97d5c(&uStack_d8,0x1f,param_1);
                uVar27 = (*(code *)*puStack_d4)(uStack_d8,puVar13);
                uVar26 = uVar27 & 0xffffffff00000000;
                if ((int)uVar27 != 0) {
                  unaff_r8 = *(uint *)((int)uVar27 + 0xc);
                  puVar13 = *(undefined8 **)(iVar5 + 0xb0);
                  func_0x00e97d5c(&uStack_d8,0x1f,param_1);
                  uVar27 = (*(code *)*puStack_d4)(uStack_d8,(int)puVar13 + 1);
                  uVar26 = uVar27 & 0xffffffff00000000;
                  if ((int)uVar27 != 0) {
                    unaff_r5 = *(undefined **)((int)uVar27 + 0xc);
                    puVar13 = *(undefined8 **)(iVar5 + 0xb0);
                    func_0x00e97d5c(&uStack_d8,0x1f,param_1);
                    iVar6 = (*(code *)*puStack_d4)(uStack_d8,puVar13);
                    uVar26 = 0;
                    if (iVar6 != 0) {
                      puVar13 = *(undefined8 **)(iVar6 + 0xc);
                      iVar6 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        iVar6 = func_0x00e97f1c();
                      }
                      param_1 = (int)unaff_r5 - (int)puVar13;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_194 = UIConstant::FormatNum(iVar6,param_1);
                      uStack_198 = UIConstant::FormatNum(uStack_194,unaff_r11);
                      uVar26 = (ulonglong)uStack_198;
                      if (*(int *)(iVar5 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_12c,*(int *)(iVar5 + 0x44),0);
                        uStack_e8 = uStack_12c;
                        uStack_e0 = uStack_124;
                        unaff_r5 = (undefined *)UnityEngine.Rect::get_width(&uStack_e8,0);
                        iVar6 = *(int *)(iVar5 + 0x48);
                        uStack_130 = 0;
                        uStack_134 = 0;
                        uVar26 = UnityEngine.Vector2::_ctor(&uStack_134,0x41200000,0,0);
                        uVar24 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar22._0_8_ = FixedToFP(CONCAT44(param_1,param_1),0,0,0,0x20);
                        uVar24 = FloatVectorMult(uVar24,CONCAT44(unaff_r5,unaff_r5),2,0x20);
                        puVar13 = (undefined8 *)0x0;
                        if (iVar6 != 0) {
                          uStack_1a0 = 0;
                          UIControlVisible::SetClipOffs(iVar6,0,uStack_134,uStack_130);
                          iVar6 = *(int *)(iVar5 + 0x48);
                          uStack_138 = 0;
                          uStack_13c = 0;
                          uVar26 = UnityEngine.Vector2::_ctor(&uStack_13c,0,0,0);
                          unaff_r11 = &uStack_108;
                          puVar13 = (undefined8 *)0x0;
                          if (iVar6 != 0) {
                            unaff_r5 = (undefined *)0x0;
                            uStack_1a0 = 0;
                            UIControlVisible::SetClipOffs(iVar6,1,uStack_13c,uStack_138);
                            iVar6 = *(int *)(iVar5 + 0x48);
                            uStack_140 = 0;
                            uStack_144 = 0;
                            uVar26 = UnityEngine.Vector2::_ctor(&uStack_144,0xc1200000,0,0);
                            puVar13 = (undefined8 *)0x0;
                            if (iVar6 != 0) {
                              uStack_1a0 = 0;
                              UIControlVisible::SetClipOffs(iVar6,2,uStack_144,uStack_140);
                              puVar13 = *(undefined8 **)(iVar5 + 0x48);
                              uStack_148 = 0;
                              uStack_14c = 0;
                              uVar26 = UnityEngine.Vector2::_ctor(&uStack_14c,0,0,0);
                              if (puVar13 != (undefined8 *)0x0) {
                                uStack_1a0 = 0;
                                uVar26 = UIControlVisible::SetClipOffs
                                                   (puVar13,3,uStack_14c,uStack_148);
                                param_1 = *(int *)(iVar5 + 0x48);
                                if (param_1 != 0) {
                                  puVar13 = &uStack_15c;
                                  UIImage::get_Rect(puVar13,param_1,0);
                                  uStack_f8 = uStack_15c;
                                  uStack_f0 = uStack_154;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_f8,0);
                                  uVar26 = (ulonglong)unaff_r8;
                                  if (*(int *)(iVar5 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_16c,*(int *)(iVar5 + 0x48),0);
                                    uStack_108 = uStack_16c;
                                    uStack_100 = uStack_164;
                                    puVar13 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar26 = ZEXT48(puVar13);
                                    if (*(int *)(iVar5 + 0x48) != 0) {
                                      uVar26 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar24 /
                                                                         (float)auVar22._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar26;
                                      UIImage::get_Rect(&uStack_17c,*(int *)(iVar5 + 0x48),0);
                                      uStack_118 = uStack_17c;
                                      uStack_110 = uStack_174;
                                      uStack_1a0 = UnityEngine.Rect::get_height(&uStack_118,0);
                                      auVar22._0_8_ =
                                           FixedToFP((uVar26 << 0x20) + (uVar26 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_18c = auVar21._0_8_;
                                      uStack_184 = auVar21._8_8_;
                                      uStack_19c = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_18c,unaff_r8,puVar13,(int)auVar22._0_8_);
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
                                      uVar26 = CONCAT44(uStack_190,uVar4);
                                      puVar13 = (undefined8 *)0x0;
                                      if (iVar6 != 0) {
                                        uStack_1a0 = 0;
                                        puVar7 = (undefined4 *)
                                                 UINumeric::SetNumeric(iVar6,uStack_190,2,uVar4);
                                        return puVar7;
                                      }
                                    }
                                  }
                                }
                              }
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
              puVar13 = (undefined8 *)(*(code *)*puStack_d4)(uStack_d8);
              func_0x00e97d5c(&uStack_d8,0x1f,param_1);
              uVar27 = (*(code *)*puStack_d4)(uStack_d8,(int)puVar13 - 1);
              uVar26 = uVar27 & 0xffffffff00000000;
              if ((int)uVar27 != 0) {
                uStack_11c = *(undefined4 *)((int)uVar27 + 0xc);
                uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_11c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = (undefined *)0x0;
                uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar4,0);
                puVar13 = *(undefined8 **)(iVar5 + 0x50);
                uStack_1a0 = 0;
                uVar26 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,uVar4);
                if (puVar13 != (undefined8 *)0x0) {
                  uStack_1a0 = 0;
                  UINumeric::SetNumeric(puVar13,unaff_r8,2,(int)uVar26);
                  uVar26 = (ulonglong)extraout_r1_02 << 0x20;
                  if (*(int *)(iVar5 + 0x48) != 0) {
                    puVar7 = (undefined4 *)UIControlVisible::ClearClip(*(int *)(iVar5 + 0x48),0);
                    return puVar7;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0((int)uVar26,(int)(uVar26 >> 0x20));
  uStack_1a4 = 0x268b99;
  puVar7 = (undefined4 *)0x141ed08;
  uStack_1bc = unaff_r8;
  iStack_1b8 = iVar5;
  puStack_1b4 = puVar13;
  puStack_1b0 = unaff_r5;
  iStack_1ac = param_1;
  pppppuStack_1a8 = (undefined4 *****)&pppuStack_a0;
  if (cRam0141ed08 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed08 = '\x01';
  }
  cVar20 = *(char *)(iVar6 + 0xc1);
  if (cVar20 == '\x02') {
    puVar7 = (undefined4 *)(iVar6 + 0xb8);
    *(undefined4 *)(iVar6 + 0xb4) = *puVar7;
    if (*(int *)(iVar6 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar6 + 0xc),0);
      if (*(int *)(iVar6 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(iVar6 + 0xc),0);
        if (*(int *)(iVar6 + 0xc) != 0) {
          param_1 = Player::GetBounsCash(*(int *)(iVar6 + 0xc),0);
          if (*(int *)(iVar6 + 0xc) != 0) {
            iVar8 = Player::GetPickupCash(*(int *)(iVar6 + 0xc),0);
            *(uint *)(iVar6 + 0xb8) = unaff_r8 + iVar8 + param_1 + iVar5;
            *(undefined1 *)(iVar6 + 0xc0) = 1;
            iVar8 = System.Int32::ToString(puVar7,0);
            if (iVar8 != 0) {
              uVar4 = System.String::get_Length(iVar8,0);
              *(undefined4 *)(iVar6 + 0xbc) = uVar4;
              PlayMarquee(iVar6);
              SetPickupVisible(iVar6,1);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (cVar20 == '\x01') {
    puVar7 = (undefined4 *)(iVar6 + 0xb8);
    *(undefined4 *)(iVar6 + 0xb4) = *puVar7;
    if (*(int *)(iVar6 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar6 + 0xc),0);
      if (*(int *)(iVar6 + 0xc) != 0) {
        param_1 = Player::GetBossCash(*(int *)(iVar6 + 0xc),0);
        if (*(int *)(iVar6 + 0xc) != 0) {
          iVar8 = Player::GetBounsCash(*(int *)(iVar6 + 0xc),0);
          *(uint *)(iVar6 + 0xb8) = unaff_r8 + iVar8 + param_1;
          *(undefined1 *)(iVar6 + 0xc0) = 1;
          iVar8 = System.Int32::ToString(puVar7,0);
          if (iVar8 != 0) {
            uVar4 = System.String::get_Length(iVar8,0);
            *(undefined4 *)(iVar6 + 0xbc) = uVar4;
            PlayMarquee(iVar6);
            SetComboVisible(iVar6,1);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (cVar20 != '\0') {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_1c8,0,0);
      *(undefined4 **)(iVar6 + 0xcc) = puStack_1c0;
      *(undefined8 *)(iVar6 + 0xc4) = uStack_1c8;
      return puStack_1c0;
    }
    *(undefined4 *)(iVar6 + 0xd0) = 0;
    *(undefined4 *)(iVar6 + 0xb4) = 0;
    if (*(int *)(iVar6 + 0xc) != 0) {
      puVar7 = (undefined4 *)Player::GetMonsterCash(*(int *)(iVar6 + 0xc),0);
      if (*(int *)(iVar6 + 0xc) != 0) {
        iVar8 = Player::GetBossCash(*(int *)(iVar6 + 0xc),0);
        *(int *)(iVar6 + 0xb8) = iVar8 + (int)puVar7;
        *(undefined1 *)(iVar6 + 0xc0) = 1;
        iVar8 = System.Int32::ToString((int *)(iVar6 + 0xb8),0);
        if (iVar8 != 0) {
          uVar4 = System.String::get_Length(iVar8,0);
          *(undefined4 *)(iVar6 + 0xbc) = uVar4;
          PlayMarquee(iVar6);
          SetExpVisible(iVar6,1);
          goto LAB_00268d16;
        }
      }
    }
  }
  puVar9 = (undefined *)func_0x00e899f0();
  uStack_1cc = 0x268d5d;
  piVar19 = &iStack_1dc;
  cVar20 = '\0';
  iStack_1dc = iVar6;
  puStack_1d8 = puVar7;
  iStack_1d4 = param_1;
  ppppppuStack_1d0 = &pppppuStack_1a8;
  if (*(int *)(puVar9 + 0x10) != 0) {
    iVar6 = UserState::GetExp(*(int *)(puVar9 + 0x10),0);
    if (iVar6 < *(int *)(puVar9 + 0xa8)) {
      cVar20 = '\0';
      if (*(int *)(puVar9 + 0xc) != 0) {
        uVar4 = Player::GetExp(*(int *)(puVar9 + 0xc),0);
        auVar22._0_8_ = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        auVar22._0_8_ = FloatVectorMult(auVar22._0_8_,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        auVar22._0_8_ = FPToFixed(auVar22._0_8_,0,0,3,0x20);
        uVar4 = UnityEngine.Mathf::Max(0,1,(int)auVar22._0_8_,0);
        cVar20 = '\0';
        if (*(int *)(puVar9 + 0x10) != 0) {
          UserState::AddExp(*(int *)(puVar9 + 0x10),uVar4,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar20 = '\0';
      if (*(int *)(puVar9 + 0x10) != 0) {
        puVar7 = (undefined4 *)0x0;
        iVar6 = UserState::GetExp(*(int *)(puVar9 + 0x10),0);
        iVar8 = *(int *)(puVar9 + 0xa8);
        cVar20 = SBORROW4(iVar6,iVar8);
        if (iVar8 <= iVar6) {
          if (*(int *)(puVar9 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(puVar9 + 0x10),iVar8,0);
          puVar7 = (undefined4 *)0x1;
        }
        CalcExp(puVar9);
        param_1 = *(int *)(puVar9 + 0x10);
        if (param_1 != 0) {
          uVar4 = UserState::GetExp(param_1,0);
          iVar6 = UserState::GetRank(param_1,uVar4,0);
          if (iVar6 != 0) {
            cVar20 = SBORROW4((uint)*(byte *)(iVar6 + 0x10),*(uint *)(puVar9 + 0xb0));
            if ((uint)*(byte *)(iVar6 + 0x10) == *(uint *)(puVar9 + 0xb0)) {
              return puVar7;
            }
            param_1 = *(int *)(puVar9 + 0x10);
            if (param_1 != 0) {
              uVar4 = UserState::GetExp(param_1,0);
              iVar6 = UserState::GetRank(param_1,uVar4,0);
              if (iVar6 != 0) {
                *(uint *)(puVar9 + 0xb0) = (uint)*(byte *)(iVar6 + 0x10);
                uVar3 = IsUnlockEquip(puVar9);
                puVar9[0x9c] = uVar3;
                return puVar7;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar8 = func_0x00e899f0();
  iVar6 = param_1;
  pppppppuVar17 = &ppppppuStack_1d0;
  if (cVar20 != '\0') {
    puStack_1f0 = puVar9 + -0xa3;
    uStack_1e0 = 0x268e2d;
    pppppppuVar17 = &pppppppuStack_1e4;
    uStack_204 = auVar21._0_8_;
    piVar19 = (int *)auStack_244;
    puVar9 = &UNK_00005ec8;
    iVar6 = iVar8;
    uStack_1fc = unaff_r8;
    iStack_1f8 = iVar5;
    puStack_1f4 = unaff_r11;
    puStack_1ec = puVar7;
    iStack_1e8 = param_1;
    pppppppuStack_1e4 = &ppppppuStack_1d0;
  }
  pcVar14 = (char *)(((uint)puVar9 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar14 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar14 = '\x01';
  }
  piVar19[0xf] = 0;
  piVar19[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar19 + 0xb,0,0);
  piVar1 = (int *)(iVar6 + 0xc4);
  iVar8 = *piVar1;
  iVar18 = *(int *)(iVar6 + 200);
  iVar5 = *(int *)(iVar6 + 0xcc);
  *piVar19 = piVar19[0xd];
  piVar19[1] = iVar8;
  piVar19[2] = iVar18;
  piVar19[3] = iVar5;
  piVar19[4] = 0;
  System.DateTime::op_Subtraction(piVar19 + 9,0,piVar19[0xb],piVar19[0xc]);
  piVar19[0xf] = piVar19[10];
  piVar19[0xe] = piVar19[9];
  iVar8 = *(int *)(iVar6 + 0xbc);
  if (iVar8 < 1) {
    return (undefined4 *)0x1;
  }
  if (*(char *)(iVar6 + 0xc1) == '\0') {
    dVar25 = (double)System.TimeSpan::get_TotalSeconds(piVar19 + 0xe,0);
    if (dVar25 < 1.0) {
      return (undefined4 *)0x0;
    }
    iVar8 = *(int *)(iVar6 + 0xbc);
  }
  uVar15 = 9 - iVar8;
  if (*(char *)(iVar6 + 0xc0) != '\0') {
    auVar22._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar22._0_8_);
    auVar22._0_8_ = CONCAT44(uVar4,uVar4);
    uVar24 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar6 + 0x90);
    iVar8 = *piVar2;
    iVar18 = (int)uVar24;
    uVar4 = ___modsi3(*(undefined4 *)(iVar6 + 0xb8),iVar18);
    iVar5 = ___divsi3(uVar4,iVar18 / 10);
    piVar19[5] = iVar5;
    iVar5 = iVar6;
    if (iVar8 == 0) goto LAB_00269212;
    if (*(uint *)(iVar8 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar4 = UIMarquee::GetVelocity(iVar10,0);
    uVar24 = CONCAT44(extraout_s1_00,uVar4);
    iVar10 = *piVar2;
    iVar18 = 0;
    iVar8 = iVar6;
    if (iVar10 == 0) goto LAB_00269212;
    if (*(uint *)(iVar10 + 0xc) <= uVar15) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar24 = CONCAT44(extraout_s1_01,uVar4);
    }
    iVar8 = *(int *)(iVar10 + uVar15 * 4 + 0x10);
    if (iVar8 != 0) {
      auVar22._0_8_ = CONCAT44(piVar19[5],piVar19[5]);
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar8 + 0x48));
    }
    auVar22._0_8_ = FixedToFP(auVar22._0_8_,0,0,0,0x20);
    uVar23 = auVar21._8_8_;
    auVar22._0_8_ = FloatVectorMult(auVar22._0_8_,uVar24,2,0x20);
    iVar18 = *piVar2;
    iVar8 = iVar6;
    if (iVar18 == 0) goto LAB_00269212;
    if (*(uint *)(iVar18 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar26 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar18 = *piVar2;
    if (iVar18 == 0) goto LAB_00269212;
    auVar21._0_8_ = FixedToFP((uVar26 << 0x20) + (uVar26 & 0xffffffff),0,0,0,0x20);
    auVar21._8_8_ = uVar23;
    if ((float)auVar21._0_8_ <= fVar11) {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      uVar4 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar22._0_8_ = FloatVectorSub(CONCAT44(uVar4,uVar4),auVar21._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      iVar18 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar8 = *piVar2;
      if (iVar8 == 0) goto LAB_00269212;
      if (*(uint *)(iVar8 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar21._0_8_ = FloatVectorSub(CONCAT44(iVar18,iVar18),auVar21._0_8_,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar22._0_8_ = FloatVectorAdd(auVar21._0_8_,CONCAT44(uVar4,uVar4),2);
    }
    auVar22._8_8_ = auVar21._8_8_;
    auVar22._0_8_ = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    iVar18 = *piVar2;
    iVar8 = iVar6;
    if (iVar18 == 0) goto LAB_00269212;
    if ((int)auVar22._0_8_ == 0) {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar10,piVar19[5],0);
      iVar18 = *piVar2;
      if (iVar18 == 0) goto LAB_00269212;
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar22._0_8_ = FixedToFP(auVar22._0_8_,0,0,0,0x20);
      *piVar19 = 0;
      UIMarquee::Play(iVar10,-((float)auVar22._0_8_ / 10.0),0x41200000,piVar19[5]);
    }
    *(undefined1 *)(iVar6 + 0xc0) = 0;
  }
  iVar18 = *(int *)(iVar6 + 0x90);
  iVar8 = iVar6;
  if (iVar18 != 0) {
    if (*(uint *)(iVar18 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar19[5] = (int)piVar1;
    iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar10,0);
      uVar16 = *(undefined4 *)(iVar6 + 0xb8);
      iVar18 = *(int *)(iVar6 + 0xbc);
      auVar22._0_8_ = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)auVar22._0_8_);
      auVar22._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar16,(int)auVar22._0_8_);
      iVar8 = ___divsi3(uVar4,(int)auVar22._0_8_ / 10);
      if (iVar5 != iVar8) {
        return (undefined4 *)0x0;
      }
      *(int *)(iVar6 + 0xbc) = iVar18 + -1;
      *(undefined1 *)(iVar6 + 0xc0) = 1;
      if (0 < iVar18 + -1) {
        return (undefined4 *)0x0;
      }
      *(undefined4 *)(iVar6 + 0xb4) = uVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar19 + 6,0,0);
      puVar13 = (undefined8 *)piVar19[5];
      auVar22._0_8_ = *(undefined8 *)(piVar19 + 6);
      *(int *)(puVar13 + 1) = piVar19[8];
      *puVar13 = auVar22._0_8_;
      return (undefined4 *)0x1;
    }
  }
LAB_00269212:
  iVar10 = func_0x00e899f0();
  piVar19[-1] = 0x269217;
  piVar19[-2] = (int)pppppppuVar17;
  piVar19[-3] = iVar8;
  piVar19[-4] = iVar18;
  piVar19[-5] = uVar15;
  piVar19[-6] = iVar5;
  piVar19[-7] = iVar6 + 0x90;
  piVar19[-8] = (int)piVar1;
  if (cRam0141ed10 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar4;
    cRam0141ed10 = '\x01';
  }
  iVar5 = *(int *)(iVar10 + 0xbc);
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar8 = *(int *)(iVar6 + 0x1c);
  }
  iVar18 = iVar10;
  if (iVar6 == 0 || iVar8 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar8 = func_0x00e899f0();
    piVar19[-0xd] = 0x269469;
    piVar19[-0xe] = (int)(piVar19 + -2);
    piVar19[-0xf] = iVar5;
    piVar19[-0x10] = iVar18;
    iVar6 = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar8 + 0x10),0);
      iVar6 = 0;
      if ((*(int *)(iVar8 + 0x10) != 0) &&
         (iVar8 = UserState::GetWeaponListForUnLock(*(int *)(iVar8 + 0x10),0), iVar6 = iVar8,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar19 + -0x12,0x14,iVar5);
        iVar6 = (**(code **)piVar19[-0x11])(piVar19[-0x12]);
        if (0 < iVar6) {
          return (undefined4 *)0x1;
        }
        if (iVar8 != 0) {
          func_0x00e97d5c(piVar19 + -0x12,0x14,iVar8);
          iVar5 = (**(code **)piVar19[-0x11])(piVar19[-0x12]);
          return (undefined4 *)(uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar6);
    piVar19[-0x13] = 0x2694cd;
    piVar19[-0x14] = (int)(piVar19 + -0xe);
    piVar19[-0x15] = iVar5;
    piVar19[-0x16] = iVar8;
    auVar22._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar22._0_8_);
    auVar22._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1_03);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar7 = (undefined4 *)(*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)auVar22._0_8_ / 10)
    ;
    return puVar7;
  }
  if (*(uint *)(iVar8 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar8 + 0x4c);
  iVar18 = 9 - iVar5;
  uVar15 = 0;
  piVar19[-0xb] = (int)PTR_DAT_0127eeec;
  do {
    puVar7 = (undefined4 *)(uint)*(byte *)(iVar10 + 0xc1);
    if (puVar7 == (undefined4 *)0x0) {
      if (iVar18 <= (int)uVar15) {
        iVar6 = *(int *)(iVar10 + 0x90);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar15) {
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
            if (*(uint *)(iVar8 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
            if (iVar6 != 0) {
              iVar5 = -(uint)*(byte *)(iVar8 + uVar15 + 0x10);
              auVar22._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar12 = *(uint *)(*(int *)(*(int *)piVar19[-0xb] + 0x50) + 0x18);
              piVar19[-0xc] = 0;
              UIMarquee::Play(iVar6,(int)auVar22._0_8_,uVar12 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar10 + 0x90);
              if (iVar5 != 0) {
                iVar6 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar6 = extraout_r2_02;
                }
                iVar8 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
                if (iVar8 != 0) {
                  iVar6 = *(int *)(iVar8 + 0x3c);
                }
                if (iVar8 != 0 && iVar6 != 0) {
                  func_0x00e97d5c(piVar19 + -10,0x1f);
                  iVar6 = (**(code **)piVar19[-9])(piVar19[-10],0);
                  if (iVar6 != 0) {
                    iVar6 = *(int *)(iVar6 + 0x3c);
                    if (iVar6 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar18 < (int)uVar15) {
      iVar6 = *(int *)(iVar10 + 0x90);
      if (iVar6 == 0) goto LAB_00269460;
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar19[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar19[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_00269460;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269460;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar15 + 0x10);
      auVar22._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar12 = *(uint *)(*(int *)(*(int *)piVar19[-0xb] + 0x50) + 0x18);
      piVar19[-0xc] = 0;
      UIMarquee::Play(iVar6,(int)auVar22._0_8_,uVar12 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar10 + 0x90);
      if (iVar5 == 0) goto LAB_00269460;
      iVar6 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar6 = extraout_r2_00;
      }
      iVar8 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00269460;
      func_0x00e97d5c(piVar19 + -10,0x1f);
      iVar8 = (**(code **)piVar19[-9])(piVar19[-10],0);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00269460;
LAB_0026943e:
      piVar19[-0xc] = 0;
      puVar7 = (undefined4 *)UIImage::SetTexture(iVar6,uVar4,1,10);
    }
    uVar15 = uVar15 + 1;
    if (8 < (int)uVar15) {
      return puVar7;
    }
  } while( true );
}



// void StatisticsUI__CalcExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2646d4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * StatisticsUI::CalcExp(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined8 *puVar13;
  char *pcVar14;
  uint uVar15;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar16;
  undefined4 *******pppppppuVar17;
  uint unaff_r8;
  int iVar18;
  undefined8 *unaff_r11;
  int *piVar19;
  char cVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar23;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 unaff_d10;
  undefined8 uVar24;
  double dVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined1 auStack_1b4 [64];
  undefined8 uStack_174;
  uint uStack_16c;
  int iStack_168;
  undefined8 *puStack_164;
  undefined *puStack_160;
  undefined4 *puStack_15c;
  int iStack_158;
  undefined4 *******pppppppuStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined4 ******ppppppuStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined4 *puStack_130;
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
  
  puVar13 = (undefined8 *)0x141ed0c;
  if (cRam0141ed0c == '\0') {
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
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  auVar21 = (undefined1  [16])0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uVar26 = Res2DManager::GetInstance(0,0);
  uVar15 = (uint)(uVar26 >> 0x20);
  iVar5 = (int)uVar26;
  if (iVar5 != 0) {
    puVar13 = *(undefined8 **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && puVar13 != (undefined8 *)0x0) {
    if (*(uint *)((int)puVar13 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar15 = extraout_r1;
    }
    uVar26 = (ulonglong)uVar15 << 0x20;
    if (*(int *)(param_1 + 0x10) != 0) {
      unaff_r8 = *(uint *)((int)puVar13 + 0x4c);
      uVar26 = UserState::GetRankList(*(int *)(param_1 + 0x10),0);
      unaff_r6 = (int)uVar26;
      uVar26 = uVar26 & 0xffffffff00000000;
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar26 = UserState::GetExp(*(int *)(param_1 + 0x10),0);
        unaff_r5 = (int)uVar26;
        if (unaff_r6 != 0) {
          func_0x00e97d5c(&uStack_48,0x14,unaff_r6);
          puVar13 = (undefined8 *)(*(code *)*puStack_44)(uStack_48);
          func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
          auVar22._0_8_ = (*(code *)*puStack_44)(uStack_48,(int)puVar13 - 1);
          uVar15 = (uint)((ulonglong)auVar22._0_8_ >> 0x20);
          uVar26 = (ulonglong)uVar15 << 0x20;
          if ((int)auVar22._0_8_ != 0) {
            if (unaff_r5 < *(int *)((int)auVar22._0_8_ + 0xc)) {
              uVar26 = (ulonglong)uVar15 << 0x20;
              if (*(int *)(param_1 + 0x10) != 0) {
                uStack_100 = unaff_r8;
                unaff_r11 = (undefined8 *)UserState::GetExp(*(int *)(param_1 + 0x10),0);
                puVar13 = *(undefined8 **)(param_1 + 0xb0);
                func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
                uVar27 = (*(code *)*puStack_44)(uStack_48,puVar13);
                uVar26 = uVar27 & 0xffffffff00000000;
                if ((int)uVar27 != 0) {
                  unaff_r8 = *(uint *)((int)uVar27 + 0xc);
                  puVar13 = *(undefined8 **)(param_1 + 0xb0);
                  func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
                  uVar27 = (*(code *)*puStack_44)(uStack_48,(int)puVar13 + 1);
                  uVar26 = uVar27 & 0xffffffff00000000;
                  if ((int)uVar27 != 0) {
                    unaff_r5 = *(int *)((int)uVar27 + 0xc);
                    puVar13 = *(undefined8 **)(param_1 + 0xb0);
                    func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
                    iVar5 = (*(code *)*puStack_44)(uStack_48,puVar13);
                    uVar26 = 0;
                    if (iVar5 != 0) {
                      puVar13 = *(undefined8 **)(iVar5 + 0xc);
                      iVar5 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        iVar5 = func_0x00e97f1c();
                      }
                      unaff_r6 = unaff_r5 - (int)puVar13;
                      unaff_r11 = (undefined8 *)((int)unaff_r11 - unaff_r8);
                      uStack_104 = UIConstant::FormatNum(iVar5,unaff_r6);
                      uStack_108 = UIConstant::FormatNum(uStack_104,unaff_r11);
                      uVar26 = (ulonglong)uStack_108;
                      if (*(int *)(param_1 + 0x44) != 0) {
                        unaff_r8 = 0;
                        UIImage::get_Rect(&uStack_9c,*(int *)(param_1 + 0x44),0);
                        uStack_58 = uStack_9c;
                        uStack_50 = uStack_94;
                        unaff_r5 = UnityEngine.Rect::get_width(&uStack_58,0);
                        iVar5 = *(int *)(param_1 + 0x48);
                        uStack_a0 = 0;
                        uStack_a4 = 0;
                        uVar26 = UnityEngine.Vector2::_ctor(&uStack_a4,0x41200000,0,0);
                        uVar24 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                        auVar22._0_8_ = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                        uVar24 = FloatVectorMult(uVar24,CONCAT44(unaff_r5,unaff_r5),2,0x20);
                        puVar13 = (undefined8 *)0x0;
                        if (iVar5 != 0) {
                          uStack_110 = 0;
                          UIControlVisible::SetClipOffs(iVar5,0,uStack_a4,uStack_a0);
                          iVar5 = *(int *)(param_1 + 0x48);
                          uStack_a8 = 0;
                          uStack_ac = 0;
                          uVar26 = UnityEngine.Vector2::_ctor(&uStack_ac,0,0,0);
                          unaff_r11 = &uStack_78;
                          puVar13 = (undefined8 *)0x0;
                          if (iVar5 != 0) {
                            unaff_r5 = 0;
                            uStack_110 = 0;
                            UIControlVisible::SetClipOffs(iVar5,1,uStack_ac,uStack_a8);
                            iVar5 = *(int *)(param_1 + 0x48);
                            uStack_b0 = 0;
                            uStack_b4 = 0;
                            uVar26 = UnityEngine.Vector2::_ctor(&uStack_b4,0xc1200000,0,0);
                            puVar13 = (undefined8 *)0x0;
                            if (iVar5 != 0) {
                              uStack_110 = 0;
                              UIControlVisible::SetClipOffs(iVar5,2,uStack_b4,uStack_b0);
                              puVar13 = *(undefined8 **)(param_1 + 0x48);
                              uStack_b8 = 0;
                              uStack_bc = 0;
                              uVar26 = UnityEngine.Vector2::_ctor(&uStack_bc,0,0,0);
                              if (puVar13 != (undefined8 *)0x0) {
                                uStack_110 = 0;
                                uVar26 = UIControlVisible::SetClipOffs
                                                   (puVar13,3,uStack_bc,uStack_b8);
                                unaff_r6 = *(int *)(param_1 + 0x48);
                                if (unaff_r6 != 0) {
                                  puVar13 = &uStack_cc;
                                  UIImage::get_Rect(puVar13,unaff_r6,0);
                                  uStack_68 = uStack_cc;
                                  uStack_60 = uStack_c4;
                                  unaff_r8 = UnityEngine.Rect::get_x(&uStack_68,0);
                                  uVar26 = (ulonglong)unaff_r8;
                                  if (*(int *)(param_1 + 0x48) != 0) {
                                    UIImage::get_Rect(&uStack_dc,*(int *)(param_1 + 0x48),0);
                                    uStack_78 = uStack_dc;
                                    uStack_70 = uStack_d4;
                                    puVar13 = (undefined8 *)UnityEngine.Rect::get_y(unaff_r11,0);
                                    uVar26 = ZEXT48(puVar13);
                                    if (*(int *)(param_1 + 0x48) != 0) {
                                      uVar26 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20
                                                                       ),(float)uVar24 /
                                                                         (float)auVar22._0_8_),0,0,3
                                                         ,0x20);
                                      unaff_r11 = (undefined8 *)uVar26;
                                      UIImage::get_Rect(&uStack_ec,*(int *)(param_1 + 0x48),0);
                                      uStack_88 = uStack_ec;
                                      uStack_80 = uStack_e4;
                                      uStack_110 = UnityEngine.Rect::get_height(&uStack_88,0);
                                      auVar22._0_8_ =
                                           FixedToFP((uVar26 << 0x20) + (uVar26 & 0xffffffff),0,0,0,
                                                     0x20);
                                      uStack_fc = auVar21._0_8_;
                                      uStack_f4 = auVar21._8_8_;
                                      uStack_10c = 0;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_fc,unaff_r8,puVar13,(int)auVar22._0_8_);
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
                                      uVar26 = CONCAT44(uStack_100,uVar4);
                                      puVar13 = (undefined8 *)0x0;
                                      if (iVar5 != 0) {
                                        uStack_110 = 0;
                                        puVar6 = (undefined4 *)
                                                 UINumeric::SetNumeric(iVar5,uStack_100,2,uVar4);
                                        return puVar6;
                                      }
                                    }
                                  }
                                }
                              }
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
              puVar13 = (undefined8 *)(*(code *)*puStack_44)(uStack_48);
              func_0x00e97d5c(&uStack_48,0x1f,unaff_r6);
              uVar27 = (*(code *)*puStack_44)(uStack_48,(int)puVar13 - 1);
              uVar26 = uVar27 & 0xffffffff00000000;
              if ((int)uVar27 != 0) {
                uStack_8c = *(undefined4 *)((int)uVar27 + 0xc);
                uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_8c);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = 0;
                uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f6b4,uVar4,0);
                puVar13 = *(undefined8 **)(param_1 + 0x50);
                uStack_110 = 0;
                uVar26 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,uVar4);
                if (puVar13 != (undefined8 *)0x0) {
                  uStack_110 = 0;
                  UINumeric::SetNumeric(puVar13,unaff_r8,2,(int)uVar26);
                  uVar26 = (ulonglong)extraout_r1_00 << 0x20;
                  if (*(int *)(param_1 + 0x48) != 0) {
                    puVar6 = (undefined4 *)UIControlVisible::ClearClip(*(int *)(param_1 + 0x48),0);
                    return puVar6;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0((int)uVar26,(int)(uVar26 >> 0x20));
  uStack_114 = 0x268b99;
  puVar6 = (undefined4 *)0x141ed08;
  uStack_12c = unaff_r8;
  iStack_128 = param_1;
  puStack_124 = puVar13;
  iStack_120 = unaff_r5;
  iStack_11c = unaff_r6;
  pppppuStack_118 = (undefined4 *****)(apppuStack_40 + 0xe);
  if (cRam0141ed08 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed08 = '\x01';
  }
  cVar20 = *(char *)(iVar5 + 0xc1);
  if (cVar20 == '\x02') {
    puVar6 = (undefined4 *)(iVar5 + 0xb8);
    *(undefined4 *)(iVar5 + 0xb4) = *puVar6;
    if (*(int *)(iVar5 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        param_1 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0xc) != 0) {
          unaff_r6 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
          if (*(int *)(iVar5 + 0xc) != 0) {
            iVar7 = Player::GetPickupCash(*(int *)(iVar5 + 0xc),0);
            *(uint *)(iVar5 + 0xb8) = unaff_r8 + iVar7 + unaff_r6 + param_1;
            *(undefined1 *)(iVar5 + 0xc0) = 1;
            iVar7 = System.Int32::ToString(puVar6,0);
            if (iVar7 != 0) {
              uVar4 = System.String::get_Length(iVar7,0);
              *(undefined4 *)(iVar5 + 0xbc) = uVar4;
              PlayMarquee(iVar5);
              SetPickupVisible(iVar5,1);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (cVar20 == '\x01') {
    puVar6 = (undefined4 *)(iVar5 + 0xb8);
    *(undefined4 *)(iVar5 + 0xb4) = *puVar6;
    if (*(int *)(iVar5 + 0xc) != 0) {
      unaff_r8 = Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        unaff_r6 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar7 = Player::GetBounsCash(*(int *)(iVar5 + 0xc),0);
          *(uint *)(iVar5 + 0xb8) = unaff_r8 + iVar7 + unaff_r6;
          *(undefined1 *)(iVar5 + 0xc0) = 1;
          iVar7 = System.Int32::ToString(puVar6,0);
          if (iVar7 != 0) {
            uVar4 = System.String::get_Length(iVar7,0);
            *(undefined4 *)(iVar5 + 0xbc) = uVar4;
            PlayMarquee(iVar5);
            SetComboVisible(iVar5,1);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (cVar20 != '\0') {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_138,0,0);
      *(undefined4 **)(iVar5 + 0xcc) = puStack_130;
      *(undefined8 *)(iVar5 + 0xc4) = uStack_138;
      return puStack_130;
    }
    *(undefined4 *)(iVar5 + 0xd0) = 0;
    *(undefined4 *)(iVar5 + 0xb4) = 0;
    if (*(int *)(iVar5 + 0xc) != 0) {
      puVar6 = (undefined4 *)Player::GetMonsterCash(*(int *)(iVar5 + 0xc),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar7 = Player::GetBossCash(*(int *)(iVar5 + 0xc),0);
        *(int *)(iVar5 + 0xb8) = iVar7 + (int)puVar6;
        *(undefined1 *)(iVar5 + 0xc0) = 1;
        iVar7 = System.Int32::ToString((int *)(iVar5 + 0xb8),0);
        if (iVar7 != 0) {
          uVar4 = System.String::get_Length(iVar7,0);
          *(undefined4 *)(iVar5 + 0xbc) = uVar4;
          PlayMarquee(iVar5);
          SetExpVisible(iVar5,1);
          goto LAB_00268d16;
        }
      }
    }
  }
  puVar8 = (undefined *)func_0x00e899f0();
  uStack_13c = 0x268d5d;
  piVar19 = &iStack_14c;
  cVar20 = '\0';
  iStack_14c = iVar5;
  puStack_148 = puVar6;
  iStack_144 = unaff_r6;
  ppppppuStack_140 = &pppppuStack_118;
  if (*(int *)(puVar8 + 0x10) != 0) {
    iVar5 = UserState::GetExp(*(int *)(puVar8 + 0x10),0);
    if (iVar5 < *(int *)(puVar8 + 0xa8)) {
      cVar20 = '\0';
      if (*(int *)(puVar8 + 0xc) != 0) {
        uVar4 = Player::GetExp(*(int *)(puVar8 + 0xc),0);
        auVar22._0_8_ = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        auVar22._0_8_ = FloatVectorMult(auVar22._0_8_,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        auVar22._0_8_ = FPToFixed(auVar22._0_8_,0,0,3,0x20);
        uVar4 = UnityEngine.Mathf::Max(0,1,(int)auVar22._0_8_,0);
        cVar20 = '\0';
        if (*(int *)(puVar8 + 0x10) != 0) {
          UserState::AddExp(*(int *)(puVar8 + 0x10),uVar4,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar20 = '\0';
      if (*(int *)(puVar8 + 0x10) != 0) {
        puVar6 = (undefined4 *)0x0;
        iVar5 = UserState::GetExp(*(int *)(puVar8 + 0x10),0);
        iVar7 = *(int *)(puVar8 + 0xa8);
        cVar20 = SBORROW4(iVar5,iVar7);
        if (iVar7 <= iVar5) {
          if (*(int *)(puVar8 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(puVar8 + 0x10),iVar7,0);
          puVar6 = (undefined4 *)0x1;
        }
        CalcExp(puVar8);
        unaff_r6 = *(int *)(puVar8 + 0x10);
        if (unaff_r6 != 0) {
          uVar4 = UserState::GetExp(unaff_r6,0);
          iVar5 = UserState::GetRank(unaff_r6,uVar4,0);
          if (iVar5 != 0) {
            cVar20 = SBORROW4((uint)*(byte *)(iVar5 + 0x10),*(uint *)(puVar8 + 0xb0));
            if ((uint)*(byte *)(iVar5 + 0x10) == *(uint *)(puVar8 + 0xb0)) {
              return puVar6;
            }
            unaff_r6 = *(int *)(puVar8 + 0x10);
            if (unaff_r6 != 0) {
              uVar4 = UserState::GetExp(unaff_r6,0);
              iVar5 = UserState::GetRank(unaff_r6,uVar4,0);
              if (iVar5 != 0) {
                *(uint *)(puVar8 + 0xb0) = (uint)*(byte *)(iVar5 + 0x10);
                uVar3 = IsUnlockEquip(puVar8);
                puVar8[0x9c] = uVar3;
                return puVar6;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar7 = func_0x00e899f0();
  iVar5 = unaff_r6;
  pppppppuVar17 = &ppppppuStack_140;
  if (cVar20 != '\0') {
    puStack_160 = puVar8 + -0xa3;
    uStack_150 = 0x268e2d;
    pppppppuVar17 = &pppppppuStack_154;
    uStack_174 = auVar21._0_8_;
    piVar19 = (int *)auStack_1b4;
    puVar8 = &UNK_00005ec8;
    iVar5 = iVar7;
    uStack_16c = unaff_r8;
    iStack_168 = param_1;
    puStack_164 = unaff_r11;
    puStack_15c = puVar6;
    iStack_158 = unaff_r6;
    pppppppuStack_154 = &ppppppuStack_140;
  }
  pcVar14 = (char *)(((uint)puVar8 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar14 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    *pcVar14 = '\x01';
  }
  piVar19[0xf] = 0;
  piVar19[0xe] = 0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar19 + 0xb,0,0);
  piVar1 = (int *)(iVar5 + 0xc4);
  iVar9 = *piVar1;
  iVar18 = *(int *)(iVar5 + 200);
  iVar7 = *(int *)(iVar5 + 0xcc);
  *piVar19 = piVar19[0xd];
  piVar19[1] = iVar9;
  piVar19[2] = iVar18;
  piVar19[3] = iVar7;
  piVar19[4] = 0;
  System.DateTime::op_Subtraction(piVar19 + 9,0,piVar19[0xb],piVar19[0xc]);
  piVar19[0xf] = piVar19[10];
  piVar19[0xe] = piVar19[9];
  iVar9 = *(int *)(iVar5 + 0xbc);
  if (iVar9 < 1) {
    return (undefined4 *)0x1;
  }
  if (*(char *)(iVar5 + 0xc1) == '\0') {
    dVar25 = (double)System.TimeSpan::get_TotalSeconds(piVar19 + 0xe,0);
    if (dVar25 < 1.0) {
      return (undefined4 *)0x0;
    }
    iVar9 = *(int *)(iVar5 + 0xbc);
  }
  uVar15 = 9 - iVar9;
  if (*(char *)(iVar5 + 0xc0) != '\0') {
    auVar22._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar22._0_8_);
    auVar22._0_8_ = CONCAT44(uVar4,uVar4);
    uVar24 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    piVar2 = (int *)(iVar5 + 0x90);
    iVar9 = *piVar2;
    iVar18 = (int)uVar24;
    uVar4 = ___modsi3(*(undefined4 *)(iVar5 + 0xb8),iVar18);
    iVar7 = ___divsi3(uVar4,iVar18 / 10);
    piVar19[5] = iVar7;
    iVar7 = iVar5;
    if (iVar9 == 0) goto LAB_00269212;
    if (*(uint *)(iVar9 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar4 = UIMarquee::GetVelocity(iVar10,0);
    uVar24 = CONCAT44(extraout_s1_00,uVar4);
    iVar10 = *piVar2;
    iVar18 = 0;
    iVar9 = iVar5;
    if (iVar10 == 0) goto LAB_00269212;
    if (*(uint *)(iVar10 + 0xc) <= uVar15) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar24 = CONCAT44(extraout_s1_01,uVar4);
    }
    iVar9 = *(int *)(iVar10 + uVar15 * 4 + 0x10);
    if (iVar9 != 0) {
      auVar22._0_8_ = CONCAT44(piVar19[5],piVar19[5]);
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    auVar22._0_8_ = FixedToFP(auVar22._0_8_,0,0,0,0x20);
    uVar23 = auVar21._8_8_;
    auVar22._0_8_ = FloatVectorMult(auVar22._0_8_,uVar24,2,0x20);
    iVar18 = *piVar2;
    iVar9 = iVar5;
    if (iVar18 == 0) goto LAB_00269212;
    if (*(uint *)(iVar18 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) goto LAB_00269212;
    uVar26 = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    fVar11 = (float)UIMarquee::GetMarqueePos(iVar10,0);
    iVar18 = *piVar2;
    if (iVar18 == 0) goto LAB_00269212;
    auVar21._0_8_ = FixedToFP((uVar26 << 0x20) + (uVar26 & 0xffffffff),0,0,0,0x20);
    auVar21._8_8_ = uVar23;
    if ((float)auVar21._0_8_ <= fVar11) {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      uVar4 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar22._0_8_ = FloatVectorSub(CONCAT44(uVar4,uVar4),auVar21._0_8_,2,0x20);
    }
    else {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      iVar18 = UIMarquee::GetMarqueeMaxPos(iVar10,0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_00269212;
      if (*(uint *)(iVar9 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar9 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar21._0_8_ = FloatVectorSub(CONCAT44(iVar18,iVar18),auVar21._0_8_,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar10,0);
      auVar22._0_8_ = FloatVectorAdd(auVar21._0_8_,CONCAT44(uVar4,uVar4),2);
    }
    auVar22._8_8_ = auVar21._8_8_;
    auVar22._0_8_ = FPToFixed(auVar22._0_8_,0,0,3,0x20);
    iVar18 = *piVar2;
    iVar9 = iVar5;
    if (iVar18 == 0) goto LAB_00269212;
    if ((int)auVar22._0_8_ == 0) {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar10,piVar19[5],0);
      iVar18 = *piVar2;
      if (iVar18 == 0) goto LAB_00269212;
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar10,0);
    }
    else {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar10 == 0) goto LAB_00269212;
      auVar22._0_8_ = FixedToFP(auVar22._0_8_,0,0,0,0x20);
      *piVar19 = 0;
      UIMarquee::Play(iVar10,-((float)auVar22._0_8_ / 10.0),0x41200000,piVar19[5]);
    }
    *(undefined1 *)(iVar5 + 0xc0) = 0;
  }
  iVar18 = *(int *)(iVar5 + 0x90);
  iVar9 = iVar5;
  if (iVar18 != 0) {
    if (*(uint *)(iVar18 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar19[5] = (int)piVar1;
    iVar10 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
    if (iVar10 != 0) {
      iVar7 = UIMarquee::GetSelection(iVar10,0);
      uVar16 = *(undefined4 *)(iVar5 + 0xb8);
      iVar18 = *(int *)(iVar5 + 0xbc);
      auVar22._0_8_ = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)auVar22._0_8_);
      auVar22._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar16,(int)auVar22._0_8_);
      iVar9 = ___divsi3(uVar4,(int)auVar22._0_8_ / 10);
      if (iVar7 != iVar9) {
        return (undefined4 *)0x0;
      }
      *(int *)(iVar5 + 0xbc) = iVar18 + -1;
      *(undefined1 *)(iVar5 + 0xc0) = 1;
      if (0 < iVar18 + -1) {
        return (undefined4 *)0x0;
      }
      *(undefined4 *)(iVar5 + 0xb4) = uVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar19 + 6,0,0);
      puVar13 = (undefined8 *)piVar19[5];
      auVar22._0_8_ = *(undefined8 *)(piVar19 + 6);
      *(int *)(puVar13 + 1) = piVar19[8];
      *puVar13 = auVar22._0_8_;
      return (undefined4 *)0x1;
    }
  }
LAB_00269212:
  iVar10 = func_0x00e899f0();
  piVar19[-1] = 0x269217;
  piVar19[-2] = (int)pppppppuVar17;
  piVar19[-3] = iVar9;
  piVar19[-4] = iVar18;
  piVar19[-5] = uVar15;
  piVar19[-6] = iVar7;
  piVar19[-7] = iVar5 + 0x90;
  piVar19[-8] = (int)piVar1;
  if (cRam0141ed10 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar4;
    cRam0141ed10 = '\x01';
  }
  iVar5 = *(int *)(iVar10 + 0xbc);
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar9 = *(int *)(iVar7 + 0x1c);
  }
  iVar18 = iVar10;
  if (iVar7 == 0 || iVar9 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar9 = func_0x00e899f0();
    piVar19[-0xd] = 0x269469;
    piVar19[-0xe] = (int)(piVar19 + -2);
    piVar19[-0xf] = iVar5;
    piVar19[-0x10] = iVar18;
    iVar7 = 0;
    if (*(int *)(iVar9 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar9 + 0x10),0);
      iVar7 = 0;
      if ((*(int *)(iVar9 + 0x10) != 0) &&
         (iVar9 = UserState::GetWeaponListForUnLock(*(int *)(iVar9 + 0x10),0), iVar7 = iVar9,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar19 + -0x12,0x14,iVar5);
        iVar7 = (**(code **)piVar19[-0x11])(piVar19[-0x12]);
        if (0 < iVar7) {
          return (undefined4 *)0x1;
        }
        if (iVar9 != 0) {
          func_0x00e97d5c(piVar19 + -0x12,0x14,iVar9);
          iVar5 = (**(code **)piVar19[-0x11])(piVar19[-0x12]);
          return (undefined4 *)(uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar7);
    piVar19[-0x13] = 0x2694cd;
    piVar19[-0x14] = (int)(piVar19 + -0xe);
    piVar19[-0x15] = iVar5;
    piVar19[-0x16] = iVar9;
    auVar22._0_8_ = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar22._0_8_);
    auVar22._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar6 = (undefined4 *)(*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)auVar22._0_8_ / 10)
    ;
    return puVar6;
  }
  if (*(uint *)(iVar9 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar9 + 0x4c);
  iVar18 = 9 - iVar5;
  uVar15 = 0;
  piVar19[-0xb] = (int)PTR_DAT_0127eeec;
  do {
    puVar6 = (undefined4 *)(uint)*(byte *)(iVar10 + 0xc1);
    if (puVar6 == (undefined4 *)0x0) {
      if (iVar18 <= (int)uVar15) {
        iVar7 = *(int *)(iVar10 + 0x90);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar19[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar19[-0xb];
          }
          iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar10;
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + uVar15 * 4 + 0x10);
            if (iVar7 != 0) {
              iVar5 = -(uint)*(byte *)(iVar9 + uVar15 + 0x10);
              auVar22._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar12 = *(uint *)(*(int *)(*(int *)piVar19[-0xb] + 0x50) + 0x18);
              piVar19[-0xc] = 0;
              UIMarquee::Play(iVar7,(int)auVar22._0_8_,uVar12 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar10 + 0x90);
              if (iVar5 != 0) {
                iVar7 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar7 = extraout_r2_02;
                }
                iVar9 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
                if (iVar9 != 0) {
                  iVar7 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar9 != 0 && iVar7 != 0) {
                  func_0x00e97d5c(piVar19 + -10,0x1f);
                  iVar7 = (**(code **)piVar19[-9])(piVar19[-10],0);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    if (iVar7 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar18 < (int)uVar15) {
      iVar7 = *(int *)(iVar10 + 0x90);
      if (iVar7 == 0) goto LAB_00269460;
      if (*(uint *)(iVar7 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar19[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar19[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_00269460;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar15 * 4 + 0x10);
      if (iVar7 == 0) goto LAB_00269460;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar15 + 0x10);
      auVar22._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar12 = *(uint *)(*(int *)(*(int *)piVar19[-0xb] + 0x50) + 0x18);
      piVar19[-0xc] = 0;
      UIMarquee::Play(iVar7,(int)auVar22._0_8_,uVar12 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar10 + 0x90);
      if (iVar5 == 0) goto LAB_00269460;
      iVar7 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar7 = extraout_r2_00;
      }
      iVar9 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
      if (iVar9 != 0) {
        iVar7 = *(int *)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || iVar7 == 0) goto LAB_00269460;
      func_0x00e97d5c(piVar19 + -10,0x1f);
      iVar9 = (**(code **)piVar19[-9])(piVar19[-10],0);
      iVar7 = 0;
      if (iVar9 != 0) {
        iVar7 = *(int *)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || iVar7 == 0) goto LAB_00269460;
LAB_0026943e:
      piVar19[-0xc] = 0;
      puVar6 = (undefined4 *)UIImage::SetTexture(iVar7,uVar4,1,10);
    }
    uVar15 = uVar15 + 1;
    if (8 < (int)uVar15) {
      return puVar6;
    }
  } while( true );
}



// void StatisticsUI__CalcCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264b98

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUI::CalcCash(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int unaff_r6;
  undefined4 uVar16;
  undefined4 *******pppppppuVar17;
  int iVar18;
  int *piVar19;
  char cVar20;
  undefined4 extraout_s1;
  undefined8 uVar21;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar22;
  undefined8 uVar23;
  double dVar24;
  undefined1 auStack_a4 [64];
  undefined4 *******pppppppuStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 ******ppppppuStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 *****pppppuStack_20;
  
  puVar14 = (undefined4 *)0x141ed08;
  if (cRam0141ed08 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed08 = '\x01';
  }
  cVar20 = *(char *)(param_1 + 0xc1);
  if (cVar20 == '\x02') {
    puVar14 = (undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0xb4) = *puVar14;
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar5 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar6 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          unaff_r6 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar18 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
            *(int *)(param_1 + 0xb8) = iVar18 + iVar6 + iVar5 + unaff_r6;
            *(undefined1 *)(param_1 + 0xc0) = 1;
            iVar5 = System.Int32::ToString(puVar14,0);
            if (iVar5 != 0) {
              uVar4 = System.String::get_Length(iVar5,0);
              *(undefined4 *)(param_1 + 0xbc) = uVar4;
              PlayMarquee(param_1);
              SetPickupVisible(param_1,1);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (cVar20 == '\x01') {
    puVar14 = (undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0xb4) = *puVar14;
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar5 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        unaff_r6 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar6 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
          *(int *)(param_1 + 0xb8) = iVar6 + unaff_r6 + iVar5;
          *(undefined1 *)(param_1 + 0xc0) = 1;
          iVar5 = System.Int32::ToString(puVar14,0);
          if (iVar5 != 0) {
            uVar4 = System.String::get_Length(iVar5,0);
            *(undefined4 *)(param_1 + 0xbc) = uVar4;
            PlayMarquee(param_1);
            SetComboVisible(param_1,1);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (cVar20 != '\0') {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_28,0,0);
      *(undefined4 ******)(param_1 + 0xcc) = pppppuStack_20;
      *(undefined8 *)(param_1 + 0xc4) = uStack_28;
      return (uint)pppppuStack_20;
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      puVar14 = (undefined4 *)Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar5 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
        *(int *)(param_1 + 0xb8) = iVar5 + (int)puVar14;
        *(undefined1 *)(param_1 + 0xc0) = 1;
        iVar5 = System.Int32::ToString((int *)(param_1 + 0xb8),0);
        if (iVar5 != 0) {
          uVar4 = System.String::get_Length(iVar5,0);
          *(undefined4 *)(param_1 + 0xbc) = uVar4;
          PlayMarquee(param_1);
          SetExpVisible(param_1,1);
          goto LAB_00268d16;
        }
      }
    }
  }
  puVar7 = (undefined *)func_0x00e899f0();
  uStack_2c = 0x268d5d;
  piVar19 = &iStack_3c;
  cVar20 = '\0';
  iStack_3c = param_1;
  puStack_38 = puVar14;
  iStack_34 = unaff_r6;
  ppppppuStack_30 = (undefined4 ******)(auStack_a4 + 0x9c);
  if (*(int *)(puVar7 + 0x10) != 0) {
    iVar5 = UserState::GetExp(*(int *)(puVar7 + 0x10),0);
    if (iVar5 < *(int *)(puVar7 + 0xa8)) {
      cVar20 = '\0';
      if (*(int *)(puVar7 + 0xc) != 0) {
        uVar4 = Player::GetExp(*(int *)(puVar7 + 0xc),0);
        uVar23 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar23 = FloatVectorMult(uVar23,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        uVar23 = FPToFixed(uVar23,0,0,3,0x20);
        uVar4 = UnityEngine.Mathf::Max(0,1,(int)uVar23,0);
        cVar20 = '\0';
        if (*(int *)(puVar7 + 0x10) != 0) {
          UserState::AddExp(*(int *)(puVar7 + 0x10),uVar4,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar20 = '\0';
      if (*(int *)(puVar7 + 0x10) != 0) {
        uVar15 = 0;
        iVar5 = UserState::GetExp(*(int *)(puVar7 + 0x10),0);
        iVar6 = *(int *)(puVar7 + 0xa8);
        cVar20 = SBORROW4(iVar5,iVar6);
        if (iVar6 <= iVar5) {
          if (*(int *)(puVar7 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(puVar7 + 0x10),iVar6,0);
          uVar15 = 1;
        }
        CalcExp(puVar7);
        unaff_r6 = *(int *)(puVar7 + 0x10);
        if (unaff_r6 != 0) {
          uVar4 = UserState::GetExp(unaff_r6,0);
          iVar5 = UserState::GetRank(unaff_r6,uVar4,0);
          if (iVar5 != 0) {
            cVar20 = SBORROW4((uint)*(byte *)(iVar5 + 0x10),*(uint *)(puVar7 + 0xb0));
            if ((uint)*(byte *)(iVar5 + 0x10) == *(uint *)(puVar7 + 0xb0)) {
              return uVar15;
            }
            unaff_r6 = *(int *)(puVar7 + 0x10);
            if (unaff_r6 != 0) {
              uVar4 = UserState::GetExp(unaff_r6,0);
              iVar5 = UserState::GetRank(unaff_r6,uVar4,0);
              if (iVar5 != 0) {
                *(uint *)(puVar7 + 0xb0) = (uint)*(byte *)(iVar5 + 0x10);
                uVar3 = IsUnlockEquip(puVar7);
                puVar7[0x9c] = uVar3;
                return uVar15;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar5 = func_0x00e899f0();
  pppppppuVar17 = &ppppppuStack_30;
  if (cVar20 != '\0') {
    uStack_40 = 0x268e2d;
    pppppppuVar17 = &pppppppuStack_44;
    piVar19 = (int *)auStack_a4;
    puVar7 = &UNK_00005ec8;
    unaff_r6 = iVar5;
    pppppppuStack_44 = &ppppppuStack_30;
  }
  pcVar12 = (char *)(((uint)puVar7 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar12 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar12 = '\x01';
  }
  piVar19[0xf] = 0;
  piVar19[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar19 + 0xb,0,0);
  piVar1 = (int *)(unaff_r6 + 0xc4);
  iVar6 = *piVar1;
  iVar18 = *(int *)(unaff_r6 + 200);
  iVar5 = *(int *)(unaff_r6 + 0xcc);
  *piVar19 = piVar19[0xd];
  piVar19[1] = iVar6;
  piVar19[2] = iVar18;
  piVar19[3] = iVar5;
  piVar19[4] = 0;
  System.DateTime::op_Subtraction(piVar19 + 9,0,piVar19[0xb],piVar19[0xc]);
  piVar19[0xf] = piVar19[10];
  piVar19[0xe] = piVar19[9];
  iVar6 = *(int *)(unaff_r6 + 0xbc);
  if (iVar6 < 1) {
    return 1;
  }
  if (*(char *)(unaff_r6 + 0xc1) == '\0') {
    dVar24 = (double)System.TimeSpan::get_TotalSeconds(piVar19 + 0xe,0);
    if (dVar24 < 1.0) {
      return 0;
    }
    iVar6 = *(int *)(unaff_r6 + 0xbc);
  }
  uVar15 = 9 - iVar6;
  if (*(char *)(unaff_r6 + 0xc0) != '\0') {
    uVar23 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)uVar23);
    uVar23 = CONCAT44(uVar4,uVar4);
    uVar21 = FPToFixed(uVar23,0,0,3,0x20);
    piVar2 = (int *)(unaff_r6 + 0x90);
    iVar6 = *piVar2;
    iVar18 = (int)uVar21;
    uVar4 = ___modsi3(*(undefined4 *)(unaff_r6 + 0xb8),iVar18);
    iVar5 = ___divsi3(uVar4,iVar18 / 10);
    piVar19[5] = iVar5;
    iVar5 = unaff_r6;
    if (iVar6 == 0) goto LAB_00269212;
    if (*(uint *)(iVar6 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_00269212;
    uVar4 = UIMarquee::GetVelocity(iVar8,0);
    uVar21 = CONCAT44(extraout_s1_00,uVar4);
    iVar8 = *piVar2;
    iVar18 = 0;
    iVar6 = unaff_r6;
    if (iVar8 == 0) goto LAB_00269212;
    if (*(uint *)(iVar8 + 0xc) <= uVar15) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar21 = CONCAT44(extraout_s1_01,uVar4);
    }
    iVar6 = *(int *)(iVar8 + uVar15 * 4 + 0x10);
    if (iVar6 != 0) {
      uVar23 = CONCAT44(piVar19[5],piVar19[5]);
      uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
    uVar23 = FloatVectorMult(uVar23,uVar21,2,0x20);
    iVar18 = *piVar2;
    iVar6 = unaff_r6;
    if (iVar18 == 0) goto LAB_00269212;
    if (*(uint *)(iVar18 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
    if (iVar8 == 0) goto LAB_00269212;
    uVar22 = FPToFixed(uVar23,0,0,3,0x20);
    fVar9 = (float)UIMarquee::GetMarqueePos(iVar8,0);
    iVar18 = *piVar2;
    if (iVar18 == 0) goto LAB_00269212;
    uVar23 = FixedToFP((uVar22 << 0x20) + (uVar22 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar23 <= fVar9) {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar8 == 0) goto LAB_00269212;
      uVar4 = UIMarquee::GetMarqueePos(iVar8,0);
      uVar23 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar23,2,0x20);
    }
    else {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar8 == 0) goto LAB_00269212;
      iVar18 = UIMarquee::GetMarqueeMaxPos(iVar8,0);
      iVar6 = *piVar2;
      if (iVar6 == 0) goto LAB_00269212;
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
      if (iVar8 == 0) goto LAB_00269212;
      uVar23 = FloatVectorSub(CONCAT44(iVar18,iVar18),uVar23,2,0x20);
      uVar4 = UIMarquee::GetMarqueePos(iVar8,0);
      uVar23 = FloatVectorAdd(uVar23,CONCAT44(uVar4,uVar4),2);
    }
    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
    iVar18 = *piVar2;
    iVar6 = unaff_r6;
    if (iVar18 == 0) goto LAB_00269212;
    if ((int)uVar23 == 0) {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar8 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar8,piVar19[5],0);
      iVar18 = *piVar2;
      if (iVar18 == 0) goto LAB_00269212;
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar8 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar8,0);
    }
    else {
      if (*(uint *)(iVar18 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
      if (iVar8 == 0) goto LAB_00269212;
      uVar23 = FixedToFP(uVar23,0,0,0,0x20);
      *piVar19 = 0;
      UIMarquee::Play(iVar8,-((float)uVar23 / 10.0),0x41200000,piVar19[5]);
    }
    *(undefined1 *)(unaff_r6 + 0xc0) = 0;
  }
  iVar18 = *(int *)(unaff_r6 + 0x90);
  iVar6 = unaff_r6;
  if (iVar18 != 0) {
    if (*(uint *)(iVar18 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar19[5] = (int)piVar1;
    iVar8 = *(int *)(iVar18 + uVar15 * 4 + 0x10);
    if (iVar8 != 0) {
      iVar5 = UIMarquee::GetSelection(iVar8,0);
      uVar16 = *(undefined4 *)(unaff_r6 + 0xb8);
      iVar18 = *(int *)(unaff_r6 + 0xbc);
      uVar23 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)uVar23);
      uVar23 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(uVar16,(int)uVar23);
      iVar6 = ___divsi3(uVar4,(int)uVar23 / 10);
      if (iVar5 != iVar6) {
        return 0;
      }
      *(int *)(unaff_r6 + 0xbc) = iVar18 + -1;
      *(undefined1 *)(unaff_r6 + 0xc0) = 1;
      if (0 < iVar18 + -1) {
        return 0;
      }
      *(undefined4 *)(unaff_r6 + 0xb4) = uVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(piVar19 + 6,0,0);
      puVar11 = (undefined8 *)piVar19[5];
      uVar23 = *(undefined8 *)(piVar19 + 6);
      *(int *)(puVar11 + 1) = piVar19[8];
      *puVar11 = uVar23;
      return 1;
    }
  }
LAB_00269212:
  iVar8 = func_0x00e899f0();
  piVar19[-1] = 0x269217;
  piVar19[-2] = (int)pppppppuVar17;
  piVar19[-3] = iVar6;
  piVar19[-4] = iVar18;
  piVar19[-5] = uVar15;
  piVar19[-6] = iVar5;
  piVar19[-7] = unaff_r6 + 0x90;
  piVar19[-8] = (int)piVar1;
  if (cRam0141ed10 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar4;
    cRam0141ed10 = '\x01';
  }
  iVar5 = *(int *)(iVar8 + 0xbc);
  iVar18 = Res2DManager::GetInstance(0,0);
  if (iVar18 != 0) {
    iVar6 = *(int *)(iVar18 + 0x1c);
  }
  iVar13 = iVar8;
  if (iVar18 == 0 || iVar6 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar18 = func_0x00e899f0();
    piVar19[-0xd] = 0x269469;
    piVar19[-0xe] = (int)(piVar19 + -2);
    piVar19[-0xf] = iVar5;
    piVar19[-0x10] = iVar13;
    iVar6 = 0;
    if (*(int *)(iVar18 + 0x10) != 0) {
      iVar5 = UserState::GetArmorListForUnLock(*(int *)(iVar18 + 0x10),0);
      iVar6 = 0;
      if ((*(int *)(iVar18 + 0x10) != 0) &&
         (iVar18 = UserState::GetWeaponListForUnLock(*(int *)(iVar18 + 0x10),0), iVar6 = iVar18,
         iVar5 != 0)) {
        func_0x00e97d5c(piVar19 + -0x12,0x14,iVar5);
        iVar6 = (**(code **)piVar19[-0x11])(piVar19[-0x12]);
        if (0 < iVar6) {
          return 1;
        }
        if (iVar18 != 0) {
          func_0x00e97d5c(piVar19 + -0x12,0x14,iVar18);
          iVar5 = (**(code **)piVar19[-0x11])(piVar19[-0x12]);
          return (uint)(0 < iVar5);
        }
      }
    }
    func_0x00e899f0(iVar6);
    piVar19[-0x13] = 0x2694cd;
    piVar19[-0x14] = (int)(piVar19 + -0xe);
    piVar19[-0x15] = iVar5;
    piVar19[-0x16] = iVar18;
    uVar23 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)uVar23);
    uVar23 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar15 = (*(code *)(&DAT_010a6144 + _DAT_010a6144))(uVar4,(int)uVar23 / 10);
    return uVar15;
  }
  if (*(uint *)(iVar6 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *(undefined4 *)(iVar6 + 0x4c);
  iVar13 = 9 - iVar5;
  uVar15 = 0;
  piVar19[-0xb] = (int)PTR_DAT_0127eeec;
  do {
    uVar10 = (uint)*(byte *)(iVar8 + 0xc1);
    if (uVar10 == 0) {
      if (iVar13 <= (int)uVar15) {
        iVar6 = *(int *)(iVar8 + 0x90);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)piVar19[-0xb];
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)piVar19[-0xb];
          }
          iVar18 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
          iVar5 = iVar8;
          if (iVar18 != 0) {
            if (*(uint *)(iVar18 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
            if (iVar6 != 0) {
              iVar5 = -(uint)*(byte *)(iVar18 + uVar15 + 0x10);
              uVar23 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar10 = *(uint *)(*(int *)(*(int *)piVar19[-0xb] + 0x50) + 0x18);
              piVar19[-0xc] = 0;
              UIMarquee::Play(iVar6,(int)uVar23,uVar10 ^ 0x80000000,0xffffffff);
              iVar5 = *(int *)(iVar8 + 0x90);
              if (iVar5 != 0) {
                iVar6 = extraout_r2_01;
                if (*(uint *)(iVar5 + 0xc) <= uVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar6 = extraout_r2_02;
                }
                iVar18 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
                if (iVar18 != 0) {
                  iVar6 = *(int *)(iVar18 + 0x3c);
                }
                if (iVar18 != 0 && iVar6 != 0) {
                  func_0x00e97d5c(piVar19 + -10,0x1f);
                  iVar6 = (**(code **)piVar19[-9])(piVar19[-10],0);
                  if (iVar6 != 0) {
                    iVar6 = *(int *)(iVar6 + 0x3c);
                    if (iVar6 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar13 < (int)uVar15) {
      iVar6 = *(int *)(iVar8 + 0x90);
      if (iVar6 == 0) goto LAB_00269460;
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)piVar19[-0xb];
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)piVar19[-0xb];
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
      if (iVar5 == 0) goto LAB_00269460;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar6 + uVar15 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269460;
      iVar5 = -(uint)*(byte *)(iVar5 + uVar15 + 0x10);
      uVar23 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar10 = *(uint *)(*(int *)(*(int *)piVar19[-0xb] + 0x50) + 0x18);
      piVar19[-0xc] = 0;
      UIMarquee::Play(iVar6,(int)uVar23,uVar10 ^ 0x80000000,0xffffffff);
      iVar5 = *(int *)(iVar8 + 0x90);
      if (iVar5 == 0) goto LAB_00269460;
      iVar6 = extraout_r2;
      if (*(uint *)(iVar5 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar6 = extraout_r2_00;
      }
      iVar18 = *(int *)(iVar5 + uVar15 * 4 + 0x10);
      if (iVar18 != 0) {
        iVar6 = *(int *)(iVar18 + 0x3c);
      }
      if (iVar18 == 0 || iVar6 == 0) goto LAB_00269460;
      func_0x00e97d5c(piVar19 + -10,0x1f);
      iVar18 = (**(code **)piVar19[-9])(piVar19[-10],0);
      iVar6 = 0;
      if (iVar18 != 0) {
        iVar6 = *(int *)(iVar18 + 0x3c);
      }
      if (iVar18 == 0 || iVar6 == 0) goto LAB_00269460;
LAB_0026943e:
      piVar19[-0xc] = 0;
      uVar10 = UIImage::SetTexture(iVar6,uVar4,1,10);
    }
    uVar15 = uVar15 + 1;
    if (8 < (int)uVar15) {
      return uVar10;
    }
  } while( true );
}



// bool StatisticsUI__UpdateExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264d5c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StatisticsUI::UpdateExp(undefined *param_1)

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
    if (iVar4 < *(int *)(param_1 + 0xa8)) {
      cVar18 = '\0';
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar5 = Player::GetExp(*(int *)(param_1 + 0xc),0);
        uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar21 = FloatVectorMult(uVar21,CONCAT44(extraout_s1,uRam00268e2c),2,0x20);
        uVar21 = FPToFixed(uVar21,0,0,3,0x20);
        uVar5 = UnityEngine.Mathf::Max(0,1,(int)uVar21,0);
        cVar18 = '\0';
        if (*(int *)(param_1 + 0x10) != 0) {
          UserState::AddExp(*(int *)(param_1 + 0x10),uVar5,0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar18 = '\0';
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar13 = 0;
        iVar4 = UserState::GetExp(*(int *)(param_1 + 0x10),0);
        iVar9 = *(int *)(param_1 + 0xa8);
        cVar18 = SBORROW4(iVar4,iVar9);
        if (iVar9 <= iVar4) {
          if (*(int *)(param_1 + 0x10) == 0) goto LAB_00268e28;
          UserState::SetExp(*(int *)(param_1 + 0x10),iVar9,0);
          uVar13 = 1;
        }
        CalcExp(param_1);
        unaff_r6 = *(int *)(param_1 + 0x10);
        if (unaff_r6 != 0) {
          uVar5 = UserState::GetExp(unaff_r6,0);
          iVar4 = UserState::GetRank(unaff_r6,uVar5,0);
          if (iVar4 != 0) {
            cVar18 = SBORROW4((uint)*(byte *)(iVar4 + 0x10),*(uint *)(param_1 + 0xb0));
            if ((uint)*(byte *)(iVar4 + 0x10) == *(uint *)(param_1 + 0xb0)) {
              return uVar13;
            }
            unaff_r6 = *(int *)(param_1 + 0x10);
            if (unaff_r6 != 0) {
              uVar5 = UserState::GetExp(unaff_r6,0);
              iVar4 = UserState::GetRank(unaff_r6,uVar5,0);
              if (iVar4 != 0) {
                *(uint *)(param_1 + 0xb0) = (uint)*(byte *)(iVar4 + 0x10);
                uVar3 = IsUnlockEquip(param_1);
                param_1[0x9c] = uVar3;
                return uVar13;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  iVar4 = func_0x00e899f0();
  pppppppuVar15 = (undefined4 *******)(auStack_7c + 0x74);
  if (cVar18 != '\0') {
    uStack_18 = 0x268e2d;
    pppppppuVar15 = &pppppppuStack_1c;
    puVar17 = (undefined4 *)auStack_7c;
    param_1 = &UNK_00005ec8;
    unaff_r6 = iVar4;
    pppppppuStack_1c = (undefined4 *******)(auStack_7c + 0x74);
  }
  pcVar11 = (char *)(((uint)param_1 & 0xffff | 0x11b0000) + 0x268e4c);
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
  puVar1 = (undefined4 *)(unaff_r6 + 0xc4);
  uVar5 = *puVar1;
  uVar16 = *(undefined4 *)(unaff_r6 + 200);
  iVar4 = *(int *)(unaff_r6 + 0xcc);
  *puVar17 = puVar17[0xd];
  puVar17[1] = uVar5;
  puVar17[2] = uVar16;
  puVar17[3] = iVar4;
  puVar17[4] = 0;
  System.DateTime::op_Subtraction(puVar17 + 9,0,puVar17[0xb],puVar17[0xc]);
  puVar17[0xf] = puVar17[10];
  puVar17[0xe] = puVar17[9];
  iVar9 = *(int *)(unaff_r6 + 0xbc);
  if (iVar9 < 1) {
    return 1;
  }
  if (*(char *)(unaff_r6 + 0xc1) == '\0') {
    dVar22 = (double)System.TimeSpan::get_TotalSeconds(puVar17 + 0xe,0);
    if (dVar22 < 1.0) {
      return 0;
    }
    iVar9 = *(int *)(unaff_r6 + 0xbc);
  }
  uVar13 = 9 - iVar9;
  if (*(char *)(unaff_r6 + 0xc0) != '\0') {
    uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar21);
    uVar21 = CONCAT44(uVar5,uVar5);
    uVar19 = FPToFixed(uVar21,0,0,3,0x20);
    piVar2 = (int *)(unaff_r6 + 0x90);
    iVar9 = *piVar2;
    iVar14 = (int)uVar19;
    uVar5 = ___modsi3(*(undefined4 *)(unaff_r6 + 0xb8),iVar14);
    uVar5 = ___divsi3(uVar5,iVar14 / 10);
    puVar17[5] = uVar5;
    iVar4 = unaff_r6;
    if (iVar9 == 0) goto LAB_00269212;
    if (*(uint *)(iVar9 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar9 + uVar13 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_00269212;
    uVar5 = UIMarquee::GetVelocity(iVar6,0);
    uVar19 = CONCAT44(extraout_s1_00,uVar5);
    iVar6 = *piVar2;
    iVar14 = 0;
    iVar9 = unaff_r6;
    if (iVar6 == 0) goto LAB_00269212;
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
    if (iVar14 == 0) goto LAB_00269212;
    if (*(uint *)(iVar14 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_00269212;
    uVar20 = FPToFixed(uVar21,0,0,3,0x20);
    fVar7 = (float)UIMarquee::GetMarqueePos(iVar6,0);
    iVar14 = *piVar2;
    if (iVar14 == 0) goto LAB_00269212;
    uVar21 = FixedToFP((uVar20 << 0x20) + (uVar20 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar21 <= fVar7) {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar21 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar21,2,0x20);
    }
    else {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      iVar14 = UIMarquee::GetMarqueeMaxPos(iVar6,0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_00269212;
      if (*(uint *)(iVar9 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar9 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      uVar21 = FloatVectorSub(CONCAT44(iVar14,iVar14),uVar21,2,0x20);
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar21 = FloatVectorAdd(uVar21,CONCAT44(uVar5,uVar5),2);
    }
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    iVar14 = *piVar2;
    iVar9 = unaff_r6;
    if (iVar14 == 0) goto LAB_00269212;
    if ((int)uVar21 == 0) {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar6,puVar17[5],0);
      iVar14 = *piVar2;
      if (iVar14 == 0) goto LAB_00269212;
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar6,0);
    }
    else {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar14 + uVar13 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      uVar21 = FixedToFP(uVar21,0,0,0,0x20);
      *puVar17 = 0;
      UIMarquee::Play(iVar6,-((float)uVar21 / 10.0),0x41200000,puVar17[5]);
    }
    *(undefined1 *)(unaff_r6 + 0xc0) = 0;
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
      uVar16 = *(undefined4 *)(unaff_r6 + 0xb8);
      iVar14 = *(int *)(unaff_r6 + 0xbc);
      uVar21 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar21);
      uVar21 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(uVar16,(int)uVar21);
      iVar9 = ___divsi3(uVar5,(int)uVar21 / 10);
      if (iVar4 != iVar9) {
        return 0;
      }
      *(int *)(unaff_r6 + 0xbc) = iVar14 + -1;
      *(undefined1 *)(unaff_r6 + 0xc0) = 1;
      if (0 < iVar14 + -1) {
        return 0;
      }
      *(undefined4 *)(unaff_r6 + 0xb4) = uVar16;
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
LAB_00269212:
  iVar6 = func_0x00e899f0();
  puVar17[-1] = 0x269217;
  puVar17[-2] = pppppppuVar15;
  puVar17[-3] = iVar9;
  puVar17[-4] = iVar14;
  puVar17[-5] = uVar13;
  puVar17[-6] = iVar4;
  puVar17[-7] = unaff_r6 + 0x90;
  puVar17[-8] = puVar1;
  if (cRam0141ed10 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar5;
    cRam0141ed10 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0xbc);
  iVar14 = Res2DManager::GetInstance(0,0);
  if (iVar14 != 0) {
    iVar9 = *(int *)(iVar14 + 0x1c);
  }
  iVar12 = iVar6;
  if (iVar14 == 0 || iVar9 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar14 = func_0x00e899f0();
    puVar17[-0xd] = 0x269469;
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
    puVar17[-0x13] = 0x2694cd;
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
  puVar17[-0xb] = PTR_DAT_0127eeec;
  do {
    uVar8 = (uint)*(byte *)(iVar6 + 0xc1);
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
                    if (iVar9 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar12 < (int)uVar13) {
      iVar9 = *(int *)(iVar6 + 0x90);
      if (iVar9 == 0) goto LAB_00269460;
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
      if (iVar4 == 0) goto LAB_00269460;
      if (*(uint *)(iVar4 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar9 + uVar13 * 4 + 0x10);
      if (iVar9 == 0) goto LAB_00269460;
      iVar4 = -(uint)*(byte *)(iVar4 + uVar13 + 0x10);
      uVar21 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar8 = *(uint *)(*(int *)(*(int *)puVar17[-0xb] + 0x50) + 0x18);
      puVar17[-0xc] = 0;
      UIMarquee::Play(iVar9,(int)uVar21,uVar8 ^ 0x80000000,0xffffffff);
      iVar4 = *(int *)(iVar6 + 0x90);
      if (iVar4 == 0) goto LAB_00269460;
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
      if (iVar14 == 0 || iVar9 == 0) goto LAB_00269460;
      func_0x00e97d5c(puVar17 + -10,0x1f);
      iVar14 = (**(code **)puVar17[-9])(puVar17[-10],0);
      iVar9 = 0;
      if (iVar14 != 0) {
        iVar9 = *(int *)(iVar14 + 0x3c);
      }
      if (iVar14 == 0 || iVar9 == 0) goto LAB_00269460;
LAB_0026943e:
      puVar17[-0xc] = 0;
      uVar8 = UIImage::SetTexture(iVar9,uVar5,1,10);
    }
    uVar13 = uVar13 + 1;
    if (8 < (int)uVar13) {
      return uVar8;
    }
  } while( true );
}



// bool StatisticsUI__UpdateCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264e30

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint StatisticsUI::UpdateCash(int param_1)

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
  
  if (cRam0141ed14 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar3 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar3;
    cRam0141ed14 = '\x01';
  }
  iStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_3c,0,0);
  puVar1 = (undefined8 *)(param_1 + 0xc4);
  uStack_64 = *(undefined4 *)puVar1;
  uStack_60 = *(undefined4 *)(param_1 + 200);
  iVar3 = *(int *)(param_1 + 0xcc);
  uStack_68 = uStack_34;
  uStack_58 = 0;
  iStack_5c = iVar3;
  System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
  iStack_2c = uStack_40;
  uStack_30 = uStack_44;
  iVar4 = *(int *)(param_1 + 0xbc);
  if (iVar4 < 1) {
    return 1;
  }
  if (*(char *)(param_1 + 0xc1) == '\0') {
    dVar16 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
    if (dVar16 < 1.0) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0xbc);
  }
  uVar9 = 9 - iVar4;
  if (*(char *)(param_1 + 0xc0) != '\0') {
    uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar13);
    uVar13 = CONCAT44(uVar5,uVar5);
    uVar14 = FPToFixed(uVar13,0,0,3,0x20);
    piVar2 = (int *)(param_1 + 0x90);
    iVar4 = *piVar2;
    iVar11 = (int)uVar14;
    uVar5 = ___modsi3(*(undefined4 *)(param_1 + 0xb8),iVar11);
    puStack_54 = (undefined8 *)___divsi3(uVar5,iVar11 / 10);
    iVar3 = param_1;
    if (iVar4 == 0) goto LAB_00269212;
    if (*(uint *)(iVar4 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_00269212;
    uVar5 = UIMarquee::GetVelocity(iVar6,0);
    uVar14 = CONCAT44(extraout_s1,uVar5);
    iVar6 = *piVar2;
    iVar11 = 0;
    iVar4 = param_1;
    if (iVar6 == 0) goto LAB_00269212;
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
    if (iVar11 == 0) goto LAB_00269212;
    if (*(uint *)(iVar11 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
    if (iVar6 == 0) goto LAB_00269212;
    uVar15 = FPToFixed(uVar13,0,0,3,0x20);
    fVar7 = (float)UIMarquee::GetMarqueePos(iVar6,0);
    iVar11 = *piVar2;
    if (iVar11 == 0) goto LAB_00269212;
    uVar13 = FixedToFP((uVar15 << 0x20) + (uVar15 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar13 <= fVar7) {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar13,2,0x20);
    }
    else {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      iVar11 = UIMarquee::GetMarqueeMaxPos(iVar6,0);
      iVar4 = *piVar2;
      if (iVar4 == 0) goto LAB_00269212;
      if (*(uint *)(iVar4 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      uVar13 = FloatVectorSub(CONCAT44(iVar11,iVar11),uVar13,2,0x20);
      uVar5 = UIMarquee::GetMarqueePos(iVar6,0);
      uVar13 = FloatVectorAdd(uVar13,CONCAT44(uVar5,uVar5),2);
    }
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    iVar11 = *piVar2;
    iVar4 = param_1;
    if (iVar11 == 0) goto LAB_00269212;
    if ((int)uVar13 == 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      UIMarquee::SetSelection(iVar6,puStack_54,0);
      iVar11 = *piVar2;
      if (iVar11 == 0) goto LAB_00269212;
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      UIMarquee::Stop(iVar6,0);
    }
    else {
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = *(int *)(iVar11 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) goto LAB_00269212;
      uVar13 = FixedToFP(uVar13,0,0,0,0x20);
      uStack_68 = 0;
      UIMarquee::Play(iVar6,-((float)uVar13 / 10.0),0x41200000,puStack_54);
    }
    *(undefined1 *)(param_1 + 0xc0) = 0;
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
      uVar12 = *(undefined4 *)(param_1 + 0xb8);
      iVar11 = *(int *)(param_1 + 0xbc);
      uVar13 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar13);
      uVar13 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(uVar12,(int)uVar13);
      iVar4 = ___divsi3(uVar5,(int)uVar13 / 10);
      if (iVar3 != iVar4) {
        return 0;
      }
      *(int *)(param_1 + 0xbc) = iVar11 + -1;
      *(undefined1 *)(param_1 + 0xc0) = 1;
      if (0 < iVar11 + -1) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0xb4) = uVar12;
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
LAB_00269212:
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x269217;
  puStack_88 = puVar1;
  iStack_84 = param_1 + 0x90;
  iStack_80 = iVar3;
  uStack_7c = uVar9;
  iStack_78 = iVar11;
  iStack_74 = iVar4;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ed10 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar5;
    cRam0141ed10 = '\x01';
  }
  iVar3 = *(int *)(iVar6 + 0xbc);
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    iVar4 = *(int *)(iVar11 + 0x1c);
  }
  iVar10 = iVar6;
  if (iVar11 == 0 || iVar4 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar11 = func_0x00e899f0();
    uStack_9c = 0x269469;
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
  piStack_94 = (int *)PTR_DAT_0127eeec;
  do {
    uVar8 = (uint)*(byte *)(iVar6 + 0xc1);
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
                    if (iVar4 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar10 < (int)uVar9) {
      iVar4 = *(int *)(iVar6 + 0x90);
      if (iVar4 == 0) goto LAB_00269460;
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
      if (iVar3 == 0) goto LAB_00269460;
      if (*(uint *)(iVar3 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
      if (iVar4 == 0) goto LAB_00269460;
      iVar3 = -(uint)*(byte *)(iVar3 + uVar9 + 0x10);
      uVar13 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uStack_98 = 0;
      UIMarquee::Play(iVar4,(int)uVar13,*(uint *)(*(int *)(*piStack_94 + 0x50) + 0x18) ^ 0x80000000,
                      0xffffffff);
      iVar3 = *(int *)(iVar6 + 0x90);
      if (iVar3 == 0) goto LAB_00269460;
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
      if (iVar11 == 0 || iVar4 == 0) goto LAB_00269460;
      func_0x00e97d5c(&uStack_90,0x1f);
      iVar11 = (*(code *)*puStack_8c)(uStack_90,0);
      iVar4 = 0;
      if (iVar11 != 0) {
        iVar4 = *(int *)(iVar11 + 0x3c);
      }
      if (iVar11 == 0 || iVar4 == 0) goto LAB_00269460;
LAB_0026943e:
      uStack_98 = 0;
      uVar8 = UIImage::SetTexture(iVar4,uVar5,1,10);
    }
    uVar9 = uVar9 + 1;
    if (8 < (int)uVar9) {
      return uVar8;
    }
  } while( true );
}



// void StatisticsUI__PlayMarquee (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x265218

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint StatisticsUI::PlayMarquee(int param_1)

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
  
  if (cRam0141ed10 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar1;
    cRam0141ed10 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0xbc);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = *(int *)(iVar2 + 0x1c);
  }
  iVar5 = param_1;
  if (iVar2 == 0 || unaff_r6 == 0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    iVar4 = func_0x00e899f0();
    uStack_34 = 0x269469;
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
  piStack_2c = (int *)PTR_DAT_0127eeec;
  do {
    uVar3 = (uint)*(byte *)(param_1 + 0xc1);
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
                    if (iVar2 != 0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if (iVar5 < (int)uVar7) {
      iVar2 = *(int *)(param_1 + 0x90);
      if (iVar2 == 0) goto LAB_00269460;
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
      if (iVar6 == 0) goto LAB_00269460;
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar2 == 0) goto LAB_00269460;
      iVar6 = -(uint)*(byte *)(iVar6 + uVar7 + 0x10);
      uVar8 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uStack_30 = 0;
      UIMarquee::Play(iVar2,(int)uVar8,*(uint *)(*(int *)(*piStack_2c + 0x50) + 0x18) ^ 0x80000000,
                      0xffffffff);
      iVar6 = *(int *)(param_1 + 0x90);
      if (iVar6 == 0) goto LAB_00269460;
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
      if (iVar4 == 0 || iVar2 == 0) goto LAB_00269460;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*uStack_24)(uStack_28,0);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x3c);
      }
      if (iVar4 == 0 || iVar2 == 0) goto LAB_00269460;
LAB_0026943e:
      uStack_30 = 0;
      uVar3 = UIImage::SetTexture(iVar2,uVar1,1,10);
    }
    uVar7 = uVar7 + 1;
    if (8 < (int)uVar7) {
      return uVar3;
    }
  } while( true );
}



// bool StatisticsUI__IsUnlockEquip (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x265468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint StatisticsUI::IsUnlockEquip(int param_1)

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



// int32_t StatisticsUI__GetValue (StatisticsUI_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x2654cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StatisticsUI::GetValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// void StatisticsUI__Exit (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x265518

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * StatisticsUI::Exit(int param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int iVar13;
  int iVar14;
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
  char *pcVar15;
  uint uVar16;
  undefined *unaff_r6;
  int **ppiVar17;
  int unaff_r8;
  undefined *unaff_r10;
  undefined *puVar18;
  uint unaff_r11;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar21;
  undefined1 auStack_720 [4];
  int iStack_71c;
  undefined1 auStack_718 [4];
  undefined1 auStack_714 [4];
  undefined4 uStack_710;
  undefined *puStack_6fc;
  int iStack_6f8;
  int ***pppiStack_6f4;
  int iStack_6f0;
  undefined1 *puStack_6ec;
  int **ppiStack_688;
  undefined4 uStack_684;
  undefined1 auStack_680 [4];
  int iStack_67c;
  undefined4 *puStack_678;
  undefined4 *puStack_674;
  undefined4 *puStack_670;
  undefined4 uStack_66c;
  undefined4 *puStack_668;
  undefined4 uStack_664;
  undefined4 *puStack_660;
  undefined4 uStack_65c;
  undefined4 *puStack_658;
  undefined4 uStack_654;
  undefined4 *puStack_650;
  int iStack_64c;
  int iStack_648;
  undefined1 auStack_644 [4];
  uint uStack_640;
  undefined *puStack_62c;
  int iStack_628;
  int **ppiStack_624;
  int iStack_620;
  undefined1 *puStack_61c;
  int *piStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  char *pcStack_5a0;
  int iStack_59c;
  int iStack_598;
  undefined4 uStack_594;
  int iStack_590;
  int iStack_58c;
  int iStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  int iStack_57c;
  undefined4 uStack_568;
  int iStack_564;
  undefined4 *puStack_560;
  int *piStack_55c;
  int iStack_558;
  undefined4 *puStack_554;
  undefined4 *puStack_550;
  undefined4 uStack_54c;
  undefined4 *puStack_548;
  undefined4 uStack_544;
  undefined4 *puStack_540;
  undefined4 uStack_53c;
  undefined4 *puStack_538;
  undefined8 uStack_534;
  int iStack_52c;
  int iStack_528;
  undefined1 auStack_524 [4];
  undefined4 uStack_520;
  undefined *puStack_50c;
  int iStack_508;
  int **ppiStack_504;
  int iStack_500;
  undefined1 *puStack_4fc;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  int iStack_4e4;
  int *piStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  int iStack_474;
  char *pcStack_470;
  int iStack_46c;
  undefined4 uStack_464;
  int iStack_460;
  int iStack_45c;
  int iStack_458;
  undefined4 uStack_454;
  undefined4 auStack_450 [3];
  undefined4 uStack_444;
  int iStack_440;
  undefined4 *puStack_43c;
  int *piStack_438;
  int iStack_434;
  undefined4 *puStack_430;
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined8 uStack_410;
  int iStack_408;
  undefined1 auStack_404 [4];
  int *piStack_400;
  undefined *puStack_3ec;
  int iStack_3e8;
  int *piStack_3e4;
  int iStack_3e0;
  undefined1 *puStack_3dc;
  int iStack_3d0;
  int iStack_3cc;
  undefined4 uStack_3c8;
  int iStack_3c4;
  int aiStack_368 [4];
  int iStack_358;
  undefined4 *puStack_354;
  int *piStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int **ppiStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  int *piStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  int iStack_270;
  int iStack_26c;
  int aiStack_268 [2];
  undefined1 auStack_260 [12];
  undefined4 uStack_254;
  int iStack_250;
  undefined4 *puStack_24c;
  int *piStack_248;
  int iStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  undefined8 uStack_220;
  int iStack_218;
  undefined1 auStack_214 [4];
  int iStack_210;
  undefined *puStack_1fc;
  int iStack_1f8;
  int **ppiStack_1f4;
  int iStack_1f0;
  undefined1 *puStack_1ec;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int iStack_170;
  int iStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int aiStack_158 [4];
  undefined4 uStack_148;
  int iStack_144;
  undefined4 *puStack_140;
  int *piStack_13c;
  int iStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  int iStack_108;
  undefined1 auStack_104 [4];
  int iStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  int iStack_54;
  char *pcStack_50;
  undefined *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int *piStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ed18 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    uVar8 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar8;
    cRam0141ed18 = '\x01';
  }
  UnityEngine.Time::set_timeScale(0,0x3f800000,0);
  pcVar15 = &cRam0141ed18;
  if (*(int *)(param_1 + 0x10) == 0) {
LAB_00269a50:
    func_0x00e899f0();
  }
  else {
    UserState::UnLockEquip(*(int *)(param_1 + 0x10),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_00269a50;
    Lobby::set_IsMasterPlayer(iVar9,0,0);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_00269a50;
    UserState::SetCash(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xac),0);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_00269a50;
    UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa8),0);
    unaff_r10 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_00269a50;
    iVar9 = GameWorld::get_State(iVar9,0);
    pcVar10 = &cRam0141ed18;
    if (iVar9 != 2) goto LAB_0026990e;
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (unaff_r8 = GameApp::GetUserState(iVar9,0), unaff_r8 == 0))
    goto LAB_00269a50;
    unaff_r11 = UserState::GetStage(unaff_r8,0);
    pcVar15 = PTR_DAT_0127cb44;
    iVar9 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pcVar15;
    }
    unaff_r6 = pcVar15;
    if (*(int *)(*(int *)(iVar9 + 0x50) + 0x50) <= (int)unaff_r11) {
LAB_0026990e:
      pcVar15 = pcVar10;
      if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        GameApp::Save(iVar9,0);
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar9 = Player::get_Hp(*(int *)(param_1 + 0xc),0);
          if (iVar9 < 1) {
            if (*(int *)(param_1 + 0x10) != 0) {
              UserState::AtomicDeadTimer(*(int *)(param_1 + 0x10),0);
              if (*(int *)(param_1 + 0x10) != 0) {
                iVar9 = UserState::GetDeadTimer(*(int *)(param_1 + 0x10),0);
                if (iVar9 != 0) goto LAB_0026996c;
                pcVar15 = (char *)UnityEngine.Random::Range(0,0,2,0);
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  iVar9 = func_0x00e97f1c();
                }
                iVar9 = UIConstant::GetMessage(iVar9,pcVar15 + 0x13);
                if (iVar9 != 0) {
                  unaff_r8 = System.String::Replace
                                       (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,
                                        *(undefined4 *)PTR_DAT_0127c910,0);
                  pcVar15 = PTR_DAT_0127e7f0;
                  unaff_r6 = *(undefined **)(param_1 + 0x3c);
                  iVar9 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)pcVar15;
                  }
                  if (unaff_r6 != (undefined *)0x0) {
                    uStack_40 = 0;
                    MessageBoxUI::CreateQuery
                              (unaff_r6,unaff_r8,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar9 + 0x50) + 9));
                    if (*(int *)(param_1 + 0x3c) != 0) {
                      func_0x00e97d5c(&uStack_28,0xe);
                      piVar12 = (int *)(*(code *)*uStack_24)(uStack_28);
                      return piVar12;
                    }
                  }
                }
              }
            }
          }
          else {
LAB_0026996c:
            if (*(int *)(param_1 + 8) != 0) {
              func_0x00e97d5c(&uStack_28,7);
              (*(code *)*uStack_24)(uStack_28);
              piVar12 = (int *)UnityEngine.Application::LoadLevel
                                         (0,*(undefined4 *)PTR_DAT_0127f040,0);
              return piVar12;
            }
          }
        }
      }
      goto LAB_00269a50;
    }
    iStack_2c = UserState::GetSubStage(unaff_r8,0);
    iVar9 = *(int *)pcVar15;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pcVar15;
    }
    piStack_30 = (int *)pcVar15;
    unaff_r6 = (undefined *)(iStack_2c + 1);
    iVar13 = *(int *)(*(int *)(iVar9 + 0x50) + 0x54);
    iStack_2c = iVar13 * unaff_r11 + iStack_2c;
    if (unaff_r6 != (undefined *)(iVar13 + -1)) {
LAB_002698a2:
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *piStack_30;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50);
      unaff_r6 = (undefined *)___modsi3(unaff_r6,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x54));
      pcVar10 = (char *)___modsi3(unaff_r11,uVar8);
      unaff_r11 = 0;
      iVar9 = UserState::GetCompletedLevelId(unaff_r8,0);
      if (iVar9 < iStack_2c) {
        UserState::SetCompletedLevelId(unaff_r8,iStack_2c,0);
      }
      UserState::SetStage(unaff_r8,(uint)pcVar10 & 0xff,0);
      UserState::SetSubStage(unaff_r8,(uint)unaff_r6 & 0xff,0);
      uStack_40 = 0;
      UserState::SetStageState(unaff_r8,pcVar10,unaff_r6,1);
      goto LAB_0026990e;
    }
    if (unaff_r11 == 4) {
LAB_00269780:
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar9 = UserState::get_Achievement(*(int *)(param_1 + 0x10),0), iVar9 != 0)) {
        AchievementState::CheckAchievement_FiveLevels(iVar9,0);
        if ((*(int *)(param_1 + 0x10) != 0) &&
           (iVar9 = UserState::get_Achievement(*(int *)(param_1 + 0x10),0), iVar9 != 0)) {
LAB_002697e2:
          AchievementState::SubmitAllToGameCenter(iVar9,0);
          goto LAB_002697e8;
        }
      }
      goto LAB_00269a50;
    }
    if (unaff_r11 == 2) {
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar9 = UserState::get_Achievement(*(int *)(param_1 + 0x10),0), iVar9 != 0)) {
        AchievementState::CheckAchievement_ThreeLevels(iVar9,0);
        if (*(int *)(param_1 + 0x10) != 0) {
          iVar9 = UserState::get_Achievement(*(int *)(param_1 + 0x10),0);
          if (iVar9 == 0) {
            func_0x00e899f0();
            goto LAB_00269780;
          }
          goto LAB_002697e2;
        }
      }
      goto LAB_00269a50;
    }
    if (unaff_r11 != 0) {
LAB_002697e8:
      iVar9 = *(int *)pcVar15;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)pcVar15;
      }
      uStack_34 = unaff_r11 + 1;
      uVar8 = ___modsi3(uStack_34,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50));
      unaff_r6 = (undefined *)0x0;
      iVar9 = UserState::GetCompletedLevelId(unaff_r8,0);
      puVar18 = PTR_DAT_0127ccd8;
      if (iStack_2c <= iVar9) {
LAB_00269878:
        uStack_40 = 0;
        UserState::SetStageState(unaff_r8,uVar8,0,1);
        uStack_40 = 0;
        UserState::SetStageState(unaff_r8,uVar8,5,1);
        iVar9 = *piStack_30;
        iStack_2c = iStack_2c + 1;
        unaff_r11 = uStack_34;
        goto LAB_002698a2;
      }
      iVar9 = *(int *)(param_1 + 0x10);
      iVar13 = *(int *)PTR_DAT_0127ccd8;
      uStack_3c = uVar8;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        iStack_38 = iVar9;
        func_0x00e97f1c();
        iVar13 = *(int *)puVar18;
        iVar9 = iStack_38;
      }
      pcVar15 = *(char **)(*(int *)(iVar13 + 0x50) + 0x2c);
      if (pcVar15 != (char *)0x0) {
        iStack_38 = iVar9;
        if (*(uint *)(pcVar15 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iStack_38 != 0) {
          UserState::AddCash(iStack_38,*(undefined4 *)(pcVar15 + unaff_r11 * 4 + 0x10),0);
          uVar8 = uStack_3c;
          goto LAB_00269878;
        }
      }
      goto LAB_00269a50;
    }
    if ((*(int *)(param_1 + 0x10) == 0) ||
       (iVar9 = UserState::get_Achievement(*(int *)(param_1 + 0x10),0), iVar9 == 0))
    goto LAB_00269a50;
    AchievementState::CheckAchievement_FirstLevel(iVar9,0);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_00269a50;
    iVar9 = UserState::get_Achievement(*(int *)(param_1 + 0x10),0);
    if (iVar9 != 0) goto LAB_002697e2;
  }
  uVar21 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar21 >> 0x20);
  iVar9 = (int)uVar21;
  uStack_44 = 0x269a59;
  iStack_60 = unaff_r8;
  puStack_5c = unaff_r10;
  puStack_58 = (undefined *)unaff_r11;
  iStack_54 = param_1;
  pcStack_50 = pcVar15;
  puStack_4c = unaff_r6;
  iStack_48 = (int)register0x00000054 + -8;
  if (cRam0141ed1c == '\0') {
    uVar8 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar8;
    uVar8 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar8;
    cRam0141ed1c = '\x01';
  }
  StatisticsBaseUI::HandleEvent(iVar9,piVar12,extraout_r2_09);
  if (piVar12 == *(int **)(iVar9 + 0x24)) {
    if ((*(byte *)(iVar9 + 0xc1) & 0xfe) == 4) {
      return (int *)0x4;
    }
    *(undefined1 *)(iVar9 + 0xc1) = 3;
    SetExpVisible(iVar9,1);
    SetComboVisible(iVar9,1);
    SetPickupVisible(iVar9,1);
    if (*(int *)(iVar9 + 0x10) != 0) {
      UserState::SetCash(*(int *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0xac),0);
      if (*(int *)(iVar9 + 0x10) != 0) {
        UserState::SetExp(*(int *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0xa8),0);
        CalcExp(iVar9);
        uVar3 = IsUnlockEquip(iVar9);
        *(undefined1 *)(iVar9 + 0x9c) = uVar3;
        if (*(int *)(iVar9 + 0xc) != 0) {
          iVar13 = Player::GetMonsterCash(*(int *)(iVar9 + 0xc),0);
          if (*(int *)(iVar9 + 0xc) != 0) {
            iVar14 = Player::GetBossCash(*(int *)(iVar9 + 0xc),0);
            if (*(int *)(iVar9 + 0xc) != 0) {
              iVar5 = Player::GetBounsCash(*(int *)(iVar9 + 0xc),0);
              if (*(int *)(iVar9 + 0xc) != 0) {
                iVar6 = Player::GetPickupCash(*(int *)(iVar9 + 0xc),0);
                *(int *)(iVar9 + 0xb8) = iVar14 + iVar13 + iVar5 + iVar6;
                iVar13 = System.Int32::ToString((int *)(iVar9 + 0xb8),0);
                if (iVar13 != 0) {
                  uVar8 = System.String::get_Length(iVar13,0);
                  *(undefined4 *)(iVar9 + 0xbc) = uVar8;
                  iVar13 = Res2DManager::GetInstance(0,0);
                  if (iVar13 != 0) {
                    iVar5 = *(int *)(iVar13 + 0x1c);
                  }
                  if (iVar13 != 0 && iVar5 != 0) {
                    iVar13 = extraout_r2_10;
                    uVar8 = extraout_s1;
                    if (*(uint *)(iVar5 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar13 = extraout_r2_11;
                      uVar8 = extraout_s1_00;
                    }
                    iVar6 = *(int *)(iVar9 + 0xbc);
                    uVar4 = *(undefined4 *)(iVar5 + 0x4c);
                    iVar14 = 4;
                    uStack_6c = uVar4;
                    do {
                      uVar16 = iVar14 - 4;
                      if ((int)uVar16 < 9 - iVar6) {
                        iVar5 = *(int *)(iVar9 + 0x90);
                        if (iVar5 == 0) goto LAB_0026a022;
                        if (*(uint *)(iVar5 + 0xc) <= uVar16) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar13 = extraout_r2_12;
                        }
                        iVar5 = *(int *)(iVar5 + iVar14 * 4);
                        if (iVar5 != 0) {
                          iVar13 = *(int *)(iVar5 + 0x3c);
                        }
                        if (iVar5 == 0 || iVar13 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&uStack_68,0x1f);
                        iVar5 = (*(code *)*puStack_64)(uStack_68,0);
                        iVar13 = 0;
                        if (iVar5 != 0) {
                          iVar13 = *(int *)(iVar5 + 0x3c);
                        }
                        if (iVar5 == 0 || iVar13 == 0) goto LAB_0026a022;
                        uStack_74 = 0;
                        UIImage::SetTexture(iVar13,uVar4,1,0);
                        iVar13 = extraout_r2_13;
                        uVar8 = extraout_s1_01;
                      }
                      else {
                        uVar21 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(iVar9 + 0xbc)),0,0,0,0x20)
                        ;
                        uVar8 = _powf(0x41200000,(int)uVar21);
                        uVar21 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
                        uVar8 = ___modsi3(*(undefined4 *)(iVar9 + 0xb8),(int)uVar21);
                        uVar8 = ___divsi3(uVar8,(int)uVar21 / 10);
                        iVar13 = *(int *)(iVar9 + 0x90);
                        if (iVar13 == 0) goto LAB_0026a022;
                        if (*(uint *)(iVar13 + 0xc) <= uVar16) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar13 = *(int *)(iVar13 + iVar14 * 4);
                        if (iVar13 == 0) goto LAB_0026a022;
                        UIMarquee::SetSelection(iVar13,uVar8,0);
                        uVar4 = uStack_6c;
                        iVar13 = *(int *)(iVar9 + 0x90);
                        if (iVar13 == 0) goto LAB_0026a022;
                        if (*(uint *)(iVar13 + 0xc) <= uVar16) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar13 = *(int *)(iVar13 + iVar14 * 4);
                        if (iVar13 == 0) goto LAB_0026a022;
                        UIMarquee::Stop(iVar13,0);
                        iVar13 = *(int *)(iVar9 + 0x90);
                        if (iVar13 == 0) goto LAB_0026a022;
                        iVar5 = extraout_r2_14;
                        if (*(uint *)(iVar13 + 0xc) <= uVar16) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar5 = extraout_r2_15;
                        }
                        iVar13 = *(int *)(iVar13 + iVar14 * 4);
                        if (iVar13 != 0) {
                          iVar5 = *(int *)(iVar13 + 0x3c);
                        }
                        if (iVar13 == 0 || iVar5 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&uStack_68,0x1f);
                        iVar5 = (*(code *)*puStack_64)(uStack_68,0);
                        iVar13 = 0;
                        if (iVar5 != 0) {
                          iVar13 = *(int *)(iVar5 + 0x3c);
                        }
                        if (iVar5 == 0 || iVar13 == 0) goto LAB_0026a022;
                        uStack_74 = 0;
                        UIImage::SetTexture(iVar13,uVar4,1,10);
                        *(int *)(iVar9 + 0xbc) = *(int *)(iVar9 + 0xbc) + -1;
                        iVar13 = extraout_r2_16;
                        uVar8 = extraout_s1_02;
                      }
                      iVar5 = iVar14 + -3;
                      iVar14 = iVar14 + 1;
                    } while (iVar5 < 9);
                    if (*(int *)(iVar9 + 0x28) != 0) {
                      UIControl::set_Enable(*(int *)(iVar9 + 0x28),1,0);
                      iVar9 = AudioManager::GetInstance(0,0);
                      puVar18 = PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (iVar9 != 0) {
                        piVar12 = (int *)AudioManager::PlaySound
                                                   (iVar9,**(undefined4 **)(*(int *)puVar18 + 0x50),
                                                    0);
                        return piVar12;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_0026a022;
  }
  if (piVar12 != *(int **)(iVar9 + 0x28)) {
    piVar11 = *(int **)(iVar9 + 0x3c);
    if (piVar12 != piVar11) {
      return piVar11;
    }
    if (piVar11 != (int *)0x0) {
      piVar12 = (int *)MessageBoxUI::GetEventID(piVar11,0);
      puVar18 = PTR_DAT_0127e7f0;
      iVar13 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar18;
      }
      iVar14 = *(int *)(iVar13 + 0x50);
      if (piVar12 == (int *)(uint)*(byte *)(iVar14 + 9)) {
        iVar13 = AudioManager::GetInstance(0,0);
        puVar18 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar13 != 0) &&
           (AudioManager::PlaySound(iVar13,**(undefined4 **)(*(int *)puVar18 + 0x50),0),
           *(int *)(iVar9 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_68,0xd);
          (*(code *)*puStack_64)(uStack_68);
          if (*(int *)(iVar9 + 8) != 0) {
            func_0x00e97d5c(&uStack_68,7);
            (*(code *)*puStack_64)(uStack_68);
            if (extraout_r2_09 == 10) {
              iVar13 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                iVar13 = func_0x00e97f1c();
              }
              UIConstant::GotoShopAndCustomize(iVar13,1,4);
              if (*(int *)(iVar9 + 0x10) == 0) goto LAB_0026a022;
              *(undefined1 *)(*(int *)(iVar9 + 0x10) + 0x8a) = 1;
              uVar8 = *(undefined4 *)PTR_DAT_0127e698;
            }
            else {
              uVar8 = *(undefined4 *)PTR_DAT_0127f040;
            }
            piVar12 = (int *)UnityEngine.Application::LoadLevel(0,uVar8,0);
            return piVar12;
          }
        }
      }
      else {
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)(*(int *)puVar18 + 0x50);
        }
        if (piVar12 != (int *)(uint)*(byte *)(iVar14 + 0x18)) {
          return (int *)(uint)*(byte *)(iVar14 + 0x18);
        }
        iVar13 = AudioManager::GetInstance(0,0);
        puVar18 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar13 != 0) {
          piVar12 = (int *)AudioManager::PlaySound
                                     (iVar13,**(undefined4 **)(*(int *)puVar18 + 0x50),0);
          if (extraout_r2_09 != 9) {
            return piVar12;
          }
          if (*(int *)(iVar9 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_68,0xd);
            piVar12 = (int *)(*(code *)*puStack_64)(uStack_68);
            return piVar12;
          }
        }
      }
    }
    goto LAB_0026a022;
  }
  cVar1 = *(char *)(iVar9 + 0xc1);
  if (cVar1 == '\x05') {
LAB_00269fd0:
    Exit(iVar9);
  }
  else if (cVar1 == '\x04') {
    if (*(char *)(iVar9 + 0x9d) == '\0') goto LAB_00269fd0;
    *(undefined1 *)(iVar9 + 0xc1) = 5;
    SetUnlockEquipPanel(iVar9,0);
LAB_00269ef8:
    UnlockStage(iVar9);
  }
  else if (cVar1 == '\x03') {
    if (*(char *)(iVar9 + 0x9c) == '\0') {
      if (*(char *)(iVar9 + 0x9d) == '\0') goto LAB_00269fd0;
      *(undefined1 *)(iVar9 + 0xc1) = 5;
      SetStatisticsPanel(iVar9,0);
      goto LAB_00269ef8;
    }
    *(undefined1 *)(iVar9 + 0xc1) = 4;
    SetStatisticsPanel(iVar9,0);
    UnlockEquip(iVar9);
  }
  iVar9 = AudioManager::GetInstance(0,0);
  puVar18 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar9 == 0) {
LAB_0026a022:
    uVar21 = func_0x00e899f0();
    uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar9 = (int)uVar21;
    SetExpVisible();
    SetComboVisible(iVar9,uVar8);
    SetPickupVisible(iVar9,uVar8);
    if (*(int *)(iVar9 + 0x84) != 0) {
      UIControl::set_Visible(*(int *)(iVar9 + 0x84),uVar8,0);
      iVar13 = *(int *)(iVar9 + 0x88);
      if (iVar13 != 0) {
        for (uVar16 = 0; (int)uVar16 < (int)*(uint *)(iVar13 + 0xc); uVar16 = uVar16 + 1) {
          if (*(uint *)(iVar13 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = *(int *)(iVar13 + 0x10 + uVar16 * 4);
          if (iVar14 == 0) goto LAB_0026a0ee;
          UIControl::set_Visible(iVar14,uVar8,0);
        }
        iVar13 = *(int *)(iVar9 + 0x90);
        if (iVar13 != 0) {
          for (uVar16 = 0; (int)uVar16 < (int)*(uint *)(iVar13 + 0xc); uVar16 = uVar16 + 1) {
            if (*(uint *)(iVar13 + 0xc) <= uVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar14 = *(int *)(iVar13 + 0x10 + uVar16 * 4);
            if (iVar14 == 0) goto LAB_0026a0ee;
            UIControl::set_Visible(iVar14,uVar8,0);
          }
          iVar9 = *(int *)(iVar9 + 0x8c);
          if (iVar9 != 0) {
            piVar12 = (int *)0x0;
            while( true ) {
              piVar11 = *(int **)(iVar9 + 0xc);
              if ((int)piVar11 <= (int)piVar12) {
                return piVar11;
              }
              if (piVar11 <= piVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar13 = *(int *)(iVar9 + 0x10 + (int)piVar12 * 4);
              if (iVar13 == 0) break;
              UIControl::set_Visible(iVar13,uVar8,0);
              piVar12 = (int *)((int)piVar12 + 1);
            }
          }
        }
      }
    }
LAB_0026a0ee:
    piVar12 = (int *)func_0x00e899f0();
    return piVar12;
  }
  uVar8 = **(undefined4 **)(*(int *)puVar18 + 0x50);
  puVar18 = puStack_5c;
  uVar19 = (uint)puStack_58;
  uVar16 = (uint)bRam0141c428;
  puStack_5c = (undefined *)iStack_60;
  puStack_58 = puVar18;
  if (uVar16 == 0) {
    uVar4 = func_0x00e8e844(0x77,uVar8,0);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar16 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar16;
  }
  iVar13 = AudioManager::LoadSound(uVar16,uVar8);
  if (iVar13 != 0) {
    uVar8 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar8,0);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar8,0);
    if (iVar14 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar8 = UnityEngine.Component::get_transform(iVar9,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar8,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar14,0);
        iVar6 = UnityEngine.Component::get_transform(iVar9,0);
        if ((iVar6 != 0) && (UnityEngine.Transform::get_position(&uStack_68,iVar6,0), iVar5 != 0)) {
          UnityEngine.Transform::set_position(iVar5,uStack_68,puStack_64,iStack_60);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar8,0);
          if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar12 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar12,iVar13,0);
            UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iVar9 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar12,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
            UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar9 + 0x10),0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar13,0);
            piVar12 = (int *)UnityEngine.Object::Destroy(0,iVar14,uVar8,0);
            return piVar12;
          }
        }
      }
    }
  }
  uStack_114 = func_0x00e899f0();
  cVar1 = cRam0141c40c;
  uStack_70 = 0x64315;
  puStack_e4 = &uStack_74;
  puStack_dc = (undefined1 *)(aiStack_158 + 2);
  iVar14 = iRam00064618 + 0x6434e;
  iStack_e0 = (uRam0006461c | 1) + 0x6435c;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  uStack_10c = extraout_r2;
  iStack_e8 = iVar14;
  uVar8 = func_0x00e0bfbc(auStack_104);
  uVar21 = uStack_114;
  if (cVar1 == '\0') {
    iStack_100 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    iStack_100 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    iStack_100 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iStack_100 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    iStack_100 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar8;
    uVar21 = uStack_114;
  }
  uStack_114._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
  iStack_100 = 0xffffffff;
  iVar5 = AudioManager::LoadMusic(uVar8,uStack_114._4_4_);
  uStack_114 = uVar21;
  iStack_100 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_114,0);
  if (iVar6 != 0) {
    iStack_100 = 0xffffffff;
    func_0x00e97d5c(&uStack_11c,4);
    iStack_100 = 0xffffffff;
    iStack_108 = (*(code *)*puStack_118)(uStack_11c);
    if (iStack_108 == 0) {
      iStack_100 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      iVar14 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_124);
      puStack_130 = (undefined4 *)PTR_DAT_0127c754;
      puStack_134 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_13c = (int *)PTR_DAT_0127c380;
      puStack_140 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_138 = iVar5;
    }
    do {
      iStack_100 = iVar14;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_108);
      iStack_100 = 0xe;
      iVar9 = (*(code *)*puStack_120)(uStack_124);
      if (iVar9 == 0) {
        iVar9 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_100 = 1;
      func_0x00e97d9c(&uStack_12c,0,*puStack_130,iStack_108);
      iStack_100 = 2;
      uVar8 = (*(code *)*puStack_128)(uStack_12c);
      iStack_100 = 3;
      iVar9 = func_0x00055ca4(uVar8,*puStack_134);
      if (iVar9 == 0) {
        iStack_100 = 4;
        iVar9 = func_0x00e899f0();
      }
      iStack_100 = 5;
      iStack_144 = UnityEngine.Object::get_name(iVar9,0);
      iVar9 = iStack_138;
      if (iStack_138 == 0) {
        iStack_100 = 6;
        iVar9 = func_0x00e899f0();
      }
      iStack_100 = 7;
      uVar8 = UnityEngine.Object::get_name(iVar9,0);
      if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) && (*(int *)(*piStack_13c + 0x60) == 0)) {
        iStack_100 = 8;
        uStack_148 = uVar8;
        func_0x00e97f1c();
        uVar8 = uStack_148;
      }
      iStack_100 = 9;
      aiStack_158[2] = 0;
      uVar8 = System.String::Concat(0,*puStack_140,uVar8,uStack_10c);
      iVar9 = iStack_144;
      if (iStack_144 == 0) {
        iStack_100 = 10;
        func_0x00e899f0(10,uVar8);
        uVar8 = extraout_r1;
        iVar9 = extraout_r2_00;
      }
      iStack_100 = 0xb;
      iVar9 = System.String::Equals(iVar9,uVar8,0);
      uVar21 = CONCAT44(puStack_130,&uStack_124);
      iVar14 = 0xd;
    } while (iVar9 == 0);
    iVar9 = 0x75;
LAB_0006457c:
    puVar18 = PTR_DAT_0127c314;
    iStack_100 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_108,*(undefined4 *)PTR_DAT_0127c314);
    uVar21 = uStack_114;
    if (iVar13 != 0) {
      iStack_100 = 0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)puVar18);
      iStack_100 = 0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      uVar21 = uStack_114;
    }
    uStack_114._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
    uStack_114._0_4_ = (undefined4)uVar21;
    if ((iVar9 == 0x6d) || (iVar9 != 0x75)) {
      iStack_100 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_114,uStack_114._4_4_,uStack_10c);
      uStack_114 = uVar21;
      uVar21 = uStack_114;
    }
    uStack_114 = uVar21;
    piVar12 = (int *)func_0x00e0bfa4(auStack_104);
    return piVar12;
  }
  iStack_100 = 0xffffffff;
  func_0x00e899f0();
  iStack_100 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_100 = 0xffffffff;
  func_0x00047c54(iVar9);
  aiStack_158[0] = extraout_r3 << 4;
  iVar6 = iVar5 * 0x80;
  aiStack_158[1] = 0x64617;
  uStack_164 = 0xffffffff;
  uVar16 = (uint)bRam0141c42c;
  iStack_170 = iVar9;
  iStack_16c = iVar13;
  uStack_168 = uVar19;
  iStack_160 = iVar5;
  iStack_15c = iVar14;
  if (uVar16 == 0) {
    uVar8 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar8;
    uVar16 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar16;
  }
  iVar9 = AudioManager::LoadSound(uVar16,extraout_r1_00);
  if (iVar9 != 0) {
    uVar8 = UnityEngine.Object::get_name(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_180 = 0;
    uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar8,extraout_r2_01);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar8,0);
    if (iVar14 != 0) {
      iVar13 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar8 = UnityEngine.Component::get_transform(iVar6,0);
      if (iVar13 != 0) {
        UnityEngine.Transform::set_parent(iVar13,uVar8,0);
        iVar13 = UnityEngine.GameObject::get_transform(iVar14,0);
        iVar5 = UnityEngine.Component::get_transform(iVar6,0);
        if (iVar5 != 0) {
          UnityEngine.Transform::get_position(&uStack_17c,iVar5,0);
          if (iVar13 != 0) {
            uStack_180 = 0;
            UnityEngine.Transform::set_position(iVar13,uStack_17c,uStack_178,uStack_174);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar8,0);
            if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar12 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar12,iVar9,0);
              UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iVar6 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar12,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
              UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar6 + 0x10),0);
              uVar8 = UnityEngine.AudioClip::get_length(iVar9,0);
              piVar12 = (int *)UnityEngine.Object::Destroy(0,iVar14,uVar8,0);
              return piVar12;
            }
          }
        }
      }
    }
  }
  uStack_220 = func_0x00e899f0();
  cVar1 = cRam0141c410;
  uStack_184 = 0x64841;
  ppiStack_1f4 = &piStack_188;
  puStack_1ec = auStack_260;
  iStack_1f8 = iRam00064b3c + 0x6487a;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  iStack_1f0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_188 = aiStack_158;
  uVar8 = func_0x00e0bfbc(auStack_214);
  uVar21 = uStack_220;
  if (cVar1 == '\0') {
    iStack_210 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    iStack_210 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    iStack_210 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iStack_210 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    iStack_210 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar8;
    uVar21 = uStack_220;
  }
  uStack_220._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
  iStack_210 = 0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar8,uStack_220._4_4_);
  uStack_220 = uVar21;
  iStack_210 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((undefined4)uStack_220,0);
  if (iVar5 != 0) {
    iStack_210 = 0xffffffff;
    func_0x00e97d5c(&uStack_228,4);
    iStack_210 = 0xffffffff;
    iStack_218 = (*(code *)*puStack_224)(uStack_228);
    if (iStack_218 == 0) {
      iStack_210 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      iVar14 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_230);
      puStack_23c = (undefined4 *)PTR_DAT_0127c754;
      puStack_240 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_248 = (int *)PTR_DAT_0127c380;
      puStack_24c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_244 = iVar13;
    }
    do {
      iStack_210 = iVar14;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_218);
      iStack_210 = 0xe;
      iVar9 = (*(code *)*puStack_22c)(uStack_230);
      if (iVar9 == 0) {
        iVar9 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_210 = 1;
      func_0x00e97d9c(&uStack_238,0,*puStack_23c,iStack_218);
      iStack_210 = 2;
      uVar8 = (*(code *)*puStack_234)(uStack_238);
      iStack_210 = 3;
      iVar9 = func_0x00055ca4(uVar8,*puStack_240);
      if (iVar9 == 0) {
        iStack_210 = 4;
        iVar9 = func_0x00e899f0();
      }
      iStack_210 = 5;
      iStack_250 = UnityEngine.Object::get_name(iVar9,0);
      iVar9 = iStack_244;
      if (iStack_244 == 0) {
        iStack_210 = 6;
        iVar9 = func_0x00e899f0();
      }
      iStack_210 = 7;
      uVar8 = UnityEngine.Object::get_name(iVar9,0);
      if (((*(byte *)(*piStack_248 + 0xad) & 1) != 0) && (*(int *)(*piStack_248 + 0x60) == 0)) {
        iStack_210 = 8;
        uStack_254 = uVar8;
        func_0x00e97f1c();
        uVar8 = uStack_254;
      }
      iStack_210 = 9;
      uVar8 = System.String::Concat(0,*puStack_24c,uVar8,0);
      iVar9 = iStack_250;
      if (iStack_250 == 0) {
        iStack_210 = 10;
        func_0x00e899f0(10,uVar8);
        uVar8 = extraout_r1_01;
        iVar9 = extraout_r2_02;
      }
      iStack_210 = 0xb;
      iVar9 = System.String::Equals(iVar9,uVar8,0);
      uVar21 = CONCAT44(puStack_23c,&uStack_230);
      iVar14 = 0xd;
    } while (iVar9 == 0);
    iVar9 = 0x73;
LAB_00064aa2:
    puVar18 = PTR_DAT_0127c314;
    iStack_210 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_218,*(undefined4 *)PTR_DAT_0127c314);
    uVar21 = uStack_220;
    if (iVar13 != 0) {
      iStack_210 = 0xffffffff;
      func_0x00e97d9c(&uStack_228,0,*(undefined4 *)puVar18);
      iStack_210 = 0xffffffff;
      (*(code *)*puStack_224)(uStack_228);
      uVar21 = uStack_220;
    }
    uStack_220._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
    uStack_220._0_4_ = (undefined4)uVar21;
    if ((iVar9 == 0x6c) || (iVar9 != 0x73)) {
      iStack_210 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_220,uStack_220._4_4_);
      uStack_220 = uVar21;
      uVar21 = uStack_220;
    }
    uStack_220 = uVar21;
    piVar12 = (int *)func_0x00e0bfa4(auStack_214);
    return piVar12;
  }
  iStack_210 = 0xffffffff;
  func_0x00e899f0();
  iStack_210 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_210 = 0xffffffff;
  uVar21 = func_0x00047c54(iVar6);
  iVar14 = (int)uVar21;
  aiStack_268[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_26c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_268[1] = 0x64b3b;
  uStack_274 = 0xffffffff;
  uVar16 = (uint)bRam0141c430;
  iStack_27c = iVar6;
  iStack_278 = iVar9;
  iStack_270 = iVar13;
  if (uVar16 == 0) {
    uVar8 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar8;
    uVar16 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar16;
  }
  iVar9 = AudioManager::LoadSound(uVar16,(int)((ulonglong)uVar21 >> 0x20));
  if (iVar9 != 0) {
    uVar8 = UnityEngine.Object::get_name(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar8,0);
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar13,uVar8,0);
    if (iVar13 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar13,0);
      uVar8 = UnityEngine.Component::get_transform(iVar14,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar8,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar13,0);
        iVar6 = UnityEngine.Component::get_transform(iVar14,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_288,iVar6,0);
          if (iVar5 != 0) {
            uStack_28c = 0;
            UnityEngine.Transform::set_position(iVar5,uStack_288,uStack_284,uStack_280);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar13,uVar8,0);
            if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar12 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar12,iVar9,0);
              UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iVar14 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar12,1,0);
              UnityEngine.AudioSource::Play(piVar12,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
              UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar14 + 0x10),0);
              uVar8 = UnityEngine.AudioClip::get_length(iVar9,0);
              piVar12 = (int *)UnityEngine.Object::Destroy(0,iVar13,uVar8,0);
              return piVar12;
            }
          }
        }
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uStack_348 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uStack_290 = 0x64d65;
  ppiStack_304 = &piStack_294;
  puStack_2fc = (undefined1 *)(aiStack_368 + 2);
  iStack_308 = iRam0006503c + 0x64d9e;
  uVar16 = (uint)bRam0141c414;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_300 = (uRam00065040 | 1) + 0x64db6;
  piStack_294 = aiStack_268;
  func_0x00e0bfbc(auStack_324);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_320 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_320 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uStack_320 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_320 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar8;
  }
  uStack_320 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform((int)uVar21,0);
  if (iVar13 != 0) {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_330,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_32c)(uStack_330);
    if (iStack_328 == 0) {
      uStack_320 = 10;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar16 = 0xb;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_338);
      puStack_344 = (undefined4 *)PTR_DAT_0127c754;
      puStack_34c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_350 = (int *)PTR_DAT_0127c380;
      puStack_354 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_320 = uVar16;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_328);
      uStack_320 = 0xc;
      iVar9 = (*(code *)*puStack_334)(uStack_338);
      if (iVar9 == 0) {
        iVar9 = 0x61;
        piVar12 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_340,0,*puStack_344,iStack_328);
      uStack_320 = 2;
      uVar8 = (*(code *)*puStack_33c)(uStack_340);
      uStack_320 = 3;
      iVar9 = func_0x00055ca4(uVar8,*puStack_34c);
      if (iVar9 == 0) {
        uStack_320 = 4;
        iVar9 = func_0x00e899f0();
      }
      uStack_320 = 5;
      iStack_358 = UnityEngine.Object::get_name(iVar9,0);
      if (((*(byte *)(*piStack_350 + 0xad) & 1) != 0) && (*(int *)(*piStack_350 + 0x60) == 0)) {
        uStack_320 = 6;
        func_0x00e97f1c();
      }
      uStack_320 = 7;
      uVar8 = System.String::Concat(0,*puStack_354,uStack_348,0);
      iVar9 = iStack_358;
      if (iStack_358 == 0) {
        uStack_320 = 8;
        func_0x00e899f0(8,uVar8);
        uVar8 = extraout_r1_02;
        iVar9 = extraout_r2_03;
      }
      uStack_320 = 9;
      iVar9 = System.String::Equals(iVar9,uVar8,0);
      uVar21 = CONCAT44(puStack_344,&uStack_338);
      uVar16 = 0xb;
    } while (iVar9 == 0);
    piVar12 = (int *)0x1;
    iVar9 = 99;
LAB_00064fa2:
    puVar18 = PTR_DAT_0127c314;
    uStack_320 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_330,0,*(undefined4 *)puVar18);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_32c)(uStack_330);
    }
    if ((iVar9 == 0x61) || (iVar9 != 99)) {
      piVar12 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_324);
    return piVar12;
  }
  uStack_320 = 0xffffffff;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_320 = 0xffffffff;
  uStack_410 = func_0x00047c54(iVar14);
  cVar1 = cRam0141c418;
  aiStack_368[0] = extraout_r3_01 << 4;
  iStack_3d0 = uVar16 << 6;
  aiStack_368[1] = 0x6503b;
  piStack_3e4 = aiStack_368;
  puStack_3dc = (undefined1 *)auStack_450;
  iStack_3e8 = iRam00065398 + 0x6508a;
  iStack_3c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar12 = &iStack_3d0;
  uStack_3c8 = aiStack_368[2];
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  iStack_3e0 = (uRam0006539c | 1) + 0x650b2;
  iStack_3cc = extraout_r3_01;
  uVar8 = func_0x00e0bfbc(auStack_404);
  uVar21 = uStack_410;
  if (cVar1 == '\0') {
    piStack_400 = (int *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    piStack_400 = (int *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    piStack_400 = (int *)0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    piStack_400 = (int *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    piStack_400 = (int *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar8;
    uVar21 = uStack_410;
  }
  uStack_410._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
  piStack_400 = (int *)0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar8,uStack_410._4_4_);
  uStack_410 = uVar21;
  piStack_400 = (int *)0xffffffff;
  iVar14 = UnityEngine.Component::get_transform((undefined4)uStack_410,0);
  if (iVar14 != 0) {
    piStack_400 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_418,4);
    piStack_400 = (int *)0xffffffff;
    iStack_408 = (*(code *)*puStack_414)(uStack_418);
    if (iStack_408 == 0) {
      piStack_400 = (int *)0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      piVar12 = (int *)0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_420);
      puStack_42c = (undefined4 *)PTR_DAT_0127c754;
      puStack_430 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_438 = (int *)PTR_DAT_0127c380;
      puStack_43c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_434 = iVar13;
    }
    do {
      piStack_400 = piVar12;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_408);
      piStack_400 = (int *)0xe;
      iVar9 = (*(code *)*puStack_41c)(uStack_420);
      if (iVar9 == 0) goto LAB_0006535a;
      piStack_400 = (int *)0x1;
      func_0x00e97d9c(&uStack_428,0,*puStack_42c,iStack_408);
      piStack_400 = (int *)0x2;
      uVar8 = (*(code *)*puStack_424)(uStack_428);
      piStack_400 = (int *)0x3;
      iVar9 = func_0x00055ca4(uVar8,*puStack_430);
      if (iVar9 == 0) {
        piStack_400 = (int *)0x4;
        iVar9 = func_0x00e899f0();
      }
      piStack_400 = (int *)0x5;
      iStack_440 = UnityEngine.Object::get_name(iVar9,0);
      iVar9 = iStack_434;
      if (iStack_434 == 0) {
        piStack_400 = (int *)0x6;
        iVar9 = func_0x00e899f0();
      }
      piStack_400 = (int *)0x7;
      uVar8 = UnityEngine.Object::get_name(iVar9,0);
      if (((*(byte *)(*piStack_438 + 0xad) & 1) != 0) && (*(int *)(*piStack_438 + 0x60) == 0)) {
        piStack_400 = (int *)0x8;
        uStack_444 = uVar8;
        func_0x00e97f1c();
        uVar8 = uStack_444;
      }
      piStack_400 = (int *)0x9;
      uVar8 = System.String::Concat(0,*puStack_43c,uVar8,0);
      iVar9 = iStack_440;
      if (iStack_440 == 0) {
        piStack_400 = (int *)0xa;
        func_0x00e899f0(10,uVar8);
        uVar8 = extraout_r1_03;
        iVar9 = extraout_r2_04;
      }
      piStack_400 = (int *)0xb;
      iVar9 = System.String::Equals(iVar9,uVar8,0);
      uVar21 = CONCAT44(puStack_42c,&uStack_420);
      piVar12 = (int *)0xd;
    } while (iVar9 == 0);
    iVar9 = 0x74;
    while( true ) {
      puVar18 = PTR_DAT_0127c314;
      iVar14 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_400 = (int *)0xffffffff;
      iVar13 = func_0x00e91ac4(iStack_408,*(undefined4 *)PTR_DAT_0127c314);
      uVar21 = uStack_410;
      if (iVar13 != 0) {
        piStack_400 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_418,0,*(undefined4 *)puVar18);
        piStack_400 = (int *)0xffffffff;
        (*(code *)*puStack_414)(uStack_418);
        uVar21 = uStack_410;
      }
      uStack_410._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
      uStack_410._0_4_ = (undefined4)uVar21;
      if ((iVar9 == 0x6c) || (iVar9 != 0x74)) {
        piStack_400 = (int *)0xffffffff;
        auStack_450[0] = uStack_3c8;
        AudioManager::PlaySoundAt((undefined4)uStack_410,uStack_410._4_4_,iStack_3d0,iStack_3cc);
        uStack_410 = uVar21;
        uVar21 = uStack_410;
      }
      uStack_410 = uVar21;
      func_0x00e0bfa4(auStack_404);
      if (iVar14 == iStack_3c4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar9 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_400 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_400 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_400 = (int *)0xffffffff;
  uVar21 = func_0x00047c54(&cRam0141c418);
  iStack_474 = (int)uVar21;
  iStack_458 = extraout_r3_02 << 4;
  iStack_45c = extraout_r3_02 << 7;
  uStack_454 = 0x65399;
  uStack_464 = 0xffffffff;
  pcStack_470 = &cRam0141c418;
  uVar16 = (uint)bRam0141c420;
  iStack_46c = iVar9;
  iStack_460 = iVar13;
  if (uVar16 == 0) {
    uVar8 = func_0x00e8e844(0x77);
    iVar9 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar8;
    uVar16 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar16;
  }
  iVar13 = AudioManager::LoadSound(uVar16,(int)((ulonglong)uVar21 >> 0x20));
  if (iVar13 != 0) {
    uVar8 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar8,0);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar8,0);
    if (iVar14 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar8 = UnityEngine.Component::get_transform(iStack_474,0);
      iVar9 = extraout_r3_02;
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar8,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar14,0);
        if (iVar5 != 0) {
          uStack_478 = 0;
          UnityEngine.Transform::set_position(iVar5,extraout_r2_05,extraout_r3_02,auStack_450[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar8,0);
          if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar12 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar12,iVar13,0);
            iVar9 = iStack_474;
            UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iStack_474 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar12,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar12,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
            UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar9 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar12,0x42c80000,0);
            uVar7 = UnityEngine.AudioClip::get_length(iVar13,0);
            puVar20 = auStack_450;
            uVar8 = uStack_464;
            iVar9 = iStack_460;
            iVar13 = iStack_45c;
            iVar5 = iStack_458;
            uVar4 = uStack_454;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_534 = func_0x00e899f0();
  uVar8 = uStack_478;
  cVar1 = cRam0141c41c;
  uStack_47c = 0x655c9;
  ppiStack_504 = &piStack_480;
  puStack_4fc = (undefined1 *)&uStack_580;
  iStack_4e4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_508 = iRam0006592c + 0x65616;
  uStack_4e8 = uStack_478;
  iStack_52c = iStack_474;
  iStack_500 = (uRam00065930 | 1) + 0x65630;
  puStack_50c = PTR____gxx_personality_sj0_0127c070;
  uStack_4f0 = extraout_r2_06;
  uStack_4ec = extraout_r3_03;
  piStack_480 = &iStack_458;
  uVar4 = func_0x00e0bfbc(auStack_524);
  uVar21 = uStack_534;
  if (cVar1 == '\0') {
    uStack_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_520 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_520 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar21 = uStack_534;
  }
  uStack_534._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
  uStack_520 = 0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar4,uStack_534._4_4_);
  uStack_534 = uVar21;
  uStack_520 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((undefined4)uStack_534,0);
  if (iVar5 != 0) {
    uStack_520 = 0xffffffff;
    func_0x00e97d5c(&uStack_53c,4);
    uStack_520 = 0xffffffff;
    iStack_528 = (*(code *)*puStack_538)(uStack_53c);
    if (iStack_528 == 0) {
      uStack_520 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_544);
      puStack_550 = (undefined4 *)PTR_DAT_0127c754;
      puStack_554 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_55c = (int *)PTR_DAT_0127c380;
      puStack_560 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_558 = iVar14;
    }
    do {
      uStack_520 = uVar8;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_528);
      uStack_520 = 0xe;
      iVar9 = (*(code *)*puStack_540)(uStack_544);
      if (iVar9 == 0) goto LAB_000658ee;
      uStack_520 = 1;
      func_0x00e97d9c(&uStack_54c,0,*puStack_550,iStack_528);
      uStack_520 = 2;
      uVar8 = (*(code *)*puStack_548)(uStack_54c);
      uStack_520 = 3;
      iVar9 = func_0x00055ca4(uVar8,*puStack_554);
      if (iVar9 == 0) {
        uStack_520 = 4;
        iVar9 = func_0x00e899f0();
      }
      uStack_520 = 5;
      iStack_564 = UnityEngine.Object::get_name(iVar9,0);
      iVar9 = iStack_558;
      if (iStack_558 == 0) {
        uStack_520 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_520 = 7;
      uVar8 = UnityEngine.Object::get_name(iVar9,0);
      if (((*(byte *)(*piStack_55c + 0xad) & 1) != 0) && (*(int *)(*piStack_55c + 0x60) == 0)) {
        uStack_520 = 8;
        uStack_568 = uVar8;
        func_0x00e97f1c();
        uVar8 = uStack_568;
      }
      uStack_520 = 9;
      uStack_580 = 0;
      uVar8 = System.String::Concat(0,*puStack_560,uVar8,iStack_52c);
      iVar9 = iStack_564;
      if (iStack_564 == 0) {
        uStack_520 = 10;
        func_0x00e899f0(10,uVar8);
        uVar8 = extraout_r1_04;
        iVar9 = extraout_r2_07;
      }
      uStack_520 = 0xb;
      iVar9 = System.String::Equals(iVar9,uVar8,0);
      uVar21 = CONCAT44(puStack_550,&uStack_544);
      uVar8 = 0xd;
    } while (iVar9 == 0);
    iVar9 = 0x76;
    while( true ) {
      puVar18 = PTR_DAT_0127c314;
      iVar14 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_520 = 0xffffffff;
      iVar13 = func_0x00e91ac4(iStack_528,*(undefined4 *)PTR_DAT_0127c314);
      uVar21 = uStack_534;
      if (iVar13 != 0) {
        uStack_520 = 0xffffffff;
        func_0x00e97d9c(&uStack_53c,0,*(undefined4 *)puVar18);
        uStack_520 = 0xffffffff;
        (*(code *)*puStack_538)(uStack_53c);
        uVar21 = uStack_534;
      }
      uStack_534._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
      uStack_534._0_4_ = (undefined4)uVar21;
      if ((iVar9 == 0x6d) || (iVar9 != 0x76)) {
        uStack_520 = 0xffffffff;
        uStack_580 = uStack_4e8;
        iStack_57c = iStack_52c;
        AudioManager::PlaySoundAt((undefined4)uStack_534,uStack_534._4_4_,uStack_4f0,uStack_4ec);
        uStack_534 = uVar21;
        uVar21 = uStack_534;
      }
      uStack_534 = uVar21;
      func_0x00e0bfa4(auStack_524);
      if (iVar14 == iStack_4e4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar9 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
  uStack_520 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_520 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_588 = extraout_r3_04 << 4;
  uStack_584 = 0x6592d;
  iStack_58c = 0x7a;
  uStack_594 = 0xffffffff;
  pcStack_5a0 = &cRam0141c41c;
  iStack_5a4 = 0x3d00;
  uVar16 = (uint)bRam0141c424;
  iStack_59c = iVar9;
  iStack_598 = iVar13;
  iStack_590 = iVar14;
  if (uVar16 == 0) {
    uVar8 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar8;
    uVar16 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar16;
  }
  iVar13 = AudioManager::LoadSound(uVar16,extraout_r1_05);
  iVar9 = extraout_r3_04;
  if (iVar13 != 0) {
    uVar8 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_5a8 = 0;
    uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar8,iStack_57c);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar8,0);
    if (iVar14 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar8 = UnityEngine.Component::get_transform(iStack_5a4,0);
      if (iVar5 != 0) {
        iVar9 = 0;
        UnityEngine.Transform::set_parent(iVar5,uVar8,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar14,0);
        if (iVar5 != 0) {
          uStack_5a8 = 0;
          UnityEngine.Transform::set_position(iVar5,extraout_r2_08,extraout_r3_04,uStack_580);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar12 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar8,0);
          if (((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar12 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar12,iVar13,0);
            iVar9 = iStack_5a4;
            UnityEngine.AudioSource::set_volume(piVar12,*(undefined4 *)(iStack_5a4 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar12,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar12,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar12,0,0);
            UnityEngine.AudioSource::set_mute(piVar12,*(undefined1 *)(iVar9 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar12,0x42c80000,0);
            uVar7 = UnityEngine.AudioClip::get_length(iVar13,0);
            puVar20 = &uStack_580;
            uVar8 = uStack_594;
            iVar9 = iStack_590;
            iVar13 = iStack_58c;
            iVar5 = iStack_588;
            uVar4 = uStack_584;
code_r0x0051c0d4:
            puVar20[-1] = uVar4;
            puVar20[-2] = iVar5;
            puVar20[-3] = iVar13;
            puVar20[-4] = iVar9;
            puVar20[-5] = uVar8;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar14,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar12 = (int *)(*pcRam01424a64)(iVar14,uVar7);
            return piVar12;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_5ac = 0x65b5b;
  ppiVar17 = &piStack_5b0;
  puStack_61c = auStack_680;
  iStack_628 = iRam00065ed0 + 0x65b94;
  uVar16 = (uint)bRam0141c434;
  puStack_62c = PTR____gxx_personality_sj0_0127c070;
  iStack_620 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_624 = ppiVar17;
  piStack_5b0 = &iStack_588;
  func_0x00e0bfbc(auStack_644);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_640 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_640 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_640 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_640 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_640 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_640 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    bRam0141c434 = 1;
  }
  uStack_640 = 0xffffffff;
  iStack_64c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_640 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_64c,0);
  uStack_640 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform(uVar8,0);
  if (iVar13 == 0) {
    uStack_640 = 0xffffffff;
    func_0x00e899f0();
    uStack_640 = 0xffffffff;
    func_0x00047c54(iVar9);
LAB_00065eba:
    uStack_640 = 0xffffffff;
    func_0x00e899f0();
    uStack_640 = 0xffffffff;
    uVar8 = 0x65ecf;
    piVar12 = (int *)func_0x00e0bfa0();
    iVar9 = 0x24;
    ppiVar17 = (int **)(extraout_r3_05 << 4);
  }
  else {
    uStack_640 = 0xffffffff;
    func_0x00e97d5c(&uStack_654,4);
    uStack_640 = 0xffffffff;
    iStack_648 = (*(code *)*puStack_650)(uStack_654);
    if (iStack_648 == 0) {
      uStack_640 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar16 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_65c);
      puStack_670 = (undefined4 *)PTR_DAT_0127c754;
      puStack_674 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_678 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_640 = uVar16;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_648);
      uStack_640 = 0xe;
      iVar9 = (*(code *)*puStack_658)(uStack_65c);
      puVar18 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_640 = 1;
      func_0x00e97d9c(&uStack_66c,0,*puStack_670,iStack_648);
      uStack_640 = 2;
      uVar8 = (*(code *)*puStack_668)(uStack_66c);
      uStack_640 = 3;
      iVar9 = func_0x00055ca4(uVar8,*puStack_674);
      if (iVar9 == 0) {
        uStack_640 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_06;
      }
      uStack_640 = 5;
      iStack_67c = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_640 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_640 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_678,0);
      uVar21 = CONCAT44(puStack_670,&uStack_65c);
      uVar16 = 0xd;
      if (iVar9 != 0) {
        uStack_640 = 8;
        iStack_67c = UnityEngine.Component::get_gameObject(iStack_67c,0);
        if (iStack_64c == 0) {
          uStack_640 = 9;
          func_0x00e899f0();
        }
        uStack_640 = 10;
        func_0x00e97d5c(&uStack_664,0x1e,iStack_64c);
        uStack_640 = 0xb;
        (*(code *)*puStack_660)(uStack_664,iStack_67c);
        uVar16 = 0xd;
        uVar21 = CONCAT44(puStack_670,&uStack_65c);
      }
    }
    uStack_640 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_648,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_640 = 0xffffffff;
      func_0x00e97d9c(&uStack_654,0,*(undefined4 *)puVar18);
      uStack_640 = 0xffffffff;
      (*(code *)*puStack_650)(uStack_654);
    }
    if (iStack_64c == 0) goto LAB_00065eba;
    uStack_640 = 0xffffffff;
    func_0x00e97d5c(&uStack_654,0x17,iStack_64c);
    uStack_640 = 0xffffffff;
    iVar9 = (*(code *)*puStack_650)(uStack_654);
    puVar18 = PTR_DAT_0127c750;
    if (iVar9 < 1) {
      piVar12 = (int *)func_0x00e0bfa4(auStack_644);
      return piVar12;
    }
    uStack_640 = 0xffffffff;
    func_0x00e97d5c(&uStack_654,0x15,iStack_64c);
    uStack_640 = 0xffffffff;
    piVar12 = (int *)(*(code *)*puStack_650)(uStack_654,0);
    iVar9 = *(int *)puVar18;
    uStack_640 = 0xffffffff;
    uVar8 = 0x65e73;
  }
  pppiStack_6f4 = &ppiStack_688;
  puStack_6ec = auStack_720;
  iStack_6f8 = _DAT_00066000 + 0x65f0a;
  puStack_6fc = PTR____gxx_personality_sj0_0127c070;
  iStack_6f0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_688 = ppiVar17;
  uStack_684 = uVar8;
  func_0x00e0bfbc(auStack_714);
  if (piVar12 != (int *)0x0) {
    if (*piVar12 == iVar9) goto LAB_00065f66;
    uStack_710 = 0xffffffff;
    func_0x00e89e94(&iStack_71c,*(undefined4 *)(*piVar12 + 0x18),iVar9);
    uStack_710 = 1;
    func_0x00e89b0c(iStack_71c);
    uStack_710 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_71c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar12 = (int *)(iStack_71c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        iVar9 = *piVar12;
        bVar2 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar2);
      *piVar12 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        func_0x00e0c148((undefined *)(iStack_71c + -0xc),auStack_718);
      }
    }
  }
  piVar12 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_714);
  return piVar12;
}



// void StatisticsUI__HandleEvent (StatisticsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x265a58

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * StatisticsUI::HandleEvent(int param_1,int *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int iVar14;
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
  uint uVar15;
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
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ed1c == '\0') {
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
    cRam0141ed1c = '\x01';
  }
  StatisticsBaseUI::HandleEvent(param_1,param_2,param_3);
  if (param_2 == *(int **)(param_1 + 0x24)) {
    if ((*(byte *)(param_1 + 0xc1) & 0xfe) == 4) {
      return (int *)0x4;
    }
    *(undefined1 *)(param_1 + 0xc1) = 3;
    SetExpVisible(param_1,1);
    SetComboVisible(param_1,1);
    SetPickupVisible(param_1,1);
    if (*(int *)(param_1 + 0x10) != 0) {
      UserState::SetCash(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xac),0);
      if (*(int *)(param_1 + 0x10) != 0) {
        UserState::SetExp(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xa8),0);
        CalcExp(param_1);
        uVar4 = IsUnlockEquip(param_1);
        *(undefined1 *)(param_1 + 0x9c) = uVar4;
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar11 = Player::GetMonsterCash(*(int *)(param_1 + 0xc),0);
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar14 = Player::GetBossCash(*(int *)(param_1 + 0xc),0);
            if (*(int *)(param_1 + 0xc) != 0) {
              iVar12 = Player::GetBounsCash(*(int *)(param_1 + 0xc),0);
              if (*(int *)(param_1 + 0xc) != 0) {
                iVar6 = Player::GetPickupCash(*(int *)(param_1 + 0xc),0);
                *(int *)(param_1 + 0xb8) = iVar14 + iVar11 + iVar12 + iVar6;
                iVar11 = System.Int32::ToString((int *)(param_1 + 0xb8),0);
                if (iVar11 != 0) {
                  uVar9 = System.String::get_Length(iVar11,0);
                  *(undefined4 *)(param_1 + 0xbc) = uVar9;
                  iVar11 = Res2DManager::GetInstance(0,0);
                  if (iVar11 != 0) {
                    iVar12 = *(int *)(iVar11 + 0x1c);
                  }
                  if (iVar11 != 0 && iVar12 != 0) {
                    iVar11 = extraout_r2_09;
                    uVar9 = extraout_s1;
                    if (*(uint *)(iVar12 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar11 = extraout_r2_10;
                      uVar9 = extraout_s1_00;
                    }
                    iVar6 = *(int *)(param_1 + 0xbc);
                    uVar5 = *(undefined4 *)(iVar12 + 0x4c);
                    iVar14 = 4;
                    uStack_2c = uVar5;
                    do {
                      uVar15 = iVar14 - 4;
                      if ((int)uVar15 < 9 - iVar6) {
                        iVar12 = *(int *)(param_1 + 0x90);
                        if (iVar12 == 0) goto LAB_0026a022;
                        if (*(uint *)(iVar12 + 0xc) <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar11 = extraout_r2_11;
                        }
                        iVar12 = *(int *)(iVar12 + iVar14 * 4);
                        if (iVar12 != 0) {
                          iVar11 = *(int *)(iVar12 + 0x3c);
                        }
                        if (iVar12 == 0 || iVar11 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar12 = (*(code *)*puStack_24)(uStack_28,0);
                        iVar11 = 0;
                        if (iVar12 != 0) {
                          iVar11 = *(int *)(iVar12 + 0x3c);
                        }
                        if (iVar12 == 0 || iVar11 == 0) goto LAB_0026a022;
                        uStack_34 = 0;
                        UIImage::SetTexture(iVar11,uVar5,1,0);
                        iVar11 = extraout_r2_12;
                        uVar9 = extraout_s1_01;
                      }
                      else {
                        uVar18 = FixedToFP(CONCAT44(uVar9,*(undefined4 *)(param_1 + 0xbc)),0,0,0,
                                           0x20);
                        uVar9 = _powf(0x41200000,(int)uVar18);
                        uVar18 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
                        uVar9 = ___modsi3(*(undefined4 *)(param_1 + 0xb8),(int)uVar18);
                        uVar9 = ___divsi3(uVar9,(int)uVar18 / 10);
                        iVar11 = *(int *)(param_1 + 0x90);
                        if (iVar11 == 0) goto LAB_0026a022;
                        if (*(uint *)(iVar11 + 0xc) <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar11 = *(int *)(iVar11 + iVar14 * 4);
                        if (iVar11 == 0) goto LAB_0026a022;
                        UIMarquee::SetSelection(iVar11,uVar9,0);
                        uVar5 = uStack_2c;
                        iVar11 = *(int *)(param_1 + 0x90);
                        if (iVar11 == 0) goto LAB_0026a022;
                        if (*(uint *)(iVar11 + 0xc) <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar11 = *(int *)(iVar11 + iVar14 * 4);
                        if (iVar11 == 0) goto LAB_0026a022;
                        UIMarquee::Stop(iVar11,0);
                        iVar11 = *(int *)(param_1 + 0x90);
                        if (iVar11 == 0) goto LAB_0026a022;
                        iVar12 = extraout_r2_13;
                        if (*(uint *)(iVar11 + 0xc) <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar12 = extraout_r2_14;
                        }
                        iVar11 = *(int *)(iVar11 + iVar14 * 4);
                        if (iVar11 != 0) {
                          iVar12 = *(int *)(iVar11 + 0x3c);
                        }
                        if (iVar11 == 0 || iVar12 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar12 = (*(code *)*puStack_24)(uStack_28,0);
                        iVar11 = 0;
                        if (iVar12 != 0) {
                          iVar11 = *(int *)(iVar12 + 0x3c);
                        }
                        if (iVar12 == 0 || iVar11 == 0) goto LAB_0026a022;
                        uStack_34 = 0;
                        UIImage::SetTexture(iVar11,uVar5,1,10);
                        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
                        iVar11 = extraout_r2_15;
                        uVar9 = extraout_s1_02;
                      }
                      iVar12 = iVar14 + -3;
                      iVar14 = iVar14 + 1;
                    } while (iVar12 < 9);
                    if (*(int *)(param_1 + 0x28) != 0) {
                      UIControl::set_Enable(*(int *)(param_1 + 0x28),1,0);
                      iVar11 = AudioManager::GetInstance(0,0);
                      puVar3 = PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (iVar11 != 0) {
                        piVar10 = (int *)AudioManager::PlaySound
                                                   (iVar11,**(undefined4 **)(*(int *)puVar3 + 0x50),
                                                    0);
                        return piVar10;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_0026a022;
  }
  if (param_2 != *(int **)(param_1 + 0x28)) {
    piVar10 = *(int **)(param_1 + 0x3c);
    if (param_2 != piVar10) {
      return piVar10;
    }
    if (piVar10 != (int *)0x0) {
      piVar10 = (int *)MessageBoxUI::GetEventID(piVar10,0);
      puVar3 = PTR_DAT_0127e7f0;
      iVar11 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      iVar14 = *(int *)(iVar11 + 0x50);
      if (piVar10 == (int *)(uint)*(byte *)(iVar14 + 9)) {
        iVar11 = AudioManager::GetInstance(0,0);
        puVar3 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar11 != 0) &&
           (AudioManager::PlaySound(iVar11,**(undefined4 **)(*(int *)puVar3 + 0x50),0),
           *(int *)(param_1 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*puStack_24)(uStack_28);
          if (*(int *)(param_1 + 8) != 0) {
            func_0x00e97d5c(&uStack_28,7);
            (*(code *)*puStack_24)(uStack_28);
            if (param_3 == 10) {
              iVar11 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                iVar11 = func_0x00e97f1c();
              }
              UIConstant::GotoShopAndCustomize(iVar11,1,4);
              if (*(int *)(param_1 + 0x10) == 0) goto LAB_0026a022;
              *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x8a) = 1;
              uVar9 = *(undefined4 *)PTR_DAT_0127e698;
            }
            else {
              uVar9 = *(undefined4 *)PTR_DAT_0127f040;
            }
            piVar10 = (int *)UnityEngine.Application::LoadLevel(0,uVar9,0);
            return piVar10;
          }
        }
      }
      else {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)(*(int *)puVar3 + 0x50);
        }
        if (piVar10 != (int *)(uint)*(byte *)(iVar14 + 0x18)) {
          return (int *)(uint)*(byte *)(iVar14 + 0x18);
        }
        iVar11 = AudioManager::GetInstance(0,0);
        puVar3 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar11 != 0) {
          piVar10 = (int *)AudioManager::PlaySound
                                     (iVar11,**(undefined4 **)(*(int *)puVar3 + 0x50),0);
          if (param_3 != 9) {
            return piVar10;
          }
          if (*(int *)(param_1 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_28,0xd);
            piVar10 = (int *)(*(code *)*puStack_24)(uStack_28);
            return piVar10;
          }
        }
      }
    }
    goto LAB_0026a022;
  }
  cVar1 = *(char *)(param_1 + 0xc1);
  if (cVar1 == '\x05') {
LAB_00269fd0:
    Exit(param_1);
  }
  else if (cVar1 == '\x04') {
    if (*(char *)(param_1 + 0x9d) == '\0') goto LAB_00269fd0;
    *(undefined1 *)(param_1 + 0xc1) = 5;
    SetUnlockEquipPanel(param_1,0);
LAB_00269ef8:
    UnlockStage(param_1);
  }
  else if (cVar1 == '\x03') {
    if (*(char *)(param_1 + 0x9c) == '\0') {
      if (*(char *)(param_1 + 0x9d) == '\0') goto LAB_00269fd0;
      *(undefined1 *)(param_1 + 0xc1) = 5;
      SetStatisticsPanel(param_1,0);
      goto LAB_00269ef8;
    }
    *(undefined1 *)(param_1 + 0xc1) = 4;
    SetStatisticsPanel(param_1,0);
    UnlockEquip(param_1);
  }
  iVar11 = AudioManager::GetInstance(0,0);
  puVar3 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar11 == 0) {
LAB_0026a022:
    uVar18 = func_0x00e899f0();
    uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar11 = (int)uVar18;
    SetExpVisible();
    SetComboVisible(iVar11,uVar9);
    SetPickupVisible(iVar11,uVar9);
    if (*(int *)(iVar11 + 0x84) != 0) {
      UIControl::set_Visible(*(int *)(iVar11 + 0x84),uVar9,0);
      iVar14 = *(int *)(iVar11 + 0x88);
      if (iVar14 != 0) {
        for (uVar15 = 0; (int)uVar15 < (int)*(uint *)(iVar14 + 0xc); uVar15 = uVar15 + 1) {
          if (*(uint *)(iVar14 + 0xc) <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar14 + 0x10 + uVar15 * 4);
          if (iVar12 == 0) goto LAB_0026a0ee;
          UIControl::set_Visible(iVar12,uVar9,0);
        }
        iVar14 = *(int *)(iVar11 + 0x90);
        if (iVar14 != 0) {
          for (uVar15 = 0; (int)uVar15 < (int)*(uint *)(iVar14 + 0xc); uVar15 = uVar15 + 1) {
            if (*(uint *)(iVar14 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar12 = *(int *)(iVar14 + 0x10 + uVar15 * 4);
            if (iVar12 == 0) goto LAB_0026a0ee;
            UIControl::set_Visible(iVar12,uVar9,0);
          }
          iVar11 = *(int *)(iVar11 + 0x8c);
          if (iVar11 != 0) {
            piVar10 = (int *)0x0;
            while( true ) {
              piVar13 = *(int **)(iVar11 + 0xc);
              if ((int)piVar13 <= (int)piVar10) {
                return piVar13;
              }
              if (piVar13 <= piVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar14 = *(int *)(iVar11 + 0x10 + (int)piVar10 * 4);
              if (iVar14 == 0) break;
              UIControl::set_Visible(iVar14,uVar9,0);
              piVar10 = (int *)((int)piVar10 + 1);
            }
          }
        }
      }
    }
LAB_0026a0ee:
    piVar10 = (int *)func_0x00e899f0();
    return piVar10;
  }
  uVar9 = **(undefined4 **)(*(int *)puVar3 + 0x50);
  uVar15 = (uint)bRam0141c428;
  if (uVar15 == 0) {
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
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar15;
  }
  iVar14 = AudioManager::LoadSound(uVar15,uVar9);
  if (iVar14 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar9,0);
    if (iVar12 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar9 = UnityEngine.Component::get_transform(iVar11,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar12,0);
        iVar7 = UnityEngine.Component::get_transform(iVar11,0);
        if ((iVar7 != 0) && (UnityEngine.Transform::get_position(&uStack_28,iVar7,0), iVar6 != 0)) {
          UnityEngine.Transform::set_position(iVar6,uStack_28,puStack_24,unaff_r8);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar9,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar14,0);
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar11 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar11 + 0x10),0);
            uVar9 = UnityEngine.AudioClip::get_length(iVar14,0);
            piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar12,uVar9,0);
            return piVar10;
          }
        }
      }
    }
  }
  uStack_d4 = func_0x00e899f0();
  cVar1 = cRam0141c40c;
  uStack_30 = 0x64315;
  puStack_a4 = &uStack_34;
  puStack_9c = (undefined1 *)(aiStack_118 + 2);
  iVar12 = iRam00064618 + 0x6434e;
  iStack_a0 = (uRam0006461c | 1) + 0x6435c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  uStack_cc = extraout_r2;
  iStack_a8 = iVar12;
  uVar9 = func_0x00e0bfbc(auStack_c4);
  uVar18 = uStack_d4;
  if (cVar1 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    iStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar12 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    iStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar18 = uStack_d4;
  }
  uStack_d4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_c0 = 0xffffffff;
  iVar6 = AudioManager::LoadMusic(uVar9,uStack_d4._4_4_);
  uStack_d4 = uVar18;
  iStack_c0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_d4,0);
  if (iVar7 != 0) {
    iStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_dc,4);
    iStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d8)(uStack_dc);
    if (iStack_c8 == 0) {
      iStack_c0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar12 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_e4);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_fc = (int *)PTR_DAT_0127c380;
      puStack_100 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_f8 = iVar6;
    }
    do {
      iStack_c0 = iVar12;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_c8);
      iStack_c0 = 0xe;
      iVar11 = (*(code *)*puStack_e0)(uStack_e4);
      if (iVar11 == 0) {
        iVar11 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      iStack_c0 = 2;
      uVar9 = (*(code *)*puStack_e8)(uStack_ec);
      iStack_c0 = 3;
      iVar11 = func_0x00055ca4(uVar9,*puStack_f4);
      if (iVar11 == 0) {
        iStack_c0 = 4;
        iVar11 = func_0x00e899f0();
      }
      iStack_c0 = 5;
      iStack_104 = UnityEngine.Object::get_name(iVar11,0);
      iVar11 = iStack_f8;
      if (iStack_f8 == 0) {
        iStack_c0 = 6;
        iVar11 = func_0x00e899f0();
      }
      iStack_c0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar11,0);
      if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
        iStack_c0 = 8;
        uStack_108 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_108;
      }
      iStack_c0 = 9;
      aiStack_118[2] = 0;
      uVar9 = System.String::Concat(0,*puStack_100,uVar9,uStack_cc);
      iVar11 = iStack_104;
      if (iStack_104 == 0) {
        iStack_c0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1;
        iVar11 = extraout_r2_00;
      }
      iStack_c0 = 0xb;
      iVar11 = System.String::Equals(iVar11,uVar9,0);
      uVar18 = CONCAT44(puStack_f0,&uStack_e4);
      iVar12 = 0xd;
    } while (iVar11 == 0);
    iVar11 = 0x75;
LAB_0006457c:
    puVar3 = PTR_DAT_0127c314;
    iStack_c0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_d4;
    if (iVar14 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar3);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      uVar18 = uStack_d4;
    }
    uStack_d4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_d4._0_4_ = (undefined4)uVar18;
    if ((iVar11 == 0x6d) || (iVar11 != 0x75)) {
      iStack_c0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_d4,uStack_d4._4_4_,uStack_cc);
      uStack_d4 = uVar18;
      uVar18 = uStack_d4;
    }
    uStack_d4 = uVar18;
    piVar10 = (int *)func_0x00e0bfa4(auStack_c4);
    return piVar10;
  }
  iStack_c0 = 0xffffffff;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_c0 = 0xffffffff;
  func_0x00047c54(iVar11);
  aiStack_118[0] = extraout_r3 << 4;
  iVar7 = iVar6 * 0x80;
  aiStack_118[1] = 0x64617;
  uStack_124 = 0xffffffff;
  uVar15 = (uint)bRam0141c42c;
  iStack_130 = iVar11;
  iStack_12c = iVar14;
  iStack_120 = iVar6;
  iStack_11c = iVar12;
  if (uVar15 == 0) {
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
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar15;
  }
  iVar11 = AudioManager::LoadSound(uVar15,extraout_r1_00);
  if (iVar11 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar11,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_140 = 0;
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,extraout_r2_01);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar9,0);
    if (iVar12 != 0) {
      iVar14 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar9 = UnityEngine.Component::get_transform(iVar7,0);
      if (iVar14 != 0) {
        UnityEngine.Transform::set_parent(iVar14,uVar9,0);
        iVar14 = UnityEngine.GameObject::get_transform(iVar12,0);
        iVar6 = UnityEngine.Component::get_transform(iVar7,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_13c,iVar6,0);
          if (iVar14 != 0) {
            uStack_140 = 0;
            UnityEngine.Transform::set_position(iVar14,uStack_13c,uStack_138,uStack_134);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar9,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar11,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar7 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar7 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar11,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar12,uVar9,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uStack_1e0 = func_0x00e899f0();
  cVar1 = cRam0141c410;
  uStack_144 = 0x64841;
  ppiStack_1b4 = &piStack_148;
  puStack_1ac = auStack_220;
  iStack_1b8 = iRam00064b3c + 0x6487a;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_148 = aiStack_118;
  uVar9 = func_0x00e0bfbc(auStack_1d4);
  uVar18 = uStack_1e0;
  if (cVar1 == '\0') {
    iStack_1d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    iStack_1d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar12 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    iStack_1d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_1d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_1d0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar18 = uStack_1e0;
  }
  uStack_1e0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_1d0 = 0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar9,uStack_1e0._4_4_);
  uStack_1e0 = uVar18;
  iStack_1d0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_1e0,0);
  if (iVar6 != 0) {
    iStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e8,4);
    iStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e4)(uStack_1e8);
    if (iStack_1d8 == 0) {
      iStack_1d0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar12 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_1f0);
      puStack_1fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_200 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_208 = (int *)PTR_DAT_0127c380;
      puStack_20c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_204 = iVar14;
    }
    do {
      iStack_1d0 = iVar12;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_1d8);
      iStack_1d0 = 0xe;
      iVar11 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar11 == 0) {
        iVar11 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1f8,0,*puStack_1fc,iStack_1d8);
      iStack_1d0 = 2;
      uVar9 = (*(code *)*puStack_1f4)(uStack_1f8);
      iStack_1d0 = 3;
      iVar11 = func_0x00055ca4(uVar9,*puStack_200);
      if (iVar11 == 0) {
        iStack_1d0 = 4;
        iVar11 = func_0x00e899f0();
      }
      iStack_1d0 = 5;
      iStack_210 = UnityEngine.Object::get_name(iVar11,0);
      iVar11 = iStack_204;
      if (iStack_204 == 0) {
        iStack_1d0 = 6;
        iVar11 = func_0x00e899f0();
      }
      iStack_1d0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar11,0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        iStack_1d0 = 8;
        uStack_214 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_214;
      }
      iStack_1d0 = 9;
      uVar9 = System.String::Concat(0,*puStack_20c,uVar9,0);
      iVar11 = iStack_210;
      if (iStack_210 == 0) {
        iStack_1d0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_01;
        iVar11 = extraout_r2_02;
      }
      iStack_1d0 = 0xb;
      iVar11 = System.String::Equals(iVar11,uVar9,0);
      uVar18 = CONCAT44(puStack_1fc,&uStack_1f0);
      iVar12 = 0xd;
    } while (iVar11 == 0);
    iVar11 = 0x73;
LAB_00064aa2:
    puVar3 = PTR_DAT_0127c314;
    iStack_1d0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_1e0;
    if (iVar14 != 0) {
      iStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e8,0,*(undefined4 *)puVar3);
      iStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e4)(uStack_1e8);
      uVar18 = uStack_1e0;
    }
    uStack_1e0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_1e0._0_4_ = (undefined4)uVar18;
    if ((iVar11 == 0x6c) || (iVar11 != 0x73)) {
      iStack_1d0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_1e0,uStack_1e0._4_4_);
      uStack_1e0 = uVar18;
      uVar18 = uStack_1e0;
    }
    uStack_1e0 = uVar18;
    piVar10 = (int *)func_0x00e0bfa4(auStack_1d4);
    return piVar10;
  }
  iStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1d0 = 0xffffffff;
  uVar18 = func_0x00047c54(iVar7);
  iVar12 = (int)uVar18;
  aiStack_228[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_22c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_228[1] = 0x64b3b;
  uStack_234 = 0xffffffff;
  uVar15 = (uint)bRam0141c430;
  iStack_23c = iVar7;
  iStack_238 = iVar11;
  iStack_230 = iVar14;
  if (uVar15 == 0) {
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
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar15;
  }
  iVar11 = AudioManager::LoadSound(uVar15,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar11 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar11,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,uVar9,0);
    if (iVar14 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar9 = UnityEngine.Component::get_transform(iVar12,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar14,0);
        iVar7 = UnityEngine.Component::get_transform(iVar12,0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position(&uStack_248,iVar7,0);
          if (iVar6 != 0) {
            uStack_24c = 0;
            UnityEngine.Transform::set_position(iVar6,uStack_248,uStack_244,uStack_240);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar14,uVar9,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar11,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar12 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar10,1,0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar12 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar11,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar14,uVar9,0);
              return piVar10;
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
  uVar15 = (uint)bRam0141c414;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  iStack_2c0 = (uRam00065040 | 1) + 0x64db6;
  piStack_254 = aiStack_228;
  func_0x00e0bfbc(auStack_2e4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_2e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_2e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar12 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_2e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_2e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_2e0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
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
      uVar15 = 0xb;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_2f8);
      puStack_304 = (undefined4 *)PTR_DAT_0127c754;
      puStack_30c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_310 = (int *)PTR_DAT_0127c380;
      puStack_314 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2e0 = uVar15;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_2e8);
      uStack_2e0 = 0xc;
      iVar11 = (*(code *)*puStack_2f4)(uStack_2f8);
      if (iVar11 == 0) {
        iVar11 = 0x61;
        piVar10 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_2e0 = 1;
      func_0x00e97d9c(&uStack_300,0,*puStack_304,iStack_2e8);
      uStack_2e0 = 2;
      uVar9 = (*(code *)*puStack_2fc)(uStack_300);
      uStack_2e0 = 3;
      iVar11 = func_0x00055ca4(uVar9,*puStack_30c);
      if (iVar11 == 0) {
        uStack_2e0 = 4;
        iVar11 = func_0x00e899f0();
      }
      uStack_2e0 = 5;
      iStack_318 = UnityEngine.Object::get_name(iVar11,0);
      if (((*(byte *)(*piStack_310 + 0xad) & 1) != 0) && (*(int *)(*piStack_310 + 0x60) == 0)) {
        uStack_2e0 = 6;
        func_0x00e97f1c();
      }
      uStack_2e0 = 7;
      uVar9 = System.String::Concat(0,*puStack_314,uStack_308,0);
      iVar11 = iStack_318;
      if (iStack_318 == 0) {
        uStack_2e0 = 8;
        func_0x00e899f0(8,uVar9);
        uVar9 = extraout_r1_02;
        iVar11 = extraout_r2_03;
      }
      uStack_2e0 = 9;
      iVar11 = System.String::Equals(iVar11,uVar9,0);
      uVar18 = CONCAT44(puStack_304,&uStack_2f8);
      uVar15 = 0xb;
    } while (iVar11 == 0);
    piVar10 = (int *)0x1;
    iVar11 = 99;
LAB_00064fa2:
    puVar3 = PTR_DAT_0127c314;
    uStack_2e0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f0,0,*(undefined4 *)puVar3);
      uStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2ec)(uStack_2f0);
    }
    if ((iVar11 == 0x61) || (iVar11 != 99)) {
      piVar10 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_2e4);
    return piVar10;
  }
  uStack_2e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2e0 = 0xffffffff;
  uStack_3d0 = func_0x00047c54(iVar12);
  cVar1 = cRam0141c418;
  aiStack_328[0] = extraout_r3_01 << 4;
  iStack_390 = uVar15 << 6;
  aiStack_328[1] = 0x6503b;
  piStack_3a4 = aiStack_328;
  puStack_39c = (undefined1 *)auStack_410;
  iStack_3a8 = iRam00065398 + 0x6508a;
  iStack_384 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar10 = &iStack_390;
  uStack_388 = aiStack_328[2];
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  iStack_3a0 = (uRam0006539c | 1) + 0x650b2;
  iStack_38c = extraout_r3_01;
  uVar9 = func_0x00e0bfbc(auStack_3c4);
  uVar18 = uStack_3d0;
  if (cVar1 == '\0') {
    piStack_3c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    piStack_3c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    piStack_3c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    piStack_3c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    piStack_3c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar18 = uStack_3d0;
  }
  uStack_3d0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  piStack_3c0 = (int *)0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar9,uStack_3d0._4_4_);
  uStack_3d0 = uVar18;
  piStack_3c0 = (int *)0xffffffff;
  iVar12 = UnityEngine.Component::get_transform((undefined4)uStack_3d0,0);
  if (iVar12 != 0) {
    piStack_3c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_3d8,4);
    piStack_3c0 = (int *)0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3d4)(uStack_3d8);
    if (iStack_3c8 == 0) {
      piStack_3c0 = (int *)0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      piVar10 = (int *)0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_3e0);
      puStack_3ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_3f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f8 = (int *)PTR_DAT_0127c380;
      puStack_3fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_3f4 = iVar14;
    }
    do {
      piStack_3c0 = piVar10;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_3c8);
      piStack_3c0 = (int *)0xe;
      iVar11 = (*(code *)*puStack_3dc)(uStack_3e0);
      if (iVar11 == 0) goto LAB_0006535a;
      piStack_3c0 = (int *)0x1;
      func_0x00e97d9c(&uStack_3e8,0,*puStack_3ec,iStack_3c8);
      piStack_3c0 = (int *)0x2;
      uVar9 = (*(code *)*puStack_3e4)(uStack_3e8);
      piStack_3c0 = (int *)0x3;
      iVar11 = func_0x00055ca4(uVar9,*puStack_3f0);
      if (iVar11 == 0) {
        piStack_3c0 = (int *)0x4;
        iVar11 = func_0x00e899f0();
      }
      piStack_3c0 = (int *)0x5;
      iStack_400 = UnityEngine.Object::get_name(iVar11,0);
      iVar11 = iStack_3f4;
      if (iStack_3f4 == 0) {
        piStack_3c0 = (int *)0x6;
        iVar11 = func_0x00e899f0();
      }
      piStack_3c0 = (int *)0x7;
      uVar9 = UnityEngine.Object::get_name(iVar11,0);
      if (((*(byte *)(*piStack_3f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f8 + 0x60) == 0)) {
        piStack_3c0 = (int *)0x8;
        uStack_404 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_404;
      }
      piStack_3c0 = (int *)0x9;
      uVar9 = System.String::Concat(0,*puStack_3fc,uVar9,0);
      iVar11 = iStack_400;
      if (iStack_400 == 0) {
        piStack_3c0 = (int *)0xa;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_03;
        iVar11 = extraout_r2_04;
      }
      piStack_3c0 = (int *)0xb;
      iVar11 = System.String::Equals(iVar11,uVar9,0);
      uVar18 = CONCAT44(puStack_3ec,&uStack_3e0);
      piVar10 = (int *)0xd;
    } while (iVar11 == 0);
    iVar11 = 0x74;
    while( true ) {
      puVar3 = PTR_DAT_0127c314;
      iVar12 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_3c0 = (int *)0xffffffff;
      iVar14 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_3d0;
      if (iVar14 != 0) {
        piStack_3c0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_3d8,0,*(undefined4 *)puVar3);
        piStack_3c0 = (int *)0xffffffff;
        (*(code *)*puStack_3d4)(uStack_3d8);
        uVar18 = uStack_3d0;
      }
      uStack_3d0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_3d0._0_4_ = (undefined4)uVar18;
      if ((iVar11 == 0x6c) || (iVar11 != 0x74)) {
        piStack_3c0 = (int *)0xffffffff;
        auStack_410[0] = uStack_388;
        AudioManager::PlaySoundAt((undefined4)uStack_3d0,uStack_3d0._4_4_,iStack_390,iStack_38c);
        uStack_3d0 = uVar18;
        uVar18 = uStack_3d0;
      }
      uStack_3d0 = uVar18;
      func_0x00e0bfa4(auStack_3c4);
      if (iVar12 == iStack_384) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar11 = 0x6c;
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
  uVar15 = (uint)bRam0141c420;
  iStack_42c = iVar11;
  iStack_420 = iVar14;
  if (uVar15 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    iVar11 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar15;
  }
  iVar14 = AudioManager::LoadSound(uVar15,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar14 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar9,0);
    if (iVar12 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar9 = UnityEngine.Component::get_transform(iStack_434,0);
      iVar11 = extraout_r3_02;
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar12,0);
        if (iVar6 != 0) {
          uStack_438 = 0;
          UnityEngine.Transform::set_position(iVar6,extraout_r2_05,extraout_r3_02,auStack_410[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar9,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar14,0);
            iVar11 = iStack_434;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_434 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar11 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar14,0);
            puVar17 = auStack_410;
            uVar9 = uStack_424;
            iVar11 = iStack_420;
            iVar14 = iStack_41c;
            iVar6 = iStack_418;
            uVar5 = uStack_414;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4f4 = func_0x00e899f0();
  uVar9 = uStack_438;
  cVar1 = cRam0141c41c;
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
  uVar5 = func_0x00e0bfbc(auStack_4e4);
  uVar18 = uStack_4f4;
  if (cVar1 == '\0') {
    uStack_4e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_4e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_4e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_4e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_4e0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar18 = uStack_4f4;
  }
  uStack_4f4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_4e0 = 0xffffffff;
  iVar12 = AudioManager::LoadMusic(uVar5,uStack_4f4._4_4_);
  uStack_4f4 = uVar18;
  uStack_4e0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_4f4,0);
  if (iVar6 != 0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4fc,4);
    uStack_4e0 = 0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f8)(uStack_4fc);
    if (iStack_4e8 == 0) {
      uStack_4e0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_504);
      puStack_510 = (undefined4 *)PTR_DAT_0127c754;
      puStack_514 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_51c = (int *)PTR_DAT_0127c380;
      puStack_520 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_518 = iVar12;
    }
    do {
      uStack_4e0 = uVar9;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_4e8);
      uStack_4e0 = 0xe;
      iVar11 = (*(code *)*puStack_500)(uStack_504);
      if (iVar11 == 0) goto LAB_000658ee;
      uStack_4e0 = 1;
      func_0x00e97d9c(&uStack_50c,0,*puStack_510,iStack_4e8);
      uStack_4e0 = 2;
      uVar9 = (*(code *)*puStack_508)(uStack_50c);
      uStack_4e0 = 3;
      iVar11 = func_0x00055ca4(uVar9,*puStack_514);
      if (iVar11 == 0) {
        uStack_4e0 = 4;
        iVar11 = func_0x00e899f0();
      }
      uStack_4e0 = 5;
      iStack_524 = UnityEngine.Object::get_name(iVar11,0);
      iVar11 = iStack_518;
      if (iStack_518 == 0) {
        uStack_4e0 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_4e0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar11,0);
      if (((*(byte *)(*piStack_51c + 0xad) & 1) != 0) && (*(int *)(*piStack_51c + 0x60) == 0)) {
        uStack_4e0 = 8;
        uStack_528 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_528;
      }
      uStack_4e0 = 9;
      uStack_540 = 0;
      uVar9 = System.String::Concat(0,*puStack_520,uVar9,iStack_4ec);
      iVar11 = iStack_524;
      if (iStack_524 == 0) {
        uStack_4e0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_04;
        iVar11 = extraout_r2_07;
      }
      uStack_4e0 = 0xb;
      iVar11 = System.String::Equals(iVar11,uVar9,0);
      uVar18 = CONCAT44(puStack_510,&uStack_504);
      uVar9 = 0xd;
    } while (iVar11 == 0);
    iVar11 = 0x76;
    while( true ) {
      puVar3 = PTR_DAT_0127c314;
      iVar12 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4e0 = 0xffffffff;
      iVar14 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_4f4;
      if (iVar14 != 0) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4fc,0,*(undefined4 *)puVar3);
        uStack_4e0 = 0xffffffff;
        (*(code *)*puStack_4f8)(uStack_4fc);
        uVar18 = uStack_4f4;
      }
      uStack_4f4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_4f4._0_4_ = (undefined4)uVar18;
      if ((iVar11 == 0x6d) || (iVar11 != 0x76)) {
        uStack_4e0 = 0xffffffff;
        uStack_540 = uStack_4a8;
        iStack_53c = iStack_4ec;
        AudioManager::PlaySoundAt((undefined4)uStack_4f4,uStack_4f4._4_4_,uStack_4b0,uStack_4ac);
        uStack_4f4 = uVar18;
        uVar18 = uStack_4f4;
      }
      uStack_4f4 = uVar18;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar12 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar11 = 0x6d;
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
  uVar15 = (uint)bRam0141c424;
  iStack_55c = iVar11;
  iStack_558 = iVar14;
  iStack_550 = iVar12;
  if (uVar15 == 0) {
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
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar15;
  }
  iVar14 = AudioManager::LoadSound(uVar15,extraout_r1_05);
  iVar11 = extraout_r3_04;
  if (iVar14 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_568 = 0;
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,iStack_53c);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar9,0);
    if (iVar12 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar9 = UnityEngine.Component::get_transform(iStack_564,0);
      if (iVar6 != 0) {
        iVar11 = 0;
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar12,0);
        if (iVar6 != 0) {
          uStack_568 = 0;
          UnityEngine.Transform::set_position(iVar6,extraout_r2_08,extraout_r3_04,uStack_540);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar9,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar14,0);
            iVar11 = iStack_564;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_564 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar11 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar14,0);
            puVar17 = &uStack_540;
            uVar9 = uStack_554;
            iVar11 = iStack_550;
            iVar14 = iStack_54c;
            iVar6 = iStack_548;
            uVar5 = uStack_544;
code_r0x0051c0d4:
            puVar17[-1] = uVar5;
            puVar17[-2] = iVar6;
            puVar17[-3] = iVar14;
            puVar17[-4] = iVar11;
            puVar17[-5] = uVar9;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar12,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar10 = (int *)(*pcRam01424a64)(iVar12,uVar8);
            return piVar10;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uStack_56c = 0x65b5b;
  ppiVar16 = &piStack_570;
  puStack_5dc = auStack_640;
  iStack_5e8 = iRam00065ed0 + 0x65b94;
  uVar15 = (uint)bRam0141c434;
  puStack_5ec = PTR____gxx_personality_sj0_0127c070;
  iStack_5e0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_5e4 = ppiVar16;
  piStack_570 = &iStack_548;
  func_0x00e0bfbc(auStack_604);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStack_600 = 0xffffffff;
  iStack_60c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_600 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_60c,0);
  uStack_600 = 0xffffffff;
  iVar14 = UnityEngine.Component::get_transform(uVar9,0);
  if (iVar14 == 0) {
    uStack_600 = 0xffffffff;
    func_0x00e899f0();
    uStack_600 = 0xffffffff;
    func_0x00047c54(iVar11);
LAB_00065eba:
    uStack_600 = 0xffffffff;
    func_0x00e899f0();
    uStack_600 = 0xffffffff;
    uVar9 = 0x65ecf;
    piVar10 = (int *)func_0x00e0bfa0();
    iVar11 = 0x24;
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
      uVar15 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_61c);
      puStack_630 = (undefined4 *)PTR_DAT_0127c754;
      puStack_634 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_638 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_600 = uVar15;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_608);
      uStack_600 = 0xe;
      iVar11 = (*(code *)*puStack_618)(uStack_61c);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_600 = 1;
      func_0x00e97d9c(&uStack_62c,0,*puStack_630,iStack_608);
      uStack_600 = 2;
      uVar9 = (*(code *)*puStack_628)(uStack_62c);
      uStack_600 = 3;
      iVar11 = func_0x00055ca4(uVar9,*puStack_634);
      if (iVar11 == 0) {
        uStack_600 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_06;
      }
      uStack_600 = 5;
      iStack_63c = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_600 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_600 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_638,0);
      uVar18 = CONCAT44(puStack_630,&uStack_61c);
      uVar15 = 0xd;
      if (iVar11 != 0) {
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
        uVar15 = 0xd;
        uVar18 = CONCAT44(puStack_630,&uStack_61c);
      }
    }
    uStack_600 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_608,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_600 = 0xffffffff;
      func_0x00e97d9c(&uStack_614,0,*(undefined4 *)puVar3);
      uStack_600 = 0xffffffff;
      (*(code *)*puStack_610)(uStack_614);
    }
    if (iStack_60c == 0) goto LAB_00065eba;
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_614,0x17,iStack_60c);
    uStack_600 = 0xffffffff;
    iVar11 = (*(code *)*puStack_610)(uStack_614);
    puVar3 = PTR_DAT_0127c750;
    if (iVar11 < 1) {
      piVar10 = (int *)func_0x00e0bfa4(auStack_604);
      return piVar10;
    }
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_614,0x15,iStack_60c);
    uStack_600 = 0xffffffff;
    piVar10 = (int *)(*(code *)*puStack_610)(uStack_614,0);
    iVar11 = *(int *)puVar3;
    uStack_600 = 0xffffffff;
    uVar9 = 0x65e73;
  }
  pppiStack_6b4 = &ppiStack_648;
  puStack_6ac = auStack_6e0;
  iStack_6b8 = _DAT_00066000 + 0x65f0a;
  puStack_6bc = PTR____gxx_personality_sj0_0127c070;
  iStack_6b0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_648 = ppiVar16;
  uStack_644 = uVar9;
  func_0x00e0bfbc(auStack_6d4);
  if (piVar10 != (int *)0x0) {
    if (*piVar10 == iVar11) goto LAB_00065f66;
    uStack_6d0 = 0xffffffff;
    func_0x00e89e94(&iStack_6dc,*(undefined4 *)(*piVar10 + 0x18),iVar11);
    uStack_6d0 = 1;
    func_0x00e89b0c(iStack_6dc);
    uStack_6d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_6dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar10 = (int *)(iStack_6dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar11 = *piVar10;
        bVar2 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar2);
      *piVar10 = iVar11 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar11 < 1) {
        func_0x00e0c148((undefined *)(iStack_6dc + -0xc),auStack_6d8);
      }
    }
  }
  piVar10 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_6d4);
  return piVar10;
}



// void StatisticsUI__SetStatisticsPanel (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x266028

void StatisticsUI::SetStatisticsPanel(int param_1,undefined4 param_2)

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
        if (iVar1 == 0) goto LAB_0026a0ee;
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
          if (iVar1 == 0) goto LAB_0026a0ee;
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
LAB_0026a0ee:
  func_0x00e899f0();
  return;
}



// void StatisticsUI__UnlockEquip (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2660f8

void StatisticsUI::UnlockEquip(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ed20 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    cRam0141ed20 = '\x01';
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
    iVar9 = **(int **)(*(int *)puVar1 + 0x50);
    iVar4 = UserState::GetArmorListForUnLock(*(int *)(param_1 + 0x10),0);
    puVar2 = PTR_DAT_0127f664;
    if (iVar4 != 0) {
      iVar8 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,iVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar8) break;
        func_0x00e97d5c(&uStack_28,0x1f,iVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28,iVar8);
        if (iVar5 == 0) goto LAB_0026a3f0;
        uVar3 = Armor::get_Name(iVar5,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar9 = System.String::Concat(0,iVar9,uVar3,*(undefined4 *)puVar2);
        iVar8 = iVar8 + 1;
      }
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar4 = UserState::GetWeaponListForUnLock(*(int *)(param_1 + 0x10),0), iVar4 != 0)) {
        iVar8 = 0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x14,iVar4);
          iVar5 = (*(code *)*puStack_24)(uStack_28);
          if (iVar5 <= iVar8) break;
          func_0x00e97d5c(&uStack_28,0x1f,iVar4);
          iVar5 = (*(code *)*puStack_24)(uStack_28,iVar8);
          if (iVar5 == 0) goto LAB_0026a3f0;
          uVar3 = Weapon::get_Name(iVar5,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = System.String::Concat(0,iVar9,uVar3,*(undefined4 *)puVar2);
          iVar8 = iVar8 + 1;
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
          if (iVar9 != 0) {
            uVar3 = System.String::Trim(iVar9,iVar4,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar9 = *(int *)(param_1 + 0x94);
            iVar4 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar4 + 0xad) & 1) == 0) || (*(int *)(iVar4 + 0x60) != 0)) {
              iVar8 = iVar9;
            }
            else {
              func_0x00e97f1c();
              iVar8 = *(int *)(param_1 + 0x94);
              iVar4 = *(int *)puVar1;
            }
            if (iVar8 != 0) {
              uVar10 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x114);
              uStack_38 = *(undefined4 *)(iVar8 + 0x60);
              uStack_34 = *(undefined4 *)(iVar8 + 100);
              uStack_30 = *(undefined4 *)(iVar8 + 0x68);
              uStack_2c = *(undefined4 *)(iVar8 + 0x6c);
              uVar7 = UnityEngine.Rect::get_width(&uStack_38,0);
              if (iVar9 != 0) {
                UIDialog::SetText(uVar7,iVar9,*(undefined4 *)PTR_DAT_0127d408,uVar3,uVar10);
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
LAB_0026a3f0:
  iVar9 = func_0x00e899f0();
  iVar4 = 0x141ed24;
  if (cRam0141ed24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    cRam0141ed24 = '\x01';
  }
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar4 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ccd8;
    iVar8 = *(int *)(iVar9 + 0xa4);
    uVar3 = *(undefined4 *)(iVar4 + 0x4c);
    iVar4 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x2c);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) &&
       (uVar6 = UserState::GetStage(iVar5,0), iVar4 != 0)) {
      if (*(uint *)(iVar4 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = System.Convert::ToString(0,*(undefined4 *)(iVar4 + uVar6 * 4 + 0x10),0);
      if (iVar8 != 0) {
        UINumeric::SetNumeric(iVar8,uVar3,5,uVar7);
        if (*(int *)(iVar9 + 0xa4) != 0) {
          UIControl::set_Visible(*(int *)(iVar9 + 0xa4),1,0);
          iVar4 = *(int *)(iVar9 + 0xa0);
          if (iVar4 != 0) {
            uVar3 = 1;
            goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar4 = *(int *)((int)uVar11 + 0x94);
  if (iVar4 != 0) {
    UIControl::set_Visible(iVar4,uVar3,0);
    iVar4 = *(int *)((int)uVar11 + 0x98);
    if (iVar4 != 0) {
code_r0x000ee730:
      *(char *)(iVar4 + 0x20) = (char)uVar3;
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  iVar4 = (int)uVar11;
  if (cRam0141ed2c == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar9;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)(iVar4 + 0x2c) = 0;
  return;
}



// void StatisticsUI__UnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2663f4

void StatisticsUI::UnlockStage(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar7 = 0x141ed24;
  if (cRam0141ed24 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141ed24 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar7 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ccd8;
    iVar3 = *(int *)(param_1 + 0xa4);
    uVar2 = *(undefined4 *)(iVar7 + 0x4c);
    iVar7 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0x2c);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
       (uVar5 = UserState::GetStage(iVar4,0), iVar7 != 0)) {
      if (*(uint *)(iVar7 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = System.Convert::ToString(0,*(undefined4 *)(iVar7 + uVar5 * 4 + 0x10),0);
      if (iVar3 != 0) {
        UINumeric::SetNumeric(iVar3,uVar2,5,uVar6);
        if (*(int *)(param_1 + 0xa4) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0xa4),1,0);
          iVar7 = *(int *)(param_1 + 0xa0);
          if (iVar7 != 0) {
            uVar2 = 1;
            goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar7 = *(int *)((int)uVar8 + 0x94);
  if (iVar7 != 0) {
    UIControl::set_Visible(iVar7,uVar2,0);
    iVar7 = *(int *)((int)uVar8 + 0x98);
    if (iVar7 != 0) {
code_r0x000ee730:
      *(char *)(iVar7 + 0x20) = (char)uVar2;
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar7 = (int)uVar8;
  if (cRam0141ed2c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar3;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(iVar7,0);
  *(int *)(iVar7 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)(iVar7 + 0x2c) = 0;
  return;
}



// void StatisticsUI__SetUnlockEquipPanel (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x266564

void StatisticsUI::SetUnlockEquipPanel(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x94),param_2,0);
    if (*(int *)(param_1 + 0x98) != 0) {
      *(char *)(*(int *)(param_1 + 0x98) + 0x20) = (char)param_2;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  iVar1 = (int)uVar3;
  if (cRam0141ed2c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar2;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(iVar1,0);
  *(int *)(iVar1 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined1 *)(iVar1 + 0x2c) = 0;
  return;
}



