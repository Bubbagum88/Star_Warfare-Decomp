// LoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LoadingUI__Init (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e16b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::Init(LoadingUI *__this,void *method)

{
  bool bVar1;
  LoadingUI *__this_00;
  undefined *puVar2;
  undefined *puVar3;
  UnityEngine_Renderer *pUVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  FadeAnimationScript *pFVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  Res2DManager *pRVar12;
  FrUIText *pFVar13;
  void *pvVar14;
  UIImage *pUVar15;
  UIImage *pUVar16;
  undefined4 extraout_r0;
  FrUIText *extraout_r0_00;
  FrUIText *extraout_r0_01;
  undefined4 extraout_r0_02;
  FrUIText *extraout_r0_03;
  FrUIText *extraout_r0_04;
  FrUIText *extraout_r0_05;
  FrUIText *pFVar17;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  FrUIText *extraout_r0_08;
  undefined4 extraout_r0_09;
  UnityEngine_Component *pUVar18;
  System_Type *type;
  int *piVar19;
  System_String *name;
  void *method_00;
  undefined4 extraout_r1;
  System_Type *extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 *extraout_r3;
  UIImage **ppUVar20;
  FrUIText *__this_03;
  FrUIText *ui;
  FrUIText *__this_04;
  UnitUI *ui_00;
  NetworkManager *pNVar21;
  FrUIText *unaff_r8;
  UIImage *unaff_r10;
  FrUIText *unaff_r11;
  float rotation;
  undefined8 uVar22;
  UnityEngine_Rect UVar23;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_00 [12];
  undefined8 uVar36;
  undefined1 extraout_var_01 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar35 [12];
  undefined1 auVar29 [16];
  UnityEngine_Color color_01;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_17 [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  undefined1 auVar32 [16];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_19 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float value;
  float value_00;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined8 uVar37;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 uVar38;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  void *pvVar39;
  void *pvVar40;
  void *pvVar41;
  UIImage *pUVar42;
  float fVar43;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar44;
  undefined8 unaff_d12;
  undefined4 uVar45;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auStackY_390 [4];
  int iStackY_38c;
  undefined1 auStackY_388 [4];
  undefined1 auStackY_384 [4];
  undefined4 uStackY_380;
  undefined *puStackY_36c;
  undefined *puStackY_368;
  undefined4 ***pppuStackY_364;
  undefined *puStackY_360;
  undefined1 *puStackY_35c;
  void *pvStackY_350;
  void *pvStackY_34c;
  void *pvStackY_348;
  UIImage *pUStackY_344;
  undefined8 uStackY_340;
  undefined8 uStackY_338;
  undefined8 uStackY_330;
  undefined8 uStackY_328;
  undefined8 uStackY_320;
  undefined8 uStackY_318;
  FrUIText *pFStackY_30c;
  UIImage *pUStackY_308;
  FrUIText *pFStackY_304;
  UIImage **ppUStackY_300;
  UnityEngine_Component *pUStackY_2fc;
  NetworkManager *pNStackY_2f8;
  undefined4 **ppuStackY_2f4;
  undefined4 uStackY_2f0;
  UnityEngine_Material UStackY_2ec;
  UIImage **ppUStackY_2dc;
  UnityEngine_Component *pUStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  UnityEngine_Material UStackY_2cc;
  UIImage **ppUStackY_2bc;
  FrUIText *pFStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  FrUIText *pFStackY_2ac;
  void ****ppppvStackY_2a8;
  undefined4 uStackY_2a4;
  void *pvStack_270;
  void *pvStack_26c;
  void *pvStack_268;
  UIImage *pUStack_264;
  undefined1 auStack_260 [48];
  void *pvStack_230;
  void *pvStack_22c;
  void *pvStack_228;
  UIImage *pUStack_224;
  undefined1 auStack_220 [16];
  void *pvStack_210;
  void *pvStack_20c;
  void *pvStack_208;
  UIImage *pUStack_204;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [40];
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  UIImage *pUStack_1bc;
  undefined1 auStack_1b8 [32];
  void *pvStack_198;
  float fStack_194;
  undefined1 auStack_190 [52];
  UIImage *pUStack_15c;
  longlong lStack_158;
  void *pvStack_150;
  UIImage *pUStack_14c;
  longlong lStack_148;
  void *pvStack_140;
  UIImage *pUStack_13c;
  longlong lStack_138;
  UnityEngine_Color UStack_130;
  UnityEngine_Color UStack_120;
  void *pvStack_110;
  UIImage *pUStack_10c;
  longlong lStack_108;
  void *pvStack_100;
  UIImage *pUStack_fc;
  longlong lStack_f8;
  void *pvStack_f0;
  UIImage *pUStack_ec;
  longlong lStack_e8;
  void *pvStack_e0;
  UIImage *pUStack_dc;
  float fStack_d8;
  undefined4 *puStack_d4;
  void ***pppvStack_6c;
  undefined4 uStack_68;
  void *pvStack_5c;
  undefined4 uStack_58;
  void *apvStack_54 [3];
  UIImage *pUStack_48;
  void *apvStack_44 [4];
  float fStack_34;
  undefined4 *puStack_30;
  void **ppvStack_18;
  void *pvStack_14;
  
  pFVar6 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
  __this->fade = pFVar6;
  __this->state = 0;
  pUVar7 = __this->stateMgr;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar8,true,(void *)0x0);
    pUVar7 = __this->stateMgr;
    pUVar8 = (UIManager *)0x0;
    if (pUVar7 != (UIStateManager *)0x0) {
      pUVar8 = pUVar7->m_UIManager;
    }
    if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar8,__this,(void *)0x0);
      pUVar7 = __this->stateMgr;
      pUVar8 = (UIManager *)0x0;
      if (pUVar7 != (UIStateManager *)0x0) {
        pUVar8 = pUVar7->m_UIPopupManager;
      }
      if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
        pUVar8->m_UIHandler = __this;
        return;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  pvStack_14 = (void *)0x1e5711;
  __this_04 = (FrUIText *)0x141e3a8;
  ppvStack_18 = apvStack_44 + 0xf;
  if (cRam0141e3a8 == '\0') {
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141e3a8 = '\x01';
  }
  iVar11 = *(int *)(iVar9 + 8);
  pUVar8 = (UIManager *)0x0;
  if (iVar11 != 0) {
    pUVar8 = *(UIManager **)(iVar11 + 0x24);
  }
  if (iVar11 != 0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    iVar11 = *(int *)(iVar9 + 8);
    pUVar8 = (UIManager *)0x0;
    if (iVar11 != 0) {
      pUVar8 = *(UIManager **)(iVar11 + 0x28);
    }
    if (iVar11 != 0 && pUVar8 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar8,(void *)0x0);
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        __this_04 = pRVar12->vUI;
      }
      if (pRVar12 != (Res2DManager *)0x0 && __this_04 != (FrUIText *)0x0) {
        if ((uint)__this_04->m_Id < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui_00 = (UnitUI *)__this_04->m_zoom;
        __this_04 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r11 = (FrUIText *)0x0;
        UIImage::_ctor((UIImage *)__this_04,(void *)0x0);
        if (__this_04 != (FrUIText *)0x0) {
          UIImage::AddObject((UIImage *)__this_04,ui_00,0,0,(void *)0x0);
          UVar23 = UIImage::GetObjectRect((UIImage *)apvStack_44,__this_04);
          UIImage::set_Rect((UIImage *)__this_04,UVar23,apvStack_44[0]);
          color = UnityEngine.Color::get_black(apvStack_54,(void *)0x0);
          UIImage::SetColor((UIImage *)__this_04,color,apvStack_54[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var._0_4_;
            color.b = (float)extraout_var._4_4_;
            color.a = (float)extraout_var._8_4_;
          }
          uStack_58 = 0;
          pvStack_5c = (void *)0x0;
          UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_5c);
          UIImage::SetSize((UIImage *)__this_04,color._0_8_,pvStack_5c);
          iVar11 = *(int *)(iVar9 + 8);
          iVar9 = extraout_r2;
          if (iVar11 != 0) {
            iVar9 = *(int *)(iVar11 + 0x24);
          }
          unaff_r10 = pUStack_48;
          if (iVar11 != 0 && iVar9 != 0) {
            func_0x00e97d5c(&fStack_34,6);
            (*(code *)*puStack_30)(fStack_34,__this_04);
            return;
          }
        }
      }
    }
  }
  pFVar13 = (FrUIText *)func_0x00e899f0();
  uStack_68 = 0x1e587f;
  pppvStack_6c = &ppvStack_18;
  if (cRam0141e3ac == '\0') {
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e3ac = '\x01';
  }
  pvVar39 = (void *)0x0;
  pvVar40 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar41 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar42 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_e8 = ZEXT48(pvVar40) << 0x20;
  pUStack_dc = pUVar42;
  pvStack_e0 = pvVar41;
  lStack_f8 = ZEXT48(pvVar40) << 0x20;
  pUStack_ec = pUVar42;
  pvStack_f0 = pvVar41;
  lStack_108 = ZEXT48(pvVar40) << 0x20;
  pUStack_fc = pUVar42;
  pvStack_100 = pvVar41;
  UStack_120._8_8_ = ZEXT48(pvVar40) << 0x20;
  pUStack_10c = pUVar42;
  pvStack_110 = pvVar41;
  UStack_130._8_8_ = ZEXT48(pvVar40) << 0x20;
  UStack_120.g = (float)pUVar42;
  UStack_120.r = (float)pvVar41;
  lStack_138 = ZEXT48(pvVar40) << 0x20;
  UStack_130.g = (float)pUVar42;
  UStack_130.r = (float)pvVar41;
  lStack_148 = ZEXT48(pvVar40) << 0x20;
  pUStack_13c = pUVar42;
  pvStack_140 = pvVar41;
  lStack_158 = ZEXT48(pvVar40) << 0x20;
  pUStack_14c = pUVar42;
  pvStack_150 = pvVar41;
  pvVar14 = pFVar13->m_Parent;
  pUVar8 = (UIManager *)0x0;
  if (pvVar14 != (void *)0x0) {
    pUVar8 = *(UIManager **)((int)pvVar14 + 0x28);
  }
  __this_03 = (FrUIText *)0x141e3ac;
  if (pvVar14 != (void *)0x0 && pUVar8 != (UIManager *)0x0) {
    __this_03 = (FrUIText *)0x0;
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    *(undefined4 *)&pFVar13->m_Visible = 0;
    pFVar6 = (FadeAnimationScript *)(pFVar13->m_ClipRect).m_YMin;
    if (pFVar6 != (FadeAnimationScript *)0x0) {
      FadeAnimationScript::FadeOutBlack(pFVar6,(void *)0x0);
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        __this_03 = pRVar12->vUI;
      }
      if (pRVar12 != (Res2DManager *)0x0 && __this_03 != (FrUIText *)0x0) {
        if ((uint)__this_03->m_Id < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar3 = PTR_DAT_0127d3a0;
        ui = (FrUIText *)__this_03->m_zoom;
        pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r8 = (FrUIText *)0x0;
        UIImage::_ctor(pUVar15,(void *)0x0);
        (pFVar13->m_Rect).m_YMin = (float)pUVar15;
        __this_03 = ui;
        __this_04 = (FrUIText *)0x0;
        if (pUVar15 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar15,(UnitUI *)ui,0,0,(void *)0x0);
          pUVar15 = (UIImage *)(pFVar13->m_Rect).m_YMin;
          __this_04 = (FrUIText *)0x0;
          if (pUVar15 != (UIImage *)0x0) {
            UVar23 = UIImage::GetObjectRect((UIImage *)(auStack_190 + 0x28),pUVar15);
            UIImage::set_Rect(pUVar15,UVar23,(void *)auStack_190._40_4_);
            pUVar15 = (UIImage *)(pFVar13->m_Rect).m_YMin;
            color_00 = UnityEngine.Color::get_black(auStack_190 + 0x18,(void *)0x0);
            __this_04 = (FrUIText *)0x0;
            unaff_r10 = pUStack_15c;
            unaff_r11 = (FrUIText *)0x0;
            if (pUVar15 != (UIImage *)0x0) {
              UIImage::SetColor(pUVar15,color_00,(void *)auStack_190._24_4_);
              puVar2 = PTR_DAT_0127ccd8;
              pUVar15 = (UIImage *)(pFVar13->m_Rect).m_YMin;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                color_00.r = (float)func_0x00e97f1c();
                color_00.g = (float)extraout_var_00._0_4_;
                color_00.b = (float)extraout_var_00._4_4_;
                color_00.a = (float)extraout_var_00._8_4_;
              }
              auStack_190._20_4_ = 0.0;
              auStack_190._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor(color_00._0_8_,color_00.b,color_00.a,auStack_190 + 0x10);
              __this_03 = (FrUIText *)puVar2;
              __this_04 = (FrUIText *)0x0;
              unaff_r10 = (UIImage *)auStack_190._36_4_;
              if (pUVar15 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar15,color_00._0_8_,(void *)auStack_190._16_4_);
                __this_04 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar10 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                fVar43 = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                unaff_d10 = CONCAT44(uVar10,fVar43);
                pUVar15 = (UIImage *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar45 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
                fVar44 = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
                unaff_d12 = CONCAT44(uVar45,fVar44);
                unaff_r11 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                unaff_r8 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                UIImage::_ctor(pUVar16,(void *)0x0);
                unaff_d14 = CONCAT44(__this_04,__this_04);
                unaff_d11 = CONCAT44(pUVar15,pUVar15);
                unaff_d13 = CONCAT44(unaff_r11,unaff_r11);
                unaff_d15 = CONCAT44(unaff_r8,unaff_r8);
                (pFVar13->m_Rect).m_Width = (float)pUVar16;
                __this_03 = pFVar13;
                unaff_r10 = pUVar15;
                if (pUVar16 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar16,(UnitUI *)ui,0,1,(void *)0x0);
                  pvVar14 = (void *)(pFVar13->m_Rect).m_Width;
                  if (pvVar14 != (void *)0x0) {
                    uVar22 = FixedToFP(unaff_d14,0,0,0,0x20);
                    uVar36 = FixedToFP(unaff_d11,0,0,0,0x20);
                    uVar37 = FixedToFP(unaff_d13,0,0,0,0x20);
                    uVar38 = FixedToFP(unaff_d15,0,0,0,0x20);
                    unaff_d11 = CONCAT44(pUVar15,(float)uVar22 / fVar43);
                    fVar44 = (float)uVar36 / fVar44;
                    unaff_d10 = CONCAT44(uVar10,fVar44);
                    fVar43 = (float)uVar37 / (float)uVar38;
                    unaff_d12 = CONCAT44(uVar45,fVar43);
                    UVar23 = UIImage::GetObjectRect((UIImage *)auStack_190,pvVar14);
                    UVar23.m_XMin = 1.5;
                    UVar23.m_YMin = 1.5;
                    lStack_e8 = auStack_190._0_8_;
                    pvStack_e0 = (void *)auStack_190._8_4_;
                    pUStack_dc = (UIImage *)auStack_190._12_4_;
                    if (1.5 <= fVar43) {
                      UnityEngine.Rect::get_width(UVar23,&lStack_e8);
                      auVar24._8_8_ = extraout_var_01._4_8_;
                      auVar24._0_8_ =
                           FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      UVar23._4_12_ = auVar24._4_12_;
                      UVar23.m_XMin = (float)auVar24._0_8_ / fVar44;
                      UnityEngine.Rect::set_width(UVar23,value,&lStack_e8);
                    }
                    __this_04 = (FrUIText *)(pFVar13->m_Rect).m_Width;
                    __this_05.m_XMin = UnityEngine.Rect::get_width(UVar23,&lStack_e8);
                    __this_05.m_YMin = (float)extraout_var_02._0_4_;
                    __this_05.m_Width = (float)extraout_var_02._4_4_;
                    __this_05.m_Height = (float)extraout_var_02._8_4_;
                    auVar25._0_4_ = UnityEngine.Rect::get_height(__this_05,&lStack_e8);
                    auVar25._4_12_ = extraout_var_03;
                    fStack_194 = 0.0;
                    pvStack_198 = (void *)0x0;
                    UnityEngine.Vector2::_ctor
                              (auVar25._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,
                               &pvStack_198);
                    __this_03 = extraout_r0_00;
                    unaff_r8 = (FrUIText *)0x0;
                    unaff_r11 = pFVar13;
                    if (__this_04 != (FrUIText *)0x0) {
                      UIImage::SetSize((UIImage *)__this_04,auVar25._0_8_,pvStack_198);
                      unaff_r8 = (FrUIText *)(pFVar13->m_Rect).m_Width;
                      __this_03 = extraout_r0_00;
                      if (unaff_r8 != (FrUIText *)0x0) {
                        UVar23 = UIImage::GetObjectRect((UIImage *)(auStack_1b8 + 0x10),unaff_r8);
                        lStack_f8 = auStack_1b8._16_8_;
                        pvStack_f0 = (void *)auStack_1b8._24_4_;
                        pUStack_ec = (UIImage *)auStack_1b8._28_4_;
                        UnityEngine.Rect::get_x(UVar23,&lStack_f8);
                        pvVar14 = (void *)(pFVar13->m_Rect).m_Width;
                        __this_03 = (FrUIText *)(auStack_1b8 + 0x10);
                        if (pvVar14 != (void *)0x0) {
                          UVar23 = UIImage::GetObjectRect((UIImage *)auStack_1b8,pvVar14);
                          lStack_108 = auStack_1b8._0_8_;
                          pvStack_100 = (void *)auStack_1b8._8_4_;
                          pUStack_fc = (UIImage *)auStack_1b8._12_4_;
                          __this_06.m_XMin = UnityEngine.Rect::get_y(UVar23,&lStack_108);
                          __this_06.m_YMin = (float)extraout_var_04._0_4_;
                          __this_06.m_Width = (float)extraout_var_04._4_4_;
                          __this_06.m_Height = (float)extraout_var_04._8_4_;
                          __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&lStack_e8);
                          __this_07.m_YMin = (float)extraout_var_05._0_4_;
                          __this_07.m_Width = (float)extraout_var_05._4_4_;
                          __this_07.m_Height = (float)extraout_var_05._8_4_;
                          __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&lStack_e8);
                          __this_08.m_YMin = (float)extraout_var_06._0_4_;
                          __this_08.m_Width = (float)extraout_var_06._4_4_;
                          __this_08.m_Height = (float)extraout_var_06._8_4_;
                          unaff_r10 = (UIImage *)0x0;
                          pvStack_1c8 = pvVar39;
                          pvStack_1c4 = pvVar40;
                          pvStack_1c0 = pvVar41;
                          pUStack_1bc = pUVar42;
                          UnityEngine.Rect::_ctor
                                    (__this_08,(float)extraout_d2,
                                     (float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
                                     (float)((ulonglong)extraout_d3 >> 0x20),&pvStack_1c8);
                          UIImage::set_Rect((UIImage *)unaff_r8,__this_08,pvStack_1c8);
                          __this_04 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
                          UIImage::_ctor((UIImage *)__this_04,(void *)0x0);
                          (pFVar13->m_Rect).m_Height = (float)__this_04;
                          __this_03 = extraout_r0_01;
                          if (__this_04 != (FrUIText *)0x0) {
                            UIImage::AddObject((UIImage *)__this_04,(UnitUI *)ui,0,2,(void *)0x0);
                            pvVar14 = (void *)(pFVar13->m_Rect).m_Height;
                            __this_03 = extraout_r0_01;
                            if (pvVar14 != (void *)0x0) {
                              UVar23 = UIImage::GetObjectRect
                                                 ((UIImage *)(auStack_1f0 + 0x18),pvVar14);
                              __this_09._8_8_ = UVar23._8_8_;
                              __this_09.m_XMin = 1.5;
                              __this_09.m_YMin = 1.5;
                              lStack_e8 = auStack_1f0._24_8_;
                              pvStack_e0 = (void *)auStack_1f0._32_4_;
                              pUStack_dc = (UIImage *)auStack_1f0._36_4_;
                              if (1.5 <= fVar43) {
                                UnityEngine.Rect::get_width(__this_09,&lStack_e8);
                                auVar26._8_8_ = extraout_var_07._4_8_;
                                auVar26._0_8_ =
                                     FloatVectorMult(unaff_d11,
                                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20)
                                ;
                                __this_09._4_12_ = auVar26._4_12_;
                                __this_09.m_XMin = (float)auVar26._0_8_ / fVar44;
                                UnityEngine.Rect::set_width(__this_09,value_00,&lStack_e8);
                              }
                              pUVar16 = (UIImage *)(pFVar13->m_Rect).m_Height;
                              __this_10.m_XMin =
                                   UnityEngine.Rect::get_width(__this_09,(FrUIText *)&lStack_e8);
                              __this_10.m_YMin = (float)extraout_var_08._0_4_;
                              __this_10.m_Width = (float)extraout_var_08._4_4_;
                              __this_10.m_Height = (float)extraout_var_08._8_4_;
                              auVar27._0_4_ =
                                   UnityEngine.Rect::get_height(__this_10,(FrUIText *)&lStack_e8);
                              auVar27._4_12_ = extraout_var_09;
                              auStack_1f0._20_4_ = 0.0;
                              auStack_1f0._16_4_ = (void *)0x0;
                              UnityEngine.Vector2::_ctor
                                        (auVar27._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                                         auStack_1f0 + 0x10);
                              __this_03 = (FrUIText *)&lStack_e8;
                              __this_04 = (FrUIText *)0x0;
                              unaff_r8 = (FrUIText *)0x0;
                              if (pUVar16 != (UIImage *)0x0) {
                                UIImage::SetSize(pUVar16,auVar27._0_8_,(void *)auStack_1f0._16_4_);
                                unaff_r10 = (UIImage *)(pFVar13->m_Rect).m_Height;
                                __this_04 = pFVar13;
                                if (unaff_r10 != (UIImage *)0x0) {
                                  unaff_r11 = (FrUIText *)0x0;
                                  UVar23 = UIImage::GetObjectRect((UIImage *)auStack_1f0,unaff_r10);
                                  UStack_120.b = (float)auStack_1f0._0_4_;
                                  UStack_120.a = (float)auStack_1f0._4_4_;
                                  pvStack_110 = (void *)auStack_1f0._8_4_;
                                  pUStack_10c = (UIImage *)auStack_1f0._12_4_;
                                  UnityEngine.Rect::get_x(UVar23,&UStack_120.b);
                                  pvVar14 = (void *)(pFVar13->m_Rect).m_Height;
                                  __this_03 = (FrUIText *)auStack_1f0;
                                  unaff_r8 = extraout_r0_03;
                                  if (pvVar14 != (void *)0x0) {
                                    UVar23 = UIImage::GetObjectRect((UIImage *)auStack_200,pvVar14);
                                    UStack_130.b = (float)auStack_200._0_4_;
                                    UStack_130.a = (float)auStack_200._4_4_;
                                    UStack_120.r = (float)auStack_200._8_4_;
                                    UStack_120.g = (float)auStack_200._12_4_;
                                    __this_11.m_XMin = UnityEngine.Rect::get_y(UVar23,&UStack_130.b)
                                    ;
                                    __this_11.m_YMin = (float)extraout_var_10._0_4_;
                                    __this_11.m_Width = (float)extraout_var_10._4_4_;
                                    __this_11.m_Height = (float)extraout_var_10._8_4_;
                                    __this_12.m_XMin =
                                         UnityEngine.Rect::get_width(__this_11,&lStack_e8);
                                    __this_12.m_YMin = (float)extraout_var_11._0_4_;
                                    __this_12.m_Width = (float)extraout_var_11._4_4_;
                                    __this_12.m_Height = (float)extraout_var_11._8_4_;
                                    __this_13.m_XMin =
                                         UnityEngine.Rect::get_height(__this_12,&lStack_e8);
                                    __this_13.m_YMin = (float)extraout_var_12._0_4_;
                                    __this_13.m_Width = (float)extraout_var_12._4_4_;
                                    __this_13.m_Height = (float)extraout_var_12._8_4_;
                                    pvStack_210 = pvVar39;
                                    pvStack_20c = pvVar40;
                                    pvStack_208 = pvVar41;
                                    pUStack_204 = pUVar42;
                                    UnityEngine.Rect::_ctor
                                              (__this_13,(float)extraout_d2_00,
                                               (float)((ulonglong)extraout_d2_00 >> 0x20),
                                               (float)extraout_d3_00,
                                               (float)((ulonglong)extraout_d3_00 >> 0x20),
                                               &pvStack_210);
                                    UIImage::set_Rect(unaff_r10,__this_13,pvStack_210);
                                    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                    __this_03 = extraout_r0_04;
                                    __this_04 = extraout_r0_05;
                                    unaff_r8 = extraout_r0_03;
                                    if (pRVar12 != (Res2DManager *)0x0) {
                                      __this_04 = Res2DManager::GetGameText(pRVar12,(void *)0x0);
                                      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                      __this_03 = extraout_r0_04;
                                      unaff_r8 = extraout_r0_03;
                                      if (__this_04 != (FrUIText *)0x0) {
                                        if ((uint)__this_04->m_Id < 7) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        __this_03 = extraout_r0_04;
                                        unaff_r8 = extraout_r0_03;
                                        if ((pRVar12 != (Res2DManager *)0x0) &&
                                           (unaff_r8 = Res2DManager::SplitString
                                                                 (pRVar12,(System_String *)
                                                                          (__this_04->m_ClipRect).
                                                                          m_YMin,(void *)0x0),
                                           __this_03 = extraout_r0_04, unaff_r8 != (FrUIText *)0x0))
                                        {
                                          unaff_r10 = (UIImage *)
                                                      UnityEngine.Random::Range
                                                                ((void *)0x0,0,unaff_r8->m_Id,
                                                                 (void *)0x0);
                                          pFVar17 = (FrUIText *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224)
                                          ;
                                          auVar28._12_4_ = 0;
                                          auVar28._0_12_ = extraout_var_13;
                                          auVar28 = auVar28 << 0x20;
                                          FrUIText::_ctor(pFVar17,(void *)0x0);
                                          (pFVar13->m_ClipRect).m_XMin = (float)pFVar17;
                                          __this_03 = pFVar13;
                                          if (pFVar17 != (FrUIText *)0x0) {
                                            FrUIText::set_AlignStyle(pFVar17,1,(void *)0x0);
                                            auVar35 = auVar28._4_12_;
                                            unaff_r11 = (FrUIText *)(pFVar13->m_ClipRect).m_XMin;
                                            fVar43 = extraout_s4;
                                            if ((UIImage *)unaff_r8->m_Id <= unaff_r10) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              auVar35 = extraout_var_14;
                                              fVar43 = extraout_s4_00;
                                            }
                                            iVar9 = *(int *)puVar2;
                                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar9 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar9 = *(int *)puVar2;
                                              auVar35 = extraout_var_15;
                                              fVar43 = extraout_s4_01;
                                            }
                                            if (unaff_r11 != (FrUIText *)0x0) {
                                              iVar9 = *(int *)(iVar9 + 0x50);
                                              unaff_d10 = CONCAT44(uVar10,0xc3160000);
                                              __this_03 = *(FrUIText **)(iVar9 + 0x178);
                                              __this_04 = *(FrUIText **)(iVar9 + 0x180);
                                              auVar29._0_4_ = *(undefined4 *)(iVar9 + 8);
                                              auVar29._4_12_ = auVar35;
                                              color_01._8_8_ = auVar35._4_8_;
                                              color_01._0_8_ =
                                                   FloatVectorAdd(auVar29._0_8_,unaff_d10,2);
                                              pFVar17 = (FrUIText *)0x0;
                                              FrUIText::Set(unaff_r11,
                                                            *(System_String **)PTR_DAT_0127d408,
                                                            (System_String *)
                                                            (&(unaff_r8->m_Rect).m_XMin)
                                                            [(int)unaff_r10],color_01,fVar43,
                                                            *(void **)(iVar9 + 0x174));
                                              pvVar14 = (void *)(pFVar13->m_Rect).m_Height;
                                              unaff_r8 = pFVar17;
                                              if (pvVar14 != (void *)0x0) {
                                                pFVar17 = (FrUIText *)(pFVar13->m_ClipRect).m_XMin;
                                                uVar10 = *(undefined4 *)
                                                          (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                UVar23 = UIImage::get_Rect((UIImage *)auStack_220,
                                                                           pvVar14);
                                                unaff_d11 = FloatVectorAdd(CONCAT44(pUVar15,uVar10),
                                                                           unaff_d10,2);
                                                lStack_138 = auStack_220._0_8_;
                                                UStack_130.r = (float)auStack_220._8_4_;
                                                UStack_130.g = (float)auStack_220._12_4_;
                                                UnityEngine.Rect::get_y(UVar23,&lStack_138);
                                                __this_14._8_8_ = extraout_var_16._4_8_;
                                                __this_14._0_8_ =
                                                     FloatVectorAdd(CONCAT44(extraout_r0_06,
                                                                             extraout_r0_06),
                                                                    unaff_d10,2);
                                                pvStack_230 = pvVar39;
                                                pvStack_22c = pvVar40;
                                                pvStack_228 = pvVar41;
                                                pUStack_224 = pUVar42;
                                                UnityEngine.Rect::_ctor
                                                          (__this_14,(float)extraout_d2_01,
                                                           (float)((ulonglong)extraout_d2_01 >> 0x20
                                                                  ),(float)extraout_d3_01,
                                                           (float)((ulonglong)extraout_d3_01 >> 0x20
                                                                  ),&pvStack_230);
                                                pUVar15 = pUStack_224;
                                                __this_04 = (FrUIText *)0x0;
                                                __this_03 = (FrUIText *)auStack_220;
                                                if (pFVar17 != (FrUIText *)0x0) {
                                                  unaff_r11 = (FrUIText *)0x0;
                                                  FrUIText::set_Rect(pFVar17,__this_14,pvStack_230);
                                                  __this_04 = (FrUIText *)
                                                              func_0x00e919f4(*(undefined4 *)puVar3)
                                                  ;
                                                  UIImage::_ctor((UIImage *)__this_04,(void *)0x0);
                                                  (pFVar13->m_ClipRect).m_Width = (float)__this_04;
                                                  unaff_r10 = pUVar15;
                                                  if (__this_04 != (FrUIText *)0x0) {
                                                    UIImage::AddObject((UIImage *)__this_04,
                                                                       (UnitUI *)ui,1,4,2,
                                                                       (void *)0x0);
                                                    pvVar14 = (void *)(pFVar13->m_Rect).m_Height;
                                                    __this_03 = ui;
                                                    unaff_r10 = (UIImage *)0x2;
                                                    if (pvVar14 != (void *)0x0) {
                                                      __this_04 = (FrUIText *)
                                                                  (pFVar13->m_ClipRect).m_Width;
                                                      unaff_r11 = (FrUIText *)0x0;
                                                      UVar23 = UIImage::get_Rect((UIImage *)
                                                                                 (auStack_260 + 0x20
                                                                                 ),pvVar14);
                                                      lStack_148 = auStack_260._32_8_;
                                                      pvStack_140 = (void *)auStack_260._40_4_;
                                                      pUStack_13c = (UIImage *)auStack_260._44_4_;
                                                      UnityEngine.Rect::get_y(UVar23,&lStack_148);
                                                      auVar30._0_8_ = extraout_var_17._0_8_ << 0x20;
                                                      uVar22 = FloatVectorAdd(CONCAT44(
                                                  extraout_r0_07,extraout_r0_07),unaff_d10,2);
                                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >>
                                                                            0x20),0x42480000);
                                                  auVar30._8_8_ = FloatVectorAdd(uVar22,unaff_d11,2)
                                                  ;
                                                  auVar31._4_12_ = auVar30._4_12_;
                                                  auVar31._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  __this_15._0_8_ =
                                                       FloatVectorAdd(auVar31._0_8_,unaff_d10,2);
                                                  __this_15.m_Width = (float)(int)auVar30._8_8_;
                                                  __this_15.m_Height =
                                                       (float)(int)((ulonglong)auVar30._8_8_ >> 0x20
                                                                   );
                                                  auStack_260._16_4_ = pvVar39;
                                                  auStack_260._20_4_ = pvVar40;
                                                  auStack_260._24_4_ = pvVar41;
                                                  auStack_260._28_4_ = pUVar42;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_15,(float)extraout_d2_02,
                                                             (float)((ulonglong)extraout_d2_02 >>
                                                                    0x20),(float)extraout_d3_02,
                                                             (float)((ulonglong)extraout_d3_02 >>
                                                                    0x20),auStack_260 + 0x10);
                                                  uVar10 = auStack_260._28_4_;
                                                  __this_03 = (FrUIText *)(auStack_260 + 0x20);
                                                  unaff_r8 = ui;
                                                  if (__this_04 != (FrUIText *)0x0) {
                                                    UIImage::set_Rect((UIImage *)__this_04,__this_15
                                                                      ,(void *)auStack_260._16_4_);
                                                    pFVar17 = (FrUIText *)
                                                              (pFVar13->m_ClipRect).m_XMin;
                                                    __this_03 = pFVar13;
                                                    unaff_r10 = (UIImage *)uVar10;
                                                    if (pFVar17 != (FrUIText *)0x0) {
                                                      unaff_r11 = (FrUIText *)0x0;
                                                      FrUIText::get_GetTextHeight
                                                                (pFVar17,(void *)0x0);
                                                      pUVar15 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar3);
                                                      UIImage::_ctor(pUVar15,(void *)0x0);
                                                      (pFVar13->m_ClipRect).m_Height =
                                                           (float)pUVar15;
                                                      __this_04 = extraout_r0_08;
                                                      if (pUVar15 != (UIImage *)0x0) {
                                                        UIImage::AddObject(pUVar15,(UnitUI *)ui,1,4,
                                                                           2,(void *)0x0);
                                                        pvVar14 = (void *)(pFVar13->m_Rect).m_Height
                                                        ;
                                                        unaff_r10 = (UIImage *)0x2;
                                                        if (pvVar14 != (void *)0x0) {
                                                          __this_03 = (FrUIText *)auStack_260;
                                                          unaff_d12 = CONCAT44(extraout_r0_08,
                                                                               extraout_r0_08);
                                                          __this_04 = (FrUIText *)
                                                                      (pFVar13->m_ClipRect).m_Height
                                                          ;
                                                          unaff_r11 = (FrUIText *)0x0;
                                                          UVar23 = UIImage::get_Rect((UIImage *)
                                                                                     __this_03,
                                                                                     pvVar14);
                                                          lStack_158 = auStack_260._0_8_;
                                                          pvStack_150 = (void *)auStack_260._8_4_;
                                                          pUStack_14c = (UIImage *)
                                                                        auStack_260._12_4_;
                                                          UnityEngine.Rect::get_y
                                                                    (UVar23,&lStack_158);
                                                          uVar22 = FloatVectorAdd(CONCAT44(
                                                  extraout_r0_09,extraout_r0_09),unaff_d10,2);
                                                  uVar22 = FloatVectorAdd(uVar22,unaff_d11,2);
                                                  uVar22 = FloatVectorSub(uVar22,unaff_d12,2,0x20);
                                                  auVar32._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar32._4_12_ = extraout_var_18;
                                                  __this_16._0_8_ =
                                                       FloatVectorAdd(auVar32._0_8_,unaff_d10,2);
                                                  __this_16._8_8_ =
                                                       FloatVectorAdd(uVar22,0xc1200000c1200000,2);
                                                  pvStack_270 = pvVar39;
                                                  pvStack_26c = pvVar40;
                                                  pvStack_268 = pvVar41;
                                                  pUStack_264 = pUVar42;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_16,(float)extraout_d2_03,
                                                             (float)((ulonglong)extraout_d2_03 >>
                                                                    0x20),(float)extraout_d3_03,
                                                             (float)((ulonglong)extraout_d3_03 >>
                                                                    0x20),&pvStack_270);
                                                  pUVar15 = pUStack_264;
                                                  if (__this_04 != (FrUIText *)0x0) {
                                                    UIImage::set_Rect((UIImage *)__this_04,__this_16
                                                                      ,pvStack_270);
                                                    pvVar14 = pFVar13->m_Parent;
                                                    iVar9 = extraout_r2_00;
                                                    if (pvVar14 != (void *)0x0) {
                                                      iVar9 = *(int *)((int)pvVar14 + 0x24);
                                                    }
                                                    unaff_r10 = pUVar15;
                                                    if (pvVar14 != (void *)0x0 && iVar9 != 0) {
                                                      __this_03 = (FrUIText *)
                                                                  (pFVar13->m_Rect).m_YMin;
                                                      func_0x00e97d5c(&fStack_d8,6);
                                                      (*(code *)*puStack_d4)(fStack_d8,__this_03);
                                                      pvVar14 = pFVar13->m_Parent;
                                                      iVar9 = extraout_r2_01;
                                                      if (pvVar14 != (void *)0x0) {
                                                        iVar9 = *(int *)((int)pvVar14 + 0x24);
                                                      }
                                                      if (pvVar14 != (void *)0x0 && iVar9 != 0) {
                                                        __this_03 = (FrUIText *)
                                                                    (pFVar13->m_Rect).m_Width;
                                                        func_0x00e97d5c(&fStack_d8,6);
                                                        (*(code *)*puStack_d4)(fStack_d8,__this_03);
                                                        pvVar14 = pFVar13->m_Parent;
                                                        iVar9 = extraout_r2_02;
                                                        if (pvVar14 != (void *)0x0) {
                                                          iVar9 = *(int *)((int)pvVar14 + 0x24);
                                                        }
                                                        if (pvVar14 != (void *)0x0 && iVar9 != 0) {
                                                          __this_03 = (FrUIText *)
                                                                      (pFVar13->m_Rect).m_Height;
                                                          func_0x00e97d5c(&fStack_d8,6);
                                                          (*(code *)*puStack_d4)
                                                                    (fStack_d8,__this_03);
                                                          pvVar14 = pFVar13->m_Parent;
                                                          iVar9 = extraout_r2_03;
                                                          if (pvVar14 != (void *)0x0) {
                                                            iVar9 = *(int *)((int)pvVar14 + 0x24);
                                                          }
                                                          if (pvVar14 != (void *)0x0 && iVar9 != 0)
                                                          {
                                                            __this_03 = (FrUIText *)
                                                                        (pFVar13->m_ClipRect).m_XMin
                                                            ;
                                                            func_0x00e97d5c(&fStack_d8,6);
                                                            (*(code *)*puStack_d4)
                                                                      (fStack_d8,__this_03);
                                                            pvVar14 = pFVar13->m_Parent;
                                                            iVar9 = extraout_r2_04;
                                                            if (pvVar14 != (void *)0x0) {
                                                              iVar9 = *(int *)((int)pvVar14 + 0x24);
                                                            }
                                                            if (pvVar14 != (void *)0x0 && iVar9 != 0
                                                               ) {
                                                              __this_03 = (FrUIText *)
                                                                          (pFVar13->m_ClipRect).
                                                                          m_Height;
                                                              func_0x00e97d5c(&fStack_d8,6);
                                                              (*(code *)*puStack_d4)
                                                                        (fStack_d8,__this_03);
                                                              pvVar14 = pFVar13->m_Parent;
                                                              iVar9 = extraout_r2_05;
                                                              if (pvVar14 != (void *)0x0) {
                                                                iVar9 = *(int *)((int)pvVar14 + 0x24
                                                                                );
                                                              }
                                                              if (pvVar14 != (void *)0x0 &&
                                                                  iVar9 != 0) {
                                                                fVar43 = (pFVar13->m_ClipRect).
                                                                         m_Width;
                                                                func_0x00e97d5c(&fStack_d8,6);
                                                                (*(code *)*puStack_d4)
                                                                          (fStack_d8,fVar43);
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
  extraout_r3[2] = __this_03;
  __this_00 = (LoadingUI *)-(int)method_00;
  uStackY_2a4 = 0x1e6135;
  pFStackY_2ac = __this_03;
  ppppvStackY_2a8 = &pppvStack_6c;
  if (__this_00->state == 2) {
    auVar33._4_12_ = extraout_var_19;
    auVar33._0_4_ = 0xbe4ccccd;
    auVar34._12_4_ = extraout_var_19._8_4_;
    auVar34._0_8_ = auVar33._0_8_;
    auVar34._8_4_ = __this_00->rotate;
    uVar22 = FloatVectorAdd(auVar34._8_8_,auVar34._0_8_,2);
    pvVar14 = (void *)_fmodf((int)uVar22,0x43b40000);
    __this_00->rotate = (float)pvVar14;
    if (__this_00->loadLightImg == (UIImage *)0x0) {
      func_0x00e899f0();
      pNVar21 = __this_00->networkMgr;
      uStackY_2b4 = *(undefined4 *)&__this_00->state;
      ppUVar20 = &__this_00->shadowImg;
      software_bkpt(0x4c);
      uStackY_2b0 = 0x1e6187;
      pUVar18 = *(UnityEngine_Component **)((int)__this_00->klass + 0x28);
      if (pUVar18 == (UnityEngine_Component *)0x0) {
        pUVar18 = (UnityEngine_Component *)
                  func_0x00e899f0(0,extraout_r1,__this_00->monitor,__this_00->stateMgr);
      }
      ppUStackY_2bc = ppUVar20;
      pFStackY_2b8 = __this_04;
      pUVar4 = UnityEngine.Component::get_renderer(pUVar18,(void *)0x0);
      if (pUVar4 != (UnityEngine_Renderer *)0x0) {
        ppUVar20 = (UIImage **)0x0;
        pUVar5 = UnityEngine.Renderer::get_material(pUVar4,(void *)0x0);
        if (pUVar5 != (UnityEngine_Material *)0x0) {
          UnityEngine.Material::GetColor
                    (&UStackY_2cc,(System_String *)pUVar5,
                     (void *)pUVar18[3].m_UnityRuntimeReferenceData.instanceID);
          return;
        }
      }
      __this_01 = (UnityEngine_Component *)func_0x00e899f0();
      uStackY_2d0 = 0x190ba9;
      ppUStackY_2dc = ppUVar20;
      pUStackY_2d8 = pUVar18;
      puStackY_2d4 = &uStackY_2b4;
      pUVar4 = UnityEngine.Component::get_renderer(__this_01,(void *)0x0);
      if (pUVar4 != (UnityEngine_Renderer *)0x0) {
        ppUVar20 = (UIImage **)0x0;
        pUVar5 = UnityEngine.Renderer::get_material(pUVar4,(void *)0x0);
        if (pUVar5 != (UnityEngine_Material *)0x0) {
          UnityEngine.Material::GetColor
                    (&UStackY_2ec,(System_String *)pUVar5,
                     (void *)__this_01[3].m_UnityRuntimeReferenceData.instanceID);
          return;
        }
      }
      func_0x00e899f0();
      uStackY_2f0 = 0x190bed;
      pNStackY_2f8 = (NetworkManager *)ppUVar20;
      ppuStackY_2f4 = &puStackY_2d4;
      if (cRam0141db4c == '\x01') {
        name = *(System_String **)PTR_DAT_0127e6fc;
      }
      else {
        uVar10 = func_0x00e8e864(0x8000018a);
        *(undefined4 *)PTR_DAT_0127e218 = uVar10;
        name = (System_String *)func_0x00e8f1d0(0x3bc);
        *(System_String **)PTR_DAT_0127e6fc = name;
        cRam0141db4c = '\x01';
      }
      __this_02 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        __this_02 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      iVar9 = *(int *)PTR_DAT_0127e218;
      ppUStackY_300 = &pNStackY_2f8->klass;
      pUStackY_2fc = __this_01;
      pNStackY_2f8 = pNVar21;
      if (cRam01427b7c == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127c388;
      }
      else {
        iVar11 = func_0x00e8e7f8(0x17);
        *(int *)PTR_DAT_0127c388 = iVar11;
        cRam01427b7c = '\x01';
      }
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      type = System.Type::GetTypeFromHandle
                       ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        type = extraout_r1_00;
      }
      pUVar18 = UnityEngine.GameObject::GetComponent(__this_02,type,(void *)0x0);
      uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
      func_0x00e87108(uVar10);
      piVar19 = (int *)func_0x00e91ac4(pUVar18,uVar10);
      uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
      func_0x00e87108(uVar10);
      pppuStackY_364 = &ppuStackY_2f4;
      puStackY_35c = auStackY_390;
      puStackY_36c = PTR____gxx_personality_sj0_0127c070;
      puStackY_368 = &UNK_01265530;
      puStackY_360 = &UNK_00663587;
      pvStackY_350 = pvVar39;
      pvStackY_34c = pvVar40;
      pvStackY_348 = pvVar41;
      pUStackY_344 = pUVar42;
      uStackY_340 = unaff_d10;
      uStackY_338 = unaff_d11;
      uStackY_330 = unaff_d12;
      uStackY_328 = unaff_d13;
      uStackY_320 = unaff_d14;
      uStackY_318 = unaff_d15;
      pFStackY_30c = unaff_r8;
      pUStackY_308 = unaff_r10;
      pFStackY_304 = unaff_r11;
      __Unwind_SjLj_Register(auStackY_384);
      if (piVar19 != (int *)0x0) {
        uStackY_380 = 0xffffffff;
        iVar9 = func_0x00e91ac4(piVar19,uVar10);
        if (iVar9 == 0) {
          uStackY_380 = 0xffffffff;
          func_0x00e89e94(&iStackY_38c,*(undefined4 *)(*piVar19 + 0x18),uVar10);
          uStackY_380 = 1;
          func_0x00e89b0c(iStackY_38c);
          uStackY_380 = 2;
          func_0x00e89944();
          if ((undefined *)(iStackY_38c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
          {
            piVar19 = (int *)(iStackY_38c + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar19);
              iVar9 = *piVar19;
              bVar1 = (bool)hasExclusiveAccess(piVar19);
            } while (!bVar1);
            *piVar19 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStackY_38c + -0xc),auStackY_388);
            }
          }
        }
      }
      __Unwind_SjLj_Unregister(auStackY_384);
      return;
    }
    UIImage::SetRotation(__this_00->loadLightImg,rotation,pvVar14);
  }
  else if (__this_00->state == 0) {
    __this_00->state = 2;
    Create(__this_00,method_00);
  }
  return;
}
