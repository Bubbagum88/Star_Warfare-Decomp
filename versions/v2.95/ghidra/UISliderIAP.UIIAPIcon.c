// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderIAP_UIIAPIcon___ctor (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8bb68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::_ctor(UISliderIAP_UIIAPIcon *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  undefined8 uVar5;
  
  if (cRam0141c6fc == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x392);
    method = PTR_DAT_0127d3ac;
    *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
    cRam0141c6fc = '\x01';
  }
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,method);
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_buyBtn = (UINumericButton *)uVar5;
  puVar1 = PTR_DAT_0127d3a0;
  pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->m_background = pUVar4;
  puVar2 = PTR_DAT_0127d3ac;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor((UINumeric *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_mithril = (UINumeric *)uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UINumeric::_ctor((UINumeric *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_original = (UINumeric *)uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UINumeric::_ctor((UINumeric *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_saving = (UINumeric *)uVar5;
  pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->m_decorate = pUVar4;
  return;
}



// bool UISliderIAP_UIIAPIcon__HandleInput (UISliderIAP_UIIAPIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8bc5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP.UIIAPIcon::HandleInput
               (UISliderIAP_UIIAPIcon *__this,UITouchInner touch,void *method)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined1 extraout_r0_03;
  UIImage *pUVar4;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  float fVar5;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  UINumeric *pUVar9;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  UnitUI *ui;
  UnitUI *ui_00;
  UIImage *ui_01;
  float *pfVar10;
  float *extraout_r1;
  UnitUI *ui_02;
  UnitUI *ui_03;
  UnitUI *ui_04;
  void *parent;
  void *method_00;
  int frame;
  int frame_00;
  int frame_01;
  int frame_02;
  UINumericButton *frame_03;
  UINumericButton *frame_04;
  undefined *frame_05;
  int frame_06;
  int frame_07;
  int frame_08;
  int module;
  int module_00;
  float module_01;
  int module_02;
  System_String *numeric;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UIImage *pUVar11;
  UINumericButton *pUVar12;
  UINumericButton *__this_00;
  undefined *puVar13;
  float fVar14;
  float extraout_s0;
  float extraout_s0_00;
  float fVar15;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar16;
  UnityEngine_Rect UVar18;
  undefined8 uVar17;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar19;
  void *in_stack_fffffa2c;
  undefined1 auStack_5cc [20];
  void *pvStack_5b8;
  void *pvStack_5b4;
  float fStack_5b0;
  undefined1 auStack_5ac [20];
  void *pvStack_598;
  void *pvStack_594;
  float fStack_590;
  void *pvStack_58c;
  void *pvStack_588;
  void *pvStack_584;
  float fStack_580;
  void *pvStack_57c;
  void *pvStack_578;
  void *pvStack_574;
  float fStack_570;
  void *pvStack_56c;
  void *pvStack_568;
  void *pvStack_564;
  float fStack_560;
  void *pvStack_55c;
  void *pvStack_558;
  void *pvStack_554;
  float fStack_550;
  void **ppvStack_544;
  void **ppvStack_540;
  void **ppvStack_53c;
  int iStack_538;
  UIImage *pUStack_534;
  void **ppvStack_530;
  undefined4 ****ppppuStack_52c;
  undefined4 uStack_528;
  UIImage *in_stack_fffffadc;
  undefined1 auStack_51c [20];
  void *pvStack_508;
  void *pvStack_504;
  float fStack_500;
  undefined1 auStack_4fc [20];
  void *pvStack_4e8;
  void *pvStack_4e4;
  float fStack_4e0;
  void *pvStack_4dc;
  void *pvStack_4d8;
  void *pvStack_4d4;
  float fStack_4d0;
  void *pvStack_4cc;
  void *pvStack_4c8;
  void *pvStack_4c4;
  float fStack_4c0;
  void *pvStack_4bc;
  void *pvStack_4b8;
  void *pvStack_4b4;
  float fStack_4b0;
  void *pvStack_4ac;
  void *pvStack_4a8;
  void *pvStack_4a4;
  float fStack_4a0;
  void **ppvStack_494;
  void **ppvStack_490;
  void **ppvStack_48c;
  int iStack_488;
  UIImage *pUStack_484;
  void **ppvStack_480;
  undefined4 ****ppppuStack_47c;
  undefined4 uStack_478;
  UIImage *in_stack_fffffb8c;
  undefined1 auStack_46c [20];
  void *pvStack_458;
  void *pvStack_454;
  float fStack_450;
  undefined1 auStack_44c [20];
  void *pvStack_438;
  void *pvStack_434;
  float fStack_430;
  void *pvStack_42c;
  UIImage *pUStack_428;
  void *pvStack_424;
  float fStack_420;
  void *pvStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  float fStack_410;
  void *pvStack_40c;
  void *pvStack_408;
  void *pvStack_404;
  float fStack_400;
  void *pvStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  float fStack_3f0;
  undefined4 uStack_3e0;
  float fStack_3dc;
  int iStack_3d8;
  UIImage *pUStack_3d4;
  undefined *puStack_3d0;
  undefined4 ****ppppuStack_3cc;
  undefined4 uStack_3c8;
  void *in_stack_fffffc3c;
  void *pvStack_3bc;
  UIImage *pUStack_3b8;
  UnitUI *pUStack_3ac;
  void **ppvStack_3a8;
  float fStack_3a4;
  UINumericButton *pUStack_3a0;
  void **ppvStack_39c;
  undefined4 ****ppppuStack_398;
  float fStack_394;
  undefined1 auStack_388 [20];
  void *pvStack_374;
  void *pvStack_370;
  UISpriteX *pUStack_36c;
  undefined1 auStack_368 [20];
  void *pvStack_354;
  void *pvStack_350;
  UISpriteX *pUStack_34c;
  undefined1 auStack_348 [32];
  void *pvStack_328;
  void *pvStack_324;
  void *pvStack_320;
  UISpriteX *pUStack_31c;
  void *pvStack_318;
  void *pvStack_314;
  void *pvStack_310;
  UISpriteX *pUStack_30c;
  void *pvStack_308;
  void *pvStack_304;
  void *pvStack_300;
  UISpriteX *pUStack_2fc;
  UnitUI *pUStack_2f0;
  void **ppvStack_2ec;
  float fStack_2e8;
  int iStack_2e4;
  UINumericButton *pUStack_2e0;
  void **ppvStack_2dc;
  undefined4 ****ppppuStack_2d8;
  undefined4 uStack_2d4;
  float in_stack_fffffd30;
  undefined1 auStack_2c8 [20];
  void *pvStack_2b4;
  void *pvStack_2b0;
  UISpriteX *pUStack_2ac;
  undefined1 auStack_2a8 [20];
  void *pvStack_294;
  void *pvStack_290;
  UISpriteX *pUStack_28c;
  undefined1 auStack_288 [32];
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  UISpriteX *pUStack_25c;
  void *pvStack_258;
  void *pvStack_254;
  void *pvStack_250;
  UISpriteX *pUStack_24c;
  void *pvStack_248;
  void *pvStack_244;
  void *pvStack_240;
  UISpriteX *pUStack_23c;
  void **ppvStack_230;
  void **ppvStack_22c;
  float fStack_228;
  int iStack_224;
  UIImage *pUStack_220;
  void **ppvStack_21c;
  undefined4 ****ppppuStack_218;
  undefined4 uStack_214;
  float in_stack_fffffdf0;
  undefined1 auStack_208 [20];
  void *pvStack_1f4;
  void *pvStack_1f0;
  float fStack_1ec;
  undefined1 auStack_1e8 [20];
  void *pvStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  undefined1 auStack_1c8 [32];
  void *pvStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  float fStack_19c;
  void *pvStack_198;
  void *pvStack_194;
  void *pvStack_190;
  float fStack_18c;
  void *pvStack_188;
  void *pvStack_184;
  void *pvStack_180;
  float fStack_17c;
  void **ppvStack_170;
  void **ppvStack_16c;
  float fStack_168;
  int iStack_164;
  UIImage *pUStack_160;
  void **ppvStack_15c;
  float ***pppfStack_158;
  undefined4 uStack_154;
  undefined1 auStack_148 [20];
  void *pvStack_134;
  void *pvStack_130;
  float fStack_12c;
  undefined1 auStack_128 [20];
  void *pvStack_114;
  void *pvStack_110;
  float fStack_10c;
  undefined1 auStack_108 [32];
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void ****ppppvStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  void *apvStack_88 [3];
  int iStack_7c;
  float fStack_78;
  UIImage *pUStack_74;
  void ***pppvStack_70;
  float fStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *apvStack_60 [3];
  void *pvStack_54;
  void **ppvStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    func_0x00e97d5c(&iStack_28,8);
    fStack_38 = touch.deltaTime;
    fStack_34 = (float)touch.tapCount;
    fStack_30 = (float)touch.phase;
    puStack_2c = puStack_24;
    fStack_40 = touch.deltaPosition.x;
    fStack_3c = touch.deltaPosition.y;
    uVar3 = (*(code *)*puStack_24)(iStack_28);
    return (bool)uVar3;
  }
  uVar19 = func_0x00e899f0();
  fVar14 = (float)uVar19;
  fStack_44 = 8.25333e-40;
  ppvStack_48 = apvStack_60 + 0x16;
  if (*(UIImage **)((int)fVar14 + 0x3c) != (UIImage *)0x0) {
    touch.position.x = 0.0;
    UIImage::AddObject(*(UIImage **)((int)fVar14 + 0x3c),(UnitUI *)((ulonglong)uVar19 >> 0x20),frame
                       ,(void *)0x0);
    pUVar11 = *(UIImage **)((int)fVar14 + 0x3c);
    fVar14 = 0.0;
    if (pUVar11 != (UIImage *)0x0) {
      UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_60,pUVar11);
      pvStack_68 = pvStack_54;
      fStack_64 = 0.0;
      UIImage::set_Rect(pUVar11,UVar18,apvStack_60[0]);
      return (bool)extraout_r0;
    }
  }
  uVar19 = func_0x00e899f0();
  fStack_6c = 8.25414e-40;
  pUVar4 = *(UIImage **)((int)uVar19 + 0x3c);
  pUVar11 = (UIImage *)touch.position.x;
  fStack_78 = fVar14;
  pUStack_74 = (UIImage *)touch.position.x;
  pppvStack_70 = &ppvStack_48;
  if (pUVar4 != (UIImage *)0x0) {
    pUVar11 = (UIImage *)0x0;
    UIImage::SetTexture(pUVar4,(UnitUI *)((ulonglong)uVar19 >> 0x20),frame_00,(void *)0x0);
    pUVar4 = *(UIImage **)((int)uVar19 + 0x3c);
    if (pUVar4 != (UIImage *)0x0) {
      UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_88,pUVar4);
      iStack_90 = iStack_7c;
      uStack_8c = 0;
      UIImage::set_Rect(pUVar4,UVar18,apvStack_88[0]);
      return (bool)extraout_r0_00;
    }
  }
  uVar19 = func_0x00e899f0();
  iVar6 = (int)uVar19;
  uStack_94 = 0x8fd27;
  auStack_108._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_108._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_108._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  auStack_108._16_4_ = 0.0;
  pvStack_e4 = (void *)auStack_108._20_4_;
  pvStack_e0 = (void *)auStack_108._24_4_;
  fStack_dc = (float)auStack_108._28_4_;
  pvStack_d4 = (void *)auStack_108._20_4_;
  pvStack_d0 = (void *)auStack_108._24_4_;
  fStack_cc = (float)auStack_108._28_4_;
  pvStack_c4 = (void *)auStack_108._20_4_;
  pvStack_c0 = (void *)auStack_108._24_4_;
  fStack_bc = (float)auStack_108._28_4_;
  ppppvStack_98 = &pppvStack_70;
  if (*(UIImage **)(iVar6 + 0x50) != (UIImage *)0x0) {
    touch.position.y = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar6 + 0x50),(UnitUI *)((ulonglong)uVar19 >> 0x20),frame_01,
                       module,(void *)0x0);
    pUVar11 = *(UIImage **)(iVar6 + 0x50);
    if (pUVar11 != (UIImage *)0x0) {
      UVar18 = UIImage::GetObjectRect((UIImage *)auStack_108,pUVar11);
      UIImage::set_Rect(pUVar11,UVar18,(void *)auStack_108._0_4_);
      if (*(void **)(iVar6 + 0x50) != (void *)0x0) {
        pUVar11 = (UIImage *)(auStack_128 + 0x10);
        UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar6 + 0x50));
        pvStack_c8 = (void *)auStack_128._16_4_;
        pvStack_c4 = pvStack_114;
        pvStack_c0 = pvStack_110;
        fStack_bc = fStack_10c;
        UnityEngine.Rect::get_x(UVar18,&pvStack_c8);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          pUVar11 = (UIImage *)auStack_128;
          UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar6 + 0x3c));
          pvStack_d8 = (void *)auStack_128._0_4_;
          pvStack_d4 = (void *)auStack_128._4_4_;
          pvStack_d0 = (void *)auStack_128._8_4_;
          fStack_cc = (float)auStack_128._12_4_;
          UnityEngine.Rect::get_x(UVar18,&pvStack_d8);
          uVar19 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                  CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
          *(int *)(iVar6 + 0x74) = (int)uVar19;
          if (*(void **)(iVar6 + 0x50) != (void *)0x0) {
            pUVar11 = (UIImage *)(auStack_148 + 0x10);
            UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar6 + 0x50));
            pvStack_e8 = (void *)auStack_148._16_4_;
            pvStack_e4 = pvStack_134;
            pvStack_e0 = pvStack_130;
            fStack_dc = fStack_12c;
            UnityEngine.Rect::get_y(UVar18,&pvStack_e8);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar18 = UIImage::get_Rect((UIImage *)auStack_148,*(void **)(iVar6 + 0x3c));
              auStack_108._16_4_ = auStack_148._0_4_;
              auStack_108._20_4_ = auStack_148._4_4_;
              auStack_108._24_4_ = auStack_148._8_4_;
              auStack_108._28_4_ = auStack_148._12_4_;
              UnityEngine.Rect::get_y(UVar18,auStack_108 + 0x10);
              uVar19 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),
                                      CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
              *(int *)(iVar6 + 0x78) = (int)uVar19;
              return SUB41(extraout_r0_07,0);
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar8 = (int)uVar19;
  uStack_154 = 0x8fe3f;
  auStack_1c8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_1c8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_1c8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_188 = (void *)0x0;
  pvStack_198 = (void *)0x0;
  pvStack_1a8 = (void *)0x0;
  auStack_1c8._16_4_ = 0.0;
  fVar14 = touch.position.y;
  pvStack_1a4 = (void *)auStack_1c8._20_4_;
  pvStack_1a0 = (void *)auStack_1c8._24_4_;
  fStack_19c = (float)auStack_1c8._28_4_;
  pvStack_194 = (void *)auStack_1c8._20_4_;
  pvStack_190 = (void *)auStack_1c8._24_4_;
  fStack_18c = (float)auStack_1c8._28_4_;
  pvStack_184 = (void *)auStack_1c8._20_4_;
  pvStack_180 = (void *)auStack_1c8._24_4_;
  fStack_17c = (float)auStack_1c8._28_4_;
  ppvStack_170 = &pvStack_d8;
  ppvStack_16c = &pvStack_e8;
  fStack_168 = touch.position.y;
  iStack_164 = iVar6;
  pUStack_160 = pUVar11;
  ppvStack_15c = &pvStack_c8;
  pppfStack_158 = (float ***)&ppppvStack_98;
  if (*(UIImage **)(iVar8 + 0x50) != (UIImage *)0x0) {
    fVar14 = 0.0;
    in_stack_fffffdf0 = 0.0;
    UIImage::SetTexture(*(UIImage **)(iVar8 + 0x50),(UnitUI *)((ulonglong)uVar19 >> 0x20),frame_02,
                        module_00,(void *)0x0);
    pUVar11 = *(UIImage **)(iVar8 + 0x50);
    if (pUVar11 != (UIImage *)0x0) {
      UVar18 = UIImage::GetObjectRect((UIImage *)auStack_1c8,pUVar11);
      UIImage::set_Rect(pUVar11,UVar18,(void *)auStack_1c8._0_4_);
      in_stack_fffffdf0 = (float)auStack_1c8._12_4_;
      if (*(void **)(iVar8 + 0x50) != (void *)0x0) {
        pUVar11 = (UIImage *)(auStack_1e8 + 0x10);
        UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar8 + 0x50));
        pvStack_188 = (void *)auStack_1e8._16_4_;
        pvStack_184 = pvStack_1d4;
        pvStack_180 = pvStack_1d0;
        fStack_17c = fStack_1cc;
        UnityEngine.Rect::get_x(UVar18,&pvStack_188);
        in_stack_fffffdf0 = (float)auStack_1c8._12_4_;
        if (*(void **)(iVar8 + 0x3c) != (void *)0x0) {
          pUVar11 = (UIImage *)auStack_1e8;
          UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar8 + 0x3c));
          pvStack_198 = (void *)auStack_1e8._0_4_;
          pvStack_194 = (void *)auStack_1e8._4_4_;
          pvStack_190 = (void *)auStack_1e8._8_4_;
          fStack_18c = (float)auStack_1e8._12_4_;
          UnityEngine.Rect::get_x(UVar18,&pvStack_198);
          uVar19 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),
                                  CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
          *(int *)(iVar8 + 0x74) = (int)uVar19;
          in_stack_fffffdf0 = (float)auStack_1c8._12_4_;
          if (*(void **)(iVar8 + 0x50) != (void *)0x0) {
            pUVar11 = (UIImage *)(auStack_208 + 0x10);
            UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar8 + 0x50));
            pvStack_1a8 = (void *)auStack_208._16_4_;
            pvStack_1a4 = pvStack_1f4;
            pvStack_1a0 = pvStack_1f0;
            fStack_19c = fStack_1ec;
            UnityEngine.Rect::get_y(UVar18,&pvStack_1a8);
            in_stack_fffffdf0 = (float)auStack_1c8._12_4_;
            if (*(void **)(iVar8 + 0x3c) != (void *)0x0) {
              UVar18 = UIImage::get_Rect((UIImage *)auStack_208,*(void **)(iVar8 + 0x3c));
              auStack_1c8._16_4_ = auStack_208._0_4_;
              auStack_1c8._20_4_ = auStack_208._4_4_;
              auStack_1c8._24_4_ = auStack_208._8_4_;
              auStack_1c8._28_4_ = auStack_208._12_4_;
              UnityEngine.Rect::get_y(UVar18,auStack_1c8 + 0x10);
              uVar19 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),
                                      CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
              *(int *)(iVar8 + 0x78) = (int)uVar19;
              return SUB41(extraout_r0_11,0);
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  ui = (UnitUI *)((ulonglong)uVar19 >> 0x20);
  iVar6 = (int)uVar19;
  uStack_214 = 0x8ff57;
  auStack_288._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_288._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_288._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_268 = (void *)0x0;
  pvStack_248 = (void *)0x0;
  pvStack_258 = (void *)0x0;
  auStack_288._16_4_ = 0.0;
  pUVar12 = frame_03;
  pvStack_264 = (void *)auStack_288._20_4_;
  pvStack_260 = (void *)auStack_288._24_4_;
  pUStack_25c = (UISpriteX *)auStack_288._28_4_;
  pvStack_254 = (void *)auStack_288._20_4_;
  pvStack_250 = (void *)auStack_288._24_4_;
  pUStack_24c = (UISpriteX *)auStack_288._28_4_;
  pvStack_244 = (void *)auStack_288._20_4_;
  pvStack_240 = (void *)auStack_288._24_4_;
  pUStack_23c = (UISpriteX *)auStack_288._28_4_;
  ppvStack_230 = &pvStack_198;
  ppvStack_22c = &pvStack_1a8;
  fStack_228 = fVar14;
  iStack_224 = iVar8;
  pUStack_220 = pUVar11;
  ppvStack_21c = &pvStack_188;
  ppppuStack_218 = &pppfStack_158;
  if (*(UIButtonBase **)(iVar6 + 0x40) != (UIButtonBase *)0x0) {
    fVar14 = 0.0;
    in_stack_fffffd30 = module_01;
    UIButtonBase::AddObject
              (*(UIButtonBase **)(iVar6 + 0x40),0,ui,(int)frame_03,(int)module_01,(void *)0x0);
    if (*(UIButtonBase **)(iVar6 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject
                (*(UIButtonBase **)(iVar6 + 0x40),1,ui,(int)frame_03,(int)in_stack_fffffdf0,
                 (void *)0x0);
      pUVar12 = *(UINumericButton **)(iVar6 + 0x40);
      in_stack_fffffd30 = in_stack_fffffdf0;
      if (pUVar12 != (UINumericButton *)0x0) {
        UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_288,(int)pUVar12,(void *)0x0);
        UINumericButton::set_Rect(pUVar12,UVar18,(void *)auStack_288._0_4_);
        in_stack_fffffd30 = (float)auStack_288._12_4_;
        if (*(void **)(iVar6 + 0x40) != (void *)0x0) {
          pUVar12 = (UINumericButton *)(auStack_2a8 + 0x10);
          UVar18 = UIClickButton::get_Rect((UIClickButton *)pUVar12,*(void **)(iVar6 + 0x40));
          pvStack_248 = (void *)auStack_2a8._16_4_;
          pvStack_244 = pvStack_294;
          pvStack_240 = pvStack_290;
          pUStack_23c = pUStack_28c;
          UnityEngine.Rect::get_x(UVar18,&pvStack_248);
          in_stack_fffffd30 = (float)auStack_288._12_4_;
          if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
            pUVar12 = (UINumericButton *)auStack_2a8;
            UVar18 = UIImage::get_Rect((UIImage *)pUVar12,*(void **)(iVar6 + 0x3c));
            pvStack_258 = (void *)auStack_2a8._0_4_;
            pvStack_254 = (void *)auStack_2a8._4_4_;
            pvStack_250 = (void *)auStack_2a8._8_4_;
            pUStack_24c = (UISpriteX *)auStack_2a8._12_4_;
            UnityEngine.Rect::get_x(UVar18,&pvStack_258);
            uVar16 = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),
                                    CONCAT44(extraout_r0_13,extraout_r0_13),2,0x20);
            *(int *)(iVar6 + 0x54) = (int)uVar16;
            in_stack_fffffd30 = (float)auStack_288._12_4_;
            if (*(void **)(iVar6 + 0x40) != (void *)0x0) {
              pUVar12 = (UINumericButton *)(auStack_2c8 + 0x10);
              UVar18 = UIClickButton::get_Rect((UIClickButton *)pUVar12,*(void **)(iVar6 + 0x40));
              pvStack_268 = (void *)auStack_2c8._16_4_;
              pvStack_264 = pvStack_2b4;
              pvStack_260 = pvStack_2b0;
              pUStack_25c = pUStack_2ac;
              UnityEngine.Rect::get_y(UVar18,&pvStack_268);
              in_stack_fffffd30 = (float)auStack_288._12_4_;
              if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
                UVar18 = UIImage::get_Rect((UIImage *)auStack_2c8,*(void **)(iVar6 + 0x3c));
                auStack_288._16_4_ = auStack_2c8._0_4_;
                auStack_288._20_4_ = auStack_2c8._4_4_;
                auStack_288._24_4_ = auStack_2c8._8_4_;
                auStack_288._28_4_ = auStack_2c8._12_4_;
                UnityEngine.Rect::get_y(UVar18,auStack_288 + 0x10);
                uVar19 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),
                                        CONCAT44(extraout_r0_15,extraout_r0_15),2,0x20);
                *(int *)(iVar6 + 0x58) = (int)uVar19;
                return SUB41(extraout_r0_15,0);
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar16 >> 0x20);
  fVar5 = (float)uVar16;
  uStack_2d4 = 0x9008f;
  auStack_348._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_348._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_348._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_328 = (void *)0x0;
  pvStack_308 = (void *)0x0;
  pvStack_318 = (void *)0x0;
  auStack_348._16_4_ = 0.0;
  __this_00 = frame_04;
  pvStack_324 = (void *)auStack_348._20_4_;
  pvStack_320 = (void *)auStack_348._24_4_;
  pUStack_31c = (UISpriteX *)auStack_348._28_4_;
  pvStack_314 = (void *)auStack_348._20_4_;
  pvStack_310 = (void *)auStack_348._24_4_;
  pUStack_30c = (UISpriteX *)auStack_348._28_4_;
  pvStack_304 = (void *)auStack_348._20_4_;
  pvStack_300 = (void *)auStack_348._24_4_;
  pUStack_2fc = (UISpriteX *)auStack_348._28_4_;
  ppvStack_2ec = &pvStack_258;
  fStack_2e8 = fVar14;
  pUStack_2e0 = pUVar12;
  ppvStack_2dc = &pvStack_248;
  ppppuStack_2d8 = &ppppuStack_218;
  if (*(UIButtonBase **)((int)fVar5 + 0x40) != (UIButtonBase *)0x0) {
    fVar14 = 0.0;
    pUStack_2f0 = ui;
    iStack_2e4 = iVar6;
    UIButtonBase::SetTexture
              (*(UIButtonBase **)((int)fVar5 + 0x40),0,ui_00,(int)frame_04,module_02,(void *)0x0);
    uVar19 = CONCAT44(pUStack_2f0,iStack_2e4);
    if (*(UIButtonBase **)((int)fVar5 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::SetTexture
                (*(UIButtonBase **)((int)fVar5 + 0x40),1,ui_00,(int)frame_04,(int)in_stack_fffffd30,
                 (void *)0x0);
      uVar19 = CONCAT44(pUStack_2f0,iStack_2e4);
      __this_00 = *(UINumericButton **)((int)fVar5 + 0x40);
      if (__this_00 != (UINumericButton *)0x0) {
        UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_348,(int)__this_00,(void *)0x0)
        ;
        UINumericButton::set_Rect(__this_00,UVar18,(void *)auStack_348._0_4_);
        uVar19 = CONCAT44(pUStack_2f0,iStack_2e4);
        if (*(void **)((int)fVar5 + 0x40) != (void *)0x0) {
          __this_00 = (UINumericButton *)(auStack_368 + 0x10);
          UVar18 = UIClickButton::get_Rect((UIClickButton *)__this_00,*(void **)((int)fVar5 + 0x40))
          ;
          pvStack_308 = (void *)auStack_368._16_4_;
          pvStack_304 = pvStack_354;
          pvStack_300 = pvStack_350;
          pUStack_2fc = pUStack_34c;
          UnityEngine.Rect::get_x(UVar18,&pvStack_308);
          uVar19 = CONCAT44(pUStack_2f0,iStack_2e4);
          if (*(void **)((int)fVar5 + 0x3c) != (void *)0x0) {
            __this_00 = (UINumericButton *)auStack_368;
            UVar18 = UIImage::get_Rect((UIImage *)__this_00,*(void **)((int)fVar5 + 0x3c));
            pvStack_318 = (void *)auStack_368._0_4_;
            pvStack_314 = (void *)auStack_368._4_4_;
            pvStack_310 = (void *)auStack_368._8_4_;
            pUStack_30c = (UISpriteX *)auStack_368._12_4_;
            UnityEngine.Rect::get_x(UVar18,&pvStack_318);
            uVar19 = CONCAT44(pUStack_2f0,iStack_2e4);
            uVar17 = FloatVectorSub(CONCAT44(extraout_r0_16,extraout_r0_16),
                                    CONCAT44(extraout_r0_17,extraout_r0_17),2,0x20);
            *(int *)((int)fVar5 + 0x54) = (int)uVar17;
            if (*(void **)((int)fVar5 + 0x40) != (void *)0x0) {
              __this_00 = (UINumericButton *)(auStack_388 + 0x10);
              UVar18 = UIClickButton::get_Rect
                                 ((UIClickButton *)__this_00,*(void **)((int)fVar5 + 0x40));
              pvStack_328 = (void *)auStack_388._16_4_;
              pvStack_324 = pvStack_374;
              pvStack_320 = pvStack_370;
              pUStack_31c = pUStack_36c;
              UnityEngine.Rect::get_y(UVar18,&pvStack_328);
              uVar19 = CONCAT44(pUStack_2f0,iStack_2e4);
              if (*(void **)((int)fVar5 + 0x3c) != (void *)0x0) {
                UVar18 = UIImage::get_Rect((UIImage *)auStack_388,*(void **)((int)fVar5 + 0x3c));
                auStack_348._16_4_ = auStack_388._0_4_;
                auStack_348._20_4_ = auStack_388._4_4_;
                auStack_348._24_4_ = auStack_388._8_4_;
                auStack_348._28_4_ = auStack_388._12_4_;
                UnityEngine.Rect::get_y(UVar18,auStack_348 + 0x10);
                uVar19 = FloatVectorSub(CONCAT44(extraout_r0_18,extraout_r0_18),
                                        CONCAT44(extraout_r0_19,extraout_r0_19),2,0x20);
                *(int *)((int)fVar5 + 0x58) = (int)uVar19;
                return SUB41(extraout_r0_19,0);
              }
            }
          }
        }
      }
    }
  }
  pUStack_2f0 = (UnitUI *)((ulonglong)uVar19 >> 0x20);
  iStack_2e4 = (int)uVar19;
  iVar6 = func_0x00e899f0();
  fStack_394 = 8.27157e-40;
  fVar15 = extraout_s0;
  ppvStack_3a8 = &pvStack_318;
  pUStack_3a0 = __this_00;
  ppvStack_39c = &pvStack_308;
  ppppuStack_398 = &ppppuStack_2d8;
  if (cRam0141c700 == '\0') {
    pUStack_3ac = ui_00;
    fStack_3a4 = fVar5;
    uVar7 = func_0x00e8e7f8(0x123);
    uVar16 = CONCAT44(pUStack_3ac,fStack_3a4);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141c700 = '\x01';
    fVar15 = extraout_s0_00;
  }
  pUStack_3ac = (UnitUI *)((ulonglong)uVar16 >> 0x20);
  fStack_3a4 = (float)uVar16;
  pUVar11 = ui_01;
  puVar13 = frame_05;
  if (*(UINumericButton **)(iVar6 + 0x40) != (UINumericButton *)0x0) {
    in_stack_fffffc3c = (void *)0xc0a00000;
    UINumericButton::SetNumeric
              (*(UINumericButton **)(iVar6 + 0x40),(UnitUI *)ui_01,(int)frame_05,numeric,fVar15,
               (void *)0xc0a00000);
    puVar13 = PTR_DAT_0127ccd8;
    pUVar11 = *(UIImage **)(iVar6 + 0x40);
    iVar8 = *(int *)PTR_DAT_0127ccd8;
    pfVar10 = (float *)(uint)*(byte *)(iVar8 + 0xad);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
       (pfVar10 = *(float **)(iVar8 + 0x60), pfVar10 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar13;
      pfVar10 = extraout_r1;
    }
    uVar16 = CONCAT44(pUStack_3ac,fStack_3a4);
    if (pUVar11 != (UIImage *)0x0) {
      iVar8 = *(int *)(iVar8 + 0x50);
      pfVar10 = (float *)(iVar8 + 0x124);
    }
    fVar5 = *pfVar10;
    fVar15 = pfVar10[1];
    fVar1 = pfVar10[2];
    fVar2 = pfVar10[3];
    uVar19 = *(undefined8 *)(iVar8 + 0x114);
    uVar17 = *(undefined8 *)(iVar8 + 0x11c);
    pUVar11[1].m_Rect.m_YMin = (float)(int)uVar19;
    pUVar11[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar19 >> 0x20);
    *(undefined8 *)&pUVar11[1].m_Rect.m_Height = uVar17;
    pUVar11[1].m_ClipRect.m_XMin = fVar5;
    pUVar11[1].m_ClipRect.m_YMin = fVar15;
    pUVar11[1].m_ClipRect.m_Width = fVar1;
    pUVar11[1].m_ClipRect.m_Height = fVar2;
    pUVar12 = *(UINumericButton **)(iVar6 + 0x40);
    iVar6 = 0;
    if (pUVar12 != (UINumericButton *)0x0) {
      UVar18 = UIClickButton::get_Rect((UIClickButton *)&pvStack_3bc,pUVar12);
      UINumericButton::set_Rect(pUVar12,UVar18,pvStack_3bc);
      return (bool)extraout_r0_01;
    }
  }
  pUStack_3ac = (UnitUI *)((ulonglong)uVar16 >> 0x20);
  fStack_3a4 = (float)uVar16;
  iVar8 = func_0x00e899f0();
  UVar18.m_YMin = (float)extraout_var._0_4_;
  UVar18.m_Width = (float)extraout_var._4_4_;
  UVar18.m_Height = (float)extraout_var._8_4_;
  UVar18.m_XMin = extraout_s0_01;
  uStack_3c8 = 0x90297;
  uStack_3e0 = 0x141c700;
  pUStack_428 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_424 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_420 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3fc = (void *)0x0;
  pvStack_40c = (void *)0x0;
  pvStack_41c = (void *)0x0;
  pvStack_42c = (void *)0x0;
  pUVar9 = *(UINumeric **)(iVar8 + 0x44);
  pvStack_418 = pUStack_428;
  pvStack_414 = pvStack_424;
  fStack_410 = fStack_420;
  pvStack_408 = pUStack_428;
  pvStack_404 = pvStack_424;
  fStack_400 = fStack_420;
  pvStack_3f8 = pUStack_428;
  pvStack_3f4 = pvStack_424;
  fStack_3f0 = fStack_420;
  fStack_3dc = fVar14;
  iStack_3d8 = iVar6;
  pUStack_3d4 = pUVar11;
  puStack_3d0 = puVar13;
  ppppuStack_3cc = &ppppuStack_398;
  if (pUVar9 != (UINumeric *)0x0) {
    pUVar9->m_AlignStyle = 1;
    pUVar9->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar9,ui_02,frame_06,text,in_stack_fffffb8c);
    pUVar11 = (UIImage *)0xc0a00000;
    if (*(UINumeric **)(iVar8 + 0x44) != (UINumeric *)0x0) {
      in_stack_fffffb8c = pUStack_3b8;
      UINumeric::set_Rect(*(UINumeric **)(iVar8 + 0x44),UVar18,in_stack_fffffc3c);
      pUVar11 = pUStack_3b8;
      if (*(void **)(iVar8 + 0x44) != (void *)0x0) {
        pUVar11 = (UIImage *)(auStack_44c + 0x10);
        UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar8 + 0x44));
        pvStack_3fc = (void *)auStack_44c._16_4_;
        pvStack_3f8 = pvStack_438;
        pvStack_3f4 = pvStack_434;
        fStack_3f0 = fStack_430;
        UnityEngine.Rect::get_x(UVar18,&pvStack_3fc);
        if (*(void **)(iVar8 + 0x3c) != (void *)0x0) {
          pUVar11 = (UIImage *)auStack_44c;
          UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar8 + 0x3c));
          pvStack_40c = (void *)auStack_44c._0_4_;
          pvStack_408 = (void *)auStack_44c._4_4_;
          pvStack_404 = (void *)auStack_44c._8_4_;
          fStack_400 = (float)auStack_44c._12_4_;
          UnityEngine.Rect::get_x(UVar18,&pvStack_40c);
          uVar19 = FloatVectorSub(CONCAT44(extraout_r0_20,extraout_r0_20),
                                  CONCAT44(extraout_r0_21,extraout_r0_21),2,0x20);
          *(int *)(iVar8 + 0x5c) = (int)uVar19;
          if (*(void **)(iVar8 + 0x44) != (void *)0x0) {
            pUVar11 = (UIImage *)(auStack_46c + 0x10);
            UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar8 + 0x44));
            pvStack_41c = (void *)auStack_46c._16_4_;
            pvStack_418 = pvStack_458;
            pvStack_414 = pvStack_454;
            fStack_410 = fStack_450;
            UnityEngine.Rect::get_y(UVar18,&pvStack_41c);
            if (*(void **)(iVar8 + 0x3c) != (void *)0x0) {
              UVar18 = UIImage::get_Rect((UIImage *)auStack_46c,*(void **)(iVar8 + 0x3c));
              pvStack_42c = (void *)auStack_46c._0_4_;
              pUStack_428 = (UIImage *)auStack_46c._4_4_;
              pvStack_424 = (void *)auStack_46c._8_4_;
              fStack_420 = (float)auStack_46c._12_4_;
              UnityEngine.Rect::get_y(UVar18,&pvStack_42c);
              uVar19 = FloatVectorSub(CONCAT44(extraout_r0_22,extraout_r0_22),
                                      CONCAT44(extraout_r0_23,extraout_r0_23),2,0x20);
              *(int *)(iVar8 + 0x60) = (int)uVar19;
              return SUB41(extraout_r0_23,0);
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_02;
  uStack_478 = 0x903a7;
  pvStack_4d8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_4d4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_4d0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4ac = (void *)0x0;
  pvStack_4bc = (void *)0x0;
  pvStack_4cc = (void *)0x0;
  pvStack_4dc = (void *)0x0;
  pUVar9 = *(UINumeric **)(iVar6 + 0x48);
  pvStack_4c8 = pvStack_4d8;
  pvStack_4c4 = pvStack_4d4;
  fStack_4c0 = fStack_4d0;
  pvStack_4b8 = pvStack_4d8;
  pvStack_4b4 = pvStack_4d4;
  fStack_4b0 = fStack_4d0;
  pvStack_4a8 = pvStack_4d8;
  pvStack_4a4 = pvStack_4d4;
  fStack_4a0 = fStack_4d0;
  ppvStack_494 = &pvStack_42c;
  ppvStack_490 = &pvStack_41c;
  ppvStack_48c = &pvStack_40c;
  iStack_488 = iVar8;
  pUStack_484 = pUVar11;
  ppvStack_480 = &pvStack_3fc;
  ppppuStack_47c = &ppppuStack_3cc;
  if (pUVar9 != (UINumeric *)0x0) {
    pUVar9->m_AlignStyle = 2;
    pUVar9->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar9,ui_03,frame_07,text_00,in_stack_fffffadc);
    pUVar11 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar6 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffadc = (UIImage *)auStack_46c._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x48),value,in_stack_fffffb8c);
      pUVar11 = (UIImage *)auStack_46c._4_4_;
      if (*(void **)(iVar6 + 0x48) != (void *)0x0) {
        pUVar11 = (UIImage *)(auStack_4fc + 0x10);
        UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar6 + 0x48));
        pvStack_4ac = (void *)auStack_4fc._16_4_;
        pvStack_4a8 = pvStack_4e8;
        pvStack_4a4 = pvStack_4e4;
        fStack_4a0 = fStack_4e0;
        UnityEngine.Rect::get_x(UVar18,&pvStack_4ac);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          pUVar11 = (UIImage *)auStack_4fc;
          UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar6 + 0x3c));
          pvStack_4bc = (void *)auStack_4fc._0_4_;
          pvStack_4b8 = (void *)auStack_4fc._4_4_;
          pvStack_4b4 = (void *)auStack_4fc._8_4_;
          fStack_4b0 = (float)auStack_4fc._12_4_;
          UnityEngine.Rect::get_x(UVar18,&pvStack_4bc);
          uVar19 = FloatVectorSub(CONCAT44(extraout_r0_24,extraout_r0_24),
                                  CONCAT44(extraout_r0_25,extraout_r0_25),2,0x20);
          *(int *)(iVar6 + 100) = (int)uVar19;
          if (*(void **)(iVar6 + 0x48) != (void *)0x0) {
            pUVar11 = (UIImage *)(auStack_51c + 0x10);
            UVar18 = UIImage::get_Rect(pUVar11,*(void **)(iVar6 + 0x48));
            pvStack_4cc = (void *)auStack_51c._16_4_;
            pvStack_4c8 = pvStack_508;
            pvStack_4c4 = pvStack_504;
            fStack_4c0 = fStack_500;
            UnityEngine.Rect::get_y(UVar18,&pvStack_4cc);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar18 = UIImage::get_Rect((UIImage *)auStack_51c,*(void **)(iVar6 + 0x3c));
              pvStack_4dc = (void *)auStack_51c._0_4_;
              pvStack_4d8 = (void *)auStack_51c._4_4_;
              pvStack_4d4 = (void *)auStack_51c._8_4_;
              fStack_4d0 = (float)auStack_51c._12_4_;
              UnityEngine.Rect::get_y(UVar18,&pvStack_4dc);
              uVar19 = FloatVectorSub(CONCAT44(extraout_r0_26,extraout_r0_26),
                                      CONCAT44(extraout_r0_27,extraout_r0_27),2,0x20);
              *(int *)(iVar6 + 0x68) = (int)uVar19;
              return SUB41(extraout_r0_27,0);
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_03;
  uStack_528 = 0x904b5;
  pvStack_588 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_584 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_580 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_55c = (void *)0x0;
  pvStack_56c = (void *)0x0;
  pvStack_57c = (void *)0x0;
  pvStack_58c = (void *)0x0;
  pUVar9 = *(UINumeric **)(iVar8 + 0x4c);
  pvStack_578 = pvStack_588;
  pvStack_574 = pvStack_584;
  fStack_570 = fStack_580;
  pvStack_568 = pvStack_588;
  pvStack_564 = pvStack_584;
  fStack_560 = fStack_580;
  pvStack_558 = pvStack_588;
  pvStack_554 = pvStack_584;
  fStack_550 = fStack_580;
  ppvStack_544 = &pvStack_4dc;
  ppvStack_540 = &pvStack_4cc;
  ppvStack_53c = &pvStack_4bc;
  iStack_538 = iVar6;
  pUStack_534 = pUVar11;
  ppvStack_530 = &pvStack_4ac;
  ppppuStack_52c = &ppppuStack_47c;
  if (pUVar9 != (UINumeric *)0x0) {
    pUVar9->m_AlignStyle = 0;
    pUVar9->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar9,ui_04,frame_08,text_01,in_stack_fffffa2c);
    if (*(UINumeric **)(iVar8 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar8 + 0x4c),value_00,in_stack_fffffadc);
      if (*(void **)(iVar8 + 0x4c) != (void *)0x0) {
        UVar18 = UIImage::get_Rect((UIImage *)(auStack_5ac + 0x10),*(void **)(iVar8 + 0x4c));
        pvStack_55c = (void *)auStack_5ac._16_4_;
        pvStack_558 = pvStack_598;
        pvStack_554 = pvStack_594;
        fStack_550 = fStack_590;
        UnityEngine.Rect::get_x(UVar18,&pvStack_55c);
        if (*(void **)(iVar8 + 0x3c) != (void *)0x0) {
          UVar18 = UIImage::get_Rect((UIImage *)auStack_5ac,*(void **)(iVar8 + 0x3c));
          pvStack_56c = (void *)auStack_5ac._0_4_;
          pvStack_568 = (void *)auStack_5ac._4_4_;
          pvStack_564 = (void *)auStack_5ac._8_4_;
          fStack_560 = (float)auStack_5ac._12_4_;
          UnityEngine.Rect::get_x(UVar18,&pvStack_56c);
          uVar19 = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),
                                  CONCAT44(extraout_r0_29,extraout_r0_29),2,0x20);
          *(int *)(iVar8 + 0x6c) = (int)uVar19;
          if (*(void **)(iVar8 + 0x4c) != (void *)0x0) {
            UVar18 = UIImage::get_Rect((UIImage *)(auStack_5cc + 0x10),*(void **)(iVar8 + 0x4c));
            pvStack_57c = (void *)auStack_5cc._16_4_;
            pvStack_578 = pvStack_5b8;
            pvStack_574 = pvStack_5b4;
            fStack_570 = fStack_5b0;
            UnityEngine.Rect::get_y(UVar18,&pvStack_57c);
            if (*(void **)(iVar8 + 0x3c) != (void *)0x0) {
              UVar18 = UIImage::get_Rect((UIImage *)auStack_5cc,*(void **)(iVar8 + 0x3c));
              pvStack_58c = (void *)auStack_5cc._0_4_;
              pvStack_588 = (void *)auStack_5cc._4_4_;
              pvStack_584 = (void *)auStack_5cc._8_4_;
              fStack_580 = (float)auStack_5cc._12_4_;
              UnityEngine.Rect::get_y(UVar18,&pvStack_58c);
              uVar19 = FloatVectorSub(CONCAT44(extraout_r0_30,extraout_r0_30),
                                      CONCAT44(extraout_r0_31,extraout_r0_31),2,0x20);
              *(int *)(iVar8 + 0x70) = (int)uVar19;
              return SUB41(extraout_r0_31,0);
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar19 >> 0x20);
  iVar6 = (int)uVar19;
  if (*(UIControl **)(iVar6 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar6 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar6 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar6 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar6 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar6 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar6 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar6 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar6 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar6 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar6 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar6 + 0x50),parent,(void *)0x0);
              *(void **)(iVar6 + 8) = parent;
              return SUB81(uVar19,0);
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_04;
  if (*(UIControlVisible **)(iVar6 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar6 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar6 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar6 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar6 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar6 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar6 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar6 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar6 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar6 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar6 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar6 + 0x50),clip_rect,method_00);
              return (bool)extraout_r0_02;
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar19,(void *)((ulonglong)uVar19 >> 0x20));
  return (bool)extraout_r0_03;
}



