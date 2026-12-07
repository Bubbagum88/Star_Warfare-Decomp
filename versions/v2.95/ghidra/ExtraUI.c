// ExtraUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ExtraUI___ctor (ExtraUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1de208

void ExtraUI::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}



// void ExtraUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1de220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ExtraUI::_cctor(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int *extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined *puVar13;
  undefined *puVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int unaff_r6;
  uint unaff_r8;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  uint uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined8 uStack_2c8;
  int *piStack_2c0;
  int *piStack_2bc;
  undefined4 *puStack_2b8;
  int iStack_2b4;
  int *piStack_2b0;
  uint uStack_2ac;
  undefined4 *******pppppppuStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  int iStack_29c;
  undefined4 *puStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  uint uStack_274;
  uint uStack_270;
  undefined4 *puStack_26c;
  int *piStack_268;
  int *piStack_264;
  undefined4 *puStack_260;
  int *piStack_25c;
  undefined4 *puStack_258;
  int iStack_254;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  int *piStack_248;
  undefined4 *puStack_244;
  int *piStack_240;
  undefined4 uStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  int iStack_224;
  uint uStack_220;
  int iStack_21c;
  undefined4 *puStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 *******pppppppuStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined *puStack_138;
  undefined4 *******pppppppuStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined *puStack_128;
  int ******ppppppiStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  int ******ppppppiStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
  int iStack_ec;
  int *****pppppiStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  int *piStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined *puStack_a0;
  int iStack_9c;
  int ****ppppiStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 in_stack_ffffffb8;
  undefined4 uStack_44;
  int ***pppiStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e364 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar2;
    iVar3 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef14 = *(int *)(iVar3 + 0x30) + 0xf0;
    iVar3 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef18 = *(int *)(iVar3 + 0x30) + 0x104;
    iVar3 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef1c = *(int *)(iVar3 + 0x30) + 0x118;
    iVar3 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef20 = *(int *)(iVar3 + 0x30) + 300;
    cRam0141e364 = '\x01';
  }
  puVar13 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2);
  iStack_24 = func_0x00e860a0(uVar2,2);
  if (iStack_24 != 0) {
    if (*(uint *)(iStack_24 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar14 = PTR_DAT_0127ed84;
    *(undefined1 *)(iStack_24 + 0x11) = 1;
    **(int **)(*(int *)puVar14 + 0x50) = iStack_24;
    uVar2 = *(undefined4 *)puVar13;
    func_0x00e87108(uVar2);
    uVar2 = func_0x00e860a0(uVar2,4);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              (0,uVar2,*(undefined4 *)PTR_DAT_0127ef14,0);
    *(undefined4 *)(*(int *)(*(int *)puVar14 + 0x50) + 4) = uVar2;
    uVar2 = *(undefined4 *)puVar13;
    func_0x00e87108(uVar2);
    uVar2 = func_0x00e860a0(uVar2,4);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              (0,uVar2,*(undefined4 *)PTR_DAT_0127ef18,0);
    *(undefined4 *)(*(int *)(*(int *)puVar14 + 0x50) + 8) = uVar2;
    uVar2 = *(undefined4 *)puVar13;
    func_0x00e87108(uVar2);
    uVar2 = func_0x00e860a0(uVar2,4);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              (0,uVar2,*(undefined4 *)PTR_DAT_0127ef1c,0);
    *(undefined4 *)(*(int *)(*(int *)puVar14 + 0x50) + 0xc) = uVar2;
    uVar2 = *(undefined4 *)puVar13;
    func_0x00e87108(uVar2);
    uVar2 = func_0x00e860a0(uVar2,4);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              (0,uVar2,*(undefined4 *)PTR_DAT_0127ef20,0);
    uVar4 = *(uint *)(*(int *)puVar14 + 0x50);
    *(undefined4 *)(uVar4 + 0x10) = uVar2;
    return uVar4;
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x1e23d7;
  puStack_20 = puVar13;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e368 = '\x01';
  }
  *(undefined1 *)(puVar5 + 4) = 0;
  iVar6 = puVar5[2];
  iVar3 = 0;
  if (iVar6 != 0) {
    iVar3 = *(int *)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && iVar3 != 0) {
    UIManager::SetEnable(iVar3,1,0);
    iVar6 = puVar5[2];
    iVar3 = 0;
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x24);
    }
    if (iVar6 != 0 && iVar3 != 0) {
      UIManager::SetUIHandler(iVar3,puVar5,0);
      iVar6 = puVar5[2];
      iVar3 = 0;
      if (iVar6 != 0) {
        iVar3 = *(int *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && iVar3 != 0) {
        UIManager::SetUIHandler(iVar3,puVar5,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 != 0) {
          uVar4 = GameApp::GetUserState(iVar3,0);
          puVar5[3] = uVar4;
          return uVar4;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_28 = 0x1e247f;
  iVar7 = *(int *)(iVar6 + 8);
  iVar3 = 0;
  if (iVar7 != 0) {
    iVar3 = *(int *)(iVar7 + 0x24);
  }
  puStack_30 = puVar5;
  ppiStack_2c = &piStack_1c;
  if (iVar7 != 0 && iVar3 != 0) {
    UIManager::RemoveAll(iVar3,0);
    iVar6 = *(int *)(iVar6 + 8);
    iVar3 = 0;
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && iVar3 != 0) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_34,0x1f);
        uVar4 = (*(code *)*puStack_30)(uStack_34);
        return uVar4;
      }
      iVar3 = func_0x00e899f0(iVar3,0);
      pppiStack_38 = (int ***)0x100e4f;
      iVar3 = *(int *)(iVar3 + 0x1c);
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
      }
      if (*(int *)(iVar3 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x48,0x1f);
        (*(code *)*uStack_44)(in_stack_ffffffb8);
        if ((*(int *)(iVar3 + 0x14) != 0) &&
           (iVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar3 + 0x14),0), iVar3 != 0)) {
          uVar4 = UnityEngine.Mesh::Clear(iVar3,0);
          return uVar4;
        }
      }
      iVar3 = func_0x00e899f0();
      return *(uint *)(iVar3 + 0x28);
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x1e24b3;
  puVar13 = (undefined *)0x141e36c;
  pppiStack_38 = &ppiStack_2c;
  if (cRam0141e36c == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar2;
    uVar2 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    uVar2 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar2;
    cRam0141e36c = '\x01';
  }
  iVar7 = *(int *)(iVar3 + 8);
  iVar6 = 0;
  if (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar7 = *(int *)(iVar3 + 8);
    iVar6 = 0;
    if (iVar7 != 0) {
      iVar6 = *(int *)(iVar7 + 0x28);
    }
    if (iVar7 != 0 && iVar6 != 0) {
      UIManager::RemoveAll(iVar6,0);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        puVar13 = *(undefined **)(iVar6 + 0x1c);
      }
      if (iVar6 != 0 && puVar13 != (undefined *)0x0) {
        if (*(uint *)(puVar13 + 0xc) < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = *(uint *)(puVar13 + 0x2c);
        iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar6,0);
        *(int *)(iVar3 + 0x1c) = iVar6;
        puVar13 = PTR_DAT_0127ed84;
        if (((*(byte *)(*(int *)PTR_DAT_0127ed84 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ed84 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = 0;
        if (iVar6 != 0) {
          unaff_r11 = (undefined4 *)0x0;
          piStack_90 = (int *)0x0;
          UIImage::AddObject(iVar6,unaff_r8,0,**(undefined4 **)(*(int *)puVar13 + 0x50));
          iVar6 = *(int *)(iVar3 + 0x1c);
          unaff_r6 = 0;
          if (iVar6 != 0) {
            UIImage::GetObjectRect(&uStack_68,iVar6,0);
            piStack_90 = piStack_5c;
            uStack_8c = 0;
            UIImage::set_Rect(iVar6,uStack_68,uStack_64,uStack_60);
            unaff_r10 = (int *)PTR_DAT_0127d890;
            unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
            UIClickButton::_ctor(unaff_r6,0);
            *(int *)(iVar3 + 0x20) = unaff_r6;
            if (unaff_r6 != 0) {
              unaff_r11 = (undefined4 *)0x0;
              piStack_90 = *(int **)(*(int *)(*(int *)puVar13 + 0x50) + 4);
              uStack_8c = 0;
              UIButtonBase::AddObject(unaff_r6,0,unaff_r8,0);
              if (*(int *)(iVar3 + 0x20) != 0) {
                piStack_90 = *(int **)(*(int *)(*(int *)puVar13 + 0x50) + 8);
                uStack_8c = 0;
                UIButtonBase::AddObject(*(int *)(iVar3 + 0x20),1,unaff_r8,0);
                iVar6 = *(int *)(iVar3 + 0x20);
                unaff_r6 = 0;
                if (iVar6 != 0) {
                  unaff_r11 = (undefined4 *)0x0;
                  UIButtonBase::GetObjectRect(&uStack_78,iVar6,0,0);
                  piStack_90 = piStack_6c;
                  uStack_8c = 0;
                  UIClickButton::set_Rect(iVar6,uStack_78,uStack_74,uStack_70);
                  unaff_r6 = func_0x00e919f4(*unaff_r10);
                  UIClickButton::_ctor(unaff_r6,0);
                  *(int *)(iVar3 + 0x24) = unaff_r6;
                  if (unaff_r6 != 0) {
                    unaff_r10 = *(int **)(*(int *)(*(int *)puVar13 + 0x50) + 0xc);
                    uStack_8c = 0;
                    piStack_90 = unaff_r10;
                    UIButtonBase::AddObject(unaff_r6,0,unaff_r8,0);
                    if (*(int *)(iVar3 + 0x24) != 0) {
                      unaff_r11 = (undefined4 *)0x0;
                      unaff_r10 = *(int **)(*(int *)(*(int *)puVar13 + 0x50) + 0x10);
                      uStack_8c = 0;
                      piStack_90 = unaff_r10;
                      UIButtonBase::AddObject(*(int *)(iVar3 + 0x24),1,unaff_r8,0);
                      iVar6 = *(int *)(iVar3 + 0x24);
                      puVar13 = (undefined *)0x0;
                      if (iVar6 != 0) {
                        UIButtonBase::GetObjectRect(&uStack_88,iVar6,0,0);
                        piStack_90 = piStack_7c;
                        uStack_8c = 0;
                        UIClickButton::set_Rect(iVar6,uStack_88,uStack_84,uStack_80);
                        unaff_r6 = *(int *)(iVar3 + 8);
                        puVar13 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                        UIPanelX::_ctor(puVar13,0);
                        *(int *)(puVar13 + 0x3c) = unaff_r6;
                        *(undefined **)(iVar3 + 0x14) = puVar13;
                        unaff_r10 = piStack_7c;
                        if (puVar13 != (undefined *)0x0) {
                          NavigationBarUI::Create(puVar13);
                          if ((*(int *)(iVar3 + 0x14) != 0) &&
                             (NavigationBarUI::SetTitle
                                        (*(int *)(iVar3 + 0x14),*(undefined4 *)PTR_DAT_0127f0e4),
                             *(int *)(iVar3 + 0x14) != 0)) {
                            func_0x00e97d5c(&uStack_58,0xe);
                            (*(code *)*puStack_54)(uStack_58);
                            iVar7 = *(int *)(iVar3 + 8);
                            iVar6 = extraout_r2;
                            if (iVar7 != 0) {
                              iVar6 = *(int *)(iVar7 + 0x24);
                            }
                            if (iVar7 != 0 && iVar6 != 0) {
                              puVar13 = *(undefined **)(iVar3 + 0x1c);
                              func_0x00e97d5c(&uStack_58,6);
                              (*(code *)*puStack_54)(uStack_58,puVar13);
                              iVar7 = *(int *)(iVar3 + 8);
                              iVar6 = extraout_r2_00;
                              if (iVar7 != 0) {
                                iVar6 = *(int *)(iVar7 + 0x24);
                              }
                              if (iVar7 != 0 && iVar6 != 0) {
                                puVar13 = *(undefined **)(iVar3 + 0x14);
                                func_0x00e97d5c(&uStack_58,6);
                                (*(code *)*puStack_54)(uStack_58,puVar13);
                                iVar7 = *(int *)(iVar3 + 8);
                                iVar6 = extraout_r2_01;
                                if (iVar7 != 0) {
                                  iVar6 = *(int *)(iVar7 + 0x24);
                                }
                                if (iVar7 != 0 && iVar6 != 0) {
                                  puVar13 = *(undefined **)(iVar3 + 0x20);
                                  func_0x00e97d5c(&uStack_58,6);
                                  (*(code *)*puStack_54)(uStack_58,puVar13);
                                  iVar7 = *(int *)(iVar3 + 8);
                                  iVar6 = extraout_r2_02;
                                  if (iVar7 != 0) {
                                    iVar6 = *(int *)(iVar7 + 0x24);
                                  }
                                  if (iVar7 != 0 && iVar6 != 0) {
                                    uVar2 = *(undefined4 *)(iVar3 + 0x24);
                                    func_0x00e97d5c(&uStack_58,6);
                                    (*(code *)*puStack_54)(uStack_58,uVar2);
                                    unaff_r6 = *(int *)(iVar3 + 8);
                                    puVar13 = (undefined *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                                    UIPanelX::_ctor(puVar13,0);
                                    *(int *)(puVar13 + 0x3c) = unaff_r6;
                                    *(undefined **)(iVar3 + 0x18) = puVar13;
                                    if ((puVar13 != (undefined *)0x0) &&
                                       (NavigationMenuUI::Create(puVar13),
                                       *(int *)(iVar3 + 0x18) != 0)) {
                                      func_0x00e97d5c(&uStack_58,0xe);
                                      (*(code *)*puStack_54)(uStack_58);
                                      iVar7 = *(int *)(iVar3 + 8);
                                      iVar6 = extraout_r2_03;
                                      if (iVar7 != 0) {
                                        iVar6 = *(int *)(iVar7 + 0x28);
                                      }
                                      if (iVar7 != 0 && iVar6 != 0) {
                                        uVar2 = *(undefined4 *)(iVar3 + 0x18);
                                        func_0x00e97d5c(&uStack_58,6);
                                        uVar4 = (*(code *)*puStack_54)(uStack_58,uVar2);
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
          }
        }
      }
    }
  }
  iStack_b4 = func_0x00e899f0();
  uStack_94 = 0x1e286b;
  uVar2 = 0x141e370;
  uStack_b0 = unaff_r8;
  piStack_ac = unaff_r10;
  puStack_a8 = unaff_r11;
  iStack_a4 = iVar3;
  puStack_a0 = puVar13;
  iStack_9c = unaff_r6;
  ppppiStack_98 = &pppiStack_38;
  if (cRam0141e370 == '\0') {
    uVar8 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141e370 = '\x01';
  }
  if (*(char *)(iStack_b4 + 0x10) != '\x02') {
    if (*(char *)(iStack_b4 + 0x10) == '\0') {
      *(undefined1 *)(iStack_b4 + 0x10) = 2;
      Create();
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_c8 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_c8 != 0) {
    unaff_r11 = (undefined4 *)(iStack_c8 + 0x2c);
    unaff_r8 = 0;
    do {
      if ((int)*(uint *)(iStack_c8 + 0xc) <= (int)unaff_r8) {
        return 0;
      }
      if (*(uint *)(iStack_c8 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_b4 + 8) == 0) break;
      uStack_b8 = unaff_r11[-7];
      uStack_bc = unaff_r11[-6];
      uStack_c0 = unaff_r11[-5];
      unaff_r10 = (int *)unaff_r11[-4];
      unaff_r6 = unaff_r11[-1];
      puVar13 = (undefined *)unaff_r11[-2];
      uVar2 = unaff_r11[-3];
      uStack_c4 = *unaff_r11;
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iStack_b4 + 8) + 0x24),0,0);
      if (iVar3 == 1) {
        iVar6 = *(int *)(iStack_b4 + 8);
        iVar3 = 0;
        if (iVar6 != 0) {
          iVar3 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 == 0 || iVar3 == 0) break;
        uStack_d0 = uStack_c4;
        uStack_cc = 0;
        piStack_e0 = unaff_r10;
        uStack_dc = uVar2;
        puStack_d8 = puVar13;
        iStack_d4 = unaff_r6;
        UIManager::HandleInput(iVar3,uStack_b8,uStack_bc,uStack_c0);
      }
      unaff_r11 = unaff_r11 + 8;
      unaff_r8 = unaff_r8 + 1;
    } while( true );
  }
  uVar20 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar3 = (int)uVar20;
  uStack_e4 = 0x1e2979;
  puVar14 = (undefined *)0x141e374;
  uStack_f8 = unaff_r8;
  uStack_f4 = uVar2;
  puStack_f0 = puVar13;
  iStack_ec = unaff_r6;
  pppppiStack_e8 = &ppppiStack_98;
  if (cRam0141e374 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar2;
    cRam0141e374 = '\x01';
  }
  if (uVar4 == *(uint *)(iVar3 + 0x14)) {
    iVar6 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (iVar6 == 0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_10c = 0x1e2b05;
      uStack_118 = 0x141e374;
      iStack_11c = iVar3;
      uStack_114 = uVar4;
      ppppppiStack_110 = &pppppiStack_e8;
      if (cRam0141e37c == '\0') {
        uVar2 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
        uVar2 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
        cRam0141e37c = '\x01';
      }
      puVar13 = PTR_DAT_0127ca38;
      uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar2);
      iVar3 = func_0x00e860a0(uVar2,1);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar14 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar3 + 0x10) = 1;
        **(int **)(*(int *)puVar14 + 0x50) = iVar3;
        uVar2 = *(undefined4 *)puVar13;
        func_0x00e87108(uVar2);
        iVar3 = func_0x00e860a0(uVar2,2);
        if (iVar3 != 0) {
          uVar4 = *(uint *)(iVar3 + 0xc);
          if (uVar4 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = *(uint *)(iVar3 + 0xc);
          }
          *(undefined1 *)(iVar3 + 0x10) = 0xb;
          if (uVar4 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar3 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar14 + 0x50) + 4) = iVar3;
          uVar2 = *(undefined4 *)puVar13;
          func_0x00e87108(uVar2);
          iVar3 = func_0x00e860a0(uVar2,2);
          if (iVar3 != 0) {
            uVar4 = *(uint *)(iVar3 + 0xc);
            if (uVar4 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar4 = *(uint *)(iVar3 + 0xc);
            }
            *(undefined1 *)(iVar3 + 0x10) = 0xc;
            if (uVar4 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar3 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar14 + 0x50) + 8) = iVar3;
            *(undefined1 *)(*(int *)(*(int *)puVar14 + 0x50) + 0xc) = 0xd;
            uVar2 = *(undefined4 *)puVar13;
            func_0x00e87108(uVar2);
            iVar3 = func_0x00e860a0(uVar2,2);
            if (iVar3 != 0) {
              uVar4 = *(uint *)(iVar3 + 0xc);
              if (uVar4 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = *(uint *)(iVar3 + 0xc);
              }
              *(undefined1 *)(iVar3 + 0x10) = 0x10;
              if (uVar4 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar3 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar14 + 0x50) + 0x10) = iVar3;
              uVar2 = *(undefined4 *)puVar13;
              func_0x00e87108(uVar2);
              iVar3 = func_0x00e860a0(uVar2,2);
              if (iVar3 != 0) {
                uVar4 = *(uint *)(iVar3 + 0xc);
                if (uVar4 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar4 = *(uint *)(iVar3 + 0xc);
                }
                *(undefined1 *)(iVar3 + 0x10) = 0x10;
                if (uVar4 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar3 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar14 + 0x50) + 0x14) = iVar3;
                uVar4 = *(uint *)(*(int *)puVar14 + 0x50);
                *(undefined4 *)(uVar4 + 0x18) = 9;
                return uVar4;
              }
            }
          }
        }
      }
      uVar4 = func_0x00e899f0();
      uStack_120 = 0x1e2c99;
      uStack_12c = 0;
      puStack_128 = puVar14;
      ppppppiStack_124 = (int ******)&ppppppiStack_110;
      if (cRam0141e380 == '\0') {
        uVar2 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar2;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        GameApp::DestoryNetWorkIAP(iVar3,0);
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e8,0);
        iVar6 = *(int *)(uVar4 + 0x3c);
        iVar3 = 0;
        if (iVar6 != 0) {
          iVar3 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 != 0 && iVar3 != 0) {
          UIManager::SetEnable(iVar3,1,0);
          if (*(int *)(uVar4 + 0x68) != 0) {
            UISliderIAP::Clear(*(int *)(uVar4 + 0x68),0);
            IAPUI::ClearIAPList(uVar4);
            UIPanelX::Clear(uVar4,0);
            *(undefined1 *)(uVar4 + 0x20) = 0;
            return uVar4;
          }
        }
      }
      iVar3 = func_0x00e899f0();
      uStack_130 = 0x1e2d61;
      puStack_138 = puVar13;
      uStack_13c = 0x141e380;
      uStack_140 = uVar4;
      pppppppuStack_134 = &ppppppiStack_124;
      if (*(int *)(iVar3 + 100) != 0) {
        piVar15 = (int *)0x0;
        do {
          func_0x00e97d5c(&uStack_148,0x14);
          iVar6 = (*(code *)*puStack_144)(uStack_148);
          if (*(int *)(iVar3 + 100) == 0) {
LAB_001e2dc2:
            uVar4 = func_0x00e899f0();
            uStack_14c = 0x1e2dc7;
            iVar3 = 0x141e390;
            pppppppuStack_150 = &pppppppuStack_134;
            if (cRam0141e390 == '\0') {
              uVar2 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar2;
              uVar2 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar2;
              uVar2 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
              uVar2 = func_0x00e8e7f8(9);
              piVar15 = (int *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar2;
              uVar2 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar2;
              uVar2 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
              uVar2 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
              uVar2 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4c7);
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar2;
            }
            auVar18 = (undefined1  [16])0x0;
            uStack_1a8 = 0;
            uStack_1a0 = 0;
            IAPUI::ClearIAPList(uVar4);
            iVar6 = Res2DManager::GetInstance(0,0);
            if (iVar6 != 0) {
              iVar3 = *(int *)(iVar6 + 0x1c);
            }
            piVar10 = extraout_r2_04;
            if (iVar6 == 0 || iVar3 == 0) goto LAB_001e36a8;
            if (*(uint *)(iVar3 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int **)(iVar3 + 100);
            piStack_264 = unaff_r10;
            iVar6 = Res2DManager::GetInstance(0,0);
            if (iVar6 != 0) {
              iVar3 = *(int *)(iVar6 + 0x1c);
            }
            piVar10 = extraout_r2_04;
            if (iVar6 == 0 || iVar3 == 0) goto LAB_001e36a8;
            uStack_274 = uVar4;
            if (*(uint *)(iVar3 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_23c = *(undefined4 *)(iVar3 + 0x54);
            puStack_26c = (undefined4 *)PTR_DAT_0127efc0;
            iStack_254 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(iStack_254,0);
            iStack_238 = 0x10;
            unaff_r11 = (undefined4 *)0x0;
            piStack_248 = (int *)PTR_DAT_0127cb44;
            puStack_24c = (undefined4 *)PTR_DAT_0127ef8c;
            piStack_268 = (int *)PTR_DAT_0127ccd8;
            puStack_258 = (undefined4 *)PTR_DAT_0127c378;
            piStack_240 = (int *)PTR_DAT_0127c380;
            puStack_244 = (undefined4 *)PTR_DAT_0127f0a8;
            piStack_25c = (int *)PTR_DAT_0127ca98;
            puStack_260 = (undefined4 *)PTR_DAT_0127f0f0;
            piVar16 = (int *)PTR_DAT_0127ccd8;
            piVar10 = extraout_r2_04;
            goto LAB_001e2ffa;
          }
          if (iVar6 <= (int)piVar15) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_148,0x1f);
          iVar6 = (*(code *)*puStack_144)(uStack_148,piVar15);
          if (iVar6 == 0) goto LAB_001e2dc2;
          UISliderIAP::Clear(iVar6,0);
          piVar15 = (int *)((int)piVar15 + 1);
        } while (*(int *)(iVar3 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_148,0x17);
      uVar4 = (*(code *)*puStack_144)(uStack_148);
      return uVar4;
    }
    iVar6 = System.String::Equals(iVar6,*(undefined4 *)PTR_DAT_0127e698,0);
    iVar7 = *(int *)(iVar3 + 8);
    iVar3 = 0;
    if (iVar7 == 0) goto LAB_001e2b00;
    if (iVar6 == 1) {
      func_0x00e97d5c(&uStack_100,7,iVar7);
      (*(code *)*puStack_fc)(uStack_100);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = UIConstant::ExitShopAndCustomize(0,0);
      return uVar4;
    }
    uVar2 = UIStateManager::FrGetPreviousPhase(iVar7,0);
    uStack_108 = 0;
    goto code_r0x001e2a90;
  }
  uVar9 = *(uint *)(iVar3 + 0x18);
  if (uVar4 != uVar9) {
    if (uVar4 == *(uint *)(iVar3 + 0x20)) {
      uVar4 = UnityEngine.Application::get_platform(0,0);
      if (uVar4 != 8) {
        return uVar4;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
                    /* WARNING: Could not recover jumptable at 0x010a6106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&DAT_010a6108 + _DAT_010a6108))();
      return uVar4;
    }
    if (uVar4 != *(uint *)(iVar3 + 0x24)) {
      return *(uint *)(iVar3 + 0x24);
    }
    iStack_ec = uStack_f4;
    uVar4 = UnityEngine.Application::get_platform(0,0,0);
    if (uVar4 != 8) {
      return uVar4;
    }
    if (puRam0141bd74 == (undefined *)0x0) {
      puRam0141bd74 = PTR_DAT_0127c408;
    }
                    /* WARNING: Could not recover jumptable at 0x010a60d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&DAT_010a60d8 + _DAT_010a60d8))(2);
    return uVar4;
  }
  switch(extraout_r2_04) {
  case (int *)0x0:
    iVar6 = *(int *)(iVar3 + 8);
    uVar9 = 0;
    if (iVar6 != 0) {
      uVar9 = *(uint *)(iVar6 + 0x24);
    }
    if (iVar6 == 0 || uVar9 == 0) goto LAB_001e2b00;
    uVar12 = 0;
    goto code_r0x001e2ac0;
  case (int *)0x1:
    iVar6 = *(int *)(iVar3 + 8);
    uVar9 = 0;
    if (iVar6 != 0) {
      uVar9 = *(uint *)(iVar6 + 0x24);
    }
    if (iVar6 == 0 || uVar9 == 0) goto LAB_001e2b00;
    uVar12 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(uVar9 + 0x2c) = uVar12;
    return uVar9;
  case (int *)0x2:
    iVar7 = *(int *)(iVar3 + 8);
    if (iVar7 == 0) goto LAB_001e2b00;
    uStack_108 = 1;
    uVar2 = 4;
    break;
  case (int *)0x3:
    iVar7 = *(int *)(iVar3 + 8);
    if (iVar7 == 0) goto LAB_001e2b00;
    uStack_108 = 1;
    uVar2 = 3;
    break;
  case (int *)0x4:
    iVar7 = *(int *)(iVar3 + 8);
    if (iVar7 == 0) goto LAB_001e2b00;
    uStack_108 = 1;
    uVar2 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  uStack_104 = 0;
  uVar9 = UIStateManager::FrGoToPhase(iVar7,uVar2,0,0);
LAB_001e2a98:
  return uVar9;
LAB_001e2ffa:
  uVar4 = 0;
  iVar3 = *piStack_248;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piStack_248;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x9c);
  piVar15 = piVar16;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar3 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar3 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_274 + 100) != 0) {
      func_0x00e97d5c(&uStack_198,0x16);
      (*(code *)*puStack_194)(uStack_198,iStack_254);
      uVar4 = func_0x00e919f4(*puStack_26c);
      uStack_270 = uVar4;
      UISliderIAP::_ctor(uVar4,0);
      iStack_238 = 4;
      puStack_250 = (undefined4 *)PTR_DAT_0127c318;
      puStack_26c = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  piVar10 = (int *)func_0x00e919f4(*puStack_24c);
  UISliderIAP.UIIAPIcon::_ctor(piVar10,0);
  if (piVar10 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(piVar10,unaff_r10,(int)unaff_r11 + 2,0);
  uStack_2a0 = 8;
  iStack_29c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(piVar10,unaff_r10,0,9);
  iVar3 = *piVar16;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar16;
  }
  iVar6 = *(int *)(*(int *)(iVar3 + 0x50) + 0x18);
  iVar3 = 0;
  if (iVar6 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_1ac = *(undefined4 *)(iVar6 + iStack_238);
  iVar3 = func_0x00e91990(*puStack_258,&uStack_1ac);
  if (((*(byte *)(*piStack_240 + 0xad) & 1) != 0) && (*(int *)(*piStack_240 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*puStack_244,iVar3,0);
  uStack_2a0 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(piVar10,uStack_23c,1,uVar2);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_2a0 = 7;
  iStack_29c = 0;
  UnitUI::GetModulePositionRect(&uStack_1bc,unaff_r10,0,0);
  uStack_1a8 = CONCAT44(uStack_1b8,uStack_1bc);
  uStack_1a0 = CONCAT44(uStack_1b0,uStack_1b4);
  iVar6 = *(int *)(*(int *)(*piVar16 + 0x50) + 0x14);
  iVar3 = 0;
  if (iVar6 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar6 + (int)unaff_r11 * 4 + 0x10)) {
    iVar3 = *piVar16;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar16;
    }
    iVar6 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
    iVar3 = 0;
    if (iVar6 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_25c + 0xad) & 1) != 0) && (*(int *)(*piStack_25c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Convert::ToString(0,*(undefined4 *)(iVar6 + (int)unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_240 + 0xad) & 1) != 0) && (*(int *)(*piStack_240 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_260,uVar2,0);
    uStack_2a0 = (uint)uStack_1a8;
    iStack_29c = uStack_1a8._4_4_;
    puStack_298 = (undefined4 *)uStack_1a0;
    piStack_294 = uStack_1a0._4_4_;
    uStack_290 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(piVar10,uStack_23c,1,uVar2);
  }
  uVar4 = 0;
  iVar3 = *piVar16;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar16;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x20);
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar6 = *(int *)(iVar3 + (int)unaff_r11 * 4 + 0x10);
  if (iVar6 == 0) goto LAB_001e36a8;
  iVar3 = System.String::get_Length(iVar6,0);
  if ((0 < iVar3) || (unaff_r11 == (undefined4 *)0x0)) {
    uStack_2a0 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(piVar10,unaff_r10,1,unaff_r11);
  }
  iVar3 = *piVar16;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar16;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x20);
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar6 = *(int *)(iVar3 + (int)unaff_r11 * 4 + 0x10);
  if (iVar6 == 0) goto LAB_001e36a8;
  iVar6 = System.String::get_Length(iVar6,0);
  if (0 < iVar6) {
    uStack_2a0 = 6;
    iStack_29c = 0;
    UnitUI::GetModulePositionRect(&uStack_1cc,unaff_r10,0,0);
    uStack_1a8 = CONCAT44(uStack_1c8,uStack_1cc);
    uStack_1a0 = CONCAT44(uStack_1c0,uStack_1c4);
    iVar3 = *piVar16;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar16;
    }
    iVar6 = *(int *)(*(int *)(iVar3 + 0x50) + 0x1c);
    iVar3 = 0;
    if (iVar6 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_240 + 0xad) & 1) != 0) && (*(int *)(*piStack_240 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_250 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_244,*(undefined4 *)(iVar6 + (int)unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_1a8;
    uVar4 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar2 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xc1a00000c1a00000,2);
    uVar2 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_2a0 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_1dc = auVar18._0_8_;
    uStack_1d4 = auVar18._8_8_;
    iStack_29c = 0;
    UnityEngine.Rect::_ctor(&uStack_1dc,uVar4,(int)uVar20,uVar2);
    uStack_2a0 = (undefined4)uStack_1dc;
    iStack_29c = uStack_1dc._4_4_;
    puStack_298 = (undefined4 *)uStack_1d4;
    piStack_294 = uStack_1d4._4_4_;
    uStack_290 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(piVar10,uStack_23c,2,puStack_250);
    uStack_2a0 = 5;
    iStack_29c = 0;
    UnitUI::GetModulePositionRect(&uStack_1ec,piStack_264,0,0);
    uStack_1a8 = CONCAT44(uStack_1e8,uStack_1ec);
    uStack_1a0 = CONCAT44(uStack_1e0,uStack_1e4);
    iVar6 = *(int *)(*(int *)(*piStack_268 + 0x50) + 0x20);
    iVar3 = 0;
    piVar15 = unaff_r10;
    if (iVar6 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = System.String::Concat
                      (0,*puStack_244,*(undefined4 *)(iVar6 + (int)unaff_r11 * 4 + 0x10),0);
    iVar3 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar8 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1a00000c1a00000,2);
    uVar8 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_2a0 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_1fc = auVar18._0_8_;
    uStack_1f4 = auVar18._8_8_;
    iStack_29c = 0;
    UnityEngine.Rect::_ctor(&uStack_1fc,iVar3,(int)uVar20,uVar8);
    uStack_2a0 = (uint)uStack_1fc;
    iStack_29c = uStack_1fc._4_4_;
    puStack_298 = (undefined4 *)uStack_1f4;
    piStack_294 = uStack_1f4._4_4_;
    uStack_290 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(piVar10,uStack_23c,3,uVar2);
    piVar15 = piStack_268;
    unaff_r10 = piStack_264;
  }
  uVar4 = 0;
  if (piVar10[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(piVar10[0x10],unaff_r11,0);
  UIControl::set_Id(piVar10,unaff_r11,0);
  UIControl::set_Enable(piVar10,1,0);
  if (piVar10[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_20c,piVar10[0xf],0);
  uStack_2a0 = uStack_200;
  iStack_29c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(piVar10,uStack_20c,uStack_208,uStack_204);
  if (iStack_254 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_198,0x11);
  (*(code *)*puStack_194)(uStack_198,piVar10);
  unaff_r11 = (undefined4 *)((int)unaff_r11 + 1);
  iStack_238 = iStack_238 + 4;
  piVar16 = piVar15;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar6 = *piStack_248;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *piStack_248;
  }
  iVar7 = iStack_238;
  piVar15 = *(int **)(*(int *)(iVar6 + 0x50) + 0x9c);
  piVar10 = piVar16;
  if (piVar15 == (int *)0x0) goto LAB_001e36a8;
  iVar3 = iStack_238 + -4;
  if ((uint)piVar15[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar3 < piVar15[5]) {
    unaff_r11 = (undefined4 *)func_0x00e919f4(*puStack_24c);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == (undefined4 *)0x0) goto LAB_001e36a8;
    uVar4 = iVar7 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar4,0);
    uStack_2a0 = 8;
    iStack_29c = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar3 = *piVar16;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar16;
    }
    iVar6 = *(int *)(*(int *)(iVar3 + 0x50) + 0x24);
    iVar3 = 0;
    piVar15 = piVar16;
    if (iVar6 == 0) goto LAB_001e36a8;
    piVar10 = (int *)(iVar7 + -4);
    if (*(int **)(iVar6 + 0xc) <= piVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_210 = *(undefined4 *)(iVar6 + iStack_238 * 4);
    uVar4 = func_0x00e91990(*puStack_250,&uStack_210);
    if (((*(byte *)(*piStack_240 + 0xad) & 1) != 0) && (*(int *)(*piStack_240 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_260,uVar4,0);
    iVar3 = 0;
    uStack_2a0 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_23c,1,uVar2);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_2a0 = 7;
    iStack_29c = 0;
    UnitUI::GetModulePositionRect(&uStack_220,unaff_r10,0,0);
    uVar9 = uStack_220;
    iVar6 = *(int *)(*(int *)(*piVar16 + 0x50) + 0x28);
    iVar3 = 0;
    if (iVar6 == 0) goto LAB_001e36a8;
    iStack_254 = iStack_21c;
    puStack_258 = puStack_218;
    piStack_25c = piStack_214;
    if (*(int **)(iVar6 + 0xc) <= piVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_224 = *(int *)(iVar6 + iStack_238 * 4) / 1000;
    uVar2 = func_0x00e91990(*puStack_250,&iStack_224);
    iVar3 = 0;
    uStack_2a0 = 0;
    uVar2 = System.String::Concat(0,*puStack_244,uVar2,*puStack_26c);
    uStack_2a0 = uVar9;
    iStack_29c = iStack_254;
    puStack_298 = puStack_258;
    piStack_294 = piStack_25c;
    uStack_290 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_23c,1,uVar2);
    uVar4 = uVar9;
    if (unaff_r11[0x10] == 0) goto LAB_001e36a8;
    UIControl::set_Id(unaff_r11[0x10],piVar10,0);
    UIControl::set_Id(unaff_r11,piVar10,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar4 = uStack_270;
    if (unaff_r11[0xf] == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_234,unaff_r11[0xf],0);
    uStack_2a0 = uStack_228;
    iStack_29c = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_234,uStack_230,uStack_22c);
    if (uVar4 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_198,0x11,uVar4);
    (*(code *)*puStack_194)(uStack_198,unaff_r11);
    iStack_238 = iStack_238 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_274 + 100) != 0) {
    func_0x00e97d5c(&uStack_198,0x16);
    uVar4 = (*(code *)*puStack_194)(uStack_198,uVar4);
    return uVar4;
  }
LAB_001e36a8:
  uVar20 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  uStack_2a4 = 0x1e36ad;
  uStack_2c8 = auVar18._0_8_;
  piStack_2c0 = piVar10;
  piStack_2bc = unaff_r10;
  puStack_2b8 = unaff_r11;
  iStack_2b4 = iVar3;
  piStack_2b0 = piVar15;
  uStack_2ac = uVar4;
  pppppppuStack_2a8 = &pppppppuStack_150;
  if (cRam0141e398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e398 = '\x01';
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2e0 = 0;
  uStack_2f0 = 0;
  uStack_300 = 0;
  uStack_310 = 0;
  *(char *)(iVar6 + 0x6c) = (char)((ulonglong)uVar20 >> 0x20);
  uStack_2fc = uStack_30c;
  uStack_2f8 = uStack_308;
  uStack_2f4 = uStack_304;
  uStack_2ec = uStack_30c;
  uStack_2e8 = uStack_308;
  uStack_2e4 = uStack_304;
  uStack_2dc = uStack_30c;
  uStack_2d8 = uStack_308;
  uStack_2d4 = uStack_304;
  if (*(int *)(iVar6 + 0x5c) != 0) {
    uVar4 = 0;
    puVar5 = &uStack_2d0;
    while( true ) {
      func_0x00e97d5c(puVar5,0x14);
      iVar3 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar3 <= (int)uVar4) break;
      if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
      iVar3 = 0;
      while( true ) {
        func_0x00e97d5c(puVar5,0x1f);
        iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,uVar4);
        if (iVar7 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar5,0x14);
        iVar7 = (*(code *)*puStack_2cc)(uStack_2d0);
        if (iVar7 <= iVar3) break;
        if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar5,0x1f);
        iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,uVar4);
        if (iVar7 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar5,0x1f);
        iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,iVar3);
        if (iVar7 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar7,0,0);
        if (uVar9 == uVar4) {
          if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar5,0x1f);
          iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,uVar9);
          if (iVar7 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar5,0x1f);
          iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,iVar3);
          if (iVar7 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar7,1,0);
        }
        iVar3 = iVar3 + 1;
        if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar4 = uVar4 + 1;
      if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar3 = *(int *)(iVar6 + 0x60);
    if (iVar3 != 0) {
      uVar4 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar6 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar3 = (*(code *)*puStack_2cc)(uStack_2d0,uVar9);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_2d0,0x14);
    uVar2 = (*(code *)*puStack_2cc)(uStack_2d0);
    uVar2 = ___modsi3(uVar4,uVar2);
    iVar3 = *(int *)(iVar6 + 0x60);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,uVar9);
    if (iVar7 == 0) break;
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,uVar2);
    if (iVar7 == 0) break;
    UIImage::get_Rect(&uStack_320,iVar7,0);
    iVar3 = *(int *)(iVar3 + uVar4 * 4 + 0x10);
    if (iVar3 == 0) break;
    puVar5 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar3,uStack_320,uStack_31c,uStack_318,uStack_314,0);
    iVar3 = *(int *)(iVar6 + 0x60);
    uVar4 = uVar4 + 1;
    if (iVar3 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar3 + 0xc) <= (int)uVar4) {
      if (*(int *)(iVar6 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar6 + 0x68),0);
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          puVar5 = *(undefined4 **)(iVar3 + 0x1c);
        }
        if (iVar3 != 0 && puVar5 != (undefined4 *)0x0) {
          if ((uint)puVar5[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar6 + 100) == 0) goto LAB_001e39ac;
          iStack_354 = puVar5[0x19];
          uVar4 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_2d0,0x14);
    iVar3 = (*(code *)*puStack_2cc)(uStack_2d0);
    if (iVar3 <= (int)uVar4) goto LAB_001e39b0;
    if (*(int *)(iVar6 + 100) == 0) goto LAB_001e3b42;
    iVar17 = *(int *)(iVar6 + 0x68);
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,uVar9);
    iVar3 = extraout_r2_06;
    if (iVar7 != 0) {
      iVar3 = *(int *)(iVar7 + 0x3c);
    }
    if (iVar7 == 0 || iVar3 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2d0,0x1f);
    uVar2 = (*(code *)*puStack_2cc)(uStack_2d0,uVar4);
    if (iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2d0,0x11,iVar17);
    (*(code *)*puStack_2cc)(uStack_2d0,uVar2);
    uVar4 = uVar4 + 1;
    if (*(int *)(iVar6 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar7 = (*(code *)*puStack_2cc)(uStack_2d0,uVar9);
    iVar3 = extraout_r2_05;
    if (iVar7 != 0) {
      iVar3 = *(int *)(iVar7 + 0x3c);
    }
    if (iVar7 == 0 || iVar3 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_354 != 0) {
    UnitUI::GetModulePositionRect(&uStack_330,iStack_354,0,0,2,0);
    uStack_2e0 = uStack_330;
    uStack_2dc = uStack_32c;
    uStack_2d8 = uStack_328;
    uStack_2d4 = uStack_324;
    if (*(int *)(iVar6 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_340,*(int *)(iVar6 + 0x48),0);
      uStack_300 = uStack_340;
      uStack_2fc = uStack_33c;
      uStack_2f8 = uStack_338;
      uStack_2f4 = uStack_334;
      uVar2 = UnityEngine.Rect::get_y(&uStack_300,0);
      if (*(int *)(iVar6 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_350,*(int *)(iVar6 + 0x48),0);
        uStack_310 = uStack_350;
        uStack_30c = uStack_34c;
        uStack_308 = uStack_348;
        uStack_304 = uStack_344;
        uVar8 = UnityEngine.Rect::get_height(&uStack_310,0);
        uVar11 = UnityEngine.Rect::get_height(&uStack_2e0,0);
        puVar13 = PTR_DAT_0127ccd8;
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar13;
        }
        uVar19 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x3f0000003f000000,2,0x20);
        uVar4 = *(uint *)(*(int *)(iVar3 + 0x50) + 8);
        uVar20 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
        uVar19 = FloatVectorAdd(uVar19,0x41f0000041f00000,2);
        uVar20 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar20,2);
        uVar20 = FloatVectorSub(uVar20,uVar19,2,0x20);
        uVar2 = UnityEngine.Rect::get_height(&uStack_2e0,0);
        uVar19 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar19,&uStack_2f0,0,(int)uVar20,uVar4,(int)uVar19,0);
        if (*(int *)(iVar6 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar6 + 0x68),uStack_2f0,uStack_2ec,uStack_2e8,uStack_2e4,0);
          uVar2 = UnityEngine.Rect::get_width(&uStack_2e0,0);
          iVar7 = *(int *)(iVar6 + 0x68);
          iVar3 = extraout_r2_07;
          if (iVar7 != 0) {
            iVar3 = *(int *)(iVar7 + 0x3c);
          }
          if (iVar7 != 0 && iVar3 != 0) {
            auVar18._0_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_2d0,0x14);
            uVar2 = (*(code *)*puStack_2cc)(uStack_2d0);
            uVar4 = uStack_2e8;
            uVar20 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            uVar20 = FloatVectorMult(auVar18._0_8_,uVar20,2,0x20);
            UISliderIAP::SetScroller
                      (iVar7,0,(int)uVar20,auVar18._0_4_,uStack_2f0,uStack_2ec,uStack_2e8,uStack_2e4
                       ,0);
            if (*(int *)(iVar6 + 0x68) != 0) {
              uVar4 = UISliderIAP::SetSelection(*(int *)(iVar6 + 0x68),0,0);
              return uVar4;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar3 = -uVar4;
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 0x3c) = extraout_r1;
  puVar13 = PTR_DAT_0127ee68;
  iVar6 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar13;
  }
  bVar1 = **(byte **)(iVar6 + 0x50);
  *(uint *)(iVar3 + 0x60) = (uint)bVar1;
  return (uint)bVar1;
}



// void ExtraUI__Init (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de3d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ExtraUI::Init(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int *extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined *puVar12;
  undefined *puVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int unaff_r6;
  uint unaff_r8;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined8 uStack_2b8;
  int *piStack_2b0;
  int *piStack_2ac;
  undefined4 *puStack_2a8;
  int iStack_2a4;
  int *piStack_2a0;
  uint uStack_29c;
  undefined4 *******pppppppuStack_298;
  undefined4 uStack_294;
  uint uStack_290;
  int iStack_28c;
  undefined4 *puStack_288;
  int *piStack_284;
  undefined4 uStack_280;
  uint uStack_264;
  uint uStack_260;
  undefined4 *puStack_25c;
  int *piStack_258;
  int *piStack_254;
  undefined4 *puStack_250;
  int *piStack_24c;
  undefined4 *puStack_248;
  int iStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  int *piStack_238;
  undefined4 *puStack_234;
  int *piStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  int iStack_214;
  uint uStack_210;
  int iStack_20c;
  undefined4 *puStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 *******pppppppuStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined *puStack_124;
  int ******ppppppiStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  int ******ppppppiStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  int *****pppppiStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined *puStack_dc;
  int iStack_d8;
  int ****ppppiStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  uint uStack_9c;
  int *piStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  undefined *puStack_8c;
  int iStack_88;
  int ***pppiStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 in_stack_ffffffcc;
  undefined4 uStack_30;
  int **ppiStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e368 = '\x01';
  }
  *(undefined1 *)(param_1 + 4) = 0;
  iVar3 = param_1[2];
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x24);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    UIManager::SetEnable(iVar4,1,0);
    iVar3 = param_1[2];
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x24);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      UIManager::SetUIHandler(iVar4,param_1,0);
      iVar3 = param_1[2];
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x28);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        UIManager::SetUIHandler(iVar4,param_1,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          uVar5 = GameApp::GetUserState(iVar4,0);
          param_1[3] = uVar5;
          return uVar5;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  iStack_14 = 0x1e247f;
  iVar6 = *(int *)(iVar3 + 8);
  iVar4 = 0;
  if (iVar6 != 0) {
    iVar4 = *(int *)(iVar6 + 0x24);
  }
  puStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar6 != 0 && iVar4 != 0) {
    UIManager::RemoveAll(iVar4,0);
    iVar3 = *(int *)(iVar3 + 8);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      if (*(int *)(iVar4 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_20,0x1f);
        uVar5 = (*(code *)*puStack_1c)(uStack_20);
        return uVar5;
      }
      iVar4 = func_0x00e899f0(iVar4,0);
      ppiStack_24 = (int **)0x100e4f;
      iVar4 = *(int *)(iVar4 + 0x1c);
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x34,0x1f);
        (*(code *)*uStack_30)(in_stack_ffffffcc);
        if ((*(int *)(iVar4 + 0x14) != 0) &&
           (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar4 + 0x14),0), iVar4 != 0)) {
          uVar5 = UnityEngine.Mesh::Clear(iVar4,0);
          return uVar5;
        }
      }
      iVar4 = func_0x00e899f0();
      return *(uint *)(iVar4 + 0x28);
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_20 = 0x1e24b3;
  puVar12 = (undefined *)0x141e36c;
  ppiStack_24 = &piStack_18;
  if (cRam0141e36c == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar2;
    uVar2 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    uVar2 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar2;
    cRam0141e36c = '\x01';
  }
  iVar6 = *(int *)(iVar4 + 8);
  iVar3 = 0;
  if (iVar6 != 0) {
    iVar3 = *(int *)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && iVar3 != 0) {
    UIManager::RemoveAll(iVar3,0);
    iVar6 = *(int *)(iVar4 + 8);
    iVar3 = 0;
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && iVar3 != 0) {
      UIManager::RemoveAll(iVar3,0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        puVar12 = *(undefined **)(iVar3 + 0x1c);
      }
      if (iVar3 != 0 && puVar12 != (undefined *)0x0) {
        if (*(uint *)(puVar12 + 0xc) < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = *(uint *)(puVar12 + 0x2c);
        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar3,0);
        *(int *)(iVar4 + 0x1c) = iVar3;
        puVar12 = PTR_DAT_0127ed84;
        if (((*(byte *)(*(int *)PTR_DAT_0127ed84 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ed84 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = 0;
        if (iVar3 != 0) {
          unaff_r11 = (undefined4 *)0x0;
          piStack_7c = (int *)0x0;
          UIImage::AddObject(iVar3,unaff_r8,0,**(undefined4 **)(*(int *)puVar12 + 0x50));
          iVar3 = *(int *)(iVar4 + 0x1c);
          unaff_r6 = 0;
          if (iVar3 != 0) {
            UIImage::GetObjectRect(&uStack_54,iVar3,0);
            piStack_7c = piStack_48;
            uStack_78 = 0;
            UIImage::set_Rect(iVar3,uStack_54,uStack_50,uStack_4c);
            unaff_r10 = (int *)PTR_DAT_0127d890;
            unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
            UIClickButton::_ctor(unaff_r6,0);
            *(int *)(iVar4 + 0x20) = unaff_r6;
            if (unaff_r6 != 0) {
              unaff_r11 = (undefined4 *)0x0;
              piStack_7c = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 4);
              uStack_78 = 0;
              UIButtonBase::AddObject(unaff_r6,0,unaff_r8,0);
              if (*(int *)(iVar4 + 0x20) != 0) {
                piStack_7c = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 8);
                uStack_78 = 0;
                UIButtonBase::AddObject(*(int *)(iVar4 + 0x20),1,unaff_r8,0);
                iVar3 = *(int *)(iVar4 + 0x20);
                unaff_r6 = 0;
                if (iVar3 != 0) {
                  unaff_r11 = (undefined4 *)0x0;
                  UIButtonBase::GetObjectRect(&uStack_64,iVar3,0,0);
                  piStack_7c = piStack_58;
                  uStack_78 = 0;
                  UIClickButton::set_Rect(iVar3,uStack_64,uStack_60,uStack_5c);
                  unaff_r6 = func_0x00e919f4(*unaff_r10);
                  UIClickButton::_ctor(unaff_r6,0);
                  *(int *)(iVar4 + 0x24) = unaff_r6;
                  if (unaff_r6 != 0) {
                    unaff_r10 = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 0xc);
                    uStack_78 = 0;
                    piStack_7c = unaff_r10;
                    UIButtonBase::AddObject(unaff_r6,0,unaff_r8,0);
                    if (*(int *)(iVar4 + 0x24) != 0) {
                      unaff_r11 = (undefined4 *)0x0;
                      unaff_r10 = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 0x10);
                      uStack_78 = 0;
                      piStack_7c = unaff_r10;
                      UIButtonBase::AddObject(*(int *)(iVar4 + 0x24),1,unaff_r8,0);
                      iVar3 = *(int *)(iVar4 + 0x24);
                      puVar12 = (undefined *)0x0;
                      if (iVar3 != 0) {
                        UIButtonBase::GetObjectRect(&uStack_74,iVar3,0,0);
                        piStack_7c = piStack_68;
                        uStack_78 = 0;
                        UIClickButton::set_Rect(iVar3,uStack_74,uStack_70,uStack_6c);
                        unaff_r6 = *(int *)(iVar4 + 8);
                        puVar12 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                        UIPanelX::_ctor(puVar12,0);
                        *(int *)(puVar12 + 0x3c) = unaff_r6;
                        *(undefined **)(iVar4 + 0x14) = puVar12;
                        unaff_r10 = piStack_68;
                        if (puVar12 != (undefined *)0x0) {
                          NavigationBarUI::Create(puVar12);
                          if ((*(int *)(iVar4 + 0x14) != 0) &&
                             (NavigationBarUI::SetTitle
                                        (*(int *)(iVar4 + 0x14),*(undefined4 *)PTR_DAT_0127f0e4),
                             *(int *)(iVar4 + 0x14) != 0)) {
                            func_0x00e97d5c(&uStack_44,0xe);
                            (*(code *)*puStack_40)(uStack_44);
                            iVar6 = *(int *)(iVar4 + 8);
                            iVar3 = extraout_r2;
                            if (iVar6 != 0) {
                              iVar3 = *(int *)(iVar6 + 0x24);
                            }
                            if (iVar6 != 0 && iVar3 != 0) {
                              puVar12 = *(undefined **)(iVar4 + 0x1c);
                              func_0x00e97d5c(&uStack_44,6);
                              (*(code *)*puStack_40)(uStack_44,puVar12);
                              iVar6 = *(int *)(iVar4 + 8);
                              iVar3 = extraout_r2_00;
                              if (iVar6 != 0) {
                                iVar3 = *(int *)(iVar6 + 0x24);
                              }
                              if (iVar6 != 0 && iVar3 != 0) {
                                puVar12 = *(undefined **)(iVar4 + 0x14);
                                func_0x00e97d5c(&uStack_44,6);
                                (*(code *)*puStack_40)(uStack_44,puVar12);
                                iVar6 = *(int *)(iVar4 + 8);
                                iVar3 = extraout_r2_01;
                                if (iVar6 != 0) {
                                  iVar3 = *(int *)(iVar6 + 0x24);
                                }
                                if (iVar6 != 0 && iVar3 != 0) {
                                  puVar12 = *(undefined **)(iVar4 + 0x20);
                                  func_0x00e97d5c(&uStack_44,6);
                                  (*(code *)*puStack_40)(uStack_44,puVar12);
                                  iVar6 = *(int *)(iVar4 + 8);
                                  iVar3 = extraout_r2_02;
                                  if (iVar6 != 0) {
                                    iVar3 = *(int *)(iVar6 + 0x24);
                                  }
                                  if (iVar6 != 0 && iVar3 != 0) {
                                    uVar2 = *(undefined4 *)(iVar4 + 0x24);
                                    func_0x00e97d5c(&uStack_44,6);
                                    (*(code *)*puStack_40)(uStack_44,uVar2);
                                    unaff_r6 = *(int *)(iVar4 + 8);
                                    puVar12 = (undefined *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                                    UIPanelX::_ctor(puVar12,0);
                                    *(int *)(puVar12 + 0x3c) = unaff_r6;
                                    *(undefined **)(iVar4 + 0x18) = puVar12;
                                    if ((puVar12 != (undefined *)0x0) &&
                                       (NavigationMenuUI::Create(puVar12),
                                       *(int *)(iVar4 + 0x18) != 0)) {
                                      func_0x00e97d5c(&uStack_44,0xe);
                                      (*(code *)*puStack_40)(uStack_44);
                                      iVar6 = *(int *)(iVar4 + 8);
                                      iVar3 = extraout_r2_03;
                                      if (iVar6 != 0) {
                                        iVar3 = *(int *)(iVar6 + 0x28);
                                      }
                                      if (iVar6 != 0 && iVar3 != 0) {
                                        uVar2 = *(undefined4 *)(iVar4 + 0x18);
                                        func_0x00e97d5c(&uStack_44,6);
                                        uVar5 = (*(code *)*puStack_40)(uStack_44,uVar2);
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
  iStack_a0 = func_0x00e899f0();
  uStack_80 = 0x1e286b;
  uVar2 = 0x141e370;
  uStack_9c = unaff_r8;
  piStack_98 = unaff_r10;
  puStack_94 = unaff_r11;
  iStack_90 = iVar4;
  puStack_8c = puVar12;
  iStack_88 = unaff_r6;
  pppiStack_84 = &ppiStack_24;
  if (cRam0141e370 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e370 = '\x01';
  }
  if (*(char *)(iStack_a0 + 0x10) != '\x02') {
    if (*(char *)(iStack_a0 + 0x10) == '\0') {
      *(undefined1 *)(iStack_a0 + 0x10) = 2;
      Create();
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_b4 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_b4 != 0) {
    unaff_r11 = (undefined4 *)(iStack_b4 + 0x2c);
    unaff_r8 = 0;
    do {
      if ((int)*(uint *)(iStack_b4 + 0xc) <= (int)unaff_r8) {
        return 0;
      }
      if (*(uint *)(iStack_b4 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_a0 + 8) == 0) break;
      uStack_a4 = unaff_r11[-7];
      uStack_a8 = unaff_r11[-6];
      uStack_ac = unaff_r11[-5];
      unaff_r10 = (int *)unaff_r11[-4];
      unaff_r6 = unaff_r11[-1];
      puVar12 = (undefined *)unaff_r11[-2];
      uVar2 = unaff_r11[-3];
      uStack_b0 = *unaff_r11;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iStack_a0 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        iVar3 = *(int *)(iStack_a0 + 8);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x24);
        }
        if (iVar3 == 0 || iVar4 == 0) break;
        uStack_bc = uStack_b0;
        uStack_b8 = 0;
        piStack_cc = unaff_r10;
        uStack_c8 = uVar2;
        puStack_c4 = puVar12;
        iStack_c0 = unaff_r6;
        UIManager::HandleInput(iVar4,uStack_a4,uStack_a8,uStack_ac);
      }
      unaff_r11 = unaff_r11 + 8;
      unaff_r8 = unaff_r8 + 1;
    } while( true );
  }
  uVar20 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar4 = (int)uVar20;
  uStack_d0 = 0x1e2979;
  puVar13 = (undefined *)0x141e374;
  uStack_e4 = unaff_r8;
  uStack_e0 = uVar2;
  puStack_dc = puVar12;
  iStack_d8 = unaff_r6;
  ppppiStack_d4 = &pppiStack_84;
  if (cRam0141e374 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar2;
    cRam0141e374 = '\x01';
  }
  if (uVar5 == *(uint *)(iVar4 + 0x14)) {
    iVar3 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (iVar3 == 0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_f8 = 0x1e2b05;
      uStack_104 = 0x141e374;
      iStack_108 = iVar4;
      uStack_100 = uVar5;
      pppppiStack_fc = &ppppiStack_d4;
      if (cRam0141e37c == '\0') {
        uVar2 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
        uVar2 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
        cRam0141e37c = '\x01';
      }
      puVar12 = PTR_DAT_0127ca38;
      uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar2);
      iVar4 = func_0x00e860a0(uVar2,1);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar13 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        **(int **)(*(int *)puVar13 + 0x50) = iVar4;
        uVar2 = *(undefined4 *)puVar12;
        func_0x00e87108(uVar2);
        iVar4 = func_0x00e860a0(uVar2,2);
        if (iVar4 != 0) {
          uVar5 = *(uint *)(iVar4 + 0xc);
          if (uVar5 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = *(uint *)(iVar4 + 0xc);
          }
          *(undefined1 *)(iVar4 + 0x10) = 0xb;
          if (uVar5 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar4 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 4) = iVar4;
          uVar2 = *(undefined4 *)puVar12;
          func_0x00e87108(uVar2);
          iVar4 = func_0x00e860a0(uVar2,2);
          if (iVar4 != 0) {
            uVar5 = *(uint *)(iVar4 + 0xc);
            if (uVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = *(uint *)(iVar4 + 0xc);
            }
            *(undefined1 *)(iVar4 + 0x10) = 0xc;
            if (uVar5 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar4 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 8) = iVar4;
            *(undefined1 *)(*(int *)(*(int *)puVar13 + 0x50) + 0xc) = 0xd;
            uVar2 = *(undefined4 *)puVar12;
            func_0x00e87108(uVar2);
            iVar4 = func_0x00e860a0(uVar2,2);
            if (iVar4 != 0) {
              uVar5 = *(uint *)(iVar4 + 0xc);
              if (uVar5 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar5 = *(uint *)(iVar4 + 0xc);
              }
              *(undefined1 *)(iVar4 + 0x10) = 0x10;
              if (uVar5 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar4 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0x10) = iVar4;
              uVar2 = *(undefined4 *)puVar12;
              func_0x00e87108(uVar2);
              iVar4 = func_0x00e860a0(uVar2,2);
              if (iVar4 != 0) {
                uVar5 = *(uint *)(iVar4 + 0xc);
                if (uVar5 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar5 = *(uint *)(iVar4 + 0xc);
                }
                *(undefined1 *)(iVar4 + 0x10) = 0x10;
                if (uVar5 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar4 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0x14) = iVar4;
                uVar5 = *(uint *)(*(int *)puVar13 + 0x50);
                *(undefined4 *)(uVar5 + 0x18) = 9;
                return uVar5;
              }
            }
          }
        }
      }
      uVar5 = func_0x00e899f0();
      uStack_10c = 0x1e2c99;
      uStack_118 = 0;
      puStack_114 = puVar13;
      ppppppiStack_110 = &pppppiStack_fc;
      if (cRam0141e380 == '\0') {
        uVar2 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar2;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        GameApp::DestoryNetWorkIAP(iVar4,0);
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e8,0);
        iVar3 = *(int *)(uVar5 + 0x3c);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x24);
        }
        if (iVar3 != 0 && iVar4 != 0) {
          UIManager::SetEnable(iVar4,1,0);
          if (*(int *)(uVar5 + 0x68) != 0) {
            UISliderIAP::Clear(*(int *)(uVar5 + 0x68),0);
            IAPUI::ClearIAPList(uVar5);
            UIPanelX::Clear(uVar5,0);
            *(undefined1 *)(uVar5 + 0x20) = 0;
            return uVar5;
          }
        }
      }
      iVar4 = func_0x00e899f0();
      uStack_11c = 0x1e2d61;
      puStack_124 = puVar12;
      uStack_128 = 0x141e380;
      uStack_12c = uVar5;
      ppppppiStack_120 = (int ******)&ppppppiStack_110;
      if (*(int *)(iVar4 + 100) != 0) {
        piVar14 = (int *)0x0;
        do {
          func_0x00e97d5c(&uStack_134,0x14);
          iVar3 = (*(code *)*puStack_130)(uStack_134);
          if (*(int *)(iVar4 + 100) == 0) {
LAB_001e2dc2:
            uVar5 = func_0x00e899f0();
            uStack_138 = 0x1e2dc7;
            iVar4 = 0x141e390;
            pppppppuStack_13c = &ppppppiStack_120;
            if (cRam0141e390 == '\0') {
              uVar2 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar2;
              uVar2 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar2;
              uVar2 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
              uVar2 = func_0x00e8e7f8(9);
              piVar14 = (int *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar2;
              uVar2 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar2;
              uVar2 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
              uVar2 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
              uVar2 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4c7);
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar2;
            }
            auVar18 = (undefined1  [16])0x0;
            uStack_198 = 0;
            uStack_190 = 0;
            IAPUI::ClearIAPList(uVar5);
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x1c);
            }
            piVar9 = extraout_r2_04;
            if (iVar3 == 0 || iVar4 == 0) goto LAB_001e36a8;
            if (*(uint *)(iVar4 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int **)(iVar4 + 100);
            piStack_254 = unaff_r10;
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x1c);
            }
            piVar9 = extraout_r2_04;
            if (iVar3 == 0 || iVar4 == 0) goto LAB_001e36a8;
            uStack_264 = uVar5;
            if (*(uint *)(iVar4 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_22c = *(undefined4 *)(iVar4 + 0x54);
            puStack_25c = (undefined4 *)PTR_DAT_0127efc0;
            iStack_244 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(iStack_244,0);
            iStack_228 = 0x10;
            unaff_r11 = (undefined4 *)0x0;
            piStack_238 = (int *)PTR_DAT_0127cb44;
            puStack_23c = (undefined4 *)PTR_DAT_0127ef8c;
            piStack_258 = (int *)PTR_DAT_0127ccd8;
            puStack_248 = (undefined4 *)PTR_DAT_0127c378;
            piStack_230 = (int *)PTR_DAT_0127c380;
            puStack_234 = (undefined4 *)PTR_DAT_0127f0a8;
            piStack_24c = (int *)PTR_DAT_0127ca98;
            puStack_250 = (undefined4 *)PTR_DAT_0127f0f0;
            piVar15 = (int *)PTR_DAT_0127ccd8;
            piVar9 = extraout_r2_04;
            goto LAB_001e2ffa;
          }
          if (iVar3 <= (int)piVar14) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_134,0x1f);
          iVar3 = (*(code *)*puStack_130)(uStack_134,piVar14);
          if (iVar3 == 0) goto LAB_001e2dc2;
          UISliderIAP::Clear(iVar3,0);
          piVar14 = (int *)((int)piVar14 + 1);
        } while (*(int *)(iVar4 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_134,0x17);
      uVar5 = (*(code *)*puStack_130)(uStack_134);
      return uVar5;
    }
    iVar3 = System.String::Equals(iVar3,*(undefined4 *)PTR_DAT_0127e698,0);
    iVar6 = *(int *)(iVar4 + 8);
    iVar4 = 0;
    if (iVar6 == 0) goto LAB_001e2b00;
    if (iVar3 == 1) {
      func_0x00e97d5c(&uStack_ec,7,iVar6);
      (*(code *)*puStack_e8)(uStack_ec);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = UIConstant::ExitShopAndCustomize(0,0);
      return uVar5;
    }
    uVar2 = UIStateManager::FrGetPreviousPhase(iVar6,0);
    uStack_f4 = 0;
    goto code_r0x001e2a90;
  }
  uVar8 = *(uint *)(iVar4 + 0x18);
  if (uVar5 != uVar8) {
    if (uVar5 == *(uint *)(iVar4 + 0x20)) {
      uVar5 = UnityEngine.Application::get_platform(0,0);
      if (uVar5 != 8) {
        return uVar5;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
                    /* WARNING: Could not recover jumptable at 0x010a6106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)(&DAT_010a6108 + _DAT_010a6108))();
      return uVar5;
    }
    if (uVar5 != *(uint *)(iVar4 + 0x24)) {
      return *(uint *)(iVar4 + 0x24);
    }
    iStack_d8 = uStack_e0;
    uVar5 = UnityEngine.Application::get_platform(0,0,0);
    if (uVar5 != 8) {
      return uVar5;
    }
    if (puRam0141bd74 == (undefined *)0x0) {
      puRam0141bd74 = PTR_DAT_0127c408;
    }
                    /* WARNING: Could not recover jumptable at 0x010a60d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&DAT_010a60d8 + _DAT_010a60d8))(2);
    return uVar5;
  }
  switch(extraout_r2_04) {
  case (int *)0x0:
    iVar3 = *(int *)(iVar4 + 8);
    uVar8 = 0;
    if (iVar3 != 0) {
      uVar8 = *(uint *)(iVar3 + 0x24);
    }
    if (iVar3 == 0 || uVar8 == 0) goto LAB_001e2b00;
    uVar11 = 0;
    goto code_r0x001e2ac0;
  case (int *)0x1:
    iVar3 = *(int *)(iVar4 + 8);
    uVar8 = 0;
    if (iVar3 != 0) {
      uVar8 = *(uint *)(iVar3 + 0x24);
    }
    if (iVar3 == 0 || uVar8 == 0) goto LAB_001e2b00;
    uVar11 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(uVar8 + 0x2c) = uVar11;
    return uVar8;
  case (int *)0x2:
    iVar6 = *(int *)(iVar4 + 8);
    if (iVar6 == 0) goto LAB_001e2b00;
    uStack_f4 = 1;
    uVar2 = 4;
    break;
  case (int *)0x3:
    iVar6 = *(int *)(iVar4 + 8);
    if (iVar6 == 0) goto LAB_001e2b00;
    uStack_f4 = 1;
    uVar2 = 3;
    break;
  case (int *)0x4:
    iVar6 = *(int *)(iVar4 + 8);
    if (iVar6 == 0) goto LAB_001e2b00;
    uStack_f4 = 1;
    uVar2 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  uStack_f0 = 0;
  uVar8 = UIStateManager::FrGoToPhase(iVar6,uVar2,0,0);
LAB_001e2a98:
  return uVar8;
LAB_001e2ffa:
  uVar5 = 0;
  iVar4 = *piStack_238;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piStack_238;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x9c);
  piVar14 = piVar15;
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar4 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_264 + 100) != 0) {
      func_0x00e97d5c(&uStack_188,0x16);
      (*(code *)*puStack_184)(uStack_188,iStack_244);
      uVar5 = func_0x00e919f4(*puStack_25c);
      uStack_260 = uVar5;
      UISliderIAP::_ctor(uVar5,0);
      iStack_228 = 4;
      puStack_240 = (undefined4 *)PTR_DAT_0127c318;
      puStack_25c = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  piVar9 = (int *)func_0x00e919f4(*puStack_23c);
  UISliderIAP.UIIAPIcon::_ctor(piVar9,0);
  if (piVar9 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(piVar9,unaff_r10,(int)unaff_r11 + 2,0);
  uStack_290 = 8;
  iStack_28c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(piVar9,unaff_r10,0,9);
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x18);
  iVar4 = 0;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_19c = *(undefined4 *)(iVar3 + iStack_228);
  iVar4 = func_0x00e91990(*puStack_248,&uStack_19c);
  if (((*(byte *)(*piStack_230 + 0xad) & 1) != 0) && (*(int *)(*piStack_230 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*puStack_234,iVar4,0);
  uStack_290 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(piVar9,uStack_22c,1,uVar2);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_290 = 7;
  iStack_28c = 0;
  UnitUI::GetModulePositionRect(&uStack_1ac,unaff_r10,0,0);
  uStack_198 = CONCAT44(uStack_1a8,uStack_1ac);
  uStack_190 = CONCAT44(uStack_1a0,uStack_1a4);
  iVar3 = *(int *)(*(int *)(*piVar15 + 0x50) + 0x14);
  iVar4 = 0;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar3 + (int)unaff_r11 * 4 + 0x10)) {
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_24c + 0xad) & 1) != 0) && (*(int *)(*piStack_24c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Convert::ToString(0,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_230 + 0xad) & 1) != 0) && (*(int *)(*piStack_230 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_250,uVar2,0);
    uStack_290 = (uint)uStack_198;
    iStack_28c = uStack_198._4_4_;
    puStack_288 = (undefined4 *)uStack_190;
    piStack_284 = uStack_190._4_4_;
    uStack_280 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(piVar9,uStack_22c,1,uVar2);
  }
  uVar5 = 0;
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar4 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(iVar4 + (int)unaff_r11 * 4 + 0x10);
  if (iVar3 == 0) goto LAB_001e36a8;
  iVar4 = System.String::get_Length(iVar3,0);
  if ((0 < iVar4) || (unaff_r11 == (undefined4 *)0x0)) {
    uStack_290 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(piVar9,unaff_r10,1,unaff_r11);
  }
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar4 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(iVar4 + (int)unaff_r11 * 4 + 0x10);
  if (iVar3 == 0) goto LAB_001e36a8;
  iVar3 = System.String::get_Length(iVar3,0);
  if (0 < iVar3) {
    uStack_290 = 6;
    iStack_28c = 0;
    UnitUI::GetModulePositionRect(&uStack_1bc,unaff_r10,0,0);
    uStack_198 = CONCAT44(uStack_1b8,uStack_1bc);
    uStack_190 = CONCAT44(uStack_1b0,uStack_1b4);
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x1c);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_230 + 0xad) & 1) != 0) && (*(int *)(*piStack_230 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_240 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_234,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_198;
    uVar5 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar2 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xc1a00000c1a00000,2);
    uVar2 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_290 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_1cc = auVar18._0_8_;
    uStack_1c4 = auVar18._8_8_;
    iStack_28c = 0;
    UnityEngine.Rect::_ctor(&uStack_1cc,uVar5,(int)uVar20,uVar2);
    uStack_290 = (undefined4)uStack_1cc;
    iStack_28c = uStack_1cc._4_4_;
    puStack_288 = (undefined4 *)uStack_1c4;
    piStack_284 = uStack_1c4._4_4_;
    uStack_280 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(piVar9,uStack_22c,2,puStack_240);
    uStack_290 = 5;
    iStack_28c = 0;
    UnitUI::GetModulePositionRect(&uStack_1dc,piStack_254,0,0);
    uStack_198 = CONCAT44(uStack_1d8,uStack_1dc);
    uStack_190 = CONCAT44(uStack_1d0,uStack_1d4);
    iVar3 = *(int *)(*(int *)(*piStack_258 + 0x50) + 0x20);
    iVar4 = 0;
    piVar14 = unaff_r10;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = System.String::Concat
                      (0,*puStack_234,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    iVar4 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar7 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1a00000c1a00000,2);
    uVar7 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_290 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_1ec = auVar18._0_8_;
    uStack_1e4 = auVar18._8_8_;
    iStack_28c = 0;
    UnityEngine.Rect::_ctor(&uStack_1ec,iVar4,(int)uVar20,uVar7);
    uStack_290 = (uint)uStack_1ec;
    iStack_28c = uStack_1ec._4_4_;
    puStack_288 = (undefined4 *)uStack_1e4;
    piStack_284 = uStack_1e4._4_4_;
    uStack_280 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(piVar9,uStack_22c,3,uVar2);
    piVar14 = piStack_258;
    unaff_r10 = piStack_254;
  }
  uVar5 = 0;
  if (piVar9[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(piVar9[0x10],unaff_r11,0);
  UIControl::set_Id(piVar9,unaff_r11,0);
  UIControl::set_Enable(piVar9,1,0);
  if (piVar9[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_1fc,piVar9[0xf],0);
  uStack_290 = uStack_1f0;
  iStack_28c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(piVar9,uStack_1fc,uStack_1f8,uStack_1f4);
  if (iStack_244 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_188,0x11);
  (*(code *)*puStack_184)(uStack_188,piVar9);
  unaff_r11 = (undefined4 *)((int)unaff_r11 + 1);
  iStack_228 = iStack_228 + 4;
  piVar15 = piVar14;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar3 = *piStack_238;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piStack_238;
  }
  iVar6 = iStack_228;
  piVar14 = *(int **)(*(int *)(iVar3 + 0x50) + 0x9c);
  piVar9 = piVar15;
  if (piVar14 == (int *)0x0) goto LAB_001e36a8;
  iVar4 = iStack_228 + -4;
  if ((uint)piVar14[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar4 < piVar14[5]) {
    unaff_r11 = (undefined4 *)func_0x00e919f4(*puStack_23c);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == (undefined4 *)0x0) goto LAB_001e36a8;
    uVar5 = iVar6 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar5,0);
    uStack_290 = 8;
    iStack_28c = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x24);
    iVar4 = 0;
    piVar14 = piVar15;
    if (iVar3 == 0) goto LAB_001e36a8;
    piVar9 = (int *)(iVar6 + -4);
    if (*(int **)(iVar3 + 0xc) <= piVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_200 = *(undefined4 *)(iVar3 + iStack_228 * 4);
    uVar5 = func_0x00e91990(*puStack_240,&uStack_200);
    if (((*(byte *)(*piStack_230 + 0xad) & 1) != 0) && (*(int *)(*piStack_230 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_250,uVar5,0);
    iVar4 = 0;
    uStack_290 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_22c,1,uVar2);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_290 = 7;
    iStack_28c = 0;
    UnitUI::GetModulePositionRect(&uStack_210,unaff_r10,0,0);
    uVar8 = uStack_210;
    iVar3 = *(int *)(*(int *)(*piVar15 + 0x50) + 0x28);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    iStack_244 = iStack_20c;
    puStack_248 = puStack_208;
    piStack_24c = piStack_204;
    if (*(int **)(iVar3 + 0xc) <= piVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_214 = *(int *)(iVar3 + iStack_228 * 4) / 1000;
    uVar2 = func_0x00e91990(*puStack_240,&iStack_214);
    iVar4 = 0;
    uStack_290 = 0;
    uVar2 = System.String::Concat(0,*puStack_234,uVar2,*puStack_25c);
    uStack_290 = uVar8;
    iStack_28c = iStack_244;
    puStack_288 = puStack_248;
    piStack_284 = piStack_24c;
    uStack_280 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_22c,1,uVar2);
    uVar5 = uVar8;
    if (unaff_r11[0x10] == 0) goto LAB_001e36a8;
    UIControl::set_Id(unaff_r11[0x10],piVar9,0);
    UIControl::set_Id(unaff_r11,piVar9,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar5 = uStack_260;
    if (unaff_r11[0xf] == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_224,unaff_r11[0xf],0);
    uStack_290 = uStack_218;
    iStack_28c = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_224,uStack_220,uStack_21c);
    if (uVar5 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_188,0x11,uVar5);
    (*(code *)*puStack_184)(uStack_188,unaff_r11);
    iStack_228 = iStack_228 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_264 + 100) != 0) {
    func_0x00e97d5c(&uStack_188,0x16);
    uVar5 = (*(code *)*puStack_184)(uStack_188,uVar5);
    return uVar5;
  }
LAB_001e36a8:
  uVar20 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar3 = (int)uVar20;
  uStack_294 = 0x1e36ad;
  uStack_2b8 = auVar18._0_8_;
  piStack_2b0 = piVar9;
  piStack_2ac = unaff_r10;
  puStack_2a8 = unaff_r11;
  iStack_2a4 = iVar4;
  piStack_2a0 = piVar14;
  uStack_29c = uVar5;
  pppppppuStack_298 = &pppppppuStack_13c;
  if (cRam0141e398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e398 = '\x01';
  }
  uStack_2fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2f8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2d0 = 0;
  uStack_2e0 = 0;
  uStack_2f0 = 0;
  uStack_300 = 0;
  *(char *)(iVar3 + 0x6c) = (char)((ulonglong)uVar20 >> 0x20);
  uStack_2ec = uStack_2fc;
  uStack_2e8 = uStack_2f8;
  uStack_2e4 = uStack_2f4;
  uStack_2dc = uStack_2fc;
  uStack_2d8 = uStack_2f8;
  uStack_2d4 = uStack_2f4;
  uStack_2cc = uStack_2fc;
  uStack_2c8 = uStack_2f8;
  uStack_2c4 = uStack_2f4;
  if (*(int *)(iVar3 + 0x5c) != 0) {
    uVar5 = 0;
    puVar16 = &uStack_2c0;
    while( true ) {
      func_0x00e97d5c(puVar16,0x14);
      iVar4 = (*(code *)*puStack_2bc)(uStack_2c0);
      if (iVar4 <= (int)uVar5) break;
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
      iVar4 = 0;
      while( true ) {
        func_0x00e97d5c(puVar16,0x1f);
        iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,uVar5);
        if (iVar6 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x14);
        iVar6 = (*(code *)*puStack_2bc)(uStack_2c0);
        if (iVar6 <= iVar4) break;
        if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x1f);
        iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,uVar5);
        if (iVar6 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x1f);
        iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,iVar4);
        if (iVar6 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar6,0,0);
        if (uVar8 == uVar5) {
          if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar16,0x1f);
          iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,uVar8);
          if (iVar6 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar16,0x1f);
          iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,iVar4);
          if (iVar6 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar6,1,0);
        }
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar5 = uVar5 + 1;
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar4 = *(int *)(iVar3 + 0x60);
    if (iVar4 != 0) {
      uVar5 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar3 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar4 = (*(code *)*puStack_2bc)(uStack_2c0,uVar8);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_2c0,0x14);
    uVar2 = (*(code *)*puStack_2bc)(uStack_2c0);
    uVar2 = ___modsi3(uVar5,uVar2);
    iVar4 = *(int *)(iVar3 + 0x60);
    if (iVar4 == 0) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,uVar8);
    if (iVar6 == 0) break;
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,uVar2);
    if (iVar6 == 0) break;
    UIImage::get_Rect(&uStack_310,iVar6,0);
    iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
    if (iVar4 == 0) break;
    puVar16 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar4,uStack_310,uStack_30c,uStack_308,uStack_304,0);
    iVar4 = *(int *)(iVar3 + 0x60);
    uVar5 = uVar5 + 1;
    if (iVar4 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) {
      if (*(int *)(iVar3 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar3 + 0x68),0);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          puVar16 = *(undefined4 **)(iVar4 + 0x1c);
        }
        if (iVar4 != 0 && puVar16 != (undefined4 *)0x0) {
          if ((uint)puVar16[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 100) == 0) goto LAB_001e39ac;
          iStack_344 = puVar16[0x19];
          uVar5 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_2c0,0x14);
    iVar4 = (*(code *)*puStack_2bc)(uStack_2c0);
    if (iVar4 <= (int)uVar5) goto LAB_001e39b0;
    if (*(int *)(iVar3 + 100) == 0) goto LAB_001e3b42;
    iVar17 = *(int *)(iVar3 + 0x68);
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,uVar8);
    iVar4 = extraout_r2_06;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 == 0 || iVar4 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2c0,0x1f);
    uVar2 = (*(code *)*puStack_2bc)(uStack_2c0,uVar5);
    if (iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2c0,0x11,iVar17);
    (*(code *)*puStack_2bc)(uStack_2c0,uVar2);
    uVar5 = uVar5 + 1;
    if (*(int *)(iVar3 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar6 = (*(code *)*puStack_2bc)(uStack_2c0,uVar8);
    iVar4 = extraout_r2_05;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 == 0 || iVar4 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_344 != 0) {
    UnitUI::GetModulePositionRect(&uStack_320,iStack_344,0,0,2,0);
    uStack_2d0 = uStack_320;
    uStack_2cc = uStack_31c;
    uStack_2c8 = uStack_318;
    uStack_2c4 = uStack_314;
    if (*(int *)(iVar3 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_330,*(int *)(iVar3 + 0x48),0);
      uStack_2f0 = uStack_330;
      uStack_2ec = uStack_32c;
      uStack_2e8 = uStack_328;
      uStack_2e4 = uStack_324;
      uVar2 = UnityEngine.Rect::get_y(&uStack_2f0,0);
      if (*(int *)(iVar3 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_340,*(int *)(iVar3 + 0x48),0);
        uStack_300 = uStack_340;
        uStack_2fc = uStack_33c;
        uStack_2f8 = uStack_338;
        uStack_2f4 = uStack_334;
        uVar7 = UnityEngine.Rect::get_height(&uStack_300,0);
        uVar10 = UnityEngine.Rect::get_height(&uStack_2d0,0);
        puVar12 = PTR_DAT_0127ccd8;
        iVar4 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar12;
        }
        uVar19 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
        uVar5 = *(uint *)(*(int *)(iVar4 + 0x50) + 8);
        uVar20 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
        uVar19 = FloatVectorAdd(uVar19,0x41f0000041f00000,2);
        uVar20 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar20,2);
        uVar20 = FloatVectorSub(uVar20,uVar19,2,0x20);
        uVar2 = UnityEngine.Rect::get_height(&uStack_2d0,0);
        uVar19 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar19,&uStack_2e0,0,(int)uVar20,uVar5,(int)uVar19,0);
        if (*(int *)(iVar3 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar3 + 0x68),uStack_2e0,uStack_2dc,uStack_2d8,uStack_2d4,0);
          uVar2 = UnityEngine.Rect::get_width(&uStack_2d0,0);
          iVar6 = *(int *)(iVar3 + 0x68);
          iVar4 = extraout_r2_07;
          if (iVar6 != 0) {
            iVar4 = *(int *)(iVar6 + 0x3c);
          }
          if (iVar6 != 0 && iVar4 != 0) {
            auVar18._0_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_2c0,0x14);
            uVar2 = (*(code *)*puStack_2bc)(uStack_2c0);
            uVar5 = uStack_2d8;
            uVar20 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            uVar20 = FloatVectorMult(auVar18._0_8_,uVar20,2,0x20);
            UISliderIAP::SetScroller
                      (iVar6,0,(int)uVar20,auVar18._0_4_,uStack_2e0,uStack_2dc,uStack_2d8,uStack_2d4
                       ,0);
            if (*(int *)(iVar3 + 0x68) != 0) {
              uVar5 = UISliderIAP::SetSelection(*(int *)(iVar3 + 0x68),0,0);
              return uVar5;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar4 = -uVar5;
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar4,0);
  *(undefined4 *)(iVar4 + 0x3c) = extraout_r1;
  puVar12 = PTR_DAT_0127ee68;
  iVar3 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  bVar1 = **(byte **)(iVar3 + 0x50);
  *(uint *)(iVar4 + 0x60) = (uint)bVar1;
  return (uint)bVar1;
}



// void ExtraUI__Close (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ExtraUI::Close(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int *extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined4 *unaff_r4;
  undefined *puVar12;
  undefined *puVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int unaff_r6;
  uint unaff_r8;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined8 uStack_2a8;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 *puStack_298;
  int iStack_294;
  int *piStack_290;
  uint uStack_28c;
  undefined4 *******pppppppuStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  int iStack_27c;
  undefined4 *puStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  uint uStack_254;
  uint uStack_250;
  undefined4 *puStack_24c;
  int *piStack_248;
  int *piStack_244;
  undefined4 *puStack_240;
  int *piStack_23c;
  undefined4 *puStack_238;
  int iStack_234;
  undefined4 *puStack_230;
  undefined4 *puStack_22c;
  int *piStack_228;
  undefined4 *puStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  int iStack_204;
  uint uStack_200;
  int iStack_1fc;
  undefined4 *puStack_1f8;
  int *piStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  uint uStack_1e0;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  int ******ppppppiStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  int *****pppppiStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  int ****ppppiStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  int ***pppiStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  int iStack_c8;
  int **ppiStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined *puStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  uint uStack_8c;
  int *piStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_20;
  int iStack_14;
  undefined4 uStack_10;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x24);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    UIManager::RemoveAll(iVar4,0);
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      if (*(int *)(iVar4 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        uVar2 = (*(code *)*unaff_r4)(uStack_10);
        return uVar2;
      }
      iVar4 = func_0x00e899f0(iVar4,0);
      iStack_14 = 0x100e4f;
      iVar4 = *(int *)(iVar4 + 0x1c);
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x24,0x1f);
        (*(code *)*uStack_20)(in_stack_ffffffdc);
        if ((*(int *)(iVar4 + 0x14) != 0) &&
           (iVar4 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar4 + 0x14),0), iVar4 != 0)) {
          uVar2 = UnityEngine.Mesh::Clear(iVar4,0);
          return uVar2;
        }
      }
      iVar4 = func_0x00e899f0();
      return *(uint *)(iVar4 + 0x28);
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_10 = 0x1e24b3;
  puVar12 = (undefined *)0x141e36c;
  iStack_14 = (int)register0x00000054 + -8;
  if (cRam0141e36c == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar5;
    uVar5 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar5;
    uVar5 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar5;
    cRam0141e36c = '\x01';
  }
  iVar6 = *(int *)(iVar4 + 8);
  iVar3 = 0;
  if (iVar6 != 0) {
    iVar3 = *(int *)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && iVar3 != 0) {
    UIManager::RemoveAll(iVar3,0);
    iVar6 = *(int *)(iVar4 + 8);
    iVar3 = 0;
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && iVar3 != 0) {
      UIManager::RemoveAll(iVar3,0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        puVar12 = *(undefined **)(iVar3 + 0x1c);
      }
      if (iVar3 != 0 && puVar12 != (undefined *)0x0) {
        if (*(uint *)(puVar12 + 0xc) < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = *(uint *)(puVar12 + 0x2c);
        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar3,0);
        *(int *)(iVar4 + 0x1c) = iVar3;
        puVar12 = PTR_DAT_0127ed84;
        if (((*(byte *)(*(int *)PTR_DAT_0127ed84 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ed84 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = 0;
        if (iVar3 != 0) {
          unaff_r11 = (undefined4 *)0x0;
          piStack_6c = (int *)0x0;
          UIImage::AddObject(iVar3,unaff_r8,0,**(undefined4 **)(*(int *)puVar12 + 0x50));
          iVar3 = *(int *)(iVar4 + 0x1c);
          unaff_r6 = 0;
          if (iVar3 != 0) {
            UIImage::GetObjectRect(&uStack_44,iVar3,0);
            piStack_6c = piStack_38;
            uStack_68 = 0;
            UIImage::set_Rect(iVar3,uStack_44,uStack_40,uStack_3c);
            unaff_r10 = (int *)PTR_DAT_0127d890;
            unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
            UIClickButton::_ctor(unaff_r6,0);
            *(int *)(iVar4 + 0x20) = unaff_r6;
            if (unaff_r6 != 0) {
              unaff_r11 = (undefined4 *)0x0;
              piStack_6c = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 4);
              uStack_68 = 0;
              UIButtonBase::AddObject(unaff_r6,0,unaff_r8,0);
              if (*(int *)(iVar4 + 0x20) != 0) {
                piStack_6c = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 8);
                uStack_68 = 0;
                UIButtonBase::AddObject(*(int *)(iVar4 + 0x20),1,unaff_r8,0);
                iVar3 = *(int *)(iVar4 + 0x20);
                unaff_r6 = 0;
                if (iVar3 != 0) {
                  unaff_r11 = (undefined4 *)0x0;
                  UIButtonBase::GetObjectRect(&uStack_54,iVar3,0,0);
                  piStack_6c = piStack_48;
                  uStack_68 = 0;
                  UIClickButton::set_Rect(iVar3,uStack_54,uStack_50,uStack_4c);
                  unaff_r6 = func_0x00e919f4(*unaff_r10);
                  UIClickButton::_ctor(unaff_r6,0);
                  *(int *)(iVar4 + 0x24) = unaff_r6;
                  if (unaff_r6 != 0) {
                    unaff_r10 = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 0xc);
                    uStack_68 = 0;
                    piStack_6c = unaff_r10;
                    UIButtonBase::AddObject(unaff_r6,0,unaff_r8,0);
                    if (*(int *)(iVar4 + 0x24) != 0) {
                      unaff_r11 = (undefined4 *)0x0;
                      unaff_r10 = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 0x10);
                      uStack_68 = 0;
                      piStack_6c = unaff_r10;
                      UIButtonBase::AddObject(*(int *)(iVar4 + 0x24),1,unaff_r8,0);
                      iVar3 = *(int *)(iVar4 + 0x24);
                      puVar12 = (undefined *)0x0;
                      if (iVar3 != 0) {
                        UIButtonBase::GetObjectRect(&uStack_64,iVar3,0,0);
                        piStack_6c = piStack_58;
                        uStack_68 = 0;
                        UIClickButton::set_Rect(iVar3,uStack_64,uStack_60,uStack_5c);
                        unaff_r6 = *(int *)(iVar4 + 8);
                        puVar12 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                        UIPanelX::_ctor(puVar12,0);
                        *(int *)(puVar12 + 0x3c) = unaff_r6;
                        *(undefined **)(iVar4 + 0x14) = puVar12;
                        unaff_r10 = piStack_58;
                        if (puVar12 != (undefined *)0x0) {
                          NavigationBarUI::Create(puVar12);
                          if ((*(int *)(iVar4 + 0x14) != 0) &&
                             (NavigationBarUI::SetTitle
                                        (*(int *)(iVar4 + 0x14),*(undefined4 *)PTR_DAT_0127f0e4),
                             *(int *)(iVar4 + 0x14) != 0)) {
                            func_0x00e97d5c(&uStack_34,0xe);
                            (*(code *)*puStack_30)(uStack_34);
                            iVar6 = *(int *)(iVar4 + 8);
                            iVar3 = extraout_r2;
                            if (iVar6 != 0) {
                              iVar3 = *(int *)(iVar6 + 0x24);
                            }
                            if (iVar6 != 0 && iVar3 != 0) {
                              puVar12 = *(undefined **)(iVar4 + 0x1c);
                              func_0x00e97d5c(&uStack_34,6);
                              (*(code *)*puStack_30)(uStack_34,puVar12);
                              iVar6 = *(int *)(iVar4 + 8);
                              iVar3 = extraout_r2_00;
                              if (iVar6 != 0) {
                                iVar3 = *(int *)(iVar6 + 0x24);
                              }
                              if (iVar6 != 0 && iVar3 != 0) {
                                puVar12 = *(undefined **)(iVar4 + 0x14);
                                func_0x00e97d5c(&uStack_34,6);
                                (*(code *)*puStack_30)(uStack_34,puVar12);
                                iVar6 = *(int *)(iVar4 + 8);
                                iVar3 = extraout_r2_01;
                                if (iVar6 != 0) {
                                  iVar3 = *(int *)(iVar6 + 0x24);
                                }
                                if (iVar6 != 0 && iVar3 != 0) {
                                  puVar12 = *(undefined **)(iVar4 + 0x20);
                                  func_0x00e97d5c(&uStack_34,6);
                                  (*(code *)*puStack_30)(uStack_34,puVar12);
                                  iVar6 = *(int *)(iVar4 + 8);
                                  iVar3 = extraout_r2_02;
                                  if (iVar6 != 0) {
                                    iVar3 = *(int *)(iVar6 + 0x24);
                                  }
                                  if (iVar6 != 0 && iVar3 != 0) {
                                    uVar5 = *(undefined4 *)(iVar4 + 0x24);
                                    func_0x00e97d5c(&uStack_34,6);
                                    (*(code *)*puStack_30)(uStack_34,uVar5);
                                    unaff_r6 = *(int *)(iVar4 + 8);
                                    puVar12 = (undefined *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                                    UIPanelX::_ctor(puVar12,0);
                                    *(int *)(puVar12 + 0x3c) = unaff_r6;
                                    *(undefined **)(iVar4 + 0x18) = puVar12;
                                    if ((puVar12 != (undefined *)0x0) &&
                                       (NavigationMenuUI::Create(puVar12),
                                       *(int *)(iVar4 + 0x18) != 0)) {
                                      func_0x00e97d5c(&uStack_34,0xe);
                                      (*(code *)*puStack_30)(uStack_34);
                                      iVar6 = *(int *)(iVar4 + 8);
                                      iVar3 = extraout_r2_03;
                                      if (iVar6 != 0) {
                                        iVar3 = *(int *)(iVar6 + 0x28);
                                      }
                                      if (iVar6 != 0 && iVar3 != 0) {
                                        uVar5 = *(undefined4 *)(iVar4 + 0x18);
                                        func_0x00e97d5c(&uStack_34,6);
                                        uVar2 = (*(code *)*puStack_30)(uStack_34,uVar5);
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
  iStack_90 = func_0x00e899f0();
  uStack_70 = 0x1e286b;
  uVar5 = 0x141e370;
  uStack_8c = unaff_r8;
  piStack_88 = unaff_r10;
  puStack_84 = unaff_r11;
  iStack_80 = iVar4;
  puStack_7c = puVar12;
  iStack_78 = unaff_r6;
  piStack_74 = &iStack_14;
  if (cRam0141e370 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e370 = '\x01';
  }
  if (*(char *)(iStack_90 + 0x10) != '\x02') {
    if (*(char *)(iStack_90 + 0x10) == '\0') {
      *(undefined1 *)(iStack_90 + 0x10) = 2;
      Create();
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_a4 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_a4 != 0) {
    unaff_r11 = (undefined4 *)(iStack_a4 + 0x2c);
    unaff_r8 = 0;
    do {
      if ((int)*(uint *)(iStack_a4 + 0xc) <= (int)unaff_r8) {
        return 0;
      }
      if (*(uint *)(iStack_a4 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_90 + 8) == 0) break;
      uStack_94 = unaff_r11[-7];
      uStack_98 = unaff_r11[-6];
      uStack_9c = unaff_r11[-5];
      unaff_r10 = (int *)unaff_r11[-4];
      unaff_r6 = unaff_r11[-1];
      puVar12 = (undefined *)unaff_r11[-2];
      uVar5 = unaff_r11[-3];
      uStack_a0 = *unaff_r11;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iStack_90 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        iVar3 = *(int *)(iStack_90 + 8);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x24);
        }
        if (iVar3 == 0 || iVar4 == 0) break;
        uStack_ac = uStack_a0;
        uStack_a8 = 0;
        piStack_bc = unaff_r10;
        uStack_b8 = uVar5;
        puStack_b4 = puVar12;
        iStack_b0 = unaff_r6;
        UIManager::HandleInput(iVar4,uStack_94,uStack_98,uStack_9c);
      }
      unaff_r11 = unaff_r11 + 8;
      unaff_r8 = unaff_r8 + 1;
    } while( true );
  }
  uVar20 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar4 = (int)uVar20;
  uStack_c0 = 0x1e2979;
  puVar13 = (undefined *)0x141e374;
  uStack_d4 = unaff_r8;
  uStack_d0 = uVar5;
  puStack_cc = puVar12;
  iStack_c8 = unaff_r6;
  ppiStack_c4 = &piStack_74;
  if (cRam0141e374 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    cRam0141e374 = '\x01';
  }
  if (uVar2 == *(uint *)(iVar4 + 0x14)) {
    iVar3 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (iVar3 == 0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_e8 = 0x1e2b05;
      uStack_f4 = 0x141e374;
      iStack_f8 = iVar4;
      uStack_f0 = uVar2;
      pppiStack_ec = &ppiStack_c4;
      if (cRam0141e37c == '\0') {
        uVar5 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
        uVar5 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
        cRam0141e37c = '\x01';
      }
      puVar12 = PTR_DAT_0127ca38;
      uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar5);
      iVar4 = func_0x00e860a0(uVar5,1);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar13 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        **(int **)(*(int *)puVar13 + 0x50) = iVar4;
        uVar5 = *(undefined4 *)puVar12;
        func_0x00e87108(uVar5);
        iVar4 = func_0x00e860a0(uVar5,2);
        if (iVar4 != 0) {
          uVar2 = *(uint *)(iVar4 + 0xc);
          if (uVar2 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *(uint *)(iVar4 + 0xc);
          }
          *(undefined1 *)(iVar4 + 0x10) = 0xb;
          if (uVar2 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar4 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 4) = iVar4;
          uVar5 = *(undefined4 *)puVar12;
          func_0x00e87108(uVar5);
          iVar4 = func_0x00e860a0(uVar5,2);
          if (iVar4 != 0) {
            uVar2 = *(uint *)(iVar4 + 0xc);
            if (uVar2 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *(uint *)(iVar4 + 0xc);
            }
            *(undefined1 *)(iVar4 + 0x10) = 0xc;
            if (uVar2 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar4 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 8) = iVar4;
            *(undefined1 *)(*(int *)(*(int *)puVar13 + 0x50) + 0xc) = 0xd;
            uVar5 = *(undefined4 *)puVar12;
            func_0x00e87108(uVar5);
            iVar4 = func_0x00e860a0(uVar5,2);
            if (iVar4 != 0) {
              uVar2 = *(uint *)(iVar4 + 0xc);
              if (uVar2 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar2 = *(uint *)(iVar4 + 0xc);
              }
              *(undefined1 *)(iVar4 + 0x10) = 0x10;
              if (uVar2 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar4 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0x10) = iVar4;
              uVar5 = *(undefined4 *)puVar12;
              func_0x00e87108(uVar5);
              iVar4 = func_0x00e860a0(uVar5,2);
              if (iVar4 != 0) {
                uVar2 = *(uint *)(iVar4 + 0xc);
                if (uVar2 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar2 = *(uint *)(iVar4 + 0xc);
                }
                *(undefined1 *)(iVar4 + 0x10) = 0x10;
                if (uVar2 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar4 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0x14) = iVar4;
                uVar2 = *(uint *)(*(int *)puVar13 + 0x50);
                *(undefined4 *)(uVar2 + 0x18) = 9;
                return uVar2;
              }
            }
          }
        }
      }
      uVar2 = func_0x00e899f0();
      uStack_fc = 0x1e2c99;
      uStack_108 = 0;
      puStack_104 = puVar13;
      ppppiStack_100 = &pppiStack_ec;
      if (cRam0141e380 == '\0') {
        uVar5 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
        uVar5 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar5;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        GameApp::DestoryNetWorkIAP(iVar4,0);
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e8,0);
        iVar3 = *(int *)(uVar2 + 0x3c);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x24);
        }
        if (iVar3 != 0 && iVar4 != 0) {
          UIManager::SetEnable(iVar4,1,0);
          if (*(int *)(uVar2 + 0x68) != 0) {
            UISliderIAP::Clear(*(int *)(uVar2 + 0x68),0);
            IAPUI::ClearIAPList(uVar2);
            UIPanelX::Clear(uVar2,0);
            *(undefined1 *)(uVar2 + 0x20) = 0;
            return uVar2;
          }
        }
      }
      iVar4 = func_0x00e899f0();
      uStack_10c = 0x1e2d61;
      puStack_114 = puVar12;
      uStack_118 = 0x141e380;
      uStack_11c = uVar2;
      pppppiStack_110 = &ppppiStack_100;
      if (*(int *)(iVar4 + 100) != 0) {
        piVar14 = (int *)0x0;
        do {
          func_0x00e97d5c(&uStack_124,0x14);
          iVar3 = (*(code *)*puStack_120)(uStack_124);
          if (*(int *)(iVar4 + 100) == 0) {
LAB_001e2dc2:
            uVar2 = func_0x00e899f0();
            uStack_128 = 0x1e2dc7;
            iVar4 = 0x141e390;
            ppppppiStack_12c = &pppppiStack_110;
            if (cRam0141e390 == '\0') {
              uVar5 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar5;
              uVar5 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar5;
              uVar5 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
              uVar5 = func_0x00e8e7f8(9);
              piVar14 = (int *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
              uVar5 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
              uVar5 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4c7);
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar5;
            }
            auVar18 = (undefined1  [16])0x0;
            uStack_188 = 0;
            uStack_180 = 0;
            IAPUI::ClearIAPList(uVar2);
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x1c);
            }
            piVar9 = extraout_r2_04;
            if (iVar3 == 0 || iVar4 == 0) goto LAB_001e36a8;
            if (*(uint *)(iVar4 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int **)(iVar4 + 100);
            piStack_244 = unaff_r10;
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x1c);
            }
            piVar9 = extraout_r2_04;
            if (iVar3 == 0 || iVar4 == 0) goto LAB_001e36a8;
            uStack_254 = uVar2;
            if (*(uint *)(iVar4 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_21c = *(undefined4 *)(iVar4 + 0x54);
            puStack_24c = (undefined4 *)PTR_DAT_0127efc0;
            iStack_234 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(iStack_234,0);
            iStack_218 = 0x10;
            unaff_r11 = (undefined4 *)0x0;
            piStack_228 = (int *)PTR_DAT_0127cb44;
            puStack_22c = (undefined4 *)PTR_DAT_0127ef8c;
            piStack_248 = (int *)PTR_DAT_0127ccd8;
            puStack_238 = (undefined4 *)PTR_DAT_0127c378;
            piStack_220 = (int *)PTR_DAT_0127c380;
            puStack_224 = (undefined4 *)PTR_DAT_0127f0a8;
            piStack_23c = (int *)PTR_DAT_0127ca98;
            puStack_240 = (undefined4 *)PTR_DAT_0127f0f0;
            piVar15 = (int *)PTR_DAT_0127ccd8;
            piVar9 = extraout_r2_04;
            goto LAB_001e2ffa;
          }
          if (iVar3 <= (int)piVar14) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_124,0x1f);
          iVar3 = (*(code *)*puStack_120)(uStack_124,piVar14);
          if (iVar3 == 0) goto LAB_001e2dc2;
          UISliderIAP::Clear(iVar3,0);
          piVar14 = (int *)((int)piVar14 + 1);
        } while (*(int *)(iVar4 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_124,0x17);
      uVar2 = (*(code *)*puStack_120)(uStack_124);
      return uVar2;
    }
    iVar3 = System.String::Equals(iVar3,*(undefined4 *)PTR_DAT_0127e698,0);
    iVar6 = *(int *)(iVar4 + 8);
    iVar4 = 0;
    if (iVar6 == 0) goto LAB_001e2b00;
    if (iVar3 == 1) {
      func_0x00e97d5c(&uStack_dc,7,iVar6);
      (*(code *)*puStack_d8)(uStack_dc);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = UIConstant::ExitShopAndCustomize(0,0);
      return uVar2;
    }
    uVar5 = UIStateManager::FrGetPreviousPhase(iVar6,0);
    uStack_e4 = 0;
    goto code_r0x001e2a90;
  }
  uVar8 = *(uint *)(iVar4 + 0x18);
  if (uVar2 != uVar8) {
    if (uVar2 == *(uint *)(iVar4 + 0x20)) {
      uVar2 = UnityEngine.Application::get_platform(0,0);
      if (uVar2 != 8) {
        return uVar2;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
                    /* WARNING: Could not recover jumptable at 0x010a6106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(&DAT_010a6108 + _DAT_010a6108))();
      return uVar2;
    }
    if (uVar2 != *(uint *)(iVar4 + 0x24)) {
      return *(uint *)(iVar4 + 0x24);
    }
    iStack_c8 = uStack_d0;
    uVar2 = UnityEngine.Application::get_platform(0,0,0);
    if (uVar2 != 8) {
      return uVar2;
    }
    if (puRam0141bd74 == (undefined *)0x0) {
      puRam0141bd74 = PTR_DAT_0127c408;
    }
                    /* WARNING: Could not recover jumptable at 0x010a60d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(&DAT_010a60d8 + _DAT_010a60d8))(2);
    return uVar2;
  }
  switch(extraout_r2_04) {
  case (int *)0x0:
    iVar3 = *(int *)(iVar4 + 8);
    uVar8 = 0;
    if (iVar3 != 0) {
      uVar8 = *(uint *)(iVar3 + 0x24);
    }
    if (iVar3 == 0 || uVar8 == 0) goto LAB_001e2b00;
    uVar11 = 0;
    goto code_r0x001e2ac0;
  case (int *)0x1:
    iVar3 = *(int *)(iVar4 + 8);
    uVar8 = 0;
    if (iVar3 != 0) {
      uVar8 = *(uint *)(iVar3 + 0x24);
    }
    if (iVar3 == 0 || uVar8 == 0) goto LAB_001e2b00;
    uVar11 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(uVar8 + 0x2c) = uVar11;
    return uVar8;
  case (int *)0x2:
    iVar6 = *(int *)(iVar4 + 8);
    if (iVar6 == 0) goto LAB_001e2b00;
    uStack_e4 = 1;
    uVar5 = 4;
    break;
  case (int *)0x3:
    iVar6 = *(int *)(iVar4 + 8);
    if (iVar6 == 0) goto LAB_001e2b00;
    uStack_e4 = 1;
    uVar5 = 3;
    break;
  case (int *)0x4:
    iVar6 = *(int *)(iVar4 + 8);
    if (iVar6 == 0) goto LAB_001e2b00;
    uStack_e4 = 1;
    uVar5 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  uStack_e0 = 0;
  uVar8 = UIStateManager::FrGoToPhase(iVar6,uVar5,0,0);
LAB_001e2a98:
  return uVar8;
LAB_001e2ffa:
  uVar2 = 0;
  iVar4 = *piStack_228;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piStack_228;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x9c);
  piVar14 = piVar15;
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar4 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_254 + 100) != 0) {
      func_0x00e97d5c(&uStack_178,0x16);
      (*(code *)*puStack_174)(uStack_178,iStack_234);
      uVar2 = func_0x00e919f4(*puStack_24c);
      uStack_250 = uVar2;
      UISliderIAP::_ctor(uVar2,0);
      iStack_218 = 4;
      puStack_230 = (undefined4 *)PTR_DAT_0127c318;
      puStack_24c = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  piVar9 = (int *)func_0x00e919f4(*puStack_22c);
  UISliderIAP.UIIAPIcon::_ctor(piVar9,0);
  if (piVar9 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(piVar9,unaff_r10,(int)unaff_r11 + 2,0);
  uStack_280 = 8;
  iStack_27c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(piVar9,unaff_r10,0,9);
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x18);
  iVar4 = 0;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_18c = *(undefined4 *)(iVar3 + iStack_218);
  iVar4 = func_0x00e91990(*puStack_238,&uStack_18c);
  if (((*(byte *)(*piStack_220 + 0xad) & 1) != 0) && (*(int *)(*piStack_220 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = System.String::Concat(0,*puStack_224,iVar4,0);
  uStack_280 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(piVar9,uStack_21c,1,uVar5);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_280 = 7;
  iStack_27c = 0;
  UnitUI::GetModulePositionRect(&uStack_19c,unaff_r10,0,0);
  uStack_188 = CONCAT44(uStack_198,uStack_19c);
  uStack_180 = CONCAT44(uStack_190,uStack_194);
  iVar3 = *(int *)(*(int *)(*piVar15 + 0x50) + 0x14);
  iVar4 = 0;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar3 + (int)unaff_r11 * 4 + 0x10)) {
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_23c + 0xad) & 1) != 0) && (*(int *)(*piStack_23c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.Convert::ToString(0,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_220 + 0xad) & 1) != 0) && (*(int *)(*piStack_220 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*puStack_240,uVar5,0);
    uStack_280 = (uint)uStack_188;
    iStack_27c = uStack_188._4_4_;
    puStack_278 = (undefined4 *)uStack_180;
    piStack_274 = uStack_180._4_4_;
    uStack_270 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(piVar9,uStack_21c,1,uVar5);
  }
  uVar2 = 0;
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar4 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(iVar4 + (int)unaff_r11 * 4 + 0x10);
  if (iVar3 == 0) goto LAB_001e36a8;
  iVar4 = System.String::get_Length(iVar3,0);
  if ((0 < iVar4) || (unaff_r11 == (undefined4 *)0x0)) {
    uStack_280 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(piVar9,unaff_r10,1,unaff_r11);
  }
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar4 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(iVar4 + (int)unaff_r11 * 4 + 0x10);
  if (iVar3 == 0) goto LAB_001e36a8;
  iVar3 = System.String::get_Length(iVar3,0);
  if (0 < iVar3) {
    uStack_280 = 6;
    iStack_27c = 0;
    UnitUI::GetModulePositionRect(&uStack_1ac,unaff_r10,0,0);
    uStack_188 = CONCAT44(uStack_1a8,uStack_1ac);
    uStack_180 = CONCAT44(uStack_1a0,uStack_1a4);
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x1c);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_220 + 0xad) & 1) != 0) && (*(int *)(*piStack_220 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_230 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_224,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_188;
    uVar2 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar5 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0xc1a00000c1a00000,2);
    uVar5 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_280 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_1bc = auVar18._0_8_;
    uStack_1b4 = auVar18._8_8_;
    iStack_27c = 0;
    UnityEngine.Rect::_ctor(&uStack_1bc,uVar2,(int)uVar20,uVar5);
    uStack_280 = (undefined4)uStack_1bc;
    iStack_27c = uStack_1bc._4_4_;
    puStack_278 = (undefined4 *)uStack_1b4;
    piStack_274 = uStack_1b4._4_4_;
    uStack_270 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(piVar9,uStack_21c,2,puStack_230);
    uStack_280 = 5;
    iStack_27c = 0;
    UnitUI::GetModulePositionRect(&uStack_1cc,piStack_244,0,0);
    uStack_188 = CONCAT44(uStack_1c8,uStack_1cc);
    uStack_180 = CONCAT44(uStack_1c0,uStack_1c4);
    iVar3 = *(int *)(*(int *)(*piStack_248 + 0x50) + 0x20);
    iVar4 = 0;
    piVar14 = unaff_r10;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar5 = System.String::Concat
                      (0,*puStack_224,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    iVar4 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar7 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1a00000c1a00000,2);
    uVar7 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_280 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_1dc = auVar18._0_8_;
    uStack_1d4 = auVar18._8_8_;
    iStack_27c = 0;
    UnityEngine.Rect::_ctor(&uStack_1dc,iVar4,(int)uVar20,uVar7);
    uStack_280 = (uint)uStack_1dc;
    iStack_27c = uStack_1dc._4_4_;
    puStack_278 = (undefined4 *)uStack_1d4;
    piStack_274 = uStack_1d4._4_4_;
    uStack_270 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(piVar9,uStack_21c,3,uVar5);
    piVar14 = piStack_248;
    unaff_r10 = piStack_244;
  }
  uVar2 = 0;
  if (piVar9[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(piVar9[0x10],unaff_r11,0);
  UIControl::set_Id(piVar9,unaff_r11,0);
  UIControl::set_Enable(piVar9,1,0);
  if (piVar9[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_1ec,piVar9[0xf],0);
  uStack_280 = uStack_1e0;
  iStack_27c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(piVar9,uStack_1ec,uStack_1e8,uStack_1e4);
  if (iStack_234 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_178,0x11);
  (*(code *)*puStack_174)(uStack_178,piVar9);
  unaff_r11 = (undefined4 *)((int)unaff_r11 + 1);
  iStack_218 = iStack_218 + 4;
  piVar15 = piVar14;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar3 = *piStack_228;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piStack_228;
  }
  iVar6 = iStack_218;
  piVar14 = *(int **)(*(int *)(iVar3 + 0x50) + 0x9c);
  piVar9 = piVar15;
  if (piVar14 == (int *)0x0) goto LAB_001e36a8;
  iVar4 = iStack_218 + -4;
  if ((uint)piVar14[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar4 < piVar14[5]) {
    unaff_r11 = (undefined4 *)func_0x00e919f4(*puStack_22c);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == (undefined4 *)0x0) goto LAB_001e36a8;
    uVar2 = iVar6 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar2,0);
    uStack_280 = 8;
    iStack_27c = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x24);
    iVar4 = 0;
    piVar14 = piVar15;
    if (iVar3 == 0) goto LAB_001e36a8;
    piVar9 = (int *)(iVar6 + -4);
    if (*(int **)(iVar3 + 0xc) <= piVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_1f0 = *(undefined4 *)(iVar3 + iStack_218 * 4);
    uVar2 = func_0x00e91990(*puStack_230,&uStack_1f0);
    if (((*(byte *)(*piStack_220 + 0xad) & 1) != 0) && (*(int *)(*piStack_220 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*puStack_240,uVar2,0);
    iVar4 = 0;
    uStack_280 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_21c,1,uVar5);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_280 = 7;
    iStack_27c = 0;
    UnitUI::GetModulePositionRect(&uStack_200,unaff_r10,0,0);
    uVar8 = uStack_200;
    iVar3 = *(int *)(*(int *)(*piVar15 + 0x50) + 0x28);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    iStack_234 = iStack_1fc;
    puStack_238 = puStack_1f8;
    piStack_23c = piStack_1f4;
    if (*(int **)(iVar3 + 0xc) <= piVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_204 = *(int *)(iVar3 + iStack_218 * 4) / 1000;
    uVar5 = func_0x00e91990(*puStack_230,&iStack_204);
    iVar4 = 0;
    uStack_280 = 0;
    uVar5 = System.String::Concat(0,*puStack_224,uVar5,*puStack_24c);
    uStack_280 = uVar8;
    iStack_27c = iStack_234;
    puStack_278 = puStack_238;
    piStack_274 = piStack_23c;
    uStack_270 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_21c,1,uVar5);
    uVar2 = uVar8;
    if (unaff_r11[0x10] == 0) goto LAB_001e36a8;
    UIControl::set_Id(unaff_r11[0x10],piVar9,0);
    UIControl::set_Id(unaff_r11,piVar9,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar2 = uStack_250;
    if (unaff_r11[0xf] == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_214,unaff_r11[0xf],0);
    uStack_280 = uStack_208;
    iStack_27c = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_214,uStack_210,uStack_20c);
    if (uVar2 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_178,0x11,uVar2);
    (*(code *)*puStack_174)(uStack_178,unaff_r11);
    iStack_218 = iStack_218 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_254 + 100) != 0) {
    func_0x00e97d5c(&uStack_178,0x16);
    uVar2 = (*(code *)*puStack_174)(uStack_178,uVar2);
    return uVar2;
  }
LAB_001e36a8:
  uVar20 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar3 = (int)uVar20;
  uStack_284 = 0x1e36ad;
  uStack_2a8 = auVar18._0_8_;
  piStack_2a0 = piVar9;
  piStack_29c = unaff_r10;
  puStack_298 = unaff_r11;
  iStack_294 = iVar4;
  piStack_290 = piVar14;
  uStack_28c = uVar2;
  pppppppuStack_288 = &ppppppiStack_12c;
  if (cRam0141e398 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e398 = '\x01';
  }
  uStack_2ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2e8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c0 = 0;
  uStack_2d0 = 0;
  uStack_2e0 = 0;
  uStack_2f0 = 0;
  *(char *)(iVar3 + 0x6c) = (char)((ulonglong)uVar20 >> 0x20);
  uStack_2dc = uStack_2ec;
  uStack_2d8 = uStack_2e8;
  uStack_2d4 = uStack_2e4;
  uStack_2cc = uStack_2ec;
  uStack_2c8 = uStack_2e8;
  uStack_2c4 = uStack_2e4;
  uStack_2bc = uStack_2ec;
  uStack_2b8 = uStack_2e8;
  uStack_2b4 = uStack_2e4;
  if (*(int *)(iVar3 + 0x5c) != 0) {
    uVar2 = 0;
    puVar16 = &uStack_2b0;
    while( true ) {
      func_0x00e97d5c(puVar16,0x14);
      iVar4 = (*(code *)*puStack_2ac)(uStack_2b0);
      if (iVar4 <= (int)uVar2) break;
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
      iVar4 = 0;
      while( true ) {
        func_0x00e97d5c(puVar16,0x1f);
        iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,uVar2);
        if (iVar6 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x14);
        iVar6 = (*(code *)*puStack_2ac)(uStack_2b0);
        if (iVar6 <= iVar4) break;
        if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x1f);
        iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,uVar2);
        if (iVar6 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x1f);
        iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,iVar4);
        if (iVar6 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar6,0,0);
        if (uVar8 == uVar2) {
          if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar16,0x1f);
          iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,uVar8);
          if (iVar6 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar16,0x1f);
          iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,iVar4);
          if (iVar6 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar6,1,0);
        }
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar2 = uVar2 + 1;
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar4 = *(int *)(iVar3 + 0x60);
    if (iVar4 != 0) {
      uVar2 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar3 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar4 = (*(code *)*puStack_2ac)(uStack_2b0,uVar8);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_2b0,0x14);
    uVar5 = (*(code *)*puStack_2ac)(uStack_2b0);
    uVar5 = ___modsi3(uVar2,uVar5);
    iVar4 = *(int *)(iVar3 + 0x60);
    if (iVar4 == 0) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,uVar8);
    if (iVar6 == 0) break;
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,uVar5);
    if (iVar6 == 0) break;
    UIImage::get_Rect(&uStack_300,iVar6,0);
    iVar4 = *(int *)(iVar4 + uVar2 * 4 + 0x10);
    if (iVar4 == 0) break;
    puVar16 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar4,uStack_300,uStack_2fc,uStack_2f8,uStack_2f4,0);
    iVar4 = *(int *)(iVar3 + 0x60);
    uVar2 = uVar2 + 1;
    if (iVar4 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar4 + 0xc) <= (int)uVar2) {
      if (*(int *)(iVar3 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar3 + 0x68),0);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          puVar16 = *(undefined4 **)(iVar4 + 0x1c);
        }
        if (iVar4 != 0 && puVar16 != (undefined4 *)0x0) {
          if ((uint)puVar16[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 100) == 0) goto LAB_001e39ac;
          iStack_334 = puVar16[0x19];
          uVar2 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_2b0,0x14);
    iVar4 = (*(code *)*puStack_2ac)(uStack_2b0);
    if (iVar4 <= (int)uVar2) goto LAB_001e39b0;
    if (*(int *)(iVar3 + 100) == 0) goto LAB_001e3b42;
    iVar17 = *(int *)(iVar3 + 0x68);
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,uVar8);
    iVar4 = extraout_r2_06;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 == 0 || iVar4 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2b0,0x1f);
    uVar5 = (*(code *)*puStack_2ac)(uStack_2b0,uVar2);
    if (iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2b0,0x11,iVar17);
    (*(code *)*puStack_2ac)(uStack_2b0,uVar5);
    uVar2 = uVar2 + 1;
    if (*(int *)(iVar3 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar6 = (*(code *)*puStack_2ac)(uStack_2b0,uVar8);
    iVar4 = extraout_r2_05;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 == 0 || iVar4 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_334 != 0) {
    UnitUI::GetModulePositionRect(&uStack_310,iStack_334,0,0,2,0);
    uStack_2c0 = uStack_310;
    uStack_2bc = uStack_30c;
    uStack_2b8 = uStack_308;
    uStack_2b4 = uStack_304;
    if (*(int *)(iVar3 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_320,*(int *)(iVar3 + 0x48),0);
      uStack_2e0 = uStack_320;
      uStack_2dc = uStack_31c;
      uStack_2d8 = uStack_318;
      uStack_2d4 = uStack_314;
      uVar5 = UnityEngine.Rect::get_y(&uStack_2e0,0);
      if (*(int *)(iVar3 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_330,*(int *)(iVar3 + 0x48),0);
        uStack_2f0 = uStack_330;
        uStack_2ec = uStack_32c;
        uStack_2e8 = uStack_328;
        uStack_2e4 = uStack_324;
        uVar7 = UnityEngine.Rect::get_height(&uStack_2f0,0);
        uVar10 = UnityEngine.Rect::get_height(&uStack_2c0,0);
        puVar12 = PTR_DAT_0127ccd8;
        iVar4 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar12;
        }
        uVar19 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
        uVar2 = *(uint *)(*(int *)(iVar4 + 0x50) + 8);
        uVar20 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
        uVar19 = FloatVectorAdd(uVar19,0x41f0000041f00000,2);
        uVar20 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar20,2);
        uVar20 = FloatVectorSub(uVar20,uVar19,2,0x20);
        uVar5 = UnityEngine.Rect::get_height(&uStack_2c0,0);
        uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar19,&uStack_2d0,0,(int)uVar20,uVar2,(int)uVar19,0);
        if (*(int *)(iVar3 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar3 + 0x68),uStack_2d0,uStack_2cc,uStack_2c8,uStack_2c4,0);
          uVar5 = UnityEngine.Rect::get_width(&uStack_2c0,0);
          iVar6 = *(int *)(iVar3 + 0x68);
          iVar4 = extraout_r2_07;
          if (iVar6 != 0) {
            iVar4 = *(int *)(iVar6 + 0x3c);
          }
          if (iVar6 != 0 && iVar4 != 0) {
            auVar18._0_8_ = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_2b0,0x14);
            uVar5 = (*(code *)*puStack_2ac)(uStack_2b0);
            uVar2 = uStack_2c8;
            uVar20 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uVar20 = FloatVectorMult(auVar18._0_8_,uVar20,2,0x20);
            UISliderIAP::SetScroller
                      (iVar6,0,(int)uVar20,auVar18._0_4_,uStack_2d0,uStack_2cc,uStack_2c8,uStack_2c4
                       ,0);
            if (*(int *)(iVar3 + 0x68) != 0) {
              uVar2 = UISliderIAP::SetSelection(*(int *)(iVar3 + 0x68),0,0);
              return uVar2;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar4 = -uVar2;
  if (cRam0141e498 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar5;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar4,0);
  *(undefined4 *)(iVar4 + 0x3c) = extraout_r1;
  puVar12 = PTR_DAT_0127ee68;
  iVar3 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  bVar1 = **(byte **)(iVar3 + 0x50);
  *(uint *)(iVar4 + 0x60) = (uint)bVar1;
  return (uint)bVar1;
}



// void ExtraUI__Create (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de4b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ExtraUI::Create(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int *extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int iVar11;
  undefined *puVar12;
  undefined *puVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int unaff_r6;
  uint unaff_r8;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined8 uStack_298;
  int *piStack_290;
  int *piStack_28c;
  undefined4 *puStack_288;
  int iStack_284;
  int *piStack_280;
  uint uStack_27c;
  int ******ppppppiStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  int iStack_26c;
  undefined4 *puStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  uint uStack_244;
  uint uStack_240;
  undefined4 *puStack_23c;
  int *piStack_238;
  int *piStack_234;
  undefined4 *puStack_230;
  int *piStack_22c;
  undefined4 *puStack_228;
  int iStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  int *piStack_218;
  undefined4 *puStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  int iStack_1f4;
  uint uStack_1f0;
  int iStack_1ec;
  undefined4 *puStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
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
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  int ******ppppppiStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined *puStack_108;
  int *****pppppiStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined *puStack_f8;
  int ****ppppiStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  int ***pppiStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined *puStack_c0;
  int iStack_bc;
  int **ppiStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  uint uStack_80;
  int *piStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  undefined *puStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar12 = (undefined *)0x141e36c;
  if (cRam0141e36c == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar2;
    uVar2 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    uVar2 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar2;
    cRam0141e36c = '\x01';
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x24);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    UIManager::RemoveAll(iVar4,0);
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      UIManager::RemoveAll(iVar4,0);
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        puVar12 = *(undefined **)(iVar4 + 0x1c);
      }
      if (iVar4 != 0 && puVar12 != (undefined *)0x0) {
        if (*(uint *)(puVar12 + 0xc) < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = *(uint *)(puVar12 + 0x2c);
        iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar4,0);
        *(int *)(param_1 + 0x1c) = iVar4;
        puVar12 = PTR_DAT_0127ed84;
        if (((*(byte *)(*(int *)PTR_DAT_0127ed84 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ed84 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = 0;
        if (iVar4 != 0) {
          unaff_r11 = (undefined4 *)0x0;
          piStack_60 = (int *)0x0;
          UIImage::AddObject(iVar4,unaff_r8,0,**(undefined4 **)(*(int *)puVar12 + 0x50));
          iVar4 = *(int *)(param_1 + 0x1c);
          unaff_r6 = 0;
          if (iVar4 != 0) {
            UIImage::GetObjectRect(&uStack_38,iVar4,0);
            piStack_60 = piStack_2c;
            uStack_5c = 0;
            UIImage::set_Rect(iVar4,uStack_38,uStack_34,uStack_30);
            unaff_r10 = (int *)PTR_DAT_0127d890;
            unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
            UIClickButton::_ctor(unaff_r6,0);
            *(int *)(param_1 + 0x20) = unaff_r6;
            if (unaff_r6 != 0) {
              unaff_r11 = (undefined4 *)0x0;
              piStack_60 = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 4);
              uStack_5c = 0;
              UIButtonBase::AddObject(unaff_r6,0,unaff_r8,0);
              if (*(int *)(param_1 + 0x20) != 0) {
                piStack_60 = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 8);
                uStack_5c = 0;
                UIButtonBase::AddObject(*(int *)(param_1 + 0x20),1,unaff_r8,0);
                iVar4 = *(int *)(param_1 + 0x20);
                unaff_r6 = 0;
                if (iVar4 != 0) {
                  unaff_r11 = (undefined4 *)0x0;
                  UIButtonBase::GetObjectRect(&uStack_48,iVar4,0,0);
                  piStack_60 = piStack_3c;
                  uStack_5c = 0;
                  UIClickButton::set_Rect(iVar4,uStack_48,uStack_44,uStack_40);
                  unaff_r6 = func_0x00e919f4(*unaff_r10);
                  UIClickButton::_ctor(unaff_r6,0);
                  *(int *)(param_1 + 0x24) = unaff_r6;
                  if (unaff_r6 != 0) {
                    unaff_r10 = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 0xc);
                    uStack_5c = 0;
                    piStack_60 = unaff_r10;
                    UIButtonBase::AddObject(unaff_r6,0,unaff_r8,0);
                    if (*(int *)(param_1 + 0x24) != 0) {
                      unaff_r11 = (undefined4 *)0x0;
                      unaff_r10 = *(int **)(*(int *)(*(int *)puVar12 + 0x50) + 0x10);
                      uStack_5c = 0;
                      piStack_60 = unaff_r10;
                      UIButtonBase::AddObject(*(int *)(param_1 + 0x24),1,unaff_r8,0);
                      iVar4 = *(int *)(param_1 + 0x24);
                      puVar12 = (undefined *)0x0;
                      if (iVar4 != 0) {
                        UIButtonBase::GetObjectRect(&uStack_58,iVar4,0,0);
                        piStack_60 = piStack_4c;
                        uStack_5c = 0;
                        UIClickButton::set_Rect(iVar4,uStack_58,uStack_54,uStack_50);
                        unaff_r6 = *(int *)(param_1 + 8);
                        puVar12 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                        UIPanelX::_ctor(puVar12,0);
                        *(int *)(puVar12 + 0x3c) = unaff_r6;
                        *(undefined **)(param_1 + 0x14) = puVar12;
                        unaff_r10 = piStack_4c;
                        if (puVar12 != (undefined *)0x0) {
                          NavigationBarUI::Create(puVar12);
                          if ((*(int *)(param_1 + 0x14) != 0) &&
                             (NavigationBarUI::SetTitle
                                        (*(int *)(param_1 + 0x14),*(undefined4 *)PTR_DAT_0127f0e4),
                             *(int *)(param_1 + 0x14) != 0)) {
                            func_0x00e97d5c(&uStack_28,0xe);
                            (*(code *)*puStack_24)(uStack_28);
                            iVar3 = *(int *)(param_1 + 8);
                            iVar4 = extraout_r2;
                            if (iVar3 != 0) {
                              iVar4 = *(int *)(iVar3 + 0x24);
                            }
                            if (iVar3 != 0 && iVar4 != 0) {
                              puVar12 = *(undefined **)(param_1 + 0x1c);
                              func_0x00e97d5c(&uStack_28,6);
                              (*(code *)*puStack_24)(uStack_28,puVar12);
                              iVar3 = *(int *)(param_1 + 8);
                              iVar4 = extraout_r2_00;
                              if (iVar3 != 0) {
                                iVar4 = *(int *)(iVar3 + 0x24);
                              }
                              if (iVar3 != 0 && iVar4 != 0) {
                                puVar12 = *(undefined **)(param_1 + 0x14);
                                func_0x00e97d5c(&uStack_28,6);
                                (*(code *)*puStack_24)(uStack_28,puVar12);
                                iVar3 = *(int *)(param_1 + 8);
                                iVar4 = extraout_r2_01;
                                if (iVar3 != 0) {
                                  iVar4 = *(int *)(iVar3 + 0x24);
                                }
                                if (iVar3 != 0 && iVar4 != 0) {
                                  puVar12 = *(undefined **)(param_1 + 0x20);
                                  func_0x00e97d5c(&uStack_28,6);
                                  (*(code *)*puStack_24)(uStack_28,puVar12);
                                  iVar3 = *(int *)(param_1 + 8);
                                  iVar4 = extraout_r2_02;
                                  if (iVar3 != 0) {
                                    iVar4 = *(int *)(iVar3 + 0x24);
                                  }
                                  if (iVar3 != 0 && iVar4 != 0) {
                                    uVar2 = *(undefined4 *)(param_1 + 0x24);
                                    func_0x00e97d5c(&uStack_28,6);
                                    (*(code *)*puStack_24)(uStack_28,uVar2);
                                    unaff_r6 = *(int *)(param_1 + 8);
                                    puVar12 = (undefined *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                                    UIPanelX::_ctor(puVar12,0);
                                    *(int *)(puVar12 + 0x3c) = unaff_r6;
                                    *(undefined **)(param_1 + 0x18) = puVar12;
                                    if ((puVar12 != (undefined *)0x0) &&
                                       (NavigationMenuUI::Create(puVar12),
                                       *(int *)(param_1 + 0x18) != 0)) {
                                      func_0x00e97d5c(&uStack_28,0xe);
                                      (*(code *)*puStack_24)(uStack_28);
                                      iVar3 = *(int *)(param_1 + 8);
                                      iVar4 = extraout_r2_03;
                                      if (iVar3 != 0) {
                                        iVar4 = *(int *)(iVar3 + 0x28);
                                      }
                                      if (iVar3 != 0 && iVar4 != 0) {
                                        uVar2 = *(undefined4 *)(param_1 + 0x18);
                                        func_0x00e97d5c(&uStack_28,6);
                                        uVar5 = (*(code *)*puStack_24)(uStack_28,uVar2);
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
  iStack_84 = func_0x00e899f0();
  uStack_64 = 0x1e286b;
  uVar2 = 0x141e370;
  uStack_80 = unaff_r8;
  piStack_7c = unaff_r10;
  puStack_78 = unaff_r11;
  iStack_74 = param_1;
  puStack_70 = puVar12;
  iStack_6c = unaff_r6;
  piStack_68 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e370 == '\0') {
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141e370 = '\x01';
  }
  if (*(char *)(iStack_84 + 0x10) != '\x02') {
    if (*(char *)(iStack_84 + 0x10) == '\0') {
      *(undefined1 *)(iStack_84 + 0x10) = 2;
      Create();
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_98 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_98 != 0) {
    unaff_r11 = (undefined4 *)(iStack_98 + 0x2c);
    unaff_r8 = 0;
    do {
      if ((int)*(uint *)(iStack_98 + 0xc) <= (int)unaff_r8) {
        return 0;
      }
      if (*(uint *)(iStack_98 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_84 + 8) == 0) break;
      uStack_88 = unaff_r11[-7];
      uStack_8c = unaff_r11[-6];
      uStack_90 = unaff_r11[-5];
      unaff_r10 = (int *)unaff_r11[-4];
      unaff_r6 = unaff_r11[-1];
      puVar12 = (undefined *)unaff_r11[-2];
      uVar2 = unaff_r11[-3];
      uStack_94 = *unaff_r11;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iStack_84 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        iVar3 = *(int *)(iStack_84 + 8);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x24);
        }
        if (iVar3 == 0 || iVar4 == 0) break;
        uStack_a0 = uStack_94;
        uStack_9c = 0;
        piStack_b0 = unaff_r10;
        uStack_ac = uVar2;
        puStack_a8 = puVar12;
        iStack_a4 = unaff_r6;
        UIManager::HandleInput(iVar4,uStack_88,uStack_8c,uStack_90);
      }
      unaff_r11 = unaff_r11 + 8;
      unaff_r8 = unaff_r8 + 1;
    } while( true );
  }
  uVar20 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar4 = (int)uVar20;
  uStack_b4 = 0x1e2979;
  puVar13 = (undefined *)0x141e374;
  uStack_c8 = unaff_r8;
  uStack_c4 = uVar2;
  puStack_c0 = puVar12;
  iStack_bc = unaff_r6;
  ppiStack_b8 = &piStack_68;
  if (cRam0141e374 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar2;
    cRam0141e374 = '\x01';
  }
  if (uVar5 == *(uint *)(iVar4 + 0x14)) {
    iVar3 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (iVar3 == 0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_dc = 0x1e2b05;
      uStack_e8 = 0x141e374;
      iStack_ec = iVar4;
      uStack_e4 = uVar5;
      pppiStack_e0 = &ppiStack_b8;
      if (cRam0141e37c == '\0') {
        uVar2 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
        uVar2 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
        cRam0141e37c = '\x01';
      }
      puVar12 = PTR_DAT_0127ca38;
      uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar2);
      iVar4 = func_0x00e860a0(uVar2,1);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar13 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        **(int **)(*(int *)puVar13 + 0x50) = iVar4;
        uVar2 = *(undefined4 *)puVar12;
        func_0x00e87108(uVar2);
        iVar4 = func_0x00e860a0(uVar2,2);
        if (iVar4 != 0) {
          uVar5 = *(uint *)(iVar4 + 0xc);
          if (uVar5 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = *(uint *)(iVar4 + 0xc);
          }
          *(undefined1 *)(iVar4 + 0x10) = 0xb;
          if (uVar5 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar4 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 4) = iVar4;
          uVar2 = *(undefined4 *)puVar12;
          func_0x00e87108(uVar2);
          iVar4 = func_0x00e860a0(uVar2,2);
          if (iVar4 != 0) {
            uVar5 = *(uint *)(iVar4 + 0xc);
            if (uVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = *(uint *)(iVar4 + 0xc);
            }
            *(undefined1 *)(iVar4 + 0x10) = 0xc;
            if (uVar5 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar4 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 8) = iVar4;
            *(undefined1 *)(*(int *)(*(int *)puVar13 + 0x50) + 0xc) = 0xd;
            uVar2 = *(undefined4 *)puVar12;
            func_0x00e87108(uVar2);
            iVar4 = func_0x00e860a0(uVar2,2);
            if (iVar4 != 0) {
              uVar5 = *(uint *)(iVar4 + 0xc);
              if (uVar5 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar5 = *(uint *)(iVar4 + 0xc);
              }
              *(undefined1 *)(iVar4 + 0x10) = 0x10;
              if (uVar5 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar4 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0x10) = iVar4;
              uVar2 = *(undefined4 *)puVar12;
              func_0x00e87108(uVar2);
              iVar4 = func_0x00e860a0(uVar2,2);
              if (iVar4 != 0) {
                uVar5 = *(uint *)(iVar4 + 0xc);
                if (uVar5 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar5 = *(uint *)(iVar4 + 0xc);
                }
                *(undefined1 *)(iVar4 + 0x10) = 0x10;
                if (uVar5 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar4 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0x14) = iVar4;
                uVar5 = *(uint *)(*(int *)puVar13 + 0x50);
                *(undefined4 *)(uVar5 + 0x18) = 9;
                return uVar5;
              }
            }
          }
        }
      }
      uVar5 = func_0x00e899f0();
      uStack_f0 = 0x1e2c99;
      uStack_fc = 0;
      puStack_f8 = puVar13;
      ppppiStack_f4 = &pppiStack_e0;
      if (cRam0141e380 == '\0') {
        uVar2 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar2;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        GameApp::DestoryNetWorkIAP(iVar4,0);
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e8,0);
        iVar3 = *(int *)(uVar5 + 0x3c);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x24);
        }
        if (iVar3 != 0 && iVar4 != 0) {
          UIManager::SetEnable(iVar4,1,0);
          if (*(int *)(uVar5 + 0x68) != 0) {
            UISliderIAP::Clear(*(int *)(uVar5 + 0x68),0);
            IAPUI::ClearIAPList(uVar5);
            UIPanelX::Clear(uVar5,0);
            *(undefined1 *)(uVar5 + 0x20) = 0;
            return uVar5;
          }
        }
      }
      iVar4 = func_0x00e899f0();
      uStack_100 = 0x1e2d61;
      puStack_108 = puVar12;
      uStack_10c = 0x141e380;
      uStack_110 = uVar5;
      pppppiStack_104 = &ppppiStack_f4;
      if (*(int *)(iVar4 + 100) != 0) {
        piVar14 = (int *)0x0;
        do {
          func_0x00e97d5c(&uStack_118,0x14);
          iVar3 = (*(code *)*puStack_114)(uStack_118);
          if (*(int *)(iVar4 + 100) == 0) {
LAB_001e2dc2:
            uVar5 = func_0x00e899f0();
            uStack_11c = 0x1e2dc7;
            iVar4 = 0x141e390;
            ppppppiStack_120 = &pppppiStack_104;
            if (cRam0141e390 == '\0') {
              uVar2 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar2;
              uVar2 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar2;
              uVar2 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
              uVar2 = func_0x00e8e7f8(9);
              piVar14 = (int *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar2;
              uVar2 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar2;
              uVar2 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
              uVar2 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
              uVar2 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
              uVar2 = func_0x00e8f1d0(0x4c7);
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar2;
            }
            auVar18 = (undefined1  [16])0x0;
            uStack_178 = 0;
            uStack_170 = 0;
            IAPUI::ClearIAPList(uVar5);
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x1c);
            }
            piVar8 = extraout_r2_04;
            if (iVar3 == 0 || iVar4 == 0) goto LAB_001e36a8;
            if (*(uint *)(iVar4 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int **)(iVar4 + 100);
            piStack_234 = unaff_r10;
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x1c);
            }
            piVar8 = extraout_r2_04;
            if (iVar3 == 0 || iVar4 == 0) goto LAB_001e36a8;
            uStack_244 = uVar5;
            if (*(uint *)(iVar4 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_20c = *(undefined4 *)(iVar4 + 0x54);
            puStack_23c = (undefined4 *)PTR_DAT_0127efc0;
            iStack_224 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(iStack_224,0);
            iStack_208 = 0x10;
            unaff_r11 = (undefined4 *)0x0;
            piStack_218 = (int *)PTR_DAT_0127cb44;
            puStack_21c = (undefined4 *)PTR_DAT_0127ef8c;
            piStack_238 = (int *)PTR_DAT_0127ccd8;
            puStack_228 = (undefined4 *)PTR_DAT_0127c378;
            piStack_210 = (int *)PTR_DAT_0127c380;
            puStack_214 = (undefined4 *)PTR_DAT_0127f0a8;
            piStack_22c = (int *)PTR_DAT_0127ca98;
            puStack_230 = (undefined4 *)PTR_DAT_0127f0f0;
            piVar15 = (int *)PTR_DAT_0127ccd8;
            piVar8 = extraout_r2_04;
            goto LAB_001e2ffa;
          }
          if (iVar3 <= (int)piVar14) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_118,0x1f);
          iVar3 = (*(code *)*puStack_114)(uStack_118,piVar14);
          if (iVar3 == 0) goto LAB_001e2dc2;
          UISliderIAP::Clear(iVar3,0);
          piVar14 = (int *)((int)piVar14 + 1);
        } while (*(int *)(iVar4 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_118,0x17);
      uVar5 = (*(code *)*puStack_114)(uStack_118);
      return uVar5;
    }
    iVar3 = System.String::Equals(iVar3,*(undefined4 *)PTR_DAT_0127e698,0);
    iVar11 = *(int *)(iVar4 + 8);
    iVar4 = 0;
    if (iVar11 == 0) goto LAB_001e2b00;
    if (iVar3 == 1) {
      func_0x00e97d5c(&uStack_d0,7,iVar11);
      (*(code *)*puStack_cc)(uStack_d0);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = UIConstant::ExitShopAndCustomize(0,0);
      return uVar5;
    }
    uVar2 = UIStateManager::FrGetPreviousPhase(iVar11,0);
    uStack_d8 = 0;
    goto code_r0x001e2a90;
  }
  uVar7 = *(uint *)(iVar4 + 0x18);
  if (uVar5 != uVar7) {
    if (uVar5 == *(uint *)(iVar4 + 0x20)) {
      uVar5 = UnityEngine.Application::get_platform(0,0);
      if (uVar5 != 8) {
        return uVar5;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
                    /* WARNING: Could not recover jumptable at 0x010a6106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)(&DAT_010a6108 + _DAT_010a6108))();
      return uVar5;
    }
    if (uVar5 != *(uint *)(iVar4 + 0x24)) {
      return *(uint *)(iVar4 + 0x24);
    }
    iStack_bc = uStack_c4;
    uVar5 = UnityEngine.Application::get_platform(0,0,0);
    if (uVar5 != 8) {
      return uVar5;
    }
    if (puRam0141bd74 == (undefined *)0x0) {
      puRam0141bd74 = PTR_DAT_0127c408;
    }
                    /* WARNING: Could not recover jumptable at 0x010a60d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&DAT_010a60d8 + _DAT_010a60d8))(2);
    return uVar5;
  }
  switch(extraout_r2_04) {
  case (int *)0x0:
    iVar3 = *(int *)(iVar4 + 8);
    uVar7 = 0;
    if (iVar3 != 0) {
      uVar7 = *(uint *)(iVar3 + 0x24);
    }
    if (iVar3 == 0 || uVar7 == 0) goto LAB_001e2b00;
    uVar10 = 0;
    goto code_r0x001e2ac0;
  case (int *)0x1:
    iVar3 = *(int *)(iVar4 + 8);
    uVar7 = 0;
    if (iVar3 != 0) {
      uVar7 = *(uint *)(iVar3 + 0x24);
    }
    if (iVar3 == 0 || uVar7 == 0) goto LAB_001e2b00;
    uVar10 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(uVar7 + 0x2c) = uVar10;
    return uVar7;
  case (int *)0x2:
    iVar11 = *(int *)(iVar4 + 8);
    if (iVar11 == 0) goto LAB_001e2b00;
    uStack_d8 = 1;
    uVar2 = 4;
    break;
  case (int *)0x3:
    iVar11 = *(int *)(iVar4 + 8);
    if (iVar11 == 0) goto LAB_001e2b00;
    uStack_d8 = 1;
    uVar2 = 3;
    break;
  case (int *)0x4:
    iVar11 = *(int *)(iVar4 + 8);
    if (iVar11 == 0) goto LAB_001e2b00;
    uStack_d8 = 1;
    uVar2 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  uStack_d4 = 0;
  uVar7 = UIStateManager::FrGoToPhase(iVar11,uVar2,0,0);
LAB_001e2a98:
  return uVar7;
LAB_001e2ffa:
  uVar5 = 0;
  iVar4 = *piStack_218;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piStack_218;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x9c);
  piVar14 = piVar15;
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar4 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_244 + 100) != 0) {
      func_0x00e97d5c(&uStack_168,0x16);
      (*(code *)*puStack_164)(uStack_168,iStack_224);
      uVar5 = func_0x00e919f4(*puStack_23c);
      uStack_240 = uVar5;
      UISliderIAP::_ctor(uVar5,0);
      iStack_208 = 4;
      puStack_220 = (undefined4 *)PTR_DAT_0127c318;
      puStack_23c = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  piVar8 = (int *)func_0x00e919f4(*puStack_21c);
  UISliderIAP.UIIAPIcon::_ctor(piVar8,0);
  if (piVar8 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(piVar8,unaff_r10,(int)unaff_r11 + 2,0);
  uStack_270 = 8;
  iStack_26c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(piVar8,unaff_r10,0,9);
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x18);
  iVar4 = 0;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_17c = *(undefined4 *)(iVar3 + iStack_208);
  iVar4 = func_0x00e91990(*puStack_228,&uStack_17c);
  if (((*(byte *)(*piStack_210 + 0xad) & 1) != 0) && (*(int *)(*piStack_210 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*puStack_214,iVar4,0);
  uStack_270 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(piVar8,uStack_20c,1,uVar2);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_270 = 7;
  iStack_26c = 0;
  UnitUI::GetModulePositionRect(&uStack_18c,unaff_r10,0,0);
  uStack_178 = CONCAT44(uStack_188,uStack_18c);
  uStack_170 = CONCAT44(uStack_180,uStack_184);
  iVar3 = *(int *)(*(int *)(*piVar15 + 0x50) + 0x14);
  iVar4 = 0;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar3 + (int)unaff_r11 * 4 + 0x10)) {
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_22c + 0xad) & 1) != 0) && (*(int *)(*piStack_22c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Convert::ToString(0,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_210 + 0xad) & 1) != 0) && (*(int *)(*piStack_210 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_230,uVar2,0);
    uStack_270 = (uint)uStack_178;
    iStack_26c = uStack_178._4_4_;
    puStack_268 = (undefined4 *)uStack_170;
    piStack_264 = uStack_170._4_4_;
    uStack_260 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(piVar8,uStack_20c,1,uVar2);
  }
  uVar5 = 0;
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar4 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(iVar4 + (int)unaff_r11 * 4 + 0x10);
  if (iVar3 == 0) goto LAB_001e36a8;
  iVar4 = System.String::get_Length(iVar3,0);
  if ((0 < iVar4) || (unaff_r11 == (undefined4 *)0x0)) {
    uStack_270 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(piVar8,unaff_r10,1,unaff_r11);
  }
  iVar4 = *piVar15;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piVar15;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar4 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = *(int *)(iVar4 + (int)unaff_r11 * 4 + 0x10);
  if (iVar3 == 0) goto LAB_001e36a8;
  iVar3 = System.String::get_Length(iVar3,0);
  if (0 < iVar3) {
    uStack_270 = 6;
    iStack_26c = 0;
    UnitUI::GetModulePositionRect(&uStack_19c,unaff_r10,0,0);
    uStack_178 = CONCAT44(uStack_198,uStack_19c);
    uStack_170 = CONCAT44(uStack_190,uStack_194);
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x1c);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_210 + 0xad) & 1) != 0) && (*(int *)(*piStack_210 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_220 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_214,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_178;
    uVar5 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar2 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xc1a00000c1a00000,2);
    uVar2 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_270 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_1ac = auVar18._0_8_;
    uStack_1a4 = auVar18._8_8_;
    iStack_26c = 0;
    UnityEngine.Rect::_ctor(&uStack_1ac,uVar5,(int)uVar20,uVar2);
    uStack_270 = (undefined4)uStack_1ac;
    iStack_26c = uStack_1ac._4_4_;
    puStack_268 = (undefined4 *)uStack_1a4;
    piStack_264 = uStack_1a4._4_4_;
    uStack_260 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(piVar8,uStack_20c,2,puStack_220);
    uStack_270 = 5;
    iStack_26c = 0;
    UnitUI::GetModulePositionRect(&uStack_1bc,piStack_234,0,0);
    uStack_178 = CONCAT44(uStack_1b8,uStack_1bc);
    uStack_170 = CONCAT44(uStack_1b0,uStack_1b4);
    iVar3 = *(int *)(*(int *)(*piStack_238 + 0x50) + 0x20);
    iVar4 = 0;
    piVar14 = unaff_r10;
    if (iVar3 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = System.String::Concat
                      (0,*puStack_214,*(undefined4 *)(iVar3 + (int)unaff_r11 * 4 + 0x10),0);
    iVar4 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar6 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0xc1a00000c1a00000,2);
    uVar6 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_270 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_1cc = auVar18._0_8_;
    uStack_1c4 = auVar18._8_8_;
    iStack_26c = 0;
    UnityEngine.Rect::_ctor(&uStack_1cc,iVar4,(int)uVar20,uVar6);
    uStack_270 = (uint)uStack_1cc;
    iStack_26c = uStack_1cc._4_4_;
    puStack_268 = (undefined4 *)uStack_1c4;
    piStack_264 = uStack_1c4._4_4_;
    uStack_260 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(piVar8,uStack_20c,3,uVar2);
    piVar14 = piStack_238;
    unaff_r10 = piStack_234;
  }
  uVar5 = 0;
  if (piVar8[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(piVar8[0x10],unaff_r11,0);
  UIControl::set_Id(piVar8,unaff_r11,0);
  UIControl::set_Enable(piVar8,1,0);
  if (piVar8[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_1dc,piVar8[0xf],0);
  uStack_270 = uStack_1d0;
  iStack_26c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(piVar8,uStack_1dc,uStack_1d8,uStack_1d4);
  if (iStack_224 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_168,0x11);
  (*(code *)*puStack_164)(uStack_168,piVar8);
  unaff_r11 = (undefined4 *)((int)unaff_r11 + 1);
  iStack_208 = iStack_208 + 4;
  piVar15 = piVar14;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar3 = *piStack_218;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piStack_218;
  }
  iVar11 = iStack_208;
  piVar14 = *(int **)(*(int *)(iVar3 + 0x50) + 0x9c);
  piVar8 = piVar15;
  if (piVar14 == (int *)0x0) goto LAB_001e36a8;
  iVar4 = iStack_208 + -4;
  if ((uint)piVar14[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar4 < piVar14[5]) {
    unaff_r11 = (undefined4 *)func_0x00e919f4(*puStack_21c);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == (undefined4 *)0x0) goto LAB_001e36a8;
    uVar5 = iVar11 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar5,0);
    uStack_270 = 8;
    iStack_26c = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar4 = *piVar15;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar15;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 0x50) + 0x24);
    iVar4 = 0;
    piVar14 = piVar15;
    if (iVar3 == 0) goto LAB_001e36a8;
    piVar8 = (int *)(iVar11 + -4);
    if (*(int **)(iVar3 + 0xc) <= piVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_1e0 = *(undefined4 *)(iVar3 + iStack_208 * 4);
    uVar5 = func_0x00e91990(*puStack_220,&uStack_1e0);
    if (((*(byte *)(*piStack_210 + 0xad) & 1) != 0) && (*(int *)(*piStack_210 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_230,uVar5,0);
    iVar4 = 0;
    uStack_270 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_20c,1,uVar2);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_270 = 7;
    iStack_26c = 0;
    UnitUI::GetModulePositionRect(&uStack_1f0,unaff_r10,0,0);
    uVar7 = uStack_1f0;
    iVar3 = *(int *)(*(int *)(*piVar15 + 0x50) + 0x28);
    iVar4 = 0;
    if (iVar3 == 0) goto LAB_001e36a8;
    iStack_224 = iStack_1ec;
    puStack_228 = puStack_1e8;
    piStack_22c = piStack_1e4;
    if (*(int **)(iVar3 + 0xc) <= piVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_1f4 = *(int *)(iVar3 + iStack_208 * 4) / 1000;
    uVar2 = func_0x00e91990(*puStack_220,&iStack_1f4);
    iVar4 = 0;
    uStack_270 = 0;
    uVar2 = System.String::Concat(0,*puStack_214,uVar2,*puStack_23c);
    uStack_270 = uVar7;
    iStack_26c = iStack_224;
    puStack_268 = puStack_228;
    piStack_264 = piStack_22c;
    uStack_260 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_20c,1,uVar2);
    uVar5 = uVar7;
    if (unaff_r11[0x10] == 0) goto LAB_001e36a8;
    UIControl::set_Id(unaff_r11[0x10],piVar8,0);
    UIControl::set_Id(unaff_r11,piVar8,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar5 = uStack_240;
    if (unaff_r11[0xf] == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_204,unaff_r11[0xf],0);
    uStack_270 = uStack_1f8;
    iStack_26c = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_204,uStack_200,uStack_1fc);
    if (uVar5 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_168,0x11,uVar5);
    (*(code *)*puStack_164)(uStack_168,unaff_r11);
    iStack_208 = iStack_208 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_244 + 100) != 0) {
    func_0x00e97d5c(&uStack_168,0x16);
    uVar5 = (*(code *)*puStack_164)(uStack_168,uVar5);
    return uVar5;
  }
LAB_001e36a8:
  uVar20 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar3 = (int)uVar20;
  uStack_274 = 0x1e36ad;
  uStack_298 = auVar18._0_8_;
  piStack_290 = piVar8;
  piStack_28c = unaff_r10;
  puStack_288 = unaff_r11;
  iStack_284 = iVar4;
  piStack_280 = piVar14;
  uStack_27c = uVar5;
  ppppppiStack_278 = (int ******)&ppppppiStack_120;
  if (cRam0141e398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e398 = '\x01';
  }
  uStack_2dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2d8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2b0 = 0;
  uStack_2c0 = 0;
  uStack_2d0 = 0;
  uStack_2e0 = 0;
  *(char *)(iVar3 + 0x6c) = (char)((ulonglong)uVar20 >> 0x20);
  uStack_2cc = uStack_2dc;
  uStack_2c8 = uStack_2d8;
  uStack_2c4 = uStack_2d4;
  uStack_2bc = uStack_2dc;
  uStack_2b8 = uStack_2d8;
  uStack_2b4 = uStack_2d4;
  uStack_2ac = uStack_2dc;
  uStack_2a8 = uStack_2d8;
  uStack_2a4 = uStack_2d4;
  if (*(int *)(iVar3 + 0x5c) != 0) {
    uVar5 = 0;
    puVar16 = &uStack_2a0;
    while( true ) {
      func_0x00e97d5c(puVar16,0x14);
      iVar4 = (*(code *)*puStack_29c)(uStack_2a0);
      if (iVar4 <= (int)uVar5) break;
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
      iVar4 = 0;
      while( true ) {
        func_0x00e97d5c(puVar16,0x1f);
        iVar11 = (*(code *)*puStack_29c)(uStack_2a0,uVar5);
        if (iVar11 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x14);
        iVar11 = (*(code *)*puStack_29c)(uStack_2a0);
        if (iVar11 <= iVar4) break;
        if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x1f);
        iVar11 = (*(code *)*puStack_29c)(uStack_2a0,uVar5);
        if (iVar11 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x1f);
        iVar11 = (*(code *)*puStack_29c)(uStack_2a0,iVar4);
        if (iVar11 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar11,0,0);
        if (uVar7 == uVar5) {
          if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar16,0x1f);
          iVar11 = (*(code *)*puStack_29c)(uStack_2a0,uVar7);
          if (iVar11 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar16,0x1f);
          iVar11 = (*(code *)*puStack_29c)(uStack_2a0,iVar4);
          if (iVar11 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar11,1,0);
        }
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar5 = uVar5 + 1;
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar4 = *(int *)(iVar3 + 0x60);
    if (iVar4 != 0) {
      uVar5 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar3 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar4 = (*(code *)*puStack_29c)(uStack_2a0,uVar7);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_2a0,0x14);
    uVar2 = (*(code *)*puStack_29c)(uStack_2a0);
    uVar2 = ___modsi3(uVar5,uVar2);
    iVar4 = *(int *)(iVar3 + 0x60);
    if (iVar4 == 0) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar11 = (*(code *)*puStack_29c)(uStack_2a0,uVar7);
    if (iVar11 == 0) break;
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar11 = (*(code *)*puStack_29c)(uStack_2a0,uVar2);
    if (iVar11 == 0) break;
    UIImage::get_Rect(&uStack_2f0,iVar11,0);
    iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
    if (iVar4 == 0) break;
    puVar16 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar4,uStack_2f0,uStack_2ec,uStack_2e8,uStack_2e4,0);
    iVar4 = *(int *)(iVar3 + 0x60);
    uVar5 = uVar5 + 1;
    if (iVar4 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) {
      if (*(int *)(iVar3 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar3 + 0x68),0);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          puVar16 = *(undefined4 **)(iVar4 + 0x1c);
        }
        if (iVar4 != 0 && puVar16 != (undefined4 *)0x0) {
          if ((uint)puVar16[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 100) == 0) goto LAB_001e39ac;
          iStack_324 = puVar16[0x19];
          uVar5 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_2a0,0x14);
    iVar4 = (*(code *)*puStack_29c)(uStack_2a0);
    if (iVar4 <= (int)uVar5) goto LAB_001e39b0;
    if (*(int *)(iVar3 + 100) == 0) goto LAB_001e3b42;
    iVar17 = *(int *)(iVar3 + 0x68);
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar11 = (*(code *)*puStack_29c)(uStack_2a0,uVar7);
    iVar4 = extraout_r2_06;
    if (iVar11 != 0) {
      iVar4 = *(int *)(iVar11 + 0x3c);
    }
    if (iVar11 == 0 || iVar4 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2a0,0x1f);
    uVar2 = (*(code *)*puStack_29c)(uStack_2a0,uVar5);
    if (iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2a0,0x11,iVar17);
    (*(code *)*puStack_29c)(uStack_2a0,uVar2);
    uVar5 = uVar5 + 1;
    if (*(int *)(iVar3 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar11 = (*(code *)*puStack_29c)(uStack_2a0,uVar7);
    iVar4 = extraout_r2_05;
    if (iVar11 != 0) {
      iVar4 = *(int *)(iVar11 + 0x3c);
    }
    if (iVar11 == 0 || iVar4 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_324 != 0) {
    UnitUI::GetModulePositionRect(&uStack_300,iStack_324,0,0,2,0);
    uStack_2b0 = uStack_300;
    uStack_2ac = uStack_2fc;
    uStack_2a8 = uStack_2f8;
    uStack_2a4 = uStack_2f4;
    if (*(int *)(iVar3 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_310,*(int *)(iVar3 + 0x48),0);
      uStack_2d0 = uStack_310;
      uStack_2cc = uStack_30c;
      uStack_2c8 = uStack_308;
      uStack_2c4 = uStack_304;
      uVar2 = UnityEngine.Rect::get_y(&uStack_2d0,0);
      if (*(int *)(iVar3 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_320,*(int *)(iVar3 + 0x48),0);
        uStack_2e0 = uStack_320;
        uStack_2dc = uStack_31c;
        uStack_2d8 = uStack_318;
        uStack_2d4 = uStack_314;
        uVar6 = UnityEngine.Rect::get_height(&uStack_2e0,0);
        uVar9 = UnityEngine.Rect::get_height(&uStack_2b0,0);
        puVar12 = PTR_DAT_0127ccd8;
        iVar4 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar12;
        }
        uVar19 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
        uVar5 = *(uint *)(*(int *)(iVar4 + 0x50) + 8);
        uVar20 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
        uVar19 = FloatVectorAdd(uVar19,0x41f0000041f00000,2);
        uVar20 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar20,2);
        uVar20 = FloatVectorSub(uVar20,uVar19,2,0x20);
        uVar2 = UnityEngine.Rect::get_height(&uStack_2b0,0);
        uVar19 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar19,&uStack_2c0,0,(int)uVar20,uVar5,(int)uVar19,0);
        if (*(int *)(iVar3 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar3 + 0x68),uStack_2c0,uStack_2bc,uStack_2b8,uStack_2b4,0);
          uVar2 = UnityEngine.Rect::get_width(&uStack_2b0,0);
          iVar11 = *(int *)(iVar3 + 0x68);
          iVar4 = extraout_r2_07;
          if (iVar11 != 0) {
            iVar4 = *(int *)(iVar11 + 0x3c);
          }
          if (iVar11 != 0 && iVar4 != 0) {
            auVar18._0_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_2a0,0x14);
            uVar2 = (*(code *)*puStack_29c)(uStack_2a0);
            uVar5 = uStack_2b8;
            uVar20 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            uVar20 = FloatVectorMult(auVar18._0_8_,uVar20,2,0x20);
            UISliderIAP::SetScroller
                      (iVar11,0,(int)uVar20,auVar18._0_4_,uStack_2c0,uStack_2bc,uStack_2b8,
                       uStack_2b4,0);
            if (*(int *)(iVar3 + 0x68) != 0) {
              uVar5 = UISliderIAP::SetSelection(*(int *)(iVar3 + 0x68),0,0);
              return uVar5;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar4 = -uVar5;
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar4,0);
  *(undefined4 *)(iVar4 + 0x3c) = extraout_r1;
  puVar12 = PTR_DAT_0127ee68;
  iVar3 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  bVar1 = **(byte **)(iVar3 + 0x50);
  *(uint *)(iVar4 + 0x60) = (uint)bVar1;
  return (uint)bVar1;
}



// bool ExtraUI__Update (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de86c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ExtraUI::Update(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 extraout_r1;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 uVar11;
  int iVar12;
  undefined4 unaff_r5;
  undefined *puVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 unaff_r6;
  uint unaff_r8;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  uint uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 *puStack_23c;
  undefined8 uStack_238;
  int *piStack_230;
  int *piStack_22c;
  undefined4 *puStack_228;
  int iStack_224;
  int *piStack_220;
  uint uStack_21c;
  int ******ppppppiStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  int iStack_20c;
  undefined4 *puStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  uint uStack_1e4;
  uint uStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  undefined4 *puStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  int iStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  int *piStack_1b8;
  undefined4 *puStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  int iStack_194;
  uint uStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  undefined8 uStack_16c;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int *****pppppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  int ****ppppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  int **ppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar11 = 0x141e370;
  iStack_24 = param_1;
  if (cRam0141e370 == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141e370 = '\x01';
  }
  if (*(char *)(iStack_24 + 0x10) != '\x02') {
    if (*(char *)(iStack_24 + 0x10) == '\0') {
      *(undefined1 *)(iStack_24 + 0x10) = 2;
      Create();
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_38 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_38 != 0) {
    unaff_r11 = (undefined4 *)(iStack_38 + 0x2c);
    unaff_r8 = 0;
    do {
      if ((int)*(uint *)(iStack_38 + 0xc) <= (int)unaff_r8) {
        return 0;
      }
      if (*(uint *)(iStack_38 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_24 + 8) == 0) break;
      uStack_28 = unaff_r11[-7];
      uStack_2c = unaff_r11[-6];
      uStack_30 = unaff_r11[-5];
      unaff_r10 = (int *)unaff_r11[-4];
      unaff_r6 = unaff_r11[-1];
      unaff_r5 = unaff_r11[-2];
      uVar11 = unaff_r11[-3];
      uStack_34 = *unaff_r11;
      iVar5 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iStack_24 + 8) + 0x24),0,0);
      if (iVar5 == 1) {
        iVar6 = *(int *)(iStack_24 + 8);
        iVar5 = 0;
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 == 0 || iVar5 == 0) break;
        uStack_40 = uStack_34;
        uStack_3c = 0;
        piStack_50 = unaff_r10;
        uStack_4c = uVar11;
        uStack_48 = unaff_r5;
        uStack_44 = unaff_r6;
        UIManager::HandleInput(iVar5,uStack_28,uStack_2c,uStack_30);
      }
      unaff_r11 = unaff_r11 + 8;
      unaff_r8 = unaff_r8 + 1;
    } while( true );
  }
  uVar20 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar5 = (int)uVar20;
  uStack_54 = 0x1e2979;
  puVar13 = (undefined *)0x141e374;
  uStack_68 = unaff_r8;
  uStack_64 = uVar11;
  uStack_60 = unaff_r5;
  uStack_5c = unaff_r6;
  piStack_58 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e374 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar11;
    cRam0141e374 = '\x01';
  }
  if (uVar3 == *(uint *)(iVar5 + 0x14)) {
    iVar6 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (iVar6 == 0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_7c = 0x1e2b05;
      uStack_88 = 0x141e374;
      iStack_8c = iVar5;
      uStack_84 = uVar3;
      ppiStack_80 = &piStack_58;
      if (cRam0141e37c == '\0') {
        uVar11 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
        uVar11 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar11;
        cRam0141e37c = '\x01';
      }
      puVar2 = PTR_DAT_0127ca38;
      uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar11);
      iVar5 = func_0x00e860a0(uVar11,1);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar13 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar5 + 0x10) = 1;
        **(int **)(*(int *)puVar13 + 0x50) = iVar5;
        uVar11 = *(undefined4 *)puVar2;
        func_0x00e87108(uVar11);
        iVar5 = func_0x00e860a0(uVar11,2);
        if (iVar5 != 0) {
          uVar3 = *(uint *)(iVar5 + 0xc);
          if (uVar3 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = *(uint *)(iVar5 + 0xc);
          }
          *(undefined1 *)(iVar5 + 0x10) = 0xb;
          if (uVar3 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar5 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 4) = iVar5;
          uVar11 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar11);
          iVar5 = func_0x00e860a0(uVar11,2);
          if (iVar5 != 0) {
            uVar3 = *(uint *)(iVar5 + 0xc);
            if (uVar3 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = *(uint *)(iVar5 + 0xc);
            }
            *(undefined1 *)(iVar5 + 0x10) = 0xc;
            if (uVar3 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar5 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 8) = iVar5;
            *(undefined1 *)(*(int *)(*(int *)puVar13 + 0x50) + 0xc) = 0xd;
            uVar11 = *(undefined4 *)puVar2;
            func_0x00e87108(uVar11);
            iVar5 = func_0x00e860a0(uVar11,2);
            if (iVar5 != 0) {
              uVar3 = *(uint *)(iVar5 + 0xc);
              if (uVar3 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar3 = *(uint *)(iVar5 + 0xc);
              }
              *(undefined1 *)(iVar5 + 0x10) = 0x10;
              if (uVar3 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar5 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0x10) = iVar5;
              uVar11 = *(undefined4 *)puVar2;
              func_0x00e87108(uVar11);
              iVar5 = func_0x00e860a0(uVar11,2);
              if (iVar5 != 0) {
                uVar3 = *(uint *)(iVar5 + 0xc);
                if (uVar3 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar3 = *(uint *)(iVar5 + 0xc);
                }
                *(undefined1 *)(iVar5 + 0x10) = 0x10;
                if (uVar3 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar5 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0x14) = iVar5;
                uVar3 = *(uint *)(*(int *)puVar13 + 0x50);
                *(undefined4 *)(uVar3 + 0x18) = 9;
                return uVar3;
              }
            }
          }
        }
      }
      uVar3 = func_0x00e899f0();
      uStack_90 = 0x1e2c99;
      uStack_9c = 0;
      puStack_98 = puVar13;
      pppiStack_94 = &ppiStack_80;
      if (cRam0141e380 == '\0') {
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        uVar11 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar11;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 != 0) {
        GameApp::DestoryNetWorkIAP(iVar5,0);
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e8,0);
        iVar6 = *(int *)(uVar3 + 0x3c);
        iVar5 = 0;
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 != 0 && iVar5 != 0) {
          UIManager::SetEnable(iVar5,1,0);
          if (*(int *)(uVar3 + 0x68) != 0) {
            UISliderIAP::Clear(*(int *)(uVar3 + 0x68),0);
            IAPUI::ClearIAPList(uVar3);
            UIPanelX::Clear(uVar3,0);
            *(undefined1 *)(uVar3 + 0x20) = 0;
            return uVar3;
          }
        }
      }
      iVar5 = func_0x00e899f0();
      uStack_a0 = 0x1e2d61;
      puStack_a8 = puVar2;
      uStack_ac = 0x141e380;
      uStack_b0 = uVar3;
      ppppiStack_a4 = &pppiStack_94;
      if (*(int *)(iVar5 + 100) != 0) {
        piVar14 = (int *)0x0;
        do {
          func_0x00e97d5c(&uStack_b8,0x14);
          iVar6 = (*(code *)*puStack_b4)(uStack_b8);
          if (*(int *)(iVar5 + 100) == 0) {
LAB_001e2dc2:
            uVar3 = func_0x00e899f0();
            uStack_bc = 0x1e2dc7;
            iVar5 = 0x141e390;
            pppppiStack_c0 = &ppppiStack_a4;
            if (cRam0141e390 == '\0') {
              uVar11 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar11;
              uVar11 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar11;
              uVar11 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
              uVar11 = func_0x00e8e7f8(9);
              piVar14 = (int *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar11;
              uVar11 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar11;
              uVar11 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
              uVar11 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
              uVar11 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar11;
              uVar11 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar11;
              uVar11 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar11;
              uVar11 = func_0x00e8f1d0(0x4c7);
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar11;
            }
            auVar18 = (undefined1  [16])0x0;
            uStack_118 = 0;
            uStack_110 = 0;
            IAPUI::ClearIAPList(uVar3);
            iVar6 = Res2DManager::GetInstance(0,0);
            if (iVar6 != 0) {
              iVar5 = *(int *)(iVar6 + 0x1c);
            }
            piVar8 = extraout_r2;
            if (iVar6 == 0 || iVar5 == 0) goto LAB_001e36a8;
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int **)(iVar5 + 100);
            piStack_1d4 = unaff_r10;
            iVar6 = Res2DManager::GetInstance(0,0);
            if (iVar6 != 0) {
              iVar5 = *(int *)(iVar6 + 0x1c);
            }
            piVar8 = extraout_r2;
            if (iVar6 == 0 || iVar5 == 0) goto LAB_001e36a8;
            uStack_1e4 = uVar3;
            if (*(uint *)(iVar5 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_1ac = *(undefined4 *)(iVar5 + 0x54);
            puStack_1dc = (undefined4 *)PTR_DAT_0127efc0;
            iStack_1c4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(iStack_1c4,0);
            iStack_1a8 = 0x10;
            unaff_r11 = (undefined4 *)0x0;
            piStack_1b8 = (int *)PTR_DAT_0127cb44;
            puStack_1bc = (undefined4 *)PTR_DAT_0127ef8c;
            piStack_1d8 = (int *)PTR_DAT_0127ccd8;
            puStack_1c8 = (undefined4 *)PTR_DAT_0127c378;
            piStack_1b0 = (int *)PTR_DAT_0127c380;
            puStack_1b4 = (undefined4 *)PTR_DAT_0127f0a8;
            piStack_1cc = (int *)PTR_DAT_0127ca98;
            puStack_1d0 = (undefined4 *)PTR_DAT_0127f0f0;
            piVar15 = (int *)PTR_DAT_0127ccd8;
            piVar8 = extraout_r2;
            goto LAB_001e2ffa;
          }
          if (iVar6 <= (int)piVar14) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_b8,0x1f);
          iVar6 = (*(code *)*puStack_b4)(uStack_b8,piVar14);
          if (iVar6 == 0) goto LAB_001e2dc2;
          UISliderIAP::Clear(iVar6,0);
          piVar14 = (int *)((int)piVar14 + 1);
        } while (*(int *)(iVar5 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_b8,0x17);
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      return uVar3;
    }
    iVar6 = System.String::Equals(iVar6,*(undefined4 *)PTR_DAT_0127e698,0);
    iVar12 = *(int *)(iVar5 + 8);
    iVar5 = 0;
    if (iVar12 == 0) goto LAB_001e2b00;
    if (iVar6 == 1) {
      func_0x00e97d5c(&uStack_70,7,iVar12);
      (*(code *)*puStack_6c)(uStack_70);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = UIConstant::ExitShopAndCustomize(0,0);
      return uVar3;
    }
    uVar11 = UIStateManager::FrGetPreviousPhase(iVar12,0);
    uStack_78 = 0;
    goto code_r0x001e2a90;
  }
  uVar7 = *(uint *)(iVar5 + 0x18);
  if (uVar3 != uVar7) {
    if (uVar3 == *(uint *)(iVar5 + 0x20)) {
      uVar3 = UnityEngine.Application::get_platform(0,0);
      if (uVar3 != 8) {
        return uVar3;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
                    /* WARNING: Could not recover jumptable at 0x010a6106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(&DAT_010a6108 + _DAT_010a6108))();
      return uVar3;
    }
    if (uVar3 != *(uint *)(iVar5 + 0x24)) {
      return *(uint *)(iVar5 + 0x24);
    }
    uStack_5c = uStack_64;
    uVar3 = UnityEngine.Application::get_platform(0,0,0);
    if (uVar3 != 8) {
      return uVar3;
    }
    if (puRam0141bd74 == (undefined *)0x0) {
      puRam0141bd74 = PTR_DAT_0127c408;
    }
                    /* WARNING: Could not recover jumptable at 0x010a60d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&DAT_010a60d8 + _DAT_010a60d8))(2);
    return uVar3;
  }
  switch(extraout_r2) {
  case (int *)0x0:
    iVar6 = *(int *)(iVar5 + 8);
    uVar7 = 0;
    if (iVar6 != 0) {
      uVar7 = *(uint *)(iVar6 + 0x24);
    }
    if (iVar6 == 0 || uVar7 == 0) goto LAB_001e2b00;
    uVar10 = 0;
    goto code_r0x001e2ac0;
  case (int *)0x1:
    iVar6 = *(int *)(iVar5 + 8);
    uVar7 = 0;
    if (iVar6 != 0) {
      uVar7 = *(uint *)(iVar6 + 0x24);
    }
    if (iVar6 == 0 || uVar7 == 0) goto LAB_001e2b00;
    uVar10 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(uVar7 + 0x2c) = uVar10;
    return uVar7;
  case (int *)0x2:
    iVar12 = *(int *)(iVar5 + 8);
    if (iVar12 == 0) goto LAB_001e2b00;
    uStack_78 = 1;
    uVar11 = 4;
    break;
  case (int *)0x3:
    iVar12 = *(int *)(iVar5 + 8);
    if (iVar12 == 0) goto LAB_001e2b00;
    uStack_78 = 1;
    uVar11 = 3;
    break;
  case (int *)0x4:
    iVar12 = *(int *)(iVar5 + 8);
    if (iVar12 == 0) goto LAB_001e2b00;
    uStack_78 = 1;
    uVar11 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  uStack_74 = 0;
  uVar7 = UIStateManager::FrGoToPhase(iVar12,uVar11,0,0);
LAB_001e2a98:
  return uVar7;
LAB_001e2ffa:
  uVar3 = 0;
  iVar5 = *piStack_1b8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *piStack_1b8;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x9c);
  piVar14 = piVar15;
  if (iVar5 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar5 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar5 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_1e4 + 100) != 0) {
      func_0x00e97d5c(&uStack_108,0x16);
      (*(code *)*puStack_104)(uStack_108,iStack_1c4);
      uVar3 = func_0x00e919f4(*puStack_1dc);
      uStack_1e0 = uVar3;
      UISliderIAP::_ctor(uVar3,0);
      iStack_1a8 = 4;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127c318;
      puStack_1dc = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  piVar8 = (int *)func_0x00e919f4(*puStack_1bc);
  UISliderIAP.UIIAPIcon::_ctor(piVar8,0);
  if (piVar8 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(piVar8,unaff_r10,(int)unaff_r11 + 2,0);
  uStack_210 = 8;
  iStack_20c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(piVar8,unaff_r10,0,9);
  iVar5 = *piVar15;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *piVar15;
  }
  iVar6 = *(int *)(*(int *)(iVar5 + 0x50) + 0x18);
  iVar5 = 0;
  if (iVar6 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_11c = *(undefined4 *)(iVar6 + iStack_1a8);
  iVar5 = func_0x00e91990(*puStack_1c8,&uStack_11c);
  if (((*(byte *)(*piStack_1b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar11 = System.String::Concat(0,*puStack_1b4,iVar5,0);
  uStack_210 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(piVar8,uStack_1ac,1,uVar11);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_210 = 7;
  iStack_20c = 0;
  UnitUI::GetModulePositionRect(&uStack_12c,unaff_r10,0,0);
  uStack_118 = CONCAT44(uStack_128,uStack_12c);
  uStack_110 = CONCAT44(uStack_120,uStack_124);
  iVar6 = *(int *)(*(int *)(*piVar15 + 0x50) + 0x14);
  iVar5 = 0;
  if (iVar6 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar6 + (int)unaff_r11 * 4 + 0x10)) {
    iVar5 = *piVar15;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *piVar15;
    }
    iVar6 = *(int *)(*(int *)(iVar5 + 0x50) + 0x14);
    iVar5 = 0;
    if (iVar6 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_1cc + 0xad) & 1) != 0) && (*(int *)(*piStack_1cc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.Convert::ToString(0,*(undefined4 *)(iVar6 + (int)unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_1b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*puStack_1d0,uVar11,0);
    uStack_210 = (uint)uStack_118;
    iStack_20c = uStack_118._4_4_;
    puStack_208 = (undefined4 *)uStack_110;
    piStack_204 = uStack_110._4_4_;
    uStack_200 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(piVar8,uStack_1ac,1,uVar11);
  }
  uVar3 = 0;
  iVar5 = *piVar15;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *piVar15;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x20);
  if (iVar5 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar5 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar6 = *(int *)(iVar5 + (int)unaff_r11 * 4 + 0x10);
  if (iVar6 == 0) goto LAB_001e36a8;
  iVar5 = System.String::get_Length(iVar6,0);
  if ((0 < iVar5) || (unaff_r11 == (undefined4 *)0x0)) {
    uStack_210 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(piVar8,unaff_r10,1,unaff_r11);
  }
  iVar5 = *piVar15;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *piVar15;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x20);
  if (iVar5 == 0) goto LAB_001e36a8;
  if (*(undefined4 **)(iVar5 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar6 = *(int *)(iVar5 + (int)unaff_r11 * 4 + 0x10);
  if (iVar6 == 0) goto LAB_001e36a8;
  iVar6 = System.String::get_Length(iVar6,0);
  if (0 < iVar6) {
    uStack_210 = 6;
    iStack_20c = 0;
    UnitUI::GetModulePositionRect(&uStack_13c,unaff_r10,0,0);
    uStack_118 = CONCAT44(uStack_138,uStack_13c);
    uStack_110 = CONCAT44(uStack_130,uStack_134);
    iVar5 = *piVar15;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *piVar15;
    }
    iVar6 = *(int *)(*(int *)(iVar5 + 0x50) + 0x1c);
    iVar5 = 0;
    if (iVar6 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_1b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_1c0 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_1b4,*(undefined4 *)(iVar6 + (int)unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_118;
    uVar3 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar11 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar11,uVar11),0xc1a00000c1a00000,2);
    uVar11 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_210 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_14c = auVar18._0_8_;
    uStack_144 = auVar18._8_8_;
    iStack_20c = 0;
    UnityEngine.Rect::_ctor(&uStack_14c,uVar3,(int)uVar20,uVar11);
    uStack_210 = (undefined4)uStack_14c;
    iStack_20c = uStack_14c._4_4_;
    puStack_208 = (undefined4 *)uStack_144;
    piStack_204 = uStack_144._4_4_;
    uStack_200 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(piVar8,uStack_1ac,2,puStack_1c0);
    uStack_210 = 5;
    iStack_20c = 0;
    UnitUI::GetModulePositionRect(&uStack_15c,piStack_1d4,0,0);
    uStack_118 = CONCAT44(uStack_158,uStack_15c);
    uStack_110 = CONCAT44(uStack_150,uStack_154);
    iVar6 = *(int *)(*(int *)(*piStack_1d8 + 0x50) + 0x20);
    iVar5 = 0;
    piVar14 = unaff_r10;
    if (iVar6 == 0) goto LAB_001e36a8;
    if (*(undefined4 **)(iVar6 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar11 = System.String::Concat
                       (0,*puStack_1b4,*(undefined4 *)(iVar6 + (int)unaff_r11 * 4 + 0x10),0);
    iVar5 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar4 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc1a00000c1a00000,2);
    uVar4 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_210 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_16c = auVar18._0_8_;
    uStack_164 = auVar18._8_8_;
    iStack_20c = 0;
    UnityEngine.Rect::_ctor(&uStack_16c,iVar5,(int)uVar20,uVar4);
    uStack_210 = (uint)uStack_16c;
    iStack_20c = uStack_16c._4_4_;
    puStack_208 = (undefined4 *)uStack_164;
    piStack_204 = uStack_164._4_4_;
    uStack_200 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(piVar8,uStack_1ac,3,uVar11);
    piVar14 = piStack_1d8;
    unaff_r10 = piStack_1d4;
  }
  uVar3 = 0;
  if (piVar8[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(piVar8[0x10],unaff_r11,0);
  UIControl::set_Id(piVar8,unaff_r11,0);
  UIControl::set_Enable(piVar8,1,0);
  if (piVar8[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_17c,piVar8[0xf],0);
  uStack_210 = uStack_170;
  iStack_20c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(piVar8,uStack_17c,uStack_178,uStack_174);
  if (iStack_1c4 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_108,0x11);
  (*(code *)*puStack_104)(uStack_108,piVar8);
  unaff_r11 = (undefined4 *)((int)unaff_r11 + 1);
  iStack_1a8 = iStack_1a8 + 4;
  piVar15 = piVar14;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar6 = *piStack_1b8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *piStack_1b8;
  }
  iVar12 = iStack_1a8;
  piVar14 = *(int **)(*(int *)(iVar6 + 0x50) + 0x9c);
  piVar8 = piVar15;
  if (piVar14 == (int *)0x0) goto LAB_001e36a8;
  iVar5 = iStack_1a8 + -4;
  if ((uint)piVar14[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar5 < piVar14[5]) {
    unaff_r11 = (undefined4 *)func_0x00e919f4(*puStack_1bc);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == (undefined4 *)0x0) goto LAB_001e36a8;
    uVar3 = iVar12 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar3,0);
    uStack_210 = 8;
    iStack_20c = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar5 = *piVar15;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *piVar15;
    }
    iVar6 = *(int *)(*(int *)(iVar5 + 0x50) + 0x24);
    iVar5 = 0;
    piVar14 = piVar15;
    if (iVar6 == 0) goto LAB_001e36a8;
    piVar8 = (int *)(iVar12 + -4);
    if (*(int **)(iVar6 + 0xc) <= piVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_180 = *(undefined4 *)(iVar6 + iStack_1a8 * 4);
    uVar3 = func_0x00e91990(*puStack_1c0,&uStack_180);
    if (((*(byte *)(*piStack_1b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1b0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*puStack_1d0,uVar3,0);
    iVar5 = 0;
    uStack_210 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_1ac,1,uVar11);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_210 = 7;
    iStack_20c = 0;
    UnitUI::GetModulePositionRect(&uStack_190,unaff_r10,0,0);
    uVar7 = uStack_190;
    iVar6 = *(int *)(*(int *)(*piVar15 + 0x50) + 0x28);
    iVar5 = 0;
    if (iVar6 == 0) goto LAB_001e36a8;
    iStack_1c4 = iStack_18c;
    puStack_1c8 = puStack_188;
    piStack_1cc = piStack_184;
    if (*(int **)(iVar6 + 0xc) <= piVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_194 = *(int *)(iVar6 + iStack_1a8 * 4) / 1000;
    uVar11 = func_0x00e91990(*puStack_1c0,&iStack_194);
    iVar5 = 0;
    uStack_210 = 0;
    uVar11 = System.String::Concat(0,*puStack_1b4,uVar11,*puStack_1dc);
    uStack_210 = uVar7;
    iStack_20c = iStack_1c4;
    puStack_208 = puStack_1c8;
    piStack_204 = piStack_1cc;
    uStack_200 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_1ac,1,uVar11);
    uVar3 = uVar7;
    if (unaff_r11[0x10] == 0) goto LAB_001e36a8;
    UIControl::set_Id(unaff_r11[0x10],piVar8,0);
    UIControl::set_Id(unaff_r11,piVar8,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar3 = uStack_1e0;
    if (unaff_r11[0xf] == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_1a4,unaff_r11[0xf],0);
    uStack_210 = uStack_198;
    iStack_20c = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_1a4,uStack_1a0,uStack_19c);
    if (uVar3 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_108,0x11,uVar3);
    (*(code *)*puStack_104)(uStack_108,unaff_r11);
    iStack_1a8 = iStack_1a8 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_1e4 + 100) != 0) {
    func_0x00e97d5c(&uStack_108,0x16);
    uVar3 = (*(code *)*puStack_104)(uStack_108,uVar3);
    return uVar3;
  }
LAB_001e36a8:
  uVar20 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  uStack_214 = 0x1e36ad;
  uStack_238 = auVar18._0_8_;
  piStack_230 = piVar8;
  piStack_22c = unaff_r10;
  puStack_228 = unaff_r11;
  iStack_224 = iVar5;
  piStack_220 = piVar14;
  uStack_21c = uVar3;
  ppppppiStack_218 = &pppppiStack_c0;
  if (cRam0141e398 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141e398 = '\x01';
  }
  uStack_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_278 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_250 = 0;
  uStack_260 = 0;
  uStack_270 = 0;
  uStack_280 = 0;
  *(char *)(iVar6 + 0x6c) = (char)((ulonglong)uVar20 >> 0x20);
  uStack_26c = uStack_27c;
  uStack_268 = uStack_278;
  uStack_264 = uStack_274;
  uStack_25c = uStack_27c;
  uStack_258 = uStack_278;
  uStack_254 = uStack_274;
  uStack_24c = uStack_27c;
  uStack_248 = uStack_278;
  uStack_244 = uStack_274;
  if (*(int *)(iVar6 + 0x5c) != 0) {
    uVar3 = 0;
    puVar16 = &uStack_240;
    while( true ) {
      func_0x00e97d5c(puVar16,0x14);
      iVar5 = (*(code *)*puStack_23c)(uStack_240);
      if (iVar5 <= (int)uVar3) break;
      if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
      iVar5 = 0;
      while( true ) {
        func_0x00e97d5c(puVar16,0x1f);
        iVar12 = (*(code *)*puStack_23c)(uStack_240,uVar3);
        if (iVar12 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x14);
        iVar12 = (*(code *)*puStack_23c)(uStack_240);
        if (iVar12 <= iVar5) break;
        if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x1f);
        iVar12 = (*(code *)*puStack_23c)(uStack_240,uVar3);
        if (iVar12 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar16,0x1f);
        iVar12 = (*(code *)*puStack_23c)(uStack_240,iVar5);
        if (iVar12 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar12,0,0);
        if (uVar7 == uVar3) {
          if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar16,0x1f);
          iVar12 = (*(code *)*puStack_23c)(uStack_240,uVar7);
          if (iVar12 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar16,0x1f);
          iVar12 = (*(code *)*puStack_23c)(uStack_240,iVar5);
          if (iVar12 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar12,1,0);
        }
        iVar5 = iVar5 + 1;
        if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar3 = uVar3 + 1;
      if (*(int *)(iVar6 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar5 = *(int *)(iVar6 + 0x60);
    if (iVar5 != 0) {
      uVar3 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar6 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar5 = (*(code *)*puStack_23c)(uStack_240,uVar7);
    if (iVar5 == 0) break;
    func_0x00e97d5c(&uStack_240,0x14);
    uVar11 = (*(code *)*puStack_23c)(uStack_240);
    uVar11 = ___modsi3(uVar3,uVar11);
    iVar5 = *(int *)(iVar6 + 0x60);
    if (iVar5 == 0) break;
    if (*(uint *)(iVar5 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar12 = (*(code *)*puStack_23c)(uStack_240,uVar7);
    if (iVar12 == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar12 = (*(code *)*puStack_23c)(uStack_240,uVar11);
    if (iVar12 == 0) break;
    UIImage::get_Rect(&uStack_290,iVar12,0);
    iVar5 = *(int *)(iVar5 + uVar3 * 4 + 0x10);
    if (iVar5 == 0) break;
    puVar16 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar5,uStack_290,uStack_28c,uStack_288,uStack_284,0);
    iVar5 = *(int *)(iVar6 + 0x60);
    uVar3 = uVar3 + 1;
    if (iVar5 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar5 + 0xc) <= (int)uVar3) {
      if (*(int *)(iVar6 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar6 + 0x68),0);
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          puVar16 = *(undefined4 **)(iVar5 + 0x1c);
        }
        if (iVar5 != 0 && puVar16 != (undefined4 *)0x0) {
          if ((uint)puVar16[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar6 + 100) == 0) goto LAB_001e39ac;
          iStack_2c4 = puVar16[0x19];
          uVar3 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_240,0x14);
    iVar5 = (*(code *)*puStack_23c)(uStack_240);
    if (iVar5 <= (int)uVar3) goto LAB_001e39b0;
    if (*(int *)(iVar6 + 100) == 0) goto LAB_001e3b42;
    iVar17 = *(int *)(iVar6 + 0x68);
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar12 = (*(code *)*puStack_23c)(uStack_240,uVar7);
    iVar5 = extraout_r2_01;
    if (iVar12 != 0) {
      iVar5 = *(int *)(iVar12 + 0x3c);
    }
    if (iVar12 == 0 || iVar5 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_240,0x1f);
    uVar11 = (*(code *)*puStack_23c)(uStack_240,uVar3);
    if (iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_240,0x11,iVar17);
    (*(code *)*puStack_23c)(uStack_240,uVar11);
    uVar3 = uVar3 + 1;
    if (*(int *)(iVar6 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar12 = (*(code *)*puStack_23c)(uStack_240,uVar7);
    iVar5 = extraout_r2_00;
    if (iVar12 != 0) {
      iVar5 = *(int *)(iVar12 + 0x3c);
    }
    if (iVar12 == 0 || iVar5 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_2c4 != 0) {
    UnitUI::GetModulePositionRect(&uStack_2a0,iStack_2c4,0,0,2,0);
    uStack_250 = uStack_2a0;
    uStack_24c = uStack_29c;
    uStack_248 = uStack_298;
    uStack_244 = uStack_294;
    if (*(int *)(iVar6 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_2b0,*(int *)(iVar6 + 0x48),0);
      uStack_270 = uStack_2b0;
      uStack_26c = uStack_2ac;
      uStack_268 = uStack_2a8;
      uStack_264 = uStack_2a4;
      uVar11 = UnityEngine.Rect::get_y(&uStack_270,0);
      if (*(int *)(iVar6 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_2c0,*(int *)(iVar6 + 0x48),0);
        uStack_280 = uStack_2c0;
        uStack_27c = uStack_2bc;
        uStack_278 = uStack_2b8;
        uStack_274 = uStack_2b4;
        uVar4 = UnityEngine.Rect::get_height(&uStack_280,0);
        uVar9 = UnityEngine.Rect::get_height(&uStack_250,0);
        puVar13 = PTR_DAT_0127ccd8;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar13;
        }
        uVar19 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
        uVar3 = *(uint *)(*(int *)(iVar5 + 0x50) + 8);
        uVar20 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
        uVar19 = FloatVectorAdd(uVar19,0x41f0000041f00000,2);
        uVar20 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar20,2);
        uVar20 = FloatVectorSub(uVar20,uVar19,2,0x20);
        uVar11 = UnityEngine.Rect::get_height(&uStack_250,0);
        uVar19 = FloatVectorAdd(CONCAT44(uVar11,uVar11),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar19,&uStack_260,0,(int)uVar20,uVar3,(int)uVar19,0);
        if (*(int *)(iVar6 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar6 + 0x68),uStack_260,uStack_25c,uStack_258,uStack_254,0);
          uVar11 = UnityEngine.Rect::get_width(&uStack_250,0);
          iVar12 = *(int *)(iVar6 + 0x68);
          iVar5 = extraout_r2_02;
          if (iVar12 != 0) {
            iVar5 = *(int *)(iVar12 + 0x3c);
          }
          if (iVar12 != 0 && iVar5 != 0) {
            auVar18._0_8_ = FloatVectorAdd(CONCAT44(uVar11,uVar11),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_240,0x14);
            uVar11 = (*(code *)*puStack_23c)(uStack_240);
            uVar3 = uStack_258;
            uVar20 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            uVar20 = FloatVectorMult(auVar18._0_8_,uVar20,2,0x20);
            UISliderIAP::SetScroller
                      (iVar12,0,(int)uVar20,auVar18._0_4_,uStack_260,uStack_25c,uStack_258,
                       uStack_254,0);
            if (*(int *)(iVar6 + 0x68) != 0) {
              uVar3 = UISliderIAP::SetSelection(*(int *)(iVar6 + 0x68),0,0);
              return uVar3;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar5 = -uVar3;
  if (cRam0141e498 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar11;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar5,0);
  *(undefined4 *)(iVar5 + 0x3c) = extraout_r1;
  puVar13 = PTR_DAT_0127ee68;
  iVar6 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar13;
  }
  bVar1 = **(byte **)(iVar6 + 0x50);
  *(uint *)(iVar5 + 0x60) = (uint)bVar1;
  return (uint)bVar1;
}



// void ExtraUI__HandleEvent (ExtraUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1de978

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ExtraUI::HandleEvent(int param_1,int param_2,int *param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar10;
  undefined *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int *unaff_r10;
  uint unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined8 uVar18;
  int iStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined8 uStack_1e8;
  int *piStack_1e0;
  int *piStack_1dc;
  uint uStack_1d8;
  int iStack_1d4;
  int *piStack_1d0;
  uint uStack_1cc;
  int *****pppppiStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  uint uStack_194;
  uint uStack_190;
  undefined4 *puStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined4 *puStack_180;
  int *piStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  int *piStack_168;
  undefined4 *puStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  uint uStack_140;
  int iStack_13c;
  undefined4 *puStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int ****ppppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  puVar11 = (undefined *)0x141e374;
  if (cRam0141e374 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    cRam0141e374 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x14)) {
    iVar2 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (iVar2 == 0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_2c = 0x1e2b05;
      uStack_38 = 0x141e374;
      iStack_3c = param_1;
      iStack_34 = param_2;
      piStack_30 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e37c == '\0') {
        uVar3 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
        uVar3 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar3;
        cRam0141e37c = '\x01';
      }
      puVar1 = PTR_DAT_0127ca38;
      uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar3);
      iVar2 = func_0x00e860a0(uVar3,1);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar11 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar2 + 0x10) = 1;
        **(int **)(*(int *)puVar11 + 0x50) = iVar2;
        uVar3 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar3);
        iVar2 = func_0x00e860a0(uVar3,2);
        if (iVar2 != 0) {
          uVar4 = *(uint *)(iVar2 + 0xc);
          if (uVar4 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = *(uint *)(iVar2 + 0xc);
          }
          *(undefined1 *)(iVar2 + 0x10) = 0xb;
          if (uVar4 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar2 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 4) = iVar2;
          uVar3 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar3);
          iVar2 = func_0x00e860a0(uVar3,2);
          if (iVar2 != 0) {
            uVar4 = *(uint *)(iVar2 + 0xc);
            if (uVar4 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar4 = *(uint *)(iVar2 + 0xc);
            }
            *(undefined1 *)(iVar2 + 0x10) = 0xc;
            if (uVar4 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar2 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 8) = iVar2;
            *(undefined1 *)(*(int *)(*(int *)puVar11 + 0x50) + 0xc) = 0xd;
            uVar3 = *(undefined4 *)puVar1;
            func_0x00e87108(uVar3);
            iVar2 = func_0x00e860a0(uVar3,2);
            if (iVar2 != 0) {
              uVar4 = *(uint *)(iVar2 + 0xc);
              if (uVar4 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = *(uint *)(iVar2 + 0xc);
              }
              *(undefined1 *)(iVar2 + 0x10) = 0x10;
              if (uVar4 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar2 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x10) = iVar2;
              uVar3 = *(undefined4 *)puVar1;
              func_0x00e87108(uVar3);
              iVar2 = func_0x00e860a0(uVar3,2);
              if (iVar2 != 0) {
                uVar4 = *(uint *)(iVar2 + 0xc);
                if (uVar4 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar4 = *(uint *)(iVar2 + 0xc);
                }
                *(undefined1 *)(iVar2 + 0x10) = 0x10;
                if (uVar4 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar2 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x14) = iVar2;
                *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x18) = 9;
                return;
              }
            }
          }
        }
      }
      iVar2 = func_0x00e899f0();
      uStack_40 = 0x1e2c99;
      uStack_4c = 0;
      puStack_48 = puVar11;
      ppiStack_44 = &piStack_30;
      if (cRam0141e380 == '\0') {
        uVar3 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
        uVar3 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar3;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        GameApp::DestoryNetWorkIAP(iVar10,0);
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e8,0);
        iVar5 = *(int *)(iVar2 + 0x3c);
        iVar10 = 0;
        if (iVar5 != 0) {
          iVar10 = *(int *)(iVar5 + 0x24);
        }
        if (iVar5 != 0 && iVar10 != 0) {
          UIManager::SetEnable(iVar10,1,0);
          if (*(int *)(iVar2 + 0x68) != 0) {
            UISliderIAP::Clear(*(int *)(iVar2 + 0x68),0);
            IAPUI::ClearIAPList(iVar2);
            UIPanelX::Clear(iVar2,0);
            *(undefined1 *)(iVar2 + 0x20) = 0;
            return;
          }
        }
      }
      iVar10 = func_0x00e899f0();
      uStack_50 = 0x1e2d61;
      puStack_58 = puVar1;
      uStack_5c = 0x141e380;
      iStack_60 = iVar2;
      pppiStack_54 = &ppiStack_44;
      if (*(int *)(iVar10 + 100) != 0) {
        piVar12 = (int *)0x0;
        do {
          func_0x00e97d5c(&uStack_68,0x14);
          iVar2 = (*(code *)*puStack_64)(uStack_68);
          if (*(int *)(iVar10 + 100) == 0) {
LAB_001e2dc2:
            uVar4 = func_0x00e899f0();
            uStack_6c = 0x1e2dc7;
            iVar2 = 0x141e390;
            ppppiStack_70 = &pppiStack_54;
            if (cRam0141e390 == '\0') {
              uVar3 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar3;
              uVar3 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar3;
              uVar3 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
              uVar3 = func_0x00e8e7f8(9);
              piVar12 = (int *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar3;
              uVar3 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar3;
              uVar3 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
              uVar3 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
              uVar3 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar3;
              uVar3 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar3;
              uVar3 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar3;
              uVar3 = func_0x00e8f1d0(0x4c7);
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar3;
            }
            auVar16 = (undefined1  [16])0x0;
            uStack_c8 = 0;
            uStack_c0 = 0;
            IAPUI::ClearIAPList(uVar4);
            iVar10 = Res2DManager::GetInstance(0,0);
            if (iVar10 != 0) {
              iVar2 = *(int *)(iVar10 + 0x1c);
            }
            if (iVar10 == 0 || iVar2 == 0) goto LAB_001e36a8;
            if (*(uint *)(iVar2 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = *(int **)(iVar2 + 100);
            piStack_184 = unaff_r10;
            iVar10 = Res2DManager::GetInstance(0,0);
            if (iVar10 != 0) {
              iVar2 = *(int *)(iVar10 + 0x1c);
            }
            if (iVar10 == 0 || iVar2 == 0) goto LAB_001e36a8;
            uStack_194 = uVar4;
            if (*(uint *)(iVar2 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_15c = *(undefined4 *)(iVar2 + 0x54);
            puStack_18c = (undefined4 *)PTR_DAT_0127efc0;
            iStack_174 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(iStack_174,0);
            iStack_158 = 0x10;
            unaff_r11 = 0;
            piStack_168 = (int *)PTR_DAT_0127cb44;
            puStack_16c = (undefined4 *)PTR_DAT_0127ef8c;
            piStack_188 = (int *)PTR_DAT_0127ccd8;
            puStack_178 = (undefined4 *)PTR_DAT_0127c378;
            piStack_160 = (int *)PTR_DAT_0127c380;
            puStack_164 = (undefined4 *)PTR_DAT_0127f0a8;
            piStack_17c = (int *)PTR_DAT_0127ca98;
            puStack_180 = (undefined4 *)PTR_DAT_0127f0f0;
            piVar13 = (int *)PTR_DAT_0127ccd8;
            goto LAB_001e2ffa;
          }
          if (iVar2 <= (int)piVar12) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_68,0x1f);
          iVar2 = (*(code *)*puStack_64)(uStack_68,piVar12);
          if (iVar2 == 0) goto LAB_001e2dc2;
          UISliderIAP::Clear(iVar2,0);
          piVar12 = (int *)((int)piVar12 + 1);
        } while (*(int *)(iVar10 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
    iVar2 = System.String::Equals(iVar2,*(undefined4 *)PTR_DAT_0127e698,0);
    iVar10 = *(int *)(param_1 + 8);
    param_1 = 0;
    if (iVar10 == 0) goto LAB_001e2b00;
    if (iVar2 == 1) {
      func_0x00e97d5c(&iStack_20,7,iVar10);
      (*(code *)*puStack_1c)(iStack_20);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize(0,0);
      return;
    }
    uVar3 = UIStateManager::FrGetPreviousPhase(iVar10,0);
    uStack_28 = 0;
    goto code_r0x001e2a90;
  }
  if (param_2 != *(int *)(param_1 + 0x18)) {
    if (param_2 == *(int *)(param_1 + 0x20)) {
      iVar2 = UnityEngine.Application::get_platform(0,0);
      if (iVar2 != 8) {
        return;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
                    /* WARNING: Could not recover jumptable at 0x010a6106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_010a6108 + _DAT_010a6108))();
      return;
    }
    if (param_2 != *(int *)(param_1 + 0x24)) {
      return;
    }
    iVar2 = UnityEngine.Application::get_platform(0,0,0);
    if (iVar2 != 8) {
      return;
    }
    if (puRam0141bd74 == (undefined *)0x0) {
      puRam0141bd74 = PTR_DAT_0127c408;
    }
                    /* WARNING: Could not recover jumptable at 0x010a60d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_010a60d8 + _DAT_010a60d8))(2);
    return;
  }
  switch(param_3) {
  case (int *)0x0:
    iVar10 = *(int *)(param_1 + 8);
    iVar2 = 0;
    if (iVar10 != 0) {
      iVar2 = *(int *)(iVar10 + 0x24);
    }
    if (iVar10 == 0 || iVar2 == 0) goto LAB_001e2b00;
    uVar8 = 0;
    goto code_r0x001e2ac0;
  case (int *)0x1:
    iVar10 = *(int *)(param_1 + 8);
    iVar2 = 0;
    if (iVar10 != 0) {
      iVar2 = *(int *)(iVar10 + 0x24);
    }
    if (iVar10 == 0 || iVar2 == 0) goto LAB_001e2b00;
    uVar8 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(iVar2 + 0x2c) = uVar8;
    return;
  case (int *)0x2:
    iVar10 = *(int *)(param_1 + 8);
    if (iVar10 == 0) goto LAB_001e2b00;
    uStack_28 = 1;
    uVar3 = 4;
    break;
  case (int *)0x3:
    iVar10 = *(int *)(param_1 + 8);
    if (iVar10 == 0) goto LAB_001e2b00;
    uStack_28 = 1;
    uVar3 = 3;
    break;
  case (int *)0x4:
    iVar10 = *(int *)(param_1 + 8);
    if (iVar10 == 0) goto LAB_001e2b00;
    uStack_28 = 1;
    uVar3 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  uStack_24 = 0;
  UIStateManager::FrGoToPhase(iVar10,uVar3,0,0);
LAB_001e2a98:
  return;
LAB_001e2ffa:
  uVar4 = 0;
  iVar2 = *piStack_168;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *piStack_168;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x9c);
  piVar12 = piVar13;
  if (iVar2 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar2 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar2 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_194 + 100) != 0) {
      func_0x00e97d5c(&uStack_b8,0x16);
      (*(code *)*puStack_b4)(uStack_b8,iStack_174);
      uVar4 = func_0x00e919f4(*puStack_18c);
      uStack_190 = uVar4;
      UISliderIAP::_ctor(uVar4,0);
      iStack_158 = 4;
      puStack_170 = (undefined4 *)PTR_DAT_0127c318;
      puStack_18c = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  param_3 = (int *)func_0x00e919f4(*puStack_16c);
  UISliderIAP.UIIAPIcon::_ctor(param_3,0);
  if (param_3 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(param_3,unaff_r10,unaff_r11 + 2,0);
  uStack_1c0 = 8;
  iStack_1bc = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(param_3,unaff_r10,0,9);
  iVar2 = *piVar13;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *piVar13;
  }
  iVar10 = *(int *)(*(int *)(iVar2 + 0x50) + 0x18);
  iVar2 = 0;
  if (iVar10 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar10 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_cc = *(undefined4 *)(iVar10 + iStack_158);
  iVar2 = func_0x00e91990(*puStack_178,&uStack_cc);
  if (((*(byte *)(*piStack_160 + 0xad) & 1) != 0) && (*(int *)(*piStack_160 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,*puStack_164,iVar2,0);
  uStack_1c0 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(param_3,uStack_15c,1,uVar3);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_1c0 = 7;
  iStack_1bc = 0;
  UnitUI::GetModulePositionRect(&uStack_dc,unaff_r10,0,0);
  uStack_c8 = CONCAT44(uStack_d8,uStack_dc);
  uStack_c0 = CONCAT44(uStack_d0,uStack_d4);
  iVar10 = *(int *)(*(int *)(*piVar13 + 0x50) + 0x14);
  iVar2 = 0;
  if (iVar10 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar10 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar10 + unaff_r11 * 4 + 0x10)) {
    iVar2 = *piVar13;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *piVar13;
    }
    iVar10 = *(int *)(*(int *)(iVar2 + 0x50) + 0x14);
    iVar2 = 0;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_17c + 0xad) & 1) != 0) && (*(int *)(*piStack_17c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.Convert::ToString(0,*(undefined4 *)(iVar10 + unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_160 + 0xad) & 1) != 0) && (*(int *)(*piStack_160 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,*puStack_180,uVar3,0);
    uStack_1c0 = (uint)uStack_c8;
    iStack_1bc = uStack_c8._4_4_;
    puStack_1b8 = (undefined4 *)uStack_c0;
    piStack_1b4 = uStack_c0._4_4_;
    uStack_1b0 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(param_3,uStack_15c,1,uVar3);
  }
  uVar4 = 0;
  iVar2 = *piVar13;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *piVar13;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x20);
  if (iVar2 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar2 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar10 = *(int *)(iVar2 + unaff_r11 * 4 + 0x10);
  if (iVar10 == 0) goto LAB_001e36a8;
  iVar2 = System.String::get_Length(iVar10,0);
  if ((0 < iVar2) || (unaff_r11 == 0)) {
    uStack_1c0 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(param_3,unaff_r10,1,unaff_r11);
  }
  iVar2 = *piVar13;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *piVar13;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x20);
  if (iVar2 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar2 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar10 = *(int *)(iVar2 + unaff_r11 * 4 + 0x10);
  if (iVar10 == 0) goto LAB_001e36a8;
  iVar10 = System.String::get_Length(iVar10,0);
  if (0 < iVar10) {
    uStack_1c0 = 6;
    iStack_1bc = 0;
    UnitUI::GetModulePositionRect(&uStack_ec,unaff_r10,0,0);
    uStack_c8 = CONCAT44(uStack_e8,uStack_ec);
    uStack_c0 = CONCAT44(uStack_e0,uStack_e4);
    iVar2 = *piVar13;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *piVar13;
    }
    iVar10 = *(int *)(*(int *)(iVar2 + 0x50) + 0x1c);
    iVar2 = 0;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_160 + 0xad) & 1) != 0) && (*(int *)(*piStack_160 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_170 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_164,*(undefined4 *)(iVar10 + unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_c8;
    uVar4 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar3 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar17 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0xc1a00000c1a00000,2);
    uVar3 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_1c0 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_fc = auVar16._0_8_;
    uStack_f4 = auVar16._8_8_;
    iStack_1bc = 0;
    UnityEngine.Rect::_ctor(&uStack_fc,uVar4,(int)uVar17,uVar3);
    uStack_1c0 = (undefined4)uStack_fc;
    iStack_1bc = uStack_fc._4_4_;
    puStack_1b8 = (undefined4 *)uStack_f4;
    piStack_1b4 = uStack_f4._4_4_;
    uStack_1b0 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(param_3,uStack_15c,2,puStack_170);
    uStack_1c0 = 5;
    iStack_1bc = 0;
    UnitUI::GetModulePositionRect(&uStack_10c,piStack_184,0,0);
    uStack_c8 = CONCAT44(uStack_108,uStack_10c);
    uStack_c0 = CONCAT44(uStack_100,uStack_104);
    iVar10 = *(int *)(*(int *)(*piStack_188 + 0x50) + 0x20);
    iVar2 = 0;
    piVar12 = unaff_r10;
    if (iVar10 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar10 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar3 = System.String::Concat(0,*puStack_164,*(undefined4 *)(iVar10 + unaff_r11 * 4 + 0x10),0);
    iVar2 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar6 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar17 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0xc1a00000c1a00000,2);
    uVar6 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_1c0 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_11c = auVar16._0_8_;
    uStack_114 = auVar16._8_8_;
    iStack_1bc = 0;
    UnityEngine.Rect::_ctor(&uStack_11c,iVar2,(int)uVar17,uVar6);
    uStack_1c0 = (uint)uStack_11c;
    iStack_1bc = uStack_11c._4_4_;
    puStack_1b8 = (undefined4 *)uStack_114;
    piStack_1b4 = uStack_114._4_4_;
    uStack_1b0 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(param_3,uStack_15c,3,uVar3);
    piVar12 = piStack_188;
    unaff_r10 = piStack_184;
  }
  uVar4 = 0;
  if (param_3[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(param_3[0x10],unaff_r11,0);
  UIControl::set_Id(param_3,unaff_r11,0);
  UIControl::set_Enable(param_3,1,0);
  if (param_3[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_12c,param_3[0xf],0);
  uStack_1c0 = uStack_120;
  iStack_1bc = 0;
  UISliderIAP.UIIAPIcon::set_Rect(param_3,uStack_12c,uStack_128,uStack_124);
  if (iStack_174 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_b8,0x11);
  (*(code *)*puStack_b4)(uStack_b8,param_3);
  unaff_r11 = unaff_r11 + 1;
  iStack_158 = iStack_158 + 4;
  piVar13 = piVar12;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar10 = *piStack_168;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *piStack_168;
  }
  iVar5 = iStack_158;
  piVar12 = *(int **)(*(int *)(iVar10 + 0x50) + 0x9c);
  param_3 = piVar13;
  if (piVar12 == (int *)0x0) goto LAB_001e36a8;
  iVar2 = iStack_158 + -4;
  if ((uint)piVar12[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar2 < piVar12[5]) {
    unaff_r11 = func_0x00e919f4(*puStack_16c);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == 0) goto LAB_001e36a8;
    uVar4 = iVar5 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar4,0);
    uStack_1c0 = 8;
    iStack_1bc = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar2 = *piVar13;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *piVar13;
    }
    iVar10 = *(int *)(*(int *)(iVar2 + 0x50) + 0x24);
    iVar2 = 0;
    piVar12 = piVar13;
    if (iVar10 == 0) goto LAB_001e36a8;
    param_3 = (int *)(iVar5 + -4);
    if (*(int **)(iVar10 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_130 = *(undefined4 *)(iVar10 + iStack_158 * 4);
    uVar4 = func_0x00e91990(*puStack_170,&uStack_130);
    if (((*(byte *)(*piStack_160 + 0xad) & 1) != 0) && (*(int *)(*piStack_160 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,*puStack_180,uVar4,0);
    iVar2 = 0;
    uStack_1c0 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_15c,1,uVar3);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_1c0 = 7;
    iStack_1bc = 0;
    UnitUI::GetModulePositionRect(&uStack_140,unaff_r10,0,0);
    uVar9 = uStack_140;
    iVar10 = *(int *)(*(int *)(*piVar13 + 0x50) + 0x28);
    iVar2 = 0;
    if (iVar10 == 0) goto LAB_001e36a8;
    iStack_174 = iStack_13c;
    puStack_178 = puStack_138;
    piStack_17c = piStack_134;
    if (*(int **)(iVar10 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_144 = *(int *)(iVar10 + iStack_158 * 4) / 1000;
    uVar3 = func_0x00e91990(*puStack_170,&iStack_144);
    iVar2 = 0;
    uStack_1c0 = 0;
    uVar3 = System.String::Concat(0,*puStack_164,uVar3,*puStack_18c);
    uStack_1c0 = uVar9;
    iStack_1bc = iStack_174;
    puStack_1b8 = puStack_178;
    piStack_1b4 = piStack_17c;
    uStack_1b0 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_15c,1,uVar3);
    uVar4 = uVar9;
    if (*(int *)(unaff_r11 + 0x40) == 0) goto LAB_001e36a8;
    UIControl::set_Id(*(int *)(unaff_r11 + 0x40),param_3,0);
    UIControl::set_Id(unaff_r11,param_3,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar4 = uStack_190;
    if (*(int *)(unaff_r11 + 0x3c) == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_154,*(int *)(unaff_r11 + 0x3c),0);
    uStack_1c0 = uStack_148;
    iStack_1bc = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_154,uStack_150,uStack_14c);
    if (uVar4 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_b8,0x11,uVar4);
    (*(code *)*puStack_b4)(uStack_b8,unaff_r11);
    iStack_158 = iStack_158 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_194 + 100) != 0) {
    func_0x00e97d5c(&uStack_b8,0x16);
    (*(code *)*puStack_b4)(uStack_b8,uVar4);
    return;
  }
LAB_001e36a8:
  uVar17 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar17 >> 0x20);
  iVar10 = (int)uVar17;
  uStack_1c4 = 0x1e36ad;
  uStack_1e8 = auVar16._0_8_;
  piStack_1e0 = param_3;
  piStack_1dc = unaff_r10;
  uStack_1d8 = unaff_r11;
  iStack_1d4 = iVar2;
  piStack_1d0 = piVar12;
  uStack_1cc = uVar4;
  pppppiStack_1c8 = &ppppiStack_70;
  if (cRam0141e398 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e398 = '\x01';
  }
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_228 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_200 = 0;
  uStack_210 = 0;
  uStack_220 = 0;
  uStack_230 = 0;
  *(char *)(iVar10 + 0x6c) = (char)((ulonglong)uVar17 >> 0x20);
  uStack_21c = uStack_22c;
  uStack_218 = uStack_228;
  uStack_214 = uStack_224;
  uStack_20c = uStack_22c;
  uStack_208 = uStack_228;
  uStack_204 = uStack_224;
  uStack_1fc = uStack_22c;
  uStack_1f8 = uStack_228;
  uStack_1f4 = uStack_224;
  if (*(int *)(iVar10 + 0x5c) != 0) {
    uVar4 = 0;
    puVar14 = &uStack_1f0;
    while( true ) {
      func_0x00e97d5c(puVar14,0x14);
      iVar2 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar2 <= (int)uVar4) break;
      if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
      iVar2 = 0;
      while( true ) {
        func_0x00e97d5c(puVar14,0x1f);
        iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,uVar4);
        if (iVar5 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar14,0x14);
        iVar5 = (*(code *)*puStack_1ec)(uStack_1f0);
        if (iVar5 <= iVar2) break;
        if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar14,0x1f);
        iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,uVar4);
        if (iVar5 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar14,0x1f);
        iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,iVar2);
        if (iVar5 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar5,0,0);
        if (uVar9 == uVar4) {
          if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar14,0x1f);
          iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,uVar9);
          if (iVar5 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar14,0x1f);
          iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,iVar2);
          if (iVar5 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar5,1,0);
        }
        iVar2 = iVar2 + 1;
        if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar4 = uVar4 + 1;
      if (*(int *)(iVar10 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar2 = *(int *)(iVar10 + 0x60);
    if (iVar2 != 0) {
      uVar4 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar10 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar2 = (*(code *)*puStack_1ec)(uStack_1f0,uVar9);
    if (iVar2 == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x14);
    uVar3 = (*(code *)*puStack_1ec)(uStack_1f0);
    uVar3 = ___modsi3(uVar4,uVar3);
    iVar2 = *(int *)(iVar10 + 0x60);
    if (iVar2 == 0) break;
    if (*(uint *)(iVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar10 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,uVar9);
    if (iVar5 == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,uVar3);
    if (iVar5 == 0) break;
    UIImage::get_Rect(&uStack_240,iVar5,0);
    iVar2 = *(int *)(iVar2 + uVar4 * 4 + 0x10);
    if (iVar2 == 0) break;
    puVar14 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar2,uStack_240,uStack_23c,uStack_238,uStack_234,0);
    iVar2 = *(int *)(iVar10 + 0x60);
    uVar4 = uVar4 + 1;
    if (iVar2 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar2 + 0xc) <= (int)uVar4) {
      if (*(int *)(iVar10 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar10 + 0x68),0);
        iVar2 = Res2DManager::GetInstance(0,0);
        if (iVar2 != 0) {
          puVar14 = *(undefined4 **)(iVar2 + 0x1c);
        }
        if (iVar2 != 0 && puVar14 != (undefined4 *)0x0) {
          if ((uint)puVar14[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar10 + 100) == 0) goto LAB_001e39ac;
          iStack_274 = puVar14[0x19];
          uVar4 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1f0,0x14);
    iVar2 = (*(code *)*puStack_1ec)(uStack_1f0);
    if (iVar2 <= (int)uVar4) goto LAB_001e39b0;
    if (*(int *)(iVar10 + 100) == 0) goto LAB_001e3b42;
    iVar15 = *(int *)(iVar10 + 0x68);
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,uVar9);
    iVar2 = extraout_r2_00;
    if (iVar5 != 0) {
      iVar2 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar5 == 0 || iVar2 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    uVar3 = (*(code *)*puStack_1ec)(uStack_1f0,uVar4);
    if (iVar15 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1f0,0x11,iVar15);
    (*(code *)*puStack_1ec)(uStack_1f0,uVar3);
    uVar4 = uVar4 + 1;
    if (*(int *)(iVar10 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,uVar9);
    iVar2 = extraout_r2;
    if (iVar5 != 0) {
      iVar2 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar5 == 0 || iVar2 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_274 != 0) {
    UnitUI::GetModulePositionRect(&uStack_250,iStack_274,0,0,2,0);
    uStack_200 = uStack_250;
    uStack_1fc = uStack_24c;
    uStack_1f8 = uStack_248;
    uStack_1f4 = uStack_244;
    if (*(int *)(iVar10 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_260,*(int *)(iVar10 + 0x48),0);
      uStack_220 = uStack_260;
      uStack_21c = uStack_25c;
      uStack_218 = uStack_258;
      uStack_214 = uStack_254;
      uVar3 = UnityEngine.Rect::get_y(&uStack_220,0);
      if (*(int *)(iVar10 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_270,*(int *)(iVar10 + 0x48),0);
        uStack_230 = uStack_270;
        uStack_22c = uStack_26c;
        uStack_228 = uStack_268;
        uStack_224 = uStack_264;
        uVar6 = UnityEngine.Rect::get_height(&uStack_230,0);
        uVar7 = UnityEngine.Rect::get_height(&uStack_200,0);
        puVar11 = PTR_DAT_0127ccd8;
        iVar2 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar11;
        }
        uVar18 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
        uVar4 = *(uint *)(*(int *)(iVar2 + 0x50) + 8);
        uVar17 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
        uVar18 = FloatVectorAdd(uVar18,0x41f0000041f00000,2);
        uVar17 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar17,2);
        uVar17 = FloatVectorSub(uVar17,uVar18,2,0x20);
        uVar3 = UnityEngine.Rect::get_height(&uStack_200,0);
        uVar18 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar18,&uStack_210,0,(int)uVar17,uVar4,(int)uVar18,0);
        if (*(int *)(iVar10 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar10 + 0x68),uStack_210,uStack_20c,uStack_208,uStack_204,0);
          uVar3 = UnityEngine.Rect::get_width(&uStack_200,0);
          iVar5 = *(int *)(iVar10 + 0x68);
          iVar2 = extraout_r2_01;
          if (iVar5 != 0) {
            iVar2 = *(int *)(iVar5 + 0x3c);
          }
          if (iVar5 != 0 && iVar2 != 0) {
            auVar16._0_8_ = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1f0,0x14);
            uVar3 = (*(code *)*puStack_1ec)(uStack_1f0);
            uVar4 = uStack_208;
            uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar17 = FloatVectorMult(auVar16._0_8_,uVar17,2,0x20);
            UISliderIAP::SetScroller
                      (iVar5,0,(int)uVar17,auVar16._0_4_,uStack_210,uStack_20c,uStack_208,uStack_204
                       ,0);
            if (*(int *)(iVar10 + 0x68) != 0) {
              UISliderIAP::SetSelection(*(int *)(iVar10 + 0x68),0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar2 = -uVar4;
  if (cRam0141e498 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar3;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar2,0);
  *(undefined4 *)(iVar2 + 0x3c) = extraout_r1;
  puVar11 = PTR_DAT_0127ee68;
  iVar10 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar11;
  }
  *(uint *)(iVar2 + 0x60) = (uint)**(byte **)(iVar10 + 0x50);
  return;
}



