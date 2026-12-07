// NavigationBarUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NavigationBarUI___ctor (NavigationBarUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1cfd80

void NavigationBarUI::_ctor(int param_1,undefined4 param_2)

{
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void NavigationBarUI__Create (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1cfd94

int NavigationBarUI::Create(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  longlong *plVar9;
  int *piVar10;
  float fVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  longlong *plVar14;
  int iVar15;
  longlong *unaff_r6;
  longlong *unaff_r8;
  longlong *plVar16;
  longlong *unaff_r10;
  undefined4 *unaff_r11;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined8 unaff_d10;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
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
  longlong *plStack_4e0;
  longlong *plStack_4dc;
  int *piStack_4d8;
  longlong *plStack_4d4;
  int *piStack_4d0;
  int *piStack_4cc;
  int ***pppiStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  int *piStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 *puStack_4ac;
  undefined4 *puStack_4a8;
  undefined4 *puStack_4a4;
  longlong *plStack_4a0;
  int *piStack_49c;
  longlong *plStack_498;
  undefined4 *puStack_494;
  longlong *plStack_490;
  longlong *plStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  uint uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  uint uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined1 auStack_458 [16];
  int iStack_448;
  uint uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  longlong lStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined8 uStack_418;
  undefined4 uStack_410;
  uint uStack_40c;
  undefined4 uStack_408;
  longlong *plStack_404;
  undefined8 uStack_400;
  undefined1 ***pppuStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  longlong *plStack_398;
  int *piStack_394;
  int *piStack_390;
  int iStack_38c;
  int iStack_388;
  undefined1 **ppuStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  longlong *plStack_378;
  longlong *plStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  int iStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  int iStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  longlong *plStack_340;
  longlong *plStack_33c;
  undefined4 *puStack_338;
  int iStack_334;
  longlong *plStack_330;
  longlong *plStack_32c;
  undefined1 *puStack_328;
  undefined4 uStack_324;
  longlong *plStack_320;
  longlong *plStack_31c;
  longlong *plStack_318;
  undefined4 uStack_314;
  longlong *plStack_310;
  undefined4 uStack_30c;
  longlong *plStack_308;
  longlong *plStack_304;
  undefined4 *puStack_300;
  int iStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  uint uStack_2f0;
  undefined4 uStack_2ec;
  longlong *plStack_2e8;
  longlong lStack_2e4;
  undefined8 uStack_2dc;
  undefined4 uStack_2d4;
  uint uStack_2d0;
  undefined4 uStack_2cc;
  longlong *plStack_2c8;
  int iStack_2c4;
  uint uStack_2c0;
  undefined4 uStack_2bc;
  longlong *plStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  undefined4 uStack_2ac;
  longlong *plStack_2a8;
  int iStack_2a4;
  uint uStack_2a0;
  undefined4 uStack_29c;
  longlong *plStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  longlong *plStack_284;
  longlong lStack_280;
  undefined8 uStack_278;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  longlong *plStack_264;
  int iStack_260;
  uint uStack_25c;
  undefined4 uStack_258;
  longlong *plStack_254;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  longlong *plStack_244;
  int iStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  longlong *plStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  longlong *plStack_220;
  longlong lStack_21c;
  undefined8 uStack_214;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  longlong *plStack_200;
  int iStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  longlong *plStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  longlong *plStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  longlong *plStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  longlong *plStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  longlong *plStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  longlong *plStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  longlong *plStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  longlong *plStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  longlong *plStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  longlong *plStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  longlong *plStack_14c;
  longlong lStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  longlong *plStack_12c;
  int iStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  longlong *plStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  longlong *plStack_10c;
  int iStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  longlong *plStack_fc;
  longlong lStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  longlong *plStack_dc;
  int iStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  longlong *plStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  longlong *plStack_bc;
  int iStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  longlong *plStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  longlong *plStack_8c;
  int iStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  longlong *plStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  longlong *plStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  longlong *plStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  longlong *plStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  plVar14 = (longlong *)0x141e474;
  if (cRam0141e474 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar4;
    uVar4 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = (longlong *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4df);
    *(undefined4 *)PTR_DAT_0127f158 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    cRam0141e474 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
  }
  uVar4 = 0;
  uVar19 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar9 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  iStack_88 = 0;
  uStack_98 = 0;
  lStack_a8 = (ulonglong)uVar19 << 0x20;
  uStack_a0 = CONCAT44(plVar9,uVar20);
  iStack_b8 = 0;
  uStack_c8 = 0;
  iStack_d8 = 0;
  uStack_e8 = 0;
  lStack_f8 = (ulonglong)uVar19 << 0x20;
  uStack_f0 = CONCAT44(plVar9,uVar20);
  iStack_108 = 0;
  uStack_118 = 0;
  iStack_128 = 0;
  uStack_138 = 0;
  lStack_148 = (ulonglong)uVar19 << 0x20;
  uStack_140 = CONCAT44(plVar9,uVar20);
  uStack_134 = uVar19;
  uStack_130 = uVar20;
  plStack_12c = plVar9;
  uStack_124 = uVar19;
  uStack_120 = uVar20;
  plStack_11c = plVar9;
  uStack_114 = uVar19;
  uStack_110 = uVar20;
  plStack_10c = plVar9;
  uStack_104 = uVar19;
  uStack_100 = uVar20;
  plStack_fc = plVar9;
  uStack_e4 = uVar19;
  uStack_e0 = uVar20;
  plStack_dc = plVar9;
  uStack_d4 = uVar19;
  uStack_d0 = uVar20;
  plStack_cc = plVar9;
  uStack_c4 = uVar19;
  uStack_c0 = uVar20;
  plStack_bc = plVar9;
  uStack_b4 = uVar19;
  uStack_b0 = uVar20;
  plStack_ac = plVar9;
  uStack_94 = uVar19;
  uStack_90 = uVar20;
  plStack_8c = plVar9;
  uStack_84 = uVar19;
  uStack_80 = uVar20;
  plStack_7c = plVar9;
  uStack_74 = uVar19;
  uStack_70 = uVar20;
  plStack_6c = plVar9;
  uStack_64 = uVar19;
  uStack_60 = uVar20;
  plStack_5c = plVar9;
  uStack_54 = uVar19;
  uStack_50 = uVar20;
  plStack_4c = plVar9;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    plVar14 = *(longlong **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && plVar14 != (longlong *)0x0) {
    if (*(uint *)((int)plVar14 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(longlong **)((int)plVar14 + 0x5c);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      plVar14 = *(longlong **)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && plVar14 != (longlong *)0x0) {
      if (*(uint *)((int)plVar14 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_2fc = *(int *)((int)plVar14 + 0x54);
      puStack_2f8 = (undefined4 *)PTR_DAT_0127d3a0;
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(iVar5,0);
      *(int *)(param_1 + 0x40) = iVar5;
      unaff_r6 = (longlong *)PTR_DAT_0127ee60;
      if (((*(byte *)(*(int *)PTR_DAT_0127ee60 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ee60 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      plVar14 = (longlong *)0x0;
      if (iVar5 != 0) {
        unaff_r11 = (undefined4 *)0x0;
        plStack_320 = (longlong *)0x0;
        UIImage::AddObject(iVar5,unaff_r8,0,**(undefined4 **)(*(int *)unaff_r6 + 0x50));
        iVar5 = *(int *)(param_1 + 0x40);
        plVar14 = (longlong *)0x0;
        if (iVar5 != 0) {
          UIImage::GetObjectRect(&uStack_158,iVar5,0);
          plStack_320 = plStack_14c;
          plStack_31c = (longlong *)0x0;
          UIImage::set_Rect(iVar5,uStack_158,uStack_154,uStack_150);
          iVar5 = func_0x00e919f4(*puStack_2f8);
          UIImage::_ctor(iVar5,0);
          *(int *)(param_1 + 0x48) = iVar5;
          plVar14 = (longlong *)0x0;
          unaff_r10 = plStack_14c;
          if (iVar5 != 0) {
            unaff_r11 = (undefined4 *)0x0;
            plStack_320 = (longlong *)0x0;
            UIImage::AddObject(iVar5,unaff_r8,0,
                               *(undefined4 *)(*(int *)(*(int *)unaff_r6 + 0x50) + 4));
            iVar5 = *(int *)(param_1 + 0x48);
            plVar14 = (longlong *)0x0;
            if (iVar5 != 0) {
              UIImage::GetObjectRect(&uStack_168,iVar5,0);
              plStack_320 = plStack_15c;
              plStack_31c = (longlong *)0x0;
              UIImage::set_Rect(iVar5,uStack_168,uStack_164,uStack_160);
              unaff_r10 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
              FrUIText::_ctor(unaff_r10,0);
              *(longlong **)(param_1 + 0x4c) = unaff_r10;
              plStack_308 = (longlong *)PTR_DAT_0127ccd8;
              iVar5 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)plStack_308;
              }
              plVar14 = plStack_308;
              plStack_304 = unaff_r8;
              if (*(int *)(param_1 + 0x48) != 0) {
                iVar5 = *(int *)(iVar5 + 0x50);
                unaff_r11 = &uStack_178;
                puStack_300 = *(undefined4 **)(iVar5 + 0xf4);
                unaff_r6 = *(longlong **)(iVar5 + 0xf8);
                plVar16 = *(longlong **)(iVar5 + 0xfc);
                plVar14 = *(longlong **)(iVar5 + 0x100);
                UIImage::get_Rect(unaff_r11,*(int *)(param_1 + 0x48),0);
                uStack_58 = uStack_178;
                uStack_54 = uStack_174;
                uStack_50 = uStack_170;
                plStack_4c = plStack_16c;
                uVar6 = UnityEngine.Rect::get_width(&uStack_58,0);
                unaff_r8 = plVar16;
                if (unaff_r10 != (longlong *)0x0) {
                  plStack_310 = (longlong *)0x0;
                  plStack_320 = unaff_r6;
                  plStack_31c = plVar16;
                  plStack_318 = plVar14;
                  uStack_314 = uVar6;
                  FrUIText::Set(uVar6,unaff_r10,*(undefined4 *)PTR_DAT_0127f154,
                                *(undefined4 *)PTR_DAT_0127f158,puStack_300);
                  if (*(int *)(param_1 + 0x4c) != 0) {
                    FrUIText::set_AlignStyle(*(int *)(param_1 + 0x4c),3,0);
                    if (*(int *)(param_1 + 0x48) != 0) {
                      iVar5 = *(int *)(param_1 + 0x4c);
                      unaff_r11 = (undefined4 *)0x0;
                      UIImage::get_Rect(&uStack_188,*(int *)(param_1 + 0x48),0);
                      plVar14 = (longlong *)0x0;
                      if (iVar5 != 0) {
                        plStack_320 = plStack_17c;
                        plStack_31c = (longlong *)0x0;
                        FrUIText::set_Rect(iVar5,uStack_188,uStack_184,uStack_180);
                        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
                        UITextButton::_ctor(iVar5,0);
                        plVar16 = plStack_304;
                        *(int *)(param_1 + 0x44) = iVar5;
                        plVar14 = (longlong *)0x0;
                        unaff_r10 = plStack_17c;
                        if (iVar5 != 0) {
                          unaff_r6 = (longlong *)0x2;
                          plStack_320 = (longlong *)0x7;
                          plStack_31c = (longlong *)0x2;
                          plStack_318 = (longlong *)0x0;
                          UIButtonBase::AddObject(iVar5,0,plStack_304,0);
                          plVar14 = plVar16;
                          unaff_r8 = (longlong *)0x0;
                          if (*(int *)(param_1 + 0x44) != 0) {
                            unaff_r10 = (longlong *)0x9;
                            plStack_320 = (longlong *)0x9;
                            plStack_31c = (longlong *)0x2;
                            plStack_318 = (longlong *)0x0;
                            UIButtonBase::AddObject(*(int *)(param_1 + 0x44),1,plVar16,0);
                            unaff_r8 = plVar16;
                            if (*(int *)(param_1 + 0x44) != 0) {
                              plStack_320 = (longlong *)0x9;
                              plStack_31c = (longlong *)0x2;
                              unaff_r11 = (undefined4 *)0x0;
                              plStack_318 = (longlong *)0x0;
                              UIButtonBase::AddObject(*(int *)(param_1 + 0x44),2,plVar16,0);
                              plVar14 = *(longlong **)(param_1 + 0x44);
                              if (plVar14 != (longlong *)0x0) {
                                UIButtonBase::GetObjectRect(&uStack_198,plVar14,0,0);
                                plStack_320 = plStack_18c;
                                plStack_31c = (longlong *)0x0;
                                UITextButton::set_Rect(plVar14,uStack_198,uStack_194,uStack_190);
                                unaff_r10 = plStack_18c;
                                if (*(int *)(param_1 + 0x44) != 0) {
                                  iVar5 = *(int *)((int)*plStack_308 + 0x50);
                                  unaff_r6 = (longlong *)0x0;
                                  plStack_31c = *(longlong **)(iVar5 + 0xf4);
                                  plStack_318 = *(longlong **)(iVar5 + 0xf8);
                                  uStack_314 = *(undefined4 *)(iVar5 + 0xfc);
                                  plStack_320 = *(longlong **)(iVar5 + 0x100);
                                  uStack_30c = 0;
                                  plStack_310 = plStack_320;
                                  UITextButton::SetTextColor();
                                  iVar5 = func_0x00e919f4(*puStack_2f8);
                                  UIImage::_ctor(iVar5,0);
                                  *(int *)(param_1 + 0x50) = iVar5;
                                  plVar14 = (longlong *)0x0;
                                  if (iVar5 != 0) {
                                    plStack_320 = (longlong *)0x0;
                                    UIImage::AddObject(iVar5,plVar16,0,0xc);
                                    iVar5 = *(int *)(param_1 + 0x50);
                                    plVar14 = (longlong *)0x0;
                                    if (iVar5 != 0) {
                                      unaff_r11 = (undefined4 *)0x0;
                                      UIImage::GetObjectRect(&uStack_1a8,iVar5,0);
                                      plStack_320 = plStack_19c;
                                      plStack_31c = (longlong *)0x0;
                                      UIImage::set_Rect(iVar5,uStack_1a8,uStack_1a4,uStack_1a0);
                                      iVar5 = func_0x00e919f4(*puStack_2f8);
                                      UIImage::_ctor(iVar5,0);
                                      *(int *)(param_1 + 0x54) = iVar5;
                                      plVar14 = (longlong *)0x0;
                                      unaff_r10 = plStack_19c;
                                      if (iVar5 != 0) {
                                        plStack_320 = (longlong *)0x0;
                                        UIImage::AddObject(iVar5,plVar16,0,0xd);
                                        iVar5 = *(int *)(param_1 + 0x54);
                                        plVar14 = (longlong *)0x0;
                                        if (iVar5 != 0) {
                                          unaff_r11 = (undefined4 *)0x0;
                                          UIImage::GetObjectRect(&uStack_1b8,iVar5,0);
                                          plStack_320 = plStack_1ac;
                                          plStack_31c = (longlong *)0x0;
                                          UIImage::set_Rect(iVar5,uStack_1b8,uStack_1b4,uStack_1b0);
                                          iVar5 = func_0x00e919f4(*puStack_2f8);
                                          UIImage::_ctor(iVar5,0);
                                          *(int *)(param_1 + 0x58) = iVar5;
                                          plVar14 = (longlong *)0x0;
                                          unaff_r10 = plStack_1ac;
                                          if (iVar5 != 0) {
                                            plStack_320 = (longlong *)0x0;
                                            UIImage::AddObject(iVar5,plVar16,0,0xb);
                                            iVar5 = *(int *)(param_1 + 0x58);
                                            plVar14 = (longlong *)0x0;
                                            if (iVar5 != 0) {
                                              unaff_r11 = (undefined4 *)0x0;
                                              UIImage::GetObjectRect(&uStack_1c8,iVar5,0);
                                              plStack_320 = plStack_1bc;
                                              plStack_31c = (longlong *)0x0;
                                              UIImage::set_Rect(iVar5,uStack_1c8,uStack_1c4,
                                                                uStack_1c0);
                                              puStack_2f8 = (undefined4 *)PTR_DAT_0127d3ac;
                                              plVar14 = (longlong *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d3ac);
                                              UINumeric::_ctor(plVar14,0);
                                              *(longlong **)(param_1 + 100) = plVar14;
                                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar5 = GameApp::GetInstance(0,0);
                                              unaff_r10 = plStack_1bc;
                                              if ((iVar5 != 0) &&
                                                 (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0
                                                 )) {
                                                uVar6 = UserState::GetCash(iVar5,0);
                                                *(undefined4 *)(param_1 + 0x68) = uVar6;
                                                if (*(int *)(param_1 + 100) != 0) {
                                                  UINumeric::set_AlignStyle
                                                            (*(int *)(param_1 + 100),0,0);
                                                  if (*(int *)(param_1 + 100) != 0) {
                                                    UINumeric::set_SpacingOffsetX
                                                              (*(int *)(param_1 + 100),0xc1000000,0)
                                                    ;
                                                    unaff_r8 = *(longlong **)(param_1 + 100);
                                                    uStack_1cc = *(undefined4 *)(param_1 + 0x68);
                                                    puStack_300 = (undefined4 *)PTR_DAT_0127c318;
                                                    plVar14 = (longlong *)
                                                              func_0x00e91990(*(undefined4 *)
                                                                               PTR_DAT_0127c318,
                                                                              &uStack_1cc);
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    plStack_304 = (longlong *)PTR_DAT_0127f0ac;
                                                    uVar6 = System.String::Format
                                                                      (0,*(undefined4 *)
                                                                          PTR_DAT_0127f0ac,plVar14,0
                                                                      );
                                                    unaff_r6 = (longlong *)0x0;
                                                    if (unaff_r8 != (longlong *)0x0) {
                                                      plStack_320 = (longlong *)0x0;
                                                      UINumeric::SetNumeric
                                                                (unaff_r8,iStack_2fc,0,uVar6);
                                                      if (*(int *)(param_1 + 0x50) != 0) {
                                                        plVar16 = *(longlong **)(param_1 + 100);
                                                        UIImage::get_Rect(&uStack_1dc,
                                                                          *(int *)(param_1 + 0x50),0
                                                                         );
                                                        uStack_68 = uStack_1dc;
                                                        uStack_64 = uStack_1d8;
                                                        uStack_60 = uStack_1d4;
                                                        plStack_5c = plStack_1d0;
                                                        unaff_r10 = (longlong *)
                                                                    UnityEngine.Rect::get_x
                                                                              (&uStack_68,0);
                                                        plVar14 = (longlong *)&uStack_78;
                                                        unaff_r6 = plVar16;
                                                        if (*(int *)(param_1 + 0x50) != 0) {
                                                          unaff_r6 = (longlong *)&uStack_1ec;
                                                          plStack_308 = plVar16;
                                                          UIImage::get_Rect(unaff_r6,*(int *)(
                                                  param_1 + 0x50),0);
                                                  uStack_78 = uStack_1ec;
                                                  uStack_74 = uStack_1e8;
                                                  uStack_70 = uStack_1e4;
                                                  plStack_6c = plStack_1e0;
                                                  unaff_r8 = (longlong *)
                                                             UnityEngine.Rect::get_width(plVar14,0);
                                                  if (*(int *)(param_1 + 0x50) != 0) {
                                                    unaff_r6 = (longlong *)&iStack_1fc;
                                                    UIImage::get_Rect(unaff_r6,*(int *)(param_1 +
                                                                                       0x50),0);
                                                    iStack_88 = iStack_1fc;
                                                    uStack_84 = uStack_1f8;
                                                    uStack_80 = uStack_1f4;
                                                    plStack_7c = plStack_1f0;
                                                    unaff_r11 = (undefined4 *)
                                                                UnityEngine.Rect::get_y
                                                                          (&iStack_88,0);
                                                    if (*(int *)(param_1 + 0x50) != 0) {
                                                      UIImage::get_Rect(&uStack_20c,
                                                                        *(int *)(param_1 + 0x50),0);
                                                      uStack_98 = uStack_20c;
                                                      uStack_94 = uStack_208;
                                                      uStack_90 = uStack_204;
                                                      plStack_8c = plStack_200;
                                                      unaff_r6 = (longlong *)
                                                                 UnityEngine.Rect::get_width
                                                                           (&uStack_98,0);
                                                      if (*(int *)(param_1 + 0x50) != 0) {
                                                        plVar14 = &lStack_21c;
                                                        UIImage::get_Rect(plVar14,*(int *)(param_1 +
                                                                                          0x50),0);
                                                        uVar22 = FloatVectorAdd(CONCAT44(unaff_r10,
                                                                                         unaff_r10),
                                                                                CONCAT44(unaff_r8,
                                                  unaff_r8),2);
                                                  lStack_a8 = lStack_21c;
                                                  uStack_a0 = uStack_214;
                                                  unaff_d10 = FloatVectorAdd(uVar22,
                                                  0x4040000040400000,2);
                                                  uVar6 = UnityEngine.Rect::get_height(&lStack_a8,0)
                                                  ;
                                                  plStack_31c = (longlong *)0x0;
                                                  uVar22 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0,2)
                                                  ;
                                                  plStack_320 = (longlong *)uVar22;
                                                  uStack_22c = uVar4;
                                                  uStack_228 = uVar19;
                                                  uStack_224 = uVar20;
                                                  plStack_220 = plVar9;
                                                  UnityEngine.Rect::_ctor
                                                            (plStack_320,&uStack_22c,(int)unaff_d10,
                                                             unaff_r11,unaff_r6);
                                                  plVar16 = plStack_220;
                                                  if (plStack_308 != (longlong *)0x0) {
                                                    plStack_320 = plStack_220;
                                                    plStack_31c = (longlong *)0x0;
                                                    UINumeric::set_Rect(plStack_308,uStack_22c,
                                                                        uStack_228,uStack_224);
                                                    plVar14 = (longlong *)
                                                              func_0x00e919f4(*puStack_2f8);
                                                    UINumeric::_ctor(plVar14,0);
                                                    *(longlong **)(param_1 + 0x5c) = plVar14;
                                                    iVar5 = GameApp::GetInstance(0,0);
                                                    unaff_r8 = plVar16;
                                                    if ((iVar5 != 0) &&
                                                       (iVar5 = GameApp::GetUserState(iVar5,0),
                                                       iVar5 != 0)) {
                                                      uVar6 = UserState::get_Enegy(iVar5,0);
                                                      *(undefined4 *)(param_1 + 0x6c) = uVar6;
                                                      if (*(int *)(param_1 + 0x5c) != 0) {
                                                        UINumeric::set_AlignStyle
                                                                  (*(int *)(param_1 + 0x5c),0,0);
                                                        if (*(int *)(param_1 + 0x5c) != 0) {
                                                          unaff_r6 = (longlong *)0x0;
                                                          UINumeric::set_SpacingOffsetX
                                                                    (*(int *)(param_1 + 0x5c),
                                                                     0xc1000000,0);
                                                          uStack_230 = *(undefined4 *)
                                                                        (param_1 + 0x6c);
                                                          plVar14 = *(longlong **)(param_1 + 0x5c);
                                                          uVar6 = func_0x00e91990(*puStack_300,
                                                                                  &uStack_230);
                                                          uVar6 = System.String::Format
                                                                            (0,(int)*plStack_304,
                                                                             uVar6,0);
                                                          if (plVar14 != (longlong *)0x0) {
                                                            plStack_320 = (longlong *)0x0;
                                                            UINumeric::SetNumeric
                                                                      (plVar14,iStack_2fc,0,uVar6);
                                                            if (*(int *)(param_1 + 0x54) != 0) {
                                                              plVar14 = (longlong *)&iStack_240;
                                                              unaff_r10 = *(longlong **)
                                                                           (param_1 + 0x5c);
                                                              UIImage::get_Rect(plVar14,*(int *)(
                                                  param_1 + 0x54),0);
                                                  iStack_b8 = iStack_240;
                                                  uStack_b4 = uStack_23c;
                                                  uStack_b0 = uStack_238;
                                                  plStack_ac = plStack_234;
                                                  unaff_r8 = (longlong *)
                                                             UnityEngine.Rect::get_x(&iStack_b8,0);
                                                  if (*(int *)(param_1 + 0x54) != 0) {
                                                    UIImage::get_Rect(&uStack_250,
                                                                      *(int *)(param_1 + 0x54),0);
                                                    uStack_c8 = uStack_250;
                                                    uStack_c4 = uStack_24c;
                                                    uStack_c0 = uStack_248;
                                                    plStack_bc = plStack_244;
                                                    plVar14 = (longlong *)
                                                              UnityEngine.Rect::get_width
                                                                        (&uStack_c8,0);
                                                    if (*(int *)(param_1 + 0x54) != 0) {
                                                      unaff_r6 = (longlong *)&iStack_260;
                                                      UIImage::get_Rect(unaff_r6,*(int *)(param_1 +
                                                                                         0x54),0);
                                                      iStack_d8 = iStack_260;
                                                      uStack_d4 = uStack_25c;
                                                      uStack_d0 = uStack_258;
                                                      plStack_cc = plStack_254;
                                                      unaff_r11 = (undefined4 *)
                                                                  UnityEngine.Rect::get_y
                                                                            (&iStack_d8,0);
                                                      if (*(int *)(param_1 + 0x54) != 0) {
                                                        UIImage::get_Rect(&uStack_270,
                                                                          *(int *)(param_1 + 0x54),0
                                                                         );
                                                        uStack_e8 = uStack_270;
                                                        uStack_e4 = uStack_26c;
                                                        uStack_e0 = uStack_268;
                                                        plStack_dc = plStack_264;
                                                        unaff_r6 = (longlong *)
                                                                   UnityEngine.Rect::get_width
                                                                             (&uStack_e8,0);
                                                        if (*(int *)(param_1 + 0x54) != 0) {
                                                          uVar22 = CONCAT44(plVar14,plVar14);
                                                          plVar14 = &lStack_280;
                                                          UIImage::get_Rect(plVar14,*(int *)(param_1
                                                                                            + 0x54),
                                                                            0);
                                                          uVar22 = FloatVectorAdd(CONCAT44(unaff_r8,
                                                  unaff_r8),uVar22,2);
                                                  lStack_f8 = lStack_280;
                                                  uStack_f0 = uStack_278;
                                                  unaff_d10 = FloatVectorAdd(uVar22,
                                                  0x4040000040400000,2);
                                                  uVar6 = UnityEngine.Rect::get_height(&lStack_f8,0)
                                                  ;
                                                  plStack_31c = (longlong *)0x0;
                                                  uVar22 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0,2)
                                                  ;
                                                  plStack_320 = (longlong *)uVar22;
                                                  uStack_290 = uVar4;
                                                  uStack_28c = uVar19;
                                                  uStack_288 = uVar20;
                                                  plStack_284 = plVar9;
                                                  UnityEngine.Rect::_ctor
                                                            (plStack_320,&uStack_290,(int)unaff_d10,
                                                             unaff_r11,unaff_r6);
                                                  if (unaff_r10 != (longlong *)0x0) {
                                                    plStack_320 = plStack_284;
                                                    plStack_31c = (longlong *)0x0;
                                                    UINumeric::set_Rect(unaff_r10,uStack_290,
                                                                        uStack_28c,uStack_288);
                                                    plVar14 = (longlong *)
                                                              func_0x00e919f4(*puStack_2f8);
                                                    UINumeric::_ctor(plVar14,0);
                                                    *(longlong **)(param_1 + 0x60) = plVar14;
                                                    iVar5 = GameApp::GetInstance(0,0);
                                                    if ((iVar5 != 0) &&
                                                       (iVar5 = GameApp::GetUserState(iVar5,0),
                                                       iVar5 != 0)) {
                                                      uVar6 = UserState::GetMithril(iVar5,0);
                                                      *(undefined4 *)(param_1 + 0x70) = uVar6;
                                                      if (*(int *)(param_1 + 0x60) != 0) {
                                                        UINumeric::set_AlignStyle
                                                                  (*(int *)(param_1 + 0x60),0,0);
                                                        if (*(int *)(param_1 + 0x60) != 0) {
                                                          unaff_r6 = (longlong *)0x0;
                                                          UINumeric::set_SpacingOffsetX
                                                                    (*(int *)(param_1 + 0x60),
                                                                     0xc1000000,0);
                                                          uStack_294 = *(undefined4 *)
                                                                        (param_1 + 0x70);
                                                          plVar14 = *(longlong **)(param_1 + 0x60);
                                                          uVar6 = func_0x00e91990(*puStack_300,
                                                                                  &uStack_294);
                                                          uVar6 = System.String::Format
                                                                            (0,(int)*plStack_304,
                                                                             uVar6,0);
                                                          if (plVar14 != (longlong *)0x0) {
                                                            plStack_320 = (longlong *)0x0;
                                                            UINumeric::SetNumeric
                                                                      (plVar14,iStack_2fc,0,uVar6);
                                                            if (*(int *)(param_1 + 0x58) != 0) {
                                                              plVar14 = (longlong *)&iStack_2a4;
                                                              unaff_r8 = *(longlong **)
                                                                          (param_1 + 0x60);
                                                              UIImage::get_Rect(plVar14,*(int *)(
                                                  param_1 + 0x58),0);
                                                  iStack_108 = iStack_2a4;
                                                  uStack_104 = uStack_2a0;
                                                  uStack_100 = uStack_29c;
                                                  plStack_fc = plStack_298;
                                                  unaff_r11 = (undefined4 *)
                                                              UnityEngine.Rect::get_x(&iStack_108,0)
                                                  ;
                                                  if (*(int *)(param_1 + 0x58) != 0) {
                                                    UIImage::get_Rect(&uStack_2b4,
                                                                      *(int *)(param_1 + 0x58),0);
                                                    uStack_118 = uStack_2b4;
                                                    uStack_114 = uStack_2b0;
                                                    uStack_110 = uStack_2ac;
                                                    plStack_10c = plStack_2a8;
                                                    plVar14 = (longlong *)
                                                              UnityEngine.Rect::get_width
                                                                        (&uStack_118,0);
                                                    if (*(int *)(param_1 + 0x58) != 0) {
                                                      unaff_r6 = (longlong *)&iStack_2c4;
                                                      UIImage::get_Rect(unaff_r6,*(int *)(param_1 +
                                                                                         0x58),0);
                                                      iStack_128 = iStack_2c4;
                                                      uStack_124 = uStack_2c0;
                                                      uStack_120 = uStack_2bc;
                                                      plStack_11c = plStack_2b8;
                                                      unaff_r10 = (longlong *)
                                                                  UnityEngine.Rect::get_y
                                                                            (&iStack_128,0);
                                                      if (*(int *)(param_1 + 0x58) != 0) {
                                                        UIImage::get_Rect(&uStack_2d4,
                                                                          *(int *)(param_1 + 0x58),0
                                                                         );
                                                        uStack_138 = uStack_2d4;
                                                        uStack_134 = uStack_2d0;
                                                        uStack_130 = uStack_2cc;
                                                        plStack_12c = plStack_2c8;
                                                        unaff_r6 = (longlong *)
                                                                   UnityEngine.Rect::get_width
                                                                             (&uStack_138,0);
                                                        if (*(int *)(param_1 + 0x58) != 0) {
                                                          uVar22 = CONCAT44(plVar14,plVar14);
                                                          plVar14 = &lStack_2e4;
                                                          UIImage::get_Rect(plVar14,*(int *)(param_1
                                                                                            + 0x58),
                                                                            0);
                                                          uVar22 = FloatVectorAdd(CONCAT44(unaff_r11
                                                  ,unaff_r11),uVar22,2);
                                                  lStack_148 = lStack_2e4;
                                                  uStack_140 = uStack_2dc;
                                                  unaff_d10 = FloatVectorAdd(uVar22,
                                                  0x4040000040400000,2);
                                                  uVar6 = UnityEngine.Rect::get_height
                                                                    (&lStack_148,0);
                                                  plStack_31c = (longlong *)0x0;
                                                  uVar22 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0,2)
                                                  ;
                                                  plStack_320 = (longlong *)uVar22;
                                                  uStack_2f4 = uVar4;
                                                  uStack_2f0 = uVar19;
                                                  uStack_2ec = uVar20;
                                                  plStack_2e8 = plVar9;
                                                  UnityEngine.Rect::_ctor
                                                            (plStack_320,&uStack_2f4,(int)unaff_d10,
                                                             unaff_r10,unaff_r6);
                                                  if (unaff_r8 != (longlong *)0x0) {
                                                    plStack_320 = plStack_2e8;
                                                    plStack_31c = (longlong *)0x0;
                                                    UINumeric::set_Rect(unaff_r8,uStack_2f4,
                                                                        uStack_2f0,uStack_2ec);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x40);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x48);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x4c);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x44);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x50);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x54);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x58);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 100);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x5c);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    uVar4 = *(undefined4 *)(param_1 + 0x60);
                                                    func_0x00e97d5c(&uStack_48,0xf,param_1);
                                                    (*(code *)*puStack_44)(uStack_48,uVar4);
                                                    iVar5 = UIPanelX::SetUIHandler
                                                                      (param_1,param_1,0);
                                                    return iVar5;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  uStack_364 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar5 = (int)uVar22;
  uStack_324 = 0x1d4953;
  plStack_340 = unaff_r8;
  plStack_33c = unaff_r10;
  puStack_338 = unaff_r11;
  iStack_334 = param_1;
  plStack_330 = plVar14;
  plStack_32c = unaff_r6;
  puStack_328 = auStack_40 + 0x38;
  if (cRam0141e47c == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar6;
    cRam0141e47c = '\x01';
  }
  piVar8 = (int *)PTR_DAT_0127ccd8;
  uStack_34c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_348 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_344 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar17 = &iStack_350;
  iStack_350 = 0;
  iVar15 = *(int *)(iVar5 + 0x4c);
  iVar7 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *piVar8;
  }
  piVar10 = (int *)(iVar5 + 0x48);
  if (*piVar10 != 0) {
    iVar7 = *(int *)(iVar7 + 0x50);
    piVar8 = &iStack_360;
    uStack_368 = *(undefined4 *)(iVar7 + 0xf4);
    iVar5 = *(int *)(iVar7 + 0xf8);
    unaff_r8 = *(longlong **)(iVar7 + 0xfc);
    unaff_r10 = *(longlong **)(iVar7 + 0x100);
    UIImage::get_Rect(piVar8,*piVar10,0);
    iStack_350 = iStack_360;
    uStack_34c = uStack_35c;
    uStack_348 = uStack_358;
    uStack_344 = uStack_354;
    uStack_370 = UnityEngine.Rect::get_width(piVar17,0);
    if (iVar15 != 0) {
      uStack_36c = 0;
      iStack_37c = iVar5;
      plStack_378 = unaff_r8;
      plStack_374 = unaff_r10;
      iVar5 = FrUIText::Set(uStack_370,iVar15,*(undefined4 *)PTR_DAT_0127f154,uStack_364,uStack_368)
      ;
      return iVar5;
    }
  }
  func_0x00e899f0();
  uStack_380 = 0x1d4a39;
  iVar7 = 0x141e328;
  plStack_398 = unaff_r10;
  piStack_394 = piVar17;
  piStack_390 = piVar8;
  iStack_38c = iVar15;
  iStack_388 = iVar5;
  ppuStack_384 = &puStack_328;
  if (cRam0141e328 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    cRam0141e328 = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar7 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar6 = *(undefined4 *)(iVar7 + 0x38);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    piVar17 = (int *)0x0;
    UIImage::_ctor(iVar5,0);
    if (iVar5 != 0) {
      uStack_3b0 = 0;
      UIImage::AddObject(iVar5,uVar6,0,extraout_r1);
      UIImage::GetObjectRect(&uStack_3a8,iVar5,0);
      uStack_3b0 = uStack_39c;
      uStack_3ac = 0;
      UIImage::set_Rect(iVar5,uStack_3a8,uStack_3a4,uStack_3a0);
      return iVar5;
    }
  }
  piVar8 = (int *)func_0x00e899f0();
  uStack_3b4 = 0x1d4ae9;
  plVar14 = (longlong *)0x141e320;
  uStack_410 = uVar4;
  uStack_40c = uVar19;
  uStack_408 = uVar20;
  plStack_404 = plVar9;
  uStack_400 = unaff_d10;
  pppuStack_3b8 = &ppuStack_384;
  if (cRam0141e320 == '\0') {
    uVar4 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar4;
    uVar4 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar4;
    uVar4 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar4;
    cRam0141e320 = '\x01';
  }
  uVar4 = 0;
  uVar19 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_438 = (ulonglong)uVar19 << 0x20;
  uStack_430 = CONCAT44(uVar6,uVar20);
  uStack_428._0_4_ = 0;
  uStack_428._4_4_ = uVar19;
  uStack_420 = uVar20;
  uStack_41c = uVar6;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    plVar14 = *(longlong **)(iVar5 + 0x1c);
  }
  piVar10 = (int *)&uStack_428;
  if (iVar5 != 0 && plVar14 != (longlong *)0x0) {
    if (*(uint *)((int)plVar14 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar8[0x25] != 0) {
      unaff_r8 = *(longlong **)(plVar14 + 7);
      func_0x00e97d5c(&uStack_418,0x17);
      (*(code *)*uStack_418._4_4_)((int)uStack_418);
      piStack_49c = piVar8;
      if (piVar8[3] != 0) {
        piVar8 = (int *)UserState::GetArmor(piVar8[3],0);
        piVar17 = (int *)0x0;
        if (unaff_r8 != (longlong *)0x0) {
          uStack_4c0 = 0x16;
          uStack_4bc = 0;
          UnitUI::GetModulePositionRect(&iStack_448,unaff_r8,0,0);
          unaff_r10 = (longlong *)0x2;
          uStack_428._0_4_ = iStack_448;
          uStack_428._4_4_ = uStack_444;
          uStack_420 = uStack_440;
          uStack_41c = uStack_43c;
          uStack_4c0 = 2;
          uStack_4bc = 0;
          plStack_498 = unaff_r8;
          UnitUI::GetModulePositionRect(auStack_458,unaff_r8,0,0);
          lStack_438 = auStack_458._0_8_;
          uStack_430 = auStack_458._8_8_;
          plVar14 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
          System.Collections.Generic.List<Cookie>::_ctor(plVar14,*(undefined4 *)PTR_DAT_0127ee08);
          piStack_49c[0x25] = (int)plVar14;
          piVar10 = piStack_49c;
          piVar17 = piVar8;
          piStack_4b4 = piVar8;
          if (piVar8 != (int *)0x0) {
            unaff_r10 = &uStack_428;
            plVar14 = (longlong *)0x0;
            puStack_4ac = (undefined4 *)PTR_DAT_0127e2fc;
            puStack_4b0 = (undefined4 *)PTR_DAT_0127e2e0;
            puStack_4a8 = (undefined4 *)PTR_DAT_0127d324;
            puStack_4a4 = (undefined4 *)PTR_DAT_0127d2e4;
            puStack_494 = (undefined4 *)PTR_DAT_0127d3a0;
            while( true ) {
              piVar10 = piStack_49c;
              piVar17 = piStack_4b4;
              piVar8 = (int *)&uStack_418;
              func_0x00e97d5c(piVar8,0x14,piStack_4b4);
              iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
              if (iVar5 <= (int)plVar14) break;
              plVar9 = (longlong *)func_0x00e919f4(*puStack_4ac);
              System.Collections.Generic.List<Cookie>::_ctor(plVar9,*puStack_4b0);
              func_0x00e97d5c(piVar8,0x1f,piVar17);
              plStack_4a0 = plVar14;
              piVar10 = (int *)(*(code *)*uStack_418._4_4_)((int)uStack_418,plVar14);
              unaff_r8 = plVar9;
              if (piVar10 == (int *)0x0) goto LAB_001d53d6;
              piVar17 = (int *)0x0;
              while( true ) {
                func_0x00e97d5c(piVar8,0x14,piVar10);
                iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
                if (iVar5 <= (int)piVar17) break;
                func_0x00e97d5c(piVar8,0x1f,piVar10);
                iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,piVar17);
                if (iVar5 == 0) goto LAB_001d53d6;
                iVar5 = Armor::get_Level(iVar5,0);
                if (iVar5 != 0) {
                  func_0x00e97d5c(piVar8,0x1f,piVar10);
                  iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,piVar17);
                  if (iVar5 == 0) goto LAB_001d53d6;
                  iVar5 = Armor::get_Level(iVar5,0);
                  if (iVar5 != 0xf) {
                    func_0x00e97d5c(piVar8,0x1f,piVar10);
                    plVar14 = (longlong *)(*(code *)*uStack_418._4_4_)((int)uStack_418,piVar17);
                    if (plVar9 == (longlong *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(piVar8,0x16,plVar9);
                    (*(code *)*uStack_418._4_4_)((int)uStack_418,plVar14);
                  }
                }
                piVar17 = (int *)((int)piVar17 + 1);
              }
              plStack_490 = (longlong *)func_0x00e919f4(*puStack_4a8);
              System.Collections.Generic.List<Cookie>::_ctor(plStack_490,*puStack_4a4);
              fVar11 = (float)UnityEngine.Rect::get_width(&lStack_438,0);
              if (plVar9 == (longlong *)0x0) goto LAB_001d53d6;
              plStack_48c = plVar9;
              func_0x00e97d5c(piVar8,0x14,plVar9);
              uVar12 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
              uVar22 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
              piVar17 = (int *)UnityEngine.Mathf::Min(0,0x41f00000,fVar11 / (float)uVar22,0);
              uVar12 = UnityEngine.Rect::get_x(unaff_r10,0);
              piVar10 = (int *)UnityEngine.Rect::get_width(unaff_r10,0);
              func_0x00e97d5c(piVar8,0x14,plVar9);
              iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
              uVar21 = CONCAT44(piVar17,piVar17);
              uVar22 = FixedToFP(CONCAT44(iVar5 + -1,iVar5 + -1),0,0,0,0x20);
              uVar23 = FloatVectorMult(CONCAT44(piVar10,piVar10),0x3f0000003f000000,2,0x20);
              unaff_r8 = (longlong *)0xffffffff;
              uVar22 = FloatVectorMult(uVar21,uVar22,2,0x20);
              uVar23 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar23,2);
              uVar22 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
              uVar22 = FloatVectorSub(uVar23,uVar22,2,0x20);
              plVar14 = plVar9;
              while( true ) {
                piVar8 = (int *)&uStack_418;
                func_0x00e97d5c(piVar8,0x14,plStack_48c);
                iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
                unaff_r8 = (longlong *)((int)unaff_r8 + 1);
                if (iVar5 <= (int)unaff_r8) break;
                plVar14 = (longlong *)func_0x00e919f4(*puStack_494);
                UIImage::_ctor(plVar14,0);
                if (plVar14 == (longlong *)0x0) goto LAB_001d53d6;
                uStack_4c0 = 0;
                UIImage::AddObject(plVar14,plStack_498,0,0x16);
                uVar12 = UnityEngine.Rect::get_width(unaff_r10,0);
                uVar23 = FloatVectorMult(CONCAT44(uVar12,uVar12),0xbf000000bf000000,2,0x20);
                uVar23 = FloatVectorAdd(uVar22,uVar23,2);
                piVar8 = (int *)UnityEngine.Rect::get_y(unaff_r10,0);
                piVar10 = (int *)UnityEngine.Rect::get_width(unaff_r10,0);
                uStack_4c0 = UnityEngine.Rect::get_height(unaff_r10,0);
                piVar17 = (int *)0x0;
                uStack_4bc = 0;
                uStack_468 = uVar4;
                uStack_464 = uVar19;
                uStack_460 = uVar20;
                uStack_45c = uVar6;
                UnityEngine.Rect::_ctor(&uStack_468,(int)uVar23,piVar8,piVar10);
                uStack_4c0 = uStack_45c;
                uStack_4bc = 0;
                UIImage::set_Rect(plVar14,uStack_468,uStack_464,uStack_460);
                if (plStack_490 == (longlong *)0x0) goto LAB_001d53d6;
                func_0x00e97d5c(&uStack_418,0x16);
                (*(code *)*uStack_418._4_4_)((int)uStack_418,plVar14);
                uVar22 = FloatVectorAdd(uVar21,uVar22,2);
              }
              if (piStack_49c[0x25] == 0) goto LAB_001d53d6;
              func_0x00e97d5c(piVar8,0x16);
              (*(code *)*uStack_418._4_4_)((int)uStack_418,plStack_490);
              plVar14 = (longlong *)((int)plStack_4a0 + 1);
            }
            unaff_r8 = (longlong *)func_0x00e919f4(*puStack_4a8);
            plStack_48c = unaff_r8;
            System.Collections.Generic.List<Cookie>::_ctor(unaff_r8,*puStack_4a4);
            if (piVar10[3] != 0) {
              piStack_49c = piVar10;
              piVar10 = (int *)UserState::GetWeapons(piVar10[3],0);
              fVar11 = (float)UnityEngine.Rect::get_width(&lStack_438,0);
              if (piVar10 != (int *)0x0) {
                func_0x00e97d5c(&uStack_418,0x14,piVar10);
                uVar12 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
                uVar22 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                piVar8 = (int *)0x0;
                plVar14 = (longlong *)UnityEngine.Mathf::Min(0,0x41f00000,fVar11 / (float)uVar22,0);
                unaff_r10 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
                plStack_490 = unaff_r10;
                System.Collections.Generic.List<Cookie>::_ctor
                          (unaff_r10,*(undefined4 *)PTR_DAT_0127e2d0);
                uVar22 = CONCAT44(plVar14,plVar14);
                while( true ) {
                  func_0x00e97d5c(&uStack_418,0x14,piVar10);
                  iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
                  piVar17 = (int *)&uStack_418;
                  if (iVar5 <= (int)piVar8) break;
                  func_0x00e97d5c(&uStack_418,0x1f,piVar10);
                  iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,piVar8);
                  if (iVar5 == 0) goto LAB_001d53d6;
                  iVar5 = Weapon::get_Level(iVar5,0);
                  if (iVar5 != 0) {
                    func_0x00e97d5c(&uStack_418,0x1f,piVar10);
                    iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,piVar8);
                    if (iVar5 == 0) goto LAB_001d53d6;
                    iVar5 = Weapon::get_Level(iVar5,0);
                    if (iVar5 != 0xf) {
                      func_0x00e97d5c(&uStack_418,0x1f,piVar10);
                      plVar14 = (longlong *)(*(code *)*uStack_418._4_4_)((int)uStack_418,piVar8);
                      if (unaff_r10 == (longlong *)0x0) goto LAB_001d53d6;
                      func_0x00e97d5c(&uStack_418,0x16,unaff_r10);
                      (*(code *)*uStack_418._4_4_)((int)uStack_418,plVar14);
                    }
                  }
                  piVar8 = (int *)((int)piVar8 + 1);
                }
                piVar8 = (int *)&uStack_428;
                plVar14 = (longlong *)UnityEngine.Rect::get_x(piVar8,0);
                uVar12 = UnityEngine.Rect::get_width(piVar8,0);
                if (unaff_r10 != (longlong *)0x0) {
                  func_0x00e97d5c(&uStack_418,0x14,unaff_r10);
                  iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
                  piVar8 = (int *)&uStack_428;
                  piVar17 = (int *)0xffffffff;
                  uVar21 = FixedToFP(CONCAT44(iVar5 + -1,iVar5 + -1),0,0,0,0x20);
                  uVar23 = FloatVectorMult(CONCAT44(uVar12,uVar12),0x3f0000003f000000,2,0x20);
                  uVar21 = FloatVectorMult(uVar22,uVar21,2,0x20);
                  uVar23 = FloatVectorAdd(CONCAT44(plVar14,plVar14),uVar23,2);
                  uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
                  uVar21 = FloatVectorSub(uVar23,uVar21,2,0x20);
                  while( true ) {
                    piVar10 = (int *)&uStack_418;
                    func_0x00e97d5c(piVar10,0x14,unaff_r10);
                    iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
                    piVar18 = piStack_49c;
                    piVar17 = (int *)((int)piVar17 + 1);
                    if (iVar5 <= (int)piVar17) break;
                    plVar14 = (longlong *)func_0x00e919f4(*puStack_494);
                    UIImage::_ctor(plVar14,0);
                    if (plVar14 == (longlong *)0x0) goto LAB_001d53d6;
                    uStack_4c0 = 0;
                    UIImage::AddObject(plVar14,plStack_498,0,0x16);
                    uVar12 = UnityEngine.Rect::get_width(piVar8,0);
                    uVar23 = FloatVectorMult(CONCAT44(uVar12,uVar12),0xbf000000bf000000,2,0x20);
                    uVar23 = FloatVectorAdd(uVar21,uVar23,2);
                    uVar12 = UnityEngine.Rect::get_y(piVar8,0);
                    unaff_r10 = (longlong *)UnityEngine.Rect::get_width(piVar8,0);
                    uStack_4c0 = UnityEngine.Rect::get_height(piVar8,0);
                    piVar10 = (int *)0x0;
                    uStack_4bc = 0;
                    uStack_478 = uVar4;
                    uStack_474 = uVar19;
                    uStack_470 = uVar20;
                    uStack_46c = uVar6;
                    UnityEngine.Rect::_ctor(&uStack_478,(int)uVar23,uVar12,unaff_r10);
                    uStack_4c0 = uStack_46c;
                    uStack_4bc = 0;
                    UIImage::set_Rect(plVar14,uStack_478,uStack_474,uStack_470);
                    unaff_r8 = plStack_48c;
                    if (plStack_48c == (longlong *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(&uStack_418,0x16,plStack_48c);
                    (*(code *)*uStack_418._4_4_)((int)uStack_418,plVar14);
                    uVar21 = FloatVectorAdd(uVar22,uVar21,2);
                    unaff_r10 = plStack_490;
                  }
                  piVar17 = piVar18;
                  if (piStack_49c[0x25] != 0) {
                    func_0x00e97d5c(&uStack_418,0x16);
                    (*(code *)*uStack_418._4_4_)((int)uStack_418,unaff_r8);
                    if (piVar18[0x25] != 0) {
                      unaff_r8 = (longlong *)0x0;
                      unaff_r10 = &uStack_418;
                      while( true ) {
                        func_0x00e97d5c(unaff_r10,0x14);
                        iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
                        if (iVar5 <= (int)unaff_r8) break;
                        if (piVar18[0x25] == 0) goto LAB_001d53da;
                        plVar14 = (longlong *)0x0;
                        while( true ) {
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,unaff_r8);
                          if (iVar5 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x14);
                          iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418);
                          if (iVar5 <= (int)plVar14) break;
                          iVar7 = piVar18[2];
                          iVar5 = extraout_r2;
                          if (iVar7 != 0) {
                            iVar5 = piVar18[0x25];
                          }
                          if (iVar7 == 0 || iVar5 == 0) goto LAB_001d53d6;
                          piVar10 = *(int **)(iVar7 + 0x24);
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,unaff_r8);
                          if (iVar5 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          piVar8 = (int *)(*(code *)*uStack_418._4_4_)((int)uStack_418,plVar14);
                          if (piVar10 == (int *)0x0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,6,piVar10);
                          (*(code *)*uStack_418._4_4_)((int)uStack_418,piVar8);
                          plVar14 = (longlong *)((int)plVar14 + 1);
                          if (piVar18[0x25] == 0) goto LAB_001d53da;
                        }
                        unaff_r8 = (longlong *)((int)unaff_r8 + 1);
                        if (piVar18[0x25] == 0) goto LAB_001d53d6;
                      }
                      plVar14 = (longlong *)func_0x00e919f4(*puStack_494);
                      piVar10 = (int *)0x0;
                      UIImage::_ctor(plVar14,0);
                      piVar18[0x26] = (int)plVar14;
                      if (plVar14 != (longlong *)0x0) {
                        uStack_4c0 = 0;
                        UIImage::AddObject(plVar14,plStack_498,0,0x17);
                        if (piVar18[0x25] != 0) {
                          plVar14 = (longlong *)piVar18[0x26];
                          piVar10 = (int *)(uint)*(byte *)((int)piVar18 + 0x79);
                          func_0x00e97d5c(&uStack_418,0x1f);
                          iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,piVar10);
                          if (iVar5 != 0) {
                            func_0x00e97d5c(&uStack_418,0x1f);
                            iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,0);
                            if (iVar5 != 0) {
                              piVar10 = (int *)0x0;
                              UIImage::get_Rect(&uStack_488,iVar5,0);
                              if (plVar14 != (longlong *)0x0) {
                                uStack_4c0 = uStack_47c;
                                uStack_4bc = 0;
                                UIImage::set_Rect(plVar14,uStack_488,uStack_484,uStack_480);
                                iVar7 = piVar18[2];
                                iVar5 = extraout_r2_00;
                                if (iVar7 != 0) {
                                  iVar5 = *(int *)(iVar7 + 0x24);
                                }
                                if (iVar7 != 0 && iVar5 != 0) {
                                  iVar5 = piVar18[0x26];
                                  func_0x00e97d5c(&uStack_418,6);
                                  iVar5 = (*(code *)*uStack_418._4_4_)((int)uStack_418,iVar5);
                                  return iVar5;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001d53d6:
  func_0x00e899f0();
  piVar18 = piVar17;
LAB_001d53da:
  iVar7 = func_0x00e899f0();
  uStack_4c4 = 0x1d53df;
  iVar5 = 0x141e32c;
  plStack_4e0 = unaff_r8;
  plStack_4dc = unaff_r10;
  piStack_4d8 = piVar18;
  plStack_4d4 = plVar14;
  piStack_4d0 = piVar10;
  piStack_4cc = piVar8;
  pppiStack_4c8 = (int ***)&pppuStack_3b8;
  if (cRam0141e32c == '\0') {
    uVar4 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e32c = '\x01';
  }
  iVar15 = Res2DManager::GetInstance(0,0);
  if (iVar15 != 0) {
    iVar5 = *(int *)(iVar15 + 0x1c);
  }
  if (iVar15 != 0 && iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127efec;
    puVar2 = PTR_DAT_0127d3a0;
    puVar1 = PTR_DAT_0127ccd8;
    uVar4 = *(undefined4 *)(iVar5 + 0x38);
    iVar5 = 0;
    while( true ) {
      iVar15 = *(int *)puVar1;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar1;
      }
      iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x60);
      if (iVar15 == 0) goto LAB_001d55ea;
      if (*(int *)(iVar15 + 0xc) <= iVar5) break;
      iVar15 = func_0x00e919f4(*(undefined4 *)puVar3);
      UISliderTag.UITagIcon::_ctor(iVar15,0);
      iVar13 = func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(iVar13,0);
      if (iVar15 != 0) {
        *(int *)(iVar15 + 0x3c) = iVar13;
      }
      if (iVar15 == 0 || iVar13 == 0) goto LAB_001d55ea;
      UIImage::AddObject(iVar13,uVar4,0,0x11,0);
      iVar13 = *(int *)(iVar15 + 0x3c);
      if (iVar13 == 0) goto LAB_001d55ea;
      UIImage::GetObjectRect(&uStack_4f8,iVar13,0);
      UIImage::set_Rect(iVar13,uStack_4f8,uStack_4f4,uStack_4f0,uStack_4ec,0);
      iVar13 = func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(iVar13,0);
      *(int *)(iVar15 + 0x40) = iVar13;
      if (iVar13 == 0) goto LAB_001d55ea;
      UIImage::AddObject(iVar13,uVar4,0,iVar5 + 0x2a,0);
      iVar13 = *(int *)(iVar15 + 0x40);
      if (iVar13 == 0) goto LAB_001d55ea;
      UIImage::GetObjectRect(&uStack_508,iVar13,0);
      UIImage::set_Rect(iVar13,uStack_508,uStack_504,uStack_500,uStack_4fc,0);
      if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_001d55ea;
      UIImage::get_Rect(&uStack_518,*(int *)(iVar15 + 0x3c),0);
      UISliderTag.UITagIcon::set_Rect(iVar15,uStack_518,uStack_514,uStack_510,uStack_50c,0);
      UIControl::set_Visible(iVar15,1,0);
      UIControl::set_Id(iVar15,iVar5,0);
      if (*(int *)(iVar7 + 100) == 0) goto LAB_001d55ea;
      func_0x00e97d5c(&uStack_4e8,0x11);
      (*(code *)*puStack_4e4)(uStack_4e8,iVar15);
      iVar5 = iVar5 + 1;
    }
    if (*(int *)(iVar7 + 100) != 0) {
      iVar5 = UISliderTag::SetSelection(*(int *)(iVar7 + 100),*(undefined1 *)(iVar7 + 0x79),0);
      return iVar5;
    }
  }
LAB_001d55ea:
  uVar22 = func_0x00e899f0();
  iVar5 = UIPanelX::_ctor((int)uVar22,0);
  *(int *)((int)uVar22 + 0x3c) = (int)((ulonglong)uVar22 >> 0x20);
  return iVar5;
}



// void NavigationBarUI__SetTitle (NavigationBarUI_o* __this, System_String_o* strTitle, const MethodInfo* method);
// RVA 0x1d0954

int NavigationBarUI::SetTitle(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int iVar13;
  int unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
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
  undefined4 *puStack_1c4;
  int iStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  int ***pppiStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int iStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong lStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int **ppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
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
  int iStack_24;
  
  uStack_44 = param_2;
  if (cRam0141e47c == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar5;
    cRam0141e47c = '\x01';
  }
  puVar7 = (undefined4 *)PTR_DAT_0127ccd8;
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_30;
  uStack_30 = 0;
  iVar13 = *(int *)(param_1 + 0x4c);
  iVar6 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *puVar7;
  }
  piVar1 = (int *)(param_1 + 0x48);
  if (*piVar1 != 0) {
    iVar6 = *(int *)(iVar6 + 0x50);
    puVar7 = &uStack_40;
    uStack_48 = *(undefined4 *)(iVar6 + 0xf4);
    param_1 = *(int *)(iVar6 + 0xf8);
    unaff_r8 = *(int *)(iVar6 + 0xfc);
    unaff_r10 = *(undefined4 **)(iVar6 + 0x100);
    UIImage::get_Rect(puVar7,*piVar1,0);
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    uStack_28 = uStack_38;
    iStack_24 = uStack_34;
    uStack_50 = UnityEngine.Rect::get_width(puVar14,0);
    if (iVar13 != 0) {
      uStack_4c = 0;
      iStack_5c = param_1;
      iStack_58 = unaff_r8;
      puStack_54 = unaff_r10;
      iVar6 = FrUIText::Set(uStack_50,iVar13,*(undefined4 *)PTR_DAT_0127f154,uStack_44,uStack_48);
      return iVar6;
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x1d4a39;
  iVar6 = 0x141e328;
  puStack_78 = unaff_r10;
  puStack_74 = puVar14;
  puStack_70 = puVar7;
  iStack_6c = iVar13;
  iStack_68 = param_1;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e328 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    cRam0141e328 = '\x01';
  }
  iVar13 = Res2DManager::GetInstance(0,0);
  if (iVar13 != 0) {
    iVar6 = *(int *)(iVar13 + 0x1c);
  }
  if (iVar13 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar5 = *(undefined4 *)(iVar6 + 0x38);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    puVar14 = (undefined4 *)0x0;
    UIImage::_ctor(iVar6,0);
    if (iVar6 != 0) {
      uStack_90 = 0;
      UIImage::AddObject(iVar6,uVar5,0,extraout_r1);
      UIImage::GetObjectRect(&uStack_88,iVar6,0);
      uStack_90 = uStack_7c;
      uStack_8c = 0;
      UIImage::set_Rect(iVar6,uStack_88,uStack_84,uStack_80);
      return iVar6;
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  uStack_94 = 0x1d4ae9;
  iVar6 = 0x141e320;
  ppiStack_98 = &piStack_64;
  if (cRam0141e320 == '\0') {
    uVar5 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar5;
    uVar5 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar5;
    uVar5 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar5;
    uVar5 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar5;
    cRam0141e320 = '\x01';
  }
  uVar5 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_118 = (ulonglong)uVar16 << 0x20;
  uStack_110 = CONCAT44(uVar18,uVar17);
  uStack_108 = 0;
  uStack_104 = uVar16;
  uStack_100 = uVar17;
  uStack_fc = uVar18;
  iVar13 = Res2DManager::GetInstance(0,0);
  if (iVar13 != 0) {
    iVar6 = *(int *)(iVar13 + 0x1c);
  }
  puVar8 = &uStack_108;
  if (iVar13 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar7[0x25] != 0) {
      unaff_r8 = *(int *)(iVar6 + 0x38);
      func_0x00e97d5c(&uStack_f8,0x17);
      (*(code *)*puStack_f4)(uStack_f8);
      puStack_17c = puVar7;
      if (puVar7[3] != 0) {
        puVar7 = (undefined4 *)UserState::GetArmor(puVar7[3],0);
        puVar14 = (undefined4 *)0x0;
        if (unaff_r8 != 0) {
          uStack_1a0 = 0x16;
          uStack_19c = 0;
          UnitUI::GetModulePositionRect(&uStack_128,unaff_r8,0,0);
          unaff_r10 = (undefined4 *)0x2;
          uStack_108 = uStack_128;
          uStack_104 = uStack_124;
          uStack_100 = uStack_120;
          uStack_fc = uStack_11c;
          uStack_1a0 = 2;
          uStack_19c = 0;
          iStack_178 = unaff_r8;
          UnitUI::GetModulePositionRect(auStack_138,unaff_r8,0,0);
          lStack_118 = auStack_138._0_8_;
          uStack_110 = auStack_138._8_8_;
          iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
          System.Collections.Generic.List<Cookie>::_ctor(iVar6,*(undefined4 *)PTR_DAT_0127ee08);
          puStack_17c[0x25] = iVar6;
          puVar8 = puStack_17c;
          puVar14 = puVar7;
          puStack_194 = puVar7;
          if (puVar7 != (undefined4 *)0x0) {
            unaff_r10 = &uStack_108;
            iVar6 = 0;
            puStack_18c = (undefined4 *)PTR_DAT_0127e2fc;
            puStack_190 = (undefined4 *)PTR_DAT_0127e2e0;
            puStack_188 = (undefined4 *)PTR_DAT_0127d324;
            puStack_184 = (undefined4 *)PTR_DAT_0127d2e4;
            puStack_174 = (undefined4 *)PTR_DAT_0127d3a0;
            while( true ) {
              puVar8 = puStack_17c;
              puVar14 = puStack_194;
              puVar7 = &uStack_f8;
              func_0x00e97d5c(puVar7,0x14,puStack_194);
              iVar13 = (*(code *)*puStack_f4)(uStack_f8);
              if (iVar13 <= iVar6) break;
              iVar13 = func_0x00e919f4(*puStack_18c);
              System.Collections.Generic.List<Cookie>::_ctor(iVar13,*puStack_190);
              func_0x00e97d5c(puVar7,0x1f,puVar14);
              iStack_180 = iVar6;
              puVar8 = (undefined4 *)(*(code *)*puStack_f4)(uStack_f8,iVar6);
              unaff_r8 = iVar13;
              if (puVar8 == (undefined4 *)0x0) goto LAB_001d53d6;
              puVar14 = (undefined4 *)0x0;
              while( true ) {
                func_0x00e97d5c(puVar7,0x14,puVar8);
                iVar9 = (*(code *)*puStack_f4)(uStack_f8);
                if (iVar9 <= (int)puVar14) break;
                func_0x00e97d5c(puVar7,0x1f,puVar8);
                iVar9 = (*(code *)*puStack_f4)(uStack_f8,puVar14);
                if (iVar9 == 0) goto LAB_001d53d6;
                iVar9 = Armor::get_Level(iVar9,0);
                if (iVar9 != 0) {
                  func_0x00e97d5c(puVar7,0x1f,puVar8);
                  iVar9 = (*(code *)*puStack_f4)(uStack_f8,puVar14);
                  if (iVar9 == 0) goto LAB_001d53d6;
                  iVar9 = Armor::get_Level(iVar9,0);
                  if (iVar9 != 0xf) {
                    func_0x00e97d5c(puVar7,0x1f,puVar8);
                    iVar6 = (*(code *)*puStack_f4)(uStack_f8,puVar14);
                    if (iVar13 == 0) goto LAB_001d53d6;
                    func_0x00e97d5c(puVar7,0x16,iVar13);
                    (*(code *)*puStack_f4)(uStack_f8,iVar6);
                  }
                }
                puVar14 = (undefined4 *)((int)puVar14 + 1);
              }
              puStack_170 = (undefined4 *)func_0x00e919f4(*puStack_188);
              System.Collections.Generic.List<Cookie>::_ctor(puStack_170,*puStack_184);
              fVar10 = (float)UnityEngine.Rect::get_width(&lStack_118,0);
              if (iVar13 == 0) goto LAB_001d53d6;
              iStack_16c = iVar13;
              func_0x00e97d5c(puVar7,0x14,iVar13);
              uVar11 = (*(code *)*puStack_f4)(uStack_f8);
              uVar21 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
              puVar14 = (undefined4 *)UnityEngine.Mathf::Min(0,0x41f00000,fVar10 / (float)uVar21,0);
              uVar11 = UnityEngine.Rect::get_x(unaff_r10,0);
              puVar8 = (undefined4 *)UnityEngine.Rect::get_width(unaff_r10,0);
              func_0x00e97d5c(puVar7,0x14,iVar13);
              iVar6 = (*(code *)*puStack_f4)(uStack_f8);
              uVar19 = CONCAT44(puVar14,puVar14);
              uVar21 = FixedToFP(CONCAT44(iVar6 + -1,iVar6 + -1),0,0,0,0x20);
              uVar20 = FloatVectorMult(CONCAT44(puVar8,puVar8),0x3f0000003f000000,2,0x20);
              unaff_r8 = -1;
              uVar21 = FloatVectorMult(uVar19,uVar21,2,0x20);
              uVar20 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar20,2);
              uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
              uVar21 = FloatVectorSub(uVar20,uVar21,2,0x20);
              iVar6 = iVar13;
              while( true ) {
                puVar7 = &uStack_f8;
                func_0x00e97d5c(puVar7,0x14,iStack_16c);
                iVar13 = (*(code *)*puStack_f4)(uStack_f8);
                unaff_r8 = unaff_r8 + 1;
                if (iVar13 <= unaff_r8) break;
                iVar6 = func_0x00e919f4(*puStack_174);
                UIImage::_ctor(iVar6,0);
                if (iVar6 == 0) goto LAB_001d53d6;
                uStack_1a0 = 0;
                UIImage::AddObject(iVar6,iStack_178,0,0x16);
                uVar11 = UnityEngine.Rect::get_width(unaff_r10,0);
                uVar20 = FloatVectorMult(CONCAT44(uVar11,uVar11),0xbf000000bf000000,2,0x20);
                uVar20 = FloatVectorAdd(uVar21,uVar20,2);
                puVar7 = (undefined4 *)UnityEngine.Rect::get_y(unaff_r10,0);
                puVar8 = (undefined4 *)UnityEngine.Rect::get_width(unaff_r10,0);
                uStack_1a0 = UnityEngine.Rect::get_height(unaff_r10,0);
                puVar14 = (undefined4 *)0x0;
                uStack_19c = 0;
                uStack_148 = uVar5;
                uStack_144 = uVar16;
                uStack_140 = uVar17;
                uStack_13c = uVar18;
                UnityEngine.Rect::_ctor(&uStack_148,(int)uVar20,puVar7,puVar8);
                uStack_1a0 = uStack_13c;
                uStack_19c = 0;
                UIImage::set_Rect(iVar6,uStack_148,uStack_144,uStack_140);
                if (puStack_170 == (undefined4 *)0x0) goto LAB_001d53d6;
                func_0x00e97d5c(&uStack_f8,0x16);
                (*(code *)*puStack_f4)(uStack_f8,iVar6);
                uVar21 = FloatVectorAdd(uVar19,uVar21,2);
              }
              if (puStack_17c[0x25] == 0) goto LAB_001d53d6;
              func_0x00e97d5c(puVar7,0x16);
              (*(code *)*puStack_f4)(uStack_f8,puStack_170);
              iVar6 = iStack_180 + 1;
            }
            unaff_r8 = func_0x00e919f4(*puStack_188);
            iStack_16c = unaff_r8;
            System.Collections.Generic.List<Cookie>::_ctor(unaff_r8,*puStack_184);
            if (puVar8[3] != 0) {
              puStack_17c = puVar8;
              puVar8 = (undefined4 *)UserState::GetWeapons(puVar8[3],0);
              fVar10 = (float)UnityEngine.Rect::get_width(&lStack_118,0);
              if (puVar8 != (undefined4 *)0x0) {
                func_0x00e97d5c(&uStack_f8,0x14,puVar8);
                uVar11 = (*(code *)*puStack_f4)(uStack_f8);
                uVar21 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
                puVar7 = (undefined4 *)0x0;
                iVar6 = UnityEngine.Mathf::Min(0,0x41f00000,fVar10 / (float)uVar21,0);
                unaff_r10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
                puStack_170 = unaff_r10;
                System.Collections.Generic.List<Cookie>::_ctor
                          (unaff_r10,*(undefined4 *)PTR_DAT_0127e2d0);
                uVar21 = CONCAT44(iVar6,iVar6);
                while( true ) {
                  func_0x00e97d5c(&uStack_f8,0x14,puVar8);
                  iVar13 = (*(code *)*puStack_f4)(uStack_f8);
                  puVar14 = &uStack_f8;
                  if (iVar13 <= (int)puVar7) break;
                  func_0x00e97d5c(&uStack_f8,0x1f,puVar8);
                  iVar13 = (*(code *)*puStack_f4)(uStack_f8,puVar7);
                  if (iVar13 == 0) goto LAB_001d53d6;
                  iVar13 = Weapon::get_Level(iVar13,0);
                  if (iVar13 != 0) {
                    func_0x00e97d5c(&uStack_f8,0x1f,puVar8);
                    iVar13 = (*(code *)*puStack_f4)(uStack_f8,puVar7);
                    if (iVar13 == 0) goto LAB_001d53d6;
                    iVar13 = Weapon::get_Level(iVar13,0);
                    if (iVar13 != 0xf) {
                      func_0x00e97d5c(&uStack_f8,0x1f,puVar8);
                      iVar6 = (*(code *)*puStack_f4)(uStack_f8,puVar7);
                      if (unaff_r10 == (undefined4 *)0x0) goto LAB_001d53d6;
                      func_0x00e97d5c(&uStack_f8,0x16,unaff_r10);
                      (*(code *)*puStack_f4)(uStack_f8,iVar6);
                    }
                  }
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                }
                puVar7 = &uStack_108;
                iVar6 = UnityEngine.Rect::get_x(puVar7,0);
                uVar11 = UnityEngine.Rect::get_width(puVar7,0);
                if (unaff_r10 != (undefined4 *)0x0) {
                  func_0x00e97d5c(&uStack_f8,0x14,unaff_r10);
                  iVar13 = (*(code *)*puStack_f4)(uStack_f8);
                  puVar7 = &uStack_108;
                  puVar14 = (undefined4 *)0xffffffff;
                  uVar19 = FixedToFP(CONCAT44(iVar13 + -1,iVar13 + -1),0,0,0,0x20);
                  uVar20 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x3f0000003f000000,2,0x20);
                  uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                  uVar20 = FloatVectorAdd(CONCAT44(iVar6,iVar6),uVar20,2);
                  uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
                  uVar19 = FloatVectorSub(uVar20,uVar19,2,0x20);
                  while( true ) {
                    puVar8 = &uStack_f8;
                    func_0x00e97d5c(puVar8,0x14,unaff_r10);
                    iVar13 = (*(code *)*puStack_f4)(uStack_f8);
                    puVar15 = puStack_17c;
                    puVar14 = (undefined4 *)((int)puVar14 + 1);
                    if (iVar13 <= (int)puVar14) break;
                    iVar6 = func_0x00e919f4(*puStack_174);
                    UIImage::_ctor(iVar6,0);
                    if (iVar6 == 0) goto LAB_001d53d6;
                    uStack_1a0 = 0;
                    UIImage::AddObject(iVar6,iStack_178,0,0x16);
                    uVar11 = UnityEngine.Rect::get_width(puVar7,0);
                    uVar20 = FloatVectorMult(CONCAT44(uVar11,uVar11),0xbf000000bf000000,2,0x20);
                    uVar20 = FloatVectorAdd(uVar19,uVar20,2);
                    uVar11 = UnityEngine.Rect::get_y(puVar7,0);
                    unaff_r10 = (undefined4 *)UnityEngine.Rect::get_width(puVar7,0);
                    uStack_1a0 = UnityEngine.Rect::get_height(puVar7,0);
                    puVar8 = (undefined4 *)0x0;
                    uStack_19c = 0;
                    uStack_158 = uVar5;
                    uStack_154 = uVar16;
                    uStack_150 = uVar17;
                    uStack_14c = uVar18;
                    UnityEngine.Rect::_ctor(&uStack_158,(int)uVar20,uVar11,unaff_r10);
                    uStack_1a0 = uStack_14c;
                    uStack_19c = 0;
                    UIImage::set_Rect(iVar6,uStack_158,uStack_154,uStack_150);
                    unaff_r8 = iStack_16c;
                    if (iStack_16c == 0) goto LAB_001d53d6;
                    func_0x00e97d5c(&uStack_f8,0x16,iStack_16c);
                    (*(code *)*puStack_f4)(uStack_f8,iVar6);
                    uVar19 = FloatVectorAdd(uVar21,uVar19,2);
                    unaff_r10 = puStack_170;
                  }
                  puVar14 = puVar15;
                  if (puStack_17c[0x25] != 0) {
                    func_0x00e97d5c(&uStack_f8,0x16);
                    (*(code *)*puStack_f4)(uStack_f8,unaff_r8);
                    if (puVar15[0x25] != 0) {
                      unaff_r8 = 0;
                      unaff_r10 = &uStack_f8;
                      while( true ) {
                        func_0x00e97d5c(unaff_r10,0x14);
                        iVar13 = (*(code *)*puStack_f4)(uStack_f8);
                        if (iVar13 <= unaff_r8) break;
                        if (puVar15[0x25] == 0) goto LAB_001d53da;
                        iVar6 = 0;
                        while( true ) {
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar13 = (*(code *)*puStack_f4)(uStack_f8,unaff_r8);
                          if (iVar13 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x14);
                          iVar13 = (*(code *)*puStack_f4)(uStack_f8);
                          if (iVar13 <= iVar6) break;
                          iVar9 = puVar15[2];
                          iVar13 = extraout_r2;
                          if (iVar9 != 0) {
                            iVar13 = puVar15[0x25];
                          }
                          if (iVar9 == 0 || iVar13 == 0) goto LAB_001d53d6;
                          puVar8 = *(undefined4 **)(iVar9 + 0x24);
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar13 = (*(code *)*puStack_f4)(uStack_f8,unaff_r8);
                          if (iVar13 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          puVar7 = (undefined4 *)(*(code *)*puStack_f4)(uStack_f8,iVar6);
                          if (puVar8 == (undefined4 *)0x0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,6,puVar8);
                          (*(code *)*puStack_f4)(uStack_f8,puVar7);
                          iVar6 = iVar6 + 1;
                          if (puVar15[0x25] == 0) goto LAB_001d53da;
                        }
                        unaff_r8 = unaff_r8 + 1;
                        if (puVar15[0x25] == 0) goto LAB_001d53d6;
                      }
                      iVar6 = func_0x00e919f4(*puStack_174);
                      puVar8 = (undefined4 *)0x0;
                      UIImage::_ctor(iVar6,0);
                      puVar15[0x26] = iVar6;
                      if (iVar6 != 0) {
                        uStack_1a0 = 0;
                        UIImage::AddObject(iVar6,iStack_178,0,0x17);
                        if (puVar15[0x25] != 0) {
                          iVar6 = puVar15[0x26];
                          puVar8 = (undefined4 *)(uint)*(byte *)((int)puVar15 + 0x79);
                          func_0x00e97d5c(&uStack_f8,0x1f);
                          iVar13 = (*(code *)*puStack_f4)(uStack_f8,puVar8);
                          if (iVar13 != 0) {
                            func_0x00e97d5c(&uStack_f8,0x1f);
                            iVar13 = (*(code *)*puStack_f4)(uStack_f8,0);
                            if (iVar13 != 0) {
                              puVar8 = (undefined4 *)0x0;
                              UIImage::get_Rect(&uStack_168,iVar13,0);
                              if (iVar6 != 0) {
                                uStack_1a0 = uStack_15c;
                                uStack_19c = 0;
                                UIImage::set_Rect(iVar6,uStack_168,uStack_164,uStack_160);
                                iVar9 = puVar15[2];
                                iVar13 = extraout_r2_00;
                                if (iVar9 != 0) {
                                  iVar13 = *(int *)(iVar9 + 0x24);
                                }
                                if (iVar9 != 0 && iVar13 != 0) {
                                  uVar5 = puVar15[0x26];
                                  func_0x00e97d5c(&uStack_f8,6);
                                  iVar6 = (*(code *)*puStack_f4)(uStack_f8,uVar5);
                                  return iVar6;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001d53d6:
  func_0x00e899f0();
  puVar15 = puVar14;
LAB_001d53da:
  iVar9 = func_0x00e899f0();
  uStack_1a4 = 0x1d53df;
  iVar13 = 0x141e32c;
  iStack_1c0 = unaff_r8;
  puStack_1bc = unaff_r10;
  puStack_1b8 = puVar15;
  iStack_1b4 = iVar6;
  puStack_1b0 = puVar8;
  puStack_1ac = puVar7;
  pppiStack_1a8 = &ppiStack_98;
  if (cRam0141e32c == '\0') {
    uVar5 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e32c = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar13 = *(int *)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127efec;
    puVar3 = PTR_DAT_0127d3a0;
    puVar2 = PTR_DAT_0127ccd8;
    uVar5 = *(undefined4 *)(iVar13 + 0x38);
    iVar6 = 0;
    while( true ) {
      iVar13 = *(int *)puVar2;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar2;
      }
      iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 0x60);
      if (iVar13 == 0) goto LAB_001d55ea;
      if (*(int *)(iVar13 + 0xc) <= iVar6) break;
      iVar13 = func_0x00e919f4(*(undefined4 *)puVar4);
      UISliderTag.UITagIcon::_ctor(iVar13,0);
      iVar12 = func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(iVar12,0);
      if (iVar13 != 0) {
        *(int *)(iVar13 + 0x3c) = iVar12;
      }
      if (iVar13 == 0 || iVar12 == 0) goto LAB_001d55ea;
      UIImage::AddObject(iVar12,uVar5,0,0x11,0);
      iVar12 = *(int *)(iVar13 + 0x3c);
      if (iVar12 == 0) goto LAB_001d55ea;
      UIImage::GetObjectRect(&uStack_1d8,iVar12,0);
      UIImage::set_Rect(iVar12,uStack_1d8,uStack_1d4,uStack_1d0,uStack_1cc,0);
      iVar12 = func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(iVar12,0);
      *(int *)(iVar13 + 0x40) = iVar12;
      if (iVar12 == 0) goto LAB_001d55ea;
      UIImage::AddObject(iVar12,uVar5,0,iVar6 + 0x2a,0);
      iVar12 = *(int *)(iVar13 + 0x40);
      if (iVar12 == 0) goto LAB_001d55ea;
      UIImage::GetObjectRect(&uStack_1e8,iVar12,0);
      UIImage::set_Rect(iVar12,uStack_1e8,uStack_1e4,uStack_1e0,uStack_1dc,0);
      if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_001d55ea;
      UIImage::get_Rect(&uStack_1f8,*(int *)(iVar13 + 0x3c),0);
      UISliderTag.UITagIcon::set_Rect(iVar13,uStack_1f8,uStack_1f4,uStack_1f0,uStack_1ec,0);
      UIControl::set_Visible(iVar13,1,0);
      UIControl::set_Id(iVar13,iVar6,0);
      if (*(int *)(iVar9 + 100) == 0) goto LAB_001d55ea;
      func_0x00e97d5c(&uStack_1c8,0x11);
      (*(code *)*puStack_1c4)(uStack_1c8,iVar13);
      iVar6 = iVar6 + 1;
    }
    if (*(int *)(iVar9 + 100) != 0) {
      iVar6 = UISliderTag::SetSelection(*(int *)(iVar9 + 100),*(undefined1 *)(iVar9 + 0x79),0);
      return iVar6;
    }
  }
LAB_001d55ea:
  uVar21 = func_0x00e899f0();
  iVar6 = UIPanelX::_ctor((int)uVar21,0);
  *(int *)((int)uVar21 + 0x3c) = (int)((ulonglong)uVar21 >> 0x20);
  return iVar6;
}



// void NavigationBarUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f34e8

void NavigationBarUI::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *unaff_r6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam0141e470 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    cRam0141e470 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,4);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar3 + 0xc);
    if (uVar4 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined1 *)(iVar3 + 0x11) = 1;
    if (uVar4 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined1 *)(iVar3 + 0x12) = 2;
    if (uVar4 < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = PTR_DAT_0127ee60;
    *(undefined1 *)(iVar3 + 0x13) = 3;
    **(int **)(*(int *)unaff_r6 + 0x50) = iVar3;
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,3);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 0xc);
      if (uVar4 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x10) = 4;
      if (uVar4 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x11) = 5;
      if (uVar4 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + 0x12) = 6;
      *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 4) = iVar3;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e478 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    cRam0141e478 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      unaff_r6 = *(undefined **)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && unaff_r6 != (undefined *)0x0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar6 = *(int *)(iVar3 + 0x68);
      uVar2 = *(undefined4 *)(unaff_r6 + 0x54);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
        iVar5 = UserState::GetCash(iVar5,0);
        if (iVar6 != iVar5) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0))
          goto LAB_001f795c;
          uStack_38 = UserState::GetCash(iVar6,0);
          *(undefined4 *)(iVar3 + 0x68) = uStack_38;
          iVar6 = *(int *)(iVar3 + 100);
          uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_38);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar7,0);
          if (iVar6 == 0) goto LAB_001f795c;
          UINumeric::SetNumeric(iVar6,uVar2,0,uVar7,0);
        }
        iVar6 = *(int *)(iVar3 + 0x6c);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
          iVar5 = UserState::get_Enegy(iVar5,0);
          if (iVar6 != iVar5) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0))
            goto LAB_001f795c;
            uStack_3c = UserState::get_Enegy(iVar6,0);
            *(undefined4 *)(iVar3 + 0x6c) = uStack_3c;
            iVar6 = *(int *)(iVar3 + 0x5c);
            uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar7,0);
            if (iVar6 == 0) goto LAB_001f795c;
            UINumeric::SetNumeric(iVar6,uVar2,0,uVar7,0);
          }
          iVar6 = *(int *)(iVar3 + 0x70);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
            iVar5 = UserState::GetMithril(iVar5,0);
            if (iVar6 == iVar5) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) {
              uStack_40 = UserState::GetMithril(iVar6,0);
              *(undefined4 *)(iVar3 + 0x70) = uStack_40;
              iVar3 = *(int *)(iVar3 + 0x60);
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_40);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar7,0);
              if (iVar3 != 0) {
                UINumeric::SetNumeric(iVar3,uVar2,0,uVar7,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001f795c:
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 0x44);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}



// void NavigationBarUI__Update (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1f35e8

void NavigationBarUI::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e478 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    cRam0141e478 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      unaff_r6 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && unaff_r6 != 0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar4 = *(int *)(param_1 + 0x68);
      uVar2 = *(undefined4 *)(unaff_r6 + 0x54);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
        iVar3 = UserState::GetCash(iVar3,0);
        if (iVar4 != iVar3) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0))
          goto LAB_001f795c;
          uStack_24 = UserState::GetCash(iVar4,0);
          *(undefined4 *)(param_1 + 0x68) = uStack_24;
          iVar4 = *(int *)(param_1 + 100);
          uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar5,0);
          if (iVar4 == 0) goto LAB_001f795c;
          UINumeric::SetNumeric(iVar4,uVar2,0,uVar5,0);
        }
        iVar4 = *(int *)(param_1 + 0x6c);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
          iVar3 = UserState::get_Enegy(iVar3,0);
          if (iVar4 != iVar3) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0))
            goto LAB_001f795c;
            uStack_28 = UserState::get_Enegy(iVar4,0);
            *(undefined4 *)(param_1 + 0x6c) = uStack_28;
            iVar4 = *(int *)(param_1 + 0x5c);
            uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_28);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar5,0);
            if (iVar4 == 0) goto LAB_001f795c;
            UINumeric::SetNumeric(iVar4,uVar2,0,uVar5,0);
          }
          iVar4 = *(int *)(param_1 + 0x70);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
            iVar3 = UserState::GetMithril(iVar3,0);
            if (iVar4 == iVar3) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
              uStack_2c = UserState::GetMithril(iVar4,0);
              *(undefined4 *)(param_1 + 0x70) = uStack_2c;
              iVar4 = *(int *)(param_1 + 0x60);
              uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar5,0);
              if (iVar4 != 0) {
                UINumeric::SetNumeric(iVar4,uVar2,0,uVar5,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001f795c:
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 0x44);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar4 + 0x21) = 0;
  return;
}



// void NavigationBarUI__SetDisabledForBackBtn (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1f3960

void NavigationBarUI::SetDisabledForBackBtn(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar1 + 0x21) = 0;
  return;
}



// void NavigationBarUI__Draw (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1f397c

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 NavigationBarUI::Draw(int param_1)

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



// bool NavigationBarUI__HandleInput (NavigationBarUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f3984

void NavigationBarUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void NavigationBarUI__HandleEvent (NavigationBarUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f39b8

void NavigationBarUI::HandleEvent(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e480 == '\0') {
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141e480 = '\x01';
  }
  if (param_2 != *(int *)(param_1 + 0x44)) {
    return;
  }
  iVar3 = AudioManager::GetInstance(0,0);
  puVar1 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar3 != 0) {
    AudioManager::PlaySound(iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (GameApp::Save(iVar3,0), *(int *)(param_1 + 8) != 0)) {
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,param_1,0,0,0,puStack_1c);
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141e484 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ee64;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x394);
    *(int *)PTR_DAT_0127ee64 = iVar3;
    cRam0141e484 = '\x01';
  }
  iVar3 = *(int *)(iVar3 + 0x50);
  *(undefined1 *)(iVar3 + 1) = 3;
  *(undefined4 *)(iVar3 + 4) = 0x5d;
  return;
}



