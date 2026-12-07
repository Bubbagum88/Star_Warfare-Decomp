// StatisticsBaseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StatisticsBaseUI___ctor (StatisticsBaseUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x261638

void StatisticsBaseUI::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}



// void StatisticsBaseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x261650

uint StatisticsBaseUI::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int extraout_r2;
  int extraout_r2_00;
  undefined *unaff_r5;
  int iVar14;
  undefined4 uVar15;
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
  
  if (cRam0141ece4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar5;
    cRam0141ece4 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar5);
  iVar6 = func_0x00e860a0(uVar5,2);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar6 + 0xc);
    if (uVar7 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar7 = *(uint *)(iVar6 + 0xc);
    }
    *(undefined1 *)(iVar6 + 0x10) = 0x2a;
    if (uVar7 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127f518;
    *(undefined1 *)(iVar6 + 0x11) = 0x2c;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar6;
    uVar5 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar5);
    iVar6 = func_0x00e860a0(uVar5,2);
    if (iVar6 != 0) {
      uVar7 = *(uint *)(iVar6 + 0xc);
      if (uVar7 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar7 = *(uint *)(iVar6 + 0xc);
      }
      *(undefined1 *)(iVar6 + 0x10) = 0x29;
      if (uVar7 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar6 + 0x11) = 0x2b;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = iVar6;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar5);
      iVar6 = func_0x00e860a0(uVar5,2);
      if (iVar6 != 0) {
        uVar7 = *(uint *)(iVar6 + 0xc);
        if (uVar7 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = *(uint *)(iVar6 + 0xc);
        }
        *(undefined1 *)(iVar6 + 0x10) = 0x2f;
        if (uVar7 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + 0x11) = 0x31;
        *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = iVar6;
        uVar5 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar5);
        iVar6 = func_0x00e860a0(uVar5,2);
        if (iVar6 != 0) {
          uVar7 = *(uint *)(iVar6 + 0xc);
          if (uVar7 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = *(uint *)(iVar6 + 0xc);
          }
          *(undefined1 *)(iVar6 + 0x10) = 0x2d;
          if (uVar7 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar6 + 0x11) = 0x30;
          *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = iVar6;
          uVar5 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar5);
          iVar6 = func_0x00e860a0(uVar5,2);
          if (iVar6 != 0) {
            uVar7 = *(uint *)(iVar6 + 0xc);
            if (uVar7 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar7 = *(uint *)(iVar6 + 0xc);
            }
            *(undefined1 *)(iVar6 + 0x10) = 0x2e;
            if (uVar7 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar6 + 0x11) = 0x30;
            *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x10) = iVar6;
            uVar7 = *(uint *)(*(int *)unaff_r5 + 0x50);
            *(undefined2 *)(uVar7 + 0x14) = 0x1203;
            return uVar7;
          }
        }
      }
    }
  }
  puVar8 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x2657f3;
  iVar14 = 0;
  uStack_24 = 0;
  puStack_20 = unaff_r5;
  piStack_1c = aiStack_40 + 0xe;
  UnityEngine.Time::set_timeScale(0,0,0);
  *(undefined1 *)(puVar8 + 0xb) = 0;
  iVar9 = puVar8[2];
  iVar6 = 0;
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && iVar6 != 0) {
    UIManager::SetEnable(iVar6,1,0);
    iVar9 = puVar8[2];
    iVar6 = 0;
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar9 + 0x24);
    }
    if (iVar9 != 0 && iVar6 != 0) {
      UIManager::SetUIHandler(iVar6,puVar8,0);
      iVar6 = puVar8[2];
      uVar7 = 0;
      if (iVar6 != 0) {
        uVar7 = *(uint *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && uVar7 != 0) {
        *(undefined4 **)(uVar7 + 0x24) = puVar8;
        return uVar7;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_28 = 0x26584f;
  iVar10 = *(int *)(iVar9 + 8);
  iVar6 = 0;
  if (iVar10 != 0) {
    iVar6 = *(int *)(iVar10 + 0x24);
  }
  puStack_30 = puVar8;
  ppiStack_2c = &piStack_1c;
  if (iVar10 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar9 = *(int *)(iVar9 + 8);
    iVar6 = 0;
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && iVar6 != 0) {
      if (*(int *)(iVar6 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_34,0x1f);
        uVar7 = (*(code *)*puStack_30)(uStack_34);
        return uVar7;
      }
      iVar6 = func_0x00e899f0(iVar6,0);
      iVar6 = *(int *)(iVar6 + 0x1c);
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
      }
      if (*(int *)(iVar6 + 0x1c) != 0) {
        func_0x00e97d5c(aiStack_40 + -2,0x1f);
        (*(code *)*puStack_44)(in_stack_ffffffb8);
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
  uStack_34 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar5;
    uVar5 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar5;
    uVar5 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar5;
    cRam0141ece8 = '\x01';
  }
  uVar5 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar7 << 0x20;
  uStack_80 = CONCAT44(uVar18,uVar17);
  iVar10 = *(int *)(iVar6 + 8);
  iVar9 = 0;
  if (iVar10 != 0) {
    iVar9 = *(int *)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && iVar9 != 0) {
    UIManager::RemoveAll(iVar9,0);
    iVar10 = *(int *)(iVar6 + 8);
    iVar9 = 0;
    if (iVar10 != 0) {
      iVar9 = *(int *)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && iVar9 != 0) {
      UIManager::RemoveAll(iVar9,0);
      iVar9 = Res2DManager::GetInstance(0,0);
      if (iVar9 != 0) {
        iVar14 = *(int *)(iVar9 + 0x1c);
      }
      if (iVar9 != 0 && iVar14 != 0) {
        if (*(uint *)(iVar14 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127d3a0;
        iVar9 = *(int *)(iVar14 + 0x4c);
        iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar14,0);
        *(int *)(iVar6 + 0x20) = iVar14;
        if (iVar14 != 0) {
          UIImage::AddObject(iVar14,iVar9,0,0,0);
          iVar14 = *(int *)(iVar6 + 0x20);
          if (iVar14 != 0) {
            UIImage::GetObjectRect(&uStack_98,iVar14,0);
            UIImage::set_Rect(iVar14,uStack_98,uStack_94,uStack_90,uStack_8c,0);
            puVar2 = PTR_DAT_0127ccd8;
            iVar10 = *(int *)(iVar6 + 0x20);
            iVar14 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar2;
            }
            uStack_9c = 0;
            uStack_a0 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_a0,*(undefined4 *)(*(int *)(iVar14 + 0x50) + 8),
                       *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc),0);
            if (iVar10 != 0) {
              UIImage::SetSize(iVar10,uStack_a0,uStack_9c,0);
              uVar15 = *(undefined4 *)(iVar6 + 8);
              iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(iVar14,uVar15,0);
              *(int *)(iVar6 + 0x14) = iVar14;
              if (iVar14 != 0) {
                NavigationBarUI::Create(iVar14,0);
                if ((*(int *)(iVar6 + 0x14) != 0) &&
                   (NavigationBarUI::SetTitle
                              (*(int *)(iVar6 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                   *(int *)(iVar6 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_78,0xe);
                  (*(code *)*puStack_74)(uStack_78);
                  if (iVar9 != 0) {
                    UnitUI::GetModulePositionRect(&lStack_b0,iVar9,0,0,2,0);
                    lStack_88 = lStack_b0;
                    uStack_80 = uStack_a8;
                    iVar14 = func_0x00e919f4(*(undefined4 *)puVar1);
                    UIImage::_ctor(iVar14,0);
                    *(int *)(iVar6 + 0x1c) = iVar14;
                    if (iVar14 != 0) {
                      UIImage::AddObject(iVar14,iVar9,0,1,0);
                      iVar14 = *(int *)(iVar6 + 0x1c);
                      if (iVar14 != 0) {
                        UIImage::GetObjectRect(&uStack_c0,iVar14,0);
                        UIImage::set_Rect(iVar14,uStack_c0,uStack_bc,uStack_b8,uStack_b4,0);
                        iVar14 = *(int *)(iVar6 + 0x1c);
                        uVar15 = UnityEngine.Rect::get_width(&lStack_88,0);
                        uVar11 = UnityEngine.Rect::get_height(&lStack_88,0);
                        uStack_c4 = 0;
                        uStack_c8 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_c8,uVar15,uVar11,0);
                        if (iVar14 != 0) {
                          UIImage::SetSize(iVar14,uStack_c8,uStack_c4,0);
                          iVar14 = func_0x00e919f4(*(undefined4 *)puVar1);
                          UIImage::_ctor(iVar14,0);
                          *(int *)(iVar6 + 0x18) = iVar14;
                          puVar4 = PTR_DAT_0127f518;
                          iVar10 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar10 = *(int *)puVar4;
                          }
                          if (iVar14 != 0) {
                            UIImage::AddObject(iVar14,iVar9,0,
                                               *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x14),
                                               *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x15),0);
                            iVar14 = *(int *)(iVar6 + 0x18);
                            if (iVar14 != 0) {
                              UIImage::GetObjectRect(&uStack_d8,iVar14,0);
                              UIImage::set_Rect(iVar14,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0);
                              puVar3 = PTR_DAT_0127d890;
                              iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(iVar14,0);
                              *(int *)(iVar6 + 0x24) = iVar14;
                              if (iVar14 != 0) {
                                UIButtonBase::AddObject
                                          (iVar14,0,iVar9,0,**(undefined4 **)(*(int *)puVar4 + 0x50)
                                           ,0);
                                if (*(int *)(iVar6 + 0x24) != 0) {
                                  UIButtonBase::AddObject
                                            (*(int *)(iVar6 + 0x24),1,iVar9,0,
                                             *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4),0)
                                  ;
                                  iVar14 = *(int *)(iVar6 + 0x24);
                                  if (iVar14 != 0) {
                                    UIButtonBase::GetObjectRect(&uStack_e8,iVar14,0,0);
                                    UIClickButton::set_Rect
                                              (iVar14,uStack_e8,uStack_e4,uStack_e0,uStack_dc,0);
                                    iVar14 = func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(iVar14,0);
                                    *(int *)(iVar6 + 0x28) = iVar14;
                                    if (iVar14 != 0) {
                                      UIButtonBase::AddObject
                                                (iVar14,0,iVar9,0,
                                                 *(undefined4 *)
                                                  (*(int *)(*(int *)puVar4 + 0x50) + 8),0);
                                      if (*(int *)(iVar6 + 0x28) != 0) {
                                        UIButtonBase::AddObject
                                                  (*(int *)(iVar6 + 0x28),1,iVar9,0,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar4 + 0x50) + 0xc),0);
                                        if (*(int *)(iVar6 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar6 + 0x28),2,iVar9,0,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar4 + 0x50) + 0x10),0);
                                          iVar14 = *(int *)(iVar6 + 0x28);
                                          if (iVar14 != 0) {
                                            UIButtonBase::GetObjectRect(&uStack_f8,iVar14,0,0);
                                            UIClickButton::set_Rect
                                                      (iVar14,uStack_f8,uStack_f4,uStack_f0,
                                                       uStack_ec,0);
                                            if (*(int *)(iVar6 + 0x28) != 0) {
                                              UIControl::set_Enable(*(int *)(iVar6 + 0x28),0,0);
                                              iVar14 = *(int *)(iVar6 + 8);
                                              iVar9 = func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(iVar9,iVar14,0);
                                              *(int *)(iVar6 + 0x3c) = iVar9;
                                              if ((iVar9 != 0) &&
                                                 (MessageBoxUI::Create(iVar9,0),
                                                 *(int *)(iVar6 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_78,0xd);
                                                (*(code *)*puStack_74)(uStack_78);
                                                iVar9 = UIConstant::Is16By9();
                                                iVar10 = Res2DManager::GetInstance(0,0);
                                                if (iVar10 != 0) {
                                                  iVar14 = *(int *)(iVar10 + 0x1c);
                                                }
                                                if (iVar10 != 0 && iVar14 != 0) {
                                                  uVar12 = *(uint *)(iVar14 + 0xc);
                                                  if (iVar9 == 1) {
                                                    if (uVar12 < 0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uVar15 = *(undefined4 *)(iVar14 + 0x68);
                                                    uVar11 = UnityEngine.Screen::get_height(0,0);
                                                    iVar14 = *(int *)puVar2;
                                                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar14 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar14 = *(int *)puVar2;
                                                    }
                                                    uVar19 = *(undefined4 *)
                                                              (*(int *)(iVar14 + 0x50) + 8);
                                                    fVar20 = *(float *)(*(int *)(iVar14 + 0x50) +
                                                                       0xc);
                                                    uVar13 = UnityEngine.Screen::get_width(0,0);
                                                    iVar9 = func_0x00e919f4(*(undefined4 *)puVar1);
                                                    UIImage::_ctor(iVar9,0);
                                                    *(int *)(iVar6 + 0x30) = iVar9;
                                                    uVar21 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0
                                                                       ,0x20);
                                                    uVar21 = FloatVectorMult(uVar21,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar19),2,0x20);
                                                  uVar22 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,
                                                                     0x20);
                                                  uVar21 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar21 >>
                                                                                        0x20),
                                                                                   (float)uVar21 /
                                                                                   fVar20),uVar22,2,
                                                                          0x20);
                                                  uVar21 = FloatVectorAbsolute(uVar21,4);
                                                  uVar21 = FPToFixed(uVar21,0,0,3,0x20);
                                                  iVar14 = (int)uVar21 / 2;
                                                  uVar21 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,
                                                                     0x20);
                                                  if (iVar9 != 0) {
                                                    UIImage::AddObject(iVar9,uVar15,0,0);
                                                    iVar14 = *(int *)(iVar6 + 0x30);
                                                    UnityEngine.Color::get_black(&uStack_108,0,0);
                                                    if (iVar14 != 0) {
                                                      uVar21 = FloatVectorMult(uVar21,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar14,uStack_108,uStack_104,
                                                                    uStack_100,uStack_fc,0);
                                                  iVar14 = *(int *)(iVar6 + 0x30);
                                                  uStack_10c = 0;
                                                  uStack_110 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_110,(int)uVar21,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar2 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar14 != 0) {
                                                    UIImage::SetSize(iVar14,uStack_110,uStack_10c,0)
                                                    ;
                                                    iVar14 = *(int *)(iVar6 + 0x30);
                                                    uVar16 = FloatVectorMult(uVar21,
                                                  0xbf000000bf000000,2,0x20);
                                                  uVar22 = FloatVectorMult(CONCAT44(extraout_s1,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar2 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_120 = uVar5;
                                                  uStack_11c = uVar7;
                                                  uStack_118 = uVar17;
                                                  uStack_114 = uVar18;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_120,(int)uVar16,(int)uVar22,0,0
                                                             ,0);
                                                  if (iVar14 != 0) {
                                                    UIImage::set_Rect(iVar14,uStack_120,uStack_11c,
                                                                      uStack_118,uStack_114,0);
                                                    iVar9 = *(int *)(iVar6 + 8);
                                                    iVar14 = extraout_r2;
                                                    if (iVar9 != 0) {
                                                      iVar14 = *(int *)(iVar9 + 0x28);
                                                    }
                                                    if (iVar9 != 0 && iVar14 != 0) {
                                                      uVar11 = *(undefined4 *)(iVar6 + 0x30);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      (*(code *)*puStack_74)(uStack_78,uVar11);
                                                      iVar14 = func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                      UIImage::_ctor(iVar14,0);
                                                      *(int *)(iVar6 + 0x30) = iVar14;
                                                      if (iVar14 != 0) {
                                                        UIImage::AddObject(iVar14,uVar15,0,0);
                                                        iVar14 = *(int *)(iVar6 + 0x30);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_130,0,0);
                                                        if (iVar14 != 0) {
                                                          UIImage::SetColor(iVar14,uStack_130,
                                                                            uStack_12c,uStack_128,
                                                                            uStack_124,0);
                                                          iVar14 = *(int *)(iVar6 + 0x30);
                                                          uStack_134 = 0;
                                                          uStack_138 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_138,(int)uVar21,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar2 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar14 != 0) {
                                                            UIImage::SetSize(iVar14,uStack_138,
                                                                             uStack_134,0);
                                                            iVar14 = *(int *)(iVar6 + 0x30);
                                                            uVar21 = FloatVectorMult(uVar21,
                                                  0x3f0000003f000000,2,0x20);
                                                  uVar21 = FloatVectorAdd(uVar21,CONCAT44(
                                                  extraout_s1_00,
                                                  *(undefined4 *)
                                                   (*(int *)(*(int *)puVar2 + 0x50) + 8)),2);
                                                  uVar22 = FloatVectorMult(CONCAT44(extraout_s3,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar2 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_148 = uVar5;
                                                  uStack_144 = uVar7;
                                                  uStack_140 = uVar17;
                                                  uStack_13c = uVar18;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_148,(int)uVar21,(int)uVar22,0,0
                                                             ,0);
                                                  if (iVar14 != 0) {
                                                    UIImage::set_Rect(iVar14,uStack_148,uStack_144,
                                                                      uStack_140,uStack_13c,0);
                                                    iVar9 = *(int *)(iVar6 + 8);
                                                    iVar14 = extraout_r2_00;
                                                    if (iVar9 != 0) {
                                                      iVar14 = *(int *)(iVar9 + 0x28);
                                                    }
                                                    if (iVar9 != 0 && iVar14 != 0) {
                                                      uVar5 = *(undefined4 *)(iVar6 + 0x30);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      uVar7 = (*(code *)*puStack_74)
                                                                        (uStack_78,uVar5);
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
                                                    if (uVar12 < 0x1b) {
                                                      func_0x00e89b48();
                                                      uVar12 = func_0x00e89944();
                                                    }
                                                    iVar14 = *(int *)(iVar14 + 0x78);
                                                    if (iVar14 == 0) {
                                                      return uVar12;
                                                    }
                                                    iVar9 = func_0x00e919f4(*(undefined4 *)puVar1);
                                                    UIImage::_ctor(iVar9,0);
                                                    *(int *)(iVar6 + 0x30) = iVar9;
                                                    if (iVar9 != 0) {
                                                      UIImage::AddObject(iVar9,iVar14,0,0);
                                                      iVar6 = *(int *)(iVar6 + 0x30);
                                                      if (iVar6 != 0) {
                                                        UIImage::GetObjectRect(&uStack_158,iVar6,0);
                                                        uVar7 = UIImage::set_Rect(iVar6,uStack_158,
                                                                                  uStack_154,
                                                                                  uStack_150,
                                                                                  uStack_14c,0);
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



// void StatisticsBaseUI__Init (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x2617f4

uint StatisticsBaseUI::Init(undefined4 *param_1)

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



// void StatisticsBaseUI__Close (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x261850

uint StatisticsBaseUI::Close(int param_1)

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
  int unaff_r5;
  undefined4 uVar13;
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



// void StatisticsBaseUI__Create (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x261884

uint StatisticsBaseUI::Create(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int extraout_r2;
  int extraout_r2_00;
  int unaff_r5;
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar14;
  undefined4 extraout_s3;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d10;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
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
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong lStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141ece8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar5;
    uVar5 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar5;
    uVar5 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar5;
    cRam0141ece8 = '\x01';
  }
  uVar5 = 0;
  uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_58 = (ulonglong)uVar11 << 0x20;
  uStack_50 = CONCAT44(uVar16,uVar15);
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
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        unaff_r5 = *(int *)(iVar7 + 0x1c);
      }
      if (iVar7 != 0 && unaff_r5 != 0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        iVar6 = *(int *)(unaff_r5 + 0x4c);
        iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar7,0);
        *(int *)(param_1 + 0x20) = iVar7;
        if (iVar7 != 0) {
          UIImage::AddObject(iVar7,iVar6,0,0,0);
          iVar7 = *(int *)(param_1 + 0x20);
          if (iVar7 != 0) {
            UIImage::GetObjectRect(&uStack_68,iVar7,0);
            UIImage::set_Rect(iVar7,uStack_68,uStack_64,uStack_60,uStack_5c,0);
            puVar1 = PTR_DAT_0127ccd8;
            iVar13 = *(int *)(param_1 + 0x20);
            iVar7 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            uStack_6c = 0;
            uStack_70 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_70,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8),
                       *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc),0);
            if (iVar13 != 0) {
              UIImage::SetSize(iVar13,uStack_70,uStack_6c,0);
              uVar12 = *(undefined4 *)(param_1 + 8);
              iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(iVar7,uVar12,0);
              *(int *)(param_1 + 0x14) = iVar7;
              if (iVar7 != 0) {
                NavigationBarUI::Create(iVar7,0);
                if ((*(int *)(param_1 + 0x14) != 0) &&
                   (NavigationBarUI::SetTitle
                              (*(int *)(param_1 + 0x14),*(undefined4 *)PTR_DAT_0127f660,0),
                   *(int *)(param_1 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_48,0xe);
                  (*(code *)*puStack_44)(uStack_48);
                  if (iVar6 != 0) {
                    UnitUI::GetModulePositionRect(&lStack_80,iVar6,0,0,2,0);
                    lStack_58 = lStack_80;
                    uStack_50 = uStack_78;
                    iVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
                    UIImage::_ctor(iVar7,0);
                    *(int *)(param_1 + 0x1c) = iVar7;
                    if (iVar7 != 0) {
                      UIImage::AddObject(iVar7,iVar6,0,1,0);
                      iVar7 = *(int *)(param_1 + 0x1c);
                      if (iVar7 != 0) {
                        UIImage::GetObjectRect(&uStack_90,iVar7,0);
                        UIImage::set_Rect(iVar7,uStack_90,uStack_8c,uStack_88,uStack_84,0);
                        iVar7 = *(int *)(param_1 + 0x1c);
                        uVar12 = UnityEngine.Rect::get_width(&lStack_58,0);
                        uVar8 = UnityEngine.Rect::get_height(&lStack_58,0);
                        uStack_94 = 0;
                        uStack_98 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_98,uVar12,uVar8,0);
                        if (iVar7 != 0) {
                          UIImage::SetSize(iVar7,uStack_98,uStack_94,0);
                          iVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
                          UIImage::_ctor(iVar7,0);
                          *(int *)(param_1 + 0x18) = iVar7;
                          puVar4 = PTR_DAT_0127f518;
                          iVar13 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar13 = *(int *)puVar4;
                          }
                          if (iVar7 != 0) {
                            UIImage::AddObject(iVar7,iVar6,0,
                                               *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0x14),
                                               *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0x15),0);
                            iVar7 = *(int *)(param_1 + 0x18);
                            if (iVar7 != 0) {
                              UIImage::GetObjectRect(&uStack_a8,iVar7,0);
                              UIImage::set_Rect(iVar7,uStack_a8,uStack_a4,uStack_a0,uStack_9c,0);
                              puVar3 = PTR_DAT_0127d890;
                              iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(iVar7,0);
                              *(int *)(param_1 + 0x24) = iVar7;
                              if (iVar7 != 0) {
                                UIButtonBase::AddObject
                                          (iVar7,0,iVar6,0,**(undefined4 **)(*(int *)puVar4 + 0x50),
                                           0);
                                if (*(int *)(param_1 + 0x24) != 0) {
                                  UIButtonBase::AddObject
                                            (*(int *)(param_1 + 0x24),1,iVar6,0,
                                             *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4),0)
                                  ;
                                  iVar7 = *(int *)(param_1 + 0x24);
                                  if (iVar7 != 0) {
                                    UIButtonBase::GetObjectRect(&uStack_b8,iVar7,0,0);
                                    UIClickButton::set_Rect
                                              (iVar7,uStack_b8,uStack_b4,uStack_b0,uStack_ac,0);
                                    iVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(iVar7,0);
                                    *(int *)(param_1 + 0x28) = iVar7;
                                    if (iVar7 != 0) {
                                      UIButtonBase::AddObject
                                                (iVar7,0,iVar6,0,
                                                 *(undefined4 *)
                                                  (*(int *)(*(int *)puVar4 + 0x50) + 8),0);
                                      if (*(int *)(param_1 + 0x28) != 0) {
                                        UIButtonBase::AddObject
                                                  (*(int *)(param_1 + 0x28),1,iVar6,0,
                                                   *(undefined4 *)
                                                    (*(int *)(*(int *)puVar4 + 0x50) + 0xc),0);
                                        if (*(int *)(param_1 + 0x28) != 0) {
                                          UIButtonBase::AddObject
                                                    (*(int *)(param_1 + 0x28),2,iVar6,0,
                                                     *(undefined4 *)
                                                      (*(int *)(*(int *)puVar4 + 0x50) + 0x10),0);
                                          iVar7 = *(int *)(param_1 + 0x28);
                                          if (iVar7 != 0) {
                                            UIButtonBase::GetObjectRect(&uStack_c8,iVar7,0,0);
                                            UIClickButton::set_Rect
                                                      (iVar7,uStack_c8,uStack_c4,uStack_c0,uStack_bc
                                                       ,0);
                                            if (*(int *)(param_1 + 0x28) != 0) {
                                              UIControl::set_Enable(*(int *)(param_1 + 0x28),0,0);
                                              iVar7 = *(int *)(param_1 + 8);
                                              iVar6 = func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(iVar6,iVar7,0);
                                              *(int *)(param_1 + 0x3c) = iVar6;
                                              if ((iVar6 != 0) &&
                                                 (MessageBoxUI::Create(iVar6,0),
                                                 *(int *)(param_1 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_48,0xd);
                                                (*(code *)*puStack_44)(uStack_48);
                                                iVar6 = UIConstant::Is16By9();
                                                iVar13 = Res2DManager::GetInstance(0,0);
                                                if (iVar13 != 0) {
                                                  iVar7 = *(int *)(iVar13 + 0x1c);
                                                }
                                                if (iVar13 != 0 && iVar7 != 0) {
                                                  uVar9 = *(uint *)(iVar7 + 0xc);
                                                  if (iVar6 == 1) {
                                                    if (uVar9 < 0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uVar12 = *(undefined4 *)(iVar7 + 0x68);
                                                    uVar8 = UnityEngine.Screen::get_height(0,0);
                                                    iVar7 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar7 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar7 = *(int *)puVar1;
                                                    }
                                                    uVar17 = *(undefined4 *)
                                                              (*(int *)(iVar7 + 0x50) + 8);
                                                    fVar18 = *(float *)(*(int *)(iVar7 + 0x50) + 0xc
                                                                       );
                                                    uVar10 = UnityEngine.Screen::get_width(0,0);
                                                    iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
                                                    UIImage::_ctor(iVar6,0);
                                                    *(int *)(param_1 + 0x30) = iVar6;
                                                    uVar19 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,
                                                                       0x20);
                                                    uVar19 = FloatVectorMult(uVar19,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar17),2,0x20);
                                                  uVar20 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,
                                                                     0x20);
                                                  uVar19 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar19 >>
                                                                                        0x20),
                                                                                   (float)uVar19 /
                                                                                   fVar18),uVar20,2,
                                                                          0x20);
                                                  uVar19 = FloatVectorAbsolute(uVar19,4);
                                                  uVar19 = FPToFixed(uVar19,0,0,3,0x20);
                                                  iVar7 = (int)uVar19 / 2;
                                                  uVar19 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,
                                                                     0x20);
                                                  if (iVar6 != 0) {
                                                    UIImage::AddObject(iVar6,uVar12,0,0);
                                                    iVar7 = *(int *)(param_1 + 0x30);
                                                    UnityEngine.Color::get_black(&uStack_d8,0,0);
                                                    if (iVar7 != 0) {
                                                      uVar19 = FloatVectorMult(uVar19,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(iVar7,uStack_d8,uStack_d4,
                                                                    uStack_d0,uStack_cc,0);
                                                  iVar7 = *(int *)(param_1 + 0x30);
                                                  uStack_dc = 0;
                                                  uStack_e0 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_e0,(int)uVar19,
                                                             *(undefined4 *)
                                                              (*(int *)(*(int *)puVar1 + 0x50) + 0xc
                                                              ),0);
                                                  if (iVar7 != 0) {
                                                    UIImage::SetSize(iVar7,uStack_e0,uStack_dc,0);
                                                    iVar7 = *(int *)(param_1 + 0x30);
                                                    uVar14 = FloatVectorMult(uVar19,
                                                  0xbf000000bf000000,2,0x20);
                                                  uVar20 = FloatVectorMult(CONCAT44(extraout_s1,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_f0 = uVar5;
                                                  uStack_ec = uVar11;
                                                  uStack_e8 = uVar15;
                                                  uStack_e4 = uVar16;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_f0,(int)uVar14,(int)uVar20,0,0,
                                                             0);
                                                  if (iVar7 != 0) {
                                                    UIImage::set_Rect(iVar7,uStack_f0,uStack_ec,
                                                                      uStack_e8,uStack_e4,0);
                                                    iVar6 = *(int *)(param_1 + 8);
                                                    iVar7 = extraout_r2;
                                                    if (iVar6 != 0) {
                                                      iVar7 = *(int *)(iVar6 + 0x28);
                                                    }
                                                    if (iVar6 != 0 && iVar7 != 0) {
                                                      uVar8 = *(undefined4 *)(param_1 + 0x30);
                                                      func_0x00e97d5c(&uStack_48,6);
                                                      (*(code *)*puStack_44)(uStack_48,uVar8);
                                                      iVar7 = func_0x00e919f4(*(undefined4 *)puVar2)
                                                      ;
                                                      UIImage::_ctor(iVar7,0);
                                                      *(int *)(param_1 + 0x30) = iVar7;
                                                      if (iVar7 != 0) {
                                                        UIImage::AddObject(iVar7,uVar12,0,0);
                                                        iVar7 = *(int *)(param_1 + 0x30);
                                                        UnityEngine.Color::get_black
                                                                  (&uStack_100,0,0);
                                                        if (iVar7 != 0) {
                                                          UIImage::SetColor(iVar7,uStack_100,
                                                                            uStack_fc,uStack_f8,
                                                                            uStack_f4,0);
                                                          iVar7 = *(int *)(param_1 + 0x30);
                                                          uStack_104 = 0;
                                                          uStack_108 = 0;
                                                          UnityEngine.Vector2::_ctor
                                                                    (&uStack_108,(int)uVar19,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)puVar1 +
                                                                               0x50) + 0xc),0);
                                                          if (iVar7 != 0) {
                                                            UIImage::SetSize(iVar7,uStack_108,
                                                                             uStack_104,0);
                                                            iVar7 = *(int *)(param_1 + 0x30);
                                                            uVar19 = FloatVectorMult(uVar19,
                                                  0x3f0000003f000000,2,0x20);
                                                  uVar19 = FloatVectorAdd(uVar19,CONCAT44(
                                                  extraout_s1_00,
                                                  *(undefined4 *)
                                                   (*(int *)(*(int *)puVar1 + 0x50) + 8)),2);
                                                  uVar20 = FloatVectorMult(CONCAT44(extraout_s3,
                                                                                    *(undefined4 *)
                                                                                     (*(int *)(*(int
                                                                                                 *)
                                                  puVar1 + 0x50) + 0xc)),0x3f0000003f000000,2,0x20);
                                                  uStack_118 = uVar5;
                                                  uStack_114 = uVar11;
                                                  uStack_110 = uVar15;
                                                  uStack_10c = uVar16;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_118,(int)uVar19,(int)uVar20,0,0
                                                             ,0);
                                                  if (iVar7 != 0) {
                                                    UIImage::set_Rect(iVar7,uStack_118,uStack_114,
                                                                      uStack_110,uStack_10c,0);
                                                    iVar6 = *(int *)(param_1 + 8);
                                                    iVar7 = extraout_r2_00;
                                                    if (iVar6 != 0) {
                                                      iVar7 = *(int *)(iVar6 + 0x28);
                                                    }
                                                    if (iVar6 != 0 && iVar7 != 0) {
                                                      uVar5 = *(undefined4 *)(param_1 + 0x30);
                                                      func_0x00e97d5c(&uStack_48,6);
                                                      uVar11 = (*(code *)*puStack_44)
                                                                         (uStack_48,uVar5);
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
                                                    if (uVar9 < 0x1b) {
                                                      func_0x00e89b48();
                                                      uVar9 = func_0x00e89944();
                                                    }
                                                    iVar7 = *(int *)(iVar7 + 0x78);
                                                    if (iVar7 == 0) {
                                                      return uVar9;
                                                    }
                                                    iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
                                                    UIImage::_ctor(iVar6,0);
                                                    *(int *)(param_1 + 0x30) = iVar6;
                                                    if (iVar6 != 0) {
                                                      UIImage::AddObject(iVar6,iVar7,0,0);
                                                      iVar7 = *(int *)(param_1 + 0x30);
                                                      if (iVar7 != 0) {
                                                        UIImage::GetObjectRect(&uStack_128,iVar7,0);
                                                        uVar11 = UIImage::set_Rect(iVar7,uStack_128,
                                                                                   uStack_124,
                                                                                   uStack_120,
                                                                                   uStack_11c,0);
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



// bool StatisticsBaseUI__Update (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x262080

undefined4 StatisticsBaseUI::Update(void)

{
  return 0;
}



// void StatisticsBaseUI__ShowMsgTwitterPosted (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x262084

void StatisticsBaseUI::ShowMsgTwitterPosted(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int extraout_r2;
  undefined *puVar6;
  int unaff_r6;
  int iVar7;
  undefined4 unaff_r8;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar6 = (undefined *)0x141ecec;
  if (cRam0141ecec == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar1;
    cRam0141ecec = '\x01';
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  iVar2 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    iVar2 = func_0x00e97f1c();
  }
  iVar2 = UIConstant::GetMessage(iVar2,0x2a);
  if (iVar2 != 0) {
    unaff_r8 = System.String::Replace
                         (iVar2,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar6 = PTR_DAT_0127e7f0;
    unaff_r6 = *(int *)(param_1 + 0x3c);
    iVar2 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar6;
    }
    if (unaff_r6 != 0) {
      uStack_24 = 0;
      MessageBoxUI::CreateConfirm
                (unaff_r6,unaff_r8,*(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x2c),
                 *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x17));
      if (*(int *)(param_1 + 0x3c) != 0) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*uStack_1c)(uStack_20);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_28 = 0x2661a9;
  uStack_3c = unaff_r8;
  iStack_38 = param_1;
  puStack_34 = puVar6;
  iStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141ecf0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar1;
    cRam0141ecf0 = '\x01';
  }
  if (*(int *)(iVar2 + 0x3c) == 0) {
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    iVar3 = func_0x00e97f1c();
  }
  iVar3 = UIConstant::GetMessage(iVar3,0x27);
  if (iVar3 != 0) {
    unaff_r8 = System.String::Replace
                         (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar6 = PTR_DAT_0127e7f0;
    iVar7 = *(int *)(iVar2 + 0x3c);
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar6;
    }
    if ((iVar7 != 0) &&
       (MessageBoxUI::CreateConfirm
                  (iVar7,unaff_r8,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x1a)), *(int *)(iVar2 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_44,0xe);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  uStack_64 = unaff_r8;
  if (cRam0141ecf4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar1;
    cRam0141ecf4 = '\x01';
  }
  iVar7 = *(int *)(iVar2 + 0x34);
  bVar8 = iVar3 == iVar7;
  if (!bVar8) {
    iVar7 = *(int *)(iVar2 + 0x38);
  }
  if (bVar8 || iVar3 == iVar7) {
    return;
  }
  iVar7 = *(int *)(iVar2 + 0x3c);
  if (iVar3 != iVar7) {
    return;
  }
  if (iVar7 != 0) {
    uVar4 = MessageBoxUI::GetEventID(iVar7,0);
    piVar5 = (int *)PTR_DAT_0127e7f0;
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar5;
    }
    uVar9 = CONCAT44(*(int *)(iVar3 + 0x50),iVar3);
    if (uVar4 == *(byte *)(*(int *)(iVar3 + 0x50) + 0x17)) {
      piVar5 = (int *)AudioManager::GetInstance(0,0);
      puVar6 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar5 == (int *)0x0) goto LAB_0026642e;
      AudioManager::PlaySound(piVar5,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      if (extraout_r2 != 9) {
        return;
      }
      if (*(int *)(iVar2 + 0x3c) != 0) goto LAB_00266416;
      uVar9 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    if (((*(byte *)((int)uVar9 + 0xad) & 1) != 0) && (*(int *)((int)uVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*piVar5 + 0x50);
    }
    if (uVar4 != *(byte *)(iVar3 + 0x1a)) {
      return;
    }
    iVar3 = AudioManager::GetInstance(0,0);
    puVar6 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 != 0) {
      AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      if (extraout_r2 != 9) {
        return;
      }
      if (*(int *)(iVar2 + 0x3c) != 0) {
LAB_00266416:
        func_0x00e97d5c(&uStack_6c,0xd);
        (*(code *)*puStack_68)(uStack_6c);
        return;
      }
    }
  }
LAB_0026642e:
  uVar9 = func_0x00e899f0();
  iVar2 = (int)uVar9;
  if (cRam0141ecf8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar3;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  return;
}



// void StatisticsBaseUI__ShowMsgFacebookPosted (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x2621a8

void StatisticsBaseUI::ShowMsgFacebookPosted(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int extraout_r2;
  int iVar7;
  undefined4 unaff_r8;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141ecf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141ecf0 = '\x01';
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    iVar3 = func_0x00e97f1c();
  }
  iVar3 = UIConstant::GetMessage(iVar3,0x27);
  if (iVar3 != 0) {
    unaff_r8 = System.String::Replace
                         (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar1 = PTR_DAT_0127e7f0;
    iVar7 = *(int *)(param_1 + 0x3c);
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if ((iVar7 != 0) &&
       (MessageBoxUI::CreateConfirm
                  (iVar7,unaff_r8,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x1a)), *(int *)(param_1 + 0x3c) != 0))
    {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar9 >> 0x20);
  iVar3 = (int)uVar9;
  uStack_40 = unaff_r8;
  if (cRam0141ecf4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141ecf4 = '\x01';
  }
  iVar4 = *(int *)(iVar3 + 0x34);
  bVar8 = iVar7 == iVar4;
  if (!bVar8) {
    iVar4 = *(int *)(iVar3 + 0x38);
  }
  if (bVar8 || iVar7 == iVar4) {
    return;
  }
  iVar4 = *(int *)(iVar3 + 0x3c);
  if (iVar7 != iVar4) {
    return;
  }
  if (iVar4 != 0) {
    uVar5 = MessageBoxUI::GetEventID(iVar4,0);
    piVar6 = (int *)PTR_DAT_0127e7f0;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piVar6;
    }
    uVar9 = CONCAT44(*(int *)(iVar7 + 0x50),iVar7);
    if (uVar5 == *(byte *)(*(int *)(iVar7 + 0x50) + 0x17)) {
      piVar6 = (int *)AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar6 == (int *)0x0) goto LAB_0026642e;
      AudioManager::PlaySound(piVar6,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      if (extraout_r2 != 9) {
        return;
      }
      if (*(int *)(iVar3 + 0x3c) != 0) goto LAB_00266416;
      uVar9 = func_0x00e899f0();
    }
    iVar7 = (int)((ulonglong)uVar9 >> 0x20);
    if (((*(byte *)((int)uVar9 + 0xad) & 1) != 0) && (*(int *)((int)uVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)(*piVar6 + 0x50);
    }
    if (uVar5 != *(byte *)(iVar7 + 0x1a)) {
      return;
    }
    iVar7 = AudioManager::GetInstance(0,0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar7 != 0) {
      AudioManager::PlaySound(iVar7,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      if (extraout_r2 != 9) {
        return;
      }
      if (*(int *)(iVar3 + 0x3c) != 0) {
LAB_00266416:
        func_0x00e97d5c(&uStack_48,0xd);
        (*(code *)*puStack_44)(uStack_48);
        return;
      }
    }
  }
LAB_0026642e:
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  if (cRam0141ecf8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar7;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)(iVar3 + 0x2c) = 0;
  return;
}



// void StatisticsBaseUI__HandleEvent (StatisticsBaseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2622cc

void StatisticsBaseUI::HandleEvent(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ecf4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141ecf4 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x34);
  bVar7 = param_2 == iVar3;
  if (!bVar7) {
    iVar3 = *(int *)(param_1 + 0x38);
  }
  if (bVar7 || param_2 == iVar3) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  if (param_2 != iVar3) {
    return;
  }
  if (iVar3 != 0) {
    uVar4 = MessageBoxUI::GetEventID(iVar3,0);
    piVar5 = (int *)PTR_DAT_0127e7f0;
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar5;
    }
    uVar8 = CONCAT44(*(int *)(iVar3 + 0x50),iVar3);
    if (uVar4 == *(byte *)(*(int *)(iVar3 + 0x50) + 0x17)) {
      piVar5 = (int *)AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar5 == (int *)0x0) goto LAB_0026642e;
      AudioManager::PlaySound(piVar5,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      if (param_3 != 9) {
        return;
      }
      if (*(int *)(param_1 + 0x3c) != 0) goto LAB_00266416;
      uVar8 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    if (((*(byte *)((int)uVar8 + 0xad) & 1) != 0) && (*(int *)((int)uVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*piVar5 + 0x50);
    }
    if (uVar4 != *(byte *)(iVar3 + 0x1a)) {
      return;
    }
    iVar3 = AudioManager::GetInstance(0,0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 != 0) {
      AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      if (param_3 != 9) {
        return;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
LAB_00266416:
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*puStack_20)(uStack_24);
        return;
      }
    }
  }
LAB_0026642e:
  uVar8 = func_0x00e899f0();
  iVar3 = (int)uVar8;
  if (cRam0141ecf8 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar6;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)(iVar3 + 0x2c) = 0;
  return;
}