// void UISliderIAP_UIIAPIcon__SetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x8bcb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBackground
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  float fVar1;
  float fVar2;
  UIImage *pUVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  float fVar4;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  UINumeric *pUVar8;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  UnitUI *ui_00;
  UnitUI *ui_01;
  UIImage *ui_02;
  float *pfVar9;
  float *extraout_r1;
  UnitUI *ui_03;
  UnitUI *ui_04;
  UnitUI *ui_05;
  void *parent;
  void *method_00;
  int frame_00;
  int frame_01;
  int frame_02;
  UINumericButton *frame_03;
  UINumericButton *frame_04;
  undefined *frame_05;
  int frame_06;
  int frame_07;
  int frame_08;
  int module;
  int module_00;
  float module_01;
  int module_02;
  System_String *numeric;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UIImage *pUVar10;
  UIImage *unaff_r5;
  UINumericButton *pUVar11;
  UINumericButton *__this_00;
  undefined *puVar12;
  undefined4 unaff_r11;
  undefined4 uVar13;
  float extraout_s0;
  float extraout_s0_00;
  float fVar14;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar15;
  UnityEngine_Rect UVar17;
  undefined8 uVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar18;
  void *in_stack_fffffa6c;
  undefined1 auStack_58c [20];
  void *pvStack_578;
  void *pvStack_574;
  float fStack_570;
  undefined1 auStack_56c [20];
  void *pvStack_558;
  void *pvStack_554;
  float fStack_550;
  void *pvStack_54c;
  void *pvStack_548;
  void *pvStack_544;
  float fStack_540;
  void *pvStack_53c;
  void *pvStack_538;
  void *pvStack_534;
  float fStack_530;
  void *pvStack_52c;
  void *pvStack_528;
  void *pvStack_524;
  float fStack_520;
  void *pvStack_51c;
  void *pvStack_518;
  void *pvStack_514;
  float fStack_510;
  void **ppvStack_504;
  void **ppvStack_500;
  void **ppvStack_4fc;
  int iStack_4f8;
  UIImage *pUStack_4f4;
  void **ppvStack_4f0;
  undefined4 ****ppppuStack_4ec;
  undefined4 uStack_4e8;
  UIImage *in_stack_fffffb1c;
  undefined1 auStack_4dc [20];
  void *pvStack_4c8;
  void *pvStack_4c4;
  float fStack_4c0;
  undefined1 auStack_4bc [20];
  void *pvStack_4a8;
  void *pvStack_4a4;
  float fStack_4a0;
  void *pvStack_49c;
  void *pvStack_498;
  void *pvStack_494;
  float fStack_490;
  void *pvStack_48c;
  void *pvStack_488;
  void *pvStack_484;
  float fStack_480;
  void *pvStack_47c;
  void *pvStack_478;
  void *pvStack_474;
  float fStack_470;
  void *pvStack_46c;
  void *pvStack_468;
  void *pvStack_464;
  float fStack_460;
  void **ppvStack_454;
  void **ppvStack_450;
  void **ppvStack_44c;
  int iStack_448;
  UIImage *pUStack_444;
  void **ppvStack_440;
  undefined4 ****ppppuStack_43c;
  undefined4 uStack_438;
  UIImage *in_stack_fffffbcc;
  undefined1 auStack_42c [20];
  void *pvStack_418;
  void *pvStack_414;
  float fStack_410;
  undefined1 auStack_40c [20];
  void *pvStack_3f8;
  void *pvStack_3f4;
  float fStack_3f0;
  void *pvStack_3ec;
  UIImage *pUStack_3e8;
  void *pvStack_3e4;
  float fStack_3e0;
  void *pvStack_3dc;
  void *pvStack_3d8;
  void *pvStack_3d4;
  float fStack_3d0;
  void *pvStack_3cc;
  void *pvStack_3c8;
  void *pvStack_3c4;
  float fStack_3c0;
  void *pvStack_3bc;
  void *pvStack_3b8;
  void *pvStack_3b4;
  float fStack_3b0;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  int iStack_398;
  UIImage *pUStack_394;
  undefined *puStack_390;
  undefined4 ****ppppuStack_38c;
  undefined4 uStack_388;
  void *in_stack_fffffc7c;
  void *pvStack_37c;
  UIImage *pUStack_378;
  UnitUI *pUStack_36c;
  void **ppvStack_368;
  float fStack_364;
  UINumericButton *pUStack_360;
  void **ppvStack_35c;
  undefined4 ****ppppuStack_358;
  float fStack_354;
  undefined1 auStack_348 [20];
  void *pvStack_334;
  void *pvStack_330;
  UISpriteX *pUStack_32c;
  undefined1 auStack_328 [20];
  void *pvStack_314;
  void *pvStack_310;
  UISpriteX *pUStack_30c;
  undefined1 auStack_308 [32];
  void *pvStack_2e8;
  void *pvStack_2e4;
  void *pvStack_2e0;
  UISpriteX *pUStack_2dc;
  void *pvStack_2d8;
  void *pvStack_2d4;
  void *pvStack_2d0;
  UISpriteX *pUStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  void *pvStack_2c0;
  UISpriteX *pUStack_2bc;
  UnitUI *pUStack_2b0;
  void **ppvStack_2ac;
  undefined4 uStack_2a8;
  int iStack_2a4;
  UINumericButton *pUStack_2a0;
  void **ppvStack_29c;
  undefined4 ****ppppuStack_298;
  undefined4 uStack_294;
  float in_stack_fffffd70;
  undefined1 auStack_288 [20];
  void *pvStack_274;
  void *pvStack_270;
  UISpriteX *pUStack_26c;
  undefined1 auStack_268 [20];
  void *pvStack_254;
  void *pvStack_250;
  UISpriteX *pUStack_24c;
  undefined1 auStack_248 [32];
  void *pvStack_228;
  void *pvStack_224;
  void *pvStack_220;
  UISpriteX *pUStack_21c;
  void *pvStack_218;
  void *pvStack_214;
  void *pvStack_210;
  UISpriteX *pUStack_20c;
  void *pvStack_208;
  void *pvStack_204;
  void *pvStack_200;
  UISpriteX *pUStack_1fc;
  void **ppvStack_1f0;
  void **ppvStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  UIImage *pUStack_1e0;
  void **ppvStack_1dc;
  float ***pppfStack_1d8;
  undefined4 uStack_1d4;
  float in_stack_fffffe30;
  undefined1 auStack_1c8 [20];
  void *pvStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  undefined1 auStack_1a8 [20];
  void *pvStack_194;
  void *pvStack_190;
  float fStack_18c;
  undefined1 auStack_188 [32];
  void *pvStack_168;
  void *pvStack_164;
  void *pvStack_160;
  float fStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  void *pvStack_150;
  float fStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  void *pvStack_140;
  float fStack_13c;
  void **ppvStack_130;
  void **ppvStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  UIImage *pUStack_120;
  void **ppvStack_11c;
  void ****ppppvStack_118;
  undefined4 uStack_114;
  undefined1 auStack_108 [20];
  void *pvStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [20];
  void *pvStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [32];
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void ***pppvStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [3];
  int iStack_3c;
  UISliderIAP_UIIAPIcon *pUStack_38;
  UIImage *pUStack_34;
  void **ppvStack_30;
  float fStack_2c;
  void *pvStack_28;
  float fStack_24;
  void *apvStack_20 [3];
  void *pvStack_14;
  
  if (__this->m_background != (UIImage *)0x0) {
    unaff_r5 = (UIImage *)0x0;
    UIImage::AddObject(__this->m_background,ui,frame,(void *)0x0);
    pUVar10 = __this->m_background;
    __this = (UISliderIAP_UIIAPIcon *)0x0;
    if (pUVar10 != (UIImage *)0x0) {
      UVar17 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar10);
      pvStack_28 = pvStack_14;
      fStack_24 = 0.0;
      UIImage::set_Rect(pUVar10,UVar17,apvStack_20[0]);
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  fStack_2c = 8.25414e-40;
  pUVar3 = *(UIImage **)((int)uVar18 + 0x3c);
  pUVar10 = unaff_r5;
  pUStack_38 = __this;
  pUStack_34 = unaff_r5;
  ppvStack_30 = apvStack_20 + 6;
  if (pUVar3 != (UIImage *)0x0) {
    pUVar10 = (UIImage *)0x0;
    UIImage::SetTexture(pUVar3,(UnitUI *)((ulonglong)uVar18 >> 0x20),frame_00,(void *)0x0);
    pUVar3 = *(UIImage **)((int)uVar18 + 0x3c);
    if (pUVar3 != (UIImage *)0x0) {
      UVar17 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar3);
      iStack_50 = iStack_3c;
      uStack_4c = 0;
      UIImage::set_Rect(pUVar3,UVar17,apvStack_48[0]);
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  iVar5 = (int)uVar18;
  uStack_54 = 0x8fd27;
  auStack_c8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_c8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_c8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  auStack_c8._16_4_ = 0.0;
  pvStack_a4 = (void *)auStack_c8._20_4_;
  pvStack_a0 = (void *)auStack_c8._24_4_;
  fStack_9c = (float)auStack_c8._28_4_;
  pvStack_94 = (void *)auStack_c8._20_4_;
  pvStack_90 = (void *)auStack_c8._24_4_;
  fStack_8c = (float)auStack_c8._28_4_;
  pvStack_84 = (void *)auStack_c8._20_4_;
  pvStack_80 = (void *)auStack_c8._24_4_;
  fStack_7c = (float)auStack_c8._28_4_;
  pppvStack_58 = &ppvStack_30;
  if (*(UIImage **)(iVar5 + 0x50) != (UIImage *)0x0) {
    unaff_r11 = 0;
    UIImage::AddObject(*(UIImage **)(iVar5 + 0x50),(UnitUI *)((ulonglong)uVar18 >> 0x20),frame_01,
                       module,(void *)0x0);
    pUVar10 = *(UIImage **)(iVar5 + 0x50);
    if (pUVar10 != (UIImage *)0x0) {
      UVar17 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar10);
      UIImage::set_Rect(pUVar10,UVar17,(void *)auStack_c8._0_4_);
      if (*(void **)(iVar5 + 0x50) != (void *)0x0) {
        pUVar10 = (UIImage *)(auStack_e8 + 0x10);
        UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar5 + 0x50));
        pvStack_88 = (void *)auStack_e8._16_4_;
        pvStack_84 = pvStack_d4;
        pvStack_80 = pvStack_d0;
        fStack_7c = fStack_cc;
        UnityEngine.Rect::get_x(UVar17,&pvStack_88);
        if (*(void **)(iVar5 + 0x3c) != (void *)0x0) {
          pUVar10 = (UIImage *)auStack_e8;
          UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar5 + 0x3c));
          pvStack_98 = (void *)auStack_e8._0_4_;
          pvStack_94 = (void *)auStack_e8._4_4_;
          pvStack_90 = (void *)auStack_e8._8_4_;
          fStack_8c = (float)auStack_e8._12_4_;
          UnityEngine.Rect::get_x(UVar17,&pvStack_98);
          uVar18 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                  CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          *(int *)(iVar5 + 0x74) = (int)uVar18;
          if (*(void **)(iVar5 + 0x50) != (void *)0x0) {
            pUVar10 = (UIImage *)(auStack_108 + 0x10);
            UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar5 + 0x50));
            pvStack_a8 = (void *)auStack_108._16_4_;
            pvStack_a4 = pvStack_f4;
            pvStack_a0 = pvStack_f0;
            fStack_9c = fStack_ec;
            UnityEngine.Rect::get_y(UVar17,&pvStack_a8);
            if (*(void **)(iVar5 + 0x3c) != (void *)0x0) {
              UVar17 = UIImage::get_Rect((UIImage *)auStack_108,*(void **)(iVar5 + 0x3c));
              auStack_c8._16_4_ = auStack_108._0_4_;
              auStack_c8._20_4_ = auStack_108._4_4_;
              auStack_c8._24_4_ = auStack_108._8_4_;
              auStack_c8._28_4_ = auStack_108._12_4_;
              UnityEngine.Rect::get_y(UVar17,auStack_c8 + 0x10);
              uVar18 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              *(int *)(iVar5 + 0x78) = (int)uVar18;
              return;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  iVar7 = (int)uVar18;
  uStack_114 = 0x8fe3f;
  auStack_188._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_188._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_188._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_148 = (void *)0x0;
  pvStack_158 = (void *)0x0;
  pvStack_168 = (void *)0x0;
  auStack_188._16_4_ = 0.0;
  uVar13 = unaff_r11;
  pvStack_164 = (void *)auStack_188._20_4_;
  pvStack_160 = (void *)auStack_188._24_4_;
  fStack_15c = (float)auStack_188._28_4_;
  pvStack_154 = (void *)auStack_188._20_4_;
  pvStack_150 = (void *)auStack_188._24_4_;
  fStack_14c = (float)auStack_188._28_4_;
  pvStack_144 = (void *)auStack_188._20_4_;
  pvStack_140 = (void *)auStack_188._24_4_;
  fStack_13c = (float)auStack_188._28_4_;
  ppvStack_130 = &pvStack_98;
  ppvStack_12c = &pvStack_a8;
  uStack_128 = unaff_r11;
  iStack_124 = iVar5;
  pUStack_120 = pUVar10;
  ppvStack_11c = &pvStack_88;
  ppppvStack_118 = &pppvStack_58;
  if (*(UIImage **)(iVar7 + 0x50) != (UIImage *)0x0) {
    uVar13 = 0;
    in_stack_fffffe30 = 0.0;
    UIImage::SetTexture(*(UIImage **)(iVar7 + 0x50),(UnitUI *)((ulonglong)uVar18 >> 0x20),frame_02,
                        module_00,(void *)0x0);
    pUVar10 = *(UIImage **)(iVar7 + 0x50);
    if (pUVar10 != (UIImage *)0x0) {
      UVar17 = UIImage::GetObjectRect((UIImage *)auStack_188,pUVar10);
      UIImage::set_Rect(pUVar10,UVar17,(void *)auStack_188._0_4_);
      in_stack_fffffe30 = (float)auStack_188._12_4_;
      if (*(void **)(iVar7 + 0x50) != (void *)0x0) {
        pUVar10 = (UIImage *)(auStack_1a8 + 0x10);
        UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar7 + 0x50));
        pvStack_148 = (void *)auStack_1a8._16_4_;
        pvStack_144 = pvStack_194;
        pvStack_140 = pvStack_190;
        fStack_13c = fStack_18c;
        UnityEngine.Rect::get_x(UVar17,&pvStack_148);
        in_stack_fffffe30 = (float)auStack_188._12_4_;
        if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
          pUVar10 = (UIImage *)auStack_1a8;
          UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar7 + 0x3c));
          pvStack_158 = (void *)auStack_1a8._0_4_;
          pvStack_154 = (void *)auStack_1a8._4_4_;
          pvStack_150 = (void *)auStack_1a8._8_4_;
          fStack_14c = (float)auStack_1a8._12_4_;
          UnityEngine.Rect::get_x(UVar17,&pvStack_158);
          uVar18 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                  CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar7 + 0x74) = (int)uVar18;
          in_stack_fffffe30 = (float)auStack_188._12_4_;
          if (*(void **)(iVar7 + 0x50) != (void *)0x0) {
            pUVar10 = (UIImage *)(auStack_1c8 + 0x10);
            UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar7 + 0x50));
            pvStack_168 = (void *)auStack_1c8._16_4_;
            pvStack_164 = pvStack_1b4;
            pvStack_160 = pvStack_1b0;
            fStack_15c = fStack_1ac;
            UnityEngine.Rect::get_y(UVar17,&pvStack_168);
            in_stack_fffffe30 = (float)auStack_188._12_4_;
            if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
              UVar17 = UIImage::get_Rect((UIImage *)auStack_1c8,*(void **)(iVar7 + 0x3c));
              auStack_188._16_4_ = auStack_1c8._0_4_;
              auStack_188._20_4_ = auStack_1c8._4_4_;
              auStack_188._24_4_ = auStack_1c8._8_4_;
              auStack_188._28_4_ = auStack_1c8._12_4_;
              UnityEngine.Rect::get_y(UVar17,auStack_188 + 0x10);
              uVar18 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                      CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar7 + 0x78) = (int)uVar18;
              return;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar18 >> 0x20);
  iVar5 = (int)uVar18;
  uStack_1d4 = 0x8ff57;
  auStack_248._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_248._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_248._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_228 = (void *)0x0;
  pvStack_208 = (void *)0x0;
  pvStack_218 = (void *)0x0;
  auStack_248._16_4_ = 0.0;
  pUVar11 = frame_03;
  pvStack_224 = (void *)auStack_248._20_4_;
  pvStack_220 = (void *)auStack_248._24_4_;
  pUStack_21c = (UISpriteX *)auStack_248._28_4_;
  pvStack_214 = (void *)auStack_248._20_4_;
  pvStack_210 = (void *)auStack_248._24_4_;
  pUStack_20c = (UISpriteX *)auStack_248._28_4_;
  pvStack_204 = (void *)auStack_248._20_4_;
  pvStack_200 = (void *)auStack_248._24_4_;
  pUStack_1fc = (UISpriteX *)auStack_248._28_4_;
  ppvStack_1f0 = &pvStack_158;
  ppvStack_1ec = &pvStack_168;
  uStack_1e8 = uVar13;
  iStack_1e4 = iVar7;
  pUStack_1e0 = pUVar10;
  ppvStack_1dc = &pvStack_148;
  pppfStack_1d8 = (float ***)&ppppvStack_118;
  if (*(UIButtonBase **)(iVar5 + 0x40) != (UIButtonBase *)0x0) {
    uVar13 = 0;
    in_stack_fffffd70 = module_01;
    UIButtonBase::AddObject
              (*(UIButtonBase **)(iVar5 + 0x40),0,ui_00,(int)frame_03,(int)module_01,(void *)0x0);
    if (*(UIButtonBase **)(iVar5 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject
                (*(UIButtonBase **)(iVar5 + 0x40),1,ui_00,(int)frame_03,(int)in_stack_fffffe30,
                 (void *)0x0);
      pUVar11 = *(UINumericButton **)(iVar5 + 0x40);
      in_stack_fffffd70 = in_stack_fffffe30;
      if (pUVar11 != (UINumericButton *)0x0) {
        UVar17 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_248,(int)pUVar11,(void *)0x0);
        UINumericButton::set_Rect(pUVar11,UVar17,(void *)auStack_248._0_4_);
        in_stack_fffffd70 = (float)auStack_248._12_4_;
        if (*(void **)(iVar5 + 0x40) != (void *)0x0) {
          pUVar11 = (UINumericButton *)(auStack_268 + 0x10);
          UVar17 = UIClickButton::get_Rect((UIClickButton *)pUVar11,*(void **)(iVar5 + 0x40));
          pvStack_208 = (void *)auStack_268._16_4_;
          pvStack_204 = pvStack_254;
          pvStack_200 = pvStack_250;
          pUStack_1fc = pUStack_24c;
          UnityEngine.Rect::get_x(UVar17,&pvStack_208);
          in_stack_fffffd70 = (float)auStack_248._12_4_;
          if (*(void **)(iVar5 + 0x3c) != (void *)0x0) {
            pUVar11 = (UINumericButton *)auStack_268;
            UVar17 = UIImage::get_Rect((UIImage *)pUVar11,*(void **)(iVar5 + 0x3c));
            pvStack_218 = (void *)auStack_268._0_4_;
            pvStack_214 = (void *)auStack_268._4_4_;
            pvStack_210 = (void *)auStack_268._8_4_;
            pUStack_20c = (UISpriteX *)auStack_268._12_4_;
            UnityEngine.Rect::get_x(UVar17,&pvStack_218);
            uVar15 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                    CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
            *(int *)(iVar5 + 0x54) = (int)uVar15;
            in_stack_fffffd70 = (float)auStack_248._12_4_;
            if (*(void **)(iVar5 + 0x40) != (void *)0x0) {
              pUVar11 = (UINumericButton *)(auStack_288 + 0x10);
              UVar17 = UIClickButton::get_Rect((UIClickButton *)pUVar11,*(void **)(iVar5 + 0x40));
              pvStack_228 = (void *)auStack_288._16_4_;
              pvStack_224 = pvStack_274;
              pvStack_220 = pvStack_270;
              pUStack_21c = pUStack_26c;
              UnityEngine.Rect::get_y(UVar17,&pvStack_228);
              in_stack_fffffd70 = (float)auStack_248._12_4_;
              if (*(void **)(iVar5 + 0x3c) != (void *)0x0) {
                UVar17 = UIImage::get_Rect((UIImage *)auStack_288,*(void **)(iVar5 + 0x3c));
                auStack_248._16_4_ = auStack_288._0_4_;
                auStack_248._20_4_ = auStack_288._4_4_;
                auStack_248._24_4_ = auStack_288._8_4_;
                auStack_248._28_4_ = auStack_288._12_4_;
                UnityEngine.Rect::get_y(UVar17,auStack_248 + 0x10);
                uVar18 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                        CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
                *(int *)(iVar5 + 0x58) = (int)uVar18;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  ui_01 = (UnitUI *)((ulonglong)uVar15 >> 0x20);
  fVar4 = (float)uVar15;
  uStack_294 = 0x9008f;
  auStack_308._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_308._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_308._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2e8 = (void *)0x0;
  pvStack_2c8 = (void *)0x0;
  pvStack_2d8 = (void *)0x0;
  auStack_308._16_4_ = 0.0;
  __this_00 = frame_04;
  pvStack_2e4 = (void *)auStack_308._20_4_;
  pvStack_2e0 = (void *)auStack_308._24_4_;
  pUStack_2dc = (UISpriteX *)auStack_308._28_4_;
  pvStack_2d4 = (void *)auStack_308._20_4_;
  pvStack_2d0 = (void *)auStack_308._24_4_;
  pUStack_2cc = (UISpriteX *)auStack_308._28_4_;
  pvStack_2c4 = (void *)auStack_308._20_4_;
  pvStack_2c0 = (void *)auStack_308._24_4_;
  pUStack_2bc = (UISpriteX *)auStack_308._28_4_;
  ppvStack_2ac = &pvStack_218;
  uStack_2a8 = uVar13;
  pUStack_2a0 = pUVar11;
  ppvStack_29c = &pvStack_208;
  ppppuStack_298 = &pppfStack_1d8;
  if (*(UIButtonBase **)((int)fVar4 + 0x40) != (UIButtonBase *)0x0) {
    uVar13 = 0;
    pUStack_2b0 = ui_00;
    iStack_2a4 = iVar5;
    UIButtonBase::SetTexture
              (*(UIButtonBase **)((int)fVar4 + 0x40),0,ui_01,(int)frame_04,module_02,(void *)0x0);
    uVar18 = CONCAT44(pUStack_2b0,iStack_2a4);
    if (*(UIButtonBase **)((int)fVar4 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::SetTexture
                (*(UIButtonBase **)((int)fVar4 + 0x40),1,ui_01,(int)frame_04,(int)in_stack_fffffd70,
                 (void *)0x0);
      uVar18 = CONCAT44(pUStack_2b0,iStack_2a4);
      __this_00 = *(UINumericButton **)((int)fVar4 + 0x40);
      if (__this_00 != (UINumericButton *)0x0) {
        UVar17 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_308,(int)__this_00,(void *)0x0)
        ;
        UINumericButton::set_Rect(__this_00,UVar17,(void *)auStack_308._0_4_);
        uVar18 = CONCAT44(pUStack_2b0,iStack_2a4);
        if (*(void **)((int)fVar4 + 0x40) != (void *)0x0) {
          __this_00 = (UINumericButton *)(auStack_328 + 0x10);
          UVar17 = UIClickButton::get_Rect((UIClickButton *)__this_00,*(void **)((int)fVar4 + 0x40))
          ;
          pvStack_2c8 = (void *)auStack_328._16_4_;
          pvStack_2c4 = pvStack_314;
          pvStack_2c0 = pvStack_310;
          pUStack_2bc = pUStack_30c;
          UnityEngine.Rect::get_x(UVar17,&pvStack_2c8);
          uVar18 = CONCAT44(pUStack_2b0,iStack_2a4);
          if (*(void **)((int)fVar4 + 0x3c) != (void *)0x0) {
            __this_00 = (UINumericButton *)auStack_328;
            UVar17 = UIImage::get_Rect((UIImage *)__this_00,*(void **)((int)fVar4 + 0x3c));
            pvStack_2d8 = (void *)auStack_328._0_4_;
            pvStack_2d4 = (void *)auStack_328._4_4_;
            pvStack_2d0 = (void *)auStack_328._8_4_;
            pUStack_2cc = (UISpriteX *)auStack_328._12_4_;
            UnityEngine.Rect::get_x(UVar17,&pvStack_2d8);
            uVar18 = CONCAT44(pUStack_2b0,iStack_2a4);
            uVar16 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),
                                    CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
            *(int *)((int)fVar4 + 0x54) = (int)uVar16;
            if (*(void **)((int)fVar4 + 0x40) != (void *)0x0) {
              __this_00 = (UINumericButton *)(auStack_348 + 0x10);
              UVar17 = UIClickButton::get_Rect
                                 ((UIClickButton *)__this_00,*(void **)((int)fVar4 + 0x40));
              pvStack_2e8 = (void *)auStack_348._16_4_;
              pvStack_2e4 = pvStack_334;
              pvStack_2e0 = pvStack_330;
              pUStack_2dc = pUStack_32c;
              UnityEngine.Rect::get_y(UVar17,&pvStack_2e8);
              uVar18 = CONCAT44(pUStack_2b0,iStack_2a4);
              if (*(void **)((int)fVar4 + 0x3c) != (void *)0x0) {
                UVar17 = UIImage::get_Rect((UIImage *)auStack_348,*(void **)((int)fVar4 + 0x3c));
                auStack_308._16_4_ = auStack_348._0_4_;
                auStack_308._20_4_ = auStack_348._4_4_;
                auStack_308._24_4_ = auStack_348._8_4_;
                auStack_308._28_4_ = auStack_348._12_4_;
                UnityEngine.Rect::get_y(UVar17,auStack_308 + 0x10);
                uVar18 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),
                                        CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
                *(int *)((int)fVar4 + 0x58) = (int)uVar18;
                return;
              }
            }
          }
        }
      }
    }
  }
  pUStack_2b0 = (UnitUI *)((ulonglong)uVar18 >> 0x20);
  iStack_2a4 = (int)uVar18;
  iVar5 = func_0x00e899f0();
  fStack_354 = 8.27157e-40;
  fVar14 = extraout_s0;
  ppvStack_368 = &pvStack_2d8;
  pUStack_360 = __this_00;
  ppvStack_35c = &pvStack_2c8;
  ppppuStack_358 = &ppppuStack_298;
  if (cRam0141c700 == '\0') {
    pUStack_36c = ui_01;
    fStack_364 = fVar4;
    uVar6 = func_0x00e8e7f8(0x123);
    uVar15 = CONCAT44(pUStack_36c,fStack_364);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141c700 = '\x01';
    fVar14 = extraout_s0_00;
  }
  pUStack_36c = (UnitUI *)((ulonglong)uVar15 >> 0x20);
  fStack_364 = (float)uVar15;
  pUVar10 = ui_02;
  puVar12 = frame_05;
  if (*(UINumericButton **)(iVar5 + 0x40) != (UINumericButton *)0x0) {
    in_stack_fffffc7c = (void *)0xc0a00000;
    UINumericButton::SetNumeric
              (*(UINumericButton **)(iVar5 + 0x40),(UnitUI *)ui_02,(int)frame_05,numeric,fVar14,
               (void *)0xc0a00000);
    puVar12 = PTR_DAT_0127ccd8;
    pUVar10 = *(UIImage **)(iVar5 + 0x40);
    iVar7 = *(int *)PTR_DAT_0127ccd8;
    pfVar9 = (float *)(uint)*(byte *)(iVar7 + 0xad);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (pfVar9 = *(float **)(iVar7 + 0x60), pfVar9 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar12;
      pfVar9 = extraout_r1;
    }
    uVar15 = CONCAT44(pUStack_36c,fStack_364);
    if (pUVar10 != (UIImage *)0x0) {
      iVar7 = *(int *)(iVar7 + 0x50);
      pfVar9 = (float *)(iVar7 + 0x124);
    }
    fVar4 = *pfVar9;
    fVar14 = pfVar9[1];
    fVar1 = pfVar9[2];
    fVar2 = pfVar9[3];
    uVar18 = *(undefined8 *)(iVar7 + 0x114);
    uVar16 = *(undefined8 *)(iVar7 + 0x11c);
    pUVar10[1].m_Rect.m_YMin = (float)(int)uVar18;
    pUVar10[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar18 >> 0x20);
    *(undefined8 *)&pUVar10[1].m_Rect.m_Height = uVar16;
    pUVar10[1].m_ClipRect.m_XMin = fVar4;
    pUVar10[1].m_ClipRect.m_YMin = fVar14;
    pUVar10[1].m_ClipRect.m_Width = fVar1;
    pUVar10[1].m_ClipRect.m_Height = fVar2;
    pUVar11 = *(UINumericButton **)(iVar5 + 0x40);
    iVar5 = 0;
    if (pUVar11 != (UINumericButton *)0x0) {
      UVar17 = UIClickButton::get_Rect((UIClickButton *)&pvStack_37c,pUVar11);
      UINumericButton::set_Rect(pUVar11,UVar17,pvStack_37c);
      return;
    }
  }
  pUStack_36c = (UnitUI *)((ulonglong)uVar15 >> 0x20);
  fStack_364 = (float)uVar15;
  iVar7 = func_0x00e899f0();
  UVar17.m_YMin = (float)extraout_var._0_4_;
  UVar17.m_Width = (float)extraout_var._4_4_;
  UVar17.m_Height = (float)extraout_var._8_4_;
  UVar17.m_XMin = extraout_s0_01;
  uStack_388 = 0x90297;
  uStack_3a0 = 0x141c700;
  pUStack_3e8 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_3e4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3e0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3bc = (void *)0x0;
  pvStack_3cc = (void *)0x0;
  pvStack_3dc = (void *)0x0;
  pvStack_3ec = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar7 + 0x44);
  pvStack_3d8 = pUStack_3e8;
  pvStack_3d4 = pvStack_3e4;
  fStack_3d0 = fStack_3e0;
  pvStack_3c8 = pUStack_3e8;
  pvStack_3c4 = pvStack_3e4;
  fStack_3c0 = fStack_3e0;
  pvStack_3b8 = pUStack_3e8;
  pvStack_3b4 = pvStack_3e4;
  fStack_3b0 = fStack_3e0;
  uStack_39c = uVar13;
  iStack_398 = iVar5;
  pUStack_394 = pUVar10;
  puStack_390 = puVar12;
  ppppuStack_38c = &ppppuStack_358;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 1;
    pUVar8->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar8,ui_03,frame_06,text,in_stack_fffffbcc);
    pUVar10 = (UIImage *)0xc0a00000;
    if (*(UINumeric **)(iVar7 + 0x44) != (UINumeric *)0x0) {
      in_stack_fffffbcc = pUStack_378;
      UINumeric::set_Rect(*(UINumeric **)(iVar7 + 0x44),UVar17,in_stack_fffffc7c);
      pUVar10 = pUStack_378;
      if (*(void **)(iVar7 + 0x44) != (void *)0x0) {
        pUVar10 = (UIImage *)(auStack_40c + 0x10);
        UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar7 + 0x44));
        pvStack_3bc = (void *)auStack_40c._16_4_;
        pvStack_3b8 = pvStack_3f8;
        pvStack_3b4 = pvStack_3f4;
        fStack_3b0 = fStack_3f0;
        UnityEngine.Rect::get_x(UVar17,&pvStack_3bc);
        if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
          pUVar10 = (UIImage *)auStack_40c;
          UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar7 + 0x3c));
          pvStack_3cc = (void *)auStack_40c._0_4_;
          pvStack_3c8 = (void *)auStack_40c._4_4_;
          pvStack_3c4 = (void *)auStack_40c._8_4_;
          fStack_3c0 = (float)auStack_40c._12_4_;
          UnityEngine.Rect::get_x(UVar17,&pvStack_3cc);
          uVar18 = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),
                                  CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
          *(int *)(iVar7 + 0x5c) = (int)uVar18;
          if (*(void **)(iVar7 + 0x44) != (void *)0x0) {
            pUVar10 = (UIImage *)(auStack_42c + 0x10);
            UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar7 + 0x44));
            pvStack_3dc = (void *)auStack_42c._16_4_;
            pvStack_3d8 = pvStack_418;
            pvStack_3d4 = pvStack_414;
            fStack_3d0 = fStack_410;
            UnityEngine.Rect::get_y(UVar17,&pvStack_3dc);
            if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
              UVar17 = UIImage::get_Rect((UIImage *)auStack_42c,*(void **)(iVar7 + 0x3c));
              pvStack_3ec = (void *)auStack_42c._0_4_;
              pUStack_3e8 = (UIImage *)auStack_42c._4_4_;
              pvStack_3e4 = (void *)auStack_42c._8_4_;
              fStack_3e0 = (float)auStack_42c._12_4_;
              UnityEngine.Rect::get_y(UVar17,&pvStack_3ec);
              uVar18 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                                      CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
              *(int *)(iVar7 + 0x60) = (int)uVar18;
              return;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_02;
  uStack_438 = 0x903a7;
  pvStack_498 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_494 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_490 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_46c = (void *)0x0;
  pvStack_47c = (void *)0x0;
  pvStack_48c = (void *)0x0;
  pvStack_49c = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar5 + 0x48);
  pvStack_488 = pvStack_498;
  pvStack_484 = pvStack_494;
  fStack_480 = fStack_490;
  pvStack_478 = pvStack_498;
  pvStack_474 = pvStack_494;
  fStack_470 = fStack_490;
  pvStack_468 = pvStack_498;
  pvStack_464 = pvStack_494;
  fStack_460 = fStack_490;
  ppvStack_454 = &pvStack_3ec;
  ppvStack_450 = &pvStack_3dc;
  ppvStack_44c = &pvStack_3cc;
  iStack_448 = iVar7;
  pUStack_444 = pUVar10;
  ppvStack_440 = &pvStack_3bc;
  ppppuStack_43c = &ppppuStack_38c;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 2;
    pUVar8->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar8,ui_04,frame_07,text_00,in_stack_fffffb1c);
    pUVar10 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar5 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffb1c = (UIImage *)auStack_42c._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar5 + 0x48),value,in_stack_fffffbcc);
      pUVar10 = (UIImage *)auStack_42c._4_4_;
      if (*(void **)(iVar5 + 0x48) != (void *)0x0) {
        pUVar10 = (UIImage *)(auStack_4bc + 0x10);
        UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar5 + 0x48));
        pvStack_46c = (void *)auStack_4bc._16_4_;
        pvStack_468 = pvStack_4a8;
        pvStack_464 = pvStack_4a4;
        fStack_460 = fStack_4a0;
        UnityEngine.Rect::get_x(UVar17,&pvStack_46c);
        if (*(void **)(iVar5 + 0x3c) != (void *)0x0) {
          pUVar10 = (UIImage *)auStack_4bc;
          UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar5 + 0x3c));
          pvStack_47c = (void *)auStack_4bc._0_4_;
          pvStack_478 = (void *)auStack_4bc._4_4_;
          pvStack_474 = (void *)auStack_4bc._8_4_;
          fStack_470 = (float)auStack_4bc._12_4_;
          UnityEngine.Rect::get_x(UVar17,&pvStack_47c);
          uVar18 = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),
                                  CONCAT44(extraout_r0_20,extraout_r0_20),2,0x20);
          *(int *)(iVar5 + 100) = (int)uVar18;
          if (*(void **)(iVar5 + 0x48) != (void *)0x0) {
            pUVar10 = (UIImage *)(auStack_4dc + 0x10);
            UVar17 = UIImage::get_Rect(pUVar10,*(void **)(iVar5 + 0x48));
            pvStack_48c = (void *)auStack_4dc._16_4_;
            pvStack_488 = pvStack_4c8;
            pvStack_484 = pvStack_4c4;
            fStack_480 = fStack_4c0;
            UnityEngine.Rect::get_y(UVar17,&pvStack_48c);
            if (*(void **)(iVar5 + 0x3c) != (void *)0x0) {
              UVar17 = UIImage::get_Rect((UIImage *)auStack_4dc,*(void **)(iVar5 + 0x3c));
              pvStack_49c = (void *)auStack_4dc._0_4_;
              pvStack_498 = (void *)auStack_4dc._4_4_;
              pvStack_494 = (void *)auStack_4dc._8_4_;
              fStack_490 = (float)auStack_4dc._12_4_;
              UnityEngine.Rect::get_y(UVar17,&pvStack_49c);
              uVar18 = FloatVectorSub(CONCAT44(extraout_r0_21,extraout_r0_21),
                                      CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
              *(int *)(iVar5 + 0x68) = (int)uVar18;
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_03;
  uStack_4e8 = 0x904b5;
  pvStack_548 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_544 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_540 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_51c = (void *)0x0;
  pvStack_52c = (void *)0x0;
  pvStack_53c = (void *)0x0;
  pvStack_54c = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar7 + 0x4c);
  pvStack_538 = pvStack_548;
  pvStack_534 = pvStack_544;
  fStack_530 = fStack_540;
  pvStack_528 = pvStack_548;
  pvStack_524 = pvStack_544;
  fStack_520 = fStack_540;
  pvStack_518 = pvStack_548;
  pvStack_514 = pvStack_544;
  fStack_510 = fStack_540;
  ppvStack_504 = &pvStack_49c;
  ppvStack_500 = &pvStack_48c;
  ppvStack_4fc = &pvStack_47c;
  iStack_4f8 = iVar5;
  pUStack_4f4 = pUVar10;
  ppvStack_4f0 = &pvStack_46c;
  ppppuStack_4ec = &ppppuStack_43c;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 0;
    pUVar8->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar8,ui_05,frame_08,text_01,in_stack_fffffa6c);
    if (*(UINumeric **)(iVar7 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar7 + 0x4c),value_00,in_stack_fffffb1c);
      if (*(void **)(iVar7 + 0x4c) != (void *)0x0) {
        UVar17 = UIImage::get_Rect((UIImage *)(auStack_56c + 0x10),*(void **)(iVar7 + 0x4c));
        pvStack_51c = (void *)auStack_56c._16_4_;
        pvStack_518 = pvStack_558;
        pvStack_514 = pvStack_554;
        fStack_510 = fStack_550;
        UnityEngine.Rect::get_x(UVar17,&pvStack_51c);
        if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
          UVar17 = UIImage::get_Rect((UIImage *)auStack_56c,*(void **)(iVar7 + 0x3c));
          pvStack_52c = (void *)auStack_56c._0_4_;
          pvStack_528 = (void *)auStack_56c._4_4_;
          pvStack_524 = (void *)auStack_56c._8_4_;
          fStack_520 = (float)auStack_56c._12_4_;
          UnityEngine.Rect::get_x(UVar17,&pvStack_52c);
          uVar18 = FloatVectorSub(CONCAT44(extraout_r0_23,extraout_r0_23),
                                  CONCAT44(extraout_r0_24,extraout_r0_24),2,0x20);
          *(int *)(iVar7 + 0x6c) = (int)uVar18;
          if (*(void **)(iVar7 + 0x4c) != (void *)0x0) {
            UVar17 = UIImage::get_Rect((UIImage *)(auStack_58c + 0x10),*(void **)(iVar7 + 0x4c));
            pvStack_53c = (void *)auStack_58c._16_4_;
            pvStack_538 = pvStack_578;
            pvStack_534 = pvStack_574;
            fStack_530 = fStack_570;
            UnityEngine.Rect::get_y(UVar17,&pvStack_53c);
            if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
              UVar17 = UIImage::get_Rect((UIImage *)auStack_58c,*(void **)(iVar7 + 0x3c));
              pvStack_54c = (void *)auStack_58c._0_4_;
              pvStack_548 = (void *)auStack_58c._4_4_;
              pvStack_544 = (void *)auStack_58c._8_4_;
              fStack_540 = (float)auStack_58c._12_4_;
              UnityEngine.Rect::get_y(UVar17,&pvStack_54c);
              uVar18 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),
                                      CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
              *(int *)(iVar7 + 0x70) = (int)uVar18;
              return;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar18 >> 0x20);
  iVar5 = (int)uVar18;
  if (*(UIControl **)(iVar5 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar5 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar5 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar5 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar5 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar5 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar5 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar5 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar5 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar5 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar5 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar5 + 0x50),parent,(void *)0x0);
              *(void **)(iVar5 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_04;
  if (*(UIControlVisible **)(iVar5 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar5 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar5 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar5 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar5 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar5 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar5 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar5 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar5 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar5 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar5 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar5 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar18,(void *)((ulonglong)uVar18 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__ResetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x8bcec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetBackground
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  float fVar1;
  float fVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  float fVar3;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  UINumeric *pUVar7;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  UnitUI *ui_00;
  UnitUI *ui_01;
  UIImage *ui_02;
  float *pfVar8;
  float *extraout_r1;
  UnitUI *ui_03;
  UnitUI *ui_04;
  UnitUI *ui_05;
  void *parent;
  void *method_00;
  int frame_00;
  int frame_01;
  UINumericButton *frame_02;
  UINumericButton *frame_03;
  undefined *frame_04;
  int frame_05;
  int frame_06;
  int frame_07;
  int module;
  int module_00;
  float module_01;
  int module_02;
  System_String *numeric;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UIImage *pUVar9;
  UIImage *unaff_r5;
  UINumericButton *pUVar10;
  UINumericButton *__this_00;
  undefined *puVar11;
  undefined4 unaff_r11;
  undefined4 uVar12;
  float extraout_s0;
  float extraout_s0_00;
  float fVar13;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar14;
  UnityEngine_Rect UVar16;
  undefined8 uVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar17;
  void *in_stack_fffffa94;
  undefined1 auStack_564 [20];
  void *pvStack_550;
  void *pvStack_54c;
  float fStack_548;
  undefined1 auStack_544 [20];
  void *pvStack_530;
  void *pvStack_52c;
  float fStack_528;
  void *pvStack_524;
  void *pvStack_520;
  void *pvStack_51c;
  float fStack_518;
  void *pvStack_514;
  void *pvStack_510;
  void *pvStack_50c;
  float fStack_508;
  void *pvStack_504;
  void *pvStack_500;
  void *pvStack_4fc;
  float fStack_4f8;
  void *pvStack_4f4;
  void *pvStack_4f0;
  void *pvStack_4ec;
  float fStack_4e8;
  void **ppvStack_4dc;
  void **ppvStack_4d8;
  void **ppvStack_4d4;
  int iStack_4d0;
  UIImage *pUStack_4cc;
  void **ppvStack_4c8;
  undefined4 ****ppppuStack_4c4;
  undefined4 uStack_4c0;
  UIImage *in_stack_fffffb44;
  undefined1 auStack_4b4 [20];
  void *pvStack_4a0;
  void *pvStack_49c;
  float fStack_498;
  undefined1 auStack_494 [20];
  void *pvStack_480;
  void *pvStack_47c;
  float fStack_478;
  void *pvStack_474;
  void *pvStack_470;
  void *pvStack_46c;
  float fStack_468;
  void *pvStack_464;
  void *pvStack_460;
  void *pvStack_45c;
  float fStack_458;
  void *pvStack_454;
  void *pvStack_450;
  void *pvStack_44c;
  float fStack_448;
  void *pvStack_444;
  void *pvStack_440;
  void *pvStack_43c;
  float fStack_438;
  void **ppvStack_42c;
  void **ppvStack_428;
  void **ppvStack_424;
  int iStack_420;
  UIImage *pUStack_41c;
  void **ppvStack_418;
  undefined4 ****ppppuStack_414;
  undefined4 uStack_410;
  UIImage *in_stack_fffffbf4;
  undefined1 auStack_404 [20];
  void *pvStack_3f0;
  void *pvStack_3ec;
  float fStack_3e8;
  undefined1 auStack_3e4 [20];
  void *pvStack_3d0;
  void *pvStack_3cc;
  float fStack_3c8;
  void *pvStack_3c4;
  UIImage *pUStack_3c0;
  void *pvStack_3bc;
  float fStack_3b8;
  void *pvStack_3b4;
  void *pvStack_3b0;
  void *pvStack_3ac;
  float fStack_3a8;
  void *pvStack_3a4;
  void *pvStack_3a0;
  void *pvStack_39c;
  float fStack_398;
  void *pvStack_394;
  void *pvStack_390;
  void *pvStack_38c;
  float fStack_388;
  undefined4 uStack_378;
  undefined4 uStack_374;
  int iStack_370;
  UIImage *pUStack_36c;
  undefined *puStack_368;
  undefined4 ****ppppuStack_364;
  undefined4 uStack_360;
  void *in_stack_fffffca4;
  void *pvStack_354;
  UIImage *pUStack_350;
  UnitUI *pUStack_344;
  void **ppvStack_340;
  float fStack_33c;
  UINumericButton *pUStack_338;
  void **ppvStack_334;
  undefined4 ****ppppuStack_330;
  float fStack_32c;
  undefined1 auStack_320 [20];
  void *pvStack_30c;
  void *pvStack_308;
  UISpriteX *pUStack_304;
  undefined1 auStack_300 [20];
  void *pvStack_2ec;
  void *pvStack_2e8;
  UISpriteX *pUStack_2e4;
  undefined1 auStack_2e0 [32];
  void *pvStack_2c0;
  void *pvStack_2bc;
  void *pvStack_2b8;
  UISpriteX *pUStack_2b4;
  void *pvStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  UISpriteX *pUStack_2a4;
  void *pvStack_2a0;
  void *pvStack_29c;
  void *pvStack_298;
  UISpriteX *pUStack_294;
  UnitUI *pUStack_288;
  void **ppvStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  UINumericButton *pUStack_278;
  void **ppvStack_274;
  int ***pppiStack_270;
  undefined4 uStack_26c;
  float in_stack_fffffd98;
  undefined1 auStack_260 [20];
  void *pvStack_24c;
  void *pvStack_248;
  UISpriteX *pUStack_244;
  undefined1 auStack_240 [20];
  void *pvStack_22c;
  void *pvStack_228;
  UISpriteX *pUStack_224;
  undefined1 auStack_220 [32];
  void *pvStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  UISpriteX *pUStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  UISpriteX *pUStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  UISpriteX *pUStack_1d4;
  void **ppvStack_1c8;
  void **ppvStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  UIImage *pUStack_1b8;
  void **ppvStack_1b4;
  void ****ppppvStack_1b0;
  undefined4 uStack_1ac;
  float in_stack_fffffe58;
  undefined1 auStack_1a0 [20];
  void *pvStack_18c;
  void *pvStack_188;
  float fStack_184;
  undefined1 auStack_180 [20];
  void *pvStack_16c;
  void *pvStack_168;
  float fStack_164;
  undefined1 auStack_160 [32];
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  float fStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  float fStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  float fStack_114;
  void **ppvStack_108;
  void **ppvStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  UIImage *pUStack_f8;
  void **ppvStack_f4;
  void ***pppvStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e0 [20];
  void *pvStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [20];
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [32];
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void **ppvStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [3];
  void *pvStack_14;
  
  if (__this->m_background != (UIImage *)0x0) {
    unaff_r5 = (UIImage *)0x0;
    UIImage::SetTexture(__this->m_background,ui,frame,(void *)0x0);
    pUVar9 = __this->m_background;
    if (pUVar9 != (UIImage *)0x0) {
      UVar16 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar9);
      iStack_28 = (int)pvStack_14;
      uStack_24 = 0;
      UIImage::set_Rect(pUVar9,UVar16,apvStack_20[0]);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar4 = (int)uVar17;
  uStack_2c = 0x8fd27;
  auStack_a0._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_a0._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_a0._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  auStack_a0._16_4_ = 0.0;
  pvStack_7c = (void *)auStack_a0._20_4_;
  pvStack_78 = (void *)auStack_a0._24_4_;
  fStack_74 = (float)auStack_a0._28_4_;
  pvStack_6c = (void *)auStack_a0._20_4_;
  pvStack_68 = (void *)auStack_a0._24_4_;
  fStack_64 = (float)auStack_a0._28_4_;
  pvStack_5c = (void *)auStack_a0._20_4_;
  pvStack_58 = (void *)auStack_a0._24_4_;
  fStack_54 = (float)auStack_a0._28_4_;
  ppvStack_30 = apvStack_20 + 6;
  if (*(UIImage **)(iVar4 + 0x50) != (UIImage *)0x0) {
    unaff_r11 = 0;
    UIImage::AddObject(*(UIImage **)(iVar4 + 0x50),(UnitUI *)((ulonglong)uVar17 >> 0x20),frame_00,
                       module,(void *)0x0);
    unaff_r5 = *(UIImage **)(iVar4 + 0x50);
    if (unaff_r5 != (UIImage *)0x0) {
      UVar16 = UIImage::GetObjectRect((UIImage *)auStack_a0,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar16,(void *)auStack_a0._0_4_);
      if (*(void **)(iVar4 + 0x50) != (void *)0x0) {
        unaff_r5 = (UIImage *)(auStack_c0 + 0x10);
        UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar4 + 0x50));
        pvStack_60 = (void *)auStack_c0._16_4_;
        pvStack_5c = pvStack_ac;
        pvStack_58 = pvStack_a8;
        fStack_54 = fStack_a4;
        UnityEngine.Rect::get_x(UVar16,&pvStack_60);
        if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
          unaff_r5 = (UIImage *)auStack_c0;
          UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar4 + 0x3c));
          pvStack_70 = (void *)auStack_c0._0_4_;
          pvStack_6c = (void *)auStack_c0._4_4_;
          pvStack_68 = (void *)auStack_c0._8_4_;
          fStack_64 = (float)auStack_c0._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_70);
          uVar17 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                  CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          *(int *)(iVar4 + 0x74) = (int)uVar17;
          if (*(void **)(iVar4 + 0x50) != (void *)0x0) {
            unaff_r5 = (UIImage *)(auStack_e0 + 0x10);
            UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar4 + 0x50));
            pvStack_80 = (void *)auStack_e0._16_4_;
            pvStack_7c = pvStack_cc;
            pvStack_78 = pvStack_c8;
            fStack_74 = fStack_c4;
            UnityEngine.Rect::get_y(UVar16,&pvStack_80);
            if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_e0,*(void **)(iVar4 + 0x3c));
              auStack_a0._16_4_ = auStack_e0._0_4_;
              auStack_a0._20_4_ = auStack_e0._4_4_;
              auStack_a0._24_4_ = auStack_e0._8_4_;
              auStack_a0._28_4_ = auStack_e0._12_4_;
              UnityEngine.Rect::get_y(UVar16,auStack_a0 + 0x10);
              uVar17 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              *(int *)(iVar4 + 0x78) = (int)uVar17;
              return;
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar6 = (int)uVar17;
  uStack_ec = 0x8fe3f;
  auStack_160._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_160._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_160._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_120 = (void *)0x0;
  pvStack_130 = (void *)0x0;
  pvStack_140 = (void *)0x0;
  auStack_160._16_4_ = 0.0;
  uVar12 = unaff_r11;
  pvStack_13c = (void *)auStack_160._20_4_;
  pvStack_138 = (void *)auStack_160._24_4_;
  fStack_134 = (float)auStack_160._28_4_;
  pvStack_12c = (void *)auStack_160._20_4_;
  pvStack_128 = (void *)auStack_160._24_4_;
  fStack_124 = (float)auStack_160._28_4_;
  pvStack_11c = (void *)auStack_160._20_4_;
  pvStack_118 = (void *)auStack_160._24_4_;
  fStack_114 = (float)auStack_160._28_4_;
  ppvStack_108 = &pvStack_70;
  ppvStack_104 = &pvStack_80;
  uStack_100 = unaff_r11;
  iStack_fc = iVar4;
  pUStack_f8 = unaff_r5;
  ppvStack_f4 = &pvStack_60;
  pppvStack_f0 = &ppvStack_30;
  if (*(UIImage **)(iVar6 + 0x50) != (UIImage *)0x0) {
    uVar12 = 0;
    in_stack_fffffe58 = 0.0;
    UIImage::SetTexture(*(UIImage **)(iVar6 + 0x50),(UnitUI *)((ulonglong)uVar17 >> 0x20),frame_01,
                        module_00,(void *)0x0);
    unaff_r5 = *(UIImage **)(iVar6 + 0x50);
    if (unaff_r5 != (UIImage *)0x0) {
      UVar16 = UIImage::GetObjectRect((UIImage *)auStack_160,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar16,(void *)auStack_160._0_4_);
      in_stack_fffffe58 = (float)auStack_160._12_4_;
      if (*(void **)(iVar6 + 0x50) != (void *)0x0) {
        unaff_r5 = (UIImage *)(auStack_180 + 0x10);
        UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar6 + 0x50));
        pvStack_120 = (void *)auStack_180._16_4_;
        pvStack_11c = pvStack_16c;
        pvStack_118 = pvStack_168;
        fStack_114 = fStack_164;
        UnityEngine.Rect::get_x(UVar16,&pvStack_120);
        in_stack_fffffe58 = (float)auStack_160._12_4_;
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          unaff_r5 = (UIImage *)auStack_180;
          UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar6 + 0x3c));
          pvStack_130 = (void *)auStack_180._0_4_;
          pvStack_12c = (void *)auStack_180._4_4_;
          pvStack_128 = (void *)auStack_180._8_4_;
          fStack_124 = (float)auStack_180._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_130);
          uVar17 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                  CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar6 + 0x74) = (int)uVar17;
          in_stack_fffffe58 = (float)auStack_160._12_4_;
          if (*(void **)(iVar6 + 0x50) != (void *)0x0) {
            unaff_r5 = (UIImage *)(auStack_1a0 + 0x10);
            UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar6 + 0x50));
            pvStack_140 = (void *)auStack_1a0._16_4_;
            pvStack_13c = pvStack_18c;
            pvStack_138 = pvStack_188;
            fStack_134 = fStack_184;
            UnityEngine.Rect::get_y(UVar16,&pvStack_140);
            in_stack_fffffe58 = (float)auStack_160._12_4_;
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_1a0,*(void **)(iVar6 + 0x3c));
              auStack_160._16_4_ = auStack_1a0._0_4_;
              auStack_160._20_4_ = auStack_1a0._4_4_;
              auStack_160._24_4_ = auStack_1a0._8_4_;
              auStack_160._28_4_ = auStack_1a0._12_4_;
              UnityEngine.Rect::get_y(UVar16,auStack_160 + 0x10);
              uVar17 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                      CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar6 + 0x78) = (int)uVar17;
              return;
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar17 >> 0x20);
  iVar4 = (int)uVar17;
  uStack_1ac = 0x8ff57;
  auStack_220._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_220._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_220._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_200 = (void *)0x0;
  pvStack_1e0 = (void *)0x0;
  pvStack_1f0 = (void *)0x0;
  auStack_220._16_4_ = 0.0;
  pUVar10 = frame_02;
  pvStack_1fc = (void *)auStack_220._20_4_;
  pvStack_1f8 = (void *)auStack_220._24_4_;
  pUStack_1f4 = (UISpriteX *)auStack_220._28_4_;
  pvStack_1ec = (void *)auStack_220._20_4_;
  pvStack_1e8 = (void *)auStack_220._24_4_;
  pUStack_1e4 = (UISpriteX *)auStack_220._28_4_;
  pvStack_1dc = (void *)auStack_220._20_4_;
  pvStack_1d8 = (void *)auStack_220._24_4_;
  pUStack_1d4 = (UISpriteX *)auStack_220._28_4_;
  ppvStack_1c8 = &pvStack_130;
  ppvStack_1c4 = &pvStack_140;
  uStack_1c0 = uVar12;
  iStack_1bc = iVar6;
  pUStack_1b8 = unaff_r5;
  ppvStack_1b4 = &pvStack_120;
  ppppvStack_1b0 = &pppvStack_f0;
  if (*(UIButtonBase **)(iVar4 + 0x40) != (UIButtonBase *)0x0) {
    uVar12 = 0;
    in_stack_fffffd98 = module_01;
    UIButtonBase::AddObject
              (*(UIButtonBase **)(iVar4 + 0x40),0,ui_00,(int)frame_02,(int)module_01,(void *)0x0);
    if (*(UIButtonBase **)(iVar4 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject
                (*(UIButtonBase **)(iVar4 + 0x40),1,ui_00,(int)frame_02,(int)in_stack_fffffe58,
                 (void *)0x0);
      pUVar10 = *(UINumericButton **)(iVar4 + 0x40);
      in_stack_fffffd98 = in_stack_fffffe58;
      if (pUVar10 != (UINumericButton *)0x0) {
        UVar16 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_220,(int)pUVar10,(void *)0x0);
        UINumericButton::set_Rect(pUVar10,UVar16,(void *)auStack_220._0_4_);
        in_stack_fffffd98 = (float)auStack_220._12_4_;
        if (*(void **)(iVar4 + 0x40) != (void *)0x0) {
          pUVar10 = (UINumericButton *)(auStack_240 + 0x10);
          UVar16 = UIClickButton::get_Rect((UIClickButton *)pUVar10,*(void **)(iVar4 + 0x40));
          pvStack_1e0 = (void *)auStack_240._16_4_;
          pvStack_1dc = pvStack_22c;
          pvStack_1d8 = pvStack_228;
          pUStack_1d4 = pUStack_224;
          UnityEngine.Rect::get_x(UVar16,&pvStack_1e0);
          in_stack_fffffd98 = (float)auStack_220._12_4_;
          if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
            pUVar10 = (UINumericButton *)auStack_240;
            UVar16 = UIImage::get_Rect((UIImage *)pUVar10,*(void **)(iVar4 + 0x3c));
            pvStack_1f0 = (void *)auStack_240._0_4_;
            pvStack_1ec = (void *)auStack_240._4_4_;
            pvStack_1e8 = (void *)auStack_240._8_4_;
            pUStack_1e4 = (UISpriteX *)auStack_240._12_4_;
            UnityEngine.Rect::get_x(UVar16,&pvStack_1f0);
            uVar14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                    CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
            *(int *)(iVar4 + 0x54) = (int)uVar14;
            in_stack_fffffd98 = (float)auStack_220._12_4_;
            if (*(void **)(iVar4 + 0x40) != (void *)0x0) {
              pUVar10 = (UINumericButton *)(auStack_260 + 0x10);
              UVar16 = UIClickButton::get_Rect((UIClickButton *)pUVar10,*(void **)(iVar4 + 0x40));
              pvStack_200 = (void *)auStack_260._16_4_;
              pvStack_1fc = pvStack_24c;
              pvStack_1f8 = pvStack_248;
              pUStack_1f4 = pUStack_244;
              UnityEngine.Rect::get_y(UVar16,&pvStack_200);
              in_stack_fffffd98 = (float)auStack_220._12_4_;
              if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
                UVar16 = UIImage::get_Rect((UIImage *)auStack_260,*(void **)(iVar4 + 0x3c));
                auStack_220._16_4_ = auStack_260._0_4_;
                auStack_220._20_4_ = auStack_260._4_4_;
                auStack_220._24_4_ = auStack_260._8_4_;
                auStack_220._28_4_ = auStack_260._12_4_;
                UnityEngine.Rect::get_y(UVar16,auStack_220 + 0x10);
                uVar17 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                        CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
                *(int *)(iVar4 + 0x58) = (int)uVar17;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  ui_01 = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fVar3 = (float)uVar14;
  uStack_26c = 0x9008f;
  auStack_2e0._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2e0._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2e0._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2c0 = (void *)0x0;
  pvStack_2a0 = (void *)0x0;
  pvStack_2b0 = (void *)0x0;
  auStack_2e0._16_4_ = 0.0;
  __this_00 = frame_03;
  pvStack_2bc = (void *)auStack_2e0._20_4_;
  pvStack_2b8 = (void *)auStack_2e0._24_4_;
  pUStack_2b4 = (UISpriteX *)auStack_2e0._28_4_;
  pvStack_2ac = (void *)auStack_2e0._20_4_;
  pvStack_2a8 = (void *)auStack_2e0._24_4_;
  pUStack_2a4 = (UISpriteX *)auStack_2e0._28_4_;
  pvStack_29c = (void *)auStack_2e0._20_4_;
  pvStack_298 = (void *)auStack_2e0._24_4_;
  pUStack_294 = (UISpriteX *)auStack_2e0._28_4_;
  ppvStack_284 = &pvStack_1f0;
  uStack_280 = uVar12;
  pUStack_278 = pUVar10;
  ppvStack_274 = &pvStack_1e0;
  pppiStack_270 = (int ***)&ppppvStack_1b0;
  if (*(UIButtonBase **)((int)fVar3 + 0x40) != (UIButtonBase *)0x0) {
    uVar12 = 0;
    pUStack_288 = ui_00;
    iStack_27c = iVar4;
    UIButtonBase::SetTexture
              (*(UIButtonBase **)((int)fVar3 + 0x40),0,ui_01,(int)frame_03,module_02,(void *)0x0);
    uVar17 = CONCAT44(pUStack_288,iStack_27c);
    if (*(UIButtonBase **)((int)fVar3 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::SetTexture
                (*(UIButtonBase **)((int)fVar3 + 0x40),1,ui_01,(int)frame_03,(int)in_stack_fffffd98,
                 (void *)0x0);
      uVar17 = CONCAT44(pUStack_288,iStack_27c);
      __this_00 = *(UINumericButton **)((int)fVar3 + 0x40);
      if (__this_00 != (UINumericButton *)0x0) {
        UVar16 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2e0,(int)__this_00,(void *)0x0)
        ;
        UINumericButton::set_Rect(__this_00,UVar16,(void *)auStack_2e0._0_4_);
        uVar17 = CONCAT44(pUStack_288,iStack_27c);
        if (*(void **)((int)fVar3 + 0x40) != (void *)0x0) {
          __this_00 = (UINumericButton *)(auStack_300 + 0x10);
          UVar16 = UIClickButton::get_Rect((UIClickButton *)__this_00,*(void **)((int)fVar3 + 0x40))
          ;
          pvStack_2a0 = (void *)auStack_300._16_4_;
          pvStack_29c = pvStack_2ec;
          pvStack_298 = pvStack_2e8;
          pUStack_294 = pUStack_2e4;
          UnityEngine.Rect::get_x(UVar16,&pvStack_2a0);
          uVar17 = CONCAT44(pUStack_288,iStack_27c);
          if (*(void **)((int)fVar3 + 0x3c) != (void *)0x0) {
            __this_00 = (UINumericButton *)auStack_300;
            UVar16 = UIImage::get_Rect((UIImage *)__this_00,*(void **)((int)fVar3 + 0x3c));
            pvStack_2b0 = (void *)auStack_300._0_4_;
            pvStack_2ac = (void *)auStack_300._4_4_;
            pvStack_2a8 = (void *)auStack_300._8_4_;
            pUStack_2a4 = (UISpriteX *)auStack_300._12_4_;
            UnityEngine.Rect::get_x(UVar16,&pvStack_2b0);
            uVar17 = CONCAT44(pUStack_288,iStack_27c);
            uVar15 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),
                                    CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
            *(int *)((int)fVar3 + 0x54) = (int)uVar15;
            if (*(void **)((int)fVar3 + 0x40) != (void *)0x0) {
              __this_00 = (UINumericButton *)(auStack_320 + 0x10);
              UVar16 = UIClickButton::get_Rect
                                 ((UIClickButton *)__this_00,*(void **)((int)fVar3 + 0x40));
              pvStack_2c0 = (void *)auStack_320._16_4_;
              pvStack_2bc = pvStack_30c;
              pvStack_2b8 = pvStack_308;
              pUStack_2b4 = pUStack_304;
              UnityEngine.Rect::get_y(UVar16,&pvStack_2c0);
              uVar17 = CONCAT44(pUStack_288,iStack_27c);
              if (*(void **)((int)fVar3 + 0x3c) != (void *)0x0) {
                UVar16 = UIImage::get_Rect((UIImage *)auStack_320,*(void **)((int)fVar3 + 0x3c));
                auStack_2e0._16_4_ = auStack_320._0_4_;
                auStack_2e0._20_4_ = auStack_320._4_4_;
                auStack_2e0._24_4_ = auStack_320._8_4_;
                auStack_2e0._28_4_ = auStack_320._12_4_;
                UnityEngine.Rect::get_y(UVar16,auStack_2e0 + 0x10);
                uVar17 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),
                                        CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
                *(int *)((int)fVar3 + 0x58) = (int)uVar17;
                return;
              }
            }
          }
        }
      }
    }
  }
  pUStack_288 = (UnitUI *)((ulonglong)uVar17 >> 0x20);
  iStack_27c = (int)uVar17;
  iVar4 = func_0x00e899f0();
  fStack_32c = 8.27157e-40;
  fVar13 = extraout_s0;
  ppvStack_340 = &pvStack_2b0;
  pUStack_338 = __this_00;
  ppvStack_334 = &pvStack_2a0;
  ppppuStack_330 = &pppiStack_270;
  if (cRam0141c700 == '\0') {
    pUStack_344 = ui_01;
    fStack_33c = fVar3;
    uVar5 = func_0x00e8e7f8(0x123);
    uVar14 = CONCAT44(pUStack_344,fStack_33c);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141c700 = '\x01';
    fVar13 = extraout_s0_00;
  }
  pUStack_344 = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fStack_33c = (float)uVar14;
  pUVar9 = ui_02;
  puVar11 = frame_04;
  if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
    in_stack_fffffca4 = (void *)0xc0a00000;
    UINumericButton::SetNumeric
              (*(UINumericButton **)(iVar4 + 0x40),(UnitUI *)ui_02,(int)frame_04,numeric,fVar13,
               (void *)0xc0a00000);
    puVar11 = PTR_DAT_0127ccd8;
    pUVar9 = *(UIImage **)(iVar4 + 0x40);
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    pfVar8 = (float *)(uint)*(byte *)(iVar6 + 0xad);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (pfVar8 = *(float **)(iVar6 + 0x60), pfVar8 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar11;
      pfVar8 = extraout_r1;
    }
    uVar14 = CONCAT44(pUStack_344,fStack_33c);
    if (pUVar9 != (UIImage *)0x0) {
      iVar6 = *(int *)(iVar6 + 0x50);
      pfVar8 = (float *)(iVar6 + 0x124);
    }
    fVar3 = *pfVar8;
    fVar13 = pfVar8[1];
    fVar1 = pfVar8[2];
    fVar2 = pfVar8[3];
    uVar17 = *(undefined8 *)(iVar6 + 0x114);
    uVar15 = *(undefined8 *)(iVar6 + 0x11c);
    pUVar9[1].m_Rect.m_YMin = (float)(int)uVar17;
    pUVar9[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar17 >> 0x20);
    *(undefined8 *)&pUVar9[1].m_Rect.m_Height = uVar15;
    pUVar9[1].m_ClipRect.m_XMin = fVar3;
    pUVar9[1].m_ClipRect.m_YMin = fVar13;
    pUVar9[1].m_ClipRect.m_Width = fVar1;
    pUVar9[1].m_ClipRect.m_Height = fVar2;
    pUVar10 = *(UINumericButton **)(iVar4 + 0x40);
    iVar4 = 0;
    if (pUVar10 != (UINumericButton *)0x0) {
      UVar16 = UIClickButton::get_Rect((UIClickButton *)&pvStack_354,pUVar10);
      UINumericButton::set_Rect(pUVar10,UVar16,pvStack_354);
      return;
    }
  }
  pUStack_344 = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fStack_33c = (float)uVar14;
  iVar6 = func_0x00e899f0();
  UVar16.m_YMin = (float)extraout_var._0_4_;
  UVar16.m_Width = (float)extraout_var._4_4_;
  UVar16.m_Height = (float)extraout_var._8_4_;
  UVar16.m_XMin = extraout_s0_01;
  uStack_360 = 0x90297;
  uStack_378 = 0x141c700;
  pUStack_3c0 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_3bc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_394 = (void *)0x0;
  pvStack_3a4 = (void *)0x0;
  pvStack_3b4 = (void *)0x0;
  pvStack_3c4 = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x44);
  pvStack_3b0 = pUStack_3c0;
  pvStack_3ac = pvStack_3bc;
  fStack_3a8 = fStack_3b8;
  pvStack_3a0 = pUStack_3c0;
  pvStack_39c = pvStack_3bc;
  fStack_398 = fStack_3b8;
  pvStack_390 = pUStack_3c0;
  pvStack_38c = pvStack_3bc;
  fStack_388 = fStack_3b8;
  uStack_374 = uVar12;
  iStack_370 = iVar4;
  pUStack_36c = pUVar9;
  puStack_368 = puVar11;
  ppppuStack_364 = &ppppuStack_330;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 1;
    pUVar7->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar7,ui_03,frame_05,text,in_stack_fffffbf4);
    pUVar9 = (UIImage *)0xc0a00000;
    if (*(UINumeric **)(iVar6 + 0x44) != (UINumeric *)0x0) {
      in_stack_fffffbf4 = pUStack_350;
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x44),UVar16,in_stack_fffffca4);
      pUVar9 = pUStack_350;
      if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
        pUVar9 = (UIImage *)(auStack_3e4 + 0x10);
        UVar16 = UIImage::get_Rect(pUVar9,*(void **)(iVar6 + 0x44));
        pvStack_394 = (void *)auStack_3e4._16_4_;
        pvStack_390 = pvStack_3d0;
        pvStack_38c = pvStack_3cc;
        fStack_388 = fStack_3c8;
        UnityEngine.Rect::get_x(UVar16,&pvStack_394);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          pUVar9 = (UIImage *)auStack_3e4;
          UVar16 = UIImage::get_Rect(pUVar9,*(void **)(iVar6 + 0x3c));
          pvStack_3a4 = (void *)auStack_3e4._0_4_;
          pvStack_3a0 = (void *)auStack_3e4._4_4_;
          pvStack_39c = (void *)auStack_3e4._8_4_;
          fStack_398 = (float)auStack_3e4._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_3a4);
          uVar17 = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),
                                  CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
          *(int *)(iVar6 + 0x5c) = (int)uVar17;
          if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
            pUVar9 = (UIImage *)(auStack_404 + 0x10);
            UVar16 = UIImage::get_Rect(pUVar9,*(void **)(iVar6 + 0x44));
            pvStack_3b4 = (void *)auStack_404._16_4_;
            pvStack_3b0 = pvStack_3f0;
            pvStack_3ac = pvStack_3ec;
            fStack_3a8 = fStack_3e8;
            UnityEngine.Rect::get_y(UVar16,&pvStack_3b4);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_404,*(void **)(iVar6 + 0x3c));
              pvStack_3c4 = (void *)auStack_404._0_4_;
              pUStack_3c0 = (UIImage *)auStack_404._4_4_;
              pvStack_3bc = (void *)auStack_404._8_4_;
              fStack_3b8 = (float)auStack_404._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_3c4);
              uVar17 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                                      CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
              *(int *)(iVar6 + 0x60) = (int)uVar17;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_02;
  uStack_410 = 0x903a7;
  pvStack_470 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_46c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_468 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_444 = (void *)0x0;
  pvStack_454 = (void *)0x0;
  pvStack_464 = (void *)0x0;
  pvStack_474 = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar4 + 0x48);
  pvStack_460 = pvStack_470;
  pvStack_45c = pvStack_46c;
  fStack_458 = fStack_468;
  pvStack_450 = pvStack_470;
  pvStack_44c = pvStack_46c;
  fStack_448 = fStack_468;
  pvStack_440 = pvStack_470;
  pvStack_43c = pvStack_46c;
  fStack_438 = fStack_468;
  ppvStack_42c = &pvStack_3c4;
  ppvStack_428 = &pvStack_3b4;
  ppvStack_424 = &pvStack_3a4;
  iStack_420 = iVar6;
  pUStack_41c = pUVar9;
  ppvStack_418 = &pvStack_394;
  ppppuStack_414 = &ppppuStack_364;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 2;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_04,frame_06,text_00,in_stack_fffffb44);
    pUVar9 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar4 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffb44 = (UIImage *)auStack_404._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar4 + 0x48),value,in_stack_fffffbf4);
      pUVar9 = (UIImage *)auStack_404._4_4_;
      if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
        pUVar9 = (UIImage *)(auStack_494 + 0x10);
        UVar16 = UIImage::get_Rect(pUVar9,*(void **)(iVar4 + 0x48));
        pvStack_444 = (void *)auStack_494._16_4_;
        pvStack_440 = pvStack_480;
        pvStack_43c = pvStack_47c;
        fStack_438 = fStack_478;
        UnityEngine.Rect::get_x(UVar16,&pvStack_444);
        if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
          pUVar9 = (UIImage *)auStack_494;
          UVar16 = UIImage::get_Rect(pUVar9,*(void **)(iVar4 + 0x3c));
          pvStack_454 = (void *)auStack_494._0_4_;
          pvStack_450 = (void *)auStack_494._4_4_;
          pvStack_44c = (void *)auStack_494._8_4_;
          fStack_448 = (float)auStack_494._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_454);
          uVar17 = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),
                                  CONCAT44(extraout_r0_20,extraout_r0_20),2,0x20);
          *(int *)(iVar4 + 100) = (int)uVar17;
          if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
            pUVar9 = (UIImage *)(auStack_4b4 + 0x10);
            UVar16 = UIImage::get_Rect(pUVar9,*(void **)(iVar4 + 0x48));
            pvStack_464 = (void *)auStack_4b4._16_4_;
            pvStack_460 = pvStack_4a0;
            pvStack_45c = pvStack_49c;
            fStack_458 = fStack_498;
            UnityEngine.Rect::get_y(UVar16,&pvStack_464);
            if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_4b4,*(void **)(iVar4 + 0x3c));
              pvStack_474 = (void *)auStack_4b4._0_4_;
              pvStack_470 = (void *)auStack_4b4._4_4_;
              pvStack_46c = (void *)auStack_4b4._8_4_;
              fStack_468 = (float)auStack_4b4._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_474);
              uVar17 = FloatVectorSub(CONCAT44(extraout_r0_21,extraout_r0_21),
                                      CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
              *(int *)(iVar4 + 0x68) = (int)uVar17;
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_03;
  uStack_4c0 = 0x904b5;
  pvStack_520 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_51c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_518 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4f4 = (void *)0x0;
  pvStack_504 = (void *)0x0;
  pvStack_514 = (void *)0x0;
  pvStack_524 = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x4c);
  pvStack_510 = pvStack_520;
  pvStack_50c = pvStack_51c;
  fStack_508 = fStack_518;
  pvStack_500 = pvStack_520;
  pvStack_4fc = pvStack_51c;
  fStack_4f8 = fStack_518;
  pvStack_4f0 = pvStack_520;
  pvStack_4ec = pvStack_51c;
  fStack_4e8 = fStack_518;
  ppvStack_4dc = &pvStack_474;
  ppvStack_4d8 = &pvStack_464;
  ppvStack_4d4 = &pvStack_454;
  iStack_4d0 = iVar4;
  pUStack_4cc = pUVar9;
  ppvStack_4c8 = &pvStack_444;
  ppppuStack_4c4 = &ppppuStack_414;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 0;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_05,frame_07,text_01,in_stack_fffffa94);
    if (*(UINumeric **)(iVar6 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x4c),value_00,in_stack_fffffb44);
      if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
        UVar16 = UIImage::get_Rect((UIImage *)(auStack_544 + 0x10),*(void **)(iVar6 + 0x4c));
        pvStack_4f4 = (void *)auStack_544._16_4_;
        pvStack_4f0 = pvStack_530;
        pvStack_4ec = pvStack_52c;
        fStack_4e8 = fStack_528;
        UnityEngine.Rect::get_x(UVar16,&pvStack_4f4);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          UVar16 = UIImage::get_Rect((UIImage *)auStack_544,*(void **)(iVar6 + 0x3c));
          pvStack_504 = (void *)auStack_544._0_4_;
          pvStack_500 = (void *)auStack_544._4_4_;
          pvStack_4fc = (void *)auStack_544._8_4_;
          fStack_4f8 = (float)auStack_544._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_504);
          uVar17 = FloatVectorSub(CONCAT44(extraout_r0_23,extraout_r0_23),
                                  CONCAT44(extraout_r0_24,extraout_r0_24),2,0x20);
          *(int *)(iVar6 + 0x6c) = (int)uVar17;
          if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
            UVar16 = UIImage::get_Rect((UIImage *)(auStack_564 + 0x10),*(void **)(iVar6 + 0x4c));
            pvStack_514 = (void *)auStack_564._16_4_;
            pvStack_510 = pvStack_550;
            pvStack_50c = pvStack_54c;
            fStack_508 = fStack_548;
            UnityEngine.Rect::get_y(UVar16,&pvStack_514);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_564,*(void **)(iVar6 + 0x3c));
              pvStack_524 = (void *)auStack_564._0_4_;
              pvStack_520 = (void *)auStack_564._4_4_;
              pvStack_51c = (void *)auStack_564._8_4_;
              fStack_518 = (float)auStack_564._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_524);
              uVar17 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),
                                      CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
              *(int *)(iVar6 + 0x70) = (int)uVar17;
              return;
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar17 >> 0x20);
  iVar4 = (int)uVar17;
  if (*(UIControl **)(iVar4 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar4 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar4 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar4 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar4 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar4 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar4 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar4 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar4 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar4 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar4 + 0x50),parent,(void *)0x0);
              *(void **)(iVar4 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_04;
  if (*(UIControlVisible **)(iVar4 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar4 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar4 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar4 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar4 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar4 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__SetDecorate (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x8bd28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetDecorate
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int module,void *method)

{
  float fVar1;
  float fVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  float fVar3;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  UINumeric *pUVar7;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  UnitUI *ui_00;
  UnitUI *ui_01;
  UIImage *ui_02;
  float *pfVar8;
  float *extraout_r1;
  UnitUI *ui_03;
  UnitUI *ui_04;
  UnitUI *ui_05;
  void *parent;
  void *method_00;
  int frame_00;
  UINumericButton *frame_01;
  UINumericButton *frame_02;
  undefined *frame_03;
  int frame_04;
  int frame_05;
  int frame_06;
  int module_00;
  float module_01;
  int module_02;
  System_String *numeric;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UIImage *unaff_r5;
  UINumericButton *pUVar9;
  UINumericButton *__this_00;
  UIImage *__this_01;
  undefined *puVar10;
  undefined4 unaff_r11;
  undefined4 uVar11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar12;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar13;
  UnityEngine_Rect UVar16;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  void *in_stack_fffffabc;
  undefined1 auStack_53c [20];
  void *pvStack_528;
  void *pvStack_524;
  float fStack_520;
  undefined1 auStack_51c [20];
  void *pvStack_508;
  void *pvStack_504;
  float fStack_500;
  void *pvStack_4fc;
  void *pvStack_4f8;
  void *pvStack_4f4;
  float fStack_4f0;
  void *pvStack_4ec;
  void *pvStack_4e8;
  void *pvStack_4e4;
  float fStack_4e0;
  void *pvStack_4dc;
  void *pvStack_4d8;
  void *pvStack_4d4;
  float fStack_4d0;
  void *pvStack_4cc;
  void *pvStack_4c8;
  void *pvStack_4c4;
  float fStack_4c0;
  void **ppvStack_4b4;
  void **ppvStack_4b0;
  void **ppvStack_4ac;
  int iStack_4a8;
  UIImage *pUStack_4a4;
  void **ppvStack_4a0;
  undefined4 ****ppppuStack_49c;
  undefined4 uStack_498;
  UIImage *in_stack_fffffb6c;
  undefined1 auStack_48c [20];
  void *pvStack_478;
  void *pvStack_474;
  float fStack_470;
  undefined1 auStack_46c [20];
  void *pvStack_458;
  void *pvStack_454;
  float fStack_450;
  void *pvStack_44c;
  void *pvStack_448;
  void *pvStack_444;
  float fStack_440;
  void *pvStack_43c;
  void *pvStack_438;
  void *pvStack_434;
  float fStack_430;
  void *pvStack_42c;
  void *pvStack_428;
  void *pvStack_424;
  float fStack_420;
  void *pvStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  float fStack_410;
  void **ppvStack_404;
  void **ppvStack_400;
  void **ppvStack_3fc;
  int iStack_3f8;
  UIImage *pUStack_3f4;
  void **ppvStack_3f0;
  undefined4 ****ppppuStack_3ec;
  undefined4 uStack_3e8;
  UIImage *in_stack_fffffc1c;
  undefined1 auStack_3dc [20];
  void *pvStack_3c8;
  void *pvStack_3c4;
  float fStack_3c0;
  undefined1 auStack_3bc [20];
  void *pvStack_3a8;
  void *pvStack_3a4;
  float fStack_3a0;
  void *pvStack_39c;
  UIImage *pUStack_398;
  void *pvStack_394;
  float fStack_390;
  void *pvStack_38c;
  void *pvStack_388;
  void *pvStack_384;
  float fStack_380;
  void *pvStack_37c;
  void *pvStack_378;
  void *pvStack_374;
  float fStack_370;
  void *pvStack_36c;
  void *pvStack_368;
  void *pvStack_364;
  float fStack_360;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  int iStack_348;
  UIImage *pUStack_344;
  undefined *puStack_340;
  undefined4 ****ppppuStack_33c;
  undefined4 uStack_338;
  void *in_stack_fffffccc;
  void *pvStack_32c;
  UIImage *pUStack_328;
  UnitUI *pUStack_31c;
  void **ppvStack_318;
  float fStack_314;
  UINumericButton *pUStack_310;
  void **ppvStack_30c;
  int ***pppiStack_308;
  float fStack_304;
  undefined1 auStack_2f8 [20];
  void *pvStack_2e4;
  void *pvStack_2e0;
  UISpriteX *pUStack_2dc;
  undefined1 auStack_2d8 [20];
  void *pvStack_2c4;
  void *pvStack_2c0;
  UISpriteX *pUStack_2bc;
  undefined1 auStack_2b8 [32];
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  UISpriteX *pUStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  UISpriteX *pUStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  void *pvStack_270;
  UISpriteX *pUStack_26c;
  UnitUI *pUStack_260;
  void **ppvStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  UINumericButton *pUStack_250;
  void **ppvStack_24c;
  undefined1 ***pppuStack_248;
  undefined4 uStack_244;
  float in_stack_fffffdc0;
  undefined1 auStack_238 [20];
  void *pvStack_224;
  void *pvStack_220;
  UISpriteX *pUStack_21c;
  undefined1 auStack_218 [20];
  void *pvStack_204;
  void *pvStack_200;
  UISpriteX *pUStack_1fc;
  undefined1 auStack_1f8 [32];
  void *pvStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  UISpriteX *pUStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  UISpriteX *pUStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  UISpriteX *pUStack_1ac;
  void **ppvStack_1a0;
  void **ppvStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  UIImage *pUStack_190;
  void **ppvStack_18c;
  undefined1 **ppuStack_188;
  undefined4 uStack_184;
  float in_stack_fffffe80;
  undefined1 auStack_178 [20];
  void *pvStack_164;
  void *pvStack_160;
  float fStack_15c;
  undefined1 auStack_158 [20];
  void *pvStack_144;
  void *pvStack_140;
  float fStack_13c;
  undefined1 auStack_138 [32];
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  float fStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  void *pvStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  void **ppvStack_e0;
  void **ppvStack_dc;
  undefined4 uStack_d8;
  UISliderIAP_UIIAPIcon *pUStack_d4;
  UIImage *pUStack_d0;
  void **ppvStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_b8 [20];
  void *pvStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [20];
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  undefined1 auStack_78 [32];
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  auStack_78._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_78._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_78._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  auStack_78._16_4_ = 0.0;
  pvStack_54 = (void *)auStack_78._20_4_;
  pvStack_50 = (void *)auStack_78._24_4_;
  fStack_4c = (float)auStack_78._28_4_;
  pvStack_44 = (void *)auStack_78._20_4_;
  pvStack_40 = (void *)auStack_78._24_4_;
  fStack_3c = (float)auStack_78._28_4_;
  pvStack_34 = (void *)auStack_78._20_4_;
  pvStack_30 = (void *)auStack_78._24_4_;
  uStack_2c = (float)auStack_78._28_4_;
  if (__this->m_decorate != (UIImage *)0x0) {
    unaff_r11 = 0;
    UIImage::AddObject(__this->m_decorate,ui,frame,module,(void *)0x0);
    unaff_r5 = __this->m_decorate;
    if (unaff_r5 != (UIImage *)0x0) {
      UVar16 = UIImage::GetObjectRect((UIImage *)auStack_78,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar16,(void *)auStack_78._0_4_);
      if (__this->m_decorate != (UIImage *)0x0) {
        unaff_r5 = (UIImage *)(auStack_98 + 0x10);
        UVar16 = UIImage::get_Rect(unaff_r5,__this->m_decorate);
        pvStack_38 = (void *)auStack_98._16_4_;
        pvStack_34 = pvStack_84;
        pvStack_30 = pvStack_80;
        uStack_2c = fStack_7c;
        UnityEngine.Rect::get_x(UVar16,&pvStack_38);
        if (__this->m_background != (UIImage *)0x0) {
          unaff_r5 = (UIImage *)auStack_98;
          UVar16 = UIImage::get_Rect(unaff_r5,__this->m_background);
          pvStack_48 = (void *)auStack_98._0_4_;
          pvStack_44 = (void *)auStack_98._4_4_;
          pvStack_40 = (void *)auStack_98._8_4_;
          fStack_3c = (float)auStack_98._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_48);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                  CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          (__this->m_decorateOffset).x = (float)uVar13;
          if (__this->m_decorate != (UIImage *)0x0) {
            unaff_r5 = (UIImage *)(auStack_b8 + 0x10);
            UVar16 = UIImage::get_Rect(unaff_r5,__this->m_decorate);
            pvStack_58 = (void *)auStack_b8._16_4_;
            pvStack_54 = pvStack_a4;
            pvStack_50 = pvStack_a0;
            fStack_4c = fStack_9c;
            UnityEngine.Rect::get_y(UVar16,&pvStack_58);
            if (__this->m_background != (UIImage *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_b8,__this->m_background);
              auStack_78._16_4_ = auStack_b8._0_4_;
              auStack_78._20_4_ = auStack_b8._4_4_;
              auStack_78._24_4_ = auStack_b8._8_4_;
              auStack_78._28_4_ = auStack_b8._12_4_;
              UnityEngine.Rect::get_y(UVar16,auStack_78 + 0x10);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              (__this->m_decorateOffset).y = (float)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  iVar4 = (int)uVar13;
  uStack_c4 = 0x8fe3f;
  auStack_138._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_138._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_138._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  auStack_138._16_4_ = 0.0;
  uVar11 = unaff_r11;
  pvStack_114 = (void *)auStack_138._20_4_;
  pvStack_110 = (void *)auStack_138._24_4_;
  fStack_10c = (float)auStack_138._28_4_;
  pvStack_104 = (void *)auStack_138._20_4_;
  pvStack_100 = (void *)auStack_138._24_4_;
  fStack_fc = (float)auStack_138._28_4_;
  pvStack_f4 = (void *)auStack_138._20_4_;
  pvStack_f0 = (void *)auStack_138._24_4_;
  fStack_ec = (float)auStack_138._28_4_;
  ppvStack_e0 = &pvStack_48;
  ppvStack_dc = &pvStack_58;
  uStack_d8 = unaff_r11;
  pUStack_d4 = __this;
  pUStack_d0 = unaff_r5;
  ppvStack_cc = &pvStack_38;
  puStack_c8 = auStack_78 + 0x70;
  if (*(UIImage **)(iVar4 + 0x50) != (UIImage *)0x0) {
    uVar11 = 0;
    in_stack_fffffe80 = 0.0;
    UIImage::SetTexture(*(UIImage **)(iVar4 + 0x50),(UnitUI *)((ulonglong)uVar13 >> 0x20),frame_00,
                        module_00,(void *)0x0);
    unaff_r5 = *(UIImage **)(iVar4 + 0x50);
    if (unaff_r5 != (UIImage *)0x0) {
      UVar16 = UIImage::GetObjectRect((UIImage *)auStack_138,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar16,(void *)auStack_138._0_4_);
      in_stack_fffffe80 = (float)auStack_138._12_4_;
      if (*(void **)(iVar4 + 0x50) != (void *)0x0) {
        unaff_r5 = (UIImage *)(auStack_158 + 0x10);
        UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar4 + 0x50));
        pvStack_f8 = (void *)auStack_158._16_4_;
        pvStack_f4 = pvStack_144;
        pvStack_f0 = pvStack_140;
        fStack_ec = fStack_13c;
        UnityEngine.Rect::get_x(UVar16,&pvStack_f8);
        in_stack_fffffe80 = (float)auStack_138._12_4_;
        if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
          unaff_r5 = (UIImage *)auStack_158;
          UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar4 + 0x3c));
          pvStack_108 = (void *)auStack_158._0_4_;
          pvStack_104 = (void *)auStack_158._4_4_;
          pvStack_100 = (void *)auStack_158._8_4_;
          fStack_fc = (float)auStack_158._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_108);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                  CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar4 + 0x74) = (int)uVar13;
          in_stack_fffffe80 = (float)auStack_138._12_4_;
          if (*(void **)(iVar4 + 0x50) != (void *)0x0) {
            unaff_r5 = (UIImage *)(auStack_178 + 0x10);
            UVar16 = UIImage::get_Rect(unaff_r5,*(void **)(iVar4 + 0x50));
            pvStack_118 = (void *)auStack_178._16_4_;
            pvStack_114 = pvStack_164;
            pvStack_110 = pvStack_160;
            fStack_10c = fStack_15c;
            UnityEngine.Rect::get_y(UVar16,&pvStack_118);
            in_stack_fffffe80 = (float)auStack_138._12_4_;
            if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_178,*(void **)(iVar4 + 0x3c));
              auStack_138._16_4_ = auStack_178._0_4_;
              auStack_138._20_4_ = auStack_178._4_4_;
              auStack_138._24_4_ = auStack_178._8_4_;
              auStack_138._28_4_ = auStack_178._12_4_;
              UnityEngine.Rect::get_y(UVar16,auStack_138 + 0x10);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                      CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar4 + 0x78) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  iVar6 = (int)uVar13;
  uStack_184 = 0x8ff57;
  auStack_1f8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_1f8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_1f8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1d8 = (void *)0x0;
  pvStack_1b8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  auStack_1f8._16_4_ = 0.0;
  pUVar9 = frame_01;
  pvStack_1d4 = (void *)auStack_1f8._20_4_;
  pvStack_1d0 = (void *)auStack_1f8._24_4_;
  pUStack_1cc = (UISpriteX *)auStack_1f8._28_4_;
  pvStack_1c4 = (void *)auStack_1f8._20_4_;
  pvStack_1c0 = (void *)auStack_1f8._24_4_;
  pUStack_1bc = (UISpriteX *)auStack_1f8._28_4_;
  pvStack_1b4 = (void *)auStack_1f8._20_4_;
  pvStack_1b0 = (void *)auStack_1f8._24_4_;
  pUStack_1ac = (UISpriteX *)auStack_1f8._28_4_;
  ppvStack_1a0 = &pvStack_108;
  ppvStack_19c = &pvStack_118;
  uStack_198 = uVar11;
  iStack_194 = iVar4;
  pUStack_190 = unaff_r5;
  ppvStack_18c = &pvStack_f8;
  ppuStack_188 = &puStack_c8;
  if (*(UIButtonBase **)(iVar6 + 0x40) != (UIButtonBase *)0x0) {
    uVar11 = 0;
    in_stack_fffffdc0 = module_01;
    UIButtonBase::AddObject
              (*(UIButtonBase **)(iVar6 + 0x40),0,ui_00,(int)frame_01,(int)module_01,(void *)0x0);
    if (*(UIButtonBase **)(iVar6 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject
                (*(UIButtonBase **)(iVar6 + 0x40),1,ui_00,(int)frame_01,(int)in_stack_fffffe80,
                 (void *)0x0);
      pUVar9 = *(UINumericButton **)(iVar6 + 0x40);
      in_stack_fffffdc0 = in_stack_fffffe80;
      if (pUVar9 != (UINumericButton *)0x0) {
        UVar16 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1f8,(int)pUVar9,(void *)0x0);
        UINumericButton::set_Rect(pUVar9,UVar16,(void *)auStack_1f8._0_4_);
        in_stack_fffffdc0 = (float)auStack_1f8._12_4_;
        if (*(void **)(iVar6 + 0x40) != (void *)0x0) {
          pUVar9 = (UINumericButton *)(auStack_218 + 0x10);
          UVar16 = UIClickButton::get_Rect((UIClickButton *)pUVar9,*(void **)(iVar6 + 0x40));
          pvStack_1b8 = (void *)auStack_218._16_4_;
          pvStack_1b4 = pvStack_204;
          pvStack_1b0 = pvStack_200;
          pUStack_1ac = pUStack_1fc;
          UnityEngine.Rect::get_x(UVar16,&pvStack_1b8);
          in_stack_fffffdc0 = (float)auStack_1f8._12_4_;
          if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
            pUVar9 = (UINumericButton *)auStack_218;
            UVar16 = UIImage::get_Rect((UIImage *)pUVar9,*(void **)(iVar6 + 0x3c));
            pvStack_1c8 = (void *)auStack_218._0_4_;
            pvStack_1c4 = (void *)auStack_218._4_4_;
            pvStack_1c0 = (void *)auStack_218._8_4_;
            pUStack_1bc = (UISpriteX *)auStack_218._12_4_;
            UnityEngine.Rect::get_x(UVar16,&pvStack_1c8);
            uVar14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                    CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
            *(int *)(iVar6 + 0x54) = (int)uVar14;
            in_stack_fffffdc0 = (float)auStack_1f8._12_4_;
            if (*(void **)(iVar6 + 0x40) != (void *)0x0) {
              pUVar9 = (UINumericButton *)(auStack_238 + 0x10);
              UVar16 = UIClickButton::get_Rect((UIClickButton *)pUVar9,*(void **)(iVar6 + 0x40));
              pvStack_1d8 = (void *)auStack_238._16_4_;
              pvStack_1d4 = pvStack_224;
              pvStack_1d0 = pvStack_220;
              pUStack_1cc = pUStack_21c;
              UnityEngine.Rect::get_y(UVar16,&pvStack_1d8);
              in_stack_fffffdc0 = (float)auStack_1f8._12_4_;
              if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
                UVar16 = UIImage::get_Rect((UIImage *)auStack_238,*(void **)(iVar6 + 0x3c));
                auStack_1f8._16_4_ = auStack_238._0_4_;
                auStack_1f8._20_4_ = auStack_238._4_4_;
                auStack_1f8._24_4_ = auStack_238._8_4_;
                auStack_1f8._28_4_ = auStack_238._12_4_;
                UnityEngine.Rect::get_y(UVar16,auStack_1f8 + 0x10);
                uVar13 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                        CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
                *(int *)(iVar6 + 0x58) = (int)uVar13;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  ui_01 = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fVar3 = (float)uVar14;
  uStack_244 = 0x9008f;
  auStack_2b8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2b8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2b8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_298 = (void *)0x0;
  pvStack_278 = (void *)0x0;
  pvStack_288 = (void *)0x0;
  auStack_2b8._16_4_ = 0.0;
  __this_00 = frame_02;
  pvStack_294 = (void *)auStack_2b8._20_4_;
  pvStack_290 = (void *)auStack_2b8._24_4_;
  pUStack_28c = (UISpriteX *)auStack_2b8._28_4_;
  pvStack_284 = (void *)auStack_2b8._20_4_;
  pvStack_280 = (void *)auStack_2b8._24_4_;
  pUStack_27c = (UISpriteX *)auStack_2b8._28_4_;
  pvStack_274 = (void *)auStack_2b8._20_4_;
  pvStack_270 = (void *)auStack_2b8._24_4_;
  pUStack_26c = (UISpriteX *)auStack_2b8._28_4_;
  ppvStack_25c = &pvStack_1c8;
  uStack_258 = uVar11;
  pUStack_250 = pUVar9;
  ppvStack_24c = &pvStack_1b8;
  pppuStack_248 = &ppuStack_188;
  if (*(UIButtonBase **)((int)fVar3 + 0x40) != (UIButtonBase *)0x0) {
    uVar11 = 0;
    pUStack_260 = ui_00;
    iStack_254 = iVar6;
    UIButtonBase::SetTexture
              (*(UIButtonBase **)((int)fVar3 + 0x40),0,ui_01,(int)frame_02,module_02,(void *)0x0);
    uVar13 = CONCAT44(pUStack_260,iStack_254);
    if (*(UIButtonBase **)((int)fVar3 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::SetTexture
                (*(UIButtonBase **)((int)fVar3 + 0x40),1,ui_01,(int)frame_02,(int)in_stack_fffffdc0,
                 (void *)0x0);
      uVar13 = CONCAT44(pUStack_260,iStack_254);
      __this_00 = *(UINumericButton **)((int)fVar3 + 0x40);
      if (__this_00 != (UINumericButton *)0x0) {
        UVar16 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2b8,(int)__this_00,(void *)0x0)
        ;
        UINumericButton::set_Rect(__this_00,UVar16,(void *)auStack_2b8._0_4_);
        uVar13 = CONCAT44(pUStack_260,iStack_254);
        if (*(void **)((int)fVar3 + 0x40) != (void *)0x0) {
          __this_00 = (UINumericButton *)(auStack_2d8 + 0x10);
          UVar16 = UIClickButton::get_Rect((UIClickButton *)__this_00,*(void **)((int)fVar3 + 0x40))
          ;
          pvStack_278 = (void *)auStack_2d8._16_4_;
          pvStack_274 = pvStack_2c4;
          pvStack_270 = pvStack_2c0;
          pUStack_26c = pUStack_2bc;
          UnityEngine.Rect::get_x(UVar16,&pvStack_278);
          uVar13 = CONCAT44(pUStack_260,iStack_254);
          if (*(void **)((int)fVar3 + 0x3c) != (void *)0x0) {
            __this_00 = (UINumericButton *)auStack_2d8;
            UVar16 = UIImage::get_Rect((UIImage *)__this_00,*(void **)((int)fVar3 + 0x3c));
            pvStack_288 = (void *)auStack_2d8._0_4_;
            pvStack_284 = (void *)auStack_2d8._4_4_;
            pvStack_280 = (void *)auStack_2d8._8_4_;
            pUStack_27c = (UISpriteX *)auStack_2d8._12_4_;
            UnityEngine.Rect::get_x(UVar16,&pvStack_288);
            uVar13 = CONCAT44(pUStack_260,iStack_254);
            uVar15 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),
                                    CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
            *(int *)((int)fVar3 + 0x54) = (int)uVar15;
            if (*(void **)((int)fVar3 + 0x40) != (void *)0x0) {
              __this_00 = (UINumericButton *)(auStack_2f8 + 0x10);
              UVar16 = UIClickButton::get_Rect
                                 ((UIClickButton *)__this_00,*(void **)((int)fVar3 + 0x40));
              pvStack_298 = (void *)auStack_2f8._16_4_;
              pvStack_294 = pvStack_2e4;
              pvStack_290 = pvStack_2e0;
              pUStack_28c = pUStack_2dc;
              UnityEngine.Rect::get_y(UVar16,&pvStack_298);
              uVar13 = CONCAT44(pUStack_260,iStack_254);
              if (*(void **)((int)fVar3 + 0x3c) != (void *)0x0) {
                UVar16 = UIImage::get_Rect((UIImage *)auStack_2f8,*(void **)((int)fVar3 + 0x3c));
                auStack_2b8._16_4_ = auStack_2f8._0_4_;
                auStack_2b8._20_4_ = auStack_2f8._4_4_;
                auStack_2b8._24_4_ = auStack_2f8._8_4_;
                auStack_2b8._28_4_ = auStack_2f8._12_4_;
                UnityEngine.Rect::get_y(UVar16,auStack_2b8 + 0x10);
                uVar13 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),
                                        CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
                *(int *)((int)fVar3 + 0x58) = (int)uVar13;
                return;
              }
            }
          }
        }
      }
    }
  }
  pUStack_260 = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  iStack_254 = (int)uVar13;
  iVar4 = func_0x00e899f0();
  fStack_304 = 8.27157e-40;
  fVar12 = extraout_s0;
  ppvStack_318 = &pvStack_288;
  pUStack_310 = __this_00;
  ppvStack_30c = &pvStack_278;
  pppiStack_308 = (int ***)&pppuStack_248;
  if (cRam0141c700 == '\0') {
    pUStack_31c = ui_01;
    fStack_314 = fVar3;
    uVar5 = func_0x00e8e7f8(0x123);
    uVar14 = CONCAT44(pUStack_31c,fStack_314);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141c700 = '\x01';
    fVar12 = extraout_s0_00;
  }
  pUStack_31c = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fStack_314 = (float)uVar14;
  __this_01 = ui_02;
  puVar10 = frame_03;
  if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
    in_stack_fffffccc = (void *)0xc0a00000;
    UINumericButton::SetNumeric
              (*(UINumericButton **)(iVar4 + 0x40),(UnitUI *)ui_02,(int)frame_03,numeric,fVar12,
               (void *)0xc0a00000);
    puVar10 = PTR_DAT_0127ccd8;
    __this_01 = *(UIImage **)(iVar4 + 0x40);
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    pfVar8 = (float *)(uint)*(byte *)(iVar6 + 0xad);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (pfVar8 = *(float **)(iVar6 + 0x60), pfVar8 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar10;
      pfVar8 = extraout_r1;
    }
    uVar14 = CONCAT44(pUStack_31c,fStack_314);
    if (__this_01 != (UIImage *)0x0) {
      iVar6 = *(int *)(iVar6 + 0x50);
      pfVar8 = (float *)(iVar6 + 0x124);
    }
    fVar3 = *pfVar8;
    fVar12 = pfVar8[1];
    fVar1 = pfVar8[2];
    fVar2 = pfVar8[3];
    uVar13 = *(undefined8 *)(iVar6 + 0x114);
    uVar15 = *(undefined8 *)(iVar6 + 0x11c);
    __this_01[1].m_Rect.m_YMin = (float)(int)uVar13;
    __this_01[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar13 >> 0x20);
    *(undefined8 *)&__this_01[1].m_Rect.m_Height = uVar15;
    __this_01[1].m_ClipRect.m_XMin = fVar3;
    __this_01[1].m_ClipRect.m_YMin = fVar12;
    __this_01[1].m_ClipRect.m_Width = fVar1;
    __this_01[1].m_ClipRect.m_Height = fVar2;
    pUVar9 = *(UINumericButton **)(iVar4 + 0x40);
    iVar4 = 0;
    if (pUVar9 != (UINumericButton *)0x0) {
      UVar16 = UIClickButton::get_Rect((UIClickButton *)&pvStack_32c,pUVar9);
      UINumericButton::set_Rect(pUVar9,UVar16,pvStack_32c);
      return;
    }
  }
  pUStack_31c = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fStack_314 = (float)uVar14;
  iVar6 = func_0x00e899f0();
  UVar16.m_YMin = (float)extraout_var._0_4_;
  UVar16.m_Width = (float)extraout_var._4_4_;
  UVar16.m_Height = (float)extraout_var._8_4_;
  UVar16.m_XMin = extraout_s0_01;
  uStack_338 = 0x90297;
  uStack_350 = 0x141c700;
  pUStack_398 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_394 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_390 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_36c = (void *)0x0;
  pvStack_37c = (void *)0x0;
  pvStack_38c = (void *)0x0;
  pvStack_39c = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x44);
  pvStack_388 = pUStack_398;
  pvStack_384 = pvStack_394;
  fStack_380 = fStack_390;
  pvStack_378 = pUStack_398;
  pvStack_374 = pvStack_394;
  fStack_370 = fStack_390;
  pvStack_368 = pUStack_398;
  pvStack_364 = pvStack_394;
  fStack_360 = fStack_390;
  uStack_34c = uVar11;
  iStack_348 = iVar4;
  pUStack_344 = __this_01;
  puStack_340 = puVar10;
  ppppuStack_33c = &pppiStack_308;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 1;
    pUVar7->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar7,ui_03,frame_04,text,in_stack_fffffc1c);
    __this_01 = (UIImage *)0xc0a00000;
    if (*(UINumeric **)(iVar6 + 0x44) != (UINumeric *)0x0) {
      in_stack_fffffc1c = pUStack_328;
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x44),UVar16,in_stack_fffffccc);
      __this_01 = pUStack_328;
      if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
        __this_01 = (UIImage *)(auStack_3bc + 0x10);
        UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x44));
        pvStack_36c = (void *)auStack_3bc._16_4_;
        pvStack_368 = pvStack_3a8;
        pvStack_364 = pvStack_3a4;
        fStack_360 = fStack_3a0;
        UnityEngine.Rect::get_x(UVar16,&pvStack_36c);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          __this_01 = (UIImage *)auStack_3bc;
          UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x3c));
          pvStack_37c = (void *)auStack_3bc._0_4_;
          pvStack_378 = (void *)auStack_3bc._4_4_;
          pvStack_374 = (void *)auStack_3bc._8_4_;
          fStack_370 = (float)auStack_3bc._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_37c);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),
                                  CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
          *(int *)(iVar6 + 0x5c) = (int)uVar13;
          if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
            __this_01 = (UIImage *)(auStack_3dc + 0x10);
            UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x44));
            pvStack_38c = (void *)auStack_3dc._16_4_;
            pvStack_388 = pvStack_3c8;
            pvStack_384 = pvStack_3c4;
            fStack_380 = fStack_3c0;
            UnityEngine.Rect::get_y(UVar16,&pvStack_38c);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_3dc,*(void **)(iVar6 + 0x3c));
              pvStack_39c = (void *)auStack_3dc._0_4_;
              pUStack_398 = (UIImage *)auStack_3dc._4_4_;
              pvStack_394 = (void *)auStack_3dc._8_4_;
              fStack_390 = (float)auStack_3dc._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_39c);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                                      CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
              *(int *)(iVar6 + 0x60) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_02;
  uStack_3e8 = 0x903a7;
  pvStack_448 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_444 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_440 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_41c = (void *)0x0;
  pvStack_42c = (void *)0x0;
  pvStack_43c = (void *)0x0;
  pvStack_44c = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar4 + 0x48);
  pvStack_438 = pvStack_448;
  pvStack_434 = pvStack_444;
  fStack_430 = fStack_440;
  pvStack_428 = pvStack_448;
  pvStack_424 = pvStack_444;
  fStack_420 = fStack_440;
  pvStack_418 = pvStack_448;
  pvStack_414 = pvStack_444;
  fStack_410 = fStack_440;
  ppvStack_404 = &pvStack_39c;
  ppvStack_400 = &pvStack_38c;
  ppvStack_3fc = &pvStack_37c;
  iStack_3f8 = iVar6;
  pUStack_3f4 = __this_01;
  ppvStack_3f0 = &pvStack_36c;
  ppppuStack_3ec = &ppppuStack_33c;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 2;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_04,frame_05,text_00,in_stack_fffffb6c);
    __this_01 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar4 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffb6c = (UIImage *)auStack_3dc._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar4 + 0x48),value,in_stack_fffffc1c);
      __this_01 = (UIImage *)auStack_3dc._4_4_;
      if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
        __this_01 = (UIImage *)(auStack_46c + 0x10);
        UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x48));
        pvStack_41c = (void *)auStack_46c._16_4_;
        pvStack_418 = pvStack_458;
        pvStack_414 = pvStack_454;
        fStack_410 = fStack_450;
        UnityEngine.Rect::get_x(UVar16,&pvStack_41c);
        if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
          __this_01 = (UIImage *)auStack_46c;
          UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x3c));
          pvStack_42c = (void *)auStack_46c._0_4_;
          pvStack_428 = (void *)auStack_46c._4_4_;
          pvStack_424 = (void *)auStack_46c._8_4_;
          fStack_420 = (float)auStack_46c._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_42c);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),
                                  CONCAT44(extraout_r0_20,extraout_r0_20),2,0x20);
          *(int *)(iVar4 + 100) = (int)uVar13;
          if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
            __this_01 = (UIImage *)(auStack_48c + 0x10);
            UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x48));
            pvStack_43c = (void *)auStack_48c._16_4_;
            pvStack_438 = pvStack_478;
            pvStack_434 = pvStack_474;
            fStack_430 = fStack_470;
            UnityEngine.Rect::get_y(UVar16,&pvStack_43c);
            if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_48c,*(void **)(iVar4 + 0x3c));
              pvStack_44c = (void *)auStack_48c._0_4_;
              pvStack_448 = (void *)auStack_48c._4_4_;
              pvStack_444 = (void *)auStack_48c._8_4_;
              fStack_440 = (float)auStack_48c._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_44c);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_21,extraout_r0_21),
                                      CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
              *(int *)(iVar4 + 0x68) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_03;
  uStack_498 = 0x904b5;
  pvStack_4f8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_4f4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_4f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4cc = (void *)0x0;
  pvStack_4dc = (void *)0x0;
  pvStack_4ec = (void *)0x0;
  pvStack_4fc = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x4c);
  pvStack_4e8 = pvStack_4f8;
  pvStack_4e4 = pvStack_4f4;
  fStack_4e0 = fStack_4f0;
  pvStack_4d8 = pvStack_4f8;
  pvStack_4d4 = pvStack_4f4;
  fStack_4d0 = fStack_4f0;
  pvStack_4c8 = pvStack_4f8;
  pvStack_4c4 = pvStack_4f4;
  fStack_4c0 = fStack_4f0;
  ppvStack_4b4 = &pvStack_44c;
  ppvStack_4b0 = &pvStack_43c;
  ppvStack_4ac = &pvStack_42c;
  iStack_4a8 = iVar4;
  pUStack_4a4 = __this_01;
  ppvStack_4a0 = &pvStack_41c;
  ppppuStack_49c = &ppppuStack_3ec;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 0;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_05,frame_06,text_01,in_stack_fffffabc);
    if (*(UINumeric **)(iVar6 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x4c),value_00,in_stack_fffffb6c);
      if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
        UVar16 = UIImage::get_Rect((UIImage *)(auStack_51c + 0x10),*(void **)(iVar6 + 0x4c));
        pvStack_4cc = (void *)auStack_51c._16_4_;
        pvStack_4c8 = pvStack_508;
        pvStack_4c4 = pvStack_504;
        fStack_4c0 = fStack_500;
        UnityEngine.Rect::get_x(UVar16,&pvStack_4cc);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          UVar16 = UIImage::get_Rect((UIImage *)auStack_51c,*(void **)(iVar6 + 0x3c));
          pvStack_4dc = (void *)auStack_51c._0_4_;
          pvStack_4d8 = (void *)auStack_51c._4_4_;
          pvStack_4d4 = (void *)auStack_51c._8_4_;
          fStack_4d0 = (float)auStack_51c._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_4dc);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_23,extraout_r0_23),
                                  CONCAT44(extraout_r0_24,extraout_r0_24),2,0x20);
          *(int *)(iVar6 + 0x6c) = (int)uVar13;
          if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
            UVar16 = UIImage::get_Rect((UIImage *)(auStack_53c + 0x10),*(void **)(iVar6 + 0x4c));
            pvStack_4ec = (void *)auStack_53c._16_4_;
            pvStack_4e8 = pvStack_528;
            pvStack_4e4 = pvStack_524;
            fStack_4e0 = fStack_520;
            UnityEngine.Rect::get_y(UVar16,&pvStack_4ec);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_53c,*(void **)(iVar6 + 0x3c));
              pvStack_4fc = (void *)auStack_53c._0_4_;
              pvStack_4f8 = (void *)auStack_53c._4_4_;
              pvStack_4f4 = (void *)auStack_53c._8_4_;
              fStack_4f0 = (float)auStack_53c._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_4fc);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),
                                      CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
              *(int *)(iVar6 + 0x70) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (*(UIControl **)(iVar4 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar4 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar4 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar4 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar4 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar4 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar4 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar4 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar4 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar4 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar4 + 0x50),parent,(void *)0x0);
              *(void **)(iVar4 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_04;
  if (*(UIControlVisible **)(iVar4 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar4 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar4 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar4 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar4 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar4 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__ResetDecorate (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x8be40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetDecorate
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int module,void *method)

{
  float fVar1;
  float fVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  float fVar3;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  UINumeric *pUVar7;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  UnitUI *ui_00;
  UnitUI *ui_01;
  UIImage *ui_02;
  float *pfVar8;
  float *extraout_r1;
  UnitUI *ui_03;
  UnitUI *ui_04;
  UnitUI *ui_05;
  void *parent;
  void *method_00;
  UINumericButton *frame_00;
  UINumericButton *frame_01;
  undefined *frame_02;
  int frame_03;
  int frame_04;
  int frame_05;
  float module_00;
  int module_01;
  System_String *numeric;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UIImage *unaff_r5;
  UINumericButton *pUVar9;
  UINumericButton *__this_00;
  UIImage *__this_01;
  undefined *puVar10;
  undefined4 unaff_r11;
  undefined4 uVar11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar12;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar13;
  UnityEngine_Rect UVar16;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  void *in_stack_fffffb7c;
  undefined1 auStack_47c [20];
  void *pvStack_468;
  void *pvStack_464;
  float fStack_460;
  undefined1 auStack_45c [20];
  void *pvStack_448;
  void *pvStack_444;
  float fStack_440;
  void *pvStack_43c;
  void *pvStack_438;
  void *pvStack_434;
  float fStack_430;
  void *pvStack_42c;
  void *pvStack_428;
  void *pvStack_424;
  float fStack_420;
  void *pvStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  float fStack_410;
  void *pvStack_40c;
  void *pvStack_408;
  void *pvStack_404;
  float fStack_400;
  void **ppvStack_3f4;
  void **ppvStack_3f0;
  void **ppvStack_3ec;
  int iStack_3e8;
  UIImage *pUStack_3e4;
  void **ppvStack_3e0;
  undefined4 ****ppppuStack_3dc;
  undefined4 uStack_3d8;
  UIImage *in_stack_fffffc2c;
  undefined1 auStack_3cc [20];
  void *pvStack_3b8;
  void *pvStack_3b4;
  float fStack_3b0;
  undefined1 auStack_3ac [20];
  void *pvStack_398;
  void *pvStack_394;
  float fStack_390;
  void *pvStack_38c;
  void *pvStack_388;
  void *pvStack_384;
  float fStack_380;
  void *pvStack_37c;
  void *pvStack_378;
  void *pvStack_374;
  float fStack_370;
  void *pvStack_36c;
  void *pvStack_368;
  void *pvStack_364;
  float fStack_360;
  void *pvStack_35c;
  void *pvStack_358;
  void *pvStack_354;
  float fStack_350;
  void **ppvStack_344;
  void **ppvStack_340;
  void **ppvStack_33c;
  int iStack_338;
  UIImage *pUStack_334;
  void **ppvStack_330;
  undefined4 ****ppppuStack_32c;
  undefined4 uStack_328;
  UIImage *in_stack_fffffcdc;
  undefined1 auStack_31c [20];
  void *pvStack_308;
  void *pvStack_304;
  float fStack_300;
  undefined1 auStack_2fc [20];
  void *pvStack_2e8;
  void *pvStack_2e4;
  float fStack_2e0;
  void *pvStack_2dc;
  UIImage *pUStack_2d8;
  void *pvStack_2d4;
  float fStack_2d0;
  void *pvStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  float fStack_2c0;
  void *pvStack_2bc;
  void *pvStack_2b8;
  void *pvStack_2b4;
  float fStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  float fStack_2a0;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int iStack_288;
  UIImage *pUStack_284;
  undefined *puStack_280;
  int ***pppiStack_27c;
  undefined4 uStack_278;
  void *in_stack_fffffd8c;
  void *pvStack_26c;
  UIImage *pUStack_268;
  UnitUI *pUStack_25c;
  void **ppvStack_258;
  float fStack_254;
  UINumericButton *pUStack_250;
  void **ppvStack_24c;
  undefined1 ***pppuStack_248;
  float fStack_244;
  undefined1 auStack_238 [20];
  void *pvStack_224;
  void *pvStack_220;
  UISpriteX *pUStack_21c;
  undefined1 auStack_218 [20];
  void *pvStack_204;
  void *pvStack_200;
  UISpriteX *pUStack_1fc;
  undefined1 auStack_1f8 [32];
  void *pvStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  UISpriteX *pUStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  UISpriteX *pUStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  UISpriteX *pUStack_1ac;
  UnitUI *pUStack_1a0;
  void **ppvStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  UINumericButton *pUStack_190;
  void **ppvStack_18c;
  undefined1 **ppuStack_188;
  undefined4 uStack_184;
  float in_stack_fffffe80;
  undefined1 auStack_178 [20];
  void *pvStack_164;
  void *pvStack_160;
  UISpriteX *pUStack_15c;
  undefined1 auStack_158 [20];
  void *pvStack_144;
  void *pvStack_140;
  UISpriteX *pUStack_13c;
  undefined1 auStack_138 [32];
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  UISpriteX *pUStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  void *pvStack_100;
  UISpriteX *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  UISpriteX *pUStack_ec;
  void **ppvStack_e0;
  void **ppvStack_dc;
  undefined4 uStack_d8;
  UISliderIAP_UIIAPIcon *pUStack_d4;
  UIImage *pUStack_d0;
  void **ppvStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  float in_stack_ffffff40;
  undefined1 auStack_b8 [20];
  void *pvStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [20];
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  undefined1 auStack_78 [32];
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  auStack_78._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_78._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_78._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  auStack_78._16_4_ = 0.0;
  pvStack_54 = (void *)auStack_78._20_4_;
  pvStack_50 = (void *)auStack_78._24_4_;
  fStack_4c = (float)auStack_78._28_4_;
  pvStack_44 = (void *)auStack_78._20_4_;
  pvStack_40 = (void *)auStack_78._24_4_;
  fStack_3c = (float)auStack_78._28_4_;
  pvStack_34 = (void *)auStack_78._20_4_;
  pvStack_30 = (void *)auStack_78._24_4_;
  uStack_2c = (float)auStack_78._28_4_;
  if (__this->m_decorate != (UIImage *)0x0) {
    unaff_r11 = 0;
    in_stack_ffffff40 = 0.0;
    UIImage::SetTexture(__this->m_decorate,ui,frame,module,(void *)0x0);
    unaff_r5 = __this->m_decorate;
    if (unaff_r5 != (UIImage *)0x0) {
      UVar16 = UIImage::GetObjectRect((UIImage *)auStack_78,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar16,(void *)auStack_78._0_4_);
      in_stack_ffffff40 = (float)auStack_78._12_4_;
      if (__this->m_decorate != (UIImage *)0x0) {
        unaff_r5 = (UIImage *)(auStack_98 + 0x10);
        UVar16 = UIImage::get_Rect(unaff_r5,__this->m_decorate);
        pvStack_38 = (void *)auStack_98._16_4_;
        pvStack_34 = pvStack_84;
        pvStack_30 = pvStack_80;
        uStack_2c = fStack_7c;
        UnityEngine.Rect::get_x(UVar16,&pvStack_38);
        in_stack_ffffff40 = (float)auStack_78._12_4_;
        if (__this->m_background != (UIImage *)0x0) {
          unaff_r5 = (UIImage *)auStack_98;
          UVar16 = UIImage::get_Rect(unaff_r5,__this->m_background);
          pvStack_48 = (void *)auStack_98._0_4_;
          pvStack_44 = (void *)auStack_98._4_4_;
          pvStack_40 = (void *)auStack_98._8_4_;
          fStack_3c = (float)auStack_98._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_48);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                  CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          (__this->m_decorateOffset).x = (float)uVar13;
          in_stack_ffffff40 = (float)auStack_78._12_4_;
          if (__this->m_decorate != (UIImage *)0x0) {
            unaff_r5 = (UIImage *)(auStack_b8 + 0x10);
            UVar16 = UIImage::get_Rect(unaff_r5,__this->m_decorate);
            pvStack_58 = (void *)auStack_b8._16_4_;
            pvStack_54 = pvStack_a4;
            pvStack_50 = pvStack_a0;
            fStack_4c = fStack_9c;
            UnityEngine.Rect::get_y(UVar16,&pvStack_58);
            in_stack_ffffff40 = (float)auStack_78._12_4_;
            if (__this->m_background != (UIImage *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_b8,__this->m_background);
              auStack_78._16_4_ = auStack_b8._0_4_;
              auStack_78._20_4_ = auStack_b8._4_4_;
              auStack_78._24_4_ = auStack_b8._8_4_;
              auStack_78._28_4_ = auStack_b8._12_4_;
              UnityEngine.Rect::get_y(UVar16,auStack_78 + 0x10);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              (__this->m_decorateOffset).y = (float)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  uStack_c4 = 0x8ff57;
  auStack_138._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_138._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_138._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_118 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  auStack_138._16_4_ = 0.0;
  pUVar9 = frame_00;
  uVar11 = unaff_r11;
  pvStack_114 = (void *)auStack_138._20_4_;
  pvStack_110 = (void *)auStack_138._24_4_;
  pUStack_10c = (UISpriteX *)auStack_138._28_4_;
  pvStack_104 = (void *)auStack_138._20_4_;
  pvStack_100 = (void *)auStack_138._24_4_;
  pUStack_fc = (UISpriteX *)auStack_138._28_4_;
  pvStack_f4 = (void *)auStack_138._20_4_;
  pvStack_f0 = (void *)auStack_138._24_4_;
  pUStack_ec = (UISpriteX *)auStack_138._28_4_;
  ppvStack_e0 = &pvStack_48;
  ppvStack_dc = &pvStack_58;
  uStack_d8 = unaff_r11;
  pUStack_d4 = __this;
  pUStack_d0 = unaff_r5;
  ppvStack_cc = &pvStack_38;
  puStack_c8 = auStack_78 + 0x70;
  if (*(UIButtonBase **)(iVar4 + 0x40) != (UIButtonBase *)0x0) {
    uVar11 = 0;
    in_stack_fffffe80 = module_00;
    UIButtonBase::AddObject
              (*(UIButtonBase **)(iVar4 + 0x40),0,ui_00,(int)frame_00,(int)module_00,(void *)0x0);
    if (*(UIButtonBase **)(iVar4 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject
                (*(UIButtonBase **)(iVar4 + 0x40),1,ui_00,(int)frame_00,(int)in_stack_ffffff40,
                 (void *)0x0);
      pUVar9 = *(UINumericButton **)(iVar4 + 0x40);
      in_stack_fffffe80 = in_stack_ffffff40;
      if (pUVar9 != (UINumericButton *)0x0) {
        UVar16 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_138,(int)pUVar9,(void *)0x0);
        UINumericButton::set_Rect(pUVar9,UVar16,(void *)auStack_138._0_4_);
        in_stack_fffffe80 = (float)auStack_138._12_4_;
        if (*(void **)(iVar4 + 0x40) != (void *)0x0) {
          pUVar9 = (UINumericButton *)(auStack_158 + 0x10);
          UVar16 = UIClickButton::get_Rect((UIClickButton *)pUVar9,*(void **)(iVar4 + 0x40));
          pvStack_f8 = (void *)auStack_158._16_4_;
          pvStack_f4 = pvStack_144;
          pvStack_f0 = pvStack_140;
          pUStack_ec = pUStack_13c;
          UnityEngine.Rect::get_x(UVar16,&pvStack_f8);
          in_stack_fffffe80 = (float)auStack_138._12_4_;
          if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
            pUVar9 = (UINumericButton *)auStack_158;
            UVar16 = UIImage::get_Rect((UIImage *)pUVar9,*(void **)(iVar4 + 0x3c));
            pvStack_108 = (void *)auStack_158._0_4_;
            pvStack_104 = (void *)auStack_158._4_4_;
            pvStack_100 = (void *)auStack_158._8_4_;
            pUStack_fc = (UISpriteX *)auStack_158._12_4_;
            UnityEngine.Rect::get_x(UVar16,&pvStack_108);
            uVar14 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            *(int *)(iVar4 + 0x54) = (int)uVar14;
            in_stack_fffffe80 = (float)auStack_138._12_4_;
            if (*(void **)(iVar4 + 0x40) != (void *)0x0) {
              pUVar9 = (UINumericButton *)(auStack_178 + 0x10);
              UVar16 = UIClickButton::get_Rect((UIClickButton *)pUVar9,*(void **)(iVar4 + 0x40));
              pvStack_118 = (void *)auStack_178._16_4_;
              pvStack_114 = pvStack_164;
              pvStack_110 = pvStack_160;
              pUStack_10c = pUStack_15c;
              UnityEngine.Rect::get_y(UVar16,&pvStack_118);
              in_stack_fffffe80 = (float)auStack_138._12_4_;
              if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
                UVar16 = UIImage::get_Rect((UIImage *)auStack_178,*(void **)(iVar4 + 0x3c));
                auStack_138._16_4_ = auStack_178._0_4_;
                auStack_138._20_4_ = auStack_178._4_4_;
                auStack_138._24_4_ = auStack_178._8_4_;
                auStack_138._28_4_ = auStack_178._12_4_;
                UnityEngine.Rect::get_y(UVar16,auStack_138 + 0x10);
                uVar13 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                        CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
                *(int *)(iVar4 + 0x58) = (int)uVar13;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  ui_01 = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fVar3 = (float)uVar14;
  uStack_184 = 0x9008f;
  auStack_1f8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_1f8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_1f8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1d8 = (void *)0x0;
  pvStack_1b8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  auStack_1f8._16_4_ = 0.0;
  __this_00 = frame_01;
  pvStack_1d4 = (void *)auStack_1f8._20_4_;
  pvStack_1d0 = (void *)auStack_1f8._24_4_;
  pUStack_1cc = (UISpriteX *)auStack_1f8._28_4_;
  pvStack_1c4 = (void *)auStack_1f8._20_4_;
  pvStack_1c0 = (void *)auStack_1f8._24_4_;
  pUStack_1bc = (UISpriteX *)auStack_1f8._28_4_;
  pvStack_1b4 = (void *)auStack_1f8._20_4_;
  pvStack_1b0 = (void *)auStack_1f8._24_4_;
  pUStack_1ac = (UISpriteX *)auStack_1f8._28_4_;
  ppvStack_19c = &pvStack_108;
  uStack_198 = uVar11;
  pUStack_190 = pUVar9;
  ppvStack_18c = &pvStack_f8;
  ppuStack_188 = &puStack_c8;
  if (*(UIButtonBase **)((int)fVar3 + 0x40) != (UIButtonBase *)0x0) {
    uVar11 = 0;
    pUStack_1a0 = ui_00;
    iStack_194 = iVar4;
    UIButtonBase::SetTexture
              (*(UIButtonBase **)((int)fVar3 + 0x40),0,ui_01,(int)frame_01,module_01,(void *)0x0);
    uVar13 = CONCAT44(pUStack_1a0,iStack_194);
    if (*(UIButtonBase **)((int)fVar3 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::SetTexture
                (*(UIButtonBase **)((int)fVar3 + 0x40),1,ui_01,(int)frame_01,(int)in_stack_fffffe80,
                 (void *)0x0);
      uVar13 = CONCAT44(pUStack_1a0,iStack_194);
      __this_00 = *(UINumericButton **)((int)fVar3 + 0x40);
      if (__this_00 != (UINumericButton *)0x0) {
        UVar16 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1f8,(int)__this_00,(void *)0x0)
        ;
        UINumericButton::set_Rect(__this_00,UVar16,(void *)auStack_1f8._0_4_);
        uVar13 = CONCAT44(pUStack_1a0,iStack_194);
        if (*(void **)((int)fVar3 + 0x40) != (void *)0x0) {
          __this_00 = (UINumericButton *)(auStack_218 + 0x10);
          UVar16 = UIClickButton::get_Rect((UIClickButton *)__this_00,*(void **)((int)fVar3 + 0x40))
          ;
          pvStack_1b8 = (void *)auStack_218._16_4_;
          pvStack_1b4 = pvStack_204;
          pvStack_1b0 = pvStack_200;
          pUStack_1ac = pUStack_1fc;
          UnityEngine.Rect::get_x(UVar16,&pvStack_1b8);
          uVar13 = CONCAT44(pUStack_1a0,iStack_194);
          if (*(void **)((int)fVar3 + 0x3c) != (void *)0x0) {
            __this_00 = (UINumericButton *)auStack_218;
            UVar16 = UIImage::get_Rect((UIImage *)__this_00,*(void **)((int)fVar3 + 0x3c));
            pvStack_1c8 = (void *)auStack_218._0_4_;
            pvStack_1c4 = (void *)auStack_218._4_4_;
            pvStack_1c0 = (void *)auStack_218._8_4_;
            pUStack_1bc = (UISpriteX *)auStack_218._12_4_;
            UnityEngine.Rect::get_x(UVar16,&pvStack_1c8);
            uVar13 = CONCAT44(pUStack_1a0,iStack_194);
            uVar15 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                    CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
            *(int *)((int)fVar3 + 0x54) = (int)uVar15;
            if (*(void **)((int)fVar3 + 0x40) != (void *)0x0) {
              __this_00 = (UINumericButton *)(auStack_238 + 0x10);
              UVar16 = UIClickButton::get_Rect
                                 ((UIClickButton *)__this_00,*(void **)((int)fVar3 + 0x40));
              pvStack_1d8 = (void *)auStack_238._16_4_;
              pvStack_1d4 = pvStack_224;
              pvStack_1d0 = pvStack_220;
              pUStack_1cc = pUStack_21c;
              UnityEngine.Rect::get_y(UVar16,&pvStack_1d8);
              uVar13 = CONCAT44(pUStack_1a0,iStack_194);
              if (*(void **)((int)fVar3 + 0x3c) != (void *)0x0) {
                UVar16 = UIImage::get_Rect((UIImage *)auStack_238,*(void **)((int)fVar3 + 0x3c));
                auStack_1f8._16_4_ = auStack_238._0_4_;
                auStack_1f8._20_4_ = auStack_238._4_4_;
                auStack_1f8._24_4_ = auStack_238._8_4_;
                auStack_1f8._28_4_ = auStack_238._12_4_;
                UnityEngine.Rect::get_y(UVar16,auStack_1f8 + 0x10);
                uVar13 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                        CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
                *(int *)((int)fVar3 + 0x58) = (int)uVar13;
                return;
              }
            }
          }
        }
      }
    }
  }
  pUStack_1a0 = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  iStack_194 = (int)uVar13;
  iVar4 = func_0x00e899f0();
  fStack_244 = 8.27157e-40;
  fVar12 = extraout_s0;
  ppvStack_258 = &pvStack_1c8;
  pUStack_250 = __this_00;
  ppvStack_24c = &pvStack_1b8;
  pppuStack_248 = &ppuStack_188;
  if (cRam0141c700 == '\0') {
    pUStack_25c = ui_01;
    fStack_254 = fVar3;
    uVar5 = func_0x00e8e7f8(0x123);
    uVar14 = CONCAT44(pUStack_25c,fStack_254);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141c700 = '\x01';
    fVar12 = extraout_s0_00;
  }
  pUStack_25c = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fStack_254 = (float)uVar14;
  __this_01 = ui_02;
  puVar10 = frame_02;
  if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
    in_stack_fffffd8c = (void *)0xc0a00000;
    UINumericButton::SetNumeric
              (*(UINumericButton **)(iVar4 + 0x40),(UnitUI *)ui_02,(int)frame_02,numeric,fVar12,
               (void *)0xc0a00000);
    puVar10 = PTR_DAT_0127ccd8;
    __this_01 = *(UIImage **)(iVar4 + 0x40);
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    pfVar8 = (float *)(uint)*(byte *)(iVar6 + 0xad);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (pfVar8 = *(float **)(iVar6 + 0x60), pfVar8 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar10;
      pfVar8 = extraout_r1;
    }
    uVar14 = CONCAT44(pUStack_25c,fStack_254);
    if (__this_01 != (UIImage *)0x0) {
      iVar6 = *(int *)(iVar6 + 0x50);
      pfVar8 = (float *)(iVar6 + 0x124);
    }
    fVar3 = *pfVar8;
    fVar12 = pfVar8[1];
    fVar1 = pfVar8[2];
    fVar2 = pfVar8[3];
    uVar13 = *(undefined8 *)(iVar6 + 0x114);
    uVar15 = *(undefined8 *)(iVar6 + 0x11c);
    __this_01[1].m_Rect.m_YMin = (float)(int)uVar13;
    __this_01[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar13 >> 0x20);
    *(undefined8 *)&__this_01[1].m_Rect.m_Height = uVar15;
    __this_01[1].m_ClipRect.m_XMin = fVar3;
    __this_01[1].m_ClipRect.m_YMin = fVar12;
    __this_01[1].m_ClipRect.m_Width = fVar1;
    __this_01[1].m_ClipRect.m_Height = fVar2;
    pUVar9 = *(UINumericButton **)(iVar4 + 0x40);
    iVar4 = 0;
    if (pUVar9 != (UINumericButton *)0x0) {
      UVar16 = UIClickButton::get_Rect((UIClickButton *)&pvStack_26c,pUVar9);
      UINumericButton::set_Rect(pUVar9,UVar16,pvStack_26c);
      return;
    }
  }
  pUStack_25c = (UnitUI *)((ulonglong)uVar14 >> 0x20);
  fStack_254 = (float)uVar14;
  iVar6 = func_0x00e899f0();
  UVar16.m_YMin = (float)extraout_var._0_4_;
  UVar16.m_Width = (float)extraout_var._4_4_;
  UVar16.m_Height = (float)extraout_var._8_4_;
  UVar16.m_XMin = extraout_s0_01;
  uStack_278 = 0x90297;
  uStack_290 = 0x141c700;
  pUStack_2d8 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_2d4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2d0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2ac = (void *)0x0;
  pvStack_2bc = (void *)0x0;
  pvStack_2cc = (void *)0x0;
  pvStack_2dc = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x44);
  pvStack_2c8 = pUStack_2d8;
  pvStack_2c4 = pvStack_2d4;
  fStack_2c0 = fStack_2d0;
  pvStack_2b8 = pUStack_2d8;
  pvStack_2b4 = pvStack_2d4;
  fStack_2b0 = fStack_2d0;
  pvStack_2a8 = pUStack_2d8;
  pvStack_2a4 = pvStack_2d4;
  fStack_2a0 = fStack_2d0;
  uStack_28c = uVar11;
  iStack_288 = iVar4;
  pUStack_284 = __this_01;
  puStack_280 = puVar10;
  pppiStack_27c = (int ***)&pppuStack_248;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 1;
    pUVar7->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar7,ui_03,frame_03,text,in_stack_fffffcdc);
    __this_01 = (UIImage *)0xc0a00000;
    if (*(UINumeric **)(iVar6 + 0x44) != (UINumeric *)0x0) {
      in_stack_fffffcdc = pUStack_268;
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x44),UVar16,in_stack_fffffd8c);
      __this_01 = pUStack_268;
      if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
        __this_01 = (UIImage *)(auStack_2fc + 0x10);
        UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x44));
        pvStack_2ac = (void *)auStack_2fc._16_4_;
        pvStack_2a8 = pvStack_2e8;
        pvStack_2a4 = pvStack_2e4;
        fStack_2a0 = fStack_2e0;
        UnityEngine.Rect::get_x(UVar16,&pvStack_2ac);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          __this_01 = (UIImage *)auStack_2fc;
          UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x3c));
          pvStack_2bc = (void *)auStack_2fc._0_4_;
          pvStack_2b8 = (void *)auStack_2fc._4_4_;
          pvStack_2b4 = (void *)auStack_2fc._8_4_;
          fStack_2b0 = (float)auStack_2fc._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_2bc);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),
                                  CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
          *(int *)(iVar6 + 0x5c) = (int)uVar13;
          if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
            __this_01 = (UIImage *)(auStack_31c + 0x10);
            UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x44));
            pvStack_2cc = (void *)auStack_31c._16_4_;
            pvStack_2c8 = pvStack_308;
            pvStack_2c4 = pvStack_304;
            fStack_2c0 = fStack_300;
            UnityEngine.Rect::get_y(UVar16,&pvStack_2cc);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_31c,*(void **)(iVar6 + 0x3c));
              pvStack_2dc = (void *)auStack_31c._0_4_;
              pUStack_2d8 = (UIImage *)auStack_31c._4_4_;
              pvStack_2d4 = (void *)auStack_31c._8_4_;
              fStack_2d0 = (float)auStack_31c._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_2dc);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),
                                      CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
              *(int *)(iVar6 + 0x60) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_02;
  uStack_328 = 0x903a7;
  pvStack_388 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_384 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_380 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_35c = (void *)0x0;
  pvStack_36c = (void *)0x0;
  pvStack_37c = (void *)0x0;
  pvStack_38c = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar4 + 0x48);
  pvStack_378 = pvStack_388;
  pvStack_374 = pvStack_384;
  fStack_370 = fStack_380;
  pvStack_368 = pvStack_388;
  pvStack_364 = pvStack_384;
  fStack_360 = fStack_380;
  pvStack_358 = pvStack_388;
  pvStack_354 = pvStack_384;
  fStack_350 = fStack_380;
  ppvStack_344 = &pvStack_2dc;
  ppvStack_340 = &pvStack_2cc;
  ppvStack_33c = &pvStack_2bc;
  iStack_338 = iVar6;
  pUStack_334 = __this_01;
  ppvStack_330 = &pvStack_2ac;
  ppppuStack_32c = &pppiStack_27c;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 2;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_04,frame_04,text_00,in_stack_fffffc2c);
    __this_01 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar4 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffc2c = (UIImage *)auStack_31c._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar4 + 0x48),value,in_stack_fffffcdc);
      __this_01 = (UIImage *)auStack_31c._4_4_;
      if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
        __this_01 = (UIImage *)(auStack_3ac + 0x10);
        UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x48));
        pvStack_35c = (void *)auStack_3ac._16_4_;
        pvStack_358 = pvStack_398;
        pvStack_354 = pvStack_394;
        fStack_350 = fStack_390;
        UnityEngine.Rect::get_x(UVar16,&pvStack_35c);
        if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
          __this_01 = (UIImage *)auStack_3ac;
          UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x3c));
          pvStack_36c = (void *)auStack_3ac._0_4_;
          pvStack_368 = (void *)auStack_3ac._4_4_;
          pvStack_364 = (void *)auStack_3ac._8_4_;
          fStack_360 = (float)auStack_3ac._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_36c);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),
                                  CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
          *(int *)(iVar4 + 100) = (int)uVar13;
          if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
            __this_01 = (UIImage *)(auStack_3cc + 0x10);
            UVar16 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x48));
            pvStack_37c = (void *)auStack_3cc._16_4_;
            pvStack_378 = pvStack_3b8;
            pvStack_374 = pvStack_3b4;
            fStack_370 = fStack_3b0;
            UnityEngine.Rect::get_y(UVar16,&pvStack_37c);
            if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_3cc,*(void **)(iVar4 + 0x3c));
              pvStack_38c = (void *)auStack_3cc._0_4_;
              pvStack_388 = (void *)auStack_3cc._4_4_;
              pvStack_384 = (void *)auStack_3cc._8_4_;
              fStack_380 = (float)auStack_3cc._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_38c);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                                      CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
              *(int *)(iVar4 + 0x68) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_03;
  uStack_3d8 = 0x904b5;
  pvStack_438 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_434 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_430 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40c = (void *)0x0;
  pvStack_41c = (void *)0x0;
  pvStack_42c = (void *)0x0;
  pvStack_43c = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x4c);
  pvStack_428 = pvStack_438;
  pvStack_424 = pvStack_434;
  fStack_420 = fStack_430;
  pvStack_418 = pvStack_438;
  pvStack_414 = pvStack_434;
  fStack_410 = fStack_430;
  pvStack_408 = pvStack_438;
  pvStack_404 = pvStack_434;
  fStack_400 = fStack_430;
  ppvStack_3f4 = &pvStack_38c;
  ppvStack_3f0 = &pvStack_37c;
  ppvStack_3ec = &pvStack_36c;
  iStack_3e8 = iVar4;
  pUStack_3e4 = __this_01;
  ppvStack_3e0 = &pvStack_35c;
  ppppuStack_3dc = &ppppuStack_32c;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 0;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_05,frame_05,text_01,in_stack_fffffb7c);
    if (*(UINumeric **)(iVar6 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x4c),value_00,in_stack_fffffc2c);
      if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
        UVar16 = UIImage::get_Rect((UIImage *)(auStack_45c + 0x10),*(void **)(iVar6 + 0x4c));
        pvStack_40c = (void *)auStack_45c._16_4_;
        pvStack_408 = pvStack_448;
        pvStack_404 = pvStack_444;
        fStack_400 = fStack_440;
        UnityEngine.Rect::get_x(UVar16,&pvStack_40c);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          UVar16 = UIImage::get_Rect((UIImage *)auStack_45c,*(void **)(iVar6 + 0x3c));
          pvStack_41c = (void *)auStack_45c._0_4_;
          pvStack_418 = (void *)auStack_45c._4_4_;
          pvStack_414 = (void *)auStack_45c._8_4_;
          fStack_410 = (float)auStack_45c._12_4_;
          UnityEngine.Rect::get_x(UVar16,&pvStack_41c);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),
                                  CONCAT44(extraout_r0_20,extraout_r0_20),2,0x20);
          *(int *)(iVar6 + 0x6c) = (int)uVar13;
          if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
            UVar16 = UIImage::get_Rect((UIImage *)(auStack_47c + 0x10),*(void **)(iVar6 + 0x4c));
            pvStack_42c = (void *)auStack_47c._16_4_;
            pvStack_428 = pvStack_468;
            pvStack_424 = pvStack_464;
            fStack_420 = fStack_460;
            UnityEngine.Rect::get_y(UVar16,&pvStack_42c);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar16 = UIImage::get_Rect((UIImage *)auStack_47c,*(void **)(iVar6 + 0x3c));
              pvStack_43c = (void *)auStack_47c._0_4_;
              pvStack_438 = (void *)auStack_47c._4_4_;
              pvStack_434 = (void *)auStack_47c._8_4_;
              fStack_430 = (float)auStack_47c._12_4_;
              UnityEngine.Rect::get_y(UVar16,&pvStack_43c);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_21,extraout_r0_21),
                                      CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
              *(int *)(iVar6 + 0x70) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (*(UIControl **)(iVar4 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar4 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar4 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar4 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar4 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar4 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar4 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar4 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar4 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar4 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar4 + 0x50),parent,(void *)0x0);
              *(void **)(iVar4 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_04;
  if (*(UIControlVisible **)(iVar4 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar4 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar4 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar4 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar4 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar4 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__SetBuyBtn (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x8bf58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBuyBtn
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  float fVar1;
  float fVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float fVar3;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  UINumeric *pUVar7;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  UnitUI *ui_00;
  UIImage *ui_01;
  float *pfVar8;
  float *extraout_r1;
  UnitUI *ui_02;
  UnitUI *ui_03;
  UnitUI *ui_04;
  void *parent;
  void *method_00;
  UINumericButton *frame_00;
  undefined *frame_01;
  int frame_02;
  int frame_03;
  int frame_04;
  int module;
  System_String *numeric;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UINumericButton *pUVar9;
  UIImage *__this_00;
  undefined *puVar10;
  undefined4 unaff_r11;
  undefined4 uVar11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar12;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar13;
  UnityEngine_Rect UVar15;
  undefined8 uVar14;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar16;
  void *in_stack_fffffc3c;
  undefined1 auStack_3bc [20];
  void *pvStack_3a8;
  void *pvStack_3a4;
  float fStack_3a0;
  undefined1 auStack_39c [20];
  void *pvStack_388;
  void *pvStack_384;
  float fStack_380;
  void *pvStack_37c;
  void *pvStack_378;
  void *pvStack_374;
  float fStack_370;
  void *pvStack_36c;
  void *pvStack_368;
  void *pvStack_364;
  float fStack_360;
  void *pvStack_35c;
  void *pvStack_358;
  void *pvStack_354;
  float fStack_350;
  void *pvStack_34c;
  void *pvStack_348;
  void *pvStack_344;
  float fStack_340;
  void **ppvStack_334;
  void **ppvStack_330;
  void **ppvStack_32c;
  int iStack_328;
  UIImage *pUStack_324;
  void **ppvStack_320;
  undefined4 ****ppppuStack_31c;
  undefined4 uStack_318;
  UIImage *in_stack_fffffcec;
  undefined1 auStack_30c [20];
  void *pvStack_2f8;
  void *pvStack_2f4;
  float fStack_2f0;
  undefined1 auStack_2ec [20];
  void *pvStack_2d8;
  void *pvStack_2d4;
  float fStack_2d0;
  void *pvStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  float fStack_2c0;
  void *pvStack_2bc;
  void *pvStack_2b8;
  void *pvStack_2b4;
  float fStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  float fStack_2a0;
  void *pvStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  float fStack_290;
  void **ppvStack_284;
  void **ppvStack_280;
  void **ppvStack_27c;
  int iStack_278;
  UIImage *pUStack_274;
  void **ppvStack_270;
  int ***pppiStack_26c;
  undefined4 uStack_268;
  UIImage *in_stack_fffffd9c;
  undefined1 auStack_25c [20];
  void *pvStack_248;
  void *pvStack_244;
  float fStack_240;
  undefined1 auStack_23c [20];
  void *pvStack_228;
  void *pvStack_224;
  float fStack_220;
  void *pvStack_21c;
  UIImage *pUStack_218;
  void *pvStack_214;
  float fStack_210;
  void *pvStack_20c;
  void *pvStack_208;
  void *pvStack_204;
  float fStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  float fStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  void *pvStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  UIImage *pUStack_1c4;
  undefined *puStack_1c0;
  undefined1 ***pppuStack_1bc;
  undefined4 uStack_1b8;
  void *in_stack_fffffe4c;
  void *pvStack_1ac;
  UIImage *pUStack_1a8;
  UnitUI *pUStack_19c;
  void **ppvStack_198;
  float fStack_194;
  UINumericButton *pUStack_190;
  void **ppvStack_18c;
  undefined1 **ppuStack_188;
  float fStack_184;
  undefined1 auStack_178 [20];
  void *pvStack_164;
  void *pvStack_160;
  UISpriteX *pUStack_15c;
  undefined1 auStack_158 [20];
  void *pvStack_144;
  void *pvStack_140;
  UISpriteX *pUStack_13c;
  undefined1 auStack_138 [32];
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  UISpriteX *pUStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  void *pvStack_100;
  UISpriteX *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  UISpriteX *pUStack_ec;
  UnitUI *pUStack_e0;
  void **ppvStack_dc;
  undefined4 uStack_d8;
  UISliderIAP_UIIAPIcon *pUStack_d4;
  UINumericButton *pUStack_d0;
  void **ppvStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  float in_stack_ffffff40;
  undefined1 auStack_b8 [20];
  void *pvStack_a4;
  void *pvStack_a0;
  UISpriteX *pUStack_9c;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  UISpriteX *pUStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  UISpriteX *pUStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  auStack_78._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_78._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_78._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_58 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  auStack_78._16_4_ = 0.0;
  pvStack_54 = (void *)auStack_78._20_4_;
  pvStack_50 = (void *)auStack_78._24_4_;
  pUStack_4c = (UISpriteX *)auStack_78._28_4_;
  pvStack_44 = (void *)auStack_78._20_4_;
  pvStack_40 = (void *)auStack_78._24_4_;
  pUStack_3c = (UISpriteX *)auStack_78._28_4_;
  pvStack_34 = (void *)auStack_78._20_4_;
  pvStack_30 = (void *)auStack_78._24_4_;
  uStack_2c = (UISpriteX *)auStack_78._28_4_;
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    unaff_r11 = 0;
    UIButtonBase::AddObject((UIButtonBase *)__this->m_buyBtn,0,ui,frame,normalModule,(void *)0x0);
    in_stack_ffffff40 = (float)normalModule;
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UIButtonBase::AddObject((UIButtonBase *)__this->m_buyBtn,1,ui,frame,pressedModule,(void *)0x0)
      ;
      frame = (int)__this->m_buyBtn;
      in_stack_ffffff40 = (float)pressedModule;
      if ((UINumericButton *)frame != (UINumericButton *)0x0) {
        UVar15 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_78,frame,(void *)0x0);
        UINumericButton::set_Rect((UINumericButton *)frame,UVar15,(void *)auStack_78._0_4_);
        in_stack_ffffff40 = (float)auStack_78._12_4_;
        if (__this->m_buyBtn != (UINumericButton *)0x0) {
          frame = (int)(auStack_98 + 0x10);
          UVar15 = UIClickButton::get_Rect((UIClickButton *)frame,__this->m_buyBtn);
          pvStack_38 = (void *)auStack_98._16_4_;
          pvStack_34 = (void *)auStack_98._20_4_;
          pvStack_30 = (void *)auStack_98._24_4_;
          uStack_2c = (UISpriteX *)auStack_98._28_4_;
          UnityEngine.Rect::get_x(UVar15,&pvStack_38);
          in_stack_ffffff40 = (float)auStack_78._12_4_;
          if (__this->m_background != (UIImage *)0x0) {
            frame = (int)auStack_98;
            UVar15 = UIImage::get_Rect((UIImage *)frame,__this->m_background);
            pvStack_48 = (void *)auStack_98._0_4_;
            pvStack_44 = (void *)auStack_98._4_4_;
            pvStack_40 = (void *)auStack_98._8_4_;
            pUStack_3c = (UISpriteX *)auStack_98._12_4_;
            UnityEngine.Rect::get_x(UVar15,&pvStack_48);
            uVar13 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                    CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            (__this->m_buyBtnOffset).x = (float)uVar13;
            in_stack_ffffff40 = (float)auStack_78._12_4_;
            if (__this->m_buyBtn != (UINumericButton *)0x0) {
              frame = (int)(auStack_b8 + 0x10);
              UVar15 = UIClickButton::get_Rect((UIClickButton *)frame,__this->m_buyBtn);
              pvStack_58 = (void *)auStack_b8._16_4_;
              pvStack_54 = pvStack_a4;
              pvStack_50 = pvStack_a0;
              pUStack_4c = pUStack_9c;
              UnityEngine.Rect::get_y(UVar15,&pvStack_58);
              in_stack_ffffff40 = (float)auStack_78._12_4_;
              if (__this->m_background != (UIImage *)0x0) {
                UVar15 = UIImage::get_Rect((UIImage *)auStack_b8,__this->m_background);
                auStack_78._16_4_ = auStack_b8._0_4_;
                auStack_78._20_4_ = auStack_b8._4_4_;
                auStack_78._24_4_ = auStack_b8._8_4_;
                auStack_78._28_4_ = auStack_b8._12_4_;
                UnityEngine.Rect::get_y(UVar15,auStack_78 + 0x10);
                uVar13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                        CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
                (__this->m_buyBtnOffset).y = (float)uVar13;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  fVar3 = (float)uVar13;
  uStack_c4 = 0x9008f;
  auStack_138._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_138._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_138._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_118 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  auStack_138._16_4_ = 0.0;
  pUVar9 = frame_00;
  uVar11 = unaff_r11;
  pvStack_114 = (void *)auStack_138._20_4_;
  pvStack_110 = (void *)auStack_138._24_4_;
  pUStack_10c = (UISpriteX *)auStack_138._28_4_;
  pvStack_104 = (void *)auStack_138._20_4_;
  pvStack_100 = (void *)auStack_138._24_4_;
  pUStack_fc = (UISpriteX *)auStack_138._28_4_;
  pvStack_f4 = (void *)auStack_138._20_4_;
  pvStack_f0 = (void *)auStack_138._24_4_;
  pUStack_ec = (UISpriteX *)auStack_138._28_4_;
  pUStack_e0 = ui;
  ppvStack_dc = &pvStack_48;
  uStack_d8 = unaff_r11;
  pUStack_d4 = __this;
  pUStack_d0 = (UINumericButton *)frame;
  ppvStack_cc = &pvStack_38;
  puStack_c8 = auStack_78 + 0x70;
  if (*(UIButtonBase **)((int)fVar3 + 0x40) != (UIButtonBase *)0x0) {
    uVar11 = 0;
    UIButtonBase::SetTexture
              (*(UIButtonBase **)((int)fVar3 + 0x40),0,ui_00,(int)frame_00,module,(void *)0x0);
    if (*(UIButtonBase **)((int)fVar3 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::SetTexture
                (*(UIButtonBase **)((int)fVar3 + 0x40),1,ui_00,(int)frame_00,(int)in_stack_ffffff40,
                 (void *)0x0);
      pUVar9 = *(UINumericButton **)((int)fVar3 + 0x40);
      if (pUVar9 != (UINumericButton *)0x0) {
        UVar15 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_138,(int)pUVar9,(void *)0x0);
        UINumericButton::set_Rect(pUVar9,UVar15,(void *)auStack_138._0_4_);
        if (*(void **)((int)fVar3 + 0x40) != (void *)0x0) {
          pUVar9 = (UINumericButton *)(auStack_158 + 0x10);
          UVar15 = UIClickButton::get_Rect((UIClickButton *)pUVar9,*(void **)((int)fVar3 + 0x40));
          pvStack_f8 = (void *)auStack_158._16_4_;
          pvStack_f4 = pvStack_144;
          pvStack_f0 = pvStack_140;
          pUStack_ec = pUStack_13c;
          UnityEngine.Rect::get_x(UVar15,&pvStack_f8);
          if (*(void **)((int)fVar3 + 0x3c) != (void *)0x0) {
            pUVar9 = (UINumericButton *)auStack_158;
            UVar15 = UIImage::get_Rect((UIImage *)pUVar9,*(void **)((int)fVar3 + 0x3c));
            pvStack_108 = (void *)auStack_158._0_4_;
            pvStack_104 = (void *)auStack_158._4_4_;
            pvStack_100 = (void *)auStack_158._8_4_;
            pUStack_fc = (UISpriteX *)auStack_158._12_4_;
            UnityEngine.Rect::get_x(UVar15,&pvStack_108);
            uVar14 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                    CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            *(int *)((int)fVar3 + 0x54) = (int)uVar14;
            if (*(void **)((int)fVar3 + 0x40) != (void *)0x0) {
              pUVar9 = (UINumericButton *)(auStack_178 + 0x10);
              UVar15 = UIClickButton::get_Rect
                                 ((UIClickButton *)pUVar9,*(void **)((int)fVar3 + 0x40));
              pvStack_118 = (void *)auStack_178._16_4_;
              pvStack_114 = pvStack_164;
              pvStack_110 = pvStack_160;
              pUStack_10c = pUStack_15c;
              UnityEngine.Rect::get_y(UVar15,&pvStack_118);
              if (*(void **)((int)fVar3 + 0x3c) != (void *)0x0) {
                UVar15 = UIImage::get_Rect((UIImage *)auStack_178,*(void **)((int)fVar3 + 0x3c));
                auStack_138._16_4_ = auStack_178._0_4_;
                auStack_138._20_4_ = auStack_178._4_4_;
                auStack_138._24_4_ = auStack_178._8_4_;
                auStack_138._28_4_ = auStack_178._12_4_;
                UnityEngine.Rect::get_y(UVar15,auStack_138 + 0x10);
                uVar13 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                        CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
                *(int *)((int)fVar3 + 0x58) = (int)uVar13;
                return;
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  fStack_184 = 8.27157e-40;
  fVar12 = extraout_s0;
  ppvStack_198 = &pvStack_108;
  pUStack_190 = pUVar9;
  ppvStack_18c = &pvStack_f8;
  ppuStack_188 = &puStack_c8;
  if (cRam0141c700 == '\0') {
    pUStack_19c = ui_00;
    fStack_194 = fVar3;
    uVar5 = func_0x00e8e7f8(0x123);
    uVar13 = CONCAT44(pUStack_19c,fStack_194);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141c700 = '\x01';
    fVar12 = extraout_s0_00;
  }
  pUStack_19c = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  fStack_194 = (float)uVar13;
  __this_00 = ui_01;
  puVar10 = frame_01;
  if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
    in_stack_fffffe4c = (void *)0xc0a00000;
    UINumericButton::SetNumeric
              (*(UINumericButton **)(iVar4 + 0x40),(UnitUI *)ui_01,(int)frame_01,numeric,fVar12,
               (void *)0xc0a00000);
    puVar10 = PTR_DAT_0127ccd8;
    __this_00 = *(UIImage **)(iVar4 + 0x40);
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    pfVar8 = (float *)(uint)*(byte *)(iVar6 + 0xad);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (pfVar8 = *(float **)(iVar6 + 0x60), pfVar8 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar10;
      pfVar8 = extraout_r1;
    }
    uVar13 = CONCAT44(pUStack_19c,fStack_194);
    if (__this_00 != (UIImage *)0x0) {
      iVar6 = *(int *)(iVar6 + 0x50);
      pfVar8 = (float *)(iVar6 + 0x124);
    }
    fVar3 = *pfVar8;
    fVar12 = pfVar8[1];
    fVar1 = pfVar8[2];
    fVar2 = pfVar8[3];
    uVar14 = *(undefined8 *)(iVar6 + 0x114);
    uVar16 = *(undefined8 *)(iVar6 + 0x11c);
    __this_00[1].m_Rect.m_YMin = (float)(int)uVar14;
    __this_00[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar14 >> 0x20);
    *(undefined8 *)&__this_00[1].m_Rect.m_Height = uVar16;
    __this_00[1].m_ClipRect.m_XMin = fVar3;
    __this_00[1].m_ClipRect.m_YMin = fVar12;
    __this_00[1].m_ClipRect.m_Width = fVar1;
    __this_00[1].m_ClipRect.m_Height = fVar2;
    pUVar9 = *(UINumericButton **)(iVar4 + 0x40);
    iVar4 = 0;
    if (pUVar9 != (UINumericButton *)0x0) {
      UVar15 = UIClickButton::get_Rect((UIClickButton *)&pvStack_1ac,pUVar9);
      UINumericButton::set_Rect(pUVar9,UVar15,pvStack_1ac);
      return;
    }
  }
  pUStack_19c = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  fStack_194 = (float)uVar13;
  iVar6 = func_0x00e899f0();
  UVar15.m_YMin = (float)extraout_var._0_4_;
  UVar15.m_Width = (float)extraout_var._4_4_;
  UVar15.m_Height = (float)extraout_var._8_4_;
  UVar15.m_XMin = extraout_s0_01;
  uStack_1b8 = 0x90297;
  uStack_1d0 = 0x141c700;
  pUStack_218 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_214 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_210 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1ec = (void *)0x0;
  pvStack_1fc = (void *)0x0;
  pvStack_20c = (void *)0x0;
  pvStack_21c = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x44);
  pvStack_208 = pUStack_218;
  pvStack_204 = pvStack_214;
  fStack_200 = fStack_210;
  pvStack_1f8 = pUStack_218;
  pvStack_1f4 = pvStack_214;
  fStack_1f0 = fStack_210;
  pvStack_1e8 = pUStack_218;
  pvStack_1e4 = pvStack_214;
  fStack_1e0 = fStack_210;
  uStack_1cc = uVar11;
  iStack_1c8 = iVar4;
  pUStack_1c4 = __this_00;
  puStack_1c0 = puVar10;
  pppuStack_1bc = &ppuStack_188;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 1;
    pUVar7->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar7,ui_02,frame_02,text,in_stack_fffffd9c);
    __this_00 = (UIImage *)0xc0a00000;
    if (*(UINumeric **)(iVar6 + 0x44) != (UINumeric *)0x0) {
      in_stack_fffffd9c = pUStack_1a8;
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x44),UVar15,in_stack_fffffe4c);
      __this_00 = pUStack_1a8;
      if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
        __this_00 = (UIImage *)(auStack_23c + 0x10);
        UVar15 = UIImage::get_Rect(__this_00,*(void **)(iVar6 + 0x44));
        pvStack_1ec = (void *)auStack_23c._16_4_;
        pvStack_1e8 = pvStack_228;
        pvStack_1e4 = pvStack_224;
        fStack_1e0 = fStack_220;
        UnityEngine.Rect::get_x(UVar15,&pvStack_1ec);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          __this_00 = (UIImage *)auStack_23c;
          UVar15 = UIImage::get_Rect(__this_00,*(void **)(iVar6 + 0x3c));
          pvStack_1fc = (void *)auStack_23c._0_4_;
          pvStack_1f8 = (void *)auStack_23c._4_4_;
          pvStack_1f4 = (void *)auStack_23c._8_4_;
          fStack_1f0 = (float)auStack_23c._12_4_;
          UnityEngine.Rect::get_x(UVar15,&pvStack_1fc);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                  CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
          *(int *)(iVar6 + 0x5c) = (int)uVar13;
          if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
            __this_00 = (UIImage *)(auStack_25c + 0x10);
            UVar15 = UIImage::get_Rect(__this_00,*(void **)(iVar6 + 0x44));
            pvStack_20c = (void *)auStack_25c._16_4_;
            pvStack_208 = pvStack_248;
            pvStack_204 = pvStack_244;
            fStack_200 = fStack_240;
            UnityEngine.Rect::get_y(UVar15,&pvStack_20c);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar15 = UIImage::get_Rect((UIImage *)auStack_25c,*(void **)(iVar6 + 0x3c));
              pvStack_21c = (void *)auStack_25c._0_4_;
              pUStack_218 = (UIImage *)auStack_25c._4_4_;
              pvStack_214 = (void *)auStack_25c._8_4_;
              fStack_210 = (float)auStack_25c._12_4_;
              UnityEngine.Rect::get_y(UVar15,&pvStack_21c);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                      CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
              *(int *)(iVar6 + 0x60) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_02;
  uStack_268 = 0x903a7;
  pvStack_2c8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_2c4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_29c = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  pvStack_2bc = (void *)0x0;
  pvStack_2cc = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar4 + 0x48);
  pvStack_2b8 = pvStack_2c8;
  pvStack_2b4 = pvStack_2c4;
  fStack_2b0 = fStack_2c0;
  pvStack_2a8 = pvStack_2c8;
  pvStack_2a4 = pvStack_2c4;
  fStack_2a0 = fStack_2c0;
  pvStack_298 = pvStack_2c8;
  pvStack_294 = pvStack_2c4;
  fStack_290 = fStack_2c0;
  ppvStack_284 = &pvStack_21c;
  ppvStack_280 = &pvStack_20c;
  ppvStack_27c = &pvStack_1fc;
  iStack_278 = iVar6;
  pUStack_274 = __this_00;
  ppvStack_270 = &pvStack_1ec;
  pppiStack_26c = (int ***)&pppuStack_1bc;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 2;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_03,frame_03,text_00,in_stack_fffffcec);
    __this_00 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar4 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffcec = (UIImage *)auStack_25c._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar4 + 0x48),value,in_stack_fffffd9c);
      __this_00 = (UIImage *)auStack_25c._4_4_;
      if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
        __this_00 = (UIImage *)(auStack_2ec + 0x10);
        UVar15 = UIImage::get_Rect(__this_00,*(void **)(iVar4 + 0x48));
        pvStack_29c = (void *)auStack_2ec._16_4_;
        pvStack_298 = pvStack_2d8;
        pvStack_294 = pvStack_2d4;
        fStack_290 = fStack_2d0;
        UnityEngine.Rect::get_x(UVar15,&pvStack_29c);
        if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
          __this_00 = (UIImage *)auStack_2ec;
          UVar15 = UIImage::get_Rect(__this_00,*(void **)(iVar4 + 0x3c));
          pvStack_2ac = (void *)auStack_2ec._0_4_;
          pvStack_2a8 = (void *)auStack_2ec._4_4_;
          pvStack_2a4 = (void *)auStack_2ec._8_4_;
          fStack_2a0 = (float)auStack_2ec._12_4_;
          UnityEngine.Rect::get_x(UVar15,&pvStack_2ac);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),
                                  CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
          *(int *)(iVar4 + 100) = (int)uVar13;
          if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
            __this_00 = (UIImage *)(auStack_30c + 0x10);
            UVar15 = UIImage::get_Rect(__this_00,*(void **)(iVar4 + 0x48));
            pvStack_2bc = (void *)auStack_30c._16_4_;
            pvStack_2b8 = pvStack_2f8;
            pvStack_2b4 = pvStack_2f4;
            fStack_2b0 = fStack_2f0;
            UnityEngine.Rect::get_y(UVar15,&pvStack_2bc);
            if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
              UVar15 = UIImage::get_Rect((UIImage *)auStack_30c,*(void **)(iVar4 + 0x3c));
              pvStack_2cc = (void *)auStack_30c._0_4_;
              pvStack_2c8 = (void *)auStack_30c._4_4_;
              pvStack_2c4 = (void *)auStack_30c._8_4_;
              fStack_2c0 = (float)auStack_30c._12_4_;
              UnityEngine.Rect::get_y(UVar15,&pvStack_2cc);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),
                                      CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
              *(int *)(iVar4 + 0x68) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_03;
  uStack_318 = 0x904b5;
  pvStack_378 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_374 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_370 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_34c = (void *)0x0;
  pvStack_35c = (void *)0x0;
  pvStack_36c = (void *)0x0;
  pvStack_37c = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x4c);
  pvStack_368 = pvStack_378;
  pvStack_364 = pvStack_374;
  fStack_360 = fStack_370;
  pvStack_358 = pvStack_378;
  pvStack_354 = pvStack_374;
  fStack_350 = fStack_370;
  pvStack_348 = pvStack_378;
  pvStack_344 = pvStack_374;
  fStack_340 = fStack_370;
  ppvStack_334 = &pvStack_2cc;
  ppvStack_330 = &pvStack_2bc;
  ppvStack_32c = &pvStack_2ac;
  iStack_328 = iVar4;
  pUStack_324 = __this_00;
  ppvStack_320 = &pvStack_29c;
  ppppuStack_31c = &pppiStack_26c;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 0;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_04,frame_04,text_01,in_stack_fffffc3c);
    if (*(UINumeric **)(iVar6 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x4c),value_00,in_stack_fffffcec);
      if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
        UVar15 = UIImage::get_Rect((UIImage *)(auStack_39c + 0x10),*(void **)(iVar6 + 0x4c));
        pvStack_34c = (void *)auStack_39c._16_4_;
        pvStack_348 = pvStack_388;
        pvStack_344 = pvStack_384;
        fStack_340 = fStack_380;
        UnityEngine.Rect::get_x(UVar15,&pvStack_34c);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          UVar15 = UIImage::get_Rect((UIImage *)auStack_39c,*(void **)(iVar6 + 0x3c));
          pvStack_35c = (void *)auStack_39c._0_4_;
          pvStack_358 = (void *)auStack_39c._4_4_;
          pvStack_354 = (void *)auStack_39c._8_4_;
          fStack_350 = (float)auStack_39c._12_4_;
          UnityEngine.Rect::get_x(UVar15,&pvStack_35c);
          uVar13 = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),
                                  CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
          *(int *)(iVar6 + 0x6c) = (int)uVar13;
          if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
            UVar15 = UIImage::get_Rect((UIImage *)(auStack_3bc + 0x10),*(void **)(iVar6 + 0x4c));
            pvStack_36c = (void *)auStack_3bc._16_4_;
            pvStack_368 = pvStack_3a8;
            pvStack_364 = pvStack_3a4;
            fStack_360 = fStack_3a0;
            UnityEngine.Rect::get_y(UVar15,&pvStack_36c);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar15 = UIImage::get_Rect((UIImage *)auStack_3bc,*(void **)(iVar6 + 0x3c));
              pvStack_37c = (void *)auStack_3bc._0_4_;
              pvStack_378 = (void *)auStack_3bc._4_4_;
              pvStack_374 = (void *)auStack_3bc._8_4_;
              fStack_370 = (float)auStack_3bc._12_4_;
              UnityEngine.Rect::get_y(UVar15,&pvStack_37c);
              uVar13 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                                      CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
              *(int *)(iVar6 + 0x70) = (int)uVar13;
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (*(UIControl **)(iVar4 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar4 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar4 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar4 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar4 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar4 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar4 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar4 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar4 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar4 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar4 + 0x50),parent,(void *)0x0);
              *(void **)(iVar4 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_04;
  if (*(UIControlVisible **)(iVar4 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar4 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar4 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar4 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar4 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar4 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__ResetBuyBtn (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x8c090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetBuyBtn
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  UINumeric *pUVar7;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  UIImage *ui_00;
  float *pfVar8;
  float *extraout_r1;
  UnitUI *ui_01;
  UnitUI *ui_02;
  UnitUI *ui_03;
  void *parent;
  void *method_00;
  undefined *frame_00;
  int frame_01;
  int frame_02;
  int frame_03;
  System_String *numeric;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UINumericButton *__this_00;
  UIImage *__this_01;
  undefined *puVar9;
  undefined4 unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar10;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar11;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar13;
  void *in_stack_fffffcfc;
  undefined1 auStack_2fc [20];
  void *pvStack_2e8;
  void *pvStack_2e4;
  float fStack_2e0;
  undefined1 auStack_2dc [20];
  void *pvStack_2c8;
  void *pvStack_2c4;
  float fStack_2c0;
  void *pvStack_2bc;
  void *pvStack_2b8;
  void *pvStack_2b4;
  float fStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  float fStack_2a0;
  void *pvStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  float fStack_290;
  void *pvStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  float fStack_280;
  void **ppvStack_274;
  void **ppvStack_270;
  void **ppvStack_26c;
  int iStack_268;
  UIImage *pUStack_264;
  void **ppvStack_260;
  float ***pppfStack_25c;
  undefined4 uStack_258;
  UIImage *in_stack_fffffdac;
  undefined1 auStack_24c [20];
  void *pvStack_238;
  void *pvStack_234;
  float fStack_230;
  undefined1 auStack_22c [20];
  void *pvStack_218;
  void *pvStack_214;
  float fStack_210;
  void *pvStack_20c;
  void *pvStack_208;
  void *pvStack_204;
  float fStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  float fStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  void *pvStack_1e4;
  float fStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  float fStack_1d0;
  void **ppvStack_1c4;
  void **ppvStack_1c0;
  void **ppvStack_1bc;
  int iStack_1b8;
  UIImage *pUStack_1b4;
  void **ppvStack_1b0;
  undefined1 ***pppuStack_1ac;
  undefined4 uStack_1a8;
  UIImage *in_stack_fffffe5c;
  undefined1 auStack_19c [20];
  void *pvStack_188;
  void *pvStack_184;
  float fStack_180;
  undefined1 auStack_17c [20];
  void *pvStack_168;
  void *pvStack_164;
  float fStack_160;
  void *pvStack_15c;
  UIImage *pUStack_158;
  void *pvStack_154;
  float fStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  float fStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  float fStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  float fStack_120;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  UIImage *pUStack_104;
  undefined *puStack_100;
  undefined1 **ppuStack_fc;
  undefined4 uStack_f8;
  void *in_stack_ffffff0c;
  void *pvStack_ec;
  UIImage *pUStack_e8;
  UnitUI *pUStack_dc;
  void **ppvStack_d8;
  UISliderIAP_UIIAPIcon *pUStack_d4;
  UINumericButton *pUStack_d0;
  void **ppvStack_cc;
  undefined1 *puStack_c8;
  float fStack_c4;
  undefined1 auStack_b8 [20];
  void *pvStack_a4;
  void *pvStack_a0;
  UISpriteX *pUStack_9c;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  UISpriteX *pUStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  UISpriteX *pUStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  auStack_78._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_78._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_78._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_58 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  auStack_78._16_4_ = 0.0;
  pvStack_54 = (void *)auStack_78._20_4_;
  pvStack_50 = (void *)auStack_78._24_4_;
  pUStack_4c = (UISpriteX *)auStack_78._28_4_;
  pvStack_44 = (void *)auStack_78._20_4_;
  pvStack_40 = (void *)auStack_78._24_4_;
  pUStack_3c = (UISpriteX *)auStack_78._28_4_;
  pvStack_34 = (void *)auStack_78._20_4_;
  pvStack_30 = (void *)auStack_78._24_4_;
  uStack_2c = (UISpriteX *)auStack_78._28_4_;
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    unaff_r11 = 0;
    UIButtonBase::SetTexture((UIButtonBase *)__this->m_buyBtn,0,ui,frame,normalModule,(void *)0x0);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UIButtonBase::SetTexture
                ((UIButtonBase *)__this->m_buyBtn,1,ui,frame,pressedModule,(void *)0x0);
      frame = (int)__this->m_buyBtn;
      if ((UINumericButton *)frame != (UINumericButton *)0x0) {
        UVar12 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_78,frame,(void *)0x0);
        UINumericButton::set_Rect((UINumericButton *)frame,UVar12,(void *)auStack_78._0_4_);
        if (__this->m_buyBtn != (UINumericButton *)0x0) {
          frame = (int)(auStack_98 + 0x10);
          UVar12 = UIClickButton::get_Rect((UIClickButton *)frame,__this->m_buyBtn);
          pvStack_38 = (void *)auStack_98._16_4_;
          pvStack_34 = (void *)auStack_98._20_4_;
          pvStack_30 = (void *)auStack_98._24_4_;
          uStack_2c = (UISpriteX *)auStack_98._28_4_;
          UnityEngine.Rect::get_x(UVar12,&pvStack_38);
          if (__this->m_background != (UIImage *)0x0) {
            frame = (int)auStack_98;
            UVar12 = UIImage::get_Rect((UIImage *)frame,__this->m_background);
            pvStack_48 = (void *)auStack_98._0_4_;
            pvStack_44 = (void *)auStack_98._4_4_;
            pvStack_40 = (void *)auStack_98._8_4_;
            pUStack_3c = (UISpriteX *)auStack_98._12_4_;
            UnityEngine.Rect::get_x(UVar12,&pvStack_48);
            uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                    CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            (__this->m_buyBtnOffset).x = (float)uVar11;
            if (__this->m_buyBtn != (UINumericButton *)0x0) {
              frame = (int)(auStack_b8 + 0x10);
              UVar12 = UIClickButton::get_Rect((UIClickButton *)frame,__this->m_buyBtn);
              pvStack_58 = (void *)auStack_b8._16_4_;
              pvStack_54 = pvStack_a4;
              pvStack_50 = pvStack_a0;
              pUStack_4c = pUStack_9c;
              UnityEngine.Rect::get_y(UVar12,&pvStack_58);
              if (__this->m_background != (UIImage *)0x0) {
                UVar12 = UIImage::get_Rect((UIImage *)auStack_b8,__this->m_background);
                auStack_78._16_4_ = auStack_b8._0_4_;
                auStack_78._20_4_ = auStack_b8._4_4_;
                auStack_78._24_4_ = auStack_b8._8_4_;
                auStack_78._28_4_ = auStack_b8._12_4_;
                UnityEngine.Rect::get_y(UVar12,auStack_78 + 0x10);
                uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                        CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
                (__this->m_buyBtnOffset).y = (float)uVar11;
                return;
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  fStack_c4 = 8.27157e-40;
  fVar10 = extraout_s0;
  pUStack_dc = ui;
  ppvStack_d8 = &pvStack_48;
  pUStack_d4 = __this;
  pUStack_d0 = (UINumericButton *)frame;
  ppvStack_cc = &pvStack_38;
  puStack_c8 = auStack_78 + 0x70;
  if (cRam0141c700 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141c700 = '\x01';
    fVar10 = extraout_s0_00;
  }
  __this_01 = ui_00;
  puVar9 = frame_00;
  if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
    in_stack_ffffff0c = (void *)0xc0a00000;
    UINumericButton::SetNumeric
              (*(UINumericButton **)(iVar4 + 0x40),(UnitUI *)ui_00,(int)frame_00,numeric,fVar10,
               (void *)0xc0a00000);
    puVar9 = PTR_DAT_0127ccd8;
    __this_01 = *(UIImage **)(iVar4 + 0x40);
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    pfVar8 = (float *)(uint)*(byte *)(iVar6 + 0xad);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (pfVar8 = *(float **)(iVar6 + 0x60), pfVar8 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar9;
      pfVar8 = extraout_r1;
    }
    if (__this_01 != (UIImage *)0x0) {
      iVar6 = *(int *)(iVar6 + 0x50);
      pfVar8 = (float *)(iVar6 + 0x124);
    }
    fVar10 = *pfVar8;
    fVar1 = pfVar8[1];
    fVar2 = pfVar8[2];
    fVar3 = pfVar8[3];
    uVar11 = *(undefined8 *)(iVar6 + 0x114);
    uVar13 = *(undefined8 *)(iVar6 + 0x11c);
    __this_01[1].m_Rect.m_YMin = (float)(int)uVar11;
    __this_01[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar11 >> 0x20);
    *(undefined8 *)&__this_01[1].m_Rect.m_Height = uVar13;
    __this_01[1].m_ClipRect.m_XMin = fVar10;
    __this_01[1].m_ClipRect.m_YMin = fVar1;
    __this_01[1].m_ClipRect.m_Width = fVar2;
    __this_01[1].m_ClipRect.m_Height = fVar3;
    __this_00 = *(UINumericButton **)(iVar4 + 0x40);
    iVar4 = 0;
    if (__this_00 != (UINumericButton *)0x0) {
      UVar12 = UIClickButton::get_Rect((UIClickButton *)&pvStack_ec,__this_00);
      UINumericButton::set_Rect(__this_00,UVar12,pvStack_ec);
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  UVar12.m_YMin = (float)extraout_var._0_4_;
  UVar12.m_Width = (float)extraout_var._4_4_;
  UVar12.m_Height = (float)extraout_var._8_4_;
  UVar12.m_XMin = extraout_s0_01;
  uStack_f8 = 0x90297;
  uStack_110 = 0x141c700;
  pUStack_158 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_154 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_150 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_12c = (void *)0x0;
  pvStack_13c = (void *)0x0;
  pvStack_14c = (void *)0x0;
  pvStack_15c = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x44);
  pvStack_148 = pUStack_158;
  pvStack_144 = pvStack_154;
  fStack_140 = fStack_150;
  pvStack_138 = pUStack_158;
  pvStack_134 = pvStack_154;
  fStack_130 = fStack_150;
  pvStack_128 = pUStack_158;
  pvStack_124 = pvStack_154;
  fStack_120 = fStack_150;
  uStack_10c = unaff_r11;
  iStack_108 = iVar4;
  pUStack_104 = __this_01;
  puStack_100 = puVar9;
  ppuStack_fc = &puStack_c8;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 1;
    pUVar7->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar7,ui_01,frame_01,text,in_stack_fffffe5c);
    __this_01 = (UIImage *)0xc0a00000;
    if (*(UINumeric **)(iVar6 + 0x44) != (UINumeric *)0x0) {
      in_stack_fffffe5c = pUStack_e8;
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x44),UVar12,in_stack_ffffff0c);
      __this_01 = pUStack_e8;
      if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
        __this_01 = (UIImage *)(auStack_17c + 0x10);
        UVar12 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x44));
        pvStack_12c = (void *)auStack_17c._16_4_;
        pvStack_128 = pvStack_168;
        pvStack_124 = pvStack_164;
        fStack_120 = fStack_160;
        UnityEngine.Rect::get_x(UVar12,&pvStack_12c);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          __this_01 = (UIImage *)auStack_17c;
          UVar12 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x3c));
          pvStack_13c = (void *)auStack_17c._0_4_;
          pvStack_138 = (void *)auStack_17c._4_4_;
          pvStack_134 = (void *)auStack_17c._8_4_;
          fStack_130 = (float)auStack_17c._12_4_;
          UnityEngine.Rect::get_x(UVar12,&pvStack_13c);
          uVar11 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                  CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar6 + 0x5c) = (int)uVar11;
          if (*(void **)(iVar6 + 0x44) != (void *)0x0) {
            __this_01 = (UIImage *)(auStack_19c + 0x10);
            UVar12 = UIImage::get_Rect(__this_01,*(void **)(iVar6 + 0x44));
            pvStack_14c = (void *)auStack_19c._16_4_;
            pvStack_148 = pvStack_188;
            pvStack_144 = pvStack_184;
            fStack_140 = fStack_180;
            UnityEngine.Rect::get_y(UVar12,&pvStack_14c);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar12 = UIImage::get_Rect((UIImage *)auStack_19c,*(void **)(iVar6 + 0x3c));
              pvStack_15c = (void *)auStack_19c._0_4_;
              pUStack_158 = (UIImage *)auStack_19c._4_4_;
              pvStack_154 = (void *)auStack_19c._8_4_;
              fStack_150 = (float)auStack_19c._12_4_;
              UnityEngine.Rect::get_y(UVar12,&pvStack_15c);
              uVar11 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                      CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar6 + 0x60) = (int)uVar11;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_02;
  uStack_1a8 = 0x903a7;
  pvStack_208 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_204 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_200 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1dc = (void *)0x0;
  pvStack_1ec = (void *)0x0;
  pvStack_1fc = (void *)0x0;
  pvStack_20c = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar4 + 0x48);
  pvStack_1f8 = pvStack_208;
  pvStack_1f4 = pvStack_204;
  fStack_1f0 = fStack_200;
  pvStack_1e8 = pvStack_208;
  pvStack_1e4 = pvStack_204;
  fStack_1e0 = fStack_200;
  pvStack_1d8 = pvStack_208;
  pvStack_1d4 = pvStack_204;
  fStack_1d0 = fStack_200;
  ppvStack_1c4 = &pvStack_15c;
  ppvStack_1c0 = &pvStack_14c;
  ppvStack_1bc = &pvStack_13c;
  iStack_1b8 = iVar6;
  pUStack_1b4 = __this_01;
  ppvStack_1b0 = &pvStack_12c;
  pppuStack_1ac = &ppuStack_fc;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 2;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_02,frame_02,text_00,in_stack_fffffdac);
    __this_01 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar4 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffdac = (UIImage *)auStack_19c._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar4 + 0x48),value,in_stack_fffffe5c);
      __this_01 = (UIImage *)auStack_19c._4_4_;
      if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
        __this_01 = (UIImage *)(auStack_22c + 0x10);
        UVar12 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x48));
        pvStack_1dc = (void *)auStack_22c._16_4_;
        pvStack_1d8 = pvStack_218;
        pvStack_1d4 = pvStack_214;
        fStack_1d0 = fStack_210;
        UnityEngine.Rect::get_x(UVar12,&pvStack_1dc);
        if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
          __this_01 = (UIImage *)auStack_22c;
          UVar12 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x3c));
          pvStack_1ec = (void *)auStack_22c._0_4_;
          pvStack_1e8 = (void *)auStack_22c._4_4_;
          pvStack_1e4 = (void *)auStack_22c._8_4_;
          fStack_1e0 = (float)auStack_22c._12_4_;
          UnityEngine.Rect::get_x(UVar12,&pvStack_1ec);
          uVar11 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                  CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
          *(int *)(iVar4 + 100) = (int)uVar11;
          if (*(void **)(iVar4 + 0x48) != (void *)0x0) {
            __this_01 = (UIImage *)(auStack_24c + 0x10);
            UVar12 = UIImage::get_Rect(__this_01,*(void **)(iVar4 + 0x48));
            pvStack_1fc = (void *)auStack_24c._16_4_;
            pvStack_1f8 = pvStack_238;
            pvStack_1f4 = pvStack_234;
            fStack_1f0 = fStack_230;
            UnityEngine.Rect::get_y(UVar12,&pvStack_1fc);
            if (*(void **)(iVar4 + 0x3c) != (void *)0x0) {
              UVar12 = UIImage::get_Rect((UIImage *)auStack_24c,*(void **)(iVar4 + 0x3c));
              pvStack_20c = (void *)auStack_24c._0_4_;
              pvStack_208 = (void *)auStack_24c._4_4_;
              pvStack_204 = (void *)auStack_24c._8_4_;
              fStack_200 = (float)auStack_24c._12_4_;
              UnityEngine.Rect::get_y(UVar12,&pvStack_20c);
              uVar11 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                      CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
              *(int *)(iVar4 + 0x68) = (int)uVar11;
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_03;
  uStack_258 = 0x904b5;
  pvStack_2b8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_2b4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2b0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_28c = (void *)0x0;
  pvStack_29c = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  pvStack_2bc = (void *)0x0;
  pUVar7 = *(UINumeric **)(iVar6 + 0x4c);
  pvStack_2a8 = pvStack_2b8;
  pvStack_2a4 = pvStack_2b4;
  fStack_2a0 = fStack_2b0;
  pvStack_298 = pvStack_2b8;
  pvStack_294 = pvStack_2b4;
  fStack_290 = fStack_2b0;
  pvStack_288 = pvStack_2b8;
  pvStack_284 = pvStack_2b4;
  fStack_280 = fStack_2b0;
  ppvStack_274 = &pvStack_20c;
  ppvStack_270 = &pvStack_1fc;
  ppvStack_26c = &pvStack_1ec;
  iStack_268 = iVar4;
  pUStack_264 = __this_01;
  ppvStack_260 = &pvStack_1dc;
  pppfStack_25c = (float ***)&pppuStack_1ac;
  if (pUVar7 != (UINumeric *)0x0) {
    pUVar7->m_AlignStyle = 0;
    pUVar7->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar7,ui_03,frame_03,text_01,in_stack_fffffcfc);
    if (*(UINumeric **)(iVar6 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar6 + 0x4c),value_00,in_stack_fffffdac);
      if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
        UVar12 = UIImage::get_Rect((UIImage *)(auStack_2dc + 0x10),*(void **)(iVar6 + 0x4c));
        pvStack_28c = (void *)auStack_2dc._16_4_;
        pvStack_288 = pvStack_2c8;
        pvStack_284 = pvStack_2c4;
        fStack_280 = fStack_2c0;
        UnityEngine.Rect::get_x(UVar12,&pvStack_28c);
        if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
          UVar12 = UIImage::get_Rect((UIImage *)auStack_2dc,*(void **)(iVar6 + 0x3c));
          pvStack_29c = (void *)auStack_2dc._0_4_;
          pvStack_298 = (void *)auStack_2dc._4_4_;
          pvStack_294 = (void *)auStack_2dc._8_4_;
          fStack_290 = (float)auStack_2dc._12_4_;
          UnityEngine.Rect::get_x(UVar12,&pvStack_29c);
          uVar11 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),
                                  CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
          *(int *)(iVar6 + 0x6c) = (int)uVar11;
          if (*(void **)(iVar6 + 0x4c) != (void *)0x0) {
            UVar12 = UIImage::get_Rect((UIImage *)(auStack_2fc + 0x10),*(void **)(iVar6 + 0x4c));
            pvStack_2ac = (void *)auStack_2fc._16_4_;
            pvStack_2a8 = pvStack_2e8;
            pvStack_2a4 = pvStack_2e4;
            fStack_2a0 = fStack_2e0;
            UnityEngine.Rect::get_y(UVar12,&pvStack_2ac);
            if (*(void **)(iVar6 + 0x3c) != (void *)0x0) {
              UVar12 = UIImage::get_Rect((UIImage *)auStack_2fc,*(void **)(iVar6 + 0x3c));
              pvStack_2bc = (void *)auStack_2fc._0_4_;
              pvStack_2b8 = (void *)auStack_2fc._4_4_;
              pvStack_2b4 = (void *)auStack_2fc._8_4_;
              fStack_2b0 = (float)auStack_2fc._12_4_;
              UnityEngine.Rect::get_y(UVar12,&pvStack_2bc);
              uVar11 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),
                                      CONCAT44(extraout_r0_14,extraout_r0_14),2,0x20);
              *(int *)(iVar6 + 0x70) = (int)uVar11;
              return;
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar11 >> 0x20);
  iVar4 = (int)uVar11;
  if (*(UIControl **)(iVar4 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar4 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar4 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar4 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar4 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar4 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar4 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar4 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar4 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar4 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar4 + 0x50),parent,(void *)0x0);
              *(void **)(iVar4 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_04;
  if (*(UIControlVisible **)(iVar4 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar4 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar4 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar4 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar4 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar4 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar4 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar4 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__SetBuyBtnText (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* price, const MethodInfo* method);
// RVA 0x8c1c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBuyBtnText
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *price,void *method
               )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  UINumeric *pUVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar9;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  float *pfVar10;
  float *extraout_r1;
  UnitUI *ui_00;
  UnitUI *ui_01;
  UnitUI *ui_02;
  void *parent;
  void *method_00;
  int frame_00;
  int frame_01;
  int frame_02;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UINumericButton *__this_00;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Rect UVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar12;
  undefined8 uVar13;
  void *in_stack_fffffdbc;
  undefined1 auStack_23c [20];
  void *pvStack_228;
  void *pvStack_224;
  float fStack_220;
  undefined1 auStack_21c [20];
  void *pvStack_208;
  void *pvStack_204;
  float fStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  float fStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  void *pvStack_1e4;
  float fStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  float fStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  float fStack_1c0;
  void **ppvStack_1b4;
  void **ppvStack_1b0;
  void **ppvStack_1ac;
  int iStack_1a8;
  UINumericButton *pUStack_1a4;
  void **ppvStack_1a0;
  undefined1 ***pppuStack_19c;
  undefined4 uStack_198;
  UINumericButton *in_stack_fffffe6c;
  undefined1 auStack_18c [20];
  void *pvStack_178;
  void *pvStack_174;
  UISpriteX *pUStack_170;
  undefined1 auStack_16c [20];
  void *pvStack_158;
  void *pvStack_154;
  UISpriteX *pUStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  UISpriteX *pUStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  UISpriteX *pUStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  UISpriteX *pUStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  UISpriteX *pUStack_110;
  void **ppvStack_104;
  void **ppvStack_100;
  void **ppvStack_fc;
  int iStack_f8;
  UINumericButton *pUStack_f4;
  void **ppvStack_f0;
  undefined1 **ppuStack_ec;
  undefined4 uStack_e8;
  UINumericButton *in_stack_ffffff1c;
  undefined1 auStack_dc [20];
  void *pvStack_c8;
  void *pvStack_c4;
  UISpriteX *pUStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  UISpriteX *pUStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  UISpriteX *pUStack_a0;
  void *pvStack_9c;
  UINumericButton *pUStack_98;
  void *pvStack_94;
  UISpriteX *pUStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  UISpriteX *pUStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  UISpriteX *pUStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  UISpriteX *pUStack_60;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  void *in_stack_ffffffcc;
  void *pvStack_2c;
  UINumericButton *pUStack_28;
  undefined1 auStack_24 [8];
  
  if (cRam0141c700 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141c700 = '\x01';
    in_s0 = extraout_s0;
  }
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    in_stack_ffffffcc = (void *)0xc0a00000;
    UINumericButton::SetNumeric(__this->m_buyBtn,ui,frame,price,in_s0,(void *)0xc0a00000);
    puVar5 = PTR_DAT_0127ccd8;
    ui = (UnitUI *)__this->m_buyBtn;
    iVar7 = *(int *)PTR_DAT_0127ccd8;
    pfVar10 = (float *)(uint)*(byte *)(iVar7 + 0xad);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (pfVar10 = *(float **)(iVar7 + 0x60), pfVar10 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar5;
      pfVar10 = extraout_r1;
    }
    if ((UINumericButton *)ui != (UINumericButton *)0x0) {
      iVar7 = *(int *)(iVar7 + 0x50);
      pfVar10 = (float *)(iVar7 + 0x124);
    }
    fVar1 = *pfVar10;
    fVar2 = pfVar10[1];
    fVar3 = pfVar10[2];
    fVar4 = pfVar10[3];
    uVar12 = *(undefined8 *)(iVar7 + 0x114);
    uVar13 = *(undefined8 *)(iVar7 + 0x11c);
    (((UINumericButton *)ui)->m_NormalColor).r = (float)(int)uVar12;
    (((UINumericButton *)ui)->m_NormalColor).g = (float)(int)((ulonglong)uVar12 >> 0x20);
    (((UINumericButton *)ui)->m_NormalColor).b = (float)(int)uVar13;
    (((UINumericButton *)ui)->m_NormalColor).a = (float)(int)((ulonglong)uVar13 >> 0x20);
    (((UINumericButton *)ui)->m_PressedColor).r = fVar1;
    (((UINumericButton *)ui)->m_PressedColor).g = fVar2;
    (((UINumericButton *)ui)->m_PressedColor).b = fVar3;
    (((UINumericButton *)ui)->m_PressedColor).a = fVar4;
    __this_00 = __this->m_buyBtn;
    if (__this_00 != (UINumericButton *)0x0) {
      UVar11 = UIClickButton::get_Rect((UIClickButton *)&pvStack_2c,__this_00);
      UINumericButton::set_Rect(__this_00,UVar11,pvStack_2c);
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  UVar11.m_YMin = (float)extraout_var._0_4_;
  UVar11.m_Width = (float)extraout_var._4_4_;
  UVar11.m_Height = (float)extraout_var._8_4_;
  UVar11.m_XMin = extraout_s0_00;
  uStack_38 = 0x90297;
  pUStack_98 = *(UINumericButton **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_94 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_90 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_6c = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pvStack_8c = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar7 + 0x44);
  pvStack_88 = pUStack_98;
  pvStack_84 = pvStack_94;
  pUStack_80 = pUStack_90;
  pvStack_78 = pUStack_98;
  pvStack_74 = pvStack_94;
  pUStack_70 = pUStack_90;
  pvStack_68 = pUStack_98;
  pvStack_64 = pvStack_94;
  pUStack_60 = pUStack_90;
  puStack_3c = auStack_24 + 0x1c;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 1;
    pUVar8->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar8,ui_00,frame_00,text,in_stack_ffffff1c);
    ui = (UnitUI *)(UINumericButton *)0xc0a00000;
    if (*(UINumeric **)(iVar7 + 0x44) != (UINumeric *)0x0) {
      in_stack_ffffff1c = pUStack_28;
      UINumeric::set_Rect(*(UINumeric **)(iVar7 + 0x44),UVar11,in_stack_ffffffcc);
      ui = (UnitUI *)pUStack_28;
      if (*(void **)(iVar7 + 0x44) != (void *)0x0) {
        ui = (UnitUI *)&pvStack_ac;
        UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar7 + 0x44));
        pvStack_6c = pvStack_ac;
        pvStack_68 = pvStack_a8;
        pvStack_64 = pvStack_a4;
        pUStack_60 = pUStack_a0;
        UnityEngine.Rect::get_x(UVar11,&pvStack_6c);
        if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
          ui = (UnitUI *)&pvStack_bc;
          UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar7 + 0x3c));
          pvStack_7c = pvStack_bc;
          pvStack_78 = pvStack_b8;
          pvStack_74 = pvStack_b4;
          pUStack_70 = pUStack_b0;
          UnityEngine.Rect::get_x(UVar11,&pvStack_7c);
          uVar12 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                  CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          *(int *)(iVar7 + 0x5c) = (int)uVar12;
          if (*(void **)(iVar7 + 0x44) != (void *)0x0) {
            ui = (UnitUI *)(auStack_dc + 0x10);
            UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar7 + 0x44));
            pvStack_8c = (void *)auStack_dc._16_4_;
            pvStack_88 = pvStack_c8;
            pvStack_84 = pvStack_c4;
            pUStack_80 = pUStack_c0;
            UnityEngine.Rect::get_y(UVar11,&pvStack_8c);
            if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
              UVar11 = UIImage::get_Rect((UIImage *)auStack_dc,*(void **)(iVar7 + 0x3c));
              pvStack_9c = (void *)auStack_dc._0_4_;
              pUStack_98 = (UINumericButton *)auStack_dc._4_4_;
              pvStack_94 = (void *)auStack_dc._8_4_;
              pUStack_90 = (UISpriteX *)auStack_dc._12_4_;
              UnityEngine.Rect::get_y(UVar11,&pvStack_9c);
              uVar12 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              *(int *)(iVar7 + 0x60) = (int)uVar12;
              return;
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_01;
  uStack_e8 = 0x903a7;
  pvStack_148 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_144 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_140 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_11c = (void *)0x0;
  pvStack_12c = (void *)0x0;
  pvStack_13c = (void *)0x0;
  pvStack_14c = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar9 + 0x48);
  pvStack_138 = pvStack_148;
  pvStack_134 = pvStack_144;
  pUStack_130 = pUStack_140;
  pvStack_128 = pvStack_148;
  pvStack_124 = pvStack_144;
  pUStack_120 = pUStack_140;
  pvStack_118 = pvStack_148;
  pvStack_114 = pvStack_144;
  pUStack_110 = pUStack_140;
  ppvStack_104 = &pvStack_9c;
  ppvStack_100 = &pvStack_8c;
  ppvStack_fc = &pvStack_7c;
  iStack_f8 = iVar7;
  pUStack_f4 = (UINumericButton *)ui;
  ppvStack_f0 = &pvStack_6c;
  ppuStack_ec = &puStack_3c;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 2;
    pUVar8->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar8,ui_01,frame_01,text_00,in_stack_fffffe6c);
    ui = (UnitUI *)(UINumericButton *)0x3f800000;
    if (*(UINumeric **)(iVar9 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffe6c = (UINumericButton *)auStack_dc._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar9 + 0x48),value,in_stack_ffffff1c);
      ui = (UnitUI *)auStack_dc._4_4_;
      if (*(void **)(iVar9 + 0x48) != (void *)0x0) {
        ui = (UnitUI *)(auStack_16c + 0x10);
        UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar9 + 0x48));
        pvStack_11c = (void *)auStack_16c._16_4_;
        pvStack_118 = pvStack_158;
        pvStack_114 = pvStack_154;
        pUStack_110 = pUStack_150;
        UnityEngine.Rect::get_x(UVar11,&pvStack_11c);
        if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
          ui = (UnitUI *)auStack_16c;
          UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar9 + 0x3c));
          pvStack_12c = (void *)auStack_16c._0_4_;
          pvStack_128 = (void *)auStack_16c._4_4_;
          pvStack_124 = (void *)auStack_16c._8_4_;
          pUStack_120 = (UISpriteX *)auStack_16c._12_4_;
          UnityEngine.Rect::get_x(UVar11,&pvStack_12c);
          uVar12 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                  CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar9 + 100) = (int)uVar12;
          if (*(void **)(iVar9 + 0x48) != (void *)0x0) {
            ui = (UnitUI *)(auStack_18c + 0x10);
            UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar9 + 0x48));
            pvStack_13c = (void *)auStack_18c._16_4_;
            pvStack_138 = pvStack_178;
            pvStack_134 = pvStack_174;
            pUStack_130 = pUStack_170;
            UnityEngine.Rect::get_y(UVar11,&pvStack_13c);
            if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
              UVar11 = UIImage::get_Rect((UIImage *)auStack_18c,*(void **)(iVar9 + 0x3c));
              pvStack_14c = (void *)auStack_18c._0_4_;
              pvStack_148 = (void *)auStack_18c._4_4_;
              pvStack_144 = (void *)auStack_18c._8_4_;
              pUStack_140 = (UISpriteX *)auStack_18c._12_4_;
              UnityEngine.Rect::get_y(UVar11,&pvStack_14c);
              uVar12 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                      CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar9 + 0x68) = (int)uVar12;
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_02;
  uStack_198 = 0x904b5;
  pvStack_1f8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1f4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1cc = (void *)0x0;
  pvStack_1dc = (void *)0x0;
  pvStack_1ec = (void *)0x0;
  pvStack_1fc = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar7 + 0x4c);
  pvStack_1e8 = pvStack_1f8;
  pvStack_1e4 = pvStack_1f4;
  fStack_1e0 = fStack_1f0;
  pvStack_1d8 = pvStack_1f8;
  pvStack_1d4 = pvStack_1f4;
  fStack_1d0 = fStack_1f0;
  pvStack_1c8 = pvStack_1f8;
  pvStack_1c4 = pvStack_1f4;
  fStack_1c0 = fStack_1f0;
  ppvStack_1b4 = &pvStack_14c;
  ppvStack_1b0 = &pvStack_13c;
  ppvStack_1ac = &pvStack_12c;
  iStack_1a8 = iVar9;
  pUStack_1a4 = (UINumericButton *)ui;
  ppvStack_1a0 = &pvStack_11c;
  pppuStack_19c = &ppuStack_ec;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 0;
    pUVar8->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar8,ui_02,frame_02,text_01,in_stack_fffffdbc);
    if (*(UINumeric **)(iVar7 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar7 + 0x4c),value_00,in_stack_fffffe6c);
      if (*(void **)(iVar7 + 0x4c) != (void *)0x0) {
        UVar11 = UIImage::get_Rect((UIImage *)(auStack_21c + 0x10),*(void **)(iVar7 + 0x4c));
        pvStack_1cc = (void *)auStack_21c._16_4_;
        pvStack_1c8 = pvStack_208;
        pvStack_1c4 = pvStack_204;
        fStack_1c0 = fStack_200;
        UnityEngine.Rect::get_x(UVar11,&pvStack_1cc);
        if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
          UVar11 = UIImage::get_Rect((UIImage *)auStack_21c,*(void **)(iVar7 + 0x3c));
          pvStack_1dc = (void *)auStack_21c._0_4_;
          pvStack_1d8 = (void *)auStack_21c._4_4_;
          pvStack_1d4 = (void *)auStack_21c._8_4_;
          fStack_1d0 = (float)auStack_21c._12_4_;
          UnityEngine.Rect::get_x(UVar11,&pvStack_1dc);
          uVar12 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                  CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
          *(int *)(iVar7 + 0x6c) = (int)uVar12;
          if (*(void **)(iVar7 + 0x4c) != (void *)0x0) {
            UVar11 = UIImage::get_Rect((UIImage *)(auStack_23c + 0x10),*(void **)(iVar7 + 0x4c));
            pvStack_1ec = (void *)auStack_23c._16_4_;
            pvStack_1e8 = pvStack_228;
            pvStack_1e4 = pvStack_224;
            fStack_1e0 = fStack_220;
            UnityEngine.Rect::get_y(UVar11,&pvStack_1ec);
            if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
              UVar11 = UIImage::get_Rect((UIImage *)auStack_23c,*(void **)(iVar7 + 0x3c));
              pvStack_1fc = (void *)auStack_23c._0_4_;
              pvStack_1f8 = (void *)auStack_23c._4_4_;
              pvStack_1f4 = (void *)auStack_23c._8_4_;
              fStack_1f0 = (float)auStack_23c._12_4_;
              UnityEngine.Rect::get_y(UVar11,&pvStack_1fc);
              uVar12 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                      CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
              *(int *)(iVar7 + 0x70) = (int)uVar12;
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar12 >> 0x20);
  iVar7 = (int)uVar12;
  if (*(UIControl **)(iVar7 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar7 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar7 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar7 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar7 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar7 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar7 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar7 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar7 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar7 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar7 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar7 + 0x50),parent,(void *)0x0);
              *(void **)(iVar7 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_03;
  if (*(UIControlVisible **)(iVar7 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar7 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar7 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar7 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar7 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar7 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar7 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__SetMithril (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* mithril, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetMithril
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *mithril,
               UnityEngine_Rect rct,void *method)

{
  UINumeric *pUVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar2;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  int iVar3;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UnitUI *ui_00;
  UnitUI *ui_01;
  void *parent;
  void *method_00;
  int frame_00;
  int frame_01;
  System_String *text;
  System_String *text_00;
  UIImage *unaff_r5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar4;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect clip_rect;
  UIImage *in_stack_0000000c;
  void *in_stack_fffffdf0;
  undefined1 auStack_208 [20];
  void *pvStack_1f4;
  void *pvStack_1f0;
  float fStack_1ec;
  undefined1 auStack_1e8 [20];
  void *pvStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  float fStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  void *pvStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  float fStack_19c;
  void *pvStack_198;
  void *pvStack_194;
  void *pvStack_190;
  float fStack_18c;
  void **ppvStack_180;
  void **ppvStack_17c;
  void **ppvStack_178;
  int iStack_174;
  UIImage *pUStack_170;
  void **ppvStack_16c;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  UIImage *in_stack_fffffea0;
  undefined1 auStack_158 [20];
  void *pvStack_144;
  void *pvStack_140;
  float fStack_13c;
  undefined1 auStack_138 [20];
  void *pvStack_124;
  void *pvStack_120;
  float fStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  float fStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  void *pvStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  void **ppvStack_d0;
  void **ppvStack_cc;
  void **ppvStack_c8;
  UISliderIAP_UIIAPIcon *pUStack_c4;
  UIImage *pUStack_c0;
  void **ppvStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  UIImage *in_stack_ffffff50;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  UIImage *pUStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  pUStack_64 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pUVar1 = __this->m_mithril;
  pvStack_54 = pUStack_64;
  pvStack_50 = pvStack_60;
  fStack_4c = fStack_5c;
  pvStack_44 = pUStack_64;
  pvStack_40 = pvStack_60;
  fStack_3c = fStack_5c;
  pvStack_34 = pUStack_64;
  pvStack_30 = pvStack_60;
  uStack_2c = fStack_5c;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 1;
    unaff_r5 = (UIImage *)0xc0a00000;
    pUVar1->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar1,ui,frame,mithril,in_stack_ffffff50);
    if (__this->m_mithril != (UINumeric *)0x0) {
      in_stack_ffffff50 = in_stack_0000000c;
      UINumeric::set_Rect(__this->m_mithril,rct,method);
      unaff_r5 = in_stack_0000000c;
      if (__this->m_mithril != (UINumeric *)0x0) {
        unaff_r5 = (UIImage *)(auStack_88 + 0x10);
        UVar5 = UIImage::get_Rect(unaff_r5,__this->m_mithril);
        pvStack_38 = (void *)auStack_88._16_4_;
        pvStack_34 = pvStack_74;
        pvStack_30 = pvStack_70;
        uStack_2c = fStack_6c;
        UnityEngine.Rect::get_x(UVar5,&pvStack_38);
        if (__this->m_background != (UIImage *)0x0) {
          unaff_r5 = (UIImage *)auStack_88;
          UVar5 = UIImage::get_Rect(unaff_r5,__this->m_background);
          pvStack_48 = (void *)auStack_88._0_4_;
          pvStack_44 = (void *)auStack_88._4_4_;
          pvStack_40 = (void *)auStack_88._8_4_;
          fStack_3c = (float)auStack_88._12_4_;
          UnityEngine.Rect::get_x(UVar5,&pvStack_48);
          uVar4 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          (__this->m_mithrilOffset).x = (float)uVar4;
          if (__this->m_mithril != (UINumeric *)0x0) {
            unaff_r5 = (UIImage *)(auStack_a8 + 0x10);
            UVar5 = UIImage::get_Rect(unaff_r5,__this->m_mithril);
            pvStack_58 = (void *)auStack_a8._16_4_;
            pvStack_54 = pvStack_94;
            pvStack_50 = pvStack_90;
            fStack_4c = fStack_8c;
            UnityEngine.Rect::get_y(UVar5,&pvStack_58);
            if (__this->m_background != (UIImage *)0x0) {
              UVar5 = UIImage::get_Rect((UIImage *)auStack_a8,__this->m_background);
              pvStack_68 = (void *)auStack_a8._0_4_;
              pUStack_64 = (UIImage *)auStack_a8._4_4_;
              pvStack_60 = (void *)auStack_a8._8_4_;
              fStack_5c = (float)auStack_a8._12_4_;
              UnityEngine.Rect::get_y(UVar5,&pvStack_68);
              uVar4 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              (__this->m_mithrilOffset).y = (float)uVar4;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  UVar5.m_YMin = (float)extraout_var._0_4_;
  UVar5.m_Width = (float)extraout_var._4_4_;
  UVar5.m_Height = (float)extraout_var._8_4_;
  UVar5.m_XMin = extraout_s0;
  uStack_b4 = 0x903a7;
  pvStack_114 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_110 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_10c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  pUVar1 = *(UINumeric **)(iVar2 + 0x48);
  pvStack_104 = pvStack_114;
  pvStack_100 = pvStack_110;
  fStack_fc = fStack_10c;
  pvStack_f4 = pvStack_114;
  pvStack_f0 = pvStack_110;
  fStack_ec = fStack_10c;
  pvStack_e4 = pvStack_114;
  pvStack_e0 = pvStack_110;
  fStack_dc = fStack_10c;
  ppvStack_d0 = &pvStack_68;
  ppvStack_cc = &pvStack_58;
  ppvStack_c8 = &pvStack_48;
  pUStack_c4 = __this;
  pUStack_c0 = unaff_r5;
  ppvStack_bc = &pvStack_38;
  puStack_b8 = auStack_88 + 0x80;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 2;
    pUVar1->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar1,ui_00,frame_00,text,in_stack_fffffea0);
    unaff_r5 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar2 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffea0 = (UIImage *)auStack_a8._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar2 + 0x48),UVar5,in_stack_ffffff50);
      unaff_r5 = (UIImage *)auStack_a8._4_4_;
      if (*(void **)(iVar2 + 0x48) != (void *)0x0) {
        unaff_r5 = (UIImage *)(auStack_138 + 0x10);
        UVar5 = UIImage::get_Rect(unaff_r5,*(void **)(iVar2 + 0x48));
        pvStack_e8 = (void *)auStack_138._16_4_;
        pvStack_e4 = pvStack_124;
        pvStack_e0 = pvStack_120;
        fStack_dc = fStack_11c;
        UnityEngine.Rect::get_x(UVar5,&pvStack_e8);
        if (*(void **)(iVar2 + 0x3c) != (void *)0x0) {
          unaff_r5 = (UIImage *)auStack_138;
          UVar5 = UIImage::get_Rect(unaff_r5,*(void **)(iVar2 + 0x3c));
          pvStack_f8 = (void *)auStack_138._0_4_;
          pvStack_f4 = (void *)auStack_138._4_4_;
          pvStack_f0 = (void *)auStack_138._8_4_;
          fStack_ec = (float)auStack_138._12_4_;
          UnityEngine.Rect::get_x(UVar5,&pvStack_f8);
          uVar4 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                 CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar2 + 100) = (int)uVar4;
          if (*(void **)(iVar2 + 0x48) != (void *)0x0) {
            unaff_r5 = (UIImage *)(auStack_158 + 0x10);
            UVar5 = UIImage::get_Rect(unaff_r5,*(void **)(iVar2 + 0x48));
            pvStack_108 = (void *)auStack_158._16_4_;
            pvStack_104 = pvStack_144;
            pvStack_100 = pvStack_140;
            fStack_fc = fStack_13c;
            UnityEngine.Rect::get_y(UVar5,&pvStack_108);
            if (*(void **)(iVar2 + 0x3c) != (void *)0x0) {
              UVar5 = UIImage::get_Rect((UIImage *)auStack_158,*(void **)(iVar2 + 0x3c));
              pvStack_118 = (void *)auStack_158._0_4_;
              pvStack_114 = (void *)auStack_158._4_4_;
              pvStack_110 = (void *)auStack_158._8_4_;
              fStack_10c = (float)auStack_158._12_4_;
              UnityEngine.Rect::get_y(UVar5,&pvStack_118);
              uVar4 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                     CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar2 + 0x68) = (int)uVar4;
              return;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_00;
  uStack_164 = 0x904b5;
  pvStack_1c4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1c0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1bc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_198 = (void *)0x0;
  pvStack_1a8 = (void *)0x0;
  pvStack_1b8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  pUVar1 = *(UINumeric **)(iVar3 + 0x4c);
  pvStack_1b4 = pvStack_1c4;
  pvStack_1b0 = pvStack_1c0;
  fStack_1ac = fStack_1bc;
  pvStack_1a4 = pvStack_1c4;
  pvStack_1a0 = pvStack_1c0;
  fStack_19c = fStack_1bc;
  pvStack_194 = pvStack_1c4;
  pvStack_190 = pvStack_1c0;
  fStack_18c = fStack_1bc;
  ppvStack_180 = &pvStack_118;
  ppvStack_17c = &pvStack_108;
  ppvStack_178 = &pvStack_f8;
  iStack_174 = iVar2;
  pUStack_170 = unaff_r5;
  ppvStack_16c = &pvStack_e8;
  ppuStack_168 = &puStack_b8;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 0;
    pUVar1->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar1,ui_01,frame_01,text_00,in_stack_fffffdf0);
    if (*(UINumeric **)(iVar3 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar3 + 0x4c),value,in_stack_fffffea0);
      if (*(void **)(iVar3 + 0x4c) != (void *)0x0) {
        UVar5 = UIImage::get_Rect((UIImage *)(auStack_1e8 + 0x10),*(void **)(iVar3 + 0x4c));
        pvStack_198 = (void *)auStack_1e8._16_4_;
        pvStack_194 = pvStack_1d4;
        pvStack_190 = pvStack_1d0;
        fStack_18c = fStack_1cc;
        UnityEngine.Rect::get_x(UVar5,&pvStack_198);
        if (*(void **)(iVar3 + 0x3c) != (void *)0x0) {
          UVar5 = UIImage::get_Rect((UIImage *)auStack_1e8,*(void **)(iVar3 + 0x3c));
          pvStack_1a8 = (void *)auStack_1e8._0_4_;
          pvStack_1a4 = (void *)auStack_1e8._4_4_;
          pvStack_1a0 = (void *)auStack_1e8._8_4_;
          fStack_19c = (float)auStack_1e8._12_4_;
          UnityEngine.Rect::get_x(UVar5,&pvStack_1a8);
          uVar4 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                 CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
          *(int *)(iVar3 + 0x6c) = (int)uVar4;
          if (*(void **)(iVar3 + 0x4c) != (void *)0x0) {
            UVar5 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),*(void **)(iVar3 + 0x4c));
            pvStack_1b8 = (void *)auStack_208._16_4_;
            pvStack_1b4 = pvStack_1f4;
            pvStack_1b0 = pvStack_1f0;
            fStack_1ac = fStack_1ec;
            UnityEngine.Rect::get_y(UVar5,&pvStack_1b8);
            if (*(void **)(iVar3 + 0x3c) != (void *)0x0) {
              UVar5 = UIImage::get_Rect((UIImage *)auStack_208,*(void **)(iVar3 + 0x3c));
              pvStack_1c8 = (void *)auStack_208._0_4_;
              pvStack_1c4 = (void *)auStack_208._4_4_;
              pvStack_1c0 = (void *)auStack_208._8_4_;
              fStack_1bc = (float)auStack_208._12_4_;
              UnityEngine.Rect::get_y(UVar5,&pvStack_1c8);
              uVar4 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                     CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
              *(int *)(iVar3 + 0x70) = (int)uVar4;
              return;
            }
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)uVar4;
  if (*(UIControl **)(iVar2 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar2 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar2 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar2 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar2 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar2 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar2 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar2 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar2 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar2 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar2 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar2 + 0x50),parent,(void *)0x0);
              *(void **)(iVar2 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_01._0_4_;
  clip_rect.m_Width = (float)extraout_var_01._4_4_;
  clip_rect.m_Height = (float)extraout_var_01._8_4_;
  clip_rect.m_XMin = extraout_s0_01;
  if (*(UIControlVisible **)(iVar2 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar2 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar2 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar2 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar2 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar2 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar2 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__SetOriginal (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* original, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetOriginal
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *original,
               UnityEngine_Rect rct,void *method)

{
  UINumeric *pUVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar2;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UnitUI *ui_00;
  void *parent;
  void *method_00;
  int frame_00;
  System_String *text;
  UIImage *unaff_r5;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar3;
  UnityEngine_Rect UVar4;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect clip_rect;
  UIImage *in_stack_0000000c;
  void *in_stack_fffffea0;
  undefined1 auStack_158 [20];
  void *pvStack_144;
  void *pvStack_140;
  float fStack_13c;
  undefined1 auStack_138 [20];
  void *pvStack_124;
  void *pvStack_120;
  float fStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  float fStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  void *pvStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  void **ppvStack_d0;
  void **ppvStack_cc;
  void **ppvStack_c8;
  UISliderIAP_UIIAPIcon *pUStack_c4;
  UIImage *pUStack_c0;
  void **ppvStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  UIImage *in_stack_ffffff50;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pUVar1 = __this->m_original;
  pvStack_54 = pvStack_64;
  pvStack_50 = pvStack_60;
  fStack_4c = fStack_5c;
  pvStack_44 = pvStack_64;
  pvStack_40 = pvStack_60;
  fStack_3c = fStack_5c;
  pvStack_34 = pvStack_64;
  pvStack_30 = pvStack_60;
  uStack_2c = fStack_5c;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 2;
    unaff_r5 = (UIImage *)0x3f800000;
    pUVar1->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar1,ui,frame,original,in_stack_ffffff50);
    if (__this->m_original != (UINumeric *)0x0) {
      in_stack_ffffff50 = in_stack_0000000c;
      UINumeric::set_Rect(__this->m_original,rct,method);
      unaff_r5 = in_stack_0000000c;
      if (__this->m_original != (UINumeric *)0x0) {
        unaff_r5 = (UIImage *)(auStack_88 + 0x10);
        UVar4 = UIImage::get_Rect(unaff_r5,__this->m_original);
        pvStack_38 = (void *)auStack_88._16_4_;
        pvStack_34 = pvStack_74;
        pvStack_30 = pvStack_70;
        uStack_2c = fStack_6c;
        UnityEngine.Rect::get_x(UVar4,&pvStack_38);
        if (__this->m_background != (UIImage *)0x0) {
          unaff_r5 = (UIImage *)auStack_88;
          UVar4 = UIImage::get_Rect(unaff_r5,__this->m_background);
          pvStack_48 = (void *)auStack_88._0_4_;
          pvStack_44 = (void *)auStack_88._4_4_;
          pvStack_40 = (void *)auStack_88._8_4_;
          fStack_3c = (float)auStack_88._12_4_;
          UnityEngine.Rect::get_x(UVar4,&pvStack_48);
          uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          (__this->m_originalOffset).x = (float)uVar3;
          if (__this->m_original != (UINumeric *)0x0) {
            unaff_r5 = (UIImage *)(auStack_a8 + 0x10);
            UVar4 = UIImage::get_Rect(unaff_r5,__this->m_original);
            pvStack_58 = (void *)auStack_a8._16_4_;
            pvStack_54 = pvStack_94;
            pvStack_50 = pvStack_90;
            fStack_4c = fStack_8c;
            UnityEngine.Rect::get_y(UVar4,&pvStack_58);
            if (__this->m_background != (UIImage *)0x0) {
              UVar4 = UIImage::get_Rect((UIImage *)auStack_a8,__this->m_background);
              pvStack_68 = (void *)auStack_a8._0_4_;
              pvStack_64 = (void *)auStack_a8._4_4_;
              pvStack_60 = (void *)auStack_a8._8_4_;
              fStack_5c = (float)auStack_a8._12_4_;
              UnityEngine.Rect::get_y(UVar4,&pvStack_68);
              uVar3 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              (__this->m_originalOffset).y = (float)uVar3;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  UVar4.m_YMin = (float)extraout_var._0_4_;
  UVar4.m_Width = (float)extraout_var._4_4_;
  UVar4.m_Height = (float)extraout_var._8_4_;
  UVar4.m_XMin = extraout_s0;
  uStack_b4 = 0x904b5;
  pvStack_114 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_110 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_10c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  pUVar1 = *(UINumeric **)(iVar2 + 0x4c);
  pvStack_104 = pvStack_114;
  pvStack_100 = pvStack_110;
  fStack_fc = fStack_10c;
  pvStack_f4 = pvStack_114;
  pvStack_f0 = pvStack_110;
  fStack_ec = fStack_10c;
  pvStack_e4 = pvStack_114;
  pvStack_e0 = pvStack_110;
  fStack_dc = fStack_10c;
  ppvStack_d0 = &pvStack_68;
  ppvStack_cc = &pvStack_58;
  ppvStack_c8 = &pvStack_48;
  pUStack_c4 = __this;
  pUStack_c0 = unaff_r5;
  ppvStack_bc = &pvStack_38;
  puStack_b8 = auStack_88 + 0x80;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 0;
    pUVar1->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar1,ui_00,frame_00,text,in_stack_fffffea0);
    if (*(UINumeric **)(iVar2 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar2 + 0x4c),UVar4,in_stack_ffffff50);
      if (*(void **)(iVar2 + 0x4c) != (void *)0x0) {
        UVar4 = UIImage::get_Rect((UIImage *)(auStack_138 + 0x10),*(void **)(iVar2 + 0x4c));
        pvStack_e8 = (void *)auStack_138._16_4_;
        pvStack_e4 = pvStack_124;
        pvStack_e0 = pvStack_120;
        fStack_dc = fStack_11c;
        UnityEngine.Rect::get_x(UVar4,&pvStack_e8);
        if (*(void **)(iVar2 + 0x3c) != (void *)0x0) {
          UVar4 = UIImage::get_Rect((UIImage *)auStack_138,*(void **)(iVar2 + 0x3c));
          pvStack_f8 = (void *)auStack_138._0_4_;
          pvStack_f4 = (void *)auStack_138._4_4_;
          pvStack_f0 = (void *)auStack_138._8_4_;
          fStack_ec = (float)auStack_138._12_4_;
          UnityEngine.Rect::get_x(UVar4,&pvStack_f8);
          uVar3 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                 CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar2 + 0x6c) = (int)uVar3;
          if (*(void **)(iVar2 + 0x4c) != (void *)0x0) {
            UVar4 = UIImage::get_Rect((UIImage *)(auStack_158 + 0x10),*(void **)(iVar2 + 0x4c));
            pvStack_108 = (void *)auStack_158._16_4_;
            pvStack_104 = pvStack_144;
            pvStack_100 = pvStack_140;
            fStack_fc = fStack_13c;
            UnityEngine.Rect::get_y(UVar4,&pvStack_108);
            if (*(void **)(iVar2 + 0x3c) != (void *)0x0) {
              UVar4 = UIImage::get_Rect((UIImage *)auStack_158,*(void **)(iVar2 + 0x3c));
              pvStack_118 = (void *)auStack_158._0_4_;
              pvStack_114 = (void *)auStack_158._4_4_;
              pvStack_110 = (void *)auStack_158._8_4_;
              fStack_10c = (float)auStack_158._12_4_;
              UnityEngine.Rect::get_y(UVar4,&pvStack_118);
              uVar3 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                     CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar2 + 0x70) = (int)uVar3;
              return;
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3;
  if (*(UIControl **)(iVar2 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar2 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar2 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar2 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar2 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar2 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar2 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar2 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar2 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar2 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar2 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar2 + 0x50),parent,(void *)0x0);
              *(void **)(iVar2 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_00._0_4_;
  clip_rect.m_Width = (float)extraout_var_00._4_4_;
  clip_rect.m_Height = (float)extraout_var_00._8_4_;
  clip_rect.m_XMin = extraout_s0_00;
  if (*(UIControlVisible **)(iVar2 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar2 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar2 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar2 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar2 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar2 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar2 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__SetSaving (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* saving, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c4b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetSaving
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *saving,
               UnityEngine_Rect rct,void *method)

{
  UINumeric *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar1;
  void *parent;
  void *method_00;
  float extraout_s0;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  void *in_stack_ffffff50;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  float fStack_2c;
  
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  __this_00 = __this->m_saving;
  pvStack_54 = pvStack_64;
  pvStack_50 = pvStack_60;
  fStack_4c = fStack_5c;
  pvStack_44 = pvStack_64;
  pvStack_40 = pvStack_60;
  fStack_3c = fStack_5c;
  pvStack_34 = pvStack_64;
  pvStack_30 = pvStack_60;
  fStack_2c = fStack_5c;
  if (__this_00 != (UINumeric *)0x0) {
    __this_00->m_AlignStyle = 0;
    __this_00->m_spacingOffsetX = 1.0;
    UINumeric::Set(__this_00,ui,frame,saving,in_stack_ffffff50);
    if (__this->m_saving != (UINumeric *)0x0) {
      UINumeric::set_Rect(__this->m_saving,rct,method);
      if (__this->m_saving != (UINumeric *)0x0) {
        UVar3 = UIImage::get_Rect((UIImage *)(auStack_88 + 0x10),__this->m_saving);
        pvStack_38 = (void *)auStack_88._16_4_;
        pvStack_34 = pvStack_74;
        pvStack_30 = pvStack_70;
        fStack_2c = fStack_6c;
        UnityEngine.Rect::get_x(UVar3,&pvStack_38);
        if (__this->m_background != (UIImage *)0x0) {
          UVar3 = UIImage::get_Rect((UIImage *)auStack_88,__this->m_background);
          pvStack_48 = (void *)auStack_88._0_4_;
          pvStack_44 = (void *)auStack_88._4_4_;
          pvStack_40 = (void *)auStack_88._8_4_;
          fStack_3c = (float)auStack_88._12_4_;
          UnityEngine.Rect::get_x(UVar3,&pvStack_48);
          uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          (__this->m_savingOffset).x = (float)uVar2;
          if (__this->m_saving != (UINumeric *)0x0) {
            UVar3 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x10),__this->m_saving);
            pvStack_58 = (void *)auStack_a8._16_4_;
            pvStack_54 = pvStack_94;
            pvStack_50 = pvStack_90;
            fStack_4c = fStack_8c;
            UnityEngine.Rect::get_y(UVar3,&pvStack_58);
            if (__this->m_background != (UIImage *)0x0) {
              UVar3 = UIImage::get_Rect((UIImage *)auStack_a8,__this->m_background);
              pvStack_68 = (void *)auStack_a8._0_4_;
              pvStack_64 = (void *)auStack_a8._4_4_;
              pvStack_60 = (void *)auStack_a8._8_4_;
              fStack_5c = (float)auStack_a8._12_4_;
              UnityEngine.Rect::get_y(UVar3,&pvStack_68);
              uVar2 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              (__this->m_savingOffset).y = (float)uVar2;
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar2 >> 0x20);
  iVar1 = (int)uVar2;
  if (*(UIControl **)(iVar1 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar1 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar1 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar1 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar1 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar1 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar1 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar1 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar1 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar1 + 0x50),parent,(void *)0x0);
              *(void **)(iVar1 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),UVar3,method_00);
    if (*(UINumericButton **)(iVar1 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar1 + 0x40),UVar3,method_00);
      if (*(UIControlVisible **)(iVar1 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x44),UVar3,method_00);
        if (*(UIControlVisible **)(iVar1 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x48),UVar3,method_00);
          if (*(UIControlVisible **)(iVar1 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x4c),UVar3,method_00);
            if (*(UIControlVisible **)(iVar1 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x50),UVar3,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__SetParentEx (UISliderIAP_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x8c5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetParentEx(UISliderIAP_UIIAPIcon *__this,void *parent,void *method)

{
  int iVar1;
  void *method_00;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar2;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_buyBtn,parent,(void *)0x0);
      if (__this->m_mithril != (UINumeric *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_mithril,parent,(void *)0x0);
        if (__this->m_original != (UINumeric *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_original,parent,(void *)0x0);
          if (__this->m_saving != (UINumeric *)0x0) {
            UIControl::SetParent((UIControl *)__this->m_saving,parent,(void *)0x0);
            if (__this->m_decorate != (UIImage *)0x0) {
              UIControl::SetParent((UIControl *)__this->m_decorate,parent,(void *)0x0);
              __this->m_Parent = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var._0_4_;
  clip_rect.m_Width = (float)extraout_var._4_4_;
  clip_rect.m_Height = (float)extraout_var._8_4_;
  clip_rect.m_XMin = extraout_s0;
  if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar1 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar1 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar1 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar1 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar1 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar1 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}



// void UISliderIAP_UIIAPIcon__SetClip (UISliderIAP_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x8c624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetClip
               (UISliderIAP_UIIAPIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UINumericButton::SetClip(__this->m_buyBtn,clip_rect,method);
      if (__this->m_mithril != (UINumeric *)0x0) {
        UIControlVisible::SetClip((UIControlVisible *)__this->m_mithril,clip_rect,method);
        if (__this->m_original != (UINumeric *)0x0) {
          UIControlVisible::SetClip((UIControlVisible *)__this->m_original,clip_rect,method);
          if (__this->m_saving != (UINumeric *)0x0) {
            UIControlVisible::SetClip((UIControlVisible *)__this->m_saving,clip_rect,method);
            if (__this->m_decorate != (UIImage *)0x0) {
              UIControlVisible::SetClip((UIControlVisible *)__this->m_decorate,clip_rect,method);
              return;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UISliderIAP_UIIAPIcon__get_Rect (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8c6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderIAP.UIIAPIcon::get_Rect(UISliderIAP_UIIAPIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UISliderIAP_UIIAPIcon__set_Rect (UISliderIAP_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x8c6cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::set_Rect
               (UISliderIAP_UIIAPIcon *__this,UnityEngine_Rect value,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UISpriteX *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UISpriteX *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UISpriteX *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  UISpriteX *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  UISpriteX *extraout_r0_13;
  int iVar1;
  UIPanelX *__this_00;
  UINumeric *pUVar2;
  UIImage *__this_01;
  UINumericButton *__this_02;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar3;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  void *pvVar4;
  float fVar5;
  void *pvVar6;
  UISpriteX *pUVar7;
  float fVar8;
  undefined8 unaff_d10;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d11;
  undefined8 uVar11;
  UISpriteX *in_stack_00000000;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  int iStack_220;
  void ***pppvStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  UISpriteX *pUStack_20c;
  void **ppvStack_208;
  undefined4 uStack_204;
  UISpriteX *pUStack_200;
  undefined4 uStack_1fc;
  void *pvStack_1f0;
  float fStack_1ec;
  void *pvStack_1e8;
  UISpriteX *pUStack_1e4;
  undefined1 auStack_1e0 [32];
  void *pvStack_1c0;
  float fStack_1bc;
  void *pvStack_1b8;
  UISpriteX *pUStack_1b4;
  UnityEngine_Vector2 UStack_1b0;
  void *pvStack_1a8;
  int iStack_1a4;
  UnityEngine_Vector2 UStack_1a0;
  void *pvStack_198;
  int iStack_194;
  void *pvStack_190;
  float fStack_18c;
  void *pvStack_188;
  UISpriteX *pUStack_184;
  undefined1 auStack_180 [32];
  void *pvStack_160;
  float fStack_15c;
  void *pvStack_158;
  UISpriteX *pUStack_154;
  undefined1 auStack_150 [32];
  void *pvStack_130;
  float fStack_12c;
  void *pvStack_128;
  UISpriteX *pUStack_124;
  undefined1 auStack_120 [32];
  longlong lStack_100;
  void *pvStack_f8;
  UISpriteX *pUStack_f4;
  longlong lStack_f0;
  void *pvStack_e8;
  UISpriteX *pUStack_e4;
  UnityEngine_Vector2 UStack_e0;
  void *pvStack_d8;
  UISpriteX *pUStack_d4;
  UnityEngine_Vector2 UStack_d0;
  void *pvStack_c8;
  UISpriteX *pUStack_c4;
  longlong lStack_c0;
  void *pvStack_b8;
  UISpriteX *pUStack_b4;
  longlong lStack_b0;
  void *pvStack_a8;
  UISpriteX *pUStack_a4;
  longlong lStack_a0;
  void *pvStack_98;
  UISpriteX *pUStack_94;
  longlong lStack_90;
  void *pvStack_88;
  UISpriteX *pUStack_84;
  longlong lStack_80;
  void *pvStack_78;
  UISpriteX *pUStack_74;
  longlong lStack_70;
  void *pvStack_68;
  UISpriteX *pUStack_64;
  void *apvStack_60 [8];
  
  pvVar4 = (void *)0x0;
  fVar5 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar6 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar7 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)(uint)fVar5 << 0x20;
  pUStack_64 = pUVar7;
  pvStack_68 = pvVar6;
  lStack_80 = (ulonglong)(uint)fVar5 << 0x20;
  pUStack_74 = pUVar7;
  pvStack_78 = pvVar6;
  lStack_90 = (ulonglong)(uint)fVar5 << 0x20;
  pUStack_84 = pUVar7;
  pvStack_88 = pvVar6;
  lStack_a0 = (ulonglong)(uint)fVar5 << 0x20;
  pUStack_94 = pUVar7;
  pvStack_98 = pvVar6;
  lStack_b0 = (ulonglong)(uint)fVar5 << 0x20;
  pUStack_a4 = pUVar7;
  pvStack_a8 = pvVar6;
  lStack_c0 = (ulonglong)(uint)fVar5 << 0x20;
  pUStack_b4 = pUVar7;
  pvStack_b8 = pvVar6;
  UStack_d0 = (UnityEngine_Vector2)((ulonglong)(uint)fVar5 << 0x20);
  pUStack_c4 = pUVar7;
  pvStack_c8 = pvVar6;
  UStack_e0 = (UnityEngine_Vector2)((ulonglong)(uint)fVar5 << 0x20);
  pUStack_d4 = pUVar7;
  pvStack_d8 = pvVar6;
  lStack_f0 = (ulonglong)(uint)fVar5 << 0x20;
  pUStack_e4 = pUVar7;
  pvStack_e8 = pvVar6;
  lStack_100 = (ulonglong)(uint)fVar5 << 0x20;
  pUStack_f4 = pUVar7;
  pvStack_f8 = pvVar6;
  pUStack_200 = in_stack_00000000;
  uStack_1fc = 0;
  apvStack_60[0] = method;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    pUStack_200 = in_stack_00000000;
    uStack_1fc = 0;
    UIImage::set_Rect(__this->m_background,value,method);
    __this_02 = __this->m_buyBtn;
    UVar3.m_XMin = UnityEngine.Rect::get_x(value,apvStack_60);
    UVar3.m_YMin = (float)extraout_var._0_4_;
    UVar3.m_Width = (float)extraout_var._4_4_;
    UVar3.m_Height = (float)extraout_var._8_4_;
    fVar8 = (__this->m_buyBtnOffset).x;
    UnityEngine.Rect::get_y(UVar3,apvStack_60);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      fVar10 = (__this->m_buyBtnOffset).y;
      UVar3 = UIClickButton::get_Rect((UIClickButton *)(auStack_120 + 0x10),__this->m_buyBtn);
      lStack_70 = auStack_120._16_8_;
      pvStack_68 = (void *)auStack_120._24_4_;
      pUStack_64 = (UISpriteX *)auStack_120._28_4_;
      UnityEngine.Rect::get_width(UVar3,&lStack_70);
      if (__this->m_buyBtn != (UINumericButton *)0x0) {
        UVar3 = UIClickButton::get_Rect((UIClickButton *)auStack_120,__this->m_buyBtn);
        uVar11 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar10),2);
        uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar8),2);
        lStack_80 = auStack_120._0_8_;
        pvStack_78 = (void *)auStack_120._8_4_;
        pUStack_74 = (UISpriteX *)auStack_120._12_4_;
        __this_03.m_XMin = UnityEngine.Rect::get_height(UVar3,&lStack_80);
        __this_03.m_YMin = (float)extraout_var_00._0_4_;
        __this_03.m_Width = (float)extraout_var_00._4_4_;
        __this_03.m_Height = (float)extraout_var_00._8_4_;
        uStack_1fc = 0;
        pUStack_200 = extraout_r0_01;
        pvStack_130 = pvVar4;
        fStack_12c = fVar5;
        pvStack_128 = pvVar6;
        pUStack_124 = pUVar7;
        UnityEngine.Rect::_ctor(__this_03,left,top,width,height,&pvStack_130);
        if (__this_02 != (UINumericButton *)0x0) {
          pUStack_200 = pUStack_124;
          UINumericButton::set_Rect(__this_02,__this_03,pvStack_130);
          pUVar2 = __this->m_mithril;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,apvStack_60);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          fVar8 = (__this->m_mithrilOffset).x;
          UnityEngine.Rect::get_y(__this_04,apvStack_60);
          if (__this->m_mithril != (UINumeric *)0x0) {
            fVar10 = (__this->m_mithrilOffset).y;
            UVar3 = UIImage::get_Rect((UIImage *)(auStack_150 + 0x10),__this->m_mithril);
            lStack_90 = auStack_150._16_8_;
            pvStack_88 = (void *)auStack_150._24_4_;
            pUStack_84 = (UISpriteX *)auStack_150._28_4_;
            UnityEngine.Rect::get_width(UVar3,&lStack_90);
            if (__this->m_mithril != (UINumeric *)0x0) {
              UVar3 = UIImage::get_Rect((UIImage *)auStack_150,__this->m_mithril);
              uVar11 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                      CONCAT44((int)((ulonglong)uVar11 >> 0x20),fVar10),2);
              uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                     CONCAT44((int)((ulonglong)uVar9 >> 0x20),fVar8),2);
              lStack_a0 = auStack_150._0_8_;
              pvStack_98 = (void *)auStack_150._8_4_;
              pUStack_94 = (UISpriteX *)auStack_150._12_4_;
              __this_05.m_XMin = UnityEngine.Rect::get_height(UVar3,&lStack_a0);
              __this_05.m_YMin = (float)extraout_var_02._0_4_;
              __this_05.m_Width = (float)extraout_var_02._4_4_;
              __this_05.m_Height = (float)extraout_var_02._8_4_;
              uStack_1fc = 0;
              pUStack_200 = extraout_r0_04;
              pvStack_160 = pvVar4;
              fStack_15c = fVar5;
              pvStack_158 = pvVar6;
              pUStack_154 = pUVar7;
              UnityEngine.Rect::_ctor(__this_05,left_00,top_00,width_00,height_00,&pvStack_160);
              if (pUVar2 != (UINumeric *)0x0) {
                pUStack_200 = pUStack_154;
                UINumeric::set_Rect(pUVar2,__this_05,pvStack_160);
                pUVar2 = __this->m_original;
                __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,apvStack_60);
                __this_06.m_YMin = (float)extraout_var_03._0_4_;
                __this_06.m_Width = (float)extraout_var_03._4_4_;
                __this_06.m_Height = (float)extraout_var_03._8_4_;
                fVar8 = (__this->m_originalOffset).x;
                UnityEngine.Rect::get_y(__this_06,apvStack_60);
                if (__this->m_original != (UINumeric *)0x0) {
                  fVar10 = (__this->m_originalOffset).y;
                  UVar3 = UIImage::get_Rect((UIImage *)(auStack_180 + 0x10),__this->m_original);
                  lStack_b0 = auStack_180._16_8_;
                  pvStack_a8 = (void *)auStack_180._24_4_;
                  pUStack_a4 = (UISpriteX *)auStack_180._28_4_;
                  UnityEngine.Rect::get_width(UVar3,&lStack_b0);
                  if (__this->m_original != (UINumeric *)0x0) {
                    UVar3 = UIImage::get_Rect((UIImage *)auStack_180,__this->m_original);
                    uVar11 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),
                                            CONCAT44((int)((ulonglong)uVar11 >> 0x20),fVar10),2);
                    uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                           CONCAT44((int)((ulonglong)uVar9 >> 0x20),fVar8),2);
                    lStack_c0 = auStack_180._0_8_;
                    pvStack_b8 = (void *)auStack_180._8_4_;
                    pUStack_b4 = (UISpriteX *)auStack_180._12_4_;
                    __this_07.m_XMin = UnityEngine.Rect::get_height(UVar3,&lStack_c0);
                    __this_07.m_YMin = (float)extraout_var_04._0_4_;
                    __this_07.m_Width = (float)extraout_var_04._4_4_;
                    __this_07.m_Height = (float)extraout_var_04._8_4_;
                    uStack_1fc = 0;
                    pUStack_200 = extraout_r0_07;
                    pvStack_190 = pvVar4;
                    fStack_18c = fVar5;
                    pvStack_188 = pvVar6;
                    pUStack_184 = pUVar7;
                    UnityEngine.Rect::_ctor
                              (__this_07,left_01,top_01,width_01,height_01,&pvStack_190);
                    if (pUVar2 != (UINumeric *)0x0) {
                      pUStack_200 = pUStack_184;
                      UINumeric::set_Rect(pUVar2,__this_07,pvStack_190);
                      pUVar2 = __this->m_saving;
                      __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,apvStack_60);
                      __this_08.m_YMin = (float)extraout_var_05._0_4_;
                      __this_08.m_Width = (float)extraout_var_05._4_4_;
                      __this_08.m_Height = (float)extraout_var_05._8_4_;
                      fVar8 = (__this->m_savingOffset).x;
                      UnityEngine.Rect::get_y(__this_08,apvStack_60);
                      if (__this->m_saving != (UINumeric *)0x0) {
                        fVar10 = (__this->m_savingOffset).y;
                        UVar3 = UIImage::get_Rect((UIImage *)&UStack_1a0,__this->m_saving);
                        UStack_d0 = UStack_1a0;
                        pvStack_c8 = pvStack_198;
                        pUStack_c4 = (UISpriteX *)iStack_194;
                        UnityEngine.Rect::get_width(UVar3,&UStack_d0);
                        if (__this->m_saving != (UINumeric *)0x0) {
                          UVar3 = UIImage::get_Rect((UIImage *)&UStack_1b0,__this->m_saving);
                          uVar11 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),
                                                  CONCAT44((int)((ulonglong)uVar11 >> 0x20),fVar10),
                                                  2);
                          uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                 CONCAT44((int)((ulonglong)uVar9 >> 0x20),fVar8),2);
                          UStack_e0 = UStack_1b0;
                          pvStack_d8 = pvStack_1a8;
                          pUStack_d4 = (UISpriteX *)iStack_1a4;
                          __this_09.m_XMin = UnityEngine.Rect::get_height(UVar3,&UStack_e0);
                          __this_09.m_YMin = (float)extraout_var_06._0_4_;
                          __this_09.m_Width = (float)extraout_var_06._4_4_;
                          __this_09.m_Height = (float)extraout_var_06._8_4_;
                          uStack_1fc = 0;
                          pUStack_200 = extraout_r0_10;
                          pvStack_1c0 = pvVar4;
                          fStack_1bc = fVar5;
                          pvStack_1b8 = pvVar6;
                          pUStack_1b4 = pUVar7;
                          UnityEngine.Rect::_ctor
                                    (__this_09,left_02,top_02,width_02,height_02,&pvStack_1c0);
                          if (pUVar2 != (UINumeric *)0x0) {
                            pUStack_200 = pUStack_1b4;
                            UINumeric::set_Rect(pUVar2,__this_09,pvStack_1c0);
                            __this_01 = __this->m_decorate;
                            __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,apvStack_60);
                            __this_10.m_YMin = (float)extraout_var_07._0_4_;
                            __this_10.m_Width = (float)extraout_var_07._4_4_;
                            __this_10.m_Height = (float)extraout_var_07._8_4_;
                            fVar8 = (__this->m_decorateOffset).x;
                            UnityEngine.Rect::get_y(__this_10,apvStack_60);
                            if (__this->m_decorate != (UIImage *)0x0) {
                              fVar10 = (__this->m_decorateOffset).y;
                              UVar3 = UIImage::get_Rect((UIImage *)(auStack_1e0 + 0x10),
                                                        __this->m_decorate);
                              lStack_f0 = auStack_1e0._16_8_;
                              pvStack_e8 = (void *)auStack_1e0._24_4_;
                              pUStack_e4 = (UISpriteX *)auStack_1e0._28_4_;
                              UnityEngine.Rect::get_width(UVar3,&lStack_f0);
                              if (__this->m_decorate != (UIImage *)0x0) {
                                UVar3 = UIImage::get_Rect((UIImage *)auStack_1e0,__this->m_decorate)
                                ;
                                FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                               CONCAT44((int)((ulonglong)uVar11 >> 0x20),fVar10),2);
                                FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),
                                               CONCAT44((int)((ulonglong)uVar9 >> 0x20),fVar8),2);
                                lStack_100 = auStack_1e0._0_8_;
                                pvStack_f8 = (void *)auStack_1e0._8_4_;
                                pUStack_f4 = (UISpriteX *)auStack_1e0._12_4_;
                                __this_11.m_XMin = UnityEngine.Rect::get_height(UVar3,&lStack_100);
                                __this_11.m_YMin = (float)extraout_var_08._0_4_;
                                __this_11.m_Width = (float)extraout_var_08._4_4_;
                                __this_11.m_Height = (float)extraout_var_08._8_4_;
                                uStack_1fc = 0;
                                pUStack_200 = extraout_r0_13;
                                pvStack_1f0 = pvVar4;
                                fStack_1ec = fVar5;
                                pvStack_1e8 = pvVar6;
                                pUStack_1e4 = pUVar7;
                                UnityEngine.Rect::_ctor
                                          (__this_11,left_03,top_03,width_03,height_03,&pvStack_1f0)
                                ;
                                __this = (UISliderIAP_UIIAPIcon *)extraout_r0_13;
                                if (__this_01 != (UIImage *)0x0) {
                                  pUStack_200 = pUStack_1e4;
                                  uStack_1fc = 0;
                                  UIImage::set_Rect(__this_01,__this_11,pvStack_1f0);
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
  iVar1 = func_0x00e899f0();
  uStack_204 = 0x90ad3;
  pUStack_20c = (UISpriteX *)__this;
  ppvStack_208 = apvStack_60 + 0x16;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_214,5);
    (*(code *)*puStack_210)(uStack_214);
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_214,5);
      (*(code *)*puStack_210)(uStack_214);
      if (*(int *)(iVar1 + 0x44) != 0) {
        func_0x00e97d5c(&uStack_214,5);
        (*(code *)*puStack_210)(uStack_214);
        if (*(int *)(iVar1 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_214,5);
          (*(code *)*puStack_210)(uStack_214);
          if (*(int *)(iVar1 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_214,5);
            (*(code *)*puStack_210)(uStack_214);
            if (*(int *)(iVar1 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_214,5);
              (*(code *)*puStack_210)(uStack_214);
              return;
            }
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar9;
  uStack_218 = 0x90b5f;
  iStack_220 = iVar1;
  pppvStack_21c = &ppvStack_208;
  UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  return;
}



// void UISliderIAP_UIIAPIcon__Draw (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8cad4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::Draw(UISliderIAP_UIIAPIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UISliderIAP_UIIAPIcon *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*uStack_10)(uStack_14);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      uVar1 = (*(code *)*uStack_10)(uStack_14);
      if (__this->m_mithril != (UINumeric *)0x0) {
        func_0x00e97d5c(&uStack_14,5);
        uVar1 = (*(code *)*uStack_10)(uStack_14);
        if (__this->m_original != (UINumeric *)0x0) {
          func_0x00e97d5c(&uStack_14,5);
          uVar1 = (*(code *)*uStack_10)(uStack_14);
          if (__this->m_saving != (UINumeric *)0x0) {
            func_0x00e97d5c(&uStack_14,5);
            uVar1 = (*(code *)*uStack_10)(uStack_14);
            if (__this->m_decorate != (UIImage *)0x0) {
              func_0x00e97d5c(&uStack_14,5);
              (*(code *)*uStack_10)(uStack_14);
              return;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  __this_00 = (UIPanelX *)uVar1;
  uStack_18 = 0x90b5f;
  pUStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar1 >> 0x20));
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UISliderIAP_UIIAPIcon__Destory (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8cb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::Destory(UISliderIAP_UIIAPIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_original != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_mithril != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_saving != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_decorate != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



