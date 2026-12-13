// LoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LoadingUI__Close (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e1710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::Close(LoadingUI *__this,void *method)

{
  bool bVar1;
  LoadingUI *__this_00;
  undefined *puVar2;
  undefined *puVar3;
  UnityEngine_Renderer *pUVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  undefined4 uVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  Res2DManager *pRVar9;
  FrUIText *pFVar10;
  void *pvVar11;
  FadeAnimationScript *__this_03;
  UIImage *pUVar12;
  UIImage *pUVar13;
  undefined4 extraout_r0;
  FrUIText *extraout_r0_00;
  FrUIText *extraout_r0_01;
  undefined4 extraout_r0_02;
  FrUIText *extraout_r0_03;
  FrUIText *extraout_r0_04;
  FrUIText *extraout_r0_05;
  FrUIText *pFVar14;
  int iVar15;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  FrUIText *extraout_r0_08;
  undefined4 extraout_r0_09;
  UnityEngine_Component *pUVar16;
  int iVar17;
  System_Type *type;
  int *piVar18;
  System_String *name;
  void *method_00;
  undefined4 extraout_r1;
  System_Type *extraout_r1_00;
  UIManager *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 *extraout_r3;
  UIImage **ppUVar19;
  FrUIText *__this_04;
  FrUIText *ui;
  FrUIText *__this_05;
  UnitUI *ui_00;
  NetworkManager *pNVar20;
  FrUIText *unaff_r8;
  UIImage *unaff_r10;
  FrUIText *unaff_r11;
  float rotation;
  undefined8 uVar21;
  UnityEngine_Rect UVar22;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_00 [12];
  undefined8 uVar35;
  undefined1 extraout_var_01 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_13 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar34 [12];
  undefined1 auVar28 [16];
  UnityEngine_Color color_01;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_17 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_18 [12];
  undefined1 auVar31 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_19 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float value;
  float value_00;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined8 uVar36;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 uVar37;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  void *pvVar38;
  void *pvVar39;
  void *pvVar40;
  UIImage *pUVar41;
  float fVar42;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar43;
  undefined8 unaff_d12;
  undefined4 uVar44;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auStackY_380 [4];
  int iStackY_37c;
  undefined1 auStackY_378 [4];
  undefined1 auStackY_374 [4];
  undefined4 uStackY_370;
  undefined *puStackY_35c;
  undefined *puStackY_358;
  undefined4 ***pppuStackY_354;
  undefined *puStackY_350;
  undefined1 *puStackY_34c;
  void *pvStackY_340;
  void *pvStackY_33c;
  void *pvStackY_338;
  UIImage *pUStackY_334;
  undefined8 uStackY_330;
  undefined8 uStackY_328;
  undefined8 uStackY_320;
  undefined8 uStackY_318;
  undefined8 uStackY_310;
  undefined8 uStackY_308;
  FrUIText *pFStackY_2fc;
  UIImage *pUStackY_2f8;
  FrUIText *pFStackY_2f4;
  UIImage **ppUStackY_2f0;
  UnityEngine_Component *pUStackY_2ec;
  NetworkManager *pNStackY_2e8;
  undefined4 **ppuStackY_2e4;
  undefined4 uStackY_2e0;
  UnityEngine_Material UStackY_2dc;
  UIImage **ppUStackY_2cc;
  UnityEngine_Component *pUStackY_2c8;
  undefined4 *puStackY_2c4;
  undefined4 uStackY_2c0;
  UnityEngine_Material UStackY_2bc;
  UIImage **ppUStackY_2ac;
  FrUIText *pFStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  FrUIText *pFStackY_29c;
  void ***pppvStackY_298;
  undefined4 uStackY_294;
  void *pvStack_260;
  void *pvStack_25c;
  void *pvStack_258;
  UIImage *pUStack_254;
  undefined1 auStack_250 [48];
  void *pvStack_220;
  void *pvStack_21c;
  void *pvStack_218;
  UIImage *pUStack_214;
  undefined1 auStack_210 [16];
  void *pvStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  UIImage *pUStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [40];
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  UIImage *pUStack_1ac;
  undefined1 auStack_1a8 [32];
  void *pvStack_188;
  float fStack_184;
  undefined1 auStack_180 [52];
  UIImage *pUStack_14c;
  longlong lStack_148;
  void *pvStack_140;
  UIImage *pUStack_13c;
  longlong lStack_138;
  void *pvStack_130;
  UIImage *pUStack_12c;
  longlong lStack_128;
  UnityEngine_Color UStack_120;
  UnityEngine_Color UStack_110;
  void *pvStack_100;
  UIImage *pUStack_fc;
  longlong lStack_f8;
  void *pvStack_f0;
  UIImage *pUStack_ec;
  longlong lStack_e8;
  void *pvStack_e0;
  UIImage *pUStack_dc;
  longlong lStack_d8;
  void *pvStack_d0;
  UIImage *pUStack_cc;
  float fStack_c8;
  undefined4 *puStack_c4;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [3];
  UIImage *pUStack_38;
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  __this_05 = (FrUIText *)0x141e3a8;
  if (cRam0141e3a8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e3a8 = '\x01';
  }
  pUVar7 = __this->stateMgr;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    pUVar7 = __this->stateMgr;
    pUVar8 = (UIManager *)0x0;
    if (pUVar7 != (UIStateManager *)0x0) {
      pUVar8 = pUVar7->m_UIPopupManager;
    }
    if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar8,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        __this_05 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && __this_05 != (FrUIText *)0x0) {
        if ((uint)__this_05->m_Id < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui_00 = (UnitUI *)__this_05->m_zoom;
        __this_05 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r11 = (FrUIText *)0x0;
        UIImage::_ctor((UIImage *)__this_05,(void *)0x0);
        if (__this_05 != (FrUIText *)0x0) {
          UIImage::AddObject((UIImage *)__this_05,ui_00,0,0,(void *)0x0);
          UVar22 = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_05);
          UIImage::set_Rect((UIImage *)__this_05,UVar22,apvStack_34[0]);
          color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
          UIImage::SetColor((UIImage *)__this_05,color,apvStack_44[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var._0_4_;
            color.b = (float)extraout_var._4_4_;
            color.a = (float)extraout_var._8_4_;
          }
          uStack_48 = 0;
          pvStack_4c = (void *)0x0;
          UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
          UIImage::SetSize((UIImage *)__this_05,color._0_8_,pvStack_4c);
          pUVar7 = __this->stateMgr;
          pUVar8 = extraout_r2;
          if (pUVar7 != (UIStateManager *)0x0) {
            pUVar8 = pUVar7->m_UIManager;
          }
          unaff_r10 = pUStack_38;
          if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
            func_0x00e97d5c(&fStack_24,6);
            (*(code *)*puStack_20)(fStack_24,__this_05);
            return;
          }
        }
      }
    }
  }
  pFVar10 = (FrUIText *)func_0x00e899f0();
  uStack_58 = 0x1e587f;
  ppvStack_5c = apvStack_34 + 0xb;
  if (cRam0141e3ac == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e3ac = '\x01';
  }
  pvVar38 = (void *)0x0;
  pvVar39 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar40 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar41 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_d8 = ZEXT48(pvVar39) << 0x20;
  pUStack_cc = pUVar41;
  pvStack_d0 = pvVar40;
  lStack_e8 = ZEXT48(pvVar39) << 0x20;
  pUStack_dc = pUVar41;
  pvStack_e0 = pvVar40;
  lStack_f8 = ZEXT48(pvVar39) << 0x20;
  pUStack_ec = pUVar41;
  pvStack_f0 = pvVar40;
  UStack_110._8_8_ = ZEXT48(pvVar39) << 0x20;
  pUStack_fc = pUVar41;
  pvStack_100 = pvVar40;
  UStack_120._8_8_ = ZEXT48(pvVar39) << 0x20;
  UStack_110.g = (float)pUVar41;
  UStack_110.r = (float)pvVar40;
  lStack_128 = ZEXT48(pvVar39) << 0x20;
  UStack_120.g = (float)pUVar41;
  UStack_120.r = (float)pvVar40;
  lStack_138 = ZEXT48(pvVar39) << 0x20;
  pUStack_12c = pUVar41;
  pvStack_130 = pvVar40;
  lStack_148 = ZEXT48(pvVar39) << 0x20;
  pUStack_13c = pUVar41;
  pvStack_140 = pvVar40;
  pvVar11 = pFVar10->m_Parent;
  pUVar8 = (UIManager *)0x0;
  if (pvVar11 != (void *)0x0) {
    pUVar8 = *(UIManager **)((int)pvVar11 + 0x28);
  }
  __this_04 = (FrUIText *)0x141e3ac;
  if (pvVar11 != (void *)0x0 && pUVar8 != (UIManager *)0x0) {
    __this_04 = (FrUIText *)0x0;
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    *(undefined4 *)&pFVar10->m_Visible = 0;
    __this_03 = (FadeAnimationScript *)(pFVar10->m_ClipRect).m_YMin;
    if (__this_03 != (FadeAnimationScript *)0x0) {
      FadeAnimationScript::FadeOutBlack(__this_03,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        __this_04 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && __this_04 != (FrUIText *)0x0) {
        if ((uint)__this_04->m_Id < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar3 = PTR_DAT_0127d3a0;
        ui = (FrUIText *)__this_04->m_zoom;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r8 = (FrUIText *)0x0;
        UIImage::_ctor(pUVar12,(void *)0x0);
        (pFVar10->m_Rect).m_YMin = (float)pUVar12;
        __this_04 = ui;
        __this_05 = (FrUIText *)0x0;
        if (pUVar12 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar12,(UnitUI *)ui,0,0,(void *)0x0);
          pUVar12 = (UIImage *)(pFVar10->m_Rect).m_YMin;
          __this_05 = (FrUIText *)0x0;
          if (pUVar12 != (UIImage *)0x0) {
            UVar22 = UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x28),pUVar12);
            UIImage::set_Rect(pUVar12,UVar22,(void *)auStack_180._40_4_);
            pUVar12 = (UIImage *)(pFVar10->m_Rect).m_YMin;
            color_00 = UnityEngine.Color::get_black(auStack_180 + 0x18,(void *)0x0);
            __this_05 = (FrUIText *)0x0;
            unaff_r10 = pUStack_14c;
            unaff_r11 = (FrUIText *)0x0;
            if (pUVar12 != (UIImage *)0x0) {
              UIImage::SetColor(pUVar12,color_00,(void *)auStack_180._24_4_);
              puVar2 = PTR_DAT_0127ccd8;
              pUVar12 = (UIImage *)(pFVar10->m_Rect).m_YMin;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                color_00.r = (float)func_0x00e97f1c();
                color_00.g = (float)extraout_var_00._0_4_;
                color_00.b = (float)extraout_var_00._4_4_;
                color_00.a = (float)extraout_var_00._8_4_;
              }
              auStack_180._20_4_ = 0.0;
              auStack_180._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor(color_00._0_8_,color_00.b,color_00.a,auStack_180 + 0x10);
              __this_04 = (FrUIText *)puVar2;
              __this_05 = (FrUIText *)0x0;
              unaff_r10 = (UIImage *)auStack_180._36_4_;
              if (pUVar12 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar12,color_00._0_8_,(void *)auStack_180._16_4_);
                __this_05 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar6 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                fVar42 = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                unaff_d10 = CONCAT44(uVar6,fVar42);
                pUVar12 = (UIImage *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar44 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
                fVar43 = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
                unaff_d12 = CONCAT44(uVar44,fVar43);
                unaff_r11 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                unaff_r8 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                UIImage::_ctor(pUVar13,(void *)0x0);
                unaff_d14 = CONCAT44(__this_05,__this_05);
                unaff_d11 = CONCAT44(pUVar12,pUVar12);
                unaff_d13 = CONCAT44(unaff_r11,unaff_r11);
                unaff_d15 = CONCAT44(unaff_r8,unaff_r8);
                (pFVar10->m_Rect).m_Width = (float)pUVar13;
                __this_04 = pFVar10;
                unaff_r10 = pUVar12;
                if (pUVar13 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar13,(UnitUI *)ui,0,1,(void *)0x0);
                  pvVar11 = (void *)(pFVar10->m_Rect).m_Width;
                  if (pvVar11 != (void *)0x0) {
                    uVar21 = FixedToFP(unaff_d14,0,0,0,0x20);
                    uVar35 = FixedToFP(unaff_d11,0,0,0,0x20);
                    uVar36 = FixedToFP(unaff_d13,0,0,0,0x20);
                    uVar37 = FixedToFP(unaff_d15,0,0,0,0x20);
                    unaff_d11 = CONCAT44(pUVar12,(float)uVar21 / fVar42);
                    fVar43 = (float)uVar35 / fVar43;
                    unaff_d10 = CONCAT44(uVar6,fVar43);
                    fVar42 = (float)uVar36 / (float)uVar37;
                    unaff_d12 = CONCAT44(uVar44,fVar42);
                    UVar22 = UIImage::GetObjectRect((UIImage *)auStack_180,pvVar11);
                    UVar22.m_XMin = 1.5;
                    UVar22.m_YMin = 1.5;
                    lStack_d8 = auStack_180._0_8_;
                    pvStack_d0 = (void *)auStack_180._8_4_;
                    pUStack_cc = (UIImage *)auStack_180._12_4_;
                    if (1.5 <= fVar42) {
                      UnityEngine.Rect::get_width(UVar22,&lStack_d8);
                      auVar23._8_8_ = extraout_var_01._4_8_;
                      auVar23._0_8_ =
                           FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      UVar22._4_12_ = auVar23._4_12_;
                      UVar22.m_XMin = (float)auVar23._0_8_ / fVar43;
                      UnityEngine.Rect::set_width(UVar22,value,&lStack_d8);
                    }
                    __this_05 = (FrUIText *)(pFVar10->m_Rect).m_Width;
                    __this_06.m_XMin = UnityEngine.Rect::get_width(UVar22,&lStack_d8);
                    __this_06.m_YMin = (float)extraout_var_02._0_4_;
                    __this_06.m_Width = (float)extraout_var_02._4_4_;
                    __this_06.m_Height = (float)extraout_var_02._8_4_;
                    auVar24._0_4_ = UnityEngine.Rect::get_height(__this_06,&lStack_d8);
                    auVar24._4_12_ = extraout_var_03;
                    fStack_184 = 0.0;
                    pvStack_188 = (void *)0x0;
                    UnityEngine.Vector2::_ctor
                              (auVar24._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,
                               &pvStack_188);
                    __this_04 = extraout_r0_00;
                    unaff_r8 = (FrUIText *)0x0;
                    unaff_r11 = pFVar10;
                    if (__this_05 != (FrUIText *)0x0) {
                      UIImage::SetSize((UIImage *)__this_05,auVar24._0_8_,pvStack_188);
                      unaff_r8 = (FrUIText *)(pFVar10->m_Rect).m_Width;
                      __this_04 = extraout_r0_00;
                      if (unaff_r8 != (FrUIText *)0x0) {
                        UVar22 = UIImage::GetObjectRect((UIImage *)(auStack_1a8 + 0x10),unaff_r8);
                        lStack_e8 = auStack_1a8._16_8_;
                        pvStack_e0 = (void *)auStack_1a8._24_4_;
                        pUStack_dc = (UIImage *)auStack_1a8._28_4_;
                        UnityEngine.Rect::get_x(UVar22,&lStack_e8);
                        pvVar11 = (void *)(pFVar10->m_Rect).m_Width;
                        __this_04 = (FrUIText *)(auStack_1a8 + 0x10);
                        if (pvVar11 != (void *)0x0) {
                          UVar22 = UIImage::GetObjectRect((UIImage *)auStack_1a8,pvVar11);
                          lStack_f8 = auStack_1a8._0_8_;
                          pvStack_f0 = (void *)auStack_1a8._8_4_;
                          pUStack_ec = (UIImage *)auStack_1a8._12_4_;
                          __this_07.m_XMin = UnityEngine.Rect::get_y(UVar22,&lStack_f8);
                          __this_07.m_YMin = (float)extraout_var_04._0_4_;
                          __this_07.m_Width = (float)extraout_var_04._4_4_;
                          __this_07.m_Height = (float)extraout_var_04._8_4_;
                          __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&lStack_d8);
                          __this_08.m_YMin = (float)extraout_var_05._0_4_;
                          __this_08.m_Width = (float)extraout_var_05._4_4_;
                          __this_08.m_Height = (float)extraout_var_05._8_4_;
                          __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&lStack_d8);
                          __this_09.m_YMin = (float)extraout_var_06._0_4_;
                          __this_09.m_Width = (float)extraout_var_06._4_4_;
                          __this_09.m_Height = (float)extraout_var_06._8_4_;
                          unaff_r10 = (UIImage *)0x0;
                          pvStack_1b8 = pvVar38;
                          pvStack_1b4 = pvVar39;
                          pvStack_1b0 = pvVar40;
                          pUStack_1ac = pUVar41;
                          UnityEngine.Rect::_ctor
                                    (__this_09,(float)extraout_d2,
                                     (float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
                                     (float)((ulonglong)extraout_d3 >> 0x20),&pvStack_1b8);
                          UIImage::set_Rect((UIImage *)unaff_r8,__this_09,pvStack_1b8);
                          __this_05 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
                          UIImage::_ctor((UIImage *)__this_05,(void *)0x0);
                          (pFVar10->m_Rect).m_Height = (float)__this_05;
                          __this_04 = extraout_r0_01;
                          if (__this_05 != (FrUIText *)0x0) {
                            UIImage::AddObject((UIImage *)__this_05,(UnitUI *)ui,0,2,(void *)0x0);
                            pvVar11 = (void *)(pFVar10->m_Rect).m_Height;
                            __this_04 = extraout_r0_01;
                            if (pvVar11 != (void *)0x0) {
                              UVar22 = UIImage::GetObjectRect
                                                 ((UIImage *)(auStack_1e0 + 0x18),pvVar11);
                              __this_10._8_8_ = UVar22._8_8_;
                              __this_10.m_XMin = 1.5;
                              __this_10.m_YMin = 1.5;
                              lStack_d8 = auStack_1e0._24_8_;
                              pvStack_d0 = (void *)auStack_1e0._32_4_;
                              pUStack_cc = (UIImage *)auStack_1e0._36_4_;
                              if (1.5 <= fVar42) {
                                UnityEngine.Rect::get_width(__this_10,&lStack_d8);
                                auVar25._8_8_ = extraout_var_07._4_8_;
                                auVar25._0_8_ =
                                     FloatVectorMult(unaff_d11,
                                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20)
                                ;
                                __this_10._4_12_ = auVar25._4_12_;
                                __this_10.m_XMin = (float)auVar25._0_8_ / fVar43;
                                UnityEngine.Rect::set_width(__this_10,value_00,&lStack_d8);
                              }
                              pUVar13 = (UIImage *)(pFVar10->m_Rect).m_Height;
                              __this_11.m_XMin =
                                   UnityEngine.Rect::get_width(__this_10,(FrUIText *)&lStack_d8);
                              __this_11.m_YMin = (float)extraout_var_08._0_4_;
                              __this_11.m_Width = (float)extraout_var_08._4_4_;
                              __this_11.m_Height = (float)extraout_var_08._8_4_;
                              auVar26._0_4_ =
                                   UnityEngine.Rect::get_height(__this_11,(FrUIText *)&lStack_d8);
                              auVar26._4_12_ = extraout_var_09;
                              auStack_1e0._20_4_ = 0.0;
                              auStack_1e0._16_4_ = (void *)0x0;
                              UnityEngine.Vector2::_ctor
                                        (auVar26._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                                         auStack_1e0 + 0x10);
                              __this_04 = (FrUIText *)&lStack_d8;
                              __this_05 = (FrUIText *)0x0;
                              unaff_r8 = (FrUIText *)0x0;
                              if (pUVar13 != (UIImage *)0x0) {
                                UIImage::SetSize(pUVar13,auVar26._0_8_,(void *)auStack_1e0._16_4_);
                                unaff_r10 = (UIImage *)(pFVar10->m_Rect).m_Height;
                                __this_05 = pFVar10;
                                if (unaff_r10 != (UIImage *)0x0) {
                                  unaff_r11 = (FrUIText *)0x0;
                                  UVar22 = UIImage::GetObjectRect((UIImage *)auStack_1e0,unaff_r10);
                                  UStack_110.b = (float)auStack_1e0._0_4_;
                                  UStack_110.a = (float)auStack_1e0._4_4_;
                                  pvStack_100 = (void *)auStack_1e0._8_4_;
                                  pUStack_fc = (UIImage *)auStack_1e0._12_4_;
                                  UnityEngine.Rect::get_x(UVar22,&UStack_110.b);
                                  pvVar11 = (void *)(pFVar10->m_Rect).m_Height;
                                  __this_04 = (FrUIText *)auStack_1e0;
                                  unaff_r8 = extraout_r0_03;
                                  if (pvVar11 != (void *)0x0) {
                                    UVar22 = UIImage::GetObjectRect((UIImage *)auStack_1f0,pvVar11);
                                    UStack_120.b = (float)auStack_1f0._0_4_;
                                    UStack_120.a = (float)auStack_1f0._4_4_;
                                    UStack_110.r = (float)auStack_1f0._8_4_;
                                    UStack_110.g = (float)auStack_1f0._12_4_;
                                    __this_12.m_XMin = UnityEngine.Rect::get_y(UVar22,&UStack_120.b)
                                    ;
                                    __this_12.m_YMin = (float)extraout_var_10._0_4_;
                                    __this_12.m_Width = (float)extraout_var_10._4_4_;
                                    __this_12.m_Height = (float)extraout_var_10._8_4_;
                                    __this_13.m_XMin =
                                         UnityEngine.Rect::get_width(__this_12,&lStack_d8);
                                    __this_13.m_YMin = (float)extraout_var_11._0_4_;
                                    __this_13.m_Width = (float)extraout_var_11._4_4_;
                                    __this_13.m_Height = (float)extraout_var_11._8_4_;
                                    __this_14.m_XMin =
                                         UnityEngine.Rect::get_height(__this_13,&lStack_d8);
                                    __this_14.m_YMin = (float)extraout_var_12._0_4_;
                                    __this_14.m_Width = (float)extraout_var_12._4_4_;
                                    __this_14.m_Height = (float)extraout_var_12._8_4_;
                                    pvStack_200 = pvVar38;
                                    pvStack_1fc = pvVar39;
                                    pvStack_1f8 = pvVar40;
                                    pUStack_1f4 = pUVar41;
                                    UnityEngine.Rect::_ctor
                                              (__this_14,(float)extraout_d2_00,
                                               (float)((ulonglong)extraout_d2_00 >> 0x20),
                                               (float)extraout_d3_00,
                                               (float)((ulonglong)extraout_d3_00 >> 0x20),
                                               &pvStack_200);
                                    UIImage::set_Rect(unaff_r10,__this_14,pvStack_200);
                                    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                    __this_04 = extraout_r0_04;
                                    __this_05 = extraout_r0_05;
                                    unaff_r8 = extraout_r0_03;
                                    if (pRVar9 != (Res2DManager *)0x0) {
                                      __this_05 = Res2DManager::GetGameText(pRVar9,(void *)0x0);
                                      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                      __this_04 = extraout_r0_04;
                                      unaff_r8 = extraout_r0_03;
                                      if (__this_05 != (FrUIText *)0x0) {
                                        if ((uint)__this_05->m_Id < 7) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        __this_04 = extraout_r0_04;
                                        unaff_r8 = extraout_r0_03;
                                        if ((pRVar9 != (Res2DManager *)0x0) &&
                                           (unaff_r8 = Res2DManager::SplitString
                                                                 (pRVar9,(System_String *)
                                                                         (__this_05->m_ClipRect).
                                                                         m_YMin,(void *)0x0),
                                           __this_04 = extraout_r0_04, unaff_r8 != (FrUIText *)0x0))
                                        {
                                          unaff_r10 = (UIImage *)
                                                      UnityEngine.Random::Range
                                                                ((void *)0x0,0,unaff_r8->m_Id,
                                                                 (void *)0x0);
                                          pFVar14 = (FrUIText *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224)
                                          ;
                                          auVar27._12_4_ = 0;
                                          auVar27._0_12_ = extraout_var_13;
                                          auVar27 = auVar27 << 0x20;
                                          FrUIText::_ctor(pFVar14,(void *)0x0);
                                          (pFVar10->m_ClipRect).m_XMin = (float)pFVar14;
                                          __this_04 = pFVar10;
                                          if (pFVar14 != (FrUIText *)0x0) {
                                            FrUIText::set_AlignStyle(pFVar14,1,(void *)0x0);
                                            auVar34 = auVar27._4_12_;
                                            unaff_r11 = (FrUIText *)(pFVar10->m_ClipRect).m_XMin;
                                            fVar42 = extraout_s4;
                                            if ((UIImage *)unaff_r8->m_Id <= unaff_r10) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              auVar34 = extraout_var_14;
                                              fVar42 = extraout_s4_00;
                                            }
                                            iVar15 = *(int *)puVar2;
                                            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar15 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar15 = *(int *)puVar2;
                                              auVar34 = extraout_var_15;
                                              fVar42 = extraout_s4_01;
                                            }
                                            if (unaff_r11 != (FrUIText *)0x0) {
                                              iVar15 = *(int *)(iVar15 + 0x50);
                                              unaff_d10 = CONCAT44(uVar6,0xc3160000);
                                              __this_04 = *(FrUIText **)(iVar15 + 0x178);
                                              __this_05 = *(FrUIText **)(iVar15 + 0x180);
                                              auVar28._0_4_ = *(undefined4 *)(iVar15 + 8);
                                              auVar28._4_12_ = auVar34;
                                              color_01._8_8_ = auVar34._4_8_;
                                              color_01._0_8_ =
                                                   FloatVectorAdd(auVar28._0_8_,unaff_d10,2);
                                              pFVar14 = (FrUIText *)0x0;
                                              FrUIText::Set(unaff_r11,
                                                            *(System_String **)PTR_DAT_0127d408,
                                                            (System_String *)
                                                            (&(unaff_r8->m_Rect).m_XMin)
                                                            [(int)unaff_r10],color_01,fVar42,
                                                            *(void **)(iVar15 + 0x174));
                                              pvVar11 = (void *)(pFVar10->m_Rect).m_Height;
                                              unaff_r8 = pFVar14;
                                              if (pvVar11 != (void *)0x0) {
                                                pFVar14 = (FrUIText *)(pFVar10->m_ClipRect).m_XMin;
                                                uVar6 = *(undefined4 *)
                                                         (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                UVar22 = UIImage::get_Rect((UIImage *)auStack_210,
                                                                           pvVar11);
                                                unaff_d11 = FloatVectorAdd(CONCAT44(pUVar12,uVar6),
                                                                           unaff_d10,2);
                                                lStack_128 = auStack_210._0_8_;
                                                UStack_120.r = (float)auStack_210._8_4_;
                                                UStack_120.g = (float)auStack_210._12_4_;
                                                UnityEngine.Rect::get_y(UVar22,&lStack_128);
                                                __this_15._8_8_ = extraout_var_16._4_8_;
                                                __this_15._0_8_ =
                                                     FloatVectorAdd(CONCAT44(extraout_r0_06,
                                                                             extraout_r0_06),
                                                                    unaff_d10,2);
                                                pvStack_220 = pvVar38;
                                                pvStack_21c = pvVar39;
                                                pvStack_218 = pvVar40;
                                                pUStack_214 = pUVar41;
                                                UnityEngine.Rect::_ctor
                                                          (__this_15,(float)extraout_d2_01,
                                                           (float)((ulonglong)extraout_d2_01 >> 0x20
                                                                  ),(float)extraout_d3_01,
                                                           (float)((ulonglong)extraout_d3_01 >> 0x20
                                                                  ),&pvStack_220);
                                                pUVar12 = pUStack_214;
                                                __this_05 = (FrUIText *)0x0;
                                                __this_04 = (FrUIText *)auStack_210;
                                                if (pFVar14 != (FrUIText *)0x0) {
                                                  unaff_r11 = (FrUIText *)0x0;
                                                  FrUIText::set_Rect(pFVar14,__this_15,pvStack_220);
                                                  __this_05 = (FrUIText *)
                                                              func_0x00e919f4(*(undefined4 *)puVar3)
                                                  ;
                                                  UIImage::_ctor((UIImage *)__this_05,(void *)0x0);
                                                  (pFVar10->m_ClipRect).m_Width = (float)__this_05;
                                                  unaff_r10 = pUVar12;
                                                  if (__this_05 != (FrUIText *)0x0) {
                                                    UIImage::AddObject((UIImage *)__this_05,
                                                                       (UnitUI *)ui,1,4,2,
                                                                       (void *)0x0);
                                                    pvVar11 = (void *)(pFVar10->m_Rect).m_Height;
                                                    __this_04 = ui;
                                                    unaff_r10 = (UIImage *)0x2;
                                                    if (pvVar11 != (void *)0x0) {
                                                      __this_05 = (FrUIText *)
                                                                  (pFVar10->m_ClipRect).m_Width;
                                                      unaff_r11 = (FrUIText *)0x0;
                                                      UVar22 = UIImage::get_Rect((UIImage *)
                                                                                 (auStack_250 + 0x20
                                                                                 ),pvVar11);
                                                      lStack_138 = auStack_250._32_8_;
                                                      pvStack_130 = (void *)auStack_250._40_4_;
                                                      pUStack_12c = (UIImage *)auStack_250._44_4_;
                                                      UnityEngine.Rect::get_y(UVar22,&lStack_138);
                                                      auVar29._0_8_ = extraout_var_17._0_8_ << 0x20;
                                                      uVar21 = FloatVectorAdd(CONCAT44(
                                                  extraout_r0_07,extraout_r0_07),unaff_d10,2);
                                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >>
                                                                            0x20),0x42480000);
                                                  auVar29._8_8_ = FloatVectorAdd(uVar21,unaff_d11,2)
                                                  ;
                                                  auVar30._4_12_ = auVar29._4_12_;
                                                  auVar30._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  __this_16._0_8_ =
                                                       FloatVectorAdd(auVar30._0_8_,unaff_d10,2);
                                                  __this_16.m_Width = (float)(int)auVar29._8_8_;
                                                  __this_16.m_Height =
                                                       (float)(int)((ulonglong)auVar29._8_8_ >> 0x20
                                                                   );
                                                  auStack_250._16_4_ = pvVar38;
                                                  auStack_250._20_4_ = pvVar39;
                                                  auStack_250._24_4_ = pvVar40;
                                                  auStack_250._28_4_ = pUVar41;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_16,(float)extraout_d2_02,
                                                             (float)((ulonglong)extraout_d2_02 >>
                                                                    0x20),(float)extraout_d3_02,
                                                             (float)((ulonglong)extraout_d3_02 >>
                                                                    0x20),auStack_250 + 0x10);
                                                  uVar6 = auStack_250._28_4_;
                                                  __this_04 = (FrUIText *)(auStack_250 + 0x20);
                                                  unaff_r8 = ui;
                                                  if (__this_05 != (FrUIText *)0x0) {
                                                    UIImage::set_Rect((UIImage *)__this_05,__this_16
                                                                      ,(void *)auStack_250._16_4_);
                                                    pFVar14 = (FrUIText *)
                                                              (pFVar10->m_ClipRect).m_XMin;
                                                    __this_04 = pFVar10;
                                                    unaff_r10 = (UIImage *)uVar6;
                                                    if (pFVar14 != (FrUIText *)0x0) {
                                                      unaff_r11 = (FrUIText *)0x0;
                                                      FrUIText::get_GetTextHeight
                                                                (pFVar14,(void *)0x0);
                                                      pUVar12 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar3);
                                                      UIImage::_ctor(pUVar12,(void *)0x0);
                                                      (pFVar10->m_ClipRect).m_Height =
                                                           (float)pUVar12;
                                                      __this_05 = extraout_r0_08;
                                                      if (pUVar12 != (UIImage *)0x0) {
                                                        UIImage::AddObject(pUVar12,(UnitUI *)ui,1,4,
                                                                           2,(void *)0x0);
                                                        pvVar11 = (void *)(pFVar10->m_Rect).m_Height
                                                        ;
                                                        unaff_r10 = (UIImage *)0x2;
                                                        if (pvVar11 != (void *)0x0) {
                                                          __this_04 = (FrUIText *)auStack_250;
                                                          unaff_d12 = CONCAT44(extraout_r0_08,
                                                                               extraout_r0_08);
                                                          __this_05 = (FrUIText *)
                                                                      (pFVar10->m_ClipRect).m_Height
                                                          ;
                                                          unaff_r11 = (FrUIText *)0x0;
                                                          UVar22 = UIImage::get_Rect((UIImage *)
                                                                                     __this_04,
                                                                                     pvVar11);
                                                          lStack_148 = auStack_250._0_8_;
                                                          pvStack_140 = (void *)auStack_250._8_4_;
                                                          pUStack_13c = (UIImage *)
                                                                        auStack_250._12_4_;
                                                          UnityEngine.Rect::get_y
                                                                    (UVar22,&lStack_148);
                                                          uVar21 = FloatVectorAdd(CONCAT44(
                                                  extraout_r0_09,extraout_r0_09),unaff_d10,2);
                                                  uVar21 = FloatVectorAdd(uVar21,unaff_d11,2);
                                                  uVar21 = FloatVectorSub(uVar21,unaff_d12,2,0x20);
                                                  auVar31._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar31._4_12_ = extraout_var_18;
                                                  __this_17._0_8_ =
                                                       FloatVectorAdd(auVar31._0_8_,unaff_d10,2);
                                                  __this_17._8_8_ =
                                                       FloatVectorAdd(uVar21,0xc1200000c1200000,2);
                                                  pvStack_260 = pvVar38;
                                                  pvStack_25c = pvVar39;
                                                  pvStack_258 = pvVar40;
                                                  pUStack_254 = pUVar41;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_17,(float)extraout_d2_03,
                                                             (float)((ulonglong)extraout_d2_03 >>
                                                                    0x20),(float)extraout_d3_03,
                                                             (float)((ulonglong)extraout_d3_03 >>
                                                                    0x20),&pvStack_260);
                                                  pUVar12 = pUStack_254;
                                                  if (__this_05 != (FrUIText *)0x0) {
                                                    UIImage::set_Rect((UIImage *)__this_05,__this_17
                                                                      ,pvStack_260);
                                                    pvVar11 = pFVar10->m_Parent;
                                                    iVar15 = extraout_r2_00;
                                                    if (pvVar11 != (void *)0x0) {
                                                      iVar15 = *(int *)((int)pvVar11 + 0x24);
                                                    }
                                                    unaff_r10 = pUVar12;
                                                    if (pvVar11 != (void *)0x0 && iVar15 != 0) {
                                                      __this_04 = (FrUIText *)
                                                                  (pFVar10->m_Rect).m_YMin;
                                                      func_0x00e97d5c(&fStack_c8,6);
                                                      (*(code *)*puStack_c4)(fStack_c8,__this_04);
                                                      pvVar11 = pFVar10->m_Parent;
                                                      iVar15 = extraout_r2_01;
                                                      if (pvVar11 != (void *)0x0) {
                                                        iVar15 = *(int *)((int)pvVar11 + 0x24);
                                                      }
                                                      if (pvVar11 != (void *)0x0 && iVar15 != 0) {
                                                        __this_04 = (FrUIText *)
                                                                    (pFVar10->m_Rect).m_Width;
                                                        func_0x00e97d5c(&fStack_c8,6);
                                                        (*(code *)*puStack_c4)(fStack_c8,__this_04);
                                                        pvVar11 = pFVar10->m_Parent;
                                                        iVar15 = extraout_r2_02;
                                                        if (pvVar11 != (void *)0x0) {
                                                          iVar15 = *(int *)((int)pvVar11 + 0x24);
                                                        }
                                                        if (pvVar11 != (void *)0x0 && iVar15 != 0) {
                                                          __this_04 = (FrUIText *)
                                                                      (pFVar10->m_Rect).m_Height;
                                                          func_0x00e97d5c(&fStack_c8,6);
                                                          (*(code *)*puStack_c4)
                                                                    (fStack_c8,__this_04);
                                                          pvVar11 = pFVar10->m_Parent;
                                                          iVar15 = extraout_r2_03;
                                                          if (pvVar11 != (void *)0x0) {
                                                            iVar15 = *(int *)((int)pvVar11 + 0x24);
                                                          }
                                                          if (pvVar11 != (void *)0x0 && iVar15 != 0)
                                                          {
                                                            __this_04 = (FrUIText *)
                                                                        (pFVar10->m_ClipRect).m_XMin
                                                            ;
                                                            func_0x00e97d5c(&fStack_c8,6);
                                                            (*(code *)*puStack_c4)
                                                                      (fStack_c8,__this_04);
                                                            pvVar11 = pFVar10->m_Parent;
                                                            iVar15 = extraout_r2_04;
                                                            if (pvVar11 != (void *)0x0) {
                                                              iVar15 = *(int *)((int)pvVar11 + 0x24)
                                                              ;
                                                            }
                                                            if (pvVar11 != (void *)0x0 &&
                                                                iVar15 != 0) {
                                                              __this_04 = (FrUIText *)
                                                                          (pFVar10->m_ClipRect).
                                                                          m_Height;
                                                              func_0x00e97d5c(&fStack_c8,6);
                                                              (*(code *)*puStack_c4)
                                                                        (fStack_c8,__this_04);
                                                              pvVar11 = pFVar10->m_Parent;
                                                              iVar15 = extraout_r2_05;
                                                              if (pvVar11 != (void *)0x0) {
                                                                iVar15 = *(int *)((int)pvVar11 +
                                                                                 0x24);
                                                              }
                                                              if (pvVar11 != (void *)0x0 &&
                                                                  iVar15 != 0) {
                                                                fVar42 = (pFVar10->m_ClipRect).
                                                                         m_Width;
                                                                func_0x00e97d5c(&fStack_c8,6);
                                                                (*(code *)*puStack_c4)
                                                                          (fStack_c8,fVar42);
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
  func_0x00e899f0();
  *extraout_r3 = method_00;
  extraout_r3[1] = extraout_r2_06;
  extraout_r3[2] = __this_04;
  __this_00 = (LoadingUI *)-(int)method_00;
  uStackY_294 = 0x1e6135;
  pFStackY_29c = __this_04;
  pppvStackY_298 = &ppvStack_5c;
  if (__this_00->state == 2) {
    auVar32._4_12_ = extraout_var_19;
    auVar32._0_4_ = 0xbe4ccccd;
    auVar33._12_4_ = extraout_var_19._8_4_;
    auVar33._0_8_ = auVar32._0_8_;
    auVar33._8_4_ = __this_00->rotate;
    uVar21 = FloatVectorAdd(auVar33._8_8_,auVar33._0_8_,2);
    pvVar11 = (void *)_fmodf((int)uVar21,0x43b40000);
    __this_00->rotate = (float)pvVar11;
    if (__this_00->loadLightImg == (UIImage *)0x0) {
      func_0x00e899f0();
      pNVar20 = __this_00->networkMgr;
      uStackY_2a4 = *(undefined4 *)&__this_00->state;
      ppUVar19 = &__this_00->shadowImg;
      software_bkpt(0x4c);
      uStackY_2a0 = 0x1e6187;
      pUVar16 = *(UnityEngine_Component **)((int)__this_00->klass + 0x28);
      if (pUVar16 == (UnityEngine_Component *)0x0) {
        pUVar16 = (UnityEngine_Component *)
                  func_0x00e899f0(0,extraout_r1,__this_00->monitor,__this_00->stateMgr);
      }
      ppUStackY_2ac = ppUVar19;
      pFStackY_2a8 = __this_05;
      pUVar4 = UnityEngine.Component::get_renderer(pUVar16,(void *)0x0);
      if (pUVar4 != (UnityEngine_Renderer *)0x0) {
        ppUVar19 = (UIImage **)0x0;
        pUVar5 = UnityEngine.Renderer::get_material(pUVar4,(void *)0x0);
        if (pUVar5 != (UnityEngine_Material *)0x0) {
          UnityEngine.Material::GetColor
                    (&UStackY_2bc,(System_String *)pUVar5,
                     (void *)pUVar16[3].m_UnityRuntimeReferenceData.instanceID);
          return;
        }
      }
      __this_01 = (UnityEngine_Component *)func_0x00e899f0();
      uStackY_2c0 = 0x190ba9;
      ppUStackY_2cc = ppUVar19;
      pUStackY_2c8 = pUVar16;
      puStackY_2c4 = &uStackY_2a4;
      pUVar4 = UnityEngine.Component::get_renderer(__this_01,(void *)0x0);
      if (pUVar4 != (UnityEngine_Renderer *)0x0) {
        ppUVar19 = (UIImage **)0x0;
        pUVar5 = UnityEngine.Renderer::get_material(pUVar4,(void *)0x0);
        if (pUVar5 != (UnityEngine_Material *)0x0) {
          UnityEngine.Material::GetColor
                    (&UStackY_2dc,(System_String *)pUVar5,
                     (void *)__this_01[3].m_UnityRuntimeReferenceData.instanceID);
          return;
        }
      }
      func_0x00e899f0();
      uStackY_2e0 = 0x190bed;
      pNStackY_2e8 = (NetworkManager *)ppUVar19;
      ppuStackY_2e4 = &puStackY_2c4;
      if (cRam0141db4c == '\x01') {
        name = *(System_String **)PTR_DAT_0127e6fc;
      }
      else {
        uVar6 = func_0x00e8e864(0x8000018a);
        *(undefined4 *)PTR_DAT_0127e218 = uVar6;
        name = (System_String *)func_0x00e8f1d0(0x3bc);
        *(System_String **)PTR_DAT_0127e6fc = name;
        cRam0141db4c = '\x01';
      }
      __this_02 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        __this_02 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      iVar15 = *(int *)PTR_DAT_0127e218;
      ppUStackY_2f0 = &pNStackY_2e8->klass;
      pUStackY_2ec = __this_01;
      pNStackY_2e8 = pNVar20;
      if (cRam01427b7c == '\x01') {
        iVar17 = *(int *)PTR_DAT_0127c388;
      }
      else {
        iVar17 = func_0x00e8e7f8(0x17);
        *(int *)PTR_DAT_0127c388 = iVar17;
        cRam01427b7c = '\x01';
      }
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      type = System.Type::GetTypeFromHandle
                       ((void *)0x0,(void *)**(undefined4 **)(iVar15 + 0x18),(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        type = extraout_r1_00;
      }
      pUVar16 = UnityEngine.GameObject::GetComponent(__this_02,type,(void *)0x0);
      uVar6 = *(undefined4 *)(*(int *)(iVar15 + 0x18) + 4);
      func_0x00e87108(uVar6);
      piVar18 = (int *)func_0x00e91ac4(pUVar16,uVar6);
      uVar6 = *(undefined4 *)(*(int *)(iVar15 + 0x18) + 4);
      func_0x00e87108(uVar6);
      pppuStackY_354 = &ppuStackY_2e4;
      puStackY_34c = auStackY_380;
      puStackY_35c = PTR____gxx_personality_sj0_0127c070;
      puStackY_358 = &UNK_01265530;
      puStackY_350 = &UNK_00663587;
      pvStackY_340 = pvVar38;
      pvStackY_33c = pvVar39;
      pvStackY_338 = pvVar40;
      pUStackY_334 = pUVar41;
      uStackY_330 = unaff_d10;
      uStackY_328 = unaff_d11;
      uStackY_320 = unaff_d12;
      uStackY_318 = unaff_d13;
      uStackY_310 = unaff_d14;
      uStackY_308 = unaff_d15;
      pFStackY_2fc = unaff_r8;
      pUStackY_2f8 = unaff_r10;
      pFStackY_2f4 = unaff_r11;
      __Unwind_SjLj_Register(auStackY_374);
      if (piVar18 != (int *)0x0) {
        uStackY_370 = 0xffffffff;
        iVar15 = func_0x00e91ac4(piVar18,uVar6);
        if (iVar15 == 0) {
          uStackY_370 = 0xffffffff;
          func_0x00e89e94(&iStackY_37c,*(undefined4 *)(*piVar18 + 0x18),uVar6);
          uStackY_370 = 1;
          func_0x00e89b0c(iStackY_37c);
          uStackY_370 = 2;
          func_0x00e89944();
          if ((undefined *)(iStackY_37c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
          {
            piVar18 = (int *)(iStackY_37c + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar18);
              iVar15 = *piVar18;
              bVar1 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar1);
            *piVar18 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStackY_37c + -0xc),auStackY_378);
            }
          }
        }
      }
      __Unwind_SjLj_Unregister(auStackY_374);
      return;
    }
    UIImage::SetRotation(__this_00->loadLightImg,rotation,pvVar11);
  }
  else if (__this_00->state == 0) {
    __this_00->state = 2;
    Create(__this_00,method_00);
  }
  return;
}
