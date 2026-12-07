// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderProps_UIPropsBoxIcon___ctor (UISliderProps_UIPropsBoxIcon_o* __this, UISliderProps_o* props, const MethodInfo* method);
// RVA 0x91cb4

void UISliderProps.UIPropsBoxIcon::_ctor(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141c768 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    cRam0141c768 = '\x01';
  }
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  UIPanelX::_ctor(param_1);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  puVar1 = PTR_DAT_0127d3a0;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return;
}



// bool UISliderProps_UIPropsBoxIcon__HandleInput (UISliderProps_UIPropsBoxIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x91da4

void UISliderProps.UIPropsBoxIcon::HandleInput
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    return;
  }
  uVar3 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (*(int *)(iVar1 + 0x40) != 0) {
    UIControl::SetParent(*(int *)(iVar1 + 0x40),uVar2,0);
    if (*(int *)(iVar1 + 0x44) != 0) {
      UIControl::SetParent(*(int *)(iVar1 + 0x44),uVar2,0);
      if (*(int *)(iVar1 + 0x48) != 0) {
        UIControl::SetParent(*(int *)(iVar1 + 0x48),uVar2,0);
        if (*(int *)(iVar1 + 0x4c) != 0) {
          UIControl::SetParent(*(int *)(iVar1 + 0x4c),uVar2,0);
          if (*(int *)(iVar1 + 0x54) != 0) {
            UIControl::SetParent(*(int *)(iVar1 + 0x54),uVar2,0);
            if (*(int *)(iVar1 + 0x50) != 0) {
              UIControl::SetParent(*(int *)(iVar1 + 0x50),uVar2,0);
              *(undefined4 *)(iVar1 + 8) = uVar2;
              return;
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0);
  return;
}



// void UISliderProps_UIPropsBoxIcon__SetParentEx (UISliderProps_UIPropsBoxIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x91df8

void UISliderProps.UIPropsBoxIcon::SetParentEx(int param_1,undefined4 param_2)

{
  undefined4 extraout_r3;
  undefined8 uVar1;
  undefined1 auStackY_98 [128];
  
  if (*(int *)(param_1 + 0x40) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x40),param_2,0);
    if (*(int *)(param_1 + 0x44) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x44),param_2,0);
      if (*(int *)(param_1 + 0x48) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x48),param_2,0);
        if (*(int *)(param_1 + 0x4c) != 0) {
          UIControl::SetParent(*(int *)(param_1 + 0x4c),param_2,0);
          if (*(int *)(param_1 + 0x54) != 0) {
            UIControl::SetParent(*(int *)(param_1 + 0x54),param_2,0);
            if (*(int *)(param_1 + 0x50) != 0) {
              UIControl::SetParent(*(int *)(param_1 + 0x50),param_2,0);
              *(undefined4 *)(param_1 + 8) = param_2;
              return;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,extraout_r3,auStackY_98 + 0x90,
                      0x95e5b);
  return;
}



// UnityEngine_Rect_o UISliderProps_UIPropsBoxIcon__get_Rect (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x91e5c

void UISliderProps.UIPropsBoxIcon::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void UISliderProps_UIPropsBoxIcon__set_Rect (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x91e68

void UISliderProps.UIPropsBoxIcon::set_Rect
               (longlong *param_1,longlong *param_2,undefined4 param_3,longlong *param_4,
               longlong *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  longlong *plVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s5;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 extraout_s7;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  longlong *plVar14;
  undefined8 unaff_d10;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  int iStack_318;
  undefined1 ***pppuStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  int iStack_304;
  undefined1 **ppuStack_300;
  undefined4 uStack_2fc;
  longlong *plStack_2f8;
  undefined4 uStack_2f4;
  longlong *plStack_2f0;
  longlong *plStack_2ec;
  undefined4 uStack_2e8;
  longlong *plStack_2e4;
  undefined4 uStack_2e0;
  longlong *plStack_2dc;
  undefined1 *puStack_2d8;
  undefined4 uStack_2d4;
  longlong *plStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c0;
  uint uStack_2bc;
  undefined4 uStack_2b8;
  longlong *plStack_2b4;
  longlong lStack_2b0;
  undefined8 uStack_2a8;
  longlong lStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  longlong *plStack_284;
  undefined4 uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  longlong *plStack_274;
  longlong lStack_270;
  undefined8 uStack_268;
  longlong lStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  longlong *plStack_244;
  longlong lStack_240;
  undefined8 uStack_238;
  longlong lStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  uint uStack_21c;
  undefined4 uStack_218;
  longlong *plStack_214;
  longlong lStack_210;
  undefined8 uStack_208;
  longlong lStack_200;
  undefined8 uStack_1f8;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  longlong lStack_1e0;
  undefined8 uStack_1d8;
  longlong lStack_1d0;
  undefined8 uStack_1c8;
  longlong lStack_1c0;
  undefined8 uStack_1b8;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  longlong lStack_1a0;
  undefined8 uStack_198;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  longlong lStack_170;
  undefined8 uStack_168;
  longlong lStack_160;
  undefined8 uStack_158;
  longlong lStack_150;
  undefined8 uStack_148;
  longlong lStack_140;
  undefined8 uStack_138;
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
  uint uStack_e4;
  undefined4 uStack_e0;
  longlong *plStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  longlong *plStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  longlong *plStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  longlong *plStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  longlong *plStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong *plStack_70;
  undefined4 uStack_6c;
  longlong *plStack_68;
  longlong *plStack_64;
  undefined1 auStack_60 [16];
  
  uVar11 = 0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar14 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  lStack_100 = (ulonglong)uVar12 << 0x20;
  uStack_f8 = CONCAT44(plVar14,uVar13);
  lStack_110 = (ulonglong)uVar12 << 0x20;
  uStack_108 = CONCAT44(plVar14,uVar13);
  lStack_120 = (ulonglong)uVar12 << 0x20;
  uStack_118 = CONCAT44(plVar14,uVar13);
  lStack_130 = (ulonglong)uVar12 << 0x20;
  uStack_128 = CONCAT44(plVar14,uVar13);
  lStack_140 = (ulonglong)uVar12 << 0x20;
  uStack_138 = CONCAT44(plVar14,uVar13);
  lStack_150 = (ulonglong)uVar12 << 0x20;
  uStack_148 = CONCAT44(plVar14,uVar13);
  lStack_160 = (ulonglong)uVar12 << 0x20;
  uStack_158 = CONCAT44(plVar14,uVar13);
  lStack_170 = (ulonglong)uVar12 << 0x20;
  uStack_168 = CONCAT44(plVar14,uVar13);
  lStack_180 = (ulonglong)uVar12 << 0x20;
  uStack_178 = CONCAT44(plVar14,uVar13);
  lStack_190 = (ulonglong)uVar12 << 0x20;
  uStack_188 = CONCAT44(plVar14,uVar13);
  lStack_1a0 = (ulonglong)uVar12 << 0x20;
  uStack_198 = CONCAT44(plVar14,uVar13);
  uStack_74 = 0;
  uStack_8c = 0;
  uStack_a4 = 0;
  uStack_bc = 0;
  uStack_d4 = 0;
  uStack_ec = 0;
  lStack_1b0 = (ulonglong)uVar12 << 0x20;
  uStack_1a8 = CONCAT44(plVar14,uVar13);
  plStack_64 = param_5;
  uStack_78 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  uStack_f0 = 0;
  plStack_2d0 = param_5;
  uStack_2cc = 0;
  uStack_e4 = uVar12;
  uStack_e0 = uVar13;
  plStack_dc = plVar14;
  uStack_cc = uVar12;
  uStack_c8 = uVar13;
  plStack_c4 = plVar14;
  uStack_b4 = uVar12;
  uStack_b0 = uVar13;
  plStack_ac = plVar14;
  uStack_9c = uVar12;
  uStack_98 = uVar13;
  plStack_94 = plVar14;
  uStack_84 = uVar12;
  uStack_80 = uVar13;
  plStack_7c = plVar14;
  plStack_70 = param_2;
  uStack_6c = param_3;
  plStack_68 = param_4;
  UIControl::set_Rect(param_1,param_2);
  plVar3 = param_1;
  uVar5 = 0;
  if ((int)param_1[8] != 0) {
    plStack_2d0 = param_5;
    uStack_2cc = 0;
    UIImage::set_Rect((int)param_1[8],param_2,param_3,param_4);
    param_5 = param_1;
    if ((int)param_1[8] != 0) {
      uVar15 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      uVar21 = CONCAT44(uVar15,(int)param_1[0xc]);
      UIImage::get_Rect(&lStack_1c0,(int)param_1[8],0);
      lStack_100 = lStack_1c0;
      uStack_f8 = uStack_1b8;
      uVar2 = UnityEngine.Rect::get_x(&lStack_100,0);
      uVar5 = uVar2;
      param_2 = &lStack_1c0;
      if ((int)param_1[8] != 0) {
        UIImage::get_Rect(&lStack_1d0,(int)param_1[8],0);
        lStack_110 = lStack_1d0;
        uStack_108 = uStack_1c8;
        plVar3 = (longlong *)UnityEngine.Rect::get_width(&lStack_110,0);
        param_2 = &lStack_1d0;
        if ((int)param_1[8] != 0) {
          UIImage::get_Rect(&lStack_1e0,(int)param_1[8],0);
          lStack_120 = lStack_1e0;
          uStack_118 = uStack_1d8;
          uVar4 = UnityEngine.Rect::get_y(&lStack_120,0);
          param_2 = &lStack_1e0;
          if ((int)param_1[8] != 0) {
            uVar19 = CONCAT44(plVar3,plVar3);
            plVar3 = &lStack_1f0;
            UIImage::get_Rect(plVar3,(int)param_1[8],0);
            lStack_130 = lStack_1f0;
            uStack_128 = uStack_1e8;
            uVar5 = UnityEngine.Rect::get_height(&lStack_130,0);
            uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
            uVar20 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
            uVar19 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar19,2);
            uVar20 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar20,2);
            UnityEngine.Vector2::_ctor(&uStack_78,(int)uVar19,(int)uVar20,0);
            uVar5 = UnityEngine.Rect::get_x(&plStack_70,0);
            if (*(int *)((int)param_1 + 0x3c) != 0) {
              uVar16 = *(undefined4 *)(*(int *)((int)param_1 + 0x3c) + 0x78);
              uVar19 = UnityEngine.Rect::get_y(&plStack_70,0);
              iVar7 = (int)((ulonglong)uVar19 >> 0x20);
              param_2 = (longlong *)uVar19;
              iVar6 = *(int *)((int)param_1 + 0x3c);
              if (iVar6 != 0) {
                iVar7 = *(int *)((int)param_1 + 0x44);
              }
              if (iVar6 != 0 && iVar7 != 0) {
                uVar17 = *(undefined4 *)(iVar6 + 0x7c);
                param_3 = 0;
                UIClickButton::get_Rect(&lStack_200,iVar7,0);
                lStack_140 = lStack_200;
                uStack_138 = uStack_1f8;
                plVar3 = (longlong *)UnityEngine.Rect::get_width(&lStack_140,0);
                if (*(int *)((int)param_1 + 0x44) != 0) {
                  UIClickButton::get_Rect(&lStack_210,*(int *)((int)param_1 + 0x44),0);
                  uVar20 = FloatVectorAdd(CONCAT44(param_2,param_2),CONCAT44(uVar2,uVar17),2);
                  uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(uVar4,uVar16),2);
                  lStack_150 = lStack_210;
                  uStack_148 = uStack_208;
                  plStack_2d0 = (longlong *)UnityEngine.Rect::get_height(&lStack_150,0);
                  uStack_2cc = 0;
                  UnityEngine.Rect::_ctor(&uStack_88,(int)uVar19,(int)uVar20,plVar3);
                  uVar5 = UnityEngine.Rect::get_x(&uStack_88,0);
                  uVar2 = UnityEngine.Rect::get_width(&uStack_88,0);
                  uVar4 = UnityEngine.Rect::get_y(&uStack_88,0);
                  uVar16 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar19 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
                  uVar20 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
                  uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar19,2);
                  uVar20 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar20,2);
                  UnityEngine.Vector2::_ctor(&uStack_90,(int)uVar19,(int)uVar20,0);
                  uVar19 = FloatVectorSub(CONCAT44(extraout_s3,uStack_90),
                                          CONCAT44(extraout_s1,uStack_78),2,0x20);
                  uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                  uVar20 = FloatVectorAdd(CONCAT44(extraout_s1,uStack_78),uVar19,2);
                  uStack_90 = (undefined4)uVar20;
                  uVar19 = FloatVectorSub(CONCAT44(extraout_s3,uStack_8c),
                                          CONCAT44(extraout_s1,uStack_74),2,0x20);
                  uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                  uVar19 = FloatVectorAdd(CONCAT44(extraout_s1,uStack_74),uVar19,2);
                  uStack_8c = (undefined4)uVar19;
                  iVar7 = *(int *)((int)param_1 + 0x44);
                  uVar5 = UnityEngine.Rect::get_width(uStack_8c,&uStack_88,0);
                  uVar19 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                  uVar9 = CONCAT44(param_2,uStack_8c);
                  uVar19 = FloatVectorSub(uVar20,uVar19,2,0x20);
                  uVar5 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar20 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                  plVar3 = (longlong *)uVar19;
                  uVar19 = FloatVectorSub(uVar9,uVar20,2,0x20);
                  param_2 = (longlong *)UnityEngine.Rect::get_width(&uStack_88,0);
                  param_4 = (longlong *)UnityEngine.Rect::get_height(&uStack_88,0);
                  uStack_2cc = 0;
                  plStack_2d0 = param_4;
                  uStack_220 = uVar11;
                  uStack_21c = uVar12;
                  uStack_218 = uVar13;
                  plStack_214 = plVar14;
                  UnityEngine.Rect::_ctor(&uStack_220,plVar3,(int)uVar19,param_2);
                  uVar5 = 0;
                  if (iVar7 != 0) {
                    plStack_2d0 = plStack_214;
                    UINumericButton::set_Rect(iVar7,uStack_220,uStack_21c,uStack_218);
                    uVar5 = UnityEngine.Rect::get_x(&plStack_70,0);
                    if (*(int *)((int)param_1 + 0x3c) != 0) {
                      uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x3c) + 0x70);
                      uVar20 = UnityEngine.Rect::get_y(&plStack_70,0);
                      iVar7 = (int)((ulonglong)uVar20 >> 0x20);
                      param_2 = (longlong *)uVar20;
                      iVar6 = *(int *)((int)param_1 + 0x3c);
                      if (iVar6 != 0) {
                        iVar7 = (int)param_1[9];
                      }
                      if (iVar6 != 0 && iVar7 != 0) {
                        uVar4 = *(undefined4 *)(iVar6 + 0x74);
                        param_3 = 0;
                        UIImage::get_Rect(&lStack_230,iVar7,0);
                        lStack_160 = lStack_230;
                        uStack_158 = uStack_228;
                        plVar3 = (longlong *)UnityEngine.Rect::get_width(&lStack_160,0);
                        if ((int)param_1[9] != 0) {
                          UIImage::get_Rect(&lStack_240,(int)param_1[9],0);
                          uVar20 = FloatVectorAdd(CONCAT44(param_2,param_2),
                                                  CONCAT44(0x3f000000,uVar4),2);
                          uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                  CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar2),2
                                                 );
                          lStack_170 = lStack_240;
                          uStack_168 = uStack_238;
                          plStack_2d0 = (longlong *)UnityEngine.Rect::get_height(&lStack_170,0);
                          uStack_2cc = 0;
                          UnityEngine.Rect::_ctor(&uStack_a0,(int)uVar19,(int)uVar20,plVar3);
                          uVar5 = UnityEngine.Rect::get_x(&uStack_a0,0);
                          uVar2 = UnityEngine.Rect::get_width(&uStack_a0,0);
                          uVar4 = UnityEngine.Rect::get_y(&uStack_a0,0);
                          uVar16 = UnityEngine.Rect::get_height(&uStack_a0,0);
                          uVar19 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
                          uVar20 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20
                                                  );
                          uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar19,2);
                          uVar20 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar20,2);
                          UnityEngine.Vector2::_ctor(&uStack_a8,(int)uVar19,(int)uVar20,0);
                          uVar19 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_a8),
                                                  CONCAT44(extraout_s1_00,uStack_78),2,0x20);
                          uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                          uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_00,uStack_78),uVar19,2);
                          uStack_a8 = (undefined4)uVar20;
                          uVar19 = FloatVectorSub(CONCAT44(extraout_s3_00,uStack_a4),
                                                  CONCAT44(extraout_s1_00,uStack_74),2,0x20);
                          uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                          uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_00,uStack_74),uVar19,2);
                          uStack_a4 = (undefined4)uVar19;
                          plVar8 = *(longlong **)(param_1 + 9);
                          uVar5 = UnityEngine.Rect::get_width(uStack_a4,&uStack_a0,0);
                          uVar19 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                          uVar9 = CONCAT44(param_2,uStack_a4);
                          uVar19 = FloatVectorSub(uVar20,uVar19,2,0x20);
                          uVar5 = UnityEngine.Rect::get_height(&uStack_a0,0);
                          uVar20 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
                          plVar3 = (longlong *)uVar19;
                          uVar19 = FloatVectorSub(uVar9,uVar20,2,0x20);
                          uVar5 = UnityEngine.Rect::get_width(&uStack_a0,0);
                          param_4 = (longlong *)UnityEngine.Rect::get_height(&uStack_a0,0);
                          uStack_2cc = 0;
                          plStack_2d0 = param_4;
                          uStack_250 = uVar11;
                          uStack_24c = uVar12;
                          uStack_248 = uVar13;
                          plStack_244 = plVar14;
                          UnityEngine.Rect::_ctor(&uStack_250,plVar3,(int)uVar19,uVar5);
                          param_2 = plVar8;
                          if (plVar8 != (longlong *)0x0) {
                            plStack_2d0 = plStack_244;
                            uStack_2cc = 0;
                            UIImage::set_Rect(plVar8,uStack_250,uStack_24c,uStack_248);
                            uVar5 = UnityEngine.Rect::get_x(&plStack_70,0);
                            if (*(int *)((int)param_1 + 0x3c) != 0) {
                              uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x3c) + 0x70);
                              uVar20 = UnityEngine.Rect::get_y(&plStack_70,0);
                              iVar7 = (int)((ulonglong)uVar20 >> 0x20);
                              plVar8 = (longlong *)uVar20;
                              iVar6 = *(int *)((int)param_1 + 0x3c);
                              if (iVar6 != 0) {
                                iVar7 = *(int *)((int)param_1 + 0x4c);
                              }
                              param_2 = plVar8;
                              if (iVar6 != 0 && iVar7 != 0) {
                                uVar4 = *(undefined4 *)(iVar6 + 0x74);
                                param_3 = 0;
                                UIImage::get_Rect(&lStack_260,iVar7,0);
                                lStack_180 = lStack_260;
                                uStack_178 = uStack_258;
                                plVar3 = (longlong *)UnityEngine.Rect::get_width(&lStack_180,0);
                                if (*(int *)((int)param_1 + 0x4c) != 0) {
                                  UIImage::get_Rect(&lStack_270,*(int *)((int)param_1 + 0x4c),0);
                                  uVar20 = FloatVectorAdd(CONCAT44(plVar8,plVar8),
                                                          CONCAT44(0x3f000000,uVar4),2);
                                  uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                          CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                                                                   uVar2),2);
                                  lStack_190 = lStack_270;
                                  uStack_188 = uStack_268;
                                  plStack_2d0 = (longlong *)
                                                UnityEngine.Rect::get_height(&lStack_190,0);
                                  uStack_2cc = 0;
                                  UnityEngine.Rect::_ctor(&uStack_b8,(int)uVar19,(int)uVar20,plVar3)
                                  ;
                                  uVar5 = UnityEngine.Rect::get_x(&uStack_b8,0);
                                  uVar2 = UnityEngine.Rect::get_width(&uStack_b8,0);
                                  uVar4 = UnityEngine.Rect::get_y(&uStack_b8,0);
                                  uVar16 = UnityEngine.Rect::get_height(&uStack_b8,0);
                                  uVar19 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,
                                                           2,0x20);
                                  uVar20 = FloatVectorMult(CONCAT44(uVar16,uVar16),
                                                           0x3f0000003f000000,2,0x20);
                                  uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar19,2);
                                  uVar20 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar20,2);
                                  UnityEngine.Vector2::_ctor(&uStack_c0,(int)uVar19,(int)uVar20,0);
                                  uVar19 = FloatVectorSub(CONCAT44(extraout_s3_01,uStack_c0),
                                                          CONCAT44(extraout_s1_01,uStack_78),2,0x20)
                                  ;
                                  uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                                  uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_01,uStack_78),uVar19,
                                                          2);
                                  uStack_c0 = (undefined4)uVar20;
                                  uVar19 = FloatVectorSub(CONCAT44(extraout_s3_01,uStack_bc),
                                                          CONCAT44(extraout_s1_01,uStack_74),2,0x20)
                                  ;
                                  uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                                  uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_01,uStack_74),uVar19,
                                                          2);
                                  uStack_bc = (undefined4)uVar19;
                                  param_2 = *(longlong **)((int)param_1 + 0x4c);
                                  uVar5 = UnityEngine.Rect::get_width(uStack_bc,&uStack_b8,0);
                                  uVar19 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,
                                                           2,0x20);
                                  uVar9 = CONCAT44(plVar8,uStack_bc);
                                  uVar19 = FloatVectorSub(uVar20,uVar19,2,0x20);
                                  uVar5 = UnityEngine.Rect::get_height(&uStack_b8,0);
                                  uVar20 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,
                                                           2,0x20);
                                  plVar3 = (longlong *)uVar19;
                                  uVar19 = FloatVectorSub(uVar9,uVar20,2,0x20);
                                  uVar5 = UnityEngine.Rect::get_width(&uStack_b8,0);
                                  param_4 = (longlong *)UnityEngine.Rect::get_height(&uStack_b8,0);
                                  uStack_2cc = 0;
                                  plStack_2d0 = param_4;
                                  uStack_280 = uVar11;
                                  uStack_27c = uVar12;
                                  uStack_278 = uVar13;
                                  plStack_274 = plVar14;
                                  UnityEngine.Rect::_ctor(&uStack_280,plVar3,(int)uVar19,uVar5);
                                  if (param_2 != (longlong *)0x0) {
                                    plStack_2d0 = plStack_274;
                                    uStack_2cc = 0;
                                    UIImage::set_Rect(param_2,uStack_280,uStack_27c,uStack_278);
                                    plVar3 = (longlong *)UnityEngine.Rect::get_x(&plStack_70,0);
                                    if (*(int *)((int)param_1 + 0x3c) != 0) {
                                      uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
                                      uVar4 = *(undefined4 *)(*(int *)((int)param_1 + 0x3c) + 0x80);
                                      uVar5 = 0;
                                      uVar2 = UnityEngine.Rect::get_y(&plStack_70,0);
                                      iVar7 = *(int *)((int)param_1 + 0x3c);
                                      if (iVar7 != 0) {
                                        uVar20 = FixedToFP(CONCAT44(extraout_s3_02,
                                                                    *(undefined4 *)(iVar7 + 0x68)),0
                                                           ,0,0,0x20);
                                        uVar10 = FloatVectorAdd(CONCAT44(plVar3,plVar3),
                                                                CONCAT44(uVar16,uVar4),2);
                                        uVar9 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                                               CONCAT44(extraout_s5,
                                                                        *(undefined4 *)
                                                                         (iVar7 + 0x84)),2);
                                        uStack_2cc = 0;
                                        uVar19 = FixedToFP(CONCAT44(extraout_s1_02,
                                                                    *(undefined4 *)(iVar7 + 0x6c)),0
                                                           ,0,0,0x20);
                                        plStack_2d0 = (longlong *)uVar19;
                                        UnityEngine.Rect::_ctor
                                                  (plStack_2d0,&uStack_d0,(int)uVar10,(int)uVar9,
                                                   (int)uVar20);
                                        iVar7 = *(int *)((int)param_1 + 0x3c);
                                        if (iVar7 != 0) {
                                          uVar18 = *(undefined4 *)(iVar7 + 0x68);
                                          uVar17 = *(undefined4 *)(iVar7 + 0x6c);
                                          param_3 = 0;
                                          uVar5 = UnityEngine.Rect::get_x(&uStack_d0,0);
                                          uVar2 = UnityEngine.Rect::get_width(&uStack_d0,0);
                                          param_2 = (longlong *)
                                                    UnityEngine.Rect::get_y(&uStack_d0,0);
                                          uVar4 = UnityEngine.Rect::get_height(&uStack_d0,0);
                                          uVar19 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                                                                   0x3f0000003f000000,2,0x20);
                                          uVar20 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                                                   0x3f0000003f000000,2,0x20);
                                          uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar19,2);
                                          uVar20 = FloatVectorAdd(CONCAT44(param_2,param_2),uVar20,2
                                                                 );
                                          UnityEngine.Vector2::_ctor
                                                    (&uStack_d8,(int)uVar19,(int)uVar20,0);
                                          uVar9 = FixedToFP(CONCAT44(uVar16,uVar17),0,0,0,0x20);
                                          uVar19 = FixedToFP(CONCAT44(plVar8,uVar18),0,0,0,0x20);
                                          uVar20 = FloatVectorSub(CONCAT44(extraout_s3_03,uStack_d8)
                                                                  ,CONCAT44(extraout_s1_03,uStack_78
                                                                           ),2,0x20);
                                          uVar9 = FloatVectorMult(uVar21,uVar9,2,0x20);
                                          uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                                          uVar20 = FloatVectorMult(uVar21,uVar20,2,0x20);
                                          uVar19 = FPToFixed(uVar19,0,0,3,0x20);
                                          uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_03,uStack_78)
                                                                  ,uVar20,2);
                                          uVar10 = FPToFixed(uVar9,0,0,3,0x20);
                                          uVar9 = FixedToFP(uVar19,0,0,0,0x20);
                                          uStack_d8 = (undefined4)uVar20;
                                          uVar23 = FloatVectorSub(CONCAT44(extraout_s1_03,uStack_d4)
                                                                  ,CONCAT44(extraout_s7,uStack_74),2
                                                                  ,0x20);
                                          uVar19 = FixedToFP(uVar10,0,0,0,0x20);
                                          uVar22 = FloatVectorMult(uVar9,0x3f0000003f000000,2,0x20);
                                          uVar10 = FloatVectorMult(uVar21,uVar23,2,0x20);
                                          uVar23 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20)
                                          ;
                                          uVar20 = FloatVectorSub(uVar20,uVar22,2,0x20);
                                          uVar10 = FloatVectorAdd(CONCAT44(extraout_s7,uStack_74),
                                                                  uVar10,2);
                                          uVar22 = FloatVectorSub(uVar10,uVar23,2,0x20);
                                          uStack_d4 = (undefined4)uVar10;
                                          plVar3 = *(longlong **)((int)param_1 + 0x54);
                                          uStack_2cc = 0;
                                          plStack_2d0 = (longlong *)uVar19;
                                          uStack_290 = uVar11;
                                          uStack_28c = uVar12;
                                          uStack_288 = uVar13;
                                          plStack_284 = plVar14;
                                          UnityEngine.Rect::_ctor
                                                    (plStack_2d0,&uStack_290,(int)uVar20,(int)uVar22
                                                     ,(int)uVar9);
                                          plVar8 = plStack_284;
                                          if (plVar3 != (longlong *)0x0) {
                                            plStack_2d0 = plStack_284;
                                            uStack_2cc = 0;
                                            FrUIText::set_Rect(plVar3,uStack_290,uStack_28c,
                                                               uStack_288);
                                            uVar5 = UnityEngine.Rect::get_x(&plStack_70,0);
                                            param_4 = plVar8;
                                            if (*(int *)((int)param_1 + 0x3c) != 0) {
                                              uVar2 = *(undefined4 *)
                                                       (*(int *)((int)param_1 + 0x3c) + 0x88);
                                              uVar19 = UnityEngine.Rect::get_y(&plStack_70,0);
                                              iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                              param_2 = (longlong *)uVar19;
                                              iVar6 = *(int *)((int)param_1 + 0x3c);
                                              if (iVar6 != 0) {
                                                iVar7 = (int)param_1[10];
                                              }
                                              if (iVar6 != 0 && iVar7 != 0) {
                                                uVar4 = *(undefined4 *)(iVar6 + 0x8c);
                                                param_3 = 0;
                                                UIImage::get_Rect(&lStack_2a0,iVar7,0);
                                                lStack_1a0 = lStack_2a0;
                                                uStack_198 = uStack_298;
                                                plVar3 = (longlong *)
                                                         UnityEngine.Rect::get_width(&lStack_1a0,0);
                                                if ((int)param_1[10] != 0) {
                                                  UIImage::get_Rect(&lStack_2b0,(int)param_1[10],0);
                                                  uVar20 = FloatVectorAdd(CONCAT44(param_2,param_2),
                                                                          CONCAT44(0x3f000000,uVar4)
                                                                          ,2);
                                                  uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                                          CONCAT44(uVar16,uVar2),2);
                                                  lStack_1b0 = lStack_2b0;
                                                  uStack_1a8 = uStack_2a8;
                                                  plStack_2d0 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&lStack_1b0,0);
                                                  uStack_2cc = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_e8,(int)uVar19,(int)uVar20,
                                                             plVar3);
                                                  uVar5 = UnityEngine.Rect::get_x(&uStack_e8,0);
                                                  uVar2 = UnityEngine.Rect::get_width(&uStack_e8,0);
                                                  uVar4 = UnityEngine.Rect::get_y(&uStack_e8,0);
                                                  uVar16 = UnityEngine.Rect::get_height
                                                                     (&uStack_e8,0);
                                                  uVar19 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  uVar20 = FloatVectorMult(CONCAT44(uVar16,uVar16),
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                                          uVar19,2);
                                                  uVar20 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                                                          uVar20,2);
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_f0,(int)uVar19,(int)uVar20,0);
                                                  uVar19 = FloatVectorSub(CONCAT44(extraout_s3_04,
                                                                                   uStack_f0),
                                                                          CONCAT44(extraout_s1_04,
                                                                                   uStack_78),2,0x20
                                                                         );
                                                  uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
                                                  uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_04,
                                                                                   uStack_78),uVar19
                                                                          ,2);
                                                  uStack_f0 = (undefined4)uVar19;
                                                  uVar20 = FloatVectorSub(CONCAT44(extraout_s3_04,
                                                                                   uStack_ec),
                                                                          CONCAT44(extraout_s1_04,
                                                                                   uStack_74),2,0x20
                                                                         );
                                                  uVar21 = FloatVectorMult(uVar21,uVar20,2,0x20);
                                                  uVar21 = FloatVectorAdd(CONCAT44(extraout_s1_04,
                                                                                   uStack_74),uVar21
                                                                          ,2);
                                                  uStack_ec = (undefined4)uVar21;
                                                  lVar1 = param_1[10];
                                                  uVar5 = UnityEngine.Rect::get_width
                                                                    (uStack_ec,&uStack_e8,0);
                                                  uVar20 = FloatVectorMult(CONCAT44(uVar5,uVar5),
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  uVar21 = CONCAT44(uVar15,uStack_ec);
                                                  uVar19 = FloatVectorSub(uVar19,uVar20,2,0x20);
                                                  uVar5 = UnityEngine.Rect::get_height(&uStack_e8,0)
                                                  ;
                                                  uVar20 = FloatVectorMult(CONCAT44(uVar5,uVar5),
                                                                           0x3f0000003f000000,2,0x20
                                                                          );
                                                  param_2 = (longlong *)uVar19;
                                                  uVar21 = FloatVectorSub(uVar21,uVar20,2,0x20);
                                                  uVar5 = UnityEngine.Rect::get_width(&uStack_e8,0);
                                                  param_4 = (longlong *)
                                                            UnityEngine.Rect::get_height
                                                                      (&uStack_e8,0);
                                                  uStack_2cc = 0;
                                                  plStack_2d0 = param_4;
                                                  uStack_2c0 = uVar11;
                                                  uStack_2bc = uVar12;
                                                  uStack_2b8 = uVar13;
                                                  plStack_2b4 = plVar14;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_2c0,param_2,(int)uVar21,uVar5);
                                                  plVar3 = (longlong *)0x0;
                                                  if ((int)lVar1 != 0) {
                                                    plStack_2d0 = plStack_2b4;
                                                    uStack_2cc = 0;
                                                    UIImage::set_Rect((int)lVar1,uStack_2c0,
                                                                      uStack_2bc,uStack_2b8);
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
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar21 = func_0x00e899f0();
  plVar14 = plStack_2d0;
  uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iVar7 = (int)uVar21;
  uStack_2d4 = 0x9684f;
  plStack_2f0 = param_5;
  plStack_2ec = param_4;
  uStack_2e8 = param_3;
  plStack_2e4 = plVar3;
  uStack_2e0 = uVar5;
  plStack_2dc = param_2;
  puStack_2d8 = auStack_60 + 0x58;
  if (*(int *)(iVar7 + 0x40) != 0) {
    plStack_2f8 = plStack_2d0;
    uStack_2f4 = 0;
    UIControlVisible::SetClip(*(int *)(iVar7 + 0x40),uVar11,extraout_r2,extraout_r3);
    if (*(int *)(iVar7 + 0x44) != 0) {
      plStack_2f8 = plVar14;
      UINumericButton::SetClip(*(int *)(iVar7 + 0x44),uVar11,extraout_r2,extraout_r3);
      if (*(int *)(iVar7 + 0x48) != 0) {
        plStack_2f8 = plVar14;
        uStack_2f4 = 0;
        UIControlVisible::SetClip(*(int *)(iVar7 + 0x48),uVar11,extraout_r2,extraout_r3);
        if (*(int *)(iVar7 + 0x4c) != 0) {
          plStack_2f8 = plVar14;
          uStack_2f4 = 0;
          UIControlVisible::SetClip(*(int *)(iVar7 + 0x4c),uVar11,extraout_r2,extraout_r3);
          if (*(int *)(iVar7 + 0x54) != 0) {
            plStack_2f8 = plVar14;
            uStack_2f4 = 0;
            UIControlVisible::SetClip(*(int *)(iVar7 + 0x54),uVar11,extraout_r2,extraout_r3);
            if (*(int *)(iVar7 + 0x50) != 0) {
              plStack_2f8 = plVar14;
              uStack_2f4 = 0;
              UIControlVisible::SetClip(*(int *)(iVar7 + 0x50),uVar11,extraout_r2,extraout_r3);
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_2fc = 0x968ed;
  iStack_304 = iVar7;
  ppuStack_300 = &puStack_2d8;
  if (*(int *)(iVar6 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_30c,5);
    (*(code *)*puStack_308)(uStack_30c);
    if (*(int *)(iVar6 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_30c,5);
      (*(code *)*puStack_308)(uStack_30c);
      if (*(int *)(iVar6 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_30c,5);
        (*(code *)*puStack_308)(uStack_30c);
        if (*(int *)(iVar6 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_30c,5);
          (*(code *)*puStack_308)(uStack_30c);
          if (*(int *)(iVar6 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_30c,5);
            (*(code *)*puStack_308)(uStack_30c);
            if (*(int *)(iVar6 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_30c,5);
              (*(code *)*puStack_308)(uStack_30c);
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_310 = 0x96977;
  iStack_318 = iVar6;
  pppuStack_314 = &ppuStack_300;
  UIPanelX::Destory();
  if (*(int *)(iVar7 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (*(int *)(iVar7 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (*(int *)(iVar7 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (*(int *)(iVar7 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (*(int *)(iVar7 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  if (*(int *)(iVar7 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_320,7);
    (*(code *)*puStack_31c)(uStack_320);
  }
  return;
}



// void UISliderProps_UIPropsBoxIcon__SetClip (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x92850

void UISliderProps.UIPropsBoxIcon::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    uStack_28 = param_5;
    iStack_24 = 0;
    UIControlVisible::SetClip(*(int *)(param_1 + 0x40),param_2,param_3,param_4);
    if (*(int *)(param_1 + 0x44) != 0) {
      uStack_28 = param_5;
      UINumericButton::SetClip(*(int *)(param_1 + 0x44),param_2,param_3,param_4);
      if (*(int *)(param_1 + 0x48) != 0) {
        uStack_28 = param_5;
        iStack_24 = 0;
        UIControlVisible::SetClip(*(int *)(param_1 + 0x48),param_2,param_3,param_4);
        if (*(int *)(param_1 + 0x4c) != 0) {
          uStack_28 = param_5;
          iStack_24 = 0;
          UIControlVisible::SetClip(*(int *)(param_1 + 0x4c),param_2,param_3,param_4);
          if (*(int *)(param_1 + 0x54) != 0) {
            uStack_28 = param_5;
            iStack_24 = 0;
            UIControlVisible::SetClip(*(int *)(param_1 + 0x54),param_2,param_3,param_4);
            if (*(int *)(param_1 + 0x50) != 0) {
              uStack_28 = param_5;
              iStack_24 = 0;
              UIControlVisible::SetClip(*(int *)(param_1 + 0x50),param_2,param_3,param_4);
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0x968ed;
  iStack_34 = param_1;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    if (*(int *)(iVar1 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_3c,5);
      (*(code *)*puStack_38)(uStack_3c);
      if (*(int *)(iVar1 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_3c,5);
        (*(code *)*puStack_38)(uStack_3c);
        if (*(int *)(iVar1 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_3c,5);
          (*(code *)*puStack_38)(uStack_3c);
          if (*(int *)(iVar1 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_3c,5);
            (*(code *)*puStack_38)(uStack_3c);
            if (*(int *)(iVar1 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_3c,5);
              (*(code *)*puStack_38)(uStack_3c);
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_40 = 0x96977;
  iStack_48 = iVar1;
  ppiStack_44 = &piStack_30;
  UIPanelX::Destory();
  if (*(int *)(iVar2 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (*(int *)(iVar2 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (*(int *)(iVar2 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (*(int *)(iVar2 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (*(int *)(iVar2 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  return;
}



// void UISliderProps_UIPropsBoxIcon__Draw (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x928ec

void UISliderProps.UIPropsBoxIcon::Draw(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      if (*(int *)(param_1 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*uStack_10)(uStack_14);
        if (*(int *)(param_1 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_14,5);
          (*(code *)*uStack_10)(uStack_14);
          if (*(int *)(param_1 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_14,5);
            (*(code *)*uStack_10)(uStack_14);
            if (*(int *)(param_1 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_14,5);
              (*(code *)*uStack_10)(uStack_14);
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x96977;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory();
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UISliderProps_UIPropsBoxIcon__Destory (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x92978

void UISliderProps.UIPropsBoxIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderProps_UIPropsBoxIcon__SetSize (UISliderProps_UIPropsBoxIcon_o* __this, float factor, const MethodInfo* method);
// RVA 0x92a00

void UISliderProps.UIPropsBoxIcon::SetSize(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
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
  
  iVar3 = *(int *)(param_1 + 0x3c);
  if (iVar3 != 0) {
    uVar6 = CONCAT44(param_2,param_2);
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(iVar3 + 0x58)),0,0,0,
                      0x20);
    iVar5 = *(int *)(param_1 + 0x40);
    uVar8 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),*(undefined4 *)(iVar3 + 0x5c)),0,0,0,
                      0x20);
    uStack_24 = 0;
    uStack_28 = 0;
    uVar7 = FloatVectorMult(uVar7,uVar6,2,0x20);
    uVar8 = FloatVectorMult(uVar8,uVar6,2,0x20);
    UnityEngine.Vector2::_ctor(&uStack_28,(int)uVar7,(int)uVar8,0);
    if (iVar5 != 0) {
      UIImage::SetSize(iVar5,uStack_28,uStack_24,0);
      iVar3 = *(int *)(param_1 + 0x3c);
      if (iVar3 != 0) {
        uVar7 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x90)),0,0,0,0x20);
        iVar5 = *(int *)(param_1 + 0x44);
        uVar8 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x94)),0,0,0,0x20);
        uStack_2c = 0;
        uStack_30 = 0;
        uVar7 = FloatVectorMult(uVar7,uVar6,2,0x20);
        uVar8 = FloatVectorMult(uVar8,uVar6,2,0x20);
        UnityEngine.Vector2::_ctor(&uStack_30,(int)uVar7,(int)uVar8,0);
        if (iVar5 != 0) {
          UINumericButton::SetAllSize(iVar5,uStack_30,uStack_2c,param_2);
          iVar3 = *(int *)(param_1 + 0x3c);
          if (iVar3 != 0) {
            uVar7 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x60)),0,0,0,0x20);
            iVar5 = *(int *)(param_1 + 0x48);
            uVar8 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 100)),0,0,0,0x20);
            uStack_34 = 0;
            uStack_38 = 0;
            uVar7 = FloatVectorMult(uVar7,uVar6,2,0x20);
            uVar8 = FloatVectorMult(uVar8,uVar6,2,0x20);
            UnityEngine.Vector2::_ctor(&uStack_38,(int)uVar7,(int)uVar8,0);
            if (iVar5 != 0) {
              UIImage::SetSize(iVar5,uStack_38,uStack_34,0);
              iVar3 = *(int *)(param_1 + 0x3c);
              if (iVar3 != 0) {
                uVar7 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x60)),0,0,0,0x20)
                ;
                iVar5 = *(int *)(param_1 + 0x4c);
                uVar8 = FixedToFP(CONCAT44(extraout_s3_01,*(undefined4 *)(iVar3 + 100)),0,0,0,0x20);
                uStack_3c = 0;
                uStack_40 = 0;
                uVar7 = FloatVectorMult(uVar7,uVar6,2,0x20);
                uVar8 = FloatVectorMult(uVar8,uVar6,2,0x20);
                UnityEngine.Vector2::_ctor(&uStack_40,(int)uVar7,(int)uVar8,0);
                if (iVar5 != 0) {
                  iVar3 = UIImage::SetSize(iVar5,uStack_40,uStack_3c,0);
                  iVar5 = *(int *)(param_1 + 0x3c);
                  if (iVar5 != 0) {
                    iVar3 = *(int *)(param_1 + 0x54);
                  }
                  if (iVar5 != 0 && iVar3 != 0) {
                    uVar7 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x68)),0,0,0,
                                      0x20);
                    uVar7 = FloatVectorMult(uVar7,uVar6,2,0x20);
                    uVar7 = FPToFixed(uVar7,0,0,3,0x20);
                    uVar7 = FixedToFP(uVar7,0,0,0,0x20);
                    FrUIText::SetWidth(iVar3,(int)uVar7,0);
                    if (*(int *)(param_1 + 0x54) != 0) {
                      FrUIText::SetSize(*(int *)(param_1 + 0x54),param_2,0,0);
                      uVar7 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x58)),0,0
                                        ,0,0x20);
                      iVar3 = *(int *)(param_1 + 0x50);
                      uVar8 = FixedToFP(CONCAT44(extraout_s3_02,*(undefined4 *)(param_1 + 0x5c)),0,0
                                        ,0,0x20);
                      uStack_44 = 0;
                      uStack_48 = 0;
                      uVar7 = FloatVectorMult(uVar7,uVar6,2,0x20);
                      uVar8 = FloatVectorMult(uVar8,uVar6,2,0x20);
                      UnityEngine.Vector2::_ctor(&uStack_48,(int)uVar7,(int)uVar8,0);
                      if (iVar3 != 0) {
                        UIImage::SetSize(iVar3,uStack_48,uStack_44,0);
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
  iVar3 = func_0x00e899f0();
  if (cRam0141c76c == '\0') {
    uVar4 = func_0x00e8e7f8(0x47e);
    *(undefined4 *)PTR_DAT_0127d348 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x8000028d);
    *(undefined4 *)PTR_DAT_0127d308 = uVar4;
    cRam0141c76c = '\x01';
  }
  puVar2 = PTR_DAT_0127d348;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d348);
  puVar1 = PTR_DAT_0127d308;
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d308);
  *(undefined4 *)(iVar3 + 0x3c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar3 + 0x40) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(iVar3 + 0x44) = uVar4;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x34) = uVar4;
  UIControl::_ctor(iVar3,0);
  UIControl::set_Visible(iVar3,0,0);
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}



