// LoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LoadingUI___ctor (LoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1e16a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::_ctor(LoadingUI *__this,UIStateManager *stateMgr,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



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



// void LoadingUI__Create (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e1880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::Create(LoadingUI *__this,void *method)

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
  UIImage *pUVar10;
  UIImage *pUVar11;
  undefined4 extraout_r0;
  FrUIText *extraout_r0_00;
  FrUIText *extraout_r0_01;
  undefined4 extraout_r0_02;
  FrUIText *extraout_r0_03;
  FrUIText *extraout_r0_04;
  UIImage *extraout_r0_05;
  FrUIText *pFVar12;
  int iVar13;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  UIImage *extraout_r0_08;
  undefined4 extraout_r0_09;
  void *method_00;
  UnityEngine_Component *pUVar14;
  int iVar15;
  System_Type *type;
  int *piVar16;
  System_String *name;
  void *method_01;
  undefined4 extraout_r1;
  System_Type *extraout_r1_00;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 *extraout_r3;
  UIImage **ppUVar17;
  FrUIText *__this_03;
  FrUIText *ui;
  UIImage *pUVar18;
  UIImage *unaff_r5;
  NetworkManager *pNVar19;
  FrUIText *unaff_r8;
  UIImage *unaff_r10;
  FrUIText *unaff_r11;
  float rotation;
  undefined8 uVar20;
  UnityEngine_Rect UVar21;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar34;
  undefined1 extraout_var_00 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar33 [12];
  undefined1 auVar27 [16];
  UnityEngine_Color color_00;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_16 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_17 [12];
  undefined1 auVar30 [16];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float value;
  float value_00;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined8 uVar35;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 uVar36;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  void *pvVar37;
  void *pvVar38;
  void *pvVar39;
  float fVar40;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar41;
  undefined8 unaff_d12;
  undefined4 uVar42;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auStackY_320 [4];
  int iStackY_31c;
  undefined1 auStackY_318 [4];
  undefined1 auStackY_314 [4];
  undefined4 uStackY_310;
  undefined *puStackY_2fc;
  undefined *puStackY_2f8;
  undefined4 ***pppuStackY_2f4;
  undefined *puStackY_2f0;
  undefined1 *puStackY_2ec;
  void *pvStackY_2e0;
  void *pvStackY_2dc;
  void *pvStackY_2d8;
  UIImage *pUStackY_2d4;
  undefined8 uStackY_2d0;
  undefined8 uStackY_2c8;
  undefined8 uStackY_2c0;
  undefined8 uStackY_2b8;
  undefined8 uStackY_2b0;
  undefined8 uStackY_2a8;
  FrUIText *pFStackY_29c;
  UIImage *pUStackY_298;
  FrUIText *pFStackY_294;
  UIImage **ppUStackY_290;
  UnityEngine_Component *pUStackY_28c;
  NetworkManager *pNStackY_288;
  undefined4 **ppuStackY_284;
  undefined4 uStackY_280;
  UnityEngine_Material UStackY_27c;
  UIImage **ppUStackY_26c;
  UnityEngine_Component *pUStackY_268;
  undefined4 *puStackY_264;
  undefined4 uStackY_260;
  UnityEngine_Material UStackY_25c;
  UIImage **ppUStackY_24c;
  UIImage *pUStackY_248;
  undefined4 uStackY_244;
  undefined4 uStackY_240;
  FrUIText *pFStackY_23c;
  undefined1 *puStackY_238;
  undefined4 uStackY_234;
  void *pvStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  UIImage *pUStack_1f4;
  undefined1 auStack_1f0 [48];
  void *pvStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  UIImage *pUStack_1b4;
  undefined1 auStack_1b0 [16];
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  UIImage *pUStack_194;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [40];
  void *pvStack_158;
  void *pvStack_154;
  void *pvStack_150;
  UIImage *pUStack_14c;
  undefined1 auStack_148 [32];
  void *pvStack_128;
  float fStack_124;
  undefined1 auStack_120 [52];
  UIImage *pUStack_ec;
  longlong lStack_e8;
  void *pvStack_e0;
  UIImage *pUStack_dc;
  longlong lStack_d8;
  void *pvStack_d0;
  UIImage *pUStack_cc;
  longlong lStack_c8;
  UnityEngine_Color UStack_c0;
  UnityEngine_Color UStack_b0;
  void *pvStack_a0;
  UIImage *pUStack_9c;
  longlong lStack_98;
  void *pvStack_90;
  UIImage *pUStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  UIImage *pUStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  UIImage *pUStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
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
  pvVar37 = (void *)0x0;
  pvVar38 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar39 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar18 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = ZEXT48(pvVar38) << 0x20;
  pUStack_6c = pUVar18;
  pvStack_70 = pvVar39;
  lStack_88 = ZEXT48(pvVar38) << 0x20;
  pUStack_7c = pUVar18;
  pvStack_80 = pvVar39;
  lStack_98 = ZEXT48(pvVar38) << 0x20;
  pUStack_8c = pUVar18;
  pvStack_90 = pvVar39;
  UStack_b0._8_8_ = ZEXT48(pvVar38) << 0x20;
  pUStack_9c = pUVar18;
  pvStack_a0 = pvVar39;
  UStack_c0._8_8_ = ZEXT48(pvVar38) << 0x20;
  UStack_b0.g = (float)pUVar18;
  UStack_b0.r = (float)pvVar39;
  lStack_c8 = ZEXT48(pvVar38) << 0x20;
  UStack_c0.g = (float)pUVar18;
  UStack_c0.r = (float)pvVar39;
  lStack_d8 = ZEXT48(pvVar38) << 0x20;
  pUStack_cc = pUVar18;
  pvStack_d0 = pvVar39;
  lStack_e8 = ZEXT48(pvVar38) << 0x20;
  pUStack_dc = pUVar18;
  pvStack_e0 = pvVar39;
  pUVar7 = __this->stateMgr;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIPopupManager;
  }
  __this_03 = (FrUIText *)0x141e3ac;
  if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
    __this_03 = (FrUIText *)0x0;
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    __this->rotate = 0.0;
    if (__this->fade != (FadeAnimationScript *)0x0) {
      FadeAnimationScript::FadeOutBlack(__this->fade,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        __this_03 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && __this_03 != (FrUIText *)0x0) {
        if ((uint)__this_03->m_Id < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar3 = PTR_DAT_0127d3a0;
        ui = (FrUIText *)__this_03->m_zoom;
        pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        unaff_r8 = (FrUIText *)0x0;
        UIImage::_ctor(pUVar10,(void *)0x0);
        __this->shadowImg = pUVar10;
        __this_03 = ui;
        unaff_r5 = (UIImage *)0x0;
        if (pUVar10 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar10,(UnitUI *)ui,0,0,(void *)0x0);
          pUVar10 = __this->shadowImg;
          unaff_r5 = (UIImage *)0x0;
          if (pUVar10 != (UIImage *)0x0) {
            UVar21 = UIImage::GetObjectRect((UIImage *)(auStack_120 + 0x28),pUVar10);
            UIImage::set_Rect(pUVar10,UVar21,(void *)auStack_120._40_4_);
            pUVar10 = __this->shadowImg;
            color = UnityEngine.Color::get_black(auStack_120 + 0x18,(void *)0x0);
            unaff_r5 = (UIImage *)0x0;
            unaff_r10 = pUStack_ec;
            unaff_r11 = (FrUIText *)0x0;
            if (pUVar10 != (UIImage *)0x0) {
              UIImage::SetColor(pUVar10,color,(void *)auStack_120._24_4_);
              puVar2 = PTR_DAT_0127ccd8;
              pUVar10 = __this->shadowImg;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                color.r = (float)func_0x00e97f1c();
                color.g = (float)extraout_var._0_4_;
                color.b = (float)extraout_var._4_4_;
                color.a = (float)extraout_var._8_4_;
              }
              auStack_120._20_4_ = 0.0;
              auStack_120._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,auStack_120 + 0x10);
              __this_03 = (FrUIText *)puVar2;
              unaff_r5 = (UIImage *)0x0;
              unaff_r10 = (UIImage *)auStack_120._36_4_;
              if (pUVar10 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar10,color._0_8_,(void *)auStack_120._16_4_);
                unaff_r5 = (UIImage *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar6 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                fVar40 = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                unaff_d10 = CONCAT44(uVar6,fVar40);
                pUVar10 = (UIImage *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar42 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
                fVar41 = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
                unaff_d12 = CONCAT44(uVar42,fVar41);
                unaff_r11 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                unaff_r8 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                UIImage::_ctor(pUVar11,(void *)0x0);
                unaff_d14 = CONCAT44(unaff_r5,unaff_r5);
                unaff_d11 = CONCAT44(pUVar10,pUVar10);
                unaff_d13 = CONCAT44(unaff_r11,unaff_r11);
                unaff_d15 = CONCAT44(unaff_r8,unaff_r8);
                __this->loadImg = pUVar11;
                __this_03 = (FrUIText *)__this;
                unaff_r10 = pUVar10;
                if (pUVar11 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar11,(UnitUI *)ui,0,1,(void *)0x0);
                  if (__this->loadImg != (UIImage *)0x0) {
                    uVar20 = FixedToFP(unaff_d14,0,0,0,0x20);
                    uVar34 = FixedToFP(unaff_d11,0,0,0,0x20);
                    uVar35 = FixedToFP(unaff_d13,0,0,0,0x20);
                    uVar36 = FixedToFP(unaff_d15,0,0,0,0x20);
                    unaff_d11 = CONCAT44(pUVar10,(float)uVar20 / fVar40);
                    fVar41 = (float)uVar34 / fVar41;
                    unaff_d10 = CONCAT44(uVar6,fVar41);
                    fVar40 = (float)uVar35 / (float)uVar36;
                    unaff_d12 = CONCAT44(uVar42,fVar40);
                    UVar21 = UIImage::GetObjectRect((UIImage *)auStack_120,__this->loadImg);
                    UVar21.m_XMin = 1.5;
                    UVar21.m_YMin = 1.5;
                    lStack_78 = auStack_120._0_8_;
                    pvStack_70 = (void *)auStack_120._8_4_;
                    pUStack_6c = (UIImage *)auStack_120._12_4_;
                    if (1.5 <= fVar40) {
                      UnityEngine.Rect::get_width(UVar21,&lStack_78);
                      auVar22._8_8_ = extraout_var_00._4_8_;
                      auVar22._0_8_ =
                           FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      UVar21._4_12_ = auVar22._4_12_;
                      UVar21.m_XMin = (float)auVar22._0_8_ / fVar41;
                      UnityEngine.Rect::set_width(UVar21,value,&lStack_78);
                    }
                    unaff_r5 = __this->loadImg;
                    __this_04.m_XMin = UnityEngine.Rect::get_width(UVar21,&lStack_78);
                    __this_04.m_YMin = (float)extraout_var_01._0_4_;
                    __this_04.m_Width = (float)extraout_var_01._4_4_;
                    __this_04.m_Height = (float)extraout_var_01._8_4_;
                    auVar23._0_4_ = UnityEngine.Rect::get_height(__this_04,&lStack_78);
                    auVar23._4_12_ = extraout_var_02;
                    fStack_124 = 0.0;
                    pvStack_128 = (void *)0x0;
                    UnityEngine.Vector2::_ctor
                              (auVar23._0_8_,extraout_var_02._4_4_,extraout_var_02._8_4_,
                               &pvStack_128);
                    __this_03 = extraout_r0_00;
                    unaff_r8 = (FrUIText *)0x0;
                    unaff_r11 = (FrUIText *)__this;
                    if (unaff_r5 != (UIImage *)0x0) {
                      UIImage::SetSize(unaff_r5,auVar23._0_8_,pvStack_128);
                      unaff_r8 = (FrUIText *)__this->loadImg;
                      __this_03 = extraout_r0_00;
                      if (unaff_r8 != (FrUIText *)0x0) {
                        UVar21 = UIImage::GetObjectRect((UIImage *)(auStack_148 + 0x10),unaff_r8);
                        lStack_88 = auStack_148._16_8_;
                        pvStack_80 = (void *)auStack_148._24_4_;
                        pUStack_7c = (UIImage *)auStack_148._28_4_;
                        UnityEngine.Rect::get_x(UVar21,&lStack_88);
                        __this_03 = (FrUIText *)(auStack_148 + 0x10);
                        if (__this->loadImg != (UIImage *)0x0) {
                          UVar21 = UIImage::GetObjectRect((UIImage *)auStack_148,__this->loadImg);
                          lStack_98 = auStack_148._0_8_;
                          pvStack_90 = (void *)auStack_148._8_4_;
                          pUStack_8c = (UIImage *)auStack_148._12_4_;
                          __this_05.m_XMin = UnityEngine.Rect::get_y(UVar21,&lStack_98);
                          __this_05.m_YMin = (float)extraout_var_03._0_4_;
                          __this_05.m_Width = (float)extraout_var_03._4_4_;
                          __this_05.m_Height = (float)extraout_var_03._8_4_;
                          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&lStack_78);
                          __this_06.m_YMin = (float)extraout_var_04._0_4_;
                          __this_06.m_Width = (float)extraout_var_04._4_4_;
                          __this_06.m_Height = (float)extraout_var_04._8_4_;
                          __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_78);
                          __this_07.m_YMin = (float)extraout_var_05._0_4_;
                          __this_07.m_Width = (float)extraout_var_05._4_4_;
                          __this_07.m_Height = (float)extraout_var_05._8_4_;
                          unaff_r10 = (UIImage *)0x0;
                          pvStack_158 = pvVar37;
                          pvStack_154 = pvVar38;
                          pvStack_150 = pvVar39;
                          pUStack_14c = pUVar18;
                          UnityEngine.Rect::_ctor
                                    (__this_07,(float)extraout_d2,
                                     (float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
                                     (float)((ulonglong)extraout_d3 >> 0x20),&pvStack_158);
                          UIImage::set_Rect((UIImage *)unaff_r8,__this_07,pvStack_158);
                          unaff_r5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar3);
                          UIImage::_ctor(unaff_r5,(void *)0x0);
                          __this->loadLightImg = unaff_r5;
                          __this_03 = extraout_r0_01;
                          if (unaff_r5 != (UIImage *)0x0) {
                            UIImage::AddObject(unaff_r5,(UnitUI *)ui,0,2,(void *)0x0);
                            __this_03 = extraout_r0_01;
                            if (__this->loadLightImg != (UIImage *)0x0) {
                              UVar21 = UIImage::GetObjectRect
                                                 ((UIImage *)(auStack_180 + 0x18),
                                                  __this->loadLightImg);
                              __this_08._8_8_ = UVar21._8_8_;
                              __this_08.m_XMin = 1.5;
                              __this_08.m_YMin = 1.5;
                              lStack_78 = auStack_180._24_8_;
                              pvStack_70 = (void *)auStack_180._32_4_;
                              pUStack_6c = (UIImage *)auStack_180._36_4_;
                              if (1.5 <= fVar40) {
                                UnityEngine.Rect::get_width(__this_08,&lStack_78);
                                auVar24._8_8_ = extraout_var_06._4_8_;
                                auVar24._0_8_ =
                                     FloatVectorMult(unaff_d11,
                                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20)
                                ;
                                __this_08._4_12_ = auVar24._4_12_;
                                __this_08.m_XMin = (float)auVar24._0_8_ / fVar41;
                                UnityEngine.Rect::set_width(__this_08,value_00,&lStack_78);
                              }
                              pUVar11 = __this->loadLightImg;
                              __this_09.m_XMin =
                                   UnityEngine.Rect::get_width(__this_08,(FrUIText *)&lStack_78);
                              __this_09.m_YMin = (float)extraout_var_07._0_4_;
                              __this_09.m_Width = (float)extraout_var_07._4_4_;
                              __this_09.m_Height = (float)extraout_var_07._8_4_;
                              auVar25._0_4_ =
                                   UnityEngine.Rect::get_height(__this_09,(FrUIText *)&lStack_78);
                              auVar25._4_12_ = extraout_var_08;
                              auStack_180._20_4_ = 0.0;
                              auStack_180._16_4_ = (void *)0x0;
                              UnityEngine.Vector2::_ctor
                                        (auVar25._0_8_,extraout_var_08._4_4_,extraout_var_08._8_4_,
                                         auStack_180 + 0x10);
                              __this_03 = (FrUIText *)&lStack_78;
                              unaff_r5 = (UIImage *)0x0;
                              unaff_r8 = (FrUIText *)0x0;
                              if (pUVar11 != (UIImage *)0x0) {
                                UIImage::SetSize(pUVar11,auVar25._0_8_,(void *)auStack_180._16_4_);
                                unaff_r10 = __this->loadLightImg;
                                unaff_r5 = (UIImage *)__this;
                                if (unaff_r10 != (UIImage *)0x0) {
                                  unaff_r11 = (FrUIText *)0x0;
                                  UVar21 = UIImage::GetObjectRect((UIImage *)auStack_180,unaff_r10);
                                  UStack_b0.b = (float)auStack_180._0_4_;
                                  UStack_b0.a = (float)auStack_180._4_4_;
                                  pvStack_a0 = (void *)auStack_180._8_4_;
                                  pUStack_9c = (UIImage *)auStack_180._12_4_;
                                  UnityEngine.Rect::get_x(UVar21,&UStack_b0.b);
                                  __this_03 = (FrUIText *)auStack_180;
                                  unaff_r8 = extraout_r0_03;
                                  if (__this->loadLightImg != (UIImage *)0x0) {
                                    UVar21 = UIImage::GetObjectRect
                                                       ((UIImage *)auStack_190,__this->loadLightImg)
                                    ;
                                    UStack_c0.b = (float)auStack_190._0_4_;
                                    UStack_c0.a = (float)auStack_190._4_4_;
                                    UStack_b0.r = (float)auStack_190._8_4_;
                                    UStack_b0.g = (float)auStack_190._12_4_;
                                    __this_10.m_XMin = UnityEngine.Rect::get_y(UVar21,&UStack_c0.b);
                                    __this_10.m_YMin = (float)extraout_var_09._0_4_;
                                    __this_10.m_Width = (float)extraout_var_09._4_4_;
                                    __this_10.m_Height = (float)extraout_var_09._8_4_;
                                    __this_11.m_XMin =
                                         UnityEngine.Rect::get_width(__this_10,&lStack_78);
                                    __this_11.m_YMin = (float)extraout_var_10._0_4_;
                                    __this_11.m_Width = (float)extraout_var_10._4_4_;
                                    __this_11.m_Height = (float)extraout_var_10._8_4_;
                                    __this_12.m_XMin =
                                         UnityEngine.Rect::get_height(__this_11,&lStack_78);
                                    __this_12.m_YMin = (float)extraout_var_11._0_4_;
                                    __this_12.m_Width = (float)extraout_var_11._4_4_;
                                    __this_12.m_Height = (float)extraout_var_11._8_4_;
                                    pvStack_1a0 = pvVar37;
                                    pvStack_19c = pvVar38;
                                    pvStack_198 = pvVar39;
                                    pUStack_194 = pUVar18;
                                    UnityEngine.Rect::_ctor
                                              (__this_12,(float)extraout_d2_00,
                                               (float)((ulonglong)extraout_d2_00 >> 0x20),
                                               (float)extraout_d3_00,
                                               (float)((ulonglong)extraout_d3_00 >> 0x20),
                                               &pvStack_1a0);
                                    UIImage::set_Rect(unaff_r10,__this_12,pvStack_1a0);
                                    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                    __this_03 = extraout_r0_04;
                                    unaff_r5 = extraout_r0_05;
                                    unaff_r8 = extraout_r0_03;
                                    if (pRVar9 != (Res2DManager *)0x0) {
                                      unaff_r5 = Res2DManager::GetGameText(pRVar9,(void *)0x0);
                                      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                      __this_03 = extraout_r0_04;
                                      unaff_r8 = extraout_r0_03;
                                      if (unaff_r5 != (UIImage *)0x0) {
                                        if ((NetworkManager *)unaff_r5->m_Id < (NetworkManager *)0x7
                                           ) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        __this_03 = extraout_r0_04;
                                        unaff_r8 = extraout_r0_03;
                                        if ((pRVar9 != (Res2DManager *)0x0) &&
                                           (unaff_r8 = Res2DManager::SplitString
                                                                 (pRVar9,(System_String *)
                                                                         (unaff_r5->m_ClipRect).
                                                                         m_YMin,(void *)0x0),
                                           __this_03 = extraout_r0_04, unaff_r8 != (FrUIText *)0x0))
                                        {
                                          unaff_r10 = (UIImage *)
                                                      UnityEngine.Random::Range
                                                                ((void *)0x0,0,unaff_r8->m_Id,
                                                                 (void *)0x0);
                                          pFVar12 = (FrUIText *)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224)
                                          ;
                                          auVar26._12_4_ = 0;
                                          auVar26._0_12_ = extraout_var_12;
                                          auVar26 = auVar26 << 0x20;
                                          FrUIText::_ctor(pFVar12,(void *)0x0);
                                          __this->tipsTxt = pFVar12;
                                          __this_03 = (FrUIText *)__this;
                                          if (pFVar12 != (FrUIText *)0x0) {
                                            FrUIText::set_AlignStyle(pFVar12,1,(void *)0x0);
                                            auVar33 = auVar26._4_12_;
                                            unaff_r11 = __this->tipsTxt;
                                            fVar40 = extraout_s4;
                                            if ((UIImage *)unaff_r8->m_Id <= unaff_r10) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              auVar33 = extraout_var_13;
                                              fVar40 = extraout_s4_00;
                                            }
                                            iVar13 = *(int *)puVar2;
                                            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar13 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar13 = *(int *)puVar2;
                                              auVar33 = extraout_var_14;
                                              fVar40 = extraout_s4_01;
                                            }
                                            if (unaff_r11 != (FrUIText *)0x0) {
                                              iVar13 = *(int *)(iVar13 + 0x50);
                                              unaff_d10 = CONCAT44(uVar6,0xc3160000);
                                              __this_03 = *(FrUIText **)(iVar13 + 0x178);
                                              unaff_r5 = *(UIImage **)(iVar13 + 0x180);
                                              auVar27._0_4_ = *(undefined4 *)(iVar13 + 8);
                                              auVar27._4_12_ = auVar33;
                                              color_00._8_8_ = auVar33._4_8_;
                                              color_00._0_8_ =
                                                   FloatVectorAdd(auVar27._0_8_,unaff_d10,2);
                                              pFVar12 = (FrUIText *)0x0;
                                              FrUIText::Set(unaff_r11,
                                                            *(System_String **)PTR_DAT_0127d408,
                                                            (System_String *)
                                                            (&(unaff_r8->m_Rect).m_XMin)
                                                            [(int)unaff_r10],color_00,fVar40,
                                                            *(void **)(iVar13 + 0x174));
                                              unaff_r8 = pFVar12;
                                              if (__this->loadLightImg != (UIImage *)0x0) {
                                                pFVar12 = __this->tipsTxt;
                                                uVar6 = *(undefined4 *)
                                                         (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                UVar21 = UIImage::get_Rect((UIImage *)auStack_1b0,
                                                                           __this->loadLightImg);
                                                unaff_d11 = FloatVectorAdd(CONCAT44(pUVar10,uVar6),
                                                                           unaff_d10,2);
                                                lStack_c8 = auStack_1b0._0_8_;
                                                UStack_c0.r = (float)auStack_1b0._8_4_;
                                                UStack_c0.g = (float)auStack_1b0._12_4_;
                                                UnityEngine.Rect::get_y(UVar21,&lStack_c8);
                                                __this_13._8_8_ = extraout_var_15._4_8_;
                                                __this_13._0_8_ =
                                                     FloatVectorAdd(CONCAT44(extraout_r0_06,
                                                                             extraout_r0_06),
                                                                    unaff_d10,2);
                                                pvStack_1c0 = pvVar37;
                                                pvStack_1bc = pvVar38;
                                                pvStack_1b8 = pvVar39;
                                                pUStack_1b4 = pUVar18;
                                                UnityEngine.Rect::_ctor
                                                          (__this_13,(float)extraout_d2_01,
                                                           (float)((ulonglong)extraout_d2_01 >> 0x20
                                                                  ),(float)extraout_d3_01,
                                                           (float)((ulonglong)extraout_d3_01 >> 0x20
                                                                  ),&pvStack_1c0);
                                                pUVar10 = pUStack_1b4;
                                                unaff_r5 = (UIImage *)0x0;
                                                __this_03 = (FrUIText *)auStack_1b0;
                                                if (pFVar12 != (FrUIText *)0x0) {
                                                  unaff_r11 = (FrUIText *)0x0;
                                                  FrUIText::set_Rect(pFVar12,__this_13,pvStack_1c0);
                                                  unaff_r5 = (UIImage *)
                                                             func_0x00e919f4(*(undefined4 *)puVar3);
                                                  UIImage::_ctor(unaff_r5,(void *)0x0);
                                                  __this->topLineImg = unaff_r5;
                                                  unaff_r10 = pUVar10;
                                                  if (unaff_r5 != (UIImage *)0x0) {
                                                    UIImage::AddObject(unaff_r5,(UnitUI *)ui,1,4,2,
                                                                       (void *)0x0);
                                                    __this_03 = ui;
                                                    unaff_r10 = (UIImage *)0x2;
                                                    if (__this->loadLightImg != (UIImage *)0x0) {
                                                      unaff_r5 = __this->topLineImg;
                                                      unaff_r11 = (FrUIText *)0x0;
                                                      UVar21 = UIImage::get_Rect((UIImage *)
                                                                                 (auStack_1f0 + 0x20
                                                                                 ),__this->
                                                  loadLightImg);
                                                  lStack_d8 = auStack_1f0._32_8_;
                                                  pvStack_d0 = (void *)auStack_1f0._40_4_;
                                                  pUStack_cc = (UIImage *)auStack_1f0._44_4_;
                                                  UnityEngine.Rect::get_y(UVar21,&lStack_d8);
                                                  auVar28._0_8_ = extraout_var_16._0_8_ << 0x20;
                                                  uVar20 = FloatVectorAdd(CONCAT44(extraout_r0_07,
                                                                                   extraout_r0_07),
                                                                          unaff_d10,2);
                                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >>
                                                                            0x20),0x42480000);
                                                  auVar28._8_8_ = FloatVectorAdd(uVar20,unaff_d11,2)
                                                  ;
                                                  auVar29._4_12_ = auVar28._4_12_;
                                                  auVar29._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  __this_14._0_8_ =
                                                       FloatVectorAdd(auVar29._0_8_,unaff_d10,2);
                                                  __this_14.m_Width = (float)(int)auVar28._8_8_;
                                                  __this_14.m_Height =
                                                       (float)(int)((ulonglong)auVar28._8_8_ >> 0x20
                                                                   );
                                                  auStack_1f0._16_4_ = pvVar37;
                                                  auStack_1f0._20_4_ = pvVar38;
                                                  auStack_1f0._24_4_ = pvVar39;
                                                  auStack_1f0._28_4_ = pUVar18;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_14,(float)extraout_d2_02,
                                                             (float)((ulonglong)extraout_d2_02 >>
                                                                    0x20),(float)extraout_d3_02,
                                                             (float)((ulonglong)extraout_d3_02 >>
                                                                    0x20),auStack_1f0 + 0x10);
                                                  uVar6 = auStack_1f0._28_4_;
                                                  __this_03 = (FrUIText *)(auStack_1f0 + 0x20);
                                                  unaff_r8 = ui;
                                                  if (unaff_r5 != (UIImage *)0x0) {
                                                    UIImage::set_Rect(unaff_r5,__this_14,
                                                                      (void *)auStack_1f0._16_4_);
                                                    __this_03 = (FrUIText *)__this;
                                                    unaff_r10 = (UIImage *)uVar6;
                                                    if (__this->tipsTxt != (FrUIText *)0x0) {
                                                      unaff_r11 = (FrUIText *)0x0;
                                                      FrUIText::get_GetTextHeight
                                                                (__this->tipsTxt,(void *)0x0);
                                                      pUVar10 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar3);
                                                      UIImage::_ctor(pUVar10,(void *)0x0);
                                                      __this->bottomLineImg = pUVar10;
                                                      unaff_r5 = extraout_r0_08;
                                                      if (pUVar10 != (UIImage *)0x0) {
                                                        UIImage::AddObject(pUVar10,(UnitUI *)ui,1,4,
                                                                           2,(void *)0x0);
                                                        unaff_r10 = (UIImage *)0x2;
                                                        if (__this->loadLightImg != (UIImage *)0x0)
                                                        {
                                                          __this_03 = (FrUIText *)auStack_1f0;
                                                          unaff_d12 = CONCAT44(extraout_r0_08,
                                                                               extraout_r0_08);
                                                          unaff_r5 = __this->bottomLineImg;
                                                          unaff_r11 = (FrUIText *)0x0;
                                                          UVar21 = UIImage::get_Rect((UIImage *)
                                                                                     __this_03,
                                                                                     __this->
                                                  loadLightImg);
                                                  lStack_e8 = auStack_1f0._0_8_;
                                                  pvStack_e0 = (void *)auStack_1f0._8_4_;
                                                  pUStack_dc = (UIImage *)auStack_1f0._12_4_;
                                                  UnityEngine.Rect::get_y(UVar21,&lStack_e8);
                                                  uVar20 = FloatVectorAdd(CONCAT44(extraout_r0_09,
                                                                                   extraout_r0_09),
                                                                          unaff_d10,2);
                                                  uVar20 = FloatVectorAdd(uVar20,unaff_d11,2);
                                                  uVar20 = FloatVectorSub(uVar20,unaff_d12,2,0x20);
                                                  auVar30._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar30._4_12_ = extraout_var_17;
                                                  __this_15._0_8_ =
                                                       FloatVectorAdd(auVar30._0_8_,unaff_d10,2);
                                                  __this_15._8_8_ =
                                                       FloatVectorAdd(uVar20,0xc1200000c1200000,2);
                                                  pvStack_200 = pvVar37;
                                                  pvStack_1fc = pvVar38;
                                                  pvStack_1f8 = pvVar39;
                                                  pUStack_1f4 = pUVar18;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_15,(float)extraout_d2_03,
                                                             (float)((ulonglong)extraout_d2_03 >>
                                                                    0x20),(float)extraout_d3_03,
                                                             (float)((ulonglong)extraout_d3_03 >>
                                                                    0x20),&pvStack_200);
                                                  pUVar10 = pUStack_1f4;
                                                  if (unaff_r5 != (UIImage *)0x0) {
                                                    UIImage::set_Rect(unaff_r5,__this_15,pvStack_200
                                                                     );
                                                    pUVar7 = __this->stateMgr;
                                                    pUVar8 = extraout_r2;
                                                    if (pUVar7 != (UIStateManager *)0x0) {
                                                      pUVar8 = pUVar7->m_UIManager;
                                                    }
                                                    unaff_r10 = pUVar10;
                                                    if (pUVar7 != (UIStateManager *)0x0 &&
                                                        pUVar8 != (UIManager *)0x0) {
                                                      __this_03 = (FrUIText *)__this->shadowImg;
                                                      func_0x00e97d5c(&fStack_68,6);
                                                      (*(code *)*puStack_64)(fStack_68,__this_03);
                                                      pUVar7 = __this->stateMgr;
                                                      pUVar8 = extraout_r2_00;
                                                      if (pUVar7 != (UIStateManager *)0x0) {
                                                        pUVar8 = pUVar7->m_UIManager;
                                                      }
                                                      if (pUVar7 != (UIStateManager *)0x0 &&
                                                          pUVar8 != (UIManager *)0x0) {
                                                        __this_03 = (FrUIText *)__this->loadImg;
                                                        func_0x00e97d5c(&fStack_68,6);
                                                        (*(code *)*puStack_64)(fStack_68,__this_03);
                                                        pUVar7 = __this->stateMgr;
                                                        pUVar8 = extraout_r2_01;
                                                        if (pUVar7 != (UIStateManager *)0x0) {
                                                          pUVar8 = pUVar7->m_UIManager;
                                                        }
                                                        if (pUVar7 != (UIStateManager *)0x0 &&
                                                            pUVar8 != (UIManager *)0x0) {
                                                          __this_03 = (FrUIText *)
                                                                      __this->loadLightImg;
                                                          func_0x00e97d5c(&fStack_68,6);
                                                          (*(code *)*puStack_64)
                                                                    (fStack_68,__this_03);
                                                          pUVar7 = __this->stateMgr;
                                                          pUVar8 = extraout_r2_02;
                                                          if (pUVar7 != (UIStateManager *)0x0) {
                                                            pUVar8 = pUVar7->m_UIManager;
                                                          }
                                                          if (pUVar7 != (UIStateManager *)0x0 &&
                                                              pUVar8 != (UIManager *)0x0) {
                                                            __this_03 = __this->tipsTxt;
                                                            func_0x00e97d5c(&fStack_68,6);
                                                            (*(code *)*puStack_64)
                                                                      (fStack_68,__this_03);
                                                            pUVar7 = __this->stateMgr;
                                                            pUVar8 = extraout_r2_03;
                                                            if (pUVar7 != (UIStateManager *)0x0) {
                                                              pUVar8 = pUVar7->m_UIManager;
                                                            }
                                                            if (pUVar7 != (UIStateManager *)0x0 &&
                                                                pUVar8 != (UIManager *)0x0) {
                                                              __this_03 = (FrUIText *)
                                                                          __this->bottomLineImg;
                                                              func_0x00e97d5c(&fStack_68,6);
                                                              (*(code *)*puStack_64)
                                                                        (fStack_68,__this_03);
                                                              pUVar7 = __this->stateMgr;
                                                              pUVar8 = extraout_r2_04;
                                                              if (pUVar7 != (UIStateManager *)0x0) {
                                                                pUVar8 = pUVar7->m_UIManager;
                                                              }
                                                              if (pUVar7 != (UIStateManager *)0x0 &&
                                                                  pUVar8 != (UIManager *)0x0) {
                                                                pUVar18 = __this->topLineImg;
                                                                func_0x00e97d5c(&fStack_68,6);
                                                                (*(code *)*puStack_64)
                                                                          (fStack_68,pUVar18);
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
  *extraout_r3 = method_01;
  extraout_r3[1] = extraout_r2_05;
  extraout_r3[2] = __this_03;
  __this_00 = (LoadingUI *)-(int)method_01;
  uStackY_234 = 0x1e6135;
  pFStackY_23c = __this_03;
  puStackY_238 = auStack_60 + 0x58;
  if (__this_00->state == 2) {
    auVar31._4_12_ = extraout_var_18;
    auVar31._0_4_ = 0xbe4ccccd;
    auVar32._12_4_ = extraout_var_18._8_4_;
    auVar32._0_8_ = auVar31._0_8_;
    auVar32._8_4_ = __this_00->rotate;
    uVar20 = FloatVectorAdd(auVar32._8_8_,auVar32._0_8_,2);
    method_00 = (void *)_fmodf((int)uVar20,0x43b40000);
    __this_00->rotate = (float)method_00;
    if (__this_00->loadLightImg == (UIImage *)0x0) {
      func_0x00e899f0();
      pNVar19 = __this_00->networkMgr;
      uStackY_244 = *(undefined4 *)&__this_00->state;
      ppUVar17 = &__this_00->shadowImg;
      software_bkpt(0x4c);
      uStackY_240 = 0x1e6187;
      pUVar14 = *(UnityEngine_Component **)((int)__this_00->klass + 0x28);
      if (pUVar14 == (UnityEngine_Component *)0x0) {
        pUVar14 = (UnityEngine_Component *)
                  func_0x00e899f0(0,extraout_r1,__this_00->monitor,__this_00->stateMgr);
      }
      ppUStackY_24c = ppUVar17;
      pUStackY_248 = unaff_r5;
      pUVar4 = UnityEngine.Component::get_renderer(pUVar14,(void *)0x0);
      if (pUVar4 != (UnityEngine_Renderer *)0x0) {
        ppUVar17 = (UIImage **)0x0;
        pUVar5 = UnityEngine.Renderer::get_material(pUVar4,(void *)0x0);
        if (pUVar5 != (UnityEngine_Material *)0x0) {
          UnityEngine.Material::GetColor
                    (&UStackY_25c,(System_String *)pUVar5,
                     (void *)pUVar14[3].m_UnityRuntimeReferenceData.instanceID);
          return;
        }
      }
      __this_01 = (UnityEngine_Component *)func_0x00e899f0();
      uStackY_260 = 0x190ba9;
      ppUStackY_26c = ppUVar17;
      pUStackY_268 = pUVar14;
      puStackY_264 = &uStackY_244;
      pUVar4 = UnityEngine.Component::get_renderer(__this_01,(void *)0x0);
      if (pUVar4 != (UnityEngine_Renderer *)0x0) {
        ppUVar17 = (UIImage **)0x0;
        pUVar5 = UnityEngine.Renderer::get_material(pUVar4,(void *)0x0);
        if (pUVar5 != (UnityEngine_Material *)0x0) {
          UnityEngine.Material::GetColor
                    (&UStackY_27c,(System_String *)pUVar5,
                     (void *)__this_01[3].m_UnityRuntimeReferenceData.instanceID);
          return;
        }
      }
      func_0x00e899f0();
      uStackY_280 = 0x190bed;
      pNStackY_288 = (NetworkManager *)ppUVar17;
      ppuStackY_284 = &puStackY_264;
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
      iVar13 = *(int *)PTR_DAT_0127e218;
      ppUStackY_290 = &pNStackY_288->klass;
      pUStackY_28c = __this_01;
      pNStackY_288 = pNVar19;
      if (cRam01427b7c == '\x01') {
        iVar15 = *(int *)PTR_DAT_0127c388;
      }
      else {
        iVar15 = func_0x00e8e7f8(0x17);
        *(int *)PTR_DAT_0127c388 = iVar15;
        cRam01427b7c = '\x01';
      }
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      type = System.Type::GetTypeFromHandle
                       ((void *)0x0,(void *)**(undefined4 **)(iVar13 + 0x18),(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        type = extraout_r1_00;
      }
      pUVar14 = UnityEngine.GameObject::GetComponent(__this_02,type,(void *)0x0);
      uVar6 = *(undefined4 *)(*(int *)(iVar13 + 0x18) + 4);
      func_0x00e87108(uVar6);
      piVar16 = (int *)func_0x00e91ac4(pUVar14,uVar6);
      uVar6 = *(undefined4 *)(*(int *)(iVar13 + 0x18) + 4);
      func_0x00e87108(uVar6);
      pppuStackY_2f4 = &ppuStackY_284;
      puStackY_2ec = auStackY_320;
      puStackY_2fc = PTR____gxx_personality_sj0_0127c070;
      puStackY_2f8 = &UNK_01265530;
      puStackY_2f0 = &UNK_00663587;
      pvStackY_2e0 = pvVar37;
      pvStackY_2dc = pvVar38;
      pvStackY_2d8 = pvVar39;
      pUStackY_2d4 = pUVar18;
      uStackY_2d0 = unaff_d10;
      uStackY_2c8 = unaff_d11;
      uStackY_2c0 = unaff_d12;
      uStackY_2b8 = unaff_d13;
      uStackY_2b0 = unaff_d14;
      uStackY_2a8 = unaff_d15;
      pFStackY_29c = unaff_r8;
      pUStackY_298 = unaff_r10;
      pFStackY_294 = unaff_r11;
      __Unwind_SjLj_Register(auStackY_314);
      if (piVar16 != (int *)0x0) {
        uStackY_310 = 0xffffffff;
        iVar13 = func_0x00e91ac4(piVar16,uVar6);
        if (iVar13 == 0) {
          uStackY_310 = 0xffffffff;
          func_0x00e89e94(&iStackY_31c,*(undefined4 *)(*piVar16 + 0x18),uVar6);
          uStackY_310 = 1;
          func_0x00e89b0c(iStackY_31c);
          uStackY_310 = 2;
          func_0x00e89944();
          if ((undefined *)(iStackY_31c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
          {
            piVar16 = (int *)(iStackY_31c + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar16);
              iVar13 = *piVar16;
              bVar1 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar1);
            *piVar16 = iVar13 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar13 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStackY_31c + -0xc),auStackY_318);
            }
          }
        }
      }
      __Unwind_SjLj_Unregister(auStackY_314);
      return;
    }
    UIImage::SetRotation(__this_00->loadLightImg,rotation,method_00);
  }
  else if (__this_00->state == 0) {
    __this_00->state = 2;
    Create(__this_00,method_01);
  }
  return;
}



// bool LoadingUI__Update (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e213c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadingUI::Update(LoadingUI *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  void *method_00;
  UnityEngine_Component *pUVar4;
  int iVar5;
  System_Type *type;
  int *piVar6;
  System_String *name;
  int iVar7;
  undefined4 extraout_r1;
  System_Type *extraout_r1_00;
  UIImage **ppUVar8;
  undefined4 uVar9;
  float rotation;
  undefined8 uVar10;
  undefined1 in_q0 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auStack_f0 [4];
  int iStack_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  undefined4 ***pppuStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined4 **ppuStack_54;
  undefined4 uStack_50;
  UnityEngine_Material UStack_4c;
  UIImage **ppUStack_3c;
  UnityEngine_Component *pUStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  UnityEngine_Material UStack_2c;
  UIImage **ppUStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->state != 2) {
    if (__this->state == 0) {
      __this->state = 2;
      Create(__this,method);
    }
    return false;
  }
  auVar11._4_12_ = in_q0._4_12_;
  auVar11._0_4_ = 0xbe4ccccd;
  auVar12._12_4_ = in_q0._12_4_;
  auVar12._0_8_ = auVar11._0_8_;
  auVar12._8_4_ = __this->rotate;
  uVar10 = FloatVectorAdd(auVar12._8_8_,auVar12._0_8_,2);
  method_00 = (void *)_fmodf((int)uVar10,0x43b40000);
  __this->rotate = (float)method_00;
  if (__this->loadLightImg != (UIImage *)0x0) {
    UIImage::SetRotation(__this->loadLightImg,rotation,method_00);
    return false;
  }
  func_0x00e899f0();
  uStack_14 = *(undefined4 *)&__this->state;
  ppUVar8 = &__this->shadowImg;
  software_bkpt(0x4c);
  uStack_10 = 0x1e6187;
  pUVar4 = *(UnityEngine_Component **)((int)__this->klass + 0x28);
  if (pUVar4 == (UnityEngine_Component *)0x0) {
    pUVar4 = (UnityEngine_Component *)
             func_0x00e899f0(0,extraout_r1,__this->monitor,__this->stateMgr);
  }
  ppUStack_1c = ppUVar8;
  pUVar2 = UnityEngine.Component::get_renderer(pUVar4,(void *)0x0);
  if (pUVar2 != (UnityEngine_Renderer *)0x0) {
    ppUVar8 = (UIImage **)0x0;
    pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
    if (pUVar3 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::GetColor
                (&UStack_2c,(System_String *)pUVar3,
                 (void *)pUVar4[3].m_UnityRuntimeReferenceData.instanceID);
      return (float)UStack_2c.m_UnityRuntimeReferenceData.cachedPtr == 0.0;
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_30 = 0x190ba9;
  ppUStack_3c = ppUVar8;
  pUStack_38 = pUVar4;
  puStack_34 = &uStack_14;
  pUVar2 = UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
  if ((pUVar2 != (UnityEngine_Renderer *)0x0) &&
     (pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0),
     pUVar3 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor
              (&UStack_4c,(System_String *)pUVar3,
               (void *)__this_00[3].m_UnityRuntimeReferenceData.instanceID);
    return (float)UStack_4c.m_UnityRuntimeReferenceData.cachedPtr == 1.0;
  }
  func_0x00e899f0();
  uStack_50 = 0x190bed;
  ppuStack_54 = &puStack_34;
  if (cRam0141db4c == '\x01') {
    name = *(System_String **)PTR_DAT_0127e6fc;
  }
  else {
    uVar9 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar9;
    name = (System_String *)func_0x00e8f1d0(0x3bc);
    *(System_String **)PTR_DAT_0127e6fc = name;
    cRam0141db4c = '\x01';
  }
  __this_01 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    __this_01 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  iVar7 = *(int *)PTR_DAT_0127e218;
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
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar7 + 0x18),(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    type = extraout_r1_00;
  }
  pUVar4 = UnityEngine.GameObject::GetComponent(__this_01,type,(void *)0x0);
  uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar9);
  piVar6 = (int *)func_0x00e91ac4(pUVar4,uVar9);
  uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar9);
  pppuStack_c4 = &ppuStack_54;
  puStack_bc = auStack_f0;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01265530;
  puStack_c0 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_e4);
  if (piVar6 != (int *)0x0) {
    uStack_e0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(piVar6,uVar9);
    if (iVar7 != 0) goto LAB_00663544;
    uStack_e0 = 0xffffffff;
    func_0x00e89e94(&iStack_ec,*(undefined4 *)(*piVar6 + 0x18),uVar9);
    uStack_e0 = 1;
    func_0x00e89b0c(iStack_ec);
    uStack_e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ec + -0xc),auStack_e8);
      }
    }
  }
  iVar7 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_e4);
  return SUB41(iVar7,0);
}



// bool LoadingUI__FadeOutComplete (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e218c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadingUI::FadeOutComplete(LoadingUI *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Component *pUVar4;
  UnityEngine_GameObject *__this_00;
  FadeAnimationScript *__this_01;
  int iVar5;
  System_Type *type;
  int *piVar6;
  System_String *name;
  int iVar7;
  System_Type *extraout_r1;
  undefined4 unaff_r4;
  undefined4 uVar8;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_48;
  undefined4 uStack_44;
  UnityEngine_Material UStack_40;
  undefined4 uStack_30;
  FadeAnimationScript *pFStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  UnityEngine_Material UStack_20;
  
  __this_01 = __this->fade;
  if (__this_01 == (FadeAnimationScript *)0x0) {
    __this_01 = (FadeAnimationScript *)func_0x00e899f0();
  }
  pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this_01,(void *)0x0);
  if (pUVar2 != (UnityEngine_Renderer *)0x0) {
    unaff_r4 = 0;
    pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
    if (pUVar3 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::GetColor
                (&UStack_20,(System_String *)pUVar3,__this_01->colorPropertyName);
      return (float)UStack_20.m_UnityRuntimeReferenceData.cachedPtr == 0.0;
    }
  }
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_24 = 0x190ba9;
  uStack_30 = unaff_r4;
  pFStack_2c = __this_01;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  pUVar2 = UnityEngine.Component::get_renderer(pUVar4,(void *)0x0);
  if ((pUVar2 != (UnityEngine_Renderer *)0x0) &&
     (pUVar3 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0),
     pUVar3 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor
              (&UStack_40,(System_String *)pUVar3,
               (void *)pUVar4[3].m_UnityRuntimeReferenceData.instanceID);
    return (float)UStack_40.m_UnityRuntimeReferenceData.cachedPtr == 1.0;
  }
  func_0x00e899f0();
  uStack_44 = 0x190bed;
  ppiStack_48 = &piStack_28;
  if (cRam0141db4c == '\x01') {
    name = *(System_String **)PTR_DAT_0127e6fc;
  }
  else {
    uVar8 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar8;
    name = (System_String *)func_0x00e8f1d0(0x3bc);
    *(System_String **)PTR_DAT_0127e6fc = name;
    cRam0141db4c = '\x01';
  }
  __this_00 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    __this_00 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  iVar7 = *(int *)PTR_DAT_0127e218;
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
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar7 + 0x18),(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    type = extraout_r1;
  }
  pUVar4 = UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar8);
  piVar6 = (int *)func_0x00e91ac4(pUVar4,uVar8);
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar8);
  pppiStack_b4 = &ppiStack_48;
  puStack_ac = auStack_e0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01265530;
  puStack_b0 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar6 != (int *)0x0) {
    uStack_d0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(piVar6,uVar8);
    if (iVar7 != 0) goto LAB_00663544;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(*piVar6 + 0x18),uVar8);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  iVar7 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_d4);
  return SUB41(iVar7,0);
}



// void LoadingUI__FadeOutBlack (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e21a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::FadeOutBlack(LoadingUI *__this,void *method)

{
  UnityEngine_Color endColor;
  FadeAnimationScript *__this_00;
  UnityEngine_Color __this_01;
  float r;
  undefined4 extraout_s4;
  float g;
  undefined4 extraout_s5;
  float b;
  undefined4 extraout_s6;
  float a;
  float extraout_s7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [4];
  
  __this_00 = __this->fade;
  if (__this_00 == (FadeAnimationScript *)0x0) {
    __this_00 = (FadeAnimationScript *)func_0x00e899f0();
  }
  __this_01 = UnityEngine.Color::get_black(apvStack_28,(void *)0x0);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UnityEngine.Color::_ctor(__this_01,r,g,b,a,&uStack_38);
  endColor.g = (float)extraout_s5;
  endColor.r = (float)extraout_s4;
  endColor.b = (float)extraout_s6;
  endColor.a = extraout_s7;
  FadeAnimationScript::StartFade(__this_00,__this_01,endColor,apvStack_28[0]);
  return;
}



// void LoadingUI__HandleEvent (LoadingUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1e21bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::HandleEvent
               (LoadingUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  return;
}



