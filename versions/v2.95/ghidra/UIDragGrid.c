// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDragGrid___ctor (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x277fcc

void UIDragGrid::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ee40 == '\0') {
    uVar1 = func_0x00e8e7f8(0x469);
    *(undefined4 *)PTR_DAT_0127f4c4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000265);
    *(undefined4 *)PTR_DAT_0127f470 = uVar1;
    cRam0141ee40 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c4);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f470);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  UIPanelX::_ctor(param_1,0);
  *(int *)(param_1 + 0x38) = param_1;
  return;
}



// System_Collections_Generic_List_UIDragGrid_UIDragIcon__o* UIDragGrid__GetElements (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x278054

undefined4 UIDragGrid::GetElements(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// UIDragGrid_UIDragIcon_o* UIDragGrid__AddGrid (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x278058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
UIDragGrid::AddGrid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  undefined4 extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  code *pcVar13;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined *unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar16;
  int *piVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar18;
  undefined8 uVar19;
  int aiStack_238 [3];
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int iStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined1 auStack_208 [8];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 ****ppppuStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 ****ppppuStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  int iStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  int ***pppiStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  int ***pppiStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int **ppiStack_f8;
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
  undefined4 *puStack_9c;
  undefined *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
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
  undefined4 *puStack_24;
  
  uStack_70 = param_3;
  uStack_6c = param_4;
  if (cRam0141ee44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x468);
    *(undefined4 *)PTR_DAT_0127f580 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x464);
    *(undefined4 *)PTR_DAT_0127f58c = uVar4;
    cRam0141ee44 = '\x01';
  }
  puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f580);
  puVar15 = (undefined4 *)0x0;
  System.Object::_ctor(puVar5,0);
  if (puVar5 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar5 + 6) = 0;
    unaff_r8 = PTR_DAT_0127d3a0;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar6,0);
    puVar5[5] = iVar6;
    puVar15 = (undefined4 *)0x0;
    if (iVar6 != 0) {
      unaff_r11 = 0;
      uStack_78 = 0;
      UIImage::AddObject(iVar6,param_2,uStack_70,uStack_6c);
      puVar15 = (undefined4 *)puVar5[5];
      if (puVar15 != (undefined4 *)0x0) {
        UIImage::GetObjectRect(&uStack_38,puVar15,0);
        uStack_78 = uStack_2c;
        uStack_74 = 0;
        UIImage::set_Rect(puVar15,uStack_38,uStack_34,uStack_30);
        param_2 = uStack_2c;
        if (puVar5[5] != 0) {
          UIControl::SetParent(puVar5[5],param_1,0);
          puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)unaff_r8);
          UIImage::_ctor(puVar15,0);
          puVar5[3] = puVar15;
          if (puVar5[5] != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect(&uStack_48,puVar5[5],0);
            if (puVar15 != (undefined4 *)0x0) {
              uStack_78 = uStack_3c;
              uStack_74 = 0;
              UIImage::set_Rect(puVar15,uStack_48,uStack_44,uStack_40);
              param_2 = uStack_3c;
              if (puVar5[3] != 0) {
                UIControl::SetParent(puVar5[3],param_1,0);
                puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
                UIMove::_ctor(puVar15,0);
                puVar5[2] = puVar15;
                if (puVar5[5] != 0) {
                  unaff_r11 = 0;
                  UIImage::get_Rect(&uStack_58,puVar5[5],0);
                  if (puVar15 != (undefined4 *)0x0) {
                    uStack_78 = uStack_4c;
                    uStack_74 = 0;
                    UIControl::set_Rect(puVar15,uStack_58,uStack_54,uStack_50);
                    param_2 = uStack_4c;
                    if (puVar5[2] != 0) {
                      UIControl::set_Enable(puVar5[2],1,0);
                      puVar15 = (undefined4 *)puVar5[2];
                      func_0x00e97d5c(&uStack_28,0xf,param_1);
                      (*(code *)*puStack_24)(uStack_28,puVar15);
                      if (puVar5[5] != 0) {
                        puVar15 = &uStack_68;
                        UIImage::get_Rect(puVar15,puVar5[5],0);
                        *(undefined4 *)(param_1 + 0x44) = uStack_68;
                        *(undefined4 *)(param_1 + 0x48) = uStack_64;
                        *(undefined4 *)(param_1 + 0x4c) = uStack_60;
                        *(undefined4 *)(param_1 + 0x50) = uStack_5c;
                        if (*(int *)(param_1 + 0x3c) != 0) {
                          func_0x00e97d5c(&uStack_28,0x16);
                          (*(code *)*puStack_24)(uStack_28,puVar5);
                          return puVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar6 = (int)uVar18;
  uStack_7c = 0x27c23b;
  uStack_e8 = extraout_r2;
  uStack_e4 = extraout_r3;
  puStack_98 = unaff_r8;
  uStack_94 = param_2;
  uStack_90 = unaff_r11;
  iStack_8c = param_1;
  puStack_88 = puVar5;
  puStack_84 = puVar15;
  piStack_80 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x468);
    *(undefined4 *)PTR_DAT_0127f580 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x464);
    *(undefined4 *)PTR_DAT_0127f58c = uVar7;
    cRam0141ee48 = '\x01';
  }
  puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f580);
  puVar15 = (undefined4 *)0x0;
  System.Object::_ctor(puVar5,0);
  if (puVar5 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar5 + 6) = 0;
    unaff_r8 = PTR_DAT_0127d3a0;
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar8,0);
    puVar5[5] = iVar8;
    puVar15 = (undefined4 *)0x0;
    if (iVar8 != 0) {
      unaff_r11 = 0;
      uStack_f0 = 0;
      UIImage::AddObject(iVar8,uVar4,uStack_e8,uStack_e4);
      puVar15 = (undefined4 *)puVar5[5];
      if (puVar15 != (undefined4 *)0x0) {
        UIImage::GetObjectRect(&uStack_b0,puVar15,0);
        uStack_f0 = uStack_a4;
        uStack_ec = 0;
        UIImage::set_Rect(puVar15,uStack_b0,uStack_ac,uStack_a8);
        uVar4 = uStack_a4;
        if (puVar5[5] != 0) {
          UIControl::SetParent(puVar5[5],iVar6,0);
          puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)unaff_r8);
          UIImage::_ctor(puVar15,0);
          puVar5[3] = puVar15;
          if (puVar5[5] != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect(&uStack_c0,puVar5[5],0);
            if (puVar15 != (undefined4 *)0x0) {
              uStack_f0 = uStack_b4;
              uStack_ec = 0;
              UIImage::set_Rect(puVar15,uStack_c0,uStack_bc,uStack_b8);
              uVar4 = uStack_b4;
              if (puVar5[3] != 0) {
                UIControl::SetParent(puVar5[3],iVar6,0);
                puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
                UIMove::_ctor(puVar15,0);
                puVar5[2] = puVar15;
                if (puVar5[5] != 0) {
                  unaff_r11 = 0;
                  UIImage::get_Rect(&uStack_d0,puVar5[5],0);
                  if (puVar15 != (undefined4 *)0x0) {
                    uStack_f0 = uStack_c4;
                    uStack_ec = 0;
                    UIControl::set_Rect(puVar15,uStack_d0,uStack_cc,uStack_c8);
                    uVar4 = uStack_c4;
                    if (puVar5[2] != 0) {
                      UIControl::set_Enable(puVar5[2],1,0);
                      puVar15 = (undefined4 *)puVar5[2];
                      func_0x00e97d5c(&uStack_a0,0xf,iVar6);
                      (*(code *)*puStack_9c)(uStack_a0,puVar15);
                      if (puVar5[5] != 0) {
                        puVar15 = &uStack_e0;
                        UIImage::get_Rect(puVar15,puVar5[5],0);
                        *(undefined4 *)(iVar6 + 0x44) = uStack_e0;
                        *(undefined4 *)(iVar6 + 0x48) = uStack_dc;
                        *(undefined4 *)(iVar6 + 0x4c) = uStack_d8;
                        *(undefined4 *)(iVar6 + 0x50) = uStack_d4;
                        if (*(int *)(iVar6 + 0x3c) != 0) {
                          func_0x00e97d5c(&uStack_a0,0x16);
                          (*(code *)*puStack_9c)(uStack_a0,puVar5);
                          return puVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar8 = (int)uVar18;
  uStack_f4 = 0x27c41f;
  uVar7 = 0x141ee4c;
  puStack_110 = unaff_r8;
  uStack_10c = uVar4;
  uStack_108 = unaff_r11;
  iStack_104 = iVar6;
  puStack_100 = puVar5;
  puStack_fc = puVar15;
  ppiStack_f8 = &piStack_80;
  if (cRam0141ee4c == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee4c = '\x01';
  }
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_118,0x1f);
    puVar15 = (undefined4 *)(*(code *)*puStack_114)(uStack_118,uVar16);
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(uVar7,0);
    iVar6 = extraout_r2_01;
    if (puVar15 != (undefined4 *)0x0) {
      puVar15[4] = uVar7;
      iVar6 = *(int *)(iVar8 + 0x3c);
    }
    if (puVar15 != (undefined4 *)0x0 && iVar6 != 0) {
      func_0x00e97d5c(&uStack_118,0x1f);
      iVar9 = (*(code *)*puStack_114)(uStack_118,uVar16);
      iVar6 = 0;
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 0x10);
      }
      if (iVar9 != 0 && iVar6 != 0) {
        uStack_130 = 0;
        UIImage::AddObject(iVar6,extraout_r2_00,extraout_r3_00,uStack_f0);
        if (*(int *)(iVar8 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_118,0x1f);
          iVar9 = (*(code *)*puStack_114)(uStack_118,uVar16);
          iVar6 = extraout_r2_02;
          if (iVar9 != 0) {
            iVar6 = *(int *)(iVar8 + 0x3c);
          }
          if (iVar9 != 0 && iVar6 != 0) {
            puVar15 = *(undefined4 **)(iVar9 + 0x10);
            func_0x00e97d5c(&uStack_118,0x1f);
            uVar19 = (*(code *)*puStack_114)(uStack_118,uVar16);
            iVar6 = (int)((ulonglong)uVar19 >> 0x20);
            iVar9 = (int)uVar19;
            if (iVar9 != 0) {
              iVar6 = *(int *)(iVar9 + 0x14);
            }
            if (iVar9 != 0 && iVar6 != 0) {
              uVar7 = 0;
              UIImage::get_Rect(&uStack_128,iVar6,0);
              if (puVar15 != (undefined4 *)0x0) {
                uStack_130 = uStack_11c;
                uStack_12c = 0;
                UIImage::set_Rect(puVar15,uStack_128,uStack_124,uStack_120);
                if (*(int *)(iVar8 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_118,0x1f);
                  iVar9 = (*(code *)*puStack_114)(uStack_118,uVar16);
                  iVar6 = 0;
                  if (iVar9 != 0) {
                    iVar6 = *(int *)(iVar9 + 0x10);
                  }
                  if (iVar9 != 0 && iVar6 != 0) {
                    puVar15 = (undefined4 *)UIControl::SetParent(iVar6,iVar8,0);
                    return puVar15;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar6 = (int)uVar19;
  uStack_134 = 0x27c557;
  iVar9 = 0x141ee50;
  uStack_140 = uVar7;
  puStack_13c = puVar15;
  pppiStack_138 = &ppiStack_f8;
  if (cRam0141ee50 == '\0') {
    uStack_148 = uVar16;
    iStack_144 = iVar8;
    uVar7 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    puVar15 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b4);
    uVar18 = CONCAT44(uStack_148,iStack_144);
    cRam0141ee50 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar7;
  }
  uStack_148 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_144 = (int)uVar18;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar9 = (*(code *)*puStack_154)(uStack_158,uVar4);
    puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(puVar15,0);
    uVar18 = CONCAT44(uStack_148,iStack_144);
    iVar8 = extraout_r2_04;
    if (iVar9 != 0) {
      *(undefined4 **)(iVar9 + 0x2c) = puVar15;
      iVar8 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar9 != 0 && iVar8 != 0) {
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,uVar4);
      uVar18 = CONCAT44(uStack_148,iStack_144);
      iVar8 = 0;
      if (iVar10 != 0) {
        iVar8 = *(int *)(iVar10 + 0x2c);
      }
      if ((iVar10 != 0 && iVar8 != 0) &&
         (UINumeric::set_SpacingOffsetX(iVar8,0xc0c00000,0),
         uVar18 = CONCAT44(uStack_148,iStack_144), *(int *)(iVar6 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_158,0x1f);
        iVar10 = (*(code *)*puStack_154)(uStack_158,uVar4);
        uVar18 = CONCAT44(uStack_148,iStack_144);
        iVar8 = 0;
        if (iVar10 != 0) {
          iVar8 = *(int *)(iVar10 + 0x2c);
        }
        if ((iVar10 != 0 && iVar8 != 0) &&
           (UINumeric::set_AlignStyle(iVar8,2,0), uVar18 = CONCAT44(uStack_148,iStack_144),
           *(int *)(iVar6 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_158,0x1f);
          iVar8 = (*(code *)*puStack_154)(uStack_158,uVar4);
          uVar18 = CONCAT44(uStack_148,iStack_144);
          if (iVar8 != 0) {
            puVar15 = *(undefined4 **)(iVar8 + 0x2c);
            uStack_15c = uStack_130;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_15c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar16 = 0;
            uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,iVar9,0);
            uVar18 = CONCAT44(uStack_148,iStack_144);
            if (puVar15 != (undefined4 *)0x0) {
              uStack_174 = 0;
              UINumeric::SetNumeric(puVar15,extraout_r2_03,1,uVar7);
              uVar18 = CONCAT44(uStack_148,iStack_144);
              if (*(int *)(iVar6 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_158,0x1f);
                iVar10 = (*(code *)*puStack_154)(uStack_158,uVar4);
                uVar18 = CONCAT44(uStack_148,iStack_144);
                iVar8 = 0;
                if (iVar10 != 0) {
                  iVar8 = *(int *)(iVar10 + 0x2c);
                }
                if ((iVar10 != 0 && iVar8 != 0) &&
                   (UIControl::SetParent(iVar8,iVar6,0), uVar18 = CONCAT44(uStack_148,iStack_144),
                   *(int *)(iVar6 + 0x3c) != 0)) {
                  func_0x00e97d5c(&uStack_158,0x1f);
                  iVar10 = (*(code *)*puStack_154)(uStack_158,uVar4);
                  uVar18 = CONCAT44(uStack_148,iStack_144);
                  iVar8 = extraout_r2_05;
                  if (iVar10 != 0) {
                    iVar8 = *(int *)(iVar6 + 0x3c);
                  }
                  if (iVar10 != 0 && iVar8 != 0) {
                    iVar6 = *(int *)(iVar10 + 0x2c);
                    func_0x00e97d5c(&uStack_158,0x1f);
                    uVar19 = (*(code *)*puStack_154)(uStack_158,uVar4);
                    uVar18 = CONCAT44(uStack_148,iStack_144);
                    iVar8 = (int)((ulonglong)uVar19 >> 0x20);
                    iVar10 = (int)uVar19;
                    if (iVar10 != 0) {
                      iVar8 = *(int *)(iVar10 + 0x14);
                    }
                    if (iVar10 != 0 && iVar8 != 0) {
                      uVar16 = 0;
                      UIImage::get_Rect(&uStack_16c,iVar8,0);
                      uVar18 = CONCAT44(uStack_148,iStack_144);
                      if (iVar6 != 0) {
                        uStack_174 = uStack_160;
                        uStack_170 = 0;
                        puVar15 = (undefined4 *)
                                  UINumeric::set_Rect(iVar6,uStack_16c,uStack_168,uStack_164);
                        return puVar15;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_148 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_144 = (int)uVar18;
  uVar18 = func_0x00e899f0();
  iVar8 = (int)uVar18;
  uStack_178 = 0x27c78d;
  uStack_190 = uVar4;
  uStack_18c = uVar16;
  iStack_188 = iVar9;
  iStack_184 = iVar6;
  puStack_180 = puVar15;
  pppiStack_17c = (int ***)&pppiStack_138;
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  iVar6 = func_0x00e919f4(uVar4);
  UIImage::_ctor(iVar6,0);
  *(int *)(iVar8 + 0x54) = iVar6;
  if (iVar6 != 0) {
    uStack_198 = 0;
    UIImage::AddObject(iVar6,(int)((ulonglong)uVar18 >> 0x20),extraout_r2_06,extraout_r3_01);
    if (*(int *)(iVar8 + 0x54) != 0) {
      UIControl::SetParent(*(int *)(iVar8 + 0x54),iVar8,0);
      if (*(int *)(iVar8 + 0x54) != 0) {
        UIControl::set_Visible(*(int *)(iVar8 + 0x54),0,0);
        puVar15 = *(undefined4 **)(iVar8 + 0x54);
        if (puVar15 != (undefined4 *)0x0) {
          puVar15[3] = 0xffffffff;
          return puVar15;
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar8 = (int)uVar19;
  uStack_19c = 0x27c835;
  uStack_1b0 = 0;
  iStack_1a4 = iVar6;
  ppppuStack_1a0 = &pppiStack_17c;
  uStack_1ac = uVar18;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_1bc,0x1f);
    iVar9 = (*(code *)*puStack_1b8)(uStack_1bc,uVar4);
    iVar6 = extraout_r2_08;
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar8 + 0x3c);
    }
    if (iVar9 != 0 && iVar6 != 0) {
      iVar8 = *(int *)(iVar9 + 0xc);
      func_0x00e97d5c(&uStack_1bc,0x1f);
      uVar18 = (*(code *)*puStack_1b8)(uStack_1bc,extraout_r2_07);
      iVar6 = (int)((ulonglong)uVar18 >> 0x20);
      iVar9 = (int)uVar18;
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 8);
      }
      if ((iVar9 != 0 && iVar6 != 0) && (UIControl::get_Rect(&uStack_1cc,iVar6,0), iVar8 != 0)) {
        uStack_1d4 = uStack_1c0;
        uStack_1d0 = 0;
        puVar15 = (undefined4 *)UIImage::set_Rect(iVar8,uStack_1cc,uStack_1c8,uStack_1c4);
        return puVar15;
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_1d8 = 0x27c8af;
  ppppuStack_1dc = &ppppuStack_1a0;
  if (*(int *)((int)uVar18 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_1e8,0x1f);
    iVar9 = (*(code *)*puStack_1e4)(uStack_1e8,uVar7);
    iVar6 = 0;
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar9 + 0xc);
    }
    if (iVar9 != 0 && iVar6 != 0) {
      puVar15 = (undefined4 *)UIControl::set_Visible(iVar6,0,0);
      return puVar15;
    }
  }
  uVar18 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar18 >> 0x20);
  iVar10 = (int)uVar18;
  uStack_1ec = 0x27c8e9;
  uStack_200 = 0;
  iVar6 = extraout_r2_09;
  iVar9 = extraout_r2_06;
  piVar17 = aiStack_238;
  uStack_1fc = uVar7;
  iStack_1f8 = iVar8;
  uStack_1f4 = uVar4;
  ppppuStack_1f0 = &ppppuStack_1dc;
  if (*(int *)(iVar10 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_210,0x1f);
    iVar11 = (*(code *)*puStack_20c)(uStack_210,piVar12);
    iVar8 = 0;
    if (iVar11 != 0) {
      iVar8 = *(int *)(iVar11 + 0xc);
    }
    iVar9 = extraout_r2_06;
    piVar17 = aiStack_238;
    if ((iVar11 != 0 && iVar8 != 0) &&
       (UIControl::set_Visible(iVar8,1,0), iVar9 = extraout_r2_06, piVar17 = aiStack_238,
       *(int *)(iVar10 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_210,0x1f);
      iVar11 = (*(code *)*puStack_20c)(uStack_210,piVar12);
      iVar8 = 0;
      if (iVar11 != 0) {
        iVar8 = *(int *)(iVar11 + 0xc);
      }
      iVar9 = extraout_r2_06;
      piVar17 = aiStack_238;
      if (iVar11 != 0 && iVar8 != 0) {
        aiStack_238[0] = 0;
        UIImage::SetTexture(iVar8,extraout_r2_09,extraout_r3_02,uStack_1e8);
        iVar9 = extraout_r2_06;
        piVar17 = aiStack_238;
        if (*(int *)(iVar10 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_210,0x1f);
          iVar11 = (*(code *)*puStack_20c)(uStack_210,piVar12);
          iVar8 = extraout_r2_10;
          if (iVar11 != 0) {
            iVar8 = *(int *)(iVar10 + 0x3c);
          }
          iVar9 = extraout_r2_06;
          piVar17 = aiStack_238;
          if (iVar11 != 0 && iVar8 != 0) {
            iVar6 = *(int *)(iVar11 + 0xc);
            func_0x00e97d5c(&uStack_210,0x1f);
            uVar18 = (*(code *)*puStack_20c)(uStack_210,piVar12);
            iVar8 = (int)((ulonglong)uVar18 >> 0x20);
            iVar11 = (int)uVar18;
            if (iVar11 != 0) {
              iVar8 = *(int *)(iVar11 + 0x14);
            }
            iVar9 = extraout_r2_06;
            piVar17 = aiStack_238;
            if ((iVar11 != 0 && iVar8 != 0) &&
               (UIImage::get_Rect(&uStack_220,iVar8,0), iVar9 = extraout_r2_06,
               piVar17 = aiStack_238, iVar6 != 0)) {
              aiStack_238[0] = iStack_214;
              aiStack_238[1] = 0;
              UIImage::set_Rect(iVar6,uStack_220,uStack_21c,uStack_218);
              iVar9 = iStack_214;
              piVar17 = aiStack_238;
              if (*(int *)(iVar10 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_210,0x1f);
                iVar6 = (*(code *)*puStack_20c)(uStack_210,piVar12);
                piVar17 = aiStack_238;
                if (*(int *)(iVar10 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_210,0x1f);
                  uVar18 = (*(code *)*puStack_20c)(uStack_210,piVar12);
                  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
                  iVar11 = (int)uVar18;
                  if (iVar11 != 0) {
                    iVar8 = *(int *)(iVar11 + 0xc);
                  }
                  piVar17 = aiStack_238;
                  if (iVar11 != 0 && iVar8 != 0) {
                    piVar12 = aiStack_238 + 2;
                    UIImage::GetObjectRect(piVar12,iVar8,0);
                    *(undefined4 *)(iVar6 + 0x1c) = aiStack_238[2];
                    *(undefined4 *)(iVar6 + 0x20) = uStack_22c;
                    *(undefined4 *)(iVar6 + 0x24) = uStack_228;
                    *(undefined4 *)(iVar6 + 0x28) = uStack_224;
                    piVar17 = (int *)auStack_208;
                    if (iVar6 != 0) {
                      return (undefined4 *)(iVar6 + 0x1c);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar8 = (int)uVar18;
  *(undefined4 *)((int)piVar17 + -4) = 0x27ca19;
  *(undefined4 ******)((int)piVar17 + -8) = &ppppuStack_1f0;
  *(int *)((int)piVar17 + -0xc) = iVar6;
  *(int *)((int)piVar17 + -0x10) = iVar10;
  *(int **)((int)piVar17 + -0x14) = piVar12;
  *(int *)((int)piVar17 + -0x18) = iVar9;
  *(undefined4 *)((int)piVar17 + -0x1c) = extraout_r3_02;
  *(undefined8 *)((int)piVar17 + -0x24) = unaff_d10;
  *(undefined8 *)((int)piVar17 + -0x2c) = unaff_d8;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)piVar17 + -0x34),0x1f);
    iVar10 = (*(code *)**(undefined4 **)((int)piVar17 + -0x30))
                       (*(undefined4 *)((int)piVar17 + -0x34),uVar4);
    iVar6 = extraout_r2_12;
    if (iVar10 != 0) {
      iVar6 = *(int *)(iVar8 + 0x3c);
    }
    if (iVar10 != 0 && iVar6 != 0) {
      iVar9 = *(int *)(iVar10 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)piVar17 + -0x34),0x1f);
      iVar6 = (*(code *)**(undefined4 **)((int)piVar17 + -0x30))
                        (*(undefined4 *)((int)piVar17 + -0x34),uVar4);
      if ((iVar6 != 0) &&
         (piVar12 = (int *)UnityEngine.Rect::get_width(iVar6 + 0x1c,0), *(int *)(iVar8 + 0x3c) != 0)
         ) {
        func_0x00e97d5c((undefined1 *)((int)piVar17 + -0x34),0x1f);
        iVar6 = (*(code *)**(undefined4 **)((int)piVar17 + -0x30))
                          (*(undefined4 *)((int)piVar17 + -0x34),uVar4);
        if (iVar6 != 0) {
          unaff_d10 = CONCAT44(piVar12,piVar12);
          piVar12 = (int *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_11,extraout_r2_11);
          uVar7 = UnityEngine.Rect::get_height(iVar6 + 0x1c,0);
          uVar18 = FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          uVar19 = FloatVectorMult(CONCAT44(uVar7,uVar7),unaff_d8,2,0x20);
          *(undefined4 *)((int)piVar17 + -0x38) = 0;
          *(undefined4 *)((int)piVar17 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor((undefined1 *)((int)piVar17 + -0x3c),(int)uVar18,(int)uVar19,0)
          ;
          if (iVar9 != 0) {
            puVar15 = (undefined4 *)
                      UIImage::SetSize(iVar9,*(undefined4 *)((int)piVar17 + -0x3c),
                                       *(undefined4 *)((int)piVar17 + -0x38),0);
            return puVar15;
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar6 = (int)uVar18;
  *(undefined4 *)((int)piVar17 + -0x40) = 0x27cae7;
  *(undefined1 **)((int)piVar17 + -0x44) = (undefined1 *)((int)piVar17 + -8);
  *(int *)((int)piVar17 + -0x48) = iVar8;
  *(int **)((int)piVar17 + -0x4c) = piVar12;
  *(undefined4 *)((int)piVar17 + -0x50) = 0;
  *(int *)((int)piVar17 + -0x54) = iVar9;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)piVar17 + -0x5c),0x1f);
    iVar10 = (*(code *)**(undefined4 **)((int)piVar17 + -0x58))
                       (*(undefined4 *)((int)piVar17 + -0x5c),uVar7);
    iVar8 = 0;
    if (iVar10 != 0) {
      iVar8 = *(int *)(iVar10 + 0xc);
    }
    if ((iVar10 != 0 && iVar8 != 0) &&
       (UIControl::set_Visible(iVar8,0,0), *(int *)(iVar6 + 0x3c) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)piVar17 + -0x5c),0x1f);
      iVar10 = (*(code *)**(undefined4 **)((int)piVar17 + -0x58))
                         (*(undefined4 *)((int)piVar17 + -0x5c),uVar7);
      iVar8 = 0;
      if (iVar10 != 0) {
        iVar8 = *(int *)(iVar10 + 0xc);
      }
      if ((iVar10 != 0 && iVar8 != 0) && (UIImage::Free(iVar8,0), *(int *)(iVar6 + 0x3c) != 0)) {
        func_0x00e97d5c((undefined1 *)((int)piVar17 + -0x5c),0x1f);
        iVar10 = (*(code *)**(undefined4 **)((int)piVar17 + -0x58))
                           (*(undefined4 *)((int)piVar17 + -0x5c),uVar7);
        iVar8 = extraout_r2_13;
        if (iVar10 != 0) {
          iVar8 = *(int *)(iVar6 + 0x3c);
        }
        if (iVar10 != 0 && iVar8 != 0) {
          iVar6 = *(int *)(iVar10 + 0xc);
          func_0x00e97d5c((undefined1 *)((int)piVar17 + -0x5c),0x1f);
          uVar18 = (*(code *)**(undefined4 **)((int)piVar17 + -0x58))
                             (*(undefined4 *)((int)piVar17 + -0x5c),uVar7);
          iVar8 = (int)((ulonglong)uVar18 >> 0x20);
          iVar10 = (int)uVar18;
          if (iVar10 != 0) {
            iVar8 = *(int *)(iVar10 + 0x14);
          }
          if ((iVar10 != 0 && iVar8 != 0) &&
             (UIImage::get_Rect((undefined1 *)((int)piVar17 + -0x6c),iVar8,0), iVar6 != 0)) {
            *(undefined4 *)((int)piVar17 + -0x74) = *(undefined4 *)((int)piVar17 + -0x60);
            *(undefined4 *)((int)piVar17 + -0x70) = 0;
            puVar15 = (undefined4 *)
                      UIImage::set_Rect(iVar6,*(undefined4 *)((int)piVar17 + -0x6c),
                                        *(undefined4 *)((int)piVar17 + -0x68),
                                        *(undefined4 *)((int)piVar17 + -100));
            return puVar15;
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  *(undefined4 *)((int)piVar17 + -0x78) = 0x27cbb3;
  *(undefined1 **)((int)piVar17 + -0x7c) = (undefined1 *)((int)piVar17 + -0x44);
  *(undefined4 *)((int)piVar17 + -0x80) = uVar4;
  *(int *)((int)piVar17 + -0x84) = iVar6;
  *(undefined4 *)((int)piVar17 + -0x88) = uVar7;
  *(undefined4 *)((int)piVar17 + -0x8c) = 0;
  *(int *)((int)piVar17 + -0x90) = iVar9;
  *(undefined4 *)((int)piVar17 + -0x94) = extraout_r2_11;
  puVar14 = (undefined8 *)((uint)((int)piVar17 + -0xd4) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  iVar6 = _DAT_0027d238;
  *(undefined4 *)((int)puVar14 - 0x44) = uVar16;
  cVar3 = cRam0141ee58;
  uVar1 = _DAT_0027d23c;
  *(undefined **)((int)puVar14 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar14 + -3) = iVar6 + 0x27cbf0;
  *(undefined1 **)((int)puVar14 - 0x14) = (undefined1 *)((int)piVar17 + -0x7c);
  *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -0x28;
  *(uint *)(puVar14 + -2) = (uVar1 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((int)puVar14 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = (undefined4 *)((int)puVar14 - 0x7c);
  *(undefined4 *)((int)puVar14 - 0x8c) = 0;
  *(undefined4 *)(puVar14 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x84) = uVar7;
  *(undefined4 *)(puVar14 + -0x10) = uVar16;
  *(undefined4 *)((int)puVar14 - 0x9c) = 0;
  *(undefined4 *)(puVar14 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x94) = uVar7;
  *(undefined4 *)(puVar14 + -0x12) = uVar16;
  *puVar15 = 0;
  *(undefined4 *)(puVar14 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x74) = uVar7;
  *(undefined4 *)(puVar14 + -0xe) = uVar16;
  *(undefined4 *)((int)puVar14 - 0xac) = 0;
  *(undefined4 *)(puVar14 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar14 - 0xa4) = uVar7;
  *(undefined4 *)(puVar14 + -0x14) = uVar16;
  uVar4 = *(undefined4 *)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  UIPanelX::Draw(uVar4,0);
  uVar4 = *(undefined4 *)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  iVar6 = UIControl::get_Visible(uVar4,0);
  puVar2 = PTR_DAT_0127f418;
  if (iVar6 != 1) goto LAB_0027d1ee;
  iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
  if (iVar6 != 0) {
    *(undefined **)((int)puVar14 - 300) = PTR_DAT_0127f418;
    uVar4 = *(undefined4 *)puVar2;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar14 - 0xbcU),iVar6,uVar4);
    uVar4 = *(undefined4 *)(puVar14 + -0x17);
    uVar7 = *(undefined4 *)((int)puVar14 - 0xb4);
    uVar16 = *(undefined4 *)(puVar14 + -0x16);
    *puVar15 = *(undefined4 *)((int)puVar14 - 0xbcU);
    *(undefined4 *)(puVar14 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar14 - 0x74) = uVar7;
    *(undefined4 *)(puVar14 + -0xe) = uVar16;
    *(undefined **)(puVar14 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar14 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      uVar4 = **(undefined4 **)(puVar14 + -0x24);
      *(undefined4 *)(puVar14 + -6) = 6;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar14 - 0x7c,uVar4);
      if (iVar6 != 1) break;
      uVar4 = **(undefined4 **)((int)puVar14 - 0x124);
      *(undefined4 *)(puVar14 + -6) = 7;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((int)puVar14 - 0x7c,uVar4);
      if (iVar6 == 0) {
        *(undefined4 *)(puVar14 + -6) = 1;
        func_0x00e899f0();
        iVar6 = extraout_r1;
      }
      iVar8 = *(int *)(iVar6 + 0x10);
      if (iVar8 != 0) {
        *(int *)(puVar14 + -0x25) = iVar6;
        *(undefined4 *)(puVar14 + -6) = 2;
        iVar6 = UIControl::get_Visible(iVar8,0);
        if (iVar6 == 1) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar14 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 4;
          func_0x00e97d5c((int)puVar14 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 0x6c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xd);
          *(undefined4 *)(puVar14 + -6) = 5;
          (*pcVar13)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar14 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar14 + -0xf);
    uVar7 = *(undefined4 *)((int)puVar14 - 0x74);
    uVar16 = *(undefined4 *)(puVar14 + -0xe);
    puVar15 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar14 - 0xcc) = *(undefined4 *)((int)puVar14 - 0x7c);
    *(undefined4 *)(puVar14 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar14 - 0xc4) = uVar7;
    *(undefined4 *)(puVar14 + -0x18) = uVar16;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    iVar6 = func_0x00e91990(uVar4);
    if (iVar6 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
    pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    (*pcVar13)(uVar4);
    *(undefined4 *)(puVar14 + -8) = 0;
    iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
    if (iVar6 != 0) {
      uVar4 = **(undefined4 **)((int)puVar14 - 300);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar14 - 0xdcU),iVar6,uVar4);
      uVar4 = *(undefined4 *)(puVar14 + -0x1b);
      uVar7 = *(undefined4 *)((int)puVar14 - 0xd4);
      uVar16 = *(undefined4 *)(puVar14 + -0x1a);
      *(undefined4 *)((int)puVar14 - 0x8c) = *(undefined4 *)((int)puVar14 - 0xdcU);
      *(undefined4 *)(puVar14 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar14 - 0x84) = uVar7;
      *(undefined4 *)(puVar14 + -0x10) = uVar16;
      while( true ) {
        uVar4 = **(undefined4 **)(puVar14 + -0x24);
        *(undefined4 *)(puVar14 + -6) = 0xe;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar14 - 0x8c,uVar4);
        puVar2 = PTR_DAT_0127f390;
        if (iVar6 != 1) break;
        uVar4 = **(undefined4 **)((int)puVar14 - 0x124);
        *(undefined4 *)(puVar14 + -6) = 0xf;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar14 - 0x8c,uVar4);
        if (iVar6 == 0) {
          *(undefined4 *)(puVar14 + -6) = 8;
          func_0x00e899f0();
          iVar6 = extraout_r1_00;
        }
        uVar18 = CONCAT44(iVar6,*(int *)(iVar6 + 0x14));
        if (*(int *)(iVar6 + 0x14) == 0) {
          *(undefined4 *)(puVar14 + -6) = 9;
          uVar18 = func_0x00e899f0();
        }
        *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar18 >> 0x20);
        *(undefined4 *)(puVar14 + -6) = 10;
        iVar6 = UIControl::get_Visible((int)uVar18,0);
        if (iVar6 != 0) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 0xc;
          func_0x00e97d5c((int)puVar14 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 100);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xc);
          *(undefined4 *)(puVar14 + -6) = 0xd;
          (*pcVar13)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar14 + -0x11);
      uVar7 = *(undefined4 *)((int)puVar14 - 0x84);
      uVar16 = *(undefined4 *)(puVar14 + -0x10);
      puVar15 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar14 - 0xec) = *(undefined4 *)((int)puVar14 - 0x8c);
      *(undefined4 *)(puVar14 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar14 - 0xe4) = uVar7;
      *(undefined4 *)(puVar14 + -0x1c) = uVar16;
      uVar4 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      iVar6 = func_0x00e91990(uVar4);
      if (iVar6 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
      pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      (*pcVar13)(uVar4);
      *(undefined4 *)((int)puVar14 - 0x3c) = 0;
      iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x54);
      if (iVar6 != 0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar6 = UIControl::get_Id(iVar6,0);
        if (-1 < iVar6) {
          if (*(int *)(*(int *)((int)puVar14 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar14 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          (*pcVar13)(uVar4);
        }
      }
      iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
      if (iVar6 != 0) {
        uVar4 = **(undefined4 **)((int)puVar14 - 300);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar14 - 0xfcU),iVar6,uVar4);
        uVar4 = *(undefined4 *)(puVar14 + -0x1f);
        uVar7 = *(undefined4 *)((int)puVar14 - 0xf4);
        uVar16 = *(undefined4 *)(puVar14 + -0x1e);
        *(undefined4 *)((int)puVar14 - 0x9c) = *(undefined4 *)((int)puVar14 - 0xfcU);
        *(undefined4 *)(puVar14 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar14 - 0x94) = uVar7;
        *(undefined4 *)(puVar14 + -0x12) = uVar16;
        while( true ) {
          uVar4 = **(undefined4 **)(puVar14 + -0x24);
          *(undefined4 *)(puVar14 + -6) = 0x16;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar14 - 0x9c,uVar4);
          puVar2 = PTR_DAT_0127f390;
          if (iVar6 != 1) break;
          uVar4 = **(undefined4 **)((int)puVar14 - 0x124);
          *(undefined4 *)(puVar14 + -6) = 0x17;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar14 - 0x9c,uVar4);
          if (iVar6 == 0) {
            *(undefined4 *)(puVar14 + -6) = 0x10;
            func_0x00e899f0();
            iVar6 = extraout_r1_01;
          }
          uVar18 = CONCAT44(iVar6,*(int *)(iVar6 + 0xc));
          if (*(int *)(iVar6 + 0xc) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0x11;
            uVar18 = func_0x00e899f0();
          }
          *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar18 >> 0x20);
          *(undefined4 *)(puVar14 + -6) = 0x12;
          iVar6 = UIControl::get_Visible((int)uVar18,0);
          if (iVar6 != 0) {
            if (*(int *)(*(int *)(puVar14 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar14 + -6) = 0x14;
            func_0x00e97d5c((int)puVar14 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar14 - 0x5c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xb);
            *(undefined4 *)(puVar14 + -6) = 0x15;
            (*pcVar13)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar14 + -0x13);
        uVar7 = *(undefined4 *)((int)puVar14 - 0x94);
        uVar16 = *(undefined4 *)(puVar14 + -0x12);
        puVar15 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar14 - 0x10c) = *(undefined4 *)((int)puVar14 - 0x9c);
        *(undefined4 *)(puVar14 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar14 - 0x104) = uVar7;
        *(undefined4 *)(puVar14 + -0x20) = uVar16;
        uVar4 = *(undefined4 *)puVar2;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar6 = func_0x00e91990(uVar4);
        if (iVar6 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
        pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        (*pcVar13)(uVar4);
        *(undefined4 *)(puVar14 + -7) = 0;
        iVar6 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
        if (iVar6 != 0) {
          uVar4 = **(undefined4 **)((int)puVar14 - 300);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((int)puVar14 - 0xac,iVar6,uVar4);
          while( true ) {
            uVar4 = **(undefined4 **)(puVar14 + -0x24);
            *(undefined4 *)(puVar14 + -6) = 0x1d;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar14 - 0xac,uVar4);
            if (iVar6 != 1) break;
            uVar4 = **(undefined4 **)((int)puVar14 - 0x124);
            *(undefined4 *)(puVar14 + -6) = 0x1e;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar14 - 0xac,uVar4);
            if (iVar6 == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x18;
              func_0x00e899f0();
              iVar6 = extraout_r1_02;
            }
            iVar8 = *(int *)(iVar6 + 0x2c);
            if (iVar8 != 0) {
              *(int *)(puVar14 + -0x25) = iVar6;
              *(undefined4 *)(puVar14 + -6) = 0x19;
              iVar6 = UIControl::get_Visible(iVar8,0);
              if (iVar6 == 1) {
                if (*(int *)(*(int *)(puVar14 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar14 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar14 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar14 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar14 - 0x54);
                pcVar13 = (code *)**(undefined4 **)(puVar14 + -10);
                *(undefined4 *)(puVar14 + -6) = 0x1c;
                (*pcVar13)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar14 + -0x15);
          uVar7 = *(undefined4 *)((int)puVar14 - 0xa4);
          uVar16 = *(undefined4 *)(puVar14 + -0x14);
          puVar15 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar14 - 0x11c) = *(undefined4 *)((int)puVar14 - 0xac);
          *(undefined4 *)(puVar14 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar14 - 0x114) = uVar7;
          *(undefined4 *)(puVar14 + -0x22) = uVar16;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          iVar6 = func_0x00e91990(uVar4);
          if (iVar6 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            (*pcVar13)(uVar4);
LAB_0027d1ee:
            puVar15 = (undefined4 *)__Unwind_SjLj_Unregister((int)puVar14 - 0x34);
            return puVar15;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar14 + -6) = puVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar14 + -0x26));
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIDragGrid_UIDragIcon_o* UIDragGrid__AddGrid (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x27823c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
UIDragGrid::AddGrid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar12;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  undefined4 extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  code *pcVar13;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar14;
  undefined *unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar15;
  int *piVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  undefined8 uVar18;
  int aiStack_1c0 [3];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined1 auStack_190 [8];
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 ****ppppuStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 ****ppppuStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_138;
  undefined8 uStack_134;
  int iStack_12c;
  int ***pppiStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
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
  undefined4 *puStack_24;
  
  uStack_70 = param_3;
  uStack_6c = param_4;
  if (cRam0141ee48 == '\0') {
    uVar4 = func_0x00e8e7f8(0x468);
    *(undefined4 *)PTR_DAT_0127f580 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x464);
    *(undefined4 *)PTR_DAT_0127f58c = uVar4;
    cRam0141ee48 = '\x01';
  }
  puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f580);
  puVar14 = (undefined4 *)0x0;
  System.Object::_ctor(puVar5,0);
  if (puVar5 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar5 + 6) = 0;
    unaff_r8 = PTR_DAT_0127d3a0;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar6,0);
    puVar5[5] = iVar6;
    puVar14 = (undefined4 *)0x0;
    if (iVar6 != 0) {
      unaff_r11 = 0;
      uStack_78 = 0;
      UIImage::AddObject(iVar6,param_2,uStack_70,uStack_6c);
      puVar14 = (undefined4 *)puVar5[5];
      if (puVar14 != (undefined4 *)0x0) {
        UIImage::GetObjectRect(&uStack_38,puVar14,0);
        uStack_78 = uStack_2c;
        uStack_74 = 0;
        UIImage::set_Rect(puVar14,uStack_38,uStack_34,uStack_30);
        param_2 = uStack_2c;
        if (puVar5[5] != 0) {
          UIControl::SetParent(puVar5[5],param_1,0);
          puVar14 = (undefined4 *)func_0x00e919f4(*(undefined4 *)unaff_r8);
          UIImage::_ctor(puVar14,0);
          puVar5[3] = puVar14;
          if (puVar5[5] != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect(&uStack_48,puVar5[5],0);
            if (puVar14 != (undefined4 *)0x0) {
              uStack_78 = uStack_3c;
              uStack_74 = 0;
              UIImage::set_Rect(puVar14,uStack_48,uStack_44,uStack_40);
              param_2 = uStack_3c;
              if (puVar5[3] != 0) {
                UIControl::SetParent(puVar5[3],param_1,0);
                puVar14 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
                UIMove::_ctor(puVar14,0);
                puVar5[2] = puVar14;
                if (puVar5[5] != 0) {
                  unaff_r11 = 0;
                  UIImage::get_Rect(&uStack_58,puVar5[5],0);
                  if (puVar14 != (undefined4 *)0x0) {
                    uStack_78 = uStack_4c;
                    uStack_74 = 0;
                    UIControl::set_Rect(puVar14,uStack_58,uStack_54,uStack_50);
                    param_2 = uStack_4c;
                    if (puVar5[2] != 0) {
                      UIControl::set_Enable(puVar5[2],1,0);
                      puVar14 = (undefined4 *)puVar5[2];
                      func_0x00e97d5c(&uStack_28,0xf,param_1);
                      (*(code *)*puStack_24)(uStack_28,puVar14);
                      if (puVar5[5] != 0) {
                        puVar14 = &uStack_68;
                        UIImage::get_Rect(puVar14,puVar5[5],0);
                        *(undefined4 *)(param_1 + 0x44) = uStack_68;
                        *(undefined4 *)(param_1 + 0x48) = uStack_64;
                        *(undefined4 *)(param_1 + 0x4c) = uStack_60;
                        *(undefined4 *)(param_1 + 0x50) = uStack_5c;
                        if (*(int *)(param_1 + 0x3c) != 0) {
                          func_0x00e97d5c(&uStack_28,0x16);
                          (*(code *)*puStack_24)(uStack_28,puVar5);
                          return puVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar6 = (int)uVar17;
  uStack_7c = 0x27c41f;
  uVar4 = 0x141ee4c;
  puStack_98 = unaff_r8;
  uStack_94 = param_2;
  uStack_90 = unaff_r11;
  iStack_8c = param_1;
  puStack_88 = puVar5;
  puStack_84 = puVar14;
  piStack_80 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee4c == '\0') {
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    cRam0141ee4c = '\x01';
  }
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_a0,0x1f);
    puVar14 = (undefined4 *)(*(code *)*puStack_9c)(uStack_a0,uVar15);
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(uVar4,0);
    iVar12 = extraout_r2_00;
    if (puVar14 != (undefined4 *)0x0) {
      puVar14[4] = uVar4;
      iVar12 = *(int *)(iVar6 + 0x3c);
    }
    if (puVar14 != (undefined4 *)0x0 && iVar12 != 0) {
      func_0x00e97d5c(&uStack_a0,0x1f);
      iVar8 = (*(code *)*puStack_9c)(uStack_a0,uVar15);
      iVar12 = 0;
      if (iVar8 != 0) {
        iVar12 = *(int *)(iVar8 + 0x10);
      }
      if (iVar8 != 0 && iVar12 != 0) {
        uStack_b8 = 0;
        UIImage::AddObject(iVar12,extraout_r2,extraout_r3,uStack_78);
        if (*(int *)(iVar6 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_a0,0x1f);
          iVar8 = (*(code *)*puStack_9c)(uStack_a0,uVar15);
          iVar12 = extraout_r2_01;
          if (iVar8 != 0) {
            iVar12 = *(int *)(iVar6 + 0x3c);
          }
          if (iVar8 != 0 && iVar12 != 0) {
            puVar14 = *(undefined4 **)(iVar8 + 0x10);
            func_0x00e97d5c(&uStack_a0,0x1f);
            uVar18 = (*(code *)*puStack_9c)(uStack_a0,uVar15);
            iVar12 = (int)((ulonglong)uVar18 >> 0x20);
            iVar8 = (int)uVar18;
            if (iVar8 != 0) {
              iVar12 = *(int *)(iVar8 + 0x14);
            }
            if (iVar8 != 0 && iVar12 != 0) {
              uVar4 = 0;
              UIImage::get_Rect(&uStack_b0,iVar12,0);
              if (puVar14 != (undefined4 *)0x0) {
                uStack_b8 = uStack_a4;
                uStack_b4 = 0;
                UIImage::set_Rect(puVar14,uStack_b0,uStack_ac,uStack_a8);
                if (*(int *)(iVar6 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_a0,0x1f);
                  iVar8 = (*(code *)*puStack_9c)(uStack_a0,uVar15);
                  iVar12 = 0;
                  if (iVar8 != 0) {
                    iVar12 = *(int *)(iVar8 + 0x10);
                  }
                  if (iVar8 != 0 && iVar12 != 0) {
                    puVar14 = (undefined4 *)UIControl::SetParent(iVar12,iVar6,0);
                    return puVar14;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar12 = (int)uVar18;
  uStack_bc = 0x27c557;
  iVar8 = 0x141ee50;
  uStack_c8 = uVar4;
  puStack_c4 = puVar14;
  ppiStack_c0 = &piStack_80;
  if (cRam0141ee50 == '\0') {
    uStack_d0 = uVar15;
    iStack_cc = iVar6;
    uVar4 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    puVar14 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    uVar17 = CONCAT44(uStack_d0,iStack_cc);
    cRam0141ee50 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
  }
  uStack_d0 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_cc = (int)uVar17;
  if (*(int *)(iVar12 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_e0,0x1f);
    iVar8 = (*(code *)*puStack_dc)(uStack_e0,uVar7);
    puVar14 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(puVar14,0);
    uVar17 = CONCAT44(uStack_d0,iStack_cc);
    iVar6 = extraout_r2_03;
    if (iVar8 != 0) {
      *(undefined4 **)(iVar8 + 0x2c) = puVar14;
      iVar6 = *(int *)(iVar12 + 0x3c);
    }
    if (iVar8 != 0 && iVar6 != 0) {
      func_0x00e97d5c(&uStack_e0,0x1f);
      iVar9 = (*(code *)*puStack_dc)(uStack_e0,uVar7);
      uVar17 = CONCAT44(uStack_d0,iStack_cc);
      iVar6 = 0;
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 0x2c);
      }
      if ((iVar9 != 0 && iVar6 != 0) &&
         (UINumeric::set_SpacingOffsetX(iVar6,0xc0c00000,0), uVar17 = CONCAT44(uStack_d0,iStack_cc),
         *(int *)(iVar12 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_e0,0x1f);
        iVar9 = (*(code *)*puStack_dc)(uStack_e0,uVar7);
        uVar17 = CONCAT44(uStack_d0,iStack_cc);
        iVar6 = 0;
        if (iVar9 != 0) {
          iVar6 = *(int *)(iVar9 + 0x2c);
        }
        if ((iVar9 != 0 && iVar6 != 0) &&
           (UINumeric::set_AlignStyle(iVar6,2,0), uVar17 = CONCAT44(uStack_d0,iStack_cc),
           *(int *)(iVar12 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_e0,0x1f);
          iVar6 = (*(code *)*puStack_dc)(uStack_e0,uVar7);
          uVar17 = CONCAT44(uStack_d0,iStack_cc);
          if (iVar6 != 0) {
            puVar14 = *(undefined4 **)(iVar6 + 0x2c);
            uStack_e4 = uStack_b8;
            iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_e4);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar15 = 0;
            uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,iVar8,0);
            uVar17 = CONCAT44(uStack_d0,iStack_cc);
            if (puVar14 != (undefined4 *)0x0) {
              uStack_fc = 0;
              UINumeric::SetNumeric(puVar14,extraout_r2_02,1,uVar4);
              uVar17 = CONCAT44(uStack_d0,iStack_cc);
              if (*(int *)(iVar12 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_e0,0x1f);
                iVar9 = (*(code *)*puStack_dc)(uStack_e0,uVar7);
                uVar17 = CONCAT44(uStack_d0,iStack_cc);
                iVar6 = 0;
                if (iVar9 != 0) {
                  iVar6 = *(int *)(iVar9 + 0x2c);
                }
                if ((iVar9 != 0 && iVar6 != 0) &&
                   (UIControl::SetParent(iVar6,iVar12,0), uVar17 = CONCAT44(uStack_d0,iStack_cc),
                   *(int *)(iVar12 + 0x3c) != 0)) {
                  func_0x00e97d5c(&uStack_e0,0x1f);
                  iVar9 = (*(code *)*puStack_dc)(uStack_e0,uVar7);
                  uVar17 = CONCAT44(uStack_d0,iStack_cc);
                  iVar6 = extraout_r2_04;
                  if (iVar9 != 0) {
                    iVar6 = *(int *)(iVar12 + 0x3c);
                  }
                  if (iVar9 != 0 && iVar6 != 0) {
                    iVar12 = *(int *)(iVar9 + 0x2c);
                    func_0x00e97d5c(&uStack_e0,0x1f);
                    uVar18 = (*(code *)*puStack_dc)(uStack_e0,uVar7);
                    uVar17 = CONCAT44(uStack_d0,iStack_cc);
                    iVar6 = (int)((ulonglong)uVar18 >> 0x20);
                    iVar9 = (int)uVar18;
                    if (iVar9 != 0) {
                      iVar6 = *(int *)(iVar9 + 0x14);
                    }
                    if (iVar9 != 0 && iVar6 != 0) {
                      uVar15 = 0;
                      UIImage::get_Rect(&uStack_f4,iVar6,0);
                      uVar17 = CONCAT44(uStack_d0,iStack_cc);
                      if (iVar12 != 0) {
                        uStack_fc = uStack_e8;
                        uStack_f8 = 0;
                        puVar14 = (undefined4 *)
                                  UINumeric::set_Rect(iVar12,uStack_f4,uStack_f0,uStack_ec);
                        return puVar14;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_d0 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_cc = (int)uVar17;
  uVar17 = func_0x00e899f0();
  iVar6 = (int)uVar17;
  uStack_100 = 0x27c78d;
  uStack_118 = uVar7;
  uStack_114 = uVar15;
  iStack_110 = iVar8;
  iStack_10c = iVar12;
  puStack_108 = puVar14;
  pppiStack_104 = &ppiStack_c0;
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  iVar12 = func_0x00e919f4(uVar4);
  UIImage::_ctor(iVar12,0);
  *(int *)(iVar6 + 0x54) = iVar12;
  if (iVar12 != 0) {
    uStack_120 = 0;
    UIImage::AddObject(iVar12,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_05,extraout_r3_00);
    if (*(int *)(iVar6 + 0x54) != 0) {
      UIControl::SetParent(*(int *)(iVar6 + 0x54),iVar6,0);
      if (*(int *)(iVar6 + 0x54) != 0) {
        UIControl::set_Visible(*(int *)(iVar6 + 0x54),0,0);
        puVar14 = *(undefined4 **)(iVar6 + 0x54);
        if (puVar14 != (undefined4 *)0x0) {
          puVar14[3] = 0xffffffff;
          return puVar14;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar6 = (int)uVar18;
  uStack_124 = 0x27c835;
  uStack_138 = 0;
  iStack_12c = iVar12;
  pppiStack_128 = (int ***)&pppiStack_104;
  uStack_134 = uVar17;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_144,0x1f);
    iVar8 = (*(code *)*puStack_140)(uStack_144,uVar4);
    iVar12 = extraout_r2_07;
    if (iVar8 != 0) {
      iVar12 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar8 != 0 && iVar12 != 0) {
      iVar6 = *(int *)(iVar8 + 0xc);
      func_0x00e97d5c(&uStack_144,0x1f);
      uVar17 = (*(code *)*puStack_140)(uStack_144,extraout_r2_06);
      iVar12 = (int)((ulonglong)uVar17 >> 0x20);
      iVar8 = (int)uVar17;
      if (iVar8 != 0) {
        iVar12 = *(int *)(iVar8 + 8);
      }
      if ((iVar8 != 0 && iVar12 != 0) && (UIControl::get_Rect(&uStack_154,iVar12,0), iVar6 != 0)) {
        uStack_15c = uStack_148;
        uStack_158 = 0;
        puVar14 = (undefined4 *)UIImage::set_Rect(iVar6,uStack_154,uStack_150,uStack_14c);
        return puVar14;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_160 = 0x27c8af;
  ppppuStack_164 = &pppiStack_128;
  if (*(int *)((int)uVar17 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_170,0x1f);
    iVar8 = (*(code *)*puStack_16c)(uStack_170,uVar15);
    iVar12 = 0;
    if (iVar8 != 0) {
      iVar12 = *(int *)(iVar8 + 0xc);
    }
    if (iVar8 != 0 && iVar12 != 0) {
      puVar14 = (undefined4 *)UIControl::set_Visible(iVar12,0,0);
      return puVar14;
    }
  }
  uVar17 = func_0x00e899f0();
  piVar11 = (int *)((ulonglong)uVar17 >> 0x20);
  iVar9 = (int)uVar17;
  uStack_174 = 0x27c8e9;
  uStack_188 = 0;
  iVar12 = extraout_r2_08;
  iVar8 = extraout_r2_05;
  piVar16 = aiStack_1c0;
  uStack_184 = uVar15;
  iStack_180 = iVar6;
  uStack_17c = uVar4;
  ppppuStack_178 = &ppppuStack_164;
  if (*(int *)(iVar9 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar10 = (*(code *)*puStack_194)(uStack_198,piVar11);
    iVar6 = 0;
    if (iVar10 != 0) {
      iVar6 = *(int *)(iVar10 + 0xc);
    }
    iVar8 = extraout_r2_05;
    piVar16 = aiStack_1c0;
    if ((iVar10 != 0 && iVar6 != 0) &&
       (UIControl::set_Visible(iVar6,1,0), iVar8 = extraout_r2_05, piVar16 = aiStack_1c0,
       *(int *)(iVar9 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar10 = (*(code *)*puStack_194)(uStack_198,piVar11);
      iVar6 = 0;
      if (iVar10 != 0) {
        iVar6 = *(int *)(iVar10 + 0xc);
      }
      iVar8 = extraout_r2_05;
      piVar16 = aiStack_1c0;
      if (iVar10 != 0 && iVar6 != 0) {
        aiStack_1c0[0] = 0;
        UIImage::SetTexture(iVar6,extraout_r2_08,extraout_r3_01,uStack_170);
        iVar8 = extraout_r2_05;
        piVar16 = aiStack_1c0;
        if (*(int *)(iVar9 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_198,0x1f);
          iVar10 = (*(code *)*puStack_194)(uStack_198,piVar11);
          iVar6 = extraout_r2_09;
          if (iVar10 != 0) {
            iVar6 = *(int *)(iVar9 + 0x3c);
          }
          iVar8 = extraout_r2_05;
          piVar16 = aiStack_1c0;
          if (iVar10 != 0 && iVar6 != 0) {
            iVar12 = *(int *)(iVar10 + 0xc);
            func_0x00e97d5c(&uStack_198,0x1f);
            uVar17 = (*(code *)*puStack_194)(uStack_198,piVar11);
            iVar6 = (int)((ulonglong)uVar17 >> 0x20);
            iVar10 = (int)uVar17;
            if (iVar10 != 0) {
              iVar6 = *(int *)(iVar10 + 0x14);
            }
            iVar8 = extraout_r2_05;
            piVar16 = aiStack_1c0;
            if ((iVar10 != 0 && iVar6 != 0) &&
               (UIImage::get_Rect(&uStack_1a8,iVar6,0), iVar8 = extraout_r2_05,
               piVar16 = aiStack_1c0, iVar12 != 0)) {
              aiStack_1c0[0] = iStack_19c;
              aiStack_1c0[1] = 0;
              UIImage::set_Rect(iVar12,uStack_1a8,uStack_1a4,uStack_1a0);
              iVar8 = iStack_19c;
              piVar16 = aiStack_1c0;
              if (*(int *)(iVar9 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_198,0x1f);
                iVar12 = (*(code *)*puStack_194)(uStack_198,piVar11);
                piVar16 = aiStack_1c0;
                if (*(int *)(iVar9 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_198,0x1f);
                  uVar17 = (*(code *)*puStack_194)(uStack_198,piVar11);
                  iVar6 = (int)((ulonglong)uVar17 >> 0x20);
                  iVar10 = (int)uVar17;
                  if (iVar10 != 0) {
                    iVar6 = *(int *)(iVar10 + 0xc);
                  }
                  piVar16 = aiStack_1c0;
                  if (iVar10 != 0 && iVar6 != 0) {
                    piVar11 = aiStack_1c0 + 2;
                    UIImage::GetObjectRect(piVar11,iVar6,0);
                    *(undefined4 *)(iVar12 + 0x1c) = aiStack_1c0[2];
                    *(undefined4 *)(iVar12 + 0x20) = uStack_1b4;
                    *(undefined4 *)(iVar12 + 0x24) = uStack_1b0;
                    *(undefined4 *)(iVar12 + 0x28) = uStack_1ac;
                    piVar16 = (int *)auStack_190;
                    if (iVar12 != 0) {
                      return (undefined4 *)(iVar12 + 0x1c);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar6 = (int)uVar17;
  *(undefined4 *)((int)piVar16 + -4) = 0x27ca19;
  *(undefined4 ******)((int)piVar16 + -8) = &ppppuStack_178;
  *(int *)((int)piVar16 + -0xc) = iVar12;
  *(int *)((int)piVar16 + -0x10) = iVar9;
  *(int **)((int)piVar16 + -0x14) = piVar11;
  *(int *)((int)piVar16 + -0x18) = iVar8;
  *(undefined4 *)((int)piVar16 + -0x1c) = extraout_r3_01;
  *(undefined8 *)((int)piVar16 + -0x24) = unaff_d10;
  *(undefined8 *)((int)piVar16 + -0x2c) = unaff_d8;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
    iVar9 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                      (*(undefined4 *)((int)piVar16 + -0x34),uVar4);
    iVar12 = extraout_r2_11;
    if (iVar9 != 0) {
      iVar12 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar9 != 0 && iVar12 != 0) {
      iVar8 = *(int *)(iVar9 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
      iVar12 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                         (*(undefined4 *)((int)piVar16 + -0x34),uVar4);
      if ((iVar12 != 0) &&
         (piVar11 = (int *)UnityEngine.Rect::get_width(iVar12 + 0x1c,0), *(int *)(iVar6 + 0x3c) != 0
         )) {
        func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
        iVar12 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                           (*(undefined4 *)((int)piVar16 + -0x34),uVar4);
        if (iVar12 != 0) {
          unaff_d10 = CONCAT44(piVar11,piVar11);
          piVar11 = (int *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_10,extraout_r2_10);
          uVar15 = UnityEngine.Rect::get_height(iVar12 + 0x1c,0);
          uVar17 = FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          uVar18 = FloatVectorMult(CONCAT44(uVar15,uVar15),unaff_d8,2,0x20);
          *(undefined4 *)((int)piVar16 + -0x38) = 0;
          *(undefined4 *)((int)piVar16 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor((undefined1 *)((int)piVar16 + -0x3c),(int)uVar17,(int)uVar18,0)
          ;
          if (iVar8 != 0) {
            puVar14 = (undefined4 *)
                      UIImage::SetSize(iVar8,*(undefined4 *)((int)piVar16 + -0x3c),
                                       *(undefined4 *)((int)piVar16 + -0x38),0);
            return puVar14;
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar12 = (int)uVar17;
  *(undefined4 *)((int)piVar16 + -0x40) = 0x27cae7;
  *(undefined1 **)((int)piVar16 + -0x44) = (undefined1 *)((int)piVar16 + -8);
  *(int *)((int)piVar16 + -0x48) = iVar6;
  *(int **)((int)piVar16 + -0x4c) = piVar11;
  *(undefined4 *)((int)piVar16 + -0x50) = 0;
  *(int *)((int)piVar16 + -0x54) = iVar8;
  if (*(int *)(iVar12 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
    iVar9 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                      (*(undefined4 *)((int)piVar16 + -0x5c),uVar15);
    iVar6 = 0;
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar9 + 0xc);
    }
    if ((iVar9 != 0 && iVar6 != 0) &&
       (UIControl::set_Visible(iVar6,0,0), *(int *)(iVar12 + 0x3c) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
      iVar9 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                        (*(undefined4 *)((int)piVar16 + -0x5c),uVar15);
      iVar6 = 0;
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 0xc);
      }
      if ((iVar9 != 0 && iVar6 != 0) && (UIImage::Free(iVar6,0), *(int *)(iVar12 + 0x3c) != 0)) {
        func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
        iVar9 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                          (*(undefined4 *)((int)piVar16 + -0x5c),uVar15);
        iVar6 = extraout_r2_12;
        if (iVar9 != 0) {
          iVar6 = *(int *)(iVar12 + 0x3c);
        }
        if (iVar9 != 0 && iVar6 != 0) {
          iVar12 = *(int *)(iVar9 + 0xc);
          func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
          uVar17 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                             (*(undefined4 *)((int)piVar16 + -0x5c),uVar15);
          iVar6 = (int)((ulonglong)uVar17 >> 0x20);
          iVar9 = (int)uVar17;
          if (iVar9 != 0) {
            iVar6 = *(int *)(iVar9 + 0x14);
          }
          if ((iVar9 != 0 && iVar6 != 0) &&
             (UIImage::get_Rect((undefined1 *)((int)piVar16 + -0x6c),iVar6,0), iVar12 != 0)) {
            *(undefined4 *)((int)piVar16 + -0x74) = *(undefined4 *)((int)piVar16 + -0x60);
            *(undefined4 *)((int)piVar16 + -0x70) = 0;
            puVar14 = (undefined4 *)
                      UIImage::set_Rect(iVar12,*(undefined4 *)((int)piVar16 + -0x6c),
                                        *(undefined4 *)((int)piVar16 + -0x68),
                                        *(undefined4 *)((int)piVar16 + -100));
            return puVar14;
          }
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  *(undefined4 *)((int)piVar16 + -0x78) = 0x27cbb3;
  *(undefined1 **)((int)piVar16 + -0x7c) = (undefined1 *)((int)piVar16 + -0x44);
  *(undefined4 *)((int)piVar16 + -0x80) = uVar4;
  *(int *)((int)piVar16 + -0x84) = iVar12;
  *(undefined4 *)((int)piVar16 + -0x88) = uVar15;
  *(undefined4 *)((int)piVar16 + -0x8c) = 0;
  *(int *)((int)piVar16 + -0x90) = iVar8;
  *(undefined4 *)((int)piVar16 + -0x94) = extraout_r2_10;
  *(undefined8 *)((int)piVar16 + -0xe0) = unaff_d8;
  *(undefined8 *)((int)piVar16 + -0xd8) = unaff_d9;
  *(undefined8 *)((int)piVar16 + -0xd0) = unaff_d10;
  *(undefined8 *)((int)piVar16 + -200) = unaff_d11;
  *(undefined8 *)((int)piVar16 + -0xc0) = unaff_d12;
  *(undefined8 *)((int)piVar16 + -0xb8) = unaff_d13;
  *(undefined8 *)((int)piVar16 + -0xb0) = unaff_d14;
  *(undefined8 *)((int)piVar16 + -0xa8) = unaff_d15;
  iVar6 = _DAT_0027d238;
  *(undefined4 *)((int)piVar16 + -0x124) = uVar7;
  cVar3 = cRam0141ee58;
  uVar1 = _DAT_0027d23c;
  *(undefined **)((int)piVar16 + -0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)piVar16 + -0xf8) = iVar6 + 0x27cbf0;
  *(undefined1 **)((int)piVar16 + -0xf4) = (undefined1 *)((int)piVar16 + -0x7c);
  *(undefined1 **)((int)piVar16 + -0xec) = (undefined1 *)((int)piVar16 + -0x220);
  *(uint *)((int)piVar16 + -0xf0) = (uVar1 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((undefined1 *)((int)piVar16 + -0x114));
  if (cVar3 == '\0') {
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = (undefined4 *)((int)piVar16 + -0x15c);
  *(undefined4 *)((int)piVar16 + -0x16c) = 0;
  *(undefined4 *)((int)piVar16 + -0x168) = uVar4;
  *(undefined4 *)((int)piVar16 + -0x164) = uVar15;
  *(undefined4 *)((int)piVar16 + -0x160) = uVar7;
  *(undefined4 *)((int)piVar16 + -0x17c) = 0;
  *(undefined4 *)((int)piVar16 + -0x178) = uVar4;
  *(undefined4 *)((int)piVar16 + -0x174) = uVar15;
  *(undefined4 *)((int)piVar16 + -0x170) = uVar7;
  *puVar14 = 0;
  *(undefined4 *)((int)piVar16 + -0x158) = uVar4;
  *(undefined4 *)((int)piVar16 + -0x154) = uVar15;
  *(undefined4 *)((int)piVar16 + -0x150) = uVar7;
  *(undefined4 *)((int)piVar16 + -0x18c) = 0;
  *(undefined4 *)((int)piVar16 + -0x188) = uVar4;
  *(undefined4 *)((int)piVar16 + -0x184) = uVar15;
  *(undefined4 *)((int)piVar16 + -0x180) = uVar7;
  *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
  UIPanelX::Draw(*(undefined4 *)((int)piVar16 + -0x124),0);
  *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
  iVar6 = UIControl::get_Visible(*(undefined4 *)((int)piVar16 + -0x124),0);
  puVar2 = PTR_DAT_0127f418;
  if (iVar6 != 1) goto LAB_0027d1ee;
  iVar6 = *(int *)(*(int *)((int)piVar16 + -0x124) + 0x3c);
  if (iVar6 != 0) {
    *(undefined **)((int)piVar16 + -0x20c) = PTR_DAT_0127f418;
    uVar4 = *(undefined4 *)puVar2;
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)piVar16 + -0x19c),iVar6,uVar4);
    *puVar14 = *(undefined4 *)((int)piVar16 + -0x19c);
    *(undefined4 *)((int)piVar16 + -0x158) = *(undefined4 *)((int)piVar16 + -0x198);
    *(undefined4 *)((int)piVar16 + -0x154) = *(undefined4 *)((int)piVar16 + -0x194);
    *(undefined4 *)((int)piVar16 + -0x150) = *(undefined4 *)((int)piVar16 + -400);
    *(undefined **)((int)piVar16 + -0x200) = PTR_DAT_0127f2f0;
    *(undefined **)((int)piVar16 + -0x204) = PTR_DAT_0127f340;
    while( true ) {
      uVar4 = **(undefined4 **)((int)piVar16 + -0x200);
      *(undefined4 *)((int)piVar16 + -0x110) = 6;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)piVar16 + -0x15c),uVar4);
      if (iVar6 != 1) break;
      uVar4 = **(undefined4 **)((int)piVar16 + -0x204);
      *(undefined4 *)((int)piVar16 + -0x110) = 7;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((undefined1 *)((int)piVar16 + -0x15c),uVar4);
      if (iVar6 == 0) {
        *(undefined4 *)((int)piVar16 + -0x110) = 1;
        func_0x00e899f0();
        iVar6 = extraout_r1;
      }
      iVar12 = *(int *)(iVar6 + 0x10);
      if (iVar12 != 0) {
        *(int *)((int)piVar16 + -0x208) = iVar6;
        *(undefined4 *)((int)piVar16 + -0x110) = 2;
        iVar6 = UIControl::get_Visible(iVar12,0);
        if (iVar6 == 1) {
          if (*(int *)(*(int *)((int)piVar16 + -0x208) + 0x10) == 0) {
            *(undefined4 *)((int)piVar16 + -0x110) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)((int)piVar16 + -0x110) = 4;
          func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x14c),5);
          pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x148);
          *(undefined4 *)((int)piVar16 + -0x110) = 5;
          (*pcVar13)(*(undefined4 *)((int)piVar16 + -0x14c));
        }
      }
    }
    *(undefined4 *)((int)piVar16 + -0x210) = 0;
    puVar14 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)piVar16 + -0x1ac) = *(undefined4 *)((int)piVar16 + -0x15c);
    *(undefined4 *)((int)piVar16 + -0x1a8) = *(undefined4 *)((int)piVar16 + -0x158);
    *(undefined4 *)((int)piVar16 + -0x1a4) = *(undefined4 *)((int)piVar16 + -0x154);
    *(undefined4 *)((int)piVar16 + -0x1a0) = *(undefined4 *)((int)piVar16 + -0x150);
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    iVar6 = func_0x00e91990(uVar4);
    if (iVar6 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    func_0x00e97d9c((undefined1 *)((int)piVar16 + -300),0,uVar4);
    pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x128);
    *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
    (*pcVar13)(*(undefined4 *)((int)piVar16 + -300));
    *(undefined4 *)((int)piVar16 + -0x120) = 0;
    iVar6 = *(int *)(*(int *)((int)piVar16 + -0x124) + 0x3c);
    if (iVar6 != 0) {
      uVar4 = **(undefined4 **)((int)piVar16 + -0x20c);
      *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)piVar16 + -0x1bc),iVar6,uVar4);
      *(undefined4 *)((int)piVar16 + -0x16c) = *(undefined4 *)((int)piVar16 + -0x1bc);
      *(undefined4 *)((int)piVar16 + -0x168) = *(undefined4 *)((int)piVar16 + -0x1b8);
      *(undefined4 *)((int)piVar16 + -0x164) = *(undefined4 *)((int)piVar16 + -0x1b4);
      *(undefined4 *)((int)piVar16 + -0x160) = *(undefined4 *)((int)piVar16 + -0x1b0);
      while( true ) {
        uVar4 = **(undefined4 **)((int)piVar16 + -0x200);
        *(undefined4 *)((int)piVar16 + -0x110) = 0xe;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)piVar16 + -0x16c),uVar4);
        puVar2 = PTR_DAT_0127f390;
        if (iVar6 != 1) break;
        uVar4 = **(undefined4 **)((int)piVar16 + -0x204);
        *(undefined4 *)((int)piVar16 + -0x110) = 0xf;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((undefined1 *)((int)piVar16 + -0x16c),uVar4);
        if (iVar6 == 0) {
          *(undefined4 *)((int)piVar16 + -0x110) = 8;
          func_0x00e899f0();
          iVar6 = extraout_r1_00;
        }
        uVar17 = CONCAT44(iVar6,*(int *)(iVar6 + 0x14));
        if (*(int *)(iVar6 + 0x14) == 0) {
          *(undefined4 *)((int)piVar16 + -0x110) = 9;
          uVar17 = func_0x00e899f0();
        }
        *(int *)((int)piVar16 + -0x208) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)((int)piVar16 + -0x110) = 10;
        iVar6 = UIControl::get_Visible((int)uVar17,0);
        if (iVar6 != 0) {
          if (*(int *)(*(int *)((int)piVar16 + -0x208) + 0x14) == 0) {
            *(undefined4 *)((int)piVar16 + -0x110) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)((int)piVar16 + -0x110) = 0xc;
          func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x144),5);
          pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x140);
          *(undefined4 *)((int)piVar16 + -0x110) = 0xd;
          (*pcVar13)(*(undefined4 *)((int)piVar16 + -0x144));
        }
      }
      puVar14 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)piVar16 + -0x1cc) = *(undefined4 *)((int)piVar16 + -0x16c);
      *(undefined4 *)((int)piVar16 + -0x1c8) = *(undefined4 *)((int)piVar16 + -0x168);
      *(undefined4 *)((int)piVar16 + -0x1c4) = *(undefined4 *)((int)piVar16 + -0x164);
      *(undefined4 *)((int)piVar16 + -0x1c0) = *(undefined4 *)((int)piVar16 + -0x160);
      uVar4 = *(undefined4 *)puVar2;
      *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
      iVar6 = func_0x00e91990(uVar4);
      if (iVar6 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)piVar16 + -300),0,uVar4);
      pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x128);
      *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
      (*pcVar13)(*(undefined4 *)((int)piVar16 + -300));
      *(undefined4 *)((int)piVar16 + -0x11c) = 0;
      iVar6 = *(int *)(*(int *)((int)piVar16 + -0x124) + 0x54);
      if (iVar6 != 0) {
        *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
        iVar6 = UIControl::get_Id(iVar6,0);
        if (-1 < iVar6) {
          if (*(int *)(*(int *)((int)piVar16 + -0x124) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)piVar16 + -300),5);
          pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x128);
          *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
          (*pcVar13)(*(undefined4 *)((int)piVar16 + -300));
        }
      }
      iVar6 = *(int *)(*(int *)((int)piVar16 + -0x124) + 0x3c);
      if (iVar6 != 0) {
        uVar4 = **(undefined4 **)((int)piVar16 + -0x20c);
        *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)piVar16 + -0x1dc),iVar6,uVar4);
        *(undefined4 *)((int)piVar16 + -0x17c) = *(undefined4 *)((int)piVar16 + -0x1dc);
        *(undefined4 *)((int)piVar16 + -0x178) = *(undefined4 *)((int)piVar16 + -0x1d8);
        *(undefined4 *)((int)piVar16 + -0x174) = *(undefined4 *)((int)piVar16 + -0x1d4);
        *(undefined4 *)((int)piVar16 + -0x170) = *(undefined4 *)((int)piVar16 + -0x1d0);
        while( true ) {
          uVar4 = **(undefined4 **)((int)piVar16 + -0x200);
          *(undefined4 *)((int)piVar16 + -0x110) = 0x16;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((undefined1 *)((int)piVar16 + -0x17c),uVar4);
          puVar2 = PTR_DAT_0127f390;
          if (iVar6 != 1) break;
          uVar4 = **(undefined4 **)((int)piVar16 + -0x204);
          *(undefined4 *)((int)piVar16 + -0x110) = 0x17;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)piVar16 + -0x17c),uVar4);
          if (iVar6 == 0) {
            *(undefined4 *)((int)piVar16 + -0x110) = 0x10;
            func_0x00e899f0();
            iVar6 = extraout_r1_01;
          }
          uVar17 = CONCAT44(iVar6,*(int *)(iVar6 + 0xc));
          if (*(int *)(iVar6 + 0xc) == 0) {
            *(undefined4 *)((int)piVar16 + -0x110) = 0x11;
            uVar17 = func_0x00e899f0();
          }
          *(int *)((int)piVar16 + -0x208) = (int)((ulonglong)uVar17 >> 0x20);
          *(undefined4 *)((int)piVar16 + -0x110) = 0x12;
          iVar6 = UIControl::get_Visible((int)uVar17,0);
          if (iVar6 != 0) {
            if (*(int *)(*(int *)((int)piVar16 + -0x208) + 0xc) == 0) {
              *(undefined4 *)((int)piVar16 + -0x110) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)((int)piVar16 + -0x110) = 0x14;
            func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x13c),5);
            pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x138);
            *(undefined4 *)((int)piVar16 + -0x110) = 0x15;
            (*pcVar13)(*(undefined4 *)((int)piVar16 + -0x13c));
          }
        }
        puVar14 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)piVar16 + -0x1ec) = *(undefined4 *)((int)piVar16 + -0x17c);
        *(undefined4 *)((int)piVar16 + -0x1e8) = *(undefined4 *)((int)piVar16 + -0x178);
        *(undefined4 *)((int)piVar16 + -0x1e4) = *(undefined4 *)((int)piVar16 + -0x174);
        *(undefined4 *)((int)piVar16 + -0x1e0) = *(undefined4 *)((int)piVar16 + -0x170);
        uVar4 = *(undefined4 *)puVar2;
        *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
        iVar6 = func_0x00e91990(uVar4);
        if (iVar6 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)piVar16 + -300),0,uVar4);
        pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x128);
        *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
        (*pcVar13)(*(undefined4 *)((int)piVar16 + -300));
        *(undefined4 *)((int)piVar16 + -0x118) = 0;
        iVar6 = *(int *)(*(int *)((int)piVar16 + -0x124) + 0x3c);
        if (iVar6 != 0) {
          uVar4 = **(undefined4 **)((int)piVar16 + -0x20c);
          *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((undefined1 *)((int)piVar16 + -0x18c),iVar6,uVar4);
          while( true ) {
            uVar4 = **(undefined4 **)((int)piVar16 + -0x200);
            *(undefined4 *)((int)piVar16 + -0x110) = 0x1d;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((undefined1 *)((int)piVar16 + -0x18c),uVar4);
            if (iVar6 != 1) break;
            uVar4 = **(undefined4 **)((int)piVar16 + -0x204);
            *(undefined4 *)((int)piVar16 + -0x110) = 0x1e;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((undefined1 *)((int)piVar16 + -0x18c),uVar4);
            if (iVar6 == 0) {
              *(undefined4 *)((int)piVar16 + -0x110) = 0x18;
              func_0x00e899f0();
              iVar6 = extraout_r1_02;
            }
            iVar12 = *(int *)(iVar6 + 0x2c);
            if (iVar12 != 0) {
              *(int *)((int)piVar16 + -0x208) = iVar6;
              *(undefined4 *)((int)piVar16 + -0x110) = 0x19;
              iVar6 = UIControl::get_Visible(iVar12,0);
              if (iVar6 == 1) {
                if (*(int *)(*(int *)((int)piVar16 + -0x208) + 0x2c) == 0) {
                  *(undefined4 *)((int)piVar16 + -0x110) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)((int)piVar16 + -0x110) = 0x1b;
                func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x134),5);
                pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x130);
                *(undefined4 *)((int)piVar16 + -0x110) = 0x1c;
                (*pcVar13)(*(undefined4 *)((int)piVar16 + -0x134));
              }
            }
          }
          puVar14 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)piVar16 + -0x1fc) = *(undefined4 *)((int)piVar16 + -0x18c);
          *(undefined4 *)((int)piVar16 + -0x1f8) = *(undefined4 *)((int)piVar16 + -0x188);
          *(undefined4 *)((int)piVar16 + -500) = *(undefined4 *)((int)piVar16 + -0x184);
          *(undefined4 *)((int)piVar16 + -0x1f0) = *(undefined4 *)((int)piVar16 + -0x180);
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
          iVar6 = func_0x00e91990(uVar4);
          if (iVar6 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
            func_0x00e97d9c((undefined1 *)((int)piVar16 + -300),0,uVar4);
            pcVar13 = (code *)**(undefined4 **)((int)piVar16 + -0x128);
            *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
            (*pcVar13)(*(undefined4 *)((int)piVar16 + -300));
LAB_0027d1ee:
            puVar14 = (undefined4 *)__Unwind_SjLj_Unregister((undefined1 *)((int)piVar16 + -0x114));
            return puVar14;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)((int)piVar16 + -0x110) = puVar14;
  func_0x00e899f0();
  *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
  func_0x00237844(*(undefined4 *)((int)piVar16 + -0x210));
  *(undefined4 *)((int)piVar16 + -0x110) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__AddShadow (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x278420

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::AddShadow
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int iVar10;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int iVar11;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  code *pcVar12;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined8 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int unaff_r6;
  int *piVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  undefined8 uVar18;
  int aiStack_148 [3];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined1 auStack_118 [8];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 ****ppppuStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int ***pppiStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  int ***pppiStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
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
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar14 = 0x141ee4c;
  if (cRam0141ee4c == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee4c = '\x01';
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,0x1f);
    unaff_r6 = (*(code *)*puStack_24)(uStack_28,param_2);
    uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(uVar14,0);
    iVar10 = extraout_r2;
    if (unaff_r6 != 0) {
      *(undefined4 *)(unaff_r6 + 0x10) = uVar14;
      iVar10 = *(int *)(param_1 + 0x3c);
    }
    if (unaff_r6 != 0 && iVar10 != 0) {
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar5 = (*(code *)*puStack_24)(uStack_28,param_2);
      iVar10 = 0;
      if (iVar5 != 0) {
        iVar10 = *(int *)(iVar5 + 0x10);
      }
      if (iVar5 != 0 && iVar10 != 0) {
        uStack_40 = 0;
        UIImage::AddObject(iVar10,param_3,param_4,param_5);
        if (*(int *)(param_1 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar5 = (*(code *)*puStack_24)(uStack_28,param_2);
          iVar10 = extraout_r2_00;
          if (iVar5 != 0) {
            iVar10 = *(int *)(param_1 + 0x3c);
          }
          if (iVar5 != 0 && iVar10 != 0) {
            unaff_r6 = *(int *)(iVar5 + 0x10);
            func_0x00e97d5c(&uStack_28,0x1f);
            uVar17 = (*(code *)*puStack_24)(uStack_28,param_2);
            iVar10 = (int)((ulonglong)uVar17 >> 0x20);
            iVar5 = (int)uVar17;
            if (iVar5 != 0) {
              iVar10 = *(int *)(iVar5 + 0x14);
            }
            if (iVar5 != 0 && iVar10 != 0) {
              uVar14 = 0;
              UIImage::get_Rect(&iStack_38,iVar10,0);
              if (unaff_r6 != 0) {
                uStack_40 = uStack_2c;
                uStack_3c = 0;
                UIImage::set_Rect(unaff_r6,iStack_38,uStack_34,uStack_30);
                if (*(int *)(param_1 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_28,0x1f);
                  iVar5 = (*(code *)*puStack_24)(uStack_28,param_2);
                  iVar10 = 0;
                  if (iVar5 != 0) {
                    iVar10 = *(int *)(iVar5 + 0x10);
                  }
                  if (iVar5 != 0 && iVar10 != 0) {
                    UIControl::SetParent(iVar10,param_1,0);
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
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar10 = (int)uVar17;
  uStack_44 = 0x27c557;
  iVar5 = 0x141ee50;
  uStack_60 = param_4;
  uStack_5c = param_3;
  uStack_58 = param_2;
  iStack_54 = param_1;
  uStack_50 = uVar14;
  iStack_4c = unaff_r6;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee50 == '\0') {
    uVar14 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar14;
    uVar14 = func_0x00e8e7f8(0xd);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4b4);
    cRam0141ee50 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar14;
  }
  if (*(int *)(iVar10 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,uVar4);
    unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(unaff_r6,0);
    iVar11 = extraout_r2_02;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x2c) = unaff_r6;
      iVar11 = *(int *)(iVar10 + 0x3c);
    }
    if (iVar5 != 0 && iVar11 != 0) {
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar6 = (*(code *)*puStack_64)(uStack_68,uVar4);
      iVar11 = 0;
      if (iVar6 != 0) {
        iVar11 = *(int *)(iVar6 + 0x2c);
      }
      if ((iVar6 != 0 && iVar11 != 0) &&
         (UINumeric::set_SpacingOffsetX(iVar11,0xc0c00000,0), *(int *)(iVar10 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_68,0x1f);
        iVar6 = (*(code *)*puStack_64)(uStack_68,uVar4);
        iVar11 = 0;
        if (iVar6 != 0) {
          iVar11 = *(int *)(iVar6 + 0x2c);
        }
        if ((iVar6 != 0 && iVar11 != 0) &&
           (UINumeric::set_AlignStyle(iVar11,2,0), *(int *)(iVar10 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_68,0x1f);
          iVar11 = (*(code *)*puStack_64)(uStack_68,uVar4);
          if (iVar11 != 0) {
            unaff_r6 = *(int *)(iVar11 + 0x2c);
            uStack_6c = uStack_40;
            iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_6c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            param_2 = 0;
            uVar14 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,iVar5,0);
            if (unaff_r6 != 0) {
              uStack_84 = 0;
              UINumeric::SetNumeric(unaff_r6,extraout_r2_01,1,uVar14);
              if (*(int *)(iVar10 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_68,0x1f);
                iVar6 = (*(code *)*puStack_64)(uStack_68,uVar4);
                iVar11 = 0;
                if (iVar6 != 0) {
                  iVar11 = *(int *)(iVar6 + 0x2c);
                }
                if ((iVar6 != 0 && iVar11 != 0) &&
                   (UIControl::SetParent(iVar11,iVar10,0), *(int *)(iVar10 + 0x3c) != 0)) {
                  func_0x00e97d5c(&uStack_68,0x1f);
                  iVar6 = (*(code *)*puStack_64)(uStack_68,uVar4);
                  iVar11 = extraout_r2_03;
                  if (iVar6 != 0) {
                    iVar11 = *(int *)(iVar10 + 0x3c);
                  }
                  if (iVar6 != 0 && iVar11 != 0) {
                    iVar10 = *(int *)(iVar6 + 0x2c);
                    func_0x00e97d5c(&uStack_68,0x1f);
                    uVar17 = (*(code *)*puStack_64)(uStack_68,uVar4);
                    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
                    iVar6 = (int)uVar17;
                    if (iVar6 != 0) {
                      iVar11 = *(int *)(iVar6 + 0x14);
                    }
                    if (iVar6 != 0 && iVar11 != 0) {
                      param_2 = 0;
                      UIImage::get_Rect(&uStack_7c,iVar11,0);
                      if (iVar10 != 0) {
                        uStack_84 = uStack_70;
                        uStack_80 = 0;
                        UINumeric::set_Rect(iVar10,uStack_7c,uStack_78,uStack_74);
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
  uVar17 = func_0x00e899f0();
  iVar11 = (int)uVar17;
  uStack_88 = 0x27c78d;
  uStack_a0 = uVar4;
  uStack_9c = param_2;
  iStack_98 = iVar5;
  iStack_94 = iVar10;
  iStack_90 = unaff_r6;
  ppiStack_8c = &piStack_48;
  if (cRam0141ee54 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar14 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
    cRam0141ee54 = '\x01';
  }
  iVar10 = func_0x00e919f4(uVar14);
  UIImage::_ctor(iVar10,0);
  *(int *)(iVar11 + 0x54) = iVar10;
  if (iVar10 != 0) {
    uStack_a8 = 0;
    UIImage::AddObject(iVar10,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_04,extraout_r3);
    if (*(int *)(iVar11 + 0x54) != 0) {
      UIControl::SetParent(*(int *)(iVar11 + 0x54),iVar11,0);
      if (*(int *)(iVar11 + 0x54) != 0) {
        UIControl::set_Visible(*(int *)(iVar11 + 0x54),0,0);
        if (*(int *)(iVar11 + 0x54) != 0) {
          *(undefined4 *)(*(int *)(iVar11 + 0x54) + 0xc) = 0xffffffff;
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar5 = (int)uVar18;
  uStack_ac = 0x27c835;
  uStack_c0 = 0;
  iStack_b4 = iVar10;
  pppiStack_b0 = &ppiStack_8c;
  uStack_bc = uVar17;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_cc,0x1f);
    iVar11 = (*(code *)*puStack_c8)(uStack_cc,uVar14);
    iVar10 = extraout_r2_06;
    if (iVar11 != 0) {
      iVar10 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar11 != 0 && iVar10 != 0) {
      iVar5 = *(int *)(iVar11 + 0xc);
      func_0x00e97d5c(&uStack_cc,0x1f);
      uVar17 = (*(code *)*puStack_c8)(uStack_cc,extraout_r2_05);
      iVar10 = (int)((ulonglong)uVar17 >> 0x20);
      iVar11 = (int)uVar17;
      if (iVar11 != 0) {
        iVar10 = *(int *)(iVar11 + 8);
      }
      if ((iVar11 != 0 && iVar10 != 0) && (UIControl::get_Rect(&uStack_dc,iVar10,0), iVar5 != 0)) {
        uStack_e4 = uStack_d0;
        uStack_e0 = 0;
        UIImage::set_Rect(iVar5,uStack_dc,uStack_d8,uStack_d4);
        return;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_e8 = 0x27c8af;
  pppiStack_ec = (int ***)&pppiStack_b0;
  if (*(int *)((int)uVar17 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_f8,0x1f);
    iVar11 = (*(code *)*puStack_f4)(uStack_f8,uVar4);
    iVar10 = 0;
    if (iVar11 != 0) {
      iVar10 = *(int *)(iVar11 + 0xc);
    }
    if (iVar11 != 0 && iVar10 != 0) {
      UIControl::set_Visible(iVar10,0,0);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  piVar8 = (int *)((ulonglong)uVar17 >> 0x20);
  iVar6 = (int)uVar17;
  uStack_fc = 0x27c8e9;
  uStack_110 = 0;
  iVar10 = extraout_r2_07;
  iVar11 = extraout_r2_04;
  piVar16 = aiStack_148;
  uStack_10c = uVar4;
  iStack_108 = iVar5;
  uStack_104 = uVar14;
  ppppuStack_100 = &pppiStack_ec;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_120,0x1f);
    iVar7 = (*(code *)*puStack_11c)(uStack_120,piVar8);
    iVar5 = 0;
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc);
    }
    iVar11 = extraout_r2_04;
    piVar16 = aiStack_148;
    if ((iVar7 != 0 && iVar5 != 0) &&
       (UIControl::set_Visible(iVar5,1,0), iVar11 = extraout_r2_04, piVar16 = aiStack_148,
       *(int *)(iVar6 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_120,0x1f);
      iVar7 = (*(code *)*puStack_11c)(uStack_120,piVar8);
      iVar5 = 0;
      if (iVar7 != 0) {
        iVar5 = *(int *)(iVar7 + 0xc);
      }
      iVar11 = extraout_r2_04;
      piVar16 = aiStack_148;
      if (iVar7 != 0 && iVar5 != 0) {
        aiStack_148[0] = 0;
        UIImage::SetTexture(iVar5,extraout_r2_07,extraout_r3_00,uStack_f8);
        iVar11 = extraout_r2_04;
        piVar16 = aiStack_148;
        if (*(int *)(iVar6 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_120,0x1f);
          iVar7 = (*(code *)*puStack_11c)(uStack_120,piVar8);
          iVar5 = extraout_r2_08;
          if (iVar7 != 0) {
            iVar5 = *(int *)(iVar6 + 0x3c);
          }
          iVar11 = extraout_r2_04;
          piVar16 = aiStack_148;
          if (iVar7 != 0 && iVar5 != 0) {
            iVar10 = *(int *)(iVar7 + 0xc);
            func_0x00e97d5c(&uStack_120,0x1f);
            uVar17 = (*(code *)*puStack_11c)(uStack_120,piVar8);
            iVar5 = (int)((ulonglong)uVar17 >> 0x20);
            iVar7 = (int)uVar17;
            if (iVar7 != 0) {
              iVar5 = *(int *)(iVar7 + 0x14);
            }
            iVar11 = extraout_r2_04;
            piVar16 = aiStack_148;
            if ((iVar7 != 0 && iVar5 != 0) &&
               (UIImage::get_Rect(&uStack_130,iVar5,0), iVar11 = extraout_r2_04,
               piVar16 = aiStack_148, iVar10 != 0)) {
              aiStack_148[0] = iStack_124;
              aiStack_148[1] = 0;
              UIImage::set_Rect(iVar10,uStack_130,uStack_12c,uStack_128);
              iVar11 = iStack_124;
              piVar16 = aiStack_148;
              if (*(int *)(iVar6 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_120,0x1f);
                iVar10 = (*(code *)*puStack_11c)(uStack_120,piVar8);
                piVar16 = aiStack_148;
                if (*(int *)(iVar6 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_120,0x1f);
                  uVar17 = (*(code *)*puStack_11c)(uStack_120,piVar8);
                  iVar5 = (int)((ulonglong)uVar17 >> 0x20);
                  iVar7 = (int)uVar17;
                  if (iVar7 != 0) {
                    iVar5 = *(int *)(iVar7 + 0xc);
                  }
                  piVar16 = aiStack_148;
                  if (iVar7 != 0 && iVar5 != 0) {
                    piVar8 = aiStack_148 + 2;
                    UIImage::GetObjectRect(piVar8,iVar5,0);
                    *(int *)(iVar10 + 0x1c) = aiStack_148[2];
                    *(undefined4 *)(iVar10 + 0x20) = uStack_13c;
                    *(undefined4 *)(iVar10 + 0x24) = uStack_138;
                    *(undefined4 *)(iVar10 + 0x28) = uStack_134;
                    piVar16 = (int *)auStack_118;
                    if (iVar10 != 0) {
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
  uVar17 = func_0x00e899f0();
  uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  *(undefined4 *)((int)piVar16 + -4) = 0x27ca19;
  *(undefined4 ******)((int)piVar16 + -8) = &ppppuStack_100;
  *(int *)((int)piVar16 + -0xc) = iVar10;
  *(int *)((int)piVar16 + -0x10) = iVar6;
  *(int **)((int)piVar16 + -0x14) = piVar8;
  *(int *)((int)piVar16 + -0x18) = iVar11;
  *(undefined4 *)((int)piVar16 + -0x1c) = extraout_r3_00;
  *(undefined8 *)((int)piVar16 + -0x24) = unaff_d10;
  *(undefined8 *)((int)piVar16 + -0x2c) = unaff_d8;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
    iVar6 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                      (*(undefined4 *)((int)piVar16 + -0x34),uVar14);
    iVar10 = extraout_r2_10;
    if (iVar6 != 0) {
      iVar10 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar6 != 0 && iVar10 != 0) {
      iVar11 = *(int *)(iVar6 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
      iVar10 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                         (*(undefined4 *)((int)piVar16 + -0x34),uVar14);
      if ((iVar10 != 0) &&
         (piVar8 = (int *)UnityEngine.Rect::get_width(iVar10 + 0x1c,0), *(int *)(iVar5 + 0x3c) != 0)
         ) {
        func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
        iVar10 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                           (*(undefined4 *)((int)piVar16 + -0x34),uVar14);
        if (iVar10 != 0) {
          unaff_d10 = CONCAT44(piVar8,piVar8);
          piVar8 = (int *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_09,extraout_r2_09);
          uVar4 = UnityEngine.Rect::get_height(iVar10 + 0x1c,0);
          uVar17 = FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          uVar18 = FloatVectorMult(CONCAT44(uVar4,uVar4),unaff_d8,2,0x20);
          *(undefined4 *)((int)piVar16 + -0x38) = 0;
          *(undefined4 *)((int)piVar16 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor((undefined1 *)((int)piVar16 + -0x3c),(int)uVar17,(int)uVar18,0)
          ;
          if (iVar11 != 0) {
            UIImage::SetSize(iVar11,*(undefined4 *)((int)piVar16 + -0x3c),
                             *(undefined4 *)((int)piVar16 + -0x38),0);
            return;
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar10 = (int)uVar17;
  *(undefined4 *)((int)piVar16 + -0x40) = 0x27cae7;
  *(undefined1 **)((int)piVar16 + -0x44) = (undefined1 *)((int)piVar16 + -8);
  *(int *)((int)piVar16 + -0x48) = iVar5;
  *(int **)((int)piVar16 + -0x4c) = piVar8;
  *(undefined4 *)((int)piVar16 + -0x50) = 0;
  *(int *)((int)piVar16 + -0x54) = iVar11;
  if (*(int *)(iVar10 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
    iVar6 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                      (*(undefined4 *)((int)piVar16 + -0x5c),uVar4);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0xc);
    }
    if ((iVar6 != 0 && iVar5 != 0) &&
       (UIControl::set_Visible(iVar5,0,0), *(int *)(iVar10 + 0x3c) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
      iVar6 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                        (*(undefined4 *)((int)piVar16 + -0x5c),uVar4);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0xc);
      }
      if ((iVar6 != 0 && iVar5 != 0) && (UIImage::Free(iVar5,0), *(int *)(iVar10 + 0x3c) != 0)) {
        func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
        iVar6 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                          (*(undefined4 *)((int)piVar16 + -0x5c),uVar4);
        iVar5 = extraout_r2_11;
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar10 + 0x3c);
        }
        if (iVar6 != 0 && iVar5 != 0) {
          iVar10 = *(int *)(iVar6 + 0xc);
          func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
          uVar17 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                             (*(undefined4 *)((int)piVar16 + -0x5c),uVar4);
          iVar5 = (int)((ulonglong)uVar17 >> 0x20);
          iVar6 = (int)uVar17;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x14);
          }
          if ((iVar6 != 0 && iVar5 != 0) &&
             (UIImage::get_Rect((undefined1 *)((int)piVar16 + -0x6c),iVar5,0), iVar10 != 0)) {
            *(undefined4 *)((int)piVar16 + -0x74) = *(undefined4 *)((int)piVar16 + -0x60);
            *(undefined4 *)((int)piVar16 + -0x70) = 0;
            UIImage::set_Rect(iVar10,*(undefined4 *)((int)piVar16 + -0x6c),
                              *(undefined4 *)((int)piVar16 + -0x68),
                              *(undefined4 *)((int)piVar16 + -100));
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  *(undefined4 *)((int)piVar16 + -0x78) = 0x27cbb3;
  *(undefined1 **)((int)piVar16 + -0x7c) = (undefined1 *)((int)piVar16 + -0x44);
  *(undefined4 *)((int)piVar16 + -0x80) = uVar14;
  *(int *)((int)piVar16 + -0x84) = iVar10;
  *(undefined4 *)((int)piVar16 + -0x88) = uVar4;
  *(undefined4 *)((int)piVar16 + -0x8c) = 0;
  *(int *)((int)piVar16 + -0x90) = iVar11;
  *(undefined4 *)((int)piVar16 + -0x94) = extraout_r2_09;
  puVar13 = (undefined8 *)((uint)((int)piVar16 + -0xd4) & 0xfffffff0);
  *puVar13 = unaff_d8;
  puVar13[1] = unaff_d9;
  puVar13[2] = unaff_d10;
  puVar13[3] = unaff_d11;
  puVar13[4] = unaff_d12;
  puVar13[5] = unaff_d13;
  puVar13[6] = unaff_d14;
  puVar13[7] = unaff_d15;
  iVar10 = _DAT_0027d238;
  *(undefined4 *)((int)puVar13 - 0x44) = uVar9;
  cVar3 = cRam0141ee58;
  uVar1 = _DAT_0027d23c;
  *(undefined **)((int)puVar13 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar13 + -3) = iVar10 + 0x27cbf0;
  *(undefined1 **)((int)puVar13 - 0x14) = (undefined1 *)((int)piVar16 + -0x7c);
  *(undefined8 **)((int)puVar13 - 0xc) = puVar13 + -0x28;
  *(uint *)(puVar13 + -2) = (uVar1 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((int)puVar13 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar14;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar14;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar14;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar14;
    cRam0141ee58 = '\x01';
  }
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = (undefined4 *)((int)puVar13 - 0x7c);
  *(undefined4 *)((int)puVar13 - 0x8c) = 0;
  *(undefined4 *)(puVar13 + -0x11) = uVar14;
  *(undefined4 *)((int)puVar13 - 0x84) = uVar4;
  *(undefined4 *)(puVar13 + -0x10) = uVar9;
  *(undefined4 *)((int)puVar13 - 0x9c) = 0;
  *(undefined4 *)(puVar13 + -0x13) = uVar14;
  *(undefined4 *)((int)puVar13 - 0x94) = uVar4;
  *(undefined4 *)(puVar13 + -0x12) = uVar9;
  *puVar15 = 0;
  *(undefined4 *)(puVar13 + -0xf) = uVar14;
  *(undefined4 *)((int)puVar13 - 0x74) = uVar4;
  *(undefined4 *)(puVar13 + -0xe) = uVar9;
  *(undefined4 *)((int)puVar13 - 0xac) = 0;
  *(undefined4 *)(puVar13 + -0x15) = uVar14;
  *(undefined4 *)((int)puVar13 - 0xa4) = uVar4;
  *(undefined4 *)(puVar13 + -0x14) = uVar9;
  uVar14 = *(undefined4 *)((int)puVar13 - 0x44);
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  UIPanelX::Draw(uVar14,0);
  uVar14 = *(undefined4 *)((int)puVar13 - 0x44);
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  iVar10 = UIControl::get_Visible(uVar14,0);
  puVar2 = PTR_DAT_0127f418;
  if (iVar10 != 1) goto LAB_0027d1ee;
  iVar10 = *(int *)(*(int *)((int)puVar13 - 0x44) + 0x3c);
  if (iVar10 != 0) {
    *(undefined **)((int)puVar13 - 300) = PTR_DAT_0127f418;
    uVar14 = *(undefined4 *)puVar2;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar13 - 0xbcU),iVar10,uVar14);
    uVar14 = *(undefined4 *)(puVar13 + -0x17);
    uVar4 = *(undefined4 *)((int)puVar13 - 0xb4);
    uVar9 = *(undefined4 *)(puVar13 + -0x16);
    *puVar15 = *(undefined4 *)((int)puVar13 - 0xbcU);
    *(undefined4 *)(puVar13 + -0xf) = uVar14;
    *(undefined4 *)((int)puVar13 - 0x74) = uVar4;
    *(undefined4 *)(puVar13 + -0xe) = uVar9;
    *(undefined **)(puVar13 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar13 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      uVar14 = **(undefined4 **)(puVar13 + -0x24);
      *(undefined4 *)(puVar13 + -6) = 6;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         ((int)puVar13 - 0x7c,uVar14);
      if (iVar10 != 1) break;
      uVar14 = **(undefined4 **)((int)puVar13 - 0x124);
      *(undefined4 *)(puVar13 + -6) = 7;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((int)puVar13 - 0x7c,uVar14);
      if (iVar10 == 0) {
        *(undefined4 *)(puVar13 + -6) = 1;
        func_0x00e899f0();
        iVar10 = extraout_r1;
      }
      iVar5 = *(int *)(iVar10 + 0x10);
      if (iVar5 != 0) {
        *(int *)(puVar13 + -0x25) = iVar10;
        *(undefined4 *)(puVar13 + -6) = 2;
        iVar10 = UIControl::get_Visible(iVar5,0);
        if (iVar10 == 1) {
          if (*(int *)(*(int *)(puVar13 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar13 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar13 + -6) = 4;
          func_0x00e97d5c((int)puVar13 - 0x6c,5);
          uVar14 = *(undefined4 *)((int)puVar13 - 0x6c);
          pcVar12 = (code *)**(undefined4 **)(puVar13 + -0xd);
          *(undefined4 *)(puVar13 + -6) = 5;
          (*pcVar12)(uVar14);
        }
      }
    }
    *(undefined4 *)(puVar13 + -0x26) = 0;
    uVar14 = *(undefined4 *)(puVar13 + -0xf);
    uVar4 = *(undefined4 *)((int)puVar13 - 0x74);
    uVar9 = *(undefined4 *)(puVar13 + -0xe);
    puVar15 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar13 - 0xcc) = *(undefined4 *)((int)puVar13 - 0x7c);
    *(undefined4 *)(puVar13 + -0x19) = uVar14;
    *(undefined4 *)((int)puVar13 - 0xc4) = uVar4;
    *(undefined4 *)(puVar13 + -0x18) = uVar9;
    uVar14 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    iVar10 = func_0x00e91990(uVar14);
    if (iVar10 == 0) goto LAB_0027d21c;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar13 - 0x4c,0,uVar14);
    uVar14 = *(undefined4 *)((int)puVar13 - 0x4c);
    pcVar12 = (code *)**(undefined4 **)(puVar13 + -9);
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    (*pcVar12)(uVar14);
    *(undefined4 *)(puVar13 + -8) = 0;
    iVar10 = *(int *)(*(int *)((int)puVar13 - 0x44) + 0x3c);
    if (iVar10 != 0) {
      uVar14 = **(undefined4 **)((int)puVar13 - 300);
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar13 - 0xdcU),iVar10,uVar14);
      uVar14 = *(undefined4 *)(puVar13 + -0x1b);
      uVar4 = *(undefined4 *)((int)puVar13 - 0xd4);
      uVar9 = *(undefined4 *)(puVar13 + -0x1a);
      *(undefined4 *)((int)puVar13 - 0x8c) = *(undefined4 *)((int)puVar13 - 0xdcU);
      *(undefined4 *)(puVar13 + -0x11) = uVar14;
      *(undefined4 *)((int)puVar13 - 0x84) = uVar4;
      *(undefined4 *)(puVar13 + -0x10) = uVar9;
      while( true ) {
        uVar14 = **(undefined4 **)(puVar13 + -0x24);
        *(undefined4 *)(puVar13 + -6) = 0xe;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((int)puVar13 - 0x8c,uVar14);
        puVar2 = PTR_DAT_0127f390;
        if (iVar10 != 1) break;
        uVar14 = **(undefined4 **)((int)puVar13 - 0x124);
        *(undefined4 *)(puVar13 + -6) = 0xf;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           ((int)puVar13 - 0x8c,uVar14);
        if (iVar10 == 0) {
          *(undefined4 *)(puVar13 + -6) = 8;
          func_0x00e899f0();
          iVar10 = extraout_r1_00;
        }
        uVar17 = CONCAT44(iVar10,*(int *)(iVar10 + 0x14));
        if (*(int *)(iVar10 + 0x14) == 0) {
          *(undefined4 *)(puVar13 + -6) = 9;
          uVar17 = func_0x00e899f0();
        }
        *(int *)(puVar13 + -0x25) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)(puVar13 + -6) = 10;
        iVar10 = UIControl::get_Visible((int)uVar17,0);
        if (iVar10 != 0) {
          if (*(int *)(*(int *)(puVar13 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar13 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar13 + -6) = 0xc;
          func_0x00e97d5c((int)puVar13 - 100,5);
          uVar14 = *(undefined4 *)((int)puVar13 - 100);
          pcVar12 = (code *)**(undefined4 **)(puVar13 + -0xc);
          *(undefined4 *)(puVar13 + -6) = 0xd;
          (*pcVar12)(uVar14);
        }
      }
      uVar14 = *(undefined4 *)(puVar13 + -0x11);
      uVar4 = *(undefined4 *)((int)puVar13 - 0x84);
      uVar9 = *(undefined4 *)(puVar13 + -0x10);
      puVar15 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar13 - 0xec) = *(undefined4 *)((int)puVar13 - 0x8c);
      *(undefined4 *)(puVar13 + -0x1d) = uVar14;
      *(undefined4 *)((int)puVar13 - 0xe4) = uVar4;
      *(undefined4 *)(puVar13 + -0x1c) = uVar9;
      uVar14 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      iVar10 = func_0x00e91990(uVar14);
      if (iVar10 == 0) goto LAB_0027d21c;
      uVar14 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar13 - 0x4c,0,uVar14);
      uVar14 = *(undefined4 *)((int)puVar13 - 0x4c);
      pcVar12 = (code *)**(undefined4 **)(puVar13 + -9);
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      (*pcVar12)(uVar14);
      *(undefined4 *)((int)puVar13 - 0x3c) = 0;
      iVar10 = *(int *)(*(int *)((int)puVar13 - 0x44) + 0x54);
      if (iVar10 != 0) {
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        iVar10 = UIControl::get_Id(iVar10,0);
        if (-1 < iVar10) {
          if (*(int *)(*(int *)((int)puVar13 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar13 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar13 - 0x4c,5);
          uVar14 = *(undefined4 *)((int)puVar13 - 0x4c);
          pcVar12 = (code *)**(undefined4 **)(puVar13 + -9);
          *(undefined4 *)(puVar13 + -6) = 0xffffffff;
          (*pcVar12)(uVar14);
        }
      }
      iVar10 = *(int *)(*(int *)((int)puVar13 - 0x44) + 0x3c);
      if (iVar10 != 0) {
        uVar14 = **(undefined4 **)((int)puVar13 - 300);
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar13 - 0xfcU),iVar10,uVar14);
        uVar14 = *(undefined4 *)(puVar13 + -0x1f);
        uVar4 = *(undefined4 *)((int)puVar13 - 0xf4);
        uVar9 = *(undefined4 *)(puVar13 + -0x1e);
        *(undefined4 *)((int)puVar13 - 0x9c) = *(undefined4 *)((int)puVar13 - 0xfcU);
        *(undefined4 *)(puVar13 + -0x13) = uVar14;
        *(undefined4 *)((int)puVar13 - 0x94) = uVar4;
        *(undefined4 *)(puVar13 + -0x12) = uVar9;
        while( true ) {
          uVar14 = **(undefined4 **)(puVar13 + -0x24);
          *(undefined4 *)(puVar13 + -6) = 0x16;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             ((int)puVar13 - 0x9c,uVar14);
          puVar2 = PTR_DAT_0127f390;
          if (iVar10 != 1) break;
          uVar14 = **(undefined4 **)((int)puVar13 - 0x124);
          *(undefined4 *)(puVar13 + -6) = 0x17;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             ((int)puVar13 - 0x9c,uVar14);
          if (iVar10 == 0) {
            *(undefined4 *)(puVar13 + -6) = 0x10;
            func_0x00e899f0();
            iVar10 = extraout_r1_01;
          }
          uVar17 = CONCAT44(iVar10,*(int *)(iVar10 + 0xc));
          if (*(int *)(iVar10 + 0xc) == 0) {
            *(undefined4 *)(puVar13 + -6) = 0x11;
            uVar17 = func_0x00e899f0();
          }
          *(int *)(puVar13 + -0x25) = (int)((ulonglong)uVar17 >> 0x20);
          *(undefined4 *)(puVar13 + -6) = 0x12;
          iVar10 = UIControl::get_Visible((int)uVar17,0);
          if (iVar10 != 0) {
            if (*(int *)(*(int *)(puVar13 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar13 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar13 + -6) = 0x14;
            func_0x00e97d5c((int)puVar13 - 0x5c,5);
            uVar14 = *(undefined4 *)((int)puVar13 - 0x5c);
            pcVar12 = (code *)**(undefined4 **)(puVar13 + -0xb);
            *(undefined4 *)(puVar13 + -6) = 0x15;
            (*pcVar12)(uVar14);
          }
        }
        uVar14 = *(undefined4 *)(puVar13 + -0x13);
        uVar4 = *(undefined4 *)((int)puVar13 - 0x94);
        uVar9 = *(undefined4 *)(puVar13 + -0x12);
        puVar15 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar13 - 0x10c) = *(undefined4 *)((int)puVar13 - 0x9c);
        *(undefined4 *)(puVar13 + -0x21) = uVar14;
        *(undefined4 *)((int)puVar13 - 0x104) = uVar4;
        *(undefined4 *)(puVar13 + -0x20) = uVar9;
        uVar14 = *(undefined4 *)puVar2;
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        iVar10 = func_0x00e91990(uVar14);
        if (iVar10 == 0) goto LAB_0027d21c;
        uVar14 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar13 - 0x4c,0,uVar14);
        uVar14 = *(undefined4 *)((int)puVar13 - 0x4c);
        pcVar12 = (code *)**(undefined4 **)(puVar13 + -9);
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        (*pcVar12)(uVar14);
        *(undefined4 *)(puVar13 + -7) = 0;
        iVar10 = *(int *)(*(int *)((int)puVar13 - 0x44) + 0x3c);
        if (iVar10 != 0) {
          uVar14 = **(undefined4 **)((int)puVar13 - 300);
          *(undefined4 *)(puVar13 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((int)puVar13 - 0xac,iVar10,uVar14);
          while( true ) {
            uVar14 = **(undefined4 **)(puVar13 + -0x24);
            *(undefined4 *)(puVar13 + -6) = 0x1d;
            iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               ((int)puVar13 - 0xac,uVar14);
            if (iVar10 != 1) break;
            uVar14 = **(undefined4 **)((int)puVar13 - 0x124);
            *(undefined4 *)(puVar13 + -6) = 0x1e;
            iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               ((int)puVar13 - 0xac,uVar14);
            if (iVar10 == 0) {
              *(undefined4 *)(puVar13 + -6) = 0x18;
              func_0x00e899f0();
              iVar10 = extraout_r1_02;
            }
            iVar5 = *(int *)(iVar10 + 0x2c);
            if (iVar5 != 0) {
              *(int *)(puVar13 + -0x25) = iVar10;
              *(undefined4 *)(puVar13 + -6) = 0x19;
              iVar10 = UIControl::get_Visible(iVar5,0);
              if (iVar10 == 1) {
                if (*(int *)(*(int *)(puVar13 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar13 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar13 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar13 - 0x54,5);
                uVar14 = *(undefined4 *)((int)puVar13 - 0x54);
                pcVar12 = (code *)**(undefined4 **)(puVar13 + -10);
                *(undefined4 *)(puVar13 + -6) = 0x1c;
                (*pcVar12)(uVar14);
              }
            }
          }
          uVar14 = *(undefined4 *)(puVar13 + -0x15);
          uVar4 = *(undefined4 *)((int)puVar13 - 0xa4);
          uVar9 = *(undefined4 *)(puVar13 + -0x14);
          puVar15 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar13 - 0x11c) = *(undefined4 *)((int)puVar13 - 0xac);
          *(undefined4 *)(puVar13 + -0x23) = uVar14;
          *(undefined4 *)((int)puVar13 - 0x114) = uVar4;
          *(undefined4 *)(puVar13 + -0x22) = uVar9;
          uVar14 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar13 + -6) = 0xffffffff;
          iVar10 = func_0x00e91990(uVar14);
          if (iVar10 != 0) {
            uVar14 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar13 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar13 - 0x4c,0,uVar14);
            uVar14 = *(undefined4 *)((int)puVar13 - 0x4c);
            pcVar12 = (code *)**(undefined4 **)(puVar13 + -9);
            *(undefined4 *)(puVar13 + -6) = 0xffffffff;
            (*pcVar12)(uVar14);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar13 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar13 + -6) = puVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar13 + -0x26));
  *(undefined4 *)(puVar13 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__AddNum (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t num, const MethodInfo* method);
// RVA 0x278558

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::AddNum(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int iVar11;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  code *pcVar12;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  int unaff_r6;
  undefined4 unaff_r11;
  int *piVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  undefined8 uVar18;
  int aiStack_108 [3];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int ***pppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int ***pppiStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  int iStack_74;
  int **ppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar13 = 0x141ee50;
  if (cRam0141ee50 == '\0') {
    uVar4 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    cRam0141ee50 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar13 = (*(code *)*puStack_24)(uStack_28,param_2);
    unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(unaff_r6,0);
    iVar11 = extraout_r2;
    if (iVar13 != 0) {
      *(int *)(iVar13 + 0x2c) = unaff_r6;
      iVar11 = *(int *)(param_1 + 0x3c);
    }
    if (iVar13 != 0 && iVar11 != 0) {
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar5 = (*(code *)*puStack_24)(uStack_28,param_2);
      iVar11 = 0;
      if (iVar5 != 0) {
        iVar11 = *(int *)(iVar5 + 0x2c);
      }
      if ((iVar5 != 0 && iVar11 != 0) &&
         (UINumeric::set_SpacingOffsetX(iVar11,0xc0c00000,0), *(int *)(param_1 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar5 = (*(code *)*puStack_24)(uStack_28,param_2);
        iVar11 = 0;
        if (iVar5 != 0) {
          iVar11 = *(int *)(iVar5 + 0x2c);
        }
        if ((iVar5 != 0 && iVar11 != 0) &&
           (UINumeric::set_AlignStyle(iVar11,2,0), *(int *)(param_1 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar11 = (*(code *)*puStack_24)(uStack_28,param_2);
          if (iVar11 != 0) {
            unaff_r6 = *(int *)(iVar11 + 0x2c);
            uStack_2c = param_5;
            iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            unaff_r11 = 0;
            uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,iVar13,0);
            if (unaff_r6 != 0) {
              uStack_44 = 0;
              UINumeric::SetNumeric(unaff_r6,param_3,1,uVar4);
              if (*(int *)(param_1 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_28,0x1f);
                iVar5 = (*(code *)*puStack_24)(uStack_28,param_2);
                iVar11 = 0;
                if (iVar5 != 0) {
                  iVar11 = *(int *)(iVar5 + 0x2c);
                }
                if ((iVar5 != 0 && iVar11 != 0) &&
                   (UIControl::SetParent(iVar11,param_1,0), *(int *)(param_1 + 0x3c) != 0)) {
                  func_0x00e97d5c(&uStack_28,0x1f);
                  iVar5 = (*(code *)*puStack_24)(uStack_28,param_2);
                  iVar11 = extraout_r2_00;
                  if (iVar5 != 0) {
                    iVar11 = *(int *)(param_1 + 0x3c);
                  }
                  if (iVar5 != 0 && iVar11 != 0) {
                    param_1 = *(int *)(iVar5 + 0x2c);
                    func_0x00e97d5c(&uStack_28,0x1f);
                    uVar17 = (*(code *)*puStack_24)(uStack_28,param_2);
                    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
                    iVar5 = (int)uVar17;
                    if (iVar5 != 0) {
                      iVar11 = *(int *)(iVar5 + 0x14);
                    }
                    if (iVar5 != 0 && iVar11 != 0) {
                      unaff_r11 = 0;
                      UIImage::get_Rect(&iStack_3c,iVar11,0);
                      if (param_1 != 0) {
                        uStack_44 = uStack_30;
                        uStack_40 = 0;
                        UINumeric::set_Rect(param_1,iStack_3c,uStack_38,uStack_34);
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
  uVar17 = func_0x00e899f0();
  iVar11 = (int)uVar17;
  uStack_48 = 0x27c78d;
  uStack_64 = param_3;
  uStack_60 = param_2;
  uStack_5c = unaff_r11;
  iStack_58 = iVar13;
  iStack_54 = param_1;
  iStack_50 = unaff_r6;
  piStack_4c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  iVar13 = func_0x00e919f4(uVar4);
  UIImage::_ctor(iVar13,0);
  *(int *)(iVar11 + 0x54) = iVar13;
  if (iVar13 != 0) {
    uStack_68 = 0;
    UIImage::AddObject(iVar13,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_01,extraout_r3);
    if (*(int *)(iVar11 + 0x54) != 0) {
      UIControl::SetParent(*(int *)(iVar11 + 0x54),iVar11,0);
      if (*(int *)(iVar11 + 0x54) != 0) {
        UIControl::set_Visible(*(int *)(iVar11 + 0x54),0,0);
        if (*(int *)(iVar11 + 0x54) != 0) {
          *(undefined4 *)(*(int *)(iVar11 + 0x54) + 0xc) = 0xffffffff;
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar11 = (int)uVar18;
  uStack_6c = 0x27c835;
  uStack_80 = 0;
  iStack_74 = iVar13;
  ppiStack_70 = &piStack_4c;
  uStack_7c = uVar17;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_8c,0x1f);
    iVar5 = (*(code *)*puStack_88)(uStack_8c,uVar4);
    iVar13 = extraout_r2_03;
    if (iVar5 != 0) {
      iVar13 = *(int *)(iVar11 + 0x3c);
    }
    if (iVar5 != 0 && iVar13 != 0) {
      iVar11 = *(int *)(iVar5 + 0xc);
      func_0x00e97d5c(&uStack_8c,0x1f);
      uVar17 = (*(code *)*puStack_88)(uStack_8c,extraout_r2_02);
      iVar13 = (int)((ulonglong)uVar17 >> 0x20);
      iVar5 = (int)uVar17;
      if (iVar5 != 0) {
        iVar13 = *(int *)(iVar5 + 8);
      }
      if ((iVar5 != 0 && iVar13 != 0) && (UIControl::get_Rect(&uStack_9c,iVar13,0), iVar11 != 0)) {
        uStack_a4 = uStack_90;
        uStack_a0 = 0;
        UIImage::set_Rect(iVar11,uStack_9c,uStack_98,uStack_94);
        return;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_a8 = 0x27c8af;
  pppiStack_ac = &ppiStack_70;
  if (*(int *)((int)uVar17 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_b8,0x1f);
    iVar5 = (*(code *)*puStack_b4)(uStack_b8,uVar9);
    iVar13 = 0;
    if (iVar5 != 0) {
      iVar13 = *(int *)(iVar5 + 0xc);
    }
    if (iVar5 != 0 && iVar13 != 0) {
      UIControl::set_Visible(iVar13,0,0);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  piVar8 = (int *)((ulonglong)uVar17 >> 0x20);
  iVar7 = (int)uVar17;
  uStack_bc = 0x27c8e9;
  uStack_d0 = 0;
  iVar13 = extraout_r2_04;
  iVar5 = extraout_r2_01;
  piVar16 = aiStack_108;
  uStack_cc = uVar9;
  iStack_c8 = iVar11;
  uStack_c4 = uVar4;
  pppiStack_c0 = (int ***)&pppiStack_ac;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_e0,0x1f);
    iVar6 = (*(code *)*puStack_dc)(uStack_e0,piVar8);
    iVar11 = 0;
    if (iVar6 != 0) {
      iVar11 = *(int *)(iVar6 + 0xc);
    }
    iVar5 = extraout_r2_01;
    piVar16 = aiStack_108;
    if ((iVar6 != 0 && iVar11 != 0) &&
       (UIControl::set_Visible(iVar11,1,0), iVar5 = extraout_r2_01, piVar16 = aiStack_108,
       *(int *)(iVar7 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_e0,0x1f);
      iVar6 = (*(code *)*puStack_dc)(uStack_e0,piVar8);
      iVar11 = 0;
      if (iVar6 != 0) {
        iVar11 = *(int *)(iVar6 + 0xc);
      }
      iVar5 = extraout_r2_01;
      piVar16 = aiStack_108;
      if (iVar6 != 0 && iVar11 != 0) {
        aiStack_108[0] = 0;
        UIImage::SetTexture(iVar11,extraout_r2_04,extraout_r3_00,uStack_b8);
        iVar5 = extraout_r2_01;
        piVar16 = aiStack_108;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_e0,0x1f);
          iVar6 = (*(code *)*puStack_dc)(uStack_e0,piVar8);
          iVar11 = extraout_r2_05;
          if (iVar6 != 0) {
            iVar11 = *(int *)(iVar7 + 0x3c);
          }
          iVar5 = extraout_r2_01;
          piVar16 = aiStack_108;
          if (iVar6 != 0 && iVar11 != 0) {
            iVar13 = *(int *)(iVar6 + 0xc);
            func_0x00e97d5c(&uStack_e0,0x1f);
            uVar17 = (*(code *)*puStack_dc)(uStack_e0,piVar8);
            iVar11 = (int)((ulonglong)uVar17 >> 0x20);
            iVar6 = (int)uVar17;
            if (iVar6 != 0) {
              iVar11 = *(int *)(iVar6 + 0x14);
            }
            iVar5 = extraout_r2_01;
            piVar16 = aiStack_108;
            if ((iVar6 != 0 && iVar11 != 0) &&
               (UIImage::get_Rect(&uStack_f0,iVar11,0), iVar5 = extraout_r2_01,
               piVar16 = aiStack_108, iVar13 != 0)) {
              aiStack_108[0] = iStack_e4;
              aiStack_108[1] = 0;
              UIImage::set_Rect(iVar13,uStack_f0,uStack_ec,uStack_e8);
              iVar5 = iStack_e4;
              piVar16 = aiStack_108;
              if (*(int *)(iVar7 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_e0,0x1f);
                iVar13 = (*(code *)*puStack_dc)(uStack_e0,piVar8);
                piVar16 = aiStack_108;
                if (*(int *)(iVar7 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_e0,0x1f);
                  uVar17 = (*(code *)*puStack_dc)(uStack_e0,piVar8);
                  iVar11 = (int)((ulonglong)uVar17 >> 0x20);
                  iVar6 = (int)uVar17;
                  if (iVar6 != 0) {
                    iVar11 = *(int *)(iVar6 + 0xc);
                  }
                  piVar16 = aiStack_108;
                  if (iVar6 != 0 && iVar11 != 0) {
                    piVar8 = aiStack_108 + 2;
                    UIImage::GetObjectRect(piVar8,iVar11,0);
                    *(int *)(iVar13 + 0x1c) = aiStack_108[2];
                    *(undefined4 *)(iVar13 + 0x20) = uStack_fc;
                    *(undefined4 *)(iVar13 + 0x24) = uStack_f8;
                    *(undefined4 *)(iVar13 + 0x28) = uStack_f4;
                    piVar16 = (int *)auStack_d8;
                    if (iVar13 != 0) {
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
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar11 = (int)uVar17;
  *(undefined4 *)((int)piVar16 + -4) = 0x27ca19;
  *(int *****)((int)piVar16 + -8) = &pppiStack_c0;
  *(int *)((int)piVar16 + -0xc) = iVar13;
  *(int *)((int)piVar16 + -0x10) = iVar7;
  *(int **)((int)piVar16 + -0x14) = piVar8;
  *(int *)((int)piVar16 + -0x18) = iVar5;
  *(undefined4 *)((int)piVar16 + -0x1c) = extraout_r3_00;
  *(undefined8 *)((int)piVar16 + -0x24) = unaff_d10;
  *(undefined8 *)((int)piVar16 + -0x2c) = unaff_d8;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
    iVar7 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                      (*(undefined4 *)((int)piVar16 + -0x34),uVar4);
    iVar13 = extraout_r2_07;
    if (iVar7 != 0) {
      iVar13 = *(int *)(iVar11 + 0x3c);
    }
    if (iVar7 != 0 && iVar13 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
      iVar13 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                         (*(undefined4 *)((int)piVar16 + -0x34),uVar4);
      if ((iVar13 != 0) &&
         (piVar8 = (int *)UnityEngine.Rect::get_width(iVar13 + 0x1c,0), *(int *)(iVar11 + 0x3c) != 0
         )) {
        func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x34),0x1f);
        iVar13 = (*(code *)**(undefined4 **)((int)piVar16 + -0x30))
                           (*(undefined4 *)((int)piVar16 + -0x34),uVar4);
        if (iVar13 != 0) {
          unaff_d10 = CONCAT44(piVar8,piVar8);
          piVar8 = (int *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_06,extraout_r2_06);
          uVar9 = UnityEngine.Rect::get_height(iVar13 + 0x1c,0);
          uVar17 = FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          uVar18 = FloatVectorMult(CONCAT44(uVar9,uVar9),unaff_d8,2,0x20);
          *(undefined4 *)((int)piVar16 + -0x38) = 0;
          *(undefined4 *)((int)piVar16 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor((undefined1 *)((int)piVar16 + -0x3c),(int)uVar17,(int)uVar18,0)
          ;
          if (iVar5 != 0) {
            UIImage::SetSize(iVar5,*(undefined4 *)((int)piVar16 + -0x3c),
                             *(undefined4 *)((int)piVar16 + -0x38),0);
            return;
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar13 = (int)uVar17;
  *(undefined4 *)((int)piVar16 + -0x40) = 0x27cae7;
  *(undefined1 **)((int)piVar16 + -0x44) = (undefined1 *)((int)piVar16 + -8);
  *(int *)((int)piVar16 + -0x48) = iVar11;
  *(int **)((int)piVar16 + -0x4c) = piVar8;
  *(undefined4 *)((int)piVar16 + -0x50) = 0;
  *(int *)((int)piVar16 + -0x54) = iVar5;
  if (*(int *)(iVar13 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
    iVar7 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                      (*(undefined4 *)((int)piVar16 + -0x5c),uVar9);
    iVar11 = 0;
    if (iVar7 != 0) {
      iVar11 = *(int *)(iVar7 + 0xc);
    }
    if ((iVar7 != 0 && iVar11 != 0) &&
       (UIControl::set_Visible(iVar11,0,0), *(int *)(iVar13 + 0x3c) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
      iVar7 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                        (*(undefined4 *)((int)piVar16 + -0x5c),uVar9);
      iVar11 = 0;
      if (iVar7 != 0) {
        iVar11 = *(int *)(iVar7 + 0xc);
      }
      if ((iVar7 != 0 && iVar11 != 0) && (UIImage::Free(iVar11,0), *(int *)(iVar13 + 0x3c) != 0)) {
        func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
        iVar7 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                          (*(undefined4 *)((int)piVar16 + -0x5c),uVar9);
        iVar11 = extraout_r2_08;
        if (iVar7 != 0) {
          iVar11 = *(int *)(iVar13 + 0x3c);
        }
        if (iVar7 != 0 && iVar11 != 0) {
          iVar13 = *(int *)(iVar7 + 0xc);
          func_0x00e97d5c((undefined1 *)((int)piVar16 + -0x5c),0x1f);
          uVar17 = (*(code *)**(undefined4 **)((int)piVar16 + -0x58))
                             (*(undefined4 *)((int)piVar16 + -0x5c),uVar9);
          iVar11 = (int)((ulonglong)uVar17 >> 0x20);
          iVar7 = (int)uVar17;
          if (iVar7 != 0) {
            iVar11 = *(int *)(iVar7 + 0x14);
          }
          if ((iVar7 != 0 && iVar11 != 0) &&
             (UIImage::get_Rect((undefined1 *)((int)piVar16 + -0x6c),iVar11,0), iVar13 != 0)) {
            *(undefined4 *)((int)piVar16 + -0x74) = *(undefined4 *)((int)piVar16 + -0x60);
            *(undefined4 *)((int)piVar16 + -0x70) = 0;
            UIImage::set_Rect(iVar13,*(undefined4 *)((int)piVar16 + -0x6c),
                              *(undefined4 *)((int)piVar16 + -0x68),
                              *(undefined4 *)((int)piVar16 + -100));
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  *(undefined4 *)((int)piVar16 + -0x78) = 0x27cbb3;
  *(undefined1 **)((int)piVar16 + -0x7c) = (undefined1 *)((int)piVar16 + -0x44);
  *(undefined4 *)((int)piVar16 + -0x80) = uVar4;
  *(int *)((int)piVar16 + -0x84) = iVar13;
  *(undefined4 *)((int)piVar16 + -0x88) = uVar9;
  *(undefined4 *)((int)piVar16 + -0x8c) = 0;
  *(int *)((int)piVar16 + -0x90) = iVar5;
  *(undefined4 *)((int)piVar16 + -0x94) = extraout_r2_06;
  puVar14 = (undefined8 *)((uint)((int)piVar16 + -0xd4) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  iVar13 = _DAT_0027d238;
  *(undefined4 *)((int)puVar14 - 0x44) = uVar10;
  cVar3 = cRam0141ee58;
  uVar1 = _DAT_0027d23c;
  *(undefined **)((int)puVar14 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar14 + -3) = iVar13 + 0x27cbf0;
  *(undefined1 **)((int)puVar14 - 0x14) = (undefined1 *)((int)piVar16 + -0x7c);
  *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -0x28;
  *(uint *)(puVar14 + -2) = (uVar1 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((int)puVar14 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = (undefined4 *)((int)puVar14 - 0x7c);
  *(undefined4 *)((int)puVar14 - 0x8c) = 0;
  *(undefined4 *)(puVar14 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x84) = uVar9;
  *(undefined4 *)(puVar14 + -0x10) = uVar10;
  *(undefined4 *)((int)puVar14 - 0x9c) = 0;
  *(undefined4 *)(puVar14 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x94) = uVar9;
  *(undefined4 *)(puVar14 + -0x12) = uVar10;
  *puVar15 = 0;
  *(undefined4 *)(puVar14 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x74) = uVar9;
  *(undefined4 *)(puVar14 + -0xe) = uVar10;
  *(undefined4 *)((int)puVar14 - 0xac) = 0;
  *(undefined4 *)(puVar14 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar14 - 0xa4) = uVar9;
  *(undefined4 *)(puVar14 + -0x14) = uVar10;
  uVar4 = *(undefined4 *)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  UIPanelX::Draw(uVar4,0);
  uVar4 = *(undefined4 *)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  iVar13 = UIControl::get_Visible(uVar4,0);
  puVar2 = PTR_DAT_0127f418;
  if (iVar13 != 1) goto LAB_0027d1ee;
  iVar13 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
  if (iVar13 != 0) {
    *(undefined **)((int)puVar14 - 300) = PTR_DAT_0127f418;
    uVar4 = *(undefined4 *)puVar2;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar14 - 0xbcU),iVar13,uVar4);
    uVar4 = *(undefined4 *)(puVar14 + -0x17);
    uVar9 = *(undefined4 *)((int)puVar14 - 0xb4);
    uVar10 = *(undefined4 *)(puVar14 + -0x16);
    *puVar15 = *(undefined4 *)((int)puVar14 - 0xbcU);
    *(undefined4 *)(puVar14 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar14 - 0x74) = uVar9;
    *(undefined4 *)(puVar14 + -0xe) = uVar10;
    *(undefined **)(puVar14 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar14 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      uVar4 = **(undefined4 **)(puVar14 + -0x24);
      *(undefined4 *)(puVar14 + -6) = 6;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         ((int)puVar14 - 0x7c,uVar4);
      if (iVar13 != 1) break;
      uVar4 = **(undefined4 **)((int)puVar14 - 0x124);
      *(undefined4 *)(puVar14 + -6) = 7;
      iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((int)puVar14 - 0x7c,uVar4);
      if (iVar13 == 0) {
        *(undefined4 *)(puVar14 + -6) = 1;
        func_0x00e899f0();
        iVar13 = extraout_r1;
      }
      iVar11 = *(int *)(iVar13 + 0x10);
      if (iVar11 != 0) {
        *(int *)(puVar14 + -0x25) = iVar13;
        *(undefined4 *)(puVar14 + -6) = 2;
        iVar13 = UIControl::get_Visible(iVar11,0);
        if (iVar13 == 1) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar14 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 4;
          func_0x00e97d5c((int)puVar14 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 0x6c);
          pcVar12 = (code *)**(undefined4 **)(puVar14 + -0xd);
          *(undefined4 *)(puVar14 + -6) = 5;
          (*pcVar12)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar14 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar14 + -0xf);
    uVar9 = *(undefined4 *)((int)puVar14 - 0x74);
    uVar10 = *(undefined4 *)(puVar14 + -0xe);
    puVar15 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar14 - 0xcc) = *(undefined4 *)((int)puVar14 - 0x7c);
    *(undefined4 *)(puVar14 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar14 - 0xc4) = uVar9;
    *(undefined4 *)(puVar14 + -0x18) = uVar10;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    iVar13 = func_0x00e91990(uVar4);
    if (iVar13 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
    pcVar12 = (code *)**(undefined4 **)(puVar14 + -9);
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    (*pcVar12)(uVar4);
    *(undefined4 *)(puVar14 + -8) = 0;
    iVar13 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
    if (iVar13 != 0) {
      uVar4 = **(undefined4 **)((int)puVar14 - 300);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar14 - 0xdcU),iVar13,uVar4);
      uVar4 = *(undefined4 *)(puVar14 + -0x1b);
      uVar9 = *(undefined4 *)((int)puVar14 - 0xd4);
      uVar10 = *(undefined4 *)(puVar14 + -0x1a);
      *(undefined4 *)((int)puVar14 - 0x8c) = *(undefined4 *)((int)puVar14 - 0xdcU);
      *(undefined4 *)(puVar14 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar14 - 0x84) = uVar9;
      *(undefined4 *)(puVar14 + -0x10) = uVar10;
      while( true ) {
        uVar4 = **(undefined4 **)(puVar14 + -0x24);
        *(undefined4 *)(puVar14 + -6) = 0xe;
        iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((int)puVar14 - 0x8c,uVar4);
        puVar2 = PTR_DAT_0127f390;
        if (iVar13 != 1) break;
        uVar4 = **(undefined4 **)((int)puVar14 - 0x124);
        *(undefined4 *)(puVar14 + -6) = 0xf;
        iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           ((int)puVar14 - 0x8c,uVar4);
        if (iVar13 == 0) {
          *(undefined4 *)(puVar14 + -6) = 8;
          func_0x00e899f0();
          iVar13 = extraout_r1_00;
        }
        uVar17 = CONCAT44(iVar13,*(int *)(iVar13 + 0x14));
        if (*(int *)(iVar13 + 0x14) == 0) {
          *(undefined4 *)(puVar14 + -6) = 9;
          uVar17 = func_0x00e899f0();
        }
        *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)(puVar14 + -6) = 10;
        iVar13 = UIControl::get_Visible((int)uVar17,0);
        if (iVar13 != 0) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 0xc;
          func_0x00e97d5c((int)puVar14 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 100);
          pcVar12 = (code *)**(undefined4 **)(puVar14 + -0xc);
          *(undefined4 *)(puVar14 + -6) = 0xd;
          (*pcVar12)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar14 + -0x11);
      uVar9 = *(undefined4 *)((int)puVar14 - 0x84);
      uVar10 = *(undefined4 *)(puVar14 + -0x10);
      puVar15 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar14 - 0xec) = *(undefined4 *)((int)puVar14 - 0x8c);
      *(undefined4 *)(puVar14 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar14 - 0xe4) = uVar9;
      *(undefined4 *)(puVar14 + -0x1c) = uVar10;
      uVar4 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      iVar13 = func_0x00e91990(uVar4);
      if (iVar13 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
      pcVar12 = (code *)**(undefined4 **)(puVar14 + -9);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      (*pcVar12)(uVar4);
      *(undefined4 *)((int)puVar14 - 0x3c) = 0;
      iVar13 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x54);
      if (iVar13 != 0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar13 = UIControl::get_Id(iVar13,0);
        if (-1 < iVar13) {
          if (*(int *)(*(int *)((int)puVar14 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar14 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
          pcVar12 = (code *)**(undefined4 **)(puVar14 + -9);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          (*pcVar12)(uVar4);
        }
      }
      iVar13 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
      if (iVar13 != 0) {
        uVar4 = **(undefined4 **)((int)puVar14 - 300);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar14 - 0xfcU),iVar13,uVar4);
        uVar4 = *(undefined4 *)(puVar14 + -0x1f);
        uVar9 = *(undefined4 *)((int)puVar14 - 0xf4);
        uVar10 = *(undefined4 *)(puVar14 + -0x1e);
        *(undefined4 *)((int)puVar14 - 0x9c) = *(undefined4 *)((int)puVar14 - 0xfcU);
        *(undefined4 *)(puVar14 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar14 - 0x94) = uVar9;
        *(undefined4 *)(puVar14 + -0x12) = uVar10;
        while( true ) {
          uVar4 = **(undefined4 **)(puVar14 + -0x24);
          *(undefined4 *)(puVar14 + -6) = 0x16;
          iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             ((int)puVar14 - 0x9c,uVar4);
          puVar2 = PTR_DAT_0127f390;
          if (iVar13 != 1) break;
          uVar4 = **(undefined4 **)((int)puVar14 - 0x124);
          *(undefined4 *)(puVar14 + -6) = 0x17;
          iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             ((int)puVar14 - 0x9c,uVar4);
          if (iVar13 == 0) {
            *(undefined4 *)(puVar14 + -6) = 0x10;
            func_0x00e899f0();
            iVar13 = extraout_r1_01;
          }
          uVar17 = CONCAT44(iVar13,*(int *)(iVar13 + 0xc));
          if (*(int *)(iVar13 + 0xc) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0x11;
            uVar17 = func_0x00e899f0();
          }
          *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar17 >> 0x20);
          *(undefined4 *)(puVar14 + -6) = 0x12;
          iVar13 = UIControl::get_Visible((int)uVar17,0);
          if (iVar13 != 0) {
            if (*(int *)(*(int *)(puVar14 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar14 + -6) = 0x14;
            func_0x00e97d5c((int)puVar14 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar14 - 0x5c);
            pcVar12 = (code *)**(undefined4 **)(puVar14 + -0xb);
            *(undefined4 *)(puVar14 + -6) = 0x15;
            (*pcVar12)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar14 + -0x13);
        uVar9 = *(undefined4 *)((int)puVar14 - 0x94);
        uVar10 = *(undefined4 *)(puVar14 + -0x12);
        puVar15 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar14 - 0x10c) = *(undefined4 *)((int)puVar14 - 0x9c);
        *(undefined4 *)(puVar14 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar14 - 0x104) = uVar9;
        *(undefined4 *)(puVar14 + -0x20) = uVar10;
        uVar4 = *(undefined4 *)puVar2;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar13 = func_0x00e91990(uVar4);
        if (iVar13 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
        pcVar12 = (code *)**(undefined4 **)(puVar14 + -9);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        (*pcVar12)(uVar4);
        *(undefined4 *)(puVar14 + -7) = 0;
        iVar13 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
        if (iVar13 != 0) {
          uVar4 = **(undefined4 **)((int)puVar14 - 300);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((int)puVar14 - 0xac,iVar13,uVar4);
          while( true ) {
            uVar4 = **(undefined4 **)(puVar14 + -0x24);
            *(undefined4 *)(puVar14 + -6) = 0x1d;
            iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               ((int)puVar14 - 0xac,uVar4);
            if (iVar13 != 1) break;
            uVar4 = **(undefined4 **)((int)puVar14 - 0x124);
            *(undefined4 *)(puVar14 + -6) = 0x1e;
            iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               ((int)puVar14 - 0xac,uVar4);
            if (iVar13 == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x18;
              func_0x00e899f0();
              iVar13 = extraout_r1_02;
            }
            iVar11 = *(int *)(iVar13 + 0x2c);
            if (iVar11 != 0) {
              *(int *)(puVar14 + -0x25) = iVar13;
              *(undefined4 *)(puVar14 + -6) = 0x19;
              iVar13 = UIControl::get_Visible(iVar11,0);
              if (iVar13 == 1) {
                if (*(int *)(*(int *)(puVar14 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar14 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar14 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar14 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar14 - 0x54);
                pcVar12 = (code *)**(undefined4 **)(puVar14 + -10);
                *(undefined4 *)(puVar14 + -6) = 0x1c;
                (*pcVar12)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar14 + -0x15);
          uVar9 = *(undefined4 *)((int)puVar14 - 0xa4);
          uVar10 = *(undefined4 *)(puVar14 + -0x14);
          puVar15 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar14 - 0x11c) = *(undefined4 *)((int)puVar14 - 0xac);
          *(undefined4 *)(puVar14 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar14 - 0x114) = uVar9;
          *(undefined4 *)(puVar14 + -0x22) = uVar10;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          iVar13 = func_0x00e91990(uVar4);
          if (iVar13 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
            pcVar12 = (code *)**(undefined4 **)(puVar14 + -9);
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            (*pcVar12)(uVar4);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar14 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar14 + -6) = puVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar14 + -0x26));
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetSelected (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x27878c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::SetSelected(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  code *pcVar11;
  undefined4 extraout_r3;
  undefined8 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  int aiStack_c4 [3];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  iVar5 = func_0x00e919f4(uVar4);
  UIImage::_ctor(iVar5,0);
  *(int *)(param_1 + 0x54) = iVar5;
  if (iVar5 != 0) {
    iStack_24 = 0;
    UIImage::AddObject(iVar5,param_2,param_3,param_4);
    if (*(int *)(param_1 + 0x54) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x54),param_1,0);
      if (*(int *)(param_1 + 0x54) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x54),0,0);
        if (*(int *)(param_1 + 0x54) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x54) + 0xc) = 0xffffffff;
          return;
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar13 = (int)uVar17;
  uStack_28 = 0x27c835;
  uStack_3c = 0;
  iStack_40 = param_3;
  iStack_38 = param_1;
  uStack_34 = param_2;
  iStack_30 = iVar5;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar13 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_48,0x1f);
    iVar6 = (*(code *)*puStack_44)(uStack_48,uVar4);
    iVar5 = extraout_r2_00;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar13 + 0x3c);
    }
    if (iVar6 != 0 && iVar5 != 0) {
      iVar13 = *(int *)(iVar6 + 0xc);
      func_0x00e97d5c(&uStack_48,0x1f);
      uVar17 = (*(code *)*puStack_44)(uStack_48,extraout_r2);
      iVar5 = (int)((ulonglong)uVar17 >> 0x20);
      iVar6 = (int)uVar17;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 8);
      }
      if ((iVar6 != 0 && iVar5 != 0) && (UIControl::get_Rect(&uStack_58,iVar5,0), iVar13 != 0)) {
        uStack_60 = uStack_4c;
        uStack_5c = 0;
        UIImage::set_Rect(iVar13,uStack_58,uStack_54,uStack_50);
        return;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_64 = 0x27c8af;
  ppiStack_68 = &piStack_2c;
  if (*(int *)((int)uVar17 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_74,0x1f);
    iVar6 = (*(code *)*puStack_70)(uStack_74,uVar9);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0xc);
    }
    if (iVar6 != 0 && iVar5 != 0) {
      UIControl::set_Visible(iVar5,0,0);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  piVar8 = (int *)((ulonglong)uVar17 >> 0x20);
  iVar6 = (int)uVar17;
  uStack_78 = 0x27c8e9;
  uStack_8c = 0;
  iVar5 = extraout_r2_01;
  piVar15 = aiStack_c4;
  uStack_94 = param_4;
  iStack_90 = param_3;
  uStack_88 = uVar9;
  iStack_84 = iVar13;
  uStack_80 = uVar4;
  pppiStack_7c = &ppiStack_68;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_9c,0x1f);
    iVar7 = (*(code *)*puStack_98)(uStack_9c,piVar8);
    iVar13 = 0;
    if (iVar7 != 0) {
      iVar13 = *(int *)(iVar7 + 0xc);
    }
    piVar15 = aiStack_c4;
    if ((iVar7 != 0 && iVar13 != 0) &&
       (UIControl::set_Visible(iVar13,1,0), piVar15 = aiStack_c4, *(int *)(iVar6 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_9c,0x1f);
      iVar7 = (*(code *)*puStack_98)(uStack_9c,piVar8);
      iVar13 = 0;
      if (iVar7 != 0) {
        iVar13 = *(int *)(iVar7 + 0xc);
      }
      piVar15 = aiStack_c4;
      if (iVar7 != 0 && iVar13 != 0) {
        aiStack_c4[0] = 0;
        UIImage::SetTexture(iVar13,extraout_r2_01,extraout_r3,uStack_74);
        piVar15 = aiStack_c4;
        if (*(int *)(iVar6 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_9c,0x1f);
          iVar7 = (*(code *)*puStack_98)(uStack_9c,piVar8);
          iVar13 = extraout_r2_02;
          if (iVar7 != 0) {
            iVar13 = *(int *)(iVar6 + 0x3c);
          }
          piVar15 = aiStack_c4;
          if (iVar7 != 0 && iVar13 != 0) {
            iVar5 = *(int *)(iVar7 + 0xc);
            func_0x00e97d5c(&uStack_9c,0x1f);
            uVar17 = (*(code *)*puStack_98)(uStack_9c,piVar8);
            iVar13 = (int)((ulonglong)uVar17 >> 0x20);
            iVar7 = (int)uVar17;
            if (iVar7 != 0) {
              iVar13 = *(int *)(iVar7 + 0x14);
            }
            piVar15 = aiStack_c4;
            if ((iVar7 != 0 && iVar13 != 0) &&
               (UIImage::get_Rect(&uStack_ac,iVar13,0), piVar15 = aiStack_c4, iVar5 != 0)) {
              aiStack_c4[0] = iStack_a0;
              aiStack_c4[1] = 0;
              UIImage::set_Rect(iVar5,uStack_ac,uStack_a8,uStack_a4);
              param_3 = iStack_a0;
              piVar15 = aiStack_c4;
              if (*(int *)(iVar6 + 0x3c) != 0) {
                func_0x00e97d5c(&uStack_9c,0x1f);
                iVar5 = (*(code *)*puStack_98)(uStack_9c,piVar8);
                piVar15 = aiStack_c4;
                if (*(int *)(iVar6 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_9c,0x1f);
                  uVar17 = (*(code *)*puStack_98)(uStack_9c,piVar8);
                  iVar13 = (int)((ulonglong)uVar17 >> 0x20);
                  iVar7 = (int)uVar17;
                  if (iVar7 != 0) {
                    iVar13 = *(int *)(iVar7 + 0xc);
                  }
                  piVar15 = aiStack_c4;
                  if (iVar7 != 0 && iVar13 != 0) {
                    piVar8 = aiStack_c4 + 2;
                    UIImage::GetObjectRect(piVar8,iVar13,0);
                    *(int *)(iVar5 + 0x1c) = aiStack_c4[2];
                    *(undefined4 *)(iVar5 + 0x20) = uStack_b8;
                    *(undefined4 *)(iVar5 + 0x24) = uStack_b4;
                    *(undefined4 *)(iVar5 + 0x28) = uStack_b0;
                    piVar15 = &uStack_94;
                    if (iVar5 != 0) {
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
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar13 = (int)uVar17;
  piVar15[-1] = 0x27ca19;
  piVar15[-2] = (int)&pppiStack_7c;
  piVar15[-3] = iVar5;
  piVar15[-4] = iVar6;
  piVar15[-5] = (int)piVar8;
  piVar15[-6] = param_3;
  piVar15[-7] = extraout_r3;
  *(undefined8 *)(piVar15 + -9) = unaff_d10;
  *(undefined8 *)(piVar15 + -0xb) = unaff_d8;
  if (*(int *)(iVar13 + 0x3c) != 0) {
    func_0x00e97d5c(piVar15 + -0xd,0x1f);
    iVar6 = (**(code **)piVar15[-0xc])(piVar15[-0xd],uVar4);
    iVar5 = extraout_r2_04;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar13 + 0x3c);
    }
    if (iVar6 != 0 && iVar5 != 0) {
      param_3 = *(int *)(iVar6 + 0xc);
      func_0x00e97d5c(piVar15 + -0xd,0x1f);
      iVar5 = (**(code **)piVar15[-0xc])(piVar15[-0xd],uVar4);
      if ((iVar5 != 0) &&
         (piVar8 = (int *)UnityEngine.Rect::get_width(iVar5 + 0x1c,0), *(int *)(iVar13 + 0x3c) != 0)
         ) {
        func_0x00e97d5c(piVar15 + -0xd,0x1f);
        iVar5 = (**(code **)piVar15[-0xc])(piVar15[-0xd],uVar4);
        if (iVar5 != 0) {
          unaff_d10 = CONCAT44(piVar8,piVar8);
          piVar8 = (int *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_03,extraout_r2_03);
          uVar9 = UnityEngine.Rect::get_height(iVar5 + 0x1c,0);
          uVar17 = FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          uVar16 = FloatVectorMult(CONCAT44(uVar9,uVar9),unaff_d8,2,0x20);
          piVar15[-0xe] = 0;
          piVar15[-0xf] = 0;
          UnityEngine.Vector2::_ctor(piVar15 + -0xf,(int)uVar17,(int)uVar16,0);
          if (param_3 != 0) {
            UIImage::SetSize(param_3,piVar15[-0xf],piVar15[-0xe],0);
            return;
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  piVar15[-0x10] = 0x27cae7;
  piVar15[-0x11] = (int)(piVar15 + -2);
  piVar15[-0x12] = iVar13;
  piVar15[-0x13] = (int)piVar8;
  piVar15[-0x14] = 0;
  piVar15[-0x15] = param_3;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(piVar15 + -0x17,0x1f);
    iVar6 = (**(code **)piVar15[-0x16])(piVar15[-0x17],uVar9);
    iVar13 = 0;
    if (iVar6 != 0) {
      iVar13 = *(int *)(iVar6 + 0xc);
    }
    if ((iVar6 != 0 && iVar13 != 0) &&
       (UIControl::set_Visible(iVar13,0,0), *(int *)(iVar5 + 0x3c) != 0)) {
      func_0x00e97d5c(piVar15 + -0x17,0x1f);
      iVar6 = (**(code **)piVar15[-0x16])(piVar15[-0x17],uVar9);
      iVar13 = 0;
      if (iVar6 != 0) {
        iVar13 = *(int *)(iVar6 + 0xc);
      }
      if ((iVar6 != 0 && iVar13 != 0) && (UIImage::Free(iVar13,0), *(int *)(iVar5 + 0x3c) != 0)) {
        func_0x00e97d5c(piVar15 + -0x17,0x1f);
        iVar6 = (**(code **)piVar15[-0x16])(piVar15[-0x17],uVar9);
        iVar13 = extraout_r2_05;
        if (iVar6 != 0) {
          iVar13 = *(int *)(iVar5 + 0x3c);
        }
        if (iVar6 != 0 && iVar13 != 0) {
          iVar5 = *(int *)(iVar6 + 0xc);
          func_0x00e97d5c(piVar15 + -0x17,0x1f);
          uVar17 = (**(code **)piVar15[-0x16])(piVar15[-0x17],uVar9);
          iVar13 = (int)((ulonglong)uVar17 >> 0x20);
          iVar6 = (int)uVar17;
          if (iVar6 != 0) {
            iVar13 = *(int *)(iVar6 + 0x14);
          }
          if ((iVar6 != 0 && iVar13 != 0) &&
             (UIImage::get_Rect(piVar15 + -0x1b,iVar13,0), iVar5 != 0)) {
            piVar15[-0x1d] = piVar15[-0x18];
            piVar15[-0x1c] = 0;
            UIImage::set_Rect(iVar5,piVar15[-0x1b],piVar15[-0x1a],piVar15[-0x19]);
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  piVar15[-0x1e] = 0x27cbb3;
  piVar15[-0x1f] = (int)(piVar15 + -0x11);
  piVar15[-0x20] = uVar4;
  piVar15[-0x21] = iVar5;
  piVar15[-0x22] = uVar9;
  piVar15[-0x23] = 0;
  piVar15[-0x24] = param_3;
  piVar15[-0x25] = extraout_r2_03;
  puVar12 = (undefined8 *)((uint)(piVar15 + -0x35) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  puVar12[5] = unaff_d13;
  puVar12[6] = unaff_d14;
  puVar12[7] = unaff_d15;
  iVar5 = _DAT_0027d238;
  *(undefined4 *)((int)puVar12 - 0x44) = uVar10;
  cVar3 = cRam0141ee58;
  uVar1 = _DAT_0027d23c;
  *(undefined **)((int)puVar12 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar12 + -3) = iVar5 + 0x27cbf0;
  *(int **)((int)puVar12 - 0x14) = piVar15 + -0x1f;
  *(undefined8 **)((int)puVar12 - 0xc) = puVar12 + -0x28;
  *(uint *)(puVar12 + -2) = (uVar1 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((int)puVar12 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = (undefined4 *)((int)puVar12 - 0x7c);
  *(undefined4 *)((int)puVar12 - 0x8c) = 0;
  *(undefined4 *)(puVar12 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar12 - 0x84) = uVar9;
  *(undefined4 *)(puVar12 + -0x10) = uVar10;
  *(undefined4 *)((int)puVar12 - 0x9c) = 0;
  *(undefined4 *)(puVar12 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar12 - 0x94) = uVar9;
  *(undefined4 *)(puVar12 + -0x12) = uVar10;
  *puVar14 = 0;
  *(undefined4 *)(puVar12 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar12 - 0x74) = uVar9;
  *(undefined4 *)(puVar12 + -0xe) = uVar10;
  *(undefined4 *)((int)puVar12 - 0xac) = 0;
  *(undefined4 *)(puVar12 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar12 - 0xa4) = uVar9;
  *(undefined4 *)(puVar12 + -0x14) = uVar10;
  uVar4 = *(undefined4 *)((int)puVar12 - 0x44);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  UIPanelX::Draw(uVar4,0);
  uVar4 = *(undefined4 *)((int)puVar12 - 0x44);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar5 = UIControl::get_Visible(uVar4,0);
  puVar2 = PTR_DAT_0127f418;
  if (iVar5 != 1) goto LAB_0027d1ee;
  iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x3c);
  if (iVar5 != 0) {
    *(undefined **)((int)puVar12 - 300) = PTR_DAT_0127f418;
    uVar4 = *(undefined4 *)puVar2;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar12 - 0xbcU),iVar5,uVar4);
    uVar4 = *(undefined4 *)(puVar12 + -0x17);
    uVar9 = *(undefined4 *)((int)puVar12 - 0xb4);
    uVar10 = *(undefined4 *)(puVar12 + -0x16);
    *puVar14 = *(undefined4 *)((int)puVar12 - 0xbcU);
    *(undefined4 *)(puVar12 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar12 - 0x74) = uVar9;
    *(undefined4 *)(puVar12 + -0xe) = uVar10;
    *(undefined **)(puVar12 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar12 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      uVar4 = **(undefined4 **)(puVar12 + -0x24);
      *(undefined4 *)(puVar12 + -6) = 6;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar12 - 0x7c,uVar4);
      if (iVar5 != 1) break;
      uVar4 = **(undefined4 **)((int)puVar12 - 0x124);
      *(undefined4 *)(puVar12 + -6) = 7;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((int)puVar12 - 0x7c,uVar4);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar12 + -6) = 1;
        func_0x00e899f0();
        iVar5 = extraout_r1;
      }
      iVar13 = *(int *)(iVar5 + 0x10);
      if (iVar13 != 0) {
        *(int *)(puVar12 + -0x25) = iVar5;
        *(undefined4 *)(puVar12 + -6) = 2;
        iVar5 = UIControl::get_Visible(iVar13,0);
        if (iVar5 == 1) {
          if (*(int *)(*(int *)(puVar12 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar12 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar12 + -6) = 4;
          func_0x00e97d5c((int)puVar12 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar12 - 0x6c);
          pcVar11 = (code *)**(undefined4 **)(puVar12 + -0xd);
          *(undefined4 *)(puVar12 + -6) = 5;
          (*pcVar11)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar12 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar12 + -0xf);
    uVar9 = *(undefined4 *)((int)puVar12 - 0x74);
    uVar10 = *(undefined4 *)(puVar12 + -0xe);
    puVar14 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar12 - 0xcc) = *(undefined4 *)((int)puVar12 - 0x7c);
    *(undefined4 *)(puVar12 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar12 - 0xc4) = uVar9;
    *(undefined4 *)(puVar12 + -0x18) = uVar10;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar4);
    if (iVar5 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar12 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
    pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    (*pcVar11)(uVar4);
    *(undefined4 *)(puVar12 + -8) = 0;
    iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x3c);
    if (iVar5 != 0) {
      uVar4 = **(undefined4 **)((int)puVar12 - 300);
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar12 - 0xdcU),iVar5,uVar4);
      uVar4 = *(undefined4 *)(puVar12 + -0x1b);
      uVar9 = *(undefined4 *)((int)puVar12 - 0xd4);
      uVar10 = *(undefined4 *)(puVar12 + -0x1a);
      *(undefined4 *)((int)puVar12 - 0x8c) = *(undefined4 *)((int)puVar12 - 0xdcU);
      *(undefined4 *)(puVar12 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar12 - 0x84) = uVar9;
      *(undefined4 *)(puVar12 + -0x10) = uVar10;
      while( true ) {
        uVar4 = **(undefined4 **)(puVar12 + -0x24);
        *(undefined4 *)(puVar12 + -6) = 0xe;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar12 - 0x8c,uVar4);
        puVar2 = PTR_DAT_0127f390;
        if (iVar5 != 1) break;
        uVar4 = **(undefined4 **)((int)puVar12 - 0x124);
        *(undefined4 *)(puVar12 + -6) = 0xf;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar12 - 0x8c,uVar4);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar12 + -6) = 8;
          func_0x00e899f0();
          iVar5 = extraout_r1_00;
        }
        uVar17 = CONCAT44(iVar5,*(int *)(iVar5 + 0x14));
        if (*(int *)(iVar5 + 0x14) == 0) {
          *(undefined4 *)(puVar12 + -6) = 9;
          uVar17 = func_0x00e899f0();
        }
        *(int *)(puVar12 + -0x25) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)(puVar12 + -6) = 10;
        iVar5 = UIControl::get_Visible((int)uVar17,0);
        if (iVar5 != 0) {
          if (*(int *)(*(int *)(puVar12 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar12 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar12 + -6) = 0xc;
          func_0x00e97d5c((int)puVar12 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar12 - 100);
          pcVar11 = (code *)**(undefined4 **)(puVar12 + -0xc);
          *(undefined4 *)(puVar12 + -6) = 0xd;
          (*pcVar11)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar12 + -0x11);
      uVar9 = *(undefined4 *)((int)puVar12 - 0x84);
      uVar10 = *(undefined4 *)(puVar12 + -0x10);
      puVar14 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar12 - 0xec) = *(undefined4 *)((int)puVar12 - 0x8c);
      *(undefined4 *)(puVar12 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar12 - 0xe4) = uVar9;
      *(undefined4 *)(puVar12 + -0x1c) = uVar10;
      uVar4 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      iVar5 = func_0x00e91990(uVar4);
      if (iVar5 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar12 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
      pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      (*pcVar11)(uVar4);
      *(undefined4 *)((int)puVar12 - 0x3c) = 0;
      iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x54);
      if (iVar5 != 0) {
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        iVar5 = UIControl::get_Id(iVar5,0);
        if (-1 < iVar5) {
          if (*(int *)(*(int *)((int)puVar12 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar12 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
          pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          (*pcVar11)(uVar4);
        }
      }
      iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x3c);
      if (iVar5 != 0) {
        uVar4 = **(undefined4 **)((int)puVar12 - 300);
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar12 - 0xfcU),iVar5,uVar4);
        uVar4 = *(undefined4 *)(puVar12 + -0x1f);
        uVar9 = *(undefined4 *)((int)puVar12 - 0xf4);
        uVar10 = *(undefined4 *)(puVar12 + -0x1e);
        *(undefined4 *)((int)puVar12 - 0x9c) = *(undefined4 *)((int)puVar12 - 0xfcU);
        *(undefined4 *)(puVar12 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar12 - 0x94) = uVar9;
        *(undefined4 *)(puVar12 + -0x12) = uVar10;
        while( true ) {
          uVar4 = **(undefined4 **)(puVar12 + -0x24);
          *(undefined4 *)(puVar12 + -6) = 0x16;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar12 - 0x9c,uVar4);
          puVar2 = PTR_DAT_0127f390;
          if (iVar5 != 1) break;
          uVar4 = **(undefined4 **)((int)puVar12 - 0x124);
          *(undefined4 *)(puVar12 + -6) = 0x17;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar12 - 0x9c,uVar4);
          if (iVar5 == 0) {
            *(undefined4 *)(puVar12 + -6) = 0x10;
            func_0x00e899f0();
            iVar5 = extraout_r1_01;
          }
          uVar17 = CONCAT44(iVar5,*(int *)(iVar5 + 0xc));
          if (*(int *)(iVar5 + 0xc) == 0) {
            *(undefined4 *)(puVar12 + -6) = 0x11;
            uVar17 = func_0x00e899f0();
          }
          *(int *)(puVar12 + -0x25) = (int)((ulonglong)uVar17 >> 0x20);
          *(undefined4 *)(puVar12 + -6) = 0x12;
          iVar5 = UIControl::get_Visible((int)uVar17,0);
          if (iVar5 != 0) {
            if (*(int *)(*(int *)(puVar12 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar12 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar12 + -6) = 0x14;
            func_0x00e97d5c((int)puVar12 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar12 - 0x5c);
            pcVar11 = (code *)**(undefined4 **)(puVar12 + -0xb);
            *(undefined4 *)(puVar12 + -6) = 0x15;
            (*pcVar11)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar12 + -0x13);
        uVar9 = *(undefined4 *)((int)puVar12 - 0x94);
        uVar10 = *(undefined4 *)(puVar12 + -0x12);
        puVar14 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar12 - 0x10c) = *(undefined4 *)((int)puVar12 - 0x9c);
        *(undefined4 *)(puVar12 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar12 - 0x104) = uVar9;
        *(undefined4 *)(puVar12 + -0x20) = uVar10;
        uVar4 = *(undefined4 *)puVar2;
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        iVar5 = func_0x00e91990(uVar4);
        if (iVar5 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar12 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
        pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        (*pcVar11)(uVar4);
        *(undefined4 *)(puVar12 + -7) = 0;
        iVar5 = *(int *)(*(int *)((int)puVar12 - 0x44) + 0x3c);
        if (iVar5 != 0) {
          uVar4 = **(undefined4 **)((int)puVar12 - 300);
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((int)puVar12 - 0xac,iVar5,uVar4);
          while( true ) {
            uVar4 = **(undefined4 **)(puVar12 + -0x24);
            *(undefined4 *)(puVar12 + -6) = 0x1d;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar12 - 0xac,uVar4);
            if (iVar5 != 1) break;
            uVar4 = **(undefined4 **)((int)puVar12 - 0x124);
            *(undefined4 *)(puVar12 + -6) = 0x1e;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar12 - 0xac,uVar4);
            if (iVar5 == 0) {
              *(undefined4 *)(puVar12 + -6) = 0x18;
              func_0x00e899f0();
              iVar5 = extraout_r1_02;
            }
            iVar13 = *(int *)(iVar5 + 0x2c);
            if (iVar13 != 0) {
              *(int *)(puVar12 + -0x25) = iVar5;
              *(undefined4 *)(puVar12 + -6) = 0x19;
              iVar5 = UIControl::get_Visible(iVar13,0);
              if (iVar5 == 1) {
                if (*(int *)(*(int *)(puVar12 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar12 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar12 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar12 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar12 - 0x54);
                pcVar11 = (code *)**(undefined4 **)(puVar12 + -10);
                *(undefined4 *)(puVar12 + -6) = 0x1c;
                (*pcVar11)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar12 + -0x15);
          uVar9 = *(undefined4 *)((int)puVar12 - 0xa4);
          uVar10 = *(undefined4 *)(puVar12 + -0x14);
          puVar14 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar12 - 0x11c) = *(undefined4 *)((int)puVar12 - 0xac);
          *(undefined4 *)(puVar12 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar12 - 0x114) = uVar9;
          *(undefined4 *)(puVar12 + -0x22) = uVar10;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          iVar5 = func_0x00e91990(uVar4);
          if (iVar5 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar12 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar12 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar12 - 0x4c);
            pcVar11 = (code *)**(undefined4 **)(puVar12 + -9);
            *(undefined4 *)(puVar12 + -6) = 0xffffffff;
            (*pcVar11)(uVar4);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar12 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar12 + -6) = puVar14;
  func_0x00e899f0();
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar12 + -0x26));
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetGridTexturePosition (UIDragGrid_o* __this, int32_t fromID, int32_t toID, const MethodInfo* method);
// RVA 0x278834

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::SetGridTexturePosition(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int iVar9;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  code *pcVar10;
  int extraout_r3;
  int iVar11;
  int unaff_r10;
  int unaff_r11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar14;
  int aiStack_a0 [3];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar4 = (*(code *)*puStack_20)(uStack_24,param_2);
    iVar9 = extraout_r2;
    if (iVar4 != 0) {
      iVar9 = *(int *)(param_1 + 0x3c);
    }
    if (iVar4 != 0 && iVar9 != 0) {
      iVar11 = *(int *)(iVar4 + 0xc);
      func_0x00e97d5c(&uStack_24,0x1f);
      uVar14 = (*(code *)*puStack_20)(uStack_24,param_3);
      iVar9 = (int)((ulonglong)uVar14 >> 0x20);
      iVar4 = (int)uVar14;
      if (iVar4 != 0) {
        iVar9 = *(int *)(iVar4 + 8);
      }
      if (iVar4 != 0 && iVar9 != 0) {
        unaff_r11 = 0;
        UIControl::get_Rect(&uStack_34,iVar9,0);
        if (iVar11 != 0) {
          uStack_3c = uStack_28;
          uStack_38 = 0;
          UIImage::set_Rect(iVar11,uStack_34,uStack_30,uStack_2c);
          return;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uStack_40 = 0x27c8af;
  uStack_48 = param_3;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar14 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,(int)((ulonglong)uVar14 >> 0x20));
    iVar9 = 0;
    if (iVar4 != 0) {
      iVar9 = *(int *)(iVar4 + 0xc);
    }
    if (iVar4 != 0 && iVar9 != 0) {
      UIControl::set_Visible(iVar9,0,0);
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  piVar6 = (int *)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  uStack_54 = 0x27c8e9;
  iVar9 = extraout_r2_00;
  piVar12 = aiStack_a0;
  ppiStack_58 = &piStack_44;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_78,0x1f);
    iVar5 = (*(code *)*puStack_74)(uStack_78,piVar6);
    iVar11 = 0;
    if (iVar5 != 0) {
      iVar11 = *(int *)(iVar5 + 0xc);
    }
    piVar12 = aiStack_a0;
    if ((iVar5 != 0 && iVar11 != 0) &&
       (UIControl::set_Visible(iVar11,1,0), piVar12 = aiStack_a0, *(int *)(iVar4 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_78,0x1f);
      iVar5 = (*(code *)*puStack_74)(uStack_78,piVar6);
      iVar11 = 0;
      if (iVar5 != 0) {
        iVar11 = *(int *)(iVar5 + 0xc);
      }
      piVar12 = aiStack_a0;
      if (iVar5 != 0 && iVar11 != 0) {
        aiStack_a0[0] = 0;
        UIImage::SetTexture(iVar11,extraout_r2_00,extraout_r3,uStack_50);
        piVar12 = aiStack_a0;
        if (*(int *)(iVar4 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_78,0x1f);
          iVar5 = (*(code *)*puStack_74)(uStack_78,piVar6);
          iVar11 = extraout_r2_01;
          if (iVar5 != 0) {
            iVar11 = *(int *)(iVar4 + 0x3c);
          }
          piVar12 = aiStack_a0;
          if (iVar5 != 0 && iVar11 != 0) {
            iVar9 = *(int *)(iVar5 + 0xc);
            func_0x00e97d5c(&uStack_78,0x1f);
            uVar14 = (*(code *)*puStack_74)(uStack_78,piVar6);
            iVar11 = (int)((ulonglong)uVar14 >> 0x20);
            iVar5 = (int)uVar14;
            if (iVar5 != 0) {
              iVar11 = *(int *)(iVar5 + 0x14);
            }
            piVar12 = aiStack_a0;
            if (iVar5 != 0 && iVar11 != 0) {
              unaff_r11 = 0;
              UIImage::get_Rect(&uStack_88,iVar11,0);
              piVar12 = aiStack_a0;
              if (iVar9 != 0) {
                aiStack_a0[0] = iStack_7c;
                aiStack_a0[1] = 0;
                UIImage::set_Rect(iVar9,uStack_88,uStack_84,uStack_80);
                unaff_r10 = iStack_7c;
                piVar12 = aiStack_a0;
                if (*(int *)(iVar4 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_78,0x1f);
                  iVar9 = (*(code *)*puStack_74)(uStack_78,piVar6);
                  piVar12 = aiStack_a0;
                  if (*(int *)(iVar4 + 0x3c) != 0) {
                    func_0x00e97d5c(&uStack_78,0x1f);
                    uVar14 = (*(code *)*puStack_74)(uStack_78,piVar6);
                    iVar11 = (int)((ulonglong)uVar14 >> 0x20);
                    iVar5 = (int)uVar14;
                    if (iVar5 != 0) {
                      iVar11 = *(int *)(iVar5 + 0xc);
                    }
                    piVar12 = aiStack_a0;
                    if (iVar5 != 0 && iVar11 != 0) {
                      piVar6 = aiStack_a0 + 2;
                      UIImage::GetObjectRect(piVar6,iVar11,0);
                      *(int *)(iVar9 + 0x1c) = aiStack_a0[2];
                      *(undefined4 *)(iVar9 + 0x20) = uStack_94;
                      *(undefined4 *)(iVar9 + 0x24) = uStack_90;
                      *(undefined4 *)(iVar9 + 0x28) = uStack_8c;
                      piVar12 = aiStack_a0 + 0xc;
                      if (iVar9 != 0) {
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
  uVar14 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  iVar11 = (int)uVar14;
  piVar12[-1] = 0x27ca19;
  piVar12[-2] = (int)&ppiStack_58;
  piVar12[-3] = iVar9;
  piVar12[-4] = iVar4;
  piVar12[-5] = (int)piVar6;
  piVar12[-6] = unaff_r10;
  piVar12[-7] = extraout_r3;
  *(undefined8 *)(piVar12 + -9) = unaff_d10;
  *(undefined8 *)(piVar12 + -0xb) = unaff_d8;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    func_0x00e97d5c(piVar12 + -0xd,0x1f);
    iVar4 = (**(code **)piVar12[-0xc])(piVar12[-0xd],iVar5);
    iVar9 = extraout_r2_03;
    if (iVar4 != 0) {
      iVar9 = *(int *)(iVar11 + 0x3c);
    }
    if (iVar4 != 0 && iVar9 != 0) {
      unaff_r10 = *(int *)(iVar4 + 0xc);
      func_0x00e97d5c(piVar12 + -0xd,0x1f);
      iVar9 = (**(code **)piVar12[-0xc])(piVar12[-0xd],iVar5);
      if ((iVar9 != 0) &&
         (piVar6 = (int *)UnityEngine.Rect::get_width(iVar9 + 0x1c,0), *(int *)(iVar11 + 0x3c) != 0)
         ) {
        func_0x00e97d5c(piVar12 + -0xd,0x1f);
        iVar9 = (**(code **)piVar12[-0xc])(piVar12[-0xd],iVar5);
        if (iVar9 != 0) {
          unaff_d10 = CONCAT44(piVar6,piVar6);
          piVar6 = (int *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_02,extraout_r2_02);
          uVar7 = UnityEngine.Rect::get_height(iVar9 + 0x1c,0);
          uVar14 = FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          uVar13 = FloatVectorMult(CONCAT44(uVar7,uVar7),unaff_d8,2,0x20);
          piVar12[-0xe] = 0;
          piVar12[-0xf] = 0;
          UnityEngine.Vector2::_ctor(piVar12 + -0xf,(int)uVar14,(int)uVar13,0);
          if (unaff_r10 != 0) {
            UIImage::SetSize(unaff_r10,piVar12[-0xf],piVar12[-0xe],0);
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  piVar12[-0x10] = 0x27cae7;
  piVar12[-0x11] = (int)(piVar12 + -2);
  piVar12[-0x12] = iVar11;
  piVar12[-0x13] = (int)piVar6;
  piVar12[-0x14] = unaff_r11;
  piVar12[-0x15] = unaff_r10;
  if (*(int *)(iVar9 + 0x3c) != 0) {
    func_0x00e97d5c(piVar12 + -0x17,0x1f);
    iVar8 = (**(code **)piVar12[-0x16])(piVar12[-0x17],iVar4);
    iVar11 = 0;
    if (iVar8 != 0) {
      iVar11 = *(int *)(iVar8 + 0xc);
    }
    if ((iVar8 != 0 && iVar11 != 0) &&
       (UIControl::set_Visible(iVar11,0,0), *(int *)(iVar9 + 0x3c) != 0)) {
      func_0x00e97d5c(piVar12 + -0x17,0x1f);
      iVar8 = (**(code **)piVar12[-0x16])(piVar12[-0x17],iVar4);
      iVar11 = 0;
      if (iVar8 != 0) {
        iVar11 = *(int *)(iVar8 + 0xc);
      }
      if ((iVar8 != 0 && iVar11 != 0) && (UIImage::Free(iVar11,0), *(int *)(iVar9 + 0x3c) != 0)) {
        func_0x00e97d5c(piVar12 + -0x17,0x1f);
        iVar8 = (**(code **)piVar12[-0x16])(piVar12[-0x17],iVar4);
        iVar11 = extraout_r2_04;
        if (iVar8 != 0) {
          iVar11 = *(int *)(iVar9 + 0x3c);
        }
        if (iVar8 != 0 && iVar11 != 0) {
          iVar9 = *(int *)(iVar8 + 0xc);
          func_0x00e97d5c(piVar12 + -0x17,0x1f);
          uVar14 = (**(code **)piVar12[-0x16])(piVar12[-0x17],iVar4);
          iVar11 = (int)((ulonglong)uVar14 >> 0x20);
          iVar8 = (int)uVar14;
          if (iVar8 != 0) {
            iVar11 = *(int *)(iVar8 + 0x14);
          }
          if (iVar8 != 0 && iVar11 != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect(piVar12 + -0x1b,iVar11,0);
            if (iVar9 != 0) {
              piVar12[-0x1d] = piVar12[-0x18];
              piVar12[-0x1c] = 0;
              UIImage::set_Rect(iVar9,piVar12[-0x1b],piVar12[-0x1a],piVar12[-0x19]);
              return;
            }
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  piVar12[-0x1e] = 0x27cbb3;
  piVar12[-0x1f] = (int)(piVar12 + -0x11);
  piVar12[-0x20] = iVar5;
  piVar12[-0x21] = iVar9;
  piVar12[-0x22] = iVar4;
  piVar12[-0x23] = unaff_r11;
  piVar12[-0x24] = unaff_r10;
  piVar12[-0x25] = extraout_r2_02;
  *(undefined8 *)(piVar12 + -0x38) = unaff_d8;
  *(undefined8 *)(piVar12 + -0x36) = unaff_d9;
  *(undefined8 *)(piVar12 + -0x34) = unaff_d10;
  *(undefined8 *)(piVar12 + -0x32) = unaff_d11;
  *(undefined8 *)(piVar12 + -0x30) = unaff_d12;
  *(undefined8 *)(piVar12 + -0x2e) = unaff_d13;
  *(undefined8 *)(piVar12 + -0x2c) = unaff_d14;
  *(undefined8 *)(piVar12 + -0x2a) = unaff_d15;
  iVar9 = _DAT_0027d238;
  piVar12[-0x49] = iVar11;
  cVar3 = cRam0141ee58;
  uVar1 = _DAT_0027d23c;
  piVar12[-0x3f] = (int)PTR____gxx_personality_sj0_0127c070;
  piVar12[-0x3e] = iVar9 + 0x27cbf0;
  piVar12[-0x3d] = (int)(piVar12 + -0x1f);
  piVar12[-0x3b] = (int)(piVar12 + -0x88);
  piVar12[-0x3c] = (uVar1 | 1) + 0x27cc04;
  __Unwind_SjLj_Register(piVar12 + -0x45);
  if (cVar3 == '\0') {
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar7;
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar7;
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar7;
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar7;
    cRam0141ee58 = '\x01';
  }
  iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar11 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = piVar12 + -0x57;
  piVar12[-0x5b] = 0;
  piVar12[-0x5a] = iVar9;
  piVar12[-0x59] = iVar4;
  piVar12[-0x58] = iVar11;
  piVar12[-0x5f] = 0;
  piVar12[-0x5e] = iVar9;
  piVar12[-0x5d] = iVar4;
  piVar12[-0x5c] = iVar11;
  *piVar6 = 0;
  piVar12[-0x56] = iVar9;
  piVar12[-0x55] = iVar4;
  piVar12[-0x54] = iVar11;
  piVar12[-99] = 0;
  piVar12[-0x62] = iVar9;
  piVar12[-0x61] = iVar4;
  piVar12[-0x60] = iVar11;
  piVar12[-0x44] = -1;
  UIPanelX::Draw(piVar12[-0x49],0);
  piVar12[-0x44] = -1;
  iVar9 = UIControl::get_Visible(piVar12[-0x49],0);
  puVar2 = PTR_DAT_0127f418;
  if (iVar9 != 1) goto LAB_0027d1ee;
  iVar9 = *(int *)(piVar12[-0x49] + 0x3c);
  if (iVar9 != 0) {
    piVar12[-0x83] = (int)PTR_DAT_0127f418;
    uVar7 = *(undefined4 *)puVar2;
    piVar12[-0x44] = -1;
    System.Collections.Generic.List<Cookie>::GetEnumerator(piVar12 + -0x67,iVar9,uVar7);
    *piVar6 = piVar12[-0x67];
    piVar12[-0x56] = piVar12[-0x66];
    piVar12[-0x55] = piVar12[-0x65];
    piVar12[-0x54] = piVar12[-100];
    piVar12[-0x80] = (int)PTR_DAT_0127f2f0;
    piVar12[-0x81] = (int)PTR_DAT_0127f340;
    while( true ) {
      uVar7 = *(undefined4 *)piVar12[-0x80];
      piVar12[-0x44] = 6;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (piVar12 + -0x57,uVar7);
      if (iVar9 != 1) break;
      uVar7 = *(undefined4 *)piVar12[-0x81];
      piVar12[-0x44] = 7;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (piVar12 + -0x57,uVar7);
      if (iVar9 == 0) {
        piVar12[-0x44] = 1;
        func_0x00e899f0();
        iVar9 = extraout_r1;
      }
      iVar4 = *(int *)(iVar9 + 0x10);
      if (iVar4 != 0) {
        piVar12[-0x82] = iVar9;
        piVar12[-0x44] = 2;
        iVar9 = UIControl::get_Visible(iVar4,0);
        if (iVar9 == 1) {
          if (*(int *)(piVar12[-0x82] + 0x10) == 0) {
            piVar12[-0x44] = 3;
            func_0x00e899f0();
          }
          piVar12[-0x44] = 4;
          func_0x00e97d5c(piVar12 + -0x53,5);
          pcVar10 = *(code **)piVar12[-0x52];
          piVar12[-0x44] = 5;
          (*pcVar10)(piVar12[-0x53]);
        }
      }
    }
    piVar12[-0x84] = 0;
    piVar6 = (int *)0xffffffff;
    piVar12[-0x6b] = piVar12[-0x57];
    piVar12[-0x6a] = piVar12[-0x56];
    piVar12[-0x69] = piVar12[-0x55];
    piVar12[-0x68] = piVar12[-0x54];
    uVar7 = *(undefined4 *)PTR_DAT_0127f390;
    piVar12[-0x44] = -1;
    iVar9 = func_0x00e91990(uVar7);
    if (iVar9 == 0) goto LAB_0027d21c;
    uVar7 = *(undefined4 *)PTR_DAT_0127c314;
    piVar12[-0x44] = -1;
    func_0x00e97d9c(piVar12 + -0x4b,0,uVar7);
    pcVar10 = *(code **)piVar12[-0x4a];
    piVar12[-0x44] = -1;
    (*pcVar10)(piVar12[-0x4b]);
    piVar12[-0x48] = 0;
    iVar9 = *(int *)(piVar12[-0x49] + 0x3c);
    if (iVar9 != 0) {
      uVar7 = *(undefined4 *)piVar12[-0x83];
      piVar12[-0x44] = -1;
      System.Collections.Generic.List<Cookie>::GetEnumerator(piVar12 + -0x6f,iVar9,uVar7);
      piVar12[-0x5b] = piVar12[-0x6f];
      piVar12[-0x5a] = piVar12[-0x6e];
      piVar12[-0x59] = piVar12[-0x6d];
      piVar12[-0x58] = piVar12[-0x6c];
      while( true ) {
        uVar7 = *(undefined4 *)piVar12[-0x80];
        piVar12[-0x44] = 0xe;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (piVar12 + -0x5b,uVar7);
        puVar2 = PTR_DAT_0127f390;
        if (iVar9 != 1) break;
        uVar7 = *(undefined4 *)piVar12[-0x81];
        piVar12[-0x44] = 0xf;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (piVar12 + -0x5b,uVar7);
        if (iVar9 == 0) {
          piVar12[-0x44] = 8;
          func_0x00e899f0();
          iVar9 = extraout_r1_00;
        }
        uVar14 = CONCAT44(iVar9,*(int *)(iVar9 + 0x14));
        if (*(int *)(iVar9 + 0x14) == 0) {
          piVar12[-0x44] = 9;
          uVar14 = func_0x00e899f0();
        }
        piVar12[-0x82] = (int)((ulonglong)uVar14 >> 0x20);
        piVar12[-0x44] = 10;
        iVar9 = UIControl::get_Visible((int)uVar14,0);
        if (iVar9 != 0) {
          if (*(int *)(piVar12[-0x82] + 0x14) == 0) {
            piVar12[-0x44] = 0xb;
            func_0x00e899f0();
          }
          piVar12[-0x44] = 0xc;
          func_0x00e97d5c(piVar12 + -0x51,5);
          pcVar10 = *(code **)piVar12[-0x50];
          piVar12[-0x44] = 0xd;
          (*pcVar10)(piVar12[-0x51]);
        }
      }
      piVar6 = (int *)0xffffffff;
      piVar12[-0x73] = piVar12[-0x5b];
      piVar12[-0x72] = piVar12[-0x5a];
      piVar12[-0x71] = piVar12[-0x59];
      piVar12[-0x70] = piVar12[-0x58];
      uVar7 = *(undefined4 *)puVar2;
      piVar12[-0x44] = -1;
      iVar9 = func_0x00e91990(uVar7);
      if (iVar9 == 0) goto LAB_0027d21c;
      uVar7 = *(undefined4 *)PTR_DAT_0127c314;
      piVar12[-0x44] = -1;
      func_0x00e97d9c(piVar12 + -0x4b,0,uVar7);
      pcVar10 = *(code **)piVar12[-0x4a];
      piVar12[-0x44] = -1;
      (*pcVar10)(piVar12[-0x4b]);
      piVar12[-0x47] = 0;
      iVar9 = *(int *)(piVar12[-0x49] + 0x54);
      if (iVar9 != 0) {
        piVar12[-0x44] = -1;
        iVar9 = UIControl::get_Id(iVar9,0);
        if (-1 < iVar9) {
          if (*(int *)(piVar12[-0x49] + 0x54) == 0) goto LAB_0027d212;
          piVar12[-0x44] = -1;
          func_0x00e97d5c(piVar12 + -0x4b,5);
          pcVar10 = *(code **)piVar12[-0x4a];
          piVar12[-0x44] = -1;
          (*pcVar10)(piVar12[-0x4b]);
        }
      }
      iVar9 = *(int *)(piVar12[-0x49] + 0x3c);
      if (iVar9 != 0) {
        uVar7 = *(undefined4 *)piVar12[-0x83];
        piVar12[-0x44] = -1;
        System.Collections.Generic.List<Cookie>::GetEnumerator(piVar12 + -0x77,iVar9,uVar7);
        piVar12[-0x5f] = piVar12[-0x77];
        piVar12[-0x5e] = piVar12[-0x76];
        piVar12[-0x5d] = piVar12[-0x75];
        piVar12[-0x5c] = piVar12[-0x74];
        while( true ) {
          uVar7 = *(undefined4 *)piVar12[-0x80];
          piVar12[-0x44] = 0x16;
          iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (piVar12 + -0x5f,uVar7);
          puVar2 = PTR_DAT_0127f390;
          if (iVar9 != 1) break;
          uVar7 = *(undefined4 *)piVar12[-0x81];
          piVar12[-0x44] = 0x17;
          iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (piVar12 + -0x5f,uVar7);
          if (iVar9 == 0) {
            piVar12[-0x44] = 0x10;
            func_0x00e899f0();
            iVar9 = extraout_r1_01;
          }
          uVar14 = CONCAT44(iVar9,*(int *)(iVar9 + 0xc));
          if (*(int *)(iVar9 + 0xc) == 0) {
            piVar12[-0x44] = 0x11;
            uVar14 = func_0x00e899f0();
          }
          piVar12[-0x82] = (int)((ulonglong)uVar14 >> 0x20);
          piVar12[-0x44] = 0x12;
          iVar9 = UIControl::get_Visible((int)uVar14,0);
          if (iVar9 != 0) {
            if (*(int *)(piVar12[-0x82] + 0xc) == 0) {
              piVar12[-0x44] = 0x13;
              func_0x00e899f0();
            }
            piVar12[-0x44] = 0x14;
            func_0x00e97d5c(piVar12 + -0x4f,5);
            pcVar10 = *(code **)piVar12[-0x4e];
            piVar12[-0x44] = 0x15;
            (*pcVar10)(piVar12[-0x4f]);
          }
        }
        piVar6 = (int *)0xffffffff;
        piVar12[-0x7b] = piVar12[-0x5f];
        piVar12[-0x7a] = piVar12[-0x5e];
        piVar12[-0x79] = piVar12[-0x5d];
        piVar12[-0x78] = piVar12[-0x5c];
        uVar7 = *(undefined4 *)puVar2;
        piVar12[-0x44] = -1;
        iVar9 = func_0x00e91990(uVar7);
        if (iVar9 == 0) goto LAB_0027d21c;
        uVar7 = *(undefined4 *)PTR_DAT_0127c314;
        piVar12[-0x44] = -1;
        func_0x00e97d9c(piVar12 + -0x4b,0,uVar7);
        pcVar10 = *(code **)piVar12[-0x4a];
        piVar12[-0x44] = -1;
        (*pcVar10)(piVar12[-0x4b]);
        piVar12[-0x46] = 0;
        iVar9 = *(int *)(piVar12[-0x49] + 0x3c);
        if (iVar9 != 0) {
          uVar7 = *(undefined4 *)piVar12[-0x83];
          piVar12[-0x44] = -1;
          System.Collections.Generic.List<Cookie>::GetEnumerator(piVar12 + -99,iVar9,uVar7);
          while( true ) {
            uVar7 = *(undefined4 *)piVar12[-0x80];
            piVar12[-0x44] = 0x1d;
            iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (piVar12 + -99,uVar7);
            if (iVar9 != 1) break;
            uVar7 = *(undefined4 *)piVar12[-0x81];
            piVar12[-0x44] = 0x1e;
            iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (piVar12 + -99,uVar7);
            if (iVar9 == 0) {
              piVar12[-0x44] = 0x18;
              func_0x00e899f0();
              iVar9 = extraout_r1_02;
            }
            iVar4 = *(int *)(iVar9 + 0x2c);
            if (iVar4 != 0) {
              piVar12[-0x82] = iVar9;
              piVar12[-0x44] = 0x19;
              iVar9 = UIControl::get_Visible(iVar4,0);
              if (iVar9 == 1) {
                if (*(int *)(piVar12[-0x82] + 0x2c) == 0) {
                  piVar12[-0x44] = 0x1a;
                  func_0x00e899f0();
                }
                piVar12[-0x44] = 0x1b;
                func_0x00e97d5c(piVar12 + -0x4d,5);
                pcVar10 = *(code **)piVar12[-0x4c];
                piVar12[-0x44] = 0x1c;
                (*pcVar10)(piVar12[-0x4d]);
              }
            }
          }
          piVar6 = (int *)0xffffffff;
          piVar12[-0x7f] = piVar12[-99];
          piVar12[-0x7e] = piVar12[-0x62];
          piVar12[-0x7d] = piVar12[-0x61];
          piVar12[-0x7c] = piVar12[-0x60];
          uVar7 = *(undefined4 *)PTR_DAT_0127f390;
          piVar12[-0x44] = -1;
          iVar9 = func_0x00e91990(uVar7);
          if (iVar9 != 0) {
            uVar7 = *(undefined4 *)PTR_DAT_0127c314;
            piVar12[-0x44] = -1;
            func_0x00e97d9c(piVar12 + -0x4b,0,uVar7);
            pcVar10 = *(code **)piVar12[-0x4a];
            piVar12[-0x44] = -1;
            (*pcVar10)(piVar12[-0x4b]);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(piVar12 + -0x45);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  piVar12[-0x44] = -1;
  func_0x00e899f0();
LAB_0027d21c:
  piVar12[-0x44] = (int)piVar6;
  func_0x00e899f0();
  piVar12[-0x44] = -1;
  func_0x00237844(piVar12[-0x84]);
  piVar12[-0x44] = -1;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__HideGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x2788b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::HideGridTexture(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  code *pcVar13;
  int extraout_r3;
  undefined8 *puVar14;
  undefined4 *puVar15;
  int unaff_r10;
  int unaff_r11;
  int *piVar16;
  undefined8 uVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar18;
  int aiStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_14,0x1f);
    iVar6 = (*(code *)*puStack_10)(iStack_14,param_2);
    iVar7 = 0;
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar6 + 0xc);
    }
    if (iVar6 != 0 && iVar7 != 0) {
      UIControl::set_Visible(iVar7,0,0);
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  piVar10 = (int *)((ulonglong)uVar18 >> 0x20);
  iVar6 = (int)uVar18;
  uStack_18 = 0x27c8e9;
  iVar7 = extraout_r2;
  piVar16 = aiStack_64;
  piStack_1c = aiStack_64 + 0x17;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_3c,0x1f);
    iVar8 = (*(code *)*puStack_38)(uStack_3c,piVar10);
    iVar9 = 0;
    if (iVar8 != 0) {
      iVar9 = *(int *)(iVar8 + 0xc);
    }
    piVar16 = aiStack_64;
    if ((iVar8 != 0 && iVar9 != 0) &&
       (UIControl::set_Visible(iVar9,1,0), piVar16 = aiStack_64, *(int *)(iVar6 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_3c,0x1f);
      iVar8 = (*(code *)*puStack_38)(uStack_3c,piVar10);
      iVar9 = 0;
      if (iVar8 != 0) {
        iVar9 = *(int *)(iVar8 + 0xc);
      }
      piVar16 = aiStack_64;
      if (iVar8 != 0 && iVar9 != 0) {
        aiStack_64[0] = 0;
        UIImage::SetTexture(iVar9,extraout_r2,extraout_r3,iStack_14);
        piVar16 = aiStack_64;
        if (*(int *)(iVar6 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_3c,0x1f);
          iVar8 = (*(code *)*puStack_38)(uStack_3c,piVar10);
          iVar9 = extraout_r2_00;
          if (iVar8 != 0) {
            iVar9 = *(int *)(iVar6 + 0x3c);
          }
          piVar16 = aiStack_64;
          if (iVar8 != 0 && iVar9 != 0) {
            iVar7 = *(int *)(iVar8 + 0xc);
            func_0x00e97d5c(&uStack_3c,0x1f);
            uVar18 = (*(code *)*puStack_38)(uStack_3c,piVar10);
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            iVar8 = (int)uVar18;
            if (iVar8 != 0) {
              iVar9 = *(int *)(iVar8 + 0x14);
            }
            piVar16 = aiStack_64;
            if (iVar8 != 0 && iVar9 != 0) {
              unaff_r11 = 0;
              UIImage::get_Rect(&uStack_4c,iVar9,0);
              piVar16 = aiStack_64;
              if (iVar7 != 0) {
                aiStack_64[0] = iStack_40;
                aiStack_64[1] = 0;
                UIImage::set_Rect(iVar7,uStack_4c,uStack_48,uStack_44);
                unaff_r10 = iStack_40;
                piVar16 = aiStack_64;
                if (*(int *)(iVar6 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_3c,0x1f);
                  iVar7 = (*(code *)*puStack_38)(uStack_3c,piVar10);
                  piVar16 = aiStack_64;
                  if (*(int *)(iVar6 + 0x3c) != 0) {
                    func_0x00e97d5c(&uStack_3c,0x1f);
                    uVar18 = (*(code *)*puStack_38)(uStack_3c,piVar10);
                    iVar9 = (int)((ulonglong)uVar18 >> 0x20);
                    iVar8 = (int)uVar18;
                    if (iVar8 != 0) {
                      iVar9 = *(int *)(iVar8 + 0xc);
                    }
                    piVar16 = aiStack_64;
                    if (iVar8 != 0 && iVar9 != 0) {
                      piVar10 = aiStack_64 + 2;
                      UIImage::GetObjectRect(piVar10,iVar9,0);
                      *(int *)(iVar7 + 0x1c) = aiStack_64[2];
                      *(undefined4 *)(iVar7 + 0x20) = uStack_58;
                      *(undefined4 *)(iVar7 + 0x24) = uStack_54;
                      *(undefined4 *)(iVar7 + 0x28) = uStack_50;
                      piVar16 = aiStack_64 + 0xc;
                      if (iVar7 != 0) {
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
  uVar18 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  iVar9 = (int)uVar18;
  piVar16[-1] = 0x27ca19;
  piVar16[-2] = (int)&piStack_1c;
  piVar16[-3] = iVar7;
  piVar16[-4] = iVar6;
  piVar16[-5] = (int)piVar10;
  piVar16[-6] = unaff_r10;
  piVar16[-7] = extraout_r3;
  *(undefined8 *)(piVar16 + -9) = unaff_d10;
  *(undefined8 *)(piVar16 + -0xb) = unaff_d8;
  if (*(int *)(iVar9 + 0x3c) != 0) {
    func_0x00e97d5c(piVar16 + -0xd,0x1f);
    iVar6 = (**(code **)piVar16[-0xc])(piVar16[-0xd],iVar8);
    iVar7 = extraout_r2_02;
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar9 + 0x3c);
    }
    if (iVar6 != 0 && iVar7 != 0) {
      unaff_r10 = *(int *)(iVar6 + 0xc);
      func_0x00e97d5c(piVar16 + -0xd,0x1f);
      iVar7 = (**(code **)piVar16[-0xc])(piVar16[-0xd],iVar8);
      if ((iVar7 != 0) &&
         (piVar10 = (int *)UnityEngine.Rect::get_width(iVar7 + 0x1c,0), *(int *)(iVar9 + 0x3c) != 0)
         ) {
        func_0x00e97d5c(piVar16 + -0xd,0x1f);
        iVar7 = (**(code **)piVar16[-0xc])(piVar16[-0xd],iVar8);
        if (iVar7 != 0) {
          unaff_d10 = CONCAT44(piVar10,piVar10);
          piVar10 = (int *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_01,extraout_r2_01);
          uVar11 = UnityEngine.Rect::get_height(iVar7 + 0x1c,0);
          uVar18 = FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          uVar17 = FloatVectorMult(CONCAT44(uVar11,uVar11),unaff_d8,2,0x20);
          piVar16[-0xe] = 0;
          piVar16[-0xf] = 0;
          UnityEngine.Vector2::_ctor(piVar16 + -0xf,(int)uVar18,(int)uVar17,0);
          if (unaff_r10 != 0) {
            UIImage::SetSize(unaff_r10,piVar16[-0xf],piVar16[-0xe],0);
            return;
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar18 >> 0x20);
  iVar7 = (int)uVar18;
  piVar16[-0x10] = 0x27cae7;
  piVar16[-0x11] = (int)(piVar16 + -2);
  piVar16[-0x12] = iVar9;
  piVar16[-0x13] = (int)piVar10;
  piVar16[-0x14] = unaff_r11;
  piVar16[-0x15] = unaff_r10;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    func_0x00e97d5c(piVar16 + -0x17,0x1f);
    iVar12 = (**(code **)piVar16[-0x16])(piVar16[-0x17],iVar6);
    iVar9 = 0;
    if (iVar12 != 0) {
      iVar9 = *(int *)(iVar12 + 0xc);
    }
    if ((iVar12 != 0 && iVar9 != 0) &&
       (UIControl::set_Visible(iVar9,0,0), *(int *)(iVar7 + 0x3c) != 0)) {
      func_0x00e97d5c(piVar16 + -0x17,0x1f);
      iVar12 = (**(code **)piVar16[-0x16])(piVar16[-0x17],iVar6);
      iVar9 = 0;
      if (iVar12 != 0) {
        iVar9 = *(int *)(iVar12 + 0xc);
      }
      if ((iVar12 != 0 && iVar9 != 0) && (UIImage::Free(iVar9,0), *(int *)(iVar7 + 0x3c) != 0)) {
        func_0x00e97d5c(piVar16 + -0x17,0x1f);
        iVar12 = (**(code **)piVar16[-0x16])(piVar16[-0x17],iVar6);
        iVar9 = extraout_r2_03;
        if (iVar12 != 0) {
          iVar9 = *(int *)(iVar7 + 0x3c);
        }
        if (iVar12 != 0 && iVar9 != 0) {
          iVar7 = *(int *)(iVar12 + 0xc);
          func_0x00e97d5c(piVar16 + -0x17,0x1f);
          uVar18 = (**(code **)piVar16[-0x16])(piVar16[-0x17],iVar6);
          iVar9 = (int)((ulonglong)uVar18 >> 0x20);
          iVar12 = (int)uVar18;
          if (iVar12 != 0) {
            iVar9 = *(int *)(iVar12 + 0x14);
          }
          if (iVar12 != 0 && iVar9 != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect(piVar16 + -0x1b,iVar9,0);
            if (iVar7 != 0) {
              piVar16[-0x1d] = piVar16[-0x18];
              piVar16[-0x1c] = 0;
              UIImage::set_Rect(iVar7,piVar16[-0x1b],piVar16[-0x1a],piVar16[-0x19]);
              return;
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  piVar16[-0x1e] = 0x27cbb3;
  piVar16[-0x1f] = (int)(piVar16 + -0x11);
  piVar16[-0x20] = iVar8;
  piVar16[-0x21] = iVar7;
  piVar16[-0x22] = iVar6;
  piVar16[-0x23] = unaff_r11;
  piVar16[-0x24] = unaff_r10;
  piVar16[-0x25] = extraout_r2_01;
  puVar14 = (undefined8 *)((uint)(piVar16 + -0x35) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  iVar7 = _DAT_0027d238;
  *(undefined4 *)((int)puVar14 - 0x44) = uVar11;
  cVar5 = cRam0141ee58;
  uVar3 = _DAT_0027d23c;
  *(undefined **)((int)puVar14 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar14 + -3) = iVar7 + 0x27cbf0;
  *(int **)((int)puVar14 - 0x14) = piVar16 + -0x1f;
  *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -0x28;
  *(uint *)(puVar14 + -2) = (uVar3 | 1) + 0x27cc04;
  __Unwind_SjLj_Register((int)puVar14 - 0x34);
  if (cVar5 == '\0') {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar11;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar11;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar11;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar11;
    cRam0141ee58 = '\x01';
  }
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = (undefined4 *)((int)puVar14 - 0x7c);
  *(undefined4 *)((int)puVar14 - 0x8c) = 0;
  *(undefined4 *)(puVar14 + -0x11) = uVar11;
  *(undefined4 *)((int)puVar14 - 0x84) = uVar1;
  *(undefined4 *)(puVar14 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar14 - 0x9c) = 0;
  *(undefined4 *)(puVar14 + -0x13) = uVar11;
  *(undefined4 *)((int)puVar14 - 0x94) = uVar1;
  *(undefined4 *)(puVar14 + -0x12) = uVar2;
  *puVar15 = 0;
  *(undefined4 *)(puVar14 + -0xf) = uVar11;
  *(undefined4 *)((int)puVar14 - 0x74) = uVar1;
  *(undefined4 *)(puVar14 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar14 - 0xac) = 0;
  *(undefined4 *)(puVar14 + -0x15) = uVar11;
  *(undefined4 *)((int)puVar14 - 0xa4) = uVar1;
  *(undefined4 *)(puVar14 + -0x14) = uVar2;
  uVar11 = *(undefined4 *)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  UIPanelX::Draw(uVar11,0);
  uVar11 = *(undefined4 *)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  iVar7 = UIControl::get_Visible(uVar11,0);
  puVar4 = PTR_DAT_0127f418;
  if (iVar7 != 1) goto LAB_0027d1ee;
  iVar7 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
  if (iVar7 != 0) {
    *(undefined **)((int)puVar14 - 300) = PTR_DAT_0127f418;
    uVar11 = *(undefined4 *)puVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar14 - 0xbcU),iVar7,uVar11);
    uVar11 = *(undefined4 *)(puVar14 + -0x17);
    uVar1 = *(undefined4 *)((int)puVar14 - 0xb4);
    uVar2 = *(undefined4 *)(puVar14 + -0x16);
    *puVar15 = *(undefined4 *)((int)puVar14 - 0xbcU);
    *(undefined4 *)(puVar14 + -0xf) = uVar11;
    *(undefined4 *)((int)puVar14 - 0x74) = uVar1;
    *(undefined4 *)(puVar14 + -0xe) = uVar2;
    *(undefined **)(puVar14 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar14 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      uVar11 = **(undefined4 **)(puVar14 + -0x24);
      *(undefined4 *)(puVar14 + -6) = 6;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar14 - 0x7c,uVar11);
      if (iVar7 != 1) break;
      uVar11 = **(undefined4 **)((int)puVar14 - 0x124);
      *(undefined4 *)(puVar14 + -6) = 7;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        ((int)puVar14 - 0x7c,uVar11);
      if (iVar7 == 0) {
        *(undefined4 *)(puVar14 + -6) = 1;
        func_0x00e899f0();
        iVar7 = extraout_r1;
      }
      iVar6 = *(int *)(iVar7 + 0x10);
      if (iVar6 != 0) {
        *(int *)(puVar14 + -0x25) = iVar7;
        *(undefined4 *)(puVar14 + -6) = 2;
        iVar7 = UIControl::get_Visible(iVar6,0);
        if (iVar7 == 1) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar14 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 4;
          func_0x00e97d5c((int)puVar14 - 0x6c,5);
          uVar11 = *(undefined4 *)((int)puVar14 - 0x6c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xd);
          *(undefined4 *)(puVar14 + -6) = 5;
          (*pcVar13)(uVar11);
        }
      }
    }
    *(undefined4 *)(puVar14 + -0x26) = 0;
    uVar11 = *(undefined4 *)(puVar14 + -0xf);
    uVar1 = *(undefined4 *)((int)puVar14 - 0x74);
    uVar2 = *(undefined4 *)(puVar14 + -0xe);
    puVar15 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar14 - 0xcc) = *(undefined4 *)((int)puVar14 - 0x7c);
    *(undefined4 *)(puVar14 + -0x19) = uVar11;
    *(undefined4 *)((int)puVar14 - 0xc4) = uVar1;
    *(undefined4 *)(puVar14 + -0x18) = uVar2;
    uVar11 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    iVar7 = func_0x00e91990(uVar11);
    if (iVar7 == 0) goto LAB_0027d21c;
    uVar11 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar11);
    uVar11 = *(undefined4 *)((int)puVar14 - 0x4c);
    pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    (*pcVar13)(uVar11);
    *(undefined4 *)(puVar14 + -8) = 0;
    iVar7 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
    if (iVar7 != 0) {
      uVar11 = **(undefined4 **)((int)puVar14 - 300);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar14 - 0xdcU),iVar7,uVar11);
      uVar11 = *(undefined4 *)(puVar14 + -0x1b);
      uVar1 = *(undefined4 *)((int)puVar14 - 0xd4);
      uVar2 = *(undefined4 *)(puVar14 + -0x1a);
      *(undefined4 *)((int)puVar14 - 0x8c) = *(undefined4 *)((int)puVar14 - 0xdcU);
      *(undefined4 *)(puVar14 + -0x11) = uVar11;
      *(undefined4 *)((int)puVar14 - 0x84) = uVar1;
      *(undefined4 *)(puVar14 + -0x10) = uVar2;
      while( true ) {
        uVar11 = **(undefined4 **)(puVar14 + -0x24);
        *(undefined4 *)(puVar14 + -6) = 0xe;
        iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar14 - 0x8c,uVar11);
        puVar4 = PTR_DAT_0127f390;
        if (iVar7 != 1) break;
        uVar11 = **(undefined4 **)((int)puVar14 - 0x124);
        *(undefined4 *)(puVar14 + -6) = 0xf;
        iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar14 - 0x8c,uVar11);
        if (iVar7 == 0) {
          *(undefined4 *)(puVar14 + -6) = 8;
          func_0x00e899f0();
          iVar7 = extraout_r1_00;
        }
        uVar18 = CONCAT44(iVar7,*(int *)(iVar7 + 0x14));
        if (*(int *)(iVar7 + 0x14) == 0) {
          *(undefined4 *)(puVar14 + -6) = 9;
          uVar18 = func_0x00e899f0();
        }
        *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar18 >> 0x20);
        *(undefined4 *)(puVar14 + -6) = 10;
        iVar7 = UIControl::get_Visible((int)uVar18,0);
        if (iVar7 != 0) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 0xc;
          func_0x00e97d5c((int)puVar14 - 100,5);
          uVar11 = *(undefined4 *)((int)puVar14 - 100);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xc);
          *(undefined4 *)(puVar14 + -6) = 0xd;
          (*pcVar13)(uVar11);
        }
      }
      uVar11 = *(undefined4 *)(puVar14 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar14 - 0x84);
      uVar2 = *(undefined4 *)(puVar14 + -0x10);
      puVar15 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar14 - 0xec) = *(undefined4 *)((int)puVar14 - 0x8c);
      *(undefined4 *)(puVar14 + -0x1d) = uVar11;
      *(undefined4 *)((int)puVar14 - 0xe4) = uVar1;
      *(undefined4 *)(puVar14 + -0x1c) = uVar2;
      uVar11 = *(undefined4 *)puVar4;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      iVar7 = func_0x00e91990(uVar11);
      if (iVar7 == 0) goto LAB_0027d21c;
      uVar11 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar11);
      uVar11 = *(undefined4 *)((int)puVar14 - 0x4c);
      pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      (*pcVar13)(uVar11);
      *(undefined4 *)((int)puVar14 - 0x3c) = 0;
      iVar7 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x54);
      if (iVar7 != 0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar7 = UIControl::get_Id(iVar7,0);
        if (-1 < iVar7) {
          if (*(int *)(*(int *)((int)puVar14 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar14 - 0x4c,5);
          uVar11 = *(undefined4 *)((int)puVar14 - 0x4c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          (*pcVar13)(uVar11);
        }
      }
      iVar7 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
      if (iVar7 != 0) {
        uVar11 = **(undefined4 **)((int)puVar14 - 300);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar14 - 0xfcU),iVar7,uVar11);
        uVar11 = *(undefined4 *)(puVar14 + -0x1f);
        uVar1 = *(undefined4 *)((int)puVar14 - 0xf4);
        uVar2 = *(undefined4 *)(puVar14 + -0x1e);
        *(undefined4 *)((int)puVar14 - 0x9c) = *(undefined4 *)((int)puVar14 - 0xfcU);
        *(undefined4 *)(puVar14 + -0x13) = uVar11;
        *(undefined4 *)((int)puVar14 - 0x94) = uVar1;
        *(undefined4 *)(puVar14 + -0x12) = uVar2;
        while( true ) {
          uVar11 = **(undefined4 **)(puVar14 + -0x24);
          *(undefined4 *)(puVar14 + -6) = 0x16;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar14 - 0x9c,uVar11);
          puVar4 = PTR_DAT_0127f390;
          if (iVar7 != 1) break;
          uVar11 = **(undefined4 **)((int)puVar14 - 0x124);
          *(undefined4 *)(puVar14 + -6) = 0x17;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar14 - 0x9c,uVar11);
          if (iVar7 == 0) {
            *(undefined4 *)(puVar14 + -6) = 0x10;
            func_0x00e899f0();
            iVar7 = extraout_r1_01;
          }
          uVar18 = CONCAT44(iVar7,*(int *)(iVar7 + 0xc));
          if (*(int *)(iVar7 + 0xc) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0x11;
            uVar18 = func_0x00e899f0();
          }
          *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar18 >> 0x20);
          *(undefined4 *)(puVar14 + -6) = 0x12;
          iVar7 = UIControl::get_Visible((int)uVar18,0);
          if (iVar7 != 0) {
            if (*(int *)(*(int *)(puVar14 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar14 + -6) = 0x14;
            func_0x00e97d5c((int)puVar14 - 0x5c,5);
            uVar11 = *(undefined4 *)((int)puVar14 - 0x5c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xb);
            *(undefined4 *)(puVar14 + -6) = 0x15;
            (*pcVar13)(uVar11);
          }
        }
        uVar11 = *(undefined4 *)(puVar14 + -0x13);
        uVar1 = *(undefined4 *)((int)puVar14 - 0x94);
        uVar2 = *(undefined4 *)(puVar14 + -0x12);
        puVar15 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar14 - 0x10c) = *(undefined4 *)((int)puVar14 - 0x9c);
        *(undefined4 *)(puVar14 + -0x21) = uVar11;
        *(undefined4 *)((int)puVar14 - 0x104) = uVar1;
        *(undefined4 *)(puVar14 + -0x20) = uVar2;
        uVar11 = *(undefined4 *)puVar4;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar7 = func_0x00e91990(uVar11);
        if (iVar7 == 0) goto LAB_0027d21c;
        uVar11 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar11);
        uVar11 = *(undefined4 *)((int)puVar14 - 0x4c);
        pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        (*pcVar13)(uVar11);
        *(undefined4 *)(puVar14 + -7) = 0;
        iVar7 = *(int *)(*(int *)((int)puVar14 - 0x44) + 0x3c);
        if (iVar7 != 0) {
          uVar11 = **(undefined4 **)((int)puVar14 - 300);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((int)puVar14 - 0xac,iVar7,uVar11);
          while( true ) {
            uVar11 = **(undefined4 **)(puVar14 + -0x24);
            *(undefined4 *)(puVar14 + -6) = 0x1d;
            iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar14 - 0xac,uVar11);
            if (iVar7 != 1) break;
            uVar11 = **(undefined4 **)((int)puVar14 - 0x124);
            *(undefined4 *)(puVar14 + -6) = 0x1e;
            iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar14 - 0xac,uVar11);
            if (iVar7 == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x18;
              func_0x00e899f0();
              iVar7 = extraout_r1_02;
            }
            iVar6 = *(int *)(iVar7 + 0x2c);
            if (iVar6 != 0) {
              *(int *)(puVar14 + -0x25) = iVar7;
              *(undefined4 *)(puVar14 + -6) = 0x19;
              iVar7 = UIControl::get_Visible(iVar6,0);
              if (iVar7 == 1) {
                if (*(int *)(*(int *)(puVar14 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar14 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar14 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar14 - 0x54,5);
                uVar11 = *(undefined4 *)((int)puVar14 - 0x54);
                pcVar13 = (code *)**(undefined4 **)(puVar14 + -10);
                *(undefined4 *)(puVar14 + -6) = 0x1c;
                (*pcVar13)(uVar11);
              }
            }
          }
          uVar11 = *(undefined4 *)(puVar14 + -0x15);
          uVar1 = *(undefined4 *)((int)puVar14 - 0xa4);
          uVar2 = *(undefined4 *)(puVar14 + -0x14);
          puVar15 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar14 - 0x11c) = *(undefined4 *)((int)puVar14 - 0xac);
          *(undefined4 *)(puVar14 + -0x23) = uVar11;
          *(undefined4 *)((int)puVar14 - 0x114) = uVar1;
          *(undefined4 *)(puVar14 + -0x22) = uVar2;
          uVar11 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          iVar7 = func_0x00e91990(uVar11);
          if (iVar7 != 0) {
            uVar11 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar11);
            uVar11 = *(undefined4 *)((int)puVar14 - 0x4c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            (*pcVar13)(uVar11);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar14 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar14 + -6) = puVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar14 + -0x26));
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x2788e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::SetGridTexture(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar9;
  int extraout_r2_02;
  code *pcVar10;
  int *piVar11;
  int unaff_r10;
  int unaff_r11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar14;
  int aiStack_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  piVar12 = aiStack_50;
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar4 = (*(code *)*puStack_24)(uStack_28,param_2);
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 0xc);
    }
    piVar12 = aiStack_50;
    if ((iVar4 != 0 && iVar5 != 0) &&
       (UIControl::set_Visible(iVar5,1,0), piVar12 = aiStack_50, *(int *)(param_1 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*puStack_24)(uStack_28,param_2);
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0xc);
      }
      piVar12 = aiStack_50;
      if (iVar4 != 0 && iVar5 != 0) {
        aiStack_50[0] = 0;
        UIImage::SetTexture(iVar5,param_3,param_4,param_5);
        piVar12 = aiStack_50;
        if (*(int *)(param_1 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar4 = (*(code *)*puStack_24)(uStack_28,param_2);
          iVar5 = extraout_r2;
          if (iVar4 != 0) {
            iVar5 = *(int *)(param_1 + 0x3c);
          }
          piVar12 = aiStack_50;
          if (iVar4 != 0 && iVar5 != 0) {
            param_3 = *(int *)(iVar4 + 0xc);
            func_0x00e97d5c(&uStack_28,0x1f);
            uVar14 = (*(code *)*puStack_24)(uStack_28,param_2);
            iVar5 = (int)((ulonglong)uVar14 >> 0x20);
            iVar4 = (int)uVar14;
            if (iVar4 != 0) {
              iVar5 = *(int *)(iVar4 + 0x14);
            }
            piVar12 = aiStack_50;
            if (iVar4 != 0 && iVar5 != 0) {
              unaff_r11 = 0;
              UIImage::get_Rect(&uStack_38,iVar5,0);
              piVar12 = aiStack_50;
              if (param_3 != 0) {
                aiStack_50[0] = iStack_2c;
                aiStack_50[1] = 0;
                UIImage::set_Rect(param_3,uStack_38,uStack_34,uStack_30);
                unaff_r10 = iStack_2c;
                piVar12 = aiStack_50;
                if (*(int *)(param_1 + 0x3c) != 0) {
                  func_0x00e97d5c(&uStack_28,0x1f);
                  param_3 = (*(code *)*puStack_24)(uStack_28,param_2);
                  piVar12 = aiStack_50;
                  if (*(int *)(param_1 + 0x3c) != 0) {
                    func_0x00e97d5c(&uStack_28,0x1f);
                    uVar14 = (*(code *)*puStack_24)(uStack_28,param_2);
                    iVar5 = (int)((ulonglong)uVar14 >> 0x20);
                    iVar4 = (int)uVar14;
                    if (iVar4 != 0) {
                      iVar5 = *(int *)(iVar4 + 0xc);
                    }
                    piVar12 = aiStack_50;
                    if (iVar4 != 0 && iVar5 != 0) {
                      param_2 = aiStack_50 + 2;
                      UIImage::GetObjectRect(param_2,iVar5,0);
                      *(int *)(param_3 + 0x1c) = aiStack_50[2];
                      *(undefined4 *)(param_3 + 0x20) = uStack_44;
                      *(undefined4 *)(param_3 + 0x24) = uStack_40;
                      *(undefined4 *)(param_3 + 0x28) = uStack_3c;
                      piVar12 = aiStack_50 + 0xc;
                      if (param_3 != 0) {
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
  uVar14 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  piVar12[-1] = 0x27ca19;
  piVar12[-2] = (int)(aiStack_50 + 0x12);
  piVar12[-3] = param_3;
  piVar12[-4] = param_1;
  piVar12[-5] = (int)param_2;
  piVar12[-6] = unaff_r10;
  piVar12[-7] = param_4;
  *(undefined8 *)(piVar12 + -9) = unaff_d10;
  *(undefined8 *)(piVar12 + -0xb) = unaff_d8;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(piVar12 + -0xd,0x1f);
    iVar6 = (**(code **)piVar12[-0xc])(piVar12[-0xd],iVar4);
    iVar9 = extraout_r2_01;
    if (iVar6 != 0) {
      iVar9 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar6 != 0 && iVar9 != 0) {
      unaff_r10 = *(int *)(iVar6 + 0xc);
      func_0x00e97d5c(piVar12 + -0xd,0x1f);
      iVar9 = (**(code **)piVar12[-0xc])(piVar12[-0xd],iVar4);
      if ((iVar9 != 0) &&
         (param_2 = (int *)UnityEngine.Rect::get_width(iVar9 + 0x1c,0), *(int *)(iVar5 + 0x3c) != 0)
         ) {
        func_0x00e97d5c(piVar12 + -0xd,0x1f);
        iVar9 = (**(code **)piVar12[-0xc])(piVar12[-0xd],iVar4);
        if (iVar9 != 0) {
          unaff_d10 = CONCAT44(param_2,param_2);
          param_2 = (int *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_00,extraout_r2_00);
          uVar7 = UnityEngine.Rect::get_height(iVar9 + 0x1c,0);
          uVar14 = FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          uVar13 = FloatVectorMult(CONCAT44(uVar7,uVar7),unaff_d8,2,0x20);
          piVar12[-0xe] = 0;
          piVar12[-0xf] = 0;
          UnityEngine.Vector2::_ctor(piVar12 + -0xf,(int)uVar14,(int)uVar13,0);
          if (unaff_r10 != 0) {
            UIImage::SetSize(unaff_r10,piVar12[-0xf],piVar12[-0xe],0);
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  piVar12[-0x10] = 0x27cae7;
  piVar12[-0x11] = (int)(piVar12 + -2);
  piVar12[-0x12] = iVar5;
  piVar12[-0x13] = (int)param_2;
  piVar12[-0x14] = unaff_r11;
  piVar12[-0x15] = unaff_r10;
  if (*(int *)(iVar9 + 0x3c) != 0) {
    func_0x00e97d5c(piVar12 + -0x17,0x1f);
    iVar8 = (**(code **)piVar12[-0x16])(piVar12[-0x17],iVar6);
    iVar5 = 0;
    if (iVar8 != 0) {
      iVar5 = *(int *)(iVar8 + 0xc);
    }
    if ((iVar8 != 0 && iVar5 != 0) &&
       (UIControl::set_Visible(iVar5,0,0), *(int *)(iVar9 + 0x3c) != 0)) {
      func_0x00e97d5c(piVar12 + -0x17,0x1f);
      iVar8 = (**(code **)piVar12[-0x16])(piVar12[-0x17],iVar6);
      iVar5 = 0;
      if (iVar8 != 0) {
        iVar5 = *(int *)(iVar8 + 0xc);
      }
      if ((iVar8 != 0 && iVar5 != 0) && (UIImage::Free(iVar5,0), *(int *)(iVar9 + 0x3c) != 0)) {
        func_0x00e97d5c(piVar12 + -0x17,0x1f);
        iVar8 = (**(code **)piVar12[-0x16])(piVar12[-0x17],iVar6);
        iVar5 = extraout_r2_02;
        if (iVar8 != 0) {
          iVar5 = *(int *)(iVar9 + 0x3c);
        }
        if (iVar8 != 0 && iVar5 != 0) {
          iVar9 = *(int *)(iVar8 + 0xc);
          func_0x00e97d5c(piVar12 + -0x17,0x1f);
          uVar14 = (**(code **)piVar12[-0x16])(piVar12[-0x17],iVar6);
          iVar5 = (int)((ulonglong)uVar14 >> 0x20);
          iVar8 = (int)uVar14;
          if (iVar8 != 0) {
            iVar5 = *(int *)(iVar8 + 0x14);
          }
          if (iVar8 != 0 && iVar5 != 0) {
            unaff_r11 = 0;
            UIImage::get_Rect(piVar12 + -0x1b,iVar5,0);
            if (iVar9 != 0) {
              piVar12[-0x1d] = piVar12[-0x18];
              piVar12[-0x1c] = 0;
              UIImage::set_Rect(iVar9,piVar12[-0x1b],piVar12[-0x1a],piVar12[-0x19]);
              return;
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  piVar12[-0x1e] = 0x27cbb3;
  piVar12[-0x1f] = (int)(piVar12 + -0x11);
  piVar12[-0x20] = iVar4;
  piVar12[-0x21] = iVar9;
  piVar12[-0x22] = iVar6;
  piVar12[-0x23] = unaff_r11;
  piVar12[-0x24] = unaff_r10;
  piVar12[-0x25] = extraout_r2_00;
  *(undefined8 *)(piVar12 + -0x38) = unaff_d8;
  *(undefined8 *)(piVar12 + -0x36) = unaff_d9;
  *(undefined8 *)(piVar12 + -0x34) = unaff_d10;
  *(undefined8 *)(piVar12 + -0x32) = unaff_d11;
  *(undefined8 *)(piVar12 + -0x30) = unaff_d12;
  *(undefined8 *)(piVar12 + -0x2e) = unaff_d13;
  *(undefined8 *)(piVar12 + -0x2c) = unaff_d14;
  *(undefined8 *)(piVar12 + -0x2a) = unaff_d15;
  iVar5 = _DAT_0027d238;
  piVar12[-0x49] = iVar8;
  cVar3 = cRam0141ee58;
  uVar1 = _DAT_0027d23c;
  piVar12[-0x3f] = (int)PTR____gxx_personality_sj0_0127c070;
  piVar12[-0x3e] = iVar5 + 0x27cbf0;
  piVar12[-0x3d] = (int)(piVar12 + -0x1f);
  piVar12[-0x3b] = (int)(piVar12 + -0x88);
  piVar12[-0x3c] = (uVar1 | 1) + 0x27cc04;
  __Unwind_SjLj_Register(piVar12 + -0x45);
  if (cVar3 == '\0') {
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar7;
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar7;
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar7;
    piVar12[-0x44] = -1;
    uVar7 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar7;
    cRam0141ee58 = '\x01';
  }
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar11 = piVar12 + -0x57;
  piVar12[-0x5b] = 0;
  piVar12[-0x5a] = iVar5;
  piVar12[-0x59] = iVar4;
  piVar12[-0x58] = iVar9;
  piVar12[-0x5f] = 0;
  piVar12[-0x5e] = iVar5;
  piVar12[-0x5d] = iVar4;
  piVar12[-0x5c] = iVar9;
  *piVar11 = 0;
  piVar12[-0x56] = iVar5;
  piVar12[-0x55] = iVar4;
  piVar12[-0x54] = iVar9;
  piVar12[-99] = 0;
  piVar12[-0x62] = iVar5;
  piVar12[-0x61] = iVar4;
  piVar12[-0x60] = iVar9;
  piVar12[-0x44] = -1;
  UIPanelX::Draw(piVar12[-0x49],0);
  piVar12[-0x44] = -1;
  iVar5 = UIControl::get_Visible(piVar12[-0x49],0);
  puVar2 = PTR_DAT_0127f418;
  if (iVar5 != 1) goto LAB_0027d1ee;
  iVar5 = *(int *)(piVar12[-0x49] + 0x3c);
  if (iVar5 != 0) {
    piVar12[-0x83] = (int)PTR_DAT_0127f418;
    uVar7 = *(undefined4 *)puVar2;
    piVar12[-0x44] = -1;
    System.Collections.Generic.List<Cookie>::GetEnumerator(piVar12 + -0x67,iVar5,uVar7);
    *piVar11 = piVar12[-0x67];
    piVar12[-0x56] = piVar12[-0x66];
    piVar12[-0x55] = piVar12[-0x65];
    piVar12[-0x54] = piVar12[-100];
    piVar12[-0x80] = (int)PTR_DAT_0127f2f0;
    piVar12[-0x81] = (int)PTR_DAT_0127f340;
    while( true ) {
      uVar7 = *(undefined4 *)piVar12[-0x80];
      piVar12[-0x44] = 6;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (piVar12 + -0x57,uVar7);
      if (iVar5 != 1) break;
      uVar7 = *(undefined4 *)piVar12[-0x81];
      piVar12[-0x44] = 7;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (piVar12 + -0x57,uVar7);
      if (iVar5 == 0) {
        piVar12[-0x44] = 1;
        func_0x00e899f0();
        iVar5 = extraout_r1;
      }
      iVar4 = *(int *)(iVar5 + 0x10);
      if (iVar4 != 0) {
        piVar12[-0x82] = iVar5;
        piVar12[-0x44] = 2;
        iVar5 = UIControl::get_Visible(iVar4,0);
        if (iVar5 == 1) {
          if (*(int *)(piVar12[-0x82] + 0x10) == 0) {
            piVar12[-0x44] = 3;
            func_0x00e899f0();
          }
          piVar12[-0x44] = 4;
          func_0x00e97d5c(piVar12 + -0x53,5);
          pcVar10 = *(code **)piVar12[-0x52];
          piVar12[-0x44] = 5;
          (*pcVar10)(piVar12[-0x53]);
        }
      }
    }
    piVar12[-0x84] = 0;
    piVar11 = (int *)0xffffffff;
    piVar12[-0x6b] = piVar12[-0x57];
    piVar12[-0x6a] = piVar12[-0x56];
    piVar12[-0x69] = piVar12[-0x55];
    piVar12[-0x68] = piVar12[-0x54];
    uVar7 = *(undefined4 *)PTR_DAT_0127f390;
    piVar12[-0x44] = -1;
    iVar5 = func_0x00e91990(uVar7);
    if (iVar5 == 0) goto LAB_0027d21c;
    uVar7 = *(undefined4 *)PTR_DAT_0127c314;
    piVar12[-0x44] = -1;
    func_0x00e97d9c(piVar12 + -0x4b,0,uVar7);
    pcVar10 = *(code **)piVar12[-0x4a];
    piVar12[-0x44] = -1;
    (*pcVar10)(piVar12[-0x4b]);
    piVar12[-0x48] = 0;
    iVar5 = *(int *)(piVar12[-0x49] + 0x3c);
    if (iVar5 != 0) {
      uVar7 = *(undefined4 *)piVar12[-0x83];
      piVar12[-0x44] = -1;
      System.Collections.Generic.List<Cookie>::GetEnumerator(piVar12 + -0x6f,iVar5,uVar7);
      piVar12[-0x5b] = piVar12[-0x6f];
      piVar12[-0x5a] = piVar12[-0x6e];
      piVar12[-0x59] = piVar12[-0x6d];
      piVar12[-0x58] = piVar12[-0x6c];
      while( true ) {
        uVar7 = *(undefined4 *)piVar12[-0x80];
        piVar12[-0x44] = 0xe;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (piVar12 + -0x5b,uVar7);
        puVar2 = PTR_DAT_0127f390;
        if (iVar5 != 1) break;
        uVar7 = *(undefined4 *)piVar12[-0x81];
        piVar12[-0x44] = 0xf;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (piVar12 + -0x5b,uVar7);
        if (iVar5 == 0) {
          piVar12[-0x44] = 8;
          func_0x00e899f0();
          iVar5 = extraout_r1_00;
        }
        uVar14 = CONCAT44(iVar5,*(int *)(iVar5 + 0x14));
        if (*(int *)(iVar5 + 0x14) == 0) {
          piVar12[-0x44] = 9;
          uVar14 = func_0x00e899f0();
        }
        piVar12[-0x82] = (int)((ulonglong)uVar14 >> 0x20);
        piVar12[-0x44] = 10;
        iVar5 = UIControl::get_Visible((int)uVar14,0);
        if (iVar5 != 0) {
          if (*(int *)(piVar12[-0x82] + 0x14) == 0) {
            piVar12[-0x44] = 0xb;
            func_0x00e899f0();
          }
          piVar12[-0x44] = 0xc;
          func_0x00e97d5c(piVar12 + -0x51,5);
          pcVar10 = *(code **)piVar12[-0x50];
          piVar12[-0x44] = 0xd;
          (*pcVar10)(piVar12[-0x51]);
        }
      }
      piVar11 = (int *)0xffffffff;
      piVar12[-0x73] = piVar12[-0x5b];
      piVar12[-0x72] = piVar12[-0x5a];
      piVar12[-0x71] = piVar12[-0x59];
      piVar12[-0x70] = piVar12[-0x58];
      uVar7 = *(undefined4 *)puVar2;
      piVar12[-0x44] = -1;
      iVar5 = func_0x00e91990(uVar7);
      if (iVar5 == 0) goto LAB_0027d21c;
      uVar7 = *(undefined4 *)PTR_DAT_0127c314;
      piVar12[-0x44] = -1;
      func_0x00e97d9c(piVar12 + -0x4b,0,uVar7);
      pcVar10 = *(code **)piVar12[-0x4a];
      piVar12[-0x44] = -1;
      (*pcVar10)(piVar12[-0x4b]);
      piVar12[-0x47] = 0;
      iVar5 = *(int *)(piVar12[-0x49] + 0x54);
      if (iVar5 != 0) {
        piVar12[-0x44] = -1;
        iVar5 = UIControl::get_Id(iVar5,0);
        if (-1 < iVar5) {
          if (*(int *)(piVar12[-0x49] + 0x54) == 0) goto LAB_0027d212;
          piVar12[-0x44] = -1;
          func_0x00e97d5c(piVar12 + -0x4b,5);
          pcVar10 = *(code **)piVar12[-0x4a];
          piVar12[-0x44] = -1;
          (*pcVar10)(piVar12[-0x4b]);
        }
      }
      iVar5 = *(int *)(piVar12[-0x49] + 0x3c);
      if (iVar5 != 0) {
        uVar7 = *(undefined4 *)piVar12[-0x83];
        piVar12[-0x44] = -1;
        System.Collections.Generic.List<Cookie>::GetEnumerator(piVar12 + -0x77,iVar5,uVar7);
        piVar12[-0x5f] = piVar12[-0x77];
        piVar12[-0x5e] = piVar12[-0x76];
        piVar12[-0x5d] = piVar12[-0x75];
        piVar12[-0x5c] = piVar12[-0x74];
        while( true ) {
          uVar7 = *(undefined4 *)piVar12[-0x80];
          piVar12[-0x44] = 0x16;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (piVar12 + -0x5f,uVar7);
          puVar2 = PTR_DAT_0127f390;
          if (iVar5 != 1) break;
          uVar7 = *(undefined4 *)piVar12[-0x81];
          piVar12[-0x44] = 0x17;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (piVar12 + -0x5f,uVar7);
          if (iVar5 == 0) {
            piVar12[-0x44] = 0x10;
            func_0x00e899f0();
            iVar5 = extraout_r1_01;
          }
          uVar14 = CONCAT44(iVar5,*(int *)(iVar5 + 0xc));
          if (*(int *)(iVar5 + 0xc) == 0) {
            piVar12[-0x44] = 0x11;
            uVar14 = func_0x00e899f0();
          }
          piVar12[-0x82] = (int)((ulonglong)uVar14 >> 0x20);
          piVar12[-0x44] = 0x12;
          iVar5 = UIControl::get_Visible((int)uVar14,0);
          if (iVar5 != 0) {
            if (*(int *)(piVar12[-0x82] + 0xc) == 0) {
              piVar12[-0x44] = 0x13;
              func_0x00e899f0();
            }
            piVar12[-0x44] = 0x14;
            func_0x00e97d5c(piVar12 + -0x4f,5);
            pcVar10 = *(code **)piVar12[-0x4e];
            piVar12[-0x44] = 0x15;
            (*pcVar10)(piVar12[-0x4f]);
          }
        }
        piVar11 = (int *)0xffffffff;
        piVar12[-0x7b] = piVar12[-0x5f];
        piVar12[-0x7a] = piVar12[-0x5e];
        piVar12[-0x79] = piVar12[-0x5d];
        piVar12[-0x78] = piVar12[-0x5c];
        uVar7 = *(undefined4 *)puVar2;
        piVar12[-0x44] = -1;
        iVar5 = func_0x00e91990(uVar7);
        if (iVar5 == 0) goto LAB_0027d21c;
        uVar7 = *(undefined4 *)PTR_DAT_0127c314;
        piVar12[-0x44] = -1;
        func_0x00e97d9c(piVar12 + -0x4b,0,uVar7);
        pcVar10 = *(code **)piVar12[-0x4a];
        piVar12[-0x44] = -1;
        (*pcVar10)(piVar12[-0x4b]);
        piVar12[-0x46] = 0;
        iVar5 = *(int *)(piVar12[-0x49] + 0x3c);
        if (iVar5 != 0) {
          uVar7 = *(undefined4 *)piVar12[-0x83];
          piVar12[-0x44] = -1;
          System.Collections.Generic.List<Cookie>::GetEnumerator(piVar12 + -99,iVar5,uVar7);
          while( true ) {
            uVar7 = *(undefined4 *)piVar12[-0x80];
            piVar12[-0x44] = 0x1d;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (piVar12 + -99,uVar7);
            if (iVar5 != 1) break;
            uVar7 = *(undefined4 *)piVar12[-0x81];
            piVar12[-0x44] = 0x1e;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (piVar12 + -99,uVar7);
            if (iVar5 == 0) {
              piVar12[-0x44] = 0x18;
              func_0x00e899f0();
              iVar5 = extraout_r1_02;
            }
            iVar4 = *(int *)(iVar5 + 0x2c);
            if (iVar4 != 0) {
              piVar12[-0x82] = iVar5;
              piVar12[-0x44] = 0x19;
              iVar5 = UIControl::get_Visible(iVar4,0);
              if (iVar5 == 1) {
                if (*(int *)(piVar12[-0x82] + 0x2c) == 0) {
                  piVar12[-0x44] = 0x1a;
                  func_0x00e899f0();
                }
                piVar12[-0x44] = 0x1b;
                func_0x00e97d5c(piVar12 + -0x4d,5);
                pcVar10 = *(code **)piVar12[-0x4c];
                piVar12[-0x44] = 0x1c;
                (*pcVar10)(piVar12[-0x4d]);
              }
            }
          }
          piVar11 = (int *)0xffffffff;
          piVar12[-0x7f] = piVar12[-99];
          piVar12[-0x7e] = piVar12[-0x62];
          piVar12[-0x7d] = piVar12[-0x61];
          piVar12[-0x7c] = piVar12[-0x60];
          uVar7 = *(undefined4 *)PTR_DAT_0127f390;
          piVar12[-0x44] = -1;
          iVar5 = func_0x00e91990(uVar7);
          if (iVar5 != 0) {
            uVar7 = *(undefined4 *)PTR_DAT_0127c314;
            piVar12[-0x44] = -1;
            func_0x00e97d9c(piVar12 + -0x4b,0,uVar7);
            pcVar10 = *(code **)piVar12[-0x4a];
            piVar12[-0x44] = -1;
            (*pcVar10)(piVar12[-0x4b]);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(piVar12 + -0x45);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  piVar12[-0x44] = -1;
  func_0x00e899f0();
LAB_0027d21c:
  piVar12[-0x44] = (int)piVar11;
  func_0x00e899f0();
  piVar12[-0x44] = -1;
  func_0x00237844(piVar12[-0x84]);
  piVar12[-0x44] = -1;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, float factory, const MethodInfo* method);
// RVA 0x278a18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::SetGridTexture(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int iVar6;
  int extraout_r2_00;
  undefined4 *puVar7;
  int unaff_r10;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 unaff_d8;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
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
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  undefined4 *puStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  int ***pppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  undefined8 uStack_e0;
  int **ppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_34,0x1f);
    iVar2 = (*(code *)*puStack_30)(iStack_34,param_2);
    iVar6 = extraout_r2;
    if (iVar2 != 0) {
      iVar6 = *(int *)(param_1 + 0x3c);
    }
    if (iVar2 != 0 && iVar6 != 0) {
      unaff_r10 = *(int *)(iVar2 + 0xc);
      func_0x00e97d5c(&iStack_34,0x1f);
      iVar6 = (*(code *)*puStack_30)(iStack_34,param_2);
      if ((iVar6 != 0) &&
         (uVar3 = UnityEngine.Rect::get_width(iVar6 + 0x1c,0), *(int *)(param_1 + 0x3c) != 0)) {
        func_0x00e97d5c(&iStack_34,0x1f);
        iVar6 = (*(code *)*puStack_30)(iStack_34,param_2);
        if (iVar6 != 0) {
          unaff_d8 = CONCAT44(param_3,param_3);
          uVar4 = UnityEngine.Rect::get_height(iVar6 + 0x1c,0);
          uVar8 = FloatVectorMult(CONCAT44(uVar3,uVar3),unaff_d8,2,0x20);
          uVar9 = FloatVectorMult(CONCAT44(uVar4,uVar4),unaff_d8,2,0x20);
          uStack_38 = 0;
          iStack_3c = 0;
          UnityEngine.Vector2::_ctor(&iStack_3c,(int)uVar8,(int)uVar9,0);
          if (unaff_r10 != 0) {
            UIImage::SetSize(unaff_r10,iStack_3c,uStack_38,0);
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar6 = (int)uVar8;
  uStack_40 = 0x27cae7;
  iStack_54 = unaff_r10;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_5c,0x1f);
    iVar5 = (*(code *)*puStack_58)(uStack_5c,uVar3);
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = *(int *)(iVar5 + 0xc);
    }
    if ((iVar5 != 0 && iVar2 != 0) &&
       (UIControl::set_Visible(iVar2,0,0), *(int *)(iVar6 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_5c,0x1f);
      iVar5 = (*(code *)*puStack_58)(uStack_5c,uVar3);
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = *(int *)(iVar5 + 0xc);
      }
      if ((iVar5 != 0 && iVar2 != 0) && (UIImage::Free(iVar2,0), *(int *)(iVar6 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_5c,0x1f);
        iVar5 = (*(code *)*puStack_58)(uStack_5c,uVar3);
        iVar2 = extraout_r2_00;
        if (iVar5 != 0) {
          iVar2 = *(int *)(iVar6 + 0x3c);
        }
        if (iVar5 != 0 && iVar2 != 0) {
          iVar5 = *(int *)(iVar5 + 0xc);
          func_0x00e97d5c(&uStack_5c,0x1f);
          uVar8 = (*(code *)*puStack_58)(uStack_5c,uVar3);
          iVar6 = (int)((ulonglong)uVar8 >> 0x20);
          iVar2 = (int)uVar8;
          if (iVar2 != 0) {
            iVar6 = *(int *)(iVar2 + 0x14);
          }
          if ((iVar2 != 0 && iVar6 != 0) && (UIImage::get_Rect(&uStack_6c,iVar6,0), iVar5 != 0)) {
            uStack_74 = uStack_60;
            uStack_70 = 0;
            UIImage::set_Rect(iVar5,uStack_6c,uStack_68,uStack_64);
            return;
          }
        }
      }
    }
  }
  iStack_124 = func_0x00e899f0();
  cVar1 = cRam0141ee58;
  uStack_78 = 0x27cbb3;
  pppiStack_f4 = &ppiStack_7c;
  puStack_ec = auStack_220;
  iStack_f8 = _DAT_0027d238 + 0x27cbf0;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  iStack_f0 = (_DAT_0027d23c | 1) + 0x27cc04;
  uStack_e0 = unaff_d8;
  ppiStack_7c = &piStack_44;
  __Unwind_SjLj_Register(auStack_114);
  if (cVar1 == '\0') {
    puStack_110 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar3;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar3;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar3;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar3;
    cRam0141ee58 = '\x01';
  }
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = &uStack_15c;
  uStack_16c = 0;
  uStack_17c = 0;
  uStack_15c = 0;
  uStack_18c = 0;
  puStack_110 = (undefined4 *)0xffffffff;
  uStack_178 = uStack_188;
  uStack_174 = uStack_184;
  uStack_170 = uStack_180;
  uStack_168 = uStack_188;
  uStack_164 = uStack_184;
  uStack_160 = uStack_180;
  uStack_158 = uStack_188;
  uStack_154 = uStack_184;
  uStack_150 = uStack_180;
  UIPanelX::Draw(iStack_124,0);
  puStack_110 = (undefined4 *)0xffffffff;
  iVar6 = UIControl::get_Visible(iStack_124,0);
  if (iVar6 != 1) goto LAB_0027d1ee;
  if (*(int *)(iStack_124 + 0x3c) != 0) {
    puStack_20c = (undefined4 *)PTR_DAT_0127f418;
    puStack_110 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_19c,*(int *)(iStack_124 + 0x3c),*(undefined4 *)PTR_DAT_0127f418);
    uStack_15c = uStack_19c;
    uStack_158 = uStack_198;
    uStack_154 = uStack_194;
    uStack_150 = uStack_190;
    puStack_200 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_204 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_110 = (undefined4 *)0x6;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_15c,*puStack_200);
      if (iVar6 != 1) break;
      puStack_110 = (undefined4 *)0x7;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_15c,*puStack_204);
      if (iVar6 == 0) {
        puStack_110 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar6 = extraout_r1;
      }
      if (*(int *)(iVar6 + 0x10) != 0) {
        puStack_110 = (undefined4 *)0x2;
        iStack_208 = iVar6;
        iVar6 = UIControl::get_Visible(*(int *)(iVar6 + 0x10),0);
        if (iVar6 == 1) {
          if (*(int *)(iStack_208 + 0x10) == 0) {
            puStack_110 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_110 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_14c,5);
          puStack_110 = (undefined4 *)0x5;
          (*(code *)*puStack_148)(uStack_14c);
        }
      }
    }
    uStack_210 = 0;
    puVar7 = (undefined4 *)0xffffffff;
    uStack_1ac = uStack_15c;
    uStack_1a8 = uStack_158;
    uStack_1a4 = uStack_154;
    uStack_1a0 = uStack_150;
    puStack_110 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar6 == 0) goto LAB_0027d21c;
    puStack_110 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_110 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_128)(uStack_12c);
    uStack_120 = 0;
    if (*(int *)(iStack_124 + 0x3c) != 0) {
      puStack_110 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1bc,*(int *)(iStack_124 + 0x3c),*puStack_20c);
      uStack_16c = uStack_1bc;
      uStack_168 = uStack_1b8;
      uStack_164 = uStack_1b4;
      uStack_160 = uStack_1b0;
      while( true ) {
        puStack_110 = (undefined4 *)0xe;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,*puStack_200);
        if (iVar6 != 1) break;
        puStack_110 = (undefined4 *)0xf;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_16c,*puStack_204);
        if (iVar6 == 0) {
          puStack_110 = (undefined4 *)0x8;
          func_0x00e899f0();
          iVar6 = extraout_r1_00;
        }
        uVar8 = CONCAT44(iVar6,*(int *)(iVar6 + 0x14));
        if (*(int *)(iVar6 + 0x14) == 0) {
          puStack_110 = (undefined4 *)0x9;
          uVar8 = func_0x00e899f0();
        }
        iStack_208 = (int)((ulonglong)uVar8 >> 0x20);
        puStack_110 = (undefined4 *)0xa;
        iVar6 = UIControl::get_Visible((int)uVar8,0);
        if (iVar6 != 0) {
          if (*(int *)(iStack_208 + 0x14) == 0) {
            puStack_110 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_110 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_144,5);
          puStack_110 = (undefined4 *)0xd;
          (*(code *)*puStack_140)(uStack_144);
        }
      }
      puVar7 = (undefined4 *)0xffffffff;
      uStack_1cc = uStack_16c;
      uStack_1c8 = uStack_168;
      uStack_1c4 = uStack_164;
      uStack_1c0 = uStack_160;
      puStack_110 = (undefined4 *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar6 == 0) goto LAB_0027d21c;
      puStack_110 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_110 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_128)(uStack_12c);
      uStack_11c = 0;
      if (*(int *)(iStack_124 + 0x54) != 0) {
        puStack_110 = (undefined4 *)0xffffffff;
        iVar6 = UIControl::get_Id(*(int *)(iStack_124 + 0x54),0);
        if (-1 < iVar6) {
          if (*(int *)(iStack_124 + 0x54) == 0) goto LAB_0027d212;
          puStack_110 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_12c,5);
          puStack_110 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_128)(uStack_12c);
        }
      }
      if (*(int *)(iStack_124 + 0x3c) != 0) {
        puStack_110 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_1dc,*(int *)(iStack_124 + 0x3c),*puStack_20c);
        uStack_17c = uStack_1dc;
        uStack_178 = uStack_1d8;
        uStack_174 = uStack_1d4;
        uStack_170 = uStack_1d0;
        while( true ) {
          puStack_110 = (undefined4 *)0x16;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_17c,*puStack_200);
          if (iVar6 != 1) break;
          puStack_110 = (undefined4 *)0x17;
          iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_17c,*puStack_204);
          if (iVar6 == 0) {
            puStack_110 = (undefined4 *)0x10;
            func_0x00e899f0();
            iVar6 = extraout_r1_01;
          }
          uVar8 = CONCAT44(iVar6,*(int *)(iVar6 + 0xc));
          if (*(int *)(iVar6 + 0xc) == 0) {
            puStack_110 = (undefined4 *)0x11;
            uVar8 = func_0x00e899f0();
          }
          iStack_208 = (int)((ulonglong)uVar8 >> 0x20);
          puStack_110 = (undefined4 *)0x12;
          iVar6 = UIControl::get_Visible((int)uVar8,0);
          if (iVar6 != 0) {
            if (*(int *)(iStack_208 + 0xc) == 0) {
              puStack_110 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_110 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_13c,5);
            puStack_110 = (undefined4 *)0x15;
            (*(code *)*puStack_138)(uStack_13c);
          }
        }
        puVar7 = (undefined4 *)0xffffffff;
        uStack_1ec = uStack_17c;
        uStack_1e8 = uStack_178;
        uStack_1e4 = uStack_174;
        uStack_1e0 = uStack_170;
        puStack_110 = (undefined4 *)0xffffffff;
        iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar6 == 0) goto LAB_0027d21c;
        puStack_110 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_110 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_128)(uStack_12c);
        uStack_118 = 0;
        if (*(int *)(iStack_124 + 0x3c) != 0) {
          puStack_110 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_18c,*(int *)(iStack_124 + 0x3c),*puStack_20c);
          while( true ) {
            puStack_110 = (undefined4 *)0x1d;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_18c,*puStack_200);
            if (iVar6 != 1) break;
            puStack_110 = (undefined4 *)0x1e;
            iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_18c,*puStack_204);
            if (iVar6 == 0) {
              puStack_110 = (undefined4 *)0x18;
              func_0x00e899f0();
              iVar6 = extraout_r1_02;
            }
            if (*(int *)(iVar6 + 0x2c) != 0) {
              puStack_110 = (undefined4 *)0x19;
              iStack_208 = iVar6;
              iVar6 = UIControl::get_Visible(*(int *)(iVar6 + 0x2c),0);
              if (iVar6 == 1) {
                if (*(int *)(iStack_208 + 0x2c) == 0) {
                  puStack_110 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_110 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_134,5);
                puStack_110 = (undefined4 *)0x1c;
                (*(code *)*puStack_130)(uStack_134);
              }
            }
          }
          puVar7 = (undefined4 *)0xffffffff;
          uStack_1fc = uStack_18c;
          uStack_1f8 = uStack_188;
          uStack_1f4 = uStack_184;
          uStack_1f0 = uStack_180;
          puStack_110 = (undefined4 *)0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar6 != 0) {
            puStack_110 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_110 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_128)(uStack_12c);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_114);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_110 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_110 = puVar7;
  func_0x00e899f0();
  puStack_110 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_210);
  puStack_110 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__ClearGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x278ae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::ClearGridTexture(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  int iStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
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
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 *puStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_20,0x1f);
    iVar2 = (*(code *)*puStack_1c)(uStack_20,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    if ((iVar2 != 0 && iVar3 != 0) &&
       (UIControl::set_Visible(iVar3,0,0), *(int *)(param_1 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar2 = (*(code *)*puStack_1c)(uStack_20,param_2);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      if ((iVar2 != 0 && iVar3 != 0) && (UIImage::Free(iVar3,0), *(int *)(param_1 + 0x3c) != 0)) {
        func_0x00e97d5c(&uStack_20,0x1f);
        iVar2 = (*(code *)*puStack_1c)(uStack_20,param_2);
        iVar3 = extraout_r2;
        if (iVar2 != 0) {
          iVar3 = *(int *)(param_1 + 0x3c);
        }
        if (iVar2 != 0 && iVar3 != 0) {
          iVar5 = *(int *)(iVar2 + 0xc);
          func_0x00e97d5c(&uStack_20,0x1f);
          uVar7 = (*(code *)*puStack_1c)(uStack_20,param_2);
          iVar3 = (int)((ulonglong)uVar7 >> 0x20);
          iVar2 = (int)uVar7;
          if (iVar2 != 0) {
            iVar3 = *(int *)(iVar2 + 0x14);
          }
          if ((iVar2 != 0 && iVar3 != 0) && (UIImage::get_Rect(&uStack_30,iVar3,0), iVar5 != 0)) {
            uStack_38 = uStack_24;
            uStack_34 = 0;
            UIImage::set_Rect(iVar5,uStack_30,uStack_2c,uStack_28);
            return;
          }
        }
      }
    }
  }
  iStack_e4 = func_0x00e899f0();
  cVar1 = cRam0141ee58;
  uStack_3c = 0x27cbb3;
  ppiStack_b4 = &piStack_40;
  puStack_ac = auStack_1e0;
  iStack_b8 = _DAT_0027d238 + 0x27cbf0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_0027d23c | 1) + 0x27cc04;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar1 == '\0') {
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6 = &uStack_11c;
  uStack_12c = 0;
  uStack_13c = 0;
  uStack_11c = 0;
  uStack_14c = 0;
  puStack_d0 = (undefined4 *)0xffffffff;
  uStack_138 = uStack_148;
  uStack_134 = uStack_144;
  uStack_130 = uStack_140;
  uStack_128 = uStack_148;
  uStack_124 = uStack_144;
  uStack_120 = uStack_140;
  uStack_118 = uStack_148;
  uStack_114 = uStack_144;
  uStack_110 = uStack_140;
  UIPanelX::Draw(iStack_e4,0);
  puStack_d0 = (undefined4 *)0xffffffff;
  iVar3 = UIControl::get_Visible(iStack_e4,0);
  if (iVar3 != 1) goto LAB_0027d1ee;
  if (*(int *)(iStack_e4 + 0x3c) != 0) {
    puStack_1cc = (undefined4 *)PTR_DAT_0127f418;
    puStack_d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_15c,*(int *)(iStack_e4 + 0x3c),*(undefined4 *)PTR_DAT_0127f418);
    uStack_11c = uStack_15c;
    uStack_118 = uStack_158;
    uStack_114 = uStack_154;
    uStack_110 = uStack_150;
    puStack_1c0 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_1c4 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_d0 = (undefined4 *)0x6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_11c,*puStack_1c0);
      if (iVar3 != 1) break;
      puStack_d0 = (undefined4 *)0x7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_11c,*puStack_1c4);
      if (iVar3 == 0) {
        puStack_d0 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar3 = extraout_r1;
      }
      if (*(int *)(iVar3 + 0x10) != 0) {
        puStack_d0 = (undefined4 *)0x2;
        iStack_1c8 = iVar3;
        iVar3 = UIControl::get_Visible(*(int *)(iVar3 + 0x10),0);
        if (iVar3 == 1) {
          if (*(int *)(iStack_1c8 + 0x10) == 0) {
            puStack_d0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_d0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_10c,5);
          puStack_d0 = (undefined4 *)0x5;
          (*(code *)*puStack_108)(uStack_10c);
        }
      }
    }
    uStack_1d0 = 0;
    puVar6 = (undefined4 *)0xffffffff;
    uStack_16c = uStack_11c;
    uStack_168 = uStack_118;
    uStack_164 = uStack_114;
    uStack_160 = uStack_110;
    puStack_d0 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar3 == 0) goto LAB_0027d21c;
    puStack_d0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_d0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_e8)(uStack_ec);
    uStack_e0 = 0;
    if (*(int *)(iStack_e4 + 0x3c) != 0) {
      puStack_d0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_17c,*(int *)(iStack_e4 + 0x3c),*puStack_1cc);
      uStack_12c = uStack_17c;
      uStack_128 = uStack_178;
      uStack_124 = uStack_174;
      uStack_120 = uStack_170;
      while( true ) {
        puStack_d0 = (undefined4 *)0xe;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,*puStack_1c0);
        if (iVar3 != 1) break;
        puStack_d0 = (undefined4 *)0xf;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_12c,*puStack_1c4);
        if (iVar3 == 0) {
          puStack_d0 = (undefined4 *)0x8;
          func_0x00e899f0();
          iVar3 = extraout_r1_00;
        }
        uVar7 = CONCAT44(iVar3,*(int *)(iVar3 + 0x14));
        if (*(int *)(iVar3 + 0x14) == 0) {
          puStack_d0 = (undefined4 *)0x9;
          uVar7 = func_0x00e899f0();
        }
        iStack_1c8 = (int)((ulonglong)uVar7 >> 0x20);
        puStack_d0 = (undefined4 *)0xa;
        iVar3 = UIControl::get_Visible((int)uVar7,0);
        if (iVar3 != 0) {
          if (*(int *)(iStack_1c8 + 0x14) == 0) {
            puStack_d0 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_d0 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_104,5);
          puStack_d0 = (undefined4 *)0xd;
          (*(code *)*puStack_100)(uStack_104);
        }
      }
      puVar6 = (undefined4 *)0xffffffff;
      uStack_18c = uStack_12c;
      uStack_188 = uStack_128;
      uStack_184 = uStack_124;
      uStack_180 = uStack_120;
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar3 == 0) goto LAB_0027d21c;
      puStack_d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_e8)(uStack_ec);
      uStack_dc = 0;
      if (*(int *)(iStack_e4 + 0x54) != 0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        iVar3 = UIControl::get_Id(*(int *)(iStack_e4 + 0x54),0);
        if (-1 < iVar3) {
          if (*(int *)(iStack_e4 + 0x54) == 0) goto LAB_0027d212;
          puStack_d0 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_ec,5);
          puStack_d0 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_e8)(uStack_ec);
        }
      }
      if (*(int *)(iStack_e4 + 0x3c) != 0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_19c,*(int *)(iStack_e4 + 0x3c),*puStack_1cc);
        uStack_13c = uStack_19c;
        uStack_138 = uStack_198;
        uStack_134 = uStack_194;
        uStack_130 = uStack_190;
        while( true ) {
          puStack_d0 = (undefined4 *)0x16;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_13c,*puStack_1c0);
          if (iVar3 != 1) break;
          puStack_d0 = (undefined4 *)0x17;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_13c,*puStack_1c4);
          if (iVar3 == 0) {
            puStack_d0 = (undefined4 *)0x10;
            func_0x00e899f0();
            iVar3 = extraout_r1_01;
          }
          uVar7 = CONCAT44(iVar3,*(int *)(iVar3 + 0xc));
          if (*(int *)(iVar3 + 0xc) == 0) {
            puStack_d0 = (undefined4 *)0x11;
            uVar7 = func_0x00e899f0();
          }
          iStack_1c8 = (int)((ulonglong)uVar7 >> 0x20);
          puStack_d0 = (undefined4 *)0x12;
          iVar3 = UIControl::get_Visible((int)uVar7,0);
          if (iVar3 != 0) {
            if (*(int *)(iStack_1c8 + 0xc) == 0) {
              puStack_d0 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_d0 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_fc,5);
            puStack_d0 = (undefined4 *)0x15;
            (*(code *)*puStack_f8)(uStack_fc);
          }
        }
        puVar6 = (undefined4 *)0xffffffff;
        uStack_1ac = uStack_13c;
        uStack_1a8 = uStack_138;
        uStack_1a4 = uStack_134;
        uStack_1a0 = uStack_130;
        puStack_d0 = (undefined4 *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar3 == 0) goto LAB_0027d21c;
        puStack_d0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_d0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_e8)(uStack_ec);
        uStack_d8 = 0;
        if (*(int *)(iStack_e4 + 0x3c) != 0) {
          puStack_d0 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_14c,*(int *)(iStack_e4 + 0x3c),*puStack_1cc);
          while( true ) {
            puStack_d0 = (undefined4 *)0x1d;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_14c,*puStack_1c0);
            if (iVar3 != 1) break;
            puStack_d0 = (undefined4 *)0x1e;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_14c,*puStack_1c4);
            if (iVar3 == 0) {
              puStack_d0 = (undefined4 *)0x18;
              func_0x00e899f0();
              iVar3 = extraout_r1_02;
            }
            if (*(int *)(iVar3 + 0x2c) != 0) {
              puStack_d0 = (undefined4 *)0x19;
              iStack_1c8 = iVar3;
              iVar3 = UIControl::get_Visible(*(int *)(iVar3 + 0x2c),0);
              if (iVar3 == 1) {
                if (*(int *)(iStack_1c8 + 0x2c) == 0) {
                  puStack_d0 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_d0 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_f4,5);
                puStack_d0 = (undefined4 *)0x1c;
                (*(code *)*puStack_f0)(uStack_f4);
              }
            }
          }
          puVar6 = (undefined4 *)0xffffffff;
          uStack_1bc = uStack_14c;
          uStack_1b8 = uStack_148;
          uStack_1b4 = uStack_144;
          uStack_1b0 = uStack_140;
          puStack_d0 = (undefined4 *)0xffffffff;
          iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar3 != 0) {
            puStack_d0 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_d0 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_e8)(uStack_ec);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_d4);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_d0 = puVar6;
  func_0x00e899f0();
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_1d0);
  puStack_d0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__Draw (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x278bb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragGrid::Draw(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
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
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ee58;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1a0;
  iStack_78 = _DAT_0027d238 + 0x27cbf0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0027d23c | 1) + 0x27cc04;
  iStack_a4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar2;
    cRam0141ee58 = '\x01';
  }
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar4 = &uStack_dc;
  uStack_ec = 0;
  uStack_fc = 0;
  uStack_dc = 0;
  uStack_10c = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uStack_f8 = uStack_108;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_e8 = uStack_108;
  uStack_e4 = uStack_104;
  uStack_e0 = uStack_100;
  uStack_d8 = uStack_108;
  uStack_d4 = uStack_104;
  uStack_d0 = uStack_100;
  UIPanelX::Draw(iStack_a4,0);
  puStack_90 = (undefined4 *)0xffffffff;
  iVar3 = UIControl::get_Visible(iStack_a4,0);
  if (iVar3 != 1) goto LAB_0027d1ee;
  if (*(int *)(iStack_a4 + 0x3c) != 0) {
    puStack_18c = (undefined4 *)PTR_DAT_0127f418;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_11c,*(int *)(iStack_a4 + 0x3c),*(undefined4 *)PTR_DAT_0127f418);
    uStack_dc = uStack_11c;
    uStack_d8 = uStack_118;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    puStack_180 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_184 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_90 = (undefined4 *)0x6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_180);
      if (iVar3 != 1) break;
      puStack_90 = (undefined4 *)0x7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_184);
      if (iVar3 == 0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar3 = extraout_r1;
      }
      if (*(int *)(iVar3 + 0x10) != 0) {
        puStack_90 = (undefined4 *)0x2;
        iStack_188 = iVar3;
        iVar3 = UIControl::get_Visible(*(int *)(iVar3 + 0x10),0);
        if (iVar3 == 1) {
          if (*(int *)(iStack_188 + 0x10) == 0) {
            puStack_90 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_cc,5);
          puStack_90 = (undefined4 *)0x5;
          (*(code *)*puStack_c8)(uStack_cc);
        }
      }
    }
    uStack_190 = 0;
    puVar4 = (undefined4 *)0xffffffff;
    uStack_12c = uStack_dc;
    uStack_128 = uStack_d8;
    uStack_124 = uStack_d4;
    uStack_120 = uStack_d0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar3 == 0) goto LAB_0027d21c;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    uStack_a0 = 0;
    if (*(int *)(iStack_a4 + 0x3c) != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_13c,*(int *)(iStack_a4 + 0x3c),*puStack_18c);
      uStack_ec = uStack_13c;
      uStack_e8 = uStack_138;
      uStack_e4 = uStack_134;
      uStack_e0 = uStack_130;
      while( true ) {
        puStack_90 = (undefined4 *)0xe;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ec,*puStack_180);
        if (iVar3 != 1) break;
        puStack_90 = (undefined4 *)0xf;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_ec,*puStack_184);
        if (iVar3 == 0) {
          puStack_90 = (undefined4 *)0x8;
          func_0x00e899f0();
          iVar3 = extraout_r1_00;
        }
        uVar5 = CONCAT44(iVar3,*(int *)(iVar3 + 0x14));
        if (*(int *)(iVar3 + 0x14) == 0) {
          puStack_90 = (undefined4 *)0x9;
          uVar5 = func_0x00e899f0();
        }
        iStack_188 = (int)((ulonglong)uVar5 >> 0x20);
        puStack_90 = (undefined4 *)0xa;
        iVar3 = UIControl::get_Visible((int)uVar5,0);
        if (iVar3 != 0) {
          if (*(int *)(iStack_188 + 0x14) == 0) {
            puStack_90 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_c4,5);
          puStack_90 = (undefined4 *)0xd;
          (*(code *)*puStack_c0)(uStack_c4);
        }
      }
      puVar4 = (undefined4 *)0xffffffff;
      uStack_14c = uStack_ec;
      uStack_148 = uStack_e8;
      uStack_144 = uStack_e4;
      uStack_140 = uStack_e0;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar3 == 0) goto LAB_0027d21c;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      uStack_9c = 0;
      if (*(int *)(iStack_a4 + 0x54) != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        iVar3 = UIControl::get_Id(*(int *)(iStack_a4 + 0x54),0);
        if (-1 < iVar3) {
          if (*(int *)(iStack_a4 + 0x54) == 0) goto LAB_0027d212;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_ac,5);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_a8)(uStack_ac);
        }
      }
      if (*(int *)(iStack_a4 + 0x3c) != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_15c,*(int *)(iStack_a4 + 0x3c),*puStack_18c);
        uStack_fc = uStack_15c;
        uStack_f8 = uStack_158;
        uStack_f4 = uStack_154;
        uStack_f0 = uStack_150;
        while( true ) {
          puStack_90 = (undefined4 *)0x16;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_fc,*puStack_180);
          if (iVar3 != 1) break;
          puStack_90 = (undefined4 *)0x17;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_fc,*puStack_184);
          if (iVar3 == 0) {
            puStack_90 = (undefined4 *)0x10;
            func_0x00e899f0();
            iVar3 = extraout_r1_01;
          }
          uVar5 = CONCAT44(iVar3,*(int *)(iVar3 + 0xc));
          if (*(int *)(iVar3 + 0xc) == 0) {
            puStack_90 = (undefined4 *)0x11;
            uVar5 = func_0x00e899f0();
          }
          iStack_188 = (int)((ulonglong)uVar5 >> 0x20);
          puStack_90 = (undefined4 *)0x12;
          iVar3 = UIControl::get_Visible((int)uVar5,0);
          if (iVar3 != 0) {
            if (*(int *)(iStack_188 + 0xc) == 0) {
              puStack_90 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_bc,5);
            puStack_90 = (undefined4 *)0x15;
            (*(code *)*puStack_b8)(uStack_bc);
          }
        }
        puVar4 = (undefined4 *)0xffffffff;
        uStack_16c = uStack_fc;
        uStack_168 = uStack_f8;
        uStack_164 = uStack_f4;
        uStack_160 = uStack_f0;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar3 == 0) goto LAB_0027d21c;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_a8)(uStack_ac);
        uStack_98 = 0;
        if (*(int *)(iStack_a4 + 0x3c) != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_10c,*(int *)(iStack_a4 + 0x3c),*puStack_18c);
          while( true ) {
            puStack_90 = (undefined4 *)0x1d;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_10c,*puStack_180);
            if (iVar3 != 1) break;
            puStack_90 = (undefined4 *)0x1e;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_10c,*puStack_184);
            if (iVar3 == 0) {
              puStack_90 = (undefined4 *)0x18;
              func_0x00e899f0();
              iVar3 = extraout_r1_02;
            }
            if (*(int *)(iVar3 + 0x2c) != 0) {
              puStack_90 = (undefined4 *)0x19;
              iStack_188 = iVar3;
              iVar3 = UIControl::get_Visible(*(int *)(iVar3 + 0x2c),0);
              if (iVar3 == 1) {
                if (*(int *)(iStack_188 + 0x2c) == 0) {
                  puStack_90 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_90 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_b4,5);
                puStack_90 = (undefined4 *)0x1c;
                (*(code *)*puStack_b0)(uStack_b4);
              }
            }
          }
          puVar4 = (undefined4 *)0xffffffff;
          uStack_17c = uStack_10c;
          uStack_178 = uStack_108;
          uStack_174 = uStack_104;
          uStack_170 = uStack_100;
          puStack_90 = (undefined4 *)0xffffffff;
          iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar3 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_90 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_a8)(uStack_ac);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_94);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_90 = puVar4;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_190);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__Destory (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x279240

void UIDragGrid::Destory(int param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar11;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 uVar12;
  int iVar13;
  code *pcVar14;
  int iVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  longlong lStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 auStack_d0 [2];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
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
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141ee5c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_d0;
  iStack_78 = iRam0027d494 + 0x27d27a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0027d498 | 1) + 0x27d28c;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee5c = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98,0);
  if (*(int *)(iStack_98 + 0x3c) == 0) {
LAB_0027d450:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b0,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127f418);
  puStack_c4 = (undefined4 *)PTR_DAT_0127f2f0;
  puStack_c8 = (undefined4 *)PTR_DAT_0127f340;
  while( true ) {
    uStack_90 = 2;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b0,*puStack_c4);
    if (iVar5 != 1) break;
    uStack_90 = 3;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b0,*puStack_c8);
    if (iVar5 != 0) {
      uStack_90 = 1;
      UIDragGrid.UIDragIcon::Destory();
    }
  }
  uStack_c0 = CONCAT44(uStack_ac,uStack_b0);
  auVar1._8_4_ = uStack_a8;
  auVar1._0_8_ = uStack_c0;
  auVar1._12_4_ = uStack_a4;
  uStack_b8 = auVar1._8_8_;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
  if (iVar5 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x3c) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0027d450;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iVar5 = extraout_r3 * 0x10;
  if (cRam0141ee60 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141ee60 = '\x01';
  }
  puVar2 = PTR_DAT_0127d394;
  uVar4 = 0;
  uVar18 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_148 = (ulonglong)uVar18 << 0x20;
  uStack_140 = CONCAT44(uVar20,uVar19);
  if (*(int *)(iVar5 + 0x3c) != 0) {
    uVar21 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),auStack_d0[0]);
    iVar15 = 0;
    iVar6 = iVar5 + 0x44;
    do {
      func_0x00e97d5c(&uStack_138,0x14);
      iVar7 = (*(code *)*puStack_134)(uStack_138);
      if (iVar7 <= iVar15) {
        return;
      }
      if (*(int *)(iVar5 + 0x3c) == 0) break;
      func_0x00e97d5c(&uStack_138,0x1f);
      iVar8 = (*(code *)*puStack_134)(uStack_138,iVar15);
      iVar7 = extraout_r2_00;
      if (iVar8 != 0) {
        *(undefined1 *)(iVar8 + 0x18) = 0;
        iVar7 = *(int *)(iVar5 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) break;
      func_0x00e97d5c(&uStack_138,0x1f);
      iVar8 = (*(code *)*puStack_134)(uStack_138,iVar15);
      iVar7 = extraout_r2_01;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar5 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) break;
      iVar8 = *(int *)(iVar8 + 8);
      func_0x00e97d5c(&uStack_138,0x1f);
      iVar7 = (*(code *)*puStack_134)(uStack_138,iVar15);
      if (iVar7 == 0) break;
      if (extraout_r1 == iVar8) {
        if (extraout_r2 == 0) {
          if (*(int *)(iVar5 + 8) == 0) break;
          func_0x00e97d9c(&uStack_138,1,*(undefined4 *)puVar2);
          uVar22 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
          uVar11 = 0;
          pcVar14 = (code *)*puStack_134;
          uVar12 = (undefined4)uVar22;
          uVar16 = uVar12;
          uVar10 = auStack_d0[0];
        }
        else {
          iVar7 = *(int *)(iVar7 + 0xc);
          if (extraout_r2 == 2) {
            if ((iVar8 == 0) || (UIControl::get_Rect(&uStack_168,iVar8,0), iVar7 == 0)) break;
            iVar13 = 0;
            UIImage::set_Rect(iVar7,uStack_168,uStack_164,uStack_160,uStack_15c,0);
            iVar8 = *(int *)(iVar5 + 0x3c);
            while( true ) {
              if (iVar8 == 0) goto LAB_0027d8f4;
              func_0x00e97d5c(&uStack_138,0x14);
              iVar8 = (*(code *)*puStack_134)(uStack_138);
              if (iVar8 <= iVar13) goto LAB_0027d7ca;
              if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_0027d8f4;
              func_0x00e97d5c(&uStack_138,0x1f);
              uVar22 = (*(code *)*puStack_134)(uStack_138,iVar13);
              iVar8 = (int)((ulonglong)uVar22 >> 0x20);
              iVar9 = (int)uVar22;
              if (iVar9 != 0) {
                iVar8 = *(int *)(iVar9 + 8);
              }
              if (iVar9 == 0 || iVar8 == 0) goto LAB_0027d8f4;
              UIControl::get_Rect(auStack_178,iVar8,0);
              uStack_17c = 0;
              lStack_148 = auStack_178._0_8_;
              uStack_140 = auStack_178._8_8_;
              uStack_180 = 0;
              UnityEngine.Vector2::_ctor(&uStack_180,extraout_r3,auStack_d0[0],0);
              iVar8 = UnityEngine.Rect::Contains(&lStack_148,uStack_180,uStack_17c,0);
              if (iVar8 == 1) break;
              iVar8 = *(int *)(iVar5 + 0x3c);
              iVar13 = iVar13 + 1;
            }
            if (iVar13 == -1) {
LAB_0027d7ca:
              uVar16 = UnityEngine.Rect::get_width(iVar6,0);
              uVar22 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
              uVar16 = UnityEngine.Rect::get_height(iVar6,0);
              uVar17 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
              uVar22 = FloatVectorSub(CONCAT44(extraout_r3,extraout_r3),uVar22,2,0x20);
              uVar17 = FloatVectorSub(uVar21,uVar17,2,0x20);
              uVar16 = UnityEngine.Rect::get_width(iVar6,0);
              uVar10 = UnityEngine.Rect::get_height(iVar6,0);
              uStack_190 = uVar4;
              uStack_18c = uVar18;
              uStack_188 = uVar19;
              uStack_184 = uVar20;
              UnityEngine.Rect::_ctor(&uStack_190,(int)uVar22,(int)uVar17,uVar16,uVar10,0);
              UIImage::set_Rect(iVar7,uStack_190,uStack_18c,uStack_188,uStack_184,0);
              if (*(int *)(iVar5 + 8) == 0) break;
              func_0x00e97d9c(&uStack_138,1,*(undefined4 *)puVar2);
              uVar22 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              (*(code *)*puStack_134)(uStack_138,iVar5,4,(int)uVar22,0,puStack_134);
            }
            else {
              if (*(int *)(iVar5 + 0x3c) == 0) break;
              func_0x00e97d5c(&uStack_138,0x1f);
              uVar22 = (*(code *)*puStack_134)(uStack_138,iVar13);
              iVar8 = (int)((ulonglong)uVar22 >> 0x20);
              iVar9 = (int)uVar22;
              if (iVar9 != 0) {
                iVar8 = *(int *)(iVar9 + 8);
              }
              if (iVar9 == 0 || iVar8 == 0) break;
              if (iVar15 == iVar13) {
                UIControl::get_Rect(&uStack_1b0,iVar8,0);
                UIImage::set_Rect(iVar7,uStack_1b0,uStack_1ac,uStack_1a8,uStack_1a4,0);
              }
              else {
                UIControl::get_Rect(&uStack_1a0,iVar8,0);
                UIImage::set_Rect(iVar7,uStack_1a0,uStack_19c,uStack_198,uStack_194,0);
                if (*(int *)(iVar5 + 8) == 0) break;
                func_0x00e97d9c(&uStack_138,1,*(undefined4 *)puVar2);
                uVar22 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                uVar17 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                (*(code *)*puStack_134)
                          ((int)uVar17,uStack_138,iVar5,3,(int)uVar22,(int)uVar17,puStack_134);
              }
            }
            if (*(int *)(iVar5 + 8) == 0) break;
            uVar16 = func_0x00e97d9c(&uStack_138,1,*(undefined4 *)puVar2);
            uVar11 = 2;
            uVar12 = 0;
            pcVar14 = (code *)*puStack_134;
            uVar10 = 0;
          }
          else {
            if (extraout_r2 != 3) goto LAB_0027d8e6;
            uVar16 = UnityEngine.Rect::get_width(iVar6,0);
            uVar22 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
            uVar16 = UnityEngine.Rect::get_height(iVar6,0);
            uVar17 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorSub(CONCAT44(extraout_r3,extraout_r3),uVar22,2,0x20);
            uVar17 = FloatVectorSub(uVar21,uVar17,2,0x20);
            uVar16 = UnityEngine.Rect::get_width(iVar6,0);
            uVar10 = UnityEngine.Rect::get_height(iVar6,0);
            uStack_158 = uVar4;
            uStack_154 = uVar18;
            uStack_150 = uVar19;
            uStack_14c = uVar20;
            UnityEngine.Rect::_ctor(&uStack_158,(int)uVar22,(int)uVar17,uVar16,uVar10,0);
            if ((iVar7 == 0) ||
               (UIImage::set_Rect(iVar7,uStack_158,uStack_154,uStack_150,uStack_14c,0),
               *(int *)(iVar5 + 0x3c) == 0)) break;
            func_0x00e97d5c(&uStack_138,0x1f);
            iVar8 = (*(code *)*puStack_134)(uStack_138,iVar15);
            iVar7 = extraout_r3_00;
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0x18) = 1;
              iVar7 = *(int *)(iVar5 + 8);
            }
            if (iVar8 == 0 || iVar7 == 0) break;
            func_0x00e97d9c(&uStack_138,1,*(undefined4 *)puVar2);
            uVar22 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            uVar11 = 1;
            pcVar14 = (code *)*puStack_134;
            uVar12 = (undefined4)uVar22;
            uVar16 = uVar12;
            uVar10 = 0;
          }
        }
        (*pcVar14)(uVar16,uStack_138,iVar5,uVar11,uVar12,uVar10,puStack_134);
      }
LAB_0027d8e6:
      iVar15 = iVar15 + 1;
    } while (*(int *)(iVar5 + 0x3c) != 0);
  }
LAB_0027d8f4:
  func_0x00e899f0();
  return;
}



// void UIDragGrid__HandleEvent (UIDragGrid_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27949c

void UIDragGrid::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar8;
  int extraout_r3;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141ee60 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee60 = '\x01';
  }
  puVar1 = PTR_DAT_0127d394;
  uVar2 = 0;
  uVar15 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uVar15 << 0x20;
  uStack_70 = CONCAT44(uVar17,uVar16);
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar18 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_5);
    iVar12 = 0;
    iVar3 = param_1 + 0x44;
    do {
      func_0x00e97d5c(&uStack_68,0x14);
      iVar4 = (*(code *)*puStack_64)(uStack_68);
      if (iVar4 <= iVar12) {
        return;
      }
      if (*(int *)(param_1 + 0x3c) == 0) break;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,iVar12);
      iVar4 = extraout_r2;
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x18) = 0;
        iVar4 = *(int *)(param_1 + 0x3c);
      }
      if (iVar5 == 0 || iVar4 == 0) break;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,iVar12);
      iVar4 = extraout_r2_00;
      if (iVar5 != 0) {
        iVar4 = *(int *)(param_1 + 0x3c);
      }
      if (iVar5 == 0 || iVar4 == 0) break;
      iVar5 = *(int *)(iVar5 + 8);
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar4 = (*(code *)*puStack_64)(uStack_68,iVar12);
      if (iVar4 == 0) break;
      if (param_2 == iVar5) {
        if (param_3 == 0) {
          if (*(int *)(param_1 + 8) == 0) break;
          func_0x00e97d9c(&uStack_68,1,*(undefined4 *)puVar1);
          uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          uVar8 = 0;
          pcVar11 = (code *)*puStack_64;
          uVar9 = (undefined4)uVar19;
          uVar13 = uVar9;
          uVar7 = param_5;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0xc);
          if (param_3 == 2) {
            if ((iVar5 == 0) || (UIControl::get_Rect(&uStack_98,iVar5,0), iVar4 == 0)) break;
            iVar10 = 0;
            UIImage::set_Rect(iVar4,uStack_98,uStack_94,uStack_90,uStack_8c,0);
            iVar5 = *(int *)(param_1 + 0x3c);
            while( true ) {
              if (iVar5 == 0) goto LAB_0027d8f4;
              func_0x00e97d5c(&uStack_68,0x14);
              iVar5 = (*(code *)*puStack_64)(uStack_68);
              if (iVar5 <= iVar10) goto LAB_0027d7ca;
              if (*(int *)(param_1 + 0x3c) == 0) goto LAB_0027d8f4;
              func_0x00e97d5c(&uStack_68,0x1f);
              uVar19 = (*(code *)*puStack_64)(uStack_68,iVar10);
              iVar5 = (int)((ulonglong)uVar19 >> 0x20);
              iVar6 = (int)uVar19;
              if (iVar6 != 0) {
                iVar5 = *(int *)(iVar6 + 8);
              }
              if (iVar6 == 0 || iVar5 == 0) goto LAB_0027d8f4;
              UIControl::get_Rect(&lStack_a8,iVar5,0);
              uStack_ac = 0;
              lStack_78 = lStack_a8;
              uStack_70 = uStack_a0;
              uStack_b0 = 0;
              UnityEngine.Vector2::_ctor(&uStack_b0,param_4,param_5,0);
              iVar5 = UnityEngine.Rect::Contains(&lStack_78,uStack_b0,uStack_ac,0);
              if (iVar5 == 1) break;
              iVar5 = *(int *)(param_1 + 0x3c);
              iVar10 = iVar10 + 1;
            }
            if (iVar10 == -1) {
LAB_0027d7ca:
              uVar13 = UnityEngine.Rect::get_width(iVar3,0);
              uVar19 = FloatVectorMult(CONCAT44(uVar13,uVar13),0x3f0000003f000000,2,0x20);
              uVar13 = UnityEngine.Rect::get_height(iVar3,0);
              uVar14 = FloatVectorMult(CONCAT44(uVar13,uVar13),0x3f0000003f000000,2,0x20);
              uVar19 = FloatVectorSub(CONCAT44(param_4,param_4),uVar19,2,0x20);
              uVar14 = FloatVectorSub(uVar18,uVar14,2,0x20);
              uVar13 = UnityEngine.Rect::get_width(iVar3,0);
              uVar7 = UnityEngine.Rect::get_height(iVar3,0);
              uStack_c0 = uVar2;
              uStack_bc = uVar15;
              uStack_b8 = uVar16;
              uStack_b4 = uVar17;
              UnityEngine.Rect::_ctor(&uStack_c0,(int)uVar19,(int)uVar14,uVar13,uVar7,0);
              UIImage::set_Rect(iVar4,uStack_c0,uStack_bc,uStack_b8,uStack_b4,0);
              if (*(int *)(param_1 + 8) == 0) break;
              func_0x00e97d9c(&uStack_68,1,*(undefined4 *)puVar1);
              uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
              (*(code *)*puStack_64)(uStack_68,param_1,4,(int)uVar19,0,puStack_64);
            }
            else {
              if (*(int *)(param_1 + 0x3c) == 0) break;
              func_0x00e97d5c(&uStack_68,0x1f);
              uVar19 = (*(code *)*puStack_64)(uStack_68,iVar10);
              iVar5 = (int)((ulonglong)uVar19 >> 0x20);
              iVar6 = (int)uVar19;
              if (iVar6 != 0) {
                iVar5 = *(int *)(iVar6 + 8);
              }
              if (iVar6 == 0 || iVar5 == 0) break;
              if (iVar12 == iVar10) {
                UIControl::get_Rect(&uStack_e0,iVar5,0);
                UIImage::set_Rect(iVar4,uStack_e0,uStack_dc,uStack_d8,uStack_d4,0);
              }
              else {
                UIControl::get_Rect(&uStack_d0,iVar5,0);
                UIImage::set_Rect(iVar4,uStack_d0,uStack_cc,uStack_c8,uStack_c4,0);
                if (*(int *)(param_1 + 8) == 0) break;
                func_0x00e97d9c(&uStack_68,1,*(undefined4 *)puVar1);
                uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                uVar14 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                (*(code *)*puStack_64)
                          ((int)uVar14,uStack_68,param_1,3,(int)uVar19,(int)uVar14,puStack_64);
              }
            }
            if (*(int *)(param_1 + 8) == 0) break;
            uVar13 = func_0x00e97d9c(&uStack_68,1,*(undefined4 *)puVar1);
            uVar8 = 2;
            uVar9 = 0;
            pcVar11 = (code *)*puStack_64;
            uVar7 = 0;
          }
          else {
            if (param_3 != 3) goto LAB_0027d8e6;
            uVar13 = UnityEngine.Rect::get_width(iVar3,0);
            uVar19 = FloatVectorMult(CONCAT44(uVar13,uVar13),0x3f0000003f000000,2,0x20);
            uVar13 = UnityEngine.Rect::get_height(iVar3,0);
            uVar14 = FloatVectorMult(CONCAT44(uVar13,uVar13),0x3f0000003f000000,2,0x20);
            uVar19 = FloatVectorSub(CONCAT44(param_4,param_4),uVar19,2,0x20);
            uVar14 = FloatVectorSub(uVar18,uVar14,2,0x20);
            uVar13 = UnityEngine.Rect::get_width(iVar3,0);
            uVar7 = UnityEngine.Rect::get_height(iVar3,0);
            uStack_88 = uVar2;
            uStack_84 = uVar15;
            uStack_80 = uVar16;
            uStack_7c = uVar17;
            UnityEngine.Rect::_ctor(&uStack_88,(int)uVar19,(int)uVar14,uVar13,uVar7,0);
            if ((iVar4 == 0) ||
               (UIImage::set_Rect(iVar4,uStack_88,uStack_84,uStack_80,uStack_7c,0),
               *(int *)(param_1 + 0x3c) == 0)) break;
            func_0x00e97d5c(&uStack_68,0x1f);
            iVar5 = (*(code *)*puStack_64)(uStack_68,iVar12);
            iVar4 = extraout_r3;
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 0x18) = 1;
              iVar4 = *(int *)(param_1 + 8);
            }
            if (iVar5 == 0 || iVar4 == 0) break;
            func_0x00e97d9c(&uStack_68,1,*(undefined4 *)puVar1);
            uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
            uVar8 = 1;
            pcVar11 = (code *)*puStack_64;
            uVar9 = (undefined4)uVar19;
            uVar13 = uVar9;
            uVar7 = 0;
          }
        }
        (*pcVar11)(uVar13,uStack_68,param_1,uVar8,uVar9,uVar7,puStack_64);
      }
LAB_0027d8e6:
      iVar12 = iVar12 + 1;
    } while (*(int *)(param_1 + 0x3c) != 0);
  }
LAB_0027d8f4:
  func_0x00e899f0();
  return;
}



// void UIDragGrid__Clear (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x279914

void UIDragGrid::Clear(int param_1)

{
  undefined8 uVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = func_0x00e899f0();
    UIPanelX::_ctor((int)uVar1,0);
    *(int *)((int)uVar1 + 0x3c) = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x17);
  (*(code *)*puStack_10)(uStack_14);
  UIPanelX::Clear(param_1,0);
  return;
}



