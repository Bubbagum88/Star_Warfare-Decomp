// NavigationBarUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NavigationBarUI___ctor (NavigationBarUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1cfd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::_ctor(NavigationBarUI *__this,UIStateManager *stateMgr,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}



// void NavigationBarUI__Create (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1cfd94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Create(NavigationBarUI *__this,void *method)

{
  undefined4 *puVar1;
  UnityEngine_Color pressedColor;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  UnitUI *pUVar10;
  UIImage *pUVar11;
  int iVar12;
  undefined4 extraout_r0;
  UITextButton *pUVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  System_String *pSVar16;
  FrUIText *extraout_r0_00;
  UISpriteX *extraout_r0_01;
  UIImage *extraout_r0_02;
  UINumeric *extraout_r0_03;
  undefined4 extraout_r0_04;
  UISpriteX *extraout_r0_05;
  UISpriteX *extraout_r0_06;
  UIImage *extraout_r0_07;
  UINumeric *extraout_r0_08;
  undefined4 extraout_r0_09;
  UIImage *extraout_r0_10;
  UISpriteX *extraout_r0_11;
  FrUIText *extraout_r0_12;
  UINumeric *extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  void **ppvVar17;
  void **ppvVar18;
  UISpriteX *__this_00;
  void **ppvVar19;
  Armor *pAVar20;
  void *__this_01;
  float extraout_r0_16;
  void **extraout_r0_17;
  undefined4 extraout_r0_18;
  void **extraout_r0_19;
  undefined4 extraout_r0_20;
  void **extraout_r0_21;
  void **extraout_r0_22;
  float extraout_r0_23;
  UISpriteX *extraout_r0_24;
  Weapon *pWVar21;
  UISpriteX *extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  FrUIText *extraout_r0_28;
  void *pvVar22;
  UnitUI *pUVar23;
  int iVar24;
  UISliderTag_UITagIcon *__this_02;
  int module;
  void *pvVar25;
  void *extraout_r2;
  int extraout_r2_00;
  void *pvVar26;
  UISpriteX *pUVar27;
  FrUIText *pFVar28;
  int value;
  UINumeric *unaff_r6;
  UINumeric *pUVar29;
  void **method_00;
  UISpriteX *unaff_r8;
  UISpriteX *pUVar30;
  UISpriteX *pUVar31;
  FrUIText *unaff_r10;
  UIImage *unaff_r11;
  void **ppvVar32;
  float extraout_s0;
  float fVar33;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  UnityEngine_Rect UVar34;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_20;
  float width;
  undefined4 extraout_s4;
  float left;
  float left_00;
  float left_01;
  float width_00;
  float left_02;
  float left_03;
  undefined4 extraout_s5;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  undefined4 extraout_s6;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float extraout_s7;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  undefined8 unaff_d10;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined1 auStack_518 [32];
  void *apvStack_4f8 [4];
  float fStack_4e8;
  undefined4 *puStack_4e4;
  UISpriteX *pUStack_4e0;
  FrUIText *pFStack_4dc;
  void **ppvStack_4d8;
  UISpriteX *pUStack_4d4;
  void **ppvStack_4d0;
  void **ppvStack_4cc;
  int ***pppiStack_4c8;
  void *pvStack_4c4;
  undefined1 auStack_488 [32];
  void *pvStack_468;
  void *pvStack_464;
  void *pvStack_460;
  float fStack_45c;
  undefined1 auStack_458 [20];
  void *pvStack_444;
  void *pvStack_440;
  float fStack_43c;
  longlong lStack_438;
  undefined8 uStack_430;
  void *pvStack_428;
  void *pvStack_424;
  void *pvStack_420;
  float fStack_41c;
  void *pvStack_418;
  undefined4 *puStack_414;
  void *pvStack_410;
  void *pvStack_40c;
  UnitUI *pUStack_408;
  UISpriteX *pUStack_404;
  undefined8 uStack_400;
  undefined1 ***pppuStack_3b8;
  int iStack_3b4;
  undefined1 auStack_3a8 [36];
  undefined1 **ppuStack_384;
  float fStack_380;
  float fStack_37c;
  UISpriteX *pUStack_378;
  FrUIText *pFStack_374;
  undefined4 uStack_36c;
  void *pvStack_368;
  System_String *pSStack_364;
  undefined1 auStack_360 [36];
  FrUIText *pFStack_33c;
  UIImage *pUStack_338;
  NavigationBarUI *pNStack_334;
  UISpriteX *pUStack_330;
  UINumeric *pUStack_32c;
  undefined1 *puStack_328;
  undefined4 uStack_324;
  void *pvStack_2f4;
  void *pvStack_2f0;
  UnitUI *pUStack_2ec;
  UISpriteX *pUStack_2e8;
  undefined1 auStack_2e4 [20];
  void *pvStack_2d0;
  UnitUI *pUStack_2cc;
  UISpriteX *pUStack_2c8;
  undefined1 auStack_2c4 [20];
  void *pvStack_2b0;
  UnitUI *pUStack_2ac;
  UISpriteX *pUStack_2a8;
  undefined1 auStack_2a4 [52];
  undefined1 auStack_270 [20];
  void *pvStack_25c;
  UnitUI *pUStack_258;
  UISpriteX *pUStack_254;
  undefined1 auStack_250 [20];
  void *pvStack_23c;
  UnitUI *pUStack_238;
  UISpriteX *pUStack_234;
  float fStack_230;
  void *pvStack_22c;
  void *pvStack_228;
  UnitUI *pUStack_224;
  UISpriteX *pUStack_220;
  undefined1 auStack_21c [20];
  void *pvStack_208;
  UnitUI *pUStack_204;
  UISpriteX *pUStack_200;
  undefined1 auStack_1fc [20];
  void *pvStack_1e8;
  UnitUI *pUStack_1e4;
  UISpriteX *pUStack_1e0;
  undefined1 auStack_1dc [32];
  FrUIText *pFStack_1bc;
  undefined1 auStack_1b8 [28];
  FrUIText *pFStack_19c;
  undefined1 auStack_198 [28];
  FrUIText *pFStack_17c;
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  void *pvStack_138;
  void *pvStack_134;
  UnitUI *pUStack_130;
  UISpriteX *pUStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  UnitUI *pUStack_120;
  UISpriteX *pUStack_11c;
  UnityEngine_Material *pUStack_118;
  void *pvStack_114;
  UnitUI *pUStack_110;
  UISpriteX *pUStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  UnitUI *pUStack_100;
  UISpriteX *pUStack_fc;
  longlong lStack_f8;
  UnitUI *pUStack_f0;
  UISpriteX *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  UnitUI *pUStack_e0;
  UISpriteX *pUStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  UnitUI *pUStack_d0;
  UISpriteX *pUStack_cc;
  UnityEngine_Material *pUStack_c8;
  void *pvStack_c4;
  UnitUI *pUStack_c0;
  UISpriteX *pUStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  UnitUI *pUStack_b0;
  UISpriteX *pUStack_ac;
  longlong lStack_a8;
  UnitUI *pUStack_a0;
  UISpriteX *pUStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  UnitUI *pUStack_90;
  UISpriteX *pUStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  UnitUI *pUStack_80;
  UISpriteX *pUStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  UnitUI *pUStack_70;
  UISpriteX *pUStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  UnitUI *pUStack_60;
  UISpriteX *pUStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  UnitUI *pUStack_50;
  UISpriteX *pUStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  pUVar27 = (UISpriteX *)0x141e474;
  if (cRam0141e474 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar8;
    uVar8 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UINumeric *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4df);
    *(undefined4 *)PTR_DAT_0127f158 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4b4);
    cRam0141e474 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar8;
  }
  pvVar26 = (void *)0x0;
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar23 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar31 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  lStack_a8 = ZEXT48(pvVar22) << 0x20;
  pUStack_9c = pUVar31;
  pUStack_a0 = pUVar23;
  pvStack_b8 = (void *)0x0;
  pUStack_c8 = (UnityEngine_Material *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  lStack_f8 = ZEXT48(pvVar22) << 0x20;
  pUStack_ec = pUVar31;
  pUStack_f0 = pUVar23;
  pvStack_108 = (void *)0x0;
  pUStack_118 = (UnityEngine_Material *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  auStack_158._16_8_ = ZEXT48(pvVar22) << 0x20;
  auStack_158._28_4_ = pUVar31;
  auStack_158._24_4_ = pUVar23;
  pvStack_134 = pvVar22;
  pUStack_130 = pUVar23;
  pUStack_12c = pUVar31;
  pvStack_124 = pvVar22;
  pUStack_120 = pUVar23;
  pUStack_11c = pUVar31;
  pvStack_114 = pvVar22;
  pUStack_110 = pUVar23;
  pUStack_10c = pUVar31;
  pvStack_104 = pvVar22;
  pUStack_100 = pUVar23;
  pUStack_fc = pUVar31;
  pvStack_e4 = pvVar22;
  pUStack_e0 = pUVar23;
  pUStack_dc = pUVar31;
  pvStack_d4 = pvVar22;
  pUStack_d0 = pUVar23;
  pUStack_cc = pUVar31;
  pvStack_c4 = pvVar22;
  pUStack_c0 = pUVar23;
  pUStack_bc = pUVar31;
  pvStack_b4 = pvVar22;
  pUStack_b0 = pUVar23;
  pUStack_ac = pUVar31;
  pvStack_94 = pvVar22;
  pUStack_90 = pUVar23;
  pUStack_8c = pUVar31;
  pvStack_84 = pvVar22;
  pUStack_80 = pUVar23;
  pUStack_7c = pUVar31;
  pvStack_74 = pvVar22;
  pUStack_70 = pUVar23;
  pUStack_6c = pUVar31;
  pvStack_64 = pvVar22;
  pUStack_60 = pUVar23;
  pUStack_5c = pUVar31;
  pvStack_54 = pvVar22;
  pUStack_50 = pUVar23;
  pUStack_4c = pUVar31;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pUVar27 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pUVar27 != (UISpriteX *)0x0) {
    if ((uint)pUVar27->m_frameIdx < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar30 = (UISpriteX *)(pUVar27->m_Color).a;
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pUVar27 = pRVar9->vUI;
    }
    unaff_r8 = pUVar30;
    if (pRVar9 != (Res2DManager *)0x0 && pUVar27 != (UISpriteX *)0x0) {
      if ((uint)pUVar27->m_frameIdx < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar3 = PTR_DAT_0127d3a0;
      pUVar10 = (UnitUI *)(pUVar27->m_Color).g;
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this->navigationBarImg = pUVar11;
      unaff_r6 = (UINumeric *)PTR_DAT_0127ee60;
      if (((*(byte *)(*(int *)PTR_DAT_0127ee60 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ee60 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar27 = (UISpriteX *)0x0;
      if (pUVar11 != (UIImage *)0x0) {
        unaff_r11 = (UIImage *)0x0;
        UIImage::AddObject(pUVar11,(UnitUI *)pUVar30,0,
                           (void *)**(undefined4 **)(*(int *)unaff_r6 + 0x50),(void *)0x0);
        pUVar11 = __this->navigationBarImg;
        pUVar27 = (UISpriteX *)0x0;
        if (pUVar11 != (UIImage *)0x0) {
          UVar34 = UIImage::GetObjectRect((UIImage *)auStack_158,pUVar11);
          UIImage::set_Rect(pUVar11,UVar34,(void *)auStack_158._0_4_);
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
          UIImage::_ctor(pUVar11,(void *)0x0);
          __this->titleImg = pUVar11;
          pUVar27 = (UISpriteX *)0x0;
          unaff_r10 = (FrUIText *)auStack_158._12_4_;
          if (pUVar11 != (UIImage *)0x0) {
            unaff_r11 = (UIImage *)0x0;
            UIImage::AddObject(pUVar11,(UnitUI *)pUVar30,0,
                               *(void **)(*(int *)(*(int *)unaff_r6 + 0x50) + 4),(void *)0x0);
            pUVar11 = __this->titleImg;
            pUVar27 = (UISpriteX *)0x0;
            if (pUVar11 != (UIImage *)0x0) {
              UVar34 = UIImage::GetObjectRect((UIImage *)(auStack_178 + 0x10),pUVar11);
              UIImage::set_Rect(pUVar11,UVar34,(void *)auStack_178._16_4_);
              unaff_r10 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
              FrUIText::_ctor(unaff_r10,(void *)0x0);
              __this->titleTxt = unaff_r10;
              puVar2 = PTR_DAT_0127ccd8;
              iVar12 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar2;
              }
              pUVar27 = (UISpriteX *)puVar2;
              if (__this->titleImg != (UIImage *)0x0) {
                iVar12 = *(int *)(iVar12 + 0x50);
                unaff_r11 = (UIImage *)auStack_178;
                pvVar25 = *(void **)(iVar12 + 0xf4);
                unaff_r6 = *(UINumeric **)(iVar12 + 0xf8);
                unaff_r8 = *(UISpriteX **)(iVar12 + 0xfc);
                pUVar27 = *(UISpriteX **)(iVar12 + 0x100);
                UVar34 = UIImage::get_Rect(unaff_r11,__this->titleImg);
                pvStack_58 = (void *)auStack_178._0_4_;
                pvStack_54 = (void *)auStack_178._4_4_;
                pUStack_50 = (UnitUI *)auStack_178._8_4_;
                pUStack_4c = (UISpriteX *)auStack_178._12_4_;
                UnityEngine.Rect::get_width(UVar34,&pvStack_58);
                if (unaff_r10 != (FrUIText *)0x0) {
                  color._8_8_ = extraout_var._4_8_;
                  color.g = (float)extraout_r0;
                  color.r = (float)extraout_r0;
                  FrUIText::Set(unaff_r10,*(System_String **)PTR_DAT_0127f154,
                                *(System_String **)PTR_DAT_0127f158,color,width,pvVar25);
                  if (__this->titleTxt != (FrUIText *)0x0) {
                    FrUIText::set_AlignStyle(__this->titleTxt,3,(void *)0x0);
                    if (__this->titleImg != (UIImage *)0x0) {
                      pFVar28 = __this->titleTxt;
                      unaff_r11 = (UIImage *)0x0;
                      UVar34 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),__this->titleImg);
                      pUVar27 = (UISpriteX *)0x0;
                      if (pFVar28 != (FrUIText *)0x0) {
                        FrUIText::set_Rect(pFVar28,UVar34,(void *)auStack_198._16_4_);
                        pUVar13 = (UITextButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
                        UITextButton::_ctor(pUVar13,(void *)0x0);
                        __this->backTxtBtn = pUVar13;
                        pUVar27 = (UISpriteX *)0x0;
                        unaff_r10 = pFStack_17c;
                        if (pUVar13 != (UITextButton *)0x0) {
                          unaff_r6 = (UINumeric *)0x2;
                          UIButtonBase::AddObject
                                    ((UIButtonBase *)pUVar13,0,(UnitUI *)pUVar30,0,7,2,(void *)0x0);
                          pUVar27 = pUVar30;
                          unaff_r8 = (UISpriteX *)0x0;
                          if (__this->backTxtBtn != (UITextButton *)0x0) {
                            unaff_r10 = (FrUIText *)0x9;
                            UIButtonBase::AddObject
                                      ((UIButtonBase *)__this->backTxtBtn,1,(UnitUI *)pUVar30,0,9,2,
                                       (void *)0x0);
                            unaff_r8 = pUVar30;
                            if (__this->backTxtBtn != (UITextButton *)0x0) {
                              unaff_r11 = (UIImage *)0x0;
                              UIButtonBase::AddObject
                                        ((UIButtonBase *)__this->backTxtBtn,2,(UnitUI *)pUVar30,0,9,
                                         2,(void *)0x0);
                              pUVar27 = (UISpriteX *)__this->backTxtBtn;
                              if (pUVar27 != (UISpriteX *)0x0) {
                                UVar34 = UIButtonBase::GetObjectRect
                                                   ((UIButtonBase *)auStack_198,(int)pUVar27,
                                                    (void *)0x0);
                                UITextButton::set_Rect
                                          ((UITextButton *)pUVar27,UVar34,(void *)auStack_198._0_4_)
                                ;
                                unaff_r10 = (FrUIText *)auStack_198._12_4_;
                                if (__this->backTxtBtn != (UITextButton *)0x0) {
                                  unaff_r6 = (UINumeric *)0x0;
                                  pressedColor.g = (float)extraout_s5;
                                  pressedColor.r = (float)extraout_s4;
                                  pressedColor.b = (float)extraout_s6;
                                  pressedColor.a = extraout_s7;
                                  UITextButton::SetTextColor
                                            (__this->backTxtBtn,(UnityEngine_Color)UVar34,
                                             pressedColor,
                                             *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0xf4));
                                  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                                  UIImage::_ctor(pUVar11,(void *)0x0);
                                  __this->cashImg = pUVar11;
                                  pUVar27 = (UISpriteX *)0x0;
                                  if (pUVar11 != (UIImage *)0x0) {
                                    UIImage::AddObject(pUVar11,(UnitUI *)pUVar30,0,0xc,(void *)0x0);
                                    pUVar11 = __this->cashImg;
                                    pUVar27 = (UISpriteX *)0x0;
                                    if (pUVar11 != (UIImage *)0x0) {
                                      unaff_r11 = (UIImage *)0x0;
                                      UVar34 = UIImage::GetObjectRect
                                                         ((UIImage *)(auStack_1b8 + 0x10),pUVar11);
                                      UIImage::set_Rect(pUVar11,UVar34,(void *)auStack_1b8._16_4_);
                                      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIImage::_ctor(pUVar11,(void *)0x0);
                                      __this->energyImg = pUVar11;
                                      pUVar27 = (UISpriteX *)0x0;
                                      unaff_r10 = pFStack_19c;
                                      if (pUVar11 != (UIImage *)0x0) {
                                        UIImage::AddObject(pUVar11,(UnitUI *)pUVar30,0,0xd,
                                                           (void *)0x0);
                                        pUVar11 = __this->energyImg;
                                        pUVar27 = (UISpriteX *)0x0;
                                        if (pUVar11 != (UIImage *)0x0) {
                                          unaff_r11 = (UIImage *)0x0;
                                          UVar34 = UIImage::GetObjectRect
                                                             ((UIImage *)auStack_1b8,pUVar11);
                                          UIImage::set_Rect(pUVar11,UVar34,(void *)auStack_1b8._0_4_
                                                           );
                                          pUVar11 = (UIImage *)
                                                    func_0x00e919f4(*(undefined4 *)puVar3);
                                          UIImage::_ctor(pUVar11,(void *)0x0);
                                          __this->mithrilImg = pUVar11;
                                          pUVar27 = (UISpriteX *)0x0;
                                          unaff_r10 = (FrUIText *)auStack_1b8._12_4_;
                                          if (pUVar11 != (UIImage *)0x0) {
                                            UIImage::AddObject(pUVar11,(UnitUI *)pUVar30,0,0xb,
                                                               (void *)0x0);
                                            pUVar11 = __this->mithrilImg;
                                            pUVar27 = (UISpriteX *)0x0;
                                            if (pUVar11 != (UIImage *)0x0) {
                                              unaff_r11 = (UIImage *)0x0;
                                              UVar34 = UIImage::GetObjectRect
                                                                 ((UIImage *)(auStack_1dc + 0x14),
                                                                  pUVar11);
                                              UIImage::set_Rect(pUVar11,UVar34,
                                                                (void *)auStack_1dc._20_4_);
                                              puVar3 = PTR_DAT_0127d3ac;
                                              pUVar27 = (UISpriteX *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d3ac);
                                              fVar33 = extraout_s0;
                                              UINumeric::_ctor((UINumeric *)pUVar27,(void *)0x0);
                                              __this->cashNum = (UINumeric *)pUVar27;
                                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                                fVar33 = (float)func_0x00e97f1c();
                                              }
                                              pGVar14 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              unaff_r10 = pFStack_1bc;
                                              if ((pGVar14 != (GameApp *)0x0) &&
                                                 (pUVar15 = GameApp::GetUserState
                                                                      (pGVar14,(void *)0x0),
                                                 pUVar15 != (UserState *)0x0)) {
                                                iVar12 = UserState::GetCash(pUVar15,(void *)0x0);
                                                __this->cash = iVar12;
                                                if (__this->cashNum != (UINumeric *)0x0) {
                                                  UINumeric::set_AlignStyle
                                                            (__this->cashNum,0,(void *)0x0);
                                                  if (__this->cashNum != (UINumeric *)0x0) {
                                                    UINumeric::set_SpacingOffsetX
                                                              (__this->cashNum,fVar33,
                                                               (void *)0xc1000000);
                                                    puVar2 = PTR_DAT_0127c318;
                                                    unaff_r8 = (UISpriteX *)__this->cashNum;
                                                    auStack_1dc._16_4_ = __this->cash;
                                                    pUVar27 = (UISpriteX *)
                                                              func_0x00e91990(*(undefined4 *)
                                                                               PTR_DAT_0127c318,
                                                                              auStack_1dc + 0x10);
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    puVar4 = PTR_DAT_0127f0ac;
                                                    pSVar16 = System.String::Format
                                                                        ((void *)0x0,
                                                                         *(System_String **)
                                                                          PTR_DAT_0127f0ac,pUVar27,
                                                                         (void *)0x0);
                                                    unaff_r6 = (UINumeric *)0x0;
                                                    if (unaff_r8 != (UISpriteX *)0x0) {
                                                      UINumeric::SetNumeric
                                                                ((UINumeric *)unaff_r8,pUVar10,0,
                                                                 pSVar16,(void *)0x0);
                                                      if (__this->cashImg != (UIImage *)0x0) {
                                                        pUVar29 = __this->cashNum;
                                                        UVar34 = UIImage::get_Rect((UIImage *)
                                                                                   auStack_1dc,
                                                                                   __this->cashImg);
                                                        pvStack_68 = (void *)auStack_1dc._0_4_;
                                                        pvStack_64 = (void *)auStack_1dc._4_4_;
                                                        pUStack_60 = (UnitUI *)auStack_1dc._8_4_;
                                                        pUStack_5c = (UISpriteX *)auStack_1dc._12_4_
                                                        ;
                                                        UnityEngine.Rect::get_x(UVar34,&pvStack_68);
                                                        pUVar27 = (UISpriteX *)&pvStack_78;
                                                        unaff_r6 = pUVar29;
                                                        unaff_r10 = extraout_r0_00;
                                                        if (__this->cashImg != (UIImage *)0x0) {
                                                          unaff_r6 = (UINumeric *)
                                                                     (auStack_1fc + 0x10);
                                                          UVar34 = UIImage::get_Rect((UIImage *)
                                                                                     unaff_r6,__this
                                                  ->cashImg);
                                                  pvStack_78 = (void *)auStack_1fc._16_4_;
                                                  pvStack_74 = pvStack_1e8;
                                                  pUStack_70 = pUStack_1e4;
                                                  pUStack_6c = pUStack_1e0;
                                                  UnityEngine.Rect::get_width(UVar34,pUVar27);
                                                  unaff_r8 = extraout_r0_01;
                                                  if (__this->cashImg != (UIImage *)0x0) {
                                                    unaff_r6 = (UINumeric *)auStack_1fc;
                                                    UVar34 = UIImage::get_Rect((UIImage *)unaff_r6,
                                                                               __this->cashImg);
                                                    pvStack_88 = (void *)auStack_1fc._0_4_;
                                                    pvStack_84 = (void *)auStack_1fc._4_4_;
                                                    pUStack_80 = (UnitUI *)auStack_1fc._8_4_;
                                                    pUStack_7c = (UISpriteX *)auStack_1fc._12_4_;
                                                    UnityEngine.Rect::get_y(UVar34,&pvStack_88);
                                                    unaff_r8 = extraout_r0_01;
                                                    unaff_r11 = extraout_r0_02;
                                                    if (__this->cashImg != (UIImage *)0x0) {
                                                      UVar34 = UIImage::get_Rect((UIImage *)
                                                                                 (auStack_21c + 0x10
                                                                                 ),__this->cashImg);
                                                      pvStack_98 = (void *)auStack_21c._16_4_;
                                                      pvStack_94 = pvStack_208;
                                                      pUStack_90 = pUStack_204;
                                                      pUStack_8c = pUStack_200;
                                                      UnityEngine.Rect::get_width
                                                                (UVar34,&pvStack_98);
                                                      unaff_r6 = extraout_r0_03;
                                                      unaff_r8 = extraout_r0_01;
                                                      if (__this->cashImg != (UIImage *)0x0) {
                                                        pUVar27 = (UISpriteX *)auStack_21c;
                                                        UVar34 = UIImage::get_Rect((UIImage *)
                                                                                   pUVar27,__this->
                                                  cashImg);
                                                  uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_00,
                                                                                   extraout_r0_00),
                                                                          CONCAT44(extraout_r0_01,
                                                                                   extraout_r0_01),2
                                                                         );
                                                  lStack_a8 = auStack_21c._0_8_;
                                                  pUStack_a0 = (UnitUI *)auStack_21c._8_4_;
                                                  pUStack_9c = (UISpriteX *)auStack_21c._12_4_;
                                                  unaff_d10 = FloatVectorAdd(uVar35,
                                                  0x4040000040400000,2);
                                                  UnityEngine.Rect::get_height(UVar34,&lStack_a8);
                                                  UVar34._8_8_ = extraout_var_00._4_8_;
                                                  UVar34._0_8_ = FloatVectorAdd(CONCAT44(
                                                  extraout_r0_04,extraout_r0_04),0,2);
                                                  pvStack_22c = pvVar26;
                                                  pvStack_228 = pvVar22;
                                                  pUStack_224 = pUVar23;
                                                  pUStack_220 = pUVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (UVar34,left,top,width_01,height,
                                                             &pvStack_22c);
                                                  pUVar30 = pUStack_220;
                                                  unaff_r8 = extraout_r0_01;
                                                  if (pUVar29 != (UINumeric *)0x0) {
                                                    UINumeric::set_Rect(pUVar29,UVar34,pvStack_22c);
                                                    pUVar27 = (UISpriteX *)
                                                              func_0x00e919f4(*(undefined4 *)puVar3)
                                                    ;
                                                    fVar33 = extraout_s0_00;
                                                    UINumeric::_ctor((UINumeric *)pUVar27,
                                                                     (void *)0x0);
                                                    __this->energyNum = (UINumeric *)pUVar27;
                                                    pGVar14 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    unaff_r8 = pUVar30;
                                                    if ((pGVar14 != (GameApp *)0x0) &&
                                                       (pUVar15 = GameApp::GetUserState
                                                                            (pGVar14,(void *)0x0),
                                                       pUVar15 != (UserState *)0x0)) {
                                                      iVar12 = UserState::get_Enegy
                                                                         (pUVar15,(void *)0x0);
                                                      __this->energy = iVar12;
                                                      if (__this->energyNum != (UINumeric *)0x0) {
                                                        UINumeric::set_AlignStyle
                                                                  (__this->energyNum,0,(void *)0x0);
                                                        if (__this->energyNum != (UINumeric *)0x0) {
                                                          unaff_r6 = (UINumeric *)0x0;
                                                          UINumeric::set_SpacingOffsetX
                                                                    (__this->energyNum,fVar33,
                                                                     (void *)0xc1000000);
                                                          fStack_230 = (float)__this->energy;
                                                          pUVar27 = (UISpriteX *)__this->energyNum;
                                                          pvVar25 = (void *)func_0x00e91990(*(
                                                  undefined4 *)puVar2,&fStack_230);
                                                  pSVar16 = System.String::Format
                                                                      ((void *)0x0,
                                                                       *(System_String **)puVar4,
                                                                       pvVar25,(void *)0x0);
                                                  if (pUVar27 != (UISpriteX *)0x0) {
                                                    UINumeric::SetNumeric
                                                              ((UINumeric *)pUVar27,pUVar10,0,
                                                               pSVar16,(void *)0x0);
                                                    if (__this->energyImg != (UIImage *)0x0) {
                                                      pUVar27 = (UISpriteX *)(auStack_250 + 0x10);
                                                      unaff_r10 = (FrUIText *)__this->energyNum;
                                                      UVar34 = UIImage::get_Rect((UIImage *)pUVar27,
                                                                                 __this->energyImg);
                                                      pvStack_b8 = (void *)auStack_250._16_4_;
                                                      pvStack_b4 = pvStack_23c;
                                                      pUStack_b0 = pUStack_238;
                                                      pUStack_ac = pUStack_234;
                                                      UnityEngine.Rect::get_x(UVar34,&pvStack_b8);
                                                      unaff_r8 = extraout_r0_05;
                                                      if (__this->energyImg != (UIImage *)0x0) {
                                                        UVar34 = UIImage::get_Rect((UIImage *)
                                                                                   auStack_250,
                                                                                   __this->energyImg
                                                                                  );
                                                        pUStack_c8 = (UnityEngine_Material *)
                                                                     auStack_250._0_4_;
                                                        pvStack_c4 = (void *)auStack_250._4_4_;
                                                        pUStack_c0 = (UnitUI *)auStack_250._8_4_;
                                                        pUStack_bc = (UISpriteX *)auStack_250._12_4_
                                                        ;
                                                        UnityEngine.Rect::get_width
                                                                  (UVar34,&pUStack_c8);
                                                        pUVar27 = extraout_r0_06;
                                                        if (__this->energyImg != (UIImage *)0x0) {
                                                          unaff_r6 = (UINumeric *)
                                                                     (auStack_270 + 0x10);
                                                          UVar34 = UIImage::get_Rect((UIImage *)
                                                                                     unaff_r6,__this
                                                  ->energyImg);
                                                  pvStack_d8 = (void *)auStack_270._16_4_;
                                                  pvStack_d4 = pvStack_25c;
                                                  pUStack_d0 = pUStack_258;
                                                  pUStack_cc = pUStack_254;
                                                  UnityEngine.Rect::get_y(UVar34,&pvStack_d8);
                                                  unaff_r11 = extraout_r0_07;
                                                  if (__this->energyImg != (UIImage *)0x0) {
                                                    UVar34 = UIImage::get_Rect((UIImage *)
                                                                               auStack_270,
                                                                               __this->energyImg);
                                                    pvStack_e8 = (void *)auStack_270._0_4_;
                                                    pvStack_e4 = (void *)auStack_270._4_4_;
                                                    pUStack_e0 = (UnitUI *)auStack_270._8_4_;
                                                    pUStack_dc = (UISpriteX *)auStack_270._12_4_;
                                                    UnityEngine.Rect::get_width(UVar34,&pvStack_e8);
                                                    unaff_r6 = extraout_r0_08;
                                                    if (__this->energyImg != (UIImage *)0x0) {
                                                      pUVar27 = (UISpriteX *)(auStack_2a4 + 0x24);
                                                      UVar34 = UIImage::get_Rect((UIImage *)pUVar27,
                                                                                 __this->energyImg);
                                                      uVar35 = FloatVectorAdd(CONCAT44(
                                                  extraout_r0_05,extraout_r0_05),
                                                  CONCAT44(extraout_r0_06,extraout_r0_06),2);
                                                  lStack_f8 = auStack_2a4._36_8_;
                                                  pUStack_f0 = (UnitUI *)auStack_2a4._44_4_;
                                                  pUStack_ec = (UISpriteX *)auStack_2a4._48_4_;
                                                  unaff_d10 = FloatVectorAdd(uVar35,
                                                  0x4040000040400000,2);
                                                  UnityEngine.Rect::get_height(UVar34,&lStack_f8);
                                                  __this_03._8_8_ = extraout_var_01._4_8_;
                                                  __this_03._0_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_09,
                                                                               extraout_r0_09),0,2);
                                                  auStack_2a4._20_4_ = pvVar26;
                                                  auStack_2a4._24_4_ = pvVar22;
                                                  auStack_2a4._28_4_ = pUVar23;
                                                  auStack_2a4._32_4_ = pUVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_03,left_00,top_00,width_02,
                                                             height_00,auStack_2a4 + 0x14);
                                                  if (unaff_r10 != (FrUIText *)0x0) {
                                                    UINumeric::set_Rect((UINumeric *)unaff_r10,
                                                                        __this_03,
                                                                        (void *)auStack_2a4._20_4_);
                                                    pUVar27 = (UISpriteX *)
                                                              func_0x00e919f4(*(undefined4 *)puVar3)
                                                    ;
                                                    fVar33 = extraout_s0_01;
                                                    UINumeric::_ctor((UINumeric *)pUVar27,
                                                                     (void *)0x0);
                                                    __this->mithrilNum = (UINumeric *)pUVar27;
                                                    pGVar14 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if ((pGVar14 != (GameApp *)0x0) &&
                                                       (pUVar15 = GameApp::GetUserState
                                                                            (pGVar14,(void *)0x0),
                                                       pUVar15 != (UserState *)0x0)) {
                                                      iVar12 = UserState::GetMithril
                                                                         (pUVar15,(void *)0x0);
                                                      __this->mithril = iVar12;
                                                      if (__this->mithrilNum != (UINumeric *)0x0) {
                                                        UINumeric::set_AlignStyle
                                                                  (__this->mithrilNum,0,(void *)0x0)
                                                        ;
                                                        if (__this->mithrilNum != (UINumeric *)0x0)
                                                        {
                                                          unaff_r6 = (UINumeric *)0x0;
                                                          UINumeric::set_SpacingOffsetX
                                                                    (__this->mithrilNum,fVar33,
                                                                     (void *)0xc1000000);
                                                          auStack_2a4._16_4_ = __this->mithril;
                                                          pUVar27 = (UISpriteX *)__this->mithrilNum;
                                                          pvVar25 = (void *)func_0x00e91990(*(
                                                  undefined4 *)puVar2,auStack_2a4 + 0x10);
                                                  pSVar16 = System.String::Format
                                                                      ((void *)0x0,
                                                                       *(System_String **)puVar4,
                                                                       pvVar25,(void *)0x0);
                                                  if (pUVar27 != (UISpriteX *)0x0) {
                                                    UINumeric::SetNumeric
                                                              ((UINumeric *)pUVar27,pUVar10,0,
                                                               pSVar16,(void *)0x0);
                                                    if (__this->mithrilImg != (UIImage *)0x0) {
                                                      pUVar27 = (UISpriteX *)auStack_2a4;
                                                      unaff_r8 = (UISpriteX *)__this->mithrilNum;
                                                      UVar34 = UIImage::get_Rect((UIImage *)pUVar27,
                                                                                 __this->mithrilImg)
                                                      ;
                                                      pvStack_108 = (void *)auStack_2a4._0_4_;
                                                      pvStack_104 = (void *)auStack_2a4._4_4_;
                                                      pUStack_100 = (UnitUI *)auStack_2a4._8_4_;
                                                      pUStack_fc = (UISpriteX *)auStack_2a4._12_4_;
                                                      UnityEngine.Rect::get_x(UVar34,&pvStack_108);
                                                      unaff_r11 = extraout_r0_10;
                                                      if (__this->mithrilImg != (UIImage *)0x0) {
                                                        UVar34 = UIImage::get_Rect((UIImage *)
                                                                                   (auStack_2c4 +
                                                                                   0x10),__this->
                                                  mithrilImg);
                                                  pUStack_118 = (UnityEngine_Material *)
                                                                auStack_2c4._16_4_;
                                                  pvStack_114 = pvStack_2b0;
                                                  pUStack_110 = pUStack_2ac;
                                                  pUStack_10c = pUStack_2a8;
                                                  UnityEngine.Rect::get_width(UVar34,&pUStack_118);
                                                  pUVar27 = extraout_r0_11;
                                                  if (__this->mithrilImg != (UIImage *)0x0) {
                                                    unaff_r6 = (UINumeric *)auStack_2c4;
                                                    UVar34 = UIImage::get_Rect((UIImage *)unaff_r6,
                                                                               __this->mithrilImg);
                                                    pvStack_128 = (void *)auStack_2c4._0_4_;
                                                    pvStack_124 = (void *)auStack_2c4._4_4_;
                                                    pUStack_120 = (UnitUI *)auStack_2c4._8_4_;
                                                    pUStack_11c = (UISpriteX *)auStack_2c4._12_4_;
                                                    UnityEngine.Rect::get_y(UVar34,&pvStack_128);
                                                    unaff_r10 = extraout_r0_12;
                                                    if (__this->mithrilImg != (UIImage *)0x0) {
                                                      UVar34 = UIImage::get_Rect((UIImage *)
                                                                                 (auStack_2e4 + 0x10
                                                                                 ),__this->
                                                  mithrilImg);
                                                  pvStack_138 = (void *)auStack_2e4._16_4_;
                                                  pvStack_134 = pvStack_2d0;
                                                  pUStack_130 = pUStack_2cc;
                                                  pUStack_12c = pUStack_2c8;
                                                  UnityEngine.Rect::get_width(UVar34,&pvStack_138);
                                                  unaff_r6 = extraout_r0_13;
                                                  if (__this->mithrilImg != (UIImage *)0x0) {
                                                    pUVar27 = (UISpriteX *)auStack_2e4;
                                                    UVar34 = UIImage::get_Rect((UIImage *)pUVar27,
                                                                               __this->mithrilImg);
                                                    uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_10,
                                                                                     extraout_r0_10)
                                                                            ,CONCAT44(extraout_r0_11
                                                                                      ,
                                                  extraout_r0_11),2);
                                                  auStack_158._16_8_ = auStack_2e4._0_8_;
                                                  auStack_158._24_8_ = auStack_2e4._8_8_;
                                                  unaff_d10 = FloatVectorAdd(uVar35,
                                                  0x4040000040400000,2);
                                                  UnityEngine.Rect::get_height
                                                            (UVar34,auStack_158 + 0x10);
                                                  __this_04._8_8_ = extraout_var_02._4_8_;
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_14,
                                                                               extraout_r0_14),0,2);
                                                  pvStack_2f4 = pvVar26;
                                                  pvStack_2f0 = pvVar22;
                                                  pUStack_2ec = pUVar23;
                                                  pUStack_2e8 = pUVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_01,top_01,width_03,
                                                             height_01,&pvStack_2f4);
                                                  if (unaff_r8 != (UISpriteX *)0x0) {
                                                    UINumeric::set_Rect((UINumeric *)unaff_r8,
                                                                        __this_04,pvStack_2f4);
                                                    pUVar11 = __this->navigationBarImg;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar11);
                                                    pUVar11 = __this->titleImg;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar11);
                                                    pFVar28 = __this->titleTxt;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pFVar28);
                                                    pUVar13 = __this->backTxtBtn;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar13);
                                                    pUVar11 = __this->cashImg;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar11);
                                                    pUVar11 = __this->energyImg;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar11);
                                                    pUVar11 = __this->mithrilImg;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar11);
                                                    pUVar29 = __this->cashNum;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar29);
                                                    pUVar29 = __this->energyNum;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar29);
                                                    pUVar29 = __this->mithrilNum;
                                                    func_0x00e97d5c(&fStack_48,0xf,__this);
                                                    (*(code *)*puStack_44)(fStack_48,pUVar29);
                                                    UIPanelX::SetUIHandler
                                                              ((UIPanelX *)__this,__this,(void *)0x0
                                                              );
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
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  pSStack_364 = (System_String *)((ulonglong)uVar35 >> 0x20);
  fVar33 = (float)uVar35;
  uStack_324 = 0x1d4953;
  auStack_360._32_4_ = unaff_r8;
  pFStack_33c = unaff_r10;
  pUStack_338 = unaff_r11;
  pNStack_334 = __this;
  pUStack_330 = pUVar27;
  pUStack_32c = unaff_r6;
  puStack_328 = auStack_40 + 0x38;
  if (cRam0141e47c == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar8;
    cRam0141e47c = '\x01';
  }
  pUVar11 = (UIImage *)PTR_DAT_0127ccd8;
  auStack_360._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_360._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_360._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar32 = (void **)(auStack_360 + 0x10);
  auStack_360._16_4_ = (void *)0x0;
  pFVar28 = *(FrUIText **)((int)fVar33 + 0x4c);
  iVar12 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)pUVar11;
  }
  puVar1 = (undefined4 *)((int)fVar33 + 0x48);
  if ((void *)*puVar1 != (void *)0x0) {
    iVar12 = *(int *)(iVar12 + 0x50);
    pUVar11 = (UIImage *)auStack_360;
    pvStack_368 = *(void **)(iVar12 + 0xf4);
    fVar33 = *(float *)(iVar12 + 0xf8);
    unaff_r8 = *(UISpriteX **)(iVar12 + 0xfc);
    unaff_r10 = *(FrUIText **)(iVar12 + 0x100);
    UVar34 = UIImage::get_Rect(pUVar11,(void *)*puVar1);
    auStack_360._16_4_ = auStack_360._0_4_;
    auStack_360._20_4_ = auStack_360._4_4_;
    auStack_360._24_4_ = auStack_360._8_4_;
    auStack_360._28_4_ = auStack_360._12_4_;
    UnityEngine.Rect::get_width(UVar34,ppvVar32);
    if (pFVar28 != (FrUIText *)0x0) {
      color_00._8_8_ = extraout_var_03._4_8_;
      color_00.g = (float)extraout_r0_15;
      color_00.r = (float)extraout_r0_15;
      uStack_36c = 0;
      fStack_37c = fVar33;
      pUStack_378 = unaff_r8;
      pFStack_374 = unaff_r10;
      FrUIText::Set(pFVar28,*(System_String **)PTR_DAT_0127f154,pSStack_364,color_00,width_00,
                    pvStack_368);
      return;
    }
  }
  func_0x00e899f0();
  fStack_380 = 2.689855e-39;
  pvVar25 = (void *)0x141e328;
  auStack_3a8._16_4_ = unaff_r10;
  auStack_3a8._20_4_ = ppvVar32;
  auStack_3a8._24_4_ = pUVar11;
  auStack_3a8._28_4_ = pFVar28;
  auStack_3a8._32_4_ = fVar33;
  ppuStack_384 = &puStack_328;
  if (cRam0141e328 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    cRam0141e328 = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar25 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pvVar25 != (void *)0x0) {
    if (*(uint *)((int)pvVar25 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar10 = *(UnitUI **)((int)pvVar25 + 0x38);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    ppvVar32 = (void **)0x0;
    UIImage::_ctor(pUVar11,(void *)0x0);
    if (pUVar11 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar11,pUVar10,0,module,(void *)0x0);
      UVar34 = UIImage::GetObjectRect((UIImage *)auStack_3a8,pUVar11);
      UIImage::set_Rect(pUVar11,UVar34,(void *)auStack_3a8._0_4_);
      return;
    }
  }
  ppvVar17 = (void **)func_0x00e899f0();
  iStack_3b4 = 0x1d4ae9;
  pUVar27 = (UISpriteX *)0x141e320;
  pvStack_410 = pvVar26;
  pvStack_40c = pvVar22;
  pUStack_408 = pUVar23;
  pUStack_404 = pUVar31;
  uStack_400 = unaff_d10;
  pppuStack_3b8 = &ppuStack_384;
  if (cRam0141e320 == '\0') {
    uVar8 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar8;
    uVar8 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar8;
    uVar8 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar8;
    cRam0141e320 = '\x01';
  }
  pvVar26 = (void *)0x0;
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_438 = ZEXT48(pvVar22) << 0x20;
  uStack_430 = CONCAT44(fVar33,pvVar25);
  pvStack_428 = (void *)0x0;
  pvStack_424 = pvVar22;
  pvStack_420 = pvVar25;
  fStack_41c = fVar33;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pUVar27 = pRVar9->vUI;
  }
  ppvVar19 = &pvStack_428;
  method_00 = ppvVar17;
  if (pRVar9 != (Res2DManager *)0x0 && pUVar27 != (UISpriteX *)0x0) {
    if ((uint)pUVar27->m_frameIdx < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (ppvVar17[0x25] != (void *)0x0) {
      pUVar31 = *(UISpriteX **)&pUVar27->m_bLoadMateMode;
      func_0x00e97d5c(&pvStack_418,0x17);
      (*(code *)*puStack_414)(pvStack_418);
      unaff_r8 = pUVar31;
      if (ppvVar17[3] != (UserState *)0x0) {
        ppvVar18 = UserState::GetArmor(ppvVar17[3],(void *)0x0);
        method_00 = ppvVar18;
        ppvVar32 = (void **)0x0;
        if (pUVar31 != (UISpriteX *)0x0) {
          UnitUI::GetModulePositionRect
                    ((UnitUI *)(auStack_458 + 0x10),(int)pUVar31,0,0,(void *)0x16);
          pvStack_428 = (void *)auStack_458._16_4_;
          pvStack_424 = pvStack_444;
          pvStack_420 = pvStack_440;
          fStack_41c = fStack_43c;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_458,(int)pUVar31,0,0,(void *)0x2);
          lStack_438 = auStack_458._0_8_;
          uStack_430 = auStack_458._8_8_;
          pUVar27 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
          System.Collections.Generic.List<Cookie>::_ctor(pUVar27,*(void **)PTR_DAT_0127ee08);
          ppvVar17[0x25] = pUVar27;
          puVar6 = PTR_DAT_0127e2fc;
          puVar5 = PTR_DAT_0127e2e0;
          puVar4 = PTR_DAT_0127d3a0;
          puVar2 = PTR_DAT_0127d324;
          puVar3 = PTR_DAT_0127d2e4;
          ppvVar19 = ppvVar17;
          unaff_r10 = (FrUIText *)0x2;
          ppvVar32 = ppvVar18;
          if (ppvVar18 != (void **)0x0) {
            unaff_r10 = (FrUIText *)&pvStack_428;
            pUVar30 = (UISpriteX *)0x0;
            while( true ) {
              method_00 = &pvStack_418;
              func_0x00e97d5c(method_00,0x14,ppvVar18);
              iVar12 = (*(code *)*puStack_414)(pvStack_418);
              pUVar27 = pUVar30;
              if (iVar12 <= (int)pUVar30) break;
              __this_00 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar6);
              System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)puVar5);
              func_0x00e97d5c(method_00,0x1f,ppvVar18);
              ppvVar19 = (void **)(*(code *)*puStack_414)(pvStack_418,pUVar30);
              unaff_r8 = __this_00;
              ppvVar32 = ppvVar18;
              if (ppvVar19 == (void **)0x0) goto LAB_001d53d6;
              ppvVar32 = (void **)0x0;
              while( true ) {
                func_0x00e97d5c(method_00,0x14,ppvVar19);
                iVar12 = (*(code *)*puStack_414)(pvStack_418);
                if (iVar12 <= (int)ppvVar32) break;
                func_0x00e97d5c(method_00,0x1f,ppvVar19);
                pAVar20 = (Armor *)(*(code *)*puStack_414)(pvStack_418,ppvVar32);
                if (pAVar20 == (Armor *)0x0) goto LAB_001d53d6;
                bVar7 = Armor::get_Level(pAVar20,(void *)0x0);
                if (bVar7 != 0) {
                  func_0x00e97d5c(method_00,0x1f,ppvVar19);
                  pAVar20 = (Armor *)(*(code *)*puStack_414)(pvStack_418,ppvVar32);
                  if (pAVar20 == (Armor *)0x0) goto LAB_001d53d6;
                  bVar7 = Armor::get_Level(pAVar20,(void *)0x0);
                  if (bVar7 != 0xf) {
                    func_0x00e97d5c(method_00,0x1f,ppvVar19);
                    pUVar27 = (UISpriteX *)(*(code *)*puStack_414)(pvStack_418,ppvVar32);
                    if (__this_00 == (UISpriteX *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(method_00,0x16,__this_00);
                    (*(code *)*puStack_414)(pvStack_418,pUVar27);
                  }
                }
                ppvVar32 = (void **)((int)ppvVar32 + 1);
              }
              __this_01 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
              __this_05.m_YMin = (float)extraout_var_04._0_4_;
              __this_05.m_Width = (float)extraout_var_04._4_4_;
              __this_05.m_Height = (float)extraout_var_04._8_4_;
              __this_05.m_XMin = extraout_s0_02;
              System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)puVar3);
              UnityEngine.Rect::get_width(__this_05,&lStack_438);
              if (__this_00 == (UISpriteX *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x14,__this_00);
              uVar8 = (*(code *)*puStack_414)(pvStack_418);
              uVar35 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              __this_06.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,extraout_r0_16 / (float)uVar35,
                              (float)((ulonglong)uVar35 >> 0x20),(void *)0x41f00000);
              __this_06.m_YMin = (float)extraout_var_05._0_4_;
              __this_06.m_Width = (float)extraout_var_05._4_4_;
              __this_06.m_Height = (float)extraout_var_05._8_4_;
              __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,unaff_r10);
              __this_07.m_YMin = (float)extraout_var_06._0_4_;
              __this_07.m_Width = (float)extraout_var_06._4_4_;
              __this_07.m_Height = (float)extraout_var_06._8_4_;
              UnityEngine.Rect::get_width(__this_07,unaff_r10);
              func_0x00e97d5c(method_00,0x14,__this_00);
              iVar12 = (*(code *)*puStack_414)(pvStack_418);
              uVar35 = FixedToFP(CONCAT44(iVar12 + -1,iVar12 + -1),0,0,0,0x20);
              uVar36 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),0x3f0000003f000000,2,
                                       0x20);
              unaff_r8 = (UISpriteX *)0xffffffff;
              uVar35 = FloatVectorMult(CONCAT44(extraout_r0_17,extraout_r0_17),uVar35,2,0x20);
              uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar36,2);
              uVar35 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
              uVar35 = FloatVectorSub(uVar36,uVar35,2,0x20);
              pUVar27 = __this_00;
              ppvVar19 = extraout_r0_19;
              ppvVar32 = extraout_r0_17;
              while( true ) {
                method_00 = &pvStack_418;
                func_0x00e97d5c(method_00,0x14,__this_00);
                iVar12 = (*(code *)*puStack_414)(pvStack_418);
                unaff_r8 = (UISpriteX *)((int)&unaff_r8->klass + 1);
                if (iVar12 <= (int)unaff_r8) break;
                pUVar27 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar4);
                __this_08.m_YMin = (float)extraout_var_07._0_4_;
                __this_08.m_Width = (float)extraout_var_07._4_4_;
                __this_08.m_Height = (float)extraout_var_07._8_4_;
                __this_08.m_XMin = extraout_s0_03;
                UIImage::_ctor((UIImage *)pUVar27,(void *)0x0);
                if (pUVar27 == (UISpriteX *)0x0) goto LAB_001d53d6;
                UIImage::AddObject((UIImage *)pUVar27,(UnitUI *)pUVar31,0,0x16,(void *)0x0);
                __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,unaff_r10);
                __this_09.m_YMin = (float)extraout_var_08._0_4_;
                __this_09.m_Width = (float)extraout_var_08._4_4_;
                __this_09.m_Height = (float)extraout_var_08._8_4_;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_20,extraout_r0_20),0xbf000000bf000000,
                                         2,0x20);
                FloatVectorAdd(uVar35,uVar36,2);
                __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,unaff_r10);
                __this_10.m_YMin = (float)extraout_var_09._0_4_;
                __this_10.m_Width = (float)extraout_var_09._4_4_;
                __this_10.m_Height = (float)extraout_var_09._8_4_;
                __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,unaff_r10);
                __this_11.m_YMin = (float)extraout_var_10._0_4_;
                __this_11.m_Width = (float)extraout_var_10._4_4_;
                __this_11.m_Height = (float)extraout_var_10._8_4_;
                __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,unaff_r10);
                __this_12.m_YMin = (float)extraout_var_11._0_4_;
                __this_12.m_Width = (float)extraout_var_11._4_4_;
                __this_12.m_Height = (float)extraout_var_11._8_4_;
                ppvVar32 = (void **)0x0;
                pvStack_468 = pvVar26;
                pvStack_464 = pvVar22;
                pvStack_460 = pvVar25;
                fStack_45c = fVar33;
                UnityEngine.Rect::_ctor(__this_12,left_02,top_02,width_04,height_02,&pvStack_468);
                UIImage::set_Rect((UIImage *)pUVar27,__this_12,pvStack_468);
                ppvVar19 = extraout_r0_22;
                method_00 = extraout_r0_21;
                if (__this_01 == (void *)0x0) goto LAB_001d53d6;
                func_0x00e97d5c(&pvStack_418,0x16);
                (*(code *)*puStack_414)(pvStack_418,pUVar27);
                uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),uVar35,2);
              }
              if (ppvVar17[0x25] == (void *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x16);
              (*(code *)*puStack_414)(pvStack_418,__this_01);
              pUVar30 = (UISpriteX *)((int)&pUVar30->klass + 1);
            }
            unaff_r8 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar2);
            __this_13.m_YMin = (float)extraout_var_12._0_4_;
            __this_13.m_Width = (float)extraout_var_12._4_4_;
            __this_13.m_Height = (float)extraout_var_12._8_4_;
            __this_13.m_XMin = extraout_s0_04;
            System.Collections.Generic.List<Cookie>::_ctor(unaff_r8,*(void **)puVar3);
            ppvVar19 = ppvVar17;
            ppvVar32 = ppvVar18;
            if (ppvVar17[3] != (UserState *)0x0) {
              ppvVar19 = UserState::GetWeapons(ppvVar17[3],(void *)0x0);
              UnityEngine.Rect::get_width(__this_13,&lStack_438);
              if (ppvVar19 != (void **)0x0) {
                func_0x00e97d5c(&pvStack_418,0x14,ppvVar19);
                uVar8 = (*(code *)*puStack_414)(pvStack_418);
                uVar35 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                method_00 = (void **)0x0;
                UnityEngine.Mathf::Min
                          ((void *)0x0,extraout_r0_23 / (float)uVar35,
                           (float)((ulonglong)uVar35 >> 0x20),(void *)0x41f00000);
                pFVar28 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
                System.Collections.Generic.List<Cookie>::_ctor(pFVar28,*(void **)PTR_DAT_0127e2d0);
                pUVar27 = extraout_r0_24;
                while( true ) {
                  func_0x00e97d5c(&pvStack_418,0x14,ppvVar19);
                  iVar12 = (*(code *)*puStack_414)(pvStack_418);
                  __this_14.m_YMin = (float)extraout_var_13._0_4_;
                  __this_14.m_Width = (float)extraout_var_13._4_4_;
                  __this_14.m_Height = (float)extraout_var_13._8_4_;
                  __this_14.m_XMin = extraout_s0_05;
                  unaff_r10 = pFVar28;
                  ppvVar32 = &pvStack_418;
                  if (iVar12 <= (int)method_00) break;
                  func_0x00e97d5c(&pvStack_418,0x1f,ppvVar19);
                  pWVar21 = (Weapon *)(*(code *)*puStack_414)(pvStack_418,method_00);
                  if (pWVar21 == (Weapon *)0x0) goto LAB_001d53d6;
                  bVar7 = Weapon::get_Level(pWVar21,(void *)0x0);
                  if (bVar7 != 0) {
                    func_0x00e97d5c(&pvStack_418,0x1f,ppvVar19);
                    pWVar21 = (Weapon *)(*(code *)*puStack_414)(pvStack_418,method_00);
                    if (pWVar21 == (Weapon *)0x0) goto LAB_001d53d6;
                    bVar7 = Weapon::get_Level(pWVar21,(void *)0x0);
                    if (bVar7 != 0xf) {
                      func_0x00e97d5c(&pvStack_418,0x1f,ppvVar19);
                      pUVar27 = (UISpriteX *)(*(code *)*puStack_414)(pvStack_418,method_00);
                      if (pFVar28 == (FrUIText *)0x0) goto LAB_001d53d6;
                      func_0x00e97d5c(&pvStack_418,0x16,pFVar28);
                      (*(code *)*puStack_414)(pvStack_418,pUVar27);
                    }
                  }
                  method_00 = (void **)((int)method_00 + 1);
                }
                method_00 = &pvStack_428;
                __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,method_00);
                __this_15.m_YMin = (float)extraout_var_14._0_4_;
                __this_15.m_Width = (float)extraout_var_14._4_4_;
                __this_15.m_Height = (float)extraout_var_14._8_4_;
                UnityEngine.Rect::get_width(__this_15,method_00);
                pUVar27 = extraout_r0_25;
                if (pFVar28 != (FrUIText *)0x0) {
                  func_0x00e97d5c(&pvStack_418,0x14,pFVar28);
                  iVar12 = (*(code *)*puStack_414)(pvStack_418);
                  method_00 = &pvStack_428;
                  ppvVar32 = (void **)0xffffffff;
                  uVar35 = FixedToFP(CONCAT44(iVar12 + -1,iVar12 + -1),0,0,0,0x20);
                  uVar36 = FloatVectorMult(CONCAT44(extraout_r0_26,extraout_r0_26),
                                           0x3f0000003f000000,2,0x20);
                  uVar35 = FloatVectorMult(CONCAT44(extraout_r0_24,extraout_r0_24),uVar35,2,0x20);
                  uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_25,extraout_r0_25),uVar36,2);
                  uVar35 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
                  uVar35 = FloatVectorSub(uVar36,uVar35,2,0x20);
                  while( true ) {
                    ppvVar19 = &pvStack_418;
                    func_0x00e97d5c(ppvVar19,0x14,pFVar28);
                    iVar12 = (*(code *)*puStack_414)(pvStack_418);
                    ppvVar32 = (void **)((int)ppvVar32 + 1);
                    if (iVar12 <= (int)ppvVar32) break;
                    pUVar27 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar4);
                    __this_16.m_YMin = (float)extraout_var_15._0_4_;
                    __this_16.m_Width = (float)extraout_var_15._4_4_;
                    __this_16.m_Height = (float)extraout_var_15._8_4_;
                    __this_16.m_XMin = extraout_s0_06;
                    UIImage::_ctor((UIImage *)pUVar27,(void *)0x0);
                    unaff_r10 = pFVar28;
                    if (pUVar27 == (UISpriteX *)0x0) goto LAB_001d53d6;
                    UIImage::AddObject((UIImage *)pUVar27,(UnitUI *)pUVar31,0,0x16,(void *)0x0);
                    __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,method_00);
                    __this_17.m_YMin = (float)extraout_var_16._0_4_;
                    __this_17.m_Width = (float)extraout_var_16._4_4_;
                    __this_17.m_Height = (float)extraout_var_16._8_4_;
                    uVar36 = FloatVectorMult(CONCAT44(extraout_r0_27,extraout_r0_27),
                                             0xbf000000bf000000,2,0x20);
                    FloatVectorAdd(uVar35,uVar36,2);
                    __this_18.m_XMin = UnityEngine.Rect::get_y(__this_17,method_00);
                    __this_18.m_YMin = (float)extraout_var_17._0_4_;
                    __this_18.m_Width = (float)extraout_var_17._4_4_;
                    __this_18.m_Height = (float)extraout_var_17._8_4_;
                    __this_19.m_XMin = UnityEngine.Rect::get_width(__this_18,method_00);
                    __this_19.m_YMin = (float)extraout_var_18._0_4_;
                    __this_19.m_Width = (float)extraout_var_18._4_4_;
                    __this_19.m_Height = (float)extraout_var_18._8_4_;
                    __this_20.m_XMin = UnityEngine.Rect::get_height(__this_19,method_00);
                    __this_20.m_YMin = (float)extraout_var_19._0_4_;
                    __this_20.m_Width = (float)extraout_var_19._4_4_;
                    __this_20.m_Height = (float)extraout_var_19._8_4_;
                    ppvVar19 = (void **)0x0;
                    auStack_488._16_4_ = pvVar26;
                    auStack_488._20_4_ = pvVar22;
                    auStack_488._24_4_ = pvVar25;
                    auStack_488._28_4_ = fVar33;
                    UnityEngine.Rect::_ctor
                              (__this_20,left_03,top_03,width_05,height_03,auStack_488 + 0x10);
                    UIImage::set_Rect((UIImage *)pUVar27,__this_20,(void *)auStack_488._16_4_);
                    unaff_r10 = extraout_r0_28;
                    if (unaff_r8 == (UISpriteX *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(&pvStack_418,0x16,unaff_r8);
                    (*(code *)*puStack_414)(pvStack_418,pUVar27);
                    uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),uVar35,2);
                  }
                  unaff_r10 = pFVar28;
                  ppvVar32 = ppvVar17;
                  if (ppvVar17[0x25] != (void *)0x0) {
                    func_0x00e97d5c(&pvStack_418,0x16);
                    (*(code *)*puStack_414)(pvStack_418,unaff_r8);
                    if (ppvVar17[0x25] != (void *)0x0) {
                      unaff_r8 = (UISpriteX *)0x0;
                      unaff_r10 = (FrUIText *)&pvStack_418;
                      while( true ) {
                        func_0x00e97d5c(unaff_r10,0x14);
                        iVar12 = (*(code *)*puStack_414)(pvStack_418);
                        if (iVar12 <= (int)unaff_r8) break;
                        if (ppvVar17[0x25] == (void *)0x0) goto LAB_001d53da;
                        pUVar27 = (UISpriteX *)0x0;
                        while( true ) {
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar12 = (*(code *)*puStack_414)(pvStack_418,unaff_r8);
                          if (iVar12 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x14);
                          iVar12 = (*(code *)*puStack_414)(pvStack_418);
                          if (iVar12 <= (int)pUVar27) break;
                          pvVar22 = ppvVar17[2];
                          pvVar26 = extraout_r2;
                          if (pvVar22 != (void *)0x0) {
                            pvVar26 = ppvVar17[0x25];
                          }
                          if (pvVar22 == (void *)0x0 || pvVar26 == (void *)0x0) goto LAB_001d53d6;
                          ppvVar19 = *(void ***)((int)pvVar22 + 0x24);
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar12 = (*(code *)*puStack_414)(pvStack_418,unaff_r8);
                          if (iVar12 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          method_00 = (void **)(*(code *)*puStack_414)(pvStack_418,pUVar27);
                          if (ppvVar19 == (void **)0x0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,6,ppvVar19);
                          (*(code *)*puStack_414)(pvStack_418,method_00);
                          pUVar27 = (UISpriteX *)((int)&pUVar27->klass + 1);
                          if (ppvVar17[0x25] == (void *)0x0) goto LAB_001d53da;
                        }
                        unaff_r8 = (UISpriteX *)((int)&unaff_r8->klass + 1);
                        if (ppvVar17[0x25] == (void *)0x0) goto LAB_001d53d6;
                      }
                      pUVar27 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar4);
                      ppvVar19 = (void **)0x0;
                      UIImage::_ctor((UIImage *)pUVar27,(void *)0x0);
                      ppvVar17[0x26] = pUVar27;
                      if ((pUVar27 != (UISpriteX *)0x0) &&
                         (UIImage::AddObject((UIImage *)pUVar27,(UnitUI *)pUVar31,0,0x17,(void *)0x0
                                            ), ppvVar17[0x25] != (void *)0x0)) {
                        pUVar27 = ppvVar17[0x26];
                        ppvVar19 = (void **)(uint)*(byte *)((int)ppvVar17 + 0x79);
                        func_0x00e97d5c(&pvStack_418,0x1f);
                        iVar12 = (*(code *)*puStack_414)(pvStack_418,ppvVar19);
                        if (iVar12 != 0) {
                          func_0x00e97d5c(&pvStack_418,0x1f);
                          pvVar26 = (void *)(*(code *)*puStack_414)(pvStack_418,0);
                          if (pvVar26 != (void *)0x0) {
                            ppvVar19 = (void **)0x0;
                            UVar34 = UIImage::get_Rect((UIImage *)auStack_488,pvVar26);
                            if (pUVar27 != (UISpriteX *)0x0) {
                              UIImage::set_Rect((UIImage *)pUVar27,UVar34,(void *)auStack_488._0_4_)
                              ;
                              pvVar26 = ppvVar17[2];
                              iVar12 = extraout_r2_00;
                              if (pvVar26 != (void *)0x0) {
                                iVar12 = *(int *)((int)pvVar26 + 0x24);
                              }
                              if (pvVar26 != (void *)0x0 && iVar12 != 0) {
                                pvVar26 = ppvVar17[0x26];
                                func_0x00e97d5c(&pvStack_418,6);
                                (*(code *)*puStack_414)(pvStack_418,pvVar26);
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
LAB_001d53d6:
  func_0x00e899f0();
  ppvVar17 = ppvVar32;
LAB_001d53da:
  iVar12 = func_0x00e899f0();
  pvStack_4c4 = (void *)0x1d53df;
  pvVar26 = (void *)0x141e32c;
  pUStack_4e0 = unaff_r8;
  pFStack_4dc = unaff_r10;
  ppvStack_4d8 = ppvVar17;
  pUStack_4d4 = pUVar27;
  ppvStack_4d0 = ppvVar19;
  ppvStack_4cc = method_00;
  pppiStack_4c8 = (int ***)&pppuStack_3b8;
  if (cRam0141e32c == '\0') {
    uVar8 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e32c = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar26 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
    if (*(uint *)((int)pvVar26 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127efec;
    puVar2 = PTR_DAT_0127d3a0;
    puVar3 = PTR_DAT_0127ccd8;
    pUVar23 = *(UnitUI **)((int)pvVar26 + 0x38);
    value = 0;
    while( true ) {
      iVar24 = *(int *)puVar3;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar24 = *(int *)puVar3;
      }
      iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x60);
      if (iVar24 == 0) goto LAB_001d55ea;
      if (*(int *)(iVar24 + 0xc) <= value) break;
      __this_02 = (UISliderTag_UITagIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
      UISliderTag.UITagIcon::_ctor((UIPanelX *)__this_02,(void *)0x0);
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(pUVar11,(void *)0x0);
      if (__this_02 != (UISliderTag_UITagIcon *)0x0) {
        __this_02->m_background = pUVar11;
      }
      if (__this_02 == (UISliderTag_UITagIcon *)0x0 || pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar11,pUVar23,0,0x11,(void *)0x0);
      pUVar11 = __this_02->m_background;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar34 = UIImage::GetObjectRect((UIImage *)apvStack_4f8,pUVar11);
      UIImage::set_Rect(pUVar11,UVar34,apvStack_4f8[0]);
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this_02->m_tagIcon = pUVar11;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar11,pUVar23,0,value + 0x2a,(void *)0x0);
      pUVar11 = __this_02->m_tagIcon;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar34 = UIImage::GetObjectRect((UIImage *)(auStack_518 + 0x10),pUVar11);
      UIImage::set_Rect(pUVar11,UVar34,(void *)auStack_518._16_4_);
      if (__this_02->m_background == (UIImage *)0x0) goto LAB_001d55ea;
      UVar34 = UIImage::get_Rect((UIImage *)auStack_518,__this_02->m_background);
      uVar8 = 0;
      iVar24 = auStack_518._12_4_;
      UISliderTag.UITagIcon::set_Rect(__this_02,UVar34,(void *)auStack_518._0_4_);
      UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
      UIControl::set_Id((UIControl *)__this_02,value,(void *)0x0);
      if (*(int *)(iVar12 + 100) == 0) goto LAB_001d55ea;
      func_0x00e97d5c(&fStack_4e8,0x11);
      (*(code *)*puStack_4e4)(fStack_4e8,__this_02,puStack_4e4,(code *)*puStack_4e4,iVar24,uVar8);
      value = value + 1;
    }
    if (*(UISliderTag **)(iVar12 + 100) != (UISliderTag *)0x0) {
      UISliderTag::SetSelection
                (*(UISliderTag **)(iVar12 + 100),(uint)*(byte *)(iVar12 + 0x79),(void *)0x0);
      return;
    }
  }
LAB_001d55ea:
  uVar35 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar35,(void *)0x0);
  ((UIPanelX *)uVar35)[1].klass = (void *)((ulonglong)uVar35 >> 0x20);
  return;
}



// void NavigationBarUI__SetTitle (NavigationBarUI_o* __this, System_String_o* strTitle, const MethodInfo* method);
// RVA 0x1d0954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetTitle(NavigationBarUI *__this,System_String *strTitle,void *method)

{
  UIImage **ppUVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 extraout_r0;
  Res2DManager *pRVar10;
  UIImage *pUVar11;
  void **ppvVar12;
  void **ppvVar13;
  UIImage *__this_00;
  void **ppvVar14;
  Armor *pAVar15;
  void *__this_01;
  float extraout_r0_00;
  void **extraout_r0_01;
  undefined4 extraout_r0_02;
  void **extraout_r0_03;
  undefined4 extraout_r0_04;
  void **extraout_r0_05;
  void **extraout_r0_06;
  float extraout_r0_07;
  UIImage *extraout_r0_08;
  Weapon *pWVar16;
  UIImage *extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  void **extraout_r0_12;
  void *pvVar17;
  int iVar18;
  UISliderTag_UITagIcon *__this_02;
  int module;
  void *extraout_r2;
  int extraout_r2_00;
  UIImage *pUVar19;
  FrUIText *__this_03;
  void *pvVar20;
  int value;
  UnitUI *pUVar21;
  void **method_00;
  UIImage *unaff_r8;
  UIImage *ui;
  void **unaff_r10;
  void **ppvVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Rect UVar23;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  float width;
  float left;
  float left_00;
  float top;
  float top_00;
  float width_00;
  float width_01;
  float height;
  float height_00;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auStack_1f8 [32];
  void *apvStack_1d8 [4];
  float fStack_1c8;
  undefined4 *puStack_1c4;
  UIImage *pUStack_1c0;
  void **ppvStack_1bc;
  void **ppvStack_1b8;
  UIImage *pUStack_1b4;
  void **ppvStack_1b0;
  void **ppvStack_1ac;
  undefined1 ***pppuStack_1a8;
  void *pvStack_1a4;
  undefined1 auStack_168 [32];
  void *pvStack_148;
  void *pvStack_144;
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_138 [20];
  void *pvStack_124;
  float fStack_120;
  float fStack_11c;
  longlong lStack_118;
  undefined8 uStack_110;
  void *pvStack_108;
  void *pvStack_104;
  float fStack_100;
  float fStack_fc;
  void *pvStack_f8;
  undefined4 *puStack_f4;
  undefined1 **ppuStack_98;
  undefined4 uStack_94;
  undefined1 auStack_88 [36];
  undefined1 *puStack_64;
  float fStack_60;
  NavigationBarUI *pNStack_5c;
  UIImage *pUStack_58;
  void **ppvStack_54;
  undefined4 uStack_4c;
  void *pvStack_48;
  System_String *pSStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  pSStack_44 = strTitle;
  if (cRam0141e47c == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar8;
    cRam0141e47c = '\x01';
  }
  pUVar11 = (UIImage *)PTR_DAT_0127ccd8;
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_28 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar22 = &pvStack_30;
  pvStack_30 = (void *)0x0;
  __this_03 = __this->titleTxt;
  iVar9 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)pUVar11;
  }
  ppUVar1 = &__this->titleImg;
  if (*ppUVar1 != (UIImage *)0x0) {
    iVar9 = *(int *)(iVar9 + 0x50);
    pUVar11 = (UIImage *)&pvStack_40;
    pvStack_48 = *(void **)(iVar9 + 0xf4);
    __this = *(NavigationBarUI **)(iVar9 + 0xf8);
    unaff_r8 = *(UIImage **)(iVar9 + 0xfc);
    unaff_r10 = *(void ***)(iVar9 + 0x100);
    UVar23 = UIImage::get_Rect(pUVar11,*ppUVar1);
    pvStack_30 = pvStack_40;
    pvStack_2c = pvStack_3c;
    pvStack_28 = pvStack_38;
    uStack_24 = fStack_34;
    UnityEngine.Rect::get_width(UVar23,ppvVar22);
    if (__this_03 != (FrUIText *)0x0) {
      color._8_8_ = extraout_var._4_8_;
      color.g = (float)extraout_r0;
      color.r = (float)extraout_r0;
      uStack_4c = 0;
      pNStack_5c = __this;
      pUStack_58 = unaff_r8;
      ppvStack_54 = unaff_r10;
      FrUIText::Set(__this_03,*(System_String **)PTR_DAT_0127f154,pSStack_44,color,width,pvStack_48)
      ;
      return;
    }
  }
  func_0x00e899f0();
  fStack_60 = 2.689855e-39;
  pvVar20 = (void *)0x141e328;
  auStack_88._16_4_ = unaff_r10;
  auStack_88._20_4_ = ppvVar22;
  auStack_88._24_4_ = pUVar11;
  auStack_88._28_4_ = __this_03;
  auStack_88._32_4_ = __this;
  puStack_64 = auStack_88 + 0x80;
  if (cRam0141e328 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    cRam0141e328 = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pvVar20 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
    if (*(uint *)((int)pvVar20 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar21 = *(UnitUI **)((int)pvVar20 + 0x38);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    ppvVar22 = (void **)0x0;
    UIImage::_ctor(pUVar11,(void *)0x0);
    if (pUVar11 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar11,pUVar21,0,module,(void *)0x0);
      UVar23 = UIImage::GetObjectRect((UIImage *)auStack_88,pUVar11);
      UIImage::set_Rect(pUVar11,UVar23,(void *)auStack_88._0_4_);
      return;
    }
  }
  ppvVar12 = (void **)func_0x00e899f0();
  uStack_94 = 0x1d4ae9;
  pUVar11 = (UIImage *)0x141e320;
  ppuStack_98 = &puStack_64;
  if (cRam0141e320 == '\0') {
    uVar8 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar8;
    uVar8 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar8;
    uVar8 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar8;
    cRam0141e320 = '\x01';
  }
  pvVar20 = (void *)0x0;
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar25 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_118 = ZEXT48(pvVar17) << 0x20;
  uStack_110 = CONCAT44(fVar25,fVar24);
  pvStack_108 = (void *)0x0;
  pvStack_104 = pvVar17;
  fStack_100 = fVar24;
  fStack_fc = fVar25;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar11 = pRVar10->vUI;
  }
  ppvVar14 = &pvStack_108;
  method_00 = ppvVar12;
  if (pRVar10 != (Res2DManager *)0x0 && pUVar11 != (UIImage *)0x0) {
    if ((uint)pUVar11->m_Id < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (ppvVar12[0x25] != (void *)0x0) {
      ui = (UIImage *)pUVar11->m_TouchFingerId;
      func_0x00e97d5c(&pvStack_f8,0x17);
      (*(code *)*puStack_f4)(pvStack_f8);
      unaff_r8 = ui;
      if (ppvVar12[3] != (UserState *)0x0) {
        ppvVar13 = UserState::GetArmor(ppvVar12[3],(void *)0x0);
        method_00 = ppvVar13;
        ppvVar22 = (void **)0x0;
        if (ui != (UIImage *)0x0) {
          UnitUI::GetModulePositionRect((UnitUI *)(auStack_138 + 0x10),(int)ui,0,0,(void *)0x16);
          pvStack_108 = (void *)auStack_138._16_4_;
          pvStack_104 = pvStack_124;
          fStack_100 = fStack_120;
          fStack_fc = fStack_11c;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_138,(int)ui,0,0,(void *)0x2);
          lStack_118 = auStack_138._0_8_;
          uStack_110 = auStack_138._8_8_;
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
          System.Collections.Generic.List<Cookie>::_ctor(pUVar11,*(void **)PTR_DAT_0127ee08);
          ppvVar12[0x25] = pUVar11;
          puVar6 = PTR_DAT_0127e2fc;
          puVar5 = PTR_DAT_0127e2e0;
          puVar4 = PTR_DAT_0127d3a0;
          puVar3 = PTR_DAT_0127d324;
          puVar2 = PTR_DAT_0127d2e4;
          ppvVar14 = ppvVar12;
          unaff_r10 = (void **)0x2;
          ppvVar22 = ppvVar13;
          if (ppvVar13 != (void **)0x0) {
            unaff_r10 = &pvStack_108;
            pUVar19 = (UIImage *)0x0;
            while( true ) {
              method_00 = &pvStack_f8;
              func_0x00e97d5c(method_00,0x14,ppvVar13);
              iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
              pUVar11 = pUVar19;
              if (iVar9 <= (int)pUVar19) break;
              __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
              System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)puVar5);
              func_0x00e97d5c(method_00,0x1f,ppvVar13);
              ppvVar14 = (void **)(*(code *)*puStack_f4)(pvStack_f8,pUVar19);
              unaff_r8 = __this_00;
              ppvVar22 = ppvVar13;
              if (ppvVar14 == (void **)0x0) goto LAB_001d53d6;
              ppvVar22 = (void **)0x0;
              while( true ) {
                func_0x00e97d5c(method_00,0x14,ppvVar14);
                iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                if (iVar9 <= (int)ppvVar22) break;
                func_0x00e97d5c(method_00,0x1f,ppvVar14);
                pAVar15 = (Armor *)(*(code *)*puStack_f4)(pvStack_f8,ppvVar22);
                if (pAVar15 == (Armor *)0x0) goto LAB_001d53d6;
                bVar7 = Armor::get_Level(pAVar15,(void *)0x0);
                if (bVar7 != 0) {
                  func_0x00e97d5c(method_00,0x1f,ppvVar14);
                  pAVar15 = (Armor *)(*(code *)*puStack_f4)(pvStack_f8,ppvVar22);
                  if (pAVar15 == (Armor *)0x0) goto LAB_001d53d6;
                  bVar7 = Armor::get_Level(pAVar15,(void *)0x0);
                  if (bVar7 != 0xf) {
                    func_0x00e97d5c(method_00,0x1f,ppvVar14);
                    pUVar11 = (UIImage *)(*(code *)*puStack_f4)(pvStack_f8,ppvVar22);
                    if (__this_00 == (UIImage *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(method_00,0x16,__this_00);
                    (*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                  }
                }
                ppvVar22 = (void **)((int)ppvVar22 + 1);
              }
              __this_01 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              __this_04.m_YMin = (float)extraout_var_00._0_4_;
              __this_04.m_Width = (float)extraout_var_00._4_4_;
              __this_04.m_Height = (float)extraout_var_00._8_4_;
              __this_04.m_XMin = extraout_s0;
              System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)puVar2);
              UnityEngine.Rect::get_width(__this_04,&lStack_118);
              if (__this_00 == (UIImage *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x14,__this_00);
              uVar8 = (*(code *)*puStack_f4)(pvStack_f8);
              uVar27 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
              __this_05.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,extraout_r0_00 / (float)uVar27,
                              (float)((ulonglong)uVar27 >> 0x20),(void *)0x41f00000);
              __this_05.m_YMin = (float)extraout_var_01._0_4_;
              __this_05.m_Width = (float)extraout_var_01._4_4_;
              __this_05.m_Height = (float)extraout_var_01._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,unaff_r10);
              __this_06.m_YMin = (float)extraout_var_02._0_4_;
              __this_06.m_Width = (float)extraout_var_02._4_4_;
              __this_06.m_Height = (float)extraout_var_02._8_4_;
              UnityEngine.Rect::get_width(__this_06,unaff_r10);
              func_0x00e97d5c(method_00,0x14,__this_00);
              iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
              uVar27 = FixedToFP(CONCAT44(iVar9 + -1,iVar9 + -1),0,0,0,0x20);
              uVar26 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,
                                       0x20);
              unaff_r8 = (UIImage *)0xffffffff;
              uVar27 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2,0x20);
              uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar26,2);
              uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorSub(uVar26,uVar27,2,0x20);
              pUVar11 = __this_00;
              ppvVar14 = extraout_r0_03;
              ppvVar22 = extraout_r0_01;
              while( true ) {
                method_00 = &pvStack_f8;
                func_0x00e97d5c(method_00,0x14,__this_00);
                iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                unaff_r8 = (UIImage *)((int)&unaff_r8->klass + 1);
                if (iVar9 <= (int)unaff_r8) break;
                pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                __this_07.m_YMin = (float)extraout_var_03._0_4_;
                __this_07.m_Width = (float)extraout_var_03._4_4_;
                __this_07.m_Height = (float)extraout_var_03._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                UIImage::_ctor(pUVar11,(void *)0x0);
                if (pUVar11 == (UIImage *)0x0) goto LAB_001d53d6;
                UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x16,(void *)0x0);
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,unaff_r10);
                __this_08.m_YMin = (float)extraout_var_04._0_4_;
                __this_08.m_Width = (float)extraout_var_04._4_4_;
                __this_08.m_Height = (float)extraout_var_04._8_4_;
                uVar26 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0xbf000000bf000000,
                                         2,0x20);
                FloatVectorAdd(uVar27,uVar26,2);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,unaff_r10);
                __this_09.m_YMin = (float)extraout_var_05._0_4_;
                __this_09.m_Width = (float)extraout_var_05._4_4_;
                __this_09.m_Height = (float)extraout_var_05._8_4_;
                __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,unaff_r10);
                __this_10.m_YMin = (float)extraout_var_06._0_4_;
                __this_10.m_Width = (float)extraout_var_06._4_4_;
                __this_10.m_Height = (float)extraout_var_06._8_4_;
                __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,unaff_r10);
                __this_11.m_YMin = (float)extraout_var_07._0_4_;
                __this_11.m_Width = (float)extraout_var_07._4_4_;
                __this_11.m_Height = (float)extraout_var_07._8_4_;
                ppvVar22 = (void **)0x0;
                pvStack_148 = pvVar20;
                pvStack_144 = pvVar17;
                fStack_140 = fVar24;
                fStack_13c = fVar25;
                UnityEngine.Rect::_ctor(__this_11,left,top,width_00,height,&pvStack_148);
                UIImage::set_Rect(pUVar11,__this_11,pvStack_148);
                ppvVar14 = extraout_r0_06;
                method_00 = extraout_r0_05;
                if (__this_01 == (void *)0x0) goto LAB_001d53d6;
                func_0x00e97d5c(&pvStack_f8,0x16);
                (*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2);
              }
              if (ppvVar12[0x25] == (void *)0x0) goto LAB_001d53d6;
              func_0x00e97d5c(method_00,0x16);
              (*(code *)*puStack_f4)(pvStack_f8,__this_01);
              pUVar19 = (UIImage *)((int)&pUVar19->klass + 1);
            }
            unaff_r8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
            UVar23.m_YMin = (float)extraout_var_08._0_4_;
            UVar23.m_Width = (float)extraout_var_08._4_4_;
            UVar23.m_Height = (float)extraout_var_08._8_4_;
            UVar23.m_XMin = extraout_s0_01;
            System.Collections.Generic.List<Cookie>::_ctor(unaff_r8,*(void **)puVar2);
            ppvVar14 = ppvVar12;
            ppvVar22 = ppvVar13;
            if (ppvVar12[3] != (UserState *)0x0) {
              ppvVar14 = UserState::GetWeapons(ppvVar12[3],(void *)0x0);
              UnityEngine.Rect::get_width(UVar23,&lStack_118);
              if (ppvVar14 != (void **)0x0) {
                func_0x00e97d5c(&pvStack_f8,0x14,ppvVar14);
                uVar8 = (*(code *)*puStack_f4)(pvStack_f8);
                uVar27 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                method_00 = (void **)0x0;
                UnityEngine.Mathf::Min
                          ((void *)0x0,extraout_r0_07 / (float)uVar27,
                           (float)((ulonglong)uVar27 >> 0x20),(void *)0x41f00000);
                ppvVar13 = (void **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
                System.Collections.Generic.List<Cookie>::_ctor(ppvVar13,*(void **)PTR_DAT_0127e2d0);
                pUVar11 = extraout_r0_08;
                while( true ) {
                  func_0x00e97d5c(&pvStack_f8,0x14,ppvVar14);
                  iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                  __this_12.m_YMin = (float)extraout_var_09._0_4_;
                  __this_12.m_Width = (float)extraout_var_09._4_4_;
                  __this_12.m_Height = (float)extraout_var_09._8_4_;
                  __this_12.m_XMin = extraout_s0_02;
                  unaff_r10 = ppvVar13;
                  ppvVar22 = &pvStack_f8;
                  if (iVar9 <= (int)method_00) break;
                  func_0x00e97d5c(&pvStack_f8,0x1f,ppvVar14);
                  pWVar16 = (Weapon *)(*(code *)*puStack_f4)(pvStack_f8,method_00);
                  if (pWVar16 == (Weapon *)0x0) goto LAB_001d53d6;
                  bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
                  if (bVar7 != 0) {
                    func_0x00e97d5c(&pvStack_f8,0x1f,ppvVar14);
                    pWVar16 = (Weapon *)(*(code *)*puStack_f4)(pvStack_f8,method_00);
                    if (pWVar16 == (Weapon *)0x0) goto LAB_001d53d6;
                    bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
                    if (bVar7 != 0xf) {
                      func_0x00e97d5c(&pvStack_f8,0x1f,ppvVar14);
                      pUVar11 = (UIImage *)(*(code *)*puStack_f4)(pvStack_f8,method_00);
                      if (ppvVar13 == (void **)0x0) goto LAB_001d53d6;
                      func_0x00e97d5c(&pvStack_f8,0x16,ppvVar13);
                      (*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                    }
                  }
                  method_00 = (void **)((int)method_00 + 1);
                }
                method_00 = &pvStack_108;
                __this_13.m_XMin = UnityEngine.Rect::get_x(__this_12,method_00);
                __this_13.m_YMin = (float)extraout_var_10._0_4_;
                __this_13.m_Width = (float)extraout_var_10._4_4_;
                __this_13.m_Height = (float)extraout_var_10._8_4_;
                UnityEngine.Rect::get_width(__this_13,method_00);
                pUVar11 = extraout_r0_09;
                if (ppvVar13 != (void **)0x0) {
                  func_0x00e97d5c(&pvStack_f8,0x14,ppvVar13);
                  iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                  method_00 = &pvStack_108;
                  ppvVar22 = (void **)0xffffffff;
                  uVar27 = FixedToFP(CONCAT44(iVar9 + -1,iVar9 + -1),0,0,0,0x20);
                  uVar26 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           0x3f0000003f000000,2,0x20);
                  uVar27 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),uVar27,2,0x20);
                  uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar26,2);
                  uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                  uVar27 = FloatVectorSub(uVar26,uVar27,2,0x20);
                  while( true ) {
                    ppvVar14 = &pvStack_f8;
                    func_0x00e97d5c(ppvVar14,0x14,ppvVar13);
                    iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                    ppvVar22 = (void **)((int)ppvVar22 + 1);
                    if (iVar9 <= (int)ppvVar22) break;
                    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                    __this_14.m_YMin = (float)extraout_var_11._0_4_;
                    __this_14.m_Width = (float)extraout_var_11._4_4_;
                    __this_14.m_Height = (float)extraout_var_11._8_4_;
                    __this_14.m_XMin = extraout_s0_03;
                    UIImage::_ctor(pUVar11,(void *)0x0);
                    unaff_r10 = ppvVar13;
                    if (pUVar11 == (UIImage *)0x0) goto LAB_001d53d6;
                    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x16,(void *)0x0);
                    __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,method_00);
                    __this_15.m_YMin = (float)extraout_var_12._0_4_;
                    __this_15.m_Width = (float)extraout_var_12._4_4_;
                    __this_15.m_Height = (float)extraout_var_12._8_4_;
                    uVar26 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),
                                             0xbf000000bf000000,2,0x20);
                    FloatVectorAdd(uVar27,uVar26,2);
                    __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,method_00);
                    __this_16.m_YMin = (float)extraout_var_13._0_4_;
                    __this_16.m_Width = (float)extraout_var_13._4_4_;
                    __this_16.m_Height = (float)extraout_var_13._8_4_;
                    __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,method_00);
                    __this_17.m_YMin = (float)extraout_var_14._0_4_;
                    __this_17.m_Width = (float)extraout_var_14._4_4_;
                    __this_17.m_Height = (float)extraout_var_14._8_4_;
                    __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,method_00);
                    __this_18.m_YMin = (float)extraout_var_15._0_4_;
                    __this_18.m_Width = (float)extraout_var_15._4_4_;
                    __this_18.m_Height = (float)extraout_var_15._8_4_;
                    ppvVar14 = (void **)0x0;
                    auStack_168._16_4_ = pvVar20;
                    auStack_168._20_4_ = pvVar17;
                    auStack_168._24_4_ = fVar24;
                    auStack_168._28_4_ = fVar25;
                    UnityEngine.Rect::_ctor
                              (__this_18,left_00,top_00,width_01,height_00,auStack_168 + 0x10);
                    UIImage::set_Rect(pUVar11,__this_18,(void *)auStack_168._16_4_);
                    unaff_r10 = extraout_r0_12;
                    if (unaff_r8 == (UIImage *)0x0) goto LAB_001d53d6;
                    func_0x00e97d5c(&pvStack_f8,0x16,unaff_r8);
                    (*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                    uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar27,2);
                  }
                  unaff_r10 = ppvVar13;
                  ppvVar22 = ppvVar12;
                  if (ppvVar12[0x25] != (void *)0x0) {
                    func_0x00e97d5c(&pvStack_f8,0x16);
                    (*(code *)*puStack_f4)(pvStack_f8,unaff_r8);
                    if (ppvVar12[0x25] != (void *)0x0) {
                      unaff_r8 = (UIImage *)0x0;
                      unaff_r10 = &pvStack_f8;
                      while( true ) {
                        func_0x00e97d5c(unaff_r10,0x14);
                        iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                        if (iVar9 <= (int)unaff_r8) break;
                        if (ppvVar12[0x25] == (void *)0x0) goto LAB_001d53da;
                        pUVar11 = (UIImage *)0x0;
                        while( true ) {
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar9 = (*(code *)*puStack_f4)(pvStack_f8,unaff_r8);
                          if (iVar9 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x14);
                          iVar9 = (*(code *)*puStack_f4)(pvStack_f8);
                          if (iVar9 <= (int)pUVar11) break;
                          pvVar17 = ppvVar12[2];
                          pvVar20 = extraout_r2;
                          if (pvVar17 != (void *)0x0) {
                            pvVar20 = ppvVar12[0x25];
                          }
                          if (pvVar17 == (void *)0x0 || pvVar20 == (void *)0x0) goto LAB_001d53d6;
                          ppvVar14 = *(void ***)((int)pvVar17 + 0x24);
                          func_0x00e97d5c(unaff_r10,0x1f);
                          iVar9 = (*(code *)*puStack_f4)(pvStack_f8,unaff_r8);
                          if (iVar9 == 0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,0x1f);
                          method_00 = (void **)(*(code *)*puStack_f4)(pvStack_f8,pUVar11);
                          if (ppvVar14 == (void **)0x0) goto LAB_001d53d6;
                          func_0x00e97d5c(unaff_r10,6,ppvVar14);
                          (*(code *)*puStack_f4)(pvStack_f8,method_00);
                          pUVar11 = (UIImage *)((int)&pUVar11->klass + 1);
                          if (ppvVar12[0x25] == (void *)0x0) goto LAB_001d53da;
                        }
                        unaff_r8 = (UIImage *)((int)&unaff_r8->klass + 1);
                        if (ppvVar12[0x25] == (void *)0x0) goto LAB_001d53d6;
                      }
                      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                      ppvVar14 = (void **)0x0;
                      UIImage::_ctor(pUVar11,(void *)0x0);
                      ppvVar12[0x26] = pUVar11;
                      if ((pUVar11 != (UIImage *)0x0) &&
                         (UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x17,(void *)0x0),
                         ppvVar12[0x25] != (void *)0x0)) {
                        pUVar11 = ppvVar12[0x26];
                        ppvVar14 = (void **)(uint)*(byte *)((int)ppvVar12 + 0x79);
                        func_0x00e97d5c(&pvStack_f8,0x1f);
                        iVar9 = (*(code *)*puStack_f4)(pvStack_f8,ppvVar14);
                        if (iVar9 != 0) {
                          func_0x00e97d5c(&pvStack_f8,0x1f);
                          pvVar20 = (void *)(*(code *)*puStack_f4)(pvStack_f8,0);
                          if (pvVar20 != (void *)0x0) {
                            ppvVar14 = (void **)0x0;
                            UVar23 = UIImage::get_Rect((UIImage *)auStack_168,pvVar20);
                            if (pUVar11 != (UIImage *)0x0) {
                              UIImage::set_Rect(pUVar11,UVar23,(void *)auStack_168._0_4_);
                              pvVar20 = ppvVar12[2];
                              iVar9 = extraout_r2_00;
                              if (pvVar20 != (void *)0x0) {
                                iVar9 = *(int *)((int)pvVar20 + 0x24);
                              }
                              if (pvVar20 != (void *)0x0 && iVar9 != 0) {
                                pvVar20 = ppvVar12[0x26];
                                func_0x00e97d5c(&pvStack_f8,6);
                                (*(code *)*puStack_f4)(pvStack_f8,pvVar20);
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
LAB_001d53d6:
  func_0x00e899f0();
  ppvVar12 = ppvVar22;
LAB_001d53da:
  iVar9 = func_0x00e899f0();
  pvStack_1a4 = (void *)0x1d53df;
  pvVar20 = (void *)0x141e32c;
  pUStack_1c0 = unaff_r8;
  ppvStack_1bc = unaff_r10;
  ppvStack_1b8 = ppvVar12;
  pUStack_1b4 = pUVar11;
  ppvStack_1b0 = ppvVar14;
  ppvStack_1ac = method_00;
  pppuStack_1a8 = &ppuStack_98;
  if (cRam0141e32c == '\0') {
    uVar8 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e32c = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pvVar20 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
    if (*(uint *)((int)pvVar20 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar4 = PTR_DAT_0127efec;
    puVar3 = PTR_DAT_0127d3a0;
    puVar2 = PTR_DAT_0127ccd8;
    pUVar21 = *(UnitUI **)((int)pvVar20 + 0x38);
    value = 0;
    while( true ) {
      iVar18 = *(int *)puVar2;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar2;
      }
      iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x60);
      if (iVar18 == 0) goto LAB_001d55ea;
      if (*(int *)(iVar18 + 0xc) <= value) break;
      __this_02 = (UISliderTag_UITagIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
      UISliderTag.UITagIcon::_ctor((UIPanelX *)__this_02,(void *)0x0);
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(pUVar11,(void *)0x0);
      if (__this_02 != (UISliderTag_UITagIcon *)0x0) {
        __this_02->m_background = pUVar11;
      }
      if (__this_02 == (UISliderTag_UITagIcon *)0x0 || pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar11,pUVar21,0,0x11,(void *)0x0);
      pUVar11 = __this_02->m_background;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar23 = UIImage::GetObjectRect((UIImage *)apvStack_1d8,pUVar11);
      UIImage::set_Rect(pUVar11,UVar23,apvStack_1d8[0]);
      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIImage::_ctor(pUVar11,(void *)0x0);
      __this_02->m_tagIcon = pUVar11;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar11,pUVar21,0,value + 0x2a,(void *)0x0);
      pUVar11 = __this_02->m_tagIcon;
      if (pUVar11 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar23 = UIImage::GetObjectRect((UIImage *)(auStack_1f8 + 0x10),pUVar11);
      UIImage::set_Rect(pUVar11,UVar23,(void *)auStack_1f8._16_4_);
      if (__this_02->m_background == (UIImage *)0x0) goto LAB_001d55ea;
      UVar23 = UIImage::get_Rect((UIImage *)auStack_1f8,__this_02->m_background);
      uVar8 = 0;
      iVar18 = auStack_1f8._12_4_;
      UISliderTag.UITagIcon::set_Rect(__this_02,UVar23,(void *)auStack_1f8._0_4_);
      UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
      UIControl::set_Id((UIControl *)__this_02,value,(void *)0x0);
      if (*(int *)(iVar9 + 100) == 0) goto LAB_001d55ea;
      func_0x00e97d5c(&fStack_1c8,0x11);
      (*(code *)*puStack_1c4)(fStack_1c8,__this_02,puStack_1c4,(code *)*puStack_1c4,iVar18,uVar8);
      value = value + 1;
    }
    if (*(UISliderTag **)(iVar9 + 100) != (UISliderTag *)0x0) {
      UISliderTag::SetSelection
                (*(UISliderTag **)(iVar9 + 100),(uint)*(byte *)(iVar9 + 0x79),(void *)0x0);
      return;
    }
  }
LAB_001d55ea:
  uVar27 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar27,(void *)0x0);
  ((UIPanelX *)uVar27)[1].klass = (void *)((ulonglong)uVar27 >> 0x20);
  return;
}



// void NavigationBarUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f34e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  Res2DManager *pRVar5;
  void *pvVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  int iVar9;
  System_String *pSVar10;
  int iVar11;
  undefined *unaff_r6;
  UINumeric *pUVar12;
  UnitUI *ui;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  if (cRam0141e470 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    method = PTR_DAT_0127ee60;
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    cRam0141e470 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2,method);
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
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar6 = (void *)0x0;
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar6 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && unaff_r6 != (undefined *)0x0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar11 = *(int *)(iVar3 + 0x68);
      ui = *(UnitUI **)(unaff_r6 + 0x54);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        iVar9 = UserState::GetCash(pUVar8,(void *)0x0);
        if (iVar11 != iVar9) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 == (GameApp *)0x0) ||
             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
          goto LAB_001f795c;
          iStack_38 = UserState::GetCash(pUVar8,(void *)0x0);
          *(int *)(iVar3 + 0x68) = iStack_38;
          pUVar12 = *(UINumeric **)(iVar3 + 100);
          pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_38);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar10 = System.String::Format
                              ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,(void *)0x0);
          if (pUVar12 == (UINumeric *)0x0) goto LAB_001f795c;
          UINumeric::SetNumeric(pUVar12,ui,0,pSVar10,(void *)0x0);
        }
        iVar11 = *(int *)(iVar3 + 0x6c);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iVar9 = UserState::get_Enegy(pUVar8,(void *)0x0);
          if (iVar11 != iVar9) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 == (GameApp *)0x0) ||
               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
            goto LAB_001f795c;
            iStack_3c = UserState::get_Enegy(pUVar8,(void *)0x0);
            *(int *)(iVar3 + 0x6c) = iStack_3c;
            pUVar12 = *(UINumeric **)(iVar3 + 0x5c);
            pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,(void *)0x0)
            ;
            if (pUVar12 == (UINumeric *)0x0) goto LAB_001f795c;
            UINumeric::SetNumeric(pUVar12,ui,0,pSVar10,(void *)0x0);
          }
          iVar11 = *(int *)(iVar3 + 0x70);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 != (GameApp *)0x0) &&
             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
            iVar9 = UserState::GetMithril(pUVar8,(void *)0x0);
            if (iVar11 == iVar9) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 != (GameApp *)0x0) &&
               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
              iStack_40 = UserState::GetMithril(pUVar8,(void *)0x0);
              *(int *)(iVar3 + 0x70) = iStack_40;
              pUVar12 = *(UINumeric **)(iVar3 + 0x60);
              pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_40);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,
                                   (void *)0x0);
              if (pUVar12 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar12,ui,0,pSVar10,(void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Update(NavigationBarUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  void *pvVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  int iVar7;
  System_String *pSVar8;
  int iVar9;
  void *unaff_r6;
  UINumeric *pUVar10;
  UnitUI *ui;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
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
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar4 = (void *)0x0;
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar4 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
      if (*(uint *)((int)unaff_r6 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar9 = __this->cash;
      ui = *(UnitUI **)((int)unaff_r6 + 0x54);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
        iVar7 = UserState::GetCash(pUVar6,(void *)0x0);
        if (iVar9 != iVar7) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 == (GameApp *)0x0) ||
             (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 == (UserState *)0x0))
          goto LAB_001f795c;
          iStack_24 = UserState::GetCash(pUVar6,(void *)0x0);
          __this->cash = iStack_24;
          pUVar10 = __this->cashNum;
          pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Format
                             ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar4,(void *)0x0);
          if (pUVar10 == (UINumeric *)0x0) goto LAB_001f795c;
          UINumeric::SetNumeric(pUVar10,ui,0,pSVar8,(void *)0x0);
        }
        iVar9 = __this->energy;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
          iVar7 = UserState::get_Enegy(pUVar6,(void *)0x0);
          if (iVar9 != iVar7) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 == (GameApp *)0x0) ||
               (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 == (UserState *)0x0))
            goto LAB_001f795c;
            iStack_28 = UserState::get_Enegy(pUVar6,(void *)0x0);
            __this->energy = iStack_28;
            pUVar10 = __this->energyNum;
            pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar4,(void *)0x0);
            if (pUVar10 == (UINumeric *)0x0) goto LAB_001f795c;
            UINumeric::SetNumeric(pUVar10,ui,0,pSVar8,(void *)0x0);
          }
          iVar9 = __this->mithril;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
            iVar7 = UserState::GetMithril(pUVar6,(void *)0x0);
            if (iVar9 == iVar7) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
              iStack_2c = UserState::GetMithril(pUVar6,(void *)0x0);
              __this->mithril = iStack_2c;
              pUVar10 = __this->mithrilNum;
              pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = System.String::Format
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar4,(void *)0x0
                                 );
              if (pUVar10 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar10,ui,0,pSVar8,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001f795c:
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x44);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar9 + 0x21) = 0;
  return;
}



