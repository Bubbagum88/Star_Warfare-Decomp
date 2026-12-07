// LoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LoadingUI___ctor (LoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1e16a0

void LoadingUI::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}



// void LoadingUI__Init (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e16b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint LoadingUI::Init(int param_1)

{
  bool bVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int *extraout_r3;
  int *piVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *unaff_r8;
  longlong *plVar18;
  longlong *unaff_r10;
  longlong *unaff_r11;
  undefined8 uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar20;
  undefined4 extraout_s3;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  longlong *plVar24;
  float fVar25;
  undefined8 unaff_d10;
  undefined4 uVar26;
  undefined8 unaff_d11;
  float fVar27;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auStack_390 [4];
  int iStack_38c;
  undefined1 auStack_388 [4];
  undefined1 auStack_384 [4];
  undefined4 uStack_380;
  undefined *puStack_36c;
  int iStack_368;
  int ***pppiStack_364;
  int iStack_360;
  undefined1 *puStack_35c;
  undefined4 uStack_350;
  uint uStack_34c;
  undefined4 uStack_348;
  longlong *plStack_344;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  longlong *plStack_30c;
  longlong *plStack_308;
  longlong *plStack_304;
  int *piStack_300;
  int iStack_2fc;
  int *piStack_2f8;
  int **ppiStack_2f4;
  undefined4 uStack_2f0;
  undefined1 auStack_2ec [12];
  float fStack_2e0;
  int *piStack_2dc;
  int iStack_2d8;
  int *piStack_2d4;
  undefined4 uStack_2d0;
  undefined1 auStack_2cc [12];
  float fStack_2c0;
  int *piStack_2bc;
  longlong *plStack_2b8;
  int aiStack_2b4 [2];
  longlong *plStack_2ac;
  int ***pppiStack_2a8;
  undefined4 uStack_2a4;
  longlong *plStack_2a0;
  undefined4 uStack_29c;
  longlong *plStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_284;
  longlong *plStack_280;
  longlong *plStack_27c;
  undefined4 *puStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  longlong *plStack_264;
  longlong lStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  longlong *plStack_244;
  longlong lStack_240;
  undefined8 uStack_238;
  undefined4 uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  longlong *plStack_224;
  longlong lStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  longlong *plStack_204;
  longlong lStack_200;
  undefined8 uStack_1f8;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  longlong lStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  longlong *plStack_1bc;
  longlong lStack_1b8;
  undefined8 uStack_1b0;
  longlong lStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  longlong lStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  longlong *plStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  longlong *plStack_15c;
  longlong lStack_158;
  undefined8 uStack_150;
  longlong lStack_148;
  undefined8 uStack_140;
  longlong lStack_138;
  undefined8 uStack_130;
  longlong lStack_128;
  undefined8 uStack_120;
  longlong lStack_118;
  undefined8 uStack_110;
  longlong lStack_108;
  undefined8 uStack_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int **ppiStack_6c;
  undefined4 uStack_68;
  longlong *plStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong *plStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_18;
  int iStack_14;
  
  uVar4 = FadeAnimationScript::GetInstance(0,0);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  *(undefined1 *)(param_1 + 0x10) = 0;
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
  iVar6 = func_0x00e899f0();
  iStack_14 = 0x1e5711;
  plVar17 = (longlong *)0x141e3a8;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e3a8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e3a8 = '\x01';
  }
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
        plVar17 = *(longlong **)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && plVar17 != (longlong *)0x0) {
        if (*(uint *)((int)plVar17 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar2 = plVar17[0xd];
        plVar17 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r11 = (longlong *)0x0;
        UIImage::_ctor(plVar17,0);
        if (plVar17 != (longlong *)0x0) {
          plStack_64 = (longlong *)0x0;
          UIImage::AddObject(plVar17,(int)lVar2,0,0);
          UIImage::GetObjectRect(&uStack_44,plVar17,0);
          plStack_64 = (longlong *)uStack_38;
          uStack_60 = 0;
          UIImage::set_Rect(plVar17,uStack_44,uStack_40,uStack_3c);
          UnityEngine.Color::get_black(&uStack_54,0,0);
          plStack_64 = plStack_48;
          uStack_60 = 0;
          UIImage::SetColor(plVar17,uStack_54,uStack_50,uStack_4c);
          puVar3 = PTR_DAT_0127ccd8;
          iVar5 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          uStack_58 = 0;
          uStack_5c = 0;
          UnityEngine.Vector2::_ctor
                    (&uStack_5c,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                     *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
          UIImage::SetSize(plVar17,uStack_5c,uStack_58,0);
          iVar5 = *(int *)(iVar6 + 8);
          iVar6 = extraout_r2;
          if (iVar5 != 0) {
            iVar6 = *(int *)(iVar5 + 0x24);
          }
          unaff_r10 = plStack_48;
          if (iVar5 != 0 && iVar6 != 0) {
            func_0x00e97d5c(&uStack_34,6);
            uVar7 = (*(code *)*puStack_30)(uStack_34,plVar17);
            return uVar7;
          }
        }
      }
    }
  }
  plVar9 = (longlong *)func_0x00e899f0();
  uStack_68 = 0x1e587f;
  ppiStack_6c = &piStack_18;
  if (cRam0141e3ac == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e3ac = '\x01';
  }
  uVar4 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar24 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_e8 = (ulonglong)uVar7 << 0x20;
  uStack_e0 = CONCAT44(plVar24,uVar23);
  lStack_f8 = (ulonglong)uVar7 << 0x20;
  uStack_f0 = CONCAT44(plVar24,uVar23);
  lStack_108 = (ulonglong)uVar7 << 0x20;
  uStack_100 = CONCAT44(plVar24,uVar23);
  lStack_118 = (ulonglong)uVar7 << 0x20;
  uStack_110 = CONCAT44(plVar24,uVar23);
  lStack_128 = (ulonglong)uVar7 << 0x20;
  uStack_120 = CONCAT44(plVar24,uVar23);
  lStack_138 = (ulonglong)uVar7 << 0x20;
  uStack_130 = CONCAT44(plVar24,uVar23);
  lStack_148 = (ulonglong)uVar7 << 0x20;
  uStack_140 = CONCAT44(plVar24,uVar23);
  lStack_158 = (ulonglong)uVar7 << 0x20;
  uStack_150 = CONCAT44(plVar24,uVar23);
  iVar5 = (int)plVar9[1];
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x28);
  }
  plVar16 = (longlong *)0x141e3ac;
  if (iVar5 != 0 && iVar6 != 0) {
    plVar16 = (longlong *)0x0;
    UIManager::RemoveAll(iVar6,0);
    *(undefined4 *)(plVar9 + 4) = 0;
    if ((int)plVar9[5] != 0) {
      FadeAnimationScript::FadeOutBlack((int)plVar9[5],0);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        plVar16 = *(longlong **)(iVar6 + 0x1c);
      }
      if (iVar6 != 0 && plVar16 != (longlong *)0x0) {
        if (*(uint *)((int)plVar16 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        plVar16 = *(longlong **)(plVar16 + 0xd);
        puStack_278 = (undefined4 *)PTR_DAT_0127d3a0;
        iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r8 = (longlong *)0x0;
        UIImage::_ctor(iVar6,0);
        *(int *)((int)plVar9 + 0x14) = iVar6;
        plVar17 = (longlong *)0x0;
        if (iVar6 != 0) {
          plStack_2a0 = (longlong *)0x0;
          plStack_27c = plVar16;
          UIImage::AddObject(iVar6,plVar16,0,0);
          iVar6 = *(int *)((int)plVar9 + 0x14);
          plVar17 = (longlong *)0x0;
          if (iVar6 != 0) {
            UIImage::GetObjectRect(&uStack_168,iVar6,0);
            plStack_2a0 = plStack_15c;
            uStack_29c = 0;
            UIImage::set_Rect(iVar6,uStack_168,uStack_164,uStack_160);
            iVar6 = *(int *)((int)plVar9 + 0x14);
            UnityEngine.Color::get_black(&uStack_178,0,0);
            plVar17 = (longlong *)0x0;
            unaff_r10 = plStack_15c;
            unaff_r11 = (longlong *)0x0;
            if (iVar6 != 0) {
              plStack_2a0 = plStack_16c;
              uStack_29c = 0;
              UIImage::SetColor(iVar6,uStack_178,uStack_174,uStack_170);
              plVar16 = (longlong *)PTR_DAT_0127ccd8;
              iVar5 = *(int *)((int)plVar9 + 0x14);
              iVar6 = *(int *)PTR_DAT_0127ccd8;
              plStack_280 = plVar9;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)plVar16;
              }
              uStack_17c = 0;
              uStack_180 = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_180,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc),0);
              plVar17 = (longlong *)0x0;
              unaff_r10 = plStack_16c;
              if (iVar5 != 0) {
                UIImage::SetSize(iVar5,uStack_180,uStack_17c,0);
                plVar17 = (longlong *)UnityEngine.Screen::get_height(0,0);
                piStack_274 = (int *)plVar16;
                uVar26 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                fVar25 = *(float *)(*(int *)(*(int *)plVar16 + 0x50) + 0xc);
                unaff_d10 = CONCAT44(uVar26,fVar25);
                plVar10 = (longlong *)UnityEngine.Screen::get_width(0,0);
                uVar11 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
                fVar27 = *(float *)(*(int *)(*(int *)plVar16 + 0x50) + 8);
                unaff_d12 = CONCAT44(uVar11,fVar27);
                unaff_r11 = (longlong *)UnityEngine.Screen::get_width(0,0);
                unaff_r8 = (longlong *)UnityEngine.Screen::get_height(0,0);
                iVar6 = func_0x00e919f4(*puStack_278);
                UIImage::_ctor(iVar6,0);
                plVar9 = plStack_280;
                unaff_d14 = CONCAT44(plVar17,plVar17);
                unaff_d11 = CONCAT44(plVar10,plVar10);
                unaff_d13 = CONCAT44(unaff_r11,unaff_r11);
                unaff_d15 = CONCAT44(unaff_r8,unaff_r8);
                *(int *)(plStack_280 + 3) = iVar6;
                plVar16 = plVar9;
                unaff_r10 = plVar10;
                if (iVar6 != 0) {
                  plStack_2a0 = (longlong *)0x0;
                  UIImage::AddObject(iVar6,plStack_27c,0,1);
                  if ((int)plVar9[3] != 0) {
                    uVar19 = FixedToFP(unaff_d14,0,0,0,0x20);
                    uVar20 = FixedToFP(unaff_d11,0,0,0,0x20);
                    uVar21 = FixedToFP(unaff_d13,0,0,0,0x20);
                    uVar22 = FixedToFP(unaff_d15,0,0,0,0x20);
                    unaff_d11 = CONCAT44(plVar10,(float)uVar19 / fVar25);
                    fVar27 = (float)uVar20 / fVar27;
                    unaff_d10 = CONCAT44(uVar26,fVar27);
                    fVar25 = (float)uVar21 / (float)uVar22;
                    unaff_d12 = CONCAT44(uVar11,fVar25);
                    UIImage::GetObjectRect(&lStack_190,(int)plVar9[3],0);
                    lStack_e8 = lStack_190;
                    uStack_e0 = uStack_188;
                    if (1.5 <= fVar25) {
                      uVar11 = UnityEngine.Rect::get_width(&lStack_e8,0);
                      uVar19 = FloatVectorMult(unaff_d11,CONCAT44(uVar11,uVar11),2,0x20);
                      UnityEngine.Rect::set_width(&lStack_e8,(float)uVar19 / fVar27,0);
                    }
                    plVar17 = *(longlong **)(plVar9 + 3);
                    plVar16 = (longlong *)UnityEngine.Rect::get_width(&lStack_e8,0);
                    uVar11 = UnityEngine.Rect::get_height(&lStack_e8,0);
                    uStack_194 = 0;
                    uStack_198 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_198,plVar16,uVar11,0);
                    unaff_r8 = (longlong *)0x0;
                    unaff_r11 = plVar9;
                    if (plVar17 != (longlong *)0x0) {
                      UIImage::SetSize(plVar17,uStack_198,uStack_194,0);
                      unaff_r8 = *(longlong **)(plVar9 + 3);
                      if (unaff_r8 != (longlong *)0x0) {
                        UIImage::GetObjectRect(&lStack_1a8,unaff_r8,0);
                        lStack_f8 = lStack_1a8;
                        uStack_f0 = uStack_1a0;
                        uStack_284 = UnityEngine.Rect::get_x(&lStack_f8,0);
                        plVar16 = &lStack_1a8;
                        if ((int)plVar9[3] != 0) {
                          UIImage::GetObjectRect(&lStack_1b8,(int)plVar9[3],0);
                          lStack_108 = lStack_1b8;
                          uStack_100 = uStack_1b0;
                          plVar16 = (longlong *)UnityEngine.Rect::get_y(&lStack_108,0);
                          uVar11 = UnityEngine.Rect::get_width(&lStack_e8,0);
                          plStack_2a0 = (longlong *)UnityEngine.Rect::get_height(&lStack_e8,0);
                          unaff_r10 = (longlong *)0x0;
                          uStack_29c = 0;
                          uStack_1c8 = uVar4;
                          uStack_1c4 = uVar7;
                          uStack_1c0 = uVar23;
                          plStack_1bc = plVar24;
                          UnityEngine.Rect::_ctor(&uStack_1c8,uStack_284,plVar16,uVar11);
                          plStack_2a0 = plStack_1bc;
                          uStack_29c = 0;
                          UIImage::set_Rect(unaff_r8,uStack_1c8,uStack_1c4,uStack_1c0);
                          plVar17 = (longlong *)func_0x00e919f4(*puStack_278);
                          UIImage::_ctor(plVar17,0);
                          *(longlong **)((int)plVar9 + 0x1c) = plVar17;
                          if (plVar17 != (longlong *)0x0) {
                            plStack_2a0 = (longlong *)0x0;
                            UIImage::AddObject(plVar17,plStack_27c,0,2);
                            if (*(int *)((int)plVar9 + 0x1c) != 0) {
                              UIImage::GetObjectRect(&lStack_1d8,*(int *)((int)plVar9 + 0x1c),0);
                              lStack_e8 = lStack_1d8;
                              uStack_e0 = uStack_1d0;
                              if (1.5 <= fVar25) {
                                uVar11 = UnityEngine.Rect::get_width(&lStack_e8,0);
                                uVar19 = FloatVectorMult(unaff_d11,CONCAT44(uVar11,uVar11),2,0x20);
                                UnityEngine.Rect::set_width(&lStack_e8,(float)uVar19 / fVar27,0);
                              }
                              iVar6 = *(int *)((int)plVar9 + 0x1c);
                              uVar11 = UnityEngine.Rect::get_width(&lStack_e8,0);
                              uVar12 = UnityEngine.Rect::get_height(&lStack_e8,0);
                              uStack_1dc = 0;
                              uStack_1e0 = 0;
                              UnityEngine.Vector2::_ctor(&uStack_1e0,uVar11,uVar12,0);
                              plVar16 = &lStack_e8;
                              plVar17 = (longlong *)0x0;
                              unaff_r8 = (longlong *)0x0;
                              if (iVar6 != 0) {
                                UIImage::SetSize(iVar6,uStack_1e0,uStack_1dc,0);
                                unaff_r10 = *(longlong **)((int)plVar9 + 0x1c);
                                plVar17 = plVar9;
                                if (unaff_r10 != (longlong *)0x0) {
                                  unaff_r11 = (longlong *)0x0;
                                  UIImage::GetObjectRect(&lStack_1f0,unaff_r10,0);
                                  lStack_118 = lStack_1f0;
                                  uStack_110 = uStack_1e8;
                                  unaff_r8 = (longlong *)UnityEngine.Rect::get_x(&lStack_118,0);
                                  plVar16 = &lStack_1f0;
                                  if (*(int *)((int)plVar9 + 0x1c) != 0) {
                                    UIImage::GetObjectRect
                                              (&lStack_200,*(int *)((int)plVar9 + 0x1c),0);
                                    lStack_128 = lStack_200;
                                    uStack_120 = uStack_1f8;
                                    plVar16 = (longlong *)UnityEngine.Rect::get_y(&lStack_128,0);
                                    plVar17 = (longlong *)UnityEngine.Rect::get_width(&lStack_e8,0);
                                    plStack_2a0 = (longlong *)
                                                  UnityEngine.Rect::get_height(&lStack_e8,0);
                                    uStack_29c = 0;
                                    uStack_210 = uVar4;
                                    uStack_20c = uVar7;
                                    uStack_208 = uVar23;
                                    plStack_204 = plVar24;
                                    UnityEngine.Rect::_ctor(&uStack_210,unaff_r8,plVar16,plVar17);
                                    plStack_2a0 = plStack_204;
                                    uStack_29c = 0;
                                    UIImage::set_Rect(unaff_r10,uStack_210,uStack_20c,uStack_208);
                                    iVar6 = Res2DManager::GetInstance(0,0);
                                    if (iVar6 != 0) {
                                      plVar17 = (longlong *)Res2DManager::GetGameText(iVar6,0);
                                      iVar6 = Res2DManager::GetInstance(0,0);
                                      if (plVar17 != (longlong *)0x0) {
                                        if (*(uint *)((int)plVar17 + 0xc) < 7) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        if (iVar6 != 0) {
                                          unaff_r8 = (longlong *)
                                                     Res2DManager::SplitString
                                                               (iVar6,(int)plVar17[5],0);
                                          if (unaff_r8 != (longlong *)0x0) {
                                            unaff_r10 = (longlong *)
                                                        UnityEngine.Random::Range
                                                                  (0,0,*(undefined4 *)
                                                                        ((int)unaff_r8 + 0xc),0);
                                            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224)
                                            ;
                                            FrUIText::_ctor(iVar6,0);
                                            plVar16 = plStack_280;
                                            *(int *)((int)plStack_280 + 0x24) = iVar6;
                                            if (iVar6 != 0) {
                                              FrUIText::set_AlignStyle(iVar6,1,0);
                                              unaff_r11 = *(longlong **)((int)plVar16 + 0x24);
                                              uVar11 = extraout_s1;
                                              if (*(longlong **)((int)unaff_r8 + 0xc) <= unaff_r10)
                                              {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                uVar11 = extraout_s1_00;
                                              }
                                              iVar6 = *piStack_274;
                                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar6 = *piStack_274;
                                                uVar11 = extraout_s1_01;
                                              }
                                              if (unaff_r11 != (longlong *)0x0) {
                                                iVar6 = *(int *)(iVar6 + 0x50);
                                                unaff_d10 = CONCAT44(uVar26,uRam001e6134);
                                                plVar16 = *(longlong **)(iVar6 + 0x178);
                                                uStack_29c = *(undefined4 *)(iVar6 + 0x17c);
                                                plVar17 = *(longlong **)(iVar6 + 0x180);
                                                uVar19 = FloatVectorAdd(CONCAT44(uVar11,*(undefined4
                                                                                          *)(iVar6 +
                                                                                            8)),
                                                                        unaff_d10,2);
                                                plVar18 = (longlong *)0x0;
                                                uStack_290 = 0;
                                                uStack_294 = (undefined4)uVar19;
                                                plStack_2a0 = plVar16;
                                                plStack_298 = plVar17;
                                                FrUIText::Set(uStack_294,unaff_r11,
                                                              *(undefined4 *)PTR_DAT_0127d408,
                                                              *(undefined4 *)
                                                               ((int)unaff_r8 +
                                                               (int)unaff_r10 * 4 + 0x10),
                                                              *(undefined4 *)(iVar6 + 0x174));
                                                plVar9 = plStack_280;
                                                unaff_r8 = plVar18;
                                                if (*(int *)((int)plStack_280 + 0x1c) != 0) {
                                                  iVar6 = *(int *)((int)plStack_280 + 0x24);
                                                  uVar26 = *(undefined4 *)
                                                            (*(int *)(*piStack_274 + 0x50) + 8);
                                                  UIImage::get_Rect(&lStack_220,
                                                                    *(int *)((int)plStack_280 + 0x1c
                                                                            ),0);
                                                  unaff_d11 = FloatVectorAdd(CONCAT44(plVar10,uVar26
                                                                                     ),unaff_d10,2);
                                                  lStack_138 = lStack_220;
                                                  uStack_130 = uStack_218;
                                                  uVar26 = UnityEngine.Rect::get_y(&lStack_138,0);
                                                  uVar19 = FloatVectorAdd(CONCAT44(uVar26,uVar26),
                                                                          unaff_d10,2);
                                                  uStack_29c = 0;
                                                  plStack_2a0 = (longlong *)uVar19;
                                                  uStack_230 = uVar4;
                                                  uStack_22c = uVar7;
                                                  uStack_228 = uVar23;
                                                  plStack_224 = plVar24;
                                                  UnityEngine.Rect::_ctor
                                                            (plStack_2a0,&uStack_230,0x42960000,
                                                             0x42480000,(int)unaff_d11);
                                                  plVar10 = plStack_224;
                                                  plVar17 = (longlong *)0x0;
                                                  plVar16 = &lStack_220;
                                                  if (iVar6 != 0) {
                                                    unaff_r11 = (longlong *)0x0;
                                                    plStack_2a0 = plStack_224;
                                                    uStack_29c = 0;
                                                    FrUIText::set_Rect(iVar6,uStack_230,uStack_22c,
                                                                       uStack_228);
                                                    plVar17 = (longlong *)
                                                              func_0x00e919f4(*puStack_278);
                                                    UIImage::_ctor(plVar17,0);
                                                    plVar18 = plStack_27c;
                                                    *(longlong **)((int)plVar9 + 0x2c) = plVar17;
                                                    unaff_r10 = plVar10;
                                                    if (plVar17 != (longlong *)0x0) {
                                                      plStack_2a0 = (longlong *)0x2;
                                                      uStack_29c = 0;
                                                      UIImage::AddObject(plVar17,plStack_27c,1,4);
                                                      plVar16 = plVar18;
                                                      unaff_r10 = (longlong *)0x2;
                                                      if (*(int *)((int)plVar9 + 0x1c) != 0) {
                                                        plVar17 = *(longlong **)((int)plVar9 + 0x2c)
                                                        ;
                                                        unaff_r11 = (longlong *)0x0;
                                                        UIImage::get_Rect(&lStack_240,
                                                                          *(int *)((int)plVar9 +
                                                                                  0x1c),0);
                                                        lStack_148 = lStack_240;
                                                        uStack_140 = uStack_238;
                                                        uVar26 = UnityEngine.Rect::get_y
                                                                           (&lStack_148,0);
                                                        uVar19 = FloatVectorAdd(CONCAT44(uVar26,
                                                  uVar26),unaff_d10,2);
                                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >>
                                                                            0x20),uRam001e6138);
                                                  uVar20 = FloatVectorAdd(uVar19,unaff_d11,2);
                                                  uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_02,
                                                                                   *(undefined4 *)
                                                                                    (*(int *)(*
                                                  piStack_274 + 0x50) + 8)),unaff_d10,2);
                                                  plStack_2a0 = (longlong *)0x41200000;
                                                  uStack_29c = 0;
                                                  uStack_250 = uVar4;
                                                  uStack_24c = uVar7;
                                                  uStack_248 = uVar23;
                                                  plStack_244 = plVar24;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_250,0x42960000,(int)uVar20,
                                                             (int)uVar19);
                                                  plVar10 = plStack_244;
                                                  plVar16 = &lStack_240;
                                                  unaff_r8 = plVar18;
                                                  if (plVar17 != (longlong *)0x0) {
                                                    plStack_2a0 = plStack_244;
                                                    uStack_29c = 0;
                                                    UIImage::set_Rect(plVar17,uStack_250,uStack_24c,
                                                                      uStack_248);
                                                    plVar16 = plVar9;
                                                    unaff_r10 = plVar10;
                                                    if (*(int *)((int)plVar9 + 0x24) != 0) {
                                                      unaff_r11 = (longlong *)0x0;
                                                      plVar17 = (longlong *)
                                                                FrUIText::get_GetTextHeight
                                                                          (*(int *)((int)plVar9 +
                                                                                   0x24),0);
                                                      iVar6 = func_0x00e919f4(*puStack_278);
                                                      UIImage::_ctor(iVar6,0);
                                                      *(int *)(plVar9 + 6) = iVar6;
                                                      if (iVar6 != 0) {
                                                        plStack_2a0 = (longlong *)0x2;
                                                        uStack_29c = 0;
                                                        UIImage::AddObject(iVar6,plVar18,1,4);
                                                        unaff_r10 = (longlong *)0x2;
                                                        if (*(int *)((int)plVar9 + 0x1c) != 0) {
                                                          plVar16 = &lStack_260;
                                                          unaff_d12 = CONCAT44(plVar17,plVar17);
                                                          plVar17 = *(longlong **)(plVar9 + 6);
                                                          unaff_r11 = (longlong *)0x0;
                                                          UIImage::get_Rect(plVar16,*(int *)((int)
                                                  plVar9 + 0x1c),0);
                                                  lStack_158 = lStack_260;
                                                  uStack_150 = uStack_258;
                                                  uVar26 = UnityEngine.Rect::get_y(&lStack_158,0);
                                                  uVar19 = FloatVectorAdd(CONCAT44(uVar26,uVar26),
                                                                          unaff_d10,2);
                                                  uVar19 = FloatVectorAdd(uVar19,unaff_d11,2);
                                                  uVar20 = FloatVectorSub(uVar19,unaff_d12,2,0x20);
                                                  uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_03,
                                                                                   *(undefined4 *)
                                                                                    (*(int *)(*
                                                  piStack_274 + 0x50) + 8)),unaff_d10,2);
                                                  uVar20 = FloatVectorAdd(uVar20,0xc1200000c1200000,
                                                                          2);
                                                  plStack_2a0 = (longlong *)0x41200000;
                                                  uStack_29c = 0;
                                                  uStack_270 = uVar4;
                                                  uStack_26c = uVar7;
                                                  uStack_268 = uVar23;
                                                  plStack_264 = plVar24;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_270,0x42960000,(int)uVar20,
                                                             (int)uVar19);
                                                  plVar10 = plStack_264;
                                                  if (plVar17 != (longlong *)0x0) {
                                                    plStack_2a0 = plStack_264;
                                                    uStack_29c = 0;
                                                    UIImage::set_Rect(plVar17,uStack_270,uStack_26c,
                                                                      uStack_268);
                                                    iVar5 = (int)plVar9[1];
                                                    iVar6 = extraout_r2_00;
                                                    if (iVar5 != 0) {
                                                      iVar6 = *(int *)(iVar5 + 0x24);
                                                    }
                                                    unaff_r10 = plVar10;
                                                    if (iVar5 != 0 && iVar6 != 0) {
                                                      plVar16 = *(longlong **)((int)plVar9 + 0x14);
                                                      func_0x00e97d5c(&uStack_d8,6);
                                                      (*(code *)*puStack_d4)(uStack_d8,plVar16);
                                                      iVar5 = (int)plVar9[1];
                                                      iVar6 = extraout_r2_01;
                                                      if (iVar5 != 0) {
                                                        iVar6 = *(int *)(iVar5 + 0x24);
                                                      }
                                                      if (iVar5 != 0 && iVar6 != 0) {
                                                        plVar16 = *(longlong **)(plVar9 + 3);
                                                        func_0x00e97d5c(&uStack_d8,6);
                                                        (*(code *)*puStack_d4)(uStack_d8,plVar16);
                                                        iVar5 = (int)plVar9[1];
                                                        iVar6 = extraout_r2_02;
                                                        if (iVar5 != 0) {
                                                          iVar6 = *(int *)(iVar5 + 0x24);
                                                        }
                                                        if (iVar5 != 0 && iVar6 != 0) {
                                                          plVar16 = *(longlong **)
                                                                     ((int)plVar9 + 0x1c);
                                                          func_0x00e97d5c(&uStack_d8,6);
                                                          (*(code *)*puStack_d4)(uStack_d8,plVar16);
                                                          iVar5 = (int)plVar9[1];
                                                          iVar6 = extraout_r2_03;
                                                          if (iVar5 != 0) {
                                                            iVar6 = *(int *)(iVar5 + 0x24);
                                                          }
                                                          if (iVar5 != 0 && iVar6 != 0) {
                                                            plVar16 = *(longlong **)
                                                                       ((int)plVar9 + 0x24);
                                                            func_0x00e97d5c(&uStack_d8,6);
                                                            (*(code *)*puStack_d4)
                                                                      (uStack_d8,plVar16);
                                                            iVar5 = (int)plVar9[1];
                                                            iVar6 = extraout_r2_04;
                                                            if (iVar5 != 0) {
                                                              iVar6 = *(int *)(iVar5 + 0x24);
                                                            }
                                                            if (iVar5 != 0 && iVar6 != 0) {
                                                              plVar16 = *(longlong **)(plVar9 + 6);
                                                              func_0x00e97d5c(&uStack_d8,6);
                                                              (*(code *)*puStack_d4)
                                                                        (uStack_d8,plVar16);
                                                              iVar5 = (int)plVar9[1];
                                                              iVar6 = extraout_r2_05;
                                                              if (iVar5 != 0) {
                                                                iVar6 = *(int *)(iVar5 + 0x24);
                                                              }
                                                              if (iVar5 != 0 && iVar6 != 0) {
                                                                uVar4 = *(undefined4 *)
                                                                         ((int)plVar9 + 0x2c);
                                                                func_0x00e97d5c(&uStack_d8,6);
                                                                uVar7 = (*(code *)*puStack_d4)
                                                                                  (uStack_d8,uVar4);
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
                    }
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
  *extraout_r3 = extraout_r1;
  extraout_r3[1] = extraout_r2_06;
  extraout_r3[2] = (int)plVar16;
  piVar13 = (int *)-extraout_r1;
  uStack_2a4 = 0x1e6135;
  plStack_2ac = plVar16;
  pppiStack_2a8 = &ppiStack_6c;
  if ((char)piVar13[4] != '\x02') {
    if ((char)piVar13[4] == '\0') {
      *(undefined1 *)(piVar13 + 4) = 2;
      Create(piVar13);
    }
    return 0;
  }
  uVar19 = FloatVectorAdd(CONCAT44(extraout_s3,piVar13[8]),CONCAT44(extraout_s1_04,uRam001e6188),2);
  iVar6 = _fmodf((int)uVar19,0x43b40000);
  piVar13[8] = iVar6;
  if (piVar13[7] != 0) {
    UIImage::SetRotation(piVar13[7],iVar6,0);
    return 0;
  }
  func_0x00e899f0();
  iVar5 = piVar13[3];
  aiStack_2b4[0] = piVar13[4];
  piVar15 = piVar13 + 5;
  software_bkpt(0x4c);
  aiStack_2b4[1] = 0x1e6187;
  iVar6 = *(int *)(*piVar13 + 0x28);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0(0,extraout_r1_00,piVar13[1],piVar13[2]);
  }
  piStack_2bc = piVar15;
  plStack_2b8 = plVar17;
  iVar8 = UnityEngine.Component::get_renderer(iVar6,0);
  if (iVar8 != 0) {
    piVar15 = (int *)0x0;
    iVar8 = UnityEngine.Renderer::get_material(iVar8,0);
    if (iVar8 != 0) {
      UnityEngine.Material::GetColor(auStack_2cc,iVar8,*(undefined4 *)(iVar6 + 0x38),0);
      return (uint)(fStack_2c0 == 0.0);
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_2d0 = 0x190ba9;
  piStack_2dc = piVar15;
  iStack_2d8 = iVar6;
  piStack_2d4 = aiStack_2b4;
  iVar6 = UnityEngine.Component::get_renderer(iVar8,0);
  if (iVar6 != 0) {
    piVar15 = (int *)0x0;
    iVar6 = UnityEngine.Renderer::get_material(iVar6,0);
    if (iVar6 != 0) {
      UnityEngine.Material::GetColor(auStack_2ec,iVar6,*(undefined4 *)(iVar8 + 0x38),0);
      return (uint)(fStack_2e0 == 1.0);
    }
  }
  func_0x00e899f0();
  uStack_2f0 = 0x190bed;
  piStack_2f8 = piVar15;
  ppiStack_2f4 = &piStack_2d4;
  if (cRam0141db4c == '\x01') {
    uVar26 = *(undefined4 *)PTR_DAT_0127e6fc;
  }
  else {
    uVar26 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar26;
    uVar26 = func_0x00e8f1d0(0x3bc);
    *(undefined4 *)PTR_DAT_0127e6fc = uVar26;
    cRam0141db4c = '\x01';
  }
  iVar6 = UnityEngine.GameObject::Find(0,uVar26,0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  iVar14 = *(int *)PTR_DAT_0127e218;
  piStack_300 = piStack_2f8;
  iStack_2fc = iVar8;
  piStack_2f8 = (int *)iVar5;
  if (cRam01427b7c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar5;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar26 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar14 + 0x18),0);
  if (iVar6 == 0) {
    func_0x00e899f0(uVar26,uVar26);
    uVar26 = extraout_r1_01;
  }
  uVar26 = UnityEngine.GameObject::GetComponent(iVar6,uVar26,0);
  uVar11 = *(undefined4 *)(*(int *)(iVar14 + 0x18) + 4);
  func_0x00e87108(uVar11);
  piVar13 = (int *)func_0x00e91ac4(uVar26,uVar11);
  uVar26 = *(undefined4 *)(*(int *)(iVar14 + 0x18) + 4);
  func_0x00e87108(uVar26);
  pppiStack_364 = &ppiStack_2f4;
  puStack_35c = auStack_390;
  iStack_368 = _DAT_006635dc + 0x6634da;
  puStack_36c = PTR____gxx_personality_sj0_0127c070;
  iStack_360 = (_DAT_006635e0 | 1) + 0x6634ee;
  uStack_350 = uVar4;
  uStack_34c = uVar7;
  uStack_348 = uVar23;
  plStack_344 = plVar24;
  uStack_340 = unaff_d10;
  uStack_338 = unaff_d11;
  uStack_330 = unaff_d12;
  uStack_328 = unaff_d13;
  uStack_320 = unaff_d14;
  uStack_318 = unaff_d15;
  plStack_30c = unaff_r8;
  plStack_308 = unaff_r10;
  plStack_304 = unaff_r11;
  __Unwind_SjLj_Register(auStack_384);
  if (piVar13 != (int *)0x0) {
    uStack_380 = 0xffffffff;
    uVar7 = func_0x00e91ac4(piVar13,uVar26);
    if (uVar7 != 0) goto LAB_00663544;
    uStack_380 = 0xffffffff;
    func_0x00e89e94(&iStack_38c,*(undefined4 *)(*piVar13 + 0x18),uVar26);
    uStack_380 = 1;
    func_0x00e89b0c(iStack_38c);
    uStack_380 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_38c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar13 = (int *)(iStack_38c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar6 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_38c + -0xc),auStack_388);
      }
    }
  }
  uVar7 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_384);
  return uVar7;
}



// void LoadingUI__Close (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e1710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint LoadingUI::Close(int param_1)

{
  bool bVar1;
  longlong lVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int *extraout_r3;
  int *piVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *unaff_r8;
  longlong *plVar18;
  longlong *unaff_r10;
  longlong *unaff_r11;
  undefined8 uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar20;
  undefined4 extraout_s3;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  longlong *plVar24;
  float fVar25;
  undefined8 unaff_d10;
  undefined4 uVar26;
  undefined8 unaff_d11;
  float fVar27;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auStack_380 [4];
  int iStack_37c;
  undefined1 auStack_378 [4];
  undefined1 auStack_374 [4];
  undefined4 uStack_370;
  undefined *puStack_35c;
  int iStack_358;
  int ***pppiStack_354;
  int iStack_350;
  undefined1 *puStack_34c;
  undefined4 uStack_340;
  uint uStack_33c;
  undefined4 uStack_338;
  longlong *plStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  longlong *plStack_2fc;
  longlong *plStack_2f8;
  longlong *plStack_2f4;
  int *piStack_2f0;
  int iStack_2ec;
  int *piStack_2e8;
  int **ppiStack_2e4;
  undefined4 uStack_2e0;
  undefined1 auStack_2dc [12];
  float fStack_2d0;
  int *piStack_2cc;
  int iStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2bc [12];
  float fStack_2b0;
  int *piStack_2ac;
  longlong *plStack_2a8;
  int aiStack_2a4 [2];
  longlong *plStack_29c;
  int **ppiStack_298;
  undefined4 uStack_294;
  longlong *plStack_290;
  undefined4 uStack_28c;
  longlong *plStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_274;
  longlong *plStack_270;
  longlong *plStack_26c;
  undefined4 *puStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  uint uStack_25c;
  undefined4 uStack_258;
  longlong *plStack_254;
  longlong lStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  longlong *plStack_234;
  longlong lStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  uint uStack_21c;
  undefined4 uStack_218;
  longlong *plStack_214;
  longlong lStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  longlong *plStack_1f4;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  longlong lStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  longlong lStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  longlong *plStack_1ac;
  longlong lStack_1a8;
  undefined8 uStack_1a0;
  longlong lStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  longlong lStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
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
  longlong lStack_138;
  undefined8 uStack_130;
  longlong lStack_128;
  undefined8 uStack_120;
  longlong lStack_118;
  undefined8 uStack_110;
  longlong lStack_108;
  undefined8 uStack_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int *piStack_5c;
  undefined4 uStack_58;
  longlong *plStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong *plStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  plVar17 = (longlong *)0x141e3a8;
  if (cRam0141e3a8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e3a8 = '\x01';
  }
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
        plVar17 = *(longlong **)(iVar7 + 0x1c);
      }
      if (iVar7 != 0 && plVar17 != (longlong *)0x0) {
        if (*(uint *)((int)plVar17 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar2 = plVar17[0xd];
        plVar17 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r11 = (longlong *)0x0;
        UIImage::_ctor(plVar17,0);
        if (plVar17 != (longlong *)0x0) {
          plStack_54 = (longlong *)0x0;
          UIImage::AddObject(plVar17,(int)lVar2,0,0);
          UIImage::GetObjectRect(&uStack_34,plVar17,0);
          plStack_54 = (longlong *)uStack_28;
          uStack_50 = 0;
          UIImage::set_Rect(plVar17,uStack_34,uStack_30,uStack_2c);
          UnityEngine.Color::get_black(&uStack_44,0,0);
          plStack_54 = plStack_38;
          uStack_50 = 0;
          UIImage::SetColor(plVar17,uStack_44,uStack_40,uStack_3c);
          puVar3 = PTR_DAT_0127ccd8;
          iVar7 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uStack_48 = 0;
          uStack_4c = 0;
          UnityEngine.Vector2::_ctor
                    (&uStack_4c,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8),
                     *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc),0);
          UIImage::SetSize(plVar17,uStack_4c,uStack_48,0);
          iVar6 = *(int *)(param_1 + 8);
          iVar7 = extraout_r2;
          if (iVar6 != 0) {
            iVar7 = *(int *)(iVar6 + 0x24);
          }
          unaff_r10 = plStack_38;
          if (iVar6 != 0 && iVar7 != 0) {
            func_0x00e97d5c(&uStack_24,6);
            uVar8 = (*(code *)*puStack_20)(uStack_24,plVar17);
            return uVar8;
          }
        }
      }
    }
  }
  plVar9 = (longlong *)func_0x00e899f0();
  uStack_58 = 0x1e587f;
  piStack_5c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e3ac == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e3ac = '\x01';
  }
  uVar5 = 0;
  uVar8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar24 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_d8 = (ulonglong)uVar8 << 0x20;
  uStack_d0 = CONCAT44(plVar24,uVar23);
  lStack_e8 = (ulonglong)uVar8 << 0x20;
  uStack_e0 = CONCAT44(plVar24,uVar23);
  lStack_f8 = (ulonglong)uVar8 << 0x20;
  uStack_f0 = CONCAT44(plVar24,uVar23);
  lStack_108 = (ulonglong)uVar8 << 0x20;
  uStack_100 = CONCAT44(plVar24,uVar23);
  lStack_118 = (ulonglong)uVar8 << 0x20;
  uStack_110 = CONCAT44(plVar24,uVar23);
  lStack_128 = (ulonglong)uVar8 << 0x20;
  uStack_120 = CONCAT44(plVar24,uVar23);
  lStack_138 = (ulonglong)uVar8 << 0x20;
  uStack_130 = CONCAT44(plVar24,uVar23);
  lStack_148 = (ulonglong)uVar8 << 0x20;
  uStack_140 = CONCAT44(plVar24,uVar23);
  iVar6 = (int)plVar9[1];
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 0x28);
  }
  plVar16 = (longlong *)0x141e3ac;
  if (iVar6 != 0 && iVar7 != 0) {
    plVar16 = (longlong *)0x0;
    UIManager::RemoveAll(iVar7,0);
    *(undefined4 *)(plVar9 + 4) = 0;
    if ((int)plVar9[5] != 0) {
      FadeAnimationScript::FadeOutBlack((int)plVar9[5],0);
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        plVar16 = *(longlong **)(iVar7 + 0x1c);
      }
      if (iVar7 != 0 && plVar16 != (longlong *)0x0) {
        if (*(uint *)((int)plVar16 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        plVar16 = *(longlong **)(plVar16 + 0xd);
        puStack_268 = (undefined4 *)PTR_DAT_0127d3a0;
        iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r8 = (longlong *)0x0;
        UIImage::_ctor(iVar7,0);
        *(int *)((int)plVar9 + 0x14) = iVar7;
        plVar17 = (longlong *)0x0;
        if (iVar7 != 0) {
          plStack_290 = (longlong *)0x0;
          plStack_26c = plVar16;
          UIImage::AddObject(iVar7,plVar16,0,0);
          iVar7 = *(int *)((int)plVar9 + 0x14);
          plVar17 = (longlong *)0x0;
          if (iVar7 != 0) {
            UIImage::GetObjectRect(&uStack_158,iVar7,0);
            plStack_290 = plStack_14c;
            uStack_28c = 0;
            UIImage::set_Rect(iVar7,uStack_158,uStack_154,uStack_150);
            iVar7 = *(int *)((int)plVar9 + 0x14);
            UnityEngine.Color::get_black(&uStack_168,0,0);
            plVar17 = (longlong *)0x0;
            unaff_r10 = plStack_14c;
            unaff_r11 = (longlong *)0x0;
            if (iVar7 != 0) {
              plStack_290 = plStack_15c;
              uStack_28c = 0;
              UIImage::SetColor(iVar7,uStack_168,uStack_164,uStack_160);
              plVar16 = (longlong *)PTR_DAT_0127ccd8;
              iVar6 = *(int *)((int)plVar9 + 0x14);
              iVar7 = *(int *)PTR_DAT_0127ccd8;
              plStack_270 = plVar9;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)plVar16;
              }
              uStack_16c = 0;
              uStack_170 = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_170,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc),0);
              plVar17 = (longlong *)0x0;
              unaff_r10 = plStack_15c;
              if (iVar6 != 0) {
                UIImage::SetSize(iVar6,uStack_170,uStack_16c,0);
                plVar17 = (longlong *)UnityEngine.Screen::get_height(0,0);
                piStack_264 = (int *)plVar16;
                uVar26 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                fVar25 = *(float *)(*(int *)(*(int *)plVar16 + 0x50) + 0xc);
                unaff_d10 = CONCAT44(uVar26,fVar25);
                plVar10 = (longlong *)UnityEngine.Screen::get_width(0,0);
                uVar11 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
                fVar27 = *(float *)(*(int *)(*(int *)plVar16 + 0x50) + 8);
                unaff_d12 = CONCAT44(uVar11,fVar27);
                unaff_r11 = (longlong *)UnityEngine.Screen::get_width(0,0);
                unaff_r8 = (longlong *)UnityEngine.Screen::get_height(0,0);
                iVar7 = func_0x00e919f4(*puStack_268);
                UIImage::_ctor(iVar7,0);
                plVar9 = plStack_270;
                unaff_d14 = CONCAT44(plVar17,plVar17);
                unaff_d11 = CONCAT44(plVar10,plVar10);
                unaff_d13 = CONCAT44(unaff_r11,unaff_r11);
                unaff_d15 = CONCAT44(unaff_r8,unaff_r8);
                *(int *)(plStack_270 + 3) = iVar7;
                plVar16 = plVar9;
                unaff_r10 = plVar10;
                if (iVar7 != 0) {
                  plStack_290 = (longlong *)0x0;
                  UIImage::AddObject(iVar7,plStack_26c,0,1);
                  if ((int)plVar9[3] != 0) {
                    uVar19 = FixedToFP(unaff_d14,0,0,0,0x20);
                    uVar20 = FixedToFP(unaff_d11,0,0,0,0x20);
                    uVar21 = FixedToFP(unaff_d13,0,0,0,0x20);
                    uVar22 = FixedToFP(unaff_d15,0,0,0,0x20);
                    unaff_d11 = CONCAT44(plVar10,(float)uVar19 / fVar25);
                    fVar27 = (float)uVar20 / fVar27;
                    unaff_d10 = CONCAT44(uVar26,fVar27);
                    fVar25 = (float)uVar21 / (float)uVar22;
                    unaff_d12 = CONCAT44(uVar11,fVar25);
                    UIImage::GetObjectRect(&lStack_180,(int)plVar9[3],0);
                    lStack_d8 = lStack_180;
                    uStack_d0 = uStack_178;
                    if (1.5 <= fVar25) {
                      uVar11 = UnityEngine.Rect::get_width(&lStack_d8,0);
                      uVar19 = FloatVectorMult(unaff_d11,CONCAT44(uVar11,uVar11),2,0x20);
                      UnityEngine.Rect::set_width(&lStack_d8,(float)uVar19 / fVar27,0);
                    }
                    plVar17 = *(longlong **)(plVar9 + 3);
                    plVar16 = (longlong *)UnityEngine.Rect::get_width(&lStack_d8,0);
                    uVar11 = UnityEngine.Rect::get_height(&lStack_d8,0);
                    uStack_184 = 0;
                    uStack_188 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_188,plVar16,uVar11,0);
                    unaff_r8 = (longlong *)0x0;
                    unaff_r11 = plVar9;
                    if (plVar17 != (longlong *)0x0) {
                      UIImage::SetSize(plVar17,uStack_188,uStack_184,0);
                      unaff_r8 = *(longlong **)(plVar9 + 3);
                      if (unaff_r8 != (longlong *)0x0) {
                        UIImage::GetObjectRect(&lStack_198,unaff_r8,0);
                        lStack_e8 = lStack_198;
                        uStack_e0 = uStack_190;
                        uStack_274 = UnityEngine.Rect::get_x(&lStack_e8,0);
                        plVar16 = &lStack_198;
                        if ((int)plVar9[3] != 0) {
                          UIImage::GetObjectRect(&lStack_1a8,(int)plVar9[3],0);
                          lStack_f8 = lStack_1a8;
                          uStack_f0 = uStack_1a0;
                          plVar16 = (longlong *)UnityEngine.Rect::get_y(&lStack_f8,0);
                          uVar11 = UnityEngine.Rect::get_width(&lStack_d8,0);
                          plStack_290 = (longlong *)UnityEngine.Rect::get_height(&lStack_d8,0);
                          unaff_r10 = (longlong *)0x0;
                          uStack_28c = 0;
                          uStack_1b8 = uVar5;
                          uStack_1b4 = uVar8;
                          uStack_1b0 = uVar23;
                          plStack_1ac = plVar24;
                          UnityEngine.Rect::_ctor(&uStack_1b8,uStack_274,plVar16,uVar11);
                          plStack_290 = plStack_1ac;
                          uStack_28c = 0;
                          UIImage::set_Rect(unaff_r8,uStack_1b8,uStack_1b4,uStack_1b0);
                          plVar17 = (longlong *)func_0x00e919f4(*puStack_268);
                          UIImage::_ctor(plVar17,0);
                          *(longlong **)((int)plVar9 + 0x1c) = plVar17;
                          if (plVar17 != (longlong *)0x0) {
                            plStack_290 = (longlong *)0x0;
                            UIImage::AddObject(plVar17,plStack_26c,0,2);
                            if (*(int *)((int)plVar9 + 0x1c) != 0) {
                              UIImage::GetObjectRect(&lStack_1c8,*(int *)((int)plVar9 + 0x1c),0);
                              lStack_d8 = lStack_1c8;
                              uStack_d0 = uStack_1c0;
                              if (1.5 <= fVar25) {
                                uVar11 = UnityEngine.Rect::get_width(&lStack_d8,0);
                                uVar19 = FloatVectorMult(unaff_d11,CONCAT44(uVar11,uVar11),2,0x20);
                                UnityEngine.Rect::set_width(&lStack_d8,(float)uVar19 / fVar27,0);
                              }
                              iVar7 = *(int *)((int)plVar9 + 0x1c);
                              uVar11 = UnityEngine.Rect::get_width(&lStack_d8,0);
                              uVar12 = UnityEngine.Rect::get_height(&lStack_d8,0);
                              uStack_1cc = 0;
                              uStack_1d0 = 0;
                              UnityEngine.Vector2::_ctor(&uStack_1d0,uVar11,uVar12,0);
                              plVar16 = &lStack_d8;
                              plVar17 = (longlong *)0x0;
                              unaff_r8 = (longlong *)0x0;
                              if (iVar7 != 0) {
                                UIImage::SetSize(iVar7,uStack_1d0,uStack_1cc,0);
                                unaff_r10 = *(longlong **)((int)plVar9 + 0x1c);
                                plVar17 = plVar9;
                                if (unaff_r10 != (longlong *)0x0) {
                                  unaff_r11 = (longlong *)0x0;
                                  UIImage::GetObjectRect(&lStack_1e0,unaff_r10,0);
                                  lStack_108 = lStack_1e0;
                                  uStack_100 = uStack_1d8;
                                  unaff_r8 = (longlong *)UnityEngine.Rect::get_x(&lStack_108,0);
                                  plVar16 = &lStack_1e0;
                                  if (*(int *)((int)plVar9 + 0x1c) != 0) {
                                    UIImage::GetObjectRect
                                              (&lStack_1f0,*(int *)((int)plVar9 + 0x1c),0);
                                    lStack_118 = lStack_1f0;
                                    uStack_110 = uStack_1e8;
                                    plVar16 = (longlong *)UnityEngine.Rect::get_y(&lStack_118,0);
                                    plVar17 = (longlong *)UnityEngine.Rect::get_width(&lStack_d8,0);
                                    plStack_290 = (longlong *)
                                                  UnityEngine.Rect::get_height(&lStack_d8,0);
                                    uStack_28c = 0;
                                    uStack_200 = uVar5;
                                    uStack_1fc = uVar8;
                                    uStack_1f8 = uVar23;
                                    plStack_1f4 = plVar24;
                                    UnityEngine.Rect::_ctor(&uStack_200,unaff_r8,plVar16,plVar17);
                                    plStack_290 = plStack_1f4;
                                    uStack_28c = 0;
                                    UIImage::set_Rect(unaff_r10,uStack_200,uStack_1fc,uStack_1f8);
                                    iVar7 = Res2DManager::GetInstance(0,0);
                                    if (iVar7 != 0) {
                                      plVar17 = (longlong *)Res2DManager::GetGameText(iVar7,0);
                                      iVar7 = Res2DManager::GetInstance(0,0);
                                      if (plVar17 != (longlong *)0x0) {
                                        if (*(uint *)((int)plVar17 + 0xc) < 7) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        if (iVar7 != 0) {
                                          unaff_r8 = (longlong *)
                                                     Res2DManager::SplitString
                                                               (iVar7,(int)plVar17[5],0);
                                          if (unaff_r8 != (longlong *)0x0) {
                                            unaff_r10 = (longlong *)
                                                        UnityEngine.Random::Range
                                                                  (0,0,*(undefined4 *)
                                                                        ((int)unaff_r8 + 0xc),0);
                                            iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224)
                                            ;
                                            FrUIText::_ctor(iVar7,0);
                                            plVar16 = plStack_270;
                                            *(int *)((int)plStack_270 + 0x24) = iVar7;
                                            if (iVar7 != 0) {
                                              FrUIText::set_AlignStyle(iVar7,1,0);
                                              unaff_r11 = *(longlong **)((int)plVar16 + 0x24);
                                              uVar11 = extraout_s1;
                                              if (*(longlong **)((int)unaff_r8 + 0xc) <= unaff_r10)
                                              {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                uVar11 = extraout_s1_00;
                                              }
                                              iVar7 = *piStack_264;
                                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar7 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar7 = *piStack_264;
                                                uVar11 = extraout_s1_01;
                                              }
                                              if (unaff_r11 != (longlong *)0x0) {
                                                iVar7 = *(int *)(iVar7 + 0x50);
                                                unaff_d10 = CONCAT44(uVar26,uRam001e6134);
                                                plVar16 = *(longlong **)(iVar7 + 0x178);
                                                uStack_28c = *(undefined4 *)(iVar7 + 0x17c);
                                                plVar17 = *(longlong **)(iVar7 + 0x180);
                                                uVar19 = FloatVectorAdd(CONCAT44(uVar11,*(undefined4
                                                                                          *)(iVar7 +
                                                                                            8)),
                                                                        unaff_d10,2);
                                                plVar18 = (longlong *)0x0;
                                                uStack_280 = 0;
                                                uStack_284 = (undefined4)uVar19;
                                                plStack_290 = plVar16;
                                                plStack_288 = plVar17;
                                                FrUIText::Set(uStack_284,unaff_r11,
                                                              *(undefined4 *)PTR_DAT_0127d408,
                                                              *(undefined4 *)
                                                               ((int)unaff_r8 +
                                                               (int)unaff_r10 * 4 + 0x10),
                                                              *(undefined4 *)(iVar7 + 0x174));
                                                plVar9 = plStack_270;
                                                unaff_r8 = plVar18;
                                                if (*(int *)((int)plStack_270 + 0x1c) != 0) {
                                                  iVar7 = *(int *)((int)plStack_270 + 0x24);
                                                  uVar26 = *(undefined4 *)
                                                            (*(int *)(*piStack_264 + 0x50) + 8);
                                                  UIImage::get_Rect(&lStack_210,
                                                                    *(int *)((int)plStack_270 + 0x1c
                                                                            ),0);
                                                  unaff_d11 = FloatVectorAdd(CONCAT44(plVar10,uVar26
                                                                                     ),unaff_d10,2);
                                                  lStack_128 = lStack_210;
                                                  uStack_120 = uStack_208;
                                                  uVar26 = UnityEngine.Rect::get_y(&lStack_128,0);
                                                  uVar19 = FloatVectorAdd(CONCAT44(uVar26,uVar26),
                                                                          unaff_d10,2);
                                                  uStack_28c = 0;
                                                  plStack_290 = (longlong *)uVar19;
                                                  uStack_220 = uVar5;
                                                  uStack_21c = uVar8;
                                                  uStack_218 = uVar23;
                                                  plStack_214 = plVar24;
                                                  UnityEngine.Rect::_ctor
                                                            (plStack_290,&uStack_220,0x42960000,
                                                             0x42480000,(int)unaff_d11);
                                                  plVar10 = plStack_214;
                                                  plVar17 = (longlong *)0x0;
                                                  plVar16 = &lStack_210;
                                                  if (iVar7 != 0) {
                                                    unaff_r11 = (longlong *)0x0;
                                                    plStack_290 = plStack_214;
                                                    uStack_28c = 0;
                                                    FrUIText::set_Rect(iVar7,uStack_220,uStack_21c,
                                                                       uStack_218);
                                                    plVar17 = (longlong *)
                                                              func_0x00e919f4(*puStack_268);
                                                    UIImage::_ctor(plVar17,0);
                                                    plVar18 = plStack_26c;
                                                    *(longlong **)((int)plVar9 + 0x2c) = plVar17;
                                                    unaff_r10 = plVar10;
                                                    if (plVar17 != (longlong *)0x0) {
                                                      plStack_290 = (longlong *)0x2;
                                                      uStack_28c = 0;
                                                      UIImage::AddObject(plVar17,plStack_26c,1,4);
                                                      plVar16 = plVar18;
                                                      unaff_r10 = (longlong *)0x2;
                                                      if (*(int *)((int)plVar9 + 0x1c) != 0) {
                                                        plVar17 = *(longlong **)((int)plVar9 + 0x2c)
                                                        ;
                                                        unaff_r11 = (longlong *)0x0;
                                                        UIImage::get_Rect(&lStack_230,
                                                                          *(int *)((int)plVar9 +
                                                                                  0x1c),0);
                                                        lStack_138 = lStack_230;
                                                        uStack_130 = uStack_228;
                                                        uVar26 = UnityEngine.Rect::get_y
                                                                           (&lStack_138,0);
                                                        uVar19 = FloatVectorAdd(CONCAT44(uVar26,
                                                  uVar26),unaff_d10,2);
                                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >>
                                                                            0x20),uRam001e6138);
                                                  uVar20 = FloatVectorAdd(uVar19,unaff_d11,2);
                                                  uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_02,
                                                                                   *(undefined4 *)
                                                                                    (*(int *)(*
                                                  piStack_264 + 0x50) + 8)),unaff_d10,2);
                                                  plStack_290 = (longlong *)0x41200000;
                                                  uStack_28c = 0;
                                                  uStack_240 = uVar5;
                                                  uStack_23c = uVar8;
                                                  uStack_238 = uVar23;
                                                  plStack_234 = plVar24;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_240,0x42960000,(int)uVar20,
                                                             (int)uVar19);
                                                  plVar10 = plStack_234;
                                                  plVar16 = &lStack_230;
                                                  unaff_r8 = plVar18;
                                                  if (plVar17 != (longlong *)0x0) {
                                                    plStack_290 = plStack_234;
                                                    uStack_28c = 0;
                                                    UIImage::set_Rect(plVar17,uStack_240,uStack_23c,
                                                                      uStack_238);
                                                    plVar16 = plVar9;
                                                    unaff_r10 = plVar10;
                                                    if (*(int *)((int)plVar9 + 0x24) != 0) {
                                                      unaff_r11 = (longlong *)0x0;
                                                      plVar17 = (longlong *)
                                                                FrUIText::get_GetTextHeight
                                                                          (*(int *)((int)plVar9 +
                                                                                   0x24),0);
                                                      iVar7 = func_0x00e919f4(*puStack_268);
                                                      UIImage::_ctor(iVar7,0);
                                                      *(int *)(plVar9 + 6) = iVar7;
                                                      if (iVar7 != 0) {
                                                        plStack_290 = (longlong *)0x2;
                                                        uStack_28c = 0;
                                                        UIImage::AddObject(iVar7,plVar18,1,4);
                                                        unaff_r10 = (longlong *)0x2;
                                                        if (*(int *)((int)plVar9 + 0x1c) != 0) {
                                                          plVar16 = &lStack_250;
                                                          unaff_d12 = CONCAT44(plVar17,plVar17);
                                                          plVar17 = *(longlong **)(plVar9 + 6);
                                                          unaff_r11 = (longlong *)0x0;
                                                          UIImage::get_Rect(plVar16,*(int *)((int)
                                                  plVar9 + 0x1c),0);
                                                  lStack_148 = lStack_250;
                                                  uStack_140 = uStack_248;
                                                  uVar26 = UnityEngine.Rect::get_y(&lStack_148,0);
                                                  uVar19 = FloatVectorAdd(CONCAT44(uVar26,uVar26),
                                                                          unaff_d10,2);
                                                  uVar19 = FloatVectorAdd(uVar19,unaff_d11,2);
                                                  uVar20 = FloatVectorSub(uVar19,unaff_d12,2,0x20);
                                                  uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_03,
                                                                                   *(undefined4 *)
                                                                                    (*(int *)(*
                                                  piStack_264 + 0x50) + 8)),unaff_d10,2);
                                                  uVar20 = FloatVectorAdd(uVar20,0xc1200000c1200000,
                                                                          2);
                                                  plStack_290 = (longlong *)0x41200000;
                                                  uStack_28c = 0;
                                                  uStack_260 = uVar5;
                                                  uStack_25c = uVar8;
                                                  uStack_258 = uVar23;
                                                  plStack_254 = plVar24;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_260,0x42960000,(int)uVar20,
                                                             (int)uVar19);
                                                  plVar10 = plStack_254;
                                                  if (plVar17 != (longlong *)0x0) {
                                                    plStack_290 = plStack_254;
                                                    uStack_28c = 0;
                                                    UIImage::set_Rect(plVar17,uStack_260,uStack_25c,
                                                                      uStack_258);
                                                    iVar6 = (int)plVar9[1];
                                                    iVar7 = extraout_r2_00;
                                                    if (iVar6 != 0) {
                                                      iVar7 = *(int *)(iVar6 + 0x24);
                                                    }
                                                    unaff_r10 = plVar10;
                                                    if (iVar6 != 0 && iVar7 != 0) {
                                                      plVar16 = *(longlong **)((int)plVar9 + 0x14);
                                                      func_0x00e97d5c(&uStack_c8,6);
                                                      (*(code *)*puStack_c4)(uStack_c8,plVar16);
                                                      iVar6 = (int)plVar9[1];
                                                      iVar7 = extraout_r2_01;
                                                      if (iVar6 != 0) {
                                                        iVar7 = *(int *)(iVar6 + 0x24);
                                                      }
                                                      if (iVar6 != 0 && iVar7 != 0) {
                                                        plVar16 = *(longlong **)(plVar9 + 3);
                                                        func_0x00e97d5c(&uStack_c8,6);
                                                        (*(code *)*puStack_c4)(uStack_c8,plVar16);
                                                        iVar6 = (int)plVar9[1];
                                                        iVar7 = extraout_r2_02;
                                                        if (iVar6 != 0) {
                                                          iVar7 = *(int *)(iVar6 + 0x24);
                                                        }
                                                        if (iVar6 != 0 && iVar7 != 0) {
                                                          plVar16 = *(longlong **)
                                                                     ((int)plVar9 + 0x1c);
                                                          func_0x00e97d5c(&uStack_c8,6);
                                                          (*(code *)*puStack_c4)(uStack_c8,plVar16);
                                                          iVar6 = (int)plVar9[1];
                                                          iVar7 = extraout_r2_03;
                                                          if (iVar6 != 0) {
                                                            iVar7 = *(int *)(iVar6 + 0x24);
                                                          }
                                                          if (iVar6 != 0 && iVar7 != 0) {
                                                            plVar16 = *(longlong **)
                                                                       ((int)plVar9 + 0x24);
                                                            func_0x00e97d5c(&uStack_c8,6);
                                                            (*(code *)*puStack_c4)
                                                                      (uStack_c8,plVar16);
                                                            iVar6 = (int)plVar9[1];
                                                            iVar7 = extraout_r2_04;
                                                            if (iVar6 != 0) {
                                                              iVar7 = *(int *)(iVar6 + 0x24);
                                                            }
                                                            if (iVar6 != 0 && iVar7 != 0) {
                                                              plVar16 = *(longlong **)(plVar9 + 6);
                                                              func_0x00e97d5c(&uStack_c8,6);
                                                              (*(code *)*puStack_c4)
                                                                        (uStack_c8,plVar16);
                                                              iVar6 = (int)plVar9[1];
                                                              iVar7 = extraout_r2_05;
                                                              if (iVar6 != 0) {
                                                                iVar7 = *(int *)(iVar6 + 0x24);
                                                              }
                                                              if (iVar6 != 0 && iVar7 != 0) {
                                                                uVar5 = *(undefined4 *)
                                                                         ((int)plVar9 + 0x2c);
                                                                func_0x00e97d5c(&uStack_c8,6);
                                                                uVar8 = (*(code *)*puStack_c4)
                                                                                  (uStack_c8,uVar5);
                                                                return uVar8;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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
  *extraout_r3 = extraout_r1;
  extraout_r3[1] = extraout_r2_06;
  extraout_r3[2] = (int)plVar16;
  piVar13 = (int *)-extraout_r1;
  uStack_294 = 0x1e6135;
  plStack_29c = plVar16;
  ppiStack_298 = &piStack_5c;
  if ((char)piVar13[4] != '\x02') {
    if ((char)piVar13[4] == '\0') {
      *(undefined1 *)(piVar13 + 4) = 2;
      Create(piVar13);
    }
    return 0;
  }
  uVar19 = FloatVectorAdd(CONCAT44(extraout_s3,piVar13[8]),CONCAT44(extraout_s1_04,uRam001e6188),2);
  iVar7 = _fmodf((int)uVar19,0x43b40000);
  piVar13[8] = iVar7;
  if (piVar13[7] != 0) {
    UIImage::SetRotation(piVar13[7],iVar7,0);
    return 0;
  }
  func_0x00e899f0();
  iVar6 = piVar13[3];
  aiStack_2a4[0] = piVar13[4];
  piVar15 = piVar13 + 5;
  software_bkpt(0x4c);
  aiStack_2a4[1] = 0x1e6187;
  iVar7 = *(int *)(*piVar13 + 0x28);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0(0,extraout_r1_00,piVar13[1],piVar13[2]);
  }
  piStack_2ac = piVar15;
  plStack_2a8 = plVar17;
  iVar4 = UnityEngine.Component::get_renderer(iVar7,0);
  if (iVar4 != 0) {
    piVar15 = (int *)0x0;
    iVar4 = UnityEngine.Renderer::get_material(iVar4,0);
    if (iVar4 != 0) {
      UnityEngine.Material::GetColor(auStack_2bc,iVar4,*(undefined4 *)(iVar7 + 0x38),0);
      return (uint)(fStack_2b0 == 0.0);
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_2c0 = 0x190ba9;
  piStack_2cc = piVar15;
  iStack_2c8 = iVar7;
  piStack_2c4 = aiStack_2a4;
  iVar7 = UnityEngine.Component::get_renderer(iVar4,0);
  if (iVar7 != 0) {
    piVar15 = (int *)0x0;
    iVar7 = UnityEngine.Renderer::get_material(iVar7,0);
    if (iVar7 != 0) {
      UnityEngine.Material::GetColor(auStack_2dc,iVar7,*(undefined4 *)(iVar4 + 0x38),0);
      return (uint)(fStack_2d0 == 1.0);
    }
  }
  func_0x00e899f0();
  uStack_2e0 = 0x190bed;
  piStack_2e8 = piVar15;
  ppiStack_2e4 = &piStack_2c4;
  if (cRam0141db4c == '\x01') {
    uVar26 = *(undefined4 *)PTR_DAT_0127e6fc;
  }
  else {
    uVar26 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar26;
    uVar26 = func_0x00e8f1d0(0x3bc);
    *(undefined4 *)PTR_DAT_0127e6fc = uVar26;
    cRam0141db4c = '\x01';
  }
  iVar7 = UnityEngine.GameObject::Find(0,uVar26,0);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  iVar14 = *(int *)PTR_DAT_0127e218;
  piStack_2f0 = piStack_2e8;
  iStack_2ec = iVar4;
  piStack_2e8 = (int *)iVar6;
  if (cRam01427b7c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar6;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar26 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar14 + 0x18),0);
  if (iVar7 == 0) {
    func_0x00e899f0(uVar26,uVar26);
    uVar26 = extraout_r1_01;
  }
  uVar26 = UnityEngine.GameObject::GetComponent(iVar7,uVar26,0);
  uVar11 = *(undefined4 *)(*(int *)(iVar14 + 0x18) + 4);
  func_0x00e87108(uVar11);
  piVar13 = (int *)func_0x00e91ac4(uVar26,uVar11);
  uVar26 = *(undefined4 *)(*(int *)(iVar14 + 0x18) + 4);
  func_0x00e87108(uVar26);
  pppiStack_354 = &ppiStack_2e4;
  puStack_34c = auStack_380;
  iStack_358 = _DAT_006635dc + 0x6634da;
  puStack_35c = PTR____gxx_personality_sj0_0127c070;
  iStack_350 = (_DAT_006635e0 | 1) + 0x6634ee;
  uStack_340 = uVar5;
  uStack_33c = uVar8;
  uStack_338 = uVar23;
  plStack_334 = plVar24;
  uStack_330 = unaff_d10;
  uStack_328 = unaff_d11;
  uStack_320 = unaff_d12;
  uStack_318 = unaff_d13;
  uStack_310 = unaff_d14;
  uStack_308 = unaff_d15;
  plStack_2fc = unaff_r8;
  plStack_2f8 = unaff_r10;
  plStack_2f4 = unaff_r11;
  __Unwind_SjLj_Register(auStack_374);
  if (piVar13 != (int *)0x0) {
    uStack_370 = 0xffffffff;
    uVar8 = func_0x00e91ac4(piVar13,uVar26);
    if (uVar8 != 0) goto LAB_00663544;
    uStack_370 = 0xffffffff;
    func_0x00e89e94(&iStack_37c,*(undefined4 *)(*piVar13 + 0x18),uVar26);
    uStack_370 = 1;
    func_0x00e89b0c(iStack_37c);
    uStack_370 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_37c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar13 = (int *)(iStack_37c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar7 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_37c + -0xc),auStack_378);
      }
    }
  }
  uVar8 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_374);
  return uVar8;
}



// void LoadingUI__Create (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e1880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint LoadingUI::Create(longlong *param_1)

{
  bool bVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int *extraout_r3;
  int *piVar12;
  longlong *plVar13;
  longlong *unaff_r5;
  int iVar14;
  longlong *unaff_r8;
  longlong *plVar15;
  longlong *unaff_r10;
  longlong *unaff_r11;
  undefined8 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar17;
  undefined4 extraout_s3;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  longlong *plVar21;
  float fVar22;
  undefined8 unaff_d10;
  undefined4 uVar23;
  undefined8 unaff_d11;
  float fVar24;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auStack_320 [4];
  int iStack_31c;
  undefined1 auStack_318 [4];
  undefined1 auStack_314 [4];
  undefined4 uStack_310;
  undefined *puStack_2fc;
  int iStack_2f8;
  int ***pppiStack_2f4;
  int iStack_2f0;
  undefined1 *puStack_2ec;
  undefined4 uStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  longlong *plStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  longlong *plStack_29c;
  longlong *plStack_298;
  longlong *plStack_294;
  int *piStack_290;
  int iStack_28c;
  int *piStack_288;
  int **ppiStack_284;
  undefined4 uStack_280;
  undefined1 auStack_27c [12];
  float fStack_270;
  int *piStack_26c;
  int iStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined1 auStack_25c [12];
  float fStack_250;
  int *piStack_24c;
  longlong *plStack_248;
  int aiStack_244 [2];
  longlong *plStack_23c;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  longlong *plStack_230;
  undefined4 uStack_22c;
  longlong *plStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_214;
  longlong *plStack_210;
  longlong *plStack_20c;
  undefined4 *puStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  longlong *plStack_1f4;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined4 uStack_1d8;
  longlong *plStack_1d4;
  longlong lStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  longlong *plStack_1b4;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  longlong *plStack_194;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  longlong lStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  longlong *plStack_14c;
  longlong lStack_148;
  undefined8 uStack_140;
  longlong lStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  longlong lStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  longlong *plStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  longlong *plStack_ec;
  longlong lStack_e8;
  undefined8 uStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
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
  undefined1 auStack_60 [16];
  
  if (cRam0141e3ac == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e3ac = '\x01';
  }
  uVar4 = 0;
  uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar21 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uVar9 << 0x20;
  uStack_70 = CONCAT44(plVar21,uVar20);
  lStack_88 = (ulonglong)uVar9 << 0x20;
  uStack_80 = CONCAT44(plVar21,uVar20);
  lStack_98 = (ulonglong)uVar9 << 0x20;
  uStack_90 = CONCAT44(plVar21,uVar20);
  lStack_a8 = (ulonglong)uVar9 << 0x20;
  uStack_a0 = CONCAT44(plVar21,uVar20);
  lStack_b8 = (ulonglong)uVar9 << 0x20;
  uStack_b0 = CONCAT44(plVar21,uVar20);
  lStack_c8 = (ulonglong)uVar9 << 0x20;
  uStack_c0 = CONCAT44(plVar21,uVar20);
  lStack_d8 = (ulonglong)uVar9 << 0x20;
  uStack_d0 = CONCAT44(plVar21,uVar20);
  lStack_e8 = (ulonglong)uVar9 << 0x20;
  uStack_e0 = CONCAT44(plVar21,uVar20);
  iVar14 = (int)param_1[1];
  iVar5 = 0;
  if (iVar14 != 0) {
    iVar5 = *(int *)(iVar14 + 0x28);
  }
  plVar13 = (longlong *)0x141e3ac;
  if (iVar14 != 0 && iVar5 != 0) {
    plVar13 = (longlong *)0x0;
    UIManager::RemoveAll(iVar5,0);
    *(undefined4 *)(param_1 + 4) = 0;
    if ((int)param_1[5] != 0) {
      FadeAnimationScript::FadeOutBlack((int)param_1[5],0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        plVar13 = *(longlong **)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && plVar13 != (longlong *)0x0) {
        if (*(uint *)((int)plVar13 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        plVar13 = *(longlong **)(plVar13 + 0xd);
        puStack_208 = (undefined4 *)PTR_DAT_0127d3a0;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r8 = (longlong *)0x0;
        UIImage::_ctor(iVar5,0);
        *(int *)((int)param_1 + 0x14) = iVar5;
        unaff_r5 = (longlong *)0x0;
        if (iVar5 != 0) {
          plStack_230 = (longlong *)0x0;
          plStack_20c = plVar13;
          UIImage::AddObject(iVar5,plVar13,0,0);
          iVar5 = *(int *)((int)param_1 + 0x14);
          unaff_r5 = (longlong *)0x0;
          if (iVar5 != 0) {
            UIImage::GetObjectRect(&uStack_f8,iVar5,0);
            plStack_230 = plStack_ec;
            uStack_22c = 0;
            UIImage::set_Rect(iVar5,uStack_f8,uStack_f4,uStack_f0);
            iVar5 = *(int *)((int)param_1 + 0x14);
            UnityEngine.Color::get_black(&uStack_108,0,0);
            unaff_r5 = (longlong *)0x0;
            unaff_r10 = plStack_ec;
            unaff_r11 = (longlong *)0x0;
            if (iVar5 != 0) {
              plStack_230 = plStack_fc;
              uStack_22c = 0;
              UIImage::SetColor(iVar5,uStack_108,uStack_104,uStack_100);
              plVar13 = (longlong *)PTR_DAT_0127ccd8;
              iVar14 = *(int *)((int)param_1 + 0x14);
              iVar5 = *(int *)PTR_DAT_0127ccd8;
              plStack_210 = param_1;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)plVar13;
              }
              uStack_10c = 0;
              uStack_110 = 0;
              UnityEngine.Vector2::_ctor
                        (&uStack_110,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                         *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
              unaff_r5 = (longlong *)0x0;
              unaff_r10 = plStack_fc;
              if (iVar14 != 0) {
                UIImage::SetSize(iVar14,uStack_110,uStack_10c,0);
                unaff_r5 = (longlong *)UnityEngine.Screen::get_height(0,0);
                piStack_204 = (int *)plVar13;
                uVar23 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                fVar22 = *(float *)(*(int *)(*(int *)plVar13 + 0x50) + 0xc);
                unaff_d10 = CONCAT44(uVar23,fVar22);
                plVar6 = (longlong *)UnityEngine.Screen::get_width(0,0);
                uVar7 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
                fVar24 = *(float *)(*(int *)(*(int *)plVar13 + 0x50) + 8);
                unaff_d12 = CONCAT44(uVar7,fVar24);
                unaff_r11 = (longlong *)UnityEngine.Screen::get_width(0,0);
                unaff_r8 = (longlong *)UnityEngine.Screen::get_height(0,0);
                iVar5 = func_0x00e919f4(*puStack_208);
                UIImage::_ctor(iVar5,0);
                plVar2 = plStack_210;
                unaff_d14 = CONCAT44(unaff_r5,unaff_r5);
                unaff_d11 = CONCAT44(plVar6,plVar6);
                unaff_d13 = CONCAT44(unaff_r11,unaff_r11);
                unaff_d15 = CONCAT44(unaff_r8,unaff_r8);
                *(int *)(plStack_210 + 3) = iVar5;
                plVar13 = plVar2;
                unaff_r10 = plVar6;
                if (iVar5 != 0) {
                  plStack_230 = (longlong *)0x0;
                  UIImage::AddObject(iVar5,plStack_20c,0,1);
                  if ((int)plVar2[3] != 0) {
                    uVar16 = FixedToFP(unaff_d14,0,0,0,0x20);
                    uVar17 = FixedToFP(unaff_d11,0,0,0,0x20);
                    uVar18 = FixedToFP(unaff_d13,0,0,0,0x20);
                    uVar19 = FixedToFP(unaff_d15,0,0,0,0x20);
                    unaff_d11 = CONCAT44(plVar6,(float)uVar16 / fVar22);
                    fVar24 = (float)uVar17 / fVar24;
                    unaff_d10 = CONCAT44(uVar23,fVar24);
                    fVar22 = (float)uVar18 / (float)uVar19;
                    unaff_d12 = CONCAT44(uVar7,fVar22);
                    UIImage::GetObjectRect(&lStack_120,(int)plVar2[3],0);
                    lStack_78 = lStack_120;
                    uStack_70 = uStack_118;
                    if (1.5 <= fVar22) {
                      uVar7 = UnityEngine.Rect::get_width(&lStack_78,0);
                      uVar16 = FloatVectorMult(unaff_d11,CONCAT44(uVar7,uVar7),2,0x20);
                      UnityEngine.Rect::set_width(&lStack_78,(float)uVar16 / fVar24,0);
                    }
                    unaff_r5 = *(longlong **)(plVar2 + 3);
                    plVar13 = (longlong *)UnityEngine.Rect::get_width(&lStack_78,0);
                    uVar7 = UnityEngine.Rect::get_height(&lStack_78,0);
                    uStack_124 = 0;
                    uStack_128 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_128,plVar13,uVar7,0);
                    unaff_r8 = (longlong *)0x0;
                    unaff_r11 = plVar2;
                    if (unaff_r5 != (longlong *)0x0) {
                      UIImage::SetSize(unaff_r5,uStack_128,uStack_124,0);
                      unaff_r8 = *(longlong **)(plVar2 + 3);
                      if (unaff_r8 != (longlong *)0x0) {
                        UIImage::GetObjectRect(&lStack_138,unaff_r8,0);
                        lStack_88 = lStack_138;
                        uStack_80 = uStack_130;
                        uStack_214 = UnityEngine.Rect::get_x(&lStack_88,0);
                        plVar13 = &lStack_138;
                        if ((int)plVar2[3] != 0) {
                          UIImage::GetObjectRect(&lStack_148,(int)plVar2[3],0);
                          lStack_98 = lStack_148;
                          uStack_90 = uStack_140;
                          plVar13 = (longlong *)UnityEngine.Rect::get_y(&lStack_98,0);
                          uVar7 = UnityEngine.Rect::get_width(&lStack_78,0);
                          plStack_230 = (longlong *)UnityEngine.Rect::get_height(&lStack_78,0);
                          unaff_r10 = (longlong *)0x0;
                          uStack_22c = 0;
                          uStack_158 = uVar4;
                          uStack_154 = uVar9;
                          uStack_150 = uVar20;
                          plStack_14c = plVar21;
                          UnityEngine.Rect::_ctor(&uStack_158,uStack_214,plVar13,uVar7);
                          plStack_230 = plStack_14c;
                          uStack_22c = 0;
                          UIImage::set_Rect(unaff_r8,uStack_158,uStack_154,uStack_150);
                          unaff_r5 = (longlong *)func_0x00e919f4(*puStack_208);
                          UIImage::_ctor(unaff_r5,0);
                          *(longlong **)((int)plVar2 + 0x1c) = unaff_r5;
                          if (unaff_r5 != (longlong *)0x0) {
                            plStack_230 = (longlong *)0x0;
                            UIImage::AddObject(unaff_r5,plStack_20c,0,2);
                            if (*(int *)((int)plVar2 + 0x1c) != 0) {
                              UIImage::GetObjectRect(&lStack_168,*(int *)((int)plVar2 + 0x1c),0);
                              lStack_78 = lStack_168;
                              uStack_70 = uStack_160;
                              if (1.5 <= fVar22) {
                                uVar7 = UnityEngine.Rect::get_width(&lStack_78,0);
                                uVar16 = FloatVectorMult(unaff_d11,CONCAT44(uVar7,uVar7),2,0x20);
                                UnityEngine.Rect::set_width(&lStack_78,(float)uVar16 / fVar24,0);
                              }
                              iVar5 = *(int *)((int)plVar2 + 0x1c);
                              uVar7 = UnityEngine.Rect::get_width(&lStack_78,0);
                              uVar8 = UnityEngine.Rect::get_height(&lStack_78,0);
                              uStack_16c = 0;
                              uStack_170 = 0;
                              UnityEngine.Vector2::_ctor(&uStack_170,uVar7,uVar8,0);
                              plVar13 = &lStack_78;
                              unaff_r5 = (longlong *)0x0;
                              unaff_r8 = (longlong *)0x0;
                              if (iVar5 != 0) {
                                UIImage::SetSize(iVar5,uStack_170,uStack_16c,0);
                                unaff_r10 = *(longlong **)((int)plVar2 + 0x1c);
                                unaff_r5 = plVar2;
                                if (unaff_r10 != (longlong *)0x0) {
                                  unaff_r11 = (longlong *)0x0;
                                  UIImage::GetObjectRect(&lStack_180,unaff_r10,0);
                                  lStack_a8 = lStack_180;
                                  uStack_a0 = uStack_178;
                                  unaff_r8 = (longlong *)UnityEngine.Rect::get_x(&lStack_a8,0);
                                  plVar13 = &lStack_180;
                                  if (*(int *)((int)plVar2 + 0x1c) != 0) {
                                    UIImage::GetObjectRect
                                              (&lStack_190,*(int *)((int)plVar2 + 0x1c),0);
                                    lStack_b8 = lStack_190;
                                    uStack_b0 = uStack_188;
                                    plVar13 = (longlong *)UnityEngine.Rect::get_y(&lStack_b8,0);
                                    unaff_r5 = (longlong *)UnityEngine.Rect::get_width(&lStack_78,0)
                                    ;
                                    plStack_230 = (longlong *)
                                                  UnityEngine.Rect::get_height(&lStack_78,0);
                                    uStack_22c = 0;
                                    uStack_1a0 = uVar4;
                                    uStack_19c = uVar9;
                                    uStack_198 = uVar20;
                                    plStack_194 = plVar21;
                                    UnityEngine.Rect::_ctor(&uStack_1a0,unaff_r8,plVar13,unaff_r5);
                                    plStack_230 = plStack_194;
                                    uStack_22c = 0;
                                    UIImage::set_Rect(unaff_r10,uStack_1a0,uStack_19c,uStack_198);
                                    iVar5 = Res2DManager::GetInstance(0,0);
                                    if (iVar5 != 0) {
                                      unaff_r5 = (longlong *)Res2DManager::GetGameText(iVar5,0);
                                      iVar5 = Res2DManager::GetInstance(0,0);
                                      if (unaff_r5 != (longlong *)0x0) {
                                        if (*(uint *)((int)unaff_r5 + 0xc) < 7) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        if (iVar5 != 0) {
                                          unaff_r8 = (longlong *)
                                                     Res2DManager::SplitString
                                                               (iVar5,(int)unaff_r5[5],0);
                                          if (unaff_r8 != (longlong *)0x0) {
                                            unaff_r10 = (longlong *)
                                                        UnityEngine.Random::Range
                                                                  (0,0,*(undefined4 *)
                                                                        ((int)unaff_r8 + 0xc),0);
                                            iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224)
                                            ;
                                            FrUIText::_ctor(iVar5,0);
                                            plVar13 = plStack_210;
                                            *(int *)((int)plStack_210 + 0x24) = iVar5;
                                            if (iVar5 != 0) {
                                              FrUIText::set_AlignStyle(iVar5,1,0);
                                              unaff_r11 = *(longlong **)((int)plVar13 + 0x24);
                                              uVar7 = extraout_s1;
                                              if (*(longlong **)((int)unaff_r8 + 0xc) <= unaff_r10)
                                              {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                uVar7 = extraout_s1_00;
                                              }
                                              iVar5 = *piStack_204;
                                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar5 = *piStack_204;
                                                uVar7 = extraout_s1_01;
                                              }
                                              if (unaff_r11 != (longlong *)0x0) {
                                                iVar5 = *(int *)(iVar5 + 0x50);
                                                unaff_d10 = CONCAT44(uVar23,uRam001e6134);
                                                plVar13 = *(longlong **)(iVar5 + 0x178);
                                                uStack_22c = *(undefined4 *)(iVar5 + 0x17c);
                                                unaff_r5 = *(longlong **)(iVar5 + 0x180);
                                                uVar16 = FloatVectorAdd(CONCAT44(uVar7,*(undefined4
                                                                                         *)(iVar5 + 
                                                  8)),unaff_d10,2);
                                                plVar15 = (longlong *)0x0;
                                                uStack_220 = 0;
                                                uStack_224 = (undefined4)uVar16;
                                                plStack_230 = plVar13;
                                                plStack_228 = unaff_r5;
                                                FrUIText::Set(uStack_224,unaff_r11,
                                                              *(undefined4 *)PTR_DAT_0127d408,
                                                              *(undefined4 *)
                                                               ((int)unaff_r8 +
                                                               (int)unaff_r10 * 4 + 0x10),
                                                              *(undefined4 *)(iVar5 + 0x174));
                                                plVar2 = plStack_210;
                                                unaff_r8 = plVar15;
                                                if (*(int *)((int)plStack_210 + 0x1c) != 0) {
                                                  iVar5 = *(int *)((int)plStack_210 + 0x24);
                                                  uVar23 = *(undefined4 *)
                                                            (*(int *)(*piStack_204 + 0x50) + 8);
                                                  UIImage::get_Rect(&lStack_1b0,
                                                                    *(int *)((int)plStack_210 + 0x1c
                                                                            ),0);
                                                  unaff_d11 = FloatVectorAdd(CONCAT44(plVar6,uVar23)
                                                                             ,unaff_d10,2);
                                                  lStack_c8 = lStack_1b0;
                                                  uStack_c0 = uStack_1a8;
                                                  uVar23 = UnityEngine.Rect::get_y(&lStack_c8,0);
                                                  uVar16 = FloatVectorAdd(CONCAT44(uVar23,uVar23),
                                                                          unaff_d10,2);
                                                  uStack_22c = 0;
                                                  plStack_230 = (longlong *)uVar16;
                                                  uStack_1c0 = uVar4;
                                                  uStack_1bc = uVar9;
                                                  uStack_1b8 = uVar20;
                                                  plStack_1b4 = plVar21;
                                                  UnityEngine.Rect::_ctor
                                                            (plStack_230,&uStack_1c0,0x42960000,
                                                             0x42480000,(int)unaff_d11);
                                                  plVar6 = plStack_1b4;
                                                  unaff_r5 = (longlong *)0x0;
                                                  plVar13 = &lStack_1b0;
                                                  if (iVar5 != 0) {
                                                    unaff_r11 = (longlong *)0x0;
                                                    plStack_230 = plStack_1b4;
                                                    uStack_22c = 0;
                                                    FrUIText::set_Rect(iVar5,uStack_1c0,uStack_1bc,
                                                                       uStack_1b8);
                                                    unaff_r5 = (longlong *)
                                                               func_0x00e919f4(*puStack_208);
                                                    UIImage::_ctor(unaff_r5,0);
                                                    plVar15 = plStack_20c;
                                                    *(longlong **)((int)plVar2 + 0x2c) = unaff_r5;
                                                    unaff_r10 = plVar6;
                                                    if (unaff_r5 != (longlong *)0x0) {
                                                      plStack_230 = (longlong *)0x2;
                                                      uStack_22c = 0;
                                                      UIImage::AddObject(unaff_r5,plStack_20c,1,4);
                                                      plVar13 = plVar15;
                                                      unaff_r10 = (longlong *)0x2;
                                                      if (*(int *)((int)plVar2 + 0x1c) != 0) {
                                                        unaff_r5 = *(longlong **)
                                                                    ((int)plVar2 + 0x2c);
                                                        unaff_r11 = (longlong *)0x0;
                                                        UIImage::get_Rect(&lStack_1d0,
                                                                          *(int *)((int)plVar2 +
                                                                                  0x1c),0);
                                                        lStack_d8 = lStack_1d0;
                                                        uStack_d0 = uStack_1c8;
                                                        uVar23 = UnityEngine.Rect::get_y
                                                                           (&lStack_d8,0);
                                                        uVar16 = FloatVectorAdd(CONCAT44(uVar23,
                                                  uVar23),unaff_d10,2);
                                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >>
                                                                            0x20),uRam001e6138);
                                                  uVar17 = FloatVectorAdd(uVar16,unaff_d11,2);
                                                  uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_02,
                                                                                   *(undefined4 *)
                                                                                    (*(int *)(*
                                                  piStack_204 + 0x50) + 8)),unaff_d10,2);
                                                  plStack_230 = (longlong *)0x41200000;
                                                  uStack_22c = 0;
                                                  uStack_1e0 = uVar4;
                                                  uStack_1dc = uVar9;
                                                  uStack_1d8 = uVar20;
                                                  plStack_1d4 = plVar21;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_1e0,0x42960000,(int)uVar17,
                                                             (int)uVar16);
                                                  plVar6 = plStack_1d4;
                                                  plVar13 = &lStack_1d0;
                                                  unaff_r8 = plVar15;
                                                  if (unaff_r5 != (longlong *)0x0) {
                                                    plStack_230 = plStack_1d4;
                                                    uStack_22c = 0;
                                                    UIImage::set_Rect(unaff_r5,uStack_1e0,uStack_1dc
                                                                      ,uStack_1d8);
                                                    plVar13 = plVar2;
                                                    unaff_r10 = plVar6;
                                                    if (*(int *)((int)plVar2 + 0x24) != 0) {
                                                      unaff_r11 = (longlong *)0x0;
                                                      unaff_r5 = (longlong *)
                                                                 FrUIText::get_GetTextHeight
                                                                           (*(int *)((int)plVar2 +
                                                                                    0x24),0);
                                                      iVar5 = func_0x00e919f4(*puStack_208);
                                                      UIImage::_ctor(iVar5,0);
                                                      *(int *)(plVar2 + 6) = iVar5;
                                                      if (iVar5 != 0) {
                                                        plStack_230 = (longlong *)0x2;
                                                        uStack_22c = 0;
                                                        UIImage::AddObject(iVar5,plVar15,1,4);
                                                        unaff_r10 = (longlong *)0x2;
                                                        if (*(int *)((int)plVar2 + 0x1c) != 0) {
                                                          plVar13 = &lStack_1f0;
                                                          unaff_d12 = CONCAT44(unaff_r5,unaff_r5);
                                                          unaff_r5 = *(longlong **)(plVar2 + 6);
                                                          unaff_r11 = (longlong *)0x0;
                                                          UIImage::get_Rect(plVar13,*(int *)((int)
                                                  plVar2 + 0x1c),0);
                                                  lStack_e8 = lStack_1f0;
                                                  uStack_e0 = uStack_1e8;
                                                  uVar23 = UnityEngine.Rect::get_y(&lStack_e8,0);
                                                  uVar16 = FloatVectorAdd(CONCAT44(uVar23,uVar23),
                                                                          unaff_d10,2);
                                                  uVar16 = FloatVectorAdd(uVar16,unaff_d11,2);
                                                  uVar17 = FloatVectorSub(uVar16,unaff_d12,2,0x20);
                                                  uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_03,
                                                                                   *(undefined4 *)
                                                                                    (*(int *)(*
                                                  piStack_204 + 0x50) + 8)),unaff_d10,2);
                                                  uVar17 = FloatVectorAdd(uVar17,0xc1200000c1200000,
                                                                          2);
                                                  plStack_230 = (longlong *)0x41200000;
                                                  uStack_22c = 0;
                                                  uStack_200 = uVar4;
                                                  uStack_1fc = uVar9;
                                                  uStack_1f8 = uVar20;
                                                  plStack_1f4 = plVar21;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_200,0x42960000,(int)uVar17,
                                                             (int)uVar16);
                                                  plVar6 = plStack_1f4;
                                                  if (unaff_r5 != (longlong *)0x0) {
                                                    plStack_230 = plStack_1f4;
                                                    uStack_22c = 0;
                                                    UIImage::set_Rect(unaff_r5,uStack_200,uStack_1fc
                                                                      ,uStack_1f8);
                                                    iVar14 = (int)plVar2[1];
                                                    iVar5 = extraout_r2;
                                                    if (iVar14 != 0) {
                                                      iVar5 = *(int *)(iVar14 + 0x24);
                                                    }
                                                    unaff_r10 = plVar6;
                                                    if (iVar14 != 0 && iVar5 != 0) {
                                                      plVar13 = *(longlong **)((int)plVar2 + 0x14);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)(uStack_68,plVar13);
                                                      iVar14 = (int)plVar2[1];
                                                      iVar5 = extraout_r2_00;
                                                      if (iVar14 != 0) {
                                                        iVar5 = *(int *)(iVar14 + 0x24);
                                                      }
                                                      if (iVar14 != 0 && iVar5 != 0) {
                                                        plVar13 = *(longlong **)(plVar2 + 3);
                                                        func_0x00e97d5c(&uStack_68,6);
                                                        (*(code *)*puStack_64)(uStack_68,plVar13);
                                                        iVar14 = (int)plVar2[1];
                                                        iVar5 = extraout_r2_01;
                                                        if (iVar14 != 0) {
                                                          iVar5 = *(int *)(iVar14 + 0x24);
                                                        }
                                                        if (iVar14 != 0 && iVar5 != 0) {
                                                          plVar13 = *(longlong **)
                                                                     ((int)plVar2 + 0x1c);
                                                          func_0x00e97d5c(&uStack_68,6);
                                                          (*(code *)*puStack_64)(uStack_68,plVar13);
                                                          iVar14 = (int)plVar2[1];
                                                          iVar5 = extraout_r2_02;
                                                          if (iVar14 != 0) {
                                                            iVar5 = *(int *)(iVar14 + 0x24);
                                                          }
                                                          if (iVar14 != 0 && iVar5 != 0) {
                                                            plVar13 = *(longlong **)
                                                                       ((int)plVar2 + 0x24);
                                                            func_0x00e97d5c(&uStack_68,6);
                                                            (*(code *)*puStack_64)
                                                                      (uStack_68,plVar13);
                                                            iVar14 = (int)plVar2[1];
                                                            iVar5 = extraout_r2_03;
                                                            if (iVar14 != 0) {
                                                              iVar5 = *(int *)(iVar14 + 0x24);
                                                            }
                                                            if (iVar14 != 0 && iVar5 != 0) {
                                                              plVar13 = *(longlong **)(plVar2 + 6);
                                                              func_0x00e97d5c(&uStack_68,6);
                                                              (*(code *)*puStack_64)
                                                                        (uStack_68,plVar13);
                                                              iVar14 = (int)plVar2[1];
                                                              iVar5 = extraout_r2_04;
                                                              if (iVar14 != 0) {
                                                                iVar5 = *(int *)(iVar14 + 0x24);
                                                              }
                                                              if (iVar14 != 0 && iVar5 != 0) {
                                                                uVar4 = *(undefined4 *)
                                                                         ((int)plVar2 + 0x2c);
                                                                func_0x00e97d5c(&uStack_68,6);
                                                                uVar9 = (*(code *)*puStack_64)
                                                                                  (uStack_68,uVar4);
                                                                return uVar9;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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
  *extraout_r3 = extraout_r1;
  extraout_r3[1] = extraout_r2_05;
  extraout_r3[2] = (int)plVar13;
  piVar10 = (int *)-extraout_r1;
  uStack_234 = 0x1e6135;
  plStack_23c = plVar13;
  puStack_238 = auStack_60 + 0x58;
  if ((char)piVar10[4] != '\x02') {
    if ((char)piVar10[4] == '\0') {
      *(undefined1 *)(piVar10 + 4) = 2;
      Create(piVar10);
    }
    return 0;
  }
  uVar16 = FloatVectorAdd(CONCAT44(extraout_s3,piVar10[8]),CONCAT44(extraout_s1_04,uRam001e6188),2);
  iVar5 = _fmodf((int)uVar16,0x43b40000);
  piVar10[8] = iVar5;
  if (piVar10[7] != 0) {
    UIImage::SetRotation(piVar10[7],iVar5,0);
    return 0;
  }
  func_0x00e899f0();
  iVar14 = piVar10[3];
  aiStack_244[0] = piVar10[4];
  piVar12 = piVar10 + 5;
  software_bkpt(0x4c);
  aiStack_244[1] = 0x1e6187;
  iVar5 = *(int *)(*piVar10 + 0x28);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0(0,extraout_r1_00,piVar10[1],piVar10[2]);
  }
  piStack_24c = piVar12;
  plStack_248 = unaff_r5;
  iVar3 = UnityEngine.Component::get_renderer(iVar5,0);
  if (iVar3 != 0) {
    piVar12 = (int *)0x0;
    iVar3 = UnityEngine.Renderer::get_material(iVar3,0);
    if (iVar3 != 0) {
      UnityEngine.Material::GetColor(auStack_25c,iVar3,*(undefined4 *)(iVar5 + 0x38),0);
      return (uint)(fStack_250 == 0.0);
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_260 = 0x190ba9;
  piStack_26c = piVar12;
  iStack_268 = iVar5;
  piStack_264 = aiStack_244;
  iVar5 = UnityEngine.Component::get_renderer(iVar3,0);
  if (iVar5 != 0) {
    piVar12 = (int *)0x0;
    iVar5 = UnityEngine.Renderer::get_material(iVar5,0);
    if (iVar5 != 0) {
      UnityEngine.Material::GetColor(auStack_27c,iVar5,*(undefined4 *)(iVar3 + 0x38),0);
      return (uint)(fStack_270 == 1.0);
    }
  }
  func_0x00e899f0();
  uStack_280 = 0x190bed;
  piStack_288 = piVar12;
  ppiStack_284 = &piStack_264;
  if (cRam0141db4c == '\x01') {
    uVar23 = *(undefined4 *)PTR_DAT_0127e6fc;
  }
  else {
    uVar23 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar23;
    uVar23 = func_0x00e8f1d0(0x3bc);
    *(undefined4 *)PTR_DAT_0127e6fc = uVar23;
    cRam0141db4c = '\x01';
  }
  iVar5 = UnityEngine.GameObject::Find(0,uVar23,0);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  iVar11 = *(int *)PTR_DAT_0127e218;
  piStack_290 = piStack_288;
  iStack_28c = iVar3;
  piStack_288 = (int *)iVar14;
  if (cRam01427b7c == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar14 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar14;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar23 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar11 + 0x18),0);
  if (iVar5 == 0) {
    func_0x00e899f0(uVar23,uVar23);
    uVar23 = extraout_r1_01;
  }
  uVar23 = UnityEngine.GameObject::GetComponent(iVar5,uVar23,0);
  uVar7 = *(undefined4 *)(*(int *)(iVar11 + 0x18) + 4);
  func_0x00e87108(uVar7);
  piVar10 = (int *)func_0x00e91ac4(uVar23,uVar7);
  uVar23 = *(undefined4 *)(*(int *)(iVar11 + 0x18) + 4);
  func_0x00e87108(uVar23);
  pppiStack_2f4 = &ppiStack_284;
  puStack_2ec = auStack_320;
  iStack_2f8 = _DAT_006635dc + 0x6634da;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  iStack_2f0 = (_DAT_006635e0 | 1) + 0x6634ee;
  uStack_2e0 = uVar4;
  uStack_2dc = uVar9;
  uStack_2d8 = uVar20;
  plStack_2d4 = plVar21;
  uStack_2d0 = unaff_d10;
  uStack_2c8 = unaff_d11;
  uStack_2c0 = unaff_d12;
  uStack_2b8 = unaff_d13;
  uStack_2b0 = unaff_d14;
  uStack_2a8 = unaff_d15;
  plStack_29c = unaff_r8;
  plStack_298 = unaff_r10;
  plStack_294 = unaff_r11;
  __Unwind_SjLj_Register(auStack_314);
  if (piVar10 != (int *)0x0) {
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e91ac4(piVar10,uVar23);
    if (uVar9 != 0) goto LAB_00663544;
    uStack_310 = 0xffffffff;
    func_0x00e89e94(&iStack_31c,*(undefined4 *)(*piVar10 + 0x18),uVar23);
    uStack_310 = 1;
    func_0x00e89b0c(iStack_31c);
    uStack_310 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_31c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar10 = (int *)(iStack_31c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar5 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_31c + -0xc),auStack_318);
      }
    }
  }
  uVar9 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_314);
  return uVar9;
}



// bool LoadingUI__Update (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e213c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint LoadingUI::Update(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar7;
  undefined4 uVar8;
  undefined8 in_d0;
  undefined8 uVar9;
  undefined8 in_d1;
  undefined1 auStack_f0 [4];
  int iStack_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int ***pppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  float fStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  float fStack_20;
  int *piStack_1c;
  int aiStack_14 [2];
  
  if ((char)param_1[4] != '\x02') {
    if ((char)param_1[4] == '\0') {
      *(undefined1 *)(param_1 + 4) = 2;
      Create(param_1);
    }
    return 0;
  }
  uVar9 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d1 >> 0x20),param_1[8]),
                         CONCAT44((int)((ulonglong)in_d0 >> 0x20),uRam001e6188),2);
  iVar3 = _fmodf((int)uVar9,0x43b40000);
  param_1[8] = iVar3;
  if (param_1[7] != 0) {
    UIImage::SetRotation(param_1[7],iVar3,0);
    return 0;
  }
  func_0x00e899f0();
  aiStack_14[0] = param_1[4];
  piVar7 = param_1 + 5;
  software_bkpt(0x4c);
  aiStack_14[1] = 0x1e6187;
  iVar3 = *(int *)(*param_1 + 0x28);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0(0,extraout_r1,param_1[1],param_1[2]);
  }
  piStack_1c = piVar7;
  iVar2 = UnityEngine.Component::get_renderer(iVar3,0);
  if (iVar2 != 0) {
    piVar7 = (int *)0x0;
    iVar2 = UnityEngine.Renderer::get_material(iVar2,0);
    if (iVar2 != 0) {
      UnityEngine.Material::GetColor(auStack_2c,iVar2,*(undefined4 *)(iVar3 + 0x38),0);
      return (uint)(fStack_20 == 0.0);
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_30 = 0x190ba9;
  piStack_3c = piVar7;
  iStack_38 = iVar3;
  piStack_34 = aiStack_14;
  iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
  if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
    UnityEngine.Material::GetColor(auStack_4c,iVar3,*(undefined4 *)(iVar2 + 0x38),0);
    return (uint)(fStack_40 == 1.0);
  }
  func_0x00e899f0();
  uStack_50 = 0x190bed;
  ppiStack_54 = &piStack_34;
  if (cRam0141db4c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127e6fc;
  }
  else {
    uVar6 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bc);
    *(undefined4 *)PTR_DAT_0127e6fc = uVar6;
    cRam0141db4c = '\x01';
  }
  iVar3 = UnityEngine.GameObject::Find(0,uVar6,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar2 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar5;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar6 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar2 + 0x18),0);
  if (iVar3 == 0) {
    func_0x00e899f0(uVar6,uVar6);
    uVar6 = extraout_r1_00;
  }
  uVar6 = UnityEngine.GameObject::GetComponent(iVar3,uVar6,0);
  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 4);
  func_0x00e87108(uVar8);
  piVar7 = (int *)func_0x00e91ac4(uVar6,uVar8);
  uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 4);
  func_0x00e87108(uVar6);
  pppiStack_c4 = &ppiStack_54;
  puStack_bc = auStack_f0;
  iStack_c8 = _DAT_006635dc + 0x6634da;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (_DAT_006635e0 | 1) + 0x6634ee;
  __Unwind_SjLj_Register(auStack_e4);
  if (piVar7 != (int *)0x0) {
    uStack_e0 = 0xffffffff;
    uVar4 = func_0x00e91ac4(piVar7,uVar6);
    if (uVar4 != 0) goto LAB_00663544;
    uStack_e0 = 0xffffffff;
    func_0x00e89e94(&iStack_ec,*(undefined4 *)(*piVar7 + 0x18),uVar6);
    uStack_e0 = 1;
    func_0x00e89b0c(iStack_ec);
    uStack_e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ec + -0xc),auStack_e8);
      }
    }
  }
  uVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_e4);
  return uVar4;
}



// bool LoadingUI__FadeOutComplete (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e218c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint LoadingUI::FadeOutComplete(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 uVar8;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  undefined1 ***pppuStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  undefined1 **ppuStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  float fStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar2 = UnityEngine.Component::get_renderer(iVar3,0);
  if (iVar2 != 0) {
    unaff_r4 = 0;
    iVar2 = UnityEngine.Renderer::get_material(iVar2,0);
    if (iVar2 != 0) {
      UnityEngine.Material::GetColor(auStack_20,iVar2,*(undefined4 *)(iVar3 + 0x38),0);
      return (uint)(uStack_14 == 0.0);
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_24 = 0x190ba9;
  uStack_30 = unaff_r4;
  iStack_2c = iVar3;
  puStack_28 = auStack_20 + 0x18;
  iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
  if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
    UnityEngine.Material::GetColor(auStack_40,iVar3,*(undefined4 *)(iVar2 + 0x38),0);
    return (uint)(fStack_34 == 1.0);
  }
  func_0x00e899f0();
  uStack_44 = 0x190bed;
  ppuStack_48 = &puStack_28;
  if (cRam0141db4c == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127e6fc;
  }
  else {
    uVar7 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar7;
    uVar7 = func_0x00e8f1d0(0x3bc);
    *(undefined4 *)PTR_DAT_0127e6fc = uVar7;
    cRam0141db4c = '\x01';
  }
  iVar3 = UnityEngine.GameObject::Find(0,uVar7,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar2 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar5;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar2 + 0x18),0);
  if (iVar3 == 0) {
    func_0x00e899f0(uVar7,uVar7);
    uVar7 = extraout_r1;
  }
  uVar7 = UnityEngine.GameObject::GetComponent(iVar3,uVar7,0);
  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 4);
  func_0x00e87108(uVar8);
  piVar6 = (int *)func_0x00e91ac4(uVar7,uVar8);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 4);
  func_0x00e87108(uVar7);
  pppuStack_b4 = &ppuStack_48;
  puStack_ac = auStack_e0;
  iStack_b8 = _DAT_006635dc + 0x6634da;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_006635e0 | 1) + 0x6634ee;
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar6 != (int *)0x0) {
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e91ac4(piVar6,uVar7);
    if (uVar4 != 0) goto LAB_00663544;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(*piVar6 + 0x18),uVar7);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  uVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_d4);
  return uVar4;
}



// void LoadingUI__FadeOutBlack (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e21a4

void LoadingUI::FadeOutBlack(int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  UnityEngine.Color::get_black(&uStack_28,0,0);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UnityEngine.Color::_ctor(&uStack_38,0,0,0,0,0);
  FadeAnimationScript::StartFade
            (iVar1,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_38,uStack_34,uStack_30,uStack_2c);
  return;
}



// void LoadingUI__HandleEvent (LoadingUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1e21bc

void LoadingUI::HandleEvent(void)

{
  return;
}



