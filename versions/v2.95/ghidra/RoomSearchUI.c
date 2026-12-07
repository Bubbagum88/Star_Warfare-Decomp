// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RoomSearchUI__Clear (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1ed0b4

int RoomSearchUI::Clear(int *****param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int ****ppppiVar13;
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
  undefined4 *unaff_r4;
  int *****pppppiVar14;
  int *piVar15;
  int *****unaff_r6;
  int *****pppppiVar16;
  int ***pppiVar17;
  int *****unaff_r8;
  int *****unaff_r11;
  int **ppiVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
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
  undefined4 *puStack_178;
  int iStack_174;
  int iStack_170;
  undefined *puStack_16c;
  int *****pppppiStack_168;
  undefined4 uStack_164;
  int *****pppppiStack_160;
  undefined1 ***pppuStack_15c;
  undefined4 uStack_158;
  int *****pppppiStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int *****pppppiStack_13c;
  int iStack_138;
  int *****pppppiStack_134;
  int *****pppppiStack_130;
  int *****pppppiStack_12c;
  int *****pppppiStack_128;
  undefined1 **ppuStack_124;
  undefined4 uStack_120;
  int *****pppppiStack_11c;
  int *****pppppiStack_118;
  int *****pppppiStack_114;
  int **ppiStack_110;
  int *****pppppiStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int *****pppppiStack_100;
  undefined4 *puStack_fc;
  int *****pppppiStack_f8;
  int *****pppppiStack_f4;
  int **ppiStack_f0;
  int ****ppppiStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *****pppppiStack_d0;
  int ****ppppiStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *****pppppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *****pppppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *****pppppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *****pppppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *****pppppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *****pppppiStack_50;
  int ****ppppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 in_stack_ffffffd8;
  undefined4 *in_stack_ffffffdc;
  undefined1 auStack_1e [2];
  undefined1 *puStack_14;
  undefined4 uStack_10;
  
  if (param_1[0x14] != (int ****)0x0) {
    UIComboBox::Clear(param_1[0x14],0);
    if (param_1[0x15] != (int ****)0x0) {
      UIComboBox::Clear(param_1[0x15],0);
      if (param_1[0x16] != (int ****)0x0) {
        UIComboBox::Clear(param_1[0x16],0);
        if (param_1[0x17] != (int ****)0x0) {
          UIComboBox::Clear(param_1[0x17],0);
          if (param_1[0x18] != (int ****)0x0) {
            UIComboBox::Clear(param_1[0x18],0);
            if (param_1[0x1f] != (int ****)0x0) {
              UISliderNum::Clear(param_1[0x1f],0);
              if (param_1[0x20] != (int ****)0x0) {
                UISliderNum::Clear(param_1[0x20],0);
                if (param_1[0xd] != (int ****)0x0) {
                  func_0x00e97d5c(&uStack_10,0x1f);
                  iVar6 = (*(code *)*unaff_r4)(uStack_10);
                  return iVar6;
                }
                uVar19 = func_0x00e899f0(param_1,0);
                iVar6 = (int)((ulonglong)uVar19 >> 0x20);
                puStack_14 = (undefined1 *)0x8927f;
                if ((iVar6 == 0) ||
                   (UIMarquee.UINumIcon::SetParentEx(iVar6,(int)uVar19),
                   *(int *)((int)uVar19 + 0x3c) == 0)) {
                  iVar6 = func_0x00e899f0();
                  UIControl::set_Visible(iVar6,1,0);
                  *(undefined1 *)(iVar6 + 0x21) = 1;
                  return iVar6;
                }
                func_0x00e97d5c(auStack_1e + -10,0x16);
                iVar6 = (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,iVar6);
                return iVar6;
              }
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_10 = 0x1f1113;
  pppppiVar14 = (int *****)0x141e44c;
  puStack_14 = auStack_1e + 0x16;
  if (cRam0141e44c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar7;
    uVar7 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x37a);
    *(undefined4 *)PTR_DAT_0127efd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d6);
    *(undefined4 *)PTR_DAT_0127f134 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d7);
    *(undefined4 *)PTR_DAT_0127f138 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d8);
    *(undefined4 *)PTR_DAT_0127f13c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d9);
    *(undefined4 *)PTR_DAT_0127f140 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4da);
    *(undefined4 *)PTR_DAT_0127f144 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e44c = '\x01';
  }
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppppiStack_4c = (int ****)0x0;
  iVar8 = *(int *)(iVar6 + 8);
  iVar9 = 0;
  if (iVar8 != 0) {
    iVar9 = *(int *)(iVar8 + 0x24);
  }
  if (iVar8 != 0 && iVar9 != 0) {
    UIManager::RemoveAll(iVar9,0);
    iVar8 = *(int *)(iVar6 + 8);
    iVar9 = 0;
    if (iVar8 != 0) {
      iVar9 = *(int *)(iVar8 + 0x28);
    }
    if (iVar8 != 0 && iVar9 != 0) {
      UIManager::RemoveAll(iVar9,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
        GameMode::set_ModePlay(iVar9,9,0);
        iVar9 = Res2DManager::GetInstance(0,0);
        if (iVar9 != 0) {
          pppppiVar14 = *(int ******)(iVar9 + 0x1c);
        }
        if (iVar9 != 0 && pppppiVar14 != (int *****)0x0) {
          if (pppppiVar14[3] < (int ****)0x5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (int *****)PTR_DAT_0127d3a0;
          pppppiVar16 = (int *****)pppppiVar14[8];
          if (pppppiVar16 == (int *****)0x0) {
            UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f134,0);
            return 0;
          }
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar9,0);
          *(int *)(iVar6 + 0x18) = iVar9;
          param_1 = (int *****)PTR_DAT_0127ee5c;
          if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pppppiVar14 = (int *****)0x0;
          unaff_r6 = pppppiVar16;
          if (iVar9 != 0) {
            unaff_r11 = (int *****)0x0;
            pppppiStack_100 = param_1;
            pppppiStack_11c = (int *****)0x0;
            UIImage::AddObject(iVar9,pppppiVar16,0,**(undefined4 **)((int)*param_1 + 0x50));
            iVar9 = *(int *)(iVar6 + 0x18);
            pppppiVar14 = (int *****)0x0;
            param_1 = pppppiVar16;
            if (iVar9 != 0) {
              UIImage::GetObjectRect(&uStack_5c,iVar9,0);
              pppppiStack_11c = pppppiStack_50;
              pppppiStack_118 = (int *****)0x0;
              UIImage::set_Rect(iVar9,uStack_5c,uStack_58,uStack_54);
              unaff_r6 = *(int ******)(iVar6 + 8);
              pppppiVar14 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              UIPanelX::_ctor(pppppiVar14,0);
              pppppiVar14[0xf] = (int ****)unaff_r6;
              *(int ******)(iVar6 + 0x10) = pppppiVar14;
              if (pppppiVar14 != (int *****)0x0) {
                NavigationBarUI::Create(pppppiVar14);
                if ((*(int *)(iVar6 + 0x10) != 0) &&
                   (NavigationBarUI::SetTitle
                              (*(int *)(iVar6 + 0x10),*(undefined4 *)PTR_DAT_0127f138),
                   *(int *)(iVar6 + 0x10) != 0)) {
                  func_0x00e97d5c(&uStack_3c,0xe);
                  (*(code *)*puStack_38)(uStack_3c);
                  ppiStack_f0 = (int **)PTR_DAT_0127d3c8;
                  pppppiVar14 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
                  unaff_r6 = (int *****)0x0;
                  UITextButton::_ctor(pppppiVar14,0);
                  *(int ******)(iVar6 + 0x1c) = pppppiVar14;
                  if (pppppiVar14 != (int *****)0x0) {
                    pppppiStack_11c = (int *****)0x3;
                    pppppiStack_118 = (int *****)0x0;
                    UIButtonBase::AddObject(pppppiVar14,0,pppppiVar16,0);
                    if (*(int *)(iVar6 + 0x1c) != 0) {
                      unaff_r6 = (int *****)0x0;
                      puStack_104 = unaff_r8;
                      pppppiStack_11c = (int *****)0x2;
                      pppppiStack_118 = (int *****)0x0;
                      UIButtonBase::AddObject(*(int *)(iVar6 + 0x1c),1,pppppiVar16,0);
                      iVar9 = *(int *)(iVar6 + 0x1c);
                      pppppiVar14 = (int *****)0x0;
                      if (iVar9 != 0) {
                        UIButtonBase::GetObjectRect(&uStack_6c,iVar9,0,0);
                        pppppiStack_11c = pppppiStack_60;
                        pppppiStack_118 = (int *****)0x0;
                        UITextButton::set_Rect(iVar9,uStack_6c,uStack_68,uStack_64);
                        pppppiVar14 = (int *****)PTR_DAT_0127ccd8;
                        unaff_r8 = *(int ******)(iVar6 + 0x1c);
                        iVar9 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar9 = (int)*pppppiVar14;
                        }
                        puVar1 = PTR_DAT_0127d408;
                        pppppiStack_f4 = pppppiVar14;
                        pppppiStack_f8 = pppppiVar16;
                        if (unaff_r8 != (int *****)0x0) {
                          iVar9 = *(int *)(iVar9 + 0x50);
                          unaff_r11 = (int *****)0x0;
                          unaff_r6 = *(int ******)(iVar9 + 0xf8);
                          pppppiVar14 = *(int ******)(iVar9 + 0xfc);
                          pppppiStack_114 = *(int ******)(iVar9 + 0x100);
                          puStack_fc = (undefined4 *)PTR_DAT_0127d408;
                          ppiStack_110 = (int **)0x0;
                          pppppiStack_11c = unaff_r6;
                          pppppiStack_118 = pppppiVar14;
                          UITextButton::SetText
                                    (unaff_r8,*(undefined4 *)PTR_DAT_0127d408,
                                     *(undefined4 *)PTR_DAT_0127f13c,*(undefined4 *)(iVar9 + 0xf4));
                          param_1 = (int *****)puVar1;
                          if (*(int *)(iVar6 + 0x1c) != 0) {
                            pppiVar17 = (*pppppiStack_f4)[0x14];
                            pppppiStack_118 = (int *****)pppiVar17[0x3d];
                            pppppiStack_114 = (int *****)pppiVar17[0x3e];
                            ppiStack_110 = pppiVar17[0x3f];
                            unaff_r6 = (int *****)pppiVar17[0x40];
                            uStack_108 = 0;
                            pppppiStack_11c = unaff_r6;
                            pppppiStack_10c = unaff_r6;
                            UITextButton::SetTextColor();
                            pppppiVar14 = (int *****)func_0x00e919f4(*ppiStack_f0);
                            UITextButton::_ctor(pppppiVar14,0);
                            param_1 = pppppiStack_f8;
                            *(int ******)(iVar6 + 0x20) = pppppiVar14;
                            if (pppppiVar14 != (int *****)0x0) {
                              unaff_r6 = (int *****)0x0;
                              pppppiStack_11c = (int *****)0x5;
                              pppppiStack_118 = (int *****)0x0;
                              UIButtonBase::AddObject(pppppiVar14,0,pppppiStack_f8,0);
                              if (*(int *)(iVar6 + 0x20) != 0) {
                                pppppiStack_11c = (int *****)0x4;
                                pppppiStack_118 = (int *****)0x0;
                                UIButtonBase::AddObject(*(int *)(iVar6 + 0x20),1,param_1,0);
                                pppppiVar14 = *(int ******)(iVar6 + 0x20);
                                if (pppppiVar14 != (int *****)0x0) {
                                  unaff_r11 = (int *****)0x0;
                                  UIButtonBase::GetObjectRect(&uStack_7c,pppppiVar14,0,0);
                                  pppppiStack_11c = pppppiStack_70;
                                  pppppiStack_118 = (int *****)0x0;
                                  UITextButton::set_Rect(pppppiVar14,uStack_7c,uStack_78,uStack_74);
                                  pppppiVar16 = pppppiStack_f4;
                                  if (*(int *)(iVar6 + 0x20) != 0) {
                                    pppiVar17 = (*pppppiStack_f4)[0x14];
                                    pppppiVar14 = (int *****)pppiVar17[0x3e];
                                    unaff_r6 = (int *****)pppiVar17[0x3f];
                                    param_1 = (int *****)pppiVar17[0x40];
                                    ppiStack_110 = (int **)0x0;
                                    pppppiStack_11c = pppppiVar14;
                                    pppppiStack_118 = unaff_r6;
                                    pppppiStack_114 = param_1;
                                    UITextButton::SetText
                                              (*(int *)(iVar6 + 0x20),*puStack_fc,
                                               *(undefined4 *)PTR_DAT_0127f140,pppiVar17[0x3d]);
                                    unaff_r8 = pppppiVar16;
                                    if (*(int *)(iVar6 + 0x20) != 0) {
                                      unaff_r11 = (int *****)0x0;
                                      pppiVar17 = (*pppppiVar16)[0x14];
                                      pppppiStack_118 = (int *****)pppiVar17[0x3d];
                                      pppppiStack_114 = (int *****)pppiVar17[0x3e];
                                      ppiStack_110 = pppiVar17[0x3f];
                                      pppppiStack_11c = (int *****)pppiVar17[0x40];
                                      uStack_108 = 0;
                                      pppppiStack_10c = pppppiStack_11c;
                                      UITextButton::SetTextColor();
                                      pppppiVar14 = (int *****)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890)
                                      ;
                                      UIClickButton::_ctor(pppppiVar14,0);
                                      param_1 = pppppiStack_f8;
                                      unaff_r6 = pppppiStack_100;
                                      *(int ******)(iVar6 + 0x24) = pppppiVar14;
                                      if (pppppiVar14 != (int *****)0x0) {
                                        pppppiStack_11c = (int *****)(*pppppiStack_100)[0x14][1];
                                        pppppiStack_118 = (int *****)0x0;
                                        UIButtonBase::AddObject(pppppiVar14,0,pppppiStack_f8,0);
                                        if (*(int *)(iVar6 + 0x24) != 0) {
                                          ppppiVar13 = *unaff_r6;
                                          unaff_r6 = (int *****)0x0;
                                          pppppiStack_11c = (int *****)ppppiVar13[0x14][2];
                                          pppppiStack_118 = (int *****)0x0;
                                          UIButtonBase::AddObject
                                                    (*(int *)(iVar6 + 0x24),1,param_1,0);
                                          iVar9 = *(int *)(iVar6 + 0x24);
                                          pppppiVar14 = (int *****)0x0;
                                          if (iVar9 != 0) {
                                            UIButtonBase::GetObjectRect(&uStack_8c,iVar9,0,0);
                                            pppppiStack_11c = pppppiStack_80;
                                            pppppiStack_118 = (int *****)0x0;
                                            UIClickButton::set_Rect
                                                      (iVar9,uStack_8c,uStack_88,uStack_84);
                                            *(undefined1 *)(iVar6 + 0x98) = 0;
                                            pppppiVar14 = (int *****)func_0x00e919f4(*ppiStack_f0);
                                            UITextButton::_ctor(pppppiVar14,0);
                                            *(int ******)(iVar6 + 0x74) = pppppiVar14;
                                            if (pppppiVar14 != (int *****)0x0) {
                                              unaff_r6 = (int *****)0x0;
                                              pppppiStack_11c = (int *****)0x16;
                                              pppppiStack_118 = (int *****)0x0;
                                              UIButtonBase::AddObject(pppppiVar14,0,param_1,0);
                                              if (*(int *)(iVar6 + 0x74) != 0) {
                                                pppppiStack_11c = (int *****)0x15;
                                                pppppiStack_118 = (int *****)0x0;
                                                UIButtonBase::AddObject
                                                          (*(int *)(iVar6 + 0x74),1,param_1,0);
                                                iVar9 = *(int *)(iVar6 + 0x74);
                                                pppppiVar14 = (int *****)0x0;
                                                if (iVar9 != 0) {
                                                  unaff_r6 = (int *****)0x0;
                                                  UIButtonBase::GetObjectRect(&uStack_9c,iVar9,0,0);
                                                  pppppiStack_11c = pppppiStack_90;
                                                  pppppiStack_118 = (int *****)0x0;
                                                  UITextButton::set_Rect
                                                            (iVar9,uStack_9c,uStack_98,uStack_94);
                                                  MultiPlayerUI::SetAdvancedBtnText(iVar6);
                                                  iVar9 = func_0x00e919f4(*puStack_104);
                                                  UIImage::_ctor(iVar9,0);
                                                  *(int *)(iVar6 + 0x2c) = iVar9;
                                                  pppppiVar14 = (int *****)0x0;
                                                  if (iVar9 != 0) {
                                                    pppppiStack_11c = (int *****)0x0;
                                                    UIImage::AddObject(iVar9,param_1,0,0x12);
                                                    pppppiVar14 = *(int ******)(iVar6 + 0x2c);
                                                    if (pppppiVar14 != (int *****)0x0) {
                                                      unaff_r6 = (int *****)0x0;
                                                      UIImage::GetObjectRect
                                                                (&uStack_ac,pppppiVar14,0);
                                                      pppppiStack_11c = pppppiStack_a0;
                                                      pppppiStack_118 = (int *****)0x0;
                                                      UIImage::set_Rect(pppppiVar14,uStack_ac,
                                                                        uStack_a8,uStack_a4);
                                                      if (*(int *)(iVar6 + 0x2c) != 0) {
                                                        UIControl::set_Enable
                                                                  (*(int *)(iVar6 + 0x2c),1,0);
                                                        pppppiStack_11c = (int *****)0x11;
                                                        pppppiStack_118 = (int *****)0x0;
                                                        UnitUI::GetModulePositionRect
                                                                  (&iStack_bc,param_1,0,0);
                                                        piVar15 = (int *)(iVar6 + 0x30);
                                                        *piVar15 = iStack_bc;
                                                        *(undefined4 *)(iVar6 + 0x34) = uStack_b8;
                                                        *(undefined4 *)(iVar6 + 0x38) = uStack_b4;
                                                        *(undefined4 *)(iVar6 + 0x3c) = uStack_b0;
                                                        ppiVar18 = (*pppppiVar16)[0x14][3];
                                                        uVar7 = UnityEngine.Rect::get_y(piVar15,0);
                                                        uVar19 = FloatVectorSub(CONCAT44((int)((
                                                  ulonglong)unaff_d8 >> 0x20),ppiVar18),
                                                  CONCAT44(uVar7,uVar7),2,0x20);
                                                  uVar7 = UnityEngine.Rect::get_height(piVar15,0);
                                                  uVar19 = FloatVectorSub(uVar19,CONCAT44(uVar7,
                                                  uVar7),2,0x20);
                                                  UnityEngine.Rect::set_y(piVar15,(int)uVar19,0);
                                                  pppppiStack_11c = *(int ******)(iVar6 + 0x38);
                                                  pppppiStack_118 = *(int ******)(iVar6 + 0x3c);
                                                  pppppiStack_114 = (int *****)0x0;
                                                  unaff_r6 = &ppppiStack_cc;
                                                  UIConstant::GetRectForScreenAdaptived
                                                            (unaff_r6,0,
                                                             *(undefined4 *)(iVar6 + 0x30),
                                                             *(undefined4 *)(iVar6 + 0x34));
                                                  *piVar15 = (int)ppppiStack_cc;
                                                  *(undefined4 *)(iVar6 + 0x34) = uStack_c8;
                                                  *(undefined4 *)(iVar6 + 0x38) = uStack_c4;
                                                  *(undefined4 *)(iVar6 + 0x3c) = uStack_c0;
                                                  pppppiVar14 = (int *****)
                                                                func_0x00e919f4(*ppiStack_f0);
                                                  UITextButton::_ctor(pppppiVar14,0);
                                                  *(int ******)(iVar6 + 0x28) = pppppiVar14;
                                                  if (pppppiVar14 != (int *****)0x0) {
                                                    unaff_r11 = (int *****)0x0;
                                                    pppppiStack_11c = (int *****)0x7;
                                                    pppppiStack_118 = (int *****)0x0;
                                                    UIButtonBase::AddObject(pppppiVar14,0,param_1,0)
                                                    ;
                                                    if (*(int *)(iVar6 + 0x28) != 0) {
                                                      pppppiStack_11c = (int *****)0x6;
                                                      pppppiStack_118 = (int *****)0x0;
                                                      UIButtonBase::AddObject
                                                                (*(int *)(iVar6 + 0x28),1,param_1,0)
                                                      ;
                                                      iVar9 = *(int *)(iVar6 + 0x28);
                                                      pppppiVar14 = (int *****)0x0;
                                                      if (iVar9 != 0) {
                                                        param_1 = (int *****)0x0;
                                                        UIButtonBase::GetObjectRect
                                                                  (&uStack_dc,iVar9,0,0);
                                                        pppppiStack_11c = pppppiStack_d0;
                                                        pppppiStack_118 = (int *****)0x0;
                                                        UITextButton::set_Rect
                                                                  (iVar9,uStack_dc,uStack_d8,
                                                                   uStack_d4);
                                                        pppppiVar14 = *(int ******)(iVar6 + 0x28);
                                                        if (pppppiVar14 != (int *****)0x0) {
                                                          unaff_r6 = &ppppiStack_ec;
                                                          pppiVar17 = (*pppppiVar16)[0x14];
                                                          ppiStack_f0 = pppiVar17[0x3d];
                                                          param_1 = (int *****)pppiVar17[0x3e];
                                                          unaff_r8 = (int *****)pppiVar17[0x3f];
                                                          unaff_r11 = (int *****)pppiVar17[0x40];
                                                          UITextButton::get_Rect
                                                                    (unaff_r6,pppppiVar14,0);
                                                          ppppiStack_4c = ppppiStack_ec;
                                                          uStack_48 = uStack_e8;
                                                          uStack_44 = uStack_e4;
                                                          uStack_40 = uStack_e0;
                                                          ppiStack_110 = (int **)UnityEngine.Rect::
                                                                                 get_width(&
                                                  ppppiStack_4c,0);
                                                  pppppiStack_10c = (int *****)0x0;
                                                  pppppiStack_11c = param_1;
                                                  pppppiStack_118 = unaff_r8;
                                                  pppppiStack_114 = unaff_r11;
                                                  UITextButton::SetText
                                                            (pppppiVar14,*puStack_fc,
                                                             *(undefined4 *)PTR_DAT_0127f144,
                                                             ppiStack_f0);
                                                  if (*(int *)(iVar6 + 0x28) != 0) {
                                                    param_1 = (int *****)&pppppiStack_118;
                                                    pppiVar17 = (*pppppiStack_f4)[0x14];
                                                    pppppiStack_118 = (int *****)pppiVar17[0x3d];
                                                    pppppiStack_114 = (int *****)pppiVar17[0x3e];
                                                    ppiStack_110 = pppiVar17[0x3f];
                                                    unaff_r6 = (int *****)pppiVar17[0x40];
                                                    uStack_108 = 0;
                                                    pppppiStack_11c = unaff_r6;
                                                    pppppiStack_10c = unaff_r6;
                                                    UITextButton::SetTextColor();
                                                    iVar9 = func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127d3a4);
                                                    UIListRoom::_ctor(iVar9,0);
                                                    *(int *)(iVar6 + 0x40) = iVar9;
                                                    pppppiVar14 = (int *****)0x0;
                                                    if (iVar9 != 0) {
                                                      UIListRoom::Create(iVar9,pppppiStack_f8,0);
                                                      MultiPlayerUI::ResetUIRoom(iVar6,0);
                                                      param_1 = *(int ******)(iVar6 + 8);
                                                      pppppiVar14 = (int *****)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee64);
                                                  UIPanelX::_ctor(pppppiVar14,0);
                                                  pppppiVar14[0xf] = (int ****)param_1;
                                                  *(int ******)(iVar6 + 0x14) = pppppiVar14;
                                                  if ((pppppiVar14 != (int *****)0x0) &&
                                                     (NavigationMenuUI::Create(pppppiVar14),
                                                     *(int *)(iVar6 + 0x14) != 0)) {
                                                    func_0x00e97d5c(&uStack_3c,0xe);
                                                    (*(code *)*puStack_38)(uStack_3c);
                                                    unaff_r6 = *(int ******)(iVar6 + 8);
                                                    pppppiVar14 = (int *****)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127ed14)
                                                    ;
                                                    CreateRoomUI::_ctor(pppppiVar14,unaff_r6);
                                                    *(int ******)(iVar6 + 0x44) = pppppiVar14;
                                                    if ((pppppiVar14 != (int *****)0x0) &&
                                                       (CreateRoomUI::Create(pppppiVar14),
                                                       *(int *)(iVar6 + 0x44) != 0)) {
                                                      func_0x00e97d5c(&uStack_3c,0xd);
                                                      (*(code *)*puStack_38)(uStack_3c);
                                                      param_1 = *(int ******)(iVar6 + 8);
                                                      pppppiVar14 = (int *****)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee9c);
                                                  UIPanelX::_ctor(pppppiVar14,0);
                                                  pppppiVar14[0xf] = (int ****)param_1;
                                                  *(int ******)(iVar6 + 0x48) = pppppiVar14;
                                                  if ((pppppiVar14 != (int *****)0x0) &&
                                                     (PasswordUI::Create(pppppiVar14),
                                                     *(int *)(iVar6 + 0x48) != 0)) {
                                                    func_0x00e97d5c(&uStack_3c,0xd);
                                                    (*(code *)*puStack_38)(uStack_3c);
                                                    param_1 = *(int ******)(iVar6 + 8);
                                                    pppppiVar14 = (int *****)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127eec0)
                                                    ;
                                                    UIPanelX::_ctor(pppppiVar14,0);
                                                    pppppiVar14[0xf] = (int ****)param_1;
                                                    *(int ******)(iVar6 + 0x4c) = pppppiVar14;
                                                    if ((pppppiVar14 != (int *****)0x0) &&
                                                       (Create(pppppiVar14),
                                                       *(int *)(iVar6 + 0x4c) != 0)) {
                                                      func_0x00e97d5c(&uStack_3c,0xd);
                                                      (*(code *)*puStack_38)(uStack_3c);
                                                      pppppiVar14 = (int *****)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127efd8);
                                                  UISliderTab::_ctor(pppppiVar14,0);
                                                  *(int ******)(iVar6 + 0x50) = pppppiVar14;
                                                  if (pppppiVar14 != (int *****)0x0) {
                                                    UISliderTab::Create(pppppiVar14,0);
                                                    MultiPlayerUI::InitRoomCategory(iVar6);
                                                    iVar8 = *(int *)(iVar6 + 8);
                                                    iVar9 = extraout_r2;
                                                    if (iVar8 != 0) {
                                                      iVar9 = *(int *)(iVar8 + 0x24);
                                                    }
                                                    if (iVar8 != 0 && iVar9 != 0) {
                                                      pppppiVar14 = *(int ******)(iVar6 + 0x18);
                                                      func_0x00e97d5c(&uStack_3c,6);
                                                      (*(code *)*puStack_38)(uStack_3c,pppppiVar14);
                                                      iVar8 = *(int *)(iVar6 + 8);
                                                      iVar9 = extraout_r2_00;
                                                      if (iVar8 != 0) {
                                                        iVar9 = *(int *)(iVar8 + 0x24);
                                                      }
                                                      if (iVar8 != 0 && iVar9 != 0) {
                                                        pppppiVar14 = *(int ******)(iVar6 + 0x10);
                                                        func_0x00e97d5c(&uStack_3c,6);
                                                        (*(code *)*puStack_38)
                                                                  (uStack_3c,pppppiVar14);
                                                        iVar8 = *(int *)(iVar6 + 8);
                                                        iVar9 = extraout_r2_01;
                                                        if (iVar8 != 0) {
                                                          iVar9 = *(int *)(iVar8 + 0x24);
                                                        }
                                                        if (iVar8 != 0 && iVar9 != 0) {
                                                          pppppiVar14 = *(int ******)(iVar6 + 0x50);
                                                          func_0x00e97d5c(&uStack_3c,6);
                                                          (*(code *)*puStack_38)
                                                                    (uStack_3c,pppppiVar14);
                                                          iVar8 = *(int *)(iVar6 + 8);
                                                          iVar9 = extraout_r2_02;
                                                          if (iVar8 != 0) {
                                                            iVar9 = *(int *)(iVar8 + 0x24);
                                                          }
                                                          if (iVar8 != 0 && iVar9 != 0) {
                                                            pppppiVar14 = *(int ******)
                                                                           (iVar6 + 0x1c);
                                                            func_0x00e97d5c(&uStack_3c,6);
                                                            (*(code *)*puStack_38)
                                                                      (uStack_3c,pppppiVar14);
                                                            iVar8 = *(int *)(iVar6 + 8);
                                                            iVar9 = extraout_r2_03;
                                                            if (iVar8 != 0) {
                                                              iVar9 = *(int *)(iVar8 + 0x24);
                                                            }
                                                            if (iVar8 != 0 && iVar9 != 0) {
                                                              pppppiVar14 = *(int ******)
                                                                             (iVar6 + 0x20);
                                                              func_0x00e97d5c(&uStack_3c,6);
                                                              (*(code *)*puStack_38)
                                                                        (uStack_3c,pppppiVar14);
                                                              iVar8 = *(int *)(iVar6 + 8);
                                                              iVar9 = extraout_r2_04;
                                                              if (iVar8 != 0) {
                                                                iVar9 = *(int *)(iVar8 + 0x24);
                                                              }
                                                              if (iVar8 != 0 && iVar9 != 0) {
                                                                pppppiVar14 = *(int ******)
                                                                               (iVar6 + 0x28);
                                                                func_0x00e97d5c(&uStack_3c,6);
                                                                (*(code *)*puStack_38)
                                                                          (uStack_3c,pppppiVar14);
                                                                iVar8 = *(int *)(iVar6 + 8);
                                                                iVar9 = extraout_r2_05;
                                                                if (iVar8 != 0) {
                                                                  iVar9 = *(int *)(iVar8 + 0x24);
                                                                }
                                                                if (iVar8 != 0 && iVar9 != 0) {
                                                                  pppppiVar14 = *(int ******)
                                                                                 (iVar6 + 0x40);
                                                                  func_0x00e97d5c(&uStack_3c,6);
                                                                  (*(code *)*puStack_38)
                                                                            (uStack_3c,pppppiVar14);
                                                                  iVar8 = *(int *)(iVar6 + 8);
                                                                  iVar9 = extraout_r2_06;
                                                                  if (iVar8 != 0) {
                                                                    iVar9 = *(int *)(iVar8 + 0x24);
                                                                  }
                                                                  if (iVar8 != 0 && iVar9 != 0) {
                                                                    pppppiVar14 = *(int ******)
                                                                                   (iVar6 + 0x2c);
                                                                    func_0x00e97d5c(&uStack_3c,6);
                                                                    (*(code *)*puStack_38)
                                                                              (uStack_3c,pppppiVar14
                                                                              );
                                                                    iVar8 = *(int *)(iVar6 + 8);
                                                                    iVar9 = extraout_r2_07;
                                                                    if (iVar8 != 0) {
                                                                      iVar9 = *(int *)(iVar8 + 0x24)
                                                                      ;
                                                                    }
                                                                    if (iVar8 != 0 && iVar9 != 0) {
                                                                      pppppiVar14 = *(int ******)
                                                                                     (iVar6 + 0x24);
                                                                      func_0x00e97d5c(&uStack_3c,6);
                                                                      (*(code *)*puStack_38)
                                                                                (uStack_3c,
                                                                                 pppppiVar14);
                                                                      iVar8 = *(int *)(iVar6 + 8);
                                                                      iVar9 = extraout_r2_08;
                                                                      if (iVar8 != 0) {
                                                                        iVar9 = *(int *)(iVar8 + 
                                                  0x24);
                                                  }
                                                  if (iVar8 != 0 && iVar9 != 0) {
                                                    pppppiVar14 = *(int ******)(iVar6 + 0x74);
                                                    func_0x00e97d5c(&uStack_3c,6);
                                                    (*(code *)*puStack_38)(uStack_3c,pppppiVar14);
                                                    iVar8 = *(int *)(iVar6 + 8);
                                                    iVar9 = extraout_r2_09;
                                                    if (iVar8 != 0) {
                                                      iVar9 = *(int *)(iVar8 + 0x28);
                                                    }
                                                    if (iVar8 != 0 && iVar9 != 0) {
                                                      pppppiVar14 = *(int ******)(iVar6 + 0x14);
                                                      func_0x00e97d5c(&uStack_3c,6);
                                                      (*(code *)*puStack_38)(uStack_3c,pppppiVar14);
                                                      iVar8 = *(int *)(iVar6 + 8);
                                                      iVar9 = extraout_r2_10;
                                                      if (iVar8 != 0) {
                                                        iVar9 = *(int *)(iVar8 + 0x28);
                                                      }
                                                      if (iVar8 != 0 && iVar9 != 0) {
                                                        pppppiVar14 = *(int ******)(iVar6 + 0x48);
                                                        func_0x00e97d5c(&uStack_3c,6);
                                                        (*(code *)*puStack_38)
                                                                  (uStack_3c,pppppiVar14);
                                                        iVar8 = *(int *)(iVar6 + 8);
                                                        iVar9 = extraout_r2_11;
                                                        if (iVar8 != 0) {
                                                          iVar9 = *(int *)(iVar8 + 0x28);
                                                        }
                                                        if (iVar8 != 0 && iVar9 != 0) {
                                                          pppppiVar14 = *(int ******)(iVar6 + 0x44);
                                                          func_0x00e97d5c(&uStack_3c,6);
                                                          (*(code *)*puStack_38)
                                                                    (uStack_3c,pppppiVar14);
                                                          iVar8 = *(int *)(iVar6 + 8);
                                                          iVar9 = extraout_r2_12;
                                                          if (iVar8 != 0) {
                                                            iVar9 = *(int *)(iVar8 + 0x28);
                                                          }
                                                          if (iVar8 != 0 && iVar9 != 0) {
                                                            uVar7 = *(undefined4 *)(iVar6 + 0x4c);
                                                            func_0x00e97d5c(&uStack_3c,6);
                                                            (*(code *)*puStack_38)(uStack_3c,uVar7);
                                                            unaff_r8 = (int *****)PTR_DAT_0127e7f0;
                                                            param_1 = *(int ******)(iVar6 + 8);
                                                            pppppiVar14 = (int *****)
                                                                          func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127e7f0);
                                                  UIPanelX::_ctor(pppppiVar14,0);
                                                  pppppiVar14[0xf] = (int ****)param_1;
                                                  *(int ******)(iVar6 + 0x94) = pppppiVar14;
                                                  if (pppppiVar14 != (int *****)0x0) {
                                                    MessageBoxUI::Create(pppppiVar14);
                                                    iVar9 = UIConstant::GetMessage(0,0x15,0);
                                                    if (iVar9 != 0) {
                                                      pppppiVar14 = (int *****)
                                                                    System.String::Replace
                                                                              (iVar9,*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0
                                                  );
                                                  iVar9 = (int)*unaff_r8;
                                                  unaff_r6 = *(int ******)(iVar6 + 0x94);
                                                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar9 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar9 = (int)*unaff_r8;
                                                  }
                                                  if ((unaff_r6 != (int *****)0x0) &&
                                                     (MessageBoxUI::CreateConfirm
                                                                (unaff_r6,pppppiVar14,
                                                                 *(undefined1 *)
                                                                  (*(int *)(iVar9 + 0x50) + 0x2c),
                                                                 *(undefined1 *)
                                                                  (*(int *)(iVar9 + 0x50) + 0x16)),
                                                     *(int *)(iVar6 + 0x94) != 0)) {
                                                    func_0x00e97d5c(&uStack_3c,0xd);
                                                    (*(code *)*puStack_38)(uStack_3c);
                                                    iVar8 = *(int *)(iVar6 + 8);
                                                    iVar9 = extraout_r2_13;
                                                    if (iVar8 != 0) {
                                                      iVar9 = *(int *)(iVar8 + 0x28);
                                                    }
                                                    if (iVar8 != 0 && iVar9 != 0) {
                                                      uVar7 = *(undefined4 *)(iVar6 + 0x94);
                                                      func_0x00e97d5c(&uStack_3c,6);
                                                      (*(code *)*puStack_38)(uStack_3c,uVar7);
                                                      unaff_r6 = *(int ******)(iVar6 + 8);
                                                      pppppiVar14 = (int *****)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee68);
                                                  NetLoadingUI::_ctor(pppppiVar14,unaff_r6);
                                                  *(int ******)(iVar6 + 0x58) = pppppiVar14;
                                                  if ((pppppiVar14 != (int *****)0x0) &&
                                                     (NetLoadingUI::Create(pppppiVar14),
                                                     *(int *)(iVar6 + 0x58) != 0)) {
                                                    func_0x00e97d5c(&uStack_3c,0xd);
                                                    (*(code *)*puStack_38)(uStack_3c);
                                                    iVar8 = *(int *)(iVar6 + 8);
                                                    iVar9 = extraout_r2_14;
                                                    if (iVar8 != 0) {
                                                      iVar9 = *(int *)(iVar8 + 0x28);
                                                    }
                                                    if (iVar8 != 0 && iVar9 != 0) {
                                                      uVar7 = *(undefined4 *)(iVar6 + 0x58);
                                                      func_0x00e97d5c(&uStack_3c,6);
                                                      (*(code *)*puStack_38)(uStack_3c,uVar7);
                                                      return 1;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_120 = 0x1f1e99;
  uVar7 = 0x141e45c;
  pppppiStack_13c = unaff_r8;
  iStack_138 = iVar6;
  pppppiStack_134 = unaff_r11;
  pppppiStack_130 = param_1;
  pppppiStack_12c = pppppiVar14;
  pppppiStack_128 = unaff_r6;
  ppuStack_124 = &puStack_14;
  if (cRam0141e45c == '\0') {
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4dc);
    *(undefined4 *)PTR_DAT_0127f14c = uVar10;
    cRam0141e45c = '\x01';
  }
  puVar1 = PTR_DAT_0127ccd8;
  iVar8 = *(int *)(iVar9 + 0x74);
  iVar6 = *(int *)PTR_DAT_0127ccd8;
  if (*(char *)(iVar9 + 0x98) == '\0') {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar6 + 0x50);
      unaff_r6 = *(int ******)(iVar6 + 0xf8);
      uStack_150 = *(undefined4 *)(iVar6 + 0xfc);
      param_1 = (int *****)0x0;
      uStack_14c = *(undefined4 *)(iVar6 + 0x100);
      uStack_148 = 0;
      pppppiStack_154 = unaff_r6;
      UITextButton::SetText
                (iVar8,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)PTR_DAT_0127f148,
                 *(undefined4 *)(iVar6 + 0xf4));
      if (*(int *)(iVar9 + 0x74) != 0) {
        iVar6 = *(int *)(*(int *)puVar1 + 0x50);
        uStack_150 = *(undefined4 *)(iVar6 + 0xf4);
        uStack_14c = *(undefined4 *)(iVar6 + 0xf8);
        uStack_148 = *(undefined4 *)(iVar6 + 0xfc);
        uStack_144 = *(undefined4 *)(iVar6 + 0x100);
        goto LAB_001f2016;
      }
    }
  }
  else {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar6 + 0x50);
      param_1 = *(int ******)(iVar6 + 0xf8);
      uVar7 = *(undefined4 *)(iVar6 + 0xfc);
      unaff_r6 = (int *****)0x0;
      uStack_14c = *(undefined4 *)(iVar6 + 0x100);
      uStack_148 = 0;
      pppppiStack_154 = param_1;
      uStack_150 = uVar7;
      UITextButton::SetText
                (iVar8,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)PTR_DAT_0127f14c,
                 *(undefined4 *)(iVar6 + 0xf4));
      if (*(int *)(iVar9 + 0x74) != 0) {
        iVar6 = *(int *)(*(int *)puVar1 + 0x50);
        uStack_150 = *(undefined4 *)(iVar6 + 0xf4);
        uStack_14c = *(undefined4 *)(iVar6 + 0xf8);
        uStack_148 = *(undefined4 *)(iVar6 + 0xfc);
        uStack_144 = *(undefined4 *)(iVar6 + 0x100);
LAB_001f2016:
        uStack_140 = 0;
        pppppiStack_154 = (int *****)uStack_144;
        iVar6 = UITextButton::SetTextColor();
        return iVar6;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar11 = (int)uVar19;
  uStack_158 = 0x1f2027;
  puStack_16c = puVar1;
  iVar6 = 0x141e450;
  iStack_174 = iVar8;
  iStack_170 = iVar9;
  pppppiStack_168 = param_1;
  uStack_164 = uVar7;
  pppppiStack_160 = unaff_r6;
  pppuStack_15c = &ppuStack_124;
  if (cRam0141e450 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    uVar7 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar7;
    cRam0141e450 = '\x01';
  }
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x1c);
  }
  if (iVar9 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = 0;
    if (*(int *)(iVar11 + 0x40) != 0) {
      uVar7 = *(undefined4 *)(iVar6 + 0x20);
      UIListRoom::ClearRoomList(*(int *)(iVar11 + 0x40),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = Lobby::GetInstance(0,0);
      if (iVar6 == 0) goto LAB_001f23a4;
      iVar6 = Lobby::GetRoomList(iVar6,0);
      puVar5 = PTR_DAT_0127efb4;
      puVar4 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127d324;
      puVar2 = PTR_DAT_0127d2e4;
      puVar1 = PTR_DAT_0127d224;
      iVar8 = 0;
      do {
        uVar10 = *(undefined4 *)(iVar11 + 0x40);
        iVar9 = func_0x00e919f4(*(undefined4 *)puVar5);
        UIListRoom.UIRoomIcon::_ctor(iVar9,uVar10,0);
        iVar12 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(iVar12,0);
        if (iVar9 != 0) {
          *(int *)(iVar9 + 0x3c) = iVar12;
        }
        if (iVar9 == 0 || iVar12 == 0) goto LAB_001f23a4;
        UIImage::AddObject(iVar12,uVar7,0,iVar8 + 8,0);
        iVar12 = *(int *)(iVar9 + 0x3c);
        if (iVar12 == 0) goto LAB_001f23a4;
        UIImage::GetObjectRect(&uStack_18c,iVar12,0);
        UIImage::set_Rect(iVar12,uStack_18c,uStack_188,uStack_184,uStack_180,0);
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar10,0);
        *(undefined4 *)(iVar9 + 0x40) = uVar10;
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar10,0);
        *(undefined4 *)(iVar9 + 0x44) = uVar10;
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar1);
        FrUIText::_ctor(uVar10,0);
        *(undefined4 *)(iVar9 + 100) = uVar10;
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar1);
        FrUIText::_ctor(uVar10,0);
        *(undefined4 *)(iVar9 + 0x60) = uVar10;
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar1);
        FrUIText::_ctor(uVar10,0);
        *(undefined4 *)(iVar9 + 0x68) = uVar10;
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar10,0);
        *(undefined4 *)(iVar9 + 0x48) = uVar10;
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar10,0);
        *(undefined4 *)(iVar9 + 0x78) = uVar10;
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar10,0);
        *(undefined4 *)(iVar9 + 0x70) = uVar10;
        uVar10 = func_0x00e919f4(*(undefined4 *)puVar3);
        System.Collections.Generic.List<Cookie>::_ctor(uVar10,*(undefined4 *)puVar2);
        *(undefined4 *)(iVar9 + 0x74) = uVar10;
        UIControl::set_Id(iVar9,iVar8,0);
        if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_001f23a4;
        UIImage::get_Rect(&uStack_19c,*(int *)(iVar9 + 0x3c),0);
        UIControl::set_Rect(iVar9,uStack_19c,uStack_198,uStack_194,uStack_190,0);
        if (iVar8 < (int)((ulonglong)uVar19 >> 0x20)) {
          iVar12 = func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(iVar12,0);
          *(int *)(iVar9 + 0x7c) = iVar12;
          if (iVar12 == 0) goto LAB_001f23a4;
          UIImage::AddObject(iVar12,uVar7,0,0x29,0);
          iVar12 = *(int *)(iVar9 + 0x7c);
          UIControl::get_Rect(&uStack_1ac,iVar9,0);
          if (iVar12 == 0) goto LAB_001f23a4;
          UIImage::set_Rect(iVar12,uStack_1ac,uStack_1a8,uStack_1a4,uStack_1a0,0);
        }
        else {
          *(undefined4 *)(iVar9 + 0x7c) = 0;
        }
        if (*(int *)(iVar11 + 0x40) == 0) goto LAB_001f23a4;
        func_0x00e97d5c(&uStack_17c,0x11);
        (*(code *)*puStack_178)(uStack_17c,iVar9);
        if (iVar6 == 0) goto LAB_001f23a4;
        func_0x00e97d5c(&uStack_17c,0x14,iVar6);
        iVar9 = (*(code *)*puStack_178)(uStack_17c);
        if (iVar8 < iVar9) {
          iVar9 = *(int *)(iVar11 + 0x40);
          func_0x00e97d5c(&uStack_17c,0x1f,iVar6);
          uVar10 = (*(code *)*puStack_178)(uStack_17c,iVar8);
          if (iVar9 == 0) goto LAB_001f23a4;
          iVar9 = UIListRoom::SetRoomTexture(iVar9,iVar8,uVar7,uVar10,0);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 5);
    }
    return iVar9;
  }
LAB_001f23a4:
  uVar19 = func_0x00e899f0();
  iVar6 = UIPanelX::_ctor((int)uVar19,0);
  *(int *)((int)uVar19 + 0x3c) = (int)((ulonglong)uVar19 >> 0x20);
  return iVar6;
}



// void RoomSearchUI___ctor (RoomSearchUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1ef578

void RoomSearchUI::_ctor(int param_1,undefined4 param_2)

{
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void RoomSearchUI__Create (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1ef58c

uint RoomSearchUI::Create(longlong *param_1)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int extraout_r1;
  uint uVar19;
  uint extraout_r1_00;
  longlong *plVar20;
  undefined4 *puVar21;
  longlong *unaff_r5;
  int iVar22;
  longlong *plVar23;
  longlong *unaff_r10;
  longlong *unaff_r11;
  undefined4 *puVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d10;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uStack_598;
  undefined4 uStack_590;
  undefined8 uStack_58c;
  undefined4 uStack_584;
  longlong *plStack_580;
  longlong *plStack_57c;
  undefined4 *puStack_578;
  undefined4 *puStack_574;
  longlong *plStack_570;
  longlong *plStack_56c;
  undefined1 **ppuStack_568;
  undefined4 uStack_564;
  longlong *plStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 *puStack_540;
  longlong *plStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  longlong *plStack_51c;
  longlong lStack_518;
  undefined8 uStack_510;
  undefined4 auStack_508 [4];
  undefined4 uStack_4f8;
  uint uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  uint uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  longlong lStack_4d8;
  undefined8 uStack_4d0;
  longlong lStack_4c8;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  uint uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  uint uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 *puStack_494;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  longlong *plStack_470;
  longlong *plStack_46c;
  longlong *plStack_468;
  longlong *plStack_464;
  longlong *plStack_460;
  longlong *plStack_45c;
  undefined1 *puStack_458;
  undefined4 uStack_454;
  longlong *plStack_450;
  longlong *plStack_44c;
  longlong *plStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 *puStack_40c;
  int *piStack_408;
  longlong *plStack_404;
  longlong *plStack_400;
  longlong *plStack_3fc;
  int *piStack_3f8;
  longlong *plStack_3f4;
  longlong *plStack_3f0;
  undefined4 *puStack_3ec;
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
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  longlong *plStack_39c;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  longlong *plStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  longlong *plStack_2dc;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  longlong *plStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  longlong *plStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  longlong *plStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  longlong *plStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  longlong *plStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  longlong *plStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  longlong *plStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  longlong *plStack_1cc;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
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
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  longlong *plStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  
  plVar20 = (longlong *)0x141e594;
  if (cRam0141e594 == '\0') {
    uVar4 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37a);
    *(undefined4 *)PTR_DAT_0127efd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37b);
    *(undefined4 *)PTR_DAT_0127ef74 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar4;
    uVar4 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x380);
    *(undefined4 *)PTR_DAT_0127efc8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x381);
    *(undefined4 *)PTR_DAT_0127efa4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49e);
    *(undefined4 *)PTR_DAT_0127f05c = uVar4;
    cRam0141e594 = '\x01';
  }
  uVar25 = 0;
  uVar31 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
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
  uStack_188 = 0;
  uStack_180 = 0;
  uStack_198 = 0;
  uStack_190 = 0;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  uStack_1b8 = 0;
  uStack_1b0 = 0;
  iStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  plStack_6c = (longlong *)0x0;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    plVar20 = *(longlong **)(iVar5 + 0x1c);
  }
  plVar6 = (longlong *)&iStack_78;
  plVar23 = param_1;
  if (iVar5 != 0 && plVar20 != (longlong *)0x0) {
    if (*(uint *)((int)plVar20 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = *(longlong **)(plVar20 + 4);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      plVar20 = *(longlong **)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && plVar20 != (longlong *)0x0) {
      uStack_1c8 = uVar25;
      uStack_1c0 = uVar31;
      if (*(uint *)((int)plVar20 + 0xc) < 0xf) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      plStack_3f4 = *(longlong **)(plVar20 + 9);
      unaff_r5 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
      UIBlock::_ctor(unaff_r5,0);
      *(longlong **)(param_1 + 8) = unaff_r5;
      uVar4 = UnityEngine.Screen::get_width(0,0);
      unaff_d10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar4 = UnityEngine.Screen::get_height(0,0);
      uVar25 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      plStack_44c = (longlong *)0x0;
      plStack_450 = (longlong *)uVar25;
      uVar25 = uStack_1c8;
      uVar31 = uStack_1c0;
      UnityEngine.Rect::_ctor(plStack_450,&uStack_1c8,0,0,(int)unaff_d10);
      plVar20 = (longlong *)0x0;
      if (unaff_r5 != (longlong *)0x0) {
        plStack_450 = uStack_1c0._4_4_;
        plStack_44c = (longlong *)0x0;
        UIControl::set_Rect(unaff_r5,(undefined4)uStack_1c8,uStack_1c8._4_4_,(undefined4)uStack_1c0)
        ;
        lVar2 = param_1[8];
        func_0x00e97d5c(&uStack_68,0xf,param_1);
        (*(code *)*uStack_68._4_4_)((undefined4)uStack_68,(int)lVar2);
        puStack_3ec = (undefined4 *)PTR_DAT_0127d3a0;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar5,0);
        *(int *)((int)param_1 + 0x44) = iVar5;
        plVar20 = (longlong *)0x0;
        if (iVar5 != 0) {
          plStack_450 = (longlong *)0x0;
          UIImage::AddObject(iVar5,unaff_r10,4,0);
          iVar5 = *(int *)((int)param_1 + 0x44);
          plVar20 = (longlong *)0x0;
          unaff_r5 = (longlong *)0x0;
          if (iVar5 != 0) {
            UIImage::GetObjectRect(&uStack_1d8,iVar5,0);
            plStack_450 = plStack_1cc;
            plStack_44c = (longlong *)0x0;
            UIImage::set_Rect(iVar5,uStack_1d8,uStack_1d4,uStack_1d0);
            plVar20 = (longlong *)PTR_DAT_0127ccd8;
            iVar22 = *(int *)((int)param_1 + 0x44);
            iVar5 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)plVar20;
            }
            plStack_3f0 = plVar20;
            uStack_1dc = 0;
            uStack_1e0 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_1e0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                       *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
            unaff_r5 = (longlong *)0x0;
            if (iVar22 != 0) {
              UIImage::SetSize(iVar22,uStack_1e0,uStack_1dc,0);
              unaff_r5 = unaff_r10;
              unaff_r11 = (longlong *)0x0;
              if (unaff_r10 != (longlong *)0x0) {
                plStack_450 = (longlong *)0x1;
                plStack_44c = (longlong *)0x0;
                UnitUI::GetModulePositionRect(&iStack_1f0,unaff_r10,0,4);
                iStack_78 = iStack_1f0;
                uStack_74 = uStack_1ec;
                uStack_70 = uStack_1e8;
                plStack_6c = plStack_1e4;
                plVar20 = (longlong *)func_0x00e919f4(*puStack_3ec);
                UIImage::_ctor(plVar20,0);
                *(longlong **)((int)param_1 + 0x4c) = plVar20;
                if (plVar20 != (longlong *)0x0) {
                  unaff_r11 = (longlong *)0x0;
                  plStack_450 = (longlong *)0x0;
                  UIImage::AddObject(plVar20,unaff_r10,4,2);
                  if (*(int *)((int)param_1 + 0x4c) != 0) {
                    plStack_450 = plStack_6c;
                    plStack_44c = (longlong *)0x0;
                    UIImage::set_Rect(*(int *)((int)param_1 + 0x4c),iStack_78,uStack_74,uStack_70);
                    iVar5 = *(int *)((int)param_1 + 0x4c);
                    plVar6 = (longlong *)UnityEngine.Rect::get_width(&iStack_78,0);
                    uVar4 = UnityEngine.Rect::get_height(&iStack_78,0);
                    uStack_1f4 = 0;
                    uStack_1f8 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_1f8,plVar6,uVar4,0);
                    plVar20 = (longlong *)&iStack_78;
                    unaff_r5 = (longlong *)0x0;
                    if (iVar5 != 0) {
                      UIImage::SetSize(iVar5,uStack_1f8,uStack_1f4,0);
                      unaff_r5 = (longlong *)func_0x00e919f4(*puStack_3ec);
                      UIImage::_ctor(unaff_r5,0);
                      *(longlong **)(param_1 + 9) = unaff_r5;
                      plVar6 = (longlong *)PTR_DAT_0127eec0;
                      iVar5 = *(int *)PTR_DAT_0127eec0;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar5 = *(int *)plVar6;
                      }
                      plVar20 = plVar6;
                      if (unaff_r5 != (longlong *)0x0) {
                        plStack_450 = (longlong *)(uint)(byte)(*(undefined1 **)(iVar5 + 0x50))[1];
                        plStack_44c = (longlong *)0x0;
                        UIImage::AddObject(unaff_r5,unaff_r10,4,**(undefined1 **)(iVar5 + 0x50));
                        iVar5 = (int)param_1[9];
                        plVar20 = (longlong *)0x0;
                        unaff_r11 = (longlong *)0x0;
                        if (iVar5 != 0) {
                          UIImage::GetObjectRect(&uStack_208,iVar5,0);
                          plStack_450 = plStack_1fc;
                          plStack_44c = (longlong *)0x0;
                          UIImage::set_Rect(iVar5,uStack_208,uStack_204,uStack_200);
                          unaff_r5 = (longlong *)PTR_DAT_0127d890;
                          plVar20 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                          UIClickButton::_ctor(plVar20,0);
                          *(longlong **)((int)param_1 + 0x8c) = plVar20;
                          if (plVar20 != (longlong *)0x0) {
                            plStack_450 = *(longlong **)(*(int *)(*(int *)plVar6 + 0x50) + 0xc);
                            plStack_44c = (longlong *)0x0;
                            UIButtonBase::AddObject(plVar20,0,unaff_r10,4);
                            unaff_r11 = (longlong *)0x0;
                            if (*(int *)((int)param_1 + 0x8c) != 0) {
                              plStack_450 = *(longlong **)(*(int *)(*(int *)plVar6 + 0x50) + 0x10);
                              plStack_44c = (longlong *)0x0;
                              UIButtonBase::AddObject(*(int *)((int)param_1 + 0x8c),1,unaff_r10,4);
                              if (*(int *)((int)param_1 + 0x8c) != 0) {
                                plStack_450 = *(longlong **)(*(int *)(*(int *)plVar6 + 0x50) + 0xc);
                                plStack_44c = (longlong *)0x0;
                                UIButtonBase::AddObject(*(int *)((int)param_1 + 0x8c),2,unaff_r10,4)
                                ;
                                iVar5 = *(int *)((int)param_1 + 0x8c);
                                plVar20 = (longlong *)0x0;
                                unaff_r11 = (longlong *)0x0;
                                if (iVar5 != 0) {
                                  UIButtonBase::GetObjectRect(&uStack_218,iVar5,0,0);
                                  plStack_450 = plStack_20c;
                                  plStack_44c = (longlong *)0x0;
                                  UIClickButton::set_Rect(iVar5,uStack_218,uStack_214,uStack_210);
                                  plVar20 = (longlong *)func_0x00e919f4(*(undefined4 *)unaff_r5);
                                  UIClickButton::_ctor(plVar20,0);
                                  *(longlong **)(param_1 + 0x11) = plVar20;
                                  if (plVar20 != (longlong *)0x0) {
                                    plStack_450 = *(longlong **)
                                                   (*(int *)(*(int *)plVar6 + 0x50) + 4);
                                    plStack_44c = (longlong *)0x0;
                                    UIButtonBase::AddObject(plVar20,0,unaff_r10,4);
                                    unaff_r11 = plStack_3f0;
                                    unaff_r5 = (longlong *)0x0;
                                    if ((int)param_1[0x11] != 0) {
                                      plVar20 = *(longlong **)(*(int *)(*(int *)plVar6 + 0x50) + 8);
                                      plStack_44c = (longlong *)0x0;
                                      plStack_450 = plVar20;
                                      UIButtonBase::AddObject((int)param_1[0x11],1,unaff_r10,4);
                                      if ((int)param_1[0x11] != 0) {
                                        plStack_450 = *(longlong **)
                                                       (*(int *)(*(int *)plVar6 + 0x50) + 4);
                                        plStack_44c = (longlong *)0x0;
                                        UIButtonBase::AddObject((int)param_1[0x11],2,unaff_r10,4);
                                        iVar5 = (int)param_1[0x11];
                                        plVar20 = (longlong *)0x0;
                                        unaff_r5 = (longlong *)0x0;
                                        if (iVar5 != 0) {
                                          UIButtonBase::GetObjectRect(&uStack_228,iVar5,0,0);
                                          plStack_450 = plStack_21c;
                                          plStack_44c = (longlong *)0x0;
                                          UIClickButton::set_Rect
                                                    (iVar5,uStack_228,uStack_224,uStack_220);
                                          iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efd8);
                                          UISliderTab::_ctor(iVar5,0);
                                          *(int *)((int)param_1 + 0x6c) = iVar5;
                                          plVar20 = (longlong *)0x0;
                                          if (iVar5 != 0) {
                                            UISliderTab::Create(iVar5,0);
                                            InitVSMode(param_1);
                                            unaff_r5 = (longlong *)PTR_DAT_0127ef74;
                                            iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef74)
                                            ;
                                            UIComboBox::_ctor(iVar5,0);
                                            *(int *)((int)param_1 + 0x54) = iVar5;
                                            plVar20 = (longlong *)0x0;
                                            if (iVar5 != 0) {
                                              UIComboBox::Create(iVar5,unaff_r10,
                                                                 *(undefined4 *)
                                                                  (*(int *)(*(int *)plVar6 + 0x50) +
                                                                  0x1c),0);
                                              ResetUIGameSubModeForVS
                                                        (param_1,*(undefined4 *)
                                                                  (*(int *)(*(int *)plVar6 + 0x50) +
                                                                  0x1c),
                                                         *(undefined4 *)
                                                          (*(int *)((int)*unaff_r11 + 0x50) + 0xa4))
                                              ;
                                              iVar5 = func_0x00e919f4(*(undefined4 *)unaff_r5);
                                              UIComboBox::_ctor(iVar5,0);
                                              *(int *)(param_1 + 10) = iVar5;
                                              plVar20 = (longlong *)0x0;
                                              if (iVar5 != 0) {
                                                UIComboBox::Create(iVar5,unaff_r10,
                                                                   *(undefined4 *)
                                                                    (*(int *)(*(int *)plVar6 + 0x50)
                                                                    + 0x20),0);
                                                ResetUIGameSubModeForCoop
                                                          (param_1,*(undefined4 *)
                                                                    (*(int *)(*(int *)plVar6 + 0x50)
                                                                    + 0x20),
                                                           *(undefined4 *)
                                                            (*(int *)((int)*unaff_r11 + 0x50) + 0xa0
                                                            ));
                                                iVar5 = func_0x00e919f4(*(undefined4 *)unaff_r5);
                                                UIComboBox::_ctor(iVar5,0);
                                                *(int *)(param_1 + 0xb) = iVar5;
                                                plVar20 = (longlong *)0x0;
                                                if (iVar5 != 0) {
                                                  UIComboBox::Create(iVar5,unaff_r10,
                                                                     *(undefined4 *)
                                                                      (*(int *)(*(int *)plVar6 +
                                                                               0x50) + 0x24),0);
                                                  ResetUIPlayerNum(param_1,*(undefined4 *)
                                                                            (*(int *)(*(int *)plVar6
                                                                                     + 0x50) + 0x24)
                                                                  );
                                                  iVar5 = func_0x00e919f4(*(undefined4 *)unaff_r5);
                                                  UIComboBox::_ctor(iVar5,0);
                                                  *(int *)((int)param_1 + 0x5c) = iVar5;
                                                  plVar20 = (longlong *)0x0;
                                                  if (iVar5 != 0) {
                                                    UIComboBox::Create(iVar5,unaff_r10,
                                                                       *(undefined4 *)
                                                                        (*(int *)(*(int *)plVar6 +
                                                                                 0x50) + 0x28),0);
                                                    ResetUIWinConditionCmb
                                                              (param_1,*(undefined4 *)
                                                                        (*(int *)(*(int *)plVar6 +
                                                                                 0x50) + 0x28),
                                                               *(undefined4 *)
                                                                (*(int *)((int)*unaff_r11 + 0x50) +
                                                                0xac));
                                                    plVar20 = (longlong *)
                                                              func_0x00e919f4(*(undefined4 *)
                                                                               unaff_r5);
                                                    UIComboBox::_ctor(plVar20,0);
                                                    *(longlong **)(param_1 + 0xc) = plVar20;
                                                    if (plVar20 != (longlong *)0x0) {
                                                      UIComboBox::Create(plVar20,unaff_r10,
                                                                         *(undefined4 *)
                                                                          (*(int *)(*(int *)plVar6 +
                                                                                   0x50) + 0x2c),0);
                                                      ResetUIWinValueCmb(param_1,*(undefined4 *)
                                                                                  (*(int *)(*(int *)
                                                  plVar6 + 0x50) + 0x2c),
                                                  *(undefined4 *)
                                                   (*(int *)((int)*unaff_r11 + 0x50) + 0xb0));
                                                  if ((int)param_1[0xc] != 0) {
                                                    UIControl::set_Enable((int)param_1[0xc],0,0);
                                                    iVar5 = func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127d3cc);
                                                    UITextImage::_ctor(iVar5,0);
                                                    *(int *)((int)param_1 + 100) = iVar5;
                                                    plVar20 = (longlong *)0x0;
                                                    unaff_r5 = (longlong *)0x0;
                                                    if (iVar5 != 0) {
                                                      plStack_450 = (longlong *)0x0;
                                                      UIImage::AddObject(iVar5,unaff_r10,6,7);
                                                      plVar20 = *(longlong **)((int)param_1 + 100);
                                                      if (plVar20 != (longlong *)0x0) {
                                                        piStack_3f8 = (int *)plVar6;
                                                        UIImage::GetObjectRect
                                                                  (&uStack_238,plVar20,0);
                                                        plStack_450 = plStack_22c;
                                                        plStack_44c = (longlong *)0x0;
                                                        UITextImage::set_Rect
                                                                  (plVar20,uStack_238,uStack_234,
                                                                   uStack_230);
                                                        unaff_r5 = (longlong *)0x0;
                                                        if (*(int *)((int)param_1 + 100) != 0) {
                                                          plStack_404 = unaff_r10;
                                                          UITextImage::SetTextOffset
                                                                    (*(int *)((int)param_1 + 100),
                                                                     0x41900000,0xc1200000,0);
                                                          iVar5 = *(int *)((int)param_1 + 100);
                                                          unaff_r5 = (longlong *)0x0;
                                                          unaff_r10 = param_1;
                                                          if (iVar5 != 0) {
                                                            iVar22 = *(int *)((int)*unaff_r11 + 0x50
                                                                             );
                                                            plStack_3f0 = *(longlong **)
                                                                           (iVar22 + 0x114);
                                                            plVar6 = *(longlong **)(iVar22 + 0x118);
                                                            unaff_r11 = *(longlong **)
                                                                         (iVar22 + 0x11c);
                                                            plVar23 = *(longlong **)(iVar22 + 0x120)
                                                            ;
                                                            UITextImage::get_Rect
                                                                      (&uStack_248,iVar5,0);
                                                            uStack_b8 = CONCAT44(uStack_244,
                                                                                 uStack_248);
                                                            uStack_b0 = CONCAT44(uStack_23c,
                                                                                 uStack_240);
                                                            uStack_440 = UnityEngine.Rect::get_width
                                                                                   (&uStack_b8,0);
                                                            uStack_444 = 0;
                                                            uStack_43c = 0;
                                                            plStack_450 = plVar6;
                                                            plStack_44c = unaff_r11;
                                                            plStack_448 = plVar23;
                                                            UITextImage::SetText
                                                                      (iVar5,*(undefined4 *)
                                                                              PTR_DAT_0127d408,
                                                                       *(undefined4 *)
                                                                        PTR_DAT_0127f05c,plStack_3f0
                                                                      );
                                                            iVar5 = func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127efd4);
                                                  UISliderSwitch::_ctor(iVar5,0);
                                                  plVar10 = plStack_404;
                                                  *(int *)(param_1 + 0xd) = iVar5;
                                                  plVar20 = (longlong *)0x0;
                                                  unaff_r5 = param_1;
                                                  if (iVar5 != 0) {
                                                    plVar23 = (longlong *)0x0;
                                                    UISliderSwitch::Create(iVar5,plStack_404,0);
                                                    InitbalanceSwitch(param_1);
                                                    InitModePanel(param_1);
                                                    iVar5 = func_0x00e919f4(*puStack_3ec);
                                                    UIImage::_ctor(iVar5,0);
                                                    unaff_r10 = plStack_3f4;
                                                    *(int *)(param_1 + 0xe) = iVar5;
                                                    plVar20 = (longlong *)0x0;
                                                    plVar6 = plVar10;
                                                    if (iVar5 != 0) {
                                                      plStack_450 = (longlong *)0x0;
                                                      UIImage::AddObject(iVar5,plVar10,4,
                                                                         *(undefined4 *)
                                                                          (*(int *)(*piStack_3f8 +
                                                                                   0x50) + 0x14));
                                                      iVar5 = (int)param_1[0xe];
                                                      plVar20 = (longlong *)0x0;
                                                      if (iVar5 != 0) {
                                                        UIImage::GetObjectRect(&uStack_258,iVar5,0);
                                                        plStack_450 = plStack_24c;
                                                        plStack_44c = (longlong *)0x0;
                                                        UIImage::set_Rect(iVar5,uStack_258,
                                                                          uStack_254,uStack_250);
                                                        iVar5 = func_0x00e919f4(*puStack_3ec);
                                                        UIImage::_ctor(iVar5,0);
                                                        *(int *)((int)param_1 + 0x74) = iVar5;
                                                        plVar20 = (longlong *)0x0;
                                                        unaff_r11 = (longlong *)0x0;
                                                        if (iVar5 != 0) {
                                                          plStack_450 = (longlong *)0x0;
                                                          UIImage::AddObject(iVar5,plStack_404,4,
                                                                             0x2e);
                                                          iVar5 = *(int *)((int)param_1 + 0x74);
                                                          plVar20 = (longlong *)0x0;
                                                          if (iVar5 != 0) {
                                                            unaff_r11 = (longlong *)0x0;
                                                            UIImage::GetObjectRect
                                                                      (&uStack_268,iVar5,0);
                                                            plStack_450 = plStack_25c;
                                                            plStack_44c = (longlong *)0x0;
                                                            UIImage::set_Rect(iVar5,uStack_268,
                                                                              uStack_264,uStack_260)
                                                            ;
                                                            puStack_40c = (undefined4 *)
                                                                          PTR_DAT_0127efc8;
                                                            plVar20 = (longlong *)
                                                                      func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127efc8);
                                                  UISliderNum::_ctor(plVar20,0);
                                                  *(longlong **)((int)param_1 + 0x7c) = plVar20;
                                                  plVar6 = param_1;
                                                  if (plVar20 != (longlong *)0x0) {
                                                    plStack_450 = (longlong *)0x0;
                                                    UISliderNum::Create(plVar20,unaff_r10,0,0x15);
                                                    plVar23 = (longlong *)0x15;
                                                    if (unaff_r10 != (longlong *)0x0) {
                                                      plVar20 = (longlong *)&uStack_278;
                                                      plStack_450 = (longlong *)0x15;
                                                      plStack_44c = (longlong *)0x0;
                                                      UnitUI::GetModulePositionRect
                                                                (plVar20,unaff_r10,0,0);
                                                      uStack_88 = CONCAT44(uStack_274,uStack_278);
                                                      uStack_80 = CONCAT44(uStack_26c,uStack_270);
                                                      piStack_408 = (int *)PTR_DAT_0127cb14;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      iVar5 = GameApp::GetInstance(0,0);
                                                      plVar23 = param_1;
                                                      if (iVar5 != 0) {
                                                        iVar5 = GameApp::GetUserState(iVar5,0);
                                                        if (iVar5 != 0) {
                                                          plStack_3f0 = (longlong *)
                                                                        UserState::GetRankList
                                                                                  (iVar5,0);
                                                          unaff_r5 = (longlong *)0x0;
                                                          if (plStack_3f0 != (longlong *)0x0) {
                                                            unaff_d10 = 0x3f0000003f000000;
                                                            plVar6 = (longlong *)0x0;
                                                            piStack_3f8 = (int *)PTR_DAT_0127efa4;
                                                            while( true ) {
                                                              plVar20 = &uStack_68;
                                                              unaff_r5 = (longlong *)0x0;
                                                              func_0x00e97d5c(plVar20,0x14,
                                                                              plStack_3f0);
                                                              iVar5 = (*(code *)*uStack_68._4_4_)
                                                                                ((undefined4)
                                                                                 uStack_68);
                                                              if (iVar5 <= (int)plVar6) break;
                                                              unaff_r11 = (longlong *)
                                                                          func_0x00e919f4(*
                                                  piStack_3f8);
                                                  UISliderNum.UINumIcon::_ctor(unaff_r11,0);
                                                  plVar20 = (longlong *)
                                                            func_0x00e919f4(*puStack_3ec);
                                                  UIImage::_ctor(plVar20,0);
                                                  if (unaff_r11 != (longlong *)0x0) {
                                                    *(longlong **)((int)unaff_r11 + 0x3c) = plVar20;
                                                  }
                                                  plVar23 = param_1;
                                                  if (unaff_r11 == (longlong *)0x0 ||
                                                      plVar20 == (longlong *)0x0) goto LAB_001f492e;
                                                  plVar6 = (longlong *)((int)plVar6 + 0x15);
                                                  plStack_450 = (longlong *)0x0;
                                                  UIImage::AddObject(plVar20,unaff_r10,0,plVar6);
                                                  if (*(int *)((int)unaff_r11 + 0x3c) == 0)
                                                  goto LAB_001f492e;
                                                  plVar20 = (longlong *)&uStack_288;
                                                  UIImage::GetObjectRect
                                                            (plVar20,*(int *)((int)unaff_r11 + 0x3c)
                                                             ,0);
                                                  uStack_98 = CONCAT44(uStack_284,uStack_288);
                                                  uStack_90 = CONCAT44(uStack_27c,uStack_280);
                                                  unaff_r5 = param_1;
                                                  if (*(int *)((int)param_1 + 0x74) == 0)
                                                  goto LAB_001f492e;
                                                  plVar20 = (longlong *)&uStack_298;
                                                  plStack_3fc = *(longlong **)
                                                                 ((int)unaff_r11 + 0x3c);
                                                  UIImage::get_Rect(plVar20,*(int *)((int)param_1 +
                                                                                    0x74),0);
                                                  uStack_c8 = CONCAT44(uStack_294,uStack_298);
                                                  uStack_c0 = CONCAT44(uStack_28c,uStack_290);
                                                  plVar23 = (longlong *)
                                                            UnityEngine.Rect::get_x(&uStack_c8,0);
                                                  if (*(int *)((int)param_1 + 0x74) == 0)
                                                  goto LAB_001f492e;
                                                  plStack_400 = plVar6;
                                                  UIImage::get_Rect(&uStack_2a8,
                                                                    *(int *)((int)param_1 + 0x74),0)
                                                  ;
                                                  uStack_d8 = CONCAT44(uStack_2a4,uStack_2a8);
                                                  uStack_d0 = CONCAT44(uStack_29c,uStack_2a0);
                                                  unaff_r10 = (longlong *)
                                                              UnityEngine.Rect::get_width
                                                                        (&uStack_d8,0);
                                                  plVar20 = (longlong *)
                                                            UnityEngine.Rect::get_width
                                                                      (&uStack_98,0);
                                                  if (*(int *)((int)param_1 + 0x74) == 0)
                                                  goto LAB_001f492e;
                                                  UIImage::get_Rect(&uStack_2b8,
                                                                    *(int *)((int)param_1 + 0x74),0)
                                                  ;
                                                  uStack_e8 = CONCAT44(uStack_2b4,uStack_2b8);
                                                  uStack_e0 = CONCAT44(uStack_2ac,uStack_2b0);
                                                  uVar4 = UnityEngine.Rect::get_y(&uStack_e8,0);
                                                  plVar6 = param_1;
                                                  if (*(int *)((int)param_1 + 0x74) == 0)
                                                  goto LAB_001f492e;
                                                  UIImage::get_Rect(&uStack_2c8,
                                                                    *(int *)((int)param_1 + 0x74),0)
                                                  ;
                                                  uVar29 = FloatVectorSub(CONCAT44(unaff_r10,
                                                                                   unaff_r10),
                                                                          CONCAT44(plVar20,plVar20),
                                                                          2,0x20);
                                                  uStack_f8 = uStack_2c8;
                                                  uStack_f0 = uStack_2c0;
                                                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000
                                                                           ,2,0x20);
                                                  uVar7 = UnityEngine.Rect::get_height(&uStack_f8,0)
                                                  ;
                                                  uVar8 = UnityEngine.Rect::get_height(&uStack_98,0)
                                                  ;
                                                  uVar30 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                                                                          CONCAT44(uVar8,uVar8),2,
                                                                          0x20);
                                                  uVar28 = FloatVectorAdd(CONCAT44(plVar23,plVar23),
                                                                          uVar29,2);
                                                  uVar29 = FloatVectorMult(uVar30,0x3f0000003f000000
                                                                           ,2,0x20);
                                                  uVar29 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                                                          uVar29,2);
                                                  plVar20 = (longlong *)
                                                            UnityEngine.Rect::get_width
                                                                      (&uStack_98,0);
                                                  plVar23 = (longlong *)
                                                            UnityEngine.Rect::get_height
                                                                      (&uStack_98,0);
                                                  uStack_2d0 = uVar31;
                                                  uStack_2d8 = uVar25;
                                                  plStack_44c = (longlong *)0x0;
                                                  plStack_450 = plVar23;
                                                  uVar25 = uStack_2d8;
                                                  uVar31 = uStack_2d0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_2d8,(int)uVar28,(int)uVar29,
                                                             plVar20);
                                                  unaff_r5 = (longlong *)0x0;
                                                  if (plStack_3fc == (longlong *)0x0)
                                                  goto LAB_001f492e;
                                                  plStack_450 = uStack_2d0._4_4_;
                                                  plStack_44c = (longlong *)0x0;
                                                  UIImage::set_Rect(plStack_3fc,
                                                                    (undefined4)uStack_2d8,
                                                                    uStack_2d8._4_4_,
                                                                    (undefined4)uStack_2d0);
                                                  UIControl::set_Visible(unaff_r11,0,0);
                                                  UIControl::set_Enable(unaff_r11,0,0);
                                                  plVar20 = &uStack_68;
                                                  plVar23 = param_1;
                                                  if (*(int *)((int)unaff_r11 + 0x3c) == 0)
                                                  goto LAB_001f492e;
                                                  UIImage::get_Rect(&uStack_2e8,
                                                                    *(int *)((int)unaff_r11 + 0x3c),
                                                                    0);
                                                  plStack_450 = plStack_2dc;
                                                  plStack_44c = (longlong *)0x0;
                                                  unaff_r5 = (longlong *)0x0;
                                                  UISliderNum.UINumIcon::set_Rect
                                                            (unaff_r11,uStack_2e8,uStack_2e4,
                                                             uStack_2e0);
                                                  unaff_r10 = plStack_3f4;
                                                  plVar6 = plStack_400;
                                                  if (*(int *)((int)param_1 + 0x7c) == 0)
                                                  goto LAB_001f492e;
                                                  func_0x00e97d5c(plVar20,0x11);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,unaff_r11);
                                                  plVar6 = (longlong *)((int)plVar6 + -0x14);
                                                  }
                                                  plVar23 = param_1;
                                                  if (*(int *)((int)param_1 + 0x74) != 0) {
                                                    plVar20 = (longlong *)&uStack_2f8;
                                                    unaff_r11 = *(longlong **)((int)param_1 + 0x7c);
                                                    plStack_3f4 = unaff_r10;
                                                    UIImage::get_Rect(plVar20,*(int *)((int)param_1
                                                                                      + 0x74),0);
                                                    uStack_108 = CONCAT44(uStack_2f4,uStack_2f8);
                                                    uStack_100 = CONCAT44(uStack_2ec,uStack_2f0);
                                                    plStack_3fc = (longlong *)
                                                                  UnityEngine.Rect::get_x
                                                                            (&uStack_108,0);
                                                    unaff_r5 = &uStack_118;
                                                    plVar6 = &uStack_128;
                                                    if (*(int *)((int)param_1 + 0x74) != 0) {
                                                      plVar20 = (longlong *)&uStack_308;
                                                      UIImage::get_Rect(plVar20,*(int *)((int)
                                                  param_1 + 0x74),0);
                                                  uStack_118 = CONCAT44(uStack_304,uStack_308);
                                                  uStack_110 = CONCAT44(uStack_2fc,uStack_300);
                                                  unaff_r10 = (longlong *)
                                                              UnityEngine.Rect::get_y(&uStack_118,0)
                                                  ;
                                                  if (*(int *)((int)param_1 + 0x74) != 0) {
                                                    plVar20 = (longlong *)&uStack_318;
                                                    UIImage::get_Rect(plVar20,*(int *)((int)param_1
                                                                                      + 0x74),0);
                                                    uStack_128 = CONCAT44(uStack_314,uStack_318);
                                                    uStack_120 = CONCAT44(uStack_30c,uStack_310);
                                                    plVar6 = (longlong *)
                                                             UnityEngine.Rect::get_width
                                                                       (&uStack_128,0);
                                                    if (*(int *)((int)param_1 + 0x74) != 0) {
                                                      plVar20 = (longlong *)&uStack_328;
                                                      UIImage::get_Rect(plVar20,*(int *)((int)
                                                  param_1 + 0x74),0);
                                                  uStack_138 = CONCAT44(uStack_324,uStack_328);
                                                  uStack_130 = CONCAT44(uStack_31c,uStack_320);
                                                  plVar10 = (longlong *)
                                                            UnityEngine.Rect::get_height
                                                                      (&uStack_138,0);
                                                  unaff_r5 = (longlong *)0x0;
                                                  if (unaff_r11 != (longlong *)0x0) {
                                                    plStack_44c = (longlong *)0x0;
                                                    plStack_450 = plVar10;
                                                    UISliderNum::SetClipRect
                                                              (plVar10,unaff_r11,plStack_3fc,
                                                               unaff_r10,plVar6);
                                                    plVar20 = (longlong *)
                                                              UnityEngine.Rect::get_height
                                                                        (&uStack_88,0);
                                                    plVar23 = *(longlong **)((int)param_1 + 0x7c);
                                                    func_0x00e97d5c(&uStack_68,0x14,plStack_3f0);
                                                    unaff_d10 = 0x40a0000040a00000;
                                                    iVar5 = (*(code *)*uStack_68._4_4_)
                                                                      ((undefined4)uStack_68);
                                                    iVar22 = *(int *)((int)param_1 + 0x7c);
                                                    unaff_r5 = param_1;
                                                    unaff_r10 = param_1;
                                                    if (iVar22 != 0 && plVar23 != (longlong *)0x0) {
                                                      unaff_d10 = FloatVectorAdd(CONCAT44(plVar20,
                                                  plVar20),0x40a0000040a00000,2);
                                                  plVar6 = *(longlong **)(iVar22 + 0x48);
                                                  plStack_450 = *(longlong **)(iVar22 + 0x44);
                                                  uVar29 = FixedToFP(CONCAT44(iVar5 + -1,iVar5 + -1)
                                                                     ,0,0,0,0x20);
                                                  plVar20 = *(longlong **)(iVar22 + 0x4c);
                                                  uStack_444 = *(undefined4 *)(iVar22 + 0x50);
                                                  uVar29 = FloatVectorMult(unaff_d10,uVar29,2,0x20);
                                                  uStack_440 = 0;
                                                  uStack_43c = 0;
                                                  plStack_44c = plVar6;
                                                  plStack_448 = plVar20;
                                                  UISliderNum::SetScroller
                                                            (plVar23,0,(int)uVar29,(int)unaff_d10);
                                                  unaff_r5 = (longlong *)0x0;
                                                  plVar23 = param_1;
                                                  if (*(int *)((int)param_1 + 0x7c) != 0) {
                                                    UISliderNum::SetSelection
                                                              (*(int *)((int)param_1 + 0x7c),0,0);
                                                    plVar6 = plStack_3f4;
                                                    unaff_r5 = *(longlong **)((int)param_1 + 0x7c);
                                                    if (((*(byte *)(*piStack_408 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_408 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar5 = GameApp::GetInstance(0,0);
                                                    if (iVar5 != 0) {
                                                      iVar5 = GameApp::GetUserState(iVar5,0);
                                                      if (iVar5 != 0) {
                                                        iVar5 = UserState::GetRank(iVar5,0);
                                                        if (iVar5 != 0 &&
                                                            unaff_r5 != (longlong *)0x0) {
                                                          uVar29 = FixedToFP((ulonglong)
                                                                             CONCAT14(*(byte *)(
                                                  iVar5 + 0x10),(uint)*(byte *)(iVar5 + 0x10)),0,1,0
                                                  ,0x20);
                                                  uVar29 = FloatVectorMult(unaff_d10,uVar29,2,0x20);
                                                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                                                  UISliderNum::SetRangePos(unaff_r5,0,(int)uVar29,0)
                                                  ;
                                                  iVar5 = func_0x00e919f4(*puStack_3ec);
                                                  UIImage::_ctor(iVar5,0);
                                                  *(int *)(param_1 + 0xf) = iVar5;
                                                  plVar20 = (longlong *)0x0;
                                                  unaff_r10 = (longlong *)0x0;
                                                  if (iVar5 != 0) {
                                                    plStack_450 = (longlong *)0x0;
                                                    UIImage::AddObject(iVar5,plStack_404,4,0x2f);
                                                    iVar5 = (int)param_1[0xf];
                                                    plVar20 = (longlong *)0x0;
                                                    if (iVar5 != 0) {
                                                      UIImage::GetObjectRect(&uStack_338,iVar5,0);
                                                      plStack_450 = plStack_32c;
                                                      plStack_44c = (longlong *)0x0;
                                                      UIImage::set_Rect(iVar5,uStack_338,uStack_334,
                                                                        uStack_330);
                                                      iVar5 = func_0x00e919f4(*puStack_40c);
                                                      UISliderNum::_ctor(iVar5,0);
                                                      *(int *)(param_1 + 0x10) = iVar5;
                                                      plVar20 = (longlong *)0x0;
                                                      unaff_r10 = (longlong *)0x0;
                                                      if (iVar5 != 0) {
                                                        plStack_450 = (longlong *)0x0;
                                                        UISliderNum::Create(iVar5,plVar6,0,0x15);
                                                        unaff_d10 = 0x3f0000003f000000;
                                                        unaff_r5 = (longlong *)0x0;
                                                        while( true ) {
                                                          plVar20 = &uStack_68;
                                                          unaff_r10 = (longlong *)0x0;
                                                          func_0x00e97d5c(plVar20,0x14,plStack_3f0);
                                                          iVar5 = (*(code *)*uStack_68._4_4_)
                                                                            ((undefined4)uStack_68);
                                                          if (iVar5 <= (int)unaff_r5) break;
                                                          unaff_r11 = (longlong *)
                                                                      func_0x00e919f4(*piStack_3f8);
                                                          UISliderNum.UINumIcon::_ctor(unaff_r11,0);
                                                          plVar20 = (longlong *)
                                                                    func_0x00e919f4(*puStack_3ec);
                                                          UIImage::_ctor(plVar20,0);
                                                          if (unaff_r11 != (longlong *)0x0) {
                                                            *(longlong **)((int)unaff_r11 + 0x3c) =
                                                                 plVar20;
                                                          }
                                                          plVar23 = param_1;
                                                          if (unaff_r11 == (longlong *)0x0 ||
                                                              plVar20 == (longlong *)0x0)
                                                          goto LAB_001f492e;
                                                          unaff_r5 = (longlong *)
                                                                     ((int)unaff_r5 + 0x15);
                                                          plStack_450 = (longlong *)0x0;
                                                          UIImage::AddObject(plVar20,plVar6,0,
                                                                             unaff_r5);
                                                          if (*(int *)((int)unaff_r11 + 0x3c) == 0)
                                                          goto LAB_001f492e;
                                                          plVar20 = (longlong *)&uStack_348;
                                                          UIImage::GetObjectRect
                                                                    (plVar20,*(int *)((int)unaff_r11
                                                                                     + 0x3c),0);
                                                          uStack_a8 = CONCAT44(uStack_344,uStack_348
                                                                              );
                                                          uStack_a0 = CONCAT44(uStack_33c,uStack_340
                                                                              );
                                                          plVar6 = param_1;
                                                          if ((int)param_1[0xf] == 0)
                                                          goto LAB_001f492e;
                                                          plVar20 = (longlong *)&uStack_358;
                                                          plVar10 = *(longlong **)
                                                                     ((int)unaff_r11 + 0x3c);
                                                          plStack_400 = unaff_r5;
                                                          UIImage::get_Rect(plVar20,(int)param_1[0xf
                                                  ],0);
                                                  uStack_148 = CONCAT44(uStack_354,uStack_358);
                                                  uStack_140 = CONCAT44(uStack_34c,uStack_350);
                                                  plVar23 = (longlong *)
                                                            UnityEngine.Rect::get_x(&uStack_148,0);
                                                  unaff_r5 = plVar10;
                                                  if ((int)param_1[0xf] == 0) goto LAB_001f492e;
                                                  plStack_3fc = plVar10;
                                                  UIImage::get_Rect(&uStack_368,(int)param_1[0xf],0)
                                                  ;
                                                  uStack_158 = CONCAT44(uStack_364,uStack_368);
                                                  uStack_150 = CONCAT44(uStack_35c,uStack_360);
                                                  unaff_r10 = (longlong *)
                                                              UnityEngine.Rect::get_width
                                                                        (&uStack_158,0);
                                                  plVar20 = (longlong *)
                                                            UnityEngine.Rect::get_width
                                                                      (&uStack_a8,0);
                                                  if ((int)param_1[0xf] == 0) goto LAB_001f492e;
                                                  UIImage::get_Rect(&uStack_378,(int)param_1[0xf],0)
                                                  ;
                                                  uStack_168 = CONCAT44(uStack_374,uStack_378);
                                                  uStack_160 = CONCAT44(uStack_36c,uStack_370);
                                                  uVar4 = UnityEngine.Rect::get_y(&uStack_168,0);
                                                  unaff_r5 = (longlong *)&uStack_378;
                                                  if ((int)param_1[0xf] == 0) goto LAB_001f492e;
                                                  UIImage::get_Rect(&uStack_388,(int)param_1[0xf],0)
                                                  ;
                                                  uVar29 = FloatVectorSub(CONCAT44(unaff_r10,
                                                                                   unaff_r10),
                                                                          CONCAT44(plVar20,plVar20),
                                                                          2,0x20);
                                                  uStack_178 = uStack_388;
                                                  uStack_170 = uStack_380;
                                                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000
                                                                           ,2,0x20);
                                                  uVar7 = UnityEngine.Rect::get_height
                                                                    (&uStack_178,0);
                                                  unaff_r5 = &uStack_a8;
                                                  uVar8 = UnityEngine.Rect::get_height(unaff_r5,0);
                                                  uVar30 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                                                                          CONCAT44(uVar8,uVar8),2,
                                                                          0x20);
                                                  uVar28 = FloatVectorAdd(CONCAT44(plVar23,plVar23),
                                                                          uVar29,2);
                                                  uVar29 = FloatVectorMult(uVar30,0x3f0000003f000000
                                                                           ,2,0x20);
                                                  uVar29 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                                                          uVar29,2);
                                                  plVar20 = (longlong *)
                                                            UnityEngine.Rect::get_width(unaff_r5,0);
                                                  plVar23 = (longlong *)
                                                            UnityEngine.Rect::get_height(unaff_r5,0)
                                                  ;
                                                  uStack_390 = uVar31;
                                                  uStack_398 = uVar25;
                                                  unaff_r10 = (longlong *)0x0;
                                                  plStack_44c = (longlong *)0x0;
                                                  plStack_450 = plVar23;
                                                  uVar25 = uStack_398;
                                                  uVar31 = uStack_390;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_398,(int)uVar28,(int)uVar29,
                                                             plVar20);
                                                  if (plStack_3fc == (longlong *)0x0)
                                                  goto LAB_001f492e;
                                                  plStack_450 = uStack_390._4_4_;
                                                  plStack_44c = (longlong *)0x0;
                                                  UIImage::set_Rect(plStack_3fc,
                                                                    (undefined4)uStack_398,
                                                                    uStack_398._4_4_,
                                                                    (undefined4)uStack_390);
                                                  UIControl::set_Visible(unaff_r11,0,0);
                                                  UIControl::set_Enable(unaff_r11,0,0);
                                                  plVar6 = plStack_3f4;
                                                  plVar20 = &uStack_68;
                                                  plVar23 = param_1;
                                                  if (*(int *)((int)unaff_r11 + 0x3c) == 0)
                                                  goto LAB_001f492e;
                                                  UIImage::get_Rect(&uStack_3a8,
                                                                    *(int *)((int)unaff_r11 + 0x3c),
                                                                    0);
                                                  plStack_450 = plStack_39c;
                                                  plStack_44c = (longlong *)0x0;
                                                  UISliderNum.UINumIcon::set_Rect
                                                            (unaff_r11,uStack_3a8,uStack_3a4,
                                                             uStack_3a0);
                                                  if ((int)param_1[0x10] == 0) goto LAB_001f492e;
                                                  func_0x00e97d5c(plVar20,0x11);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,unaff_r11);
                                                  unaff_r5 = (longlong *)((int)plStack_400 + -0x14);
                                                  }
                                                  plVar23 = param_1;
                                                  if ((int)param_1[0xf] != 0) {
                                                    plVar20 = (longlong *)&uStack_3b8;
                                                    unaff_r10 = *(longlong **)(param_1 + 0x10);
                                                    UIImage::get_Rect(plVar20,(int)param_1[0xf],0);
                                                    uStack_188 = CONCAT44(uStack_3b4,uStack_3b8);
                                                    uStack_180 = CONCAT44(uStack_3ac,uStack_3b0);
                                                    plVar10 = (longlong *)
                                                              UnityEngine.Rect::get_x(&uStack_188,0)
                                                    ;
                                                    unaff_r5 = plVar10;
                                                    plVar6 = &uStack_198;
                                                    if ((int)param_1[0xf] != 0) {
                                                      plVar20 = (longlong *)&uStack_3c8;
                                                      UIImage::get_Rect(plVar20,(int)param_1[0xf],0)
                                                      ;
                                                      uStack_198 = CONCAT44(uStack_3c4,uStack_3c8);
                                                      uStack_190 = CONCAT44(uStack_3bc,uStack_3c0);
                                                      puStack_3ec = (undefined4 *)
                                                                    UnityEngine.Rect::get_y
                                                                              (&uStack_198,0);
                                                      if ((int)param_1[0xf] != 0) {
                                                        plVar20 = (longlong *)&uStack_3d8;
                                                        UIImage::get_Rect(plVar20,(int)param_1[0xf],
                                                                          0);
                                                        uStack_1a8 = CONCAT44(uStack_3d4,uStack_3d8)
                                                        ;
                                                        uStack_1a0 = CONCAT44(uStack_3cc,uStack_3d0)
                                                        ;
                                                        plVar6 = (longlong *)
                                                                 UnityEngine.Rect::get_width
                                                                           (&uStack_1a8,0);
                                                        unaff_r11 = plVar10;
                                                        if ((int)param_1[0xf] != 0) {
                                                          plVar20 = (longlong *)&uStack_3e8;
                                                          UIImage::get_Rect(plVar20,(int)param_1[0xf
                                                  ],0);
                                                  uStack_1b8 = CONCAT44(uStack_3e4,uStack_3e8);
                                                  uStack_1b0 = CONCAT44(uStack_3dc,uStack_3e0);
                                                  plVar9 = (longlong *)
                                                           UnityEngine.Rect::get_height
                                                                     (&uStack_1b8,0);
                                                  unaff_r5 = (longlong *)0x0;
                                                  if (unaff_r10 != (longlong *)0x0) {
                                                    plStack_44c = (longlong *)0x0;
                                                    plStack_450 = plVar9;
                                                    UISliderNum::SetClipRect
                                                              (plVar9,unaff_r10,plVar10,puStack_3ec,
                                                               plVar6);
                                                    plVar20 = (longlong *)
                                                              UnityEngine.Rect::get_height
                                                                        (&uStack_88,0);
                                                    plVar23 = *(longlong **)(param_1 + 0x10);
                                                    func_0x00e97d5c(&uStack_68,0x14,plStack_3f0);
                                                    uVar25 = 0x40a0000040a00000;
                                                    unaff_d10 = CONCAT44(plVar20,plVar20);
                                                    iVar5 = (*(code *)*uStack_68._4_4_)
                                                                      ((undefined4)uStack_68);
                                                    iVar22 = (int)param_1[0x10];
                                                    unaff_r5 = param_1;
                                                    unaff_r10 = param_1;
                                                    if (iVar22 != 0 && plVar23 != (longlong *)0x0) {
                                                      uVar25 = FloatVectorAdd(unaff_d10,uVar25,2);
                                                      plStack_44c = *(longlong **)(iVar22 + 0x48);
                                                      unaff_r5 = (longlong *)0x0;
                                                      plStack_450 = *(longlong **)(iVar22 + 0x44);
                                                      uVar29 = FixedToFP(CONCAT44(iVar5 + -1,
                                                                                  iVar5 + -1),0,0,0,
                                                                         0x20);
                                                      plStack_448 = *(longlong **)(iVar22 + 0x4c);
                                                      uStack_444 = *(undefined4 *)(iVar22 + 0x50);
                                                      uVar29 = FloatVectorMult(uVar25,uVar29,2,0x20)
                                                      ;
                                                      uStack_440 = 0;
                                                      uStack_43c = 0;
                                                      UISliderNum::SetScroller
                                                                (plVar23,0,(int)uVar29,(int)uVar25);
                                                      plVar20 = *(longlong **)(param_1 + 0x10);
                                                      func_0x00e97d5c(&uStack_68,0x14,plStack_3f0);
                                                      iVar5 = (*(code *)*uStack_68._4_4_)
                                                                        ((undefined4)uStack_68);
                                                      plVar6 = param_1;
                                                      if (plVar20 != (longlong *)0x0) {
                                                        UISliderNum::SetSelection
                                                                  (plVar20,iVar5 + -1,0);
                                                        unaff_r5 = *(longlong **)(param_1 + 0x10);
                                                        if (((*(byte *)(*piStack_408 + 0xad) & 1) !=
                                                             0) && (*(int *)(*piStack_408 + 0x60) ==
                                                                    0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        iVar5 = GameApp::GetInstance(0,0);
                                                        if (iVar5 != 0) {
                                                          iVar5 = GameApp::GetUserState(iVar5,0);
                                                          if (iVar5 != 0) {
                                                            iVar5 = UserState::GetRank(iVar5,0);
                                                            if (iVar5 != 0 &&
                                                                unaff_r5 != (longlong *)0x0) {
                                                              uVar31 = FixedToFP((ulonglong)
                                                                                 CONCAT14(*(byte *)(
                                                  iVar5 + 0x10),(uint)*(byte *)(iVar5 + 0x10)),0,1,0
                                                  ,0x20);
                                                  uVar25 = FloatVectorMult(uVar25,uVar31,2,0x20);
                                                  uVar25 = FPToFixed(uVar25,0,0,3,0x20);
                                                  UISliderNum::SetRangePos
                                                            (unaff_r5,(int)uVar25,10000,0);
                                                  iVar5 = *(int *)((int)param_1 + 0x44);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  lVar2 = param_1[9];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  iVar5 = *(int *)((int)param_1 + 0x4c);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  lVar2 = param_1[0xe];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  iVar5 = *(int *)((int)param_1 + 0x7c);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  iVar5 = *(int *)((int)param_1 + 0x74);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  lVar2 = param_1[0x10];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  lVar2 = param_1[0xf];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  iVar5 = *(int *)((int)param_1 + 0x6c);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  iVar5 = *(int *)((int)param_1 + 100);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  lVar2 = param_1[0xd];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  iVar5 = *(int *)((int)param_1 + 0x5c);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  lVar2 = param_1[0xc];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  lVar2 = param_1[0xb];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  iVar5 = *(int *)((int)param_1 + 0x54);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  lVar2 = param_1[10];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  iVar5 = *(int *)((int)param_1 + 0x8c);
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,iVar5);
                                                  lVar2 = param_1[0x11];
                                                  func_0x00e97d5c(&uStack_68,0xf,param_1);
                                                  (*(code *)*uStack_68._4_4_)
                                                            ((undefined4)uStack_68,(int)lVar2);
                                                  uVar19 = UIPanelX::SetUIHandler(param_1,param_1,0)
                                                  ;
                                                  return uVar19;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f492e:
  uStack_490 = uVar25;
  uStack_488 = uVar31;
  plVar10 = (longlong *)func_0x00e899f0();
  uStack_454 = 0x1f4933;
  puVar21 = (undefined4 *)0x141e458;
  uStack_480 = unaff_d10;
  plStack_470 = plVar23;
  plStack_46c = unaff_r10;
  plStack_468 = unaff_r11;
  plStack_464 = plVar20;
  plStack_460 = unaff_r5;
  plStack_45c = plVar6;
  puStack_458 = auStack_60 + 0x58;
  uVar25 = uStack_488;
  if (cRam0141e458 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar4;
    uVar4 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e458 = '\x01';
  }
  uStack_4b4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar24 = &uStack_4a8;
  plVar20 = &lStack_4c8;
  uStack_4b8 = 0;
  lStack_4d8 = (ulonglong)uStack_4b4 << 0x20;
  uStack_4d0 = CONCAT44(uStack_4ac,uStack_4b0);
  uStack_4a8 = 0;
  lStack_4c8 = (ulonglong)uStack_4b4 << 0x20;
  uStack_4c0 = CONCAT44(uStack_4ac,uStack_4b0);
  uStack_4a4 = uStack_4b4;
  uStack_4a0 = uStack_4b0;
  uStack_49c = uStack_4ac;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    puVar21 = *(undefined4 **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && puVar21 != (undefined4 *)0x0) {
    if ((uint)puVar21[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((int)plVar10[10] != 0) {
      unaff_r10 = (longlong *)puVar21[8];
      UISliderTab::Clear((int)plVar10[10],0);
      unaff_r5 = (longlong *)PTR_DAT_0127ee5c;
      puVar21 = *(undefined4 **)(plVar10 + 10);
      if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (puVar21 != (undefined4 *)0x0) {
        plStack_560 = (longlong *)0x0;
        UISliderTab::SetBackground
                  (puVar21,unaff_r10,0,*(undefined1 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14));
        unaff_r5 = (longlong *)0x0;
        if ((int)plVar10[10] != 0) {
          plStack_560 = (longlong *)0x0;
          UISliderTab::SetSlider((int)plVar10[10],unaff_r10,0,0x28);
          unaff_r5 = *(longlong **)(plVar10 + 10);
          iVar5 = extraout_r1;
          if (unaff_r5 != (longlong *)0x0) {
            iVar5 = *(int *)((int)unaff_r5 + 0x54);
          }
          if (unaff_r5 != (longlong *)0x0 && iVar5 != 0) {
            puVar21 = &uStack_4e8;
            UIImage::get_Rect(puVar21,iVar5,0);
            uStack_4a8 = uStack_4e8;
            uStack_4a4 = uStack_4e4;
            uStack_4a0 = uStack_4e0;
            uStack_49c = uStack_4dc;
            uVar31 = UnityEngine.Rect::get_x(puVar24,0);
            iVar5 = (int)((ulonglong)uVar31 >> 0x20);
            puVar24 = (undefined4 *)uVar31;
            iVar22 = (int)plVar10[10];
            if (iVar22 != 0) {
              iVar5 = *(int *)(iVar22 + 0x54);
            }
            if (iVar22 != 0 && iVar5 != 0) {
              puVar21 = &uStack_4f8;
              UIImage::get_Rect(puVar21,iVar5,0);
              uStack_4b8 = uStack_4f8;
              uStack_4b4 = uStack_4f4;
              uStack_4b0 = uStack_4f0;
              uStack_4ac = uStack_4ec;
              puVar11 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_4b8,0);
              iVar22 = (int)plVar10[10];
              iVar5 = 0;
              if (iVar22 != 0) {
                iVar5 = *(int *)(iVar22 + 0x54);
                puStack_540 = puVar11;
              }
              if (iVar22 != 0 && iVar5 != 0) {
                puVar21 = auStack_508;
                UIImage::get_Rect(puVar21,iVar5,0);
                lStack_4c8 = auStack_508._0_8_;
                uStack_4c0 = auStack_508._8_8_;
                uVar4 = UnityEngine.Rect::get_width(plVar20,0);
                iVar22 = (int)plVar10[10];
                iVar5 = 0;
                if (iVar22 != 0) {
                  iVar5 = *(int *)(iVar22 + 0x54);
                  plVar20 = unaff_r10;
                  plStack_53c = plVar10;
                }
                if (iVar22 != 0 && iVar5 != 0) {
                  auVar26._4_4_ = puVar24;
                  auVar26._0_4_ = puVar24;
                  auVar26._8_8_ = uVar25;
                  puVar24 = (undefined4 *)0x0;
                  UIImage::get_Rect(&lStack_518,iVar5,0);
                  auVar27._8_8_ = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x41a0000041a00000,2);
                  auVar27._0_8_ = FloatVectorAdd(auVar26._0_8_,0xc1200000c1200000,2);
                  lStack_4d8 = lStack_518;
                  uStack_4d0 = uStack_510;
                  unaff_r10 = (longlong *)UnityEngine.Rect::get_height(&lStack_4d8,0);
                  uStack_55c = 0;
                  plStack_560 = unaff_r10;
                  UISliderTab::SetClipRect(unaff_r5,auVar27._0_4_,puStack_540,auVar27._8_4_);
                  puVar21 = (undefined4 *)PTR_DAT_0127ccd8;
                  plVar6 = (longlong *)0x0;
                  puStack_540 = (undefined4 *)PTR_DAT_0127efe8;
                  while( true ) {
                    iVar5 = *puVar21;
                    uVar19 = (uint)*(byte *)(iVar5 + 0xad);
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                       (uVar19 = *(uint *)(iVar5 + 0x60), uVar19 == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *puVar21;
                      uVar19 = extraout_r1_00;
                    }
                    unaff_r5 = plStack_53c;
                    if ((int)(uint)*(byte *)(*(int *)(iVar5 + 0x50) + 0x84) <= (int)plVar6) break;
                    plVar10 = (longlong *)func_0x00e919f4(*puStack_540);
                    UITab::_ctor(plVar10,0);
                    unaff_r5 = plVar6;
                    if (plVar10 == (longlong *)0x0) goto LAB_001f4c66;
                    unaff_r10 = (longlong *)((int)plVar6 + 0x25);
                    uStack_55c = 0;
                    plStack_560 = unaff_r10;
                    UITab::AddObject(plVar10,0,plVar20,0);
                    uStack_55c = 0;
                    plStack_560 = unaff_r10;
                    UITab::AddObject(plVar10,1,plVar20,0);
                    UITab::GetObjectRect(&uStack_528,plVar10,0,0);
                    plStack_560 = plStack_51c;
                    uStack_55c = 0;
                    UITab::set_Rect(plVar10,uStack_528,uStack_524,uStack_520);
                    UIControl::set_Enable(plVar10,0,0);
                    unaff_r5 = plVar20;
                    if ((int)plStack_53c[10] == 0) goto LAB_001f4c66;
                    func_0x00e97d5c(&uStack_498,0x11);
                    (*(code *)*puStack_494)(uStack_498,plVar10);
                    plVar6 = (longlong *)((int)plVar6 + 1);
                  }
                  puVar21 = *(undefined4 **)(plStack_53c + 10);
                  if (puVar21 != (undefined4 *)0x0) {
                    uVar19 = puVar21[0x15];
                  }
                  if (puVar21 != (undefined4 *)0x0 && uVar19 != 0) {
                    plVar20 = (longlong *)0x0;
                    UIImage::get_Rect(&uStack_538,uVar19,0);
                    plVar10 = (longlong *)0x42a00000;
                    plStack_560 = (longlong *)0x42a00000;
                    uStack_55c = uStack_538;
                    uStack_558 = uStack_534;
                    uStack_554 = uStack_530;
                    uStack_550 = uStack_52c;
                    uStack_54c = 0;
                    UISliderTab::SetScroller(puVar21,1,0,0x43210000);
                    iVar22 = (int)unaff_r5[10];
                    iVar5 = 0;
                    if (iVar22 != 0) {
                      iVar5 = *(int *)(iVar22 + 0x3c);
                    }
                    if (iVar22 != 0 && iVar5 != 0) {
                      puVar21 = (undefined4 *)0x0;
                      UIScroller::set_DeltaTime(iVar5,0x3c83126f,0);
                      if ((int)unaff_r5[10] != 0) {
                        uVar19 = UISliderTab::SetSelection((int)unaff_r5[10],0,0);
                        *(undefined1 *)((int)unaff_r5 + 0x54) = 0;
                        return uVar19;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f4c66:
  uVar25 = func_0x00e899f0();
  iVar5 = (int)uVar25;
  uStack_564 = 0x1f4c6b;
  plStack_580 = plVar20;
  plStack_57c = unaff_r10;
  puStack_578 = puVar24;
  puStack_574 = puVar21;
  plStack_570 = unaff_r5;
  plStack_56c = plVar10;
  ppuStack_568 = &puStack_458;
  if (cRam0141e454 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3af);
    *(undefined4 *)PTR_DAT_0127eec8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar4;
    uVar4 = func_0x00e8e7f8(0x2fd);
    cRam0141e454 = '\x01';
    *(undefined4 *)PTR_DAT_0127eecc = uVar4;
  }
  if ((*(int *)(iVar5 + 0x48) != 0) &&
     (uVar19 = UIControl::get_Visible(*(int *)(iVar5 + 0x48),0), uVar19 != 0)) {
    return uVar19;
  }
  if (*(int *)(iVar5 + 0x40) == 0) goto LAB_001f4ff4;
  UIListRoom::SetSelection(*(int *)(iVar5 + 0x40),0xffffffff,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_58c,0,0);
  *(undefined4 *)(iVar5 + 0x80) = uStack_584;
  *(undefined8 *)(iVar5 + 0x78) = uStack_58c;
  System.DateTime::get_Now(&uStack_598,0,0);
  *(undefined4 *)(iVar5 + 0x8c) = uStack_590;
  *(undefined8 *)(iVar5 + 0x84) = uStack_598;
  if ((*(int *)(iVar5 + 0x5c) == 0) ||
     (iVar22 = System.String::ToLower(*(int *)(iVar5 + 0x5c),0), iVar22 == 0)) goto LAB_001f4ff4;
  uVar4 = System.String::Trim(iVar22,0);
  puVar3 = PTR_DAT_0127c380;
  iVar22 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar22 = *(int *)puVar3;
  }
  iVar22 = System.String::op_Equality(0,uVar4,**(undefined4 **)(iVar22 + 0x50),0);
  if (iVar22 == 1) {
    if (*(char *)(iVar5 + 0x98) == '\0') {
      if (*(int *)(iVar5 + 0x50) == 0) goto LAB_001f4ff4;
      uVar4 = UISliderTab::GetSelectIndex(*(int *)(iVar5 + 0x50),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar22 = GameApp::GetInstance(0,0);
      if (((iVar22 == 0) || (iVar22 = GameApp::GetUserState(iVar22,0), iVar22 == 0)) ||
         (iVar22 = UserState::GetRank(iVar22,0), iVar22 == 0)) goto LAB_001f4ff4;
      uVar1 = *(undefined1 *)(iVar22 + 0x10);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
      GetRoomListRequest::_ctor(uVar7,uVar4,uVar1,0);
      iVar22 = GameApp::GetInstance(0,0);
      if ((iVar22 == 0) || (iVar22 = GameApp::GetNetworkManager(iVar22,0), iVar22 == 0))
      goto LAB_001f4ff4;
      goto LAB_001f4fd6;
    }
    if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_001f4ff4;
    uVar4 = GetOnlineMode();
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar22 = GameApp::GetInstance(0,0);
    if ((iVar22 == 0) || (iVar22 = GameApp::GetUserState(iVar22,0), iVar22 == 0)) goto LAB_001f4ff4;
    uVar31 = UserState::GetRank(iVar22,0);
    iVar22 = (int)((ulonglong)uVar31 >> 0x20);
    iVar12 = (int)uVar31;
    if (iVar12 != 0) {
      iVar22 = *(int *)(iVar5 + 0x4c);
    }
    if (iVar12 == 0 || iVar22 == 0) goto LAB_001f4ff4;
    uVar1 = *(undefined1 *)(iVar12 + 0x10);
    uVar7 = GetLowerRankID(iVar22);
    if (((((*(int *)(iVar5 + 0x4c) == 0) || (uVar8 = GetUpperRankID(), *(int *)(iVar5 + 0x4c) == 0))
         || (uVar13 = GetGameMode(), *(int *)(iVar5 + 0x4c) == 0)) ||
        ((uVar14 = GetWinCondition(), *(int *)(iVar5 + 0x4c) == 0 ||
         (uVar15 = GetWinValue(), *(int *)(iVar5 + 0x4c) == 0)))) ||
       (uVar16 = GetIsBalance(), *(int *)(iVar5 + 0x4c) == 0)) goto LAB_001f4ff4;
    uVar17 = GetPlayerNumber();
    uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
    SearchRoomAdvancedRequest::_ctor
              (uVar18,uVar4,uVar1,uVar7,uVar8,uVar13,uVar14,uVar15,uVar16,uVar17,0);
    iVar22 = GameApp::GetInstance(0,0);
    if ((iVar22 == 0) || (iVar22 = GameApp::GetNetworkManager(iVar22,0), iVar22 == 0))
    goto LAB_001f4ff4;
    uVar19 = NetworkManager::SendRequest(iVar22,uVar18,0);
  }
  else {
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
    SearchRoomRequest::_ctor(uVar7,uVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar22 = GameApp::GetInstance(0,0);
    if ((iVar22 == 0) || (iVar22 = GameApp::GetNetworkManager(iVar22,0), iVar22 == 0))
    goto LAB_001f4ff4;
LAB_001f4fd6:
    uVar19 = NetworkManager::SendRequest(iVar22,uVar7,0);
  }
  if ((int)((ulonglong)uVar25 >> 0x20) == 1) {
    if (*(int *)(iVar5 + 0x58) == 0) {
LAB_001f4ff4:
      iVar5 = func_0x00e899f0();
      iVar5 = *(int *)(iVar5 + 0x6c);
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
      }
      return (uint)*(byte *)(iVar5 + 0x50);
    }
    uVar19 = NetLoadingUI::Show(*(int *)(iVar5 + 0x58),5);
  }
  return uVar19;
}



// uint8_t RoomSearchUI__GetOnlineMode (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f0ff8

undefined1 RoomSearchUI::GetOnlineMode(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  return *(undefined1 *)(iVar1 + 0x50);
}



// uint8_t RoomSearchUI__GetLowerRankID (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f1010

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * RoomSearchUI::GetLowerRankID(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  uint unaff_r8;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar18;
  undefined8 uVar19;
  undefined1 auStack_164 [32];
  undefined1 auStack_144 [20];
  uint uStack_130;
  int iStack_12c;
  char *pcStack_128;
  int iStack_124;
  char *pcStack_120;
  char *pcStack_11c;
  undefined4 *******pppppppuStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  char *pcStack_108;
  char *pcStack_104;
  undefined4 *******pppppppuStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  char *pcStack_f0;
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
  uint uStack_ac;
  int iStack_a8;
  undefined4 *******pppppppuStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int ******ppppppiStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  char *pcStack_60;
  int ******ppppppiStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int *****pppppiStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  char *pcStack_44;
  int ****ppppiStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  char *pcStack_34;
  int ***pppiStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int **ppiStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x7c) != 0) {
    bVar2 = UISliderNum::GetSelectedIndex(*(int *)(param_1 + 0x7c),0);
    return (int *)(uint)bVar2;
  }
  iVar4 = func_0x00e899f0();
  iStack_c = 0x1f5027;
  piStack_10 = (int *)(auStack_28 + 0x20);
  if (*(int *)(iVar4 + 0x80) != 0) {
    bVar2 = UISliderNum::GetSelectedIndex(*(int *)(iVar4 + 0x80),0);
    return (int *)(uint)bVar2;
  }
  iVar4 = func_0x00e899f0();
  uStack_14 = 0x1f5041;
  pcVar13 = &cRam0141e5bc;
  ppiStack_18 = &piStack_10;
  if (cRam0141e5bc == '\0') {
    uVar5 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4f2);
    cRam0141e5bc = '\x01';
    *(undefined4 *)PTR_DAT_0127f1a4 = uVar5;
  }
  if (*(int *)(iVar4 + 0x6c) != 0) {
    iVar6 = UISliderTab::GetSelectIndex(*(int *)(iVar4 + 0x6c),0);
    if (iVar6 == 0) {
      if (*(int *)(iVar4 + 0x54) != 0) {
        iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
        if (iVar6 == 1) {
          return (int *)0x5;
        }
        if (*(int *)(iVar4 + 0x54) != 0) {
          iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
          if (iVar6 == 2) {
            return (int *)0x4;
          }
          if (*(int *)(iVar4 + 0x54) != 0) {
            iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
            if (iVar6 == 3) {
              return (int *)0x3;
            }
            if (*(int *)(iVar4 + 0x54) != 0) {
              iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
              if (iVar6 == 4) {
                return (int *)0x8;
              }
              if (*(int *)(iVar4 + 0x54) != 0) {
                iVar4 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
                if (iVar4 != 5) {
                  return (int *)0x0;
                }
                auStack_28[0] = 9;
                uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_28);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1a4,uVar5,0);
                UnityEngine.Debug::Log(0,uVar5,0);
                return (int *)0x9;
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar4 + 0x6c) != 0) {
      pcVar13 = (char *)0x0;
      iVar6 = UISliderTab::GetSelectIndex(*(int *)(iVar4 + 0x6c),0);
      if (iVar6 != 1) {
        return (int *)0x0;
      }
      if (*(int *)(iVar4 + 0x50) != 0) {
        iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x50),0);
        if (iVar6 == 1) {
          return (int *)0x1;
        }
        if (*(int *)(iVar4 + 0x50) != 0) {
          piVar7 = (int *)UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x50),0);
          if (piVar7 != (int *)0x2) {
            piVar7 = (int *)0x0;
          }
          return piVar7;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_2c = 0x1f51b9;
  pcVar14 = &cRam0141e5c4;
  iStack_38 = iVar4;
  pcStack_34 = pcVar13;
  pppiStack_30 = &ppiStack_18;
  if (cRam0141e5c4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar4;
    cRam0141e5c4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(uVar8 + 0x5c) != 0) {
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0xc0);
    uVar8 = UIComboBox::GetSelectIndex(*(int *)(uVar8 + 0x5c),0);
    pcVar14 = (char *)0x0;
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar4 + uVar8 + 0x10);
    }
  }
  uVar9 = func_0x00e899f0();
  uStack_3c = 0x1f5247;
  pcVar13 = &cRam0141e5c8;
  uStack_48 = uVar8;
  pcStack_44 = pcVar14;
  ppppiStack_40 = &pppiStack_30;
  if (cRam0141e5c8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e5c8 = '\x01';
  }
  if (*(int *)(uVar9 + 0x5c) != 0) {
    iVar4 = UIComboBox::GetSelectIndex(*(int *)(uVar9 + 0x5c),0);
    pcVar13 = PTR_DAT_0127ccd8;
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    if (iVar4 == 1) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)pcVar13;
      }
      iVar4 = *(int *)(uVar9 + 0x60);
      if (iVar4 != 0) {
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0xc4);
LAB_001f52d8:
        uVar9 = UIComboBox::GetSelectIndex(iVar4,0);
        pcVar13 = (char *)0x0;
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          return (int *)(int)*(short *)(iVar6 + uVar9 * 2 + 0x10);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)pcVar13;
      }
      iVar4 = *(int *)(uVar9 + 0x60);
      if (iVar4 != 0) {
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 200);
        goto LAB_001f52d8;
      }
    }
    func_0x00e899f0();
  }
  iVar4 = func_0x00e899f0();
  uStack_4c = 0x1f5309;
  uStack_54 = uVar9;
  pppppiStack_50 = &ppppiStack_40;
  if (*(int *)(iVar4 + 0x68) != 0) {
    iVar4 = UISliderSwitch::GetSelectIndex(*(int *)(iVar4 + 0x68),0);
    return (int *)(uint)(iVar4 == 0);
  }
  iVar4 = func_0x00e899f0();
  uStack_58 = 0x1f5327;
  uStack_64 = uVar9;
  pcStack_60 = pcVar13;
  ppppppiStack_5c = &pppppiStack_50;
  if (cRam0141e5c0 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar6;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0xbc);
    uVar8 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x58),0);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar6 + uVar8 + 0x10);
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_68 = 0x1f53b7;
  pcVar13 = &cRam0141e460;
  ppppppiStack_6c = (int ******)&ppppppiStack_5c;
  if (cRam0141e460 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    pcVar13 = (char *)GameApp::GetUserState(iVar6,0);
    piVar7 = (int *)0x0;
    if (pcVar13 != (char *)0x0) {
      piVar7 = (int *)(uint)(byte)pcVar13[0xe4];
    }
    if (pcVar13 == (char *)0x0 || piVar7 == (int *)0x0) {
      return piVar7;
    }
    if (*(int *)(iVar4 + 0x94) != 0) {
      piVar7 = (int *)UIControl::get_Visible(*(int *)(iVar4 + 0x94),0);
      puVar3 = PTR_DAT_0127e7f0;
      if (piVar7 != (int *)0x0) {
        return piVar7;
      }
      if (*(int *)(pcVar13 + 0xe0) != 0) {
        unaff_r10 = *(int *)(iVar4 + 0x94);
        unaff_r8 = *(uint *)(*(int *)(pcVar13 + 0xe0) + 0x10);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        if ((unaff_r10 != 0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x20)), *(int *)(iVar4 + 0x94) != 0)
           ) {
          func_0x00e97d5c(&uStack_88,0xe);
          (*(code *)*puStack_84)(uStack_88);
          pcVar13[0xe4] = '\0';
          return (int *)0x0;
        }
      }
    }
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_90 = 0x1f54c3;
  uStack_ac = unaff_r8;
  iStack_a8 = unaff_r10;
  pppppppuStack_94 = &ppppppiStack_6c;
  if (cRam0141e464 == '\0') {
    uVar5 = func_0x00e8e7f8(0x182);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
  }
  uStack_b0 = 0;
  uStack_b4 = 0;
  if (pcVar14[0xc] != '\x02') {
    if (pcVar14[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar4 = MultiPlayerUI::Create(pcVar14);
    if (iVar4 == 1) {
      MultiPlayerUI::RefreshRoomList(pcVar14,0);
      pcVar14[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar10 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar12 = &cRam0141e464;
  pcVar15 = pcVar13;
  pcVar16 = pcVar14;
  if (pcVar10 != (char *)0x0) {
    unaff_r11 = pcVar10 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar10 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar10 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar12 = pcVar10;
      pcVar15 = pcVar13;
      if (*(int *)(pcVar14 + 8) == 0) goto LAB_001f5768;
      uStack_cc = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_d0 = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_d4 = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_d8 = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_dc = *(undefined4 *)(unaff_r11 + -4);
      uStack_e0 = *(undefined4 *)unaff_r11;
      unaff_r10 = *(int *)(unaff_r11 + -0x10);
      pcVar13 = *(char **)(unaff_r11 + -8);
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(pcVar14 + 8) + 0x24),0,0)
      ;
      if (iVar4 == 1) {
        pcVar15 = pcVar13;
        if (*(int *)(pcVar14 + 0x44) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar14 + 0x44),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar14 + 0x48) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar14 + 0x48),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar14 + 0x4c) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar14 + 0x4c),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar14 + 0x14) == 0) goto LAB_001f5768;
        iVar4 = NavigationMenuUI::IsWorkingIAP();
        if (iVar4 != 0) break;
        iVar6 = *(int *)(pcVar14 + 8);
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 == 0 || iVar4 == 0) goto LAB_001f5768;
        uStack_f4 = uStack_d8;
        uStack_ec = uStack_dc;
        uStack_e8 = uStack_e0;
        uStack_e4 = 0;
        iStack_f8 = unaff_r10;
        pcStack_f0 = pcVar13;
        UIManager::HandleInput(iVar4,uStack_cc,uStack_d0,uStack_d4);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar12 = pcVar14;
    pcVar15 = pcVar13;
    if (*(int *)(pcVar14 + 0x5c) != 0) {
      iVar4 = System.String::Equals(*(int *)(pcVar14 + 0x5c),*(undefined4 *)(pcVar14 + 0x70),0);
      pcVar15 = PTR_DAT_0127c380;
      if (iVar4 != 0) goto LAB_001f56e2;
      if (pcVar14[0x98] == '\0') {
        pcVar16 = *(char **)(pcVar14 + 0x5c);
        iVar4 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pcVar15;
        }
        iVar4 = System.String::op_Inequality(0,pcVar16,**(undefined4 **)(iVar4 + 0x50),0);
        if (*(int *)(pcVar14 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(pcVar14 + 0x50),iVar4 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        pcVar14[0x98] = '\0';
        pcVar15 = pcVar13;
        if (*(int *)(pcVar14 + 0x4c) != 0) {
          ResetAllConditions();
          MultiPlayerUI::SetAdvancedBtnText(pcVar14);
LAB_001f56d6:
          *(undefined4 *)(pcVar14 + 0x70) = *(undefined4 *)(pcVar14 + 0x5c);
          MultiPlayerUI::RefreshRoomList(pcVar14,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_c0,0,0);
          uStack_f4 = *(undefined4 *)(pcVar14 + 0x78);
          pcStack_f0 = *(char **)(pcVar14 + 0x7c);
          uStack_ec = *(undefined4 *)(pcVar14 + 0x80);
          iStack_f8 = uStack_b8;
          uStack_e8 = 0;
          System.DateTime::op_Subtraction(&uStack_c8,0,uStack_c0,uStack_bc);
          uStack_b0 = uStack_c4;
          uStack_b4 = uStack_c8;
          dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_b4,0);
          if (15.0 <= dVar18) {
            MultiPlayerUI::RefreshRoomList(pcVar14,0);
          }
          MultiPlayerUI::ShowPromotion(pcVar14);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar4 = func_0x00e899f0();
  uStack_fc = 0x1f576d;
  pcVar13 = &cRam0141e5b8;
  pcStack_108 = pcVar12;
  pcStack_104 = pcVar15;
  pppppppuStack_100 = &pppppppuStack_94;
  if (cRam0141e5b8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x84) = 4;
  if (*(int *)(iVar4 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar4 + 0x54),0,0);
    if (*(int *)(iVar4 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar4 + 0x6c),0,0);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar4 + 0x5c),0,0);
        if (*(int *)(iVar4 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar4 + 0x60),0,0);
          if (*(int *)(iVar4 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar4 + 0x60),0,0);
            if (*(int *)(iVar4 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar4 + 0x68),0,0);
              if (*(int *)(iVar4 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar4 + 0x58),0,0);
                if (*(int *)(iVar4 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar4 + 0x7c),0,0);
                  pcVar13 = *(char **)(iVar4 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
                     (iVar6 = UserState::GetRankList(iVar6,0), iVar6 != 0)) {
                    func_0x00e97d5c(&uStack_110,0x14);
                    iVar6 = (*(code *)*puStack_10c)(uStack_110);
                    if (pcVar13 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar13,iVar6 + -1,0);
                      piVar7 = (int *)InitModePanel(iVar4);
                      return piVar7;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_114 = 0x1f587d;
  pcVar14 = &cRam0141e468;
  uStack_130 = unaff_r8;
  iStack_12c = unaff_r10;
  pcStack_128 = unaff_r11;
  iStack_124 = iVar4;
  pcStack_120 = pcVar13;
  pcStack_11c = pcVar16;
  pppppppuStack_118 = &pppppppuStack_100;
  if (cRam0141e468 == '\0') {
    uVar5 = func_0x00e8e7f8(0x30f);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar5;
    uVar5 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar5;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar14 = *(char **)(iVar4 + 0x1c);
  }
  if (iVar4 == 0 || pcVar14 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar17 = auStack_164;
      if ((*(int *)(uVar8 + 0x48) != 0) &&
         (piVar7 = (int *)UIControl::get_Visible(*(int *)(uVar8 + 0x48),0), piVar7 != (int *)0x0)) {
        return piVar7;
      }
      if ((*(int *)(uVar8 + 0x4c) != 0) &&
         (piVar7 = (int *)UIControl::get_Visible(*(int *)(uVar8 + 0x4c),0), piVar7 != (int *)0x0)) {
        return piVar7;
      }
      if ((*(int *)(uVar8 + 0x94) != 0) &&
         (piVar7 = (int *)UIControl::get_Visible(*(int *)(uVar8 + 0x94),0), piVar7 != (int *)0x0)) {
        return piVar7;
      }
      if (*(int *)(uVar8 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar7 = (int *)UIControl::get_Visible(*(int *)(uVar8 + 0x40),0);
      if (piVar7 != (int *)0x1) {
        return piVar7;
      }
    } while (*(int *)(uVar8 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar8 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar19 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar8 + 8));
    uVar5 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar14 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar14 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar8 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar8 + 0x90);
    }
    piVar7 = *(int **)(uVar8 + 0x14);
    if (piVar7 != (int *)0x0) {
      if ((char)piVar7[0x2d] == '\x01') {
        return piVar7;
      }
      piVar7 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar7 != (int *)0x0) {
        return piVar7;
      }
    }
    if ((*(int *)(uVar8 + 0x58) != 0) &&
       (piVar7 = (int *)NetLoadingUI::IsVisiableMessage(), piVar7 != (int *)0x0)) {
      return piVar7;
    }
    if (*(int *)(uVar8 + 0x44) == 0) goto LAB_001f59a2;
    iVar6 = UIControl::get_Visible(*(int *)(uVar8 + 0x44),0);
    pcVar12 = pcStack_11c;
    pcVar15 = pcStack_128;
    iVar4 = iStack_12c;
    uVar9 = uStack_130;
    if (iVar6 != 1) goto LAB_001f59a2;
    pcVar10 = *(char **)(uVar8 + 0x44);
    if (pcVar10 == (char *)0x0) goto LAB_001f599e;
    puVar17 = auStack_144;
    pcVar13 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar5 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
      uVar5 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar5;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = Lobby::GetInstance(0,0);
    pcVar14 = pcVar10;
    pcVar16 = pcVar12;
    uVar8 = uVar9;
    unaff_r10 = iVar4;
    unaff_r11 = pcVar15;
    if (iVar6 == 0) {
      uVar5 = 0x1ce94b;
      uVar19 = func_0x00e899f0();
    }
    else {
      pcVar13 = (char *)Lobby::GetUserName(iVar6,0);
      uVar19 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar10 + 0x3c));
      uVar5 = 0x1ce8cf;
      puVar17 = auStack_144;
    }
  }
  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
  piVar7 = (int *)uVar19;
  *(undefined4 *)(puVar17 + -4) = uVar5;
  *(undefined4 *********)(puVar17 + -8) = &pppppppuStack_118;
  *(char **)(puVar17 + -0xc) = pcVar16;
  *(char **)(puVar17 + -0x10) = pcVar13;
  *(char **)(puVar17 + -0x14) = pcVar14;
  *(char **)(puVar17 + -0x18) = unaff_r11;
  *(int *)(puVar17 + -0x1c) = unaff_r10;
  *(uint *)(puVar17 + -0x20) = uVar8;
  puVar11 = (undefined8 *)((uint)(puVar17 + -0x60) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  puVar11[5] = unaff_d13;
  puVar11[6] = unaff_d14;
  puVar11[7] = unaff_d15;
  iVar6 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar11 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar11 + -3) = iVar6;
  uVar8 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar11 - 0x14) = puVar17 + -8;
  *(undefined8 **)((int)puVar11 - 0xc) = puVar11 + -8;
  *(uint *)(puVar11 + -2) = (uVar8 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar11 - 0x34);
  if (piVar7 != (int *)0x0) {
    iVar6 = *piVar7;
    if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(iVar6 + 0xa8)) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
    goto LAB_001ce9f0;
    uVar5 = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar11 - 0x3c,uVar5,iVar4);
    uVar5 = *(undefined4 *)((int)puVar11 - 0x3c);
    *(undefined4 *)(puVar11 + -6) = 1;
    func_0x00e89b0c(uVar5);
    *(undefined4 *)(puVar11 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar11 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(*(int *)((int)puVar11 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar11 + -7);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar11 - 0x34);
  return piVar7;
}



// uint8_t RoomSearchUI__GetUpperRankID (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f1028

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * RoomSearchUI::GetUpperRankID(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  uint unaff_r8;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar18;
  undefined8 uVar19;
  undefined1 auStack_15c [32];
  undefined1 auStack_13c [20];
  uint uStack_128;
  int iStack_124;
  char *pcStack_120;
  int iStack_11c;
  char *pcStack_118;
  char *pcStack_114;
  undefined4 *******pppppppuStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  char *pcStack_100;
  char *pcStack_fc;
  undefined4 *******pppppppuStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  char *pcStack_e8;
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
  uint uStack_a4;
  int iStack_a0;
  int ******ppppppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int ******ppppppiStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  char *pcStack_58;
  int *****pppppiStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int ****ppppiStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  char *pcStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  char *pcStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  int *piStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    bVar2 = UISliderNum::GetSelectedIndex(*(int *)(param_1 + 0x80),0);
    return (int *)(uint)bVar2;
  }
  iVar4 = func_0x00e899f0();
  iStack_c = 0x1f5041;
  pcVar13 = &cRam0141e5bc;
  piStack_10 = (int *)(auStack_20 + 0x18);
  if (cRam0141e5bc == '\0') {
    uVar5 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4f2);
    cRam0141e5bc = '\x01';
    *(undefined4 *)PTR_DAT_0127f1a4 = uVar5;
  }
  if (*(int *)(iVar4 + 0x6c) != 0) {
    iVar6 = UISliderTab::GetSelectIndex(*(int *)(iVar4 + 0x6c),0);
    if (iVar6 == 0) {
      if (*(int *)(iVar4 + 0x54) != 0) {
        iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
        if (iVar6 == 1) {
          return (int *)0x5;
        }
        if (*(int *)(iVar4 + 0x54) != 0) {
          iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
          if (iVar6 == 2) {
            return (int *)0x4;
          }
          if (*(int *)(iVar4 + 0x54) != 0) {
            iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
            if (iVar6 == 3) {
              return (int *)0x3;
            }
            if (*(int *)(iVar4 + 0x54) != 0) {
              iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
              if (iVar6 == 4) {
                return (int *)0x8;
              }
              if (*(int *)(iVar4 + 0x54) != 0) {
                iVar4 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x54),0);
                if (iVar4 != 5) {
                  return (int *)0x0;
                }
                auStack_20[0] = 9;
                uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1a4,uVar5,0);
                UnityEngine.Debug::Log(0,uVar5,0);
                return (int *)0x9;
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar4 + 0x6c) != 0) {
      pcVar13 = (char *)0x0;
      iVar6 = UISliderTab::GetSelectIndex(*(int *)(iVar4 + 0x6c),0);
      if (iVar6 != 1) {
        return (int *)0x0;
      }
      if (*(int *)(iVar4 + 0x50) != 0) {
        iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x50),0);
        if (iVar6 == 1) {
          return (int *)0x1;
        }
        if (*(int *)(iVar4 + 0x50) != 0) {
          piVar7 = (int *)UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x50),0);
          if (piVar7 != (int *)0x2) {
            piVar7 = (int *)0x0;
          }
          return piVar7;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_24 = 0x1f51b9;
  pcVar14 = &cRam0141e5c4;
  iStack_30 = iVar4;
  pcStack_2c = pcVar13;
  ppiStack_28 = &piStack_10;
  if (cRam0141e5c4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar4;
    cRam0141e5c4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(uVar8 + 0x5c) != 0) {
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0xc0);
    uVar8 = UIComboBox::GetSelectIndex(*(int *)(uVar8 + 0x5c),0);
    pcVar14 = (char *)0x0;
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar4 + uVar8 + 0x10);
    }
  }
  uVar9 = func_0x00e899f0();
  uStack_34 = 0x1f5247;
  pcVar13 = &cRam0141e5c8;
  uStack_40 = uVar8;
  pcStack_3c = pcVar14;
  pppiStack_38 = &ppiStack_28;
  if (cRam0141e5c8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e5c8 = '\x01';
  }
  if (*(int *)(uVar9 + 0x5c) != 0) {
    iVar4 = UIComboBox::GetSelectIndex(*(int *)(uVar9 + 0x5c),0);
    pcVar13 = PTR_DAT_0127ccd8;
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    if (iVar4 == 1) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)pcVar13;
      }
      iVar4 = *(int *)(uVar9 + 0x60);
      if (iVar4 != 0) {
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0xc4);
LAB_001f52d8:
        uVar9 = UIComboBox::GetSelectIndex(iVar4,0);
        pcVar13 = (char *)0x0;
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          return (int *)(int)*(short *)(iVar6 + uVar9 * 2 + 0x10);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)pcVar13;
      }
      iVar4 = *(int *)(uVar9 + 0x60);
      if (iVar4 != 0) {
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 200);
        goto LAB_001f52d8;
      }
    }
    func_0x00e899f0();
  }
  iVar4 = func_0x00e899f0();
  uStack_44 = 0x1f5309;
  uStack_4c = uVar9;
  ppppiStack_48 = &pppiStack_38;
  if (*(int *)(iVar4 + 0x68) != 0) {
    iVar4 = UISliderSwitch::GetSelectIndex(*(int *)(iVar4 + 0x68),0);
    return (int *)(uint)(iVar4 == 0);
  }
  iVar4 = func_0x00e899f0();
  uStack_50 = 0x1f5327;
  uStack_5c = uVar9;
  pcStack_58 = pcVar13;
  pppppiStack_54 = &ppppiStack_48;
  if (cRam0141e5c0 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar6;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0xbc);
    uVar8 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x58),0);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar6 + uVar8 + 0x10);
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_60 = 0x1f53b7;
  pcVar13 = &cRam0141e460;
  ppppppiStack_64 = &pppppiStack_54;
  if (cRam0141e460 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    pcVar13 = (char *)GameApp::GetUserState(iVar6,0);
    piVar7 = (int *)0x0;
    if (pcVar13 != (char *)0x0) {
      piVar7 = (int *)(uint)(byte)pcVar13[0xe4];
    }
    if (pcVar13 == (char *)0x0 || piVar7 == (int *)0x0) {
      return piVar7;
    }
    if (*(int *)(iVar4 + 0x94) != 0) {
      piVar7 = (int *)UIControl::get_Visible(*(int *)(iVar4 + 0x94),0);
      puVar3 = PTR_DAT_0127e7f0;
      if (piVar7 != (int *)0x0) {
        return piVar7;
      }
      if (*(int *)(pcVar13 + 0xe0) != 0) {
        unaff_r10 = *(int *)(iVar4 + 0x94);
        unaff_r8 = *(uint *)(*(int *)(pcVar13 + 0xe0) + 0x10);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        if ((unaff_r10 != 0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x20)), *(int *)(iVar4 + 0x94) != 0)
           ) {
          func_0x00e97d5c(&uStack_80,0xe);
          (*(code *)*puStack_7c)(uStack_80);
          pcVar13[0xe4] = '\0';
          return (int *)0x0;
        }
      }
    }
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_88 = 0x1f54c3;
  uStack_a4 = unaff_r8;
  iStack_a0 = unaff_r10;
  ppppppiStack_8c = (int ******)&ppppppiStack_64;
  if (cRam0141e464 == '\0') {
    uVar5 = func_0x00e8e7f8(0x182);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
  }
  uStack_a8 = 0;
  uStack_ac = 0;
  if (pcVar14[0xc] != '\x02') {
    if (pcVar14[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar4 = MultiPlayerUI::Create(pcVar14);
    if (iVar4 == 1) {
      MultiPlayerUI::RefreshRoomList(pcVar14,0);
      pcVar14[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar10 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar12 = &cRam0141e464;
  pcVar15 = pcVar13;
  pcVar16 = pcVar14;
  if (pcVar10 != (char *)0x0) {
    unaff_r11 = pcVar10 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar10 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar10 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar12 = pcVar10;
      pcVar15 = pcVar13;
      if (*(int *)(pcVar14 + 8) == 0) goto LAB_001f5768;
      uStack_c4 = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_c8 = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_cc = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_d0 = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_d4 = *(undefined4 *)(unaff_r11 + -4);
      uStack_d8 = *(undefined4 *)unaff_r11;
      unaff_r10 = *(int *)(unaff_r11 + -0x10);
      pcVar13 = *(char **)(unaff_r11 + -8);
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(pcVar14 + 8) + 0x24),0,0)
      ;
      if (iVar4 == 1) {
        pcVar15 = pcVar13;
        if (*(int *)(pcVar14 + 0x44) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar14 + 0x44),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar14 + 0x48) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar14 + 0x48),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar14 + 0x4c) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar14 + 0x4c),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar14 + 0x14) == 0) goto LAB_001f5768;
        iVar4 = NavigationMenuUI::IsWorkingIAP();
        if (iVar4 != 0) break;
        iVar6 = *(int *)(pcVar14 + 8);
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 == 0 || iVar4 == 0) goto LAB_001f5768;
        uStack_ec = uStack_d0;
        uStack_e4 = uStack_d4;
        uStack_e0 = uStack_d8;
        uStack_dc = 0;
        iStack_f0 = unaff_r10;
        pcStack_e8 = pcVar13;
        UIManager::HandleInput(iVar4,uStack_c4,uStack_c8,uStack_cc);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar12 = pcVar14;
    pcVar15 = pcVar13;
    if (*(int *)(pcVar14 + 0x5c) != 0) {
      iVar4 = System.String::Equals(*(int *)(pcVar14 + 0x5c),*(undefined4 *)(pcVar14 + 0x70),0);
      pcVar15 = PTR_DAT_0127c380;
      if (iVar4 != 0) goto LAB_001f56e2;
      if (pcVar14[0x98] == '\0') {
        pcVar16 = *(char **)(pcVar14 + 0x5c);
        iVar4 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pcVar15;
        }
        iVar4 = System.String::op_Inequality(0,pcVar16,**(undefined4 **)(iVar4 + 0x50),0);
        if (*(int *)(pcVar14 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(pcVar14 + 0x50),iVar4 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        pcVar14[0x98] = '\0';
        pcVar15 = pcVar13;
        if (*(int *)(pcVar14 + 0x4c) != 0) {
          ResetAllConditions();
          MultiPlayerUI::SetAdvancedBtnText(pcVar14);
LAB_001f56d6:
          *(undefined4 *)(pcVar14 + 0x70) = *(undefined4 *)(pcVar14 + 0x5c);
          MultiPlayerUI::RefreshRoomList(pcVar14,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_b8,0,0);
          uStack_ec = *(undefined4 *)(pcVar14 + 0x78);
          pcStack_e8 = *(char **)(pcVar14 + 0x7c);
          uStack_e4 = *(undefined4 *)(pcVar14 + 0x80);
          iStack_f0 = uStack_b0;
          uStack_e0 = 0;
          System.DateTime::op_Subtraction(&uStack_c0,0,uStack_b8,uStack_b4);
          uStack_a8 = uStack_bc;
          uStack_ac = uStack_c0;
          dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_ac,0);
          if (15.0 <= dVar18) {
            MultiPlayerUI::RefreshRoomList(pcVar14,0);
          }
          MultiPlayerUI::ShowPromotion(pcVar14);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar4 = func_0x00e899f0();
  uStack_f4 = 0x1f576d;
  pcVar13 = &cRam0141e5b8;
  pcStack_100 = pcVar12;
  pcStack_fc = pcVar15;
  pppppppuStack_f8 = &ppppppiStack_8c;
  if (cRam0141e5b8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x84) = 4;
  if (*(int *)(iVar4 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar4 + 0x54),0,0);
    if (*(int *)(iVar4 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar4 + 0x6c),0,0);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar4 + 0x5c),0,0);
        if (*(int *)(iVar4 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar4 + 0x60),0,0);
          if (*(int *)(iVar4 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar4 + 0x60),0,0);
            if (*(int *)(iVar4 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar4 + 0x68),0,0);
              if (*(int *)(iVar4 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar4 + 0x58),0,0);
                if (*(int *)(iVar4 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar4 + 0x7c),0,0);
                  pcVar13 = *(char **)(iVar4 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
                     (iVar6 = UserState::GetRankList(iVar6,0), iVar6 != 0)) {
                    func_0x00e97d5c(&uStack_108,0x14);
                    iVar6 = (*(code *)*puStack_104)(uStack_108);
                    if (pcVar13 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar13,iVar6 + -1,0);
                      piVar7 = (int *)InitModePanel(iVar4);
                      return piVar7;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_10c = 0x1f587d;
  pcVar14 = &cRam0141e468;
  uStack_128 = unaff_r8;
  iStack_124 = unaff_r10;
  pcStack_120 = unaff_r11;
  iStack_11c = iVar4;
  pcStack_118 = pcVar13;
  pcStack_114 = pcVar16;
  pppppppuStack_110 = &pppppppuStack_f8;
  if (cRam0141e468 == '\0') {
    uVar5 = func_0x00e8e7f8(0x30f);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar5;
    uVar5 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar5;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar14 = *(char **)(iVar4 + 0x1c);
  }
  if (iVar4 == 0 || pcVar14 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar17 = auStack_15c;
      if ((*(int *)(uVar8 + 0x48) != 0) &&
         (piVar7 = (int *)UIControl::get_Visible(*(int *)(uVar8 + 0x48),0), piVar7 != (int *)0x0)) {
        return piVar7;
      }
      if ((*(int *)(uVar8 + 0x4c) != 0) &&
         (piVar7 = (int *)UIControl::get_Visible(*(int *)(uVar8 + 0x4c),0), piVar7 != (int *)0x0)) {
        return piVar7;
      }
      if ((*(int *)(uVar8 + 0x94) != 0) &&
         (piVar7 = (int *)UIControl::get_Visible(*(int *)(uVar8 + 0x94),0), piVar7 != (int *)0x0)) {
        return piVar7;
      }
      if (*(int *)(uVar8 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar7 = (int *)UIControl::get_Visible(*(int *)(uVar8 + 0x40),0);
      if (piVar7 != (int *)0x1) {
        return piVar7;
      }
    } while (*(int *)(uVar8 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar8 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar19 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar8 + 8));
    uVar5 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar14 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar14 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar8 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar8 + 0x90);
    }
    piVar7 = *(int **)(uVar8 + 0x14);
    if (piVar7 != (int *)0x0) {
      if ((char)piVar7[0x2d] == '\x01') {
        return piVar7;
      }
      piVar7 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar7 != (int *)0x0) {
        return piVar7;
      }
    }
    if ((*(int *)(uVar8 + 0x58) != 0) &&
       (piVar7 = (int *)NetLoadingUI::IsVisiableMessage(), piVar7 != (int *)0x0)) {
      return piVar7;
    }
    if (*(int *)(uVar8 + 0x44) == 0) goto LAB_001f59a2;
    iVar6 = UIControl::get_Visible(*(int *)(uVar8 + 0x44),0);
    pcVar12 = pcStack_114;
    pcVar15 = pcStack_120;
    iVar4 = iStack_124;
    uVar9 = uStack_128;
    if (iVar6 != 1) goto LAB_001f59a2;
    pcVar10 = *(char **)(uVar8 + 0x44);
    if (pcVar10 == (char *)0x0) goto LAB_001f599e;
    puVar17 = auStack_13c;
    pcVar13 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar5 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
      uVar5 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar5;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = Lobby::GetInstance(0,0);
    pcVar14 = pcVar10;
    pcVar16 = pcVar12;
    uVar8 = uVar9;
    unaff_r10 = iVar4;
    unaff_r11 = pcVar15;
    if (iVar6 == 0) {
      uVar5 = 0x1ce94b;
      uVar19 = func_0x00e899f0();
    }
    else {
      pcVar13 = (char *)Lobby::GetUserName(iVar6,0);
      uVar19 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar10 + 0x3c));
      uVar5 = 0x1ce8cf;
      puVar17 = auStack_13c;
    }
  }
  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
  piVar7 = (int *)uVar19;
  *(undefined4 *)(puVar17 + -4) = uVar5;
  *(undefined4 *********)(puVar17 + -8) = &pppppppuStack_110;
  *(char **)(puVar17 + -0xc) = pcVar16;
  *(char **)(puVar17 + -0x10) = pcVar13;
  *(char **)(puVar17 + -0x14) = pcVar14;
  *(char **)(puVar17 + -0x18) = unaff_r11;
  *(int *)(puVar17 + -0x1c) = unaff_r10;
  *(uint *)(puVar17 + -0x20) = uVar8;
  puVar11 = (undefined8 *)((uint)(puVar17 + -0x60) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  puVar11[5] = unaff_d13;
  puVar11[6] = unaff_d14;
  puVar11[7] = unaff_d15;
  iVar6 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar11 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar11 + -3) = iVar6;
  uVar8 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar11 - 0x14) = puVar17 + -8;
  *(undefined8 **)((int)puVar11 - 0xc) = puVar11 + -8;
  *(uint *)(puVar11 + -2) = (uVar8 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar11 - 0x34);
  if (piVar7 != (int *)0x0) {
    iVar6 = *piVar7;
    if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(iVar6 + 0xa8)) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
    goto LAB_001ce9f0;
    uVar5 = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar11 - 0x3c,uVar5,iVar4);
    uVar5 = *(undefined4 *)((int)puVar11 - 0x3c);
    *(undefined4 *)(puVar11 + -6) = 1;
    func_0x00e89b0c(uVar5);
    *(undefined4 *)(puVar11 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar11 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(*(int *)((int)puVar11 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar11 + -7);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar11 - 0x34);
  return piVar7;
}



// uint8_t RoomSearchUI__GetGameMode (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f1040

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * RoomSearchUI::GetGameMode(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  uint unaff_r8;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar17;
  undefined8 uVar18;
  undefined1 auStack_154 [32];
  undefined1 auStack_134 [20];
  uint uStack_120;
  int iStack_11c;
  char *pcStack_118;
  int iStack_114;
  char *pcStack_110;
  char *pcStack_10c;
  undefined4 *******pppppppuStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  char *pcStack_f8;
  char *pcStack_f4;
  int ******ppppppiStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  char *pcStack_e0;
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
  uint uStack_9c;
  int iStack_98;
  undefined1 ******ppppppuStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined1 *****pppppuStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  char *pcStack_50;
  undefined1 ****ppppuStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined1 ***pppuStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  char *pcStack_34;
  undefined1 **ppuStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  char *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  pcVar12 = &cRam0141e5bc;
  if (cRam0141e5bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4f2);
    cRam0141e5bc = '\x01';
    *(undefined4 *)PTR_DAT_0127f1a4 = uVar3;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar4 = UISliderTab::GetSelectIndex(*(int *)(param_1 + 0x6c),0);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x54) != 0) {
        iVar4 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x54),0);
        if (iVar4 == 1) {
          return (int *)0x5;
        }
        if (*(int *)(param_1 + 0x54) != 0) {
          iVar4 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x54),0);
          if (iVar4 == 2) {
            return (int *)0x4;
          }
          if (*(int *)(param_1 + 0x54) != 0) {
            iVar4 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x54),0);
            if (iVar4 == 3) {
              return (int *)0x3;
            }
            if (*(int *)(param_1 + 0x54) != 0) {
              iVar4 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x54),0);
              if (iVar4 == 4) {
                return (int *)0x8;
              }
              if (*(int *)(param_1 + 0x54) != 0) {
                iVar4 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x54),0);
                if (iVar4 != 5) {
                  return (int *)0x0;
                }
                auStack_18[0] = 9;
                uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_18);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1a4,uVar3,0);
                UnityEngine.Debug::Log(0,uVar3,0);
                return (int *)0x9;
              }
            }
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x6c) != 0) {
      pcVar12 = (char *)0x0;
      iVar4 = UISliderTab::GetSelectIndex(*(int *)(param_1 + 0x6c),0);
      if (iVar4 != 1) {
        return (int *)0x0;
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        iVar4 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x50),0);
        if (iVar4 == 1) {
          return (int *)0x1;
        }
        if (*(int *)(param_1 + 0x50) != 0) {
          piVar5 = (int *)UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x50),0);
          if (piVar5 != (int *)0x2) {
            piVar5 = (int *)0x0;
          }
          return piVar5;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_1c = 0x1f51b9;
  pcVar13 = &cRam0141e5c4;
  iStack_28 = param_1;
  pcStack_24 = pcVar12;
  puStack_20 = auStack_18 + 0x10;
  if (cRam0141e5c4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar4;
    cRam0141e5c4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(uVar6 + 0x5c) != 0) {
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0xc0);
    uVar6 = UIComboBox::GetSelectIndex(*(int *)(uVar6 + 0x5c),0);
    pcVar13 = (char *)0x0;
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar4 + uVar6 + 0x10);
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_2c = 0x1f5247;
  pcVar12 = &cRam0141e5c8;
  uStack_38 = uVar6;
  pcStack_34 = pcVar13;
  ppuStack_30 = &puStack_20;
  if (cRam0141e5c8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e5c8 = '\x01';
  }
  if (*(int *)(uVar7 + 0x5c) != 0) {
    iVar4 = UIComboBox::GetSelectIndex(*(int *)(uVar7 + 0x5c),0);
    pcVar12 = PTR_DAT_0127ccd8;
    iVar8 = *(int *)PTR_DAT_0127ccd8;
    if (iVar4 == 1) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pcVar12;
      }
      iVar4 = *(int *)(uVar7 + 0x60);
      if (iVar4 != 0) {
        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0xc4);
LAB_001f52d8:
        uVar7 = UIComboBox::GetSelectIndex(iVar4,0);
        pcVar12 = (char *)0x0;
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          return (int *)(int)*(short *)(iVar8 + uVar7 * 2 + 0x10);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pcVar12;
      }
      iVar4 = *(int *)(uVar7 + 0x60);
      if (iVar4 != 0) {
        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 200);
        goto LAB_001f52d8;
      }
    }
    func_0x00e899f0();
  }
  iVar4 = func_0x00e899f0();
  uStack_3c = 0x1f5309;
  uStack_44 = uVar7;
  pppuStack_40 = &ppuStack_30;
  if (*(int *)(iVar4 + 0x68) != 0) {
    iVar4 = UISliderSwitch::GetSelectIndex(*(int *)(iVar4 + 0x68),0);
    return (int *)(uint)(iVar4 == 0);
  }
  iVar4 = func_0x00e899f0();
  uStack_48 = 0x1f5327;
  uStack_54 = uVar7;
  pcStack_50 = pcVar12;
  ppppuStack_4c = &pppuStack_40;
  if (cRam0141e5c0 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar8;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
    iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0xbc);
    uVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x58),0);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar8 + uVar6 + 0x10);
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_58 = 0x1f53b7;
  pcVar12 = &cRam0141e460;
  pppppuStack_5c = &ppppuStack_4c;
  if (cRam0141e460 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    pcVar12 = (char *)GameApp::GetUserState(iVar8,0);
    piVar5 = (int *)0x0;
    if (pcVar12 != (char *)0x0) {
      piVar5 = (int *)(uint)(byte)pcVar12[0xe4];
    }
    if (pcVar12 == (char *)0x0 || piVar5 == (int *)0x0) {
      return piVar5;
    }
    if (*(int *)(iVar4 + 0x94) != 0) {
      piVar5 = (int *)UIControl::get_Visible(*(int *)(iVar4 + 0x94),0);
      puVar2 = PTR_DAT_0127e7f0;
      if (piVar5 != (int *)0x0) {
        return piVar5;
      }
      if (*(int *)(pcVar12 + 0xe0) != 0) {
        unaff_r10 = *(int *)(iVar4 + 0x94);
        unaff_r8 = *(uint *)(*(int *)(pcVar12 + 0xe0) + 0x10);
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar2;
        }
        if ((unaff_r10 != 0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x20)), *(int *)(iVar4 + 0x94) != 0)
           ) {
          func_0x00e97d5c(&uStack_78,0xe);
          (*(code *)*puStack_74)(uStack_78);
          pcVar12[0xe4] = '\0';
          return (int *)0x0;
        }
      }
    }
  }
  pcVar13 = (char *)func_0x00e899f0();
  uStack_80 = 0x1f54c3;
  uStack_9c = unaff_r8;
  iStack_98 = unaff_r10;
  ppppppuStack_84 = &pppppuStack_5c;
  if (cRam0141e464 == '\0') {
    uVar3 = func_0x00e8e7f8(0x182);
    pcVar12 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
  }
  uStack_a0 = 0;
  uStack_a4 = 0;
  if (pcVar13[0xc] != '\x02') {
    if (pcVar13[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar4 = MultiPlayerUI::Create(pcVar13);
    if (iVar4 == 1) {
      MultiPlayerUI::RefreshRoomList(pcVar13,0);
      pcVar13[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar9 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar11 = &cRam0141e464;
  pcVar14 = pcVar12;
  pcVar15 = pcVar13;
  if (pcVar9 != (char *)0x0) {
    unaff_r11 = pcVar9 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar9 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar9 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar11 = pcVar9;
      pcVar14 = pcVar12;
      if (*(int *)(pcVar13 + 8) == 0) goto LAB_001f5768;
      uStack_bc = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_c0 = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_c4 = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_c8 = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_cc = *(undefined4 *)(unaff_r11 + -4);
      uStack_d0 = *(undefined4 *)unaff_r11;
      unaff_r10 = *(int *)(unaff_r11 + -0x10);
      pcVar12 = *(char **)(unaff_r11 + -8);
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(pcVar13 + 8) + 0x24),0,0)
      ;
      if (iVar4 == 1) {
        pcVar14 = pcVar12;
        if (*(int *)(pcVar13 + 0x44) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar13 + 0x44),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar13 + 0x48) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar13 + 0x48),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar13 + 0x4c) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar13 + 0x4c),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar13 + 0x14) == 0) goto LAB_001f5768;
        iVar4 = NavigationMenuUI::IsWorkingIAP();
        if (iVar4 != 0) break;
        iVar8 = *(int *)(pcVar13 + 8);
        iVar4 = 0;
        if (iVar8 != 0) {
          iVar4 = *(int *)(iVar8 + 0x24);
        }
        if (iVar8 == 0 || iVar4 == 0) goto LAB_001f5768;
        uStack_e4 = uStack_c8;
        uStack_dc = uStack_cc;
        uStack_d8 = uStack_d0;
        uStack_d4 = 0;
        iStack_e8 = unaff_r10;
        pcStack_e0 = pcVar12;
        UIManager::HandleInput(iVar4,uStack_bc,uStack_c0,uStack_c4);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar11 = pcVar13;
    pcVar14 = pcVar12;
    if (*(int *)(pcVar13 + 0x5c) != 0) {
      iVar4 = System.String::Equals(*(int *)(pcVar13 + 0x5c),*(undefined4 *)(pcVar13 + 0x70),0);
      pcVar14 = PTR_DAT_0127c380;
      if (iVar4 != 0) goto LAB_001f56e2;
      if (pcVar13[0x98] == '\0') {
        pcVar15 = *(char **)(pcVar13 + 0x5c);
        iVar4 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pcVar14;
        }
        iVar4 = System.String::op_Inequality(0,pcVar15,**(undefined4 **)(iVar4 + 0x50),0);
        if (*(int *)(pcVar13 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(pcVar13 + 0x50),iVar4 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        pcVar13[0x98] = '\0';
        pcVar14 = pcVar12;
        if (*(int *)(pcVar13 + 0x4c) != 0) {
          ResetAllConditions();
          MultiPlayerUI::SetAdvancedBtnText(pcVar13);
LAB_001f56d6:
          *(undefined4 *)(pcVar13 + 0x70) = *(undefined4 *)(pcVar13 + 0x5c);
          MultiPlayerUI::RefreshRoomList(pcVar13,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_b0,0,0);
          uStack_e4 = *(undefined4 *)(pcVar13 + 0x78);
          pcStack_e0 = *(char **)(pcVar13 + 0x7c);
          uStack_dc = *(undefined4 *)(pcVar13 + 0x80);
          iStack_e8 = uStack_a8;
          uStack_d8 = 0;
          System.DateTime::op_Subtraction(&uStack_b8,0,uStack_b0,uStack_ac);
          uStack_a0 = uStack_b4;
          uStack_a4 = uStack_b8;
          dVar17 = (double)System.TimeSpan::get_TotalSeconds(&uStack_a4,0);
          if (15.0 <= dVar17) {
            MultiPlayerUI::RefreshRoomList(pcVar13,0);
          }
          MultiPlayerUI::ShowPromotion(pcVar13);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar4 = func_0x00e899f0();
  uStack_ec = 0x1f576d;
  pcVar12 = &cRam0141e5b8;
  pcStack_f8 = pcVar11;
  pcStack_f4 = pcVar14;
  ppppppiStack_f0 = (int ******)&ppppppuStack_84;
  if (cRam0141e5b8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x84) = 4;
  if (*(int *)(iVar4 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar4 + 0x54),0,0);
    if (*(int *)(iVar4 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar4 + 0x6c),0,0);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar4 + 0x5c),0,0);
        if (*(int *)(iVar4 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar4 + 0x60),0,0);
          if (*(int *)(iVar4 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar4 + 0x60),0,0);
            if (*(int *)(iVar4 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar4 + 0x68),0,0);
              if (*(int *)(iVar4 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar4 + 0x58),0,0);
                if (*(int *)(iVar4 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar4 + 0x7c),0,0);
                  pcVar12 = *(char **)(iVar4 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar8 = GameApp::GetInstance(0,0);
                  if (((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) &&
                     (iVar8 = UserState::GetRankList(iVar8,0), iVar8 != 0)) {
                    func_0x00e97d5c(&uStack_100,0x14);
                    iVar8 = (*(code *)*puStack_fc)(uStack_100);
                    if (pcVar12 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar12,iVar8 + -1,0);
                      piVar5 = (int *)InitModePanel(iVar4);
                      return piVar5;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_104 = 0x1f587d;
  pcVar13 = &cRam0141e468;
  uStack_120 = unaff_r8;
  iStack_11c = unaff_r10;
  pcStack_118 = unaff_r11;
  iStack_114 = iVar4;
  pcStack_110 = pcVar12;
  pcStack_10c = pcVar15;
  pppppppuStack_108 = &ppppppiStack_f0;
  if (cRam0141e468 == '\0') {
    uVar3 = func_0x00e8e7f8(0x30f);
    pcVar12 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar3;
    uVar3 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar3;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar13 = *(char **)(iVar4 + 0x1c);
  }
  if (iVar4 == 0 || pcVar13 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar16 = auStack_154;
      if ((*(int *)(uVar6 + 0x48) != 0) &&
         (piVar5 = (int *)UIControl::get_Visible(*(int *)(uVar6 + 0x48),0), piVar5 != (int *)0x0)) {
        return piVar5;
      }
      if ((*(int *)(uVar6 + 0x4c) != 0) &&
         (piVar5 = (int *)UIControl::get_Visible(*(int *)(uVar6 + 0x4c),0), piVar5 != (int *)0x0)) {
        return piVar5;
      }
      if ((*(int *)(uVar6 + 0x94) != 0) &&
         (piVar5 = (int *)UIControl::get_Visible(*(int *)(uVar6 + 0x94),0), piVar5 != (int *)0x0)) {
        return piVar5;
      }
      if (*(int *)(uVar6 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar5 = (int *)UIControl::get_Visible(*(int *)(uVar6 + 0x40),0);
      if (piVar5 != (int *)0x1) {
        return piVar5;
      }
    } while (*(int *)(uVar6 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar6 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar6 + 8));
    uVar3 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar13 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar13 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar6 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar6 + 0x90);
    }
    piVar5 = *(int **)(uVar6 + 0x14);
    if (piVar5 != (int *)0x0) {
      if ((char)piVar5[0x2d] == '\x01') {
        return piVar5;
      }
      piVar5 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar5 != (int *)0x0) {
        return piVar5;
      }
    }
    if ((*(int *)(uVar6 + 0x58) != 0) &&
       (piVar5 = (int *)NetLoadingUI::IsVisiableMessage(), piVar5 != (int *)0x0)) {
      return piVar5;
    }
    if (*(int *)(uVar6 + 0x44) == 0) goto LAB_001f59a2;
    iVar8 = UIControl::get_Visible(*(int *)(uVar6 + 0x44),0);
    pcVar11 = pcStack_10c;
    pcVar14 = pcStack_118;
    iVar4 = iStack_11c;
    uVar7 = uStack_120;
    if (iVar8 != 1) goto LAB_001f59a2;
    pcVar9 = *(char **)(uVar6 + 0x44);
    if (pcVar9 == (char *)0x0) goto LAB_001f599e;
    puVar16 = auStack_134;
    pcVar12 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar3 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar3;
      uVar3 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar3;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = Lobby::GetInstance(0,0);
    pcVar13 = pcVar9;
    pcVar15 = pcVar11;
    uVar6 = uVar7;
    unaff_r10 = iVar4;
    unaff_r11 = pcVar14;
    if (iVar8 == 0) {
      uVar3 = 0x1ce94b;
      uVar18 = func_0x00e899f0();
    }
    else {
      pcVar12 = (char *)Lobby::GetUserName(iVar8,0);
      uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar9 + 0x3c));
      uVar3 = 0x1ce8cf;
      puVar16 = auStack_134;
    }
  }
  iVar4 = (int)((ulonglong)uVar18 >> 0x20);
  piVar5 = (int *)uVar18;
  *(undefined4 *)(puVar16 + -4) = uVar3;
  *(undefined4 *********)(puVar16 + -8) = &pppppppuStack_108;
  *(char **)(puVar16 + -0xc) = pcVar15;
  *(char **)(puVar16 + -0x10) = pcVar12;
  *(char **)(puVar16 + -0x14) = pcVar13;
  *(char **)(puVar16 + -0x18) = unaff_r11;
  *(int *)(puVar16 + -0x1c) = unaff_r10;
  *(uint *)(puVar16 + -0x20) = uVar6;
  puVar10 = (undefined8 *)((uint)(puVar16 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  iVar8 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -3) = iVar8;
  uVar6 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar10 - 0x14) = puVar16 + -8;
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(uint *)(puVar10 + -2) = (uVar6 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar5 != (int *)0x0) {
    iVar8 = *piVar5;
    if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(iVar8 + 0xa8)) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
    goto LAB_001ce9f0;
    uVar3 = *(undefined4 *)(iVar8 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar3,iVar4);
    uVar3 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar3);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar2 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar2 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar2,puVar10 + -7);
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return piVar5;
}



// uint8_t RoomSearchUI__GetWinCondition (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f11b8

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * RoomSearchUI::GetWinCondition(uint param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  uint unaff_r8;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar17;
  undefined8 uVar18;
  undefined1 auStack_13c [32];
  undefined1 auStack_11c [20];
  uint uStack_108;
  int iStack_104;
  char *pcStack_100;
  int iStack_fc;
  char *pcStack_f8;
  char *pcStack_f4;
  int ******ppppppiStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  char *pcStack_e0;
  char *pcStack_dc;
  int ******ppppppiStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  char *pcStack_c8;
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
  uint uStack_84;
  int iStack_80;
  int *****pppppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int ****ppppiStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  char *pcStack_38;
  int ***pppiStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  char *pcStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pcVar12 = &cRam0141e5c4;
  if (cRam0141e5c4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar4;
    cRam0141e5c4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0xc0);
    param_1 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x5c),0);
    pcVar12 = (char *)0x0;
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= param_1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar4 + param_1 + 0x10);
    }
  }
  uVar5 = func_0x00e899f0();
  iStack_14 = 0x1f5247;
  pcVar13 = &cRam0141e5c8;
  uStack_20 = param_1;
  pcStack_1c = pcVar12;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e5c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e5c8 = '\x01';
  }
  if (*(int *)(uVar5 + 0x5c) != 0) {
    iVar4 = UIComboBox::GetSelectIndex(*(int *)(uVar5 + 0x5c),0);
    pcVar13 = PTR_DAT_0127ccd8;
    iVar7 = *(int *)PTR_DAT_0127ccd8;
    if (iVar4 == 1) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pcVar13;
      }
      iVar4 = *(int *)(uVar5 + 0x60);
      if (iVar4 != 0) {
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc4);
LAB_001f52d8:
        uVar5 = UIComboBox::GetSelectIndex(iVar4,0);
        pcVar13 = (char *)0x0;
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          return (int *)(int)*(short *)(iVar7 + uVar5 * 2 + 0x10);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pcVar13;
      }
      iVar4 = *(int *)(uVar5 + 0x60);
      if (iVar4 != 0) {
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 200);
        goto LAB_001f52d8;
      }
    }
    func_0x00e899f0();
  }
  iVar4 = func_0x00e899f0();
  uStack_24 = 0x1f5309;
  uStack_2c = uVar5;
  ppiStack_28 = &piStack_18;
  if (*(int *)(iVar4 + 0x68) != 0) {
    iVar4 = UISliderSwitch::GetSelectIndex(*(int *)(iVar4 + 0x68),0);
    return (int *)(uint)(iVar4 == 0);
  }
  iVar4 = func_0x00e899f0();
  uStack_30 = 0x1f5327;
  uStack_3c = uVar5;
  pcStack_38 = pcVar13;
  pppiStack_34 = &ppiStack_28;
  if (cRam0141e5c0 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar7;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
    iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xbc);
    uVar5 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x58),0);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar7 + uVar5 + 0x10);
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_40 = 0x1f53b7;
  pcVar12 = &cRam0141e460;
  ppppiStack_44 = &pppiStack_34;
  if (cRam0141e460 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    pcVar12 = (char *)GameApp::GetUserState(iVar7,0);
    piVar8 = (int *)0x0;
    if (pcVar12 != (char *)0x0) {
      piVar8 = (int *)(uint)(byte)pcVar12[0xe4];
    }
    if (pcVar12 == (char *)0x0 || piVar8 == (int *)0x0) {
      return piVar8;
    }
    if (*(int *)(iVar4 + 0x94) != 0) {
      piVar8 = (int *)UIControl::get_Visible(*(int *)(iVar4 + 0x94),0);
      puVar3 = PTR_DAT_0127e7f0;
      if (piVar8 != (int *)0x0) {
        return piVar8;
      }
      if (*(int *)(pcVar12 + 0xe0) != 0) {
        unaff_r10 = *(int *)(iVar4 + 0x94);
        unaff_r8 = *(uint *)(*(int *)(pcVar12 + 0xe0) + 0x10);
        iVar7 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        if ((unaff_r10 != 0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x20)), *(int *)(iVar4 + 0x94) != 0)
           ) {
          func_0x00e97d5c(&uStack_60,0xe);
          (*(code *)*puStack_5c)(uStack_60);
          pcVar12[0xe4] = '\0';
          return (int *)0x0;
        }
      }
    }
  }
  pcVar13 = (char *)func_0x00e899f0();
  uStack_68 = 0x1f54c3;
  uStack_84 = unaff_r8;
  iStack_80 = unaff_r10;
  pppppiStack_6c = &ppppiStack_44;
  if (cRam0141e464 == '\0') {
    uVar6 = func_0x00e8e7f8(0x182);
    pcVar12 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
  }
  uStack_88 = 0;
  uStack_8c = 0;
  if (pcVar13[0xc] != '\x02') {
    if (pcVar13[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar4 = MultiPlayerUI::Create(pcVar13);
    if (iVar4 == 1) {
      MultiPlayerUI::RefreshRoomList(pcVar13,0);
      pcVar13[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar9 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar11 = &cRam0141e464;
  pcVar14 = pcVar12;
  pcVar15 = pcVar13;
  if (pcVar9 != (char *)0x0) {
    unaff_r11 = pcVar9 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar9 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar9 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar11 = pcVar9;
      pcVar14 = pcVar12;
      if (*(int *)(pcVar13 + 8) == 0) goto LAB_001f5768;
      uStack_a4 = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_a8 = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_ac = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_b0 = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_b4 = *(undefined4 *)(unaff_r11 + -4);
      uStack_b8 = *(undefined4 *)unaff_r11;
      unaff_r10 = *(int *)(unaff_r11 + -0x10);
      pcVar12 = *(char **)(unaff_r11 + -8);
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(pcVar13 + 8) + 0x24),0,0)
      ;
      if (iVar4 == 1) {
        pcVar14 = pcVar12;
        if (*(int *)(pcVar13 + 0x44) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar13 + 0x44),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar13 + 0x48) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar13 + 0x48),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar13 + 0x4c) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar13 + 0x4c),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar13 + 0x14) == 0) goto LAB_001f5768;
        iVar4 = NavigationMenuUI::IsWorkingIAP();
        if (iVar4 != 0) break;
        iVar7 = *(int *)(pcVar13 + 8);
        iVar4 = 0;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 0x24);
        }
        if (iVar7 == 0 || iVar4 == 0) goto LAB_001f5768;
        uStack_cc = uStack_b0;
        uStack_c4 = uStack_b4;
        uStack_c0 = uStack_b8;
        uStack_bc = 0;
        iStack_d0 = unaff_r10;
        pcStack_c8 = pcVar12;
        UIManager::HandleInput(iVar4,uStack_a4,uStack_a8,uStack_ac);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar11 = pcVar13;
    pcVar14 = pcVar12;
    if (*(int *)(pcVar13 + 0x5c) != 0) {
      iVar4 = System.String::Equals(*(int *)(pcVar13 + 0x5c),*(undefined4 *)(pcVar13 + 0x70),0);
      pcVar14 = PTR_DAT_0127c380;
      if (iVar4 != 0) goto LAB_001f56e2;
      if (pcVar13[0x98] == '\0') {
        pcVar15 = *(char **)(pcVar13 + 0x5c);
        iVar4 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pcVar14;
        }
        iVar4 = System.String::op_Inequality(0,pcVar15,**(undefined4 **)(iVar4 + 0x50),0);
        if (*(int *)(pcVar13 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(pcVar13 + 0x50),iVar4 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        pcVar13[0x98] = '\0';
        pcVar14 = pcVar12;
        if (*(int *)(pcVar13 + 0x4c) != 0) {
          ResetAllConditions();
          MultiPlayerUI::SetAdvancedBtnText(pcVar13);
LAB_001f56d6:
          *(undefined4 *)(pcVar13 + 0x70) = *(undefined4 *)(pcVar13 + 0x5c);
          MultiPlayerUI::RefreshRoomList(pcVar13,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_98,0,0);
          uStack_cc = *(undefined4 *)(pcVar13 + 0x78);
          pcStack_c8 = *(char **)(pcVar13 + 0x7c);
          uStack_c4 = *(undefined4 *)(pcVar13 + 0x80);
          iStack_d0 = uStack_90;
          uStack_c0 = 0;
          System.DateTime::op_Subtraction(&uStack_a0,0,uStack_98,uStack_94);
          uStack_88 = uStack_9c;
          uStack_8c = uStack_a0;
          dVar17 = (double)System.TimeSpan::get_TotalSeconds(&uStack_8c,0);
          if (15.0 <= dVar17) {
            MultiPlayerUI::RefreshRoomList(pcVar13,0);
          }
          MultiPlayerUI::ShowPromotion(pcVar13);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar4 = func_0x00e899f0();
  uStack_d4 = 0x1f576d;
  pcVar12 = &cRam0141e5b8;
  pcStack_e0 = pcVar11;
  pcStack_dc = pcVar14;
  ppppppiStack_d8 = &pppppiStack_6c;
  if (cRam0141e5b8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x84) = 4;
  if (*(int *)(iVar4 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar4 + 0x54),0,0);
    if (*(int *)(iVar4 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar4 + 0x6c),0,0);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar4 + 0x5c),0,0);
        if (*(int *)(iVar4 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar4 + 0x60),0,0);
          if (*(int *)(iVar4 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar4 + 0x60),0,0);
            if (*(int *)(iVar4 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar4 + 0x68),0,0);
              if (*(int *)(iVar4 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar4 + 0x58),0,0);
                if (*(int *)(iVar4 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar4 + 0x7c),0,0);
                  pcVar12 = *(char **)(iVar4 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = GameApp::GetInstance(0,0);
                  if (((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) &&
                     (iVar7 = UserState::GetRankList(iVar7,0), iVar7 != 0)) {
                    func_0x00e97d5c(&uStack_e8,0x14);
                    iVar7 = (*(code *)*puStack_e4)(uStack_e8);
                    if (pcVar12 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar12,iVar7 + -1,0);
                      piVar8 = (int *)InitModePanel(iVar4);
                      return piVar8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_ec = 0x1f587d;
  pcVar13 = &cRam0141e468;
  uStack_108 = unaff_r8;
  iStack_104 = unaff_r10;
  pcStack_100 = unaff_r11;
  iStack_fc = iVar4;
  pcStack_f8 = pcVar12;
  pcStack_f4 = pcVar15;
  ppppppiStack_f0 = (int ******)&ppppppiStack_d8;
  if (cRam0141e468 == '\0') {
    uVar6 = func_0x00e8e7f8(0x30f);
    pcVar12 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar6;
    uVar6 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar6;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar13 = *(char **)(iVar4 + 0x1c);
  }
  if (iVar4 == 0 || pcVar13 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar16 = auStack_13c;
      if ((*(int *)(uVar5 + 0x48) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar5 + 0x48),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if ((*(int *)(uVar5 + 0x4c) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar5 + 0x4c),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if ((*(int *)(uVar5 + 0x94) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar5 + 0x94),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if (*(int *)(uVar5 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar5 + 0x40),0);
      if (piVar8 != (int *)0x1) {
        return piVar8;
      }
    } while (*(int *)(uVar5 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar5 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar5 + 8));
    uVar6 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar13 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar13 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar5 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar5 + 0x90);
    }
    piVar8 = *(int **)(uVar5 + 0x14);
    if (piVar8 != (int *)0x0) {
      if ((char)piVar8[0x2d] == '\x01') {
        return piVar8;
      }
      piVar8 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar8 != (int *)0x0) {
        return piVar8;
      }
    }
    if ((*(int *)(uVar5 + 0x58) != 0) &&
       (piVar8 = (int *)NetLoadingUI::IsVisiableMessage(), piVar8 != (int *)0x0)) {
      return piVar8;
    }
    if (*(int *)(uVar5 + 0x44) == 0) goto LAB_001f59a2;
    iVar7 = UIControl::get_Visible(*(int *)(uVar5 + 0x44),0);
    pcVar11 = pcStack_f4;
    pcVar14 = pcStack_100;
    iVar4 = iStack_104;
    uVar2 = uStack_108;
    if (iVar7 != 1) goto LAB_001f59a2;
    pcVar9 = *(char **)(uVar5 + 0x44);
    if (pcVar9 == (char *)0x0) goto LAB_001f599e;
    puVar16 = auStack_11c;
    pcVar12 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
      uVar6 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar6;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    pcVar13 = pcVar9;
    pcVar15 = pcVar11;
    uVar5 = uVar2;
    unaff_r10 = iVar4;
    unaff_r11 = pcVar14;
    if (iVar7 == 0) {
      uVar6 = 0x1ce94b;
      uVar18 = func_0x00e899f0();
    }
    else {
      pcVar12 = (char *)Lobby::GetUserName(iVar7,0);
      uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar9 + 0x3c));
      uVar6 = 0x1ce8cf;
      puVar16 = auStack_11c;
    }
  }
  iVar4 = (int)((ulonglong)uVar18 >> 0x20);
  piVar8 = (int *)uVar18;
  *(undefined4 *)(puVar16 + -4) = uVar6;
  *(int ********)(puVar16 + -8) = &ppppppiStack_f0;
  *(char **)(puVar16 + -0xc) = pcVar15;
  *(char **)(puVar16 + -0x10) = pcVar12;
  *(char **)(puVar16 + -0x14) = pcVar13;
  *(char **)(puVar16 + -0x18) = unaff_r11;
  *(int *)(puVar16 + -0x1c) = unaff_r10;
  *(uint *)(puVar16 + -0x20) = uVar5;
  puVar10 = (undefined8 *)((uint)(puVar16 + -0x60) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  iVar7 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -3) = iVar7;
  uVar5 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar10 - 0x14) = puVar16 + -8;
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -8;
  *(uint *)(puVar10 + -2) = (uVar5 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (piVar8 != (int *)0x0) {
    iVar7 = *piVar8;
    if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(iVar7 + 0xa8)) &&
       (*(int *)(*(int *)(iVar7 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
    goto LAB_001ce9f0;
    uVar6 = *(undefined4 *)(iVar7 + 0x18);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar10 - 0x3c,uVar6,iVar4);
    uVar6 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 1;
    func_0x00e89b0c(uVar6);
    *(undefined4 *)(puVar10 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar10 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar8 = (int *)(*(int *)((int)puVar10 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar10 + -7);
      }
    }
  }
  piVar8 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
  return piVar8;
}



// int16_t RoomSearchUI__GetWinValue (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f1248

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * RoomSearchUI::GetWinValue(uint param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  uint unaff_r8;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar17;
  undefined8 uVar18;
  undefined1 auStack_12c [32];
  undefined1 auStack_10c [20];
  uint uStack_f8;
  int iStack_f4;
  char *pcStack_f0;
  int iStack_ec;
  char *pcStack_e8;
  char *pcStack_e4;
  int ******ppppppiStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  char *pcStack_d0;
  char *pcStack_cc;
  int *****pppppiStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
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
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  int ****ppppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int ***pppiStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  char *pcStack_28;
  int **ppiStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pcVar13 = &cRam0141e5c8;
  if (cRam0141e5c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e5c8 = '\x01';
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar5 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x5c),0);
    pcVar13 = PTR_DAT_0127ccd8;
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    if (iVar5 == 1) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)pcVar13;
      }
      iVar5 = *(int *)(param_1 + 0x60);
      if (iVar5 != 0) {
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0xc4);
LAB_001f52d8:
        param_1 = UIComboBox::GetSelectIndex(iVar5,0);
        pcVar13 = (char *)0x0;
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= param_1) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          return (int *)(int)*(short *)(iVar6 + param_1 * 2 + 0x10);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)pcVar13;
      }
      iVar5 = *(int *)(param_1 + 0x60);
      if (iVar5 != 0) {
        iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 200);
        goto LAB_001f52d8;
      }
    }
    func_0x00e899f0();
  }
  iVar5 = func_0x00e899f0();
  iStack_14 = 0x1f5309;
  uStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar5 + 0x68) != 0) {
    iVar5 = UISliderSwitch::GetSelectIndex(*(int *)(iVar5 + 0x68),0);
    return (int *)(uint)(iVar5 == 0);
  }
  iVar5 = func_0x00e899f0();
  uStack_20 = 0x1f5327;
  uStack_2c = param_1;
  pcStack_28 = pcVar13;
  ppiStack_24 = &piStack_18;
  if (cRam0141e5c0 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar6;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(iVar5 + 0x58) != 0) {
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0xbc);
    uVar7 = UIComboBox::GetSelectIndex(*(int *)(iVar5 + 0x58),0);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar6 + uVar7 + 0x10);
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_30 = 0x1f53b7;
  pcVar13 = &cRam0141e460;
  pppiStack_34 = &ppiStack_24;
  if (cRam0141e460 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    pcVar13 = (char *)GameApp::GetUserState(iVar6,0);
    piVar8 = (int *)0x0;
    if (pcVar13 != (char *)0x0) {
      piVar8 = (int *)(uint)(byte)pcVar13[0xe4];
    }
    if (pcVar13 == (char *)0x0 || piVar8 == (int *)0x0) {
      return piVar8;
    }
    if (*(int *)(iVar5 + 0x94) != 0) {
      piVar8 = (int *)UIControl::get_Visible(*(int *)(iVar5 + 0x94),0);
      puVar3 = PTR_DAT_0127e7f0;
      if (piVar8 != (int *)0x0) {
        return piVar8;
      }
      if (*(int *)(pcVar13 + 0xe0) != 0) {
        unaff_r10 = *(int *)(iVar5 + 0x94);
        unaff_r8 = *(uint *)(*(int *)(pcVar13 + 0xe0) + 0x10);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        if ((unaff_r10 != 0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x20)), *(int *)(iVar5 + 0x94) != 0)
           ) {
          func_0x00e97d5c(&uStack_50,0xe);
          (*(code *)*puStack_4c)(uStack_50);
          pcVar13[0xe4] = '\0';
          return (int *)0x0;
        }
      }
    }
  }
  pcVar9 = (char *)func_0x00e899f0();
  uStack_58 = 0x1f54c3;
  uStack_74 = unaff_r8;
  iStack_70 = unaff_r10;
  ppppiStack_5c = &pppiStack_34;
  if (cRam0141e464 == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
  }
  uStack_78 = 0;
  uStack_7c = 0;
  if (pcVar9[0xc] != '\x02') {
    if (pcVar9[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar5 = MultiPlayerUI::Create(pcVar9);
    if (iVar5 == 1) {
      MultiPlayerUI::RefreshRoomList(pcVar9,0);
      pcVar9[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar10 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar12 = &cRam0141e464;
  pcVar14 = pcVar13;
  pcVar15 = pcVar9;
  if (pcVar10 != (char *)0x0) {
    unaff_r11 = pcVar10 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar10 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar10 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar12 = pcVar10;
      pcVar14 = pcVar13;
      if (*(int *)(pcVar9 + 8) == 0) goto LAB_001f5768;
      uStack_94 = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_98 = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_9c = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_a0 = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_a4 = *(undefined4 *)(unaff_r11 + -4);
      uStack_a8 = *(undefined4 *)unaff_r11;
      unaff_r10 = *(int *)(unaff_r11 + -0x10);
      pcVar13 = *(char **)(unaff_r11 + -8);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(pcVar9 + 8) + 0x24),0,0);
      if (iVar5 == 1) {
        pcVar14 = pcVar13;
        if (*(int *)(pcVar9 + 0x44) == 0) goto LAB_001f5768;
        iVar5 = UIControl::get_Visible(*(int *)(pcVar9 + 0x44),0);
        if (iVar5 != 0) break;
        if (*(int *)(pcVar9 + 0x48) == 0) goto LAB_001f5768;
        iVar5 = UIControl::get_Visible(*(int *)(pcVar9 + 0x48),0);
        if (iVar5 != 0) break;
        if (*(int *)(pcVar9 + 0x4c) == 0) goto LAB_001f5768;
        iVar5 = UIControl::get_Visible(*(int *)(pcVar9 + 0x4c),0);
        if (iVar5 != 0) break;
        if (*(int *)(pcVar9 + 0x14) == 0) goto LAB_001f5768;
        iVar5 = NavigationMenuUI::IsWorkingIAP();
        if (iVar5 != 0) break;
        iVar6 = *(int *)(pcVar9 + 8);
        iVar5 = 0;
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 == 0 || iVar5 == 0) goto LAB_001f5768;
        uStack_bc = uStack_a0;
        uStack_b4 = uStack_a4;
        uStack_b0 = uStack_a8;
        uStack_ac = 0;
        iStack_c0 = unaff_r10;
        pcStack_b8 = pcVar13;
        UIManager::HandleInput(iVar5,uStack_94,uStack_98,uStack_9c);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar12 = pcVar9;
    pcVar14 = pcVar13;
    if (*(int *)(pcVar9 + 0x5c) != 0) {
      iVar5 = System.String::Equals(*(int *)(pcVar9 + 0x5c),*(undefined4 *)(pcVar9 + 0x70),0);
      pcVar14 = PTR_DAT_0127c380;
      if (iVar5 != 0) goto LAB_001f56e2;
      if (pcVar9[0x98] == '\0') {
        pcVar15 = *(char **)(pcVar9 + 0x5c);
        iVar5 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)pcVar14;
        }
        iVar5 = System.String::op_Inequality(0,pcVar15,**(undefined4 **)(iVar5 + 0x50),0);
        if (*(int *)(pcVar9 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(pcVar9 + 0x50),iVar5 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        pcVar9[0x98] = '\0';
        pcVar14 = pcVar13;
        if (*(int *)(pcVar9 + 0x4c) != 0) {
          ResetAllConditions();
          MultiPlayerUI::SetAdvancedBtnText(pcVar9);
LAB_001f56d6:
          *(undefined4 *)(pcVar9 + 0x70) = *(undefined4 *)(pcVar9 + 0x5c);
          MultiPlayerUI::RefreshRoomList(pcVar9,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_88,0,0);
          uStack_bc = *(undefined4 *)(pcVar9 + 0x78);
          pcStack_b8 = *(char **)(pcVar9 + 0x7c);
          uStack_b4 = *(undefined4 *)(pcVar9 + 0x80);
          iStack_c0 = uStack_80;
          uStack_b0 = 0;
          System.DateTime::op_Subtraction(&uStack_90,0,uStack_88,uStack_84);
          uStack_78 = uStack_8c;
          uStack_7c = uStack_90;
          dVar17 = (double)System.TimeSpan::get_TotalSeconds(&uStack_7c,0);
          if (15.0 <= dVar17) {
            MultiPlayerUI::RefreshRoomList(pcVar9,0);
          }
          MultiPlayerUI::ShowPromotion(pcVar9);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar5 = func_0x00e899f0();
  uStack_c4 = 0x1f576d;
  pcVar13 = &cRam0141e5b8;
  pcStack_d0 = pcVar12;
  pcStack_cc = pcVar14;
  pppppiStack_c8 = &ppppiStack_5c;
  if (cRam0141e5b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar5 + 0x84) = 4;
  if (*(int *)(iVar5 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar5 + 0x54),0,0);
    if (*(int *)(iVar5 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar5 + 0x6c),0,0);
      if (*(int *)(iVar5 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar5 + 0x5c),0,0);
        if (*(int *)(iVar5 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar5 + 0x60),0,0);
          if (*(int *)(iVar5 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar5 + 0x60),0,0);
            if (*(int *)(iVar5 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar5 + 0x68),0,0);
              if (*(int *)(iVar5 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar5 + 0x58),0,0);
                if (*(int *)(iVar5 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar5 + 0x7c),0,0);
                  pcVar13 = *(char **)(iVar5 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
                     (iVar6 = UserState::GetRankList(iVar6,0), iVar6 != 0)) {
                    func_0x00e97d5c(&uStack_d8,0x14);
                    iVar6 = (*(code *)*puStack_d4)(uStack_d8);
                    if (pcVar13 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar13,iVar6 + -1,0);
                      piVar8 = (int *)InitModePanel(iVar5);
                      return piVar8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_dc = 0x1f587d;
  pcVar9 = &cRam0141e468;
  uStack_f8 = unaff_r8;
  iStack_f4 = unaff_r10;
  pcStack_f0 = unaff_r11;
  iStack_ec = iVar5;
  pcStack_e8 = pcVar13;
  pcStack_e4 = pcVar15;
  ppppppiStack_e0 = &pppppiStack_c8;
  if (cRam0141e468 == '\0') {
    uVar4 = func_0x00e8e7f8(0x30f);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar4;
    uVar4 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar4;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    pcVar9 = *(char **)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || pcVar9 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar16 = auStack_12c;
      if ((*(int *)(uVar7 + 0x48) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar7 + 0x48),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if ((*(int *)(uVar7 + 0x4c) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar7 + 0x4c),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if ((*(int *)(uVar7 + 0x94) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar7 + 0x94),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if (*(int *)(uVar7 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar7 + 0x40),0);
      if (piVar8 != (int *)0x1) {
        return piVar8;
      }
    } while (*(int *)(uVar7 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar7 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar7 + 8));
    uVar4 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar9 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar9 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar7 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar7 + 0x90);
    }
    piVar8 = *(int **)(uVar7 + 0x14);
    if (piVar8 != (int *)0x0) {
      if ((char)piVar8[0x2d] == '\x01') {
        return piVar8;
      }
      piVar8 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar8 != (int *)0x0) {
        return piVar8;
      }
    }
    if ((*(int *)(uVar7 + 0x58) != 0) &&
       (piVar8 = (int *)NetLoadingUI::IsVisiableMessage(), piVar8 != (int *)0x0)) {
      return piVar8;
    }
    if (*(int *)(uVar7 + 0x44) == 0) goto LAB_001f59a2;
    iVar6 = UIControl::get_Visible(*(int *)(uVar7 + 0x44),0);
    pcVar12 = pcStack_e4;
    pcVar14 = pcStack_f0;
    iVar5 = iStack_f4;
    uVar2 = uStack_f8;
    if (iVar6 != 1) goto LAB_001f59a2;
    pcVar10 = *(char **)(uVar7 + 0x44);
    if (pcVar10 == (char *)0x0) goto LAB_001f599e;
    puVar16 = auStack_10c;
    pcVar13 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar4 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
      uVar4 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar4;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = Lobby::GetInstance(0,0);
    pcVar9 = pcVar10;
    pcVar15 = pcVar12;
    uVar7 = uVar2;
    unaff_r10 = iVar5;
    unaff_r11 = pcVar14;
    if (iVar6 == 0) {
      uVar4 = 0x1ce94b;
      uVar18 = func_0x00e899f0();
    }
    else {
      pcVar13 = (char *)Lobby::GetUserName(iVar6,0);
      uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar10 + 0x3c));
      uVar4 = 0x1ce8cf;
      puVar16 = auStack_10c;
    }
  }
  iVar5 = (int)((ulonglong)uVar18 >> 0x20);
  piVar8 = (int *)uVar18;
  *(undefined4 *)(puVar16 + -4) = uVar4;
  *(int ********)(puVar16 + -8) = &ppppppiStack_e0;
  *(char **)(puVar16 + -0xc) = pcVar15;
  *(char **)(puVar16 + -0x10) = pcVar13;
  *(char **)(puVar16 + -0x14) = pcVar9;
  *(char **)(puVar16 + -0x18) = unaff_r11;
  *(int *)(puVar16 + -0x1c) = unaff_r10;
  *(uint *)(puVar16 + -0x20) = uVar7;
  puVar11 = (undefined8 *)((uint)(puVar16 + -0x60) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  puVar11[5] = unaff_d13;
  puVar11[6] = unaff_d14;
  puVar11[7] = unaff_d15;
  iVar6 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar11 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar11 + -3) = iVar6;
  uVar7 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar11 - 0x14) = puVar16 + -8;
  *(undefined8 **)((int)puVar11 - 0xc) = puVar11 + -8;
  *(uint *)(puVar11 + -2) = (uVar7 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar11 - 0x34);
  if (piVar8 != (int *)0x0) {
    iVar6 = *piVar8;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar6 + 0xa8)) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5))
    goto LAB_001ce9f0;
    uVar4 = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar11 - 0x3c,uVar4,iVar5);
    uVar4 = *(undefined4 *)((int)puVar11 - 0x3c);
    *(undefined4 *)(puVar11 + -6) = 1;
    func_0x00e89b0c(uVar4);
    *(undefined4 *)(puVar11 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar11 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar8 = (int *)(*(int *)((int)puVar11 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar5 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar11 + -7);
      }
    }
  }
  piVar8 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar11 - 0x34);
  return piVar8;
}



// bool RoomSearchUI__GetIsBalance (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f1308

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * RoomSearchUI::GetIsBalance(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  uint unaff_r8;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar17;
  undefined8 uVar18;
  undefined1 auStack_11c [32];
  undefined1 auStack_fc [20];
  uint uStack_e8;
  int iStack_e4;
  char *pcStack_e0;
  int iStack_dc;
  char *pcStack_d8;
  char *pcStack_d4;
  int *****pppppiStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  char *pcStack_c0;
  char *pcStack_bc;
  int ****ppppiStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  char *pcStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  int iStack_60;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int **ppiStack_24;
  undefined4 uStack_20;
  int *piStack_14;
  int iStack_10;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar4 = UISliderSwitch::GetSelectIndex(*(int *)(param_1 + 0x68),0);
    return (int *)(uint)(iVar4 == 0);
  }
  iVar4 = func_0x00e899f0();
  iStack_10 = 0x1f5327;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e5c0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar5;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0xbc);
    uVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar4 + 0x58),0);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar5 + uVar6 + 0x10);
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_20 = 0x1f53b7;
  pcVar13 = &cRam0141e460;
  ppiStack_24 = &piStack_14;
  if (cRam0141e460 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    pcVar13 = (char *)GameApp::GetUserState(iVar5,0);
    piVar8 = (int *)0x0;
    if (pcVar13 != (char *)0x0) {
      piVar8 = (int *)(uint)(byte)pcVar13[0xe4];
    }
    if (pcVar13 == (char *)0x0 || piVar8 == (int *)0x0) {
      return piVar8;
    }
    if (*(int *)(iVar4 + 0x94) != 0) {
      piVar8 = (int *)UIControl::get_Visible(*(int *)(iVar4 + 0x94),0);
      puVar3 = PTR_DAT_0127e7f0;
      if (piVar8 != (int *)0x0) {
        return piVar8;
      }
      if (*(int *)(pcVar13 + 0xe0) != 0) {
        unaff_r10 = *(int *)(iVar4 + 0x94);
        unaff_r8 = *(uint *)(*(int *)(pcVar13 + 0xe0) + 0x10);
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar3;
        }
        if ((unaff_r10 != 0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x20)), *(int *)(iVar4 + 0x94) != 0)
           ) {
          func_0x00e97d5c(&uStack_40,0xe);
          (*(code *)*puStack_3c)(uStack_40);
          pcVar13[0xe4] = '\0';
          return (int *)0x0;
        }
      }
    }
  }
  pcVar9 = (char *)func_0x00e899f0();
  uStack_48 = 0x1f54c3;
  uStack_64 = unaff_r8;
  iStack_60 = unaff_r10;
  pppiStack_4c = &ppiStack_24;
  if (cRam0141e464 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
  }
  uStack_68 = 0;
  uStack_6c = 0;
  if (pcVar9[0xc] != '\x02') {
    if (pcVar9[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar4 = MultiPlayerUI::Create(pcVar9);
    if (iVar4 == 1) {
      MultiPlayerUI::RefreshRoomList(pcVar9,0);
      pcVar9[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar10 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar12 = &cRam0141e464;
  pcVar14 = pcVar13;
  pcVar15 = pcVar9;
  if (pcVar10 != (char *)0x0) {
    unaff_r11 = pcVar10 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar10 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar10 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar12 = pcVar10;
      pcVar14 = pcVar13;
      if (*(int *)(pcVar9 + 8) == 0) goto LAB_001f5768;
      uStack_84 = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_88 = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_8c = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_90 = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_94 = *(undefined4 *)(unaff_r11 + -4);
      uStack_98 = *(undefined4 *)unaff_r11;
      unaff_r10 = *(int *)(unaff_r11 + -0x10);
      pcVar13 = *(char **)(unaff_r11 + -8);
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(pcVar9 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        pcVar14 = pcVar13;
        if (*(int *)(pcVar9 + 0x44) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar9 + 0x44),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar9 + 0x48) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar9 + 0x48),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar9 + 0x4c) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar9 + 0x4c),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar9 + 0x14) == 0) goto LAB_001f5768;
        iVar4 = NavigationMenuUI::IsWorkingIAP();
        if (iVar4 != 0) break;
        iVar5 = *(int *)(pcVar9 + 8);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x24);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_001f5768;
        uStack_ac = uStack_90;
        uStack_a4 = uStack_94;
        uStack_a0 = uStack_98;
        uStack_9c = 0;
        iStack_b0 = unaff_r10;
        pcStack_a8 = pcVar13;
        UIManager::HandleInput(iVar4,uStack_84,uStack_88,uStack_8c);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar12 = pcVar9;
    pcVar14 = pcVar13;
    if (*(int *)(pcVar9 + 0x5c) != 0) {
      iVar4 = System.String::Equals(*(int *)(pcVar9 + 0x5c),*(undefined4 *)(pcVar9 + 0x70),0);
      pcVar14 = PTR_DAT_0127c380;
      if (iVar4 != 0) goto LAB_001f56e2;
      if (pcVar9[0x98] == '\0') {
        pcVar15 = *(char **)(pcVar9 + 0x5c);
        iVar4 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pcVar14;
        }
        iVar4 = System.String::op_Inequality(0,pcVar15,**(undefined4 **)(iVar4 + 0x50),0);
        if (*(int *)(pcVar9 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(pcVar9 + 0x50),iVar4 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        pcVar9[0x98] = '\0';
        pcVar14 = pcVar13;
        if (*(int *)(pcVar9 + 0x4c) != 0) {
          ResetAllConditions();
          MultiPlayerUI::SetAdvancedBtnText(pcVar9);
LAB_001f56d6:
          *(undefined4 *)(pcVar9 + 0x70) = *(undefined4 *)(pcVar9 + 0x5c);
          MultiPlayerUI::RefreshRoomList(pcVar9,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_78,0,0);
          uStack_ac = *(undefined4 *)(pcVar9 + 0x78);
          pcStack_a8 = *(char **)(pcVar9 + 0x7c);
          uStack_a4 = *(undefined4 *)(pcVar9 + 0x80);
          iStack_b0 = uStack_70;
          uStack_a0 = 0;
          System.DateTime::op_Subtraction(&uStack_80,0,uStack_78,uStack_74);
          uStack_68 = uStack_7c;
          uStack_6c = uStack_80;
          dVar17 = (double)System.TimeSpan::get_TotalSeconds(&uStack_6c,0);
          if (15.0 <= dVar17) {
            MultiPlayerUI::RefreshRoomList(pcVar9,0);
          }
          MultiPlayerUI::ShowPromotion(pcVar9);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar4 = func_0x00e899f0();
  uStack_b4 = 0x1f576d;
  pcVar13 = &cRam0141e5b8;
  pcStack_c0 = pcVar12;
  pcStack_bc = pcVar14;
  ppppiStack_b8 = &pppiStack_4c;
  if (cRam0141e5b8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x84) = 4;
  if (*(int *)(iVar4 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar4 + 0x54),0,0);
    if (*(int *)(iVar4 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar4 + 0x6c),0,0);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar4 + 0x5c),0,0);
        if (*(int *)(iVar4 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar4 + 0x60),0,0);
          if (*(int *)(iVar4 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar4 + 0x60),0,0);
            if (*(int *)(iVar4 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar4 + 0x68),0,0);
              if (*(int *)(iVar4 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar4 + 0x58),0,0);
                if (*(int *)(iVar4 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar4 + 0x7c),0,0);
                  pcVar13 = *(char **)(iVar4 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = GameApp::GetInstance(0,0);
                  if (((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) &&
                     (iVar5 = UserState::GetRankList(iVar5,0), iVar5 != 0)) {
                    func_0x00e97d5c(&uStack_c8,0x14);
                    iVar5 = (*(code *)*puStack_c4)(uStack_c8);
                    if (pcVar13 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar13,iVar5 + -1,0);
                      piVar8 = (int *)InitModePanel(iVar4);
                      return piVar8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_cc = 0x1f587d;
  pcVar9 = &cRam0141e468;
  uStack_e8 = unaff_r8;
  iStack_e4 = unaff_r10;
  pcStack_e0 = unaff_r11;
  iStack_dc = iVar4;
  pcStack_d8 = pcVar13;
  pcStack_d4 = pcVar15;
  pppppiStack_d0 = &ppppiStack_b8;
  if (cRam0141e468 == '\0') {
    uVar7 = func_0x00e8e7f8(0x30f);
    pcVar13 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar7;
    uVar7 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar7;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar9 = *(char **)(iVar4 + 0x1c);
  }
  if (iVar4 == 0 || pcVar9 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar16 = auStack_11c;
      if ((*(int *)(uVar6 + 0x48) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar6 + 0x48),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if ((*(int *)(uVar6 + 0x4c) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar6 + 0x4c),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if ((*(int *)(uVar6 + 0x94) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar6 + 0x94),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if (*(int *)(uVar6 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar6 + 0x40),0);
      if (piVar8 != (int *)0x1) {
        return piVar8;
      }
    } while (*(int *)(uVar6 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar6 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar6 + 8));
    uVar7 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar9 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar9 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar6 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar6 + 0x90);
    }
    piVar8 = *(int **)(uVar6 + 0x14);
    if (piVar8 != (int *)0x0) {
      if ((char)piVar8[0x2d] == '\x01') {
        return piVar8;
      }
      piVar8 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar8 != (int *)0x0) {
        return piVar8;
      }
    }
    if ((*(int *)(uVar6 + 0x58) != 0) &&
       (piVar8 = (int *)NetLoadingUI::IsVisiableMessage(), piVar8 != (int *)0x0)) {
      return piVar8;
    }
    if (*(int *)(uVar6 + 0x44) == 0) goto LAB_001f59a2;
    iVar5 = UIControl::get_Visible(*(int *)(uVar6 + 0x44),0);
    pcVar12 = pcStack_d4;
    pcVar14 = pcStack_e0;
    iVar4 = iStack_e4;
    uVar2 = uStack_e8;
    if (iVar5 != 1) goto LAB_001f59a2;
    pcVar10 = *(char **)(uVar6 + 0x44);
    if (pcVar10 == (char *)0x0) goto LAB_001f599e;
    puVar16 = auStack_fc;
    pcVar13 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
      uVar7 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar7;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = Lobby::GetInstance(0,0);
    pcVar9 = pcVar10;
    pcVar15 = pcVar12;
    uVar6 = uVar2;
    unaff_r10 = iVar4;
    unaff_r11 = pcVar14;
    if (iVar5 == 0) {
      uVar7 = 0x1ce94b;
      uVar18 = func_0x00e899f0();
    }
    else {
      pcVar13 = (char *)Lobby::GetUserName(iVar5,0);
      uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar10 + 0x3c));
      uVar7 = 0x1ce8cf;
      puVar16 = auStack_fc;
    }
  }
  iVar4 = (int)((ulonglong)uVar18 >> 0x20);
  piVar8 = (int *)uVar18;
  *(undefined4 *)(puVar16 + -4) = uVar7;
  *(int *******)(puVar16 + -8) = &pppppiStack_d0;
  *(char **)(puVar16 + -0xc) = pcVar15;
  *(char **)(puVar16 + -0x10) = pcVar13;
  *(char **)(puVar16 + -0x14) = pcVar9;
  *(char **)(puVar16 + -0x18) = unaff_r11;
  *(int *)(puVar16 + -0x1c) = unaff_r10;
  *(uint *)(puVar16 + -0x20) = uVar6;
  puVar11 = (undefined8 *)((uint)(puVar16 + -0x60) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  puVar11[5] = unaff_d13;
  puVar11[6] = unaff_d14;
  puVar11[7] = unaff_d15;
  iVar5 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar11 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar11 + -3) = iVar5;
  uVar6 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar11 - 0x14) = puVar16 + -8;
  *(undefined8 **)((int)puVar11 - 0xc) = puVar11 + -8;
  *(uint *)(puVar11 + -2) = (uVar6 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar11 - 0x34);
  if (piVar8 != (int *)0x0) {
    iVar5 = *piVar8;
    if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
    goto LAB_001ce9f0;
    uVar7 = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar11 - 0x3c,uVar7,iVar4);
    uVar7 = *(undefined4 *)((int)puVar11 - 0x3c);
    *(undefined4 *)(puVar11 + -6) = 1;
    func_0x00e89b0c(uVar7);
    *(undefined4 *)(puVar11 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar11 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar8 = (int *)(*(int *)((int)puVar11 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar11 + -7);
      }
    }
  }
  piVar8 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar11 - 0x34);
  return piVar8;
}



// uint8_t RoomSearchUI__GetPlayerNumber (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f1328

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * RoomSearchUI::GetPlayerNumber(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint unaff_r8;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar16;
  undefined8 uVar17;
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [20];
  uint uStack_dc;
  int iStack_d8;
  char *pcStack_d4;
  int iStack_d0;
  char *pcStack_cc;
  char *pcStack_c8;
  int ****ppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  char *pcStack_b4;
  char *pcStack_b0;
  int ***pppiStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e5c0 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar4;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0xbc);
    uVar5 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x58),0);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return (int *)(uint)*(byte *)(iVar4 + uVar5 + 0x10);
    }
  }
  iVar4 = func_0x00e899f0();
  iStack_14 = 0x1f53b7;
  pcVar12 = &cRam0141e460;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e460 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    pcVar12 = (char *)GameApp::GetUserState(iVar7,0);
    piVar8 = (int *)0x0;
    if (pcVar12 != (char *)0x0) {
      piVar8 = (int *)(uint)(byte)pcVar12[0xe4];
    }
    if (pcVar12 == (char *)0x0 || piVar8 == (int *)0x0) {
      return piVar8;
    }
    if (*(int *)(iVar4 + 0x94) != 0) {
      piVar8 = (int *)UIControl::get_Visible(*(int *)(iVar4 + 0x94),0);
      puVar3 = PTR_DAT_0127e7f0;
      if (piVar8 != (int *)0x0) {
        return piVar8;
      }
      if (*(int *)(pcVar12 + 0xe0) != 0) {
        unaff_r10 = *(int *)(iVar4 + 0x94);
        unaff_r8 = *(uint *)(*(int *)(pcVar12 + 0xe0) + 0x10);
        iVar7 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        if ((unaff_r10 != 0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x20)), *(int *)(iVar4 + 0x94) != 0)
           ) {
          func_0x00e97d5c(&uStack_34,0xe);
          (*(code *)*puStack_30)(uStack_34);
          pcVar12[0xe4] = '\0';
          return (int *)0x0;
        }
      }
    }
  }
  pcVar9 = (char *)func_0x00e899f0();
  uStack_3c = 0x1f54c3;
  uStack_58 = unaff_r8;
  iStack_54 = unaff_r10;
  ppiStack_40 = &piStack_18;
  if (cRam0141e464 == '\0') {
    uVar6 = func_0x00e8e7f8(0x182);
    pcVar12 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
  }
  uStack_5c = 0;
  uStack_60 = 0;
  if (pcVar9[0xc] != '\x02') {
    if (pcVar9[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar4 = MultiPlayerUI::Create(pcVar9);
    if (iVar4 == 1) {
      MultiPlayerUI::RefreshRoomList(pcVar9,0);
      pcVar9[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar10 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar11 = &cRam0141e464;
  pcVar13 = pcVar12;
  pcVar14 = pcVar9;
  if (pcVar10 != (char *)0x0) {
    unaff_r11 = pcVar10 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar10 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar10 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar11 = pcVar10;
      pcVar13 = pcVar12;
      if (*(int *)(pcVar9 + 8) == 0) goto LAB_001f5768;
      uStack_78 = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_7c = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_80 = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_84 = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_88 = *(undefined4 *)(unaff_r11 + -4);
      uStack_8c = *(undefined4 *)unaff_r11;
      unaff_r10 = *(int *)(unaff_r11 + -0x10);
      pcVar12 = *(char **)(unaff_r11 + -8);
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(pcVar9 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        pcVar13 = pcVar12;
        if (*(int *)(pcVar9 + 0x44) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar9 + 0x44),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar9 + 0x48) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar9 + 0x48),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar9 + 0x4c) == 0) goto LAB_001f5768;
        iVar4 = UIControl::get_Visible(*(int *)(pcVar9 + 0x4c),0);
        if (iVar4 != 0) break;
        if (*(int *)(pcVar9 + 0x14) == 0) goto LAB_001f5768;
        iVar4 = NavigationMenuUI::IsWorkingIAP();
        if (iVar4 != 0) break;
        iVar7 = *(int *)(pcVar9 + 8);
        iVar4 = 0;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 0x24);
        }
        if (iVar7 == 0 || iVar4 == 0) goto LAB_001f5768;
        uStack_a0 = uStack_84;
        uStack_98 = uStack_88;
        uStack_94 = uStack_8c;
        uStack_90 = 0;
        iStack_a4 = unaff_r10;
        pcStack_9c = pcVar12;
        UIManager::HandleInput(iVar4,uStack_78,uStack_7c,uStack_80);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar11 = pcVar9;
    pcVar13 = pcVar12;
    if (*(int *)(pcVar9 + 0x5c) != 0) {
      iVar4 = System.String::Equals(*(int *)(pcVar9 + 0x5c),*(undefined4 *)(pcVar9 + 0x70),0);
      pcVar13 = PTR_DAT_0127c380;
      if (iVar4 != 0) goto LAB_001f56e2;
      if (pcVar9[0x98] == '\0') {
        pcVar14 = *(char **)(pcVar9 + 0x5c);
        iVar4 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pcVar13;
        }
        iVar4 = System.String::op_Inequality(0,pcVar14,**(undefined4 **)(iVar4 + 0x50),0);
        if (*(int *)(pcVar9 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(pcVar9 + 0x50),iVar4 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        pcVar9[0x98] = '\0';
        pcVar13 = pcVar12;
        if (*(int *)(pcVar9 + 0x4c) != 0) {
          ResetAllConditions();
          MultiPlayerUI::SetAdvancedBtnText(pcVar9);
LAB_001f56d6:
          *(undefined4 *)(pcVar9 + 0x70) = *(undefined4 *)(pcVar9 + 0x5c);
          MultiPlayerUI::RefreshRoomList(pcVar9,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_6c,0,0);
          uStack_a0 = *(undefined4 *)(pcVar9 + 0x78);
          pcStack_9c = *(char **)(pcVar9 + 0x7c);
          uStack_98 = *(undefined4 *)(pcVar9 + 0x80);
          iStack_a4 = uStack_64;
          uStack_94 = 0;
          System.DateTime::op_Subtraction(&uStack_74,0,uStack_6c,uStack_68);
          uStack_5c = uStack_70;
          uStack_60 = uStack_74;
          dVar16 = (double)System.TimeSpan::get_TotalSeconds(&uStack_60,0);
          if (15.0 <= dVar16) {
            MultiPlayerUI::RefreshRoomList(pcVar9,0);
          }
          MultiPlayerUI::ShowPromotion(pcVar9);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar4 = func_0x00e899f0();
  uStack_a8 = 0x1f576d;
  pcVar12 = &cRam0141e5b8;
  pcStack_b4 = pcVar11;
  pcStack_b0 = pcVar13;
  pppiStack_ac = &ppiStack_40;
  if (cRam0141e5b8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x84) = 4;
  if (*(int *)(iVar4 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar4 + 0x54),0,0);
    if (*(int *)(iVar4 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar4 + 0x6c),0,0);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar4 + 0x5c),0,0);
        if (*(int *)(iVar4 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar4 + 0x60),0,0);
          if (*(int *)(iVar4 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar4 + 0x60),0,0);
            if (*(int *)(iVar4 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar4 + 0x68),0,0);
              if (*(int *)(iVar4 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar4 + 0x58),0,0);
                if (*(int *)(iVar4 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar4 + 0x7c),0,0);
                  pcVar12 = *(char **)(iVar4 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = GameApp::GetInstance(0,0);
                  if (((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) &&
                     (iVar7 = UserState::GetRankList(iVar7,0), iVar7 != 0)) {
                    func_0x00e97d5c(&uStack_bc,0x14);
                    iVar7 = (*(code *)*puStack_b8)(uStack_bc);
                    if (pcVar12 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar12,iVar7 + -1,0);
                      piVar8 = (int *)InitModePanel(iVar4);
                      return piVar8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_c0 = 0x1f587d;
  pcVar9 = &cRam0141e468;
  uStack_dc = unaff_r8;
  iStack_d8 = unaff_r10;
  pcStack_d4 = unaff_r11;
  iStack_d0 = iVar4;
  pcStack_cc = pcVar12;
  pcStack_c8 = pcVar14;
  ppppiStack_c4 = &pppiStack_ac;
  if (cRam0141e468 == '\0') {
    uVar6 = func_0x00e8e7f8(0x30f);
    pcVar12 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar6;
    uVar6 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar6;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar9 = *(char **)(iVar4 + 0x1c);
  }
  if (iVar4 == 0 || pcVar9 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar15 = auStack_110;
      if ((*(int *)(uVar5 + 0x48) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar5 + 0x48),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if ((*(int *)(uVar5 + 0x4c) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar5 + 0x4c),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if ((*(int *)(uVar5 + 0x94) != 0) &&
         (piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar5 + 0x94),0), piVar8 != (int *)0x0)) {
        return piVar8;
      }
      if (*(int *)(uVar5 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar8 = (int *)UIControl::get_Visible(*(int *)(uVar5 + 0x40),0);
      if (piVar8 != (int *)0x1) {
        return piVar8;
      }
    } while (*(int *)(uVar5 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar5 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar17 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar5 + 8));
    uVar6 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar9 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar9 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar5 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar5 + 0x90);
    }
    piVar8 = *(int **)(uVar5 + 0x14);
    if (piVar8 != (int *)0x0) {
      if ((char)piVar8[0x2d] == '\x01') {
        return piVar8;
      }
      piVar8 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar8 != (int *)0x0) {
        return piVar8;
      }
    }
    if ((*(int *)(uVar5 + 0x58) != 0) &&
       (piVar8 = (int *)NetLoadingUI::IsVisiableMessage(), piVar8 != (int *)0x0)) {
      return piVar8;
    }
    if (*(int *)(uVar5 + 0x44) == 0) goto LAB_001f59a2;
    iVar7 = UIControl::get_Visible(*(int *)(uVar5 + 0x44),0);
    pcVar11 = pcStack_c8;
    pcVar13 = pcStack_d4;
    iVar4 = iStack_d8;
    uVar2 = uStack_dc;
    if (iVar7 != 1) goto LAB_001f59a2;
    pcVar10 = *(char **)(uVar5 + 0x44);
    if (pcVar10 == (char *)0x0) goto LAB_001f599e;
    puVar15 = auStack_f0;
    pcVar12 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
      uVar6 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar6;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    pcVar9 = pcVar10;
    pcVar14 = pcVar11;
    uVar5 = uVar2;
    unaff_r10 = iVar4;
    unaff_r11 = pcVar13;
    if (iVar7 == 0) {
      uVar6 = 0x1ce94b;
      uVar17 = func_0x00e899f0();
    }
    else {
      pcVar12 = (char *)Lobby::GetUserName(iVar7,0);
      uVar17 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar10 + 0x3c));
      uVar6 = 0x1ce8cf;
      puVar15 = auStack_f0;
    }
  }
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  piVar8 = (int *)uVar17;
  *(undefined4 *)(puVar15 + -4) = uVar6;
  *(int ******)(puVar15 + -8) = &ppppiStack_c4;
  *(char **)(puVar15 + -0xc) = pcVar14;
  *(char **)(puVar15 + -0x10) = pcVar12;
  *(char **)(puVar15 + -0x14) = pcVar9;
  *(char **)(puVar15 + -0x18) = unaff_r11;
  *(int *)(puVar15 + -0x1c) = unaff_r10;
  *(uint *)(puVar15 + -0x20) = uVar5;
  *(undefined8 *)(puVar15 + -0x60) = unaff_d8;
  *(undefined8 *)(puVar15 + -0x58) = unaff_d9;
  *(undefined8 *)(puVar15 + -0x50) = unaff_d10;
  *(undefined8 *)(puVar15 + -0x48) = unaff_d11;
  *(undefined8 *)(puVar15 + -0x40) = unaff_d12;
  *(undefined8 *)(puVar15 + -0x38) = unaff_d13;
  *(undefined8 *)(puVar15 + -0x30) = unaff_d14;
  *(undefined8 *)(puVar15 + -0x28) = unaff_d15;
  iVar7 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)(puVar15 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar15 + -0x78) = iVar7;
  uVar5 = _DAT_001cea8c;
  *(undefined1 **)(puVar15 + -0x74) = puVar15 + -8;
  *(undefined1 **)(puVar15 + -0x6c) = puVar15 + -0xa0;
  *(uint *)(puVar15 + -0x70) = (uVar5 | 1) + 0x1ce992;
  __Unwind_SjLj_Register(puVar15 + -0x94);
  if (piVar8 != (int *)0x0) {
    iVar7 = *piVar8;
    if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(iVar7 + 0xa8)) &&
       (*(int *)(*(int *)(iVar7 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
    goto LAB_001ce9f0;
    uVar6 = *(undefined4 *)(iVar7 + 0x18);
    *(undefined4 *)(puVar15 + -0x90) = 0xffffffff;
    func_0x00e89e94(puVar15 + -0x9c,uVar6,iVar4);
    *(undefined4 *)(puVar15 + -0x90) = 1;
    func_0x00e89b0c(*(undefined4 *)(puVar15 + -0x9c));
    *(undefined4 *)(puVar15 + -0x90) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)(puVar15 + -0x9c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar8 = (int *)(*(int *)(puVar15 + -0x9c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar15 + -0x98);
      }
    }
  }
  piVar8 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister(puVar15 + -0x94);
  return piVar8;
}



// void RoomSearchUI__ResetAllConditions (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f176c

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * RoomSearchUI::ResetAllConditions(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar13;
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [20];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  pcVar11 = &cRam0141e5b8;
  if (cRam0141e5b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x84) = 4;
  if (*(int *)(param_1 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(param_1 + 0x54),0,0);
    if (*(int *)(param_1 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(param_1 + 0x6c),0,0);
      if (*(int *)(param_1 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(param_1 + 0x5c),0,0);
        if (*(int *)(param_1 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(param_1 + 0x60),0,0);
          if (*(int *)(param_1 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(param_1 + 0x60),0,0);
            if (*(int *)(param_1 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(param_1 + 0x68),0,0);
              if (*(int *)(param_1 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(param_1 + 0x58),0,0);
                if (*(int *)(param_1 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(param_1 + 0x7c),0,0);
                  pcVar11 = *(char **)(param_1 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = GameApp::GetInstance(0,0);
                  if (((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) &&
                     (iVar5 = UserState::GetRankList(iVar5,0), iVar5 != 0)) {
                    func_0x00e97d5c(&iStack_18,0x14);
                    iVar5 = (*(code *)*puStack_14)(iStack_18);
                    if (pcVar11 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar11,iVar5 + -1,0);
                      piVar6 = (int *)InitModePanel(param_1);
                      return piVar6;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_1c = 0x1f587d;
  pcVar10 = &cRam0141e468;
  piStack_20 = (int *)(auStack_4c + 0x44);
  if (cRam0141e468 == '\0') {
    uVar4 = func_0x00e8e7f8(0x30f);
    pcVar11 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar4;
    uVar4 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar4;
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    pcVar10 = *(char **)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || pcVar10 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar12 = auStack_6c;
      if ((*(int *)(iVar5 + 0x48) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(iVar5 + 0x48),0), piVar6 != (int *)0x0)) {
        return piVar6;
      }
      if ((*(int *)(iVar5 + 0x4c) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(iVar5 + 0x4c),0), piVar6 != (int *)0x0)) {
        return piVar6;
      }
      if ((*(int *)(iVar5 + 0x94) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(iVar5 + 0x94),0), piVar6 != (int *)0x0)) {
        return piVar6;
      }
      if (*(int *)(iVar5 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar6 = (int *)UIControl::get_Visible(*(int *)(iVar5 + 0x40),0);
      if (piVar6 != (int *)0x1) {
        return piVar6;
      }
    } while (*(int *)(iVar5 + 0x40) == 0);
    if (*(int *)(*(int *)(iVar5 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar13 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(iVar5 + 8));
    uVar4 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar10 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar10 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(iVar5 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(iVar5 + 0x90);
    }
    piVar6 = *(int **)(iVar5 + 0x14);
    if (piVar6 != (int *)0x0) {
      if ((char)piVar6[0x2d] == '\x01') {
        return piVar6;
      }
      piVar6 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar6 != (int *)0x0) {
        return piVar6;
      }
    }
    if ((*(int *)(iVar5 + 0x58) != 0) &&
       (piVar6 = (int *)NetLoadingUI::IsVisiableMessage(), piVar6 != (int *)0x0)) {
      return piVar6;
    }
    if (*(int *)(iVar5 + 0x44) == 0) goto LAB_001f59a2;
    iVar7 = UIControl::get_Visible(*(int *)(iVar5 + 0x44),0);
    if (iVar7 != 1) goto LAB_001f59a2;
    pcVar8 = *(char **)(iVar5 + 0x44);
    if (pcVar8 == (char *)0x0) goto LAB_001f599e;
    puVar12 = auStack_4c;
    pcVar11 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar4 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
      uVar4 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar4;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    pcVar10 = pcVar8;
    iVar5 = unaff_r8;
    if (iVar7 == 0) {
      uVar4 = 0x1ce94b;
      uVar13 = func_0x00e899f0();
    }
    else {
      pcVar11 = (char *)Lobby::GetUserName(iVar7,0);
      uVar13 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar8 + 0x3c));
      uVar4 = 0x1ce8cf;
      puVar12 = auStack_4c;
    }
  }
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  piVar6 = (int *)uVar13;
  *(undefined4 *)(puVar12 + -4) = uVar4;
  *(int ***)(puVar12 + -8) = &piStack_20;
  *(undefined4 *)(puVar12 + -0xc) = unaff_r6;
  *(char **)(puVar12 + -0x10) = pcVar11;
  *(char **)(puVar12 + -0x14) = pcVar10;
  *(undefined4 *)(puVar12 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar12 + -0x1c) = unaff_r10;
  *(int *)(puVar12 + -0x20) = iVar5;
  puVar9 = (undefined8 *)((uint)(puVar12 + -0x60) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  puVar9[4] = unaff_d12;
  puVar9[5] = unaff_d13;
  puVar9[6] = unaff_d14;
  puVar9[7] = unaff_d15;
  iVar5 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar9 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar9 + -3) = iVar5;
  uVar2 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar9 - 0x14) = puVar12 + -8;
  *(undefined8 **)((int)puVar9 - 0xc) = puVar9 + -8;
  *(uint *)(puVar9 + -2) = (uVar2 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar9 - 0x34);
  if (piVar6 != (int *)0x0) {
    iVar5 = *piVar6;
    if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7))
    goto LAB_001ce9f0;
    uVar4 = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar9 - 0x3c,uVar4,iVar7);
    uVar4 = *(undefined4 *)((int)puVar9 - 0x3c);
    *(undefined4 *)(puVar9 + -6) = 1;
    func_0x00e89b0c(uVar4);
    *(undefined4 *)(puVar9 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar9 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(*(int *)((int)puVar9 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar9 + -7);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar9 - 0x34);
  return piVar6;
}



// void RoomSearchUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x200984

void RoomSearchUI::_cctor(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  undefined1 uVar26;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined *puVar27;
  int iVar28;
  undefined *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar29;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 unaff_d8;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  longlong lVar34;
  undefined1 auStack_670 [16];
  longlong lStack_660;
  undefined8 uStack_658;
  undefined4 uStack_650;
  uint uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  uint uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  uint uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  longlong lStack_620;
  undefined8 uStack_618;
  undefined4 uStack_610;
  uint uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  uint uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  uint uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined8 uStack_5e0;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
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
  undefined4 *puStack_4d8;
  undefined4 uStack_4d4;
  uint uStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  int iStack_4c4;
  undefined4 ****ppppuStack_4c0;
  undefined4 uStack_4bc;
  uint uStack_4b8;
  undefined4 uStack_4b4;
  int iStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  uint uStack_498;
  uint uStack_494;
  undefined4 *puStack_490;
  int iStack_48c;
  int iStack_488;
  undefined4 *puStack_484;
  int *piStack_480;
  int iStack_47c;
  int iStack_478;
  uint uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  uint uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  uint uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  uint uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined8 uStack_3f0;
  undefined4 *puStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  int iStack_3d4;
  undefined4 ****ppppuStack_3d0;
  undefined4 uStack_3cc;
  uint uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  undefined4 *puStack_3a4;
  int *piStack_3a0;
  int iStack_39c;
  uint uStack_398;
  undefined4 *puStack_394;
  int *piStack_390;
  undefined4 *puStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  int iStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  uint uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  uint uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined8 uStack_2fc;
  int iStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 uStack_2e0;
  int ***pppiStack_2dc;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  uint uStack_2b4;
  int iStack_2b0;
  undefined4 *puStack_2ac;
  int iStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 *puStack_2a0;
  int *piStack_29c;
  int iStack_298;
  undefined4 *puStack_294;
  uint uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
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
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  int ***pppiStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined *puStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  int **ppiStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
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
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e590 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar10;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef2c = *(int *)(iVar11 + 0x30) + 0x168;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef30 = *(int *)(iVar11 + 0x30) + 0x17c;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef34 = *(int *)(iVar11 + 0x30) + 400;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef38 = *(int *)(iVar11 + 0x30) + 0x1a4;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef3c = *(int *)(iVar11 + 0x30) + 0x1b8;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef40 = *(int *)(iVar11 + 0x30) + 0x1cc;
    iVar11 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef44 = *(int *)(iVar11 + 0x30) + 0x1e0;
    cRam0141e590 = '\x01';
  }
  puVar9 = PTR_DAT_0127eec0;
  puVar27 = PTR_DAT_0127ca38;
  **(undefined2 **)(*(int *)PTR_DAT_0127eec0 + 0x50) = 0x2003;
  uVar10 = *(undefined4 *)puVar27;
  func_0x00e87108(uVar10);
  iVar11 = func_0x00e860a0(uVar10,2);
  if (iVar11 != 0) {
    uVar12 = *(uint *)(iVar11 + 0xc);
    if (uVar12 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar12 = *(uint *)(iVar11 + 0xc);
    }
    *(undefined1 *)(iVar11 + 0x10) = 0x23;
    if (uVar12 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar11 + 0x11) = 0x25;
    *(int *)(*(int *)(*(int *)puVar9 + 0x50) + 4) = iVar11;
    uVar10 = *(undefined4 *)puVar27;
    func_0x00e87108(uVar10);
    iVar11 = func_0x00e860a0(uVar10,2);
    if (iVar11 != 0) {
      uVar12 = *(uint *)(iVar11 + 0xc);
      if (uVar12 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = *(uint *)(iVar11 + 0xc);
      }
      *(undefined1 *)(iVar11 + 0x10) = 0x22;
      if (uVar12 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar11 + 0x11) = 0x24;
      *(int *)(*(int *)(*(int *)puVar9 + 0x50) + 8) = iVar11;
      uVar10 = *(undefined4 *)puVar27;
      func_0x00e87108(uVar10);
      iVar11 = func_0x00e860a0(uVar10,2);
      if (iVar11 != 0) {
        uVar12 = *(uint *)(iVar11 + 0xc);
        if (uVar12 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(iVar11 + 0xc);
        }
        *(undefined1 *)(iVar11 + 0x10) = 0x21;
        if (uVar12 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar11 + 0x11) = 0x27;
        *(int *)(*(int *)(*(int *)puVar9 + 0x50) + 0xc) = iVar11;
        uVar10 = *(undefined4 *)puVar27;
        func_0x00e87108(uVar10);
        iVar11 = func_0x00e860a0(uVar10,2);
        if (iVar11 != 0) {
          uVar12 = *(uint *)(iVar11 + 0xc);
          if (uVar12 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = *(uint *)(iVar11 + 0xc);
          }
          *(undefined1 *)(iVar11 + 0x10) = 0x20;
          if (uVar12 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar11 + 0x11) = 0x26;
          *(int *)(*(int *)(*(int *)puVar9 + 0x50) + 0x10) = iVar11;
          uVar10 = *(undefined4 *)puVar27;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,6);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef2c,0);
          puVar8 = PTR_DAT_0127d124;
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x14) = uVar10;
          uVar10 = *(undefined4 *)puVar8;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e86138(uVar10,2,2);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef30,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x18) = uVar10;
          uVar10 = *(undefined4 *)puVar27;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef34,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x1c) = uVar10;
          uVar10 = *(undefined4 *)puVar27;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef38,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x20) = uVar10;
          uVar10 = *(undefined4 *)puVar27;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef3c,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x24) = uVar10;
          uVar10 = *(undefined4 *)puVar27;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef40,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x28) = uVar10;
          uVar10 = *(undefined4 *)puVar27;
          func_0x00e87108(uVar10);
          uVar10 = func_0x00e860a0(uVar10,7);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar10,*(undefined4 *)PTR_DAT_0127ef44,0);
          *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x2c) = uVar10;
          return;
        }
      }
    }
  }
  puVar13 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x204d1b;
  puVar27 = (undefined *)0x141e59c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e59c == '\0') {
    uVar10 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e59c = '\x01';
  }
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5c = 0;
  uStack_6c = 0;
  uStack_7c = 0;
  uStack_4c = 0;
  puVar13[0x21] = 4;
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  uStack_60 = uStack_70;
  uStack_58 = uStack_78;
  uStack_54 = uStack_74;
  uStack_50 = uStack_70;
  uStack_48 = uStack_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    puVar27 = *(undefined **)(iVar11 + 0x1c);
  }
  puVar16 = &uStack_4c;
  if (iVar11 != 0 && puVar27 != (undefined *)0x0) {
    if (*(uint *)(puVar27 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar13[0x1b] != 0) {
      unaff_r11 = *(undefined4 *)(puVar27 + 0x20);
      puVar27 = (undefined *)0x0;
      UISliderTab::Clear(puVar13[0x1b],0);
      if (puVar13[0x1b] != 0) {
        uStack_100 = 0;
        UISliderTab::SetBackground(puVar13[0x1b],unaff_r11,4,0x30);
        unaff_r10 = &uStack_4c;
        if (puVar13[0x1b] != 0) {
          uStack_100 = 0;
          UISliderTab::SetSlider(puVar13[0x1b],unaff_r11,4,0x35);
          unaff_r8 = (undefined *)puVar13[0x1b];
          iVar11 = extraout_r1;
          if (unaff_r8 != (undefined *)0x0) {
            iVar11 = *(int *)(unaff_r8 + 0x54);
          }
          if (unaff_r8 != (undefined *)0x0 && iVar11 != 0) {
            puVar16 = &uStack_8c;
            UIImage::get_Rect(puVar16,iVar11,0);
            uStack_4c = uStack_8c;
            uStack_48 = uStack_88;
            uStack_44 = uStack_84;
            uStack_40 = uStack_80;
            uVar32 = UnityEngine.Rect::get_x(&uStack_4c,0);
            iVar11 = (int)((ulonglong)uVar32 >> 0x20);
            puVar27 = (undefined *)uVar32;
            iVar14 = puVar13[0x1b];
            if (iVar14 != 0) {
              iVar11 = *(int *)(iVar14 + 0x54);
            }
            if (iVar14 != 0 && iVar11 != 0) {
              puVar16 = &uStack_9c;
              UIImage::get_Rect(puVar16,iVar11,0);
              uStack_5c = uStack_9c;
              uStack_58 = uStack_98;
              uStack_54 = uStack_94;
              uStack_50 = uStack_90;
              puVar15 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_5c,0);
              iVar14 = puVar13[0x1b];
              iVar11 = 0;
              if (iVar14 != 0) {
                iVar11 = *(int *)(iVar14 + 0x54);
              }
              if (iVar14 != 0 && iVar11 != 0) {
                puStack_ec = puVar15;
                UIImage::get_Rect(&uStack_ac,iVar11,0);
                uStack_6c = uStack_ac;
                uStack_68 = uStack_a8;
                uStack_64 = uStack_a4;
                uStack_60 = uStack_a0;
                uVar32 = UnityEngine.Rect::get_width(&uStack_6c,0);
                iVar11 = (int)((ulonglong)uVar32 >> 0x20);
                puVar16 = (undefined4 *)uVar32;
                iVar14 = puVar13[0x1b];
                if (iVar14 != 0) {
                  iVar11 = *(int *)(iVar14 + 0x54);
                  puStack_e8 = puVar13;
                }
                if (iVar14 != 0 && iVar11 != 0) {
                  puVar13 = (undefined4 *)0x0;
                  UIImage::get_Rect(&uStack_bc,iVar11,0);
                  uStack_7c = uStack_bc;
                  uStack_78 = uStack_b8;
                  uStack_74 = uStack_b4;
                  uStack_70 = uStack_b0;
                  uStack_100 = UnityEngine.Rect::get_height(&uStack_7c,0);
                  uStack_fc = 0;
                  UISliderTab::SetClipRect(unaff_r8,puVar27,puStack_ec,puVar16);
                  puVar27 = PTR_DAT_0127eec0;
                  unaff_r8 = PTR_DAT_0127ccd8;
                  unaff_r10 = (undefined4 *)0x0;
                  puStack_ec = (undefined4 *)PTR_DAT_0127efe8;
                  while( true ) {
                    iVar11 = *(int *)unaff_r8;
                    uVar12 = (uint)*(byte *)(iVar11 + 0xad);
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                       (uVar12 = *(uint *)(iVar11 + 0x60), uVar12 == 0)) {
                      func_0x00e97f1c();
                      iVar11 = *(int *)unaff_r8;
                      uVar12 = extraout_r1_00;
                    }
                    puVar16 = puStack_e8;
                    if ((int)(uint)*(byte *)(*(int *)(iVar11 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    puVar16 = (undefined4 *)func_0x00e919f4(*puStack_ec);
                    UITab::_ctor(puVar16,0);
                    iVar11 = *(int *)puVar27;
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar11 = *(int *)puVar27;
                    }
                    piVar17 = *(int **)(*(int *)(iVar11 + 0x50) + 0x18);
                    if (piVar17 == (int *)0x0 || puVar16 == (undefined4 *)0x0) goto LAB_002050c2;
                    uStack_100 = (uint)*(byte *)((int)piVar17 +
                                                *(int *)(piVar17[2] + 8) * (int)unaff_r10 *
                                                *(int *)(*piVar17 + 0x80) + 0x10);
                    uStack_fc = 0;
                    UITab::AddObject(puVar16,0,unaff_r11,4);
                    piVar17 = *(int **)(*(int *)(*(int *)puVar27 + 0x50) + 0x18);
                    if (piVar17 == (int *)0x0) goto LAB_002050c2;
                    uStack_100 = (uint)*(byte *)((int)piVar17 +
                                                (*(int *)(piVar17[2] + 8) * (int)unaff_r10 + 1) *
                                                *(int *)(*piVar17 + 0x80) + 0x10);
                    uStack_fc = 0;
                    UITab::AddObject(puVar16,1,unaff_r11,4);
                    UITab::GetObjectRect(&uStack_cc,puVar16,0,0);
                    uStack_100 = uStack_c0;
                    uStack_fc = 0;
                    UITab::set_Rect(puVar16,uStack_cc,uStack_c8,uStack_c4);
                    UIControl::set_Enable(puVar16,0,0);
                    if (puStack_e8[0x1b] == 0) goto LAB_002050c2;
                    func_0x00e97d5c(&uStack_3c,0x11);
                    (*(code *)*puStack_38)(uStack_3c,puVar16);
                    unaff_r10 = (undefined4 *)((int)unaff_r10 + 1);
                  }
                  puVar27 = (undefined *)puStack_e8[0x1b];
                  if (puVar27 != (undefined *)0x0) {
                    uVar12 = *(uint *)(puVar27 + 0x54);
                  }
                  if (puVar27 != (undefined *)0x0 && uVar12 != 0) {
                    puVar13 = (undefined4 *)0x0;
                    UIImage::get_Rect(&uStack_dc,uVar12,0);
                    uStack_100 = uStack_dc;
                    uStack_fc = uStack_d8;
                    uStack_f8 = uStack_d4;
                    uStack_f4 = uStack_d0;
                    uStack_f0 = 0;
                    UISliderTab::SetScroller(puVar27,0,0x43250000,0x43250000);
                    iVar14 = puVar16[0x1b];
                    iVar11 = 0;
                    if (iVar14 != 0) {
                      iVar11 = *(int *)(iVar14 + 0x3c);
                    }
                    if (iVar14 != 0 && iVar11 != 0) {
                      puVar13 = (undefined4 *)0x0;
                      UIScroller::set_DeltaTime(iVar11,0x3c83126f,0);
                      puVar27 = (undefined *)puVar16[0x1b];
                      uStack_e0 = 0;
                      uStack_e4 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_e4,0x41c80000,0x41c80000,0);
                      if (puVar27 != (undefined *)0x0) {
                        UISliderTab::SetVelocity(puVar27,uStack_e4,uStack_e0,0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar11 = GameApp::GetInstance(0,0);
                        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0))
                        {
                          iVar11 = GameMode::IsVSMode(iVar11,puVar16[0x21],0);
                          if (puVar16[0x1b] != 0) {
                            UISliderTab::SetSelection(puVar16[0x1b],iVar11 != 1,0);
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
        }
      }
    }
  }
LAB_002050c2:
  uVar32 = func_0x00e899f0();
  puVar15 = (undefined4 *)((ulonglong)uVar32 >> 0x20);
  iStack_1b0 = (int)uVar32;
  uStack_104 = 0x2050c7;
  iVar11 = 0x141e5a0;
  puStack_120 = unaff_r8;
  puStack_11c = unaff_r10;
  uStack_118 = unaff_r11;
  puStack_114 = puVar27;
  puStack_110 = puVar13;
  puStack_10c = puVar16;
  ppiStack_108 = &piStack_1c;
  if (cRam0141e5a0 == '\0') {
    puStack_1c8 = puVar15;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a0 = '\x01';
  }
  puStack_1c8 = (undefined4 *)((ulonglong)uVar32 >> 0x20);
  iStack_1b0 = (int)uVar32;
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_148 = 0;
  uStack_138 = 0;
  uStack_134 = uStack_144;
  uStack_130 = uStack_140;
  uStack_12c = uStack_13c;
  if (*(int *)(iStack_1b0 + 0x54) != 0) {
    UIComboBox::Clear(*(int *)(iStack_1b0 + 0x54),0);
    iVar14 = Res2DManager::GetInstance(0,0);
    uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
    if (iVar14 != 0) {
      iVar11 = *(int *)(iVar14 + 0x1c);
    }
    if (iVar14 != 0 && iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
      if (puVar15 != (undefined4 *)0x0) {
        uVar12 = puVar15[3];
        iVar11 = *(int *)(iVar11 + 0x20);
        if (uVar12 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = puVar15[3];
        }
        iStack_1b4 = extraout_r2;
        if (uVar12 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
        if (iVar11 != 0) {
          uStack_1e4 = (uint)*(byte *)((int)puVar15 + 0x12);
          uStack_1e0 = 0;
          iStack_1bc = iVar11;
          UnitUI::GetModulePositionRect(&uStack_158,iVar11,0,*(undefined1 *)((int)puVar15 + 0x11));
          uStack_138 = uStack_158;
          uStack_134 = uStack_154;
          uStack_130 = uStack_150;
          uStack_12c = uStack_14c;
          iVar14 = *(int *)(iStack_1b0 + 0x54);
          uStack_1a4 = UnityEngine.Rect::get_x(&uStack_138,0);
          uVar10 = UnityEngine.Rect::get_y(&uStack_138,0);
          uVar18 = UnityEngine.Rect::get_height(&uStack_138,0);
          iVar11 = iStack_1b4;
          uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
          if (iStack_1b4 != 0) {
            puStack_1a8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_138,0);
            uVar19 = UnityEngine.Rect::get_height(&uStack_138,0);
            uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
            if (iVar14 != 0) {
              uVar31 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar11 + 0xc)),0,0,0,0x20);
              uStack_1e0 = 0;
              uVar32 = FloatVectorMult(CONCAT44(uVar18,uVar18),uVar31,2,0x20);
              uVar32 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
              uVar31 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar31,2,0x20);
              uStack_1e4 = (uint)uVar31;
              UIComboBox::SetClipRect(uStack_1e4,iVar14,uStack_1a4,(int)uVar32,puStack_1a8);
              iStack_1c0 = iVar11 + 0x10;
              uVar12 = 0;
              puStack_1b8 = (undefined4 *)PTR_DAT_0127ef98;
              piStack_1ac = (int *)PTR_DAT_0127ccd8;
              puStack_1c4 = (undefined4 *)PTR_DAT_0127d408;
              iVar14 = iStack_1b0;
              while( true ) {
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                iVar28 = *(int *)(iVar14 + 0x54);
                if (*(int *)(iVar11 + 0xc) <= (int)uVar12) break;
                iVar20 = func_0x00e919f4(*puStack_1b8);
                UIComboBox.UIItemIcon::_ctor(iVar20,iVar28,0);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                if (iVar20 == 0) goto LAB_0020549c;
                uVar21 = puVar15[3];
                iVar14 = *(int *)(iVar20 + 0x3c);
                if (uVar21 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar21 = puVar15[3];
                }
                if (uVar21 < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                if (iVar14 == 0) goto LAB_0020549c;
                puVar1 = (undefined1 *)((int)puVar15 + 0x11);
                puVar2 = (undefined1 *)((int)puVar15 + 0x13);
                puVar15 = (undefined4 *)0x0;
                uStack_1e4 = 0;
                UIImage::AddObject(iVar14,iStack_1bc,*puVar1,*puVar2);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                iVar14 = *(int *)(iVar20 + 0x3c);
                if (iVar14 == 0) goto LAB_0020549c;
                UIImage::GetObjectRect(&uStack_168,iVar14,0);
                uStack_1e4 = uStack_15c;
                uStack_1e0 = 0;
                UIImage::set_Rect(iVar14,uStack_168,uStack_164,uStack_160);
                puVar15 = *(undefined4 **)(iVar20 + 0x40);
                if (*(uint *)(iVar11 + 0xc) <= uVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *piStack_1ac;
                puStack_1a8 = puVar15;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *piStack_1ac;
                }
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                uStack_1a4 = uVar12;
                if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_0020549c;
                iVar11 = *(int *)(iVar11 + 0x50);
                uVar18 = *(undefined4 *)(iVar11 + 0xf4);
                uVar12 = *(uint *)(iVar11 + 0xf8);
                uVar19 = *(undefined4 *)(iVar11 + 0xfc);
                puVar15 = *(undefined4 **)(iVar11 + 0x100);
                UIImage::get_Rect(&uStack_178,*(int *)(iVar20 + 0x3c),0);
                uStack_148 = uStack_178;
                uStack_144 = uStack_174;
                uStack_140 = uStack_170;
                uStack_13c = uStack_16c;
                uVar10 = UnityEngine.Rect::get_width(&uStack_148,0);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                if (puStack_1a8 == (undefined4 *)0x0) goto LAB_0020549c;
                uStack_1d4 = 0;
                uStack_1e4 = uVar12;
                uStack_1e0 = uVar19;
                puStack_1dc = puVar15;
                uStack_1d8 = uVar10;
                FrUIText::Set(uVar10,puStack_1a8,*puStack_1c4,
                              *(undefined4 *)(iStack_1c0 + uStack_1a4 * 4),uVar18);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                if (*(int *)(iVar20 + 0x40) == 0) goto LAB_0020549c;
                FrUIText::set_AlignStyle(*(int *)(iVar20 + 0x40),3,0);
                iVar14 = iStack_1b0;
                iVar11 = iStack_1b4;
                puVar15 = puStack_1c8;
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_0020549c;
                iVar28 = *(int *)(iVar20 + 0x40);
                UIImage::get_Rect(&uStack_188,*(int *)(iVar20 + 0x3c),0);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                if (iVar28 == 0) goto LAB_0020549c;
                uStack_1e4 = uStack_17c;
                uStack_1e0 = 0;
                FrUIText::set_Rect(iVar28,uStack_188,uStack_184,uStack_180);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                iVar28 = *(int *)(iVar14 + 0x54);
                if (iVar28 == 0) goto LAB_0020549c;
                uStack_1e4 = *(uint *)(iVar28 + 0x68);
                uStack_1e0 = 0;
                UIComboBox.UIItemIcon::SetClip
                          (iVar20,*(undefined4 *)(iVar28 + 0x5c),*(undefined4 *)(iVar28 + 0x60),
                           *(undefined4 *)(iVar28 + 100));
                UIControl::set_Visible(iVar20,0,0);
                UIControl::set_Enable(iVar20,0,0);
                uStack_18c = 0;
                uStack_190 = 0;
                UnityEngine.Vector2::_ctor(&uStack_190,0xc1a00000,0,0);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                *(undefined4 *)(iVar20 + 0x44) = uStack_190;
                *(undefined4 *)(iVar20 + 0x48) = uStack_18c;
                if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_0020549c;
                UIImage::get_Rect(&uStack_1a0,*(int *)(iVar20 + 0x3c),0);
                uStack_1e4 = uStack_194;
                uStack_1e0 = 0;
                UIComboBox.UIItemIcon::set_Rect(iVar20,uStack_1a0,uStack_19c,uStack_198);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                if (*(int *)(iVar14 + 0x54) == 0) goto LAB_0020549c;
                func_0x00e97d5c(&uStack_128,0x11);
                (*(code *)*puStack_124)(uStack_128,iVar20);
                uVar12 = uStack_1a4 + 1;
              }
              if (iVar28 != 0) {
                UIComboBox::SetSelection(iVar28,0,0);
                uVar32 = CONCAT44(puStack_1c8,iStack_1b0);
                if (*(int *)(iVar14 + 0x54) != 0) {
                  UIControl::set_Enable(*(int *)(iVar14 + 0x54),1,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0020549c:
  puStack_1c8 = (undefined4 *)((ulonglong)uVar32 >> 0x20);
  iStack_1b0 = (int)uVar32;
  uVar33 = func_0x00e899f0();
  puVar16 = (undefined4 *)(uVar33 >> 0x20);
  uVar12 = (uint)uVar33;
  uStack_1e8 = 0x2054a1;
  puVar13 = (undefined4 *)0x141e5a4;
  uStack_2b4 = uVar12;
  iStack_2b0 = extraout_r2_00;
  pppiStack_1ec = &ppiStack_108;
  if (cRam0141e5a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a4 = '\x01';
  }
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_224 = 0;
  uStack_234 = 0;
  iVar11 = extraout_r2_00;
  puVar29 = &uStack_224;
  uStack_220 = uStack_230;
  uStack_21c = uStack_22c;
  uStack_218 = uStack_228;
  if (*(int *)(uVar12 + 0x50) != 0) {
    UIComboBox::Clear(*(int *)(uVar12 + 0x50),0);
    iVar14 = Res2DManager::GetInstance(0,0);
    if (iVar14 != 0) {
      puVar13 = *(undefined4 **)(iVar14 + 0x1c);
    }
    if (iVar14 != 0 && puVar13 != (undefined4 *)0x0) {
      if ((uint)puVar13[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (puVar16 != (undefined4 *)0x0) {
        uVar21 = puVar16[3];
        puVar15 = (undefined4 *)puVar13[8];
        if (uVar21 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar21 = puVar16[3];
        }
        if (uVar21 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puVar15 != (undefined4 *)0x0) {
          puVar13 = &uStack_244;
          uStack_2d4 = (uint)*(byte *)((int)puVar16 + 0x12);
          uStack_2d0 = 0;
          UnitUI::GetModulePositionRect(puVar13,puVar15,0,*(undefined1 *)((int)puVar16 + 0x11));
          uStack_224 = uStack_244;
          uStack_220 = uStack_240;
          uStack_21c = uStack_23c;
          uStack_218 = uStack_238;
          uVar10 = UnityEngine.Rect::get_y(&uStack_224,0);
          if (extraout_r2_00 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            puStack_2a4 = puVar15;
            uVar10 = UnityEngine.Rect::get_height(&uStack_224,0);
            puVar15 = *(undefined4 **)(uVar12 + 0x50);
            uVar32 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar32 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
            uVar32 = FloatVectorSub(unaff_d8,uVar32,2,0x20);
            if (10.0 <= (float)uVar32) {
              uStack_290 = UnityEngine.Rect::get_x(&uStack_224,0);
              iStack_298 = UnityEngine.Rect::get_y(&uStack_224,0);
              puVar13 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_224,0);
              puStack_294 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_224,0);
              uVar10 = UnityEngine.Rect::get_height(&uStack_224,0);
              puVar29 = puVar16;
              uVar33 = CONCAT44(&uStack_224,uVar12);
              if (puVar15 != (undefined4 *)0x0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2_00 + 0xc)),0,
                                   0,0,0x20);
                uStack_2d0 = 0;
                uVar32 = FloatVectorMult(CONCAT44(puVar13,puVar13),uVar31,2,0x20);
                uVar32 = FloatVectorSub(CONCAT44(iStack_298,iStack_298),uVar32,2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar31,2,0x20);
                uStack_2d4 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_2d4,puVar15,uStack_290,(int)uVar32,puStack_294);
                puVar15 = puVar16;
LAB_002056e2:
                iStack_2a8 = extraout_r2_00 + 0x10;
                uVar21 = 0;
                puStack_2a0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_29c = (int *)PTR_DAT_0127ccd8;
                puStack_2ac = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar13 = *(undefined4 **)(uVar12 + 0x50);
                  if (*(int *)(iVar11 + 0xc) <= (int)uVar21) break;
                  uStack_290 = uVar21;
                  puVar29 = (undefined4 *)func_0x00e919f4(*puStack_2a0);
                  UIComboBox.UIItemIcon::_ctor(puVar29,puVar13,0);
                  uVar33 = (ulonglong)uVar12;
                  if (puVar29 == (undefined4 *)0x0) goto LAB_00205930;
                  uVar21 = puVar15[3];
                  iVar14 = puVar29[0xf];
                  if (uVar21 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar21 = puVar15[3];
                  }
                  if (uVar21 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar13 = (undefined4 *)0x0;
                  uVar33 = (ulonglong)uVar12;
                  if (iVar14 == 0) goto LAB_00205930;
                  uStack_2d4 = 0;
                  UIImage::AddObject(iVar14,puStack_2a4,*(undefined1 *)((int)puVar15 + 0x11),
                                     *(undefined1 *)((int)puVar15 + 0x13));
                  puVar13 = (undefined4 *)puVar29[0xf];
                  uVar33 = (ulonglong)uVar12;
                  if (puVar13 == (undefined4 *)0x0) goto LAB_00205930;
                  UIImage::GetObjectRect(&uStack_254,puVar13,0);
                  uStack_2d4 = uStack_248;
                  uStack_2d0 = 0;
                  UIImage::set_Rect(puVar13,uStack_254,uStack_250,uStack_24c);
                  iStack_298 = puVar29[0x10];
                  if (*(uint *)(iVar11 + 0xc) <= uStack_290) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar14 = *piStack_29c;
                  puStack_294 = puVar15;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *piStack_29c;
                  }
                  uVar33 = (ulonglong)uVar12;
                  if (puVar29[0xf] == 0) goto LAB_00205930;
                  iVar14 = *(int *)(iVar14 + 0x50);
                  puVar13 = &uStack_264;
                  iVar11 = *(int *)(iVar14 + 0xf4);
                  uVar21 = *(uint *)(iVar14 + 0xf8);
                  uVar18 = *(undefined4 *)(iVar14 + 0xfc);
                  puVar15 = *(undefined4 **)(iVar14 + 0x100);
                  UIImage::get_Rect(puVar13,puVar29[0xf],0);
                  uStack_234 = uStack_264;
                  uStack_230 = uStack_260;
                  uStack_22c = uStack_25c;
                  uStack_228 = uStack_258;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_234,0);
                  uVar33 = CONCAT44(uVar21,uVar18);
                  if (iStack_298 == 0) goto LAB_00205930;
                  uStack_2c4 = 0;
                  uStack_2d4 = uVar21;
                  uStack_2d0 = uVar18;
                  puStack_2cc = puVar15;
                  uStack_2c8 = uVar10;
                  FrUIText::Set(uVar10,iStack_298,*puStack_2ac,
                                *(undefined4 *)(iStack_2a8 + uStack_290 * 4),iVar11);
                  uVar33 = CONCAT44(uVar21,uVar18);
                  if (puVar29[0x10] == 0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(puVar29[0x10],3,0);
                  iVar11 = iStack_2b0;
                  uVar12 = uStack_2b4;
                  uVar33 = CONCAT44(uVar21,uStack_2b4);
                  if (puVar29[0xf] == 0) goto LAB_00205930;
                  puVar13 = (undefined4 *)puVar29[0x10];
                  UIImage::get_Rect(&uStack_274,puVar29[0xf],0);
                  puVar15 = puStack_294;
                  uVar33 = (ulonglong)uVar12;
                  if (puVar13 == (undefined4 *)0x0) goto LAB_00205930;
                  uStack_2d4 = uStack_268;
                  uStack_2d0 = 0;
                  FrUIText::set_Rect(puVar13,uStack_274,uStack_270,uStack_26c);
                  iVar14 = *(int *)(uVar12 + 0x50);
                  uVar33 = (ulonglong)uVar12;
                  if (iVar14 == 0) goto LAB_00205930;
                  uStack_2d4 = *(uint *)(iVar14 + 0x68);
                  uStack_2d0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar29,*(undefined4 *)(iVar14 + 0x5c),*(undefined4 *)(iVar14 + 0x60),
                             *(undefined4 *)(iVar14 + 100));
                  UIControl::set_Visible(puVar29,0,0);
                  UIControl::set_Enable(puVar29,0,0);
                  uStack_278 = 0;
                  uStack_27c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_27c,0xc1a00000,0,0);
                  puVar29[0x11] = uStack_27c;
                  puVar29[0x12] = uStack_278;
                  uVar33 = (ulonglong)uVar12;
                  if (puVar29[0xf] == 0) goto LAB_00205930;
                  UIImage::get_Rect(&uStack_28c,puVar29[0xf],0);
                  uStack_2d4 = uStack_280;
                  uStack_2d0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar29,uStack_28c,uStack_288,uStack_284);
                  uVar33 = (ulonglong)uVar12;
                  if (*(int *)(uVar12 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&uStack_214,0x11);
                  (*(code *)*puStack_210)(uStack_214,puVar29);
                  uVar21 = uStack_290 + 1;
                }
                uVar33 = (ulonglong)uVar12;
                if (puVar13 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar13,0,0);
                  uVar33 = (ulonglong)uVar12;
                  if (*(int *)(uVar12 + 0x50) != 0) {
                    UIControl::set_Enable(*(int *)(uVar12 + 0x50),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_294 = puVar16;
              if (puVar15 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar15,0,0);
                puVar15 = &uStack_224;
                puVar29 = *(undefined4 **)(uVar12 + 0x50);
                uStack_290 = UnityEngine.Rect::get_x(puVar15,0);
                uVar10 = UnityEngine.Rect::get_y(puVar15,0);
                puVar13 = (undefined4 *)UnityEngine.Rect::get_height(puVar15,0);
                iStack_298 = UnityEngine.Rect::get_width(puVar15,0);
                uVar18 = UnityEngine.Rect::get_height(puVar15,0);
                uVar33 = CONCAT44(uVar10,uVar12);
                if (puVar29 != (undefined4 *)0x0) {
                  uVar32 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(puVar13,puVar13),2);
                  uStack_2d0 = 0;
                  uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                              *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(uVar18,uVar18),uVar31,2,0x20);
                  uStack_2d4 = (uint)uVar31;
                  UIComboBox::SetClipRect(uStack_2d4,puVar29,uStack_290,(int)uVar32,iStack_298);
                  puVar15 = puStack_294;
                  goto LAB_002056e2;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar32 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar32 >> 0x20);
  uVar21 = (uint)uVar32;
  uStack_2d8 = 0x205935;
  uVar12 = 0x141e5a8;
  uStack_2fc = unaff_d8;
  iStack_2f4 = iVar11;
  puStack_2f0 = puVar29;
  puStack_2e8 = puVar15;
  puStack_2e4 = puVar13;
  pppiStack_2dc = (int ***)&pppiStack_1ec;
  uVar7 = uVar33;
  if (cRam0141e5a8 == '\0') {
    uStack_2ec = (int)uVar33;
    uStack_2e0 = (int)(uVar33 >> 0x20);
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a8 = '\x01';
  }
  uStack_2e0 = (undefined4)(uVar7 >> 0x20);
  uStack_2ec = (undefined4)uVar7;
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = &uStack_314;
  uStack_314 = 0;
  uStack_324 = 0;
  uStack_310 = uStack_320;
  uStack_30c = uStack_31c;
  uStack_308 = uStack_318;
  uVar31 = uVar32;
  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
  if (*(int *)(uVar21 + 0x58) != 0) {
    UIComboBox::Clear(*(int *)(uVar21 + 0x58),0);
    iVar11 = Res2DManager::GetInstance(0,0);
    uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
    if (iVar11 != 0) {
      uVar12 = *(uint *)(iVar11 + 0x1c);
    }
    uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
    if (iVar11 != 0 && uVar12 != 0) {
      if (*(uint *)(uVar12 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
      uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
      if (iVar14 != 0) {
        uVar22 = *(uint *)(iVar14 + 0xc);
        uVar12 = *(uint *)(uVar12 + 0x20);
        if (uVar22 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar22 = *(uint *)(iVar14 + 0xc);
        }
        if (uVar22 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
        uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
        if (uVar12 != 0) {
          uStack_3c8 = (uint)*(byte *)(iVar14 + 0x12);
          uStack_3c4 = 0;
          UnitUI::GetModulePositionRect(&uStack_334,uVar12,0,*(undefined1 *)(iVar14 + 0x11));
          uStack_314 = uStack_334;
          uStack_310 = uStack_330;
          uStack_30c = uStack_32c;
          uStack_308 = uStack_328;
          piStack_390 = (int *)PTR_DAT_0127ccd8;
          iVar11 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *piStack_390;
          }
          iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0xa8);
          uVar10 = UnityEngine.Rect::get_y(&uStack_314,0);
          uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
          uVar33 = CONCAT44(iVar11,(int)uVar33);
          uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
          if (iVar11 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_314,0);
            uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
            iVar28 = *(int *)(uVar21 + 0x58);
            uVar30 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar11 + 0xc)),0,0,0,0x20);
            uVar30 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar30,2,0x20);
            uVar30 = FloatVectorSub(unaff_d8,uVar30,2,0x20);
            uStack_398 = uVar12;
            iStack_380 = iVar11;
            if (10.0 <= (float)uVar30) {
              iStack_384 = UnityEngine.Rect::get_x(&uStack_314,0);
              uVar10 = UnityEngine.Rect::get_y(&uStack_314,0);
              puVar13 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_314,0);
              uStack_388 = UnityEngine.Rect::get_width(&uStack_314,0);
              uVar18 = UnityEngine.Rect::get_height(&uStack_314,0);
              uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
              uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
              uVar12 = uVar21;
              uVar33 = CONCAT44(uVar10,iVar28);
              uVar31 = CONCAT44(iVar14,&uStack_314);
              if (iVar28 != 0) {
                uVar30 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iStack_380 + 0xc)),0,0,0,
                                   0x20);
                uVar31 = FloatVectorMult(CONCAT44(puVar13,puVar13),uVar30,2,0x20);
                uVar31 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar31,2,0x20);
                uVar10 = (undefined4)uVar31;
                uVar31 = FloatVectorMult(CONCAT44(uVar18,uVar18),uVar30,2,0x20);
                uStack_3c8 = (uint)uVar31;
LAB_00205b8c:
                iVar11 = iStack_380;
                puVar16 = &uStack_314;
                uStack_3c4 = 0;
                UIComboBox::SetClipRect(uStack_3c8,iVar28,iStack_384,uVar10,uStack_388);
                iStack_39c = iVar11 + 0x10;
                puVar13 = (undefined4 *)0x0;
                puStack_394 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_3a0 = (int *)PTR_DAT_0127ca98;
                puStack_3a4 = (undefined4 *)PTR_DAT_0127d408;
                uVar30 = uVar32;
                while( true ) {
                  uStack_3ac = (undefined4)((ulonglong)uVar30 >> 0x20);
                  uStack_3a8 = (uint)uVar30;
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  iVar11 = (int)((ulonglong)uVar32 >> 0x20);
                  uVar12 = (uint)uVar32;
                  uVar21 = *(uint *)(uVar12 + 0x58);
                  if (*(int *)(iStack_380 + 0xc) <= (int)puVar13) break;
                  puVar16 = (undefined4 *)func_0x00e919f4(*puStack_394);
                  UIComboBox.UIItemIcon::_ctor(puVar16,uVar21,0);
                  uVar22 = uStack_398;
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar33 = (ulonglong)uVar21 << 0x20;
                  uVar31 = CONCAT44(iVar11,puVar16);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  if (puVar16 == (undefined4 *)0x0) goto LAB_00205e08;
                  uVar12 = *(uint *)(iVar11 + 0xc);
                  iVar14 = puVar16[0xf];
                  if (uVar12 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar12 = *(uint *)(iVar11 + 0xc);
                  }
                  if (uVar12 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar12 = uVar22;
                  uVar33 = 0;
                  uVar31 = CONCAT44(iVar11,puVar16);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  if (iVar14 == 0) goto LAB_00205e08;
                  uStack_3c8 = 0;
                  UIImage::AddObject(iVar14,uVar22,*(undefined1 *)(iVar11 + 0x11),
                                     *(undefined1 *)(iVar11 + 0x13));
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar21 = puVar16[0xf];
                  uVar33 = (ulonglong)uVar21 << 0x20;
                  uVar31 = CONCAT44(iVar11,puVar16);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  if (uVar21 == 0) goto LAB_00205e08;
                  UIImage::GetObjectRect(&uStack_344,uVar21,0);
                  uStack_3c8 = uStack_338;
                  uStack_3c4 = 0;
                  UIImage::set_Rect(uVar21,uStack_344,uStack_340,uStack_33c);
                  iStack_384 = puVar16[0x10];
                  if (*(undefined4 **)(iStack_380 + 0xc) <= puVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_3a0 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_3a0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_38c = puVar13;
                  uStack_388 = System.Convert::ToString
                                         (0,*(undefined4 *)(iStack_39c + (int)puVar13 * 4),0);
                  iVar14 = *piStack_390;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *piStack_390;
                  }
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar33 = (ulonglong)uVar21 << 0x20;
                  uVar31 = CONCAT44(iVar11,puVar16);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  if (puVar16[0xf] == 0) goto LAB_00205e08;
                  iVar11 = *(int *)(iVar14 + 0x50);
                  puVar13 = *(undefined4 **)(iVar11 + 0xf4);
                  uVar12 = *(uint *)(iVar11 + 0xf8);
                  uVar18 = *(undefined4 *)(iVar11 + 0xfc);
                  uVar19 = *(undefined4 *)(iVar11 + 0x100);
                  UIImage::get_Rect(&uStack_354,puVar16[0xf],0);
                  uStack_324 = uStack_354;
                  uStack_320 = uStack_350;
                  uStack_31c = uStack_34c;
                  uStack_318 = uStack_348;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_324,0);
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar33 = CONCAT44(&uStack_354,uVar19);
                  uVar31 = CONCAT44(uVar18,puVar16);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  if (iStack_384 == 0) goto LAB_00205e08;
                  uStack_3b8 = 0;
                  uStack_3c8 = uVar12;
                  uStack_3c4 = uVar18;
                  uStack_3c0 = uVar19;
                  uStack_3bc = uVar10;
                  FrUIText::Set(uVar10,iStack_384,*puStack_3a4,uStack_388,puVar13);
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar33 = CONCAT44(&uStack_354,uVar19);
                  uVar31 = CONCAT44(uVar18,puVar16);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  if (puVar16[0x10] == 0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(puVar16[0x10],3,0);
                  uVar12 = uStack_3a8;
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_3ac,uStack_3a8);
                  uVar6 = CONCAT44(uStack_3ac,puVar16);
                  uVar5 = CONCAT44(uStack_3ac,puVar16);
                  uVar4 = CONCAT44(uStack_3ac,puVar16);
                  uVar3 = CONCAT44(uStack_3ac,puVar16);
                  uVar33 = CONCAT44(&uStack_354,uVar19);
                  uVar31 = CONCAT44(uStack_3ac,puVar16);
                  uVar30 = uVar32;
                  if (puVar16[0xf] == 0) goto LAB_00205e08;
                  uVar21 = puVar16[0x10];
                  UIImage::get_Rect(&uStack_364,puVar16[0xf],0);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar33 = (ulonglong)uVar21 << 0x20;
                  uVar31 = uVar3;
                  if (uVar21 == 0) goto LAB_00205e08;
                  uStack_3c8 = uStack_358;
                  uStack_3c4 = 0;
                  FrUIText::set_Rect(uVar21,uStack_364,uStack_360,uStack_35c);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  iVar11 = *(int *)(uVar12 + 0x58);
                  uVar33 = (ulonglong)uVar21 << 0x20;
                  uVar31 = uVar4;
                  if (iVar11 == 0) goto LAB_00205e08;
                  uStack_3c8 = *(uint *)(iVar11 + 0x68);
                  uStack_3c4 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar16,*(undefined4 *)(iVar11 + 0x5c),*(undefined4 *)(iVar11 + 0x60),
                             *(undefined4 *)(iVar11 + 100));
                  UIControl::set_Visible(puVar16,0,0);
                  UIControl::set_Enable(puVar16,0,0);
                  uStack_368 = 0;
                  uStack_36c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_36c,0xc1a00000,0,0);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  puVar16[0x11] = uStack_36c;
                  puVar16[0x12] = uStack_368;
                  uVar33 = (ulonglong)uVar21 << 0x20;
                  uVar31 = uVar5;
                  if (puVar16[0xf] == 0) goto LAB_00205e08;
                  UIImage::get_Rect(&uStack_37c,puVar16[0xf],0);
                  uStack_3c8 = uStack_370;
                  uStack_3c4 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar16,uStack_37c,uStack_378,uStack_374);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                  uVar33 = (ulonglong)uVar21 << 0x20;
                  uVar31 = uVar6;
                  if (*(int *)(uVar12 + 0x58) == 0) goto LAB_00205e08;
                  func_0x00e97d5c(&uStack_304,0x11);
                  (*(code *)*puStack_300)(uStack_304,puVar16);
                  uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                  puVar13 = (undefined4 *)((int)puStack_38c + 1);
                }
                uVar33 = (ulonglong)uVar21 << 0x20;
                uVar31 = CONCAT44(iVar11,puVar16);
                if (uVar21 != 0) {
                  UIComboBox::SetSelection(uVar21,0,0);
                  return;
                }
              }
            }
            else {
              uVar33 = CONCAT44(iVar11,iVar28);
              uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
              if (iVar28 != 0) {
                UIComboBox::SetComboBox(iVar28,0,0);
                iVar28 = *(int *)(uVar21 + 0x58);
                iStack_384 = UnityEngine.Rect::get_x(&uStack_314,0);
                uVar22 = UnityEngine.Rect::get_y(&uStack_314,0);
                puVar13 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_314,0);
                uStack_388 = UnityEngine.Rect::get_width(&uStack_314,0);
                uVar18 = UnityEngine.Rect::get_height(&uStack_314,0);
                uVar7 = CONCAT44(uStack_2e0,uStack_2ec);
                uVar12 = uVar21;
                uVar33 = (ulonglong)uVar22 << 0x20;
                uVar31 = CONCAT44(iVar14,&uStack_314);
                uVar30 = CONCAT44(uStack_3ac,uStack_3a8);
                if (iVar28 != 0) {
                  uVar31 = FloatVectorAdd(CONCAT44(uVar22,uVar22),CONCAT44(puVar13,puVar13),2);
                  uVar10 = (undefined4)uVar31;
                  uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar31 >> 0x20),
                                              *(undefined4 *)(iStack_380 + 0xc)),0,0,0,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(uVar18,uVar18),uVar31,2,0x20);
                  uStack_3c8 = (uint)uVar31;
                  goto LAB_00205b8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  uStack_3ac = (undefined4)((ulonglong)uVar30 >> 0x20);
  uStack_3a8 = (uint)uVar30;
  uStack_2e0 = (undefined4)(uVar7 >> 0x20);
  uStack_2ec = (undefined4)uVar7;
  iVar11 = (int)(uVar33 >> 0x20);
  lVar34 = func_0x00e899f0();
  uVar21 = (uint)((ulonglong)lVar34 >> 0x20);
  iVar14 = (int)lVar34;
  uStack_3cc = 0x205e0d;
  puVar16 = (undefined4 *)0x141e5ac;
  uStack_498 = extraout_r2_01;
  uStack_494 = uVar21;
  uStack_3f0 = unaff_d8;
  puStack_3e8 = puVar13;
  uStack_3d8 = uVar12;
  ppppuStack_3d0 = &pppiStack_2dc;
  if (cRam0141e5ac == '\0') {
    uStack_3e4 = (int)uVar31;
    uStack_3e0 = (int)uVar33;
    uStack_3dc = (int)((ulonglong)uVar31 >> 0x20);
    iStack_3d4 = iVar11;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
    uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5ac = '\x01';
  }
  iStack_3d4 = (int)(uVar33 >> 0x20);
  uStack_3e0 = (undefined4)uVar33;
  uStack_3dc = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_3e4 = (undefined4)uVar31;
  uStack_414 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_410 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = &uStack_408;
  uStack_408 = 0;
  uStack_418 = 0;
  uVar12 = extraout_r2_01;
  uStack_404 = uStack_414;
  uStack_400 = uStack_410;
  uStack_3fc = uStack_40c;
  if (*(int *)(iVar14 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(iVar14 + 0x5c),0);
    iVar28 = Res2DManager::GetInstance(0,0);
    uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
    uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
    if (iVar28 != 0) {
      puVar16 = *(undefined4 **)(iVar28 + 0x1c);
    }
    if (iVar28 != 0 && puVar16 != (undefined4 *)0x0) {
      if ((uint)puVar16[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
      uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
      if (uVar21 != 0) {
        uVar22 = *(uint *)(uVar21 + 0xc);
        iVar11 = puVar16[8];
        if (uVar22 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar22 = *(uint *)(uVar21 + 0xc);
        }
        if (uVar22 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
        uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
        if (iVar11 != 0) {
          puVar16 = &uStack_428;
          uStack_4b8 = (uint)*(byte *)(uVar21 + 0x12);
          uStack_4b4 = 0;
          UnitUI::GetModulePositionRect(puVar16,iVar11,0,*(undefined1 *)(uVar21 + 0x11));
          uStack_408 = uStack_428;
          uStack_404 = uStack_424;
          uStack_400 = uStack_420;
          uStack_3fc = uStack_41c;
          uVar10 = UnityEngine.Rect::get_y(puVar13,0);
          uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
          uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
          if (extraout_r2_01 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_408,0);
            uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
            uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
            puVar13 = *(undefined4 **)(iVar14 + 0x5c);
            uVar32 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,
                               0x20);
            uVar32 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
            uVar32 = FloatVectorSub(unaff_d8,uVar32,2,0x20);
            iStack_488 = iVar11;
            if (10.0 <= (float)uVar32) {
              uStack_474 = UnityEngine.Rect::get_x(&uStack_408,0);
              iStack_47c = UnityEngine.Rect::get_y(&uStack_408,0);
              puVar16 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_408,0);
              iStack_478 = UnityEngine.Rect::get_width(&uStack_408,0);
              uVar10 = UnityEngine.Rect::get_height(&uStack_408,0);
              uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
              uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
              iVar11 = iVar14;
              lVar34 = CONCAT44(uVar21,&uStack_408);
              if (puVar13 != (undefined4 *)0x0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_01 + 0xc)),0,
                                   0,0,0x20);
                uStack_4b4 = 0;
                uVar32 = FloatVectorMult(CONCAT44(puVar16,puVar16),uVar31,2,0x20);
                uVar32 = FloatVectorSub(CONCAT44(iStack_47c,iStack_47c),uVar32,2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar31,2,0x20);
                uStack_4b8 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_4b8,puVar13,uStack_474,(int)uVar32,iStack_478);
LAB_0020605a:
                iStack_48c = extraout_r2_01 + 0x10;
                uVar22 = 0;
                puStack_484 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_480 = (int *)PTR_DAT_0127ccd8;
                puStack_490 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  puVar16 = *(undefined4 **)(iVar11 + 0x5c);
                  if (*(int *)(uVar12 + 0xc) <= (int)uVar22) break;
                  uStack_474 = uVar22;
                  puVar13 = (undefined4 *)func_0x00e919f4(*puStack_484);
                  UIComboBox.UIItemIcon::_ctor(puVar13,puVar16,0);
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  lVar34 = (ulonglong)uVar21 << 0x20;
                  if (puVar13 == (undefined4 *)0x0) goto LAB_0020629e;
                  uVar22 = *(uint *)(uVar21 + 0xc);
                  iVar14 = puVar13[0xf];
                  if (uVar22 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar22 = *(uint *)(uVar21 + 0xc);
                  }
                  if (uVar22 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  puVar16 = (undefined4 *)0x0;
                  lVar34 = (ulonglong)uVar21 << 0x20;
                  if (iVar14 == 0) goto LAB_0020629e;
                  uStack_4b8 = 0;
                  UIImage::AddObject(iVar14,iStack_488,*(undefined1 *)(uVar21 + 0x11),
                                     *(undefined1 *)(uVar21 + 0x13));
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  puVar16 = (undefined4 *)puVar13[0xf];
                  lVar34 = (ulonglong)uVar21 << 0x20;
                  if (puVar16 == (undefined4 *)0x0) goto LAB_0020629e;
                  UIImage::GetObjectRect(&uStack_438,puVar16,0);
                  uStack_4b8 = uStack_42c;
                  uStack_4b4 = 0;
                  UIImage::set_Rect(puVar16,uStack_438,uStack_434,uStack_430);
                  iStack_47c = puVar13[0x10];
                  if (*(uint *)(uVar12 + 0xc) <= uStack_474) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar14 = *piStack_480;
                  iStack_478 = iVar11;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *piStack_480;
                  }
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  lVar34 = (ulonglong)uVar21 << 0x20;
                  if (puVar13[0xf] == 0) goto LAB_0020629e;
                  iVar11 = *(int *)(iVar14 + 0x50);
                  puVar16 = &uStack_448;
                  uVar19 = *(undefined4 *)(iVar11 + 0xf4);
                  uVar12 = *(uint *)(iVar11 + 0xf8);
                  uVar18 = *(undefined4 *)(iVar11 + 0xfc);
                  iVar11 = *(int *)(iVar11 + 0x100);
                  UIImage::get_Rect(puVar16,puVar13[0xf],0);
                  uStack_418 = uStack_448;
                  uStack_414 = uStack_444;
                  uStack_410 = uStack_440;
                  uStack_40c = uStack_43c;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_418,0);
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  lVar34 = CONCAT44(uVar19,uVar18);
                  if (iStack_47c == 0) goto LAB_0020629e;
                  uStack_4a8 = 0;
                  uStack_4b8 = uVar12;
                  uStack_4b4 = uVar18;
                  iStack_4b0 = iVar11;
                  uStack_4ac = uVar10;
                  FrUIText::Set(uVar10,iStack_47c,*puStack_490,
                                *(undefined4 *)(iStack_48c + uStack_474 * 4),uVar19);
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  lVar34 = CONCAT44(uVar19,uVar18);
                  if (puVar13[0x10] == 0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(puVar13[0x10],3,0);
                  uVar21 = uStack_494;
                  uVar12 = uStack_498;
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  lVar34 = CONCAT44(uStack_494,uVar18);
                  if (puVar13[0xf] == 0) goto LAB_0020629e;
                  puVar16 = (undefined4 *)puVar13[0x10];
                  UIImage::get_Rect(&uStack_458,puVar13[0xf],0);
                  iVar11 = iStack_478;
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  lVar34 = (ulonglong)uVar21 << 0x20;
                  if (puVar16 == (undefined4 *)0x0) goto LAB_0020629e;
                  uStack_4b8 = uStack_44c;
                  uStack_4b4 = 0;
                  FrUIText::set_Rect(puVar16,uStack_458,uStack_454,uStack_450);
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  iVar14 = *(int *)(iVar11 + 0x5c);
                  lVar34 = (ulonglong)uVar21 << 0x20;
                  if (iVar14 == 0) goto LAB_0020629e;
                  uStack_4b8 = *(uint *)(iVar14 + 0x68);
                  uStack_4b4 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar13,*(undefined4 *)(iVar14 + 0x5c),*(undefined4 *)(iVar14 + 0x60),
                             *(undefined4 *)(iVar14 + 100));
                  UIControl::set_Visible(puVar13,0,0);
                  UIControl::set_Enable(puVar13,0,0);
                  uStack_45c = 0;
                  uStack_460 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_460,0xc1700000,0,0);
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  puVar13[0x11] = uStack_460;
                  puVar13[0x12] = uStack_45c;
                  lVar34 = (ulonglong)uVar21 << 0x20;
                  if (puVar13[0xf] == 0) goto LAB_0020629e;
                  UIImage::get_Rect(&uStack_470,puVar13[0xf],0);
                  uStack_4b8 = uStack_464;
                  uStack_4b4 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar13,uStack_470,uStack_46c,uStack_468);
                  uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
                  uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
                  lVar34 = (ulonglong)uVar21 << 0x20;
                  if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_0020629e;
                  func_0x00e97d5c(&uStack_3f8,0x11);
                  (*(code *)*puStack_3f4)(uStack_3f8,puVar13);
                  uVar22 = uStack_474 + 1;
                }
                lVar34 = (ulonglong)uVar21 << 0x20;
                if (puVar16 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar16,0,0);
                  return;
                }
              }
            }
            else if (puVar13 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar13,0,0);
              puVar13 = &uStack_408;
              iVar28 = *(int *)(iVar14 + 0x5c);
              iStack_478 = iVar14;
              uStack_474 = UnityEngine.Rect::get_x(puVar13,0);
              uVar10 = UnityEngine.Rect::get_y(puVar13,0);
              puVar16 = (undefined4 *)UnityEngine.Rect::get_height(puVar13,0);
              iStack_47c = UnityEngine.Rect::get_width(puVar13,0);
              uVar18 = UnityEngine.Rect::get_height(puVar13,0);
              uVar33 = CONCAT44(iStack_3d4,uStack_3e0);
              uVar31 = CONCAT44(uStack_3dc,uStack_3e4);
              iVar11 = 0;
              lVar34 = CONCAT44(uVar21,uVar10);
              if (iVar28 != 0) {
                uVar32 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(puVar16,puVar16),2);
                uStack_4b4 = 0;
                uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                            *(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar18,uVar18),uVar31,2,0x20);
                uStack_4b8 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_4b8,iVar28,uStack_474,(int)uVar32,iStack_47c);
                iVar11 = iStack_478;
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  iStack_3d4 = (int)(uVar33 >> 0x20);
  uStack_3e0 = (undefined4)uVar33;
  uStack_3dc = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_3e4 = (undefined4)uVar31;
  uVar32 = func_0x00e899f0();
  iVar28 = (int)((ulonglong)uVar32 >> 0x20);
  puVar15 = (undefined4 *)uVar32;
  uStack_4bc = 0x2062a3;
  iVar14 = 0x141e5b0;
  uStack_4e0 = unaff_d8;
  puStack_4d8 = puVar13;
  uStack_4d0 = uVar12;
  puStack_4cc = puVar16;
  iStack_4c4 = iVar11;
  ppppuStack_4c0 = &ppppuStack_3d0;
  if (cRam0141e5b0 == '\0') {
    uStack_4d4 = (int)((ulonglong)lVar34 >> 0x20);
    uStack_4c8 = (int)lVar34;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5b0 = '\x01';
  }
  uStack_4d4 = (undefined4)((ulonglong)lVar34 >> 0x20);
  uStack_4c8 = (undefined4)lVar34;
  uStack_504 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_500 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4f8 = 0;
  uStack_508 = 0;
  puVar13 = puVar15;
  uStack_4f4 = uStack_504;
  uStack_4f0 = uStack_500;
  uStack_4ec = uStack_4fc;
  if (puVar15[0x18] != 0) {
    UIComboBox::Clear(puVar15[0x18],0);
    iVar11 = Res2DManager::GetInstance(0,0);
    lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
    if (iVar11 != 0) {
      iVar14 = *(int *)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
      if (iVar28 != 0) {
        uVar12 = *(uint *)(iVar28 + 0xc);
        iVar11 = *(int *)(iVar14 + 0x20);
        if (uVar12 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(iVar28 + 0xc);
        }
        if (uVar12 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
        if (iVar11 != 0) {
          UnitUI::GetModulePositionRect(&uStack_518,iVar11,0,*(undefined1 *)(iVar28 + 0x11));
          uStack_4f8 = uStack_518;
          uStack_4f4 = uStack_514;
          uStack_4f0 = uStack_510;
          uStack_4ec = uStack_50c;
          uVar10 = UnityEngine.Rect::get_y(&uStack_4f8,0);
          lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
          if (extraout_r2_02 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_4f8,0);
            lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
            iVar14 = puVar15[0x18];
            uVar32 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_02 + 0xc)),0,0,0,
                               0x20);
            uVar32 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
            uVar32 = FloatVectorSub(unaff_d8,uVar32,2,0x20);
            if (10.0 <= (float)uVar32) {
              puVar13 = &uStack_4f8;
              uVar10 = UnityEngine.Rect::get_x(puVar13,0);
              uVar18 = UnityEngine.Rect::get_y(puVar13,0);
              uVar19 = UnityEngine.Rect::get_height(puVar13,0);
              uVar23 = UnityEngine.Rect::get_width(puVar13,0);
              uVar24 = UnityEngine.Rect::get_height(puVar13,0);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (iVar14 == 0) goto LAB_00206736;
              uVar31 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(extraout_r2_02 + 0xc)),0,0,
                                 0,0x20);
              uVar32 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar31,2,0x20);
              uVar32 = FloatVectorSub(CONCAT44(uVar18,uVar18),uVar32,2,0x20);
              uVar31 = FloatVectorMult(CONCAT44(uVar24,uVar24),uVar31,2,0x20);
              UIComboBox::SetClipRect((int)uVar31,iVar14,uVar10,(int)uVar32,uVar23);
            }
            else {
              if (iVar14 == 0) goto LAB_00206736;
              UIComboBox::SetComboBox(iVar14,0,0);
              iVar14 = puVar15[0x18];
              uVar10 = UnityEngine.Rect::get_x(&uStack_4f8,0);
              puVar13 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_4f8,0);
              uVar18 = UnityEngine.Rect::get_height(&uStack_4f8,0);
              uVar19 = UnityEngine.Rect::get_width(&uStack_4f8,0);
              uVar23 = UnityEngine.Rect::get_height(&uStack_4f8,0);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (iVar14 == 0) goto LAB_00206736;
              uVar32 = FloatVectorAdd(CONCAT44(puVar13,puVar13),CONCAT44(uVar18,uVar18),2);
              uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                          *(undefined4 *)(extraout_r2_02 + 0xc)),0,0,0,0x20);
              uVar31 = FloatVectorMult(CONCAT44(uVar23,uVar23),uVar31,2,0x20);
              UIComboBox::SetClipRect((int)uVar31,iVar14,uVar10,(int)uVar32,uVar19);
            }
            puVar8 = PTR_DAT_0127ef98;
            puVar9 = PTR_DAT_0127d408;
            puVar27 = PTR_DAT_0127ccd8;
            uVar12 = 0;
            while( true ) {
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              puVar13 = (undefined4 *)0x0;
              iVar14 = puVar15[0x18];
              if (*(int *)(extraout_r2_02 + 0xc) <= (int)uVar12) break;
              iVar20 = func_0x00e919f4(*(undefined4 *)puVar8);
              UIComboBox.UIItemIcon::_ctor(iVar20,iVar14,0);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (iVar20 == 0) goto LAB_00206736;
              uVar21 = *(uint *)(iVar28 + 0xc);
              iVar14 = *(int *)(iVar20 + 0x3c);
              if (uVar21 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar21 = *(uint *)(iVar28 + 0xc);
              }
              if (uVar21 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (iVar14 == 0) goto LAB_00206736;
              UIImage::AddObject(iVar14,iVar11,*(undefined1 *)(iVar28 + 0x11),
                                 *(undefined1 *)(iVar28 + 0x13));
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              iVar14 = *(int *)(iVar20 + 0x3c);
              if (iVar14 == 0) goto LAB_00206736;
              UIImage::GetObjectRect(&uStack_528,iVar14,0);
              UIImage::set_Rect(iVar14,uStack_528,uStack_524,uStack_520);
              iVar14 = *(int *)(iVar20 + 0x40);
              if (*(uint *)(extraout_r2_02 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar25 = *(int *)puVar27;
              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar25 = *(int *)puVar27;
              }
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_00206736;
              uVar18 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0xf4);
              puVar13 = *(undefined4 **)(*(int *)(iVar25 + 0x50) + 0xfc);
              UIImage::get_Rect(&uStack_538,*(int *)(iVar20 + 0x3c),0);
              uStack_508 = uStack_538;
              uStack_504 = uStack_534;
              uStack_500 = uStack_530;
              uStack_4fc = uStack_52c;
              uVar10 = UnityEngine.Rect::get_width(&uStack_508,0);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (iVar14 == 0) goto LAB_00206736;
              FrUIText::Set(uVar10,iVar14,*(undefined4 *)puVar9,
                            *(undefined4 *)(extraout_r2_02 + 0x10 + uVar12 * 4),uVar18);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (*(int *)(iVar20 + 0x40) == 0) goto LAB_00206736;
              FrUIText::set_AlignStyle(*(int *)(iVar20 + 0x40),3,0);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_00206736;
              iVar14 = *(int *)(iVar20 + 0x40);
              UIImage::get_Rect(&uStack_548,*(int *)(iVar20 + 0x3c),0);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              puVar13 = (undefined4 *)0x0;
              if (iVar14 == 0) goto LAB_00206736;
              FrUIText::set_Rect(iVar14,uStack_548,uStack_544,uStack_540);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              iVar14 = puVar15[0x17];
              if (iVar14 == 0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (iVar20,*(undefined4 *)(iVar14 + 0x5c),*(undefined4 *)(iVar14 + 0x60),
                         *(undefined4 *)(iVar14 + 100));
              UIControl::set_Visible(iVar20,0,0);
              UIControl::set_Enable(iVar20,0,0);
              uStack_54c = 0;
              uStack_550 = 0;
              UnityEngine.Vector2::_ctor(&uStack_550,0xc1700000,0,0);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              *(undefined4 *)(iVar20 + 0x44) = uStack_550;
              *(undefined4 *)(iVar20 + 0x48) = uStack_54c;
              if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_00206736;
              UIImage::get_Rect(&uStack_560,*(int *)(iVar20 + 0x3c),0);
              UIComboBox.UIItemIcon::set_Rect(iVar20,uStack_560,uStack_55c,uStack_558);
              lVar34 = CONCAT44(uStack_4d4,uStack_4c8);
              if (puVar15[0x18] == 0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_4e8,0x11);
              (*(code *)*puStack_4e4)(uStack_4e8,iVar20);
              uVar12 = uVar12 + 1;
            }
            if (iVar14 != 0) {
              UIComboBox::SetSelection(iVar14,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_4d4 = (undefined4)((ulonglong)lVar34 >> 0x20);
  uStack_4c8 = (undefined4)lVar34;
  iVar11 = func_0x00e899f0();
  uStack_60c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_620 = (ulonglong)uStack_60c << 0x20;
  uStack_618 = CONCAT44(uStack_604,uStack_608);
  uStack_5f0 = 0;
  uStack_600 = 0;
  uStack_610 = 0;
  uStack_5fc = uStack_60c;
  uStack_5f8 = uStack_608;
  uStack_5f4 = uStack_604;
  uStack_5ec = uStack_60c;
  uStack_5e8 = uStack_608;
  uStack_5e4 = uStack_604;
  uStack_5e0 = unaff_d8;
  iVar14 = Res2DManager::GetInstance(0,0);
  if (iVar14 != 0) {
    puVar13 = *(undefined4 **)(iVar14 + 0x1c);
  }
  if (iVar14 != 0 && puVar13 != (undefined4 *)0x0) {
    if ((uint)puVar13[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0x68) != 0) {
      uVar10 = puVar13[8];
      UISliderSwitch::SetBackground(*(int *)(iVar11 + 0x68),uVar10,6,9);
      if (*(int *)(iVar11 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(iVar11 + 0x68),uVar10,6,8);
        iVar28 = *(int *)(iVar11 + 0x68);
        iVar14 = extraout_r1_01;
        if (iVar28 != 0) {
          iVar14 = *(int *)(iVar28 + 0x54);
        }
        if (iVar28 != 0 && iVar14 != 0) {
          UIImage::get_Rect(&uStack_630,iVar14,0);
          uStack_5f0 = uStack_630;
          uStack_5ec = uStack_62c;
          uStack_5e8 = uStack_628;
          uStack_5e4 = uStack_624;
          uVar32 = UnityEngine.Rect::get_x(&uStack_5f0,0);
          iVar14 = (int)((ulonglong)uVar32 >> 0x20);
          iVar20 = *(int *)(iVar11 + 0x68);
          if (iVar20 != 0) {
            iVar14 = *(int *)(iVar20 + 0x54);
          }
          if (iVar20 != 0 && iVar14 != 0) {
            UIImage::get_Rect(&uStack_640,iVar14,0);
            uStack_600 = uStack_640;
            uStack_5fc = uStack_63c;
            uStack_5f8 = uStack_638;
            uStack_5f4 = uStack_634;
            uVar31 = UnityEngine.Rect::get_y(&uStack_600,0);
            iVar14 = (int)((ulonglong)uVar31 >> 0x20);
            iVar20 = *(int *)(iVar11 + 0x68);
            if (iVar20 != 0) {
              iVar14 = *(int *)(iVar20 + 0x54);
            }
            if (iVar20 != 0 && iVar14 != 0) {
              UIImage::get_Rect(&uStack_650,iVar14,0);
              uStack_610 = uStack_650;
              uStack_60c = uStack_64c;
              uStack_608 = uStack_648;
              uStack_604 = uStack_644;
              uVar10 = UnityEngine.Rect::get_width(&uStack_610,0);
              iVar20 = *(int *)(iVar11 + 0x68);
              iVar14 = 0;
              if (iVar20 != 0) {
                iVar14 = *(int *)(iVar20 + 0x54);
              }
              if (iVar20 != 0 && iVar14 != 0) {
                UIImage::get_Rect(&lStack_660,iVar14,0);
                uVar30 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0xc0000000c0000000,2);
                uVar32 = FloatVectorAdd(CONCAT44((int)uVar32,(int)uVar32),0x3f8000003f800000,2);
                lStack_620 = lStack_660;
                uStack_618 = uStack_658;
                UnityEngine.Rect::get_height(&lStack_620,0);
                UISliderSwitch::SetClipRect(iVar28,(int)uVar32,(int)uVar31,(int)uVar30);
                iVar28 = *(int *)(iVar11 + 0x68);
                iVar14 = extraout_r1_02;
                if (iVar28 != 0) {
                  iVar14 = *(int *)(iVar28 + 0x54);
                }
                if (iVar28 != 0 && iVar14 != 0) {
                  UIImage::get_Rect(auStack_670,iVar14,0);
                  UISliderSwitch::SetScroller(iVar28,0,0x42860000,0x42860000);
                  if (*(int *)(iVar11 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar11 + 0x68),0,0);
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
  iVar11 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar14 = GameApp::GetInstance(0,0);
  if ((iVar14 != 0) && (iVar14 = GameApp::GetGameMode(iVar14,0), iVar14 != 0)) {
    iVar14 = GameMode::IsCoopMode(iVar14,*(undefined4 *)(iVar11 + 0x84),0);
    if (iVar14 != 1) goto LAB_002069f6;
    if (*(int *)(iVar11 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar11 + 0x58),1,0);
      if (*(int *)(iVar11 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar11 + 0x58),1,0);
        if (*(int *)(iVar11 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar11 + 0x50),1,0);
          if (*(int *)(iVar11 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar11 + 0x50),1,0);
            if (*(int *)(iVar11 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar11 + 0x54),0,0);
              if (*(int *)(iVar11 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar11 + 0x54),0,0);
                if (*(int *)(iVar11 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar11 + 0x54),3,0);
                  if (*(int *)(iVar11 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar11 + 0x5c),0,0);
                    if (*(int *)(iVar11 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar11 + 0x60),0,0);
                      if (*(int *)(iVar11 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar11 + 0x68),0,0);
                        if (*(int *)(iVar11 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar11 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(iVar11 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar11 + 0x54),1,0);
                  } while (*(int *)(iVar11 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar11 + 0x54),1,0);
                } while (*(int *)(iVar11 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar11 + 0x50),0,0);
              } while (*(int *)(iVar11 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar11 + 0x50),0,0);
            } while (*(int *)(iVar11 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar11 + 0x50),3,0);
          } while (*(int *)(iVar11 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar11 + 0x58),0,0);
        } while (*(int *)(iVar11 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar11 + 0x58),0,0);
      } while (*(int *)(iVar11 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar11 + 0x58),3,0);
    } while (*(int *)(iVar11 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar11 + 0x5c),1,0);
  } while (*(int *)(iVar11 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar11 + 0x60),1,0);
  if ((*(uint *)(iVar11 + 0x84) < 10) && ((1 << (*(uint *)(iVar11 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar11 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar11 + 0x68),1,0);
    iVar14 = *(int *)(iVar11 + 100);
    if (iVar14 == 0) goto LAB_002069f2;
    uVar10 = 1;
  }
  else {
    if (*(int *)(iVar11 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar11 + 0x68),0,0);
    iVar14 = *(int *)(iVar11 + 100);
    if (iVar14 == 0) goto LAB_002069f2;
    uVar10 = 0;
  }
  UIControl::set_Visible(iVar14,uVar10,0);
  if ((*(uint *)(iVar11 + 0x84) < 10) && ((1 << (*(uint *)(iVar11 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar11 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar11 + 0x5c),1,0);
      if (*(int *)(iVar11 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar11 + 0x60),1,0);
        iVar14 = *(int *)(iVar11 + 0x5c);
        if (iVar14 != 0) {
          uVar26 = 0;
code_r0x000ee728:
          *(undefined1 *)(iVar14 + 0x21) = uVar26;
          return;
        }
      }
    }
  }
  else {
    iVar14 = *(int *)(iVar11 + 0x5c);
    if (iVar14 != 0) {
      uVar26 = 1;
      goto code_r0x000ee728;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__InitVSMode (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x200d1c

void RoomSearchUI::InitVSMode(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  undefined1 uVar24;
  int extraout_r1;
  uint uVar25;
  uint extraout_r1_00;
  undefined4 *puVar26;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined *puVar27;
  int iVar28;
  undefined *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar29;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 unaff_d8;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  longlong lVar34;
  undefined1 auStack_660 [16];
  longlong lStack_650;
  undefined8 uStack_648;
  undefined4 uStack_640;
  uint uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  uint uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  uint uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  longlong lStack_610;
  undefined8 uStack_608;
  undefined4 uStack_600;
  uint uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  uint uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  uint uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined8 uStack_5d0;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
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
  undefined4 *puStack_4d0;
  undefined8 uStack_4cc;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  uint uStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 uStack_4b4;
  int iStack_4b0;
  undefined4 ****ppppuStack_4ac;
  undefined4 uStack_4a8;
  uint uStack_4a4;
  undefined4 uStack_4a0;
  int iStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  uint uStack_484;
  uint uStack_480;
  undefined4 *puStack_47c;
  int iStack_478;
  int iStack_474;
  undefined4 *puStack_470;
  int *piStack_46c;
  int iStack_468;
  int iStack_464;
  uint uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  uint uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  uint uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  uint uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined8 uStack_3dc;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  uint uStack_3c4;
  int iStack_3c0;
  int ***pppiStack_3bc;
  undefined4 uStack_3b8;
  uint uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_398;
  uint uStack_394;
  undefined4 *puStack_390;
  int *piStack_38c;
  int iStack_388;
  uint uStack_384;
  undefined4 *puStack_380;
  int *piStack_37c;
  undefined4 *puStack_378;
  undefined4 uStack_374;
  int iStack_370;
  int iStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  uint uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  uint uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  uint uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined8 uStack_2e8;
  int iStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  int **ppiStack_2c8;
  undefined4 uStack_2c4;
  uint uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  uint uStack_2a0;
  int iStack_29c;
  undefined4 *puStack_298;
  int iStack_294;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  int *piStack_288;
  int iStack_284;
  undefined4 *puStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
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
  undefined4 *puStack_1fc;
  int *piStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int *piStack_198;
  undefined4 *puStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined *puStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  int aiStack_f4 [5];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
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
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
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
  undefined4 uStack_24;
  
  puVar27 = (undefined *)0x141e59c;
  if (cRam0141e59c == '\0') {
    uVar10 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e59c = '\x01';
  }
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_38 = 0;
  param_1[0x21] = 4;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    puVar27 = *(undefined **)(iVar11 + 0x1c);
  }
  puVar14 = &uStack_38;
  if (iVar11 != 0 && puVar27 != (undefined *)0x0) {
    if (*(uint *)(puVar27 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_1[0x1b] != 0) {
      unaff_r11 = *(undefined4 *)(puVar27 + 0x20);
      puVar27 = (undefined *)0x0;
      UISliderTab::Clear(param_1[0x1b],0);
      if (param_1[0x1b] != 0) {
        aiStack_f4[2] = 0;
        UISliderTab::SetBackground(param_1[0x1b],unaff_r11,4,0x30);
        unaff_r10 = &uStack_38;
        if (param_1[0x1b] != 0) {
          aiStack_f4[2] = 0;
          UISliderTab::SetSlider(param_1[0x1b],unaff_r11,4,0x35);
          unaff_r8 = (undefined *)param_1[0x1b];
          iVar11 = extraout_r1;
          if (unaff_r8 != (undefined *)0x0) {
            iVar11 = *(int *)(unaff_r8 + 0x54);
          }
          if (unaff_r8 != (undefined *)0x0 && iVar11 != 0) {
            puVar14 = &uStack_78;
            UIImage::get_Rect(puVar14,iVar11,0);
            uStack_38 = uStack_78;
            uStack_34 = uStack_74;
            uStack_30 = uStack_70;
            uStack_2c = uStack_6c;
            uVar32 = UnityEngine.Rect::get_x(&uStack_38,0);
            iVar11 = (int)((ulonglong)uVar32 >> 0x20);
            puVar27 = (undefined *)uVar32;
            iVar12 = param_1[0x1b];
            if (iVar12 != 0) {
              iVar11 = *(int *)(iVar12 + 0x54);
            }
            if (iVar12 != 0 && iVar11 != 0) {
              puVar14 = &uStack_88;
              UIImage::get_Rect(puVar14,iVar11,0);
              uStack_48 = uStack_88;
              uStack_44 = uStack_84;
              uStack_40 = uStack_80;
              uStack_3c = uStack_7c;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_48,0);
              iVar12 = param_1[0x1b];
              iVar11 = 0;
              if (iVar12 != 0) {
                iVar11 = *(int *)(iVar12 + 0x54);
              }
              if (iVar12 != 0 && iVar11 != 0) {
                puStack_d8 = puVar13;
                UIImage::get_Rect(&uStack_98,iVar11,0);
                uStack_58 = uStack_98;
                uStack_54 = uStack_94;
                uStack_50 = uStack_90;
                uStack_4c = uStack_8c;
                uVar32 = UnityEngine.Rect::get_width(&uStack_58,0);
                iVar11 = (int)((ulonglong)uVar32 >> 0x20);
                puVar14 = (undefined4 *)uVar32;
                iVar12 = param_1[0x1b];
                if (iVar12 != 0) {
                  iVar11 = *(int *)(iVar12 + 0x54);
                  puStack_d4 = param_1;
                }
                if (iVar12 != 0 && iVar11 != 0) {
                  param_1 = (undefined4 *)0x0;
                  UIImage::get_Rect(&uStack_a8,iVar11,0);
                  uStack_68 = uStack_a8;
                  uStack_64 = uStack_a4;
                  uStack_60 = uStack_a0;
                  uStack_5c = uStack_9c;
                  aiStack_f4[2] = UnityEngine.Rect::get_height(&uStack_68,0);
                  aiStack_f4[3] = 0;
                  UISliderTab::SetClipRect(unaff_r8,puVar27,puStack_d8,puVar14);
                  puVar27 = PTR_DAT_0127eec0;
                  unaff_r8 = PTR_DAT_0127ccd8;
                  unaff_r10 = (undefined4 *)0x0;
                  puStack_d8 = (undefined4 *)PTR_DAT_0127efe8;
                  while( true ) {
                    iVar11 = *(int *)unaff_r8;
                    uVar25 = (uint)*(byte *)(iVar11 + 0xad);
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                       (uVar25 = *(uint *)(iVar11 + 0x60), uVar25 == 0)) {
                      func_0x00e97f1c();
                      iVar11 = *(int *)unaff_r8;
                      uVar25 = extraout_r1_00;
                    }
                    puVar14 = puStack_d4;
                    if ((int)(uint)*(byte *)(*(int *)(iVar11 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    puVar14 = (undefined4 *)func_0x00e919f4(*puStack_d8);
                    UITab::_ctor(puVar14,0);
                    iVar11 = *(int *)puVar27;
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar11 = *(int *)puVar27;
                    }
                    piVar15 = *(int **)(*(int *)(iVar11 + 0x50) + 0x18);
                    if (piVar15 == (int *)0x0 || puVar14 == (undefined4 *)0x0) goto LAB_002050c2;
                    aiStack_f4[2] =
                         (int)*(byte *)((int)piVar15 +
                                       *(int *)(piVar15[2] + 8) * (int)unaff_r10 *
                                       *(int *)(*piVar15 + 0x80) + 0x10);
                    aiStack_f4[3] = 0;
                    UITab::AddObject(puVar14,0,unaff_r11,4);
                    piVar15 = *(int **)(*(int *)(*(int *)puVar27 + 0x50) + 0x18);
                    if (piVar15 == (int *)0x0) goto LAB_002050c2;
                    aiStack_f4[2] =
                         (int)*(byte *)((int)piVar15 +
                                       (*(int *)(piVar15[2] + 8) * (int)unaff_r10 + 1) *
                                       *(int *)(*piVar15 + 0x80) + 0x10);
                    aiStack_f4[3] = 0;
                    UITab::AddObject(puVar14,1,unaff_r11,4);
                    UITab::GetObjectRect(&uStack_b8,puVar14,0,0);
                    aiStack_f4[2] = uStack_ac;
                    aiStack_f4[3] = 0;
                    UITab::set_Rect(puVar14,uStack_b8,uStack_b4,uStack_b0);
                    UIControl::set_Enable(puVar14,0,0);
                    if (puStack_d4[0x1b] == 0) goto LAB_002050c2;
                    func_0x00e97d5c(&uStack_28,0x11);
                    (*(code *)*uStack_24)(uStack_28,puVar14);
                    unaff_r10 = (undefined4 *)((int)unaff_r10 + 1);
                  }
                  puVar27 = (undefined *)puStack_d4[0x1b];
                  if (puVar27 != (undefined *)0x0) {
                    uVar25 = *(uint *)(puVar27 + 0x54);
                  }
                  if (puVar27 != (undefined *)0x0 && uVar25 != 0) {
                    param_1 = (undefined4 *)0x0;
                    UIImage::get_Rect(&uStack_c8,uVar25,0);
                    aiStack_f4[2] = uStack_c8;
                    aiStack_f4[3] = uStack_c4;
                    aiStack_f4[4] = uStack_c0;
                    uStack_e0 = uStack_bc;
                    uStack_dc = 0;
                    UISliderTab::SetScroller(puVar27,0,0x43250000,0x43250000);
                    iVar12 = puVar14[0x1b];
                    iVar11 = 0;
                    if (iVar12 != 0) {
                      iVar11 = *(int *)(iVar12 + 0x3c);
                    }
                    if (iVar12 != 0 && iVar11 != 0) {
                      param_1 = (undefined4 *)0x0;
                      UIScroller::set_DeltaTime(iVar11,0x3c83126f,0);
                      puVar27 = (undefined *)puVar14[0x1b];
                      uStack_cc = 0;
                      uStack_d0 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_d0,0x41c80000,0x41c80000,0);
                      if (puVar27 != (undefined *)0x0) {
                        UISliderTab::SetVelocity(puVar27,uStack_d0,uStack_cc,0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar11 = GameApp::GetInstance(0,0);
                        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0))
                        {
                          iVar11 = GameMode::IsVSMode(iVar11,puVar14[0x21],0);
                          if (puVar14[0x1b] != 0) {
                            UISliderTab::SetSelection(puVar14[0x1b],iVar11 != 1,0);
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
        }
      }
    }
  }
LAB_002050c2:
  uVar32 = func_0x00e899f0();
  puVar13 = (undefined4 *)((ulonglong)uVar32 >> 0x20);
  iStack_19c = (int)uVar32;
  aiStack_f4[1] = 0x2050c7;
  iVar11 = 0x141e5a0;
  puStack_10c = unaff_r8;
  puStack_108 = unaff_r10;
  uStack_104 = unaff_r11;
  puStack_100 = puVar27;
  puStack_fc = param_1;
  puStack_f8 = puVar14;
  aiStack_f4[0] = (int)register0x00000054 + -8;
  if (cRam0141e5a0 == '\0') {
    puStack_1b4 = puVar13;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar32 = CONCAT44(puStack_1b4,iStack_19c);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a0 = '\x01';
  }
  puStack_1b4 = (undefined4 *)((ulonglong)uVar32 >> 0x20);
  iStack_19c = (int)uVar32;
  uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_134 = 0;
  uStack_124 = 0;
  uStack_120 = uStack_130;
  uStack_11c = uStack_12c;
  uStack_118 = uStack_128;
  if (*(int *)(iStack_19c + 0x54) != 0) {
    UIComboBox::Clear(*(int *)(iStack_19c + 0x54),0);
    iVar12 = Res2DManager::GetInstance(0,0);
    uVar32 = CONCAT44(puStack_1b4,iStack_19c);
    if (iVar12 != 0) {
      iVar11 = *(int *)(iVar12 + 0x1c);
    }
    if (iVar12 != 0 && iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar32 = CONCAT44(puStack_1b4,iStack_19c);
      if (puVar13 != (undefined4 *)0x0) {
        uVar25 = puVar13[3];
        iVar11 = *(int *)(iVar11 + 0x20);
        if (uVar25 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar25 = puVar13[3];
        }
        iStack_1a0 = extraout_r2;
        if (uVar25 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar32 = CONCAT44(puStack_1b4,iStack_19c);
        if (iVar11 != 0) {
          uStack_1d0 = (uint)*(byte *)((int)puVar13 + 0x12);
          uStack_1cc = 0;
          iStack_1a8 = iVar11;
          UnitUI::GetModulePositionRect(&uStack_144,iVar11,0,*(undefined1 *)((int)puVar13 + 0x11));
          uStack_124 = uStack_144;
          uStack_120 = uStack_140;
          uStack_11c = uStack_13c;
          uStack_118 = uStack_138;
          iVar12 = *(int *)(iStack_19c + 0x54);
          uStack_190 = UnityEngine.Rect::get_x(&uStack_124,0);
          uVar10 = UnityEngine.Rect::get_y(&uStack_124,0);
          uVar16 = UnityEngine.Rect::get_height(&uStack_124,0);
          iVar11 = iStack_1a0;
          uVar32 = CONCAT44(puStack_1b4,iStack_19c);
          if (iStack_1a0 != 0) {
            puStack_194 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_124,0);
            uVar17 = UnityEngine.Rect::get_height(&uStack_124,0);
            uVar32 = CONCAT44(puStack_1b4,iStack_19c);
            if (iVar12 != 0) {
              uVar31 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar11 + 0xc)),0,0,0,0x20);
              uStack_1cc = 0;
              uVar32 = FloatVectorMult(CONCAT44(uVar16,uVar16),uVar31,2,0x20);
              uVar32 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
              uVar31 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar31,2,0x20);
              uStack_1d0 = (uint)uVar31;
              UIComboBox::SetClipRect(uStack_1d0,iVar12,uStack_190,(int)uVar32,puStack_194);
              iStack_1ac = iVar11 + 0x10;
              uVar25 = 0;
              puStack_1a4 = (undefined4 *)PTR_DAT_0127ef98;
              piStack_198 = (int *)PTR_DAT_0127ccd8;
              puStack_1b0 = (undefined4 *)PTR_DAT_0127d408;
              iVar12 = iStack_19c;
              while( true ) {
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                iVar28 = *(int *)(iVar12 + 0x54);
                if (*(int *)(iVar11 + 0xc) <= (int)uVar25) break;
                iVar18 = func_0x00e919f4(*puStack_1a4);
                UIComboBox.UIItemIcon::_ctor(iVar18,iVar28,0);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                if (iVar18 == 0) goto LAB_0020549c;
                uVar19 = puVar13[3];
                iVar12 = *(int *)(iVar18 + 0x3c);
                if (uVar19 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar19 = puVar13[3];
                }
                if (uVar19 < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                if (iVar12 == 0) goto LAB_0020549c;
                puVar1 = (undefined1 *)((int)puVar13 + 0x11);
                puVar2 = (undefined1 *)((int)puVar13 + 0x13);
                puVar13 = (undefined4 *)0x0;
                uStack_1d0 = 0;
                UIImage::AddObject(iVar12,iStack_1a8,*puVar1,*puVar2);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                iVar12 = *(int *)(iVar18 + 0x3c);
                if (iVar12 == 0) goto LAB_0020549c;
                UIImage::GetObjectRect(&uStack_154,iVar12,0);
                uStack_1d0 = uStack_148;
                uStack_1cc = 0;
                UIImage::set_Rect(iVar12,uStack_154,uStack_150,uStack_14c);
                puVar13 = *(undefined4 **)(iVar18 + 0x40);
                if (*(uint *)(iVar11 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *piStack_198;
                puStack_194 = puVar13;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *piStack_198;
                }
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                uStack_190 = uVar25;
                if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_0020549c;
                iVar11 = *(int *)(iVar11 + 0x50);
                uVar16 = *(undefined4 *)(iVar11 + 0xf4);
                uVar25 = *(uint *)(iVar11 + 0xf8);
                uVar17 = *(undefined4 *)(iVar11 + 0xfc);
                puVar13 = *(undefined4 **)(iVar11 + 0x100);
                UIImage::get_Rect(&uStack_164,*(int *)(iVar18 + 0x3c),0);
                uStack_134 = uStack_164;
                uStack_130 = uStack_160;
                uStack_12c = uStack_15c;
                uStack_128 = uStack_158;
                uVar10 = UnityEngine.Rect::get_width(&uStack_134,0);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                if (puStack_194 == (undefined4 *)0x0) goto LAB_0020549c;
                uStack_1c0 = 0;
                uStack_1d0 = uVar25;
                uStack_1cc = uVar17;
                puStack_1c8 = puVar13;
                uStack_1c4 = uVar10;
                FrUIText::Set(uVar10,puStack_194,*puStack_1b0,
                              *(undefined4 *)(iStack_1ac + uStack_190 * 4),uVar16);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                if (*(int *)(iVar18 + 0x40) == 0) goto LAB_0020549c;
                FrUIText::set_AlignStyle(*(int *)(iVar18 + 0x40),3,0);
                iVar12 = iStack_19c;
                iVar11 = iStack_1a0;
                puVar13 = puStack_1b4;
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_0020549c;
                iVar28 = *(int *)(iVar18 + 0x40);
                UIImage::get_Rect(&uStack_174,*(int *)(iVar18 + 0x3c),0);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                if (iVar28 == 0) goto LAB_0020549c;
                uStack_1d0 = uStack_168;
                uStack_1cc = 0;
                FrUIText::set_Rect(iVar28,uStack_174,uStack_170,uStack_16c);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                iVar28 = *(int *)(iVar12 + 0x54);
                if (iVar28 == 0) goto LAB_0020549c;
                uStack_1d0 = *(uint *)(iVar28 + 0x68);
                uStack_1cc = 0;
                UIComboBox.UIItemIcon::SetClip
                          (iVar18,*(undefined4 *)(iVar28 + 0x5c),*(undefined4 *)(iVar28 + 0x60),
                           *(undefined4 *)(iVar28 + 100));
                UIControl::set_Visible(iVar18,0,0);
                UIControl::set_Enable(iVar18,0,0);
                uStack_178 = 0;
                uStack_17c = 0;
                UnityEngine.Vector2::_ctor(&uStack_17c,0xc1a00000,0,0);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                *(undefined4 *)(iVar18 + 0x44) = uStack_17c;
                *(undefined4 *)(iVar18 + 0x48) = uStack_178;
                if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_0020549c;
                UIImage::get_Rect(&uStack_18c,*(int *)(iVar18 + 0x3c),0);
                uStack_1d0 = uStack_180;
                uStack_1cc = 0;
                UIComboBox.UIItemIcon::set_Rect(iVar18,uStack_18c,uStack_188,uStack_184);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                if (*(int *)(iVar12 + 0x54) == 0) goto LAB_0020549c;
                func_0x00e97d5c(&uStack_114,0x11);
                (*(code *)*puStack_110)(uStack_114,iVar18);
                uVar25 = uStack_190 + 1;
              }
              if (iVar28 != 0) {
                UIComboBox::SetSelection(iVar28,0,0);
                uVar32 = CONCAT44(puStack_1b4,iStack_19c);
                if (*(int *)(iVar12 + 0x54) != 0) {
                  UIControl::set_Enable(*(int *)(iVar12 + 0x54),1,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0020549c:
  puStack_1b4 = (undefined4 *)((ulonglong)uVar32 >> 0x20);
  iStack_19c = (int)uVar32;
  uVar33 = func_0x00e899f0();
  puVar26 = (undefined4 *)(uVar33 >> 0x20);
  uVar25 = (uint)uVar33;
  uStack_1d4 = 0x2054a1;
  puVar14 = (undefined4 *)0x141e5a4;
  uStack_2a0 = uVar25;
  iStack_29c = extraout_r2_00;
  piStack_1d8 = aiStack_f4;
  if (cRam0141e5a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a4 = '\x01';
  }
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_210 = 0;
  uStack_220 = 0;
  iVar11 = extraout_r2_00;
  puVar29 = &uStack_210;
  uStack_20c = uStack_21c;
  uStack_208 = uStack_218;
  uStack_204 = uStack_214;
  if (*(int *)(uVar25 + 0x50) != 0) {
    UIComboBox::Clear(*(int *)(uVar25 + 0x50),0);
    iVar12 = Res2DManager::GetInstance(0,0);
    if (iVar12 != 0) {
      puVar14 = *(undefined4 **)(iVar12 + 0x1c);
    }
    if (iVar12 != 0 && puVar14 != (undefined4 *)0x0) {
      if ((uint)puVar14[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (puVar26 != (undefined4 *)0x0) {
        uVar19 = puVar26[3];
        puVar13 = (undefined4 *)puVar14[8];
        if (uVar19 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar19 = puVar26[3];
        }
        if (uVar19 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puVar13 != (undefined4 *)0x0) {
          puVar14 = &uStack_230;
          uStack_2c0 = (uint)*(byte *)((int)puVar26 + 0x12);
          uStack_2bc = 0;
          UnitUI::GetModulePositionRect(puVar14,puVar13,0,*(undefined1 *)((int)puVar26 + 0x11));
          uStack_210 = uStack_230;
          uStack_20c = uStack_22c;
          uStack_208 = uStack_228;
          uStack_204 = uStack_224;
          uVar10 = UnityEngine.Rect::get_y(&uStack_210,0);
          if (extraout_r2_00 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            puStack_290 = puVar13;
            uVar10 = UnityEngine.Rect::get_height(&uStack_210,0);
            puVar13 = *(undefined4 **)(uVar25 + 0x50);
            uVar32 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar32 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
            uVar32 = FloatVectorSub(unaff_d8,uVar32,2,0x20);
            if (10.0 <= (float)uVar32) {
              uStack_27c = UnityEngine.Rect::get_x(&uStack_210,0);
              iStack_284 = UnityEngine.Rect::get_y(&uStack_210,0);
              puVar14 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_210,0);
              puStack_280 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_210,0);
              uVar10 = UnityEngine.Rect::get_height(&uStack_210,0);
              puVar29 = puVar26;
              uVar33 = CONCAT44(&uStack_210,uVar25);
              if (puVar13 != (undefined4 *)0x0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2_00 + 0xc)),0,
                                   0,0,0x20);
                uStack_2bc = 0;
                uVar32 = FloatVectorMult(CONCAT44(puVar14,puVar14),uVar31,2,0x20);
                uVar32 = FloatVectorSub(CONCAT44(iStack_284,iStack_284),uVar32,2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar31,2,0x20);
                uStack_2c0 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_2c0,puVar13,uStack_27c,(int)uVar32,puStack_280);
                puVar13 = puVar26;
LAB_002056e2:
                iStack_294 = extraout_r2_00 + 0x10;
                uVar19 = 0;
                puStack_28c = (undefined4 *)PTR_DAT_0127ef98;
                piStack_288 = (int *)PTR_DAT_0127ccd8;
                puStack_298 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar14 = *(undefined4 **)(uVar25 + 0x50);
                  if (*(int *)(iVar11 + 0xc) <= (int)uVar19) break;
                  uStack_27c = uVar19;
                  puVar29 = (undefined4 *)func_0x00e919f4(*puStack_28c);
                  UIComboBox.UIItemIcon::_ctor(puVar29,puVar14,0);
                  uVar33 = (ulonglong)uVar25;
                  if (puVar29 == (undefined4 *)0x0) goto LAB_00205930;
                  uVar19 = puVar13[3];
                  iVar12 = puVar29[0xf];
                  if (uVar19 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar19 = puVar13[3];
                  }
                  if (uVar19 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar14 = (undefined4 *)0x0;
                  uVar33 = (ulonglong)uVar25;
                  if (iVar12 == 0) goto LAB_00205930;
                  uStack_2c0 = 0;
                  UIImage::AddObject(iVar12,puStack_290,*(undefined1 *)((int)puVar13 + 0x11),
                                     *(undefined1 *)((int)puVar13 + 0x13));
                  puVar14 = (undefined4 *)puVar29[0xf];
                  uVar33 = (ulonglong)uVar25;
                  if (puVar14 == (undefined4 *)0x0) goto LAB_00205930;
                  UIImage::GetObjectRect(&uStack_240,puVar14,0);
                  uStack_2c0 = uStack_234;
                  uStack_2bc = 0;
                  UIImage::set_Rect(puVar14,uStack_240,uStack_23c,uStack_238);
                  iStack_284 = puVar29[0x10];
                  if (*(uint *)(iVar11 + 0xc) <= uStack_27c) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *piStack_288;
                  puStack_280 = puVar13;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *piStack_288;
                  }
                  uVar33 = (ulonglong)uVar25;
                  if (puVar29[0xf] == 0) goto LAB_00205930;
                  iVar12 = *(int *)(iVar12 + 0x50);
                  puVar14 = &uStack_250;
                  iVar11 = *(int *)(iVar12 + 0xf4);
                  uVar19 = *(uint *)(iVar12 + 0xf8);
                  uVar16 = *(undefined4 *)(iVar12 + 0xfc);
                  puVar13 = *(undefined4 **)(iVar12 + 0x100);
                  UIImage::get_Rect(puVar14,puVar29[0xf],0);
                  uStack_220 = uStack_250;
                  uStack_21c = uStack_24c;
                  uStack_218 = uStack_248;
                  uStack_214 = uStack_244;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_220,0);
                  uVar33 = CONCAT44(uVar19,uVar16);
                  if (iStack_284 == 0) goto LAB_00205930;
                  uStack_2b0 = 0;
                  uStack_2c0 = uVar19;
                  uStack_2bc = uVar16;
                  puStack_2b8 = puVar13;
                  uStack_2b4 = uVar10;
                  FrUIText::Set(uVar10,iStack_284,*puStack_298,
                                *(undefined4 *)(iStack_294 + uStack_27c * 4),iVar11);
                  uVar33 = CONCAT44(uVar19,uVar16);
                  if (puVar29[0x10] == 0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(puVar29[0x10],3,0);
                  iVar11 = iStack_29c;
                  uVar25 = uStack_2a0;
                  uVar33 = CONCAT44(uVar19,uStack_2a0);
                  if (puVar29[0xf] == 0) goto LAB_00205930;
                  puVar14 = (undefined4 *)puVar29[0x10];
                  UIImage::get_Rect(&uStack_260,puVar29[0xf],0);
                  puVar13 = puStack_280;
                  uVar33 = (ulonglong)uVar25;
                  if (puVar14 == (undefined4 *)0x0) goto LAB_00205930;
                  uStack_2c0 = uStack_254;
                  uStack_2bc = 0;
                  FrUIText::set_Rect(puVar14,uStack_260,uStack_25c,uStack_258);
                  iVar12 = *(int *)(uVar25 + 0x50);
                  uVar33 = (ulonglong)uVar25;
                  if (iVar12 == 0) goto LAB_00205930;
                  uStack_2c0 = *(uint *)(iVar12 + 0x68);
                  uStack_2bc = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar29,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x60),
                             *(undefined4 *)(iVar12 + 100));
                  UIControl::set_Visible(puVar29,0,0);
                  UIControl::set_Enable(puVar29,0,0);
                  uStack_264 = 0;
                  uStack_268 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_268,0xc1a00000,0,0);
                  puVar29[0x11] = uStack_268;
                  puVar29[0x12] = uStack_264;
                  uVar33 = (ulonglong)uVar25;
                  if (puVar29[0xf] == 0) goto LAB_00205930;
                  UIImage::get_Rect(&uStack_278,puVar29[0xf],0);
                  uStack_2c0 = uStack_26c;
                  uStack_2bc = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar29,uStack_278,uStack_274,uStack_270);
                  uVar33 = (ulonglong)uVar25;
                  if (*(int *)(uVar25 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&uStack_200,0x11);
                  (*(code *)*puStack_1fc)(uStack_200,puVar29);
                  uVar19 = uStack_27c + 1;
                }
                uVar33 = (ulonglong)uVar25;
                if (puVar14 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar14,0,0);
                  uVar33 = (ulonglong)uVar25;
                  if (*(int *)(uVar25 + 0x50) != 0) {
                    UIControl::set_Enable(*(int *)(uVar25 + 0x50),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_280 = puVar26;
              if (puVar13 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar13,0,0);
                puVar13 = &uStack_210;
                puVar29 = *(undefined4 **)(uVar25 + 0x50);
                uStack_27c = UnityEngine.Rect::get_x(puVar13,0);
                uVar10 = UnityEngine.Rect::get_y(puVar13,0);
                puVar14 = (undefined4 *)UnityEngine.Rect::get_height(puVar13,0);
                iStack_284 = UnityEngine.Rect::get_width(puVar13,0);
                uVar16 = UnityEngine.Rect::get_height(puVar13,0);
                uVar33 = CONCAT44(uVar10,uVar25);
                if (puVar29 != (undefined4 *)0x0) {
                  uVar32 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(puVar14,puVar14),2);
                  uStack_2bc = 0;
                  uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                              *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(uVar16,uVar16),uVar31,2,0x20);
                  uStack_2c0 = (uint)uVar31;
                  UIComboBox::SetClipRect(uStack_2c0,puVar29,uStack_27c,(int)uVar32,iStack_284);
                  puVar13 = puStack_280;
                  goto LAB_002056e2;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar32 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar32 >> 0x20);
  uVar19 = (uint)uVar32;
  uStack_2c4 = 0x205935;
  uVar25 = 0x141e5a8;
  uStack_2e8 = unaff_d8;
  iStack_2e0 = iVar11;
  puStack_2dc = puVar29;
  puStack_2d4 = puVar13;
  puStack_2d0 = puVar14;
  ppiStack_2c8 = &piStack_1d8;
  uVar7 = uVar33;
  if (cRam0141e5a8 == '\0') {
    uStack_2d8 = (int)uVar33;
    uStack_2cc = (int)(uVar33 >> 0x20);
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5a8 = '\x01';
  }
  uStack_2cc = (undefined4)(uVar7 >> 0x20);
  uStack_2d8 = (undefined4)uVar7;
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_300;
  uStack_300 = 0;
  uStack_310 = 0;
  uStack_2fc = uStack_30c;
  uStack_2f8 = uStack_308;
  uStack_2f4 = uStack_304;
  uVar31 = uVar32;
  uVar30 = CONCAT44(uStack_398,uStack_394);
  if (*(int *)(uVar19 + 0x58) != 0) {
    UIComboBox::Clear(*(int *)(uVar19 + 0x58),0);
    iVar11 = Res2DManager::GetInstance(0,0);
    uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
    if (iVar11 != 0) {
      uVar25 = *(uint *)(iVar11 + 0x1c);
    }
    uVar30 = CONCAT44(uStack_398,uStack_394);
    if (iVar11 != 0 && uVar25 != 0) {
      if (*(uint *)(uVar25 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
      uVar30 = CONCAT44(uStack_398,uStack_394);
      if (iVar12 != 0) {
        uVar20 = *(uint *)(iVar12 + 0xc);
        uVar25 = *(uint *)(uVar25 + 0x20);
        if (uVar20 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(iVar12 + 0xc);
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
        uVar30 = CONCAT44(uStack_398,uStack_394);
        if (uVar25 != 0) {
          uStack_3b4 = (uint)*(byte *)(iVar12 + 0x12);
          uStack_3b0 = 0;
          UnitUI::GetModulePositionRect(&uStack_320,uVar25,0,*(undefined1 *)(iVar12 + 0x11));
          uStack_300 = uStack_320;
          uStack_2fc = uStack_31c;
          uStack_2f8 = uStack_318;
          uStack_2f4 = uStack_314;
          piStack_37c = (int *)PTR_DAT_0127ccd8;
          iVar11 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *piStack_37c;
          }
          iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0xa8);
          uVar10 = UnityEngine.Rect::get_y(&uStack_300,0);
          uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
          uVar33 = CONCAT44(iVar11,(int)uVar33);
          uVar30 = CONCAT44(uStack_398,uStack_394);
          if (iVar11 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_300,0);
            uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
            iVar28 = *(int *)(uVar19 + 0x58);
            uVar30 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar11 + 0xc)),0,0,0,0x20);
            uVar30 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar30,2,0x20);
            uVar30 = FloatVectorSub(unaff_d8,uVar30,2,0x20);
            uStack_384 = uVar25;
            iStack_36c = iVar11;
            if (10.0 <= (float)uVar30) {
              iStack_370 = UnityEngine.Rect::get_x(&uStack_300,0);
              uVar10 = UnityEngine.Rect::get_y(&uStack_300,0);
              puVar14 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_300,0);
              uStack_374 = UnityEngine.Rect::get_width(&uStack_300,0);
              uVar16 = UnityEngine.Rect::get_height(&uStack_300,0);
              uVar30 = CONCAT44(uStack_398,uStack_394);
              uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
              uVar25 = uVar19;
              uVar33 = CONCAT44(uVar10,iVar28);
              uVar31 = CONCAT44(iVar12,&uStack_300);
              if (iVar28 != 0) {
                uVar30 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iStack_36c + 0xc)),0,0,0,
                                   0x20);
                uVar31 = FloatVectorMult(CONCAT44(puVar14,puVar14),uVar30,2,0x20);
                uVar31 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar31,2,0x20);
                uVar10 = (undefined4)uVar31;
                uVar31 = FloatVectorMult(CONCAT44(uVar16,uVar16),uVar30,2,0x20);
                uStack_3b4 = (uint)uVar31;
LAB_00205b8c:
                iVar11 = iStack_36c;
                puVar13 = &uStack_300;
                uStack_3b0 = 0;
                UIComboBox::SetClipRect(uStack_3b4,iVar28,iStack_370,uVar10,uStack_374);
                iStack_388 = iVar11 + 0x10;
                puVar14 = (undefined4 *)0x0;
                puStack_380 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_38c = (int *)PTR_DAT_0127ca98;
                puStack_390 = (undefined4 *)PTR_DAT_0127d408;
                uVar30 = uVar32;
                while( true ) {
                  uStack_398 = (undefined4)((ulonglong)uVar30 >> 0x20);
                  uStack_394 = (uint)uVar30;
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  iVar11 = (int)((ulonglong)uVar32 >> 0x20);
                  uVar25 = (uint)uVar32;
                  uVar19 = *(uint *)(uVar25 + 0x58);
                  if (*(int *)(iStack_36c + 0xc) <= (int)puVar14) break;
                  puVar13 = (undefined4 *)func_0x00e919f4(*puStack_380);
                  UIComboBox.UIItemIcon::_ctor(puVar13,uVar19,0);
                  uVar20 = uStack_384;
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar33 = (ulonglong)uVar19 << 0x20;
                  uVar31 = CONCAT44(iVar11,puVar13);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  if (puVar13 == (undefined4 *)0x0) goto LAB_00205e08;
                  uVar25 = *(uint *)(iVar11 + 0xc);
                  iVar12 = puVar13[0xf];
                  if (uVar25 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar25 = *(uint *)(iVar11 + 0xc);
                  }
                  if (uVar25 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar25 = uVar20;
                  uVar33 = 0;
                  uVar31 = CONCAT44(iVar11,puVar13);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  if (iVar12 == 0) goto LAB_00205e08;
                  uStack_3b4 = 0;
                  UIImage::AddObject(iVar12,uVar20,*(undefined1 *)(iVar11 + 0x11),
                                     *(undefined1 *)(iVar11 + 0x13));
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar19 = puVar13[0xf];
                  uVar33 = (ulonglong)uVar19 << 0x20;
                  uVar31 = CONCAT44(iVar11,puVar13);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  if (uVar19 == 0) goto LAB_00205e08;
                  UIImage::GetObjectRect(&uStack_330,uVar19,0);
                  uStack_3b4 = uStack_324;
                  uStack_3b0 = 0;
                  UIImage::set_Rect(uVar19,uStack_330,uStack_32c,uStack_328);
                  iStack_370 = puVar13[0x10];
                  if (*(undefined4 **)(iStack_36c + 0xc) <= puVar14) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_38c + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_378 = puVar14;
                  uStack_374 = System.Convert::ToString
                                         (0,*(undefined4 *)(iStack_388 + (int)puVar14 * 4),0);
                  iVar12 = *piStack_37c;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *piStack_37c;
                  }
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar33 = (ulonglong)uVar19 << 0x20;
                  uVar31 = CONCAT44(iVar11,puVar13);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  if (puVar13[0xf] == 0) goto LAB_00205e08;
                  iVar11 = *(int *)(iVar12 + 0x50);
                  puVar14 = *(undefined4 **)(iVar11 + 0xf4);
                  uVar25 = *(uint *)(iVar11 + 0xf8);
                  uVar16 = *(undefined4 *)(iVar11 + 0xfc);
                  uVar17 = *(undefined4 *)(iVar11 + 0x100);
                  UIImage::get_Rect(&uStack_340,puVar13[0xf],0);
                  uStack_310 = uStack_340;
                  uStack_30c = uStack_33c;
                  uStack_308 = uStack_338;
                  uStack_304 = uStack_334;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_310,0);
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar33 = CONCAT44(&uStack_340,uVar17);
                  uVar31 = CONCAT44(uVar16,puVar13);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  if (iStack_370 == 0) goto LAB_00205e08;
                  uStack_3a4 = 0;
                  uStack_3b4 = uVar25;
                  uStack_3b0 = uVar16;
                  uStack_3ac = uVar17;
                  uStack_3a8 = uVar10;
                  FrUIText::Set(uVar10,iStack_370,*puStack_390,uStack_374,puVar14);
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar33 = CONCAT44(&uStack_340,uVar17);
                  uVar31 = CONCAT44(uVar16,puVar13);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  if (puVar13[0x10] == 0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(puVar13[0x10],3,0);
                  uVar25 = uStack_394;
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar32 = CONCAT44(uStack_398,uStack_394);
                  uVar6 = CONCAT44(uStack_398,puVar13);
                  uVar5 = CONCAT44(uStack_398,puVar13);
                  uVar4 = CONCAT44(uStack_398,puVar13);
                  uVar3 = CONCAT44(uStack_398,puVar13);
                  uVar33 = CONCAT44(&uStack_340,uVar17);
                  uVar31 = CONCAT44(uStack_398,puVar13);
                  uVar30 = uVar32;
                  if (puVar13[0xf] == 0) goto LAB_00205e08;
                  uVar19 = puVar13[0x10];
                  UIImage::get_Rect(&uStack_350,puVar13[0xf],0);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar33 = (ulonglong)uVar19 << 0x20;
                  uVar31 = uVar3;
                  if (uVar19 == 0) goto LAB_00205e08;
                  uStack_3b4 = uStack_344;
                  uStack_3b0 = 0;
                  FrUIText::set_Rect(uVar19,uStack_350,uStack_34c,uStack_348);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  iVar11 = *(int *)(uVar25 + 0x58);
                  uVar33 = (ulonglong)uVar19 << 0x20;
                  uVar31 = uVar4;
                  if (iVar11 == 0) goto LAB_00205e08;
                  uStack_3b4 = *(uint *)(iVar11 + 0x68);
                  uStack_3b0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar13,*(undefined4 *)(iVar11 + 0x5c),*(undefined4 *)(iVar11 + 0x60),
                             *(undefined4 *)(iVar11 + 100));
                  UIControl::set_Visible(puVar13,0,0);
                  UIControl::set_Enable(puVar13,0,0);
                  uStack_354 = 0;
                  uStack_358 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_358,0xc1a00000,0,0);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  puVar13[0x11] = uStack_358;
                  puVar13[0x12] = uStack_354;
                  uVar33 = (ulonglong)uVar19 << 0x20;
                  uVar31 = uVar5;
                  if (puVar13[0xf] == 0) goto LAB_00205e08;
                  UIImage::get_Rect(&uStack_368,puVar13[0xf],0);
                  uStack_3b4 = uStack_35c;
                  uStack_3b0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar13,uStack_368,uStack_364,uStack_360);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                  uVar33 = (ulonglong)uVar19 << 0x20;
                  uVar31 = uVar6;
                  if (*(int *)(uVar25 + 0x58) == 0) goto LAB_00205e08;
                  func_0x00e97d5c(&uStack_2f0,0x11);
                  (*(code *)*puStack_2ec)(uStack_2f0,puVar13);
                  uVar30 = CONCAT44(uStack_398,uStack_394);
                  puVar14 = (undefined4 *)((int)puStack_378 + 1);
                }
                uVar33 = (ulonglong)uVar19 << 0x20;
                uVar31 = CONCAT44(iVar11,puVar13);
                if (uVar19 != 0) {
                  UIComboBox::SetSelection(uVar19,0,0);
                  return;
                }
              }
            }
            else {
              uVar33 = CONCAT44(iVar11,iVar28);
              uVar30 = CONCAT44(uStack_398,uStack_394);
              if (iVar28 != 0) {
                UIComboBox::SetComboBox(iVar28,0,0);
                iVar28 = *(int *)(uVar19 + 0x58);
                iStack_370 = UnityEngine.Rect::get_x(&uStack_300,0);
                uVar20 = UnityEngine.Rect::get_y(&uStack_300,0);
                puVar14 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_300,0);
                uStack_374 = UnityEngine.Rect::get_width(&uStack_300,0);
                uVar16 = UnityEngine.Rect::get_height(&uStack_300,0);
                uVar7 = CONCAT44(uStack_2cc,uStack_2d8);
                uVar25 = uVar19;
                uVar33 = (ulonglong)uVar20 << 0x20;
                uVar31 = CONCAT44(iVar12,&uStack_300);
                uVar30 = CONCAT44(uStack_398,uStack_394);
                if (iVar28 != 0) {
                  uVar31 = FloatVectorAdd(CONCAT44(uVar20,uVar20),CONCAT44(puVar14,puVar14),2);
                  uVar10 = (undefined4)uVar31;
                  uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar31 >> 0x20),
                                              *(undefined4 *)(iStack_36c + 0xc)),0,0,0,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(uVar16,uVar16),uVar31,2,0x20);
                  uStack_3b4 = (uint)uVar31;
                  goto LAB_00205b8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  uStack_398 = (undefined4)((ulonglong)uVar30 >> 0x20);
  uStack_394 = (uint)uVar30;
  uStack_2cc = (undefined4)(uVar7 >> 0x20);
  uStack_2d8 = (undefined4)uVar7;
  iVar11 = (int)(uVar33 >> 0x20);
  lVar34 = func_0x00e899f0();
  uVar19 = (uint)((ulonglong)lVar34 >> 0x20);
  iVar12 = (int)lVar34;
  uStack_3b8 = 0x205e0d;
  puVar13 = (undefined4 *)0x141e5ac;
  uStack_484 = extraout_r2_01;
  uStack_480 = uVar19;
  uStack_3dc = unaff_d8;
  puStack_3d4 = puVar14;
  uStack_3c4 = uVar25;
  pppiStack_3bc = &ppiStack_2c8;
  if (cRam0141e5ac == '\0') {
    uStack_3d0 = (int)uVar31;
    uStack_3cc = (int)uVar33;
    uStack_3c8 = (int)((ulonglong)uVar31 >> 0x20);
    iStack_3c0 = iVar11;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
    uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5ac = '\x01';
  }
  iStack_3c0 = (int)(uVar33 >> 0x20);
  uStack_3cc = (undefined4)uVar33;
  uStack_3c8 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_3d0 = (undefined4)uVar31;
  uStack_400 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_3f4;
  uStack_3f4 = 0;
  uStack_404 = 0;
  uVar25 = extraout_r2_01;
  uStack_3f0 = uStack_400;
  uStack_3ec = uStack_3fc;
  uStack_3e8 = uStack_3f8;
  if (*(int *)(iVar12 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(iVar12 + 0x5c),0);
    iVar28 = Res2DManager::GetInstance(0,0);
    uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
    uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
    if (iVar28 != 0) {
      puVar13 = *(undefined4 **)(iVar28 + 0x1c);
    }
    if (iVar28 != 0 && puVar13 != (undefined4 *)0x0) {
      if ((uint)puVar13[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
      uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
      if (uVar19 != 0) {
        uVar20 = *(uint *)(uVar19 + 0xc);
        iVar11 = puVar13[8];
        if (uVar20 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(uVar19 + 0xc);
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
        uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
        if (iVar11 != 0) {
          puVar13 = &uStack_414;
          uStack_4a4 = (uint)*(byte *)(uVar19 + 0x12);
          uStack_4a0 = 0;
          UnitUI::GetModulePositionRect(puVar13,iVar11,0,*(undefined1 *)(uVar19 + 0x11));
          uStack_3f4 = uStack_414;
          uStack_3f0 = uStack_410;
          uStack_3ec = uStack_40c;
          uStack_3e8 = uStack_408;
          uVar10 = UnityEngine.Rect::get_y(puVar14,0);
          uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
          uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
          if (extraout_r2_01 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_3f4,0);
            uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
            uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
            puVar14 = *(undefined4 **)(iVar12 + 0x5c);
            uVar32 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,
                               0x20);
            uVar32 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
            uVar32 = FloatVectorSub(unaff_d8,uVar32,2,0x20);
            iStack_474 = iVar11;
            if (10.0 <= (float)uVar32) {
              uStack_460 = UnityEngine.Rect::get_x(&uStack_3f4,0);
              iStack_468 = UnityEngine.Rect::get_y(&uStack_3f4,0);
              puVar13 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_3f4,0);
              iStack_464 = UnityEngine.Rect::get_width(&uStack_3f4,0);
              uVar10 = UnityEngine.Rect::get_height(&uStack_3f4,0);
              uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
              uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
              iVar11 = iVar12;
              lVar34 = CONCAT44(uVar19,&uStack_3f4);
              if (puVar14 != (undefined4 *)0x0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_01 + 0xc)),0,
                                   0,0,0x20);
                uStack_4a0 = 0;
                uVar32 = FloatVectorMult(CONCAT44(puVar13,puVar13),uVar31,2,0x20);
                uVar32 = FloatVectorSub(CONCAT44(iStack_468,iStack_468),uVar32,2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar31,2,0x20);
                uStack_4a4 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_4a4,puVar14,uStack_460,(int)uVar32,iStack_464);
LAB_0020605a:
                iStack_478 = extraout_r2_01 + 0x10;
                uVar20 = 0;
                puStack_470 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_46c = (int *)PTR_DAT_0127ccd8;
                puStack_47c = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  puVar13 = *(undefined4 **)(iVar11 + 0x5c);
                  if (*(int *)(uVar25 + 0xc) <= (int)uVar20) break;
                  uStack_460 = uVar20;
                  puVar14 = (undefined4 *)func_0x00e919f4(*puStack_470);
                  UIComboBox.UIItemIcon::_ctor(puVar14,puVar13,0);
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  lVar34 = (ulonglong)uVar19 << 0x20;
                  if (puVar14 == (undefined4 *)0x0) goto LAB_0020629e;
                  uVar20 = *(uint *)(uVar19 + 0xc);
                  iVar12 = puVar14[0xf];
                  if (uVar20 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar20 = *(uint *)(uVar19 + 0xc);
                  }
                  if (uVar20 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  puVar13 = (undefined4 *)0x0;
                  lVar34 = (ulonglong)uVar19 << 0x20;
                  if (iVar12 == 0) goto LAB_0020629e;
                  uStack_4a4 = 0;
                  UIImage::AddObject(iVar12,iStack_474,*(undefined1 *)(uVar19 + 0x11),
                                     *(undefined1 *)(uVar19 + 0x13));
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  puVar13 = (undefined4 *)puVar14[0xf];
                  lVar34 = (ulonglong)uVar19 << 0x20;
                  if (puVar13 == (undefined4 *)0x0) goto LAB_0020629e;
                  UIImage::GetObjectRect(&uStack_424,puVar13,0);
                  uStack_4a4 = uStack_418;
                  uStack_4a0 = 0;
                  UIImage::set_Rect(puVar13,uStack_424,uStack_420,uStack_41c);
                  iStack_468 = puVar14[0x10];
                  if (*(uint *)(uVar25 + 0xc) <= uStack_460) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *piStack_46c;
                  iStack_464 = iVar11;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *piStack_46c;
                  }
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  lVar34 = (ulonglong)uVar19 << 0x20;
                  if (puVar14[0xf] == 0) goto LAB_0020629e;
                  iVar11 = *(int *)(iVar12 + 0x50);
                  puVar13 = &uStack_434;
                  uVar17 = *(undefined4 *)(iVar11 + 0xf4);
                  uVar25 = *(uint *)(iVar11 + 0xf8);
                  uVar16 = *(undefined4 *)(iVar11 + 0xfc);
                  iVar11 = *(int *)(iVar11 + 0x100);
                  UIImage::get_Rect(puVar13,puVar14[0xf],0);
                  uStack_404 = uStack_434;
                  uStack_400 = uStack_430;
                  uStack_3fc = uStack_42c;
                  uStack_3f8 = uStack_428;
                  uVar10 = UnityEngine.Rect::get_width(&uStack_404,0);
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  lVar34 = CONCAT44(uVar17,uVar16);
                  if (iStack_468 == 0) goto LAB_0020629e;
                  uStack_494 = 0;
                  uStack_4a4 = uVar25;
                  uStack_4a0 = uVar16;
                  iStack_49c = iVar11;
                  uStack_498 = uVar10;
                  FrUIText::Set(uVar10,iStack_468,*puStack_47c,
                                *(undefined4 *)(iStack_478 + uStack_460 * 4),uVar17);
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  lVar34 = CONCAT44(uVar17,uVar16);
                  if (puVar14[0x10] == 0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(puVar14[0x10],3,0);
                  uVar19 = uStack_480;
                  uVar25 = uStack_484;
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  lVar34 = CONCAT44(uStack_480,uVar16);
                  if (puVar14[0xf] == 0) goto LAB_0020629e;
                  puVar13 = (undefined4 *)puVar14[0x10];
                  UIImage::get_Rect(&uStack_444,puVar14[0xf],0);
                  iVar11 = iStack_464;
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  lVar34 = (ulonglong)uVar19 << 0x20;
                  if (puVar13 == (undefined4 *)0x0) goto LAB_0020629e;
                  uStack_4a4 = uStack_438;
                  uStack_4a0 = 0;
                  FrUIText::set_Rect(puVar13,uStack_444,uStack_440,uStack_43c);
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  iVar12 = *(int *)(iVar11 + 0x5c);
                  lVar34 = (ulonglong)uVar19 << 0x20;
                  if (iVar12 == 0) goto LAB_0020629e;
                  uStack_4a4 = *(uint *)(iVar12 + 0x68);
                  uStack_4a0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar14,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x60),
                             *(undefined4 *)(iVar12 + 100));
                  UIControl::set_Visible(puVar14,0,0);
                  UIControl::set_Enable(puVar14,0,0);
                  uStack_448 = 0;
                  uStack_44c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_44c,0xc1700000,0,0);
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  puVar14[0x11] = uStack_44c;
                  puVar14[0x12] = uStack_448;
                  lVar34 = (ulonglong)uVar19 << 0x20;
                  if (puVar14[0xf] == 0) goto LAB_0020629e;
                  UIImage::get_Rect(&uStack_45c,puVar14[0xf],0);
                  uStack_4a4 = uStack_450;
                  uStack_4a0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar14,uStack_45c,uStack_458,uStack_454);
                  uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
                  uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
                  lVar34 = (ulonglong)uVar19 << 0x20;
                  if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_0020629e;
                  func_0x00e97d5c(&uStack_3e4,0x11);
                  (*(code *)*puStack_3e0)(uStack_3e4,puVar14);
                  uVar20 = uStack_460 + 1;
                }
                lVar34 = (ulonglong)uVar19 << 0x20;
                if (puVar13 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar13,0,0);
                  return;
                }
              }
            }
            else if (puVar14 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar14,0,0);
              puVar14 = &uStack_3f4;
              iVar28 = *(int *)(iVar12 + 0x5c);
              iStack_464 = iVar12;
              uStack_460 = UnityEngine.Rect::get_x(puVar14,0);
              uVar10 = UnityEngine.Rect::get_y(puVar14,0);
              puVar13 = (undefined4 *)UnityEngine.Rect::get_height(puVar14,0);
              iStack_468 = UnityEngine.Rect::get_width(puVar14,0);
              uVar16 = UnityEngine.Rect::get_height(puVar14,0);
              uVar33 = CONCAT44(iStack_3c0,uStack_3cc);
              uVar31 = CONCAT44(uStack_3c8,uStack_3d0);
              iVar11 = 0;
              lVar34 = CONCAT44(uVar19,uVar10);
              if (iVar28 != 0) {
                uVar32 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(puVar13,puVar13),2);
                uStack_4a0 = 0;
                uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                            *(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar16,uVar16),uVar31,2,0x20);
                uStack_4a4 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_4a4,iVar28,uStack_460,(int)uVar32,iStack_468);
                iVar11 = iStack_464;
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  iStack_3c0 = (int)(uVar33 >> 0x20);
  uStack_3cc = (undefined4)uVar33;
  uStack_3c8 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_3d0 = (undefined4)uVar31;
  uVar32 = func_0x00e899f0();
  iVar28 = (int)((ulonglong)uVar32 >> 0x20);
  puVar26 = (undefined4 *)uVar32;
  uStack_4a8 = 0x2062a3;
  iVar12 = 0x141e5b0;
  uStack_4cc = unaff_d8;
  puStack_4c4 = puVar14;
  uStack_4bc = uVar25;
  puStack_4b8 = puVar13;
  iStack_4b0 = iVar11;
  ppppuStack_4ac = &pppiStack_3bc;
  if (cRam0141e5b0 == '\0') {
    uStack_4c0 = (int)((ulonglong)lVar34 >> 0x20);
    uStack_4b4 = (int)lVar34;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e5b0 = '\x01';
  }
  uStack_4c0 = (undefined4)((ulonglong)lVar34 >> 0x20);
  uStack_4b4 = (undefined4)lVar34;
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4e4 = 0;
  uStack_4f4 = 0;
  puVar14 = puVar26;
  uStack_4e0 = uStack_4f0;
  uStack_4dc = uStack_4ec;
  uStack_4d8 = uStack_4e8;
  if (puVar26[0x18] != 0) {
    UIComboBox::Clear(puVar26[0x18],0);
    iVar11 = Res2DManager::GetInstance(0,0);
    lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
    if (iVar11 != 0) {
      iVar12 = *(int *)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && iVar12 != 0) {
      if (*(uint *)(iVar12 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
      if (iVar28 != 0) {
        uVar25 = *(uint *)(iVar28 + 0xc);
        iVar11 = *(int *)(iVar12 + 0x20);
        if (uVar25 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar25 = *(uint *)(iVar28 + 0xc);
        }
        if (uVar25 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
        if (iVar11 != 0) {
          UnitUI::GetModulePositionRect(&uStack_504,iVar11,0,*(undefined1 *)(iVar28 + 0x11));
          uStack_4e4 = uStack_504;
          uStack_4e0 = uStack_500;
          uStack_4dc = uStack_4fc;
          uStack_4d8 = uStack_4f8;
          uVar10 = UnityEngine.Rect::get_y(&uStack_4e4,0);
          lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
          if (extraout_r2_02 != 0) {
            unaff_d8 = CONCAT44(uVar10,uVar10);
            uVar10 = UnityEngine.Rect::get_height(&uStack_4e4,0);
            lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
            iVar12 = puVar26[0x18];
            uVar32 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_02 + 0xc)),0,0,0,
                               0x20);
            uVar32 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar32,2,0x20);
            uVar32 = FloatVectorSub(unaff_d8,uVar32,2,0x20);
            if (10.0 <= (float)uVar32) {
              puVar14 = &uStack_4e4;
              uVar10 = UnityEngine.Rect::get_x(puVar14,0);
              uVar16 = UnityEngine.Rect::get_y(puVar14,0);
              uVar17 = UnityEngine.Rect::get_height(puVar14,0);
              uVar21 = UnityEngine.Rect::get_width(puVar14,0);
              uVar22 = UnityEngine.Rect::get_height(puVar14,0);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (iVar12 == 0) goto LAB_00206736;
              uVar31 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(extraout_r2_02 + 0xc)),0,0,
                                 0,0x20);
              uVar32 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar31,2,0x20);
              uVar32 = FloatVectorSub(CONCAT44(uVar16,uVar16),uVar32,2,0x20);
              uVar31 = FloatVectorMult(CONCAT44(uVar22,uVar22),uVar31,2,0x20);
              UIComboBox::SetClipRect((int)uVar31,iVar12,uVar10,(int)uVar32,uVar21);
            }
            else {
              if (iVar12 == 0) goto LAB_00206736;
              UIComboBox::SetComboBox(iVar12,0,0);
              iVar12 = puVar26[0x18];
              uVar10 = UnityEngine.Rect::get_x(&uStack_4e4,0);
              puVar14 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_4e4,0);
              uVar16 = UnityEngine.Rect::get_height(&uStack_4e4,0);
              uVar17 = UnityEngine.Rect::get_width(&uStack_4e4,0);
              uVar21 = UnityEngine.Rect::get_height(&uStack_4e4,0);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (iVar12 == 0) goto LAB_00206736;
              uVar32 = FloatVectorAdd(CONCAT44(puVar14,puVar14),CONCAT44(uVar16,uVar16),2);
              uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                          *(undefined4 *)(extraout_r2_02 + 0xc)),0,0,0,0x20);
              uVar31 = FloatVectorMult(CONCAT44(uVar21,uVar21),uVar31,2,0x20);
              UIComboBox::SetClipRect((int)uVar31,iVar12,uVar10,(int)uVar32,uVar17);
            }
            puVar9 = PTR_DAT_0127ef98;
            puVar8 = PTR_DAT_0127d408;
            puVar27 = PTR_DAT_0127ccd8;
            uVar25 = 0;
            while( true ) {
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              puVar14 = (undefined4 *)0x0;
              iVar12 = puVar26[0x18];
              if (*(int *)(extraout_r2_02 + 0xc) <= (int)uVar25) break;
              iVar18 = func_0x00e919f4(*(undefined4 *)puVar9);
              UIComboBox.UIItemIcon::_ctor(iVar18,iVar12,0);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (iVar18 == 0) goto LAB_00206736;
              uVar19 = *(uint *)(iVar28 + 0xc);
              iVar12 = *(int *)(iVar18 + 0x3c);
              if (uVar19 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar19 = *(uint *)(iVar28 + 0xc);
              }
              if (uVar19 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (iVar12 == 0) goto LAB_00206736;
              UIImage::AddObject(iVar12,iVar11,*(undefined1 *)(iVar28 + 0x11),
                                 *(undefined1 *)(iVar28 + 0x13));
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              iVar12 = *(int *)(iVar18 + 0x3c);
              if (iVar12 == 0) goto LAB_00206736;
              UIImage::GetObjectRect(&uStack_514,iVar12,0);
              UIImage::set_Rect(iVar12,uStack_514,uStack_510,uStack_50c);
              iVar12 = *(int *)(iVar18 + 0x40);
              if (*(uint *)(extraout_r2_02 + 0xc) <= uVar25) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar23 = *(int *)puVar27;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)puVar27;
              }
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_00206736;
              uVar16 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0xf4);
              puVar14 = *(undefined4 **)(*(int *)(iVar23 + 0x50) + 0xfc);
              UIImage::get_Rect(&uStack_524,*(int *)(iVar18 + 0x3c),0);
              uStack_4f4 = uStack_524;
              uStack_4f0 = uStack_520;
              uStack_4ec = uStack_51c;
              uStack_4e8 = uStack_518;
              uVar10 = UnityEngine.Rect::get_width(&uStack_4f4,0);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (iVar12 == 0) goto LAB_00206736;
              FrUIText::Set(uVar10,iVar12,*(undefined4 *)puVar8,
                            *(undefined4 *)(extraout_r2_02 + 0x10 + uVar25 * 4),uVar16);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (*(int *)(iVar18 + 0x40) == 0) goto LAB_00206736;
              FrUIText::set_AlignStyle(*(int *)(iVar18 + 0x40),3,0);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_00206736;
              iVar12 = *(int *)(iVar18 + 0x40);
              UIImage::get_Rect(&uStack_534,*(int *)(iVar18 + 0x3c),0);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              puVar14 = (undefined4 *)0x0;
              if (iVar12 == 0) goto LAB_00206736;
              FrUIText::set_Rect(iVar12,uStack_534,uStack_530,uStack_52c);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              iVar12 = puVar26[0x17];
              if (iVar12 == 0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (iVar18,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x60),
                         *(undefined4 *)(iVar12 + 100));
              UIControl::set_Visible(iVar18,0,0);
              UIControl::set_Enable(iVar18,0,0);
              uStack_538 = 0;
              uStack_53c = 0;
              UnityEngine.Vector2::_ctor(&uStack_53c,0xc1700000,0,0);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              *(undefined4 *)(iVar18 + 0x44) = uStack_53c;
              *(undefined4 *)(iVar18 + 0x48) = uStack_538;
              if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_00206736;
              UIImage::get_Rect(&uStack_54c,*(int *)(iVar18 + 0x3c),0);
              UIComboBox.UIItemIcon::set_Rect(iVar18,uStack_54c,uStack_548,uStack_544);
              lVar34 = CONCAT44(uStack_4c0,uStack_4b4);
              if (puVar26[0x18] == 0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_4d4,0x11);
              (*(code *)*puStack_4d0)(uStack_4d4,iVar18);
              uVar25 = uVar25 + 1;
            }
            if (iVar12 != 0) {
              UIComboBox::SetSelection(iVar12,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_4c0 = (undefined4)((ulonglong)lVar34 >> 0x20);
  uStack_4b4 = (undefined4)lVar34;
  iVar11 = func_0x00e899f0();
  uStack_5fc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_610 = (ulonglong)uStack_5fc << 0x20;
  uStack_608 = CONCAT44(uStack_5f4,uStack_5f8);
  uStack_5e0 = 0;
  uStack_5f0 = 0;
  uStack_600 = 0;
  uStack_5ec = uStack_5fc;
  uStack_5e8 = uStack_5f8;
  uStack_5e4 = uStack_5f4;
  uStack_5dc = uStack_5fc;
  uStack_5d8 = uStack_5f8;
  uStack_5d4 = uStack_5f4;
  uStack_5d0 = unaff_d8;
  iVar12 = Res2DManager::GetInstance(0,0);
  if (iVar12 != 0) {
    puVar14 = *(undefined4 **)(iVar12 + 0x1c);
  }
  if (iVar12 != 0 && puVar14 != (undefined4 *)0x0) {
    if ((uint)puVar14[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0x68) != 0) {
      uVar10 = puVar14[8];
      UISliderSwitch::SetBackground(*(int *)(iVar11 + 0x68),uVar10,6,9);
      if (*(int *)(iVar11 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(iVar11 + 0x68),uVar10,6,8);
        iVar28 = *(int *)(iVar11 + 0x68);
        iVar12 = extraout_r1_01;
        if (iVar28 != 0) {
          iVar12 = *(int *)(iVar28 + 0x54);
        }
        if (iVar28 != 0 && iVar12 != 0) {
          UIImage::get_Rect(&uStack_620,iVar12,0);
          uStack_5e0 = uStack_620;
          uStack_5dc = uStack_61c;
          uStack_5d8 = uStack_618;
          uStack_5d4 = uStack_614;
          uVar32 = UnityEngine.Rect::get_x(&uStack_5e0,0);
          iVar12 = (int)((ulonglong)uVar32 >> 0x20);
          iVar18 = *(int *)(iVar11 + 0x68);
          if (iVar18 != 0) {
            iVar12 = *(int *)(iVar18 + 0x54);
          }
          if (iVar18 != 0 && iVar12 != 0) {
            UIImage::get_Rect(&uStack_630,iVar12,0);
            uStack_5f0 = uStack_630;
            uStack_5ec = uStack_62c;
            uStack_5e8 = uStack_628;
            uStack_5e4 = uStack_624;
            uVar31 = UnityEngine.Rect::get_y(&uStack_5f0,0);
            iVar12 = (int)((ulonglong)uVar31 >> 0x20);
            iVar18 = *(int *)(iVar11 + 0x68);
            if (iVar18 != 0) {
              iVar12 = *(int *)(iVar18 + 0x54);
            }
            if (iVar18 != 0 && iVar12 != 0) {
              UIImage::get_Rect(&uStack_640,iVar12,0);
              uStack_600 = uStack_640;
              uStack_5fc = uStack_63c;
              uStack_5f8 = uStack_638;
              uStack_5f4 = uStack_634;
              uVar10 = UnityEngine.Rect::get_width(&uStack_600,0);
              iVar18 = *(int *)(iVar11 + 0x68);
              iVar12 = 0;
              if (iVar18 != 0) {
                iVar12 = *(int *)(iVar18 + 0x54);
              }
              if (iVar18 != 0 && iVar12 != 0) {
                UIImage::get_Rect(&lStack_650,iVar12,0);
                uVar30 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0xc0000000c0000000,2);
                uVar32 = FloatVectorAdd(CONCAT44((int)uVar32,(int)uVar32),0x3f8000003f800000,2);
                lStack_610 = lStack_650;
                uStack_608 = uStack_648;
                UnityEngine.Rect::get_height(&lStack_610,0);
                UISliderSwitch::SetClipRect(iVar28,(int)uVar32,(int)uVar31,(int)uVar30);
                iVar28 = *(int *)(iVar11 + 0x68);
                iVar12 = extraout_r1_02;
                if (iVar28 != 0) {
                  iVar12 = *(int *)(iVar28 + 0x54);
                }
                if (iVar28 != 0 && iVar12 != 0) {
                  UIImage::get_Rect(auStack_660,iVar12,0);
                  UISliderSwitch::SetScroller(iVar28,0,0x42860000,0x42860000);
                  if (*(int *)(iVar11 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar11 + 0x68),0,0);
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
  iVar11 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
    iVar12 = GameMode::IsCoopMode(iVar12,*(undefined4 *)(iVar11 + 0x84),0);
    if (iVar12 != 1) goto LAB_002069f6;
    if (*(int *)(iVar11 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar11 + 0x58),1,0);
      if (*(int *)(iVar11 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar11 + 0x58),1,0);
        if (*(int *)(iVar11 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar11 + 0x50),1,0);
          if (*(int *)(iVar11 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar11 + 0x50),1,0);
            if (*(int *)(iVar11 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar11 + 0x54),0,0);
              if (*(int *)(iVar11 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar11 + 0x54),0,0);
                if (*(int *)(iVar11 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar11 + 0x54),3,0);
                  if (*(int *)(iVar11 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar11 + 0x5c),0,0);
                    if (*(int *)(iVar11 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar11 + 0x60),0,0);
                      if (*(int *)(iVar11 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar11 + 0x68),0,0);
                        if (*(int *)(iVar11 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar11 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(iVar11 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar11 + 0x54),1,0);
                  } while (*(int *)(iVar11 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar11 + 0x54),1,0);
                } while (*(int *)(iVar11 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar11 + 0x50),0,0);
              } while (*(int *)(iVar11 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar11 + 0x50),0,0);
            } while (*(int *)(iVar11 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar11 + 0x50),3,0);
          } while (*(int *)(iVar11 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar11 + 0x58),0,0);
        } while (*(int *)(iVar11 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar11 + 0x58),0,0);
      } while (*(int *)(iVar11 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar11 + 0x58),3,0);
    } while (*(int *)(iVar11 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar11 + 0x5c),1,0);
  } while (*(int *)(iVar11 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar11 + 0x60),1,0);
  if ((*(uint *)(iVar11 + 0x84) < 10) && ((1 << (*(uint *)(iVar11 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar11 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar11 + 0x68),1,0);
    iVar12 = *(int *)(iVar11 + 100);
    if (iVar12 == 0) goto LAB_002069f2;
    uVar10 = 1;
  }
  else {
    if (*(int *)(iVar11 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar11 + 0x68),0,0);
    iVar12 = *(int *)(iVar11 + 100);
    if (iVar12 == 0) goto LAB_002069f2;
    uVar10 = 0;
  }
  UIControl::set_Visible(iVar12,uVar10,0);
  if ((*(uint *)(iVar11 + 0x84) < 10) && ((1 << (*(uint *)(iVar11 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar11 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar11 + 0x5c),1,0);
      if (*(int *)(iVar11 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar11 + 0x60),1,0);
        iVar12 = *(int *)(iVar11 + 0x5c);
        if (iVar12 != 0) {
          uVar24 = 0;
code_r0x000ee728:
          *(undefined1 *)(iVar12 + 0x21) = uVar24;
          return;
        }
      }
    }
  }
  else {
    iVar12 = *(int *)(iVar11 + 0x5c);
    if (iVar12 != 0) {
      uVar24 = 1;
      goto code_r0x000ee728;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__ResetUIGameSubModeForVS (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x2010c8

void RoomSearchUI::ResetUIGameSubModeForVS(int param_1,undefined4 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined1 uVar23;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  uint extraout_r2_00;
  int extraout_r2_01;
  int iVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 unaff_d8;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  longlong lVar32;
  undefined1 auStack_570 [16];
  longlong lStack_560;
  undefined8 uStack_558;
  undefined4 uStack_550;
  uint uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  uint uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  uint uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  longlong lStack_520;
  undefined8 uStack_518;
  undefined4 uStack_510;
  uint uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  uint uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  uint uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined8 uStack_4e0;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined8 uStack_3e0;
  undefined4 *puStack_3d8;
  undefined4 uStack_3d4;
  uint uStack_3d0;
  undefined4 *puStack_3cc;
  undefined4 uStack_3c8;
  int iStack_3c4;
  int ***pppiStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  uint uStack_398;
  uint uStack_394;
  undefined4 *puStack_390;
  int iStack_38c;
  int iStack_388;
  undefined4 *puStack_384;
  int *piStack_380;
  int iStack_37c;
  int iStack_378;
  uint uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  uint uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  uint uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  uint uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined8 uStack_2f0;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  int iStack_2d4;
  int **ppiStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 *puStack_2a4;
  int *piStack_2a0;
  int iStack_29c;
  uint uStack_298;
  undefined4 *puStack_294;
  int *piStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  int iStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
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
  undefined4 *puStack_200;
  undefined8 uStack_1fc;
  int iStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1b4;
  int iStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  int *piStack_19c;
  int iStack_198;
  undefined4 *puStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int aiStack_ec [4];
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  int iStack_b0;
  int *piStack_ac;
  undefined4 *puStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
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
  undefined4 uStack_24;
  
  iVar24 = 0x141e5a0;
  puStack_c8 = param_2;
  iStack_b4 = param_3;
  iStack_b0 = param_1;
  if (cRam0141e5a0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    cRam0141e5a0 = '\x01';
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  if (*(int *)(iStack_b0 + 0x54) != 0) {
    UIComboBox::Clear(*(int *)(iStack_b0 + 0x54),0);
    iVar12 = Res2DManager::GetInstance(0,0);
    if (iVar12 != 0) {
      iVar24 = *(int *)(iVar12 + 0x1c);
    }
    if (iVar12 != 0 && iVar24 != 0) {
      if (*(uint *)(iVar24 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != (undefined4 *)0x0) {
        uVar13 = param_2[3];
        iVar24 = *(int *)(iVar24 + 0x20);
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = param_2[3];
        }
        iStack_b4 = param_3;
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar24 != 0) {
          aiStack_ec[2] = (int)*(byte *)((int)param_2 + 0x12);
          aiStack_ec[3] = 0;
          iStack_bc = iVar24;
          UnitUI::GetModulePositionRect(&uStack_58,iVar24,0,*(undefined1 *)((int)param_2 + 0x11));
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uStack_30 = uStack_50;
          uStack_2c = uStack_4c;
          iVar12 = *(int *)(iStack_b0 + 0x54);
          uStack_a4 = UnityEngine.Rect::get_x(&uStack_38,0);
          uVar11 = UnityEngine.Rect::get_y(&uStack_38,0);
          uVar14 = UnityEngine.Rect::get_height(&uStack_38,0);
          iVar24 = iStack_b4;
          if (iStack_b4 != 0) {
            puStack_a8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_38,0);
            uVar15 = UnityEngine.Rect::get_height(&uStack_38,0);
            if (iVar12 != 0) {
              uVar30 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar24 + 0xc)),0,0,0,0x20);
              aiStack_ec[3] = 0;
              uVar28 = FloatVectorMult(CONCAT44(uVar14,uVar14),uVar30,2,0x20);
              uVar28 = FloatVectorSub(CONCAT44(uVar11,uVar11),uVar28,2,0x20);
              uVar30 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar30,2,0x20);
              aiStack_ec[2] = (int)uVar30;
              UIComboBox::SetClipRect(aiStack_ec[2],iVar12,uStack_a4,(int)uVar28,puStack_a8);
              iStack_c0 = iVar24 + 0x10;
              puStack_b8 = (undefined4 *)PTR_DAT_0127ef98;
              piStack_ac = (int *)PTR_DAT_0127ccd8;
              puStack_c4 = (undefined4 *)PTR_DAT_0127d408;
              uVar13 = 0;
              iVar12 = iStack_b0;
              while (iVar25 = *(int *)(iVar12 + 0x54), (int)uVar13 < *(int *)(iVar24 + 0xc)) {
                iVar16 = func_0x00e919f4(*puStack_b8);
                UIComboBox.UIItemIcon::_ctor(iVar16,iVar25,0);
                if (iVar16 == 0) goto LAB_0020549c;
                uVar17 = param_2[3];
                iVar12 = *(int *)(iVar16 + 0x3c);
                if (uVar17 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar17 = param_2[3];
                }
                if (uVar17 < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (iVar12 == 0) goto LAB_0020549c;
                puVar1 = (undefined1 *)((int)param_2 + 0x11);
                puVar2 = (undefined1 *)((int)param_2 + 0x13);
                param_2 = (undefined4 *)0x0;
                aiStack_ec[2] = 0;
                UIImage::AddObject(iVar12,iStack_bc,*puVar1,*puVar2);
                iVar12 = *(int *)(iVar16 + 0x3c);
                if (iVar12 == 0) goto LAB_0020549c;
                UIImage::GetObjectRect(&uStack_68,iVar12,0);
                aiStack_ec[2] = uStack_5c;
                aiStack_ec[3] = 0;
                UIImage::set_Rect(iVar12,uStack_68,uStack_64,uStack_60);
                param_2 = *(undefined4 **)(iVar16 + 0x40);
                if (*(uint *)(iVar24 + 0xc) <= uVar13) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar24 = *piStack_ac;
                puStack_a8 = param_2;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *piStack_ac;
                }
                uStack_a4 = uVar13;
                if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_0020549c;
                iVar24 = *(int *)(iVar24 + 0x50);
                uVar14 = *(undefined4 *)(iVar24 + 0xf4);
                uVar13 = *(uint *)(iVar24 + 0xf8);
                uVar15 = *(undefined4 *)(iVar24 + 0xfc);
                param_2 = *(undefined4 **)(iVar24 + 0x100);
                UIImage::get_Rect(&uStack_78,*(int *)(iVar16 + 0x3c),0);
                uStack_48 = uStack_78;
                uStack_44 = uStack_74;
                uStack_40 = uStack_70;
                uStack_3c = uStack_6c;
                uVar11 = UnityEngine.Rect::get_width(&uStack_48,0);
                if (puStack_a8 == (undefined4 *)0x0) goto LAB_0020549c;
                uStack_d4 = 0;
                aiStack_ec[2] = uVar13;
                aiStack_ec[3] = uVar15;
                puStack_dc = param_2;
                uStack_d8 = uVar11;
                FrUIText::Set(uVar11,puStack_a8,*puStack_c4,
                              *(undefined4 *)(iStack_c0 + uStack_a4 * 4),uVar14);
                if (*(int *)(iVar16 + 0x40) == 0) goto LAB_0020549c;
                FrUIText::set_AlignStyle(*(int *)(iVar16 + 0x40),3,0);
                iVar12 = iStack_b0;
                iVar24 = iStack_b4;
                param_2 = puStack_c8;
                if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_0020549c;
                iVar25 = *(int *)(iVar16 + 0x40);
                UIImage::get_Rect(&uStack_88,*(int *)(iVar16 + 0x3c),0);
                if (iVar25 == 0) goto LAB_0020549c;
                aiStack_ec[2] = uStack_7c;
                aiStack_ec[3] = 0;
                FrUIText::set_Rect(iVar25,uStack_88,uStack_84,uStack_80);
                iVar25 = *(int *)(iVar12 + 0x54);
                if (iVar25 == 0) goto LAB_0020549c;
                aiStack_ec[2] = *(uint *)(iVar25 + 0x68);
                aiStack_ec[3] = 0;
                UIComboBox.UIItemIcon::SetClip
                          (iVar16,*(undefined4 *)(iVar25 + 0x5c),*(undefined4 *)(iVar25 + 0x60),
                           *(undefined4 *)(iVar25 + 100));
                UIControl::set_Visible(iVar16,0,0);
                UIControl::set_Enable(iVar16,0,0);
                uStack_8c = 0;
                uStack_90 = 0;
                UnityEngine.Vector2::_ctor(&uStack_90,0xc1a00000,0,0);
                *(undefined4 *)(iVar16 + 0x44) = uStack_90;
                *(undefined4 *)(iVar16 + 0x48) = uStack_8c;
                if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_0020549c;
                UIImage::get_Rect(&uStack_a0,*(int *)(iVar16 + 0x3c),0);
                aiStack_ec[2] = uStack_94;
                aiStack_ec[3] = 0;
                UIComboBox.UIItemIcon::set_Rect(iVar16,uStack_a0,uStack_9c,uStack_98);
                if (*(int *)(iVar12 + 0x54) == 0) goto LAB_0020549c;
                func_0x00e97d5c(&uStack_28,0x11);
                (*(code *)*uStack_24)(uStack_28,iVar16);
                uVar13 = uStack_a4 + 1;
              }
              if (iVar25 != 0) {
                UIComboBox::SetSelection(iVar25,0,0);
                if (*(int *)(iVar12 + 0x54) != 0) {
                  UIControl::set_Enable(*(int *)(iVar12 + 0x54),1,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0020549c:
  uVar31 = func_0x00e899f0();
  puVar19 = (undefined4 *)(uVar31 >> 0x20);
  uVar13 = (uint)uVar31;
  aiStack_ec[1] = 0x2054a1;
  puVar26 = (undefined4 *)0x141e5a4;
  uStack_1b4 = uVar13;
  iStack_1b0 = extraout_r2;
  aiStack_ec[0] = (int)register0x00000054 + -8;
  if (cRam0141e5a4 == '\0') {
    uVar11 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    cRam0141e5a4 = '\x01';
  }
  uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_124 = 0;
  uStack_134 = 0;
  iVar24 = extraout_r2;
  puVar27 = &uStack_124;
  uStack_120 = uStack_130;
  uStack_11c = uStack_12c;
  uStack_118 = uStack_128;
  if (*(int *)(uVar13 + 0x50) != 0) {
    UIComboBox::Clear(*(int *)(uVar13 + 0x50),0);
    iVar12 = Res2DManager::GetInstance(0,0);
    if (iVar12 != 0) {
      puVar26 = *(undefined4 **)(iVar12 + 0x1c);
    }
    if (iVar12 != 0 && puVar26 != (undefined4 *)0x0) {
      if ((uint)puVar26[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (puVar19 != (undefined4 *)0x0) {
        uVar17 = puVar19[3];
        param_2 = (undefined4 *)puVar26[8];
        if (uVar17 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = puVar19[3];
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (param_2 != (undefined4 *)0x0) {
          puVar26 = &uStack_144;
          uStack_1d4 = (uint)*(byte *)((int)puVar19 + 0x12);
          uStack_1d0 = 0;
          UnitUI::GetModulePositionRect(puVar26,param_2,0,*(undefined1 *)((int)puVar19 + 0x11));
          uStack_124 = uStack_144;
          uStack_120 = uStack_140;
          uStack_11c = uStack_13c;
          uStack_118 = uStack_138;
          uVar11 = UnityEngine.Rect::get_y(&uStack_124,0);
          if (extraout_r2 != 0) {
            unaff_d8 = CONCAT44(uVar11,uVar11);
            puStack_1a4 = param_2;
            uVar11 = UnityEngine.Rect::get_height(&uStack_124,0);
            param_2 = *(undefined4 **)(uVar13 + 0x50);
            uVar28 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,
                               0x20);
            uVar28 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar28,2,0x20);
            uVar28 = FloatVectorSub(unaff_d8,uVar28,2,0x20);
            if (10.0 <= (float)uVar28) {
              uStack_190 = UnityEngine.Rect::get_x(&uStack_124,0);
              iStack_198 = UnityEngine.Rect::get_y(&uStack_124,0);
              puVar26 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_124,0);
              puStack_194 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_124,0);
              uVar11 = UnityEngine.Rect::get_height(&uStack_124,0);
              puVar27 = puVar19;
              uVar31 = CONCAT44(&uStack_124,uVar13);
              if (param_2 != (undefined4 *)0x0) {
                uVar30 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                uStack_1d0 = 0;
                uVar28 = FloatVectorMult(CONCAT44(puVar26,puVar26),uVar30,2,0x20);
                uVar28 = FloatVectorSub(CONCAT44(iStack_198,iStack_198),uVar28,2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar30,2,0x20);
                uStack_1d4 = (uint)uVar30;
                UIComboBox::SetClipRect(uStack_1d4,param_2,uStack_190,(int)uVar28,puStack_194);
                param_2 = puVar19;
LAB_002056e2:
                iStack_1a8 = extraout_r2 + 0x10;
                uVar17 = 0;
                puStack_1a0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_19c = (int *)PTR_DAT_0127ccd8;
                puStack_1ac = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar26 = *(undefined4 **)(uVar13 + 0x50);
                  if (*(int *)(iVar24 + 0xc) <= (int)uVar17) break;
                  uStack_190 = uVar17;
                  puVar27 = (undefined4 *)func_0x00e919f4(*puStack_1a0);
                  UIComboBox.UIItemIcon::_ctor(puVar27,puVar26,0);
                  uVar31 = (ulonglong)uVar13;
                  if (puVar27 == (undefined4 *)0x0) goto LAB_00205930;
                  uVar17 = param_2[3];
                  iVar12 = puVar27[0xf];
                  if (uVar17 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar17 = param_2[3];
                  }
                  if (uVar17 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar26 = (undefined4 *)0x0;
                  uVar31 = (ulonglong)uVar13;
                  if (iVar12 == 0) goto LAB_00205930;
                  uStack_1d4 = 0;
                  UIImage::AddObject(iVar12,puStack_1a4,*(undefined1 *)((int)param_2 + 0x11),
                                     *(undefined1 *)((int)param_2 + 0x13));
                  puVar26 = (undefined4 *)puVar27[0xf];
                  uVar31 = (ulonglong)uVar13;
                  if (puVar26 == (undefined4 *)0x0) goto LAB_00205930;
                  UIImage::GetObjectRect(&uStack_154,puVar26,0);
                  uStack_1d4 = uStack_148;
                  uStack_1d0 = 0;
                  UIImage::set_Rect(puVar26,uStack_154,uStack_150,uStack_14c);
                  iStack_198 = puVar27[0x10];
                  if (*(uint *)(iVar24 + 0xc) <= uStack_190) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *piStack_19c;
                  puStack_194 = param_2;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *piStack_19c;
                  }
                  uVar31 = (ulonglong)uVar13;
                  if (puVar27[0xf] == 0) goto LAB_00205930;
                  iVar12 = *(int *)(iVar12 + 0x50);
                  puVar26 = &uStack_164;
                  iVar24 = *(int *)(iVar12 + 0xf4);
                  uVar17 = *(uint *)(iVar12 + 0xf8);
                  uVar14 = *(undefined4 *)(iVar12 + 0xfc);
                  param_2 = *(undefined4 **)(iVar12 + 0x100);
                  UIImage::get_Rect(puVar26,puVar27[0xf],0);
                  uStack_134 = uStack_164;
                  uStack_130 = uStack_160;
                  uStack_12c = uStack_15c;
                  uStack_128 = uStack_158;
                  uVar11 = UnityEngine.Rect::get_width(&uStack_134,0);
                  uVar31 = CONCAT44(uVar17,uVar14);
                  if (iStack_198 == 0) goto LAB_00205930;
                  uStack_1c4 = 0;
                  uStack_1d4 = uVar17;
                  uStack_1d0 = uVar14;
                  puStack_1cc = param_2;
                  uStack_1c8 = uVar11;
                  FrUIText::Set(uVar11,iStack_198,*puStack_1ac,
                                *(undefined4 *)(iStack_1a8 + uStack_190 * 4),iVar24);
                  uVar31 = CONCAT44(uVar17,uVar14);
                  if (puVar27[0x10] == 0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(puVar27[0x10],3,0);
                  iVar24 = iStack_1b0;
                  uVar13 = uStack_1b4;
                  uVar31 = CONCAT44(uVar17,uStack_1b4);
                  if (puVar27[0xf] == 0) goto LAB_00205930;
                  puVar26 = (undefined4 *)puVar27[0x10];
                  UIImage::get_Rect(&uStack_174,puVar27[0xf],0);
                  param_2 = puStack_194;
                  uVar31 = (ulonglong)uVar13;
                  if (puVar26 == (undefined4 *)0x0) goto LAB_00205930;
                  uStack_1d4 = uStack_168;
                  uStack_1d0 = 0;
                  FrUIText::set_Rect(puVar26,uStack_174,uStack_170,uStack_16c);
                  iVar12 = *(int *)(uVar13 + 0x50);
                  uVar31 = (ulonglong)uVar13;
                  if (iVar12 == 0) goto LAB_00205930;
                  uStack_1d4 = *(uint *)(iVar12 + 0x68);
                  uStack_1d0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar27,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x60),
                             *(undefined4 *)(iVar12 + 100));
                  UIControl::set_Visible(puVar27,0,0);
                  UIControl::set_Enable(puVar27,0,0);
                  uStack_178 = 0;
                  uStack_17c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_17c,0xc1a00000,0,0);
                  puVar27[0x11] = uStack_17c;
                  puVar27[0x12] = uStack_178;
                  uVar31 = (ulonglong)uVar13;
                  if (puVar27[0xf] == 0) goto LAB_00205930;
                  UIImage::get_Rect(&uStack_18c,puVar27[0xf],0);
                  uStack_1d4 = uStack_180;
                  uStack_1d0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar27,uStack_18c,uStack_188,uStack_184);
                  uVar31 = (ulonglong)uVar13;
                  if (*(int *)(uVar13 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&uStack_114,0x11);
                  (*(code *)*puStack_110)(uStack_114,puVar27);
                  uVar17 = uStack_190 + 1;
                }
                uVar31 = (ulonglong)uVar13;
                if (puVar26 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar26,0,0);
                  uVar31 = (ulonglong)uVar13;
                  if (*(int *)(uVar13 + 0x50) != 0) {
                    UIControl::set_Enable(*(int *)(uVar13 + 0x50),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_194 = puVar19;
              if (param_2 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(param_2,0,0);
                param_2 = &uStack_124;
                puVar27 = *(undefined4 **)(uVar13 + 0x50);
                uStack_190 = UnityEngine.Rect::get_x(param_2,0);
                uVar11 = UnityEngine.Rect::get_y(param_2,0);
                puVar26 = (undefined4 *)UnityEngine.Rect::get_height(param_2,0);
                iStack_198 = UnityEngine.Rect::get_width(param_2,0);
                uVar14 = UnityEngine.Rect::get_height(param_2,0);
                uVar31 = CONCAT44(uVar11,uVar13);
                if (puVar27 != (undefined4 *)0x0) {
                  uVar28 = FloatVectorAdd(CONCAT44(uVar11,uVar11),CONCAT44(puVar26,puVar26),2);
                  uStack_1d0 = 0;
                  uVar30 = FixedToFP(CONCAT44((int)((ulonglong)uVar28 >> 0x20),
                                              *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                  uVar30 = FloatVectorMult(CONCAT44(uVar14,uVar14),uVar30,2,0x20);
                  uStack_1d4 = (uint)uVar30;
                  UIComboBox::SetClipRect(uStack_1d4,puVar27,uStack_190,(int)uVar28,iStack_198);
                  param_2 = puStack_194;
                  goto LAB_002056e2;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar28 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar28 >> 0x20);
  uVar17 = (uint)uVar28;
  uStack_1d8 = 0x205935;
  uVar13 = 0x141e5a8;
  uStack_1fc = unaff_d8;
  iStack_1f4 = iVar24;
  puStack_1f0 = puVar27;
  puStack_1e8 = param_2;
  puStack_1e4 = puVar26;
  piStack_1dc = aiStack_ec;
  uVar7 = uVar31;
  if (cRam0141e5a8 == '\0') {
    uStack_1ec = (int)uVar31;
    uStack_1e0 = (int)(uVar31 >> 0x20);
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    cRam0141e5a8 = '\x01';
  }
  uStack_1e0 = (undefined4)(uVar7 >> 0x20);
  uStack_1ec = (undefined4)uVar7;
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar26 = &uStack_214;
  uStack_214 = 0;
  uStack_224 = 0;
  uStack_210 = uStack_220;
  uStack_20c = uStack_21c;
  uStack_208 = uStack_218;
  uVar30 = uVar28;
  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
  if (*(int *)(uVar17 + 0x58) != 0) {
    UIComboBox::Clear(*(int *)(uVar17 + 0x58),0);
    iVar24 = Res2DManager::GetInstance(0,0);
    uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
    if (iVar24 != 0) {
      uVar13 = *(uint *)(iVar24 + 0x1c);
    }
    uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
    if (iVar24 != 0 && uVar13 != 0) {
      if (*(uint *)(uVar13 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
      uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
      if (iVar12 != 0) {
        uVar18 = *(uint *)(iVar12 + 0xc);
        uVar13 = *(uint *)(uVar13 + 0x20);
        if (uVar18 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar18 = *(uint *)(iVar12 + 0xc);
        }
        if (uVar18 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
        uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
        if (uVar13 != 0) {
          uStack_2c8 = (uint)*(byte *)(iVar12 + 0x12);
          uStack_2c4 = 0;
          UnitUI::GetModulePositionRect(&uStack_234,uVar13,0,*(undefined1 *)(iVar12 + 0x11));
          uStack_214 = uStack_234;
          uStack_210 = uStack_230;
          uStack_20c = uStack_22c;
          uStack_208 = uStack_228;
          piStack_290 = (int *)PTR_DAT_0127ccd8;
          iVar24 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar24 = *piStack_290;
          }
          iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0xa8);
          uVar11 = UnityEngine.Rect::get_y(&uStack_214,0);
          uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
          uVar31 = CONCAT44(iVar24,(int)uVar31);
          uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
          if (iVar24 != 0) {
            unaff_d8 = CONCAT44(uVar11,uVar11);
            uVar11 = UnityEngine.Rect::get_height(&uStack_214,0);
            uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
            iVar25 = *(int *)(uVar17 + 0x58);
            uVar29 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar24 + 0xc)),0,0,0,0x20);
            uVar29 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar29,2,0x20);
            uVar29 = FloatVectorSub(unaff_d8,uVar29,2,0x20);
            uStack_298 = uVar13;
            iStack_280 = iVar24;
            if (10.0 <= (float)uVar29) {
              iStack_284 = UnityEngine.Rect::get_x(&uStack_214,0);
              uVar11 = UnityEngine.Rect::get_y(&uStack_214,0);
              puVar26 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_214,0);
              uStack_288 = UnityEngine.Rect::get_width(&uStack_214,0);
              uVar14 = UnityEngine.Rect::get_height(&uStack_214,0);
              uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
              uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
              uVar13 = uVar17;
              uVar31 = CONCAT44(uVar11,iVar25);
              uVar30 = CONCAT44(iVar12,&uStack_214);
              if (iVar25 != 0) {
                uVar29 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iStack_280 + 0xc)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorMult(CONCAT44(puVar26,puVar26),uVar29,2,0x20);
                uVar30 = FloatVectorSub(CONCAT44(uVar11,uVar11),uVar30,2,0x20);
                uVar11 = (undefined4)uVar30;
                uVar30 = FloatVectorMult(CONCAT44(uVar14,uVar14),uVar29,2,0x20);
                uStack_2c8 = (uint)uVar30;
LAB_00205b8c:
                iVar24 = iStack_280;
                puVar19 = &uStack_214;
                uStack_2c4 = 0;
                UIComboBox::SetClipRect(uStack_2c8,iVar25,iStack_284,uVar11,uStack_288);
                iStack_29c = iVar24 + 0x10;
                puVar26 = (undefined4 *)0x0;
                puStack_294 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_2a0 = (int *)PTR_DAT_0127ca98;
                puStack_2a4 = (undefined4 *)PTR_DAT_0127d408;
                uVar29 = uVar28;
                while( true ) {
                  uStack_2ac = (undefined4)((ulonglong)uVar29 >> 0x20);
                  uStack_2a8 = (uint)uVar29;
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  iVar24 = (int)((ulonglong)uVar28 >> 0x20);
                  uVar13 = (uint)uVar28;
                  uVar17 = *(uint *)(uVar13 + 0x58);
                  if (*(int *)(iStack_280 + 0xc) <= (int)puVar26) break;
                  puVar19 = (undefined4 *)func_0x00e919f4(*puStack_294);
                  UIComboBox.UIItemIcon::_ctor(puVar19,uVar17,0);
                  uVar18 = uStack_298;
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar31 = (ulonglong)uVar17 << 0x20;
                  uVar30 = CONCAT44(iVar24,puVar19);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  if (puVar19 == (undefined4 *)0x0) goto LAB_00205e08;
                  uVar13 = *(uint *)(iVar24 + 0xc);
                  iVar12 = puVar19[0xf];
                  if (uVar13 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar13 = *(uint *)(iVar24 + 0xc);
                  }
                  if (uVar13 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar13 = uVar18;
                  uVar31 = 0;
                  uVar30 = CONCAT44(iVar24,puVar19);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  if (iVar12 == 0) goto LAB_00205e08;
                  uStack_2c8 = 0;
                  UIImage::AddObject(iVar12,uVar18,*(undefined1 *)(iVar24 + 0x11),
                                     *(undefined1 *)(iVar24 + 0x13));
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar17 = puVar19[0xf];
                  uVar31 = (ulonglong)uVar17 << 0x20;
                  uVar30 = CONCAT44(iVar24,puVar19);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  if (uVar17 == 0) goto LAB_00205e08;
                  UIImage::GetObjectRect(&uStack_244,uVar17,0);
                  uStack_2c8 = uStack_238;
                  uStack_2c4 = 0;
                  UIImage::set_Rect(uVar17,uStack_244,uStack_240,uStack_23c);
                  iStack_284 = puVar19[0x10];
                  if (*(undefined4 **)(iStack_280 + 0xc) <= puVar26) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_2a0 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_2a0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_28c = puVar26;
                  uStack_288 = System.Convert::ToString
                                         (0,*(undefined4 *)(iStack_29c + (int)puVar26 * 4),0);
                  iVar12 = *piStack_290;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *piStack_290;
                  }
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar31 = (ulonglong)uVar17 << 0x20;
                  uVar30 = CONCAT44(iVar24,puVar19);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  if (puVar19[0xf] == 0) goto LAB_00205e08;
                  iVar24 = *(int *)(iVar12 + 0x50);
                  puVar26 = *(undefined4 **)(iVar24 + 0xf4);
                  uVar13 = *(uint *)(iVar24 + 0xf8);
                  uVar14 = *(undefined4 *)(iVar24 + 0xfc);
                  uVar15 = *(undefined4 *)(iVar24 + 0x100);
                  UIImage::get_Rect(&uStack_254,puVar19[0xf],0);
                  uStack_224 = uStack_254;
                  uStack_220 = uStack_250;
                  uStack_21c = uStack_24c;
                  uStack_218 = uStack_248;
                  uVar11 = UnityEngine.Rect::get_width(&uStack_224,0);
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar31 = CONCAT44(&uStack_254,uVar15);
                  uVar30 = CONCAT44(uVar14,puVar19);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  if (iStack_284 == 0) goto LAB_00205e08;
                  uStack_2b8 = 0;
                  uStack_2c8 = uVar13;
                  uStack_2c4 = uVar14;
                  uStack_2c0 = uVar15;
                  uStack_2bc = uVar11;
                  FrUIText::Set(uVar11,iStack_284,*puStack_2a4,uStack_288,puVar26);
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar31 = CONCAT44(&uStack_254,uVar15);
                  uVar30 = CONCAT44(uVar14,puVar19);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  if (puVar19[0x10] == 0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(puVar19[0x10],3,0);
                  uVar13 = uStack_2a8;
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar28 = CONCAT44(uStack_2ac,uStack_2a8);
                  uVar6 = CONCAT44(uStack_2ac,puVar19);
                  uVar5 = CONCAT44(uStack_2ac,puVar19);
                  uVar4 = CONCAT44(uStack_2ac,puVar19);
                  uVar3 = CONCAT44(uStack_2ac,puVar19);
                  uVar31 = CONCAT44(&uStack_254,uVar15);
                  uVar30 = CONCAT44(uStack_2ac,puVar19);
                  uVar29 = uVar28;
                  if (puVar19[0xf] == 0) goto LAB_00205e08;
                  uVar17 = puVar19[0x10];
                  UIImage::get_Rect(&uStack_264,puVar19[0xf],0);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar31 = (ulonglong)uVar17 << 0x20;
                  uVar30 = uVar3;
                  if (uVar17 == 0) goto LAB_00205e08;
                  uStack_2c8 = uStack_258;
                  uStack_2c4 = 0;
                  FrUIText::set_Rect(uVar17,uStack_264,uStack_260,uStack_25c);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  iVar24 = *(int *)(uVar13 + 0x58);
                  uVar31 = (ulonglong)uVar17 << 0x20;
                  uVar30 = uVar4;
                  if (iVar24 == 0) goto LAB_00205e08;
                  uStack_2c8 = *(uint *)(iVar24 + 0x68);
                  uStack_2c4 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar19,*(undefined4 *)(iVar24 + 0x5c),*(undefined4 *)(iVar24 + 0x60),
                             *(undefined4 *)(iVar24 + 100));
                  UIControl::set_Visible(puVar19,0,0);
                  UIControl::set_Enable(puVar19,0,0);
                  uStack_268 = 0;
                  uStack_26c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_26c,0xc1a00000,0,0);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  puVar19[0x11] = uStack_26c;
                  puVar19[0x12] = uStack_268;
                  uVar31 = (ulonglong)uVar17 << 0x20;
                  uVar30 = uVar5;
                  if (puVar19[0xf] == 0) goto LAB_00205e08;
                  UIImage::get_Rect(&uStack_27c,puVar19[0xf],0);
                  uStack_2c8 = uStack_270;
                  uStack_2c4 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar19,uStack_27c,uStack_278,uStack_274);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar31 = (ulonglong)uVar17 << 0x20;
                  uVar30 = uVar6;
                  if (*(int *)(uVar13 + 0x58) == 0) goto LAB_00205e08;
                  func_0x00e97d5c(&uStack_204,0x11);
                  (*(code *)*puStack_200)(uStack_204,puVar19);
                  uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                  puVar26 = (undefined4 *)((int)puStack_28c + 1);
                }
                uVar31 = (ulonglong)uVar17 << 0x20;
                uVar30 = CONCAT44(iVar24,puVar19);
                if (uVar17 != 0) {
                  UIComboBox::SetSelection(uVar17,0,0);
                  return;
                }
              }
            }
            else {
              uVar31 = CONCAT44(iVar24,iVar25);
              uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
              if (iVar25 != 0) {
                UIComboBox::SetComboBox(iVar25,0,0);
                iVar25 = *(int *)(uVar17 + 0x58);
                iStack_284 = UnityEngine.Rect::get_x(&uStack_214,0);
                uVar18 = UnityEngine.Rect::get_y(&uStack_214,0);
                puVar26 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_214,0);
                uStack_288 = UnityEngine.Rect::get_width(&uStack_214,0);
                uVar14 = UnityEngine.Rect::get_height(&uStack_214,0);
                uVar7 = CONCAT44(uStack_1e0,uStack_1ec);
                uVar13 = uVar17;
                uVar31 = (ulonglong)uVar18 << 0x20;
                uVar30 = CONCAT44(iVar12,&uStack_214);
                uVar29 = CONCAT44(uStack_2ac,uStack_2a8);
                if (iVar25 != 0) {
                  uVar30 = FloatVectorAdd(CONCAT44(uVar18,uVar18),CONCAT44(puVar26,puVar26),2);
                  uVar11 = (undefined4)uVar30;
                  uVar30 = FixedToFP(CONCAT44((int)((ulonglong)uVar30 >> 0x20),
                                              *(undefined4 *)(iStack_280 + 0xc)),0,0,0,0x20);
                  uVar30 = FloatVectorMult(CONCAT44(uVar14,uVar14),uVar30,2,0x20);
                  uStack_2c8 = (uint)uVar30;
                  goto LAB_00205b8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  uStack_2ac = (undefined4)((ulonglong)uVar29 >> 0x20);
  uStack_2a8 = (uint)uVar29;
  uStack_1e0 = (undefined4)(uVar7 >> 0x20);
  uStack_1ec = (undefined4)uVar7;
  iVar24 = (int)(uVar31 >> 0x20);
  lVar32 = func_0x00e899f0();
  uVar17 = (uint)((ulonglong)lVar32 >> 0x20);
  iVar12 = (int)lVar32;
  uStack_2cc = 0x205e0d;
  puVar19 = (undefined4 *)0x141e5ac;
  uStack_398 = extraout_r2_00;
  uStack_394 = uVar17;
  uStack_2f0 = unaff_d8;
  puStack_2e8 = puVar26;
  uStack_2d8 = uVar13;
  ppiStack_2d0 = &piStack_1dc;
  if (cRam0141e5ac == '\0') {
    uStack_2e4 = (int)uVar30;
    uStack_2e0 = (int)uVar31;
    uStack_2dc = (int)((ulonglong)uVar30 >> 0x20);
    iStack_2d4 = iVar24;
    uVar11 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
    uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    cRam0141e5ac = '\x01';
  }
  iStack_2d4 = (int)(uVar31 >> 0x20);
  uStack_2e0 = (undefined4)uVar31;
  uStack_2dc = (undefined4)((ulonglong)uVar30 >> 0x20);
  uStack_2e4 = (undefined4)uVar30;
  uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar26 = &uStack_308;
  uStack_308 = 0;
  uStack_318 = 0;
  uVar13 = extraout_r2_00;
  uStack_304 = uStack_314;
  uStack_300 = uStack_310;
  uStack_2fc = uStack_30c;
  if (*(int *)(iVar12 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(iVar12 + 0x5c),0);
    iVar25 = Res2DManager::GetInstance(0,0);
    uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
    uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
    if (iVar25 != 0) {
      puVar19 = *(undefined4 **)(iVar25 + 0x1c);
    }
    if (iVar25 != 0 && puVar19 != (undefined4 *)0x0) {
      if ((uint)puVar19[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
      uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
      if (uVar17 != 0) {
        uVar18 = *(uint *)(uVar17 + 0xc);
        iVar24 = puVar19[8];
        if (uVar18 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar18 = *(uint *)(uVar17 + 0xc);
        }
        if (uVar18 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
        uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
        if (iVar24 != 0) {
          puVar19 = &uStack_328;
          uStack_3b8 = (uint)*(byte *)(uVar17 + 0x12);
          uStack_3b4 = 0;
          UnitUI::GetModulePositionRect(puVar19,iVar24,0,*(undefined1 *)(uVar17 + 0x11));
          uStack_308 = uStack_328;
          uStack_304 = uStack_324;
          uStack_300 = uStack_320;
          uStack_2fc = uStack_31c;
          uVar11 = UnityEngine.Rect::get_y(puVar26,0);
          uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
          uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
          if (extraout_r2_00 != 0) {
            unaff_d8 = CONCAT44(uVar11,uVar11);
            uVar11 = UnityEngine.Rect::get_height(&uStack_308,0);
            uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
            uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
            puVar26 = *(undefined4 **)(iVar12 + 0x5c);
            uVar28 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar28 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar28,2,0x20);
            uVar28 = FloatVectorSub(unaff_d8,uVar28,2,0x20);
            iStack_388 = iVar24;
            if (10.0 <= (float)uVar28) {
              uStack_374 = UnityEngine.Rect::get_x(&uStack_308,0);
              iStack_37c = UnityEngine.Rect::get_y(&uStack_308,0);
              puVar19 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_308,0);
              iStack_378 = UnityEngine.Rect::get_width(&uStack_308,0);
              uVar11 = UnityEngine.Rect::get_height(&uStack_308,0);
              uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
              uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
              iVar24 = iVar12;
              lVar32 = CONCAT44(uVar17,&uStack_308);
              if (puVar26 != (undefined4 *)0x0) {
                uVar30 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_00 + 0xc)),0,
                                   0,0,0x20);
                uStack_3b4 = 0;
                uVar28 = FloatVectorMult(CONCAT44(puVar19,puVar19),uVar30,2,0x20);
                uVar28 = FloatVectorSub(CONCAT44(iStack_37c,iStack_37c),uVar28,2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar30,2,0x20);
                uStack_3b8 = (uint)uVar30;
                UIComboBox::SetClipRect(uStack_3b8,puVar26,uStack_374,(int)uVar28,iStack_378);
LAB_0020605a:
                iStack_38c = extraout_r2_00 + 0x10;
                uVar18 = 0;
                puStack_384 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_380 = (int *)PTR_DAT_0127ccd8;
                puStack_390 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  puVar19 = *(undefined4 **)(iVar24 + 0x5c);
                  if (*(int *)(uVar13 + 0xc) <= (int)uVar18) break;
                  uStack_374 = uVar18;
                  puVar26 = (undefined4 *)func_0x00e919f4(*puStack_384);
                  UIComboBox.UIItemIcon::_ctor(puVar26,puVar19,0);
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  lVar32 = (ulonglong)uVar17 << 0x20;
                  if (puVar26 == (undefined4 *)0x0) goto LAB_0020629e;
                  uVar18 = *(uint *)(uVar17 + 0xc);
                  iVar12 = puVar26[0xf];
                  if (uVar18 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar18 = *(uint *)(uVar17 + 0xc);
                  }
                  if (uVar18 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  puVar19 = (undefined4 *)0x0;
                  lVar32 = (ulonglong)uVar17 << 0x20;
                  if (iVar12 == 0) goto LAB_0020629e;
                  uStack_3b8 = 0;
                  UIImage::AddObject(iVar12,iStack_388,*(undefined1 *)(uVar17 + 0x11),
                                     *(undefined1 *)(uVar17 + 0x13));
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  puVar19 = (undefined4 *)puVar26[0xf];
                  lVar32 = (ulonglong)uVar17 << 0x20;
                  if (puVar19 == (undefined4 *)0x0) goto LAB_0020629e;
                  UIImage::GetObjectRect(&uStack_338,puVar19,0);
                  uStack_3b8 = uStack_32c;
                  uStack_3b4 = 0;
                  UIImage::set_Rect(puVar19,uStack_338,uStack_334,uStack_330);
                  iStack_37c = puVar26[0x10];
                  if (*(uint *)(uVar13 + 0xc) <= uStack_374) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *piStack_380;
                  iStack_378 = iVar24;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *piStack_380;
                  }
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  lVar32 = (ulonglong)uVar17 << 0x20;
                  if (puVar26[0xf] == 0) goto LAB_0020629e;
                  iVar24 = *(int *)(iVar12 + 0x50);
                  puVar19 = &uStack_348;
                  uVar15 = *(undefined4 *)(iVar24 + 0xf4);
                  uVar13 = *(uint *)(iVar24 + 0xf8);
                  uVar14 = *(undefined4 *)(iVar24 + 0xfc);
                  iVar24 = *(int *)(iVar24 + 0x100);
                  UIImage::get_Rect(puVar19,puVar26[0xf],0);
                  uStack_318 = uStack_348;
                  uStack_314 = uStack_344;
                  uStack_310 = uStack_340;
                  uStack_30c = uStack_33c;
                  uVar11 = UnityEngine.Rect::get_width(&uStack_318,0);
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  lVar32 = CONCAT44(uVar15,uVar14);
                  if (iStack_37c == 0) goto LAB_0020629e;
                  uStack_3a8 = 0;
                  uStack_3b8 = uVar13;
                  uStack_3b4 = uVar14;
                  iStack_3b0 = iVar24;
                  uStack_3ac = uVar11;
                  FrUIText::Set(uVar11,iStack_37c,*puStack_390,
                                *(undefined4 *)(iStack_38c + uStack_374 * 4),uVar15);
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  lVar32 = CONCAT44(uVar15,uVar14);
                  if (puVar26[0x10] == 0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(puVar26[0x10],3,0);
                  uVar17 = uStack_394;
                  uVar13 = uStack_398;
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  lVar32 = CONCAT44(uStack_394,uVar14);
                  if (puVar26[0xf] == 0) goto LAB_0020629e;
                  puVar19 = (undefined4 *)puVar26[0x10];
                  UIImage::get_Rect(&uStack_358,puVar26[0xf],0);
                  iVar24 = iStack_378;
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  lVar32 = (ulonglong)uVar17 << 0x20;
                  if (puVar19 == (undefined4 *)0x0) goto LAB_0020629e;
                  uStack_3b8 = uStack_34c;
                  uStack_3b4 = 0;
                  FrUIText::set_Rect(puVar19,uStack_358,uStack_354,uStack_350);
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  iVar12 = *(int *)(iVar24 + 0x5c);
                  lVar32 = (ulonglong)uVar17 << 0x20;
                  if (iVar12 == 0) goto LAB_0020629e;
                  uStack_3b8 = *(uint *)(iVar12 + 0x68);
                  uStack_3b4 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar26,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x60),
                             *(undefined4 *)(iVar12 + 100));
                  UIControl::set_Visible(puVar26,0,0);
                  UIControl::set_Enable(puVar26,0,0);
                  uStack_35c = 0;
                  uStack_360 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_360,0xc1700000,0,0);
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  puVar26[0x11] = uStack_360;
                  puVar26[0x12] = uStack_35c;
                  lVar32 = (ulonglong)uVar17 << 0x20;
                  if (puVar26[0xf] == 0) goto LAB_0020629e;
                  UIImage::get_Rect(&uStack_370,puVar26[0xf],0);
                  uStack_3b8 = uStack_364;
                  uStack_3b4 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar26,uStack_370,uStack_36c,uStack_368);
                  uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
                  uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
                  lVar32 = (ulonglong)uVar17 << 0x20;
                  if (*(int *)(iVar24 + 0x5c) == 0) goto LAB_0020629e;
                  func_0x00e97d5c(&uStack_2f8,0x11);
                  (*(code *)*puStack_2f4)(uStack_2f8,puVar26);
                  uVar18 = uStack_374 + 1;
                }
                lVar32 = (ulonglong)uVar17 << 0x20;
                if (puVar19 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar19,0,0);
                  return;
                }
              }
            }
            else if (puVar26 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar26,0,0);
              puVar26 = &uStack_308;
              iVar25 = *(int *)(iVar12 + 0x5c);
              iStack_378 = iVar12;
              uStack_374 = UnityEngine.Rect::get_x(puVar26,0);
              uVar11 = UnityEngine.Rect::get_y(puVar26,0);
              puVar19 = (undefined4 *)UnityEngine.Rect::get_height(puVar26,0);
              iStack_37c = UnityEngine.Rect::get_width(puVar26,0);
              uVar14 = UnityEngine.Rect::get_height(puVar26,0);
              uVar31 = CONCAT44(iStack_2d4,uStack_2e0);
              uVar30 = CONCAT44(uStack_2dc,uStack_2e4);
              iVar24 = 0;
              lVar32 = CONCAT44(uVar17,uVar11);
              if (iVar25 != 0) {
                uVar28 = FloatVectorAdd(CONCAT44(uVar11,uVar11),CONCAT44(puVar19,puVar19),2);
                uStack_3b4 = 0;
                uVar30 = FixedToFP(CONCAT44((int)((ulonglong)uVar28 >> 0x20),
                                            *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
                uVar30 = FloatVectorMult(CONCAT44(uVar14,uVar14),uVar30,2,0x20);
                uStack_3b8 = (uint)uVar30;
                UIComboBox::SetClipRect(uStack_3b8,iVar25,uStack_374,(int)uVar28,iStack_37c);
                iVar24 = iStack_378;
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  iStack_2d4 = (int)(uVar31 >> 0x20);
  uStack_2e0 = (undefined4)uVar31;
  uStack_2dc = (undefined4)((ulonglong)uVar30 >> 0x20);
  uStack_2e4 = (undefined4)uVar30;
  uVar28 = func_0x00e899f0();
  iVar25 = (int)((ulonglong)uVar28 >> 0x20);
  puVar27 = (undefined4 *)uVar28;
  uStack_3bc = 0x2062a3;
  iVar12 = 0x141e5b0;
  uStack_3e0 = unaff_d8;
  puStack_3d8 = puVar26;
  uStack_3d0 = uVar13;
  puStack_3cc = puVar19;
  iStack_3c4 = iVar24;
  pppiStack_3c0 = &ppiStack_2d0;
  if (cRam0141e5b0 == '\0') {
    uStack_3d4 = (int)((ulonglong)lVar32 >> 0x20);
    uStack_3c8 = (int)lVar32;
    uVar11 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    cRam0141e5b0 = '\x01';
  }
  uStack_3d4 = (undefined4)((ulonglong)lVar32 >> 0x20);
  uStack_3c8 = (undefined4)lVar32;
  uStack_404 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_400 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3f8 = 0;
  uStack_408 = 0;
  puVar26 = puVar27;
  uStack_3f4 = uStack_404;
  uStack_3f0 = uStack_400;
  uStack_3ec = uStack_3fc;
  if (puVar27[0x18] != 0) {
    UIComboBox::Clear(puVar27[0x18],0);
    iVar24 = Res2DManager::GetInstance(0,0);
    lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
    if (iVar24 != 0) {
      iVar12 = *(int *)(iVar24 + 0x1c);
    }
    if (iVar24 != 0 && iVar12 != 0) {
      if (*(uint *)(iVar12 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
      if (iVar25 != 0) {
        uVar13 = *(uint *)(iVar25 + 0xc);
        iVar24 = *(int *)(iVar12 + 0x20);
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(iVar25 + 0xc);
        }
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
        if (iVar24 != 0) {
          UnitUI::GetModulePositionRect(&uStack_418,iVar24,0,*(undefined1 *)(iVar25 + 0x11));
          uStack_3f8 = uStack_418;
          uStack_3f4 = uStack_414;
          uStack_3f0 = uStack_410;
          uStack_3ec = uStack_40c;
          uVar11 = UnityEngine.Rect::get_y(&uStack_3f8,0);
          lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
          if (extraout_r2_01 != 0) {
            unaff_d8 = CONCAT44(uVar11,uVar11);
            uVar11 = UnityEngine.Rect::get_height(&uStack_3f8,0);
            lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
            iVar12 = puVar27[0x18];
            uVar28 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,
                               0x20);
            uVar28 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar28,2,0x20);
            uVar28 = FloatVectorSub(unaff_d8,uVar28,2,0x20);
            if (10.0 <= (float)uVar28) {
              puVar26 = &uStack_3f8;
              uVar11 = UnityEngine.Rect::get_x(puVar26,0);
              uVar14 = UnityEngine.Rect::get_y(puVar26,0);
              uVar15 = UnityEngine.Rect::get_height(puVar26,0);
              uVar20 = UnityEngine.Rect::get_width(puVar26,0);
              uVar21 = UnityEngine.Rect::get_height(puVar26,0);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (iVar12 == 0) goto LAB_00206736;
              uVar30 = FixedToFP(CONCAT44(extraout_s1_07,*(undefined4 *)(extraout_r2_01 + 0xc)),0,0,
                                 0,0x20);
              uVar28 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar30,2,0x20);
              uVar28 = FloatVectorSub(CONCAT44(uVar14,uVar14),uVar28,2,0x20);
              uVar30 = FloatVectorMult(CONCAT44(uVar21,uVar21),uVar30,2,0x20);
              UIComboBox::SetClipRect((int)uVar30,iVar12,uVar11,(int)uVar28,uVar20);
            }
            else {
              if (iVar12 == 0) goto LAB_00206736;
              UIComboBox::SetComboBox(iVar12,0,0);
              iVar12 = puVar27[0x18];
              uVar11 = UnityEngine.Rect::get_x(&uStack_3f8,0);
              puVar26 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_3f8,0);
              uVar14 = UnityEngine.Rect::get_height(&uStack_3f8,0);
              uVar15 = UnityEngine.Rect::get_width(&uStack_3f8,0);
              uVar20 = UnityEngine.Rect::get_height(&uStack_3f8,0);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (iVar12 == 0) goto LAB_00206736;
              uVar28 = FloatVectorAdd(CONCAT44(puVar26,puVar26),CONCAT44(uVar14,uVar14),2);
              uVar30 = FixedToFP(CONCAT44((int)((ulonglong)uVar28 >> 0x20),
                                          *(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,0x20);
              uVar30 = FloatVectorMult(CONCAT44(uVar20,uVar20),uVar30,2,0x20);
              UIComboBox::SetClipRect((int)uVar30,iVar12,uVar11,(int)uVar28,uVar15);
            }
            puVar10 = PTR_DAT_0127ef98;
            puVar9 = PTR_DAT_0127d408;
            puVar8 = PTR_DAT_0127ccd8;
            uVar13 = 0;
            while( true ) {
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              puVar26 = (undefined4 *)0x0;
              iVar12 = puVar27[0x18];
              if (*(int *)(extraout_r2_01 + 0xc) <= (int)uVar13) break;
              iVar16 = func_0x00e919f4(*(undefined4 *)puVar10);
              UIComboBox.UIItemIcon::_ctor(iVar16,iVar12,0);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (iVar16 == 0) goto LAB_00206736;
              uVar17 = *(uint *)(iVar25 + 0xc);
              iVar12 = *(int *)(iVar16 + 0x3c);
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar25 + 0xc);
              }
              if (uVar17 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (iVar12 == 0) goto LAB_00206736;
              UIImage::AddObject(iVar12,iVar24,*(undefined1 *)(iVar25 + 0x11),
                                 *(undefined1 *)(iVar25 + 0x13));
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              iVar12 = *(int *)(iVar16 + 0x3c);
              if (iVar12 == 0) goto LAB_00206736;
              UIImage::GetObjectRect(&uStack_428,iVar12,0);
              UIImage::set_Rect(iVar12,uStack_428,uStack_424,uStack_420);
              iVar12 = *(int *)(iVar16 + 0x40);
              if (*(uint *)(extraout_r2_01 + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar22 = *(int *)puVar8;
              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar22 = *(int *)puVar8;
              }
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_00206736;
              uVar14 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0xf4);
              puVar26 = *(undefined4 **)(*(int *)(iVar22 + 0x50) + 0xfc);
              UIImage::get_Rect(&uStack_438,*(int *)(iVar16 + 0x3c),0);
              uStack_408 = uStack_438;
              uStack_404 = uStack_434;
              uStack_400 = uStack_430;
              uStack_3fc = uStack_42c;
              uVar11 = UnityEngine.Rect::get_width(&uStack_408,0);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (iVar12 == 0) goto LAB_00206736;
              FrUIText::Set(uVar11,iVar12,*(undefined4 *)puVar9,
                            *(undefined4 *)(extraout_r2_01 + 0x10 + uVar13 * 4),uVar14);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (*(int *)(iVar16 + 0x40) == 0) goto LAB_00206736;
              FrUIText::set_AlignStyle(*(int *)(iVar16 + 0x40),3,0);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_00206736;
              iVar12 = *(int *)(iVar16 + 0x40);
              UIImage::get_Rect(&uStack_448,*(int *)(iVar16 + 0x3c),0);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              puVar26 = (undefined4 *)0x0;
              if (iVar12 == 0) goto LAB_00206736;
              FrUIText::set_Rect(iVar12,uStack_448,uStack_444,uStack_440);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              iVar12 = puVar27[0x17];
              if (iVar12 == 0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (iVar16,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x60),
                         *(undefined4 *)(iVar12 + 100));
              UIControl::set_Visible(iVar16,0,0);
              UIControl::set_Enable(iVar16,0,0);
              uStack_44c = 0;
              uStack_450 = 0;
              UnityEngine.Vector2::_ctor(&uStack_450,0xc1700000,0,0);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              *(undefined4 *)(iVar16 + 0x44) = uStack_450;
              *(undefined4 *)(iVar16 + 0x48) = uStack_44c;
              if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_00206736;
              UIImage::get_Rect(&uStack_460,*(int *)(iVar16 + 0x3c),0);
              UIComboBox.UIItemIcon::set_Rect(iVar16,uStack_460,uStack_45c,uStack_458);
              lVar32 = CONCAT44(uStack_3d4,uStack_3c8);
              if (puVar27[0x18] == 0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_3e8,0x11);
              (*(code *)*puStack_3e4)(uStack_3e8,iVar16);
              uVar13 = uVar13 + 1;
            }
            if (iVar12 != 0) {
              UIComboBox::SetSelection(iVar12,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_3d4 = (undefined4)((ulonglong)lVar32 >> 0x20);
  uStack_3c8 = (undefined4)lVar32;
  iVar24 = func_0x00e899f0();
  uStack_50c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_508 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_504 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_520 = (ulonglong)uStack_50c << 0x20;
  uStack_518 = CONCAT44(uStack_504,uStack_508);
  uStack_4f0 = 0;
  uStack_500 = 0;
  uStack_510 = 0;
  uStack_4fc = uStack_50c;
  uStack_4f8 = uStack_508;
  uStack_4f4 = uStack_504;
  uStack_4ec = uStack_50c;
  uStack_4e8 = uStack_508;
  uStack_4e4 = uStack_504;
  uStack_4e0 = unaff_d8;
  iVar12 = Res2DManager::GetInstance(0,0);
  if (iVar12 != 0) {
    puVar26 = *(undefined4 **)(iVar12 + 0x1c);
  }
  if (iVar12 != 0 && puVar26 != (undefined4 *)0x0) {
    if ((uint)puVar26[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar24 + 0x68) != 0) {
      uVar11 = puVar26[8];
      UISliderSwitch::SetBackground(*(int *)(iVar24 + 0x68),uVar11,6,9);
      if (*(int *)(iVar24 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(iVar24 + 0x68),uVar11,6,8);
        iVar25 = *(int *)(iVar24 + 0x68);
        iVar12 = extraout_r1;
        if (iVar25 != 0) {
          iVar12 = *(int *)(iVar25 + 0x54);
        }
        if (iVar25 != 0 && iVar12 != 0) {
          UIImage::get_Rect(&uStack_530,iVar12,0);
          uStack_4f0 = uStack_530;
          uStack_4ec = uStack_52c;
          uStack_4e8 = uStack_528;
          uStack_4e4 = uStack_524;
          uVar28 = UnityEngine.Rect::get_x(&uStack_4f0,0);
          iVar12 = (int)((ulonglong)uVar28 >> 0x20);
          iVar16 = *(int *)(iVar24 + 0x68);
          if (iVar16 != 0) {
            iVar12 = *(int *)(iVar16 + 0x54);
          }
          if (iVar16 != 0 && iVar12 != 0) {
            UIImage::get_Rect(&uStack_540,iVar12,0);
            uStack_500 = uStack_540;
            uStack_4fc = uStack_53c;
            uStack_4f8 = uStack_538;
            uStack_4f4 = uStack_534;
            uVar30 = UnityEngine.Rect::get_y(&uStack_500,0);
            iVar12 = (int)((ulonglong)uVar30 >> 0x20);
            iVar16 = *(int *)(iVar24 + 0x68);
            if (iVar16 != 0) {
              iVar12 = *(int *)(iVar16 + 0x54);
            }
            if (iVar16 != 0 && iVar12 != 0) {
              UIImage::get_Rect(&uStack_550,iVar12,0);
              uStack_510 = uStack_550;
              uStack_50c = uStack_54c;
              uStack_508 = uStack_548;
              uStack_504 = uStack_544;
              uVar11 = UnityEngine.Rect::get_width(&uStack_510,0);
              iVar16 = *(int *)(iVar24 + 0x68);
              iVar12 = 0;
              if (iVar16 != 0) {
                iVar12 = *(int *)(iVar16 + 0x54);
              }
              if (iVar16 != 0 && iVar12 != 0) {
                UIImage::get_Rect(&lStack_560,iVar12,0);
                uVar29 = FloatVectorAdd(CONCAT44(uVar11,uVar11),0xc0000000c0000000,2);
                uVar28 = FloatVectorAdd(CONCAT44((int)uVar28,(int)uVar28),0x3f8000003f800000,2);
                lStack_520 = lStack_560;
                uStack_518 = uStack_558;
                UnityEngine.Rect::get_height(&lStack_520,0);
                UISliderSwitch::SetClipRect(iVar25,(int)uVar28,(int)uVar30,(int)uVar29);
                iVar25 = *(int *)(iVar24 + 0x68);
                iVar12 = extraout_r1_00;
                if (iVar25 != 0) {
                  iVar12 = *(int *)(iVar25 + 0x54);
                }
                if (iVar25 != 0 && iVar12 != 0) {
                  UIImage::get_Rect(auStack_570,iVar12,0);
                  UISliderSwitch::SetScroller(iVar25,0,0x42860000,0x42860000);
                  if (*(int *)(iVar24 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar24 + 0x68),0,0);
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
  iVar24 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
    iVar12 = GameMode::IsCoopMode(iVar12,*(undefined4 *)(iVar24 + 0x84),0);
    if (iVar12 != 1) goto LAB_002069f6;
    if (*(int *)(iVar24 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar24 + 0x58),1,0);
      if (*(int *)(iVar24 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar24 + 0x58),1,0);
        if (*(int *)(iVar24 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar24 + 0x50),1,0);
          if (*(int *)(iVar24 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar24 + 0x50),1,0);
            if (*(int *)(iVar24 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar24 + 0x54),0,0);
              if (*(int *)(iVar24 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar24 + 0x54),0,0);
                if (*(int *)(iVar24 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar24 + 0x54),3,0);
                  if (*(int *)(iVar24 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar24 + 0x5c),0,0);
                    if (*(int *)(iVar24 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar24 + 0x60),0,0);
                      if (*(int *)(iVar24 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar24 + 0x68),0,0);
                        if (*(int *)(iVar24 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar24 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(iVar24 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar24 + 0x54),1,0);
                  } while (*(int *)(iVar24 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar24 + 0x54),1,0);
                } while (*(int *)(iVar24 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar24 + 0x50),0,0);
              } while (*(int *)(iVar24 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar24 + 0x50),0,0);
            } while (*(int *)(iVar24 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar24 + 0x50),3,0);
          } while (*(int *)(iVar24 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar24 + 0x58),0,0);
        } while (*(int *)(iVar24 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar24 + 0x58),0,0);
      } while (*(int *)(iVar24 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar24 + 0x58),3,0);
    } while (*(int *)(iVar24 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar24 + 0x5c),1,0);
  } while (*(int *)(iVar24 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar24 + 0x60),1,0);
  if ((*(uint *)(iVar24 + 0x84) < 10) && ((1 << (*(uint *)(iVar24 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar24 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar24 + 0x68),1,0);
    iVar12 = *(int *)(iVar24 + 100);
    if (iVar12 == 0) goto LAB_002069f2;
    uVar11 = 1;
  }
  else {
    if (*(int *)(iVar24 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar24 + 0x68),0,0);
    iVar12 = *(int *)(iVar24 + 100);
    if (iVar12 == 0) goto LAB_002069f2;
    uVar11 = 0;
  }
  UIControl::set_Visible(iVar12,uVar11,0);
  if ((*(uint *)(iVar24 + 0x84) < 10) && ((1 << (*(uint *)(iVar24 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar24 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar24 + 0x5c),1,0);
      if (*(int *)(iVar24 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar24 + 0x60),1,0);
        iVar12 = *(int *)(iVar24 + 0x5c);
        if (iVar12 != 0) {
          uVar23 = 0;
code_r0x000ee728:
          *(undefined1 *)(iVar12 + 0x21) = uVar23;
          return;
        }
      }
    }
  }
  else {
    iVar12 = *(int *)(iVar24 + 0x5c);
    if (iVar12 != 0) {
      uVar23 = 1;
      goto code_r0x000ee728;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__ResetUIGameSubModeForCoop (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x2014a0

void RoomSearchUI::ResetUIGameSubModeForCoop(int param_1,undefined4 *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined1 uVar21;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 *unaff_r4;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined1 auStack_490 [16];
  longlong lStack_480;
  undefined8 uStack_478;
  undefined4 uStack_470;
  uint uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  uint uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  uint uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  longlong lStack_440;
  undefined8 uStack_438;
  undefined4 uStack_430;
  uint uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  uint uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  uint uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined8 uStack_400;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined8 uStack_2fc;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  uint uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  int **ppiStack_2dc;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  uint uStack_2b4;
  uint uStack_2b0;
  undefined4 *puStack_2ac;
  int iStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 *puStack_2a0;
  int *piStack_29c;
  int iStack_298;
  undefined4 *puStack_294;
  uint uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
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
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  undefined8 uStack_20c;
  undefined4 *puStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  undefined4 *puStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 *puStack_1c0;
  int *piStack_1bc;
  undefined4 *puStack_1b8;
  uint uStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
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
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int aiStack_f8 [2];
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int *piStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar23 = (undefined4 *)0x141e5a4;
  iStack_d0 = param_1;
  iStack_cc = param_3;
  if (cRam0141e5a4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e5a4 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_50 = 0;
  puVar11 = param_2;
  puVar24 = &uStack_40;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (*(int *)(param_1 + 0x50) != 0) {
    UIComboBox::Clear(*(int *)(param_1 + 0x50),0);
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      puVar23 = *(undefined4 **)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && puVar23 != (undefined4 *)0x0) {
      if ((uint)puVar23[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != (undefined4 *)0x0) {
        uVar10 = param_2[3];
        unaff_r4 = (undefined4 *)puVar23[8];
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = param_2[3];
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r4 != (undefined4 *)0x0) {
          puVar23 = &uStack_60;
          puStack_f0 = (undefined4 *)(uint)*(byte *)((int)param_2 + 0x12);
          iStack_ec = 0;
          UnitUI::GetModulePositionRect(puVar23,unaff_r4,0,*(undefined1 *)((int)param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uVar8 = UnityEngine.Rect::get_y(&uStack_40,0);
          if (param_3 != 0) {
            unaff_d8 = CONCAT44(uVar8,uVar8);
            puStack_c0 = unaff_r4;
            uVar8 = UnityEngine.Rect::get_height(&uStack_40,0);
            unaff_r4 = *(undefined4 **)(param_1 + 0x50);
            uVar27 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
            uVar27 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar27,2,0x20);
            uVar27 = FloatVectorSub(unaff_d8,uVar27,2,0x20);
            if (10.0 <= (float)uVar27) {
              puVar11 = &uStack_40;
              uStack_ac = UnityEngine.Rect::get_x(puVar11,0);
              iStack_b4 = UnityEngine.Rect::get_y(puVar11,0);
              puVar23 = (undefined4 *)UnityEngine.Rect::get_height(puVar11,0);
              puStack_b0 = (undefined4 *)UnityEngine.Rect::get_width(puVar11,0);
              uVar8 = UnityEngine.Rect::get_height(puVar11,0);
              puVar24 = param_2;
              if (unaff_r4 != (undefined4 *)0x0) {
                uVar26 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_3 + 0xc)),0,0,0,
                                   0x20);
                iStack_ec = 0;
                uVar27 = FloatVectorMult(CONCAT44(puVar23,puVar23),uVar26,2,0x20);
                uVar27 = FloatVectorSub(CONCAT44(iStack_b4,iStack_b4),uVar27,2,0x20);
                uVar26 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
                puStack_f0 = (undefined4 *)uVar26;
                UIComboBox::SetClipRect(puStack_f0,unaff_r4,uStack_ac,(int)uVar27,puStack_b0);
                unaff_r4 = param_2;
LAB_002056e2:
                iStack_c4 = param_3 + 0x10;
                uVar10 = 0;
                puStack_bc = (undefined4 *)PTR_DAT_0127ef98;
                piStack_b8 = (int *)PTR_DAT_0127ccd8;
                puStack_c8 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar11 = (undefined4 *)0x0;
                  puVar23 = *(undefined4 **)(param_1 + 0x50);
                  if (*(int *)(param_3 + 0xc) <= (int)uVar10) break;
                  uStack_ac = uVar10;
                  puVar24 = (undefined4 *)func_0x00e919f4(*puStack_bc);
                  UIComboBox.UIItemIcon::_ctor(puVar24,puVar23,0);
                  if (puVar24 == (undefined4 *)0x0) goto LAB_00205930;
                  uVar10 = unaff_r4[3];
                  iVar9 = puVar24[0xf];
                  if (uVar10 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar10 = unaff_r4[3];
                  }
                  if (uVar10 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar23 = (undefined4 *)0x0;
                  if (iVar9 == 0) goto LAB_00205930;
                  puStack_f0 = (undefined4 *)0x0;
                  UIImage::AddObject(iVar9,puStack_c0,*(undefined1 *)((int)unaff_r4 + 0x11),
                                     *(undefined1 *)((int)unaff_r4 + 0x13));
                  puVar23 = (undefined4 *)puVar24[0xf];
                  if (puVar23 == (undefined4 *)0x0) goto LAB_00205930;
                  UIImage::GetObjectRect(&uStack_70,puVar23,0);
                  puStack_f0 = puStack_64;
                  iStack_ec = 0;
                  UIImage::set_Rect(puVar23,uStack_70,uStack_6c,uStack_68);
                  iStack_b4 = puVar24[0x10];
                  if (*(uint *)(param_3 + 0xc) <= uStack_ac) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *piStack_b8;
                  puStack_b0 = unaff_r4;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *piStack_b8;
                  }
                  if (puVar24[0xf] == 0) goto LAB_00205930;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  puVar23 = &uStack_80;
                  param_3 = *(int *)(iVar9 + 0xf4);
                  puVar11 = *(undefined4 **)(iVar9 + 0xf8);
                  param_1 = *(int *)(iVar9 + 0xfc);
                  unaff_r4 = *(undefined4 **)(iVar9 + 0x100);
                  UIImage::get_Rect(puVar23,puVar24[0xf],0);
                  uStack_50 = uStack_80;
                  uStack_4c = uStack_7c;
                  uStack_48 = uStack_78;
                  uStack_44 = uStack_74;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_50,0);
                  if (iStack_b4 == 0) goto LAB_00205930;
                  uStack_e0 = 0;
                  puStack_f0 = puVar11;
                  iStack_ec = param_1;
                  puStack_e8 = unaff_r4;
                  uStack_e4 = uVar8;
                  FrUIText::Set(uVar8,iStack_b4,*puStack_c8,
                                *(undefined4 *)(iStack_c4 + uStack_ac * 4),param_3);
                  if (puVar24[0x10] == 0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(puVar24[0x10],3,0);
                  param_3 = iStack_cc;
                  param_1 = iStack_d0;
                  if (puVar24[0xf] == 0) goto LAB_00205930;
                  puVar23 = (undefined4 *)puVar24[0x10];
                  UIImage::get_Rect(&uStack_90,puVar24[0xf],0);
                  unaff_r4 = puStack_b0;
                  puVar11 = (undefined4 *)0x0;
                  if (puVar23 == (undefined4 *)0x0) goto LAB_00205930;
                  puStack_f0 = puStack_84;
                  iStack_ec = 0;
                  FrUIText::set_Rect(puVar23,uStack_90,uStack_8c,uStack_88);
                  iVar9 = *(int *)(param_1 + 0x50);
                  if (iVar9 == 0) goto LAB_00205930;
                  puStack_f0 = *(undefined4 **)(iVar9 + 0x68);
                  iStack_ec = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar24,*(undefined4 *)(iVar9 + 0x5c),*(undefined4 *)(iVar9 + 0x60),
                             *(undefined4 *)(iVar9 + 100));
                  UIControl::set_Visible(puVar24,0,0);
                  UIControl::set_Enable(puVar24,0,0);
                  uStack_94 = 0;
                  uStack_98 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_98,0xc1a00000,0,0);
                  puVar24[0x11] = uStack_98;
                  puVar24[0x12] = uStack_94;
                  if (puVar24[0xf] == 0) goto LAB_00205930;
                  UIImage::get_Rect(&uStack_a8,puVar24[0xf],0);
                  puStack_f0 = puStack_9c;
                  iStack_ec = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar24,uStack_a8,uStack_a4,uStack_a0);
                  if (*(int *)(param_1 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&uStack_30,0x11);
                  (*(code *)*uStack_2c)(uStack_30,puVar24);
                  uVar10 = uStack_ac + 1;
                }
                if (puVar23 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar23,0,0);
                  if (*(int *)(param_1 + 0x50) != 0) {
                    UIControl::set_Enable(*(int *)(param_1 + 0x50),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_b0 = param_2;
              if (unaff_r4 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(unaff_r4,0,0);
                unaff_r4 = &uStack_40;
                puVar24 = *(undefined4 **)(param_1 + 0x50);
                uStack_ac = UnityEngine.Rect::get_x(unaff_r4,0);
                puVar11 = (undefined4 *)UnityEngine.Rect::get_y(unaff_r4,0);
                puVar23 = (undefined4 *)UnityEngine.Rect::get_height(unaff_r4,0);
                iStack_b4 = UnityEngine.Rect::get_width(unaff_r4,0);
                uVar8 = UnityEngine.Rect::get_height(unaff_r4,0);
                if (puVar24 != (undefined4 *)0x0) {
                  uVar27 = FloatVectorAdd(CONCAT44(puVar11,puVar11),CONCAT44(puVar23,puVar23),2);
                  iStack_ec = 0;
                  uVar26 = FixedToFP(CONCAT44((int)((ulonglong)uVar27 >> 0x20),
                                              *(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
                  uVar26 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
                  puStack_f0 = (undefined4 *)uVar26;
                  UIComboBox::SetClipRect(puStack_f0,puVar24,uStack_ac,(int)uVar27,iStack_b4);
                  unaff_r4 = puStack_b0;
                  goto LAB_002056e2;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar27 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar27 >> 0x20);
  uVar19 = (uint)uVar27;
  aiStack_f8[1] = 0x205935;
  uVar10 = 0x141e5a8;
  uStack_118 = unaff_d8;
  iStack_110 = param_3;
  puStack_10c = puVar24;
  iStack_108 = param_1;
  puStack_104 = unaff_r4;
  puStack_100 = puVar23;
  puStack_fc = puVar11;
  aiStack_f8[0] = (int)register0x00000054 + -8;
  if (cRam0141e5a8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e5a8 = '\x01';
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar23 = &uStack_130;
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_12c = uStack_13c;
  uStack_128 = uStack_138;
  uStack_124 = uStack_134;
  uVar26 = uVar27;
  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
  if (*(int *)(uVar19 + 0x58) != 0) {
    UIComboBox::Clear(*(int *)(uVar19 + 0x58),0);
    iVar12 = Res2DManager::GetInstance(0,0);
    if (iVar12 != 0) {
      uVar10 = *(uint *)(iVar12 + 0x1c);
    }
    uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
    if (iVar12 != 0 && uVar10 != 0) {
      if (*(uint *)(uVar10 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
      if (iVar9 != 0) {
        uVar13 = *(uint *)(iVar9 + 0xc);
        uVar10 = *(uint *)(uVar10 + 0x20);
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(iVar9 + 0xc);
        }
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
        if (uVar10 != 0) {
          uStack_1e4 = (uint)*(byte *)(iVar9 + 0x12);
          uStack_1e0 = 0;
          UnitUI::GetModulePositionRect(&uStack_150,uVar10,0,*(undefined1 *)(iVar9 + 0x11));
          uStack_130 = uStack_150;
          uStack_12c = uStack_14c;
          uStack_128 = uStack_148;
          uStack_124 = uStack_144;
          piStack_1ac = (int *)PTR_DAT_0127ccd8;
          iVar12 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *piStack_1ac;
          }
          puVar11 = *(undefined4 **)(*(int *)(iVar12 + 0x50) + 0xa8);
          uVar8 = UnityEngine.Rect::get_y(&uStack_130,0);
          uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
          if (puVar11 != (undefined4 *)0x0) {
            unaff_d8 = CONCAT44(uVar8,uVar8);
            uVar8 = UnityEngine.Rect::get_height(&uStack_130,0);
            param_1 = *(int *)(uVar19 + 0x58);
            uVar28 = FixedToFP(CONCAT44(extraout_s1_01,puVar11[3]),0,0,0,0x20);
            uVar28 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar28,2,0x20);
            uVar28 = FloatVectorSub(unaff_d8,uVar28,2,0x20);
            uStack_1b4 = uVar10;
            puStack_19c = puVar11;
            if (10.0 <= (float)uVar28) {
              iStack_1a0 = UnityEngine.Rect::get_x(&uStack_130,0);
              puVar11 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_130,0);
              puVar23 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_130,0);
              uStack_1a4 = UnityEngine.Rect::get_width(&uStack_130,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_130,0);
              uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
              uVar10 = uVar19;
              uVar26 = CONCAT44(iVar9,&uStack_130);
              if (param_1 != 0) {
                uVar28 = FixedToFP(CONCAT44(extraout_s1_02,puStack_19c[3]),0,0,0,0x20);
                uVar26 = FloatVectorMult(CONCAT44(puVar23,puVar23),uVar28,2,0x20);
                uVar26 = FloatVectorSub(CONCAT44(puVar11,puVar11),uVar26,2,0x20);
                uVar22 = (undefined4)uVar26;
                uVar26 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar28,2,0x20);
                uStack_1e4 = (uint)uVar26;
LAB_00205b8c:
                puVar23 = puStack_19c;
                puVar24 = &uStack_130;
                uStack_1e0 = 0;
                UIComboBox::SetClipRect(uStack_1e4,param_1,iStack_1a0,uVar22,uStack_1a4);
                puStack_1b8 = puVar23 + 4;
                puVar23 = (undefined4 *)0x0;
                puStack_1b0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_1bc = (int *)PTR_DAT_0127ca98;
                puStack_1c0 = (undefined4 *)PTR_DAT_0127d408;
                uVar28 = uVar27;
                while( true ) {
                  uStack_1c8 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  uStack_1c4 = (uint)uVar28;
                  iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                  uVar10 = (uint)uVar27;
                  param_1 = 0;
                  puVar11 = *(undefined4 **)(uVar10 + 0x58);
                  if ((int)puStack_19c[3] <= (int)puVar23) break;
                  puVar24 = (undefined4 *)func_0x00e919f4(*puStack_1b0);
                  UIComboBox.UIItemIcon::_ctor(puVar24,puVar11,0);
                  uVar19 = uStack_1b4;
                  uVar26 = CONCAT44(iVar9,puVar24);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (puVar24 == (undefined4 *)0x0) goto LAB_00205e08;
                  uVar10 = *(uint *)(iVar9 + 0xc);
                  iVar12 = puVar24[0xf];
                  if (uVar10 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar10 = *(uint *)(iVar9 + 0xc);
                  }
                  if (uVar10 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar11 = (undefined4 *)0x0;
                  uVar10 = uVar19;
                  uVar26 = CONCAT44(iVar9,puVar24);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (iVar12 == 0) goto LAB_00205e08;
                  uStack_1e4 = 0;
                  UIImage::AddObject(iVar12,uVar19,*(undefined1 *)(iVar9 + 0x11),
                                     *(undefined1 *)(iVar9 + 0x13));
                  puVar11 = (undefined4 *)puVar24[0xf];
                  uVar26 = CONCAT44(iVar9,puVar24);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (puVar11 == (undefined4 *)0x0) goto LAB_00205e08;
                  UIImage::GetObjectRect(&uStack_160,puVar11,0);
                  uStack_1e4 = uStack_154;
                  uStack_1e0 = 0;
                  UIImage::set_Rect(puVar11,uStack_160,uStack_15c,uStack_158);
                  iStack_1a0 = puVar24[0x10];
                  if ((undefined4 *)puStack_19c[3] <= puVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_1bc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_1a8 = puVar23;
                  uStack_1a4 = System.Convert::ToString(0,puStack_1b8[(int)puVar23],0);
                  iVar12 = *piStack_1ac;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *piStack_1ac;
                  }
                  uVar26 = CONCAT44(iVar9,puVar24);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (puVar24[0xf] == 0) goto LAB_00205e08;
                  iVar9 = *(int *)(iVar12 + 0x50);
                  puVar11 = &uStack_170;
                  puVar23 = *(undefined4 **)(iVar9 + 0xf4);
                  uVar10 = *(uint *)(iVar9 + 0xf8);
                  uVar22 = *(undefined4 *)(iVar9 + 0xfc);
                  param_1 = *(int *)(iVar9 + 0x100);
                  UIImage::get_Rect(puVar11,puVar24[0xf],0);
                  uStack_140 = uStack_170;
                  uStack_13c = uStack_16c;
                  uStack_138 = uStack_168;
                  uStack_134 = uStack_164;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_140,0);
                  uVar26 = CONCAT44(uVar22,puVar24);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (iStack_1a0 == 0) goto LAB_00205e08;
                  uStack_1d4 = 0;
                  uStack_1e4 = uVar10;
                  uStack_1e0 = uVar22;
                  iStack_1dc = param_1;
                  uStack_1d8 = uVar8;
                  FrUIText::Set(uVar8,iStack_1a0,*puStack_1c0,uStack_1a4,puVar23);
                  uVar26 = CONCAT44(uVar22,puVar24);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (puVar24[0x10] == 0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(puVar24[0x10],3,0);
                  uVar10 = uStack_1c4;
                  uVar27 = CONCAT44(uStack_1c8,uStack_1c4);
                  uVar4 = CONCAT44(uStack_1c8,puVar24);
                  uVar3 = CONCAT44(uStack_1c8,puVar24);
                  uVar2 = CONCAT44(uStack_1c8,puVar24);
                  uVar1 = CONCAT44(uStack_1c8,puVar24);
                  uVar26 = CONCAT44(uStack_1c8,puVar24);
                  uVar28 = uVar27;
                  if (puVar24[0xf] == 0) goto LAB_00205e08;
                  puVar11 = (undefined4 *)puVar24[0x10];
                  UIImage::get_Rect(&uStack_180,puVar24[0xf],0);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  param_1 = 0;
                  uVar26 = uVar1;
                  if (puVar11 == (undefined4 *)0x0) goto LAB_00205e08;
                  uStack_1e4 = uStack_174;
                  uStack_1e0 = 0;
                  FrUIText::set_Rect(puVar11,uStack_180,uStack_17c,uStack_178);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  iVar9 = *(int *)(uVar10 + 0x58);
                  uVar26 = uVar2;
                  if (iVar9 == 0) goto LAB_00205e08;
                  uStack_1e4 = *(uint *)(iVar9 + 0x68);
                  uStack_1e0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar24,*(undefined4 *)(iVar9 + 0x5c),*(undefined4 *)(iVar9 + 0x60),
                             *(undefined4 *)(iVar9 + 100));
                  UIControl::set_Visible(puVar24,0,0);
                  UIControl::set_Enable(puVar24,0,0);
                  uStack_184 = 0;
                  uStack_188 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_188,0xc1a00000,0,0);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  puVar24[0x11] = uStack_188;
                  puVar24[0x12] = uStack_184;
                  uVar26 = uVar3;
                  if (puVar24[0xf] == 0) goto LAB_00205e08;
                  UIImage::get_Rect(&uStack_198,puVar24[0xf],0);
                  uStack_1e4 = uStack_18c;
                  uStack_1e0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar24,uStack_198,uStack_194,uStack_190);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  uVar26 = uVar4;
                  if (*(int *)(uVar10 + 0x58) == 0) goto LAB_00205e08;
                  func_0x00e97d5c(&uStack_120,0x11);
                  (*(code *)*puStack_11c)(uStack_120,puVar24);
                  uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                  puVar23 = (undefined4 *)((int)puStack_1a8 + 1);
                }
                uVar26 = CONCAT44(iVar9,puVar24);
                if (puVar11 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar11,0,0);
                  return;
                }
              }
            }
            else {
              uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
              if (param_1 != 0) {
                UIComboBox::SetComboBox(param_1,0,0);
                iVar12 = *(int *)(uVar19 + 0x58);
                iStack_1a0 = UnityEngine.Rect::get_x(&uStack_130,0);
                puVar11 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_130,0);
                puVar23 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_130,0);
                uStack_1a4 = UnityEngine.Rect::get_width(&uStack_130,0);
                uVar8 = UnityEngine.Rect::get_height(&uStack_130,0);
                param_1 = 0;
                uVar10 = uVar19;
                uVar26 = CONCAT44(iVar9,&uStack_130);
                uVar28 = CONCAT44(uStack_1c8,uStack_1c4);
                if (iVar12 != 0) {
                  uVar26 = FloatVectorAdd(CONCAT44(puVar11,puVar11),CONCAT44(puVar23,puVar23),2);
                  uVar22 = (undefined4)uVar26;
                  uVar26 = FixedToFP(CONCAT44((int)((ulonglong)uVar26 >> 0x20),puStack_19c[3]),0,0,0
                                     ,0x20);
                  uVar26 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
                  uStack_1e4 = (uint)uVar26;
                  param_1 = iVar12;
                  goto LAB_00205b8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  uStack_1c8 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uStack_1c4 = (uint)uVar28;
  lVar29 = func_0x00e899f0();
  uVar19 = (uint)((ulonglong)lVar29 >> 0x20);
  puVar14 = (undefined4 *)lVar29;
  uStack_1e8 = 0x205e0d;
  puVar24 = (undefined4 *)0x141e5ac;
  uStack_2b4 = extraout_r2;
  uStack_2b0 = uVar19;
  uStack_20c = unaff_d8;
  puStack_204 = puVar23;
  iStack_1fc = param_1;
  uStack_1f4 = uVar10;
  puStack_1f0 = puVar11;
  piStack_1ec = aiStack_f8;
  if (cRam0141e5ac == '\0') {
    uStack_200 = (int)uVar26;
    uStack_1f8 = (int)((ulonglong)uVar26 >> 0x20);
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    uVar26 = CONCAT44(uStack_1f8,uStack_200);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e5ac = '\x01';
  }
  uStack_1f8 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_200 = (undefined4)uVar26;
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar23 = &uStack_224;
  uStack_224 = 0;
  uStack_234 = 0;
  uVar10 = extraout_r2;
  uStack_220 = uStack_230;
  uStack_21c = uStack_22c;
  uStack_218 = uStack_228;
  if (puVar14[0x17] != 0) {
    UIComboBox::Clear(puVar14[0x17],0);
    iVar9 = Res2DManager::GetInstance(0,0);
    uVar26 = CONCAT44(uStack_1f8,uStack_200);
    if (iVar9 != 0) {
      puVar24 = *(undefined4 **)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && puVar24 != (undefined4 *)0x0) {
      if ((uint)puVar24[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar26 = CONCAT44(uStack_1f8,uStack_200);
      if (uVar19 != 0) {
        uVar13 = *(uint *)(uVar19 + 0xc);
        puVar11 = (undefined4 *)puVar24[8];
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(uVar19 + 0xc);
        }
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar26 = CONCAT44(uStack_1f8,uStack_200);
        if (puVar11 != (undefined4 *)0x0) {
          puVar24 = &uStack_244;
          uStack_2d4 = (uint)*(byte *)(uVar19 + 0x12);
          uStack_2d0 = 0;
          UnitUI::GetModulePositionRect(puVar24,puVar11,0,*(undefined1 *)(uVar19 + 0x11));
          uStack_224 = uStack_244;
          uStack_220 = uStack_240;
          uStack_21c = uStack_23c;
          uStack_218 = uStack_238;
          uVar8 = UnityEngine.Rect::get_y(puVar23,0);
          uVar26 = CONCAT44(uStack_1f8,uStack_200);
          if (extraout_r2 != 0) {
            unaff_d8 = CONCAT44(uVar8,uVar8);
            uVar8 = UnityEngine.Rect::get_height(&uStack_224,0);
            uVar26 = CONCAT44(uStack_1f8,uStack_200);
            puVar23 = (undefined4 *)puVar14[0x17];
            uVar27 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,
                               0x20);
            uVar27 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar27,2,0x20);
            uVar27 = FloatVectorSub(unaff_d8,uVar27,2,0x20);
            puStack_2a4 = puVar11;
            if (10.0 <= (float)uVar27) {
              uStack_290 = UnityEngine.Rect::get_x(&uStack_224,0);
              iStack_298 = UnityEngine.Rect::get_y(&uStack_224,0);
              puVar24 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_224,0);
              puStack_294 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_224,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_224,0);
              uVar26 = CONCAT44(uStack_1f8,uStack_200);
              puVar11 = puVar14;
              lVar29 = CONCAT44(uVar19,&uStack_224);
              if (puVar23 != (undefined4 *)0x0) {
                uVar26 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                uStack_2d0 = 0;
                uVar27 = FloatVectorMult(CONCAT44(puVar24,puVar24),uVar26,2,0x20);
                uVar27 = FloatVectorSub(CONCAT44(iStack_298,iStack_298),uVar27,2,0x20);
                uVar26 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
                uStack_2d4 = (uint)uVar26;
                UIComboBox::SetClipRect(uStack_2d4,puVar23,uStack_290,(int)uVar27,puStack_294);
LAB_0020605a:
                iStack_2a8 = extraout_r2 + 0x10;
                uVar13 = 0;
                puStack_2a0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_29c = (int *)PTR_DAT_0127ccd8;
                puStack_2ac = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  puVar24 = (undefined4 *)puVar11[0x17];
                  if (*(int *)(uVar10 + 0xc) <= (int)uVar13) break;
                  uStack_290 = uVar13;
                  puVar23 = (undefined4 *)func_0x00e919f4(*puStack_2a0);
                  UIComboBox.UIItemIcon::_ctor(puVar23,puVar24,0);
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  lVar29 = (ulonglong)uVar19 << 0x20;
                  if (puVar23 == (undefined4 *)0x0) goto LAB_0020629e;
                  uVar13 = *(uint *)(uVar19 + 0xc);
                  iVar9 = puVar23[0xf];
                  if (uVar13 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar13 = *(uint *)(uVar19 + 0xc);
                  }
                  if (uVar13 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  puVar24 = (undefined4 *)0x0;
                  lVar29 = (ulonglong)uVar19 << 0x20;
                  if (iVar9 == 0) goto LAB_0020629e;
                  uStack_2d4 = 0;
                  UIImage::AddObject(iVar9,puStack_2a4,*(undefined1 *)(uVar19 + 0x11),
                                     *(undefined1 *)(uVar19 + 0x13));
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  puVar24 = (undefined4 *)puVar23[0xf];
                  lVar29 = (ulonglong)uVar19 << 0x20;
                  if (puVar24 == (undefined4 *)0x0) goto LAB_0020629e;
                  UIImage::GetObjectRect(&uStack_254,puVar24,0);
                  uStack_2d4 = uStack_248;
                  uStack_2d0 = 0;
                  UIImage::set_Rect(puVar24,uStack_254,uStack_250,uStack_24c);
                  iStack_298 = puVar23[0x10];
                  if (*(uint *)(uVar10 + 0xc) <= uStack_290) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *piStack_29c;
                  puStack_294 = puVar11;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *piStack_29c;
                  }
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  lVar29 = (ulonglong)uVar19 << 0x20;
                  if (puVar23[0xf] == 0) goto LAB_0020629e;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  puVar24 = &uStack_264;
                  uVar25 = *(undefined4 *)(iVar9 + 0xf4);
                  uVar10 = *(uint *)(iVar9 + 0xf8);
                  uVar22 = *(undefined4 *)(iVar9 + 0xfc);
                  puVar11 = *(undefined4 **)(iVar9 + 0x100);
                  UIImage::get_Rect(puVar24,puVar23[0xf],0);
                  uStack_234 = uStack_264;
                  uStack_230 = uStack_260;
                  uStack_22c = uStack_25c;
                  uStack_228 = uStack_258;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_234,0);
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  lVar29 = CONCAT44(uVar25,uVar22);
                  if (iStack_298 == 0) goto LAB_0020629e;
                  uStack_2c4 = 0;
                  uStack_2d4 = uVar10;
                  uStack_2d0 = uVar22;
                  puStack_2cc = puVar11;
                  uStack_2c8 = uVar8;
                  FrUIText::Set(uVar8,iStack_298,*puStack_2ac,
                                *(undefined4 *)(iStack_2a8 + uStack_290 * 4),uVar25);
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  lVar29 = CONCAT44(uVar25,uVar22);
                  if (puVar23[0x10] == 0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(puVar23[0x10],3,0);
                  uVar19 = uStack_2b0;
                  uVar10 = uStack_2b4;
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  lVar29 = CONCAT44(uStack_2b0,uVar22);
                  if (puVar23[0xf] == 0) goto LAB_0020629e;
                  puVar24 = (undefined4 *)puVar23[0x10];
                  UIImage::get_Rect(&uStack_274,puVar23[0xf],0);
                  puVar11 = puStack_294;
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  lVar29 = (ulonglong)uVar19 << 0x20;
                  if (puVar24 == (undefined4 *)0x0) goto LAB_0020629e;
                  uStack_2d4 = uStack_268;
                  uStack_2d0 = 0;
                  FrUIText::set_Rect(puVar24,uStack_274,uStack_270,uStack_26c);
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  iVar9 = puVar11[0x17];
                  lVar29 = (ulonglong)uVar19 << 0x20;
                  if (iVar9 == 0) goto LAB_0020629e;
                  uStack_2d4 = *(uint *)(iVar9 + 0x68);
                  uStack_2d0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar23,*(undefined4 *)(iVar9 + 0x5c),*(undefined4 *)(iVar9 + 0x60),
                             *(undefined4 *)(iVar9 + 100));
                  UIControl::set_Visible(puVar23,0,0);
                  UIControl::set_Enable(puVar23,0,0);
                  uStack_278 = 0;
                  uStack_27c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_27c,0xc1700000,0,0);
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  puVar23[0x11] = uStack_27c;
                  puVar23[0x12] = uStack_278;
                  lVar29 = (ulonglong)uVar19 << 0x20;
                  if (puVar23[0xf] == 0) goto LAB_0020629e;
                  UIImage::get_Rect(&uStack_28c,puVar23[0xf],0);
                  uStack_2d4 = uStack_280;
                  uStack_2d0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar23,uStack_28c,uStack_288,uStack_284);
                  uVar26 = CONCAT44(uStack_1f8,uStack_200);
                  lVar29 = (ulonglong)uVar19 << 0x20;
                  if (puVar11[0x17] == 0) goto LAB_0020629e;
                  func_0x00e97d5c(&uStack_214,0x11);
                  (*(code *)*puStack_210)(uStack_214,puVar23);
                  uVar13 = uStack_290 + 1;
                }
                lVar29 = (ulonglong)uVar19 << 0x20;
                if (puVar24 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar24,0,0);
                  return;
                }
              }
            }
            else if (puVar23 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar23,0,0);
              puVar23 = &uStack_224;
              iVar9 = puVar14[0x17];
              puStack_294 = puVar14;
              uStack_290 = UnityEngine.Rect::get_x(puVar23,0);
              uVar8 = UnityEngine.Rect::get_y(puVar23,0);
              puVar24 = (undefined4 *)UnityEngine.Rect::get_height(puVar23,0);
              iStack_298 = UnityEngine.Rect::get_width(puVar23,0);
              uVar22 = UnityEngine.Rect::get_height(puVar23,0);
              uVar26 = CONCAT44(uStack_1f8,uStack_200);
              puVar11 = (undefined4 *)0x0;
              lVar29 = CONCAT44(uVar19,uVar8);
              if (iVar9 != 0) {
                uVar27 = FloatVectorAdd(CONCAT44(uVar8,uVar8),CONCAT44(puVar24,puVar24),2);
                uStack_2d0 = 0;
                uVar26 = FixedToFP(CONCAT44((int)((ulonglong)uVar27 >> 0x20),
                                            *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                uVar26 = FloatVectorMult(CONCAT44(uVar22,uVar22),uVar26,2,0x20);
                uStack_2d4 = (uint)uVar26;
                UIComboBox::SetClipRect(uStack_2d4,iVar9,uStack_290,(int)uVar27,iStack_298);
                puVar11 = puStack_294;
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  uStack_1f8 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_200 = (undefined4)uVar26;
  uVar27 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar27 >> 0x20);
  puVar14 = (undefined4 *)uVar27;
  uStack_2d8 = 0x2062a3;
  iVar9 = 0x141e5b0;
  uStack_2fc = unaff_d8;
  puStack_2f4 = puVar23;
  uStack_2ec = uVar10;
  puStack_2e8 = puVar24;
  puStack_2e0 = puVar11;
  ppiStack_2dc = &piStack_1ec;
  if (cRam0141e5b0 == '\0') {
    uStack_2f0 = (int)((ulonglong)lVar29 >> 0x20);
    uStack_2e4 = (int)lVar29;
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e5b0 = '\x01';
  }
  uStack_2f0 = (undefined4)((ulonglong)lVar29 >> 0x20);
  uStack_2e4 = (undefined4)lVar29;
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_314 = 0;
  uStack_324 = 0;
  puVar23 = puVar14;
  uStack_310 = uStack_320;
  uStack_30c = uStack_31c;
  uStack_308 = uStack_318;
  if (puVar14[0x18] != 0) {
    UIComboBox::Clear(puVar14[0x18],0);
    iVar15 = Res2DManager::GetInstance(0,0);
    lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
    if (iVar15 != 0) {
      iVar9 = *(int *)(iVar15 + 0x1c);
    }
    if (iVar15 != 0 && iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
      if (iVar12 != 0) {
        uVar10 = *(uint *)(iVar12 + 0xc);
        iVar9 = *(int *)(iVar9 + 0x20);
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(iVar12 + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
        if (iVar9 != 0) {
          UnitUI::GetModulePositionRect(&uStack_334,iVar9,0,*(undefined1 *)(iVar12 + 0x11));
          uStack_314 = uStack_334;
          uStack_310 = uStack_330;
          uStack_30c = uStack_32c;
          uStack_308 = uStack_328;
          uVar8 = UnityEngine.Rect::get_y(&uStack_314,0);
          lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
          if (extraout_r2_00 != 0) {
            unaff_d8 = CONCAT44(uVar8,uVar8);
            uVar8 = UnityEngine.Rect::get_height(&uStack_314,0);
            lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
            iVar15 = puVar14[0x18];
            uVar27 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar27 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar27,2,0x20);
            uVar27 = FloatVectorSub(unaff_d8,uVar27,2,0x20);
            if (10.0 <= (float)uVar27) {
              puVar23 = &uStack_314;
              uVar8 = UnityEngine.Rect::get_x(puVar23,0);
              uVar22 = UnityEngine.Rect::get_y(puVar23,0);
              uVar25 = UnityEngine.Rect::get_height(puVar23,0);
              uVar16 = UnityEngine.Rect::get_width(puVar23,0);
              uVar17 = UnityEngine.Rect::get_height(puVar23,0);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (iVar15 == 0) goto LAB_00206736;
              uVar26 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,
                                 0,0x20);
              uVar27 = FloatVectorMult(CONCAT44(uVar25,uVar25),uVar26,2,0x20);
              uVar27 = FloatVectorSub(CONCAT44(uVar22,uVar22),uVar27,2,0x20);
              uVar26 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar26,2,0x20);
              UIComboBox::SetClipRect((int)uVar26,iVar15,uVar8,(int)uVar27,uVar16);
            }
            else {
              if (iVar15 == 0) goto LAB_00206736;
              UIComboBox::SetComboBox(iVar15,0,0);
              iVar15 = puVar14[0x18];
              uVar8 = UnityEngine.Rect::get_x(&uStack_314,0);
              puVar23 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_314,0);
              uVar22 = UnityEngine.Rect::get_height(&uStack_314,0);
              uVar25 = UnityEngine.Rect::get_width(&uStack_314,0);
              uVar16 = UnityEngine.Rect::get_height(&uStack_314,0);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (iVar15 == 0) goto LAB_00206736;
              uVar27 = FloatVectorAdd(CONCAT44(puVar23,puVar23),CONCAT44(uVar22,uVar22),2);
              uVar26 = FixedToFP(CONCAT44((int)((ulonglong)uVar27 >> 0x20),
                                          *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
              uVar26 = FloatVectorMult(CONCAT44(uVar16,uVar16),uVar26,2,0x20);
              UIComboBox::SetClipRect((int)uVar26,iVar15,uVar8,(int)uVar27,uVar25);
            }
            puVar7 = PTR_DAT_0127ef98;
            puVar6 = PTR_DAT_0127d408;
            puVar5 = PTR_DAT_0127ccd8;
            uVar10 = 0;
            while( true ) {
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              puVar23 = (undefined4 *)0x0;
              iVar15 = puVar14[0x18];
              if (*(int *)(extraout_r2_00 + 0xc) <= (int)uVar10) break;
              iVar18 = func_0x00e919f4(*(undefined4 *)puVar7);
              UIComboBox.UIItemIcon::_ctor(iVar18,iVar15,0);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (iVar18 == 0) goto LAB_00206736;
              uVar19 = *(uint *)(iVar12 + 0xc);
              iVar15 = *(int *)(iVar18 + 0x3c);
              if (uVar19 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar19 = *(uint *)(iVar12 + 0xc);
              }
              if (uVar19 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (iVar15 == 0) goto LAB_00206736;
              UIImage::AddObject(iVar15,iVar9,*(undefined1 *)(iVar12 + 0x11),
                                 *(undefined1 *)(iVar12 + 0x13));
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              iVar15 = *(int *)(iVar18 + 0x3c);
              if (iVar15 == 0) goto LAB_00206736;
              UIImage::GetObjectRect(&uStack_344,iVar15,0);
              UIImage::set_Rect(iVar15,uStack_344,uStack_340,uStack_33c);
              iVar15 = *(int *)(iVar18 + 0x40);
              if (*(uint *)(extraout_r2_00 + 0xc) <= uVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar20 = *(int *)puVar5;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar5;
              }
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_00206736;
              uVar22 = *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0xf4);
              puVar23 = *(undefined4 **)(*(int *)(iVar20 + 0x50) + 0xfc);
              UIImage::get_Rect(&uStack_354,*(int *)(iVar18 + 0x3c),0);
              uStack_324 = uStack_354;
              uStack_320 = uStack_350;
              uStack_31c = uStack_34c;
              uStack_318 = uStack_348;
              uVar8 = UnityEngine.Rect::get_width(&uStack_324,0);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (iVar15 == 0) goto LAB_00206736;
              FrUIText::Set(uVar8,iVar15,*(undefined4 *)puVar6,
                            *(undefined4 *)(extraout_r2_00 + 0x10 + uVar10 * 4),uVar22);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (*(int *)(iVar18 + 0x40) == 0) goto LAB_00206736;
              FrUIText::set_AlignStyle(*(int *)(iVar18 + 0x40),3,0);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_00206736;
              iVar15 = *(int *)(iVar18 + 0x40);
              UIImage::get_Rect(&uStack_364,*(int *)(iVar18 + 0x3c),0);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              puVar23 = (undefined4 *)0x0;
              if (iVar15 == 0) goto LAB_00206736;
              FrUIText::set_Rect(iVar15,uStack_364,uStack_360,uStack_35c);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              iVar15 = puVar14[0x17];
              if (iVar15 == 0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (iVar18,*(undefined4 *)(iVar15 + 0x5c),*(undefined4 *)(iVar15 + 0x60),
                         *(undefined4 *)(iVar15 + 100));
              UIControl::set_Visible(iVar18,0,0);
              UIControl::set_Enable(iVar18,0,0);
              uStack_368 = 0;
              uStack_36c = 0;
              UnityEngine.Vector2::_ctor(&uStack_36c,0xc1700000,0,0);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              *(undefined4 *)(iVar18 + 0x44) = uStack_36c;
              *(undefined4 *)(iVar18 + 0x48) = uStack_368;
              if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_00206736;
              UIImage::get_Rect(&uStack_37c,*(int *)(iVar18 + 0x3c),0);
              UIComboBox.UIItemIcon::set_Rect(iVar18,uStack_37c,uStack_378,uStack_374);
              lVar29 = CONCAT44(uStack_2f0,uStack_2e4);
              if (puVar14[0x18] == 0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_304,0x11);
              (*(code *)*puStack_300)(uStack_304,iVar18);
              uVar10 = uVar10 + 1;
            }
            if (iVar15 != 0) {
              UIComboBox::SetSelection(iVar15,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_2f0 = (undefined4)((ulonglong)lVar29 >> 0x20);
  uStack_2e4 = (undefined4)lVar29;
  iVar9 = func_0x00e899f0();
  uStack_42c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_428 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_440 = (ulonglong)uStack_42c << 0x20;
  uStack_438 = CONCAT44(uStack_424,uStack_428);
  uStack_410 = 0;
  uStack_420 = 0;
  uStack_430 = 0;
  uStack_41c = uStack_42c;
  uStack_418 = uStack_428;
  uStack_414 = uStack_424;
  uStack_40c = uStack_42c;
  uStack_408 = uStack_428;
  uStack_404 = uStack_424;
  uStack_400 = unaff_d8;
  iVar12 = Res2DManager::GetInstance(0,0);
  if (iVar12 != 0) {
    puVar23 = *(undefined4 **)(iVar12 + 0x1c);
  }
  if (iVar12 != 0 && puVar23 != (undefined4 *)0x0) {
    if ((uint)puVar23[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + 0x68) != 0) {
      uVar8 = puVar23[8];
      UISliderSwitch::SetBackground(*(int *)(iVar9 + 0x68),uVar8,6,9);
      if (*(int *)(iVar9 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(iVar9 + 0x68),uVar8,6,8);
        iVar15 = *(int *)(iVar9 + 0x68);
        iVar12 = extraout_r1;
        if (iVar15 != 0) {
          iVar12 = *(int *)(iVar15 + 0x54);
        }
        if (iVar15 != 0 && iVar12 != 0) {
          UIImage::get_Rect(&uStack_450,iVar12,0);
          uStack_410 = uStack_450;
          uStack_40c = uStack_44c;
          uStack_408 = uStack_448;
          uStack_404 = uStack_444;
          uVar27 = UnityEngine.Rect::get_x(&uStack_410,0);
          iVar12 = (int)((ulonglong)uVar27 >> 0x20);
          iVar18 = *(int *)(iVar9 + 0x68);
          if (iVar18 != 0) {
            iVar12 = *(int *)(iVar18 + 0x54);
          }
          if (iVar18 != 0 && iVar12 != 0) {
            UIImage::get_Rect(&uStack_460,iVar12,0);
            uStack_420 = uStack_460;
            uStack_41c = uStack_45c;
            uStack_418 = uStack_458;
            uStack_414 = uStack_454;
            uVar26 = UnityEngine.Rect::get_y(&uStack_420,0);
            iVar12 = (int)((ulonglong)uVar26 >> 0x20);
            iVar18 = *(int *)(iVar9 + 0x68);
            if (iVar18 != 0) {
              iVar12 = *(int *)(iVar18 + 0x54);
            }
            if (iVar18 != 0 && iVar12 != 0) {
              UIImage::get_Rect(&uStack_470,iVar12,0);
              uStack_430 = uStack_470;
              uStack_42c = uStack_46c;
              uStack_428 = uStack_468;
              uStack_424 = uStack_464;
              uVar8 = UnityEngine.Rect::get_width(&uStack_430,0);
              iVar18 = *(int *)(iVar9 + 0x68);
              iVar12 = 0;
              if (iVar18 != 0) {
                iVar12 = *(int *)(iVar18 + 0x54);
              }
              if (iVar18 != 0 && iVar12 != 0) {
                UIImage::get_Rect(&lStack_480,iVar12,0);
                uVar28 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc0000000c0000000,2);
                uVar27 = FloatVectorAdd(CONCAT44((int)uVar27,(int)uVar27),0x3f8000003f800000,2);
                lStack_440 = lStack_480;
                uStack_438 = uStack_478;
                UnityEngine.Rect::get_height(&lStack_440,0);
                UISliderSwitch::SetClipRect(iVar15,(int)uVar27,(int)uVar26,(int)uVar28);
                iVar15 = *(int *)(iVar9 + 0x68);
                iVar12 = extraout_r1_00;
                if (iVar15 != 0) {
                  iVar12 = *(int *)(iVar15 + 0x54);
                }
                if (iVar15 != 0 && iVar12 != 0) {
                  UIImage::get_Rect(auStack_490,iVar12,0);
                  UISliderSwitch::SetScroller(iVar15,0,0x42860000,0x42860000);
                  if (*(int *)(iVar9 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar9 + 0x68),0,0);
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
  iVar9 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
    iVar12 = GameMode::IsCoopMode(iVar12,*(undefined4 *)(iVar9 + 0x84),0);
    if (iVar12 != 1) goto LAB_002069f6;
    if (*(int *)(iVar9 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar9 + 0x58),1,0);
      if (*(int *)(iVar9 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar9 + 0x58),1,0);
        if (*(int *)(iVar9 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar9 + 0x50),1,0);
          if (*(int *)(iVar9 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar9 + 0x50),1,0);
            if (*(int *)(iVar9 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar9 + 0x54),0,0);
              if (*(int *)(iVar9 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar9 + 0x54),0,0);
                if (*(int *)(iVar9 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar9 + 0x54),3,0);
                  if (*(int *)(iVar9 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar9 + 0x5c),0,0);
                    if (*(int *)(iVar9 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar9 + 0x60),0,0);
                      if (*(int *)(iVar9 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar9 + 0x68),0,0);
                        if (*(int *)(iVar9 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar9 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(iVar9 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar9 + 0x54),1,0);
                  } while (*(int *)(iVar9 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar9 + 0x54),1,0);
                } while (*(int *)(iVar9 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar9 + 0x50),0,0);
              } while (*(int *)(iVar9 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar9 + 0x50),0,0);
            } while (*(int *)(iVar9 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar9 + 0x50),3,0);
          } while (*(int *)(iVar9 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar9 + 0x58),0,0);
        } while (*(int *)(iVar9 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar9 + 0x58),0,0);
      } while (*(int *)(iVar9 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar9 + 0x58),3,0);
    } while (*(int *)(iVar9 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar9 + 0x5c),1,0);
  } while (*(int *)(iVar9 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar9 + 0x60),1,0);
  if ((*(uint *)(iVar9 + 0x84) < 10) && ((1 << (*(uint *)(iVar9 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar9 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar9 + 0x68),1,0);
    iVar12 = *(int *)(iVar9 + 100);
    if (iVar12 == 0) goto LAB_002069f2;
    uVar8 = 1;
  }
  else {
    if (*(int *)(iVar9 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar9 + 0x68),0,0);
    iVar12 = *(int *)(iVar9 + 100);
    if (iVar12 == 0) goto LAB_002069f2;
    uVar8 = 0;
  }
  UIControl::set_Visible(iVar12,uVar8,0);
  if ((*(uint *)(iVar9 + 0x84) < 10) && ((1 << (*(uint *)(iVar9 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar9 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar9 + 0x5c),1,0);
      if (*(int *)(iVar9 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar9 + 0x60),1,0);
        iVar12 = *(int *)(iVar9 + 0x5c);
        if (iVar12 != 0) {
          uVar21 = 0;
code_r0x000ee728:
          *(undefined1 *)(iVar12 + 0x21) = uVar21;
          return;
        }
      }
    }
  }
  else {
    iVar12 = *(int *)(iVar9 + 0x5c);
    if (iVar12 != 0) {
      uVar21 = 1;
      goto code_r0x000ee728;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__ResetUIPlayerNum (RoomSearchUI_o* __this, System_Byte_array* resIndex, const MethodInfo* method);
// RVA 0x201934

void RoomSearchUI::ResetUIPlayerNum(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *unaff_r6;
  undefined4 uVar21;
  int unaff_r11;
  uint uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 unaff_d8;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  longlong lVar26;
  undefined1 auStack_3a0 [16];
  longlong lStack_390;
  undefined8 uStack_388;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  uint uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  uint uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  longlong lStack_350;
  undefined8 uStack_348;
  undefined4 uStack_340;
  uint uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  uint uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  uint uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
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
  undefined4 *puStack_210;
  undefined8 uStack_20c;
  undefined4 *puStack_204;
  undefined4 uStack_200;
  uint uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1c4;
  uint uStack_1c0;
  undefined4 *puStack_1bc;
  int iStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined8 uStack_11c;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  int aiStack_fc [2];
  undefined4 *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  int *piStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar20 = (undefined4 *)0x141e5a8;
  if (cRam0141e5a8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e5a8 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = &uStack_40;
  uStack_40 = 0;
  uStack_50 = 0;
  puVar8 = param_1;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (param_1[0x16] != 0) {
    UIComboBox::Clear(param_1[0x16],0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      puVar20 = *(undefined4 **)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && puVar20 != (undefined4 *)0x0) {
      if ((uint)puVar20[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != 0) {
        uVar6 = *(uint *)(param_2 + 0xc);
        puVar20 = (undefined4 *)puVar20[8];
        if (uVar6 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(param_2 + 0xc);
        }
        if (uVar6 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puVar20 != (undefined4 *)0x0) {
          puStack_f4 = (undefined4 *)(uint)*(byte *)(param_2 + 0x12);
          iStack_f0 = 0;
          UnitUI::GetModulePositionRect(&uStack_60,puVar20,0,*(undefined1 *)(param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          piStack_bc = (int *)PTR_DAT_0127ccd8;
          iVar5 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *piStack_bc;
          }
          unaff_r6 = *(undefined4 **)(*(int *)(iVar5 + 0x50) + 0xa8);
          uVar4 = UnityEngine.Rect::get_y(&uStack_40,0);
          if (unaff_r6 != (undefined4 *)0x0) {
            unaff_d8 = CONCAT44(uVar4,uVar4);
            uVar4 = UnityEngine.Rect::get_height(&uStack_40,0);
            unaff_r11 = param_1[0x16];
            uVar25 = FixedToFP(CONCAT44(extraout_s1,unaff_r6[3]),0,0,0,0x20);
            uVar25 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar25,2,0x20);
            uVar25 = FloatVectorSub(unaff_d8,uVar25,2,0x20);
            puStack_c4 = puVar20;
            puStack_ac = unaff_r6;
            if (10.0 <= (float)uVar25) {
              puVar8 = &uStack_40;
              iStack_b0 = UnityEngine.Rect::get_x(puVar8,0);
              unaff_r6 = (undefined4 *)UnityEngine.Rect::get_y(puVar8,0);
              puVar7 = (undefined4 *)UnityEngine.Rect::get_height(puVar8,0);
              uStack_b4 = UnityEngine.Rect::get_width(puVar8,0);
              uVar4 = UnityEngine.Rect::get_height(puVar8,0);
              puVar20 = param_1;
              if (unaff_r11 != 0) {
                uVar24 = FixedToFP(CONCAT44(extraout_s1_00,puStack_ac[3]),0,0,0,0x20);
                uVar25 = FloatVectorMult(CONCAT44(puVar7,puVar7),uVar24,2,0x20);
                uVar25 = FloatVectorSub(CONCAT44(unaff_r6,unaff_r6),uVar25,2,0x20);
                uVar11 = (undefined4)uVar25;
                uVar25 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar24,2,0x20);
                puStack_f4 = (undefined4 *)uVar25;
LAB_00205b8c:
                puVar20 = puStack_ac;
                puVar8 = &uStack_40;
                iStack_f0 = 0;
                UIComboBox::SetClipRect(puStack_f4,unaff_r11,iStack_b0,uVar11,uStack_b4);
                puStack_c8 = puVar20 + 4;
                puVar7 = (undefined4 *)0x0;
                puStack_c0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_cc = (int *)PTR_DAT_0127ca98;
                puStack_d0 = (undefined4 *)PTR_DAT_0127d408;
                puVar20 = param_1;
                iStack_d8 = param_2;
                puStack_d4 = param_1;
                while( true ) {
                  unaff_r11 = 0;
                  unaff_r6 = (undefined4 *)puVar20[0x16];
                  if ((int)puStack_ac[3] <= (int)puVar7) break;
                  puVar8 = (undefined4 *)func_0x00e919f4(*puStack_c0);
                  UIComboBox.UIItemIcon::_ctor(puVar8,unaff_r6,0);
                  puVar19 = puStack_c4;
                  if (puVar8 == (undefined4 *)0x0) goto LAB_00205e08;
                  uVar6 = *(uint *)(param_2 + 0xc);
                  iVar5 = puVar8[0xf];
                  if (uVar6 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar6 = *(uint *)(param_2 + 0xc);
                  }
                  if (uVar6 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (undefined4 *)0x0;
                  puVar20 = puVar19;
                  if (iVar5 == 0) goto LAB_00205e08;
                  puStack_f4 = (undefined4 *)0x0;
                  UIImage::AddObject(iVar5,puVar19,*(undefined1 *)(param_2 + 0x11),
                                     *(undefined1 *)(param_2 + 0x13));
                  unaff_r6 = (undefined4 *)puVar8[0xf];
                  if (unaff_r6 == (undefined4 *)0x0) goto LAB_00205e08;
                  UIImage::GetObjectRect(&uStack_70,unaff_r6,0);
                  puStack_f4 = puStack_64;
                  iStack_f0 = 0;
                  UIImage::set_Rect(unaff_r6,uStack_70,uStack_6c,uStack_68);
                  iStack_b0 = puVar8[0x10];
                  if ((undefined4 *)puStack_ac[3] <= puVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_cc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_b8 = puVar7;
                  uStack_b4 = System.Convert::ToString(0,puStack_c8[(int)puVar7],0);
                  iVar5 = *piStack_bc;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *piStack_bc;
                  }
                  if (puVar8[0xf] == 0) goto LAB_00205e08;
                  iVar5 = *(int *)(iVar5 + 0x50);
                  unaff_r6 = &uStack_80;
                  puVar7 = *(undefined4 **)(iVar5 + 0xf4);
                  puVar20 = *(undefined4 **)(iVar5 + 0xf8);
                  param_2 = *(int *)(iVar5 + 0xfc);
                  unaff_r11 = *(int *)(iVar5 + 0x100);
                  UIImage::get_Rect(unaff_r6,puVar8[0xf],0);
                  uStack_50 = uStack_80;
                  uStack_4c = uStack_7c;
                  uStack_48 = uStack_78;
                  uStack_44 = uStack_74;
                  uVar4 = UnityEngine.Rect::get_width(&uStack_50,0);
                  if (iStack_b0 == 0) goto LAB_00205e08;
                  uStack_e4 = 0;
                  puStack_f4 = puVar20;
                  iStack_f0 = param_2;
                  iStack_ec = unaff_r11;
                  uStack_e8 = uVar4;
                  FrUIText::Set(uVar4,iStack_b0,*puStack_d0,uStack_b4,puVar7);
                  if (puVar8[0x10] == 0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(puVar8[0x10],3,0);
                  puVar20 = puStack_d4;
                  param_2 = iStack_d8;
                  if (puVar8[0xf] == 0) goto LAB_00205e08;
                  unaff_r6 = (undefined4 *)puVar8[0x10];
                  UIImage::get_Rect(&uStack_90,puVar8[0xf],0);
                  unaff_r11 = 0;
                  if (unaff_r6 == (undefined4 *)0x0) goto LAB_00205e08;
                  puStack_f4 = puStack_84;
                  iStack_f0 = 0;
                  FrUIText::set_Rect(unaff_r6,uStack_90,uStack_8c,uStack_88);
                  iVar5 = puVar20[0x16];
                  if (iVar5 == 0) goto LAB_00205e08;
                  puStack_f4 = *(undefined4 **)(iVar5 + 0x68);
                  iStack_f0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar8,*(undefined4 *)(iVar5 + 0x5c),*(undefined4 *)(iVar5 + 0x60),
                             *(undefined4 *)(iVar5 + 100));
                  UIControl::set_Visible(puVar8,0,0);
                  UIControl::set_Enable(puVar8,0,0);
                  uStack_94 = 0;
                  uStack_98 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_98,0xc1a00000,0,0);
                  puVar8[0x11] = uStack_98;
                  puVar8[0x12] = uStack_94;
                  if (puVar8[0xf] == 0) goto LAB_00205e08;
                  UIImage::get_Rect(&uStack_a8,puVar8[0xf],0);
                  puStack_f4 = puStack_9c;
                  iStack_f0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar8,uStack_a8,uStack_a4,uStack_a0);
                  if (puVar20[0x16] == 0) goto LAB_00205e08;
                  func_0x00e97d5c(&uStack_30,0x11);
                  (*(code *)*uStack_2c)(uStack_30,puVar8);
                  puVar7 = (undefined4 *)((int)puStack_b8 + 1);
                }
                if (unaff_r6 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(unaff_r6,0,0);
                  return;
                }
              }
            }
            else if (unaff_r11 != 0) {
              UIComboBox::SetComboBox(unaff_r11,0,0);
              iVar5 = param_1[0x16];
              puVar8 = &uStack_40;
              iStack_b0 = UnityEngine.Rect::get_x(puVar8,0);
              unaff_r6 = (undefined4 *)UnityEngine.Rect::get_y(puVar8,0);
              puVar7 = (undefined4 *)UnityEngine.Rect::get_height(puVar8,0);
              uStack_b4 = UnityEngine.Rect::get_width(puVar8,0);
              uVar4 = UnityEngine.Rect::get_height(puVar8,0);
              unaff_r11 = 0;
              puVar20 = param_1;
              if (iVar5 != 0) {
                uVar25 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),CONCAT44(puVar7,puVar7),2);
                uVar11 = (undefined4)uVar25;
                uVar25 = FixedToFP(CONCAT44((int)((ulonglong)uVar25 >> 0x20),puStack_ac[3]),0,0,0,
                                   0x20);
                uVar25 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar25,2,0x20);
                puStack_f4 = (undefined4 *)uVar25;
                unaff_r11 = iVar5;
                goto LAB_00205b8c;
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  lVar26 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)lVar26 >> 0x20);
  puVar9 = (undefined4 *)lVar26;
  aiStack_fc[1] = 0x205e0d;
  puVar19 = (undefined4 *)0x141e5ac;
  uStack_1c4 = extraout_r2;
  uStack_1c0 = uVar6;
  uStack_11c = unaff_d8;
  puStack_114 = puVar7;
  puStack_110 = puVar8;
  iStack_10c = unaff_r11;
  iStack_108 = param_2;
  puStack_104 = puVar20;
  puStack_100 = unaff_r6;
  aiStack_fc[0] = (int)register0x00000054 + -8;
  if (cRam0141e5ac == '\0') {
    uVar4 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e5ac = '\x01';
  }
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar20 = &uStack_134;
  uStack_134 = 0;
  uStack_144 = 0;
  uVar22 = extraout_r2;
  uStack_130 = uStack_140;
  uStack_12c = uStack_13c;
  uStack_128 = uStack_138;
  if (puVar9[0x17] != 0) {
    UIComboBox::Clear(puVar9[0x17],0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      puVar19 = *(undefined4 **)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && puVar19 != (undefined4 *)0x0) {
      if ((uint)puVar19[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (uVar6 != 0) {
        uVar10 = *(uint *)(uVar6 + 0xc);
        unaff_r6 = (undefined4 *)puVar19[8];
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(uVar6 + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r6 != (undefined4 *)0x0) {
          puVar19 = &uStack_154;
          uStack_1e4 = (uint)*(byte *)(uVar6 + 0x12);
          uStack_1e0 = 0;
          UnitUI::GetModulePositionRect(puVar19,unaff_r6,0,*(undefined1 *)(uVar6 + 0x11));
          uStack_134 = uStack_154;
          uStack_130 = uStack_150;
          uStack_12c = uStack_14c;
          uStack_128 = uStack_148;
          uVar4 = UnityEngine.Rect::get_y(puVar20,0);
          if (extraout_r2 != 0) {
            unaff_d8 = CONCAT44(uVar4,uVar4);
            uVar4 = UnityEngine.Rect::get_height(&uStack_134,0);
            puVar20 = (undefined4 *)puVar9[0x17];
            uVar25 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,
                               0x20);
            uVar25 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar25,2,0x20);
            uVar25 = FloatVectorSub(unaff_d8,uVar25,2,0x20);
            puStack_1b4 = unaff_r6;
            if (10.0 <= (float)uVar25) {
              uStack_1a0 = UnityEngine.Rect::get_x(&uStack_134,0);
              iStack_1a8 = UnityEngine.Rect::get_y(&uStack_134,0);
              puVar19 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_134,0);
              puStack_1a4 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_134,0);
              uVar4 = UnityEngine.Rect::get_height(&uStack_134,0);
              unaff_r6 = puVar9;
              lVar26 = CONCAT44(uVar6,&uStack_134);
              if (puVar20 != (undefined4 *)0x0) {
                uVar24 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                uStack_1e0 = 0;
                uVar25 = FloatVectorMult(CONCAT44(puVar19,puVar19),uVar24,2,0x20);
                uVar25 = FloatVectorSub(CONCAT44(iStack_1a8,iStack_1a8),uVar25,2,0x20);
                uVar24 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar24,2,0x20);
                uStack_1e4 = (uint)uVar24;
                UIComboBox::SetClipRect(uStack_1e4,puVar20,uStack_1a0,(int)uVar25,puStack_1a4);
LAB_0020605a:
                iStack_1b8 = extraout_r2 + 0x10;
                uVar10 = 0;
                puStack_1b0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_1ac = (int *)PTR_DAT_0127ccd8;
                puStack_1bc = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar19 = (undefined4 *)unaff_r6[0x17];
                  if (*(int *)(uVar22 + 0xc) <= (int)uVar10) break;
                  uStack_1a0 = uVar10;
                  puVar20 = (undefined4 *)func_0x00e919f4(*puStack_1b0);
                  UIComboBox.UIItemIcon::_ctor(puVar20,puVar19,0);
                  lVar26 = (ulonglong)uVar6 << 0x20;
                  if (puVar20 == (undefined4 *)0x0) goto LAB_0020629e;
                  uVar10 = *(uint *)(uVar6 + 0xc);
                  iVar5 = puVar20[0xf];
                  if (uVar10 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar10 = *(uint *)(uVar6 + 0xc);
                  }
                  if (uVar10 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar19 = (undefined4 *)0x0;
                  lVar26 = (ulonglong)uVar6 << 0x20;
                  if (iVar5 == 0) goto LAB_0020629e;
                  uStack_1e4 = 0;
                  UIImage::AddObject(iVar5,puStack_1b4,*(undefined1 *)(uVar6 + 0x11),
                                     *(undefined1 *)(uVar6 + 0x13));
                  puVar19 = (undefined4 *)puVar20[0xf];
                  lVar26 = (ulonglong)uVar6 << 0x20;
                  if (puVar19 == (undefined4 *)0x0) goto LAB_0020629e;
                  UIImage::GetObjectRect(&uStack_164,puVar19,0);
                  uStack_1e4 = uStack_158;
                  uStack_1e0 = 0;
                  UIImage::set_Rect(puVar19,uStack_164,uStack_160,uStack_15c);
                  iStack_1a8 = puVar20[0x10];
                  if (*(uint *)(uVar22 + 0xc) <= uStack_1a0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar5 = *piStack_1ac;
                  puStack_1a4 = unaff_r6;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *piStack_1ac;
                  }
                  lVar26 = (ulonglong)uVar6 << 0x20;
                  if (puVar20[0xf] == 0) goto LAB_0020629e;
                  iVar5 = *(int *)(iVar5 + 0x50);
                  puVar19 = &uStack_174;
                  uVar21 = *(undefined4 *)(iVar5 + 0xf4);
                  uVar22 = *(uint *)(iVar5 + 0xf8);
                  uVar11 = *(undefined4 *)(iVar5 + 0xfc);
                  unaff_r6 = *(undefined4 **)(iVar5 + 0x100);
                  UIImage::get_Rect(puVar19,puVar20[0xf],0);
                  uStack_144 = uStack_174;
                  uStack_140 = uStack_170;
                  uStack_13c = uStack_16c;
                  uStack_138 = uStack_168;
                  uVar4 = UnityEngine.Rect::get_width(&uStack_144,0);
                  lVar26 = CONCAT44(uVar21,uVar11);
                  if (iStack_1a8 == 0) goto LAB_0020629e;
                  uStack_1d4 = 0;
                  uStack_1e4 = uVar22;
                  uStack_1e0 = uVar11;
                  puStack_1dc = unaff_r6;
                  uStack_1d8 = uVar4;
                  FrUIText::Set(uVar4,iStack_1a8,*puStack_1bc,
                                *(undefined4 *)(iStack_1b8 + uStack_1a0 * 4),uVar21);
                  lVar26 = CONCAT44(uVar21,uVar11);
                  if (puVar20[0x10] == 0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(puVar20[0x10],3,0);
                  uVar6 = uStack_1c0;
                  uVar22 = uStack_1c4;
                  lVar26 = CONCAT44(uStack_1c0,uVar11);
                  if (puVar20[0xf] == 0) goto LAB_0020629e;
                  puVar19 = (undefined4 *)puVar20[0x10];
                  UIImage::get_Rect(&uStack_184,puVar20[0xf],0);
                  unaff_r6 = puStack_1a4;
                  lVar26 = (ulonglong)uVar6 << 0x20;
                  if (puVar19 == (undefined4 *)0x0) goto LAB_0020629e;
                  uStack_1e4 = uStack_178;
                  uStack_1e0 = 0;
                  FrUIText::set_Rect(puVar19,uStack_184,uStack_180,uStack_17c);
                  iVar5 = unaff_r6[0x17];
                  lVar26 = (ulonglong)uVar6 << 0x20;
                  if (iVar5 == 0) goto LAB_0020629e;
                  uStack_1e4 = *(uint *)(iVar5 + 0x68);
                  uStack_1e0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar20,*(undefined4 *)(iVar5 + 0x5c),*(undefined4 *)(iVar5 + 0x60),
                             *(undefined4 *)(iVar5 + 100));
                  UIControl::set_Visible(puVar20,0,0);
                  UIControl::set_Enable(puVar20,0,0);
                  uStack_188 = 0;
                  uStack_18c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_18c,0xc1700000,0,0);
                  puVar20[0x11] = uStack_18c;
                  puVar20[0x12] = uStack_188;
                  lVar26 = (ulonglong)uVar6 << 0x20;
                  if (puVar20[0xf] == 0) goto LAB_0020629e;
                  UIImage::get_Rect(&uStack_19c,puVar20[0xf],0);
                  uStack_1e4 = uStack_190;
                  uStack_1e0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar20,uStack_19c,uStack_198,uStack_194);
                  lVar26 = (ulonglong)uVar6 << 0x20;
                  if (unaff_r6[0x17] == 0) goto LAB_0020629e;
                  func_0x00e97d5c(&uStack_124,0x11);
                  (*(code *)*puStack_120)(uStack_124,puVar20);
                  uVar10 = uStack_1a0 + 1;
                }
                lVar26 = (ulonglong)uVar6 << 0x20;
                if (puVar19 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar19,0,0);
                  return;
                }
              }
            }
            else if (puVar20 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar20,0,0);
              puVar20 = &uStack_134;
              iVar5 = puVar9[0x17];
              puStack_1a4 = puVar9;
              uStack_1a0 = UnityEngine.Rect::get_x(puVar20,0);
              uVar4 = UnityEngine.Rect::get_y(puVar20,0);
              puVar19 = (undefined4 *)UnityEngine.Rect::get_height(puVar20,0);
              iStack_1a8 = UnityEngine.Rect::get_width(puVar20,0);
              uVar11 = UnityEngine.Rect::get_height(puVar20,0);
              unaff_r6 = (undefined4 *)0x0;
              lVar26 = CONCAT44(uVar6,uVar4);
              if (iVar5 != 0) {
                uVar25 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(puVar19,puVar19),2);
                uStack_1e0 = 0;
                uVar24 = FixedToFP(CONCAT44((int)((ulonglong)uVar25 >> 0x20),
                                            *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                uVar24 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar24,2,0x20);
                uStack_1e4 = (uint)uVar24;
                UIComboBox::SetClipRect(uStack_1e4,iVar5,uStack_1a0,(int)uVar25,iStack_1a8);
                unaff_r6 = puStack_1a4;
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  uVar25 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)uVar25 >> 0x20);
  puVar8 = (undefined4 *)uVar25;
  uStack_1e8 = 0x2062a3;
  iVar5 = 0x141e5b0;
  uStack_20c = unaff_d8;
  puStack_204 = puVar20;
  uStack_1fc = uVar22;
  puStack_1f8 = puVar19;
  puStack_1f0 = unaff_r6;
  piStack_1ec = aiStack_fc;
  if (cRam0141e5b0 == '\0') {
    uStack_200 = (int)((ulonglong)lVar26 >> 0x20);
    uStack_1f4 = (int)lVar26;
    uVar4 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    lVar26 = CONCAT44(uStack_200,uStack_1f4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e5b0 = '\x01';
  }
  uStack_200 = (undefined4)((ulonglong)lVar26 >> 0x20);
  uStack_1f4 = (undefined4)lVar26;
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_224 = 0;
  uStack_234 = 0;
  puVar20 = puVar8;
  uStack_220 = uStack_230;
  uStack_21c = uStack_22c;
  uStack_218 = uStack_228;
  if (puVar8[0x18] != 0) {
    UIComboBox::Clear(puVar8[0x18],0);
    iVar12 = Res2DManager::GetInstance(0,0);
    lVar26 = CONCAT44(uStack_200,uStack_1f4);
    if (iVar12 != 0) {
      iVar5 = *(int *)(iVar12 + 0x1c);
    }
    if (iVar12 != 0 && iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar26 = CONCAT44(uStack_200,uStack_1f4);
      if (iVar17 != 0) {
        uVar6 = *(uint *)(iVar17 + 0xc);
        iVar5 = *(int *)(iVar5 + 0x20);
        if (uVar6 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(iVar17 + 0xc);
        }
        if (uVar6 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar26 = CONCAT44(uStack_200,uStack_1f4);
        if (iVar5 != 0) {
          UnitUI::GetModulePositionRect(&uStack_244,iVar5,0,*(undefined1 *)(iVar17 + 0x11));
          uStack_224 = uStack_244;
          uStack_220 = uStack_240;
          uStack_21c = uStack_23c;
          uStack_218 = uStack_238;
          uVar4 = UnityEngine.Rect::get_y(&uStack_224,0);
          lVar26 = CONCAT44(uStack_200,uStack_1f4);
          if (extraout_r2_00 != 0) {
            unaff_d8 = CONCAT44(uVar4,uVar4);
            uVar4 = UnityEngine.Rect::get_height(&uStack_224,0);
            lVar26 = CONCAT44(uStack_200,uStack_1f4);
            iVar12 = puVar8[0x18];
            uVar25 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar25 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar25,2,0x20);
            uVar25 = FloatVectorSub(unaff_d8,uVar25,2,0x20);
            if (10.0 <= (float)uVar25) {
              puVar20 = &uStack_224;
              uVar4 = UnityEngine.Rect::get_x(puVar20,0);
              uVar11 = UnityEngine.Rect::get_y(puVar20,0);
              uVar21 = UnityEngine.Rect::get_height(puVar20,0);
              uVar13 = UnityEngine.Rect::get_width(puVar20,0);
              uVar14 = UnityEngine.Rect::get_height(puVar20,0);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (iVar12 == 0) goto LAB_00206736;
              uVar24 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,
                                 0,0x20);
              uVar25 = FloatVectorMult(CONCAT44(uVar21,uVar21),uVar24,2,0x20);
              uVar25 = FloatVectorSub(CONCAT44(uVar11,uVar11),uVar25,2,0x20);
              uVar24 = FloatVectorMult(CONCAT44(uVar14,uVar14),uVar24,2,0x20);
              UIComboBox::SetClipRect((int)uVar24,iVar12,uVar4,(int)uVar25,uVar13);
            }
            else {
              if (iVar12 == 0) goto LAB_00206736;
              UIComboBox::SetComboBox(iVar12,0,0);
              iVar12 = puVar8[0x18];
              uVar4 = UnityEngine.Rect::get_x(&uStack_224,0);
              puVar20 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_224,0);
              uVar11 = UnityEngine.Rect::get_height(&uStack_224,0);
              uVar21 = UnityEngine.Rect::get_width(&uStack_224,0);
              uVar13 = UnityEngine.Rect::get_height(&uStack_224,0);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (iVar12 == 0) goto LAB_00206736;
              uVar25 = FloatVectorAdd(CONCAT44(puVar20,puVar20),CONCAT44(uVar11,uVar11),2);
              uVar24 = FixedToFP(CONCAT44((int)((ulonglong)uVar25 >> 0x20),
                                          *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
              uVar24 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar24,2,0x20);
              UIComboBox::SetClipRect((int)uVar24,iVar12,uVar4,(int)uVar25,uVar21);
            }
            puVar3 = PTR_DAT_0127ef98;
            puVar2 = PTR_DAT_0127d408;
            puVar1 = PTR_DAT_0127ccd8;
            uVar6 = 0;
            while( true ) {
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              puVar20 = (undefined4 *)0x0;
              iVar12 = puVar8[0x18];
              if (*(int *)(extraout_r2_00 + 0xc) <= (int)uVar6) break;
              iVar15 = func_0x00e919f4(*(undefined4 *)puVar3);
              UIComboBox.UIItemIcon::_ctor(iVar15,iVar12,0);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (iVar15 == 0) goto LAB_00206736;
              uVar22 = *(uint *)(iVar17 + 0xc);
              iVar12 = *(int *)(iVar15 + 0x3c);
              if (uVar22 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar22 = *(uint *)(iVar17 + 0xc);
              }
              if (uVar22 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (iVar12 == 0) goto LAB_00206736;
              UIImage::AddObject(iVar12,iVar5,*(undefined1 *)(iVar17 + 0x11),
                                 *(undefined1 *)(iVar17 + 0x13));
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              iVar12 = *(int *)(iVar15 + 0x3c);
              if (iVar12 == 0) goto LAB_00206736;
              UIImage::GetObjectRect(&uStack_254,iVar12,0);
              UIImage::set_Rect(iVar12,uStack_254,uStack_250,uStack_24c);
              iVar12 = *(int *)(iVar15 + 0x40);
              if (*(uint *)(extraout_r2_00 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar16 = *(int *)puVar1;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar1;
              }
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_00206736;
              uVar11 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0xf4);
              puVar20 = *(undefined4 **)(*(int *)(iVar16 + 0x50) + 0xfc);
              UIImage::get_Rect(&uStack_264,*(int *)(iVar15 + 0x3c),0);
              uStack_234 = uStack_264;
              uStack_230 = uStack_260;
              uStack_22c = uStack_25c;
              uStack_228 = uStack_258;
              uVar4 = UnityEngine.Rect::get_width(&uStack_234,0);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (iVar12 == 0) goto LAB_00206736;
              FrUIText::Set(uVar4,iVar12,*(undefined4 *)puVar2,
                            *(undefined4 *)(extraout_r2_00 + 0x10 + uVar6 * 4),uVar11);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (*(int *)(iVar15 + 0x40) == 0) goto LAB_00206736;
              FrUIText::set_AlignStyle(*(int *)(iVar15 + 0x40),3,0);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_00206736;
              iVar12 = *(int *)(iVar15 + 0x40);
              UIImage::get_Rect(&uStack_274,*(int *)(iVar15 + 0x3c),0);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              puVar20 = (undefined4 *)0x0;
              if (iVar12 == 0) goto LAB_00206736;
              FrUIText::set_Rect(iVar12,uStack_274,uStack_270,uStack_26c);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              iVar12 = puVar8[0x17];
              if (iVar12 == 0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (iVar15,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x60),
                         *(undefined4 *)(iVar12 + 100));
              UIControl::set_Visible(iVar15,0,0);
              UIControl::set_Enable(iVar15,0,0);
              uStack_278 = 0;
              uStack_27c = 0;
              UnityEngine.Vector2::_ctor(&uStack_27c,0xc1700000,0,0);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              *(undefined4 *)(iVar15 + 0x44) = uStack_27c;
              *(undefined4 *)(iVar15 + 0x48) = uStack_278;
              if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_00206736;
              UIImage::get_Rect(&uStack_28c,*(int *)(iVar15 + 0x3c),0);
              UIComboBox.UIItemIcon::set_Rect(iVar15,uStack_28c,uStack_288,uStack_284);
              lVar26 = CONCAT44(uStack_200,uStack_1f4);
              if (puVar8[0x18] == 0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_214,0x11);
              (*(code *)*puStack_210)(uStack_214,iVar15);
              uVar6 = uVar6 + 1;
            }
            if (iVar12 != 0) {
              UIComboBox::SetSelection(iVar12,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_200 = (undefined4)((ulonglong)lVar26 >> 0x20);
  uStack_1f4 = (undefined4)lVar26;
  iVar5 = func_0x00e899f0();
  uStack_33c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_350 = (ulonglong)uStack_33c << 0x20;
  uStack_348 = CONCAT44(uStack_334,uStack_338);
  uStack_320 = 0;
  uStack_330 = 0;
  uStack_340 = 0;
  uStack_32c = uStack_33c;
  uStack_328 = uStack_338;
  uStack_324 = uStack_334;
  uStack_31c = uStack_33c;
  uStack_318 = uStack_338;
  uStack_314 = uStack_334;
  uStack_310 = unaff_d8;
  iVar17 = Res2DManager::GetInstance(0,0);
  if (iVar17 != 0) {
    puVar20 = *(undefined4 **)(iVar17 + 0x1c);
  }
  if (iVar17 != 0 && puVar20 != (undefined4 *)0x0) {
    if ((uint)puVar20[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x68) != 0) {
      uVar4 = puVar20[8];
      UISliderSwitch::SetBackground(*(int *)(iVar5 + 0x68),uVar4,6,9);
      if (*(int *)(iVar5 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(iVar5 + 0x68),uVar4,6,8);
        iVar12 = *(int *)(iVar5 + 0x68);
        iVar17 = extraout_r1;
        if (iVar12 != 0) {
          iVar17 = *(int *)(iVar12 + 0x54);
        }
        if (iVar12 != 0 && iVar17 != 0) {
          UIImage::get_Rect(&uStack_360,iVar17,0);
          uStack_320 = uStack_360;
          uStack_31c = uStack_35c;
          uStack_318 = uStack_358;
          uStack_314 = uStack_354;
          uVar25 = UnityEngine.Rect::get_x(&uStack_320,0);
          iVar17 = (int)((ulonglong)uVar25 >> 0x20);
          iVar15 = *(int *)(iVar5 + 0x68);
          if (iVar15 != 0) {
            iVar17 = *(int *)(iVar15 + 0x54);
          }
          if (iVar15 != 0 && iVar17 != 0) {
            UIImage::get_Rect(&uStack_370,iVar17,0);
            uStack_330 = uStack_370;
            uStack_32c = uStack_36c;
            uStack_328 = uStack_368;
            uStack_324 = uStack_364;
            uVar24 = UnityEngine.Rect::get_y(&uStack_330,0);
            iVar17 = (int)((ulonglong)uVar24 >> 0x20);
            iVar15 = *(int *)(iVar5 + 0x68);
            if (iVar15 != 0) {
              iVar17 = *(int *)(iVar15 + 0x54);
            }
            if (iVar15 != 0 && iVar17 != 0) {
              UIImage::get_Rect(&uStack_380,iVar17,0);
              uStack_340 = uStack_380;
              uStack_33c = uStack_37c;
              uStack_338 = uStack_378;
              uStack_334 = uStack_374;
              uVar4 = UnityEngine.Rect::get_width(&uStack_340,0);
              iVar15 = *(int *)(iVar5 + 0x68);
              iVar17 = 0;
              if (iVar15 != 0) {
                iVar17 = *(int *)(iVar15 + 0x54);
              }
              if (iVar15 != 0 && iVar17 != 0) {
                UIImage::get_Rect(&lStack_390,iVar17,0);
                uVar23 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc0000000c0000000,2);
                uVar25 = FloatVectorAdd(CONCAT44((int)uVar25,(int)uVar25),0x3f8000003f800000,2);
                lStack_350 = lStack_390;
                uStack_348 = uStack_388;
                UnityEngine.Rect::get_height(&lStack_350,0);
                UISliderSwitch::SetClipRect(iVar12,(int)uVar25,(int)uVar24,(int)uVar23);
                iVar12 = *(int *)(iVar5 + 0x68);
                iVar17 = extraout_r1_00;
                if (iVar12 != 0) {
                  iVar17 = *(int *)(iVar12 + 0x54);
                }
                if (iVar12 != 0 && iVar17 != 0) {
                  UIImage::get_Rect(auStack_3a0,iVar17,0);
                  UISliderSwitch::SetScroller(iVar12,0,0x42860000,0x42860000);
                  if (*(int *)(iVar5 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar5 + 0x68),0,0);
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
  iVar5 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar17 = GameApp::GetInstance(0,0);
  if ((iVar17 != 0) && (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 != 0)) {
    iVar17 = GameMode::IsCoopMode(iVar17,*(undefined4 *)(iVar5 + 0x84),0);
    if (iVar17 != 1) goto LAB_002069f6;
    if (*(int *)(iVar5 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar5 + 0x58),1,0);
      if (*(int *)(iVar5 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar5 + 0x58),1,0);
        if (*(int *)(iVar5 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar5 + 0x50),1,0);
          if (*(int *)(iVar5 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar5 + 0x50),1,0);
            if (*(int *)(iVar5 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar5 + 0x54),0,0);
              if (*(int *)(iVar5 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar5 + 0x54),0,0);
                if (*(int *)(iVar5 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar5 + 0x54),3,0);
                  if (*(int *)(iVar5 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar5 + 0x5c),0,0);
                    if (*(int *)(iVar5 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar5 + 0x60),0,0);
                      if (*(int *)(iVar5 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar5 + 0x68),0,0);
                        if (*(int *)(iVar5 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar5 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(iVar5 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar5 + 0x54),1,0);
                  } while (*(int *)(iVar5 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar5 + 0x54),1,0);
                } while (*(int *)(iVar5 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar5 + 0x50),0,0);
              } while (*(int *)(iVar5 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar5 + 0x50),0,0);
            } while (*(int *)(iVar5 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar5 + 0x50),3,0);
          } while (*(int *)(iVar5 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar5 + 0x58),0,0);
        } while (*(int *)(iVar5 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar5 + 0x58),0,0);
      } while (*(int *)(iVar5 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar5 + 0x58),3,0);
    } while (*(int *)(iVar5 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar5 + 0x5c),1,0);
  } while (*(int *)(iVar5 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar5 + 0x60),1,0);
  if ((*(uint *)(iVar5 + 0x84) < 10) && ((1 << (*(uint *)(iVar5 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar5 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar5 + 0x68),1,0);
    iVar17 = *(int *)(iVar5 + 100);
    if (iVar17 == 0) goto LAB_002069f2;
    uVar4 = 1;
  }
  else {
    if (*(int *)(iVar5 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar5 + 0x68),0,0);
    iVar17 = *(int *)(iVar5 + 100);
    if (iVar17 == 0) goto LAB_002069f2;
    uVar4 = 0;
  }
  UIControl::set_Visible(iVar17,uVar4,0);
  if ((*(uint *)(iVar5 + 0x84) < 10) && ((1 << (*(uint *)(iVar5 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar5 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar5 + 0x5c),1,0);
      if (*(int *)(iVar5 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar5 + 0x60),1,0);
        iVar17 = *(int *)(iVar5 + 0x5c);
        if (iVar17 != 0) {
          uVar18 = 0;
code_r0x000ee728:
          *(undefined1 *)(iVar17 + 0x21) = uVar18;
          return;
        }
      }
    }
  }
  else {
    iVar17 = *(int *)(iVar5 + 0x5c);
    if (iVar17 != 0) {
      uVar18 = 1;
      goto code_r0x000ee728;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__ResetUIWinConditionCmb (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x201e0c

void RoomSearchUI::ResetUIWinConditionCmb(undefined4 *param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  undefined4 *puVar19;
  undefined4 *unaff_r6;
  undefined4 *puVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStack_2b0 [16];
  longlong lStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  longlong lStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  int iStack_10c;
  uint uStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int *piStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar19 = (undefined4 *)0x141e5ac;
  uStack_d0 = param_3;
  iStack_cc = param_2;
  if (cRam0141e5ac == '\0') {
    uVar4 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e5ac = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar20 = &uStack_40;
  uStack_40 = 0;
  uStack_50 = 0;
  puVar7 = param_1;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (param_1[0x17] != 0) {
    UIComboBox::Clear(param_1[0x17],0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      puVar19 = *(undefined4 **)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && puVar19 != (undefined4 *)0x0) {
      if ((uint)puVar19[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != 0) {
        uVar6 = *(uint *)(param_2 + 0xc);
        unaff_r6 = (undefined4 *)puVar19[8];
        if (uVar6 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(param_2 + 0xc);
        }
        if (uVar6 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r6 != (undefined4 *)0x0) {
          puVar19 = &uStack_60;
          uStack_f0 = (uint)*(byte *)(param_2 + 0x12);
          puStack_ec = (undefined4 *)0x0;
          UnitUI::GetModulePositionRect(puVar19,unaff_r6,0,*(undefined1 *)(param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uVar4 = UnityEngine.Rect::get_y(puVar20,0);
          if (param_3 != 0) {
            unaff_d8 = CONCAT44(uVar4,uVar4);
            uVar4 = UnityEngine.Rect::get_height(&uStack_40,0);
            puVar20 = (undefined4 *)param_1[0x17];
            uVar23 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
            uVar23 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar23,2,0x20);
            uVar23 = FloatVectorSub(unaff_d8,uVar23,2,0x20);
            puStack_c0 = unaff_r6;
            if (10.0 <= (float)uVar23) {
              puVar7 = &uStack_40;
              uStack_ac = UnityEngine.Rect::get_x(puVar7,0);
              iStack_b4 = UnityEngine.Rect::get_y(puVar7,0);
              puVar19 = (undefined4 *)UnityEngine.Rect::get_height(puVar7,0);
              puStack_b0 = (undefined4 *)UnityEngine.Rect::get_width(puVar7,0);
              uVar4 = UnityEngine.Rect::get_height(puVar7,0);
              unaff_r6 = param_1;
              if (puVar20 != (undefined4 *)0x0) {
                uVar22 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_3 + 0xc)),0,0,0,
                                   0x20);
                puStack_ec = (undefined4 *)0x0;
                uVar23 = FloatVectorMult(CONCAT44(puVar19,puVar19),uVar22,2,0x20);
                uVar23 = FloatVectorSub(CONCAT44(iStack_b4,iStack_b4),uVar23,2,0x20);
                uVar22 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar22,2,0x20);
                uStack_f0 = (uint)uVar22;
                UIComboBox::SetClipRect(uStack_f0,puVar20,uStack_ac,(int)uVar23,puStack_b0);
LAB_0020605a:
                iStack_c4 = param_3 + 0x10;
                uVar6 = 0;
                puStack_bc = (undefined4 *)PTR_DAT_0127ef98;
                piStack_b8 = (int *)PTR_DAT_0127ccd8;
                puStack_c8 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar7 = (undefined4 *)0x0;
                  puVar19 = (undefined4 *)unaff_r6[0x17];
                  if (*(int *)(param_3 + 0xc) <= (int)uVar6) break;
                  uStack_ac = uVar6;
                  puVar20 = (undefined4 *)func_0x00e919f4(*puStack_bc);
                  UIComboBox.UIItemIcon::_ctor(puVar20,puVar19,0);
                  if (puVar20 == (undefined4 *)0x0) goto LAB_0020629e;
                  uVar6 = *(uint *)(param_2 + 0xc);
                  iVar5 = puVar20[0xf];
                  if (uVar6 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar6 = *(uint *)(param_2 + 0xc);
                  }
                  if (uVar6 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar19 = (undefined4 *)0x0;
                  if (iVar5 == 0) goto LAB_0020629e;
                  uStack_f0 = 0;
                  UIImage::AddObject(iVar5,puStack_c0,*(undefined1 *)(param_2 + 0x11),
                                     *(undefined1 *)(param_2 + 0x13));
                  puVar19 = (undefined4 *)puVar20[0xf];
                  if (puVar19 == (undefined4 *)0x0) goto LAB_0020629e;
                  UIImage::GetObjectRect(&uStack_70,puVar19,0);
                  uStack_f0 = uStack_64;
                  puStack_ec = (undefined4 *)0x0;
                  UIImage::set_Rect(puVar19,uStack_70,uStack_6c,uStack_68);
                  iStack_b4 = puVar20[0x10];
                  if (*(uint *)(param_3 + 0xc) <= uStack_ac) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar5 = *piStack_b8;
                  puStack_b0 = unaff_r6;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *piStack_b8;
                  }
                  if (puVar20[0xf] == 0) goto LAB_0020629e;
                  iVar5 = *(int *)(iVar5 + 0x50);
                  puVar19 = &uStack_80;
                  param_2 = *(int *)(iVar5 + 0xf4);
                  param_3 = *(uint *)(iVar5 + 0xf8);
                  puVar7 = *(undefined4 **)(iVar5 + 0xfc);
                  unaff_r6 = *(undefined4 **)(iVar5 + 0x100);
                  UIImage::get_Rect(puVar19,puVar20[0xf],0);
                  uStack_50 = uStack_80;
                  uStack_4c = uStack_7c;
                  uStack_48 = uStack_78;
                  uStack_44 = uStack_74;
                  uVar4 = UnityEngine.Rect::get_width(&uStack_50,0);
                  if (iStack_b4 == 0) goto LAB_0020629e;
                  uStack_e0 = 0;
                  uStack_f0 = param_3;
                  puStack_ec = puVar7;
                  puStack_e8 = unaff_r6;
                  uStack_e4 = uVar4;
                  FrUIText::Set(uVar4,iStack_b4,*puStack_c8,
                                *(undefined4 *)(iStack_c4 + uStack_ac * 4),param_2);
                  if (puVar20[0x10] == 0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(puVar20[0x10],3,0);
                  param_2 = iStack_cc;
                  param_3 = uStack_d0;
                  if (puVar20[0xf] == 0) goto LAB_0020629e;
                  puVar19 = (undefined4 *)puVar20[0x10];
                  UIImage::get_Rect(&uStack_90,puVar20[0xf],0);
                  unaff_r6 = puStack_b0;
                  puVar7 = (undefined4 *)0x0;
                  if (puVar19 == (undefined4 *)0x0) goto LAB_0020629e;
                  uStack_f0 = uStack_84;
                  puStack_ec = (undefined4 *)0x0;
                  FrUIText::set_Rect(puVar19,uStack_90,uStack_8c,uStack_88);
                  iVar5 = unaff_r6[0x17];
                  if (iVar5 == 0) goto LAB_0020629e;
                  uStack_f0 = *(uint *)(iVar5 + 0x68);
                  puStack_ec = (undefined4 *)0x0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar20,*(undefined4 *)(iVar5 + 0x5c),*(undefined4 *)(iVar5 + 0x60),
                             *(undefined4 *)(iVar5 + 100));
                  UIControl::set_Visible(puVar20,0,0);
                  UIControl::set_Enable(puVar20,0,0);
                  uStack_94 = 0;
                  uStack_98 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_98,0xc1700000,0,0);
                  puVar20[0x11] = uStack_98;
                  puVar20[0x12] = uStack_94;
                  if (puVar20[0xf] == 0) goto LAB_0020629e;
                  UIImage::get_Rect(&uStack_a8,puVar20[0xf],0);
                  uStack_f0 = uStack_9c;
                  puStack_ec = (undefined4 *)0x0;
                  UIComboBox.UIItemIcon::set_Rect(puVar20,uStack_a8,uStack_a4,uStack_a0);
                  if (unaff_r6[0x17] == 0) goto LAB_0020629e;
                  func_0x00e97d5c(&uStack_30,0x11);
                  (*(code *)*uStack_2c)(uStack_30,puVar20);
                  uVar6 = uStack_ac + 1;
                }
                if (puVar19 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar19,0,0);
                  return;
                }
              }
            }
            else if (puVar20 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar20,0,0);
              puVar20 = &uStack_40;
              iVar5 = param_1[0x17];
              puStack_b0 = param_1;
              uStack_ac = UnityEngine.Rect::get_x(puVar20,0);
              puVar7 = (undefined4 *)UnityEngine.Rect::get_y(puVar20,0);
              puVar19 = (undefined4 *)UnityEngine.Rect::get_height(puVar20,0);
              iStack_b4 = UnityEngine.Rect::get_width(puVar20,0);
              uVar4 = UnityEngine.Rect::get_height(puVar20,0);
              unaff_r6 = (undefined4 *)0x0;
              if (iVar5 != 0) {
                uVar23 = FloatVectorAdd(CONCAT44(puVar7,puVar7),CONCAT44(puVar19,puVar19),2);
                puStack_ec = (undefined4 *)0x0;
                uVar22 = FixedToFP(CONCAT44((int)((ulonglong)uVar23 >> 0x20),
                                            *(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
                uVar22 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar22,2,0x20);
                uStack_f0 = (uint)uVar22;
                UIComboBox::SetClipRect(uStack_f0,iVar5,uStack_ac,(int)uVar23,iStack_b4);
                unaff_r6 = puStack_b0;
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  uVar23 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)uVar23 >> 0x20);
  puVar8 = (undefined4 *)uVar23;
  uStack_f4 = 0x2062a3;
  iVar5 = 0x141e5b0;
  uStack_118 = unaff_d8;
  puStack_110 = puVar20;
  iStack_10c = param_2;
  uStack_108 = param_3;
  puStack_104 = puVar19;
  puStack_100 = puVar7;
  puStack_fc = unaff_r6;
  iStack_f8 = (int)register0x00000054 + -8;
  if (cRam0141e5b0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e5b0 = '\x01';
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_130 = 0;
  uStack_140 = 0;
  puVar19 = puVar8;
  uStack_12c = uStack_13c;
  uStack_128 = uStack_138;
  uStack_124 = uStack_134;
  if (puVar8[0x18] != 0) {
    UIComboBox::Clear(puVar8[0x18],0);
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar5 = *(int *)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar17 != 0) {
        uVar6 = *(uint *)(iVar17 + 0xc);
        iVar5 = *(int *)(iVar5 + 0x20);
        if (uVar6 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(iVar17 + 0xc);
        }
        if (uVar6 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar5 != 0) {
          UnitUI::GetModulePositionRect(&uStack_150,iVar5,0,*(undefined1 *)(iVar17 + 0x11));
          uStack_130 = uStack_150;
          uStack_12c = uStack_14c;
          uStack_128 = uStack_148;
          uStack_124 = uStack_144;
          uVar4 = UnityEngine.Rect::get_y(&uStack_130,0);
          if (extraout_r2 != 0) {
            unaff_d8 = CONCAT44(uVar4,uVar4);
            uVar4 = UnityEngine.Rect::get_height(&uStack_130,0);
            iVar9 = puVar8[0x18];
            uVar23 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,
                               0x20);
            uVar23 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar23,2,0x20);
            uVar23 = FloatVectorSub(unaff_d8,uVar23,2,0x20);
            if (10.0 <= (float)uVar23) {
              puVar19 = &uStack_130;
              uVar4 = UnityEngine.Rect::get_x(puVar19,0);
              uVar10 = UnityEngine.Rect::get_y(puVar19,0);
              uVar11 = UnityEngine.Rect::get_height(puVar19,0);
              uVar12 = UnityEngine.Rect::get_width(puVar19,0);
              uVar13 = UnityEngine.Rect::get_height(puVar19,0);
              if (iVar9 == 0) goto LAB_00206736;
              uVar22 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,
                                 0x20);
              uVar23 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar22,2,0x20);
              uVar23 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar23,2,0x20);
              uVar22 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar22,2,0x20);
              UIComboBox::SetClipRect((int)uVar22,iVar9,uVar4,(int)uVar23,uVar12);
            }
            else {
              if (iVar9 == 0) goto LAB_00206736;
              UIComboBox::SetComboBox(iVar9,0,0);
              iVar9 = puVar8[0x18];
              uVar4 = UnityEngine.Rect::get_x(&uStack_130,0);
              puVar19 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_130,0);
              uVar10 = UnityEngine.Rect::get_height(&uStack_130,0);
              uVar11 = UnityEngine.Rect::get_width(&uStack_130,0);
              uVar12 = UnityEngine.Rect::get_height(&uStack_130,0);
              if (iVar9 == 0) goto LAB_00206736;
              uVar23 = FloatVectorAdd(CONCAT44(puVar19,puVar19),CONCAT44(uVar10,uVar10),2);
              uVar22 = FixedToFP(CONCAT44((int)((ulonglong)uVar23 >> 0x20),
                                          *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
              uVar22 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar22,2,0x20);
              UIComboBox::SetClipRect((int)uVar22,iVar9,uVar4,(int)uVar23,uVar11);
            }
            puVar3 = PTR_DAT_0127ef98;
            puVar2 = PTR_DAT_0127d408;
            puVar1 = PTR_DAT_0127ccd8;
            uVar6 = 0;
            while( true ) {
              puVar19 = (undefined4 *)0x0;
              iVar9 = puVar8[0x18];
              if (*(int *)(extraout_r2 + 0xc) <= (int)uVar6) break;
              iVar14 = func_0x00e919f4(*(undefined4 *)puVar3);
              UIComboBox.UIItemIcon::_ctor(iVar14,iVar9,0);
              if (iVar14 == 0) goto LAB_00206736;
              uVar15 = *(uint *)(iVar17 + 0xc);
              iVar9 = *(int *)(iVar14 + 0x3c);
              if (uVar15 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar15 = *(uint *)(iVar17 + 0xc);
              }
              if (uVar15 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar9 == 0) goto LAB_00206736;
              UIImage::AddObject(iVar9,iVar5,*(undefined1 *)(iVar17 + 0x11),
                                 *(undefined1 *)(iVar17 + 0x13));
              iVar9 = *(int *)(iVar14 + 0x3c);
              if (iVar9 == 0) goto LAB_00206736;
              UIImage::GetObjectRect(&uStack_160,iVar9,0);
              UIImage::set_Rect(iVar9,uStack_160,uStack_15c,uStack_158);
              iVar9 = *(int *)(iVar14 + 0x40);
              if (*(uint *)(extraout_r2 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar16 = *(int *)puVar1;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar1;
              }
              if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_00206736;
              uVar10 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0xf4);
              puVar19 = *(undefined4 **)(*(int *)(iVar16 + 0x50) + 0xfc);
              UIImage::get_Rect(&uStack_170,*(int *)(iVar14 + 0x3c),0);
              uStack_140 = uStack_170;
              uStack_13c = uStack_16c;
              uStack_138 = uStack_168;
              uStack_134 = uStack_164;
              uVar4 = UnityEngine.Rect::get_width(&uStack_140,0);
              if (iVar9 == 0) goto LAB_00206736;
              FrUIText::Set(uVar4,iVar9,*(undefined4 *)puVar2,
                            *(undefined4 *)(extraout_r2 + 0x10 + uVar6 * 4),uVar10);
              if (*(int *)(iVar14 + 0x40) == 0) goto LAB_00206736;
              FrUIText::set_AlignStyle(*(int *)(iVar14 + 0x40),3,0);
              if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_00206736;
              iVar9 = *(int *)(iVar14 + 0x40);
              UIImage::get_Rect(&uStack_180,*(int *)(iVar14 + 0x3c),0);
              puVar19 = (undefined4 *)0x0;
              if (iVar9 == 0) goto LAB_00206736;
              FrUIText::set_Rect(iVar9,uStack_180,uStack_17c,uStack_178);
              iVar9 = puVar8[0x17];
              if (iVar9 == 0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (iVar14,*(undefined4 *)(iVar9 + 0x5c),*(undefined4 *)(iVar9 + 0x60),
                         *(undefined4 *)(iVar9 + 100));
              UIControl::set_Visible(iVar14,0,0);
              UIControl::set_Enable(iVar14,0,0);
              uStack_184 = 0;
              uStack_188 = 0;
              UnityEngine.Vector2::_ctor(&uStack_188,0xc1700000,0,0);
              *(undefined4 *)(iVar14 + 0x44) = uStack_188;
              *(undefined4 *)(iVar14 + 0x48) = uStack_184;
              if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_00206736;
              UIImage::get_Rect(&uStack_198,*(int *)(iVar14 + 0x3c),0);
              UIComboBox.UIItemIcon::set_Rect(iVar14,uStack_198,uStack_194,uStack_190);
              if (puVar8[0x18] == 0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_120,0x11);
              (*(code *)*puStack_11c)(uStack_120,iVar14);
              uVar6 = uVar6 + 1;
            }
            if (iVar9 != 0) {
              UIComboBox::SetSelection(iVar9,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  iVar5 = func_0x00e899f0();
  uStack_24c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_244 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_260 = (ulonglong)uStack_24c << 0x20;
  uStack_258 = CONCAT44(uStack_244,uStack_248);
  uStack_230 = 0;
  uStack_240 = 0;
  uStack_250 = 0;
  uStack_23c = uStack_24c;
  uStack_238 = uStack_248;
  uStack_234 = uStack_244;
  uStack_22c = uStack_24c;
  uStack_228 = uStack_248;
  uStack_224 = uStack_244;
  uStack_220 = unaff_d8;
  iVar17 = Res2DManager::GetInstance(0,0);
  if (iVar17 != 0) {
    puVar19 = *(undefined4 **)(iVar17 + 0x1c);
  }
  if (iVar17 != 0 && puVar19 != (undefined4 *)0x0) {
    if ((uint)puVar19[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x68) != 0) {
      uVar4 = puVar19[8];
      UISliderSwitch::SetBackground(*(int *)(iVar5 + 0x68),uVar4,6,9);
      if (*(int *)(iVar5 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(iVar5 + 0x68),uVar4,6,8);
        iVar9 = *(int *)(iVar5 + 0x68);
        iVar17 = extraout_r1;
        if (iVar9 != 0) {
          iVar17 = *(int *)(iVar9 + 0x54);
        }
        if (iVar9 != 0 && iVar17 != 0) {
          UIImage::get_Rect(&uStack_270,iVar17,0);
          uStack_230 = uStack_270;
          uStack_22c = uStack_26c;
          uStack_228 = uStack_268;
          uStack_224 = uStack_264;
          uVar23 = UnityEngine.Rect::get_x(&uStack_230,0);
          iVar17 = (int)((ulonglong)uVar23 >> 0x20);
          iVar14 = *(int *)(iVar5 + 0x68);
          if (iVar14 != 0) {
            iVar17 = *(int *)(iVar14 + 0x54);
          }
          if (iVar14 != 0 && iVar17 != 0) {
            UIImage::get_Rect(&uStack_280,iVar17,0);
            uStack_240 = uStack_280;
            uStack_23c = uStack_27c;
            uStack_238 = uStack_278;
            uStack_234 = uStack_274;
            uVar22 = UnityEngine.Rect::get_y(&uStack_240,0);
            iVar17 = (int)((ulonglong)uVar22 >> 0x20);
            iVar14 = *(int *)(iVar5 + 0x68);
            if (iVar14 != 0) {
              iVar17 = *(int *)(iVar14 + 0x54);
            }
            if (iVar14 != 0 && iVar17 != 0) {
              UIImage::get_Rect(&uStack_290,iVar17,0);
              uStack_250 = uStack_290;
              uStack_24c = uStack_28c;
              uStack_248 = uStack_288;
              uStack_244 = uStack_284;
              uVar4 = UnityEngine.Rect::get_width(&uStack_250,0);
              iVar14 = *(int *)(iVar5 + 0x68);
              iVar17 = 0;
              if (iVar14 != 0) {
                iVar17 = *(int *)(iVar14 + 0x54);
              }
              if (iVar14 != 0 && iVar17 != 0) {
                UIImage::get_Rect(&lStack_2a0,iVar17,0);
                uVar21 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc0000000c0000000,2);
                uVar23 = FloatVectorAdd(CONCAT44((int)uVar23,(int)uVar23),0x3f8000003f800000,2);
                lStack_260 = lStack_2a0;
                uStack_258 = uStack_298;
                UnityEngine.Rect::get_height(&lStack_260,0);
                UISliderSwitch::SetClipRect(iVar9,(int)uVar23,(int)uVar22,(int)uVar21);
                iVar9 = *(int *)(iVar5 + 0x68);
                iVar17 = extraout_r1_00;
                if (iVar9 != 0) {
                  iVar17 = *(int *)(iVar9 + 0x54);
                }
                if (iVar9 != 0 && iVar17 != 0) {
                  UIImage::get_Rect(auStack_2b0,iVar17,0);
                  UISliderSwitch::SetScroller(iVar9,0,0x42860000,0x42860000);
                  if (*(int *)(iVar5 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar5 + 0x68),0,0);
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
  iVar5 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar17 = GameApp::GetInstance(0,0);
  if ((iVar17 != 0) && (iVar17 = GameApp::GetGameMode(iVar17,0), iVar17 != 0)) {
    iVar17 = GameMode::IsCoopMode(iVar17,*(undefined4 *)(iVar5 + 0x84),0);
    if (iVar17 != 1) goto LAB_002069f6;
    if (*(int *)(iVar5 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar5 + 0x58),1,0);
      if (*(int *)(iVar5 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar5 + 0x58),1,0);
        if (*(int *)(iVar5 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar5 + 0x50),1,0);
          if (*(int *)(iVar5 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar5 + 0x50),1,0);
            if (*(int *)(iVar5 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar5 + 0x54),0,0);
              if (*(int *)(iVar5 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar5 + 0x54),0,0);
                if (*(int *)(iVar5 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar5 + 0x54),3,0);
                  if (*(int *)(iVar5 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar5 + 0x5c),0,0);
                    if (*(int *)(iVar5 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar5 + 0x60),0,0);
                      if (*(int *)(iVar5 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar5 + 0x68),0,0);
                        if (*(int *)(iVar5 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar5 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(iVar5 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar5 + 0x54),1,0);
                  } while (*(int *)(iVar5 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar5 + 0x54),1,0);
                } while (*(int *)(iVar5 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar5 + 0x50),0,0);
              } while (*(int *)(iVar5 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar5 + 0x50),0,0);
            } while (*(int *)(iVar5 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar5 + 0x50),3,0);
          } while (*(int *)(iVar5 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar5 + 0x58),0,0);
        } while (*(int *)(iVar5 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar5 + 0x58),0,0);
      } while (*(int *)(iVar5 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar5 + 0x58),3,0);
    } while (*(int *)(iVar5 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar5 + 0x5c),1,0);
  } while (*(int *)(iVar5 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar5 + 0x60),1,0);
  if ((*(uint *)(iVar5 + 0x84) < 10) && ((1 << (*(uint *)(iVar5 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar5 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar5 + 0x68),1,0);
    iVar17 = *(int *)(iVar5 + 100);
    if (iVar17 == 0) goto LAB_002069f2;
    uVar4 = 1;
  }
  else {
    if (*(int *)(iVar5 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar5 + 0x68),0,0);
    iVar17 = *(int *)(iVar5 + 100);
    if (iVar17 == 0) goto LAB_002069f2;
    uVar4 = 0;
  }
  UIControl::set_Visible(iVar17,uVar4,0);
  if ((*(uint *)(iVar5 + 0x84) < 10) && ((1 << (*(uint *)(iVar5 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar5 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar5 + 0x5c),1,0);
      if (*(int *)(iVar5 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar5 + 0x60),1,0);
        iVar17 = *(int *)(iVar5 + 0x5c);
        if (iVar17 != 0) {
          uVar18 = 0;
code_r0x000ee728:
          *(undefined1 *)(iVar17 + 0x21) = uVar18;
          return;
        }
      }
    }
  }
  else {
    iVar17 = *(int *)(iVar5 + 0x5c);
    if (iVar17 != 0) {
      uVar18 = 1;
      goto code_r0x000ee728;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__ResetUIWinValueCmb (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x2022a4

void RoomSearchUI::ResetUIWinValueCmb(undefined4 *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 uVar15;
  int extraout_r1;
  int extraout_r1_00;
  int iVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_1c0 [16];
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  longlong lStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  iVar16 = 0x141e5b0;
  if (cRam0141e5b0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e5b0 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_50 = 0;
  puVar7 = param_1;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (param_1[0x18] != 0) {
    UIComboBox::Clear(param_1[0x18],0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar16 = *(int *)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && iVar16 != 0) {
      if (*(uint *)(iVar16 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != 0) {
        uVar6 = *(uint *)(param_2 + 0xc);
        iVar16 = *(int *)(iVar16 + 0x20);
        if (uVar6 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(param_2 + 0xc);
        }
        if (uVar6 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar16 != 0) {
          UnitUI::GetModulePositionRect(&uStack_60,iVar16,0,*(undefined1 *)(param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uVar4 = UnityEngine.Rect::get_y(&uStack_40,0);
          if (param_3 != 0) {
            unaff_d8 = CONCAT44(uVar4,uVar4);
            uVar4 = UnityEngine.Rect::get_height(&uStack_40,0);
            iVar5 = param_1[0x18];
            uVar19 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
            uVar19 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar19,2,0x20);
            uVar19 = FloatVectorSub(unaff_d8,uVar19,2,0x20);
            if (10.0 <= (float)uVar19) {
              puVar7 = &uStack_40;
              uVar4 = UnityEngine.Rect::get_x(puVar7,0);
              uVar8 = UnityEngine.Rect::get_y(puVar7,0);
              uVar9 = UnityEngine.Rect::get_height(puVar7,0);
              uVar10 = UnityEngine.Rect::get_width(puVar7,0);
              uVar11 = UnityEngine.Rect::get_height(puVar7,0);
              if (iVar5 == 0) goto LAB_00206736;
              uVar18 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_3 + 0xc)),0,0,0,0x20)
              ;
              uVar19 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar18,2,0x20);
              uVar19 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar19,2,0x20);
              uVar18 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar18,2,0x20);
              UIComboBox::SetClipRect((int)uVar18,iVar5,uVar4,(int)uVar19,uVar10);
            }
            else {
              if (iVar5 == 0) goto LAB_00206736;
              UIComboBox::SetComboBox(iVar5,0,0);
              iVar5 = param_1[0x18];
              uVar4 = UnityEngine.Rect::get_x(&uStack_40,0);
              puVar7 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_40,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_40,0);
              uVar9 = UnityEngine.Rect::get_width(&uStack_40,0);
              uVar10 = UnityEngine.Rect::get_height(&uStack_40,0);
              if (iVar5 == 0) goto LAB_00206736;
              uVar19 = FloatVectorAdd(CONCAT44(puVar7,puVar7),CONCAT44(uVar8,uVar8),2);
              uVar18 = FixedToFP(CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                                          *(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
              uVar18 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar18,2,0x20);
              UIComboBox::SetClipRect((int)uVar18,iVar5,uVar4,(int)uVar19,uVar9);
            }
            puVar3 = PTR_DAT_0127ef98;
            puVar2 = PTR_DAT_0127d408;
            puVar1 = PTR_DAT_0127ccd8;
            uVar6 = 0;
            while( true ) {
              puVar7 = (undefined4 *)0x0;
              iVar5 = param_1[0x18];
              if (*(int *)(param_3 + 0xc) <= (int)uVar6) break;
              iVar12 = func_0x00e919f4(*(undefined4 *)puVar3);
              UIComboBox.UIItemIcon::_ctor(iVar12,iVar5,0);
              if (iVar12 == 0) goto LAB_00206736;
              uVar13 = *(uint *)(param_2 + 0xc);
              iVar5 = *(int *)(iVar12 + 0x3c);
              if (uVar13 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = *(uint *)(param_2 + 0xc);
              }
              if (uVar13 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar5 == 0) goto LAB_00206736;
              UIImage::AddObject(iVar5,iVar16,*(undefined1 *)(param_2 + 0x11),
                                 *(undefined1 *)(param_2 + 0x13));
              iVar5 = *(int *)(iVar12 + 0x3c);
              if (iVar5 == 0) goto LAB_00206736;
              UIImage::GetObjectRect(&uStack_70,iVar5,0);
              UIImage::set_Rect(iVar5,uStack_70,uStack_6c,uStack_68);
              iVar5 = *(int *)(iVar12 + 0x40);
              if (*(uint *)(param_3 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar14 = *(int *)puVar1;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar1;
              }
              if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_00206736;
              uVar8 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xf4);
              puVar7 = *(undefined4 **)(*(int *)(iVar14 + 0x50) + 0xfc);
              UIImage::get_Rect(&uStack_80,*(int *)(iVar12 + 0x3c),0);
              uStack_50 = uStack_80;
              uStack_4c = uStack_7c;
              uStack_48 = uStack_78;
              uStack_44 = uStack_74;
              uVar4 = UnityEngine.Rect::get_width(&uStack_50,0);
              if (iVar5 == 0) goto LAB_00206736;
              FrUIText::Set(uVar4,iVar5,*(undefined4 *)puVar2,
                            *(undefined4 *)(param_3 + 0x10 + uVar6 * 4),uVar8);
              if (*(int *)(iVar12 + 0x40) == 0) goto LAB_00206736;
              FrUIText::set_AlignStyle(*(int *)(iVar12 + 0x40),3,0);
              if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_00206736;
              iVar5 = *(int *)(iVar12 + 0x40);
              UIImage::get_Rect(&uStack_90,*(int *)(iVar12 + 0x3c),0);
              puVar7 = (undefined4 *)0x0;
              if (iVar5 == 0) goto LAB_00206736;
              FrUIText::set_Rect(iVar5,uStack_90,uStack_8c,uStack_88);
              iVar5 = param_1[0x17];
              if (iVar5 == 0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (iVar12,*(undefined4 *)(iVar5 + 0x5c),*(undefined4 *)(iVar5 + 0x60),
                         *(undefined4 *)(iVar5 + 100));
              UIControl::set_Visible(iVar12,0,0);
              UIControl::set_Enable(iVar12,0,0);
              uStack_94 = 0;
              uStack_98 = 0;
              UnityEngine.Vector2::_ctor(&uStack_98,0xc1700000,0,0);
              *(undefined4 *)(iVar12 + 0x44) = uStack_98;
              *(undefined4 *)(iVar12 + 0x48) = uStack_94;
              if (*(int *)(iVar12 + 0x3c) == 0) goto LAB_00206736;
              UIImage::get_Rect(&uStack_a8,*(int *)(iVar12 + 0x3c),0);
              UIComboBox.UIItemIcon::set_Rect(iVar12,uStack_a8,uStack_a4,uStack_a0);
              if (param_1[0x18] == 0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_30,0x11);
              (*(code *)*puStack_2c)(uStack_30,iVar12);
              uVar6 = uVar6 + 1;
            }
            if (iVar5 != 0) {
              UIComboBox::SetSelection(iVar5,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  iVar16 = func_0x00e899f0();
  uStack_15c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_170 = (ulonglong)uStack_15c << 0x20;
  uStack_168 = CONCAT44(uStack_154,uStack_158);
  uStack_140 = 0;
  uStack_150 = 0;
  uStack_160 = 0;
  uStack_14c = uStack_15c;
  uStack_148 = uStack_158;
  uStack_144 = uStack_154;
  uStack_13c = uStack_15c;
  uStack_138 = uStack_158;
  uStack_134 = uStack_154;
  uStack_130 = unaff_d8;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    puVar7 = *(undefined4 **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && puVar7 != (undefined4 *)0x0) {
    if ((uint)puVar7[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar16 + 0x68) != 0) {
      uVar4 = puVar7[8];
      UISliderSwitch::SetBackground(*(int *)(iVar16 + 0x68),uVar4,6,9);
      if (*(int *)(iVar16 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(iVar16 + 0x68),uVar4,6,8);
        iVar12 = *(int *)(iVar16 + 0x68);
        iVar5 = extraout_r1;
        if (iVar12 != 0) {
          iVar5 = *(int *)(iVar12 + 0x54);
        }
        if (iVar12 != 0 && iVar5 != 0) {
          UIImage::get_Rect(&uStack_180,iVar5,0);
          uStack_140 = uStack_180;
          uStack_13c = uStack_17c;
          uStack_138 = uStack_178;
          uStack_134 = uStack_174;
          uVar19 = UnityEngine.Rect::get_x(&uStack_140,0);
          iVar5 = (int)((ulonglong)uVar19 >> 0x20);
          iVar14 = *(int *)(iVar16 + 0x68);
          if (iVar14 != 0) {
            iVar5 = *(int *)(iVar14 + 0x54);
          }
          if (iVar14 != 0 && iVar5 != 0) {
            UIImage::get_Rect(&uStack_190,iVar5,0);
            uStack_150 = uStack_190;
            uStack_14c = uStack_18c;
            uStack_148 = uStack_188;
            uStack_144 = uStack_184;
            uVar18 = UnityEngine.Rect::get_y(&uStack_150,0);
            iVar5 = (int)((ulonglong)uVar18 >> 0x20);
            iVar14 = *(int *)(iVar16 + 0x68);
            if (iVar14 != 0) {
              iVar5 = *(int *)(iVar14 + 0x54);
            }
            if (iVar14 != 0 && iVar5 != 0) {
              UIImage::get_Rect(&uStack_1a0,iVar5,0);
              uStack_160 = uStack_1a0;
              uStack_15c = uStack_19c;
              uStack_158 = uStack_198;
              uStack_154 = uStack_194;
              uVar4 = UnityEngine.Rect::get_width(&uStack_160,0);
              iVar14 = *(int *)(iVar16 + 0x68);
              iVar5 = 0;
              if (iVar14 != 0) {
                iVar5 = *(int *)(iVar14 + 0x54);
              }
              if (iVar14 != 0 && iVar5 != 0) {
                UIImage::get_Rect(&lStack_1b0,iVar5,0);
                uVar17 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc0000000c0000000,2);
                uVar19 = FloatVectorAdd(CONCAT44((int)uVar19,(int)uVar19),0x3f8000003f800000,2);
                lStack_170 = lStack_1b0;
                uStack_168 = uStack_1a8;
                UnityEngine.Rect::get_height(&lStack_170,0);
                UISliderSwitch::SetClipRect(iVar12,(int)uVar19,(int)uVar18,(int)uVar17);
                iVar12 = *(int *)(iVar16 + 0x68);
                iVar5 = extraout_r1_00;
                if (iVar12 != 0) {
                  iVar5 = *(int *)(iVar12 + 0x54);
                }
                if (iVar12 != 0 && iVar5 != 0) {
                  UIImage::get_Rect(auStack_1c0,iVar5,0);
                  UISliderSwitch::SetScroller(iVar12,0,0x42860000,0x42860000);
                  if (*(int *)(iVar16 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar16 + 0x68),0,0);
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
  iVar16 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    iVar5 = GameMode::IsCoopMode(iVar5,*(undefined4 *)(iVar16 + 0x84),0);
    if (iVar5 != 1) goto LAB_002069f6;
    if (*(int *)(iVar16 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar16 + 0x58),1,0);
      if (*(int *)(iVar16 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar16 + 0x58),1,0);
        if (*(int *)(iVar16 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar16 + 0x50),1,0);
          if (*(int *)(iVar16 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar16 + 0x50),1,0);
            if (*(int *)(iVar16 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar16 + 0x54),0,0);
              if (*(int *)(iVar16 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar16 + 0x54),0,0);
                if (*(int *)(iVar16 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar16 + 0x54),3,0);
                  if (*(int *)(iVar16 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar16 + 0x5c),0,0);
                    if (*(int *)(iVar16 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar16 + 0x60),0,0);
                      if (*(int *)(iVar16 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar16 + 0x68),0,0);
                        if (*(int *)(iVar16 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar16 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(iVar16 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar16 + 0x54),1,0);
                  } while (*(int *)(iVar16 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar16 + 0x54),1,0);
                } while (*(int *)(iVar16 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar16 + 0x50),0,0);
              } while (*(int *)(iVar16 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar16 + 0x50),0,0);
            } while (*(int *)(iVar16 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar16 + 0x50),3,0);
          } while (*(int *)(iVar16 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar16 + 0x58),0,0);
        } while (*(int *)(iVar16 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar16 + 0x58),0,0);
      } while (*(int *)(iVar16 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar16 + 0x58),3,0);
    } while (*(int *)(iVar16 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar16 + 0x5c),1,0);
  } while (*(int *)(iVar16 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar16 + 0x60),1,0);
  if ((*(uint *)(iVar16 + 0x84) < 10) && ((1 << (*(uint *)(iVar16 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar16 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar16 + 0x68),1,0);
    iVar5 = *(int *)(iVar16 + 100);
    if (iVar5 == 0) goto LAB_002069f2;
    uVar4 = 1;
  }
  else {
    if (*(int *)(iVar16 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar16 + 0x68),0,0);
    iVar5 = *(int *)(iVar16 + 100);
    if (iVar5 == 0) goto LAB_002069f2;
    uVar4 = 0;
  }
  UIControl::set_Visible(iVar5,uVar4,0);
  if ((*(uint *)(iVar16 + 0x84) < 10) && ((1 << (*(uint *)(iVar16 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar16 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar16 + 0x5c),1,0);
      if (*(int *)(iVar16 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar16 + 0x60),1,0);
        iVar5 = *(int *)(iVar16 + 0x5c);
        if (iVar5 != 0) {
          uVar15 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar5 = *(int *)(iVar16 + 0x5c);
    if (iVar5 != 0) {
      uVar15 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar5 + 0x21) = uVar15;
      return;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__InitbalanceSwitch (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x20273c

void RoomSearchUI::InitbalanceSwitch(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int unaff_r5;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_d0 [16];
  longlong lStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_6c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_80 = (ulonglong)uStack_6c << 0x20;
  uStack_78 = CONCAT44(uStack_64,uStack_68);
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  uStack_4c = uStack_6c;
  uStack_48 = uStack_68;
  uStack_44 = uStack_64;
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    unaff_r5 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar1 != 0 && unaff_r5 != 0) {
    if (*(uint *)(unaff_r5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      uVar4 = *(undefined4 *)(unaff_r5 + 0x20);
      UISliderSwitch::SetBackground(*(int *)(param_1 + 0x68),uVar4,6,9);
      if (*(int *)(param_1 + 0x68) != 0) {
        UISliderSwitch::SetSlider(*(int *)(param_1 + 0x68),uVar4,6,8);
        iVar5 = *(int *)(param_1 + 0x68);
        iVar1 = extraout_r1;
        if (iVar5 != 0) {
          iVar1 = *(int *)(iVar5 + 0x54);
        }
        if (iVar5 != 0 && iVar1 != 0) {
          UIImage::get_Rect(&uStack_90,iVar1,0);
          uStack_50 = uStack_90;
          uStack_4c = uStack_8c;
          uStack_48 = uStack_88;
          uStack_44 = uStack_84;
          uVar7 = UnityEngine.Rect::get_x(&uStack_50,0);
          iVar1 = (int)((ulonglong)uVar7 >> 0x20);
          iVar2 = *(int *)(param_1 + 0x68);
          if (iVar2 != 0) {
            iVar1 = *(int *)(iVar2 + 0x54);
          }
          if (iVar2 != 0 && iVar1 != 0) {
            UIImage::get_Rect(&uStack_a0,iVar1,0);
            uStack_60 = uStack_a0;
            uStack_5c = uStack_9c;
            uStack_58 = uStack_98;
            uStack_54 = uStack_94;
            uVar8 = UnityEngine.Rect::get_y(&uStack_60,0);
            iVar1 = (int)((ulonglong)uVar8 >> 0x20);
            iVar2 = *(int *)(param_1 + 0x68);
            if (iVar2 != 0) {
              iVar1 = *(int *)(iVar2 + 0x54);
            }
            if (iVar2 != 0 && iVar1 != 0) {
              UIImage::get_Rect(&uStack_b0,iVar1,0);
              uStack_70 = uStack_b0;
              uStack_6c = uStack_ac;
              uStack_68 = uStack_a8;
              uStack_64 = uStack_a4;
              uVar4 = UnityEngine.Rect::get_width(&uStack_70,0);
              iVar2 = *(int *)(param_1 + 0x68);
              iVar1 = 0;
              if (iVar2 != 0) {
                iVar1 = *(int *)(iVar2 + 0x54);
              }
              if (iVar2 != 0 && iVar1 != 0) {
                UIImage::get_Rect(&lStack_c0,iVar1,0);
                uVar6 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc0000000c0000000,2);
                uVar7 = FloatVectorAdd(CONCAT44((int)uVar7,(int)uVar7),0x3f8000003f800000,2);
                lStack_80 = lStack_c0;
                uStack_78 = uStack_b8;
                UnityEngine.Rect::get_height(&lStack_80,0);
                UISliderSwitch::SetClipRect(iVar5,(int)uVar7,(int)uVar8,(int)uVar6);
                iVar5 = *(int *)(param_1 + 0x68);
                iVar1 = extraout_r1_00;
                if (iVar5 != 0) {
                  iVar1 = *(int *)(iVar5 + 0x54);
                }
                if (iVar5 != 0 && iVar1 != 0) {
                  UIImage::get_Rect(auStack_d0,iVar1,0);
                  UISliderSwitch::SetScroller(iVar5,0,0x42860000,0x42860000);
                  if (*(int *)(param_1 + 0x68) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(param_1 + 0x68),0,0);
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
  iVar1 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    iVar5 = GameMode::IsCoopMode(iVar5,*(undefined4 *)(iVar1 + 0x84),0);
    if (iVar5 != 1) goto LAB_002069f6;
    if (*(int *)(iVar1 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(iVar1 + 0x58),1,0);
      if (*(int *)(iVar1 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(iVar1 + 0x58),1,0);
        if (*(int *)(iVar1 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(iVar1 + 0x50),1,0);
          if (*(int *)(iVar1 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(iVar1 + 0x50),1,0);
            if (*(int *)(iVar1 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(iVar1 + 0x54),0,0);
              if (*(int *)(iVar1 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(iVar1 + 0x54),0,0);
                if (*(int *)(iVar1 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(iVar1 + 0x54),3,0);
                  if (*(int *)(iVar1 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(iVar1 + 0x5c),0,0);
                    if (*(int *)(iVar1 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(iVar1 + 0x60),0,0);
                      if (*(int *)(iVar1 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(iVar1 + 0x68),0,0);
                        if (*(int *)(iVar1 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar1 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(iVar1 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(iVar1 + 0x54),1,0);
                  } while (*(int *)(iVar1 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(iVar1 + 0x54),1,0);
                } while (*(int *)(iVar1 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(iVar1 + 0x50),0,0);
              } while (*(int *)(iVar1 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(iVar1 + 0x50),0,0);
            } while (*(int *)(iVar1 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(iVar1 + 0x50),3,0);
          } while (*(int *)(iVar1 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(iVar1 + 0x58),0,0);
        } while (*(int *)(iVar1 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(iVar1 + 0x58),0,0);
      } while (*(int *)(iVar1 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(iVar1 + 0x58),3,0);
    } while (*(int *)(iVar1 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(iVar1 + 0x5c),1,0);
  } while (*(int *)(iVar1 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(iVar1 + 0x60),1,0);
  if ((*(uint *)(iVar1 + 0x84) < 10) && ((1 << (*(uint *)(iVar1 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(int *)(iVar1 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar1 + 0x68),1,0);
    iVar5 = *(int *)(iVar1 + 100);
    if (iVar5 == 0) goto LAB_002069f2;
    uVar4 = 1;
  }
  else {
    if (*(int *)(iVar1 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(iVar1 + 0x68),0,0);
    iVar5 = *(int *)(iVar1 + 100);
    if (iVar5 == 0) goto LAB_002069f2;
    uVar4 = 0;
  }
  UIControl::set_Visible(iVar5,uVar4,0);
  if ((*(uint *)(iVar1 + 0x84) < 10) && ((1 << (*(uint *)(iVar1 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(int *)(iVar1 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(iVar1 + 0x5c),1,0);
      if (*(int *)(iVar1 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar1 + 0x60),1,0);
        iVar5 = *(int *)(iVar1 + 0x5c);
        if (iVar5 != 0) {
          uVar3 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x5c);
    if (iVar5 != 0) {
      uVar3 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar5 + 0x21) = uVar3;
      return;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__InitModePanel (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x2028ec

void RoomSearchUI::InitModePanel(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  if (cRam0141e598 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetGameMode(iVar1,0), iVar1 != 0)) {
    iVar1 = GameMode::IsCoopMode(iVar1,*(undefined4 *)(param_1 + 0x84),0);
    if (iVar1 != 1) goto LAB_002069f6;
    if (*(int *)(param_1 + 0x58) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x58),1,0);
      if (*(int *)(param_1 + 0x58) != 0) {
        UIControl::set_Enable(*(int *)(param_1 + 0x58),1,0);
        if (*(int *)(param_1 + 0x50) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0x50),1,0);
          if (*(int *)(param_1 + 0x50) != 0) {
            UIControl::set_Enable(*(int *)(param_1 + 0x50),1,0);
            if (*(int *)(param_1 + 0x54) != 0) {
              UIControl::set_Visible(*(int *)(param_1 + 0x54),0,0);
              if (*(int *)(param_1 + 0x54) != 0) {
                UIControl::set_Enable(*(int *)(param_1 + 0x54),0,0);
                if (*(int *)(param_1 + 0x54) != 0) {
                  UIComboBox::SetState(*(int *)(param_1 + 0x54),3,0);
                  if (*(int *)(param_1 + 0x5c) != 0) {
                    UIControl::set_Visible(*(int *)(param_1 + 0x5c),0,0);
                    if (*(int *)(param_1 + 0x60) != 0) {
                      UIControl::set_Visible(*(int *)(param_1 + 0x60),0,0);
                      if (*(int *)(param_1 + 0x68) != 0) {
                        UIControl::set_Visible(*(int *)(param_1 + 0x68),0,0);
                        if (*(int *)(param_1 + 100) != 0) {
                          *(undefined1 *)(*(int *)(param_1 + 100) + 0x20) = 0;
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
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(int *)(param_1 + 0x54) == 0);
                    UIControl::set_Visible(*(int *)(param_1 + 0x54),1,0);
                  } while (*(int *)(param_1 + 0x54) == 0);
                  UIControl::set_Enable(*(int *)(param_1 + 0x54),1,0);
                } while (*(int *)(param_1 + 0x50) == 0);
                UIControl::set_Visible(*(int *)(param_1 + 0x50),0,0);
              } while (*(int *)(param_1 + 0x50) == 0);
              UIControl::set_Enable(*(int *)(param_1 + 0x50),0,0);
            } while (*(int *)(param_1 + 0x50) == 0);
            UIComboBox::SetState(*(int *)(param_1 + 0x50),3,0);
          } while (*(int *)(param_1 + 0x58) == 0);
          UIControl::set_Visible(*(int *)(param_1 + 0x58),0,0);
        } while (*(int *)(param_1 + 0x58) == 0);
        UIControl::set_Enable(*(int *)(param_1 + 0x58),0,0);
      } while (*(int *)(param_1 + 0x58) == 0);
      UIComboBox::SetState(*(int *)(param_1 + 0x58),3,0);
    } while (*(int *)(param_1 + 0x5c) == 0);
    UIControl::set_Visible(*(int *)(param_1 + 0x5c),1,0);
  } while (*(int *)(param_1 + 0x60) == 0);
  UIControl::set_Visible(*(int *)(param_1 + 0x60),1,0);
  if ((*(uint *)(param_1 + 0x84) < 10) && ((1 << (*(uint *)(param_1 + 0x84) & 0xff) & 0x330U) != 0))
  {
    if (*(int *)(param_1 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(param_1 + 0x68),1,0);
    iVar1 = *(int *)(param_1 + 100);
    if (iVar1 == 0) goto LAB_002069f2;
    uVar3 = 1;
  }
  else {
    if (*(int *)(param_1 + 0x68) == 0) goto LAB_002069f2;
    UIControl::set_Visible(*(int *)(param_1 + 0x68),0,0);
    iVar1 = *(int *)(param_1 + 100);
    if (iVar1 == 0) goto LAB_002069f2;
    uVar3 = 0;
  }
  UIControl::set_Visible(iVar1,uVar3,0);
  if ((*(uint *)(param_1 + 0x84) < 10) && ((1 << (*(uint *)(param_1 + 0x84) & 0xff) & 0x360U) != 0))
  {
    if (*(int *)(param_1 + 0x5c) != 0) {
      UIComboBox::SetSelection(*(int *)(param_1 + 0x5c),1,0);
      if (*(int *)(param_1 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(param_1 + 0x60),1,0);
        iVar1 = *(int *)(param_1 + 0x5c);
        if (iVar1 != 0) {
          uVar2 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x5c);
    if (iVar1 != 0) {
      uVar2 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar1 + 0x21) = uVar2;
      return;
    }
  }
  goto LAB_002069f2;
}



// void RoomSearchUI__Draw (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x202b1c

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 RoomSearchUI::Draw(int param_1)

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



// bool RoomSearchUI__HandleInput (RoomSearchUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x202b24

void RoomSearchUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void RoomSearchUI__ProcessCmb (RoomSearchUI_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x202b58

int RoomSearchUI::ProcessCmb(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    if ((*(char *)(iVar1 + 0x44) == '\0') && (param_2 != iVar1)) {
      UIComboBox::SetState(iVar1,2,0);
    }
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 != 0) {
      if ((*(char *)(iVar1 + 0x44) == '\0') && (param_2 != iVar1)) {
        UIComboBox::SetState(iVar1,2,0);
      }
      iVar1 = *(int *)(param_1 + 0x58);
      if (iVar1 != 0) {
        if ((*(char *)(iVar1 + 0x44) == '\0') && (param_2 != iVar1)) {
          UIComboBox::SetState(iVar1,2,0);
        }
        iVar1 = *(int *)(param_1 + 0x5c);
        if (iVar1 != 0) {
          if ((*(char *)(iVar1 + 0x44) == '\0') && (param_2 != iVar1)) {
            UIComboBox::SetState(iVar1,2,0);
          }
          iVar1 = *(int *)(param_1 + 0x60);
          if (iVar1 != 0) {
            if (*(char *)(iVar1 + 0x44) != '\0') {
              return iVar1;
            }
            if (param_2 == iVar1) {
              return iVar1;
            }
            *(undefined1 *)(iVar1 + 0x44) = 2;
            return iVar1;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar3 = iVar1 - 1;
  if (uVar3 < 5) {
    return *(int *)(&UNK_01199680 + uVar3 * 4);
  }
  iVar2 = *(int *)((int)uVar4 + 0x84);
  if (iVar1 == 6) {
    iVar2 = 9;
  }
  return iVar2;
}



// int32_t RoomSearchUI__GetGameMode (RoomSearchUI_o* __this, int32_t wparam, const MethodInfo* method);
// RVA 0x202be0

undefined4 RoomSearchUI::GetGameMode(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 - 1U < 5) {
    return *(undefined4 *)(&UNK_01199680 + (param_2 - 1U) * 4);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  if (param_2 == 6) {
    uVar1 = 9;
  }
  return uVar1;
}



// void RoomSearchUI__HandleEvent (RoomSearchUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x202c04

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint RoomSearchUI::HandleEvent(char *param_1,uint param_2,char *param_3,float param_4)

{
  undefined1 *puVar1;
  char cVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 uVar13;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  char *extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 *unaff_r4;
  uint uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  code *pcVar18;
  char *pcVar19;
  char *pcVar20;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar21;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStackY_3e4;
  undefined4 *puStackY_3e0;
  undefined8 uStackY_3dc;
  undefined8 uStackY_3d4;
  undefined4 uStackY_3cc;
  int iStackY_3c8;
  undefined8 *puStackY_3c4;
  byte *pbStackY_3c0;
  int iStackY_3bc;
  undefined1 ****ppppuStackY_3b8;
  undefined4 uStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 uStackY_3ac;
  undefined4 uStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 *puStackY_3a0;
  undefined4 *puStackY_39c;
  undefined8 uStackY_398;
  int iStackY_390;
  int iStackY_38c;
  undefined4 uStackY_388;
  undefined4 *puStackY_384;
  undefined4 uStackY_380;
  int iStackY_37c;
  int iStackY_378;
  int iStackY_374;
  byte *pbStackY_370;
  int iStackY_36c;
  undefined1 ***pppuStackY_368;
  undefined4 uStackY_364;
  undefined4 uStackY_360;
  undefined4 uStackY_35c;
  undefined4 uStackY_358;
  undefined4 *puStackY_354;
  undefined4 *puStackY_350;
  undefined4 uStackY_34c;
  undefined4 uStackY_348;
  undefined4 uStackY_344;
  undefined4 uStackY_340;
  undefined4 uStackY_33c;
  undefined4 uStackY_338;
  undefined4 uStackY_334;
  undefined4 uStackY_330;
  undefined4 uStackY_32c;
  undefined4 *puStackY_328;
  undefined1 auStackY_324 [4];
  uint uStackY_320;
  undefined *puStackY_30c;
  int iStackY_308;
  undefined1 ***pppuStackY_304;
  int iStackY_300;
  undefined1 *puStackY_2fc;
  undefined8 uStackY_2f0;
  undefined8 uStackY_2e8;
  undefined8 uStackY_2e0;
  undefined8 uStackY_2d8;
  undefined8 uStackY_2d0;
  undefined8 uStackY_2c8;
  undefined8 uStackY_2c0;
  undefined8 uStackY_2b8;
  undefined4 uStackY_2b0;
  int iStackY_2ac;
  int iStackY_2a8;
  int iStackY_2a4;
  undefined4 *puStackY_2a0;
  int iStackY_29c;
  undefined1 **ppuStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  uint uStackY_27c;
  undefined8 uStackY_278;
  undefined8 uStackY_270;
  undefined4 uStackY_268;
  undefined4 uStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined8 uStackY_258;
  undefined8 uStackY_250;
  undefined4 uStackY_248;
  undefined4 *puStackY_244;
  undefined1 *puStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 *puStackY_1e0;
  undefined4 *puStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  undefined4 uStackY_1c8;
  undefined4 uStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 *puStackY_1b4;
  undefined4 uStackY_1b0;
  undefined4 *puStackY_1ac;
  int iStackY_1a8;
  undefined1 auStackY_1a4 [4];
  undefined4 uStackY_1a0;
  undefined *puStackY_18c;
  int iStackY_188;
  undefined1 *puStackY_184;
  int iStackY_180;
  undefined1 *puStackY_17c;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  char *pcStack_10c;
  char *pcStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  char *pcStack_f8;
  int ***pppiStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  char *pcStack_e4;
  int **ppiStack_e0;
  undefined4 uStack_dc;
  char *pcStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  char *pcStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [16];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *in_stack_ffffff70;
  undefined4 in_stack_ffffff74;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  char *in_stack_ffffff80;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141e5b4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x314);
    *(undefined4 *)PTR_DAT_0127e800 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4f2);
    cRam0141e5b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1a4 = uVar7;
  }
  ProcessCmb(param_1,param_2);
  puVar3 = PTR_DAT_0127eec0;
  if (param_2 == *(uint *)(param_1 + 0x88)) {
LAB_00206db0:
    iVar8 = AudioManager::GetInstance(0,0);
    puVar3 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar8 != 0) {
      param_3 = (char *)0x0;
      AudioManager::PlaySound(iVar8,**(undefined4 **)(*(int *)puVar3 + 0x50),0);
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar7 = 0;
        pcVar18 = (code *)*uStack_2c;
LAB_00206e9e:
        uVar10 = (*pcVar18)(uStack_30,param_1,uVar7,0);
        return uVar10;
      }
    }
LAB_00207248:
    func_0x00e899f0();
  }
  else {
    if (param_2 == *(uint *)(param_1 + 0x8c)) {
      iVar8 = AudioManager::GetInstance(0,0);
      puVar3 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar8 != 0) {
        param_3 = (char *)0x0;
        AudioManager::PlaySound(iVar8,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8),0);
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
          uVar7 = 1;
          pcVar18 = (code *)*uStack_2c;
          goto LAB_00206e9e;
        }
      }
      goto LAB_00207248;
    }
    uVar22 = CONCAT44(param_4,param_4);
    if (param_2 == *(uint *)(param_1 + 0x54)) {
      if (param_3 != (char *)0x3) {
        return *(uint *)(param_1 + 0x54);
      }
      uVar22 = FPToFixed(uVar22,0,0,3,0x20);
      uVar10 = (int)uVar22 - 1;
      if (uVar10 < 5) {
        uVar14 = *(uint *)(param_1 + 0x84);
        uVar10 = *(uint *)(&UNK_01199680 + uVar10 * 4);
      }
      else {
        uVar14 = *(uint *)(param_1 + 0x84);
        uVar10 = uVar14;
        if ((int)uVar22 == 6) {
          uVar10 = 9;
        }
      }
      if (uVar14 == uVar10) {
LAB_00207096:
        if ((uVar14 < 10) && ((1 << (uVar14 & 0xff) & 0x360U) != 0)) {
          if (*(int *)(param_1 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(param_1 + 0x5c),0,0);
            if (*(int *)(param_1 + 0x5c) != 0) {
              UIComboBox::SetSelection(*(int *)(param_1 + 0x5c),1,0);
              puVar3 = PTR_DAT_0127eec0;
              iVar8 = *(int *)PTR_DAT_0127eec0;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar3;
              }
              puVar3 = PTR_DAT_0127ccd8;
              iVar9 = *(int *)PTR_DAT_0127ccd8;
              uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar3;
              }
              ResetUIWinValueCmb(param_1,uVar7,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xb0));
              iVar8 = *(int *)(param_1 + 0x60);
              if (iVar8 == 0) {
                func_0x00e899f0();
                goto LAB_0020712a;
              }
              goto LAB_00207134;
            }
          }
        }
        else {
LAB_0020712a:
          iVar8 = *(int *)(param_1 + 0x5c);
          if (iVar8 != 0) {
LAB_00207134:
            UIControl::set_Enable(iVar8,1,0);
            if (param_4 != 0.0) {
LAB_00207158:
              uStack_34 = *(undefined4 *)(param_1 + 0x84);
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,&uStack_34);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1a4,uVar7,0);
              uVar10 = UnityEngine.Debug::Log(0,uVar7,0);
              return uVar10;
            }
            if (*(int *)(param_1 + 0x5c) != 0) {
              UIControl::set_Enable(*(int *)(param_1 + 0x5c),1,0);
              goto LAB_00207158;
            }
          }
        }
      }
      else {
        *(uint *)(param_1 + 0x84) = uVar10;
        if ((uVar10 < 10) && ((1 << (uVar10 & 0xff) & 0x330U) != 0)) {
          if (*(int *)(param_1 + 0x68) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 0x68),1,0);
            iVar8 = *(int *)(param_1 + 100);
            if (iVar8 != 0) {
              uVar7 = 1;
              goto LAB_0020708c;
            }
          }
        }
        else if (*(int *)(param_1 + 0x68) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0x68),0,0);
          iVar8 = *(int *)(param_1 + 100);
          if (iVar8 != 0) {
            uVar7 = 0;
LAB_0020708c:
            UIControl::set_Visible(iVar8,uVar7,0);
            uVar14 = *(uint *)(param_1 + 0x84);
            goto LAB_00207096;
          }
        }
      }
      goto LAB_00207248;
    }
    if (param_2 == *(uint *)(param_1 + 0x50)) {
      if (param_3 != (char *)0x3) {
        return *(uint *)(param_1 + 0x50);
      }
      uVar22 = FPToFixed(uVar22,0,0,3,0x20);
      uVar10 = (uint)uVar22;
      if (uVar10 == 1) {
        uVar10 = 1;
      }
      else if (uVar10 != 2) {
        uVar10 = *(uint *)(param_1 + 0x84);
      }
      if (*(uint *)(param_1 + 0x84) == uVar10) {
        return uVar10;
      }
      *(uint *)(param_1 + 0x84) = uVar10;
      return uVar10;
    }
    if (param_2 == *(uint *)(param_1 + 0x7c)) {
      if ((char *)0x1 < param_3) {
        return *(uint *)(param_1 + 0x7c);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) {
        uVar22 = UserState::GetRank(iVar8,0);
        iVar8 = (int)((ulonglong)uVar22 >> 0x20);
        iVar9 = (int)uVar22;
        if (iVar9 != 0) {
          iVar8 = *(int *)(param_1 + 0x7c);
        }
        if (iVar9 != 0 && iVar8 != 0) {
          uVar14 = (uint)*(byte *)(iVar9 + 0x10);
          uVar10 = UISliderNum::GetSelectedIndex(iVar8,0);
          if ((int)uVar10 <= (int)uVar14) {
            return uVar10;
          }
          iVar8 = *(int *)(param_1 + 0x7c);
          uVar7 = extraout_s1_09;
          if (iVar8 != 0) {
code_r0x00094f2c:
            uVar22 = CONCAT44(uVar14,iVar8);
            iVar8 = *(int *)(iVar8 + 0x40);
            if (iVar8 == 0) {
              uVar22 = func_0x00e899f0();
              iVar8 = extraout_r2;
              uVar7 = extraout_s1;
            }
            uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
            uVar23 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            uVar23 = FloatVectorMult(uVar23,CONCAT44(uVar7,*(undefined4 *)(iVar8 + 0x70)),2,0x20);
            uVar7 = (undefined4)uVar23;
            *(undefined4 *)(iVar8 + 0x58) = uVar7;
            if (*(int *)((int)uVar22 + 0x3c) != 0) {
              func_0x00e97d5c((int)register0x00000054 + -0x18,0x1f);
              iVar8 = (*(code *)*unaff_r4)(unaff_r11,uVar6);
              uVar7 = extraout_s0;
              if (iVar8 != 0) {
                uVar10 = UIControl::set_Enable(iVar8,1,0);
                return uVar10;
              }
            }
            iVar8 = func_0x00e899f0(uVar7);
            iVar9 = *(int *)(iVar8 + 0x40);
            fVar5 = 0.0;
            if (iVar9 != 0) {
              fVar5 = (float)UnityEngine.Mathf::Clamp
                                       (0,*(undefined4 *)(iVar9 + 0x58),
                                        *(undefined4 *)(iVar9 + 0x50),*(undefined4 *)(iVar9 + 0x54))
              ;
              uVar22 = CONCAT44(extraout_s1_00,extraout_s0_00);
              iVar8 = *(int *)(iVar8 + 0x40);
              if (iVar8 != 0) {
                uVar22 = CONCAT44(fVar5,fVar5 / *(float *)(iVar8 + 0x70));
              }
              uVar22 = FPToFixed(uVar22,0,0,3,0x20);
              if (iVar8 != 0) {
                return (uint)uVar22;
              }
            }
            iVar8 = func_0x00e899f0(fVar5);
            if (*(int *)(iVar8 + 0x40) != 0) {
              return (uint)*(byte *)(*(int *)(iVar8 + 0x40) + 0x41);
            }
            func_0x00e899f0(0);
            cVar2 = cRam0141c758;
            func_0x00e0bfbc(&uStack_c4);
            if (cVar2 == '\0') {
              uVar7 = func_0x00e8e7f8(0x47d);
              *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
              uVar7 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar7;
              uVar7 = func_0x00e8e864(0x8000028a);
              *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
              uVar7 = func_0x00e8e864(0x8000028b);
              *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
              uVar7 = func_0x00e8e864(0x8000028c);
              *(undefined4 *)PTR_DAT_0127d15c = uVar7;
              cRam0141c758 = '\x01';
            }
            iVar8 = UIControl::get_Visible(iStack_c8,0);
            if (iVar8 != 1) {
LAB_0009521a:
              uVar10 = func_0x00e0bfa4(&uStack_c4);
              return uVar10;
            }
            if (*(int *)(iStack_c8 + 0x3c) == 0) {
              func_0x00e899f0();
            }
            else {
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&puStack_e8,*(int *)(iStack_c8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
              while (iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                       (&puStack_e8,*puStack_100), iVar8 == 1) {
                iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&puStack_e8,*puStack_104);
                if (iVar8 == 0) {
                  func_0x00e899f0();
                  iVar8 = extraout_r2_00;
                }
                iVar8 = UIControl::get_Visible(iVar8,0);
                if (iVar8 != 0) {
                  func_0x00e97d5c(&pcStack_d8,5,iStack_fc);
                  (*(code *)*puStack_d4)(pcStack_d8);
                }
              }
              unaff_r8 = 0;
              iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
              if (iVar8 != 0) {
                func_0x00e97d9c(&iStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
                (**(code **)pcStack_cc)(iStack_d0);
                UIPanelX::Draw(iStack_c8);
                goto LAB_0009521a;
              }
            }
            func_0x00e899f0();
            func_0x00085808(unaff_r8);
            iStackY_1a8 = func_0x00e0bfa0();
            cVar2 = cRam0141c75c;
            puVar1 = auStack_bc + -0x5c;
            puStackY_17c = (undefined1 *)&puStackY_1e0;
            iStackY_188 = iRam000954d0 + 0x952a6;
            puStackY_18c = PTR____gxx_personality_sj0_0127c070;
            iStackY_180 = (uRam000954d4 | 1) + 0x952b8;
            puStackY_184 = puVar1;
            func_0x00e0bfbc(auStackY_1a4,iStackY_180,iStackY_188,extraout_r3 + 0x56);
            if (cVar2 == '\0') {
              uStackY_1a0 = 0xffffffff;
              uVar7 = func_0x00e8e7f8(0x47d);
              *(undefined4 *)PTR_DAT_0127d1f4 = uVar7;
              uStackY_1a0 = 0xffffffff;
              uVar7 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar7;
              uStackY_1a0 = 0xffffffff;
              uVar7 = func_0x00e8e864(0x8000028a);
              *(undefined4 *)PTR_DAT_0127d2c8 = uVar7;
              uStackY_1a0 = 0xffffffff;
              uVar7 = func_0x00e8e864(0x8000028b);
              *(undefined4 *)PTR_DAT_0127d1a8 = uVar7;
              uStackY_1a0 = 0xffffffff;
              uVar7 = func_0x00e8e864(0x8000028c);
              *(undefined4 *)PTR_DAT_0127d15c = uVar7;
              cRam0141c75c = '\x01';
            }
            uStackY_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStackY_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStackY_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStackY_1c8 = 0;
            uStackY_1a0 = 0xffffffff;
            UIPanelX::Destory(iStackY_1a8);
            if (*(int *)(iStackY_1a8 + 0x3c) == 0) {
LAB_00095486:
              uVar10 = func_0x00e0bfa4(auStackY_1a4);
              return uVar10;
            }
            uStackY_1a0 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStackY_1c8,*(int *)(iStackY_1a8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
            puStackY_1dc = (undefined4 *)PTR_DAT_0127d15c;
            puStackY_1e0 = (undefined4 *)PTR_DAT_0127d1a8;
            while( true ) {
              uStackY_1a0 = 3;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_1c8,*puStackY_1dc);
              if (iVar8 != 1) break;
              uStackY_1a0 = 4;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStackY_1c8,*puStackY_1e0);
              if (iVar8 != 0) {
                uStackY_1a0 = 1;
                func_0x00e97d5c(&uStackY_1b8,7);
                uStackY_1a0 = 2;
                (*(code *)*puStackY_1b4)(uStackY_1b8);
              }
            }
            uVar7 = 0;
            puVar16 = (undefined4 *)0x1;
            iVar9 = -1;
            uStackY_1d8 = uStackY_1c8;
            uStackY_1d4 = uStackY_1c4;
            uStackY_1d0 = uStackY_1c0;
            uStackY_1cc = uStackY_1bc;
            uStackY_1a0 = 0xffffffff;
            iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
            if (iVar8 == 0) {
              uStackY_1a0 = 0xffffffff;
              func_0x00e899f0();
              uStackY_1a0 = 0xffffffff;
              func_0x00085808(0);
            }
            else {
              uStackY_1a0 = 0xffffffff;
              func_0x00e97d9c(&uStackY_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_1a0 = 0xffffffff;
              (*(code *)*puStackY_1ac)(uStackY_1b0);
              if (*(int *)(iStackY_1a8 + 0x3c) != 0) {
                uStackY_1a0 = 0xffffffff;
                func_0x00e97d5c(&uStackY_1b0,0x17);
                uStackY_1a0 = 0xffffffff;
                (*(code *)*puStackY_1ac)(uStackY_1b0);
                goto LAB_00095486;
              }
            }
            uStackY_1a0 = 0xffffffff;
            func_0x00e899f0();
            uStackY_1a0 = 0xffffffff;
            iVar8 = func_0x00e0bfa0();
            uStackY_1e4 = 0x954d1;
            uStackY_258 = 0;
            uStackY_250 = 0;
            puStackY_1e8 = puVar1;
            if (*(int *)(iVar8 + 0x126) != 0) {
              func_0x00e97d5c(&uStackY_248,6);
              (*(code *)*puStackY_244)(uStackY_248);
              iVar11 = *(int *)(iVar8 + 0x126);
              if (iVar11 != 0) {
                uStackY_290 = 0;
                UnityEngine.Mathf::Clamp
                          (0,*(undefined4 *)(iVar11 + 0x58),*(undefined4 *)(iVar11 + 0x50),
                           *(undefined4 *)(iVar11 + 0x54));
                if (*(int *)(iVar8 + 0x126) != 0) {
                  iVar9 = iVar8 + 0x12a;
                  UnityEngine.Rect::get_x(iVar9,0);
                  UnityEngine.Rect::get_width(iVar9,0);
                  uVar6 = UnityEngine.Rect::get_y(iVar9,0);
                  unaff_d10 = CONCAT44(uVar6,uVar6);
                  uVar6 = UnityEngine.Rect::get_height(iVar9,0);
                  unaff_d12 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
                  if (*(int *)(iVar8 + 0x122) != 0) {
                    func_0x00e97d5c(&uStackY_248,0x14);
                    uStackY_27c = (*(code *)*puStackY_244)(uStackY_248);
                    if (0 < (int)uStackY_27c) {
                      unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                      unaff_d14 = 0xbf000000bf000000;
                      unaff_d11 = 0x3f0000003f000000;
                      unaff_r10 = 0;
                      unaff_d12 = FixedToFP(CONCAT44(uStackY_27c,uStackY_27c),0,0,0,0x20);
                      do {
                        uVar7 = 0;
                        if (*(int *)(iVar8 + 0x122) == 0) goto LAB_000957c6;
                        func_0x00e97d5c(&uStackY_248,0x1f);
                        unaff_r11 = (*(code *)*puStackY_244)(uStackY_248,unaff_r10);
                        iVar11 = *(int *)(iVar8 + 0x126);
                        if (iVar11 == 0) goto LAB_000957c6;
                        uVar21 = *(undefined4 *)(iVar11 + 0x70);
                        uStackY_290 = 0;
                        uVar6 = UnityEngine.Mathf::Clamp
                                          (0,*(undefined4 *)(iVar11 + 0x58),
                                           *(undefined4 *)(iVar11 + 0x50),
                                           *(undefined4 *)(iVar11 + 0x54));
                        uVar22 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                        uVar22 = FloatVectorMult(uVar22,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                                 uVar21),2,0x20);
                        unaff_d8 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar8 + 0x13e))
                                             ,0,0,0,0x20);
                        uVar22 = FloatVectorSub(unaff_d10,uVar22,2,0x20);
                        uVar22 = FloatVectorAdd(uVar22,CONCAT44(uVar6,uVar6),2);
                        uVar23 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
                        unaff_d13 = FloatVectorAdd(uVar22,uVar23,2);
                        fVar5 = (float)UnityEngine.Rect::get_y(iVar9,0);
                        uVar22 = FloatVectorAdd(unaff_d8,unaff_d13,2);
                        if (fVar5 <= (float)uVar22) {
                          uVar7 = *(undefined4 *)(iVar8 + 0x13e);
                          uVar6 = UnityEngine.Rect::get_y(iVar9,0);
                          if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                          uVar22 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                          uVar24 = FloatVectorMult(unaff_d12,
                                                   CONCAT44(extraout_s1_03,
                                                            *(undefined4 *)
                                                             (*(int *)(iVar8 + 0x126) + 0x70)),2,
                                                   0x20);
                          uVar23 = FloatVectorAdd(unaff_d13,uVar22,2);
                          uVar22 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar24,2);
                          if ((float)uVar22 < (float)uVar23) {
                            puVar16 = *(undefined4 **)(iVar8 + 0x13e);
                            uVar6 = UnityEngine.Rect::get_y(iVar9,0);
                            uVar7 = 0;
                            if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                            uVar22 = FixedToFP(CONCAT44(puVar16,puVar16),0,0,0,0x20);
                            uVar23 = FloatVectorMult(unaff_d12,
                                                     CONCAT44(extraout_s1_04,
                                                              *(undefined4 *)
                                                               (*(int *)(iVar8 + 0x126) + 0x70)),2,
                                                     0x20);
                            unaff_d9 = FloatVectorAdd(unaff_d13,uVar22,2);
                            unaff_d8 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar23,2);
                            uVar7 = UnityEngine.Rect::get_y(iVar9,0);
                            uVar23 = FloatVectorSub(unaff_d9,unaff_d8,2,0x20);
                            uVar22 = FixedToFP(CONCAT44(extraout_s1_05,
                                                        *(undefined4 *)(iVar8 + 0x13e)),0,0,0,0x20);
                            uVar22 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar22,2,0x20);
                            unaff_d13 = FloatVectorAdd(uVar23,uVar22,2);
                          }
                        }
                        else {
                          uVar6 = UnityEngine.Rect::get_y(iVar9,0);
                          if (*(int *)(iVar8 + 0x126) == 0) goto LAB_000957c6;
                          unaff_d15 = CONCAT44(uVar6,uVar6);
                          unaff_d8 = FloatVectorMult(unaff_d12,
                                                     CONCAT44(extraout_s1_02,
                                                              *(undefined4 *)
                                                               (*(int *)(iVar8 + 0x126) + 0x70)),2,
                                                     0x20);
                          uVar7 = UnityEngine.Rect::get_y(iVar9,0);
                          uVar23 = FloatVectorAdd(unaff_d15,unaff_d8,2);
                          uVar22 = FloatVectorSub(CONCAT44(uVar7,uVar7),unaff_d13,2,0x20);
                          unaff_d13 = FloatVectorSub(uVar23,uVar22,2,0x20);
                        }
                        uVar7 = 0;
                        if (unaff_r11 == 0) goto LAB_000957c6;
                        uVar7 = *(undefined4 *)(iVar8 + 0x13e);
                        UIControl::set_Visible(unaff_r11,1,0);
                        uVar22 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,
                                           0x20);
                        uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
                        uVar22 = FloatVectorAdd(unaff_d13,uVar22,2);
                        uVar22 = FloatVectorSub(unaff_d10,uVar22,2,0x20);
                        unaff_d8 = FloatVectorAbsolute(uVar22,4);
                        fVar5 = (float)UnityEngine.Rect::get_height(iVar9,0);
                        if ((float)unaff_d8 <= fVar5) {
                          puVar16 = &uStackY_268;
                          UIControl::get_Rect(puVar16,unaff_r11,0);
                          uStackY_258 = CONCAT44(uStackY_264,uStackY_268);
                          uStackY_250 = CONCAT44(uStackY_25c,uStackY_260);
                          uVar7 = UnityEngine.Rect::get_x(&uStackY_258,0);
                          uVar22 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar8 + 0x13a))
                                             ,0,0,0,0x20);
                          uStackY_28c = 0;
                          uStackY_278 = 0;
                          uStackY_270 = 0;
                          uVar23 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x13e)),0,
                                             0,0,0x20);
                          uStackY_290 = (undefined4)uVar23;
                          UnityEngine.Rect::_ctor
                                    (uStackY_290,&uStackY_278,uVar7,(int)unaff_d13,(int)uVar22);
                          uStackY_290 = uStackY_270._4_4_;
                          UISliderNum.UINumIcon::set_Rect
                                    (unaff_r11,(undefined4)uStackY_278,uStackY_278._4_4_,
                                     (undefined4)uStackY_270);
                        }
                        else {
                          UIControl::set_Visible(unaff_r11,0,0);
                        }
                        uStackY_290 = *(undefined4 *)(iVar8 + 0x136);
                        UISliderNum.UINumIcon::SetClip
                                  (unaff_r11,*(undefined4 *)(iVar8 + 0x12a),
                                   *(undefined4 *)(iVar8 + 0x12e),*(undefined4 *)(iVar8 + 0x132));
                        unaff_r10 = unaff_r10 + 1;
                      } while (unaff_r10 < (int)uStackY_27c);
                    }
                    return uStackY_27c;
                  }
                }
              }
            }
LAB_000957c6:
            uVar22 = func_0x00e899f0();
            uStackY_358 = (undefined4)((ulonglong)uVar22 >> 0x20);
            uStackY_294 = 0x957cb;
            puStackY_2fc = (undefined1 *)&uStackY_360;
            pbVar17 = &bRam0141c760;
            iStackY_308 = iRam00095a08 + 0x95806;
            uVar10 = (uint)bRam0141c760;
            puStackY_30c = PTR____gxx_personality_sj0_0127c070;
            iStackY_300 = (uRam00095a0c | 1) + 0x9581e;
            pppuStackY_304 = &ppuStackY_298;
            uStackY_2f0 = unaff_d8;
            uStackY_2e8 = unaff_d9;
            uStackY_2e0 = unaff_d10;
            uStackY_2d8 = unaff_d11;
            uStackY_2d0 = unaff_d12;
            uStackY_2c8 = unaff_d13;
            uStackY_2c0 = unaff_d14;
            uStackY_2b8 = unaff_d15;
            uStackY_2b0 = uVar7;
            iStackY_2ac = unaff_r10;
            iStackY_2a8 = unaff_r11;
            iStackY_2a4 = iVar8 + 0xe6;
            puStackY_2a0 = puVar16;
            iStackY_29c = iVar9;
            ppuStackY_298 = &puStackY_1e8;
            func_0x00e0bfbc(auStackY_324);
            if (uVar10 == 0) {
              uVar10 = 0xffffffff;
              uStackY_320 = 0xffffffff;
              uVar6 = func_0x00e8e7f8(0x47d);
              *(undefined4 *)PTR_DAT_0127d1f4 = uVar6;
              uStackY_320 = 0xffffffff;
              uVar6 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar6;
              uStackY_320 = 0xffffffff;
              uVar6 = func_0x00e8e864(0x8000028a);
              *(undefined4 *)PTR_DAT_0127d2c8 = uVar6;
              uStackY_320 = 0xffffffff;
              uVar6 = func_0x00e8e864(0x8000028b);
              *(undefined4 *)PTR_DAT_0127d1a8 = uVar6;
              uStackY_320 = 0xffffffff;
              uVar6 = func_0x00e8e864(0x8000028c);
              *(undefined4 *)PTR_DAT_0127d15c = uVar6;
              bRam0141c760 = 1;
            }
            uStackY_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStackY_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStackY_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStackY_33c = 0;
            iVar8 = *(int *)((int)uVar22 + 0x3c);
            if (iVar8 == 0) {
              uStackY_320 = 0xffffffff;
              func_0x00e899f0();
            }
            else {
              uStackY_320 = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStackY_33c,iVar8,*(undefined4 *)PTR_DAT_0127d2c8);
              puStackY_350 = (undefined4 *)PTR_DAT_0127d15c;
              puStackY_354 = (undefined4 *)PTR_DAT_0127d1a8;
              while( true ) {
                uStackY_320 = 3;
                iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStackY_33c,*puStackY_350);
                if (iVar8 != 1) break;
                uStackY_320 = 4;
                iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStackY_33c,*puStackY_354);
                if (iVar8 == 0) {
                  uStackY_320 = 1;
                  iVar8 = func_0x00e899f0();
                }
                uStackY_320 = 2;
                UIControl::set_Enable(iVar8,uStackY_358,0);
              }
              uVar7 = 0;
              pbVar17 = (byte *)0x1;
              uVar10 = 0xffffffff;
              uStackY_34c = uStackY_33c;
              uStackY_348 = uStackY_338;
              uStackY_344 = uStackY_334;
              uStackY_340 = uStackY_330;
              uStackY_320 = 0xffffffff;
              iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
              if (iVar8 != 0) {
                uStackY_320 = 0xffffffff;
                func_0x00e97d9c(&uStackY_32c,0,*(undefined4 *)PTR_DAT_0127c314);
                uStackY_320 = 0xffffffff;
                (*(code *)*puStackY_328)(uStackY_32c);
                uVar10 = func_0x00e0bfa4(auStackY_324);
                return uVar10;
              }
            }
            uStackY_320 = uVar10;
            func_0x00e899f0();
            uStackY_320 = 0xffffffff;
            func_0x00085808(uVar7);
            uStackY_320 = 0xffffffff;
            uStackY_398 = func_0x00e0bfa0();
            puVar4 = puStackY_350;
            puVar16 = puStackY_354;
            uVar6 = uStackY_358;
            iStackY_374 = extraout_r3_00 << 4;
            iVar8 = extraout_r2_01 << 4;
            uStackY_364 = 0x95a07;
            uStackY_380 = uVar7;
            iStackY_37c = unaff_r10;
            iStackY_378 = unaff_r11;
            pbStackY_370 = pbVar17;
            iStackY_36c = iVar8;
            pppuStackY_368 = &ppuStackY_298;
            if (*(int *)((int)uStackY_398 + 0x40) != 0) {
              iStackY_390 = extraout_r2_01;
              iStackY_38c = extraout_r3_00;
              func_0x00e97d5c(&uStackY_388,8);
              uStackY_3b0 = uStackY_360;
              uStackY_3ac = uStackY_35c;
              uStackY_3a8 = uVar6;
              puStackY_3a4 = puVar16;
              puStackY_3a0 = puVar4;
              puStackY_39c = puStackY_384;
              iVar8 = (*(code *)*puStackY_384)
                                (uStackY_388,uStackY_398._4_4_,iStackY_390,iStackY_38c);
              if (iVar8 == 0) {
                uStackY_3b0 = uStackY_360;
                uStackY_3ac = uStackY_35c;
                uStackY_3a8 = uVar6;
                puStackY_3a4 = puVar16;
                puStackY_3a0 = puVar4;
                uVar10 = UIPanelX::HandleInput
                                   ((undefined4)uStackY_398,uStackY_398._4_4_,iStackY_390,
                                    iStackY_38c);
              }
              else {
                uVar10 = 1;
              }
              return uVar10;
            }
            uVar22 = func_0x00e899f0();
            iVar11 = (int)((ulonglong)uVar22 >> 0x20);
            iVar9 = (int)uVar22;
            uStackY_3b4 = 0x95a7d;
            uVar10 = (uint)bRam0141c764;
            uStackY_3dc = unaff_d8;
            uStackY_3d4 = unaff_d10;
            uStackY_3cc = uVar7;
            iStackY_3c8 = unaff_r10;
            puStackY_3c4 = &uStackY_398;
            pbStackY_3c0 = pbVar17;
            iStackY_3bc = iVar8;
            ppppuStackY_3b8 = &pppuStackY_368;
            if (uVar10 == 0) {
              uVar7 = func_0x00e8e7f8(0x150);
              *(undefined4 *)PTR_DAT_0127d394 = uVar7;
              uVar10 = 1;
              bRam0141c764 = 1;
            }
            iVar8 = *(int *)(iVar9 + 0x40);
            if (iVar11 == iVar8) {
              if (extraout_r2_02 == 1) {
                if (iVar8 != 0) {
                  uVar7 = UnityEngine.Mathf::Clamp
                                    (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                     *(undefined4 *)(iVar8 + 0x54));
                  uVar22 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar9 + 0x5c)),0,0,0,
                                     0x20);
                  uVar23 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar9 + 0x60)),0,0,0,
                                     0x20);
                  uVar10 = UnityEngine.Mathf::Clamp(0,uVar7,(int)uVar23,(int)uVar22);
                  *(uint *)(iVar8 + 0x58) = uVar10;
                  return uVar10;
                }
              }
              else if (extraout_r2_02 == 4) {
                if (iVar8 != 0) {
                  fVar5 = (float)UnityEngine.Mathf::Clamp
                                           (0,*(undefined4 *)(iVar8 + 0x58),
                                            *(undefined4 *)(iVar8 + 0x50),
                                            *(undefined4 *)(iVar8 + 0x54));
                  uVar22 = CONCAT44(extraout_s1_07,extraout_s0_01);
                  iVar11 = *(int *)(iVar9 + 0x40);
                  iVar8 = extraout_r2_03;
                  if (iVar11 != 0) {
                    uVar22 = CONCAT44(fVar5,fVar5 / *(float *)(iVar11 + 0x70));
                    iVar8 = *(int *)(iVar9 + 0x3c);
                  }
                  if (iVar11 != 0 && iVar8 != 0) {
                    uVar22 = FPToFixed(uVar22,0,0,3,0x20);
                    cVar2 = *(char *)(iVar11 + 0x74);
                    iVar8 = (int)uVar22 + 1;
                    func_0x00e97d5c(&uStackY_3e4,0x14);
                    iVar11 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                    if (cVar2 == '\0') {
                      if (iVar11 + -1 <= iVar8) {
                        if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_00095cae;
                        func_0x00e97d5c(&uStackY_3e4,0x14);
                        iVar8 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                        iVar8 = iVar8 + -1;
                      }
                      UISliderNum::SetAllEnable(iVar9,0);
                    }
                    else {
                      UISliderNum::SetAllEnable(iVar9,0);
                      iVar8 = func_0x00e0c25c(iVar8,iVar11);
                    }
                    UISliderNum::SetSelection(iVar9,iVar8);
                    iVar12 = *(int *)(iVar9 + 8);
                    if (iVar12 != 0) {
                      uVar7 = *(undefined4 *)PTR_DAT_0127d394;
                      goto LAB_00095c78;
                    }
                  }
                }
              }
              else {
                if (extraout_r2_02 != 3) {
                  return uVar10;
                }
                if (*(int *)(iVar9 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStackY_3e4,0x14);
                  uVar7 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                  uVar22 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                  uVar7 = func_0x00e0bf50(extraout_r3_01,(int)uVar22);
                  if (*(int *)(iVar9 + 8) != 0) {
                    uVar6 = func_0x00e97d9c(&uStackY_3e4,1,*(undefined4 *)PTR_DAT_0127d394);
                    (*(code *)*puStackY_3e0)(uVar6,uStackY_3e4,iVar9,1,uVar7);
                    UISliderNum::SetAllEnable(iVar9,0);
                    uVar22 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
                    uVar10 = UISliderNum::SetEnable(iVar9,(int)uVar22,1);
                    return uVar10;
                  }
                }
              }
            }
            else if (iVar11 != 0) {
              iVar12 = *(int *)(iVar9 + 8);
              iVar8 = UIControl::get_Id(iVar11,0);
              if (iVar12 != 0) {
                uVar7 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
                func_0x00e97d9c(&uStackY_3e4,1,uVar7,iVar12);
                uVar22 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                uVar10 = (*(code *)*puStackY_3e0)((int)uVar22,uStackY_3e4,iVar9,0,(int)uVar22);
                return uVar10;
              }
            }
LAB_00095cae:
            uVar22 = func_0x00e899f0();
            iVar8 = (int)uVar22;
            if (cRam0141c768 == '\0') {
              uVar7 = func_0x00e8e7f8(0x147);
              *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
              uVar7 = func_0x00e8e7f8(0x3c7);
              *(undefined4 *)PTR_DAT_0127d3a8 = uVar7;
              uVar7 = func_0x00e8e7f8(0x148);
              *(undefined4 *)PTR_DAT_0127d224 = uVar7;
              cRam0141c768 = '\x01';
            }
            *(undefined4 *)(iVar8 + 100) = 0xffffffff;
            UIPanelX::_ctor(iVar8);
            *(int *)(iVar8 + 0x3c) = (int)((ulonglong)uVar22 >> 0x20);
            puVar3 = PTR_DAT_0127d3a0;
            uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(uVar7,0);
            *(undefined4 *)(iVar8 + 0x40) = uVar7;
            uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
            UIImage::_ctor(uVar7,0);
            *(undefined4 *)(iVar8 + 0x48) = uVar7;
            uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
            UIImage::_ctor(uVar7,0);
            *(undefined4 *)(iVar8 + 0x4c) = uVar7;
            uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
            UINumericButton::_ctor();
            *(undefined4 *)(iVar8 + 0x44) = uVar7;
            uVar7 = func_0x00e919f4(*(undefined4 *)puVar3);
            UIImage::_ctor(uVar7,0);
            *(undefined4 *)(iVar8 + 0x50) = uVar7;
            uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
            uVar10 = FrUIText::_ctor(uVar7,0);
            *(undefined4 *)(iVar8 + 0x54) = uVar7;
            return uVar10;
          }
        }
      }
      goto LAB_00207248;
    }
    if (param_2 != *(uint *)(param_1 + 0x80)) {
      if (param_2 == *(uint *)(param_1 + 0x6c)) {
        uVar22 = FPToFixed(uVar22,0,0,3,0x20);
        uVar10 = 1;
        if ((int)uVar22 == 0) {
          uVar10 = 5;
        }
        if (*(uint *)(param_1 + 0x84) == uVar10) {
          return uVar10;
        }
        *(uint *)(param_1 + 0x84) = uVar10;
        if (cRam0141e598 == '\x01') {
          iVar8 = *(int *)PTR_DAT_0127cb14;
        }
        else {
          iVar8 = func_0x00e8e7f8(0xcd);
          *(int *)PTR_DAT_0127cb14 = iVar8;
          cRam0141e598 = '\x01';
        }
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
          iVar8 = GameMode::IsCoopMode(iVar8,*(undefined4 *)(param_1 + 0x84),0);
          if (iVar8 != 1) goto LAB_002069f6;
          if (*(int *)(param_1 + 0x58) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 0x58),1,0);
            if (*(int *)(param_1 + 0x58) != 0) {
              UIControl::set_Enable(*(int *)(param_1 + 0x58),1,0);
              if (*(int *)(param_1 + 0x50) != 0) {
                UIControl::set_Visible(*(int *)(param_1 + 0x50),1,0);
                if (*(int *)(param_1 + 0x50) != 0) {
                  UIControl::set_Enable(*(int *)(param_1 + 0x50),1,0);
                  if (*(int *)(param_1 + 0x54) != 0) {
                    UIControl::set_Visible(*(int *)(param_1 + 0x54),0,0);
                    if (*(int *)(param_1 + 0x54) != 0) {
                      UIControl::set_Enable(*(int *)(param_1 + 0x54),0,0);
                      if (*(int *)(param_1 + 0x54) != 0) {
                        UIComboBox::SetState(*(int *)(param_1 + 0x54),3,0);
                        if (*(int *)(param_1 + 0x5c) != 0) {
                          UIControl::set_Visible(*(int *)(param_1 + 0x5c),0,0);
                          if (*(int *)(param_1 + 0x60) != 0) {
                            UIControl::set_Visible(*(int *)(param_1 + 0x60),0,0);
                            if (*(int *)(param_1 + 0x68) != 0) {
                              UIControl::set_Visible(*(int *)(param_1 + 0x68),0,0);
                              uVar10 = *(uint *)(param_1 + 100);
                              if (uVar10 != 0) {
                                *(undefined1 *)(uVar10 + 0x20) = 0;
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
LAB_002069f2:
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            do {
                              func_0x00e899f0();
LAB_002069f6:
                            } while (*(int *)(param_1 + 0x54) == 0);
                            UIControl::set_Visible(*(int *)(param_1 + 0x54),1,0);
                          } while (*(int *)(param_1 + 0x54) == 0);
                          UIControl::set_Enable(*(int *)(param_1 + 0x54),1,0);
                        } while (*(int *)(param_1 + 0x50) == 0);
                        UIControl::set_Visible(*(int *)(param_1 + 0x50),0,0);
                      } while (*(int *)(param_1 + 0x50) == 0);
                      UIControl::set_Enable(*(int *)(param_1 + 0x50),0,0);
                    } while (*(int *)(param_1 + 0x50) == 0);
                    UIComboBox::SetState(*(int *)(param_1 + 0x50),3,0);
                  } while (*(int *)(param_1 + 0x58) == 0);
                  UIControl::set_Visible(*(int *)(param_1 + 0x58),0,0);
                } while (*(int *)(param_1 + 0x58) == 0);
                UIControl::set_Enable(*(int *)(param_1 + 0x58),0,0);
              } while (*(int *)(param_1 + 0x58) == 0);
              UIComboBox::SetState(*(int *)(param_1 + 0x58),3,0);
            } while (*(int *)(param_1 + 0x5c) == 0);
            UIControl::set_Visible(*(int *)(param_1 + 0x5c),1,0);
          } while (*(int *)(param_1 + 0x60) == 0);
          UIControl::set_Visible(*(int *)(param_1 + 0x60),1,0);
          if ((*(uint *)(param_1 + 0x84) < 10) &&
             ((1 << (*(uint *)(param_1 + 0x84) & 0xff) & 0x330U) != 0)) {
            if (*(int *)(param_1 + 0x68) == 0) goto LAB_002069f2;
            UIControl::set_Visible(*(int *)(param_1 + 0x68),1,0);
            iVar8 = *(int *)(param_1 + 100);
            if (iVar8 == 0) goto LAB_002069f2;
            uVar7 = 1;
          }
          else {
            if (*(int *)(param_1 + 0x68) == 0) goto LAB_002069f2;
            UIControl::set_Visible(*(int *)(param_1 + 0x68),0,0);
            iVar8 = *(int *)(param_1 + 100);
            if (iVar8 == 0) goto LAB_002069f2;
            uVar7 = 0;
          }
          UIControl::set_Visible(iVar8,uVar7,0);
          if ((9 < *(uint *)(param_1 + 0x84)) ||
             ((1 << (*(uint *)(param_1 + 0x84) & 0xff) & 0x360U) == 0)) {
            uVar10 = *(uint *)(param_1 + 0x5c);
            if (uVar10 != 0) {
              uVar13 = 1;
              goto code_r0x000ee728;
            }
            goto LAB_002069f2;
          }
          if (*(int *)(param_1 + 0x5c) == 0) goto LAB_002069f2;
          UIComboBox::SetSelection(*(int *)(param_1 + 0x5c),1,0);
          if (*(int *)(param_1 + 0x60) == 0) goto LAB_002069f2;
          UIControl::set_Enable(*(int *)(param_1 + 0x60),1,0);
          uVar10 = *(uint *)(param_1 + 0x5c);
        } while (uVar10 == 0);
        uVar13 = 0;
        goto code_r0x000ee728;
      }
      if (param_2 != *(uint *)(param_1 + 0x5c) || param_3 != (char *)0x3) {
        return *(uint *)(param_1 + 0x5c);
      }
      uVar22 = FPToFixed(uVar22,0,0,3,0x20);
      if ((int)uVar22 == 2) {
        iVar8 = *(int *)PTR_DAT_0127eec0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        puVar3 = PTR_DAT_0127ccd8;
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar3;
        }
        ResetUIWinValueCmb(param_1,uVar7,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xb4));
        uVar10 = *(uint *)(param_1 + 0x60);
        if (uVar10 == 0) {
          func_0x00e899f0();
          goto LAB_00206db0;
        }
LAB_0020721a:
        uVar13 = 1;
code_r0x000ee728:
        *(undefined1 *)(uVar10 + 0x21) = uVar13;
        return uVar10;
      }
      if ((int)uVar22 == 1) {
        iVar8 = *(int *)PTR_DAT_0127eec0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        puVar3 = PTR_DAT_0127ccd8;
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar3;
        }
        ResetUIWinValueCmb(param_1,uVar7,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xb0));
        uVar10 = *(uint *)(param_1 + 0x60);
        if (uVar10 != 0) goto LAB_0020721a;
      }
      else if (*(int *)(param_1 + 0x60) != 0) {
        UIComboBox::SetSelection(*(int *)(param_1 + 0x60),0,0);
        uVar10 = *(uint *)(param_1 + 0x60);
        if (uVar10 != 0) {
          uVar13 = 0;
          goto code_r0x000ee728;
        }
      }
      goto LAB_00207248;
    }
    if ((char *)0x1 < param_3) {
      return *(uint *)(param_1 + 0x80);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) goto LAB_00207248;
    uVar22 = UserState::GetRank(iVar8,0);
    iVar8 = (int)((ulonglong)uVar22 >> 0x20);
    iVar9 = (int)uVar22;
    if (iVar9 != 0) {
      iVar8 = *(int *)(param_1 + 0x80);
    }
    if (iVar9 == 0 || iVar8 == 0) goto LAB_00207248;
    uVar14 = (uint)*(byte *)(iVar9 + 0x10);
    uVar10 = UISliderNum::GetSelectedIndex(iVar8,0);
    if ((int)uVar14 <= (int)uVar10) {
      return uVar10;
    }
    iVar8 = *(int *)(param_1 + 0x80);
    uVar7 = extraout_s1_10;
    if (iVar8 != 0) goto code_r0x00094f2c;
  }
  uVar22 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar22 >> 0x20);
  iVar9 = (int)uVar22;
  uStack_40 = 0x207251;
  pcVar15 = &cRam0141e5cc;
  iStack_c8 = extraout_r3_02;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e5cc == '\0') {
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    cRam0141e5cc = '\x01';
  }
  *(undefined4 *)(iVar9 + 0x48) = 0x3f800000;
  UIPanelX::_ctor(iVar9,0);
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    pcVar15 = *(char **)(iVar11 + 0x1c);
  }
  pcVar20 = extraout_r2_04;
  if (iVar11 != 0 && pcVar15 != (char *)0x0) {
    pcStack_cc = extraout_r2_04;
    if (*(int *)(pcVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pcVar19 = *(char **)(pcVar15 + 0x10);
    *(int *)(iVar9 + 0x54) = iVar8;
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(uVar7,0);
    *(undefined4 *)(iVar9 + 0x3c) = uVar7;
    param_3 = PTR_DAT_0127ca38;
    iVar8 = *(int *)PTR_DAT_0127ca38;
    func_0x00e87108(iVar8);
    param_1 = (char *)func_0x00e860a0(iVar8,2);
    pcVar20 = pcVar19;
    if (param_1 != (char *)0x0) {
      uVar10 = *(uint *)(param_1 + 0xc);
      if (uVar10 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar10 = *(uint *)(param_1 + 0xc);
      }
      param_1[0x10] = '\'';
      if (uVar10 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_d0 = iStack_c8 + 1;
      param_1[0x11] = (char)iStack_d0;
      iVar8 = *(int *)param_3;
      func_0x00e87108(iVar8);
      pcVar15 = (char *)func_0x00e860a0(iVar8,2);
      if (pcVar15 != (char *)0x0) {
        uVar10 = *(uint *)(pcVar15 + 0xc);
        if (uVar10 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(pcVar15 + 0xc);
        }
        pcVar15[0x10] = '(';
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pcVar15[0x11] = (char)iStack_c8;
        iVar8 = *(int *)param_3;
        func_0x00e87108(iVar8);
        param_3 = (char *)func_0x00e860a0(iVar8,2);
        if (param_3 != (char *)0x0) {
          uVar10 = *(uint *)(param_3 + 0xc);
          if (uVar10 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = *(uint *)(param_3 + 0xc);
          }
          param_3[0x10] = '(';
          if (uVar10 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          param_3[0x11] = (char)iStack_c8;
          if (*(int *)(iVar9 + 0x3c) != 0) {
            iVar8 = 0;
            puStack_d4 = (undefined4 *)0x0;
            pcStack_d8 = param_1;
            UIButtonBase::AddObject(*(int *)(iVar9 + 0x3c),0,pcVar19,pcStack_cc);
            pcVar20 = pcStack_cc;
            param_1 = pcVar19;
            if (*(int *)(iVar9 + 0x3c) != 0) {
              puStack_d4 = (undefined4 *)0x0;
              pcStack_d8 = pcVar15;
              UIButtonBase::AddObject(*(int *)(iVar9 + 0x3c),1,pcVar19,pcStack_cc);
              if (*(int *)(iVar9 + 0x3c) != 0) {
                pcVar15 = (char *)0x0;
                puStack_d4 = (undefined4 *)0x0;
                pcStack_d8 = param_3;
                UIButtonBase::AddObject(*(int *)(iVar9 + 0x3c),2,pcVar19,pcStack_cc);
                iVar8 = *(int *)(iVar9 + 0x3c);
                if (iVar8 != 0) {
                  UIButtonBase::GetObjectRect(auStack_ac + 0x20,iVar8,0,0);
                  puStack_d4 = (undefined4 *)0x0;
                  pcStack_d8 = in_stack_ffffff80;
                  UIClickButton::set_Rect
                            (iVar8,in_stack_ffffff74,in_stack_ffffff78,in_stack_ffffff7c);
                  if (*(int *)(iVar9 + 0x3c) != 0) {
                    pcVar15 = (char *)0x0;
                    UIControl::SetParent(*(int *)(iVar9 + 0x3c),iVar9,0);
                    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                    UIImage::_ctor(iVar11,0);
                    *(int *)(iVar9 + 0x40) = iVar11;
                    iVar8 = 0;
                    if (iVar11 != 0) {
                      pcStack_d8 = (char *)0x0;
                      UIImage::AddObject(iVar11,pcVar19,pcStack_cc,iStack_d0);
                      iVar8 = *(int *)(iVar9 + 0x40);
                      if (iVar8 != 0) {
                        pcVar15 = (char *)0x0;
                        UIImage::GetObjectRect(&uStack_9c,iVar8,0);
                        puStack_d4 = (undefined4 *)0x0;
                        pcStack_d8 = in_stack_ffffff70;
                        UIImage::set_Rect(iVar8,uStack_9c,uStack_98,uStack_94);
                        if (*(int *)(iVar9 + 0x40) != 0) {
                          UIControl::set_Visible(*(int *)(iVar9 + 0x40),0,0);
                          if (*(int *)(iVar9 + 0x40) != 0) {
                            UIControl::SetParent(*(int *)(iVar9 + 0x40),iVar9,0);
                            if (*(int *)(iVar9 + 0x40) != 0) {
                              pcVar15 = (char *)0x0;
                              UIImage::get_Rect(auStack_ac,*(int *)(iVar9 + 0x40),0);
                              iVar8 = UnityEngine.Rect::get_width(auStack_ac + 0x40,0);
                              if (*(int *)(iVar9 + 0x40) != 0) {
                                UIImage::get_Rect(auStack_bc,*(int *)(iVar9 + 0x40),0);
                                uVar7 = UnityEngine.Rect::get_height(auStack_ac + 0x30,0);
                                uStack_c0 = 0;
                                uStack_c4 = 0;
                                UnityEngine.Vector2::_ctor(&uStack_c4,iVar8,uVar7,0);
                                *(undefined4 *)(iVar9 + 0x4c) = uStack_c4;
                                *(undefined4 *)(iVar9 + 0x50) = uStack_c0;
                                UIPanelX::SetUIHandler(iVar9,iVar9,0);
                                uVar10 = UIPanelX::Show(iVar9,0);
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
  iVar11 = func_0x00e899f0();
  uStack_dc = 0x207573;
  pcStack_e4 = pcVar15;
  ppiStack_e0 = &piStack_44;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    iVar12 = UIControl::get_Visible(*(int *)(iVar11 + 0x3c),0);
    if (iVar12 == 1) {
      if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_002075c4;
      func_0x00e97d5c(&uStack_ec,5);
      (*(code *)*puStack_e8)(uStack_ec);
    }
    if (*(int *)(iVar11 + 0x40) != 0) {
      uVar10 = UIControl::get_Visible(*(int *)(iVar11 + 0x40),0);
      if (uVar10 == 1) {
        if (*(int *)(iVar11 + 0x40) == 0) goto LAB_002075c4;
        func_0x00e97d5c(&uStack_ec,5);
        uVar10 = (*(code *)*puStack_e8)(uStack_ec);
      }
      return uVar10;
    }
  }
LAB_002075c4:
  uVar22 = func_0x00e899f0();
  uStack_f0 = 0x2075c9;
  pcStack_10c = param_1;
  pcStack_108 = param_3;
  puStack_104 = (undefined4 *)iVar9;
  puStack_100 = (undefined4 *)iVar11;
  iStack_fc = iVar8;
  pcStack_f8 = pcVar20;
  pppiStack_f4 = &ppiStack_e0;
  if (*(int *)((int)uVar22 + 0x3c) == 0) {
    uVar22 = func_0x00e899f0();
    uVar10 = UIControl::get_Rect((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0);
    return uVar10;
  }
  func_0x00e97d5c(&uStack_114,8);
  uVar10 = (*(code *)*puStack_110)
                     (uStack_114,(int)((ulonglong)uVar22 >> 0x20),extraout_r2_05,extraout_r3_03,
                      uStack_ec,puStack_e8,pcStack_e4,ppiStack_e0,uStack_dc,puStack_110);
  return uVar10;
}