// void NavigationBarUI__SetDisabledForBackBtn (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1f3960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetDisabledForBackBtn(NavigationBarUI *__this,void *method)

{
  UITextButton *pUVar1;
  
  pUVar1 = __this->backTxtBtn;
  if (pUVar1 == (UITextButton *)0x0) {
    pUVar1 = (UITextButton *)func_0x00e899f0();
  }
  pUVar1->m_Enable = false;
  return;
}



// void NavigationBarUI__Draw (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1f397c

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Draw(NavigationBarUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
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
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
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
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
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
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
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
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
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
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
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
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// bool NavigationBarUI__HandleInput (NavigationBarUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f3984

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationBarUI::HandleInput(NavigationBarUI *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  
  touch_00.position.x = touch.position.x;
  touch_00.fingerId = touch.fingerId;
  touch_00.position.y = touch.position.y;
  touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
  touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
  touch_00.deltaTime = touch.deltaTime;
  touch_00.tapCount = touch.tapCount;
  touch_00.phase = touch.phase;
  bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
  return bVar1;
}



// void NavigationBarUI__HandleEvent (NavigationBarUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f39b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::HandleEvent
               (NavigationBarUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  AudioManager *__this_00;
  GameApp *__this_01;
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
  if ((UITextButton *)control != __this->backTxtBtn) {
    return;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_00 != (AudioManager *)0x0) {
    AudioManager::PlaySound
              (__this_00,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_01 != (GameApp *)0x0) &&
       (GameApp::Save(__this_01,(void *)0x0), __this->m_Parent != (void *)0x0)) {
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,__this,0,0,0,puStack_1c);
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



