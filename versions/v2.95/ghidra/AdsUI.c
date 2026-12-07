// AdsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdsUI___ctor (AdsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1c36d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdsUI::_ctor(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  longlong lStack_150;
  undefined8 uStack_148;
  longlong lStack_140;
  undefined8 uStack_138;
  longlong lStack_130;
  undefined8 uStack_128;
  longlong lStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141e2b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x497);
    *(undefined4 *)PTR_DAT_0127f044 = uVar4;
    uVar4 = func_0x00e8f1d0(0x498);
    *(undefined4 *)PTR_DAT_0127f048 = uVar4;
    cRam0141e2b4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)PTR_DAT_0127f044;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    uVar4 = GameApp::get_UUID(iVar5,0);
    *(undefined4 *)(param_1 + 0x60) = uVar4;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)PTR_DAT_0127f048;
    UIPanelX::_ctor(param_1,0);
    *(undefined4 *)(param_1 + 0x3c) = param_2;
    return;
  }
  iVar6 = func_0x00e899f0();
  iVar7 = *(int *)(iVar6 + 0x3c);
  iVar5 = 0;
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar5 != 0) {
    UIManager::SetEnable(iVar5,1,0);
    UIPanelX::Clear(iVar6,0);
    UIControl::set_Visible(iVar6,0,0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x1c);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x1d) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar6 + 0x80) != 0) {
          iVar6 = *(int *)(iVar5 + 0x1c);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 0x1d) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar6 + 0x80) != 0) {
              Res2DManager::UpdateMaterialCount
                        (iVar5,*(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x14),0);
              iVar6 = *(int *)(iVar5 + 0x1c);
              if (iVar6 != 0) {
                if (*(uint *)(iVar6 + 0xc) < 0x1d) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar6 + 0x80) != 0) {
                  UnitUI::Free();
                  iVar6 = *(int *)(iVar5 + 0x1c);
                  if (iVar6 != 0) {
                    if (*(uint *)(iVar6 + 0xc) < 0x1d) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar6 + 0x80) = 0;
                    Res2DManager::UpdateMaterial(iVar5);
                    iVar5 = *(int *)(iVar5 + 0x20);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 0x1d) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar5 + 0x2c) = 0;
                      return;
                    }
                  }
                }
              }
            }
          }
          iVar6 = func_0x00e899f0();
          iVar5 = 0x141cf0c;
          if (cRam0141cf0c == '\0') {
            uVar4 = func_0x00e8e7f8(0x179);
            *(undefined4 *)PTR_DAT_0127d7b4 = uVar4;
            cRam0141cf0c = '\x01';
          }
          if (*(int *)(iVar6 + 8) != 0) {
            *(undefined4 *)(*(int *)(iVar6 + 8) + 8) = 0;
            iVar7 = *(int *)(iVar6 + 0xc);
            if (iVar7 != 0) {
              *(undefined4 *)(iVar7 + 8) = 0;
              *(undefined4 *)(iVar7 + 0x10) = 0;
              iVar5 = *(int *)(iVar6 + 0x10);
            }
            if (iVar7 != 0 && iVar5 != 0) {
              if (*(int *)(iVar5 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar1 = PTR_DAT_0127d7b4;
              if (*(int *)(iVar5 + 0x10) != 0) {
                func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d7b4);
                (*(code *)*puStack_44)(uStack_48);
                iVar5 = *(int *)(iVar6 + 0x10);
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar5 + 0x14) != 0) {
                    func_0x00e97d9c(&uStack_48,1,*(undefined4 *)puVar1);
                    (*(code *)*puStack_44)(uStack_48);
                    iVar5 = *(int *)(iVar6 + 0x10);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar5 + 0x18) != 0) {
                        func_0x00e97d9c(&uStack_48,1,*(undefined4 *)puVar1);
                        (*(code *)*puStack_44)(uStack_48);
                        iVar5 = *(int *)(iVar6 + 0x10);
                        if (iVar5 != 0) {
                          if (*(uint *)(iVar5 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar5 + 0x1c) != 0) {
                            func_0x00e97d9c(&uStack_48,1,*(undefined4 *)puVar1);
                            (*(code *)*puStack_44)(uStack_48);
                            *(undefined4 *)(iVar6 + 0x14) = 0;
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
          func_0x00e899f0();
          return;
        }
      }
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  iVar5 = 0x141e2b8;
  if (cRam0141e2b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e2b8 = '\x01';
  }
  uVar4 = 0;
  uVar13 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)uVar13 << 0x20;
  uStack_90 = CONCAT44(uVar15,uVar14);
  lStack_a8 = (ulonglong)uVar13 << 0x20;
  uStack_a0 = CONCAT44(uVar15,uVar14);
  lStack_b8 = (ulonglong)uVar13 << 0x20;
  uStack_b0 = CONCAT44(uVar15,uVar14);
  lStack_c8 = (ulonglong)uVar13 << 0x20;
  uStack_c0 = CONCAT44(uVar15,uVar14);
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar5 == 0) goto LAB_001c8a2e;
  if (*(uint *)(iVar5 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar7 = *(int *)(iVar5 + 0x80);
  if (iVar7 == 0) {
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(iVar7,0x1c,0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0x1c);
    }
    if (iVar7 == 0 || iVar5 == 0) goto LAB_001c8a2e;
    if (*(uint *)(iVar5 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(iVar5 + 0x80);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  UIBlock::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x9c) = iVar5;
  puVar1 = PTR_DAT_0127ccd8;
  iVar8 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  uStack_d8 = uVar4;
  uStack_d4 = uVar13;
  uStack_d0 = uVar14;
  uStack_cc = uVar15;
  UnityEngine.Rect::_ctor
            (*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc),&uStack_d8,0,0,
             *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8));
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIControl::set_Rect(iVar5,uStack_d8,uStack_d4,uStack_d0);
  uVar11 = *(undefined4 *)(iVar6 + 0x9c);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar11);
  puVar3 = PTR_DAT_0127d3a0;
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x40) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,0);
  iVar5 = *(int *)(iVar6 + 0x40);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_e8,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_e8,uStack_e4,uStack_e0);
  iVar8 = *(int *)(iVar6 + 0x40);
  iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0xc)),
                          CONCAT44(extraout_s1,_UNK_001c7a2c),2);
  uStack_ec = 0;
  uStack_f0 = 0;
  UnityEngine.Vector2::_ctor(&uStack_f0,*(undefined4 *)(iVar5 + 8),(int)uVar12,0);
  if (iVar8 == 0) goto LAB_001c8a2e;
  UIImage::SetSize(iVar8,uStack_f0,uStack_ec,0);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x44) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,1);
  iVar5 = *(int *)(iVar6 + 0x44);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_100,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_100,uStack_fc,uStack_f8);
  puVar1 = PTR_DAT_0127d890;
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x68) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x68),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x68);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_110,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_110,uStack_10c,uStack_108);
  iVar5 = *(int *)(iVar6 + 0x68);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_120,iVar5,0);
  lStack_98 = lStack_120;
  uStack_90 = uStack_118;
  uVar11 = UnityEngine.Rect::get_xMin(&lStack_98,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_130,*(int *)(iVar6 + 0x68),0);
  lStack_a8 = lStack_130;
  uStack_a0 = uStack_128;
  uVar9 = UnityEngine.Rect::get_yMin(&lStack_a8,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_140,*(int *)(iVar6 + 0x68),0);
  lStack_b8 = lStack_140;
  uStack_b0 = uStack_138;
  uVar10 = UnityEngine.Rect::get_width(&lStack_b8,0);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_150,*(int *)(iVar6 + 0x68),0);
  uVar12 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_001c7a34);
  uVar16 = FloatVectorAdd(CONCAT44(uVar11,uVar11),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  uVar18 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar12,2);
  uVar17 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  lStack_c8 = lStack_150;
  uStack_c0 = uStack_148;
  uVar11 = UnityEngine.Rect::get_height(&lStack_c8,0);
  uVar12 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar12,2);
  uStack_160 = uVar4;
  uStack_15c = uVar13;
  uStack_158 = uVar14;
  uStack_154 = uVar15;
  UnityEngine.Rect::_ctor((int)uVar12,&uStack_160,(int)uVar16,(int)uVar17,(int)uVar18);
  UIClickButton::set_Rect(iVar5,uStack_160,uStack_15c,uStack_158);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x6c) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x6c),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x6c);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_170,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_170,uStack_16c,uStack_168);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x70) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x70),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x70);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_180,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_180,uStack_17c,uStack_178);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_TapJoyStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x70),0,0);
    if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x6c),0,0);
    if (*(int *)(iVar6 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x6c),0,0);
    if (*(int *)(iVar6 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x70),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x74) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x74),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x74);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_190,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_190,uStack_18c,uStack_188);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x78) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x78),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x78);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1a0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_1a0,uStack_19c,uStack_198);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_FlurryStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x74),0,0);
    if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x78),0,0);
    if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x78),0,0);
    if (*(int *)(iVar6 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x74),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x7c) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x7c),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x7c);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1b0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_1b0,uStack_1ac,uStack_1a8);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x80) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x80),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x80);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1c0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_1c0,uStack_1bc,uStack_1b8);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_AdcolonyStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x7c),0,0);
    if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x80),0,0);
    if (*(int *)(iVar6 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x80),0,0);
    if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x7c),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x94) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x94),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x94);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1d0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_1d0,uStack_1cc,uStack_1c8);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x98) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x98),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x98);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1e0,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_1e0,uStack_1dc,uStack_1d8);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_NativeXStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x94),0,0);
    if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x98),0,0);
    if (*(int *)(iVar6 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x98),0,0);
    if (*(int *)(iVar6 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x94),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x84) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,8);
  iVar5 = *(int *)(iVar6 + 0x84);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_1f0,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_1f0,uStack_1ec,uStack_1e8);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x88) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x88),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x88);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_200,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_200,uStack_1fc,uStack_1f8);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x8c) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,10);
  iVar5 = *(int *)(iVar6 + 0x8c);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_210,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_210,uStack_20c,uStack_208);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x90) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x90),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x90);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_220,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_220,uStack_21c,uStack_218);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0xa0) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0xa0),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0xa0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_230,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_230,uStack_22c,uStack_228);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x4c) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x4c),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x4c);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_240,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_240,uStack_23c,uStack_238);
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x54) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x54),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x54);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_250,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_250,uStack_24c,uStack_248);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_SponsorPayStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x4c),0,0);
    if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x54),0,0);
    if (*(int *)(iVar6 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x4c),0,0);
    if (*(int *)(iVar6 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x54),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIClickButton::_ctor(iVar5,0);
  *(int *)(iVar6 + 0x48) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar5,0,iVar7,0);
  if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar6 + 0x48),1,iVar7,0);
  iVar5 = *(int *)(iVar6 + 0x48);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_260,iVar5,0,0);
  UIClickButton::set_Rect(iVar5,uStack_260,uStack_25c,uStack_258);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_TapJoyStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x48),0,0);
    if (*(int *)(iVar6 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x48),0,0);
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar5,0);
  *(int *)(iVar6 + 0xa4) = iVar5;
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar5,iVar7,0,0x11);
  iVar5 = *(int *)(iVar6 + 0xa4);
  if (iVar5 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_270,iVar5,0);
  UIImage::set_Rect(iVar5,uStack_270,uStack_26c,uStack_268);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_AppStatus(iVar5,0);
  if ((iVar5 == 1) && (iVar5 = UnityEngine.Application::get_systemLanguage(0,0), iVar5 != 6)) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c8a2e;
    iVar5 = GameApp::get_SponsorPayStatus(iVar5,0);
    if (iVar5 == 1) {
      FlurryScript::PlayFyber(0,0);
    }
  }
  uVar4 = *(undefined4 *)(iVar6 + 0x40);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x44);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x68);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x6c);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x70);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x54);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x4c);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x48);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x74);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x78);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x84);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x88);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x8c);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x90);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x7c);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x80);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x94);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0x98);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0xa0);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  uVar4 = *(undefined4 *)(iVar6 + 0xa4);
  func_0x00e97d5c(&uStack_88,0xf,iVar6);
  (*(code *)*puStack_84)(uStack_88,uVar4);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_001c8a2e;
  iVar7 = UserState::GetFacebook(iVar5,0);
  if (iVar7 == 1) {
    if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x88),0,0);
    if (*(int *)(iVar6 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x88),0,0);
    if (*(int *)(iVar6 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x84),0,0);
    if (*(int *)(iVar6 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x84),0,0);
  }
  iVar5 = UserState::GetTwitter(iVar5,0);
  if (iVar5 == 1) {
    if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x90),0,0);
    if (*(int *)(iVar6 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x90),0,0);
    if (*(int *)(iVar6 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0x8c),0,0);
    if (*(int *)(iVar6 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0x8c),0,0);
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_AppStatus(iVar5,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_001c8a2e;
    iVar5 = UserState::GetRewardStatus(iVar5,0);
    if (iVar5 == 2) goto LAB_001c891a;
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),1,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),1,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),1,0);
  }
  else {
LAB_001c891a:
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa4),0,0);
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001c8a2e;
  iVar5 = GameApp::get_RushStatus(iVar5,0);
  if (iVar5 == 0) {
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa0),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar6 + 0xa4),0,0);
    if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar6 + 0xa4),0,0);
  }
  iVar7 = *(int *)(iVar6 + 0x3c);
  iVar5 = 0;
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar5 != 0) {
    UIManager::SetEnable(iVar5,0,0);
    UIPanelX::SetUIHandler(iVar6,iVar6,0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



// void AdsUI__Close (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c3794

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdsUI::Close(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  longlong lStack_140;
  undefined8 uStack_138;
  longlong lStack_130;
  undefined8 uStack_128;
  longlong lStack_120;
  undefined8 uStack_118;
  longlong lStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    UIManager::SetEnable(iVar6,1,0);
    UIPanelX::Clear(param_1,0);
    UIControl::set_Visible(param_1,0,0);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x1c);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 0x1d) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar5 + 0x80) != 0) {
          iVar5 = *(int *)(iVar6 + 0x1c);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x1d) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar5 + 0x80) != 0) {
              Res2DManager::UpdateMaterialCount
                        (iVar6,*(undefined4 *)(*(int *)(iVar5 + 0x80) + 0x14),0);
              iVar5 = *(int *)(iVar6 + 0x1c);
              if (iVar5 != 0) {
                if (*(uint *)(iVar5 + 0xc) < 0x1d) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar5 + 0x80) != 0) {
                  UnitUI::Free();
                  iVar5 = *(int *)(iVar6 + 0x1c);
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) < 0x1d) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar5 + 0x80) = 0;
                    Res2DManager::UpdateMaterial(iVar6);
                    iVar6 = *(int *)(iVar6 + 0x20);
                    if (iVar6 != 0) {
                      if (*(uint *)(iVar6 + 0xc) < 0x1d) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar6 + 0x2c) = 0;
                      return;
                    }
                  }
                }
              }
            }
          }
          iVar5 = func_0x00e899f0();
          iVar6 = 0x141cf0c;
          if (cRam0141cf0c == '\0') {
            uVar4 = func_0x00e8e7f8(0x179);
            *(undefined4 *)PTR_DAT_0127d7b4 = uVar4;
            cRam0141cf0c = '\x01';
          }
          if (*(int *)(iVar5 + 8) != 0) {
            *(undefined4 *)(*(int *)(iVar5 + 8) + 8) = 0;
            iVar10 = *(int *)(iVar5 + 0xc);
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 8) = 0;
              *(undefined4 *)(iVar10 + 0x10) = 0;
              iVar6 = *(int *)(iVar5 + 0x10);
            }
            if (iVar10 != 0 && iVar6 != 0) {
              if (*(int *)(iVar6 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar2 = PTR_DAT_0127d7b4;
              if (*(int *)(iVar6 + 0x10) != 0) {
                func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d7b4);
                (*(code *)*puStack_30)(uStack_34);
                iVar6 = *(int *)(iVar5 + 0x10);
                if (iVar6 != 0) {
                  if (*(uint *)(iVar6 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar6 + 0x14) != 0) {
                    func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar2);
                    (*(code *)*puStack_30)(uStack_34);
                    iVar6 = *(int *)(iVar5 + 0x10);
                    if (iVar6 != 0) {
                      if (*(uint *)(iVar6 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar6 + 0x18) != 0) {
                        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar2);
                        (*(code *)*puStack_30)(uStack_34);
                        iVar6 = *(int *)(iVar5 + 0x10);
                        if (iVar6 != 0) {
                          if (*(uint *)(iVar6 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar6 + 0x1c) != 0) {
                            func_0x00e97d9c(&uStack_34,1,*(undefined4 *)puVar2);
                            (*(code *)*puStack_30)(uStack_34);
                            *(undefined4 *)(iVar5 + 0x14) = 0;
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
          func_0x00e899f0();
          return;
        }
      }
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  iVar6 = 0x141e2b8;
  if (cRam0141e2b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e2b8 = '\x01';
  }
  uVar4 = 0;
  uVar13 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar13 << 0x20;
  uStack_80 = CONCAT44(uVar15,uVar14);
  lStack_98 = (ulonglong)uVar13 << 0x20;
  uStack_90 = CONCAT44(uVar15,uVar14);
  lStack_a8 = (ulonglong)uVar13 << 0x20;
  uStack_a0 = CONCAT44(uVar15,uVar14);
  lStack_b8 = (ulonglong)uVar13 << 0x20;
  uStack_b0 = CONCAT44(uVar15,uVar14);
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    iVar6 = *(int *)(iVar10 + 0x1c);
  }
  if (iVar10 == 0 || iVar6 == 0) goto LAB_001c8a2e;
  if (*(uint *)(iVar6 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar10 = *(int *)(iVar6 + 0x80);
  if (iVar10 == 0) {
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(iVar10,0x1c,0);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar6 = *(int *)(iVar10 + 0x1c);
    }
    if (iVar10 == 0 || iVar6 == 0) goto LAB_001c8a2e;
    if (*(uint *)(iVar6 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar6 + 0x80);
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  UIBlock::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x9c) = iVar6;
  puVar2 = PTR_DAT_0127ccd8;
  iVar7 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  uStack_c8 = uVar4;
  uStack_c4 = uVar13;
  uStack_c0 = uVar14;
  uStack_bc = uVar15;
  UnityEngine.Rect::_ctor
            (*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc),&uStack_c8,0,0,
             *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8));
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIControl::set_Rect(iVar6,uStack_c8,uStack_c4,uStack_c0);
  uVar11 = *(undefined4 *)(iVar5 + 0x9c);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar11);
  puVar3 = PTR_DAT_0127d3a0;
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x40) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar6,iVar10,0,0);
  iVar6 = *(int *)(iVar5 + 0x40);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_d8,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_d8,uStack_d4,uStack_d0);
  iVar7 = *(int *)(iVar5 + 0x40);
  iVar6 = *(int *)(*(int *)puVar2 + 0x50);
  uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0xc)),
                          CONCAT44(extraout_s1,_UNK_001c7a2c),2);
  uStack_dc = 0;
  uStack_e0 = 0;
  UnityEngine.Vector2::_ctor(&uStack_e0,*(undefined4 *)(iVar6 + 8),(int)uVar12,0);
  if (iVar7 == 0) goto LAB_001c8a2e;
  UIImage::SetSize(iVar7,uStack_e0,uStack_dc,0);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x44) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar6,iVar10,0,1);
  iVar6 = *(int *)(iVar5 + 0x44);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_f0,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_f0,uStack_ec,uStack_e8);
  puVar2 = PTR_DAT_0127d890;
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x68) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x68) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x68),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x68);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_100,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_100,uStack_fc,uStack_f8);
  iVar6 = *(int *)(iVar5 + 0x68);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_110,iVar6,0);
  lStack_88 = lStack_110;
  uStack_80 = uStack_108;
  uVar11 = UnityEngine.Rect::get_xMin(&lStack_88,0);
  if (*(int *)(iVar5 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_120,*(int *)(iVar5 + 0x68),0);
  lStack_98 = lStack_120;
  uStack_90 = uStack_118;
  uVar8 = UnityEngine.Rect::get_yMin(&lStack_98,0);
  if (*(int *)(iVar5 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_130,*(int *)(iVar5 + 0x68),0);
  lStack_a8 = lStack_130;
  uStack_a0 = uStack_128;
  uVar9 = UnityEngine.Rect::get_width(&lStack_a8,0);
  if (*(int *)(iVar5 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_140,*(int *)(iVar5 + 0x68),0);
  uVar12 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_001c7a34);
  uVar16 = FloatVectorAdd(CONCAT44(uVar11,uVar11),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  uVar18 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar12,2);
  uVar17 = FloatVectorAdd(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  lStack_b8 = lStack_140;
  uStack_b0 = uStack_138;
  uVar11 = UnityEngine.Rect::get_height(&lStack_b8,0);
  uVar12 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar12,2);
  uStack_150 = uVar4;
  uStack_14c = uVar13;
  uStack_148 = uVar14;
  uStack_144 = uVar15;
  UnityEngine.Rect::_ctor((int)uVar12,&uStack_150,(int)uVar16,(int)uVar17,(int)uVar18);
  UIClickButton::set_Rect(iVar6,uStack_150,uStack_14c,uStack_148);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x6c) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x6c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x6c),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x6c);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_160,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_160,uStack_15c,uStack_158);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x70) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x70) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x70),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x70);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_170,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_170,uStack_16c,uStack_168);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_TapJoyStatus(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(iVar5 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x70),0,0);
    if (*(int *)(iVar5 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x6c),0,0);
    if (*(int *)(iVar5 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x6c),0,0);
    if (*(int *)(iVar5 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x70),0,0);
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x74) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x74) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x74),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x74);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_180,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_180,uStack_17c,uStack_178);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x78) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x78) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x78),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x78);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_190,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_190,uStack_18c,uStack_188);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_FlurryStatus(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(iVar5 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x74),0,0);
    if (*(int *)(iVar5 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x78),0,0);
    if (*(int *)(iVar5 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x78),0,0);
    if (*(int *)(iVar5 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x74),0,0);
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x7c) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x7c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x7c),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x7c);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1a0,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_1a0,uStack_19c,uStack_198);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x80) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x80) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x80),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x80);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1b0,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_1b0,uStack_1ac,uStack_1a8);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_AdcolonyStatus(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(iVar5 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x7c),0,0);
    if (*(int *)(iVar5 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x80),0,0);
    if (*(int *)(iVar5 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x80),0,0);
    if (*(int *)(iVar5 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x7c),0,0);
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x94) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x94) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x94),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1c0,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_1c0,uStack_1bc,uStack_1b8);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x98) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x98) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x98),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x98);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1d0,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_1d0,uStack_1cc,uStack_1c8);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_NativeXStatus(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(iVar5 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x94),0,0);
    if (*(int *)(iVar5 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x98),0,0);
    if (*(int *)(iVar5 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x98),0,0);
    if (*(int *)(iVar5 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x94),0,0);
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x84) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar6,iVar10,0,8);
  iVar6 = *(int *)(iVar5 + 0x84);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_1e0,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_1e0,uStack_1dc,uStack_1d8);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x88) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x88) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x88),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x88);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1f0,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_1f0,uStack_1ec,uStack_1e8);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x8c) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar6,iVar10,0,10);
  iVar6 = *(int *)(iVar5 + 0x8c);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_200,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_200,uStack_1fc,uStack_1f8);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x90) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x90) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x90),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x90);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_210,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_210,uStack_20c,uStack_208);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0xa0) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0xa0) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0xa0),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0xa0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_220,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_220,uStack_21c,uStack_218);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x4c) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x4c),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x4c);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_230,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_230,uStack_22c,uStack_228);
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x54) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x54) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x54),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x54);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_240,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_240,uStack_23c,uStack_238);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_SponsorPayStatus(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x4c),0,0);
    if (*(int *)(iVar5 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x54),0,0);
    if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x4c),0,0);
    if (*(int *)(iVar5 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x54),0,0);
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar6,0);
  *(int *)(iVar5 + 0x48) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar6,0,iVar10,0);
  if (*(int *)(iVar5 + 0x48) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(iVar5 + 0x48),1,iVar10,0);
  iVar6 = *(int *)(iVar5 + 0x48);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_250,iVar6,0,0);
  UIClickButton::set_Rect(iVar6,uStack_250,uStack_24c,uStack_248);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_TapJoyStatus(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(iVar5 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x48),0,0);
    if (*(int *)(iVar5 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x48),0,0);
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar5 + 0xa4) = iVar6;
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar6,iVar10,0,0x11);
  iVar6 = *(int *)(iVar5 + 0xa4);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_260,iVar6,0);
  UIImage::set_Rect(iVar6,uStack_260,uStack_25c,uStack_258);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_AppStatus(iVar6,0);
  if ((iVar6 == 1) && (iVar6 = UnityEngine.Application::get_systemLanguage(0,0), iVar6 != 6)) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if (iVar6 == 0) goto LAB_001c8a2e;
    iVar6 = GameApp::get_SponsorPayStatus(iVar6,0);
    if (iVar6 == 1) {
      FlurryScript::PlayFyber(0,0);
    }
  }
  uVar4 = *(undefined4 *)(iVar5 + 0x40);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x44);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x68);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x6c);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x70);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x54);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x4c);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x48);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x74);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x78);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x84);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x88);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x8c);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x90);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x7c);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x80);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x94);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0x98);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0xa0);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  uVar4 = *(undefined4 *)(iVar5 + 0xa4);
  func_0x00e97d5c(&uStack_78,0xf,iVar5);
  (*(code *)*puStack_74)(uStack_78,uVar4);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) goto LAB_001c8a2e;
  iVar10 = UserState::GetFacebook(iVar6,0);
  if (iVar10 == 1) {
    if (*(int *)(iVar5 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x88),0,0);
    if (*(int *)(iVar5 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x88),0,0);
    if (*(int *)(iVar5 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x84),0,0);
    if (*(int *)(iVar5 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x84),0,0);
  }
  iVar6 = UserState::GetTwitter(iVar6,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar5 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x90),0,0);
    if (*(int *)(iVar5 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x90),0,0);
    if (*(int *)(iVar5 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0x8c),0,0);
    if (*(int *)(iVar5 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0x8c),0,0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_AppStatus(iVar6,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) goto LAB_001c8a2e;
    iVar6 = UserState::GetRewardStatus(iVar6,0);
    if (iVar6 == 2) goto LAB_001c891a;
    if (*(int *)(iVar5 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0xa0),1,0);
    if (*(int *)(iVar5 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0xa0),1,0);
    if (*(int *)(iVar5 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0xa4),1,0);
  }
  else {
LAB_001c891a:
    if (*(int *)(iVar5 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0xa0),0,0);
    if (*(int *)(iVar5 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0xa0),0,0);
    if (*(int *)(iVar5 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0xa4),0,0);
    if (*(int *)(iVar5 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0xa4),0,0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  iVar6 = GameApp::get_RushStatus(iVar6,0);
  if (iVar6 == 0) {
    if (*(int *)(iVar5 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0xa0),0,0);
    if (*(int *)(iVar5 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0xa0),0,0);
    if (*(int *)(iVar5 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(iVar5 + 0xa4),0,0);
    if (*(int *)(iVar5 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(iVar5 + 0xa4),0,0);
  }
  iVar10 = *(int *)(iVar5 + 0x3c);
  iVar6 = 0;
  if (iVar10 != 0) {
    iVar6 = *(int *)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && iVar6 != 0) {
    UIManager::SetEnable(iVar6,0,0);
    UIPanelX::SetUIHandler(iVar5,iVar5,0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



// void AdsUI__Create (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c37e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdsUI::Create(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 unaff_d11;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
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
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  longlong lStack_130;
  undefined8 uStack_128;
  longlong lStack_120;
  undefined8 uStack_118;
  longlong lStack_110;
  undefined8 uStack_108;
  longlong lStack_100;
  undefined8 uStack_f8;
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
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar9 = 0x141e2b8;
  if (cRam0141e2b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e2b8 = '\x01';
  }
  uVar4 = 0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uVar12 << 0x20;
  uStack_70 = CONCAT44(uVar14,uVar13);
  lStack_88 = (ulonglong)uVar12 << 0x20;
  uStack_80 = CONCAT44(uVar14,uVar13);
  lStack_98 = (ulonglong)uVar12 << 0x20;
  uStack_90 = CONCAT44(uVar14,uVar13);
  lStack_a8 = (ulonglong)uVar12 << 0x20;
  uStack_a0 = CONCAT44(uVar14,uVar13);
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar9 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || iVar9 == 0) goto LAB_001c8a2e;
  if (*(uint *)(iVar9 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(iVar9 + 0x80);
  if (iVar5 == 0) {
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(iVar5,0x1c,0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar9 = *(int *)(iVar5 + 0x1c);
    }
    if (iVar5 == 0 || iVar9 == 0) goto LAB_001c8a2e;
    if (*(uint *)(iVar9 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar9 + 0x80);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  UIBlock::_ctor(iVar9,0);
  *(int *)(param_1 + 0x9c) = iVar9;
  puVar2 = PTR_DAT_0127ccd8;
  iVar6 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
  uStack_b8 = uVar4;
  uStack_b4 = uVar12;
  uStack_b0 = uVar13;
  uStack_ac = uVar14;
  UnityEngine.Rect::_ctor
            (uVar10,&uStack_b8,0,0,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8),uVar10,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIControl::set_Rect(iVar9,uStack_b8,uStack_b4,uStack_b0,uStack_ac,0);
  uVar10 = *(undefined4 *)(param_1 + 0x9c);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar10);
  puVar3 = PTR_DAT_0127d3a0;
  iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar9,0);
  *(int *)(param_1 + 0x40) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar9,iVar5,0,0,0);
  iVar9 = *(int *)(param_1 + 0x40);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_c8,iVar9,0);
  UIImage::set_Rect(iVar9,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
  iVar6 = *(int *)(param_1 + 0x40);
  iVar9 = *(int *)(*(int *)puVar2 + 0x50);
  uVar11 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0xc)),
                          CONCAT44(extraout_s1,_UNK_001c7a2c),2);
  uStack_cc = 0;
  uStack_d0 = 0;
  UnityEngine.Vector2::_ctor(&uStack_d0,*(undefined4 *)(iVar9 + 8),(int)uVar11,0);
  if (iVar6 == 0) goto LAB_001c8a2e;
  UIImage::SetSize(iVar6,uStack_d0,uStack_cc,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar9,0);
  *(int *)(param_1 + 0x44) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar9,iVar5,0,1,0);
  iVar9 = *(int *)(param_1 + 0x44);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_e0,iVar9,0);
  UIImage::set_Rect(iVar9,uStack_e0,uStack_dc,uStack_d8,uStack_d4,0);
  puVar2 = PTR_DAT_0127d890;
  iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x68) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,2,0);
  if (*(int *)(param_1 + 0x68) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x68),1,iVar5,0,2,0);
  iVar9 = *(int *)(param_1 + 0x68);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_f0,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_f0,uStack_ec,uStack_e8,uStack_e4,0);
  iVar9 = *(int *)(param_1 + 0x68);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_100,iVar9,0);
  lStack_78 = lStack_100;
  uStack_70 = uStack_f8;
  uVar10 = UnityEngine.Rect::get_xMin(&lStack_78,0);
  if (*(int *)(param_1 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_110,*(int *)(param_1 + 0x68),0);
  lStack_88 = lStack_110;
  uStack_80 = uStack_108;
  uVar7 = UnityEngine.Rect::get_yMin(&lStack_88,0);
  if (*(int *)(param_1 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_120,*(int *)(param_1 + 0x68),0);
  lStack_98 = lStack_120;
  uStack_90 = uStack_118;
  uVar8 = UnityEngine.Rect::get_width(&lStack_98,0);
  if (*(int *)(param_1 + 0x68) == 0) goto LAB_001c8a2e;
  UIClickButton::get_Rect(&lStack_130,*(int *)(param_1 + 0x68),0);
  uVar11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_001c7a34);
  uVar15 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  uVar17 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar11,2);
  uVar16 = FloatVectorAdd(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_00,_UNK_001c7a30),2);
  lStack_a8 = lStack_130;
  uStack_a0 = uStack_128;
  uVar10 = UnityEngine.Rect::get_height(&lStack_a8,0);
  uVar11 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar11,2);
  uStack_140 = uVar4;
  uStack_13c = uVar12;
  uStack_138 = uVar13;
  uStack_134 = uVar14;
  UnityEngine.Rect::_ctor((int)uVar11,&uStack_140,(int)uVar15,(int)uVar16,(int)uVar17,(int)uVar11,0)
  ;
  UIClickButton::set_Rect(iVar9,uStack_140,uStack_13c,uStack_138,uStack_134,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x6c) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,3,0);
  if (*(int *)(param_1 + 0x6c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x6c),1,iVar5,0,3,0);
  iVar9 = *(int *)(param_1 + 0x6c);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_150,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_150,uStack_14c,uStack_148,uStack_144,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x70) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,4,0);
  if (*(int *)(param_1 + 0x70) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x70),1,iVar5,0,4,0);
  iVar9 = *(int *)(param_1 + 0x70);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_160,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_160,uStack_15c,uStack_158,uStack_154,0);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_TapJoyStatus(iVar9,0);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x70),0,0);
    if (*(int *)(param_1 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x6c),0,0);
    if (*(int *)(param_1 + 0x6c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x6c),0,0);
    if (*(int *)(param_1 + 0x70) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x70),0,0);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x74) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,5,0);
  if (*(int *)(param_1 + 0x74) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x74),1,iVar5,0,5,0);
  iVar9 = *(int *)(param_1 + 0x74);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_170,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_170,uStack_16c,uStack_168,uStack_164,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x78) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,6,0);
  if (*(int *)(param_1 + 0x78) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x78),1,iVar5,0,6,0);
  iVar9 = *(int *)(param_1 + 0x78);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_180,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_180,uStack_17c,uStack_178,uStack_174,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_FlurryStatus(iVar9,0);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x74),0,0);
    if (*(int *)(param_1 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x78),0,0);
    if (*(int *)(param_1 + 0x78) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x78),0,0);
    if (*(int *)(param_1 + 0x74) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x74),0,0);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x7c) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,7,0);
  if (*(int *)(param_1 + 0x7c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x7c),1,iVar5,0,7,0);
  iVar9 = *(int *)(param_1 + 0x7c);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_190,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_190,uStack_18c,uStack_188,uStack_184,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x80) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,0xc,0);
  if (*(int *)(param_1 + 0x80) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x80),1,iVar5,0,0xc,0);
  iVar9 = *(int *)(param_1 + 0x80);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1a0,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_1a0,uStack_19c,uStack_198,uStack_194,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_AdcolonyStatus(iVar9,0);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x7c),0,0);
    if (*(int *)(param_1 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x80),0,0);
    if (*(int *)(param_1 + 0x80) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x80),0,0);
    if (*(int *)(param_1 + 0x7c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x7c),0,0);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x94) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,0x12,0);
  if (*(int *)(param_1 + 0x94) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x94),1,iVar5,0,0x12,0);
  iVar9 = *(int *)(param_1 + 0x94);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1b0,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_1b0,uStack_1ac,uStack_1a8,uStack_1a4,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x98) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,0x13,0);
  if (*(int *)(param_1 + 0x98) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x98),1,iVar5,0,0x13,0);
  iVar9 = *(int *)(param_1 + 0x98);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1c0,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_1c0,uStack_1bc,uStack_1b8,uStack_1b4,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_NativeXStatus(iVar9,0);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x94),0,0);
    if (*(int *)(param_1 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x98),0,0);
    if (*(int *)(param_1 + 0x98) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x98),0,0);
    if (*(int *)(param_1 + 0x94) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x94),0,0);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar9,0);
  *(int *)(param_1 + 0x84) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar9,iVar5,0,8,0);
  iVar9 = *(int *)(param_1 + 0x84);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_1d0,iVar9,0);
  UIImage::set_Rect(iVar9,uStack_1d0,uStack_1cc,uStack_1c8,uStack_1c4,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x88) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,9,0);
  if (*(int *)(param_1 + 0x88) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x88),1,iVar5,0,9,0);
  iVar9 = *(int *)(param_1 + 0x88);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_1e0,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_1e0,uStack_1dc,uStack_1d8,uStack_1d4,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar9,0);
  *(int *)(param_1 + 0x8c) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar9,iVar5,0,10,0);
  iVar9 = *(int *)(param_1 + 0x8c);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_1f0,iVar9,0);
  UIImage::set_Rect(iVar9,uStack_1f0,uStack_1ec,uStack_1e8,uStack_1e4,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x90) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,0xb,0);
  if (*(int *)(param_1 + 0x90) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x90),1,iVar5,0,0xb,0);
  iVar9 = *(int *)(param_1 + 0x90);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_200,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_200,uStack_1fc,uStack_1f8,uStack_1f4,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0xa0) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,0xd,0);
  if (*(int *)(param_1 + 0xa0) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0xa0),1,iVar5,0,0xd,0);
  iVar9 = *(int *)(param_1 + 0xa0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_210,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_210,uStack_20c,uStack_208,uStack_204,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x4c) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,0xf,0);
  if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x4c),1,iVar5,0,0xf,0);
  iVar9 = *(int *)(param_1 + 0x4c);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_220,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_220,uStack_21c,uStack_218,uStack_214,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x54) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,0x10,0);
  if (*(int *)(param_1 + 0x54) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x54),1,iVar5,0,0x10,0);
  iVar9 = *(int *)(param_1 + 0x54);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_230,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_230,uStack_22c,uStack_228,uStack_224,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_SponsorPayStatus(iVar9,0);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x4c),0,0);
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x54),0,0);
    if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x4c),0,0);
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x54),0,0);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(iVar9,0);
  *(int *)(param_1 + 0x48) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(iVar9,0,iVar5,0,0xe,0);
  if (*(int *)(param_1 + 0x48) == 0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(int *)(param_1 + 0x48),1,iVar5,0,0xe,0);
  iVar9 = *(int *)(param_1 + 0x48);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIButtonBase::GetObjectRect(&uStack_240,iVar9,0,0);
  UIClickButton::set_Rect(iVar9,uStack_240,uStack_23c,uStack_238,uStack_234,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_TapJoyStatus(iVar9,0);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x48),0,0);
    if (*(int *)(param_1 + 0x48) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x48),0,0);
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar3);
  UIImage::_ctor(iVar9,0);
  *(int *)(param_1 + 0xa4) = iVar9;
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::AddObject(iVar9,iVar5,0,0x11,0);
  iVar9 = *(int *)(param_1 + 0xa4);
  if (iVar9 == 0) goto LAB_001c8a2e;
  UIImage::GetObjectRect(&uStack_250,iVar9,0);
  UIImage::set_Rect(iVar9,uStack_250,uStack_24c,uStack_248,uStack_244,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_AppStatus(iVar9,0);
  if ((iVar9 == 1) && (iVar9 = UnityEngine.Application::get_systemLanguage(0,0), iVar9 != 6)) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_001c8a2e;
    iVar9 = GameApp::get_SponsorPayStatus(iVar9,0);
    if (iVar9 == 1) {
      FlurryScript::PlayFyber(0,0);
    }
  }
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x44);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x68);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x6c);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x54);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x74);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x78);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x84);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x88);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x8c);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x90);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x7c);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x80);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x94);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0x98);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0xa0);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0xa4);
  func_0x00e97d5c(&uStack_68,0xf,param_1);
  (*(code *)*puStack_64)(uStack_68,uVar4);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_001c8a2e;
  iVar5 = UserState::GetFacebook(iVar9,0);
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x88),0,0);
    if (*(int *)(param_1 + 0x88) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x88),0,0);
    if (*(int *)(param_1 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x84),0,0);
    if (*(int *)(param_1 + 0x84) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x84),0,0);
  }
  iVar9 = UserState::GetTwitter(iVar9,0);
  if (iVar9 == 1) {
    if (*(int *)(param_1 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x90),0,0);
    if (*(int *)(param_1 + 0x90) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x90),0,0);
    if (*(int *)(param_1 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0x8c),0,0);
    if (*(int *)(param_1 + 0x8c) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0x8c),0,0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_AppStatus(iVar9,0);
  if (iVar9 == 1) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_001c8a2e;
    iVar9 = UserState::GetRewardStatus(iVar9,0);
    if (iVar9 == 2) goto LAB_001c891a;
    if (*(int *)(param_1 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0xa0),1,0);
    if (*(int *)(param_1 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0xa0),1,0);
    if (*(int *)(param_1 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0xa4),1,0);
  }
  else {
LAB_001c891a:
    if (*(int *)(param_1 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0xa0),0,0);
    if (*(int *)(param_1 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0xa0),0,0);
    if (*(int *)(param_1 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0xa4),0,0);
    if (*(int *)(param_1 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0xa4),0,0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_RushStatus(iVar9,0);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0xa0),0,0);
    if (*(int *)(param_1 + 0xa0) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0xa0),0,0);
    if (*(int *)(param_1 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(int *)(param_1 + 0xa4),0,0);
    if (*(int *)(param_1 + 0xa4) == 0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(int *)(param_1 + 0xa4),0,0);
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar9 = 0;
  if (iVar5 != 0) {
    iVar9 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar9 != 0) {
    UIManager::SetEnable(iVar9,0,0);
    UIPanelX::SetUIHandler(param_1,param_1,0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



// void AdsUI__ShowDownloadIcon (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c4a34

void AdsUI::ShowDownloadIcon(void)

{
  return;
}



// void AdsUI__Draw (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c4a38

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 AdsUI::Draw(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c690;
  puStack_6c = auStack_d0;
  iStack_78 = iRam000887fc + 0x885e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00088800 | 1) + 0x885fc;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw(param_1,0);
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_168 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      iStack_148 = iRam00088aac + 0x8883e;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      iStack_140 = (uRam00088ab0 | 1) + 0x88850;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      if (cVar2 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(iStack_168);
      if (*(int *)(iStack_168 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_168 + 0x50) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (*(int *)(iStack_168 + 0x54) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        uVar3 = func_0x00e0bfa4(auStack_164);
        return uVar3;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_188,*(int *)(iStack_168 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,*puStack_19c);
        if (iVar4 != 1) break;
        uStack_160 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_188,*puStack_1a0);
        if (iVar4 != 0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (*(int *)(iStack_168 + 0x4c) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_c4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,iStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  uVar3 = func_0x00e0bfa4(auStack_94);
  return uVar3;
}



// void AdsUI__Update (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x1c4a40

/* WARNING: Removing unreachable block (ram,0x0008a9fa) */

void AdsUI::Update(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  code *pcVar7;
  undefined4 ****ppppuVar8;
  undefined4 unaff_r8;
  undefined1 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined4 ***pppuVar13;
  undefined8 uVar14;
  undefined1 auStack_190 [128];
  undefined4 ****ppppuStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 ****ppppuStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined4 ****ppppuStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 ***apppuStack_68 [2];
  
  cVar2 = cRam0141c694;
  ppppuVar8 = apppuStack_68 + 0x18;
  puStack_6c = auStack_d0;
  puVar9 = auStack_d0;
  iStack_78 = iRam0008aa44 + 0x8a838;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0008aa48 | 1) + 0x8a850;
  ppppuStack_74 = ppppuVar8;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c694 = '\x01';
  }
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    uVar11 = *(int *)(param_1 + 0x34) == 0;
    uVar10 = 1;
    if ((bool)uVar11) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      uVar14 = func_0x00085808(unaff_r8);
      uVar3 = extraout_r2_00;
      iVar4 = extraout_r3;
      if ((bool)uVar10 && !(bool)uVar11) {
        iStack_e4 = extraout_r3 << 4;
        iStack_dc = (int)ppppuVar8 * 0x10;
        uStack_d4 = 0x8aa45;
        uStack_e0 = 0x141c694;
        ppppuStack_d8 = ppppuVar8;
        if (cRam0141c69c == '\0') {
          uVar3 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141c69c = '\x01';
        }
        if (*(int *)((int)uVar14 + 8) != 0) {
          func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_e8)(uStack_ec,(int)((ulonglong)uVar14 >> 0x20));
          return;
        }
        uVar14 = func_0x00e899f0();
        uStack_f0 = 0x8aaab;
        ppppuStack_f4 = &ppppuStack_d8;
        ppppuVar8 = &ppppuStack_f4;
        puVar9 = auStack_190 + 0x80;
        uVar3 = extraout_r2_01;
        iVar4 = extraout_r3_00;
      }
      uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar5 = (int)uVar14;
      if (cRam0141c6a4 == '\0') {
        uVar6 = func_0x00e8e7f8(0x174);
        *(undefined4 *)PTR_DAT_0127d39c = uVar6;
        uVar6 = func_0x00e8e7f8(0x150);
        *(undefined4 *)PTR_DAT_0127d394 = uVar6;
        cRam0141c6a4 = '\x01';
      }
      pppuVar13 = ppppuVar8[2];
      if (*(int *)(iVar5 + 0x38) == 0) {
        if (*(int *)(iVar5 + 8) == 0) {
          uVar14 = func_0x00e899f0();
          iVar4 = (int)((ulonglong)uVar14 >> 0x20);
          *(undefined4 *)(puVar9 + -0x14) = 0x8ab7b;
          *(undefined4 *****)(puVar9 + -0x18) = ppppuVar8;
          *(undefined4 *)(puVar9 + -0x1c) = 0x141c6a4;
          *(undefined4 *)(puVar9 + -0x20) = uVar12;
          if (*(int *)((int)uVar14 + 0x34) != 0) {
            func_0x00e97d5c(puVar9 + -0x28,0x1e);
            (*(code *)**(undefined4 **)(puVar9 + -0x24))(*(undefined4 *)(puVar9 + -0x28),iVar4);
            if (iVar4 != 0) {
              UIControl::SetParent(iVar4,(int)uVar14,0);
              return;
            }
          }
          iVar4 = func_0x00e899f0();
          *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
          *(undefined4 *)(puVar9 + -0x2c) = 0x8abb1;
          *(undefined1 **)(puVar9 + -0x30) = puVar9 + -0x18;
          *(undefined8 *)(puVar9 + -0x38) = uVar14;
          if (cRam0141c68c == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141c68c = '\x01';
          }
          uVar3 = func_0x00e919f4(uVar3);
          System.Collections.ArrayList::_ctor(uVar3,0);
          *(undefined4 *)(iVar4 + 0x34) = uVar3;
          UIControl::_ctor(iVar4,0);
          UIControl::set_Visible(iVar4,0,0);
          *(undefined1 *)(iVar4 + 0x21) = 0;
          return;
        }
        uVar12 = func_0x00e97d9c(puVar9 + -8,1,*(undefined4 *)PTR_DAT_0127d394);
        pcVar7 = (code *)**(undefined4 **)(puVar9 + -4);
        *(undefined4 **)(puVar9 + -0xc) = *(undefined4 **)(puVar9 + -4);
        *(undefined4 ****)(puVar9 + -0x10) = pppuVar13;
        (*pcVar7)(uVar12,*(undefined4 *)(puVar9 + -8),iVar5,uVar3,iVar4);
      }
      else {
        uVar6 = func_0x00e97d9c(puVar9 + -8,0,*(undefined4 *)PTR_DAT_0127d39c);
        pcVar7 = (code *)**(undefined4 **)(puVar9 + -4);
        *(undefined4 **)(puVar9 + -0xc) = *(undefined4 **)(puVar9 + -4);
        *(undefined4 ****)(puVar9 + -0x10) = pppuVar13;
        (*pcVar7)(uVar6,*(undefined4 *)(puVar9 + -8),uVar12,uVar3,iVar4);
      }
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_c4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,6,iStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// bool AdsUI__HandleInput (AdsUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1c4a48

void AdsUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void AdsUI__HandleEvent (AdsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1c4a7c

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * AdsUI::HandleEvent(undefined *param_1,undefined *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  undefined **ppuVar8;
  int extraout_r2;
  undefined4 *unaff_r4;
  undefined4 uVar9;
  undefined *puVar10;
  undefined *puVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined *puStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  undefined **ppuStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 in_stack_ffffffe4;
  undefined4 *in_stack_ffffffe8;
  
  puVar10 = (undefined *)0x141e2bc;
  if (cRam0141e2bc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    uVar5 = func_0x00e8f1d0(0x499);
    *(undefined4 *)PTR_DAT_0127f04c = uVar5;
    uVar5 = func_0x00e8f1d0(0x49a);
    *(undefined4 *)PTR_DAT_0127f050 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49b);
    *(undefined4 *)PTR_DAT_0127f054 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49c);
    *(undefined4 *)PTR_DAT_0127f058 = uVar5;
    cRam0141e2bc = '\x01';
  }
  puVar11 = PTR_DAT_0127cb14;
  puVar6 = *(undefined **)(param_1 + 0x80);
  bVar12 = param_2 != puVar6;
  if (bVar12) {
    puVar6 = *(undefined **)(param_1 + 0x7c);
  }
  if (bVar12 && param_2 != puVar6) {
    if (param_2 == *(undefined **)(param_1 + 0x70)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        puVar10 = (undefined *)GameApp::IsConnectedToInternet(iVar7,0);
        if (puVar10 != (undefined *)0x1) {
          return puVar10;
        }
        ppuVar8 = &PTR_DAT_0127f04c;
        goto LAB_001c8d60;
      }
      goto LAB_001c9042;
    }
    if (param_2 == *(undefined **)(param_1 + 0x48)) {
      if (puRam0141df98 == (undefined *)0x0) {
        puRam0141df98 = PTR_FUN_0127e90c;
      }
      _NSLog(0x12e5108,0x12e5118);
      uVar5 = uRam0135dc10;
      func_0x0001a168();
      puVar10 = PTR_s_showOffersWithViewController__01355924;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar10 = (undefined *)(*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar5,puVar10);
      return puVar10;
    }
    puVar6 = *(undefined **)(param_1 + 0x50);
    bVar12 = param_2 == puVar6;
    if (!bVar12) {
      puVar6 = *(undefined **)(param_1 + 0x4c);
    }
    if (bVar12 || param_2 == puVar6) {
      iVar7 = *(int *)PTR_DAT_0127f050;
      if (cRam01424638 == '\0') {
        uVar5 = func_0x00e8f1d0(0x7c5,iVar7,0);
        *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
        cRam01424638 = '\x01';
      }
      if (iVar7 == 0) {
        uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
      }
      else {
        func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar7);
        uVar5 = (*(code *)*unaff_r4)(in_stack_ffffffe8);
      }
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      puVar10 = (undefined *)(*pcRam014249d8)(0,uVar5,0);
      return puVar10;
    }
    puVar6 = *(undefined **)(param_1 + 0x58);
    bVar12 = param_2 == puVar6;
    if (!bVar12) {
      puVar6 = *(undefined **)(param_1 + 0x54);
    }
    if (bVar12 || param_2 == puVar6) {
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f054,0);
      if (puRam0141dfc8 == (undefined *)0x0) {
        puRam0141dfc8 = PTR_FUN_0127e8d0;
      }
      _NSLog(0x12e5198,0x12e5118);
      uVar5 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
      uVar5 = _objc_msgSend(uVar5,PTR_s_delegate_013551d0);
      puVar10 = PTR_s_SplaunchOfferWall_01355964;
      goto LAB_010a5fd4;
    }
    if (param_2 == *(undefined **)(param_1 + 0x78)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        puVar10 = (undefined *)GameApp::IsConnectedToInternet(iVar7,0);
        if (puVar10 != (undefined *)0x1) {
          return puVar10;
        }
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        _NSLog(0x12e50f8);
        uVar5 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar5 = _objc_msgSend(uVar5,PTR_s_delegate_013551d0);
        puVar10 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    else if (param_2 == *(undefined **)(param_1 + 0xa0)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      param_1 = puVar11;
      if (iVar7 != 0) {
        puVar6 = (undefined *)GameApp::IsConnectedToInternet(iVar7,0);
        if (puVar6 != (undefined *)0x1) {
          return puVar6;
        }
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
          iVar7 = UserState::GetRewardStatus(iVar7,0);
          if (iVar7 == 2) {
LAB_001c8d56:
            ppuVar8 = &PTR_DAT_0127f058;
LAB_001c8d60:
            uVar5 = *(undefined4 *)*ppuVar8;
            if (pcRam01424918 == (code *)0x0) {
              pcRam01424918 =
                   (code *)func_0x00e8c184("UnityEngine.Application::OpenURL(System.String)",0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x00519578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar10 = (undefined *)(*pcRam01424918)(uVar5);
            return puVar10;
          }
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
            UserState::SetRewardStatus(iVar7,1,0);
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 != 0) {
              GameApp::Save(iVar7,0);
              goto LAB_001c8d56;
            }
          }
        }
      }
    }
    else if (param_2 == *(undefined **)(param_1 + 0x88)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      puVar10 = puVar11;
      if (iVar7 != 0) {
        puVar10 = (undefined *)GameApp::IsConnectedToInternet(iVar7,0);
        param_2 = PTR_DAT_0127ccd8;
        if (puVar10 != (undefined *)0x1) {
          return puVar10;
        }
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)param_2;
        }
        UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x50),0);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        puVar10 = puVar11;
        if ((iVar7 != 0) &&
           (param_2 = (undefined *)GameApp::GetUserState(iVar7,0), param_2 != (undefined *)0x0)) {
          puVar10 = (undefined *)UserState::GetFacebook(param_2,0);
          if (puVar10 != (undefined *)0x0) {
            return puVar10;
          }
          puVar10 = puVar11;
          if (*(int *)(param_1 + 0x88) != 0) {
            UIControl::set_Enable(*(int *)(param_1 + 0x88),0,0);
            if (*(int *)(param_1 + 0x88) != 0) {
              UIControl::set_Visible(*(int *)(param_1 + 0x88),0,0);
              if (*(int *)(param_1 + 0x84) != 0) {
                UIControl::set_Enable(*(int *)(param_1 + 0x84),0,0);
                if (*(int *)(param_1 + 0x84) != 0) {
                  UIControl::set_Visible(*(int *)(param_1 + 0x84),0,0);
                  UserState::AddMithril(param_2,3,0);
                  UserState::SetFacebook(param_2,1,0);
                  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = GameApp::GetInstance(0,0);
                  if (iVar7 != 0) goto code_r0x00159070;
                }
              }
            }
          }
        }
      }
    }
    else if (param_2 == *(undefined **)(param_1 + 0x90)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      puVar10 = puVar11;
      if (iVar7 != 0) {
        puVar10 = (undefined *)GameApp::IsConnectedToInternet(iVar7,0);
        param_2 = PTR_DAT_0127ccd8;
        if (puVar10 != (undefined *)0x1) {
          return puVar10;
        }
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)param_2;
        }
        UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x54),0);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        puVar10 = puVar11;
        if ((iVar7 != 0) &&
           (param_2 = (undefined *)GameApp::GetUserState(iVar7,0), param_2 != (undefined *)0x0)) {
          puVar10 = (undefined *)UserState::GetTwitter(param_2,0);
          if (puVar10 != (undefined *)0x0) {
            return puVar10;
          }
          puVar10 = puVar11;
          if (*(int *)(param_1 + 0x90) != 0) {
            UIControl::set_Enable(*(int *)(param_1 + 0x90),0,0);
            if (*(int *)(param_1 + 0x90) != 0) {
              UIControl::set_Visible(*(int *)(param_1 + 0x90),0,0);
              if (*(int *)(param_1 + 0x8c) != 0) {
                UIControl::set_Enable(*(int *)(param_1 + 0x8c),0,0);
                if (*(int *)(param_1 + 0x8c) != 0) {
                  UIControl::set_Visible(*(int *)(param_1 + 0x8c),0,0);
                  UserState::AddMithril(param_2,3,0);
                  UserState::SetTwitter(param_2,1,0);
                  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = GameApp::GetInstance(0,0);
                  if (iVar7 == 0) goto LAB_001c904a;
code_r0x00159070:
                  if (cRam0141d78c == '\0') {
                    uVar5 = func_0x00e8e7f8(1,0);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                    uVar5 = func_0x00e8e7f8(0x155);
                    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
                    uVar5 = func_0x00e8e7f8(0x265);
                    *(undefined4 *)PTR_DAT_0127ddf4 = uVar5;
                    uVar5 = func_0x00e8e7f8(0x132);
                    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
                    uVar5 = func_0x00e8f1d0(0x8f);
                    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
                    uVar5 = func_0x00e8f1d0(0x2a9);
                    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
                    uVar5 = func_0x00e8f1d0(0x2aa);
                    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
                    uVar5 = func_0x00e8f1d0(0x2ab);
                    cRam0141d78c = '\x01';
                    *(undefined4 *)PTR_DAT_0127e080 = uVar5;
                  }
                  if (*(int *)(iVar7 + 0x1c) != 0) {
                    if (*(char *)(*(int *)(iVar7 + 0x1c) + 0x20) == '\0') {
                      return (undefined *)0x0;
                    }
                    uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
                    puVar10 = PTR_DAT_0127c380;
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    puVar6 = PTR_DAT_0127c93c;
                    uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c93c,0);
                    iVar2 = UnityEngine.Application::get_platform(0,0);
                    if (iVar2 == 0xb) {
                      uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
                      iVar2 = *(int *)puVar10;
                      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)puVar6,0);
                    }
                    iVar2 = System.IO.Directory::Exists(0,uVar5,0);
                    if (iVar2 == 0) {
                      System.IO.Directory::CreateDirectory(0,uVar5,0);
                    }
                    iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                    System.IO.MemoryStream::_ctor(iVar2,0);
                    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                    System.IO.BinaryWriter::_ctor(iVar3,iVar2,0);
                    if ((*(int *)(iVar7 + 0x1c) != 0) &&
                       (UserState::SaveData(*(int *)(iVar7 + 0x1c),iVar3,0), iVar2 != 0)) {
                      func_0x00e97d5c(&uStack_28,0x1c,iVar2);
                      uVar4 = (*(code *)*uStack_24)(uStack_28);
                      func_0x00e97d5c(&uStack_28,0xc,iVar2);
                      (*(code *)*uStack_24)(uStack_28);
                      if (iVar3 != 0) {
                        func_0x00e97d5c(&uStack_28,5,iVar3);
                        (*(code *)*uStack_24)(uStack_28);
                        iStack_2c = iVar7;
                        if (*(int *)(iVar7 + 0x1c) != 0) {
                          iVar7 = UserState::CryptBuffer(*(int *)(iVar7 + 0x1c),uVar4,0);
                          iVar2 = *(int *)puVar10;
                          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                          }
                          uVar4 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127e078,0);
                          iVar2 = System.IO.File::Open(0,uVar4,2,0);
                          if (iVar7 != 0 && iVar2 != 0) {
                            uVar4 = *(undefined4 *)(iVar7 + 0xc);
                            func_0x00e97d5c(&uStack_28,0x14,iVar2);
                            puStack_30 = uStack_24;
                            (*(code *)*uStack_24)(uStack_28,iVar7,0,uVar4);
                            func_0x00e97d5c(&uStack_28,0xf,iVar2);
                            (*(code *)*uStack_24)(uStack_28);
                            func_0x00e97d5c(&uStack_28,0xc,iVar2);
                            (*(code *)*uStack_24)(uStack_28);
                            uVar4 = *(undefined4 *)(iVar7 + 0xc);
                            uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
                            func_0x00e87108(uVar9);
                            uVar4 = func_0x00e860a0(uVar9,uVar4);
                            func_0x00e97d5c(&uStack_28,9,iVar7);
                            (*(code *)*uStack_24)(uStack_28,uVar4,0);
                            if (*(int *)(iStack_2c + 0x1c) != 0) {
                              iVar7 = UserState::CryptMD5Buffer(*(int *)(iStack_2c + 0x1c),uVar4,0);
                              uVar5 = System.String::Concat
                                                (0,uVar5,*(undefined4 *)PTR_DAT_0127e07c,0);
                              iVar2 = System.IO.File::Open(0,uVar5,2,0);
                              if (iVar7 != 0 && iVar2 != 0) {
                                uVar5 = *(undefined4 *)(iVar7 + 0xc);
                                func_0x00e97d5c(&uStack_28,0x14,iVar2);
                                puStack_30 = uStack_24;
                                (*(code *)*uStack_24)(uStack_28,iVar7,0,uVar5);
                                func_0x00e97d5c(&uStack_28,0xf,iVar2);
                                (*(code *)*uStack_24)(uStack_28);
                                func_0x00e97d5c(&uStack_28,0xc,iVar2);
                                (*(code *)*uStack_24)(uStack_28);
                                puVar10 = (undefined *)
                                          UnityEngine.Debug::Log
                                                    (0,*(undefined4 *)PTR_DAT_0127e080,0);
                                return puVar10;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  iStack_dc = func_0x00e899f0();
                  cVar1 = cRam0141d790;
                  puStack_34 = (undefined *)0x1593f9;
                  ppuStack_a4 = &puStack_38;
                  puStack_9c = auStack_f0;
                  iStack_a8 = iRam00159a2c + 0x159434;
                  puStack_ac = PTR____gxx_personality_sj0_0127c070;
                  iStack_a0 = (uRam00159a30 | 1) + 0x159448;
                  puStack_38 = (undefined *)((int)register0x00000054 + -8);
                  __Unwind_SjLj_Register(auStack_c4);
                  if (cVar1 == '\0') {
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8e7f8(0x155);
                    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8e7f8(0x156);
                    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8e7f8(0x79);
                    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8f1d0(0x8f);
                    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8f1d0(0x2a9);
                    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8f1d0(0x2aa);
                    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8f1d0(0x2ac);
                    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8f1d0(0x2ad);
                    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8f1d0(0x2ae);
                    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = func_0x00e8f1d0(0x2af);
                    cRam0141d790 = '\x01';
                    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
                  }
                  puStack_c0 = (undefined *)0xffffffff;
                  uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
                  puVar10 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    puStack_c0 = (undefined *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  puVar6 = PTR_DAT_0127c93c;
                  puStack_c0 = (undefined *)0xffffffff;
                  uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c93c,0);
                  puStack_c0 = (undefined *)0xffffffff;
                  iVar7 = UnityEngine.Application::get_platform(0,0);
                  if (iVar7 == 0xb) {
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
                    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                      puStack_c0 = (undefined *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)puVar6,0);
                  }
                  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                    puStack_c0 = (undefined *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  puVar6 = PTR_DAT_0127e078;
                  puStack_c0 = (undefined *)0xffffffff;
                  uVar4 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127e078,0);
                  puStack_c0 = (undefined *)0xffffffff;
                  iVar7 = System.IO.File::Exists(0,uVar4,0);
                  if (iVar7 == 1) {
                    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                      puStack_c0 = (undefined *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    puVar11 = PTR_DAT_0127e07c;
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar4 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127e07c,0);
                    puStack_c0 = (undefined *)0xffffffff;
                    iVar7 = System.IO.File::Exists(0,uVar4,0);
                    if (iVar7 == 1) {
                      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                        puStack_c0 = (undefined *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      uVar9 = 0xffffffff;
                      puStack_c0 = (undefined *)0xffffffff;
                      uVar4 = System.String::Concat(0,uVar5,*(undefined4 *)puVar6,0);
                      puStack_c0 = (undefined *)0xffffffff;
                      iVar7 = System.IO.File::Open(0,uVar4,3,0);
                      puStack_c0 = (undefined *)0xffffffff;
                      uVar4 = System.String::Concat(0,uVar5,*(undefined4 *)puVar11,0);
                      puStack_c0 = (undefined *)0xffffffff;
                      iVar2 = System.IO.File::Open(0,uVar4,3,0);
                      if (*(int *)(iStack_dc + 0x1c) != 0) {
                        puStack_c0 = (undefined *)0xffffffff;
                        uVar9 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar7,0);
                        if (*(int *)(iStack_dc + 0x1c) == 0) {
LAB_001599f6:
                          puStack_c0 = (undefined *)0xffffffff;
                          func_0x00e899f0();
                        }
                        else {
                          uVar5 = 0xffffffff;
                          puStack_c0 = (undefined *)0xffffffff;
                          uVar4 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar2,0);
                          if (*(int *)(iStack_dc + 0x1c) != 0) {
                            puStack_c0 = (undefined *)0xffffffff;
                            iVar3 = UserState::VerifyMD5(*(int *)(iStack_dc + 0x1c),uVar9,uVar4,0);
                            if (iVar3 != 1) {
                              puVar10 = (undefined *)0x2;
                              goto LAB_0015990c;
                            }
                            if (*(int *)(iStack_dc + 0x1c) != 0) {
                              puVar11 = (undefined *)0xffffffff;
                              puStack_c0 = (undefined *)0xffffffff;
                              uVar9 = UserState::DecryptBuffer(*(int *)(iStack_dc + 0x1c),uVar9,0);
                              if (iVar7 == 0) goto LAB_00159a0c;
                              puStack_c0 = (undefined *)0xffffffff;
                              func_0x00e97d5c(&uStack_e4,0xc,iVar7);
                              puStack_c0 = (undefined *)0xffffffff;
                              (*(code *)*puStack_e0)(uStack_e4);
                              if (iVar2 != 0) {
                                puStack_c0 = (undefined *)0xffffffff;
                                func_0x00e97d5c(&uStack_e4,0xc,iVar2);
                                puStack_c0 = (undefined *)0xffffffff;
                                (*(code *)*puStack_e0)(uStack_e4);
                                puStack_c0 = (undefined *)0xffffffff;
                                iStack_d8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                                puStack_c0 = (undefined *)0xffffffff;
                                uVar5 = 0;
                                System.IO.MemoryStream::_ctor(iStack_d8,uVar9,0);
                                puStack_c0 = (undefined *)0xffffffff;
                                iStack_d4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                                puStack_c0 = (undefined *)0xffffffff;
                                System.IO.BinaryReader::_ctor(iStack_d4,iStack_d8,0);
                                puStack_c8 = (undefined *)0x0;
                                puStack_c0 = (undefined *)0x1;
                                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e084,0);
                                iVar7 = *(int *)(iStack_dc + 0x1c);
                                if (iVar7 == 0) {
                                  puStack_c8 = (undefined *)0x0;
                                  puStack_c0 = (undefined *)0x2;
                                  iVar7 = func_0x00e899f0();
                                }
                                puStack_c8 = (undefined *)0x0;
                                puStack_c0 = (undefined *)0x3;
                                puStack_e8 = (undefined *)UserState::LoadData(iVar7,iStack_d4,0);
                                puStack_c0 = (undefined *)0x4;
                                uStack_ec = 0;
                                puStack_c8 = puStack_e8;
                                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e088,0);
                                puVar11 = puStack_e8;
                                uVar9 = 0;
                                if (iStack_d4 != 0) {
                                  uVar5 = 0xffffffff;
                                  puStack_c0 = (undefined *)0xffffffff;
                                  func_0x00e97d5c(&uStack_e4,6,iStack_d4);
                                  puStack_c0 = (undefined *)0xffffffff;
                                  (*(code *)*puStack_e0)(uStack_e4);
                                  if (iStack_d8 == 0) goto LAB_00159a00;
                                  puStack_c0 = (undefined *)0xffffffff;
                                  func_0x00e97d5c(&uStack_e4,0xc,iStack_d8);
                                  puStack_c0 = (undefined *)0xffffffff;
                                  (*(code *)*puStack_e0)(uStack_e4);
                                  if (*(int *)(iStack_dc + 0x1c) != 0 && puVar11 != (undefined *)0x0
                                     ) {
                                    puStack_c0 = (undefined *)0xffffffff;
                                    puVar10 = (undefined *)0x0;
                                    iVar7 = System.String::Equals
                                                      (puVar11,*(undefined4 *)
                                                                (*(int *)(iStack_dc + 0x1c) + 8),0);
                                    if (iVar7 == 0) {
                                      puVar10 = (undefined *)0x0;
                                      puStack_c0 = (undefined *)0xffffffff;
                                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e08c,0);
                                      puStack_c0 = (undefined *)0xffffffff;
                                      GameApp::Save(iStack_dc);
                                      puStack_c0 = (undefined *)0xffffffff;
                                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e090,0);
                                    }
                                    goto LAB_0015990c;
                                  }
                                }
                              }
                            }
                            goto LAB_001599f6;
                          }
                        }
LAB_00159a00:
                        puStack_c0 = (undefined *)uVar5;
                        func_0x00e899f0();
                      }
                      puStack_c0 = (undefined *)uVar9;
                      func_0x00e899f0();
LAB_00159a0c:
                      puStack_c0 = puVar11;
                      func_0x00e899f0();
                      puStack_c0 = (undefined *)0xffffffff;
                      func_0x0014db34(uStack_ec);
                      puStack_c0 = (undefined *)0xffffffff;
                      __Unwind_SjLj_Resume();
                      return (undefined *)(extraout_r2 << 4);
                    }
                  }
                  puVar10 = (undefined *)0x3;
LAB_0015990c:
                  __Unwind_SjLj_Unregister(auStack_c4);
                  return puVar10;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (param_2 != *(undefined **)(param_1 + 0x68)) {
        if (param_2 != *(undefined **)(param_1 + 0x98)) {
          return *(undefined **)(param_1 + 0x98);
        }
        if (puRam0141dfd4 == (undefined *)0x0) {
          puRam0141dfd4 = PTR_FUN_0127e8fc;
        }
        _NSLog(0x12e51b8,0x12e5118);
        uVar5 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar5 = _objc_msgSend(uVar5,PTR_s_delegate_013551d0);
        puVar10 = PTR_s_ShowNative_01355978;
        goto LAB_010a5fd4;
      }
      Close(param_1);
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d9c((int)register0x00000054 + -0x1c,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_24 = (undefined4 *)0x0;
        puVar10 = (undefined *)(*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,param_1,0,0);
        return puVar10;
      }
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 != 0) {
      puVar10 = (undefined *)GameApp::IsConnectedToInternet(iVar7,0);
      if (puVar10 != (undefined *)0x1) {
        return puVar10;
      }
      if (puRam0141dfa0 == (undefined *)0x0) {
        puRam0141dfa0 = PTR_FUN_0127e8e8;
      }
      _NSLog(0x12e5128);
      puVar10 = (undefined *)
                _objc_msgSend(uRam0135dc14,PTR_s_playVideoAdForZone_withDelegate__01355928,0x12e4ca8
                              ,0);
      return puVar10;
    }
LAB_001c9042:
    func_0x00e899f0();
  }
  func_0x00e899f0();
  puVar11 = puVar10;
LAB_001c904a:
  uVar13 = func_0x00e899f0();
  iVar7 = (int)uVar13;
  uStack_28 = 0x1c904f;
  puStack_38 = param_1;
  puStack_34 = param_2;
  puStack_30 = (undefined4 *)puVar11;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141e2c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar5;
    cRam0141e2c0 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(uVar5,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(iVar7 + 0x94) = uVar5;
  puVar10 = (undefined *)UIPanelX::_ctor(iVar7,0);
  *(int *)(iVar7 + 0x3c) = (int)((ulonglong)uVar13 >> 0x20);
  return puVar10;
}



