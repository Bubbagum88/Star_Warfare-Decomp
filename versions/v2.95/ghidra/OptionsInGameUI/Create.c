// OptionsInGameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsInGameUI__Create (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f6b80

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::Create(OptionsInGameUI *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  System_Collections_ArrayList *pSVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *pUVar15;
  System_Type *pSVar16;
  UnityEngine_Component *pUVar17;
  UnityEngine_Object *pUVar18;
  AudioManager *pAVar19;
  int iVar20;
  undefined4 uVar21;
  Res2DManager *pRVar22;
  UIImage *pUVar23;
  int iVar24;
  UIStateManager *pUVar25;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  UISliderCustomize *pUVar26;
  float extraout_r0_02;
  FrFont *pFVar27;
  void **extraout_r0_03;
  void **extraout_r0_04;
  undefined4 extraout_r0_05;
  UIScroller *pUVar28;
  FrUIText *extraout_r0_06;
  int iVar29;
  FrUIText *extraout_r0_07;
  undefined4 extraout_r0_08;
  OptionsInGameUI *__this_00;
  FrUIText *pFVar30;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar31;
  System_RuntimeTypeHandle SVar32;
  undefined4 uVar33;
  UnityEngine_Object *extraout_r1_03;
  FrUIText *extraout_r1_04;
  System_String *pSVar34;
  UnityEngine_Object *extraout_r1_05;
  int iVar35;
  void *pvVar36;
  void *method_00;
  void *method_01;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *pvVar37;
  code *pcVar38;
  uint extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *pUVar39;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar40;
  UnitUI *ui;
  FrUIText *pFVar41;
  UISliderSwitch *pUVar42;
  FrUIText *pFVar43;
  FrUIText *unaff_r5;
  UIClickButton *pUVar44;
  uint uVar45;
  FrUIText *unaff_r6;
  FrUIText *pFVar46;
  void **method_02;
  FrUIText *method_03;
  void **method_04;
  FrUIText *method_05;
  FrUIText **ppFVar47;
  FrUIText **ppFVar48;
  FrUIText **ppFVar49;
  FrUIText *pFVar50;
  FrUIText *pFVar51;
  undefined1 uVar52;
  float extraout_s0;
  float extraout_s0_00;
  float fVar53;
  longlong lVar54;
  UnityEngine_Rect UVar55;
  undefined1 extraout_var [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar58 [16];
  UnityEngine_Vector2 size;
  undefined1 extraout_var_01 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_00;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float width;
  float width_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar66;
  UnityEngine_Rect rct_01;
  UnityEngine_Rect rct_02;
  UnityEngine_GameObject *pUStackY_440;
  undefined4 *puStackY_43c;
  undefined4 *puStackY_438;
  undefined4 *puStackY_434;
  undefined4 uStackY_430;
  undefined4 *puStackY_42c;
  undefined4 uStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  bool bStackY_410;
  System_Collections_ArrayList *pSStackY_40c;
  int iStackY_408;
  undefined1 auStackY_404 [4];
  FrUIText *pFStackY_400;
  undefined *puStackY_3ec;
  undefined *puStackY_3e8;
  FrUIText *pFStackY_3e4;
  undefined *puStackY_3e0;
  undefined1 *puStackY_3dc;
  UnityEngine_Rect UStackY_3d0;
  undefined1 auStack_38e [2];
  FrUIText *pFStack_38c;
  FrUIText *pFStack_388;
  FrUIText *pFStack_384;
  FrUIText *pFStack_380;
  FrUIText *pFStack_37c;
  FrUIText *pFStack_378;
  undefined4 uStack_374;
  void ****ppppvStack_328;
  void *pvStack_324;
  undefined1 auStack_300 [32];
  undefined1 auStack_2e0 [20];
  void *pvStack_2cc;
  void *pvStack_2c8;
  FrFont *pFStack_2c4;
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  void *pvStack_280;
  void *pvStack_27c;
  void *pvStack_278;
  FrFont *pFStack_274;
  UnityEngine_Rect aUStack_270 [2];
  void **ppvStack_250;
  float *pfStack_24c;
  void **ppvStack_248;
  FrFont *pFStack_244;
  FrUIText *pFStack_240;
  FrUIText *pFStack_23c;
  void ***pppvStack_238;
  float fStack_234;
  undefined1 auStack_210 [24];
  undefined1 auStack_1f8 [12];
  void *pvStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  FrFont *pFStack_1c4;
  longlong lStack_1c0;
  UnityEngine_Color UStack_1b8;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  undefined1 auStack_180 [8];
  void **ppvStack_144;
  undefined4 uStack_140;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [28];
  FrUIText *pFStack_cc;
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  Anim *pAStack_b0;
  Frame *pFStack_ac;
  undefined1 auStack_a8 [40];
  UnitUI UStack_80;
  void *pvStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [4];
  void *pvStack_50;
  void *pvStack_4c;
  Anim *pAStack_48;
  Frame *pFStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141e4dc == '\0') {
    uVar21 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar21;
    uVar21 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar21;
    uVar21 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar21;
    uVar21 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e3);
    *(undefined4 *)PTR_DAT_0127f168 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e4);
    *(undefined4 *)PTR_DAT_0127f16c = uVar21;
    cRam0141e4dc = '\x01';
  }
  pvStack_4c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_48 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_44 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_50 = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_3c = pvStack_4c;
  pAStack_38 = pAStack_48;
  pFStack_34 = pFStack_44;
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar22->vUI;
  }
  if (pRVar22 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127d3a0;
    ui = unaff_r5->m_SpriteSet;
    pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar23,(void *)0x0);
    __this->shadowImg = pUVar23;
    unaff_r5 = (FrUIText *)0x0;
    unaff_r6 = (FrUIText *)0x0;
    if (pUVar23 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar23,ui,0,0,(void *)0x0);
      pUVar23 = __this->shadowImg;
      unaff_r5 = (FrUIText *)0x0;
      if (pUVar23 != (UIImage *)0x0) {
        UVar55 = UIImage::GetObjectRect((UIImage *)apvStack_60,pUVar23);
        UIImage::set_Rect(pUVar23,UVar55,apvStack_60[0]);
        unaff_r5 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127ccd8;
        lVar54 = UVar55._0_8_;
        iVar24 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          lVar54 = extraout_var._0_8_ << 0x20;
          iVar24 = *(int *)puVar7;
        }
        auVar56._8_8_ = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        auVar56._0_8_ = lVar54;
        auVar57._4_12_ = auVar56._4_12_;
        auVar57._0_4_ = *(float *)(*(int *)(iVar24 + 0x50) + 8);
        if ((float)auVar56._8_8_ < auVar57._0_4_) {
LAB_001fadac:
          unaff_r6 = (FrUIText *)__this->shadowImg;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            auVar57._0_4_ = (float)func_0x00e97f1c();
            auVar57._4_12_ = extraout_var_01;
          }
          uStack_64 = 0;
          pvStack_68 = (void *)0x0;
          UnityEngine.Vector2::_ctor(auVar57._0_8_,auVar57._8_4_,auVar57._12_4_,&pvStack_68);
          size = auVar57._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar36 = pvStack_68;
        }
        else {
          unaff_r5 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          lVar54 = auVar57._0_8_;
          iVar24 = *(int *)puVar7;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
            lVar54 = extraout_var_00._0_8_ << 0x20;
            iVar24 = *(int *)puVar7;
          }
          auVar58._8_8_ = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          auVar58._0_8_ = lVar54;
          auVar57._4_12_ = auVar58._4_12_;
          auVar57._0_4_ = *(float *)(*(int *)(iVar24 + 0x50) + 0xc);
          if ((float)auVar58._8_8_ < auVar57._0_4_) goto LAB_001fadac;
          unaff_r6 = (FrUIText *)__this->shadowImg;
          unaff_r5 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar24 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar59._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          UStack_80.sDibInfo = (void *)0x0;
          auVar59._8_8_ = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
          UStack_80.vModule = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar59._0_8_,(float)auVar59._8_8_,(float)((ulonglong)auVar59._8_8_ >> 0x20),
                     &UStack_80.vModule);
          size = auVar59._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar36 = UStack_80.vModule;
        }
        UIImage::SetSize((UIImage *)unaff_r6,size,pvVar36);
        if (ui != (UnitUI *)0x0) {
          UnitUI::GetModulePositionRect(&UStack_80,(int)ui,0,0,(void *)0x2);
          pvStack_40 = UStack_80.klass;
          pvStack_3c = UStack_80.monitor;
          pAStack_38 = UStack_80.vAnim;
          pFStack_34 = UStack_80.vFrame;
          pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar23,(void *)0x0);
          __this->frameBGImg = pUVar23;
          unaff_r5 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0x0;
          if (pUVar23 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar23,ui,0,1,(void *)0x0);
            pUVar23 = __this->frameBGImg;
            unaff_r5 = (FrUIText *)0x0;
            if (pUVar23 != (UIImage *)0x0) {
              UVar55 = UIImage::GetObjectRect((UIImage *)(auStack_a8 + 0x18),pUVar23);
              UIImage::set_Rect(pUVar23,UVar55,(void *)auStack_a8._24_4_);
              unaff_r5 = (FrUIText *)__this->frameBGImg;
              UVar55.m_XMin = UnityEngine.Rect::get_width(UVar55,(FrUIText *)&pvStack_40);
              UVar55.m_YMin = (float)extraout_var_02._0_4_;
              UVar55.m_Width = (float)extraout_var_02._4_4_;
              UVar55.m_Height = (float)extraout_var_02._8_4_;
              auVar60._0_4_ = UnityEngine.Rect::get_height(UVar55,(FrUIText *)&pvStack_40);
              auVar60._4_12_ = extraout_var_03;
              auStack_a8._20_4_ = 0.0;
              auStack_a8._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar60._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,auStack_a8 + 0x10
                        );
              unaff_r6 = (FrUIText *)&pvStack_40;
              if (unaff_r5 != (FrUIText *)0x0) {
                UIImage::SetSize((UIImage *)unaff_r5,auVar60._0_8_,(void *)auStack_a8._16_4_);
                unaff_r6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar6);
                UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                __this->frameImg = (UIImage *)unaff_r6;
                puVar10 = PTR_DAT_0127ee94;
                iVar24 = *(int *)PTR_DAT_0127ee94;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar10;
                }
                if (unaff_r6 != (FrUIText *)0x0) {
                  UIImage::AddObject((UIImage *)unaff_r6,ui,0,**(byte **)(iVar24 + 0x50),
                                     (*(byte **)(iVar24 + 0x50))[1],(void *)0x0);
                  unaff_r5 = (FrUIText *)__this->frameImg;
                  if (unaff_r5 != (FrUIText *)0x0) {
                    UVar55 = UIImage::GetObjectRect((UIImage *)auStack_a8,unaff_r5);
                    UIImage::set_Rect((UIImage *)unaff_r5,UVar55,(void *)auStack_a8._0_4_);
                    pUVar25 = __this->stateMgr;
                    pUVar39 = extraout_r2_00;
                    if (pUVar25 != (UIStateManager *)0x0) {
                      pUVar39 = pUVar25->m_UIManager;
                    }
                    if (pUVar25 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
                      pUVar23 = __this->shadowImg;
                      func_0x00e97d5c(&fStack_30,6);
                      (*(code *)*puStack_2c)(fStack_30,pUVar23);
                      pUVar25 = __this->stateMgr;
                      pUVar39 = extraout_r2_01;
                      if (pUVar25 != (UIStateManager *)0x0) {
                        pUVar39 = pUVar25->m_UIManager;
                      }
                      if (pUVar25 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
                        pUVar23 = __this->frameImg;
                        func_0x00e97d5c(&fStack_30,6);
                        (*(code *)*puStack_2c)(fStack_30,pUVar23);
                        pUVar25 = __this->stateMgr;
                        pUVar39 = extraout_r2_02;
                        if (pUVar25 != (UIStateManager *)0x0) {
                          pUVar39 = pUVar25->m_UIManager;
                        }
                        if (pUVar25 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
                          pUVar23 = __this->frameBGImg;
                          func_0x00e97d5c(&fStack_30,6);
                          (*(code *)*puStack_2c)(fStack_30,pUVar23);
                          UnitUI::GetModulePositionRect
                                    ((UnitUI *)(auStack_c8 + 0x10),(int)ui,0,0,(void *)0x2d);
                          puVar8 = PTR_DAT_0127d224;
                          pvStack_50 = (void *)auStack_c8._16_4_;
                          pvStack_4c = pvStack_b4;
                          pAStack_48 = pAStack_b0;
                          pFStack_44 = pFStack_ac;
                          unaff_r5 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                          value.m_YMin = (float)extraout_var_04._0_4_;
                          value.m_Width = (float)extraout_var_04._4_4_;
                          value.m_Height = (float)extraout_var_04._8_4_;
                          value.m_XMin = extraout_s0;
                          FrUIText::_ctor(unaff_r5,(void *)0x0);
                          __this->BGMTitle = unaff_r5;
                          if (unaff_r5 != (FrUIText *)0x0) {
                            FrUIText::set_AlignStyle(unaff_r5,2,(void *)0x0);
                            if (__this->BGMTitle != (FrUIText *)0x0) {
                              FrUIText::set_Rect(__this->BGMTitle,value,pvStack_50);
                              unaff_r6 = __this->BGMTitle;
                              iVar24 = *(int *)puVar7;
                              if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar24 + 0x60) == 0)) {
                                value.m_XMin = (float)func_0x00e97f1c();
                                value.m_YMin = (float)extraout_var_05._0_4_;
                                value.m_Width = (float)extraout_var_05._4_4_;
                                value.m_Height = (float)extraout_var_05._8_4_;
                                iVar24 = *(int *)puVar7;
                              }
                              pvVar36 = *(void **)(*(int *)(iVar24 + 0x50) + 0x144);
                              UnityEngine.Rect::get_width(value,&pvStack_50);
                              puVar9 = PTR_DAT_0127d408;
                              if (unaff_r6 != (FrUIText *)0x0) {
                                color._8_8_ = extraout_var_06._4_8_;
                                color.g = (float)extraout_r0;
                                color.r = (float)extraout_r0;
                                FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127d408,
                                              *(System_String **)PTR_DAT_0127f168,color,width,
                                              pvVar36);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)auStack_c8,(int)ui,0,0,(void *)0x2e);
                                pvStack_50 = (void *)auStack_c8._0_4_;
                                pvStack_4c = (void *)auStack_c8._4_4_;
                                pAStack_48 = (Anim *)auStack_c8._8_4_;
                                pFStack_44 = (Frame *)auStack_c8._12_4_;
                                unaff_r5 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                                value_00.m_YMin = (float)extraout_var_07._0_4_;
                                value_00.m_Width = (float)extraout_var_07._4_4_;
                                value_00.m_Height = (float)extraout_var_07._8_4_;
                                value_00.m_XMin = extraout_s0_00;
                                FrUIText::_ctor(unaff_r5,(void *)0x0);
                                __this->SFXTitle = unaff_r5;
                                if (unaff_r5 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(unaff_r5,2,(void *)0x0);
                                  if (__this->SFXTitle != (FrUIText *)0x0) {
                                    FrUIText::set_Rect(__this->SFXTitle,value_00,pvStack_50);
                                    unaff_r6 = __this->SFXTitle;
                                    pvVar36 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x144);
                                    unaff_r5 = *(FrUIText **)
                                                (*(int *)(*(int *)puVar7 + 0x50) + 0x14c);
                                    UnityEngine.Rect::get_width(value_00,&pvStack_50);
                                    if (unaff_r6 != (FrUIText *)0x0) {
                                      color_00._8_8_ = extraout_var_08._4_8_;
                                      color_00.g = (float)extraout_r0_00;
                                      color_00.r = (float)extraout_r0_00;
                                      FrUIText::Set(unaff_r6,*(System_String **)puVar9,
                                                    *(System_String **)PTR_DAT_0127f16c,color_00,
                                                    width_00,pvVar36);
                                      pUVar25 = __this->stateMgr;
                                      pUVar39 = extraout_r2_03;
                                      if (pUVar25 != (UIStateManager *)0x0) {
                                        pUVar39 = pUVar25->m_UIManager;
                                      }
                                      if (pUVar25 != (UIStateManager *)0x0 &&
                                          pUVar39 != (UIManager *)0x0) {
                                        pFVar41 = __this->BGMTitle;
                                        func_0x00e97d5c(&fStack_30,6);
                                        (*(code *)*puStack_2c)(fStack_30,pFVar41);
                                        pUVar25 = __this->stateMgr;
                                        pUVar39 = extraout_r2_04;
                                        if (pUVar25 != (UIStateManager *)0x0) {
                                          pUVar39 = pUVar25->m_UIManager;
                                        }
                                        if (pUVar25 != (UIStateManager *)0x0 &&
                                            pUVar39 != (UIManager *)0x0) {
                                          pFVar41 = __this->SFXTitle;
                                          func_0x00e97d5c(&fStack_30,6);
                                          (*(code *)*puStack_2c)(fStack_30,pFVar41);
                                          if (__this->userState != (UserState *)0x0) {
                                            UserState::GetMusicVolume(__this->userState,(void *)0x0)
                                            ;
                                            __this->musicVolume = extraout_r0_01;
                                            puVar7 = PTR_DAT_0127efbc;
                                            pUVar26 = (UISliderCustomize *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127efbc);
                                            UISliderCustomize::_ctor(pUVar26,(void *)0x0);
                                            __this->musicVolumeSlider = pUVar26;
                                            puVar8 = PTR_DAT_0127efd0;
                                            unaff_r5 = (FrUIText *)
                                                       func_0x00e919f4(*(undefined4 *)
                                                                        PTR_DAT_0127efd0);
                                            UISliderCustomize.UISliderStruct::_ctor
                                                      ((UISliderCustomize_UISliderStruct *)unaff_r5,
                                                       0,0x2a,0,0x2b,0,0x2c,(void *)0x0);
                                            unaff_r6 = (FrUIText *)0x0;
                                            if (__this->musicVolumeSlider !=
                                                (UISliderCustomize *)0x0) {
                                              UISliderCustomize::Create
                                                        (__this->musicVolumeSlider,ui,
                                                         (UISliderCustomize_UISliderStruct *)
                                                         unaff_r5,(void *)0x0);
                                              UVar55 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(auStack_e8 + 0x10),
                                                                  (int)ui,0,0,(void *)0x2a);
                                              if (__this->musicVolumeSlider !=
                                                  (UISliderCustomize *)0x0) {
                                                unaff_r5 = (FrUIText *)0x0;
                                                rct.m_YMin = (float)extraout_s5;
                                                rct.m_XMin = (float)extraout_s4;
                                                rct.m_Width = (float)extraout_s6;
                                                rct.m_Height = extraout_s7;
                                                UISliderCustomize::SetScroller
                                                          (__this->musicVolumeSlider,UVar55.m_XMin,
                                                           UVar55.m_YMin,UVar55.m_Width,
                                                           UVar55.m_Height,rct,(void *)0x0);
                                                unaff_r6 = pFStack_cc;
                                                if (__this->musicVolumeSlider !=
                                                    (UISliderCustomize *)0x0) {
                                                  unaff_d8._0_4_ = 100.0;
                                                  auVar61._4_12_ = UVar55._4_12_;
                                                  auVar61._0_4_ = __this->musicVolume;
                                                  uVar66 = FloatVectorMult(auVar61._0_8_,unaff_d8,2,
                                                                           0x20);
                                                  uVar66 = FPToFixed(uVar66,0,0,3,0x20);
                                                  uVar66 = FixedToFP(uVar66,0,0,0,0x20);
                                                  UISliderCustomize::SetSelection
                                                            (__this->musicVolumeSlider,(float)uVar66
                                                             ,(void *)(float)uVar66);
                                                  pUVar25 = __this->stateMgr;
                                                  pUVar39 = extraout_r2_05;
                                                  if (pUVar25 != (UIStateManager *)0x0) {
                                                    pUVar39 = pUVar25->m_UIManager;
                                                  }
                                                  unaff_r6 = pFStack_cc;
                                                  if (pUVar25 != (UIStateManager *)0x0 &&
                                                      pUVar39 != (UIManager *)0x0) {
                                                    pUVar26 = __this->musicVolumeSlider;
                                                    func_0x00e97d5c(&fStack_30,6);
                                                    (*(code *)*puStack_2c)(fStack_30,pUVar26);
                                                    unaff_r6 = pFStack_cc;
                                                    if (__this->userState != (UserState *)0x0) {
                                                      UserState::GetSoundVolume
                                                                (__this->userState,(void *)0x0);
                                                      __this->soundVolume = extraout_r0_02;
                                                      pUVar26 = (UISliderCustomize *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar7);
                                                      UISliderCustomize::_ctor(pUVar26,(void *)0x0);
                                                      __this->soundVolumeSlider = pUVar26;
                                                      unaff_r5 = (FrUIText *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar8);
                                                      UISliderCustomize.UISliderStruct::_ctor
                                                                ((UISliderCustomize_UISliderStruct *
                                                                 )unaff_r5,0,0x25,0,0x26,0,0x27,
                                                                 (void *)0x0);
                                                      unaff_r6 = (FrUIText *)0x0;
                                                      if (__this->soundVolumeSlider !=
                                                          (UISliderCustomize *)0x0) {
                                                        UISliderCustomize::Create
                                                                  (__this->soundVolumeSlider,ui,
                                                                   (UISliderCustomize_UISliderStruct
                                                                    *)unaff_r5,(void *)0x0);
                                                        UVar55 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_e8,
                                                                            (int)ui,0,0,(void *)0x25
                                                                           );
                                                        if (__this->soundVolumeSlider !=
                                                            (UISliderCustomize *)0x0) {
                                                          unaff_r5 = (FrUIText *)0x0;
                                                          rct_00.m_YMin = (float)extraout_s5_00;
                                                          rct_00.m_XMin = (float)extraout_s4_00;
                                                          rct_00.m_Width = (float)extraout_s6_00;
                                                          rct_00.m_Height = extraout_s7_00;
                                                          UISliderCustomize::SetScroller
                                                                    (__this->soundVolumeSlider,
                                                                     UVar55.m_XMin,UVar55.m_YMin,
                                                                     UVar55.m_Width,UVar55.m_Height,
                                                                     rct_00,(void *)0x0);
                                                          unaff_r6 = (FrUIText *)auStack_e8._12_4_;
                                                          if (__this->soundVolumeSlider !=
                                                              (UISliderCustomize *)0x0) {
                                                            auVar62._4_12_ = UVar55._4_12_;
                                                            auVar62._0_4_ = __this->soundVolume;
                                                            uVar66 = FloatVectorMult(auVar62._0_8_,
                                                                                     unaff_d8,2,0x20
                                                                                    );
                                                            uVar66 = FPToFixed(uVar66,0,0,3,0x20);
                                                            uVar66 = FixedToFP(uVar66,0,0,0,0x20);
                                                            UISliderCustomize::SetSelection
                                                                      (__this->soundVolumeSlider,
                                                                       (float)uVar66,
                                                                       (void *)(float)uVar66);
                                                            pUVar25 = __this->stateMgr;
                                                            pUVar39 = extraout_r2_06;
                                                            if (pUVar25 != (UIStateManager *)0x0) {
                                                              pUVar39 = pUVar25->m_UIManager;
                                                            }
                                                            unaff_r6 = (FrUIText *)auStack_e8._12_4_
                                                            ;
                                                            if (pUVar25 != (UIStateManager *)0x0 &&
                                                                pUVar39 != (UIManager *)0x0) {
                                                              pUVar26 = __this->soundVolumeSlider;
                                                              func_0x00e97d5c(&fStack_30,6);
                                                              (*(code *)*puStack_2c)
                                                                        (fStack_30,pUVar26);
                                                              unaff_r6 = (FrUIText *)
                                                                         PTR_DAT_0127efd4;
                                                              unaff_r5 = (FrUIText *)
                                                                         func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127efd4);
                                                  UISliderSwitch::_ctor
                                                            ((UISliderSwitch *)unaff_r5,(void *)0x0)
                                                  ;
                                                  __this->music = (UISliderSwitch *)unaff_r5;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UISliderSwitch::Create
                                                              ((UISliderSwitch *)unaff_r5,ui,
                                                               (void *)0x0);
                                                    InitMusic(__this,method_00);
                                                    pUVar25 = __this->stateMgr;
                                                    pUVar39 = extraout_r2_07;
                                                    if (pUVar25 != (UIStateManager *)0x0) {
                                                      pUVar39 = pUVar25->m_UIManager;
                                                    }
                                                    if (pUVar25 != (UIStateManager *)0x0 &&
                                                        pUVar39 != (UIManager *)0x0) {
                                                      pUVar42 = __this->music;
                                                      func_0x00e97d5c(&fStack_30,6);
                                                      (*(code *)*puStack_2c)(fStack_30,pUVar42);
                                                      unaff_r5 = (FrUIText *)
                                                                 func_0x00e919f4(unaff_r6->klass);
                                                      UISliderSwitch::_ctor
                                                                ((UISliderSwitch *)unaff_r5,
                                                                 (void *)0x0);
                                                      __this->sound = (UISliderSwitch *)unaff_r5;
                                                      if (unaff_r5 != (FrUIText *)0x0) {
                                                        UISliderSwitch::Create
                                                                  ((UISliderSwitch *)unaff_r5,ui,
                                                                   (void *)0x0);
                                                        InitSound(__this,method_01);
                                                        pUVar25 = __this->stateMgr;
                                                        pUVar39 = extraout_r2_08;
                                                        if (pUVar25 != (UIStateManager *)0x0) {
                                                          pUVar39 = pUVar25->m_UIManager;
                                                        }
                                                        unaff_r6 = (FrUIText *)puVar10;
                                                        if (pUVar25 != (UIStateManager *)0x0 &&
                                                            pUVar39 != (UIManager *)0x0) {
                                                          pUVar42 = __this->sound;
                                                          func_0x00e97d5c(&fStack_30,6);
                                                          (*(code *)*puStack_2c)(fStack_30,pUVar42);
                                                          unaff_r5 = (FrUIText *)
                                                                     func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127d890);
                                                  UIClickButton::_ctor
                                                            ((UIClickButton *)unaff_r5,(void *)0x0);
                                                  __this->backBtn = (UIClickButton *)unaff_r5;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)unaff_r5,0,ui,0,
                                                               *(void **)(*(int *)(*(int *)puVar10 +
                                                                                  0x50) + 4),
                                                               (void *)0x0);
                                                    if (__this->backBtn != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)__this->backBtn,1,
                                                                 ui,0,*(void **)(*(int *)(*(int *)
                                                  puVar10 + 0x50) + 8),(void *)0x0);
                                                  pUVar44 = __this->backBtn;
                                                  unaff_r5 = (FrUIText *)0x0;
                                                  if (pUVar44 != (UIClickButton *)0x0) {
                                                    UVar55 = UIButtonBase::GetObjectRect
                                                                       ((UIButtonBase *)
                                                                        (auStack_108 + 0x10),
                                                                        (int)pUVar44,(void *)0x0);
                                                    UIClickButton::set_Rect
                                                              (pUVar44,UVar55,
                                                               (void *)auStack_108._16_4_);
                                                    pUVar23 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    UIImage::_ctor(pUVar23,(void *)0x0);
                                                    __this->decorateImg = pUVar23;
                                                    unaff_r5 = (FrUIText *)0x0;
                                                    if (pUVar23 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar23,ui,0,
                                                                         *(void **)(*(int *)(*(int *
                                                  )puVar10 + 0x50) + 0x10),(void *)0x0);
                                                  unaff_r5 = (FrUIText *)__this->decorateImg;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UVar55 = UIImage::GetObjectRect
                                                                       ((UIImage *)auStack_108,
                                                                        unaff_r5);
                                                    UIImage::set_Rect((UIImage *)unaff_r5,UVar55,
                                                                      (void *)auStack_108._0_4_);
                                                    pUVar25 = __this->stateMgr;
                                                    pUVar39 = extraout_r2_09;
                                                    if (pUVar25 != (UIStateManager *)0x0) {
                                                      pUVar39 = pUVar25->m_UIManager;
                                                    }
                                                    if (pUVar25 != (UIStateManager *)0x0 &&
                                                        pUVar39 != (UIManager *)0x0) {
                                                      pUVar23 = __this->decorateImg;
                                                      func_0x00e97d5c(&fStack_30,6);
                                                      (*(code *)*puStack_2c)(fStack_30,pUVar23);
                                                      pUVar25 = __this->stateMgr;
                                                      pUVar39 = extraout_r2_10;
                                                      if (pUVar25 != (UIStateManager *)0x0) {
                                                        pUVar39 = pUVar25->m_UIManager;
                                                      }
                                                      if (pUVar25 != (UIStateManager *)0x0 &&
                                                          pUVar39 != (UIManager *)0x0) {
                                                        pUVar44 = __this->backBtn;
                                                        func_0x00e97d5c(&fStack_30,6);
                                                        (*(code *)*puStack_2c)(fStack_30,pUVar44);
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
LAB_001fb5ae:
  pFVar27 = (FrFont *)func_0x00e899f0();
  uStack_140 = 0x1fb5b3;
  UStack_1b8.a = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1a4 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &pvStack_190;
  method_04 = &pvStack_1a0;
  lStack_1c0 = (ulonglong)(uint)UStack_1b8.a << 0x20;
  UStack_1b8.g = (float)pFStack_1a4;
  UStack_1b8.r = (float)pvStack_1a8;
  pvStack_190 = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  UStack_1b8.b = 0.0;
  pvStack_19c = (void *)UStack_1b8.a;
  pvStack_198 = pvStack_1a8;
  pFStack_194 = pFStack_1a4;
  pvStack_18c = (void *)UStack_1b8.a;
  pvStack_188 = pvStack_1a8;
  pFStack_184 = pFStack_1a4;
  auStack_180 = (undefined1  [8])unaff_d8;
  ppvStack_144 = apvStack_60 + 0x16;
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar22->vUI;
  }
  if (pRVar22 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((UISliderSwitch *)pFVar27[1]._cellWidth != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                ((UISliderSwitch *)pFVar27[1]._cellWidth,(UnitUI *)unaff_r5,0,0x29,(void *)0x0);
      if ((UISliderSwitch *)pFVar27[1]._cellWidth != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  ((UISliderSwitch *)pFVar27[1]._cellWidth,(UnitUI *)unaff_r5,0,0x28,(void *)0x0);
        unaff_r5 = (FrUIText *)pFVar27[1]._cellWidth;
        pvVar36 = extraout_r1_06;
        if (unaff_r5 != (FrUIText *)0x0) {
          pvVar36 = (void *)(unaff_r5->m_Color).a;
        }
        if (unaff_r5 != (FrUIText *)0x0 && pvVar36 != (void *)0x0) {
          unaff_r6 = (FrUIText *)&pvStack_1d0;
          UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
          pvStack_190 = pvStack_1d0;
          pvStack_18c = pvStack_1cc;
          pvStack_188 = pvStack_1c8;
          pFStack_184 = pFStack_1c4;
          UnityEngine.Rect::get_x(UVar55,method_02);
          iVar24 = pFVar27[1]._cellWidth;
          pvVar36 = extraout_r1_07;
          if (iVar24 != 0) {
            pvVar36 = *(void **)(iVar24 + 0x54);
          }
          method_02 = extraout_r0_03;
          if (iVar24 != 0 && pvVar36 != (void *)0x0) {
            unaff_r6 = (FrUIText *)&pvStack_1e0;
            UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
            pvStack_1a0 = pvStack_1e0;
            pvStack_19c = pvStack_1dc;
            pvStack_198 = pvStack_1d8;
            pFStack_194 = pFStack_1d4;
            UnityEngine.Rect::get_y(UVar55,method_04);
            iVar24 = pFVar27[1]._cellWidth;
            pvVar36 = extraout_r1_08;
            if (iVar24 != 0) {
              pvVar36 = *(void **)(iVar24 + 0x54);
            }
            method_04 = extraout_r0_04;
            if (iVar24 != 0 && pvVar36 != (void *)0x0) {
              unaff_r6 = (FrUIText *)(auStack_1f8 + 8);
              UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
              UStack_1b8.b = (float)auStack_1f8._8_4_;
              UStack_1b8.a = (float)pvStack_1ec;
              pvStack_1a8 = pvStack_1e8;
              pFStack_1a4 = pFStack_1e4;
              UnityEngine.Rect::get_width(UVar55,&UStack_1b8.b);
              iVar24 = pFVar27[1]._cellWidth;
              pvVar36 = (void *)0x0;
              if (iVar24 != 0) {
                pvVar36 = *(void **)(iVar24 + 0x54);
              }
              if (iVar24 != 0 && pvVar36 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_210 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_05,extraout_r0_05);
                method_02 = (void **)0x0;
                UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000
                                          ,2);
                lStack_1c0 = auStack_210._16_8_;
                UStack_1b8.r = (float)auStack_1f8._0_4_;
                UStack_1b8.g = (float)auStack_1f8._4_4_;
                fVar53 = UnityEngine.Rect::get_height(UVar55,&lStack_1c0);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,fVar53,extraout_var_09._0_4_,
                           extraout_var_09._4_4_,extraout_var_09._8_4_,(void *)unaff_d8);
                unaff_r5 = (FrUIText *)pFVar27[1]._cellWidth;
                pvVar36 = extraout_r1_09;
                if (unaff_r5 != (FrUIText *)0x0) {
                  pvVar36 = (void *)(unaff_r5->m_Color).a;
                }
                if (unaff_r5 != (FrUIText *)0x0 && pvVar36 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar55 = UIImage::get_Rect((UIImage *)auStack_210,pvVar36);
                  rct_01.m_XMin = UVar55.m_Height;
                  rct_01.m_YMin = (float)extraout_s4_01;
                  rct_01.m_Height = (float)extraout_s6_01;
                  rct_01.m_Width = (float)extraout_s5_01;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar55.m_XMin,UVar55.m_YMin,UVar55.m_Width,
                             rct_01,(void *)0x0);
                  iVar24 = pFVar27[1]._cellWidth;
                  pUVar28 = (UIScroller *)0x0;
                  if (iVar24 != 0) {
                    pUVar28 = *(UIScroller **)(iVar24 + 0x3c);
                  }
                  if (iVar24 != 0 && pUVar28 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar28,UVar55.m_XMin,(void *)0x3c83126f);
                    if ((UserState *)pFVar27->_texWidth != (UserState *)0x0) {
                      bVar12 = UserState::GetPlayMusic((UserState *)pFVar27->_texWidth,(void *)0x0);
                      *(bool *)&pFVar27[1]._cellxOffset = bVar12;
                      if ((UISliderSwitch *)pFVar27[1]._cellWidth != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  ((UISliderSwitch *)pFVar27[1]._cellWidth,bVar12 ^ 1,(void *)0x0);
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
  iVar24 = func_0x00e899f0();
  fStack_234 = 2.91276e-39;
  auStack_2a0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2a0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2a0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = (FrUIText *)&pvStack_280;
  method_05 = (FrUIText *)(auStack_2a0 + 0x10);
  pFVar41 = (FrUIText *)auStack_2a0;
  auStack_2c0._16_8_ = (ulonglong)(uint)auStack_2a0._4_4_ << 0x20;
  auStack_2c0._28_4_ = auStack_2a0._12_4_;
  auStack_2c0._24_4_ = auStack_2a0._8_4_;
  pvStack_280 = (void *)0x0;
  auStack_2a0._16_4_ = 0.0;
  auStack_2a0._0_4_ = (void *)0x0;
  auStack_2a0._20_4_ = auStack_2a0._4_4_;
  auStack_2a0._24_4_ = auStack_2a0._8_4_;
  auStack_2a0._28_4_ = auStack_2a0._12_4_;
  pvStack_27c = (void *)auStack_2a0._4_4_;
  pvStack_278 = (void *)auStack_2a0._8_4_;
  pFStack_274 = (FrFont *)auStack_2a0._12_4_;
  aUStack_270[0]._0_8_ = unaff_d8;
  aUStack_270[0]._8_8_ = unaff_d9;
  ppvStack_250 = method_02;
  pfStack_24c = &UStack_1b8.b;
  ppvStack_248 = method_04;
  pFStack_244 = pFVar27;
  pFStack_240 = unaff_r5;
  pFStack_23c = unaff_r6;
  pppvStack_238 = &ppvStack_144;
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar22->vUI;
  }
  if (pRVar22 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar24 + 0x40) != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar24 + 0x40),(UnitUI *)unaff_r5,0,0x24,(void *)0x0);
      if (*(UISliderSwitch **)(iVar24 + 0x40) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar24 + 0x40),(UnitUI *)unaff_r5,0,0x23,(void *)0x0);
        unaff_r5 = *(FrUIText **)(iVar24 + 0x40);
        pvVar36 = extraout_r1_10;
        if (unaff_r5 != (FrUIText *)0x0) {
          pvVar36 = (void *)(unaff_r5->m_Color).a;
        }
        if (unaff_r5 != (FrUIText *)0x0 && pvVar36 != (void *)0x0) {
          unaff_r6 = (FrUIText *)auStack_2c0;
          UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
          pvStack_280 = (void *)auStack_2c0._0_4_;
          pvStack_27c = (void *)auStack_2c0._4_4_;
          pvStack_278 = (void *)auStack_2c0._8_4_;
          pFStack_274 = (FrFont *)auStack_2c0._12_4_;
          UnityEngine.Rect::get_x(UVar55,method_03);
          iVar29 = *(int *)(iVar24 + 0x40);
          pvVar36 = extraout_r1_11;
          if (iVar29 != 0) {
            pvVar36 = *(void **)(iVar29 + 0x54);
          }
          method_03 = extraout_r0_06;
          if (iVar29 != 0 && pvVar36 != (void *)0x0) {
            unaff_r6 = (FrUIText *)(auStack_2e0 + 0x10);
            UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
            auStack_2a0._16_4_ = auStack_2e0._16_4_;
            auStack_2a0._20_4_ = pvStack_2cc;
            auStack_2a0._24_4_ = pvStack_2c8;
            auStack_2a0._28_4_ = pFStack_2c4;
            UnityEngine.Rect::get_y(UVar55,method_05);
            iVar29 = *(int *)(iVar24 + 0x40);
            pvVar36 = extraout_r1_12;
            if (iVar29 != 0) {
              pvVar36 = *(void **)(iVar29 + 0x54);
            }
            method_05 = extraout_r0_07;
            if (iVar29 != 0 && pvVar36 != (void *)0x0) {
              unaff_r6 = (FrUIText *)auStack_2e0;
              UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
              auStack_2a0._0_4_ = auStack_2e0._0_4_;
              auStack_2a0._4_4_ = auStack_2e0._4_4_;
              auStack_2a0._8_4_ = auStack_2e0._8_4_;
              auStack_2a0._12_4_ = auStack_2e0._12_4_;
              UnityEngine.Rect::get_width(UVar55,pFVar41);
              iVar29 = *(int *)(iVar24 + 0x40);
              pvVar36 = (void *)0x0;
              if (iVar29 != 0) {
                pvVar36 = *(void **)(iVar29 + 0x54);
              }
              if (iVar29 != 0 && pvVar36 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_300 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_08,extraout_r0_08);
                method_03 = (FrUIText *)0x0;
                UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000
                                          ,2);
                auStack_2c0._16_8_ = auStack_300._16_8_;
                auStack_2c0._24_8_ = auStack_300._24_8_;
                fVar53 = UnityEngine.Rect::get_height(UVar55,auStack_2c0 + 0x10);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,fVar53,extraout_var_10._0_4_,
                           extraout_var_10._4_4_,extraout_var_10._8_4_,(void *)unaff_d8);
                unaff_r5 = *(FrUIText **)(iVar24 + 0x40);
                pvVar36 = extraout_r1_13;
                if (unaff_r5 != (FrUIText *)0x0) {
                  pvVar36 = (void *)(unaff_r5->m_Color).a;
                }
                if (unaff_r5 != (FrUIText *)0x0 && pvVar36 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar55 = UIImage::get_Rect((UIImage *)auStack_300,pvVar36);
                  rct_02.m_XMin = UVar55.m_Height;
                  rct_02.m_YMin = (float)extraout_s4_02;
                  rct_02.m_Height = (float)extraout_s6_02;
                  rct_02.m_Width = (float)extraout_s5_02;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar55.m_XMin,UVar55.m_YMin,UVar55.m_Width,
                             rct_02,(void *)0x0);
                  iVar29 = *(int *)(iVar24 + 0x40);
                  pUVar28 = (UIScroller *)0x0;
                  if (iVar29 != 0) {
                    pUVar28 = *(UIScroller **)(iVar29 + 0x3c);
                  }
                  if (iVar29 != 0 && pUVar28 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar28,UVar55.m_XMin,(void *)0x3c83126f);
                    if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
                      bVar12 = UserState::GetPlaySound(*(UserState **)(iVar24 + 0xc),(void *)0x0);
                      *(bool *)(iVar24 + 0x45) = bVar12;
                      if (*(UISliderSwitch **)(iVar24 + 0x40) != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  (*(UISliderSwitch **)(iVar24 + 0x40),bVar12 ^ 1,(void *)0x0);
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
  __this_00 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_324 = (void *)0x1fb977;
  pFVar43 = (FrUIText *)0x141e4e0;
  ppppvStack_328 = &pppvStack_238;
  if (cRam0141e4e0 == '\0') {
    uVar21 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar21;
    cRam0141e4e0 = '\x01';
  }
  if (__this_00->state != 2) {
    if (__this_00->state == 0) {
      __this_00->state = 2;
      Create(__this_00,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar36 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar36 != (void *)0x0) {
    method_05 = (FrUIText *)((int)pvVar36 + 0x2c);
    method_03 = (FrUIText *)0x0;
    do {
      if ((int)*(FrUIText **)((int)pvVar36 + 0xc) <= (int)method_03) {
        return;
      }
      if (*(FrUIText **)((int)pvVar36 + 0xc) <= method_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_00->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])&method_05[-1].m_Color.b;
      pFVar41 = (FrUIText *)method_05[-1].m_TextHeight;
      unaff_r6 = (FrUIText *)method_05[-1].m_zoom;
      unaff_r5 = (FrUIText *)method_05[-1].m_AlignStyle;
      pFVar43 = (FrUIText *)method_05[-1].m_TextWidth;
      uVar1 = method_05[-0xffffffff00000001].m_TextHeight;
      uVar2 = method_05[-0xffffffff00000001].m_TextWidth;
      uVar3 = method_05[-0xffffffff00000001].m_AlignStyle;
      uVar4 = method_05[-0xffffffff00000001].m_zoom;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar37 = method_05->klass;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_00->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar25 = __this_00->stateMgr;
        pUVar39 = (UIManager *)0x0;
        if (pUVar25 != (UIStateManager *)0x0) {
          pUVar39 = pUVar25->m_UIManager;
        }
        if (pUVar25 == (UIStateManager *)0x0 || pUVar39 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar37;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar39,touch,(void *)0x0);
      }
      method_05 = (FrUIText *)&method_05->m_Visible;
      method_03 = (FrUIText *)((int)&method_03->klass + 1);
    } while( true );
  }
  uVar66 = func_0x00e899f0();
  iVar29 = (int)((ulonglong)uVar66 >> 0x20);
  iVar24 = (int)uVar66;
  uStack_374 = HandleEvent + 1;
  auVar63._8_8_ = extraout_var_11._4_8_;
  auVar63._4_4_ = extraout_r3_02;
  auVar63._0_4_ = extraout_r3_02;
  pFStack_384 = pFVar43;
  pFStack_380 = unaff_r5;
  pFStack_37c = unaff_r6;
  pFStack_378 = (FrUIText *)&ppppvStack_328;
  if (iVar29 == *(int *)(iVar24 + 0x40)) {
    *(bool *)(iVar24 + 0x45) = extraout_r3_02 == 0.0;
    pFVar50 = *(FrUIText **)(iVar24 + 0xc);
    if (pFVar50 != (FrUIText *)0x0) {
      uStack_374 = HandleEvent + 1;
      pFVar46 = (FrUIText *)&pFStack_378;
      ppFVar47 = &pFStack_37c;
      *(bool *)((int)&pFVar50->m_AlignStyle + 1) = extraout_r3_02 == 0.0;
      pFStack_37c = pFVar43;
      pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar12) {
        return;
      }
      pFVar43 = (FrUIText *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pFVar43 == (FrUIText *)0x0) {
        pFVar51 = (FrUIText *)0x167c13;
        pFVar30 = (FrUIText *)func_0x00e899f0();
        uVar52 = extraout_r1_00;
code_r0x00167c14:
        ppFVar47[-1] = pFVar51;
        pFVar51 = (FrUIText *)(ppFVar47 + -2);
        pFVar51->klass = pFVar46;
        ppFVar47[-3] = pFVar50;
        *(undefined1 *)&pFVar30->m_AlignStyle = uVar52;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 != (AudioManager *)0x0) {
          uVar52 = (char)pFVar30->m_AlignStyle == '\0';
          pFVar43 = ppFVar47[-3];
          pFVar30 = pFVar51->klass;
          pFVar50 = ppFVar47[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar66 = func_0x00e899f0();
        pFVar43 = (FrUIText *)((ulonglong)uVar66 >> 0x20);
        ppFVar47[-4] = (FrUIText *)0x167c5f;
        pFVar50 = (FrUIText *)(ppFVar47 + -5);
        pFVar50->klass = pFVar51;
        ppFVar49 = ppFVar47 + -6;
        *ppFVar49 = pFVar30;
        *(FrUIText **)((int)uVar66 + 0x6c) = pFVar43;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar66 = CONCAT44(pFVar43,pAVar19);
        if (pAVar19 != (AudioManager *)0x0) {
          pFVar43 = *ppFVar49;
          pFVar30 = pFVar50->klass;
          pFVar50 = ppFVar47[-4];
          ppFVar48 = ppFVar47 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar66 = func_0x00e899f0();
        pFVar30 = (FrUIText *)((ulonglong)uVar66 >> 0x20);
        ppFVar47[-7] = (FrUIText *)0x167c9f;
        pFVar46 = (FrUIText *)(ppFVar47 + -8);
        pFVar46->klass = pFVar50;
        ppFVar47[-9] = pFVar43;
        *(FrUIText **)((int)uVar66 + 0x68) = pFVar30;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 == (AudioManager *)0x0) {
          uVar66 = func_0x00e899f0();
          iVar29 = (int)((ulonglong)uVar66 >> 0x20);
          iVar24 = (int)uVar66;
          ppFVar47[-10] = (FrUIText *)0x167cdf;
          ppFVar47[-0xb] = pFVar46;
          ppFVar47[-0xc] = unaff_r6;
          ppFVar47[-0xd] = unaff_r5;
          ppFVar47[-0xe] = pFVar30;
          ppFVar47[-0xf] = method_05;
          ppFVar47[-0x10] = pFVar41;
          ppFVar47[-0x11] = method_03;
          puVar40 = (undefined8 *)((uint)(ppFVar47 + -0x21) & 0xfffffff0);
          *puVar40 = unaff_d8;
          puVar40[1] = unaff_d9;
          puVar40[2] = unaff_d10;
          puVar40[3] = unaff_d11;
          puVar40[4] = unaff_d12;
          puVar40[5] = unaff_d13;
          puVar40[6] = unaff_d14;
          puVar40[7] = unaff_d15;
          cVar11 = cRam0141da00;
          *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar40 + -3) = &UNK_0125a59c;
          *(FrUIText ***)((int)puVar40 - 0x14) = ppFVar47 + -0xb;
          *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -10;
          *(undefined **)(puVar40 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar40 - 0x34);
          if (cVar11 == '\0') {
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar21;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar21;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar40 + -7) = *(undefined4 *)(iVar24 + 0xa8);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar40 + -7),(void *)0x0);
          iVar20 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar20 + 0xad) & 1) == 0) {
            *(int *)((int)puVar40 - 0x3c) = iVar24;
          }
          else {
            iVar35 = *(int *)(iVar20 + 0x60);
            *(undefined **)(puVar40 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar40 - 0x3c) = iVar24;
            if (iVar35 == 0) {
              *(int *)((int)puVar40 - 0x44) = iVar29;
              *(undefined4 *)(puVar40 + -6) = 1;
              func_0x00e97f1c();
              iVar29 = *(int *)((int)puVar40 - 0x44);
              iVar20 = **(int **)(puVar40 + -8);
            }
          }
          iVar24 = *(int *)(*(int *)(iVar20 + 0x50) + 0x80);
          *(undefined4 *)(puVar40 + -6) = 2;
          iVar24 = UnityEngine.Mathf::Min((void *)0x0,iVar24,iVar29,(void *)0x0);
          pSVar31 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar40 + -6) = 3;
          pSVar31 = AntiCracking::CryptBufferStr((void *)0x0,iVar24,pSVar31,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar40 - 0x3c) + 0x38) = pSVar31;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar40 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar40 - 0x34);
          return;
        }
        pFVar51 = ppFVar47[-9];
        pFVar43 = pFVar46->klass;
        pFVar50 = ppFVar47[-7];
      }
      else {
        bStackY_410 = *(char *)((int)&pFVar50->m_AlignStyle + 1) == '\0';
        pFStack_384 = pFStack_37c;
        puStackY_3dc = (undefined1 *)&pUStackY_440;
        ppFVar47 = (FrUIText **)&pUStackY_440;
        pFVar30 = (FrUIText *)(uint)bRam0141c444;
        puStackY_3ec = PTR____gxx_personality_sj0_0127c070;
        puStackY_3e8 = &UNK_01257d78;
        puStackY_3e0 = &UNK_00066e55;
        pFStackY_3e4 = pFVar46;
        UStackY_3d0._0_8_ = unaff_d8;
        UStackY_3d0._8_8_ = unaff_d9;
        pFStack_38c = pFVar41;
        pFStack_388 = method_05;
        pFStack_380 = unaff_r5;
        pFStack_37c = unaff_r6;
        func_0x00e0bfbc(auStackY_404);
        unaff_r6 = pFVar30;
        if (pFVar30 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c444 = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        *(bool *)&(pFVar43->m_Rect).m_XMin = bStackY_410;
        pFStackY_400 = (FrUIText *)0xffffffff;
        pSStackY_40c = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pFStackY_400 = (FrUIText *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_40c,(void *)0x0);
        pFStackY_400 = (FrUIText *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar43,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          pFStackY_400 = (FrUIText *)0xffffffff;
          func_0x00e97d5c(&uStackY_418,4);
          pFStackY_400 = (FrUIText *)0xffffffff;
          iStackY_408 = (*(code *)*puStackY_414)(uStackY_418);
          if (iStackY_408 == 0) {
            pFStackY_400 = (FrUIText *)0xc;
            uVar66 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar66 = CONCAT44(PTR_DAT_0127c754,&uStackY_420);
            puStackY_434 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_438 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_43c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pFStackY_400 = unaff_r6;
            func_0x00e97d9c((int)uVar66,1,*(undefined4 *)((ulonglong)uVar66 >> 0x20),iStackY_408);
            pFStackY_400 = (FrUIText *)0xe;
            iVar24 = (*(code *)*puStackY_41c)(uStackY_420);
            pFVar43 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar24 == 0) break;
            pFStackY_400 = (FrUIText *)0x1;
            func_0x00e97d9c(&uStackY_430,0,*puStackY_434,iStackY_408);
            pFStackY_400 = (FrUIText *)0x2;
            uVar21 = (*(code *)*puStackY_42c)(uStackY_430);
            pFStackY_400 = (FrUIText *)0x3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_438);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              pFStackY_400 = (FrUIText *)0x4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_01;
            }
            pFStackY_400 = (FrUIText *)0x5;
            pUStackY_440 = (UnityEngine_GameObject *)pUVar18;
            pSVar31 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar31 == (System_String *)0x0) {
              pFStackY_400 = (FrUIText *)0x6;
              pSVar31 = (System_String *)func_0x00e899f0();
            }
            pFStackY_400 = (FrUIText *)0x7;
            bVar12 = System.String::StartsWith(pSVar31,(System_String *)*puStackY_43c,(void *)0x0);
            uVar66 = CONCAT44(puStackY_434,&uStackY_420);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              pFStackY_400 = (FrUIText *)0x8;
              pUStackY_440 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_440,(void *)0x0);
              if (pSStackY_40c == (System_Collections_ArrayList *)0x0) {
                pFStackY_400 = (FrUIText *)0x9;
                func_0x00e899f0();
              }
              pFStackY_400 = (FrUIText *)0xa;
              func_0x00e97d5c(&uStackY_428,0x1e,pSStackY_40c);
              pFStackY_400 = (FrUIText *)0xb;
              (*(code *)*puStackY_424)(uStackY_428,pUStackY_440);
              unaff_r6 = (FrUIText *)0xd;
              uVar66 = CONCAT44(puStackY_434,&uStackY_420);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r5 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_400 = (FrUIText *)0xffffffff;
          iVar24 = func_0x00e91ac4(iStackY_408,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar24 != 0) {
            pFStackY_400 = (FrUIText *)0xffffffff;
            func_0x00e97d9c(&uStackY_418,0,pFVar43->klass);
            pFStackY_400 = (FrUIText *)0xffffffff;
            (*(code *)*puStackY_414)(uStackY_418);
          }
          if (pSStackY_40c != (System_Collections_ArrayList *)0x0) {
            pFVar43 = (FrUIText *)0xffffffff;
            pFStackY_400 = (FrUIText *)0xffffffff;
            func_0x00e97d5c(&uStackY_418,0x17,pSStackY_40c);
            pFStackY_400 = (FrUIText *)0xffffffff;
            puStackY_434 = (undefined4 *)(*(code *)*puStackY_414)(uStackY_418);
            pFVar41 = (FrUIText *)PTR_DAT_0127c9a8;
            method_05 = (FrUIText *)PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_434) {
              unaff_r5 = (FrUIText *)0x0;
              puStackY_438 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pFStackY_400 = (FrUIText *)0xffffffff;
                func_0x00e97d5c(&uStackY_418,0x15,pSStackY_40c);
                pFStackY_400 = (FrUIText *)0xffffffff;
                uVar21 = (*(code *)*puStackY_414)(uStackY_418,unaff_r5);
                pFStackY_400 = (FrUIText *)0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,*puStackY_438);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  pFStackY_400 = (FrUIText *)0xffffffff;
                  func_0x00e97f1c();
                }
                pFStackY_400 = (FrUIText *)0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_05->klass,
                                     (void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00066fce;
                pFStackY_400 = (FrUIText *)0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar41->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pFStackY_400 = (FrUIText *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar17,bStackY_410,(void *)0x0);
                unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_434);
            }
            func_0x00e0bfa4(auStackY_404);
            return;
          }
LAB_00066fce:
          pFStackY_400 = (FrUIText *)0xffffffff;
          func_0x00e899f0();
        }
        pFStackY_400 = unaff_r5;
        func_0x00e899f0();
        pFStackY_400 = (FrUIText *)0xffffffff;
        func_0x00047c54(method_03);
        pFStackY_400 = (FrUIText *)0xffffffff;
        pFVar50 = (FrUIText *)0x66ff5;
        func_0x00e0bfa0();
        pAVar19 = (AudioManager *)((int)unaff_r5 >> 5);
        pFVar30 = (FrUIText *)(extraout_r3 << 4);
        uVar52 = extraout_r1;
AudioManager_SetMusicMute:
        *(FrUIText **)((int)ppFVar47 + -4) = pFVar50;
        *(FrUIText **)((int)ppFVar47 + -8) = pFVar30;
        *(FrUIText **)((int)ppFVar47 + -0xc) = unaff_r6;
        *(FrUIText **)((int)ppFVar47 + -0x10) = unaff_r5;
        *(FrUIText **)((int)ppFVar47 + -0x14) = pFVar43;
        *(FrUIText **)((int)ppFVar47 + -0x18) = method_05;
        *(FrUIText **)((int)ppFVar47 + -0x1c) = pFVar41;
        *(FrUIText **)((int)ppFVar47 + -0x20) = method_03;
        puVar40 = (undefined8 *)((uint)((int)ppFVar47 + -0x60) & 0xfffffff0);
        *puVar40 = unaff_d8;
        puVar40[1] = unaff_d9;
        puVar40[2] = unaff_d10;
        puVar40[3] = unaff_d11;
        puVar40[4] = unaff_d12;
        puVar40[5] = unaff_d13;
        puVar40[6] = unaff_d14;
        puVar40[7] = unaff_d15;
        ppFVar48 = (FrUIText **)(puVar40 + -0xe);
        *(undefined1 *)(puVar40 + -8) = uVar52;
        unaff_r6 = (FrUIText *)(uint)bRam0141c448;
        *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar40 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar40 - 0x14) = (undefined1 *)((int)ppFVar47 + -8);
        *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
        *(undefined **)(puVar40 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar40 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
          bRam0141c448 = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        pAVar19->bMuteMusic = *(bool *)(puVar40 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar40 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar40 + -9,4);
          pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          *(undefined4 *)(puVar40 + -7) = uVar21;
          if (*(int *)(puVar40 + -7) == 0) {
            *(undefined4 *)(puVar40 + -6) = 0xc;
            uVar66 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar66 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
            *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
            *(FrUIText **)(puVar40 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar66,1,uVar21,*(undefined4 *)(puVar40 + -7));
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
            *(undefined4 *)(puVar40 + -6) = 0xe;
            iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -10));
            puVar6 = PTR_DAT_0127c314;
            if (iVar24 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar40 - 100);
            *(undefined4 *)(puVar40 + -6) = 1;
            func_0x00e97d9c(puVar40 + -0xc,0,uVar21,*(undefined4 *)(puVar40 + -7));
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
            *(undefined4 *)(puVar40 + -6) = 2;
            uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -0xc));
            uVar33 = **(undefined4 **)(puVar40 + -0xd);
            *(undefined4 *)(puVar40 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar33);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar40 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_02;
            }
            *(undefined4 *)(puVar40 + -6) = 5;
            *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar18;
            pSVar31 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar31 == (System_String *)0x0) {
              *(undefined4 *)(puVar40 + -6) = 6;
              pSVar31 = (System_String *)func_0x00e899f0();
            }
            pSVar34 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
            *(undefined4 *)(puVar40 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar31,pSVar34,(void *)0x0);
            uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar40 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar15;
              if (*(int *)((int)puVar40 - 0x3c) == 0) {
                *(undefined4 *)(puVar40 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
              *(undefined4 *)(puVar40 + -6) = 10;
              func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar21);
              pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
              *(undefined4 *)(puVar40 + -6) = 0xb;
              (*pcVar38)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar21);
          if (iVar24 != 0) {
            uVar21 = *(undefined4 *)puVar6;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar40 + -9,0,uVar21);
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          }
          pSVar31 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar31,(void *)0x0);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (FrUIText *)0xffffffff;
            SVar32.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar40 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (FrUIText *)0xffffffff;
            if (*(int *)((int)puVar40 - 0x3c) != 0) {
              uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar40 + -9,0x17,uVar21);
              pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
              *(int *)((int)puVar40 - 100) = iVar24;
              if (0 < iVar24) {
                unaff_r5 = (FrUIText *)0x0;
                *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
                pFVar41 = (FrUIText *)PTR_DAT_0127c9a8;
                method_05 = (FrUIText *)PTR_DAT_0127c9a4;
                method_03 = (FrUIText *)PTR_DAT_0127c388;
                do {
                  uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar40 + -9,0x15,uVar21);
                  pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9),unaff_r5);
                  uVar33 = **(undefined4 **)(puVar40 + -0xd);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,uVar33);
                  if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar32.value = method_05->klass;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
                  if (unaff_r6 == (FrUIText *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  pUVar17 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                  if (((pUVar17 == (UnityEngine_Component *)0x0) ||
                      (pUVar17->klass != pFVar41->klass)) ||
                     (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar40 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar40 - 100));
              }
              func_0x00e0bfa4((int)puVar40 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(FrUIText **)(puVar40 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pFVar50 = (FrUIText *)0x674ff;
        uVar66 = func_0x00e0bfa0();
        pFVar43 = (FrUIText *)(extraout_r2 >> 0x15);
        pFVar30 = (FrUIText *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pFVar51 = (FrUIText *)uVar66;
        ppFVar48[-1] = pFVar50;
        ppFVar48[-2] = pFVar30;
        ppFVar48[-3] = unaff_r6;
        ppFVar48[-4] = unaff_r5;
        ppFVar48[-5] = pFVar43;
        ppFVar48[-6] = method_05;
        ppFVar48[-7] = pFVar41;
        ppFVar48[-8] = method_03;
        puVar40 = (undefined8 *)((uint)(ppFVar48 + -0x18) & 0xfffffff0);
        *puVar40 = unaff_d8;
        puVar40[1] = unaff_d9;
        puVar40[2] = unaff_d10;
        puVar40[3] = unaff_d11;
        puVar40[4] = unaff_d12;
        puVar40[5] = unaff_d13;
        puVar40[6] = unaff_d14;
        puVar40[7] = unaff_d15;
        ppFVar49 = (FrUIText **)(puVar40 + -0xe);
        *(int *)(puVar40 + -8) = (int)((ulonglong)uVar66 >> 0x20);
        unaff_r6 = (FrUIText *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar40 + -3) = &UNK_01257dc8;
        *(FrUIText ***)((int)puVar40 - 0x14) = ppFVar48 + -2;
        *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
        *(undefined **)(puVar40 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar40 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c44c = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        (pFVar51->m_Rect).m_YMin = *(float *)(puVar40 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar40 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar51,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar40 + -9,4);
          pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          *(undefined4 *)(puVar40 + -7) = uVar21;
          if (*(int *)(puVar40 + -7) == 0) {
            *(undefined4 *)(puVar40 + -6) = 0xc;
            uVar66 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar66 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
            *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
            *(FrUIText **)(puVar40 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar66,1,uVar21,*(undefined4 *)(puVar40 + -7));
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
            *(undefined4 *)(puVar40 + -6) = 0xe;
            iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -10));
            pFVar51 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar24 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar40 - 100);
            *(undefined4 *)(puVar40 + -6) = 1;
            func_0x00e97d9c(puVar40 + -0xc,0,uVar21,*(undefined4 *)(puVar40 + -7));
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
            *(undefined4 *)(puVar40 + -6) = 2;
            uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -0xc));
            uVar33 = **(undefined4 **)(puVar40 + -0xd);
            *(undefined4 *)(puVar40 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar33);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar40 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_03;
            }
            *(undefined4 *)(puVar40 + -6) = 5;
            *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar18;
            pSVar31 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar31 == (System_String *)0x0) {
              *(undefined4 *)(puVar40 + -6) = 6;
              pSVar31 = (System_String *)func_0x00e899f0();
            }
            pSVar34 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
            *(undefined4 *)(puVar40 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar31,pSVar34,(void *)0x0);
            uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar40 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar15;
              if (*(int *)((int)puVar40 - 0x3c) == 0) {
                *(undefined4 *)(puVar40 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
              *(undefined4 *)(puVar40 + -6) = 10;
              func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar21);
              pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
              *(undefined4 *)(puVar40 + -6) = 0xb;
              (*pcVar38)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r5 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar21);
          if (iVar24 != 0) {
            uVar21 = pFVar51->klass;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar40 + -9,0,uVar21);
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          }
          if (*(int *)((int)puVar40 - 0x3c) != 0) {
            uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
            pFVar51 = (FrUIText *)0xffffffff;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar40 + -9,0x17,uVar21);
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
            *(int *)((int)puVar40 - 100) = iVar24;
            if (0 < iVar24) {
              unaff_r5 = (FrUIText *)0x0;
              *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
              pFVar41 = (FrUIText *)PTR_DAT_0127c9a8;
              method_05 = (FrUIText *)PTR_DAT_0127c9a4;
              method_03 = (FrUIText *)PTR_DAT_0127c388;
              do {
                uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar40 + -9,0x15,uVar21);
                pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9),unaff_r5);
                uVar33 = **(undefined4 **)(puVar40 + -0xd);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,uVar33);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar32.value = method_05->klass;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar41->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar40 + -8),
                           (void *)*(float *)(puVar40 + -8));
                unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar40 - 100));
            }
            func_0x00e0bfa4((int)puVar40 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(FrUIText **)(puVar40 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pFVar50 = (FrUIText *)0x6793d;
        func_0x00e0bfa0();
        pFVar43 = (FrUIText *)(extraout_r3_01 << 4);
        pAVar19 = (AudioManager *)((int)extraout_r1_04 << 9);
        pFVar30 = extraout_r1_04;
      }
      ppFVar49[-1] = pFVar50;
      ppFVar49[-2] = pFVar43;
      ppFVar49[-3] = unaff_r6;
      ppFVar49[-4] = unaff_r5;
      ppFVar49[-5] = pFVar51;
      ppFVar49[-6] = method_05;
      ppFVar49[-7] = pFVar41;
      ppFVar49[-8] = method_03;
      puVar40 = (undefined8 *)((uint)(ppFVar49 + -0x18) & 0xfffffff0);
      *puVar40 = unaff_d8;
      puVar40[1] = unaff_d9;
      puVar40[2] = unaff_d10;
      puVar40[3] = unaff_d11;
      puVar40[4] = unaff_d12;
      puVar40[5] = unaff_d13;
      puVar40[6] = unaff_d14;
      puVar40[7] = unaff_d15;
      *(FrUIText **)(puVar40 + -8) = pFVar30;
      uVar45 = (uint)bRam0141c450;
      *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar40 + -3) = &UNK_01257df0;
      *(FrUIText ***)((int)puVar40 - 0x14) = ppFVar49 + -2;
      *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
      *(undefined **)(puVar40 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar40 - 0x34);
      if (uVar45 == 0) {
        uVar45 = 0xffffffff;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
        bRam0141c450 = 1;
      }
      iVar24 = -1;
      pAVar19->musicVolume = *(float *)(puVar40 + -8);
      uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      uVar21 = func_0x00e919f4(uVar21);
      *(undefined4 *)((int)puVar40 - 0x3c) = uVar21;
      pSVar13 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar40 + -9,4);
      pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
      *(undefined4 *)(puVar40 + -7) = uVar21;
      if (*(int *)(puVar40 + -7) == 0) {
        *(undefined4 *)(puVar40 + -6) = 0xc;
        uVar66 = func_0x00e899f0();
      }
      else {
        uVar45 = 0xd;
        uVar66 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
        *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar21 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
        *(uint *)(puVar40 + -6) = uVar45;
        func_0x00e97d9c((int)uVar66,1,uVar21,*(undefined4 *)(puVar40 + -7));
        pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
        *(undefined4 *)(puVar40 + -6) = 0xe;
        iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar24 == 0) break;
        uVar21 = **(undefined4 **)((int)puVar40 - 100);
        *(undefined4 *)(puVar40 + -6) = 1;
        func_0x00e97d9c(puVar40 + -0xc,0,uVar21,*(undefined4 *)(puVar40 + -7));
        pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
        *(undefined4 *)(puVar40 + -6) = 2;
        uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -0xc));
        uVar33 = **(undefined4 **)(puVar40 + -0xd);
        *(undefined4 *)(puVar40 + -6) = 3;
        pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar33);
        if (pUVar18 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar40 + -6) = 4;
          func_0x00e899f0();
          pUVar18 = extraout_r1_05;
        }
        *(undefined4 *)(puVar40 + -6) = 5;
        *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar18;
        pSVar31 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
        if (pSVar31 == (System_String *)0x0) {
          *(undefined4 *)(puVar40 + -6) = 6;
          pSVar31 = (System_String *)func_0x00e899f0();
        }
        pSVar34 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
        *(undefined4 *)(puVar40 + -6) = 7;
        bVar12 = System.String::StartsWith(pSVar31,pSVar34,(void *)0x0);
        uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
        uVar45 = 0xd;
        if (bVar12) {
          *(undefined4 *)(puVar40 + -6) = 8;
          pUVar15 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar15;
          if (*(int *)((int)puVar40 - 0x3c) == 0) {
            *(undefined4 *)(puVar40 + -6) = 9;
            func_0x00e899f0();
          }
          uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
          *(undefined4 *)(puVar40 + -6) = 10;
          func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar21);
          pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
          *(undefined4 *)(puVar40 + -6) = 0xb;
          (*pcVar38)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
          uVar45 = 0xd;
          uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
        }
      }
      method_03 = (FrUIText *)0x0;
      uVar21 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar21);
      if (iVar24 != 0) {
        uVar21 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar40 + -9,0,uVar21);
        pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        (*pcVar38)(*(undefined4 *)(puVar40 + -9));
      }
      pSVar31 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar31,(void *)0x0);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar24 = -1;
        SVar32.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
        if (((pUVar17 != (UnityEngine_Component *)0x0) &&
            (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar17 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar40 + -8),
                     (void *)*(float *)(puVar40 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar24 = -1;
        if (*(int *)((int)puVar40 - 0x3c) != 0) {
          uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar40 + -9,0x17,uVar21);
          pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          *(int *)((int)puVar40 - 100) = iVar24;
          if (0 < iVar24) {
            iVar24 = 0;
            *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
            puVar7 = PTR_DAT_0127c9a8;
            puVar6 = PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            do {
              uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar40 + -9,0x15,uVar21);
              pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9),iVar24);
              uVar33 = **(undefined4 **)(puVar40 + -0xd);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              pUVar15 = (UnityEngine_GameObject *)func_0x00065ed8(uVar21,uVar33);
              if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar32.value = *(void **)puVar6;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
              if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != *(void **)puVar7)
                  ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar40 + -8),
                         (void *)*(float *)(puVar40 + -8));
              iVar24 = iVar24 + 1;
            } while (iVar24 < *(int *)((int)puVar40 - 100));
          }
          func_0x00e0bfa4((int)puVar40 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar40 + -6) = iVar24;
      func_0x00e899f0();
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      func_0x00047c54(method_03);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar29 == *(int *)(iVar24 + 0x3c)) {
    *(bool *)(iVar24 + 0x44) = extraout_r3_02 == 0.0;
    pFVar30 = *(FrUIText **)(iVar24 + 0xc);
    if (pFVar30 != (FrUIText *)0x0) {
      uVar52 = extraout_r3_02 == 0.0;
      pFVar51 = (FrUIText *)(HandleEvent + 1);
      ppFVar47 = (FrUIText **)(auStack_38e + 0x1e);
      pFVar50 = pFVar43;
      pFVar46 = (FrUIText *)&ppppvStack_328;
      goto code_r0x00167c14;
    }
  }
  else if (iVar29 == *(int *)(iVar24 + 0x38)) {
    if (*(UIStateManager **)(iVar24 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar24 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar64._4_12_ = auVar63._4_12_;
    if (iVar29 == *(int *)(iVar24 + 0x28)) {
      auVar65._0_4_ = extraout_r3_02 / 100.0;
      auVar65._4_12_ = auVar64._4_12_;
      *(float *)(iVar24 + 0x48) = auVar65._0_4_;
      if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar24 + 0xc),auVar65._0_4_,(void *)auVar65._0_4_)
        ;
        if (*(char *)(iVar24 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar24 + 0x44) = 1;
        if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar24 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar24 + 0x3c) != 0) {
            pUVar28 = *(UIScroller **)(*(int *)(iVar24 + 0x3c) + 0x3c);
            pFStack_388 = (FrUIText *)0x0;
            pFStack_38c = (FrUIText *)0x0;
            UnityEngine.Vector2::_ctor(auVar65._0_8_,auVar65._8_4_,auVar65._12_4_,&pFStack_38c);
            if (pUVar28 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar28,auVar65._0_8_,pFStack_38c);
              if (*(int *)(iVar24 + 0x3c) != 0) {
                pUVar28 = *(UIScroller **)(*(int *)(iVar24 + 0x3c) + 0x3c);
                if (pUVar28 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar29 != *(int *)(iVar24 + 0x2c)) {
        return;
      }
      auVar64._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar24 + 0x4c) = auVar64._0_4_;
      if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar24 + 0xc),auVar64._0_4_,(void *)auVar64._0_4_)
        ;
        if (*(char *)(iVar24 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar24 + 0x45) = 1;
        if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar24 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar24 + 0x40) != 0) {
            pUVar28 = *(UIScroller **)(*(int *)(iVar24 + 0x40) + 0x3c);
            pvVar36 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar64._0_8_,auVar64._8_4_,auVar64._12_4_,auStack_38e + -6);
            if (pUVar28 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar28,auVar64._0_8_,pvVar36);
              iVar24 = *(int *)(iVar24 + 0x40);
              pUVar28 = (UIScroller *)0x0;
              if (iVar24 != 0) {
                pUVar28 = *(UIScroller **)(iVar24 + 0x3c);
              }
              if (iVar24 != 0 && pUVar28 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar28,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar66 = func_0x00e899f0();
  pvVar36 = (void *)uVar66;
  *(undefined4 *)((int)pvVar36 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar36 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar36 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar36 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar36 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar36 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar36 + 0x78) = 1;
  System.Object::_ctor(pvVar36,(void *)0x0);
  *(int *)((int)pvVar36 + 8) = (int)((ulonglong)uVar66 >> 0x20);
  *(undefined1 *)((int)pvVar36 + 0x10) = 0;
  return;
}
